import { useEffect, useRef, useState } from "react";
import { LANGS } from "./data/languages";
import { Mark, ns, Pop } from "./ui";

const BROWSER_EXTRAS = new Set(["c", "goose", "bend", "mk", "lean"]);
const racers = LANGS.filter((l) => l.run === "mutation" || BROWSER_EXTRAS.has(l.id));

type State = "idle" | "timing" | "running" | "done";
const FASTEST_MS = 1000;

function ordinal(n: number) {
  const mod100 = n % 100;
  if (mod100 >= 11 && mod100 <= 13) return `${n}th`;
  return `${n}${["th", "st", "nd", "rd"][n % 10] ?? "th"}`;
}

// Lanes move at the speed this browser just measured. Nothing is eased or faked.
export function Race() {
  const [state, setState] = useState<State>("idle");
  const [times, setTimes] = useState<Record<string, number>>({});
  const [arrived, setArrived] = useState<Record<string, boolean>>({});
  const [sorted, setSorted] = useState(false);
  const [failed, setFailed] = useState(false);
  const worker = useRef<Worker>(null);
  const timers = useRef<number[]>([]);

  const clearTimers = () => {
    for (const id of timers.current) clearTimeout(id);
    timers.current = [];
  };
  useEffect(() => () => { worker.current?.terminate(); clearTimers(); }, []);

  function start() {
    worker.current?.terminate();
    clearTimers();
    setTimes({});
    setArrived({});
    setSorted(false);
    setFailed(false);
    setState("timing");
    const got: Record<string, number> = {};
    const w = (worker.current = new Worker(new URL("./race.worker.ts", import.meta.url), { type: "module" }));
    w.onerror = () => { setFailed(true); setState("idle"); };
    w.onmessage = ({ data }) => {
      if (data.ns) got[data.id] = data.ns;
      if (!data.done) return;
      w.terminate();
      const all = Object.values(got);
      if (!all.length) { setFailed(true); return setState("idle"); }
      const min = Math.min(...all);
      const max = Math.max(...all);
      setTimes(got);
      setState("running");
      for (const [id, t] of Object.entries(got)) {
        const ms = Math.round((t / min) * FASTEST_MS);
        timers.current.push(window.setTimeout(() => {
          setArrived((prev) => ({ ...prev, [id]: true }));
        }, ms));
      }
      timers.current.push(window.setTimeout(() => setState("done"), Math.round((max / min) * FASTEST_MS)));
    };
    w.postMessage(racers.map((r) => r.id));
  }

  function toggleSort() {
    const flip = () => setSorted((s) => !s);
    const still = matchMedia("(prefers-reduced-motion: reduce)").matches;
    if (document.startViewTransition && !still) document.startViewTransition(flip);
    else flip();
  }

  const best = Math.min(...Object.values(times));
  const rank = [...racers].filter((r) => times[r.id]).sort((a, b) => times[a.id] - times[b.id]).map((r) => r.id);
  const shown = sorted && state === "done"
    ? [...racers].sort((a, b) => (times[a.id] ?? Infinity) - (times[b.id] ?? Infinity))
    : racers;
  const moving = state === "running" || state === "done";
  return (
    <section className="race" aria-label="Race the languages in your browser">
      <ul className="lanes">
        {shown.map((r) => {
          const t = times[r.id];
          const pos = rank.indexOf(r.id) + 1;
          const landed = Boolean(arrived[r.id] && pos > 0);
          const dur = moving && t ? (t / best) * FASTEST_MS : 300;
          return (
            <li className="lane" key={r.id} style={{ viewTransitionName: `race-${r.id}` }}>
              <span className={landed ? `place show${pos <= 3 ? ` p${pos}` : ""}` : "place"} aria-hidden={!landed}>
                {pos > 0 ? ordinal(pos) : ""}
              </span>
              <span className="name" translate="no">{r.name}</span>
              <span className="time">{moving && t ? <Pop>{ns(t)}</Pop> : moving ? "Can’t run here" : ""}</span>
              <span className={moving && t ? "runner go" : "runner"} style={{ transitionDuration: `${dur}ms` }}>
                <span className={state === "timing" ? "bead wobble" : "bead"}><Mark lang={r} size={40} /></span>
              </span>
            </li>
          );
        })}
      </ul>
      <div className="race-actions">
        <button className="btn solid big" onClick={start} disabled={state === "timing" || state === "running"}>
          {state === "idle" ? "Race them here" : state === "timing" ? "Timing…" : state === "running" ? "Running…" : "Race again"}
        </button>
        {state === "done" && (
          <button className="btn solid big" onClick={toggleSort} aria-pressed={sorted}>
            {sorted ? "Original order" : "Sort by speed"}
          </button>
        )}
      </div>
      <p role="status">
        {failed ? "The race didn’t start. This browser may block WebAssembly."
          : state === "done" && rank.length ? `${racers.find((r) => r.id === rank[0])!.name} won on your machine in ${(best / 1000).toFixed(1)} microseconds (millionths of a second), ${(times[rank[rank.length - 1]] / best).toFixed(1)}x ahead of last place.`
          : "Sorts a 10,000-todo list directly in your browser across 11 WebAssembly targets plus TypeScript."}
      </p>
      <p className="absent">
        All 12 lanes above run in your browser (11 WebAssembly, plus TypeScript). Not included: Kova (kovalang-org), Truss, <a href="#rattle">Rattle</a> (native-only), and Ship / Alang.
      </p>
    </section>
  );
}

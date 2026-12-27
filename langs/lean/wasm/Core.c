// Lean compiler output
// Module: Core
// Imports: public import Init public meta import Init
#include <lean/lean.h>
#if defined(__clang__)
#pragma clang diagnostic ignored "-Wunused-parameter"
#pragma clang diagnostic ignored "-Wunused-label"
#elif defined(__GNUC__) && !defined(__CLANG__)
#pragma GCC diagnostic ignored "-Wunused-parameter"
#pragma GCC diagnostic ignored "-Wunused-label"
#pragma GCC diagnostic ignored "-Wunused-but-set-variable"
#endif
#ifdef __cplusplus
extern "C" {
#endif
lean_object* lean_byte_array_size(lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
uint8_t lean_byte_array_get(lean_object*, lean_object*);
uint8_t lean_uint8_dec_eq(uint8_t, uint8_t);
uint32_t lean_uint32_add(uint32_t, uint32_t);
lean_object* lean_byte_array_push(lean_object*, uint8_t);
uint32_t lean_uint32_of_nat(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
uint8_t lean_uint8_land(uint8_t, uint8_t);
lean_object* lean_nat_sub(lean_object*, lean_object*);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_mk_empty_byte_array(lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* l_ByteArray_extract(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_TodoCore_isSpace(uint8_t);
LEAN_EXPORT lean_object* l_TodoCore_isSpace___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00TodoCore_clean_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00TodoCore_clean_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00TodoCore_clean_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00TodoCore_clean_spec__1___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_TodoCore_clean(lean_object*);
LEAN_EXPORT lean_object* l_TodoCore_clean___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00TodoCore_clean_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00TodoCore_clean_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00TodoCore_clean_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00TodoCore_clean_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00TodoCore_view_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00TodoCore_view_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00TodoCore_view_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00TodoCore_view_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_TodoCore_view(lean_object*, uint32_t);
LEAN_EXPORT lean_object* l_TodoCore_view___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00TodoCore_view_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00TodoCore_view_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00TodoCore_view_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00TodoCore_view_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint32_t l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00TodoCore_left_spec__0___redArg(lean_object*, lean_object*, uint32_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00TodoCore_left_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint32_t l_TodoCore_left(lean_object*);
LEAN_EXPORT lean_object* l_TodoCore_left___boxed(lean_object*);
LEAN_EXPORT uint32_t l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00TodoCore_left_spec__0(lean_object*, lean_object*, uint32_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00TodoCore_left_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_TodoCore_isSpace(uint8_t v_b_1_){
_start:
{
uint8_t v___x_2_; uint8_t v___x_3_; 
v___x_2_ = 32;
v___x_3_ = lean_uint8_dec_eq(v_b_1_, v___x_2_);
if (v___x_3_ == 0)
{
uint8_t v___x_4_; uint8_t v___x_5_; 
v___x_4_ = 9;
v___x_5_ = lean_uint8_dec_eq(v_b_1_, v___x_4_);
if (v___x_5_ == 0)
{
uint8_t v___x_6_; uint8_t v___x_7_; 
v___x_6_ = 10;
v___x_7_ = lean_uint8_dec_eq(v_b_1_, v___x_6_);
if (v___x_7_ == 0)
{
uint8_t v___x_8_; uint8_t v___x_9_; 
v___x_8_ = 13;
v___x_9_ = lean_uint8_dec_eq(v_b_1_, v___x_8_);
return v___x_9_;
}
else
{
return v___x_7_;
}
}
else
{
return v___x_5_;
}
}
else
{
return v___x_3_;
}
}
}
LEAN_EXPORT lean_object* l_TodoCore_isSpace___boxed(lean_object* v_b_10_){
_start:
{
uint8_t v_b_boxed_11_; uint8_t v_res_12_; lean_object* v_r_13_; 
v_b_boxed_11_ = lean_unbox(v_b_10_);
v_res_12_ = l_TodoCore_isSpace(v_b_boxed_11_);
v_r_13_ = lean_box(v_res_12_);
return v_r_13_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00TodoCore_clean_spec__0___redArg(lean_object* v_title_14_, lean_object* v_range_15_, lean_object* v_b_16_, lean_object* v_i_17_){
_start:
{
lean_object* v_stop_18_; lean_object* v_step_19_; lean_object* v_a_21_; uint8_t v___x_24_; 
v_stop_18_ = lean_ctor_get(v_range_15_, 1);
v_step_19_ = lean_ctor_get(v_range_15_, 2);
v___x_24_ = lean_nat_dec_lt(v_i_17_, v_stop_18_);
if (v___x_24_ == 0)
{
lean_dec(v_i_17_);
return v_b_16_;
}
else
{
lean_object* v_fst_25_; lean_object* v_snd_26_; lean_object* v___x_28_; uint8_t v_isShared_29_; uint8_t v_isSharedCheck_50_; 
v_fst_25_ = lean_ctor_get(v_b_16_, 0);
v_snd_26_ = lean_ctor_get(v_b_16_, 1);
v_isSharedCheck_50_ = !lean_is_exclusive(v_b_16_);
if (v_isSharedCheck_50_ == 0)
{
v___x_28_ = v_b_16_;
v_isShared_29_ = v_isSharedCheck_50_;
goto v_resetjp_27_;
}
else
{
lean_inc(v_snd_26_);
lean_inc(v_fst_25_);
lean_dec(v_b_16_);
v___x_28_ = lean_box(0);
v_isShared_29_ = v_isSharedCheck_50_;
goto v_resetjp_27_;
}
v_resetjp_27_:
{
uint8_t v___x_30_; lean_object* v_out_32_; uint8_t v_gap_33_; uint8_t v_gap_39_; 
v___x_30_ = lean_byte_array_get(v_title_14_, v_i_17_);
v_gap_39_ = l_TodoCore_isSpace(v___x_30_);
if (v_gap_39_ == 0)
{
uint8_t v___x_40_; 
v___x_40_ = lean_unbox(v_snd_26_);
if (v___x_40_ == 0)
{
uint8_t v___x_41_; 
v___x_41_ = lean_unbox(v_snd_26_);
lean_dec(v_snd_26_);
v_out_32_ = v_fst_25_;
v_gap_33_ = v___x_41_;
goto v___jp_31_;
}
else
{
uint8_t v___x_42_; lean_object* v___x_43_; 
lean_dec(v_snd_26_);
v___x_42_ = 32;
v___x_43_ = lean_byte_array_push(v_fst_25_, v___x_42_);
v_out_32_ = v___x_43_;
v_gap_33_ = v_gap_39_;
goto v___jp_31_;
}
}
else
{
lean_object* v___x_44_; lean_object* v___x_45_; uint8_t v___x_46_; 
lean_del_object(v___x_28_);
v___x_44_ = lean_unsigned_to_nat(0u);
v___x_45_ = lean_byte_array_size(v_fst_25_);
v___x_46_ = lean_nat_dec_lt(v___x_44_, v___x_45_);
if (v___x_46_ == 0)
{
lean_object* v___x_47_; 
v___x_47_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_47_, 0, v_fst_25_);
lean_ctor_set(v___x_47_, 1, v_snd_26_);
v_a_21_ = v___x_47_;
goto v___jp_20_;
}
else
{
lean_object* v___x_48_; lean_object* v___x_49_; 
lean_dec(v_snd_26_);
v___x_48_ = lean_box(v___x_46_);
v___x_49_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_49_, 0, v_fst_25_);
lean_ctor_set(v___x_49_, 1, v___x_48_);
v_a_21_ = v___x_49_;
goto v___jp_20_;
}
}
v___jp_31_:
{
lean_object* v___x_34_; lean_object* v___x_35_; lean_object* v___x_37_; 
v___x_34_ = lean_byte_array_push(v_out_32_, v___x_30_);
v___x_35_ = lean_box(v_gap_33_);
if (v_isShared_29_ == 0)
{
lean_ctor_set(v___x_28_, 1, v___x_35_);
lean_ctor_set(v___x_28_, 0, v___x_34_);
v___x_37_ = v___x_28_;
goto v_reusejp_36_;
}
else
{
lean_object* v_reuseFailAlloc_38_; 
v_reuseFailAlloc_38_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_38_, 0, v___x_34_);
lean_ctor_set(v_reuseFailAlloc_38_, 1, v___x_35_);
v___x_37_ = v_reuseFailAlloc_38_;
goto v_reusejp_36_;
}
v_reusejp_36_:
{
v_a_21_ = v___x_37_;
goto v___jp_20_;
}
}
}
}
v___jp_20_:
{
lean_object* v___x_22_; 
v___x_22_ = lean_nat_add(v_i_17_, v_step_19_);
lean_dec(v_i_17_);
v_b_16_ = v_a_21_;
v_i_17_ = v___x_22_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00TodoCore_clean_spec__0___redArg___boxed(lean_object* v_title_51_, lean_object* v_range_52_, lean_object* v_b_53_, lean_object* v_i_54_){
_start:
{
lean_object* v_res_55_; 
v_res_55_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00TodoCore_clean_spec__0___redArg(v_title_51_, v_range_52_, v_b_53_, v_i_54_);
lean_dec_ref(v_range_52_);
lean_dec_ref(v_title_51_);
return v_res_55_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00TodoCore_clean_spec__1___redArg(lean_object* v___x_56_, lean_object* v_a_57_){
_start:
{
lean_object* v___x_58_; uint8_t v___x_59_; 
v___x_58_ = lean_unsigned_to_nat(0u);
v___x_59_ = lean_nat_dec_lt(v___x_58_, v_a_57_);
if (v___x_59_ == 0)
{
return v_a_57_;
}
else
{
uint8_t v___x_60_; uint8_t v___x_61_; uint8_t v___x_62_; uint8_t v___x_63_; uint8_t v___x_64_; 
v___x_60_ = lean_byte_array_get(v___x_56_, v_a_57_);
v___x_61_ = 192;
v___x_62_ = lean_uint8_land(v___x_60_, v___x_61_);
v___x_63_ = 128;
v___x_64_ = lean_uint8_dec_eq(v___x_62_, v___x_63_);
if (v___x_64_ == 0)
{
return v_a_57_;
}
else
{
lean_object* v___x_65_; lean_object* v___x_66_; 
v___x_65_ = lean_unsigned_to_nat(1u);
v___x_66_ = lean_nat_sub(v_a_57_, v___x_65_);
lean_dec(v_a_57_);
v_a_57_ = v___x_66_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00TodoCore_clean_spec__1___redArg___boxed(lean_object* v___x_68_, lean_object* v_a_69_){
_start:
{
lean_object* v_res_70_; 
v_res_70_ = l___private_Init_While_0__repeatM_erased___at___00TodoCore_clean_spec__1___redArg(v___x_68_, v_a_69_);
lean_dec_ref(v___x_68_);
return v_res_70_;
}
}
LEAN_EXPORT lean_object* l_TodoCore_clean(lean_object* v_title_71_){
_start:
{
lean_object* v_len_72_; lean_object* v___y_74_; lean_object* v___x_96_; uint8_t v___x_97_; 
v_len_72_ = lean_byte_array_size(v_title_71_);
v___x_96_ = lean_unsigned_to_nat(128u);
v___x_97_ = lean_nat_dec_le(v_len_72_, v___x_96_);
if (v___x_97_ == 0)
{
v___y_74_ = v___x_96_;
goto v___jp_73_;
}
else
{
v___y_74_ = v_len_72_;
goto v___jp_73_;
}
v___jp_73_:
{
lean_object* v_out_75_; uint8_t v_gap_76_; lean_object* v___x_77_; lean_object* v___x_78_; lean_object* v___x_79_; lean_object* v___x_80_; lean_object* v___x_81_; lean_object* v___x_82_; lean_object* v_fst_83_; lean_object* v___x_84_; lean_object* v___x_85_; uint8_t v___x_86_; 
v_out_75_ = lean_mk_empty_byte_array(v___y_74_);
lean_dec(v___y_74_);
v_gap_76_ = 0;
v___x_77_ = lean_unsigned_to_nat(0u);
v___x_78_ = lean_unsigned_to_nat(1u);
v___x_79_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_79_, 0, v___x_77_);
lean_ctor_set(v___x_79_, 1, v_len_72_);
lean_ctor_set(v___x_79_, 2, v___x_78_);
v___x_80_ = lean_box(v_gap_76_);
v___x_81_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_81_, 0, v_out_75_);
lean_ctor_set(v___x_81_, 1, v___x_80_);
v___x_82_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00TodoCore_clean_spec__0___redArg(v_title_71_, v___x_79_, v___x_81_, v___x_77_);
lean_dec_ref_known(v___x_79_, 3);
v_fst_83_ = lean_ctor_get(v___x_82_, 0);
lean_inc(v_fst_83_);
lean_dec_ref(v___x_82_);
v___x_84_ = lean_byte_array_size(v_fst_83_);
v___x_85_ = lean_unsigned_to_nat(120u);
v___x_86_ = lean_nat_dec_le(v___x_84_, v___x_85_);
if (v___x_86_ == 0)
{
lean_object* v___x_87_; uint8_t v___x_88_; 
v___x_87_ = l___private_Init_While_0__repeatM_erased___at___00TodoCore_clean_spec__1___redArg(v_fst_83_, v___x_85_);
v___x_88_ = lean_nat_dec_lt(v___x_77_, v___x_87_);
if (v___x_88_ == 0)
{
lean_object* v___x_89_; 
v___x_89_ = l_ByteArray_extract(v_fst_83_, v___x_77_, v___x_87_);
lean_dec(v___x_87_);
lean_dec(v_fst_83_);
return v___x_89_;
}
else
{
lean_object* v___x_90_; uint8_t v___x_91_; uint8_t v___x_92_; uint8_t v___x_93_; 
v___x_90_ = lean_nat_sub(v___x_87_, v___x_78_);
v___x_91_ = lean_byte_array_get(v_fst_83_, v___x_90_);
v___x_92_ = 32;
v___x_93_ = lean_uint8_dec_eq(v___x_91_, v___x_92_);
if (v___x_93_ == 0)
{
lean_object* v___x_94_; 
lean_dec(v___x_90_);
v___x_94_ = l_ByteArray_extract(v_fst_83_, v___x_77_, v___x_87_);
lean_dec(v___x_87_);
lean_dec(v_fst_83_);
return v___x_94_;
}
else
{
lean_object* v___x_95_; 
lean_dec(v___x_87_);
v___x_95_ = l_ByteArray_extract(v_fst_83_, v___x_77_, v___x_90_);
lean_dec(v___x_90_);
lean_dec(v_fst_83_);
return v___x_95_;
}
}
}
else
{
return v_fst_83_;
}
}
}
}
LEAN_EXPORT lean_object* l_TodoCore_clean___boxed(lean_object* v_title_98_){
_start:
{
lean_object* v_res_99_; 
v_res_99_ = l_TodoCore_clean(v_title_98_);
lean_dec_ref(v_title_98_);
return v_res_99_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00TodoCore_clean_spec__0(lean_object* v_title_100_, lean_object* v_range_101_, lean_object* v_b_102_, lean_object* v_i_103_, lean_object* v_hs_104_, lean_object* v_hl_105_){
_start:
{
lean_object* v___x_106_; 
v___x_106_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00TodoCore_clean_spec__0___redArg(v_title_100_, v_range_101_, v_b_102_, v_i_103_);
return v___x_106_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00TodoCore_clean_spec__0___boxed(lean_object* v_title_107_, lean_object* v_range_108_, lean_object* v_b_109_, lean_object* v_i_110_, lean_object* v_hs_111_, lean_object* v_hl_112_){
_start:
{
lean_object* v_res_113_; 
v_res_113_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00TodoCore_clean_spec__0(v_title_107_, v_range_108_, v_b_109_, v_i_110_, v_hs_111_, v_hl_112_);
lean_dec_ref(v_range_108_);
lean_dec_ref(v_title_107_);
return v_res_113_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00TodoCore_clean_spec__1(lean_object* v___x_114_, lean_object* v_inst_115_, lean_object* v_a_116_){
_start:
{
lean_object* v___x_117_; 
v___x_117_ = l___private_Init_While_0__repeatM_erased___at___00TodoCore_clean_spec__1___redArg(v___x_114_, v_a_116_);
return v___x_117_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00TodoCore_clean_spec__1___boxed(lean_object* v___x_118_, lean_object* v_inst_119_, lean_object* v_a_120_){
_start:
{
lean_object* v_res_121_; 
v_res_121_ = l___private_Init_While_0__repeatM_erased___at___00TodoCore_clean_spec__1(v___x_118_, v_inst_119_, v_a_120_);
lean_dec_ref(v___x_118_);
return v_res_121_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00TodoCore_view_spec__1___redArg(lean_object* v_flags_122_, lean_object* v_range_123_, lean_object* v_b_124_, lean_object* v_i_125_){
_start:
{
lean_object* v_stop_126_; lean_object* v_step_127_; lean_object* v_a_129_; uint8_t v___x_132_; 
v_stop_126_ = lean_ctor_get(v_range_123_, 1);
v_step_127_ = lean_ctor_get(v_range_123_, 2);
v___x_132_ = lean_nat_dec_lt(v_i_125_, v_stop_126_);
if (v___x_132_ == 0)
{
lean_dec(v_i_125_);
return v_b_124_;
}
else
{
uint8_t v___x_133_; uint8_t v___x_134_; uint8_t v___x_135_; 
v___x_133_ = lean_byte_array_get(v_flags_122_, v_i_125_);
v___x_134_ = 48;
v___x_135_ = lean_uint8_dec_eq(v___x_133_, v___x_134_);
if (v___x_135_ == 0)
{
v_a_129_ = v_b_124_;
goto v___jp_128_;
}
else
{
uint32_t v___x_136_; lean_object* v___x_137_; lean_object* v___x_138_; 
v___x_136_ = lean_uint32_of_nat(v_i_125_);
v___x_137_ = lean_box_uint32(v___x_136_);
v___x_138_ = lean_array_push(v_b_124_, v___x_137_);
v_a_129_ = v___x_138_;
goto v___jp_128_;
}
}
v___jp_128_:
{
lean_object* v___x_130_; 
v___x_130_ = lean_nat_add(v_i_125_, v_step_127_);
lean_dec(v_i_125_);
v_b_124_ = v_a_129_;
v_i_125_ = v___x_130_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00TodoCore_view_spec__1___redArg___boxed(lean_object* v_flags_139_, lean_object* v_range_140_, lean_object* v_b_141_, lean_object* v_i_142_){
_start:
{
lean_object* v_res_143_; 
v_res_143_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00TodoCore_view_spec__1___redArg(v_flags_139_, v_range_140_, v_b_141_, v_i_142_);
lean_dec_ref(v_range_140_);
lean_dec_ref(v_flags_139_);
return v_res_143_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00TodoCore_view_spec__0___redArg(lean_object* v_flags_144_, lean_object* v_range_145_, lean_object* v_b_146_, lean_object* v_i_147_){
_start:
{
lean_object* v_stop_148_; lean_object* v_step_149_; lean_object* v_a_151_; uint8_t v___x_154_; 
v_stop_148_ = lean_ctor_get(v_range_145_, 1);
v_step_149_ = lean_ctor_get(v_range_145_, 2);
v___x_154_ = lean_nat_dec_lt(v_i_147_, v_stop_148_);
if (v___x_154_ == 0)
{
lean_dec(v_i_147_);
return v_b_146_;
}
else
{
uint8_t v___x_155_; uint8_t v___x_156_; uint8_t v___x_157_; 
v___x_155_ = lean_byte_array_get(v_flags_144_, v_i_147_);
v___x_156_ = 49;
v___x_157_ = lean_uint8_dec_eq(v___x_155_, v___x_156_);
if (v___x_157_ == 0)
{
v_a_151_ = v_b_146_;
goto v___jp_150_;
}
else
{
uint32_t v___x_158_; lean_object* v___x_159_; lean_object* v___x_160_; 
v___x_158_ = lean_uint32_of_nat(v_i_147_);
v___x_159_ = lean_box_uint32(v___x_158_);
v___x_160_ = lean_array_push(v_b_146_, v___x_159_);
v_a_151_ = v___x_160_;
goto v___jp_150_;
}
}
v___jp_150_:
{
lean_object* v___x_152_; 
v___x_152_ = lean_nat_add(v_i_147_, v_step_149_);
lean_dec(v_i_147_);
v_b_146_ = v_a_151_;
v_i_147_ = v___x_152_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00TodoCore_view_spec__0___redArg___boxed(lean_object* v_flags_161_, lean_object* v_range_162_, lean_object* v_b_163_, lean_object* v_i_164_){
_start:
{
lean_object* v_res_165_; 
v_res_165_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00TodoCore_view_spec__0___redArg(v_flags_161_, v_range_162_, v_b_163_, v_i_164_);
lean_dec_ref(v_range_162_);
lean_dec_ref(v_flags_161_);
return v_res_165_;
}
}
LEAN_EXPORT lean_object* l_TodoCore_view(lean_object* v_flags_166_, uint32_t v_filter_167_){
_start:
{
lean_object* v_len_168_; lean_object* v_out_170_; lean_object* v_out_177_; uint32_t v___x_178_; uint8_t v___x_179_; 
v_len_168_ = lean_byte_array_size(v_flags_166_);
v_out_177_ = lean_mk_empty_array_with_capacity(v_len_168_);
v___x_178_ = 2;
v___x_179_ = lean_uint32_dec_eq(v_filter_167_, v___x_178_);
if (v___x_179_ == 0)
{
lean_object* v___x_180_; lean_object* v___x_181_; lean_object* v___x_182_; lean_object* v___x_183_; 
v___x_180_ = lean_unsigned_to_nat(0u);
v___x_181_ = lean_unsigned_to_nat(1u);
v___x_182_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_182_, 0, v___x_180_);
lean_ctor_set(v___x_182_, 1, v_len_168_);
lean_ctor_set(v___x_182_, 2, v___x_181_);
v___x_183_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00TodoCore_view_spec__1___redArg(v_flags_166_, v___x_182_, v_out_177_, v___x_180_);
lean_dec_ref_known(v___x_182_, 3);
v_out_170_ = v___x_183_;
goto v___jp_169_;
}
else
{
v_out_170_ = v_out_177_;
goto v___jp_169_;
}
v___jp_169_:
{
uint32_t v___x_171_; uint8_t v___x_172_; 
v___x_171_ = 1;
v___x_172_ = lean_uint32_dec_eq(v_filter_167_, v___x_171_);
if (v___x_172_ == 0)
{
lean_object* v___x_173_; lean_object* v___x_174_; lean_object* v___x_175_; lean_object* v___x_176_; 
v___x_173_ = lean_unsigned_to_nat(1u);
v___x_174_ = lean_unsigned_to_nat(0u);
v___x_175_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_175_, 0, v___x_174_);
lean_ctor_set(v___x_175_, 1, v_len_168_);
lean_ctor_set(v___x_175_, 2, v___x_173_);
v___x_176_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00TodoCore_view_spec__0___redArg(v_flags_166_, v___x_175_, v_out_170_, v___x_174_);
lean_dec_ref_known(v___x_175_, 3);
return v___x_176_;
}
else
{
return v_out_170_;
}
}
}
}
LEAN_EXPORT lean_object* l_TodoCore_view___boxed(lean_object* v_flags_184_, lean_object* v_filter_185_){
_start:
{
uint32_t v_filter_boxed_186_; lean_object* v_res_187_; 
v_filter_boxed_186_ = lean_unbox_uint32(v_filter_185_);
lean_dec(v_filter_185_);
v_res_187_ = l_TodoCore_view(v_flags_184_, v_filter_boxed_186_);
lean_dec_ref(v_flags_184_);
return v_res_187_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00TodoCore_view_spec__0(lean_object* v_flags_188_, lean_object* v_range_189_, lean_object* v_b_190_, lean_object* v_i_191_, lean_object* v_hs_192_, lean_object* v_hl_193_){
_start:
{
lean_object* v___x_194_; 
v___x_194_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00TodoCore_view_spec__0___redArg(v_flags_188_, v_range_189_, v_b_190_, v_i_191_);
return v___x_194_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00TodoCore_view_spec__0___boxed(lean_object* v_flags_195_, lean_object* v_range_196_, lean_object* v_b_197_, lean_object* v_i_198_, lean_object* v_hs_199_, lean_object* v_hl_200_){
_start:
{
lean_object* v_res_201_; 
v_res_201_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00TodoCore_view_spec__0(v_flags_195_, v_range_196_, v_b_197_, v_i_198_, v_hs_199_, v_hl_200_);
lean_dec_ref(v_range_196_);
lean_dec_ref(v_flags_195_);
return v_res_201_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00TodoCore_view_spec__1(lean_object* v_flags_202_, lean_object* v_range_203_, lean_object* v_b_204_, lean_object* v_i_205_, lean_object* v_hs_206_, lean_object* v_hl_207_){
_start:
{
lean_object* v___x_208_; 
v___x_208_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00TodoCore_view_spec__1___redArg(v_flags_202_, v_range_203_, v_b_204_, v_i_205_);
return v___x_208_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00TodoCore_view_spec__1___boxed(lean_object* v_flags_209_, lean_object* v_range_210_, lean_object* v_b_211_, lean_object* v_i_212_, lean_object* v_hs_213_, lean_object* v_hl_214_){
_start:
{
lean_object* v_res_215_; 
v_res_215_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00TodoCore_view_spec__1(v_flags_209_, v_range_210_, v_b_211_, v_i_212_, v_hs_213_, v_hl_214_);
lean_dec_ref(v_range_210_);
lean_dec_ref(v_flags_209_);
return v_res_215_;
}
}
LEAN_EXPORT uint32_t l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00TodoCore_left_spec__0___redArg(lean_object* v_flags_216_, lean_object* v_range_217_, uint32_t v_b_218_, lean_object* v_i_219_){
_start:
{
lean_object* v_stop_220_; lean_object* v_step_221_; uint32_t v_a_223_; uint8_t v___x_226_; 
v_stop_220_ = lean_ctor_get(v_range_217_, 1);
v_step_221_ = lean_ctor_get(v_range_217_, 2);
v___x_226_ = lean_nat_dec_lt(v_i_219_, v_stop_220_);
if (v___x_226_ == 0)
{
lean_dec(v_i_219_);
return v_b_218_;
}
else
{
uint8_t v___x_227_; uint8_t v___x_228_; uint8_t v___x_229_; 
v___x_227_ = lean_byte_array_get(v_flags_216_, v_i_219_);
v___x_228_ = 48;
v___x_229_ = lean_uint8_dec_eq(v___x_227_, v___x_228_);
if (v___x_229_ == 0)
{
v_a_223_ = v_b_218_;
goto v___jp_222_;
}
else
{
uint32_t v___x_230_; uint32_t v___x_231_; 
v___x_230_ = 1;
v___x_231_ = lean_uint32_add(v_b_218_, v___x_230_);
v_a_223_ = v___x_231_;
goto v___jp_222_;
}
}
v___jp_222_:
{
lean_object* v___x_224_; 
v___x_224_ = lean_nat_add(v_i_219_, v_step_221_);
lean_dec(v_i_219_);
v_b_218_ = v_a_223_;
v_i_219_ = v___x_224_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00TodoCore_left_spec__0___redArg___boxed(lean_object* v_flags_232_, lean_object* v_range_233_, lean_object* v_b_234_, lean_object* v_i_235_){
_start:
{
uint32_t v_b_boxed_236_; uint32_t v_res_237_; lean_object* v_r_238_; 
v_b_boxed_236_ = lean_unbox_uint32(v_b_234_);
lean_dec(v_b_234_);
v_res_237_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00TodoCore_left_spec__0___redArg(v_flags_232_, v_range_233_, v_b_boxed_236_, v_i_235_);
lean_dec_ref(v_range_233_);
lean_dec_ref(v_flags_232_);
v_r_238_ = lean_box_uint32(v_res_237_);
return v_r_238_;
}
}
LEAN_EXPORT uint32_t l_TodoCore_left(lean_object* v_flags_239_){
_start:
{
lean_object* v_len_240_; lean_object* v___x_241_; uint32_t v_n_242_; lean_object* v___x_243_; lean_object* v___x_244_; uint32_t v___x_245_; 
v_len_240_ = lean_byte_array_size(v_flags_239_);
v___x_241_ = lean_unsigned_to_nat(0u);
v_n_242_ = 0;
v___x_243_ = lean_unsigned_to_nat(1u);
v___x_244_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_244_, 0, v___x_241_);
lean_ctor_set(v___x_244_, 1, v_len_240_);
lean_ctor_set(v___x_244_, 2, v___x_243_);
v___x_245_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00TodoCore_left_spec__0___redArg(v_flags_239_, v___x_244_, v_n_242_, v___x_241_);
lean_dec_ref_known(v___x_244_, 3);
return v___x_245_;
}
}
LEAN_EXPORT lean_object* l_TodoCore_left___boxed(lean_object* v_flags_246_){
_start:
{
uint32_t v_res_247_; lean_object* v_r_248_; 
v_res_247_ = l_TodoCore_left(v_flags_246_);
lean_dec_ref(v_flags_246_);
v_r_248_ = lean_box_uint32(v_res_247_);
return v_r_248_;
}
}
LEAN_EXPORT uint32_t l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00TodoCore_left_spec__0(lean_object* v_flags_249_, lean_object* v_range_250_, uint32_t v_b_251_, lean_object* v_i_252_, lean_object* v_hs_253_, lean_object* v_hl_254_){
_start:
{
uint32_t v___x_255_; 
v___x_255_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00TodoCore_left_spec__0___redArg(v_flags_249_, v_range_250_, v_b_251_, v_i_252_);
return v___x_255_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00TodoCore_left_spec__0___boxed(lean_object* v_flags_256_, lean_object* v_range_257_, lean_object* v_b_258_, lean_object* v_i_259_, lean_object* v_hs_260_, lean_object* v_hl_261_){
_start:
{
uint32_t v_b_boxed_262_; uint32_t v_res_263_; lean_object* v_r_264_; 
v_b_boxed_262_ = lean_unbox_uint32(v_b_258_);
lean_dec(v_b_258_);
v_res_263_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop___at___00TodoCore_left_spec__0(v_flags_256_, v_range_257_, v_b_boxed_262_, v_i_259_, v_hs_260_, v_hl_261_);
lean_dec_ref(v_range_257_);
lean_dec_ref(v_flags_256_);
v_r_264_ = lean_box_uint32(v_res_263_);
return v_r_264_;
}
}
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_Init(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Core(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
lean_initialize_runtime_module();
res = initialize_Init(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
#ifdef __cplusplus
}
#endif

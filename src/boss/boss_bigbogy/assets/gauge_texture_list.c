#include <samt/core.h>
#include <samt/ninja/njtexture.h>

size_assert(NJS_TEXNAME, 12);
size_assert(NJS_TEXLIST, 8);

#define TEXTURE_NAME(symbol, resource) char symbol[] __attribute__((aligned(4))) = resource

TEXTURE_NAME(king_boom_boo_gst_b_text, "gst_b");
TEXTURE_NAME(king_boom_boo_gst_bar0_label, "gst_bar0");
TEXTURE_NAME(king_boom_boo_gst_bar1_label, "gst_bar1");
TEXTURE_NAME(king_boom_boo_gst_bar2_label, "gst_bar2");
TEXTURE_NAME(king_boom_boo_gst_bar3_label, "gst_bar3");
TEXTURE_NAME(king_boom_boo_gst_bar4_label, "gst_bar4");
TEXTURE_NAME(king_boom_boo_gst_bar5_label, "gst_bar5");
TEXTURE_NAME(king_boom_boo_gst_bar6_label, "gst_bar6");
TEXTURE_NAME(king_boom_boo_gst_bar7_label, "gst_bar7");
TEXTURE_NAME(king_boom_boo_gst_bar8_label, "gst_bar8");
TEXTURE_NAME(king_boom_boo_gst_bar9_label, "gst_bar9");
TEXTURE_NAME(king_boom_boo_gst_g_text, "gst_g");
TEXTURE_NAME(king_boom_boo_gst_i_text, "gst_i");
TEXTURE_NAME(king_boom_boo_gst_k_text, "gst_k");
TEXTURE_NAME(king_boom_boo_gst_m_text, "gst_m");
TEXTURE_NAME(king_boom_boo_gst_n_text, "gst_n");
TEXTURE_NAME(king_boom_boo_gst_o_text, "gst_o");

NJS_TEXNAME king_boom_boo_gauge_texture_list_names[17] = {
#include "assets/boss_bigbogyD/king_boom_boo_gauge_texture_list_names.inc"
    { king_boom_boo_gauge_texture_list_names_fields_0(king_boom_boo_gst_b_text) },
    { king_boom_boo_gauge_texture_list_names_fields_1(king_boom_boo_gst_bar0_label) },
    { king_boom_boo_gauge_texture_list_names_fields_2(king_boom_boo_gst_bar1_label) },
    { king_boom_boo_gauge_texture_list_names_fields_3(king_boom_boo_gst_bar2_label) },
    { king_boom_boo_gauge_texture_list_names_fields_4(king_boom_boo_gst_bar3_label) },
    { king_boom_boo_gauge_texture_list_names_fields_5(king_boom_boo_gst_bar4_label) },
    { king_boom_boo_gauge_texture_list_names_fields_6(king_boom_boo_gst_bar5_label) },
    { king_boom_boo_gauge_texture_list_names_fields_7(king_boom_boo_gst_bar6_label) },
    { king_boom_boo_gauge_texture_list_names_fields_8(king_boom_boo_gst_bar7_label) },
    { king_boom_boo_gauge_texture_list_names_fields_9(king_boom_boo_gst_bar8_label) },
    { king_boom_boo_gauge_texture_list_names_fields_10(king_boom_boo_gst_bar9_label) },
    { king_boom_boo_gauge_texture_list_names_fields_11(king_boom_boo_gst_g_text) },
    { king_boom_boo_gauge_texture_list_names_fields_12(king_boom_boo_gst_i_text) },
    { king_boom_boo_gauge_texture_list_names_fields_13(king_boom_boo_gst_k_text) },
    { king_boom_boo_gauge_texture_list_names_fields_14(king_boom_boo_gst_m_text) },
    { king_boom_boo_gauge_texture_list_names_fields_15(king_boom_boo_gst_n_text) },
    { king_boom_boo_gauge_texture_list_names_fields_16(king_boom_boo_gst_o_text) },
};

NJS_TEXLIST king_boom_boo_gauge_texture_list = {
#include "assets/boss_bigbogyD/king_boom_boo_gauge_texture_list.inc"
    king_boom_boo_gauge_texture_list_fields_0(king_boom_boo_gauge_texture_list_names)
};

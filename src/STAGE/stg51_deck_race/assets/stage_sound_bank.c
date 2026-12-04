#include "assets/stg51D/stage_sound_bank.inc"

#include "samt/core.h"
#include "samt/sonic/sound.h"

size_assert(SE_TBL, 8);

const SE_TBL short_deck_2p_stage_sound_bank_se_tbl_values[8] = {
ASSET_short_deck_2p_stage_sound_bank_se_tbl_values
};

#include "assets/stg51D/stage_sound_bank_vertex_streams.inc"

#ifndef __cdecl
#define __cdecl
#endif
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/set.h"
#include "samt/ninja/njtexture.h"







char short_deck_2p_background_texture_registry_miu128_wb004_name[13] __attribute__((aligned(4))) = "miu128_wb004";

char short_deck_2p_background_texture_registry_miu128_wb005_name[13] __attribute__((aligned(4))) = "miu128_wb005";

char TextureNameMiu64Ig007[12] __attribute__((aligned(4))) = "miu64_ig007";

char short_deck_2p_background_texture_registry_miu64_wb006_name[12] __attribute__((aligned(4))) = "miu64_wb006";

char short_deck_2p_background_texture_registry_pr128_12_name[9] = {
ASSET_short_deck_2p_background_texture_registry_pr128_12_name
};

char short_deck_2p_background_texture_registry_pr128_14_name[9] = {
ASSET_short_deck_2p_background_texture_registry_pr128_14_name
};

char TextureNamePr12815[9] = {
ASSET_TextureNamePr12815
};

char TextureNamePr12816[9] = {
ASSET_TextureNamePr12816
};

char TextureNamePr12817[9] = {
ASSET_TextureNamePr12817
};

char short_deck_2p_background_texture_registry_pr128_20_name[9] = {
ASSET_short_deck_2p_background_texture_registry_pr128_20_name
};

char TextureNamePr12821[9] = {
ASSET_TextureNamePr12821
};

char TextureNamePr12822[9] = {
ASSET_TextureNamePr12822
};

char TextureNamePr12825[9] __attribute__((aligned(4))) = "pr128_25";

char TextureNamePr12827[9] __attribute__((aligned(4))) = "pr128_27";

char short_deck_2p_background_texture_registry_pr128_28_name[9] __attribute__((aligned(4))) = "pr128_28";

char short_deck_2p_background_texture_registry_pr128_29_name[9] __attribute__((aligned(4))) = "pr128_29";

char TextureNamePr12832[9] __attribute__((aligned(4))) = "pr128_32";

char TextureNamePr12833[9] __attribute__((aligned(4))) = "pr128_33";

char TextureNamePr12834[9] __attribute__((aligned(4))) = "pr128_34";

char TextureNamePr12835[9] __attribute__((aligned(4))) = "pr128_35";

char short_deck_2p_background_texture_registry_pr256_2_name[8] __attribute__((aligned(4))) = "pr256_2";

char TextureNamePr2565[8] __attribute__((aligned(4))) = "pr256_5";

char short_deck_2p_background_texture_registry_pr256_7_name[8] __attribute__((aligned(4))) = "pr256_7";

char short_deck_2p_background_texture_registry_pr32_1_name[7] __attribute__((aligned(4))) = "pr32_1";

char TextureNamePr322[7] __attribute__((aligned(4))) = "pr32_2";

char TextureNamePr324[7] __attribute__((aligned(4))) = "pr32_4";

char TextureNamePr641[7] __attribute__((aligned(4))) = "pr64_1";

char short_deck_2p_background_texture_registry_pr64_11_name[8] __attribute__((aligned(4))) = "pr64_11";

char short_deck_2p_background_texture_registry_pr64_12_name[8] __attribute__((aligned(4))) = "pr64_12";

char short_deck_2p_background_texture_registry_pr64_18_name[8] __attribute__((aligned(4))) = "pr64_18";

char short_deck_2p_background_texture_registry_pr64_20_name[8] __attribute__((aligned(4))) = "pr64_20";

char short_deck_2p_background_texture_registry_pr64_23_name[8] __attribute__((aligned(4))) = "pr64_23";

char short_deck_2p_background_texture_registry_pr64_3_name[7] __attribute__((aligned(4))) = "pr64_3";

char TextureNamePr2kage32[11] __attribute__((aligned(4))) = "pr_2kage32";

char short_deck_2p_background_texture_registry_pr_3kage32_name[11] __attribute__((aligned(4))) = "pr_3kage32";

char short_deck_2p_background_texture_registry_pr_kage32_name[10] __attribute__((aligned(4))) = "pr_kage32";

char TextureNamePr1286[8] __attribute__((aligned(4))) = "pr128_6";

NJS_TEXNAME short_deck_2p_background_texture_registry_texture_names[37] = {
#include "assets/stg51D/short_deck_2p_background_texture_registry_texture_names.inc"
    { short_deck_2p_background_texture_registry_texture_names_fields_0(short_deck_2p_background_texture_registry_miu128_wb004_name) },
    { short_deck_2p_background_texture_registry_texture_names_fields_1(short_deck_2p_background_texture_registry_miu128_wb005_name) },
    { short_deck_2p_background_texture_registry_texture_names_fields_2(TextureNameMiu64Ig007) },
    { short_deck_2p_background_texture_registry_texture_names_fields_3(short_deck_2p_background_texture_registry_miu64_wb006_name) },
    { short_deck_2p_background_texture_registry_texture_names_fields_4(short_deck_2p_background_texture_registry_pr128_12_name) },
    { short_deck_2p_background_texture_registry_texture_names_fields_5(short_deck_2p_background_texture_registry_pr128_14_name) },
    { short_deck_2p_background_texture_registry_texture_names_fields_6(TextureNamePr12815) },
    { short_deck_2p_background_texture_registry_texture_names_fields_7(TextureNamePr12816) },
    { short_deck_2p_background_texture_registry_texture_names_fields_8(TextureNamePr12817) },
    { short_deck_2p_background_texture_registry_texture_names_fields_9(short_deck_2p_background_texture_registry_pr128_20_name) },
    { short_deck_2p_background_texture_registry_texture_names_fields_10(TextureNamePr12821) },
    { short_deck_2p_background_texture_registry_texture_names_fields_11(TextureNamePr12822) },
    { short_deck_2p_background_texture_registry_texture_names_fields_12(TextureNamePr12825) },
    { short_deck_2p_background_texture_registry_texture_names_fields_13(TextureNamePr12827) },
    { short_deck_2p_background_texture_registry_texture_names_fields_14(short_deck_2p_background_texture_registry_pr128_28_name) },
    { short_deck_2p_background_texture_registry_texture_names_fields_15(short_deck_2p_background_texture_registry_pr128_29_name) },
    { short_deck_2p_background_texture_registry_texture_names_fields_16(TextureNamePr12832) },
    { short_deck_2p_background_texture_registry_texture_names_fields_17(TextureNamePr12833) },
    { short_deck_2p_background_texture_registry_texture_names_fields_18(TextureNamePr12834) },
    { short_deck_2p_background_texture_registry_texture_names_fields_19(TextureNamePr12835) },
    { short_deck_2p_background_texture_registry_texture_names_fields_20(short_deck_2p_background_texture_registry_pr256_2_name) },
    { short_deck_2p_background_texture_registry_texture_names_fields_21(TextureNamePr2565) },
    { short_deck_2p_background_texture_registry_texture_names_fields_22(short_deck_2p_background_texture_registry_pr256_7_name) },
    { short_deck_2p_background_texture_registry_texture_names_fields_23(short_deck_2p_background_texture_registry_pr32_1_name) },
    { short_deck_2p_background_texture_registry_texture_names_fields_24(TextureNamePr322) },
    { short_deck_2p_background_texture_registry_texture_names_fields_25(TextureNamePr324) },
    { short_deck_2p_background_texture_registry_texture_names_fields_26(TextureNamePr641) },
    { short_deck_2p_background_texture_registry_texture_names_fields_27(short_deck_2p_background_texture_registry_pr64_11_name) },
    { short_deck_2p_background_texture_registry_texture_names_fields_28(short_deck_2p_background_texture_registry_pr64_12_name) },
    { short_deck_2p_background_texture_registry_texture_names_fields_29(short_deck_2p_background_texture_registry_pr64_18_name) },
    { short_deck_2p_background_texture_registry_texture_names_fields_30(short_deck_2p_background_texture_registry_pr64_20_name) },
    { short_deck_2p_background_texture_registry_texture_names_fields_31(short_deck_2p_background_texture_registry_pr64_23_name) },
    { short_deck_2p_background_texture_registry_texture_names_fields_32(short_deck_2p_background_texture_registry_pr64_3_name) },
    { short_deck_2p_background_texture_registry_texture_names_fields_33(TextureNamePr2kage32) },
    { short_deck_2p_background_texture_registry_texture_names_fields_34(short_deck_2p_background_texture_registry_pr_3kage32_name) },
    { short_deck_2p_background_texture_registry_texture_names_fields_35(short_deck_2p_background_texture_registry_pr_kage32_name) },
    { short_deck_2p_background_texture_registry_texture_names_fields_36(TextureNamePr1286) },
};

NJS_TEXLIST short_deck_2p_background_texture_registry_texture_list = {
#include "assets/stg51D/short_deck_2p_background_texture_registry_texture_list.inc"
    short_deck_2p_background_texture_registry_texture_list_fields_0(short_deck_2p_background_texture_registry_texture_names)
};

NJS_POINT3 short_deck_2p_ginja_scene_01_vertex_arrays_positions[12] = {
ASSET_short_deck_2p_ginja_scene_01_vertex_arrays_positions
};

Uint32 short_deck_2p_ginja_scene_01_vertex_arrays_colors_01[12] = {
ASSET_short_deck_2p_ginja_scene_01_vertex_arrays_colors_01
};

NJS_TEX short_deck_2p_ginja_scene_01_vertex_arrays_uvs_02[16] = {
ASSET_short_deck_2p_ginja_scene_01_vertex_arrays_uvs_02
};

GJS_ARRAY short_deck_2p_ginja_scene_01_vertex_arrays[4] = {
#include "assets/stg51D/short_deck_2p_ginja_scene_01_vertex_arrays.inc"
    { short_deck_2p_ginja_scene_01_vertex_arrays_fields_0(short_deck_2p_ginja_scene_01_vertex_arrays_positions) },
    { short_deck_2p_ginja_scene_01_vertex_arrays_fields_1(short_deck_2p_ginja_scene_01_vertex_arrays_colors_01) },
    { short_deck_2p_ginja_scene_01_vertex_arrays_fields_2(short_deck_2p_ginja_scene_01_vertex_arrays_uvs_02) },
    { short_deck_2p_ginja_scene_01_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_deck_2p_ginja_scene_01_opaque_mesh_sets_mesh_materials[10] = {
ASSET_short_deck_2p_ginja_scene_01_opaque_mesh_sets_mesh_materials
};

#include "assets/stg51D/ginja_scene_assets.inc"

#include "samt/core.h"
#include "samt/ninja/gjmodel.h"

GJS_MATERIAL short_deck_2p_ginja_scene_01_opaque_mesh_sets_mesh_materials_01[2] = {
ASSET_short_deck_2p_ginja_scene_01_opaque_mesh_sets_mesh_materials_01
};
GJS_MATERIAL short_deck_2p_ginja_scene_01_opaque_mesh_sets_mesh_materials_02[1] = {
ASSET_short_deck_2p_ginja_scene_01_opaque_mesh_sets_mesh_materials_02
};

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* SDK scene geometry and resource records, in original order. */
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
#define GX_INDEX111(v0,v1,v2) v0,v1,v2
#define GX_INDEX112(v0,v1,v2) v0,v1,((v2)>>8)&255,(v2)&255
#define GX_INDEX11(v0,v1) v0,v1
#define GX_INDEX221(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,v2
#define GX_INDEX222(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,((v2)>>8)&255,(v2)&255
#define GX_INDEX22(v0,v1) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255
extern Uint8 short_deck_2p_ginja_scene_01_opaque_mesh_sets_display_list[64];
extern Uint8 short_deck_2p_ginja_scene_01_opaque_mesh_sets_display_list_01[32];
extern Uint8 short_deck_2p_ginja_scene_01_opaque_mesh_sets_display_list_02[32];
extern GJS_MESHSET short_deck_2p_ginja_scene_01_opaque_mesh_sets[3];
extern GJS_MODEL short_deck_2p_ginja_scene_01_model;
extern GJS_OBJECT short_deck_2p_ginja_scene_object_01;
extern NJS_POINT3 short_deck_2p_ginja_scene_points_01[23];
extern Uint32 short_deck_2p_ginja_scene_unsigned_words_01[23];
extern NJS_TEX short_deck_2p_ginja_scene_texcoords_01[36];
extern GJS_ARRAY short_deck_2p_ginja_scene_02_vertex_arrays[4];
extern GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_01[10];
extern GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_02[2];
extern Uint8 short_deck_2p_ginja_scene_02_opaque_mesh_sets_display_list[96];
extern Uint8 short_deck_2p_ginja_scene_02_opaque_mesh_sets_display_list_01[96];
extern GJS_MESHSET short_deck_2p_ginja_scene_02_opaque_mesh_sets[2];
extern GJS_MODEL short_deck_2p_ginja_scene_02_model;
extern GJS_OBJECT short_deck_2p_ginja_scene_object_02;
extern NJS_POINT3 short_deck_2p_ginja_scene_points_02[18];
extern Uint32 short_deck_2p_ginja_scene_unsigned_words_02[18];
extern NJS_TEX short_deck_2p_ginja_scene_texcoords_02[20];
extern GJS_ARRAY short_deck_2p_ginja_scene_03_vertex_arrays[4];
extern GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_03[10];
extern GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_04[2];
extern GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_05[1];
extern GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_06[1];
extern Uint8 short_deck_2p_ginja_scene_03_opaque_mesh_sets_display_list[32];
extern Uint8 short_deck_2p_ginja_scene_03_opaque_mesh_sets_display_list_01[32];
extern Uint8 short_deck_2p_ginja_scene_03_opaque_mesh_sets_display_list_02[32];
extern Uint8 short_deck_2p_ginja_scene_03_opaque_mesh_sets_display_list_03[64];
extern GJS_MESHSET short_deck_2p_ginja_scene_03_opaque_mesh_sets[4];
extern GJS_MODEL short_deck_2p_ginja_scene_03_model;
extern GJS_OBJECT short_deck_2p_ginja_scene_object_03;
extern NJS_POINT3 short_deck_2p_ginja_scene_points_03[21];
extern Uint32 short_deck_2p_ginja_scene_unsigned_words_03[21];
extern NJS_TEX short_deck_2p_ginja_scene_texcoords_03[30];
extern GJS_ARRAY short_deck_2p_ginja_scene_04_vertex_arrays[4];
extern GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_07[10];
extern GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_08[1];
extern Uint8 short_deck_2p_ginja_scene_04_opaque_mesh_sets_display_list[64];
extern Uint8 short_deck_2p_ginja_scene_04_opaque_mesh_sets_display_list_01[64];
extern Uint8 short_deck_2p_ginja_scene_04_opaque_mesh_sets_display_list_02[64];
extern Uint8 short_deck_2p_ginja_scene_04_opaque_mesh_sets_display_list_03[32];
extern GJS_MESHSET short_deck_2p_ginja_scene_04_opaque_mesh_sets[4];
extern GJS_MODEL short_deck_2p_ginja_scene_04_model;
extern GJS_OBJECT short_deck_2p_ginja_scene_object_04;
extern NJS_POINT3 short_deck_2p_ginja_scene_points_04[13];
extern Uint32 short_deck_2p_ginja_scene_unsigned_words_04[13];
extern NJS_TEX short_deck_2p_ginja_scene_texcoords_04[13];
extern GJS_ARRAY short_deck_2p_ginja_scene_05_vertex_arrays[4];
extern GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_09[10];
extern GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_10[2];
extern Uint8 short_deck_2p_ginja_scene_05_opaque_mesh_sets_display_list[32];
extern Uint8 short_deck_2p_ginja_scene_05_opaque_mesh_sets_display_list_01[32];
extern GJS_MESHSET short_deck_2p_ginja_scene_05_opaque_mesh_sets[2];
extern GJS_MODEL short_deck_2p_ginja_scene_05_model;
extern GJS_OBJECT short_deck_2p_ginja_scene_object_05;
extern NJS_POINT3 short_deck_2p_ginja_scene_points_05[86];
extern Uint32 short_deck_2p_ginja_scene_unsigned_words_05[86];
extern NJS_TEX short_deck_2p_ginja_scene_texcoords_05[102];
extern GJS_ARRAY short_deck_2p_ginja_scene_06_vertex_arrays[4];
extern GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_11[10];
extern GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_12[1];
extern GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_13[1];
extern GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_14[1];
extern GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_15[1];
extern Uint8 short_deck_2p_ginja_scene_06_opaque_mesh_sets_display_list[128];
extern Uint8 short_deck_2p_ginja_scene_06_opaque_mesh_sets_display_list_01[96];
extern Uint8 short_deck_2p_ginja_scene_06_opaque_mesh_sets_display_list_02[64];
extern Uint8 short_deck_2p_ginja_scene_06_opaque_mesh_sets_display_list_03[64];
extern Uint8 short_deck_2p_ginja_scene_06_opaque_mesh_sets_display_list_04[128];
extern GJS_MESHSET short_deck_2p_ginja_scene_06_opaque_mesh_sets[5];
extern GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_16[10];
extern GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_17[1];
extern Uint8 short_deck_2p_ginja_scene_06_transparent_mesh_sets_display_list[32];
extern Uint8 short_deck_2p_ginja_scene_06_transparent_mesh_sets_display_list_01[32];
extern GJS_MESHSET short_deck_2p_ginja_scene_06_transparent_mesh_sets[2];
extern GJS_MODEL short_deck_2p_ginja_scene_model_01;
extern GJS_OBJECT short_deck_2p_ginja_scene_object_06;
extern NJS_POINT3 short_deck_2p_ginja_scene_points_06[7];
extern Uint32 short_deck_2p_ginja_scene_unsigned_words_06[7];
extern NJS_TEX short_deck_2p_ginja_scene_texcoords_06[11];
extern GJS_ARRAY short_deck_2p_ginja_scene_07_vertex_arrays[4];
extern GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_18[10];
extern GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_19[1];
extern Uint8 short_deck_2p_ginja_scene_07_opaque_mesh_sets_display_list[32];
extern Uint8 short_deck_2p_ginja_scene_07_opaque_mesh_sets_display_list_01[32];
extern GJS_MESHSET short_deck_2p_ginja_scene_07_opaque_mesh_sets[2];
extern GJS_MODEL short_deck_2p_ginja_scene_model_02;
extern GJS_OBJECT short_deck_2p_ginja_scene_object_07;
extern NJS_POINT3 short_deck_2p_ginja_scene_points_07[32];
extern Uint32 short_deck_2p_ginja_scene_unsigned_words_07[32];
extern NJS_TEX short_deck_2p_ginja_scene_texcoords_07[50];
extern GJS_ARRAY short_deck_2p_ginja_scene_08_vertex_arrays[4];
extern GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_20[10];
extern GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_21[1];
extern GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_22[1];
extern Uint8 short_deck_2p_ginja_scene_08_opaque_mesh_sets_display_list[64];
extern Uint8 short_deck_2p_ginja_scene_08_opaque_mesh_sets_display_list_01[64];
extern Uint8 short_deck_2p_ginja_scene_08_opaque_mesh_sets_display_list_02[96];
extern GJS_MESHSET short_deck_2p_ginja_scene_08_opaque_mesh_sets[3];
extern GJS_MODEL short_deck_2p_ginja_scene_08_model;
extern GJS_OBJECT short_deck_2p_ginja_scene_object_08;
extern NJS_POINT3 short_deck_2p_ginja_scene_points_08[56];
extern Uint32 short_deck_2p_ginja_scene_unsigned_words_08[56];
extern NJS_TEX short_deck_2p_ginja_scene_texcoords_08[120];
extern GJS_ARRAY short_deck_2p_ginja_scene_09_vertex_arrays[4];
extern GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_23[10];
extern Uint8 short_deck_2p_ginja_scene_09_opaque_mesh_sets_display_list[512];
extern GJS_MESHSET short_deck_2p_ginja_scene_09_opaque_mesh_sets[1];
extern GJS_MODEL short_deck_2p_ginja_scene_09_model;
extern GJS_OBJECT short_deck_2p_ginja_scene_object_09;
extern NJS_POINT3 short_deck_2p_ginja_scene_points_09[52];
extern Uint32 short_deck_2p_ginja_scene_unsigned_words_09[52];
extern NJS_TEX short_deck_2p_ginja_scene_texcoords_09[70];
extern GJS_ARRAY short_deck_2p_ginja_scene_10_vertex_arrays[4];
extern GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_24[10];
extern GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_25[1];
extern GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_26[1];
extern GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_27[1];
extern GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_28[1];
extern Uint8 short_deck_2p_ginja_scene_10_opaque_mesh_sets_display_list[64];
extern Uint8 short_deck_2p_ginja_scene_10_opaque_mesh_sets_display_list_01[64];
extern Uint8 short_deck_2p_ginja_scene_10_opaque_mesh_sets_display_list_02[96];
extern Uint8 short_deck_2p_ginja_scene_10_opaque_mesh_sets_display_list_03[64];
extern Uint8 short_deck_2p_ginja_scene_10_opaque_mesh_sets_display_list_04[64];
extern GJS_MESHSET short_deck_2p_ginja_scene_10_opaque_mesh_sets[5];
extern GJS_MODEL short_deck_2p_ginja_scene_model_03;
extern GJS_OBJECT short_deck_2p_ginja_scene_object_10;
extern NJS_POINT3 short_deck_2p_ginja_scene_points_10[8];
extern Uint32 short_deck_2p_ginja_scene_unsigned_words_10[8];
extern NJS_TEX short_deck_2p_ginja_scene_texcoords_10[12];
extern GJS_ARRAY short_deck_2p_ginja_scene_11_vertex_arrays[4];
extern GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_29[10];
extern GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_30[1];
extern GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_31[1];
extern Uint8 short_deck_2p_ginja_scene_11_transparent_mesh_sets_display_list[32];
extern Uint8 short_deck_2p_ginja_scene_11_transparent_mesh_sets_display_list_01[32];
extern Uint8 short_deck_2p_ginja_scene_11_transparent_mesh_sets_display_list_02[32];
extern GJS_MESHSET short_deck_2p_ginja_scene_11_transparent_mesh_sets[3];
extern GJS_MODEL short_deck_2p_ginja_scene_11_model;
extern GJS_OBJECT short_deck_2p_ginja_scene_object_11;
extern NJS_POINT3 short_deck_2p_ginja_scene_points_11[174];
extern Uint32 short_deck_2p_ginja_scene_unsigned_words_11[174];
extern NJS_TEX short_deck_2p_ginja_scene_texcoords_11[302];
extern GJS_ARRAY short_deck_2p_ginja_scene_12_vertex_arrays[4];
extern GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_32[10];
extern GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_33[1];
extern GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_34[1];
extern GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_35[1];
extern GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_36[1];
extern GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_37[1];
extern GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_38[1];
extern GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_39[1];
extern GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_40[2];
extern Uint8 short_deck_2p_ginja_scene_12_opaque_mesh_sets_display_list[320];
extern Uint8 short_deck_2p_ginja_scene_12_opaque_mesh_sets_display_list_01[64];
extern Uint8 short_deck_2p_ginja_scene_12_opaque_mesh_sets_display_list_02[64];
extern Uint8 short_deck_2p_ginja_scene_12_opaque_mesh_sets_display_list_03[64];
extern Uint8 short_deck_2p_ginja_scene_12_opaque_mesh_sets_display_list_04[32];
extern Uint8 short_deck_2p_ginja_scene_12_opaque_mesh_sets_display_list_05[128];
extern Uint8 short_deck_2p_ginja_scene_12_opaque_mesh_sets_display_list_06[256];
extern Uint8 short_deck_2p_ginja_scene_12_opaque_mesh_sets_display_list_07[96];
extern Uint8 short_deck_2p_ginja_scene_12_opaque_mesh_sets_display_list_08[256];
extern Uint8 short_deck_2p_ginja_scene_12_opaque_mesh_sets_display_list_09[128];
extern GJS_MESHSET short_deck_2p_ginja_scene_12_opaque_mesh_sets[10];
extern GJS_MODEL short_deck_2p_ginja_scene_model_04;
extern GJS_OBJECT short_deck_2p_ginja_scene_object_12;
extern NJS_POINT3 short_deck_2p_ginja_scene_points_12[17];
extern Uint32 short_deck_2p_ginja_scene_unsigned_words_12[17];
extern NJS_TEX short_deck_2p_ginja_scene_texcoords_12[42];
extern GJS_ARRAY short_deck_2p_ginja_scene_13_vertex_arrays[4];
extern GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_41[10];
extern GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_42[1];
extern Uint8 short_deck_2p_ginja_scene_13_opaque_mesh_sets_display_list[32];
extern Uint8 short_deck_2p_ginja_scene_13_opaque_mesh_sets_display_list_01[64];
extern Uint8 short_deck_2p_ginja_scene_13_opaque_mesh_sets_display_list_02[160];
extern GJS_MESHSET short_deck_2p_ginja_scene_13_opaque_mesh_sets[3];
extern GJS_MODEL short_deck_2p_ginja_scene_model_05;
extern GJS_OBJECT short_deck_2p_ginja_scene_object_13;
extern NJS_POINT3 short_deck_2p_ginja_scene_points_13[46];
extern Uint32 short_deck_2p_ginja_scene_unsigned_words_13[46];
extern NJS_TEX short_deck_2p_ginja_scene_texcoords_13[68];
extern GJS_ARRAY short_deck_2p_ginja_scene_14_vertex_arrays[4];
extern GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_43[10];
extern GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_44[1];
extern GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_45[1];
extern GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_46[1];
extern GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_47[1];
extern GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_48[1];
extern GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_49[1];
extern Uint8 short_deck_2p_ginja_scene_14_opaque_mesh_sets_display_list[32];
extern Uint8 short_deck_2p_ginja_scene_14_opaque_mesh_sets_display_list_01[96];
extern Uint8 short_deck_2p_ginja_scene_14_opaque_mesh_sets_display_list_02[96];
extern Uint8 short_deck_2p_ginja_scene_14_opaque_mesh_sets_display_list_03[64];
extern Uint8 short_deck_2p_ginja_scene_14_opaque_mesh_sets_display_list_04[64];
extern Uint8 short_deck_2p_ginja_scene_14_opaque_mesh_sets_display_list_05[32];
extern Uint8 short_deck_2p_ginja_scene_14_opaque_mesh_sets_display_list_06[64];
extern Uint8 short_deck_2p_ginja_scene_14_opaque_mesh_sets_display_list_07[32];
extern GJS_MESHSET short_deck_2p_ginja_scene_14_opaque_mesh_sets[8];
extern GJS_MODEL short_deck_2p_ginja_scene_14_model;
extern GJS_OBJECT short_deck_2p_ginja_scene_object_14;
extern NJS_POINT3 short_deck_2p_ginja_scene_points_14[26];
extern Uint32 short_deck_2p_ginja_scene_unsigned_words_14[26];
extern NJS_TEX short_deck_2p_ginja_scene_texcoords_14[48];
extern GJS_ARRAY short_deck_2p_ginja_scene_15_vertex_arrays[4];
extern GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_50[10];
extern GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_51[1];
extern GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_52[1];
extern GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_53[1];
extern Uint8 short_deck_2p_ginja_scene_15_opaque_mesh_sets_display_list[32];
extern Uint8 short_deck_2p_ginja_scene_15_opaque_mesh_sets_display_list_01[96];
extern Uint8 short_deck_2p_ginja_scene_15_opaque_mesh_sets_display_list_02[96];
extern Uint8 short_deck_2p_ginja_scene_15_opaque_mesh_sets_display_list_03[64];
extern GJS_MESHSET short_deck_2p_ginja_scene_15_opaque_mesh_sets[4];
extern GJS_MODEL short_deck_2p_ginja_scene_model_06;
extern GJS_OBJECT short_deck_2p_ginja_scene_object_15;
extern NJS_POINT3 short_deck_2p_ginja_scene_points_15[16];
extern Uint32 short_deck_2p_ginja_scene_unsigned_words_15[16];
extern NJS_TEX short_deck_2p_ginja_scene_texcoords_15[22];
extern GJS_ARRAY short_deck_2p_ginja_scene_16_vertex_arrays[4];
extern GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_54[10];
extern GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_55[1];
extern Uint8 short_deck_2p_ginja_scene_16_opaque_mesh_sets_display_list[64];
extern Uint8 short_deck_2p_ginja_scene_16_opaque_mesh_sets_display_list_01[64];
extern GJS_MESHSET short_deck_2p_ginja_scene_16_opaque_mesh_sets[2];
extern GJS_MODEL short_deck_2p_ginja_scene_model_07;
extern GJS_OBJECT short_deck_2p_ginja_scene_object_16;
extern NJS_POINT3 short_deck_2p_ginja_scene_points_16[12];
extern Uint32 short_deck_2p_ginja_scene_unsigned_words_16[12];
extern NJS_TEX short_deck_2p_ginja_scene_texcoords_16[12];
extern GJS_ARRAY short_deck_2p_ginja_scene_17_vertex_arrays[4];
extern GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_56[10];
extern Uint8 short_deck_2p_ginja_scene_17_opaque_mesh_sets_display_list[64];
extern GJS_MESHSET short_deck_2p_ginja_scene_17_opaque_mesh_sets[1];
extern GJS_MODEL short_deck_2p_ginja_scene_17_model;
extern GJS_OBJECT short_deck_2p_ginja_scene_object_17;
extern NJS_POINT3 short_deck_2p_ginja_scene_points_17[23];
extern Uint32 short_deck_2p_ginja_scene_unsigned_words_17[23];
extern NJS_TEX short_deck_2p_ginja_scene_texcoords_17[35];
extern GJS_ARRAY short_deck_2p_ginja_scene_18_vertex_arrays[4];
extern GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_57[10];
extern GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_58[1];
extern GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_59[1];
extern Uint8 short_deck_2p_ginja_scene_18_transparent_mesh_sets_display_list[64];
extern Uint8 short_deck_2p_ginja_scene_18_transparent_mesh_sets_display_list_01[64];
extern Uint8 short_deck_2p_ginja_scene_18_transparent_mesh_sets_display_list_02[64];
extern GJS_MESHSET short_deck_2p_ginja_scene_18_transparent_mesh_sets[3];
extern GJS_MODEL short_deck_2p_ginja_scene_18_model;
extern GJS_OBJECT short_deck_2p_ginja_scene_object_18;
extern NJS_POINT3 short_deck_2p_ginja_scene_points_18[31];
extern Uint32 short_deck_2p_ginja_scene_unsigned_words_18[31];
extern NJS_TEX short_deck_2p_ginja_scene_texcoords_18[44];
extern GJS_ARRAY short_deck_2p_ginja_scene_19_vertex_arrays[4];
extern GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_60[10];
extern GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_61[2];
extern GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_62[1];
extern GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_63[1];
extern Uint8 short_deck_2p_ginja_scene_19_transparent_mesh_sets_display_list[32];
extern Uint8 short_deck_2p_ginja_scene_19_transparent_mesh_sets_display_list_01[96];
extern Uint8 short_deck_2p_ginja_scene_19_transparent_mesh_sets_display_list_02[64];
extern Uint8 short_deck_2p_ginja_scene_19_transparent_mesh_sets_display_list_03[64];
extern GJS_MESHSET short_deck_2p_ginja_scene_19_transparent_mesh_sets[4];
extern GJS_MODEL short_deck_2p_ginja_scene_19_model;
extern GJS_OBJECT short_deck_2p_ginja_scene_object_19;
extern NJS_POINT3 short_deck_2p_ginja_scene_points_19[35];
extern Uint32 short_deck_2p_ginja_scene_unsigned_words_19[35];
extern NJS_TEX short_deck_2p_ginja_scene_texcoords_19[45];
extern GJS_ARRAY short_deck_2p_ginja_scene_20_vertex_arrays[4];
extern GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_64[10];
extern GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_65[2];
extern GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_66[1];
extern GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_67[1];
extern GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_68[1];
extern GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_69[1];
extern Uint8 short_deck_2p_ginja_scene_20_opaque_mesh_sets_display_list[64];
extern Uint8 short_deck_2p_ginja_scene_20_opaque_mesh_sets_display_list_01[64];
extern Uint8 short_deck_2p_ginja_scene_20_opaque_mesh_sets_display_list_02[64];
extern Uint8 short_deck_2p_ginja_scene_20_opaque_mesh_sets_display_list_03[64];
extern Uint8 short_deck_2p_ginja_scene_20_opaque_mesh_sets_display_list_04[32];
extern Uint8 short_deck_2p_ginja_scene_20_opaque_mesh_sets_display_list_05[32];
extern GJS_MESHSET short_deck_2p_ginja_scene_20_opaque_mesh_sets[6];
extern GJS_MODEL short_deck_2p_ginja_scene_20_model;
extern GJS_OBJECT short_deck_2p_ginja_scene_object_20;
extern NJS_POINT3 short_deck_2p_ginja_scene_points_20[8];
extern Uint32 short_deck_2p_ginja_scene_unsigned_words_20[8];
extern NJS_TEX short_deck_2p_ginja_scene_texcoords_20[8];
extern GJS_ARRAY short_deck_2p_ginja_scene_21_vertex_arrays[4];
extern GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_70[10];
extern Uint8 short_deck_2p_ginja_scene_21_opaque_mesh_sets_display_list[64];
extern GJS_MESHSET short_deck_2p_ginja_scene_21_opaque_mesh_sets[1];
extern GJS_MODEL short_deck_2p_ginja_scene_21_model;
extern GJS_OBJECT short_deck_2p_ginja_scene_object_21;
extern NJS_POINT3 short_deck_2p_ginja_scene_points_21[21];
extern Uint32 short_deck_2p_ginja_scene_unsigned_words_21[21];
extern NJS_TEX short_deck_2p_ginja_scene_texcoords_21[46];
extern GJS_ARRAY short_deck_2p_ginja_scene_22_vertex_arrays[4];
extern GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_71[10];
extern GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_72[1];
extern GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_73[1];
extern Uint8 short_deck_2p_ginja_scene_22_opaque_mesh_sets_display_list[64];
extern Uint8 short_deck_2p_ginja_scene_22_opaque_mesh_sets_display_list_01[96];
extern Uint8 short_deck_2p_ginja_scene_22_opaque_mesh_sets_display_list_02[96];
extern GJS_MESHSET short_deck_2p_ginja_scene_22_opaque_mesh_sets[3];
extern GJS_MODEL short_deck_2p_ginja_scene_22_model;
extern GJS_OBJECT short_deck_2p_ginja_scene_object_22;
extern NJS_POINT3 short_deck_2p_ginja_scene_points_22[31];
extern Uint32 short_deck_2p_ginja_scene_unsigned_words_22[31];
extern NJS_TEX short_deck_2p_ginja_scene_texcoords_22[46];
extern GJS_ARRAY short_deck_2p_ginja_scene_23_vertex_arrays[4];
extern GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_74[10];
extern GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_75[1];
extern GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_76[1];
extern Uint8 short_deck_2p_ginja_scene_23_opaque_mesh_sets_display_list[64];
extern Uint8 short_deck_2p_ginja_scene_23_opaque_mesh_sets_display_list_01[64];
extern Uint8 short_deck_2p_ginja_scene_23_opaque_mesh_sets_display_list_02[64];
extern GJS_MESHSET short_deck_2p_ginja_scene_23_opaque_mesh_sets[3];
extern GJS_MODEL short_deck_2p_ginja_scene_23_model;
extern GJS_OBJECT short_deck_2p_ginja_scene_object_23;
extern NJS_POINT3 short_deck_2p_ginja_scene_points_23[21];
extern Uint32 short_deck_2p_ginja_scene_unsigned_words_23[21];
extern NJS_TEX short_deck_2p_ginja_scene_texcoords_23[34];
extern GJS_ARRAY short_deck_2p_ginja_scene_24_vertex_arrays[4];
extern GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_77[10];
extern GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_78[2];
extern GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_79[1];
extern GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_80[1];
extern Uint8 short_deck_2p_ginja_scene_24_opaque_mesh_sets_display_list[64];
extern Uint8 short_deck_2p_ginja_scene_24_opaque_mesh_sets_display_list_01[64];
extern Uint8 short_deck_2p_ginja_scene_24_opaque_mesh_sets_display_list_02[64];
extern Uint8 short_deck_2p_ginja_scene_24_opaque_mesh_sets_display_list_03[32];
extern GJS_MESHSET short_deck_2p_ginja_scene_24_opaque_mesh_sets[4];
extern GJS_MODEL short_deck_2p_ginja_scene_24_model;
extern GJS_OBJECT short_deck_2p_ginja_scene_object_24;
extern NJS_POINT3 short_deck_2p_ginja_scene_points_24[170];
extern Uint32 short_deck_2p_ginja_scene_unsigned_words_24[170];
extern NJS_TEX short_deck_2p_ginja_scene_texcoords_24[170];
extern GJS_ARRAY short_deck_2p_ginja_scene_25_vertex_arrays[4];
extern GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_81[10];
extern Uint8 short_deck_2p_ginja_scene_25_opaque_mesh_sets_display_list[288];
extern Uint8 short_deck_2p_ginja_scene_25_opaque_mesh_sets_display_list_01[384];
extern GJS_MESHSET short_deck_2p_ginja_scene_25_opaque_mesh_sets[2];
extern GJS_MODEL short_deck_2p_ginja_scene_25_model;
extern GJS_OBJECT short_deck_2p_ginja_scene_object_25;
extern NJS_POINT3 short_deck_2p_ginja_scene_points_25[12];
extern Uint32 short_deck_2p_ginja_scene_unsigned_words_25[12];
extern NJS_TEX short_deck_2p_ginja_scene_texcoords_25[12];
extern GJS_ARRAY short_deck_2p_ginja_scene_26_vertex_arrays[4];
extern GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_82[10];
extern Uint8 short_deck_2p_ginja_scene_26_opaque_mesh_sets_display_list[64];
extern GJS_MESHSET short_deck_2p_ginja_scene_26_opaque_mesh_sets[1];
extern GJS_MODEL short_deck_2p_ginja_scene_model_08;
extern GJS_OBJECT short_deck_2p_ginja_scene_object_26;
extern NJS_POINT3 short_deck_2p_ginja_scene_points_26[45];
extern Uint32 short_deck_2p_ginja_scene_unsigned_words_26[45];
extern NJS_TEX short_deck_2p_ginja_scene_texcoords_26[74];
extern GJS_ARRAY short_deck_2p_ginja_scene_27_vertex_arrays[4];
extern GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_83[10];
extern GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_84[1];
extern GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_85[1];
extern GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_86[1];
extern GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_87[1];
extern GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_88[1];
extern GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_89[1];
extern Uint8 short_deck_2p_ginja_scene_27_opaque_mesh_sets_display_list[32];
extern Uint8 short_deck_2p_ginja_scene_27_opaque_mesh_sets_display_list_01[64];
extern Uint8 short_deck_2p_ginja_scene_27_opaque_mesh_sets_display_list_02[32];
extern Uint8 short_deck_2p_ginja_scene_27_opaque_mesh_sets_display_list_03[32];
extern Uint8 short_deck_2p_ginja_scene_27_opaque_mesh_sets_display_list_04[96];
extern Uint8 short_deck_2p_ginja_scene_27_opaque_mesh_sets_display_list_05[160];
extern Uint8 short_deck_2p_ginja_scene_27_opaque_mesh_sets_display_list_06[32];
extern GJS_MESHSET short_deck_2p_ginja_scene_27_opaque_mesh_sets[7];
extern GJS_MODEL short_deck_2p_ginja_scene_model_09;
extern GJS_OBJECT short_deck_2p_ginja_scene_object_27;
extern NJS_POINT3 short_deck_2p_ginja_scene_points_27[16];
extern Uint32 short_deck_2p_ginja_scene_unsigned_words_27[16];
extern NJS_TEX short_deck_2p_ginja_scene_texcoords_27[20];
extern GJS_ARRAY short_deck_2p_ginja_scene_28_vertex_arrays[4];
extern GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_90[10];
extern GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_91[1];
extern GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_92[1];
extern Uint8 short_deck_2p_ginja_scene_28_opaque_mesh_sets_display_list[64];
extern Uint8 short_deck_2p_ginja_scene_28_opaque_mesh_sets_display_list_01[64];
extern Uint8 short_deck_2p_ginja_scene_28_opaque_mesh_sets_display_list_02[32];
extern GJS_MESHSET short_deck_2p_ginja_scene_28_opaque_mesh_sets[3];
extern GJS_MODEL short_deck_2p_ginja_scene_28_model;
extern GJS_OBJECT short_deck_2p_ginja_scene_object_28;
extern NJS_POINT3 short_deck_2p_ginja_scene_points_28[94];
extern Uint32 short_deck_2p_ginja_scene_unsigned_words_28[94];
extern NJS_TEX short_deck_2p_ginja_scene_texcoords_28[174];
extern GJS_ARRAY short_deck_2p_ginja_scene_29_vertex_arrays[4];
extern GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_93[10];
extern GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_94[1];
extern GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_95[1];
extern GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_96[1];
extern Uint8 short_deck_2p_ginja_scene_29_opaque_mesh_sets_display_list[256];
extern Uint8 short_deck_2p_ginja_scene_29_opaque_mesh_sets_display_list_01[64];
extern Uint8 short_deck_2p_ginja_scene_29_opaque_mesh_sets_display_list_02[96];
extern Uint8 short_deck_2p_ginja_scene_29_opaque_mesh_sets_display_list_03[256];
extern Uint8 short_deck_2p_ginja_scene_29_opaque_mesh_sets_display_list_04[96];
extern GJS_MESHSET short_deck_2p_ginja_scene_29_opaque_mesh_sets[5];
extern GJS_MODEL short_deck_2p_ginja_scene_29_model;
extern GJS_OBJECT short_deck_2p_ginja_scene_object_29;
extern NJS_POINT3 short_deck_2p_ginja_scene_points_29[20];
extern Uint32 short_deck_2p_ginja_scene_unsigned_words_29[20];
extern NJS_TEX short_deck_2p_ginja_scene_texcoords_29[24];
extern GJS_ARRAY short_deck_2p_ginja_scene_30_vertex_arrays[4];
extern GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_97[10];
extern GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_98[1];
extern GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_99[1];
extern GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_100[1];
extern Uint8 short_deck_2p_ginja_scene_30_opaque_mesh_sets_display_list[64];
extern Uint8 short_deck_2p_ginja_scene_30_opaque_mesh_sets_display_list_01[32];
extern Uint8 short_deck_2p_ginja_scene_30_opaque_mesh_sets_display_list_02[64];
extern Uint8 short_deck_2p_ginja_scene_30_opaque_mesh_sets_display_list_03[32];
extern GJS_MESHSET short_deck_2p_ginja_scene_30_opaque_mesh_sets[4];
extern GJS_MODEL short_deck_2p_ginja_scene_30_model;
extern GJS_OBJECT short_deck_2p_ginja_scene_object_30;
extern NJS_POINT3 short_deck_2p_ginja_scene_points_30[48];
extern Uint32 short_deck_2p_ginja_scene_unsigned_words_30[48];
extern NJS_TEX short_deck_2p_ginja_scene_texcoords_30[48];
extern GJS_ARRAY short_deck_2p_ginja_scene_31_vertex_arrays[4];
extern GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_101[10];
extern Uint8 short_deck_2p_ginja_scene_31_opaque_mesh_sets_display_list[224];
extern GJS_MESHSET short_deck_2p_ginja_scene_31_opaque_mesh_sets[1];
extern GJS_MODEL short_deck_2p_ginja_scene_31_model;
extern GJS_OBJECT short_deck_2p_ginja_scene_object_31;
extern NJS_POINT3 short_deck_2p_ginja_scene_points_31[9];
extern Uint32 short_deck_2p_ginja_scene_unsigned_words_31[9];
extern NJS_TEX short_deck_2p_ginja_scene_texcoords_31[24];
extern GJS_ARRAY short_deck_2p_ginja_scene_32_vertex_arrays[4];
extern GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_102[10];
extern Uint8 short_deck_2p_ginja_scene_32_transparent_mesh_sets_display_list[96];
extern GJS_MESHSET short_deck_2p_ginja_scene_32_transparent_mesh_sets[1];
extern GJS_MODEL short_deck_2p_ginja_scene_model_10;
extern GJS_OBJECT short_deck_2p_ginja_scene_object_32;
extern NJS_POINT3 short_deck_2p_ginja_scene_points_32[123];
extern Uint32 short_deck_2p_ginja_scene_unsigned_words_32[123];
extern NJS_TEX short_deck_2p_ginja_scene_texcoords_32[152];
extern GJS_ARRAY short_deck_2p_ginja_scene_33_vertex_arrays[4];
extern GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_103[10];
extern GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_104[1];
extern GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_105[1];
extern GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_106[1];
extern GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_107[1];
extern GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_108[1];
extern GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_109[1];
extern Uint8 short_deck_2p_ginja_scene_33_opaque_mesh_sets_display_list[64];
extern Uint8 short_deck_2p_ginja_scene_33_opaque_mesh_sets_display_list_01[96];
extern Uint8 short_deck_2p_ginja_scene_33_opaque_mesh_sets_display_list_02[160];
extern Uint8 short_deck_2p_ginja_scene_33_opaque_mesh_sets_display_list_03[160];
extern Uint8 short_deck_2p_ginja_scene_33_opaque_mesh_sets_display_list_04[32];
extern Uint8 short_deck_2p_ginja_scene_33_opaque_mesh_sets_display_list_05[96];
extern Uint8 short_deck_2p_ginja_scene_33_opaque_mesh_sets_display_list_06[64];
extern Uint8 short_deck_2p_ginja_scene_33_opaque_mesh_sets_display_list_07[96];
extern Uint8 short_deck_2p_ginja_scene_33_opaque_mesh_sets_display_list_08[64];
extern GJS_MESHSET short_deck_2p_ginja_scene_33_opaque_mesh_sets[9];
extern GJS_MODEL short_deck_2p_ginja_scene_33_model;
extern GJS_OBJECT short_deck_2p_ginja_scene_object_33;
extern NJS_POINT3 short_deck_2p_ginja_scene_points_33[45];
extern Uint32 short_deck_2p_ginja_scene_unsigned_words_33[45];
extern NJS_TEX short_deck_2p_ginja_scene_texcoords_33[74];
extern GJS_ARRAY short_deck_2p_ginja_scene_34_vertex_arrays[4];
extern GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_110[10];
extern GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_111[1];
extern GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_112[1];
extern Uint8 short_deck_2p_ginja_scene_34_opaque_mesh_sets_display_list[96];
extern Uint8 short_deck_2p_ginja_scene_34_opaque_mesh_sets_display_list_01[128];
extern Uint8 short_deck_2p_ginja_scene_34_opaque_mesh_sets_display_list_02[64];
extern Uint8 short_deck_2p_ginja_scene_34_opaque_mesh_sets_display_list_03[32];
extern Uint8 short_deck_2p_ginja_scene_34_opaque_mesh_sets_display_list_04[64];
extern GJS_MESHSET short_deck_2p_ginja_scene_34_opaque_mesh_sets[5];
extern GJS_MODEL short_deck_2p_ginja_scene_34_model;
extern GJS_OBJECT short_deck_2p_ginja_scene_object_34;
extern NJS_MATERIAL short_deck_2p_ginja_scene_ninja_materials_01[1];
extern Sint16 short_deck_2p_ginja_scene_35_model_mesh_sets_polygon_indices[28];
extern NJS_MESHSET_GC24 short_deck_2p_ginja_scene_35_model_mesh_sets[1];
extern NJS_POINT3 short_deck_2p_ginja_scene_points_34[20];
extern NJS_MODEL short_deck_2p_ginja_scene_35_model;
extern NJS_OBJECT short_deck_2p_ginja_scene_object_35;
extern NJS_MATERIAL short_deck_2p_ginja_scene_ninja_materials_02[1];
extern Sint16 short_short_deck_2p_ginja_scene_mesh_sets_polygon_indices[30];
extern NJS_MESHSET_GC24 short_deck_2p_ginja_scene_mesh_sets[1];
extern NJS_POINT3 short_deck_2p_ginja_scene_points_35[21];
extern NJS_MODEL short_deck_2p_ginja_scene_model_11;
extern NJS_OBJECT short_deck_2p_ginja_scene_object_36;
extern NJS_MATERIAL short_deck_2p_ginja_scene_ninja_materials_03[1];
extern Sint16 short_deck_2p_ginja_scene_37_model_mesh_sets_polygon_indices[18];
extern NJS_MESHSET_GC24 short_deck_2p_ginja_scene_37_model_mesh_sets[1];
extern NJS_POINT3 short_deck_2p_ginja_scene_points_36[12];
extern NJS_MODEL short_deck_2p_ginja_scene_37_model;
extern NJS_OBJECT short_deck_2p_ginja_scene_object_37;
extern NJS_MATERIAL short_deck_2p_ginja_scene_ninja_materials_04[1];
extern Sint16 short_deck_2p_ginja_scene_38_model_mesh_sets_polygon_indices[6];
extern NJS_MESHSET_GC24 short_deck_2p_ginja_scene_38_model_mesh_sets[1];
extern NJS_POINT3 short_deck_2p_ginja_scene_points_37[4];
extern NJS_MODEL short_deck_2p_ginja_scene_38_model;
extern NJS_OBJECT short_deck_2p_ginja_scene_object_38;
extern NJS_MATERIAL short_deck_2p_ginja_scene_ninja_materials_05[1];
extern Sint16 short_deck_2p_ginja_scene_39_model_mesh_sets_polygon_indices[38];
extern NJS_MESHSET_GC24 short_deck_2p_ginja_scene_39_model_mesh_sets[1];
extern NJS_POINT3 short_deck_2p_ginja_scene_points_38[36];
extern NJS_MODEL short_deck_2p_ginja_scene_39_model;
extern NJS_OBJECT short_deck_2p_ginja_scene_object_39;
extern NJS_MATERIAL short_deck_2p_ginja_scene_ninja_materials_06[1];
extern Sint16 short_deck_2p_ginja_scene_40_model_mesh_sets_polygon_indices[32];
extern NJS_MESHSET_GC24 short_deck_2p_ginja_scene_40_model_mesh_sets[1];
extern NJS_POINT3 short_deck_2p_ginja_scene_points_39[30];
extern NJS_MODEL short_deck_2p_ginja_scene_40_model;
extern NJS_OBJECT short_deck_2p_ginja_scene_object_40;
extern GJS_OBJECT short_deck_2p_ginja_scene_object_41;
extern GJS_OBJECT short_deck_2p_ginja_scene_object_42;
extern GJS_OBJECT short_deck_2p_ginja_scene_object_43;
extern GJS_OBJECT short_deck_2p_ginja_scene_object_44;
extern GJS_OBJECT short_deck_2p_ginja_scene_object_45;
extern GJS_OBJECT short_deck_2p_ginja_scene_object_46;
extern GJS_OBJECT short_deck_2p_ginja_scene_object_47;
extern GJS_OBJECT short_deck_2p_ginja_scene_object_48;
extern GJS_OBJECT short_deck_2p_ginja_scene_object_49;
extern GJS_OBJECT short_deck_2p_ginja_scene_object_50;
extern GJS_OBJECT short_deck_2p_ginja_scene_object_51;
extern GJS_OBJECT short_deck_2p_ginja_scene_object_52;
extern GJS_OBJECT short_deck_2p_ginja_scene_object_53;
extern GJS_OBJECT short_deck_2p_ginja_scene_object_54;
extern GJS_OBJECT short_deck_2p_ginja_scene_object_55;
extern GJS_OBJECT short_deck_2p_ginja_scene_object_56;
extern GJS_OBJECT short_deck_2p_ginja_scene_object_57;
extern GJS_OBJECT short_deck_2p_ginja_scene_object_58;
extern GJS_OBJECT short_deck_2p_ginja_scene_object_59;
extern GJS_OBJECT short_deck_2p_ginja_scene_object_60;
extern GJS_OBJECT short_deck_2p_ginja_scene_object_61;
extern GJS_OBJECT short_deck_2p_ginja_scene_object_62;
extern GJS_OBJECT short_deck_2p_ginja_scene_object_63;
extern GJS_OBJECT short_deck_2p_ginja_scene_object_64;
extern GJS_OBJECT short_deck_2p_ginja_scene_object_65;
extern GJS_OBJECT short_deck_2p_ginja_scene_object_66;
extern GJS_OBJECT short_deck_2p_ginja_scene_object_67;
extern GJS_OBJECT short_deck_2p_ginja_scene_object_68;
extern GJS_OBJECT short_deck_2p_ginja_scene_object_69;
extern GJS_OBJECT short_deck_2p_ginja_scene_object_70;
extern GJS_OBJECT short_deck_2p_ginja_scene_object_71;
extern GJS_OBJECT short_deck_2p_ginja_scene_object_72;
extern GJS_OBJECT short_deck_2p_ginja_scene_object_73;
extern GJS_OBJECT short_deck_2p_ginja_scene_object_74;
extern GJS_OBJECT short_deck_2p_ginja_scene_object_75;
extern GJS_OBJECT short_deck_2p_ginja_scene_object_76;
extern GJS_OBJECT short_deck_2p_ginja_scene_object_77;
extern GJS_OBJECT short_deck_2p_ginja_scene_object_78;
extern GJS_OBJECT short_deck_2p_ginja_scene_object_79;
extern GJS_OBJECT short_deck_2p_ginja_scene_object_80;
extern GJS_OBJECT short_deck_2p_ginja_scene_object_81;
extern GJS_OBJECT short_deck_2p_ginja_scene_object_82;
extern GJS_OBJECT short_deck_2p_ginja_scene_object_83;
extern GJS_OBJECT short_deck_2p_ginja_scene_object_84;
extern GJS_OBJECT short_deck_2p_ginja_scene_object_85;
extern GJS_OBJECT short_deck_2p_ginja_scene_object_86;
extern GJS_OBJECT short_deck_2p_ginja_scene_object_87;
extern GJS_OBJECT short_deck_2p_ginja_scene_object_88;
extern GJS_OBJECT short_deck_2p_ginja_scene_object_89;
extern GJS_OBJECT short_deck_2p_ginja_scene_object_90;
extern GJS_OBJECT short_deck_2p_ginja_scene_object_91;
extern NJS_OBJECT short_deck_2p_ginja_scene_object_92;
extern OBJ_LANDENTRY short_deck_2p_ginja_scene_land_entries[92];
extern char short_deck_2p_ginja_landtx51_name[9];
extern OBJ_LANDTABLE short_deck_2p_ginja_scene_land_table;
extern NJS_TEXLIST short_deck_2p_background_texture_registry_texture_list;
extern GJS_ARRAY short_deck_2p_ginja_scene_01_vertex_arrays[4];
extern GJS_MATERIAL short_deck_2p_ginja_scene_01_opaque_mesh_sets_mesh_materials[10];
extern GJS_MATERIAL short_deck_2p_ginja_scene_01_opaque_mesh_sets_mesh_materials_01[2];
extern GJS_MATERIAL short_deck_2p_ginja_scene_01_opaque_mesh_sets_mesh_materials_02[1];

Uint8 short_deck_2p_ginja_scene_01_opaque_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_ginja_scene_01_opaque_mesh_sets_display_list
};

Uint8 short_deck_2p_ginja_scene_01_opaque_mesh_sets_display_list_01[32] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_ginja_scene_01_opaque_mesh_sets_display_list_01
};

Uint8 short_deck_2p_ginja_scene_01_opaque_mesh_sets_display_list_02[32] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_ginja_scene_01_opaque_mesh_sets_display_list_02
};

GJS_MESHSET short_deck_2p_ginja_scene_01_opaque_mesh_sets[3] = {
#include "assets/stg51D/short_deck_2p_ginja_scene_01_opaque_mesh_sets.inc"
    { short_deck_2p_ginja_scene_01_opaque_mesh_sets_fields_0(short_deck_2p_ginja_scene_01_opaque_mesh_sets_mesh_materials, short_deck_2p_ginja_scene_01_opaque_mesh_sets_display_list) },
    { short_deck_2p_ginja_scene_01_opaque_mesh_sets_fields_1(short_deck_2p_ginja_scene_01_opaque_mesh_sets_mesh_materials_01, short_deck_2p_ginja_scene_01_opaque_mesh_sets_display_list_01) },
    { short_deck_2p_ginja_scene_01_opaque_mesh_sets_fields_2(short_deck_2p_ginja_scene_01_opaque_mesh_sets_mesh_materials_02, short_deck_2p_ginja_scene_01_opaque_mesh_sets_display_list_02) },
};

GJS_MODEL short_deck_2p_ginja_scene_01_model = {
#include "assets/stg51D/short_deck_2p_ginja_scene_01_model.inc"
    short_deck_2p_ginja_scene_01_model_fields_0(short_deck_2p_ginja_scene_01_vertex_arrays, NULL, short_deck_2p_ginja_scene_01_opaque_mesh_sets, NULL)
};

GJS_OBJECT short_deck_2p_ginja_scene_object_01 = {
#include "assets/stg51D/short_deck_2p_ginja_scene_object_01.inc"
    short_deck_2p_ginja_scene_object_01_fields_0(&short_deck_2p_ginja_scene_01_model, NULL, NULL)
};

NJS_POINT3 short_deck_2p_ginja_scene_points_01[23] = {
ASSET_short_deck_2p_ginja_scene_points_01
};

Uint32 short_deck_2p_ginja_scene_unsigned_words_01[23] = {
ASSET_short_deck_2p_ginja_scene_unsigned_words_01
};

NJS_TEX short_deck_2p_ginja_scene_texcoords_01[36] = {
ASSET_short_deck_2p_ginja_scene_texcoords_01
};

GJS_ARRAY short_deck_2p_ginja_scene_02_vertex_arrays[4] = {
#include "assets/stg51D/short_deck_2p_ginja_scene_02_vertex_arrays.inc"
    { short_deck_2p_ginja_scene_02_vertex_arrays_fields_0(short_deck_2p_ginja_scene_points_01) },
    { short_deck_2p_ginja_scene_02_vertex_arrays_fields_1(short_deck_2p_ginja_scene_unsigned_words_01) },
    { short_deck_2p_ginja_scene_02_vertex_arrays_fields_2(short_deck_2p_ginja_scene_texcoords_01) },
    { short_deck_2p_ginja_scene_02_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_01[10] = {
ASSET_short_deck_2p_ginja_scene_ginja_materials_01
};

GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_02[2] = {
ASSET_short_deck_2p_ginja_scene_ginja_materials_02
};

Uint8 short_deck_2p_ginja_scene_02_opaque_mesh_sets_display_list[96] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_ginja_scene_02_opaque_mesh_sets_display_list
};

Uint8 short_deck_2p_ginja_scene_02_opaque_mesh_sets_display_list_01[96] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_ginja_scene_02_opaque_mesh_sets_display_list_01
};

GJS_MESHSET short_deck_2p_ginja_scene_02_opaque_mesh_sets[2] = {
#include "assets/stg51D/short_deck_2p_ginja_scene_02_opaque_mesh_sets.inc"
    { short_deck_2p_ginja_scene_02_opaque_mesh_sets_fields_0(short_deck_2p_ginja_scene_ginja_materials_01, short_deck_2p_ginja_scene_02_opaque_mesh_sets_display_list) },
    { short_deck_2p_ginja_scene_02_opaque_mesh_sets_fields_1(short_deck_2p_ginja_scene_ginja_materials_02, short_deck_2p_ginja_scene_02_opaque_mesh_sets_display_list_01) },
};

GJS_MODEL short_deck_2p_ginja_scene_02_model = {
#include "assets/stg51D/short_deck_2p_ginja_scene_02_model.inc"
    short_deck_2p_ginja_scene_02_model_fields_0(short_deck_2p_ginja_scene_02_vertex_arrays, NULL, short_deck_2p_ginja_scene_02_opaque_mesh_sets, NULL)
};

GJS_OBJECT short_deck_2p_ginja_scene_object_02 = {
#include "assets/stg51D/short_deck_2p_ginja_scene_object_02.inc"
    short_deck_2p_ginja_scene_object_02_fields_0(&short_deck_2p_ginja_scene_02_model, NULL, NULL)
};

NJS_POINT3 short_deck_2p_ginja_scene_points_02[18] = {
ASSET_short_deck_2p_ginja_scene_points_02
};

Uint32 short_deck_2p_ginja_scene_unsigned_words_02[18] = {
ASSET_short_deck_2p_ginja_scene_unsigned_words_02
};

NJS_TEX short_deck_2p_ginja_scene_texcoords_02[20] = {
ASSET_short_deck_2p_ginja_scene_texcoords_02
};

GJS_ARRAY short_deck_2p_ginja_scene_03_vertex_arrays[4] = {
#include "assets/stg51D/short_deck_2p_ginja_scene_03_vertex_arrays.inc"
    { short_deck_2p_ginja_scene_03_vertex_arrays_fields_0(short_deck_2p_ginja_scene_points_02) },
    { short_deck_2p_ginja_scene_03_vertex_arrays_fields_1(short_deck_2p_ginja_scene_unsigned_words_02) },
    { short_deck_2p_ginja_scene_03_vertex_arrays_fields_2(short_deck_2p_ginja_scene_texcoords_02) },
    { short_deck_2p_ginja_scene_03_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_03[10] = {
ASSET_short_deck_2p_ginja_scene_ginja_materials_03
};

GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_04[2] = {
ASSET_short_deck_2p_ginja_scene_ginja_materials_04
};

GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_05[1] = {
ASSET_short_deck_2p_ginja_scene_ginja_materials_05
};

GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_06[1] = {
ASSET_short_deck_2p_ginja_scene_ginja_materials_06
};

Uint8 short_deck_2p_ginja_scene_03_opaque_mesh_sets_display_list[32] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_ginja_scene_03_opaque_mesh_sets_display_list
};

Uint8 short_deck_2p_ginja_scene_03_opaque_mesh_sets_display_list_01[32] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_ginja_scene_03_opaque_mesh_sets_display_list_01
};

Uint8 short_deck_2p_ginja_scene_03_opaque_mesh_sets_display_list_02[32] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_ginja_scene_03_opaque_mesh_sets_display_list_02
};

Uint8 short_deck_2p_ginja_scene_03_opaque_mesh_sets_display_list_03[64] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_ginja_scene_03_opaque_mesh_sets_display_list_03
};

GJS_MESHSET short_deck_2p_ginja_scene_03_opaque_mesh_sets[4] = {
#include "assets/stg51D/short_deck_2p_ginja_scene_03_opaque_mesh_sets.inc"
    { short_deck_2p_ginja_scene_03_opaque_mesh_sets_fields_0(short_deck_2p_ginja_scene_ginja_materials_03, short_deck_2p_ginja_scene_03_opaque_mesh_sets_display_list) },
    { short_deck_2p_ginja_scene_03_opaque_mesh_sets_fields_1(short_deck_2p_ginja_scene_ginja_materials_04, short_deck_2p_ginja_scene_03_opaque_mesh_sets_display_list_01) },
    { short_deck_2p_ginja_scene_03_opaque_mesh_sets_fields_2(short_deck_2p_ginja_scene_ginja_materials_05, short_deck_2p_ginja_scene_03_opaque_mesh_sets_display_list_02) },
    { short_deck_2p_ginja_scene_03_opaque_mesh_sets_fields_3(short_deck_2p_ginja_scene_ginja_materials_06, short_deck_2p_ginja_scene_03_opaque_mesh_sets_display_list_03) },
};

GJS_MODEL short_deck_2p_ginja_scene_03_model = {
#include "assets/stg51D/short_deck_2p_ginja_scene_03_model.inc"
    short_deck_2p_ginja_scene_03_model_fields_0(short_deck_2p_ginja_scene_03_vertex_arrays, NULL, short_deck_2p_ginja_scene_03_opaque_mesh_sets, NULL)
};

GJS_OBJECT short_deck_2p_ginja_scene_object_03 = {
#include "assets/stg51D/short_deck_2p_ginja_scene_object_03.inc"
    short_deck_2p_ginja_scene_object_03_fields_0(&short_deck_2p_ginja_scene_03_model, NULL, NULL)
};

NJS_POINT3 short_deck_2p_ginja_scene_points_03[21] = {
ASSET_short_deck_2p_ginja_scene_points_03
};

Uint32 short_deck_2p_ginja_scene_unsigned_words_03[21] = {
ASSET_short_deck_2p_ginja_scene_unsigned_words_03
};

NJS_TEX short_deck_2p_ginja_scene_texcoords_03[30] = {
ASSET_short_deck_2p_ginja_scene_texcoords_03
};

GJS_ARRAY short_deck_2p_ginja_scene_04_vertex_arrays[4] = {
#include "assets/stg51D/short_deck_2p_ginja_scene_04_vertex_arrays.inc"
    { short_deck_2p_ginja_scene_04_vertex_arrays_fields_0(short_deck_2p_ginja_scene_points_03) },
    { short_deck_2p_ginja_scene_04_vertex_arrays_fields_1(short_deck_2p_ginja_scene_unsigned_words_03) },
    { short_deck_2p_ginja_scene_04_vertex_arrays_fields_2(short_deck_2p_ginja_scene_texcoords_03) },
    { short_deck_2p_ginja_scene_04_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_07[10] = {
ASSET_short_deck_2p_ginja_scene_ginja_materials_07
};

GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_08[1] = {
ASSET_short_deck_2p_ginja_scene_ginja_materials_08
};

Uint8 short_deck_2p_ginja_scene_04_opaque_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_ginja_scene_04_opaque_mesh_sets_display_list
};

Uint8 short_deck_2p_ginja_scene_04_opaque_mesh_sets_display_list_01[64] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_ginja_scene_04_opaque_mesh_sets_display_list_01
};

Uint8 short_deck_2p_ginja_scene_04_opaque_mesh_sets_display_list_02[64] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_ginja_scene_04_opaque_mesh_sets_display_list_02
};

Uint8 short_deck_2p_ginja_scene_04_opaque_mesh_sets_display_list_03[32] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_ginja_scene_04_opaque_mesh_sets_display_list_03
};

GJS_MESHSET short_deck_2p_ginja_scene_04_opaque_mesh_sets[4] = {
#include "assets/stg51D/short_deck_2p_ginja_scene_04_opaque_mesh_sets.inc"
    { short_deck_2p_ginja_scene_04_opaque_mesh_sets_fields_0(short_deck_2p_ginja_scene_ginja_materials_07, short_deck_2p_ginja_scene_04_opaque_mesh_sets_display_list) },
    { short_deck_2p_ginja_scene_04_opaque_mesh_sets_fields_1(short_deck_2p_ginja_scene_ginja_materials_08, short_deck_2p_ginja_scene_04_opaque_mesh_sets_display_list_01) },
    { short_deck_2p_ginja_scene_04_opaque_mesh_sets_fields_2(NULL, short_deck_2p_ginja_scene_04_opaque_mesh_sets_display_list_02) },
    { short_deck_2p_ginja_scene_04_opaque_mesh_sets_fields_3(NULL, short_deck_2p_ginja_scene_04_opaque_mesh_sets_display_list_03) },
};

GJS_MODEL short_deck_2p_ginja_scene_04_model = {
#include "assets/stg51D/short_deck_2p_ginja_scene_04_model.inc"
    short_deck_2p_ginja_scene_04_model_fields_0(short_deck_2p_ginja_scene_04_vertex_arrays, NULL, short_deck_2p_ginja_scene_04_opaque_mesh_sets, NULL)
};

GJS_OBJECT short_deck_2p_ginja_scene_object_04 = {
#include "assets/stg51D/short_deck_2p_ginja_scene_object_04.inc"
    short_deck_2p_ginja_scene_object_04_fields_0(&short_deck_2p_ginja_scene_04_model, NULL, NULL)
};

NJS_POINT3 short_deck_2p_ginja_scene_points_04[13] = {
ASSET_short_deck_2p_ginja_scene_points_04
};

Uint32 short_deck_2p_ginja_scene_unsigned_words_04[13] = {
ASSET_short_deck_2p_ginja_scene_unsigned_words_04
};

NJS_TEX short_deck_2p_ginja_scene_texcoords_04[13] = {
ASSET_short_deck_2p_ginja_scene_texcoords_04
};

GJS_ARRAY short_deck_2p_ginja_scene_05_vertex_arrays[4] = {
#include "assets/stg51D/short_deck_2p_ginja_scene_05_vertex_arrays.inc"
    { short_deck_2p_ginja_scene_05_vertex_arrays_fields_0(short_deck_2p_ginja_scene_points_04) },
    { short_deck_2p_ginja_scene_05_vertex_arrays_fields_1(short_deck_2p_ginja_scene_unsigned_words_04) },
    { short_deck_2p_ginja_scene_05_vertex_arrays_fields_2(short_deck_2p_ginja_scene_texcoords_04) },
    { short_deck_2p_ginja_scene_05_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_09[10] = {
ASSET_short_deck_2p_ginja_scene_ginja_materials_09
};

GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_10[2] = {
ASSET_short_deck_2p_ginja_scene_ginja_materials_10
};

Uint8 short_deck_2p_ginja_scene_05_opaque_mesh_sets_display_list[32] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_ginja_scene_05_opaque_mesh_sets_display_list
};

Uint8 short_deck_2p_ginja_scene_05_opaque_mesh_sets_display_list_01[32] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_ginja_scene_05_opaque_mesh_sets_display_list_01
};

GJS_MESHSET short_deck_2p_ginja_scene_05_opaque_mesh_sets[2] = {
#include "assets/stg51D/short_deck_2p_ginja_scene_05_opaque_mesh_sets.inc"
    { short_deck_2p_ginja_scene_05_opaque_mesh_sets_fields_0(short_deck_2p_ginja_scene_ginja_materials_09, short_deck_2p_ginja_scene_05_opaque_mesh_sets_display_list) },
    { short_deck_2p_ginja_scene_05_opaque_mesh_sets_fields_1(short_deck_2p_ginja_scene_ginja_materials_10, short_deck_2p_ginja_scene_05_opaque_mesh_sets_display_list_01) },
};

GJS_MODEL short_deck_2p_ginja_scene_05_model = {
#include "assets/stg51D/short_deck_2p_ginja_scene_05_model.inc"
    short_deck_2p_ginja_scene_05_model_fields_0(short_deck_2p_ginja_scene_05_vertex_arrays, NULL, short_deck_2p_ginja_scene_05_opaque_mesh_sets, NULL)
};

GJS_OBJECT short_deck_2p_ginja_scene_object_05 = {
#include "assets/stg51D/short_deck_2p_ginja_scene_object_05.inc"
    short_deck_2p_ginja_scene_object_05_fields_0(&short_deck_2p_ginja_scene_05_model, NULL, NULL)
};

NJS_POINT3 short_deck_2p_ginja_scene_points_05[86] = {
ASSET_short_deck_2p_ginja_scene_points_05
};

Uint32 short_deck_2p_ginja_scene_unsigned_words_05[86] = {
ASSET_short_deck_2p_ginja_scene_unsigned_words_05
};

NJS_TEX short_deck_2p_ginja_scene_texcoords_05[102] = {
ASSET_short_deck_2p_ginja_scene_texcoords_05
};

GJS_ARRAY short_deck_2p_ginja_scene_06_vertex_arrays[4] = {
#include "assets/stg51D/short_deck_2p_ginja_scene_06_vertex_arrays.inc"
    { short_deck_2p_ginja_scene_06_vertex_arrays_fields_0(short_deck_2p_ginja_scene_points_05) },
    { short_deck_2p_ginja_scene_06_vertex_arrays_fields_1(short_deck_2p_ginja_scene_unsigned_words_05) },
    { short_deck_2p_ginja_scene_06_vertex_arrays_fields_2(short_deck_2p_ginja_scene_texcoords_05) },
    { short_deck_2p_ginja_scene_06_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_11[10] = {
ASSET_short_deck_2p_ginja_scene_ginja_materials_11
};

GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_12[1] = {
ASSET_short_deck_2p_ginja_scene_ginja_materials_12
};

GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_13[1] = {
ASSET_short_deck_2p_ginja_scene_ginja_materials_13
};

GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_14[1] = {
ASSET_short_deck_2p_ginja_scene_ginja_materials_14
};

GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_15[1] = {
ASSET_short_deck_2p_ginja_scene_ginja_materials_15
};

Uint8 short_deck_2p_ginja_scene_06_opaque_mesh_sets_display_list[128] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_ginja_scene_06_opaque_mesh_sets_display_list
};

Uint8 short_deck_2p_ginja_scene_06_opaque_mesh_sets_display_list_01[96] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_ginja_scene_06_opaque_mesh_sets_display_list_01
};

Uint8 short_deck_2p_ginja_scene_06_opaque_mesh_sets_display_list_02[64] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_ginja_scene_06_opaque_mesh_sets_display_list_02
};

Uint8 short_deck_2p_ginja_scene_06_opaque_mesh_sets_display_list_03[64] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_ginja_scene_06_opaque_mesh_sets_display_list_03
};

Uint8 short_deck_2p_ginja_scene_06_opaque_mesh_sets_display_list_04[128] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_ginja_scene_06_opaque_mesh_sets_display_list_04
};

GJS_MESHSET short_deck_2p_ginja_scene_06_opaque_mesh_sets[5] = {
#include "assets/stg51D/short_deck_2p_ginja_scene_06_opaque_mesh_sets.inc"
    { short_deck_2p_ginja_scene_06_opaque_mesh_sets_fields_0(short_deck_2p_ginja_scene_ginja_materials_11, short_deck_2p_ginja_scene_06_opaque_mesh_sets_display_list) },
    { short_deck_2p_ginja_scene_06_opaque_mesh_sets_fields_1(short_deck_2p_ginja_scene_ginja_materials_12, short_deck_2p_ginja_scene_06_opaque_mesh_sets_display_list_01) },
    { short_deck_2p_ginja_scene_06_opaque_mesh_sets_fields_2(short_deck_2p_ginja_scene_ginja_materials_13, short_deck_2p_ginja_scene_06_opaque_mesh_sets_display_list_02) },
    { short_deck_2p_ginja_scene_06_opaque_mesh_sets_fields_3(short_deck_2p_ginja_scene_ginja_materials_14, short_deck_2p_ginja_scene_06_opaque_mesh_sets_display_list_03) },
    { short_deck_2p_ginja_scene_06_opaque_mesh_sets_fields_4(short_deck_2p_ginja_scene_ginja_materials_15, short_deck_2p_ginja_scene_06_opaque_mesh_sets_display_list_04) },
};

GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_16[10] = {
ASSET_short_deck_2p_ginja_scene_ginja_materials_16
};

GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_17[1] = {
ASSET_short_deck_2p_ginja_scene_ginja_materials_17
};

Uint8 short_deck_2p_ginja_scene_06_transparent_mesh_sets_display_list[32] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_ginja_scene_06_transparent_mesh_sets_display_list
};

Uint8 short_deck_2p_ginja_scene_06_transparent_mesh_sets_display_list_01[32] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_ginja_scene_06_transparent_mesh_sets_display_list_01
};

GJS_MESHSET short_deck_2p_ginja_scene_06_transparent_mesh_sets[2] = {
#include "assets/stg51D/deck_2p_ginja_scene_06_transparent_mesh_sets.inc"
    { deck_2p_ginja_scene_06_transparent_mesh_sets_fields_0(short_deck_2p_ginja_scene_ginja_materials_16, short_deck_2p_ginja_scene_06_transparent_mesh_sets_display_list) },
    { deck_2p_ginja_scene_06_transparent_mesh_sets_fields_1(short_deck_2p_ginja_scene_ginja_materials_17, short_deck_2p_ginja_scene_06_transparent_mesh_sets_display_list_01) },
};

GJS_MODEL short_deck_2p_ginja_scene_model_01 = {
#include "assets/stg51D/short_deck_2p_ginja_scene_model_01.inc"
    short_deck_2p_ginja_scene_model_01_fields_0(short_deck_2p_ginja_scene_06_vertex_arrays, NULL, short_deck_2p_ginja_scene_06_opaque_mesh_sets, short_deck_2p_ginja_scene_06_transparent_mesh_sets)
};

GJS_OBJECT short_deck_2p_ginja_scene_object_06 = {
#include "assets/stg51D/short_deck_2p_ginja_scene_object_06.inc"
    short_deck_2p_ginja_scene_object_06_fields_0(&short_deck_2p_ginja_scene_model_01, NULL, NULL)
};

NJS_POINT3 short_deck_2p_ginja_scene_points_06[7] = {
ASSET_short_deck_2p_ginja_scene_points_06
};

Uint32 short_deck_2p_ginja_scene_unsigned_words_06[7] = {
ASSET_short_deck_2p_ginja_scene_unsigned_words_06
};

NJS_TEX short_deck_2p_ginja_scene_texcoords_06[11] = {
ASSET_short_deck_2p_ginja_scene_texcoords_06
};

GJS_ARRAY short_deck_2p_ginja_scene_07_vertex_arrays[4] = {
#include "assets/stg51D/short_deck_2p_ginja_scene_07_vertex_arrays.inc"
    { short_deck_2p_ginja_scene_07_vertex_arrays_fields_0(short_deck_2p_ginja_scene_points_06) },
    { short_deck_2p_ginja_scene_07_vertex_arrays_fields_1(short_deck_2p_ginja_scene_unsigned_words_06) },
    { short_deck_2p_ginja_scene_07_vertex_arrays_fields_2(short_deck_2p_ginja_scene_texcoords_06) },
    { short_deck_2p_ginja_scene_07_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_18[10] = {
ASSET_short_deck_2p_ginja_scene_ginja_materials_18
};

GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_19[1] = {
ASSET_short_deck_2p_ginja_scene_ginja_materials_19
};

Uint8 short_deck_2p_ginja_scene_07_opaque_mesh_sets_display_list[32] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_ginja_scene_07_opaque_mesh_sets_display_list
};

Uint8 short_deck_2p_ginja_scene_07_opaque_mesh_sets_display_list_01[32] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_ginja_scene_07_opaque_mesh_sets_display_list_01
};

GJS_MESHSET short_deck_2p_ginja_scene_07_opaque_mesh_sets[2] = {
#include "assets/stg51D/short_deck_2p_ginja_scene_07_opaque_mesh_sets.inc"
    { short_deck_2p_ginja_scene_07_opaque_mesh_sets_fields_0(short_deck_2p_ginja_scene_ginja_materials_18, short_deck_2p_ginja_scene_07_opaque_mesh_sets_display_list) },
    { short_deck_2p_ginja_scene_07_opaque_mesh_sets_fields_1(short_deck_2p_ginja_scene_ginja_materials_19, short_deck_2p_ginja_scene_07_opaque_mesh_sets_display_list_01) },
};

GJS_MODEL short_deck_2p_ginja_scene_model_02 = {
#include "assets/stg51D/short_deck_2p_ginja_scene_model_02.inc"
    short_deck_2p_ginja_scene_model_02_fields_0(short_deck_2p_ginja_scene_07_vertex_arrays, NULL, short_deck_2p_ginja_scene_07_opaque_mesh_sets, NULL)
};

GJS_OBJECT short_deck_2p_ginja_scene_object_07 = {
#include "assets/stg51D/short_deck_2p_ginja_scene_object_07.inc"
    short_deck_2p_ginja_scene_object_07_fields_0(&short_deck_2p_ginja_scene_model_02, NULL, NULL)
};

NJS_POINT3 short_deck_2p_ginja_scene_points_07[32] = {
ASSET_short_deck_2p_ginja_scene_points_07
};

Uint32 short_deck_2p_ginja_scene_unsigned_words_07[32] = {
ASSET_short_deck_2p_ginja_scene_unsigned_words_07
};

NJS_TEX short_deck_2p_ginja_scene_texcoords_07[50] = {
ASSET_short_deck_2p_ginja_scene_texcoords_07
};

GJS_ARRAY short_deck_2p_ginja_scene_08_vertex_arrays[4] = {
#include "assets/stg51D/short_deck_2p_ginja_scene_08_vertex_arrays.inc"
    { short_deck_2p_ginja_scene_08_vertex_arrays_fields_0(short_deck_2p_ginja_scene_points_07) },
    { short_deck_2p_ginja_scene_08_vertex_arrays_fields_1(short_deck_2p_ginja_scene_unsigned_words_07) },
    { short_deck_2p_ginja_scene_08_vertex_arrays_fields_2(short_deck_2p_ginja_scene_texcoords_07) },
    { short_deck_2p_ginja_scene_08_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_20[10] = {
ASSET_short_deck_2p_ginja_scene_ginja_materials_20
};

GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_21[1] = {
ASSET_short_deck_2p_ginja_scene_ginja_materials_21
};

GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_22[1] = {
ASSET_short_deck_2p_ginja_scene_ginja_materials_22
};

Uint8 short_deck_2p_ginja_scene_08_opaque_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_ginja_scene_08_opaque_mesh_sets_display_list
};

Uint8 short_deck_2p_ginja_scene_08_opaque_mesh_sets_display_list_01[64] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_ginja_scene_08_opaque_mesh_sets_display_list_01
};

Uint8 short_deck_2p_ginja_scene_08_opaque_mesh_sets_display_list_02[96] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_ginja_scene_08_opaque_mesh_sets_display_list_02
};

GJS_MESHSET short_deck_2p_ginja_scene_08_opaque_mesh_sets[3] = {
#include "assets/stg51D/short_deck_2p_ginja_scene_08_opaque_mesh_sets.inc"
    { short_deck_2p_ginja_scene_08_opaque_mesh_sets_fields_0(short_deck_2p_ginja_scene_ginja_materials_20, short_deck_2p_ginja_scene_08_opaque_mesh_sets_display_list) },
    { short_deck_2p_ginja_scene_08_opaque_mesh_sets_fields_1(short_deck_2p_ginja_scene_ginja_materials_21, short_deck_2p_ginja_scene_08_opaque_mesh_sets_display_list_01) },
    { short_deck_2p_ginja_scene_08_opaque_mesh_sets_fields_2(short_deck_2p_ginja_scene_ginja_materials_22, short_deck_2p_ginja_scene_08_opaque_mesh_sets_display_list_02) },
};

GJS_MODEL short_deck_2p_ginja_scene_08_model = {
#include "assets/stg51D/short_deck_2p_ginja_scene_08_model.inc"
    short_deck_2p_ginja_scene_08_model_fields_0(short_deck_2p_ginja_scene_08_vertex_arrays, NULL, short_deck_2p_ginja_scene_08_opaque_mesh_sets, NULL)
};

GJS_OBJECT short_deck_2p_ginja_scene_object_08 = {
#include "assets/stg51D/short_deck_2p_ginja_scene_object_08.inc"
    short_deck_2p_ginja_scene_object_08_fields_0(&short_deck_2p_ginja_scene_08_model, NULL, NULL)
};

NJS_POINT3 short_deck_2p_ginja_scene_points_08[56] = {
ASSET_short_deck_2p_ginja_scene_points_08
};

Uint32 short_deck_2p_ginja_scene_unsigned_words_08[56] = {
ASSET_short_deck_2p_ginja_scene_unsigned_words_08
};

NJS_TEX short_deck_2p_ginja_scene_texcoords_08[120] = {
ASSET_short_deck_2p_ginja_scene_texcoords_08
};

GJS_ARRAY short_deck_2p_ginja_scene_09_vertex_arrays[4] = {
#include "assets/stg51D/short_deck_2p_ginja_scene_09_vertex_arrays.inc"
    { short_deck_2p_ginja_scene_09_vertex_arrays_fields_0(short_deck_2p_ginja_scene_points_08) },
    { short_deck_2p_ginja_scene_09_vertex_arrays_fields_1(short_deck_2p_ginja_scene_unsigned_words_08) },
    { short_deck_2p_ginja_scene_09_vertex_arrays_fields_2(short_deck_2p_ginja_scene_texcoords_08) },
    { short_deck_2p_ginja_scene_09_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_23[10] = {
ASSET_short_deck_2p_ginja_scene_ginja_materials_23
};

Uint8 short_deck_2p_ginja_scene_09_opaque_mesh_sets_display_list[512] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_ginja_scene_09_opaque_mesh_sets_display_list
};

GJS_MESHSET short_deck_2p_ginja_scene_09_opaque_mesh_sets[1] = {
#include "assets/stg51D/short_deck_2p_ginja_scene_09_opaque_mesh_sets.inc"
    { short_deck_2p_ginja_scene_09_opaque_mesh_sets_fields_0(short_deck_2p_ginja_scene_ginja_materials_23, short_deck_2p_ginja_scene_09_opaque_mesh_sets_display_list) },
};

GJS_MODEL short_deck_2p_ginja_scene_09_model = {
#include "assets/stg51D/short_deck_2p_ginja_scene_09_model.inc"
    short_deck_2p_ginja_scene_09_model_fields_0(short_deck_2p_ginja_scene_09_vertex_arrays, NULL, short_deck_2p_ginja_scene_09_opaque_mesh_sets, NULL)
};

GJS_OBJECT short_deck_2p_ginja_scene_object_09 = {
#include "assets/stg51D/short_deck_2p_ginja_scene_object_09.inc"
    short_deck_2p_ginja_scene_object_09_fields_0(&short_deck_2p_ginja_scene_09_model, NULL, NULL)
};

NJS_POINT3 short_deck_2p_ginja_scene_points_09[52] = {
ASSET_short_deck_2p_ginja_scene_points_09
};

Uint32 short_deck_2p_ginja_scene_unsigned_words_09[52] = {
ASSET_short_deck_2p_ginja_scene_unsigned_words_09
};

NJS_TEX short_deck_2p_ginja_scene_texcoords_09[70] = {
ASSET_short_deck_2p_ginja_scene_texcoords_09
};

GJS_ARRAY short_deck_2p_ginja_scene_10_vertex_arrays[4] = {
#include "assets/stg51D/short_deck_2p_ginja_scene_10_vertex_arrays.inc"
    { short_deck_2p_ginja_scene_10_vertex_arrays_fields_0(short_deck_2p_ginja_scene_points_09) },
    { short_deck_2p_ginja_scene_10_vertex_arrays_fields_1(short_deck_2p_ginja_scene_unsigned_words_09) },
    { short_deck_2p_ginja_scene_10_vertex_arrays_fields_2(short_deck_2p_ginja_scene_texcoords_09) },
    { short_deck_2p_ginja_scene_10_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_24[10] = {
ASSET_short_deck_2p_ginja_scene_ginja_materials_24
};

GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_25[1] = {
ASSET_short_deck_2p_ginja_scene_ginja_materials_25
};

GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_26[1] = {
ASSET_short_deck_2p_ginja_scene_ginja_materials_26
};

GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_27[1] = {
ASSET_short_deck_2p_ginja_scene_ginja_materials_27
};

GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_28[1] = {
ASSET_short_deck_2p_ginja_scene_ginja_materials_28
};

Uint8 short_deck_2p_ginja_scene_10_opaque_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_ginja_scene_10_opaque_mesh_sets_display_list
};

Uint8 short_deck_2p_ginja_scene_10_opaque_mesh_sets_display_list_01[64] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_ginja_scene_10_opaque_mesh_sets_display_list_01
};

Uint8 short_deck_2p_ginja_scene_10_opaque_mesh_sets_display_list_02[96] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_ginja_scene_10_opaque_mesh_sets_display_list_02
};

Uint8 short_deck_2p_ginja_scene_10_opaque_mesh_sets_display_list_03[64] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_ginja_scene_10_opaque_mesh_sets_display_list_03
};

Uint8 short_deck_2p_ginja_scene_10_opaque_mesh_sets_display_list_04[64] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_ginja_scene_10_opaque_mesh_sets_display_list_04
};

GJS_MESHSET short_deck_2p_ginja_scene_10_opaque_mesh_sets[5] = {
#include "assets/stg51D/short_deck_2p_ginja_scene_10_opaque_mesh_sets.inc"
    { short_deck_2p_ginja_scene_10_opaque_mesh_sets_fields_0(short_deck_2p_ginja_scene_ginja_materials_24, short_deck_2p_ginja_scene_10_opaque_mesh_sets_display_list) },
    { short_deck_2p_ginja_scene_10_opaque_mesh_sets_fields_1(short_deck_2p_ginja_scene_ginja_materials_25, short_deck_2p_ginja_scene_10_opaque_mesh_sets_display_list_01) },
    { short_deck_2p_ginja_scene_10_opaque_mesh_sets_fields_2(short_deck_2p_ginja_scene_ginja_materials_26, short_deck_2p_ginja_scene_10_opaque_mesh_sets_display_list_02) },
    { short_deck_2p_ginja_scene_10_opaque_mesh_sets_fields_3(short_deck_2p_ginja_scene_ginja_materials_27, short_deck_2p_ginja_scene_10_opaque_mesh_sets_display_list_03) },
    { short_deck_2p_ginja_scene_10_opaque_mesh_sets_fields_4(short_deck_2p_ginja_scene_ginja_materials_28, short_deck_2p_ginja_scene_10_opaque_mesh_sets_display_list_04) },
};

GJS_MODEL short_deck_2p_ginja_scene_model_03 = {
#include "assets/stg51D/short_deck_2p_ginja_scene_model_03.inc"
    short_deck_2p_ginja_scene_model_03_fields_0(short_deck_2p_ginja_scene_10_vertex_arrays, NULL, short_deck_2p_ginja_scene_10_opaque_mesh_sets, NULL)
};

GJS_OBJECT short_deck_2p_ginja_scene_object_10 = {
#include "assets/stg51D/short_deck_2p_ginja_scene_object_10.inc"
    short_deck_2p_ginja_scene_object_10_fields_0(&short_deck_2p_ginja_scene_model_03, NULL, NULL)
};

NJS_POINT3 short_deck_2p_ginja_scene_points_10[8] = {
ASSET_short_deck_2p_ginja_scene_points_10
};

Uint32 short_deck_2p_ginja_scene_unsigned_words_10[8] = {
ASSET_short_deck_2p_ginja_scene_unsigned_words_10
};

NJS_TEX short_deck_2p_ginja_scene_texcoords_10[12] = {
ASSET_short_deck_2p_ginja_scene_texcoords_10
};

GJS_ARRAY short_deck_2p_ginja_scene_11_vertex_arrays[4] = {
#include "assets/stg51D/short_deck_2p_ginja_scene_11_vertex_arrays.inc"
    { short_deck_2p_ginja_scene_11_vertex_arrays_fields_0(short_deck_2p_ginja_scene_points_10) },
    { short_deck_2p_ginja_scene_11_vertex_arrays_fields_1(short_deck_2p_ginja_scene_unsigned_words_10) },
    { short_deck_2p_ginja_scene_11_vertex_arrays_fields_2(short_deck_2p_ginja_scene_texcoords_10) },
    { short_deck_2p_ginja_scene_11_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_29[10] = {
ASSET_short_deck_2p_ginja_scene_ginja_materials_29
};

GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_30[1] = {
ASSET_short_deck_2p_ginja_scene_ginja_materials_30
};

GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_31[1] = {
ASSET_short_deck_2p_ginja_scene_ginja_materials_31
};

Uint8 short_deck_2p_ginja_scene_11_transparent_mesh_sets_display_list[32] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_ginja_scene_11_transparent_mesh_sets_display_list
};

Uint8 short_deck_2p_ginja_scene_11_transparent_mesh_sets_display_list_01[32] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_ginja_scene_11_transparent_mesh_sets_display_list_01
};

Uint8 short_deck_2p_ginja_scene_11_transparent_mesh_sets_display_list_02[32] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_ginja_scene_11_transparent_mesh_sets_display_list_02
};

GJS_MESHSET short_deck_2p_ginja_scene_11_transparent_mesh_sets[3] = {
#include "assets/stg51D/deck_2p_ginja_scene_11_transparent_mesh_sets.inc"
    { deck_2p_ginja_scene_11_transparent_mesh_sets_fields_0(short_deck_2p_ginja_scene_ginja_materials_29, short_deck_2p_ginja_scene_11_transparent_mesh_sets_display_list) },
    { deck_2p_ginja_scene_11_transparent_mesh_sets_fields_1(short_deck_2p_ginja_scene_ginja_materials_30, short_deck_2p_ginja_scene_11_transparent_mesh_sets_display_list_01) },
    { deck_2p_ginja_scene_11_transparent_mesh_sets_fields_2(short_deck_2p_ginja_scene_ginja_materials_31, short_deck_2p_ginja_scene_11_transparent_mesh_sets_display_list_02) },
};

GJS_MODEL short_deck_2p_ginja_scene_11_model = {
#include "assets/stg51D/short_deck_2p_ginja_scene_11_model.inc"
    short_deck_2p_ginja_scene_11_model_fields_0(short_deck_2p_ginja_scene_11_vertex_arrays, NULL, NULL, short_deck_2p_ginja_scene_11_transparent_mesh_sets)
};

GJS_OBJECT short_deck_2p_ginja_scene_object_11 = {
#include "assets/stg51D/short_deck_2p_ginja_scene_object_11.inc"
    short_deck_2p_ginja_scene_object_11_fields_0(&short_deck_2p_ginja_scene_11_model, NULL, NULL)
};

NJS_POINT3 short_deck_2p_ginja_scene_points_11[174] = {
ASSET_short_deck_2p_ginja_scene_points_11
};

Uint32 short_deck_2p_ginja_scene_unsigned_words_11[174] = {
ASSET_short_deck_2p_ginja_scene_unsigned_words_11
};

NJS_TEX short_deck_2p_ginja_scene_texcoords_11[302] = {
ASSET_short_deck_2p_ginja_scene_texcoords_11
};

GJS_ARRAY short_deck_2p_ginja_scene_12_vertex_arrays[4] = {
#include "assets/stg51D/short_deck_2p_ginja_scene_12_vertex_arrays.inc"
    { short_deck_2p_ginja_scene_12_vertex_arrays_fields_0(short_deck_2p_ginja_scene_points_11) },
    { short_deck_2p_ginja_scene_12_vertex_arrays_fields_1(short_deck_2p_ginja_scene_unsigned_words_11) },
    { short_deck_2p_ginja_scene_12_vertex_arrays_fields_2(short_deck_2p_ginja_scene_texcoords_11) },
    { short_deck_2p_ginja_scene_12_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_32[10] = {
ASSET_short_deck_2p_ginja_scene_ginja_materials_32
};

GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_33[1] = {
ASSET_short_deck_2p_ginja_scene_ginja_materials_33
};

GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_34[1] = {
ASSET_short_deck_2p_ginja_scene_ginja_materials_34
};

GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_35[1] = {
ASSET_short_deck_2p_ginja_scene_ginja_materials_35
};

GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_36[1] = {
ASSET_short_deck_2p_ginja_scene_ginja_materials_36
};

GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_37[1] = {
ASSET_short_deck_2p_ginja_scene_ginja_materials_37
};

GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_38[1] = {
ASSET_short_deck_2p_ginja_scene_ginja_materials_38
};

GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_39[1] = {
ASSET_short_deck_2p_ginja_scene_ginja_materials_39
};

GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_40[2] = {
ASSET_short_deck_2p_ginja_scene_ginja_materials_40
};

Uint8 short_deck_2p_ginja_scene_12_opaque_mesh_sets_display_list[320] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_ginja_scene_12_opaque_mesh_sets_display_list
};

Uint8 short_deck_2p_ginja_scene_12_opaque_mesh_sets_display_list_01[64] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_ginja_scene_12_opaque_mesh_sets_display_list_01
};

Uint8 short_deck_2p_ginja_scene_12_opaque_mesh_sets_display_list_02[64] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_ginja_scene_12_opaque_mesh_sets_display_list_02
};

Uint8 short_deck_2p_ginja_scene_12_opaque_mesh_sets_display_list_03[64] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_ginja_scene_12_opaque_mesh_sets_display_list_03
};

Uint8 short_deck_2p_ginja_scene_12_opaque_mesh_sets_display_list_04[32] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_ginja_scene_12_opaque_mesh_sets_display_list_04
};

Uint8 short_deck_2p_ginja_scene_12_opaque_mesh_sets_display_list_05[128] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_ginja_scene_12_opaque_mesh_sets_display_list_05
};

Uint8 short_deck_2p_ginja_scene_12_opaque_mesh_sets_display_list_06[256] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_ginja_scene_12_opaque_mesh_sets_display_list_06
};

Uint8 short_deck_2p_ginja_scene_12_opaque_mesh_sets_display_list_07[96] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_ginja_scene_12_opaque_mesh_sets_display_list_07
};

Uint8 short_deck_2p_ginja_scene_12_opaque_mesh_sets_display_list_08[256] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_ginja_scene_12_opaque_mesh_sets_display_list_08
};

Uint8 short_deck_2p_ginja_scene_12_opaque_mesh_sets_display_list_09[128] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_ginja_scene_12_opaque_mesh_sets_display_list_09
};

GJS_MESHSET short_deck_2p_ginja_scene_12_opaque_mesh_sets[10] = {
#include "assets/stg51D/short_deck_2p_ginja_scene_12_opaque_mesh_sets.inc"
    { short_deck_2p_ginja_scene_12_opaque_mesh_sets_fields_0(short_deck_2p_ginja_scene_ginja_materials_32, short_deck_2p_ginja_scene_12_opaque_mesh_sets_display_list) },
    { short_deck_2p_ginja_scene_12_opaque_mesh_sets_fields_1(short_deck_2p_ginja_scene_ginja_materials_33, short_deck_2p_ginja_scene_12_opaque_mesh_sets_display_list_01) },
    { short_deck_2p_ginja_scene_12_opaque_mesh_sets_fields_2(short_deck_2p_ginja_scene_ginja_materials_34, short_deck_2p_ginja_scene_12_opaque_mesh_sets_display_list_02) },
    { short_deck_2p_ginja_scene_12_opaque_mesh_sets_fields_3(short_deck_2p_ginja_scene_ginja_materials_35, short_deck_2p_ginja_scene_12_opaque_mesh_sets_display_list_03) },
    { short_deck_2p_ginja_scene_12_opaque_mesh_sets_fields_4(short_deck_2p_ginja_scene_ginja_materials_36, short_deck_2p_ginja_scene_12_opaque_mesh_sets_display_list_04) },
    { short_deck_2p_ginja_scene_12_opaque_mesh_sets_fields_5(short_deck_2p_ginja_scene_ginja_materials_37, short_deck_2p_ginja_scene_12_opaque_mesh_sets_display_list_05) },
    { short_deck_2p_ginja_scene_12_opaque_mesh_sets_fields_6(short_deck_2p_ginja_scene_ginja_materials_38, short_deck_2p_ginja_scene_12_opaque_mesh_sets_display_list_06) },
    { short_deck_2p_ginja_scene_12_opaque_mesh_sets_fields_7(short_deck_2p_ginja_scene_ginja_materials_39, short_deck_2p_ginja_scene_12_opaque_mesh_sets_display_list_07) },
    { short_deck_2p_ginja_scene_12_opaque_mesh_sets_fields_8(short_deck_2p_ginja_scene_ginja_materials_40, short_deck_2p_ginja_scene_12_opaque_mesh_sets_display_list_08) },
    { short_deck_2p_ginja_scene_12_opaque_mesh_sets_fields_9(NULL, short_deck_2p_ginja_scene_12_opaque_mesh_sets_display_list_09) },
};

GJS_MODEL short_deck_2p_ginja_scene_model_04 = {
#include "assets/stg51D/short_deck_2p_ginja_scene_model_04.inc"
    short_deck_2p_ginja_scene_model_04_fields_0(short_deck_2p_ginja_scene_12_vertex_arrays, NULL, short_deck_2p_ginja_scene_12_opaque_mesh_sets, NULL)
};

GJS_OBJECT short_deck_2p_ginja_scene_object_12 = {
#include "assets/stg51D/short_deck_2p_ginja_scene_object_12.inc"
    short_deck_2p_ginja_scene_object_12_fields_0(&short_deck_2p_ginja_scene_model_04, NULL, NULL)
};

NJS_POINT3 short_deck_2p_ginja_scene_points_12[17] = {
ASSET_short_deck_2p_ginja_scene_points_12
};

Uint32 short_deck_2p_ginja_scene_unsigned_words_12[17] = {
ASSET_short_deck_2p_ginja_scene_unsigned_words_12
};

NJS_TEX short_deck_2p_ginja_scene_texcoords_12[42] = {
ASSET_short_deck_2p_ginja_scene_texcoords_12
};

GJS_ARRAY short_deck_2p_ginja_scene_13_vertex_arrays[4] = {
#include "assets/stg51D/short_deck_2p_ginja_scene_13_vertex_arrays.inc"
    { short_deck_2p_ginja_scene_13_vertex_arrays_fields_0(short_deck_2p_ginja_scene_points_12) },
    { short_deck_2p_ginja_scene_13_vertex_arrays_fields_1(short_deck_2p_ginja_scene_unsigned_words_12) },
    { short_deck_2p_ginja_scene_13_vertex_arrays_fields_2(short_deck_2p_ginja_scene_texcoords_12) },
    { short_deck_2p_ginja_scene_13_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_41[10] = {
ASSET_short_deck_2p_ginja_scene_ginja_materials_41
};

GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_42[1] = {
ASSET_short_deck_2p_ginja_scene_ginja_materials_42
};

Uint8 short_deck_2p_ginja_scene_13_opaque_mesh_sets_display_list[32] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_ginja_scene_13_opaque_mesh_sets_display_list
};

Uint8 short_deck_2p_ginja_scene_13_opaque_mesh_sets_display_list_01[64] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_ginja_scene_13_opaque_mesh_sets_display_list_01
};

Uint8 short_deck_2p_ginja_scene_13_opaque_mesh_sets_display_list_02[160] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_ginja_scene_13_opaque_mesh_sets_display_list_02
};

GJS_MESHSET short_deck_2p_ginja_scene_13_opaque_mesh_sets[3] = {
#include "assets/stg51D/short_deck_2p_ginja_scene_13_opaque_mesh_sets.inc"
    { short_deck_2p_ginja_scene_13_opaque_mesh_sets_fields_0(short_deck_2p_ginja_scene_ginja_materials_41, short_deck_2p_ginja_scene_13_opaque_mesh_sets_display_list) },
    { short_deck_2p_ginja_scene_13_opaque_mesh_sets_fields_1(short_deck_2p_ginja_scene_ginja_materials_42, short_deck_2p_ginja_scene_13_opaque_mesh_sets_display_list_01) },
    { short_deck_2p_ginja_scene_13_opaque_mesh_sets_fields_2(NULL, short_deck_2p_ginja_scene_13_opaque_mesh_sets_display_list_02) },
};

GJS_MODEL short_deck_2p_ginja_scene_model_05 = {
#include "assets/stg51D/short_deck_2p_ginja_scene_model_05.inc"
    short_deck_2p_ginja_scene_model_05_fields_0(short_deck_2p_ginja_scene_13_vertex_arrays, NULL, short_deck_2p_ginja_scene_13_opaque_mesh_sets, NULL)
};

GJS_OBJECT short_deck_2p_ginja_scene_object_13 = {
#include "assets/stg51D/short_deck_2p_ginja_scene_object_13.inc"
    short_deck_2p_ginja_scene_object_13_fields_0(&short_deck_2p_ginja_scene_model_05, NULL, NULL)
};

NJS_POINT3 short_deck_2p_ginja_scene_points_13[46] = {
ASSET_short_deck_2p_ginja_scene_points_13
};

Uint32 short_deck_2p_ginja_scene_unsigned_words_13[46] = {
ASSET_short_deck_2p_ginja_scene_unsigned_words_13
};

NJS_TEX short_deck_2p_ginja_scene_texcoords_13[68] = {
ASSET_short_deck_2p_ginja_scene_texcoords_13
};

GJS_ARRAY short_deck_2p_ginja_scene_14_vertex_arrays[4] = {
#include "assets/stg51D/short_deck_2p_ginja_scene_14_vertex_arrays.inc"
    { short_deck_2p_ginja_scene_14_vertex_arrays_fields_0(short_deck_2p_ginja_scene_points_13) },
    { short_deck_2p_ginja_scene_14_vertex_arrays_fields_1(short_deck_2p_ginja_scene_unsigned_words_13) },
    { short_deck_2p_ginja_scene_14_vertex_arrays_fields_2(short_deck_2p_ginja_scene_texcoords_13) },
    { short_deck_2p_ginja_scene_14_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_43[10] = {
ASSET_short_deck_2p_ginja_scene_ginja_materials_43
};

GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_44[1] = {
ASSET_short_deck_2p_ginja_scene_ginja_materials_44
};

GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_45[1] = {
ASSET_short_deck_2p_ginja_scene_ginja_materials_45
};

GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_46[1] = {
ASSET_short_deck_2p_ginja_scene_ginja_materials_46
};

GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_47[1] = {
ASSET_short_deck_2p_ginja_scene_ginja_materials_47
};

GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_48[1] = {
ASSET_short_deck_2p_ginja_scene_ginja_materials_48
};

GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_49[1] = {
ASSET_short_deck_2p_ginja_scene_ginja_materials_49
};

Uint8 short_deck_2p_ginja_scene_14_opaque_mesh_sets_display_list[32] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_ginja_scene_14_opaque_mesh_sets_display_list
};

Uint8 short_deck_2p_ginja_scene_14_opaque_mesh_sets_display_list_01[96] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_ginja_scene_14_opaque_mesh_sets_display_list_01
};

Uint8 short_deck_2p_ginja_scene_14_opaque_mesh_sets_display_list_02[96] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_ginja_scene_14_opaque_mesh_sets_display_list_02
};

Uint8 short_deck_2p_ginja_scene_14_opaque_mesh_sets_display_list_03[64] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_ginja_scene_14_opaque_mesh_sets_display_list_03
};

Uint8 short_deck_2p_ginja_scene_14_opaque_mesh_sets_display_list_04[64] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_ginja_scene_14_opaque_mesh_sets_display_list_04
};

Uint8 short_deck_2p_ginja_scene_14_opaque_mesh_sets_display_list_05[32] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_ginja_scene_14_opaque_mesh_sets_display_list_05
};

Uint8 short_deck_2p_ginja_scene_14_opaque_mesh_sets_display_list_06[64] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_ginja_scene_14_opaque_mesh_sets_display_list_06
};

Uint8 short_deck_2p_ginja_scene_14_opaque_mesh_sets_display_list_07[32] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_ginja_scene_14_opaque_mesh_sets_display_list_07
};

GJS_MESHSET short_deck_2p_ginja_scene_14_opaque_mesh_sets[8] = {
#include "assets/stg51D/short_deck_2p_ginja_scene_14_opaque_mesh_sets.inc"
    { short_deck_2p_ginja_scene_14_opaque_mesh_sets_fields_0(short_deck_2p_ginja_scene_ginja_materials_43, short_deck_2p_ginja_scene_14_opaque_mesh_sets_display_list) },
    { short_deck_2p_ginja_scene_14_opaque_mesh_sets_fields_1(short_deck_2p_ginja_scene_ginja_materials_44, short_deck_2p_ginja_scene_14_opaque_mesh_sets_display_list_01) },
    { short_deck_2p_ginja_scene_14_opaque_mesh_sets_fields_2(short_deck_2p_ginja_scene_ginja_materials_45, short_deck_2p_ginja_scene_14_opaque_mesh_sets_display_list_02) },
    { short_deck_2p_ginja_scene_14_opaque_mesh_sets_fields_3(short_deck_2p_ginja_scene_ginja_materials_46, short_deck_2p_ginja_scene_14_opaque_mesh_sets_display_list_03) },
    { short_deck_2p_ginja_scene_14_opaque_mesh_sets_fields_4(short_deck_2p_ginja_scene_ginja_materials_47, short_deck_2p_ginja_scene_14_opaque_mesh_sets_display_list_04) },
    { short_deck_2p_ginja_scene_14_opaque_mesh_sets_fields_5(NULL, short_deck_2p_ginja_scene_14_opaque_mesh_sets_display_list_05) },
    { short_deck_2p_ginja_scene_14_opaque_mesh_sets_fields_6(short_deck_2p_ginja_scene_ginja_materials_48, short_deck_2p_ginja_scene_14_opaque_mesh_sets_display_list_06) },
    { short_deck_2p_ginja_scene_14_opaque_mesh_sets_fields_7(short_deck_2p_ginja_scene_ginja_materials_49, short_deck_2p_ginja_scene_14_opaque_mesh_sets_display_list_07) },
};

GJS_MODEL short_deck_2p_ginja_scene_14_model = {
#include "assets/stg51D/short_deck_2p_ginja_scene_14_model.inc"
    short_deck_2p_ginja_scene_14_model_fields_0(short_deck_2p_ginja_scene_14_vertex_arrays, NULL, short_deck_2p_ginja_scene_14_opaque_mesh_sets, NULL)
};

GJS_OBJECT short_deck_2p_ginja_scene_object_14 = {
#include "assets/stg51D/short_deck_2p_ginja_scene_object_14.inc"
    short_deck_2p_ginja_scene_object_14_fields_0(&short_deck_2p_ginja_scene_14_model, NULL, NULL)
};

NJS_POINT3 short_deck_2p_ginja_scene_points_14[26] = {
ASSET_short_deck_2p_ginja_scene_points_14
};

Uint32 short_deck_2p_ginja_scene_unsigned_words_14[26] = {
ASSET_short_deck_2p_ginja_scene_unsigned_words_14
};

NJS_TEX short_deck_2p_ginja_scene_texcoords_14[48] = {
ASSET_short_deck_2p_ginja_scene_texcoords_14
};

GJS_ARRAY short_deck_2p_ginja_scene_15_vertex_arrays[4] = {
#include "assets/stg51D/short_deck_2p_ginja_scene_15_vertex_arrays.inc"
    { short_deck_2p_ginja_scene_15_vertex_arrays_fields_0(short_deck_2p_ginja_scene_points_14) },
    { short_deck_2p_ginja_scene_15_vertex_arrays_fields_1(short_deck_2p_ginja_scene_unsigned_words_14) },
    { short_deck_2p_ginja_scene_15_vertex_arrays_fields_2(short_deck_2p_ginja_scene_texcoords_14) },
    { short_deck_2p_ginja_scene_15_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_50[10] = {
ASSET_short_deck_2p_ginja_scene_ginja_materials_50
};

GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_51[1] = {
ASSET_short_deck_2p_ginja_scene_ginja_materials_51
};

GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_52[1] = {
ASSET_short_deck_2p_ginja_scene_ginja_materials_52
};

GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_53[1] = {
ASSET_short_deck_2p_ginja_scene_ginja_materials_53
};

Uint8 short_deck_2p_ginja_scene_15_opaque_mesh_sets_display_list[32] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_ginja_scene_15_opaque_mesh_sets_display_list
};

Uint8 short_deck_2p_ginja_scene_15_opaque_mesh_sets_display_list_01[96] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_ginja_scene_15_opaque_mesh_sets_display_list_01
};

Uint8 short_deck_2p_ginja_scene_15_opaque_mesh_sets_display_list_02[96] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_ginja_scene_15_opaque_mesh_sets_display_list_02
};

Uint8 short_deck_2p_ginja_scene_15_opaque_mesh_sets_display_list_03[64] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_ginja_scene_15_opaque_mesh_sets_display_list_03
};

GJS_MESHSET short_deck_2p_ginja_scene_15_opaque_mesh_sets[4] = {
#include "assets/stg51D/short_deck_2p_ginja_scene_15_opaque_mesh_sets.inc"
    { short_deck_2p_ginja_scene_15_opaque_mesh_sets_fields_0(short_deck_2p_ginja_scene_ginja_materials_50, short_deck_2p_ginja_scene_15_opaque_mesh_sets_display_list) },
    { short_deck_2p_ginja_scene_15_opaque_mesh_sets_fields_1(short_deck_2p_ginja_scene_ginja_materials_51, short_deck_2p_ginja_scene_15_opaque_mesh_sets_display_list_01) },
    { short_deck_2p_ginja_scene_15_opaque_mesh_sets_fields_2(short_deck_2p_ginja_scene_ginja_materials_52, short_deck_2p_ginja_scene_15_opaque_mesh_sets_display_list_02) },
    { short_deck_2p_ginja_scene_15_opaque_mesh_sets_fields_3(short_deck_2p_ginja_scene_ginja_materials_53, short_deck_2p_ginja_scene_15_opaque_mesh_sets_display_list_03) },
};

GJS_MODEL short_deck_2p_ginja_scene_model_06 = {
#include "assets/stg51D/short_deck_2p_ginja_scene_model_06.inc"
    short_deck_2p_ginja_scene_model_06_fields_0(short_deck_2p_ginja_scene_15_vertex_arrays, NULL, short_deck_2p_ginja_scene_15_opaque_mesh_sets, NULL)
};

GJS_OBJECT short_deck_2p_ginja_scene_object_15 = {
#include "assets/stg51D/short_deck_2p_ginja_scene_object_15.inc"
    short_deck_2p_ginja_scene_object_15_fields_0(&short_deck_2p_ginja_scene_model_06, NULL, NULL)
};

NJS_POINT3 short_deck_2p_ginja_scene_points_15[16] = {
ASSET_short_deck_2p_ginja_scene_points_15
};

Uint32 short_deck_2p_ginja_scene_unsigned_words_15[16] = {
ASSET_short_deck_2p_ginja_scene_unsigned_words_15
};

NJS_TEX short_deck_2p_ginja_scene_texcoords_15[22] = {
ASSET_short_deck_2p_ginja_scene_texcoords_15
};

GJS_ARRAY short_deck_2p_ginja_scene_16_vertex_arrays[4] = {
#include "assets/stg51D/short_deck_2p_ginja_scene_16_vertex_arrays.inc"
    { short_deck_2p_ginja_scene_16_vertex_arrays_fields_0(short_deck_2p_ginja_scene_points_15) },
    { short_deck_2p_ginja_scene_16_vertex_arrays_fields_1(short_deck_2p_ginja_scene_unsigned_words_15) },
    { short_deck_2p_ginja_scene_16_vertex_arrays_fields_2(short_deck_2p_ginja_scene_texcoords_15) },
    { short_deck_2p_ginja_scene_16_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_54[10] = {
ASSET_short_deck_2p_ginja_scene_ginja_materials_54
};

GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_55[1] = {
ASSET_short_deck_2p_ginja_scene_ginja_materials_55
};

Uint8 short_deck_2p_ginja_scene_16_opaque_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_ginja_scene_16_opaque_mesh_sets_display_list
};

Uint8 short_deck_2p_ginja_scene_16_opaque_mesh_sets_display_list_01[64] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_ginja_scene_16_opaque_mesh_sets_display_list_01
};

GJS_MESHSET short_deck_2p_ginja_scene_16_opaque_mesh_sets[2] = {
#include "assets/stg51D/short_deck_2p_ginja_scene_16_opaque_mesh_sets.inc"
    { short_deck_2p_ginja_scene_16_opaque_mesh_sets_fields_0(short_deck_2p_ginja_scene_ginja_materials_54, short_deck_2p_ginja_scene_16_opaque_mesh_sets_display_list) },
    { short_deck_2p_ginja_scene_16_opaque_mesh_sets_fields_1(short_deck_2p_ginja_scene_ginja_materials_55, short_deck_2p_ginja_scene_16_opaque_mesh_sets_display_list_01) },
};

GJS_MODEL short_deck_2p_ginja_scene_model_07 = {
#include "assets/stg51D/short_deck_2p_ginja_scene_model_07.inc"
    short_deck_2p_ginja_scene_model_07_fields_0(short_deck_2p_ginja_scene_16_vertex_arrays, NULL, short_deck_2p_ginja_scene_16_opaque_mesh_sets, NULL)
};

GJS_OBJECT short_deck_2p_ginja_scene_object_16 = {
#include "assets/stg51D/short_deck_2p_ginja_scene_object_16.inc"
    short_deck_2p_ginja_scene_object_16_fields_0(&short_deck_2p_ginja_scene_model_07, NULL, NULL)
};

NJS_POINT3 short_deck_2p_ginja_scene_points_16[12] = {
ASSET_short_deck_2p_ginja_scene_points_16
};

Uint32 short_deck_2p_ginja_scene_unsigned_words_16[12] = {
ASSET_short_deck_2p_ginja_scene_unsigned_words_16
};

NJS_TEX short_deck_2p_ginja_scene_texcoords_16[12] = {
ASSET_short_deck_2p_ginja_scene_texcoords_16
};

GJS_ARRAY short_deck_2p_ginja_scene_17_vertex_arrays[4] = {
#include "assets/stg51D/short_deck_2p_ginja_scene_17_vertex_arrays.inc"
    { short_deck_2p_ginja_scene_17_vertex_arrays_fields_0(short_deck_2p_ginja_scene_points_16) },
    { short_deck_2p_ginja_scene_17_vertex_arrays_fields_1(short_deck_2p_ginja_scene_unsigned_words_16) },
    { short_deck_2p_ginja_scene_17_vertex_arrays_fields_2(short_deck_2p_ginja_scene_texcoords_16) },
    { short_deck_2p_ginja_scene_17_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_56[10] = {
ASSET_short_deck_2p_ginja_scene_ginja_materials_56
};

Uint8 short_deck_2p_ginja_scene_17_opaque_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_ginja_scene_17_opaque_mesh_sets_display_list
};

GJS_MESHSET short_deck_2p_ginja_scene_17_opaque_mesh_sets[1] = {
#include "assets/stg51D/short_deck_2p_ginja_scene_17_opaque_mesh_sets.inc"
    { short_deck_2p_ginja_scene_17_opaque_mesh_sets_fields_0(short_deck_2p_ginja_scene_ginja_materials_56, short_deck_2p_ginja_scene_17_opaque_mesh_sets_display_list) },
};

GJS_MODEL short_deck_2p_ginja_scene_17_model = {
#include "assets/stg51D/short_deck_2p_ginja_scene_17_model.inc"
    short_deck_2p_ginja_scene_17_model_fields_0(short_deck_2p_ginja_scene_17_vertex_arrays, NULL, short_deck_2p_ginja_scene_17_opaque_mesh_sets, NULL)
};

GJS_OBJECT short_deck_2p_ginja_scene_object_17 = {
#include "assets/stg51D/short_deck_2p_ginja_scene_object_17.inc"
    short_deck_2p_ginja_scene_object_17_fields_0(&short_deck_2p_ginja_scene_17_model, NULL, NULL)
};

NJS_POINT3 short_deck_2p_ginja_scene_points_17[23] = {
ASSET_short_deck_2p_ginja_scene_points_17
};

Uint32 short_deck_2p_ginja_scene_unsigned_words_17[23] = {
ASSET_short_deck_2p_ginja_scene_unsigned_words_17
};

NJS_TEX short_deck_2p_ginja_scene_texcoords_17[35] = {
ASSET_short_deck_2p_ginja_scene_texcoords_17
};

GJS_ARRAY short_deck_2p_ginja_scene_18_vertex_arrays[4] = {
#include "assets/stg51D/short_deck_2p_ginja_scene_18_vertex_arrays.inc"
    { short_deck_2p_ginja_scene_18_vertex_arrays_fields_0(short_deck_2p_ginja_scene_points_17) },
    { short_deck_2p_ginja_scene_18_vertex_arrays_fields_1(short_deck_2p_ginja_scene_unsigned_words_17) },
    { short_deck_2p_ginja_scene_18_vertex_arrays_fields_2(short_deck_2p_ginja_scene_texcoords_17) },
    { short_deck_2p_ginja_scene_18_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_57[10] = {
ASSET_short_deck_2p_ginja_scene_ginja_materials_57
};

GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_58[1] = {
ASSET_short_deck_2p_ginja_scene_ginja_materials_58
};

GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_59[1] = {
ASSET_short_deck_2p_ginja_scene_ginja_materials_59
};

Uint8 short_deck_2p_ginja_scene_18_transparent_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_ginja_scene_18_transparent_mesh_sets_display_list
};

Uint8 short_deck_2p_ginja_scene_18_transparent_mesh_sets_display_list_01[64] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_ginja_scene_18_transparent_mesh_sets_display_list_01
};

Uint8 short_deck_2p_ginja_scene_18_transparent_mesh_sets_display_list_02[64] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_ginja_scene_18_transparent_mesh_sets_display_list_02
};

GJS_MESHSET short_deck_2p_ginja_scene_18_transparent_mesh_sets[3] = {
#include "assets/stg51D/deck_2p_ginja_scene_18_transparent_mesh_sets.inc"
    { deck_2p_ginja_scene_18_transparent_mesh_sets_fields_0(short_deck_2p_ginja_scene_ginja_materials_57, short_deck_2p_ginja_scene_18_transparent_mesh_sets_display_list) },
    { deck_2p_ginja_scene_18_transparent_mesh_sets_fields_1(short_deck_2p_ginja_scene_ginja_materials_58, short_deck_2p_ginja_scene_18_transparent_mesh_sets_display_list_01) },
    { deck_2p_ginja_scene_18_transparent_mesh_sets_fields_2(short_deck_2p_ginja_scene_ginja_materials_59, short_deck_2p_ginja_scene_18_transparent_mesh_sets_display_list_02) },
};

GJS_MODEL short_deck_2p_ginja_scene_18_model = {
#include "assets/stg51D/short_deck_2p_ginja_scene_18_model.inc"
    short_deck_2p_ginja_scene_18_model_fields_0(short_deck_2p_ginja_scene_18_vertex_arrays, NULL, NULL, short_deck_2p_ginja_scene_18_transparent_mesh_sets)
};

GJS_OBJECT short_deck_2p_ginja_scene_object_18 = {
#include "assets/stg51D/short_deck_2p_ginja_scene_object_18.inc"
    short_deck_2p_ginja_scene_object_18_fields_0(&short_deck_2p_ginja_scene_18_model, NULL, NULL)
};

NJS_POINT3 short_deck_2p_ginja_scene_points_18[31] = {
ASSET_short_deck_2p_ginja_scene_points_18
};

Uint32 short_deck_2p_ginja_scene_unsigned_words_18[31] = {
ASSET_short_deck_2p_ginja_scene_unsigned_words_18
};

NJS_TEX short_deck_2p_ginja_scene_texcoords_18[44] = {
ASSET_short_deck_2p_ginja_scene_texcoords_18
};

GJS_ARRAY short_deck_2p_ginja_scene_19_vertex_arrays[4] = {
#include "assets/stg51D/short_deck_2p_ginja_scene_19_vertex_arrays.inc"
    { short_deck_2p_ginja_scene_19_vertex_arrays_fields_0(short_deck_2p_ginja_scene_points_18) },
    { short_deck_2p_ginja_scene_19_vertex_arrays_fields_1(short_deck_2p_ginja_scene_unsigned_words_18) },
    { short_deck_2p_ginja_scene_19_vertex_arrays_fields_2(short_deck_2p_ginja_scene_texcoords_18) },
    { short_deck_2p_ginja_scene_19_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_60[10] = {
ASSET_short_deck_2p_ginja_scene_ginja_materials_60
};

GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_61[2] = {
ASSET_short_deck_2p_ginja_scene_ginja_materials_61
};

GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_62[1] = {
ASSET_short_deck_2p_ginja_scene_ginja_materials_62
};

GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_63[1] = {
ASSET_short_deck_2p_ginja_scene_ginja_materials_63
};

Uint8 short_deck_2p_ginja_scene_19_transparent_mesh_sets_display_list[32] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_ginja_scene_19_transparent_mesh_sets_display_list
};

Uint8 short_deck_2p_ginja_scene_19_transparent_mesh_sets_display_list_01[96] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_ginja_scene_19_transparent_mesh_sets_display_list_01
};

Uint8 short_deck_2p_ginja_scene_19_transparent_mesh_sets_display_list_02[64] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_ginja_scene_19_transparent_mesh_sets_display_list_02
};

Uint8 short_deck_2p_ginja_scene_19_transparent_mesh_sets_display_list_03[64] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_ginja_scene_19_transparent_mesh_sets_display_list_03
};

GJS_MESHSET short_deck_2p_ginja_scene_19_transparent_mesh_sets[4] = {
#include "assets/stg51D/deck_2p_ginja_scene_19_transparent_mesh_sets.inc"
    { deck_2p_ginja_scene_19_transparent_mesh_sets_fields_0(short_deck_2p_ginja_scene_ginja_materials_60, short_deck_2p_ginja_scene_19_transparent_mesh_sets_display_list) },
    { deck_2p_ginja_scene_19_transparent_mesh_sets_fields_1(short_deck_2p_ginja_scene_ginja_materials_61, short_deck_2p_ginja_scene_19_transparent_mesh_sets_display_list_01) },
    { deck_2p_ginja_scene_19_transparent_mesh_sets_fields_2(short_deck_2p_ginja_scene_ginja_materials_62, short_deck_2p_ginja_scene_19_transparent_mesh_sets_display_list_02) },
    { deck_2p_ginja_scene_19_transparent_mesh_sets_fields_3(short_deck_2p_ginja_scene_ginja_materials_63, short_deck_2p_ginja_scene_19_transparent_mesh_sets_display_list_03) },
};

GJS_MODEL short_deck_2p_ginja_scene_19_model = {
#include "assets/stg51D/short_deck_2p_ginja_scene_19_model.inc"
    short_deck_2p_ginja_scene_19_model_fields_0(short_deck_2p_ginja_scene_19_vertex_arrays, NULL, NULL, short_deck_2p_ginja_scene_19_transparent_mesh_sets)
};

GJS_OBJECT short_deck_2p_ginja_scene_object_19 = {
#include "assets/stg51D/short_deck_2p_ginja_scene_object_19.inc"
    short_deck_2p_ginja_scene_object_19_fields_0(&short_deck_2p_ginja_scene_19_model, NULL, NULL)
};

NJS_POINT3 short_deck_2p_ginja_scene_points_19[35] = {
ASSET_short_deck_2p_ginja_scene_points_19
};

Uint32 short_deck_2p_ginja_scene_unsigned_words_19[35] = {
ASSET_short_deck_2p_ginja_scene_unsigned_words_19
};

NJS_TEX short_deck_2p_ginja_scene_texcoords_19[45] = {
ASSET_short_deck_2p_ginja_scene_texcoords_19
};

GJS_ARRAY short_deck_2p_ginja_scene_20_vertex_arrays[4] = {
#include "assets/stg51D/short_deck_2p_ginja_scene_20_vertex_arrays.inc"
    { short_deck_2p_ginja_scene_20_vertex_arrays_fields_0(short_deck_2p_ginja_scene_points_19) },
    { short_deck_2p_ginja_scene_20_vertex_arrays_fields_1(short_deck_2p_ginja_scene_unsigned_words_19) },
    { short_deck_2p_ginja_scene_20_vertex_arrays_fields_2(short_deck_2p_ginja_scene_texcoords_19) },
    { short_deck_2p_ginja_scene_20_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_64[10] = {
ASSET_short_deck_2p_ginja_scene_ginja_materials_64
};

GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_65[2] = {
ASSET_short_deck_2p_ginja_scene_ginja_materials_65
};

GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_66[1] = {
ASSET_short_deck_2p_ginja_scene_ginja_materials_66
};

GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_67[1] = {
ASSET_short_deck_2p_ginja_scene_ginja_materials_67
};

GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_68[1] = {
ASSET_short_deck_2p_ginja_scene_ginja_materials_68
};

GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_69[1] = {
ASSET_short_deck_2p_ginja_scene_ginja_materials_69
};

Uint8 short_deck_2p_ginja_scene_20_opaque_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_ginja_scene_20_opaque_mesh_sets_display_list
};

Uint8 short_deck_2p_ginja_scene_20_opaque_mesh_sets_display_list_01[64] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_ginja_scene_20_opaque_mesh_sets_display_list_01
};

Uint8 short_deck_2p_ginja_scene_20_opaque_mesh_sets_display_list_02[64] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_ginja_scene_20_opaque_mesh_sets_display_list_02
};

Uint8 short_deck_2p_ginja_scene_20_opaque_mesh_sets_display_list_03[64] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_ginja_scene_20_opaque_mesh_sets_display_list_03
};

Uint8 short_deck_2p_ginja_scene_20_opaque_mesh_sets_display_list_04[32] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_ginja_scene_20_opaque_mesh_sets_display_list_04
};

Uint8 short_deck_2p_ginja_scene_20_opaque_mesh_sets_display_list_05[32] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_ginja_scene_20_opaque_mesh_sets_display_list_05
};

GJS_MESHSET short_deck_2p_ginja_scene_20_opaque_mesh_sets[6] = {
#include "assets/stg51D/short_deck_2p_ginja_scene_20_opaque_mesh_sets.inc"
    { short_deck_2p_ginja_scene_20_opaque_mesh_sets_fields_0(short_deck_2p_ginja_scene_ginja_materials_64, short_deck_2p_ginja_scene_20_opaque_mesh_sets_display_list) },
    { short_deck_2p_ginja_scene_20_opaque_mesh_sets_fields_1(short_deck_2p_ginja_scene_ginja_materials_65, short_deck_2p_ginja_scene_20_opaque_mesh_sets_display_list_01) },
    { short_deck_2p_ginja_scene_20_opaque_mesh_sets_fields_2(short_deck_2p_ginja_scene_ginja_materials_66, short_deck_2p_ginja_scene_20_opaque_mesh_sets_display_list_02) },
    { short_deck_2p_ginja_scene_20_opaque_mesh_sets_fields_3(short_deck_2p_ginja_scene_ginja_materials_67, short_deck_2p_ginja_scene_20_opaque_mesh_sets_display_list_03) },
    { short_deck_2p_ginja_scene_20_opaque_mesh_sets_fields_4(short_deck_2p_ginja_scene_ginja_materials_68, short_deck_2p_ginja_scene_20_opaque_mesh_sets_display_list_04) },
    { short_deck_2p_ginja_scene_20_opaque_mesh_sets_fields_5(short_deck_2p_ginja_scene_ginja_materials_69, short_deck_2p_ginja_scene_20_opaque_mesh_sets_display_list_05) },
};

GJS_MODEL short_deck_2p_ginja_scene_20_model = {
#include "assets/stg51D/short_deck_2p_ginja_scene_20_model.inc"
    short_deck_2p_ginja_scene_20_model_fields_0(short_deck_2p_ginja_scene_20_vertex_arrays, NULL, short_deck_2p_ginja_scene_20_opaque_mesh_sets, NULL)
};

GJS_OBJECT short_deck_2p_ginja_scene_object_20 = {
#include "assets/stg51D/short_deck_2p_ginja_scene_object_20.inc"
    short_deck_2p_ginja_scene_object_20_fields_0(&short_deck_2p_ginja_scene_20_model, NULL, NULL)
};

NJS_POINT3 short_deck_2p_ginja_scene_points_20[8] = {
ASSET_short_deck_2p_ginja_scene_points_20
};

Uint32 short_deck_2p_ginja_scene_unsigned_words_20[8] = {
ASSET_short_deck_2p_ginja_scene_unsigned_words_20
};

NJS_TEX short_deck_2p_ginja_scene_texcoords_20[8] = {
ASSET_short_deck_2p_ginja_scene_texcoords_20
};

GJS_ARRAY short_deck_2p_ginja_scene_21_vertex_arrays[4] = {
#include "assets/stg51D/short_deck_2p_ginja_scene_21_vertex_arrays.inc"
    { short_deck_2p_ginja_scene_21_vertex_arrays_fields_0(short_deck_2p_ginja_scene_points_20) },
    { short_deck_2p_ginja_scene_21_vertex_arrays_fields_1(short_deck_2p_ginja_scene_unsigned_words_20) },
    { short_deck_2p_ginja_scene_21_vertex_arrays_fields_2(short_deck_2p_ginja_scene_texcoords_20) },
    { short_deck_2p_ginja_scene_21_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_70[10] = {
ASSET_short_deck_2p_ginja_scene_ginja_materials_70
};

Uint8 short_deck_2p_ginja_scene_21_opaque_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_ginja_scene_21_opaque_mesh_sets_display_list
};

GJS_MESHSET short_deck_2p_ginja_scene_21_opaque_mesh_sets[1] = {
#include "assets/stg51D/short_deck_2p_ginja_scene_21_opaque_mesh_sets.inc"
    { short_deck_2p_ginja_scene_21_opaque_mesh_sets_fields_0(short_deck_2p_ginja_scene_ginja_materials_70, short_deck_2p_ginja_scene_21_opaque_mesh_sets_display_list) },
};

GJS_MODEL short_deck_2p_ginja_scene_21_model = {
#include "assets/stg51D/short_deck_2p_ginja_scene_21_model.inc"
    short_deck_2p_ginja_scene_21_model_fields_0(short_deck_2p_ginja_scene_21_vertex_arrays, NULL, short_deck_2p_ginja_scene_21_opaque_mesh_sets, NULL)
};

GJS_OBJECT short_deck_2p_ginja_scene_object_21 = {
#include "assets/stg51D/short_deck_2p_ginja_scene_object_21.inc"
    short_deck_2p_ginja_scene_object_21_fields_0(&short_deck_2p_ginja_scene_21_model, NULL, NULL)
};

NJS_POINT3 short_deck_2p_ginja_scene_points_21[21] = {
ASSET_short_deck_2p_ginja_scene_points_21
};

Uint32 short_deck_2p_ginja_scene_unsigned_words_21[21] = {
ASSET_short_deck_2p_ginja_scene_unsigned_words_21
};

NJS_TEX short_deck_2p_ginja_scene_texcoords_21[46] = {
ASSET_short_deck_2p_ginja_scene_texcoords_21
};

GJS_ARRAY short_deck_2p_ginja_scene_22_vertex_arrays[4] = {
#include "assets/stg51D/short_deck_2p_ginja_scene_22_vertex_arrays.inc"
    { short_deck_2p_ginja_scene_22_vertex_arrays_fields_0(short_deck_2p_ginja_scene_points_21) },
    { short_deck_2p_ginja_scene_22_vertex_arrays_fields_1(short_deck_2p_ginja_scene_unsigned_words_21) },
    { short_deck_2p_ginja_scene_22_vertex_arrays_fields_2(short_deck_2p_ginja_scene_texcoords_21) },
    { short_deck_2p_ginja_scene_22_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_71[10] = {
ASSET_short_deck_2p_ginja_scene_ginja_materials_71
};

GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_72[1] = {
ASSET_short_deck_2p_ginja_scene_ginja_materials_72
};

GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_73[1] = {
ASSET_short_deck_2p_ginja_scene_ginja_materials_73
};

Uint8 short_deck_2p_ginja_scene_22_opaque_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_ginja_scene_22_opaque_mesh_sets_display_list
};

Uint8 short_deck_2p_ginja_scene_22_opaque_mesh_sets_display_list_01[96] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_ginja_scene_22_opaque_mesh_sets_display_list_01
};

Uint8 short_deck_2p_ginja_scene_22_opaque_mesh_sets_display_list_02[96] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_ginja_scene_22_opaque_mesh_sets_display_list_02
};

GJS_MESHSET short_deck_2p_ginja_scene_22_opaque_mesh_sets[3] = {
#include "assets/stg51D/short_deck_2p_ginja_scene_22_opaque_mesh_sets.inc"
    { short_deck_2p_ginja_scene_22_opaque_mesh_sets_fields_0(short_deck_2p_ginja_scene_ginja_materials_71, short_deck_2p_ginja_scene_22_opaque_mesh_sets_display_list) },
    { short_deck_2p_ginja_scene_22_opaque_mesh_sets_fields_1(short_deck_2p_ginja_scene_ginja_materials_72, short_deck_2p_ginja_scene_22_opaque_mesh_sets_display_list_01) },
    { short_deck_2p_ginja_scene_22_opaque_mesh_sets_fields_2(short_deck_2p_ginja_scene_ginja_materials_73, short_deck_2p_ginja_scene_22_opaque_mesh_sets_display_list_02) },
};

GJS_MODEL short_deck_2p_ginja_scene_22_model = {
#include "assets/stg51D/short_deck_2p_ginja_scene_22_model.inc"
    short_deck_2p_ginja_scene_22_model_fields_0(short_deck_2p_ginja_scene_22_vertex_arrays, NULL, short_deck_2p_ginja_scene_22_opaque_mesh_sets, NULL)
};

GJS_OBJECT short_deck_2p_ginja_scene_object_22 = {
#include "assets/stg51D/short_deck_2p_ginja_scene_object_22.inc"
    short_deck_2p_ginja_scene_object_22_fields_0(&short_deck_2p_ginja_scene_22_model, NULL, NULL)
};

NJS_POINT3 short_deck_2p_ginja_scene_points_22[31] = {
ASSET_short_deck_2p_ginja_scene_points_22
};

Uint32 short_deck_2p_ginja_scene_unsigned_words_22[31] = {
ASSET_short_deck_2p_ginja_scene_unsigned_words_22
};

NJS_TEX short_deck_2p_ginja_scene_texcoords_22[46] = {
ASSET_short_deck_2p_ginja_scene_texcoords_22
};

GJS_ARRAY short_deck_2p_ginja_scene_23_vertex_arrays[4] = {
#include "assets/stg51D/short_deck_2p_ginja_scene_23_vertex_arrays.inc"
    { short_deck_2p_ginja_scene_23_vertex_arrays_fields_0(short_deck_2p_ginja_scene_points_22) },
    { short_deck_2p_ginja_scene_23_vertex_arrays_fields_1(short_deck_2p_ginja_scene_unsigned_words_22) },
    { short_deck_2p_ginja_scene_23_vertex_arrays_fields_2(short_deck_2p_ginja_scene_texcoords_22) },
    { short_deck_2p_ginja_scene_23_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_74[10] = {
ASSET_short_deck_2p_ginja_scene_ginja_materials_74
};

GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_75[1] = {
ASSET_short_deck_2p_ginja_scene_ginja_materials_75
};

GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_76[1] = {
ASSET_short_deck_2p_ginja_scene_ginja_materials_76
};

Uint8 short_deck_2p_ginja_scene_23_opaque_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_ginja_scene_23_opaque_mesh_sets_display_list
};

Uint8 short_deck_2p_ginja_scene_23_opaque_mesh_sets_display_list_01[64] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_ginja_scene_23_opaque_mesh_sets_display_list_01
};

Uint8 short_deck_2p_ginja_scene_23_opaque_mesh_sets_display_list_02[64] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_ginja_scene_23_opaque_mesh_sets_display_list_02
};

GJS_MESHSET short_deck_2p_ginja_scene_23_opaque_mesh_sets[3] = {
#include "assets/stg51D/short_deck_2p_ginja_scene_23_opaque_mesh_sets.inc"
    { short_deck_2p_ginja_scene_23_opaque_mesh_sets_fields_0(short_deck_2p_ginja_scene_ginja_materials_74, short_deck_2p_ginja_scene_23_opaque_mesh_sets_display_list) },
    { short_deck_2p_ginja_scene_23_opaque_mesh_sets_fields_1(short_deck_2p_ginja_scene_ginja_materials_75, short_deck_2p_ginja_scene_23_opaque_mesh_sets_display_list_01) },
    { short_deck_2p_ginja_scene_23_opaque_mesh_sets_fields_2(short_deck_2p_ginja_scene_ginja_materials_76, short_deck_2p_ginja_scene_23_opaque_mesh_sets_display_list_02) },
};

GJS_MODEL short_deck_2p_ginja_scene_23_model = {
#include "assets/stg51D/short_deck_2p_ginja_scene_23_model.inc"
    short_deck_2p_ginja_scene_23_model_fields_0(short_deck_2p_ginja_scene_23_vertex_arrays, NULL, short_deck_2p_ginja_scene_23_opaque_mesh_sets, NULL)
};

GJS_OBJECT short_deck_2p_ginja_scene_object_23 = {
#include "assets/stg51D/short_deck_2p_ginja_scene_object_23.inc"
    short_deck_2p_ginja_scene_object_23_fields_0(&short_deck_2p_ginja_scene_23_model, NULL, NULL)
};

NJS_POINT3 short_deck_2p_ginja_scene_points_23[21] = {
ASSET_short_deck_2p_ginja_scene_points_23
};

Uint32 short_deck_2p_ginja_scene_unsigned_words_23[21] = {
ASSET_short_deck_2p_ginja_scene_unsigned_words_23
};

NJS_TEX short_deck_2p_ginja_scene_texcoords_23[34] = {
ASSET_short_deck_2p_ginja_scene_texcoords_23
};

GJS_ARRAY short_deck_2p_ginja_scene_24_vertex_arrays[4] = {
#include "assets/stg51D/short_deck_2p_ginja_scene_24_vertex_arrays.inc"
    { short_deck_2p_ginja_scene_24_vertex_arrays_fields_0(short_deck_2p_ginja_scene_points_23) },
    { short_deck_2p_ginja_scene_24_vertex_arrays_fields_1(short_deck_2p_ginja_scene_unsigned_words_23) },
    { short_deck_2p_ginja_scene_24_vertex_arrays_fields_2(short_deck_2p_ginja_scene_texcoords_23) },
    { short_deck_2p_ginja_scene_24_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_77[10] = {
ASSET_short_deck_2p_ginja_scene_ginja_materials_77
};

GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_78[2] = {
ASSET_short_deck_2p_ginja_scene_ginja_materials_78
};

GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_79[1] = {
ASSET_short_deck_2p_ginja_scene_ginja_materials_79
};

GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_80[1] = {
ASSET_short_deck_2p_ginja_scene_ginja_materials_80
};

Uint8 short_deck_2p_ginja_scene_24_opaque_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_ginja_scene_24_opaque_mesh_sets_display_list
};

Uint8 short_deck_2p_ginja_scene_24_opaque_mesh_sets_display_list_01[64] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_ginja_scene_24_opaque_mesh_sets_display_list_01
};

Uint8 short_deck_2p_ginja_scene_24_opaque_mesh_sets_display_list_02[64] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_ginja_scene_24_opaque_mesh_sets_display_list_02
};

Uint8 short_deck_2p_ginja_scene_24_opaque_mesh_sets_display_list_03[32] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_ginja_scene_24_opaque_mesh_sets_display_list_03
};

GJS_MESHSET short_deck_2p_ginja_scene_24_opaque_mesh_sets[4] = {
#include "assets/stg51D/short_deck_2p_ginja_scene_24_opaque_mesh_sets.inc"
    { short_deck_2p_ginja_scene_24_opaque_mesh_sets_fields_0(short_deck_2p_ginja_scene_ginja_materials_77, short_deck_2p_ginja_scene_24_opaque_mesh_sets_display_list) },
    { short_deck_2p_ginja_scene_24_opaque_mesh_sets_fields_1(short_deck_2p_ginja_scene_ginja_materials_78, short_deck_2p_ginja_scene_24_opaque_mesh_sets_display_list_01) },
    { short_deck_2p_ginja_scene_24_opaque_mesh_sets_fields_2(short_deck_2p_ginja_scene_ginja_materials_79, short_deck_2p_ginja_scene_24_opaque_mesh_sets_display_list_02) },
    { short_deck_2p_ginja_scene_24_opaque_mesh_sets_fields_3(short_deck_2p_ginja_scene_ginja_materials_80, short_deck_2p_ginja_scene_24_opaque_mesh_sets_display_list_03) },
};

GJS_MODEL short_deck_2p_ginja_scene_24_model = {
#include "assets/stg51D/short_deck_2p_ginja_scene_24_model.inc"
    short_deck_2p_ginja_scene_24_model_fields_0(short_deck_2p_ginja_scene_24_vertex_arrays, NULL, short_deck_2p_ginja_scene_24_opaque_mesh_sets, NULL)
};

GJS_OBJECT short_deck_2p_ginja_scene_object_24 = {
#include "assets/stg51D/short_deck_2p_ginja_scene_object_24.inc"
    short_deck_2p_ginja_scene_object_24_fields_0(&short_deck_2p_ginja_scene_24_model, NULL, NULL)
};

NJS_POINT3 short_deck_2p_ginja_scene_points_24[170] = {
ASSET_short_deck_2p_ginja_scene_points_24
};

Uint32 short_deck_2p_ginja_scene_unsigned_words_24[170] = {
ASSET_short_deck_2p_ginja_scene_unsigned_words_24
};

NJS_TEX short_deck_2p_ginja_scene_texcoords_24[170] = {
ASSET_short_deck_2p_ginja_scene_texcoords_24
};

GJS_ARRAY short_deck_2p_ginja_scene_25_vertex_arrays[4] = {
#include "assets/stg51D/short_deck_2p_ginja_scene_25_vertex_arrays.inc"
    { short_deck_2p_ginja_scene_25_vertex_arrays_fields_0(short_deck_2p_ginja_scene_points_24) },
    { short_deck_2p_ginja_scene_25_vertex_arrays_fields_1(short_deck_2p_ginja_scene_unsigned_words_24) },
    { short_deck_2p_ginja_scene_25_vertex_arrays_fields_2(short_deck_2p_ginja_scene_texcoords_24) },
    { short_deck_2p_ginja_scene_25_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_81[10] = {
ASSET_short_deck_2p_ginja_scene_ginja_materials_81
};

Uint8 short_deck_2p_ginja_scene_25_opaque_mesh_sets_display_list[288] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_ginja_scene_25_opaque_mesh_sets_display_list
};

Uint8 short_deck_2p_ginja_scene_25_opaque_mesh_sets_display_list_01[384] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_ginja_scene_25_opaque_mesh_sets_display_list_01
};

GJS_MESHSET short_deck_2p_ginja_scene_25_opaque_mesh_sets[2] = {
#include "assets/stg51D/short_deck_2p_ginja_scene_25_opaque_mesh_sets.inc"
    { short_deck_2p_ginja_scene_25_opaque_mesh_sets_fields_0(short_deck_2p_ginja_scene_ginja_materials_81, short_deck_2p_ginja_scene_25_opaque_mesh_sets_display_list) },
    { short_deck_2p_ginja_scene_25_opaque_mesh_sets_fields_1(NULL, short_deck_2p_ginja_scene_25_opaque_mesh_sets_display_list_01) },
};

GJS_MODEL short_deck_2p_ginja_scene_25_model = {
#include "assets/stg51D/short_deck_2p_ginja_scene_25_model.inc"
    short_deck_2p_ginja_scene_25_model_fields_0(short_deck_2p_ginja_scene_25_vertex_arrays, NULL, short_deck_2p_ginja_scene_25_opaque_mesh_sets, NULL)
};

GJS_OBJECT short_deck_2p_ginja_scene_object_25 = {
#include "assets/stg51D/short_deck_2p_ginja_scene_object_25.inc"
    short_deck_2p_ginja_scene_object_25_fields_0(&short_deck_2p_ginja_scene_25_model, NULL, NULL)
};

NJS_POINT3 short_deck_2p_ginja_scene_points_25[12] = {
ASSET_short_deck_2p_ginja_scene_points_25
};

Uint32 short_deck_2p_ginja_scene_unsigned_words_25[12] = {
ASSET_short_deck_2p_ginja_scene_unsigned_words_25
};

NJS_TEX short_deck_2p_ginja_scene_texcoords_25[12] = {
ASSET_short_deck_2p_ginja_scene_texcoords_25
};

GJS_ARRAY short_deck_2p_ginja_scene_26_vertex_arrays[4] = {
#include "assets/stg51D/short_deck_2p_ginja_scene_26_vertex_arrays.inc"
    { short_deck_2p_ginja_scene_26_vertex_arrays_fields_0(short_deck_2p_ginja_scene_points_25) },
    { short_deck_2p_ginja_scene_26_vertex_arrays_fields_1(short_deck_2p_ginja_scene_unsigned_words_25) },
    { short_deck_2p_ginja_scene_26_vertex_arrays_fields_2(short_deck_2p_ginja_scene_texcoords_25) },
    { short_deck_2p_ginja_scene_26_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_82[10] = {
ASSET_short_deck_2p_ginja_scene_ginja_materials_82
};

Uint8 short_deck_2p_ginja_scene_26_opaque_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_ginja_scene_26_opaque_mesh_sets_display_list
};

GJS_MESHSET short_deck_2p_ginja_scene_26_opaque_mesh_sets[1] = {
#include "assets/stg51D/short_deck_2p_ginja_scene_26_opaque_mesh_sets.inc"
    { short_deck_2p_ginja_scene_26_opaque_mesh_sets_fields_0(short_deck_2p_ginja_scene_ginja_materials_82, short_deck_2p_ginja_scene_26_opaque_mesh_sets_display_list) },
};

GJS_MODEL short_deck_2p_ginja_scene_model_08 = {
#include "assets/stg51D/short_deck_2p_ginja_scene_model_08.inc"
    short_deck_2p_ginja_scene_model_08_fields_0(short_deck_2p_ginja_scene_26_vertex_arrays, NULL, short_deck_2p_ginja_scene_26_opaque_mesh_sets, NULL)
};

GJS_OBJECT short_deck_2p_ginja_scene_object_26 = {
#include "assets/stg51D/short_deck_2p_ginja_scene_object_26.inc"
    short_deck_2p_ginja_scene_object_26_fields_0(&short_deck_2p_ginja_scene_model_08, NULL, NULL)
};

NJS_POINT3 short_deck_2p_ginja_scene_points_26[45] = {
ASSET_short_deck_2p_ginja_scene_points_26
};

Uint32 short_deck_2p_ginja_scene_unsigned_words_26[45] = {
ASSET_short_deck_2p_ginja_scene_unsigned_words_26
};

NJS_TEX short_deck_2p_ginja_scene_texcoords_26[74] = {
ASSET_short_deck_2p_ginja_scene_texcoords_26
};

GJS_ARRAY short_deck_2p_ginja_scene_27_vertex_arrays[4] = {
#include "assets/stg51D/short_deck_2p_ginja_scene_27_vertex_arrays.inc"
    { short_deck_2p_ginja_scene_27_vertex_arrays_fields_0(short_deck_2p_ginja_scene_points_26) },
    { short_deck_2p_ginja_scene_27_vertex_arrays_fields_1(short_deck_2p_ginja_scene_unsigned_words_26) },
    { short_deck_2p_ginja_scene_27_vertex_arrays_fields_2(short_deck_2p_ginja_scene_texcoords_26) },
    { short_deck_2p_ginja_scene_27_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_83[10] = {
ASSET_short_deck_2p_ginja_scene_ginja_materials_83
};

GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_84[1] = {
ASSET_short_deck_2p_ginja_scene_ginja_materials_84
};

GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_85[1] = {
ASSET_short_deck_2p_ginja_scene_ginja_materials_85
};

GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_86[1] = {
ASSET_short_deck_2p_ginja_scene_ginja_materials_86
};

GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_87[1] = {
ASSET_short_deck_2p_ginja_scene_ginja_materials_87
};

GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_88[1] = {
ASSET_short_deck_2p_ginja_scene_ginja_materials_88
};

GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_89[1] = {
ASSET_short_deck_2p_ginja_scene_ginja_materials_89
};

Uint8 short_deck_2p_ginja_scene_27_opaque_mesh_sets_display_list[32] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_ginja_scene_27_opaque_mesh_sets_display_list
};

Uint8 short_deck_2p_ginja_scene_27_opaque_mesh_sets_display_list_01[64] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_ginja_scene_27_opaque_mesh_sets_display_list_01
};

Uint8 short_deck_2p_ginja_scene_27_opaque_mesh_sets_display_list_02[32] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_ginja_scene_27_opaque_mesh_sets_display_list_02
};

Uint8 short_deck_2p_ginja_scene_27_opaque_mesh_sets_display_list_03[32] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_ginja_scene_27_opaque_mesh_sets_display_list_03
};

Uint8 short_deck_2p_ginja_scene_27_opaque_mesh_sets_display_list_04[96] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_ginja_scene_27_opaque_mesh_sets_display_list_04
};

Uint8 short_deck_2p_ginja_scene_27_opaque_mesh_sets_display_list_05[160] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_ginja_scene_27_opaque_mesh_sets_display_list_05
};

Uint8 short_deck_2p_ginja_scene_27_opaque_mesh_sets_display_list_06[32] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_ginja_scene_27_opaque_mesh_sets_display_list_06
};

GJS_MESHSET short_deck_2p_ginja_scene_27_opaque_mesh_sets[7] = {
#include "assets/stg51D/short_deck_2p_ginja_scene_27_opaque_mesh_sets.inc"
    { short_deck_2p_ginja_scene_27_opaque_mesh_sets_fields_0(short_deck_2p_ginja_scene_ginja_materials_83, short_deck_2p_ginja_scene_27_opaque_mesh_sets_display_list) },
    { short_deck_2p_ginja_scene_27_opaque_mesh_sets_fields_1(short_deck_2p_ginja_scene_ginja_materials_84, short_deck_2p_ginja_scene_27_opaque_mesh_sets_display_list_01) },
    { short_deck_2p_ginja_scene_27_opaque_mesh_sets_fields_2(short_deck_2p_ginja_scene_ginja_materials_85, short_deck_2p_ginja_scene_27_opaque_mesh_sets_display_list_02) },
    { short_deck_2p_ginja_scene_27_opaque_mesh_sets_fields_3(short_deck_2p_ginja_scene_ginja_materials_86, short_deck_2p_ginja_scene_27_opaque_mesh_sets_display_list_03) },
    { short_deck_2p_ginja_scene_27_opaque_mesh_sets_fields_4(short_deck_2p_ginja_scene_ginja_materials_87, short_deck_2p_ginja_scene_27_opaque_mesh_sets_display_list_04) },
    { short_deck_2p_ginja_scene_27_opaque_mesh_sets_fields_5(short_deck_2p_ginja_scene_ginja_materials_88, short_deck_2p_ginja_scene_27_opaque_mesh_sets_display_list_05) },
    { short_deck_2p_ginja_scene_27_opaque_mesh_sets_fields_6(short_deck_2p_ginja_scene_ginja_materials_89, short_deck_2p_ginja_scene_27_opaque_mesh_sets_display_list_06) },
};

GJS_MODEL short_deck_2p_ginja_scene_model_09 = {
#include "assets/stg51D/short_deck_2p_ginja_scene_model_09.inc"
    short_deck_2p_ginja_scene_model_09_fields_0(short_deck_2p_ginja_scene_27_vertex_arrays, NULL, short_deck_2p_ginja_scene_27_opaque_mesh_sets, NULL)
};

GJS_OBJECT short_deck_2p_ginja_scene_object_27 = {
#include "assets/stg51D/short_deck_2p_ginja_scene_object_27.inc"
    short_deck_2p_ginja_scene_object_27_fields_0(&short_deck_2p_ginja_scene_model_09, NULL, NULL)
};

NJS_POINT3 short_deck_2p_ginja_scene_points_27[16] = {
ASSET_short_deck_2p_ginja_scene_points_27
};

Uint32 short_deck_2p_ginja_scene_unsigned_words_27[16] = {
ASSET_short_deck_2p_ginja_scene_unsigned_words_27
};

NJS_TEX short_deck_2p_ginja_scene_texcoords_27[20] = {
ASSET_short_deck_2p_ginja_scene_texcoords_27
};

GJS_ARRAY short_deck_2p_ginja_scene_28_vertex_arrays[4] = {
#include "assets/stg51D/short_deck_2p_ginja_scene_28_vertex_arrays.inc"
    { short_deck_2p_ginja_scene_28_vertex_arrays_fields_0(short_deck_2p_ginja_scene_points_27) },
    { short_deck_2p_ginja_scene_28_vertex_arrays_fields_1(short_deck_2p_ginja_scene_unsigned_words_27) },
    { short_deck_2p_ginja_scene_28_vertex_arrays_fields_2(short_deck_2p_ginja_scene_texcoords_27) },
    { short_deck_2p_ginja_scene_28_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_90[10] = {
ASSET_short_deck_2p_ginja_scene_ginja_materials_90
};

GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_91[1] = {
ASSET_short_deck_2p_ginja_scene_ginja_materials_91
};

GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_92[1] = {
ASSET_short_deck_2p_ginja_scene_ginja_materials_92
};

Uint8 short_deck_2p_ginja_scene_28_opaque_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_ginja_scene_28_opaque_mesh_sets_display_list
};

Uint8 short_deck_2p_ginja_scene_28_opaque_mesh_sets_display_list_01[64] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_ginja_scene_28_opaque_mesh_sets_display_list_01
};

Uint8 short_deck_2p_ginja_scene_28_opaque_mesh_sets_display_list_02[32] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_ginja_scene_28_opaque_mesh_sets_display_list_02
};

GJS_MESHSET short_deck_2p_ginja_scene_28_opaque_mesh_sets[3] = {
#include "assets/stg51D/short_deck_2p_ginja_scene_28_opaque_mesh_sets.inc"
    { short_deck_2p_ginja_scene_28_opaque_mesh_sets_fields_0(short_deck_2p_ginja_scene_ginja_materials_90, short_deck_2p_ginja_scene_28_opaque_mesh_sets_display_list) },
    { short_deck_2p_ginja_scene_28_opaque_mesh_sets_fields_1(short_deck_2p_ginja_scene_ginja_materials_91, short_deck_2p_ginja_scene_28_opaque_mesh_sets_display_list_01) },
    { short_deck_2p_ginja_scene_28_opaque_mesh_sets_fields_2(short_deck_2p_ginja_scene_ginja_materials_92, short_deck_2p_ginja_scene_28_opaque_mesh_sets_display_list_02) },
};

GJS_MODEL short_deck_2p_ginja_scene_28_model = {
#include "assets/stg51D/short_deck_2p_ginja_scene_28_model.inc"
    short_deck_2p_ginja_scene_28_model_fields_0(short_deck_2p_ginja_scene_28_vertex_arrays, NULL, short_deck_2p_ginja_scene_28_opaque_mesh_sets, NULL)
};

GJS_OBJECT short_deck_2p_ginja_scene_object_28 = {
#include "assets/stg51D/short_deck_2p_ginja_scene_object_28.inc"
    short_deck_2p_ginja_scene_object_28_fields_0(&short_deck_2p_ginja_scene_28_model, NULL, NULL)
};

NJS_POINT3 short_deck_2p_ginja_scene_points_28[94] = {
ASSET_short_deck_2p_ginja_scene_points_28
};

Uint32 short_deck_2p_ginja_scene_unsigned_words_28[94] = {
ASSET_short_deck_2p_ginja_scene_unsigned_words_28
};

NJS_TEX short_deck_2p_ginja_scene_texcoords_28[174] = {
ASSET_short_deck_2p_ginja_scene_texcoords_28
};

GJS_ARRAY short_deck_2p_ginja_scene_29_vertex_arrays[4] = {
#include "assets/stg51D/short_deck_2p_ginja_scene_29_vertex_arrays.inc"
    { short_deck_2p_ginja_scene_29_vertex_arrays_fields_0(short_deck_2p_ginja_scene_points_28) },
    { short_deck_2p_ginja_scene_29_vertex_arrays_fields_1(short_deck_2p_ginja_scene_unsigned_words_28) },
    { short_deck_2p_ginja_scene_29_vertex_arrays_fields_2(short_deck_2p_ginja_scene_texcoords_28) },
    { short_deck_2p_ginja_scene_29_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_93[10] = {
ASSET_short_deck_2p_ginja_scene_ginja_materials_93
};

GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_94[1] = {
ASSET_short_deck_2p_ginja_scene_ginja_materials_94
};

GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_95[1] = {
ASSET_short_deck_2p_ginja_scene_ginja_materials_95
};

GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_96[1] = {
ASSET_short_deck_2p_ginja_scene_ginja_materials_96
};

Uint8 short_deck_2p_ginja_scene_29_opaque_mesh_sets_display_list[256] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_ginja_scene_29_opaque_mesh_sets_display_list
};

Uint8 short_deck_2p_ginja_scene_29_opaque_mesh_sets_display_list_01[64] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_ginja_scene_29_opaque_mesh_sets_display_list_01
};

Uint8 short_deck_2p_ginja_scene_29_opaque_mesh_sets_display_list_02[96] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_ginja_scene_29_opaque_mesh_sets_display_list_02
};

Uint8 short_deck_2p_ginja_scene_29_opaque_mesh_sets_display_list_03[256] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_ginja_scene_29_opaque_mesh_sets_display_list_03
};

Uint8 short_deck_2p_ginja_scene_29_opaque_mesh_sets_display_list_04[96] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_ginja_scene_29_opaque_mesh_sets_display_list_04
};

GJS_MESHSET short_deck_2p_ginja_scene_29_opaque_mesh_sets[5] = {
#include "assets/stg51D/short_deck_2p_ginja_scene_29_opaque_mesh_sets.inc"
    { short_deck_2p_ginja_scene_29_opaque_mesh_sets_fields_0(short_deck_2p_ginja_scene_ginja_materials_93, short_deck_2p_ginja_scene_29_opaque_mesh_sets_display_list) },
    { short_deck_2p_ginja_scene_29_opaque_mesh_sets_fields_1(short_deck_2p_ginja_scene_ginja_materials_94, short_deck_2p_ginja_scene_29_opaque_mesh_sets_display_list_01) },
    { short_deck_2p_ginja_scene_29_opaque_mesh_sets_fields_2(NULL, short_deck_2p_ginja_scene_29_opaque_mesh_sets_display_list_02) },
    { short_deck_2p_ginja_scene_29_opaque_mesh_sets_fields_3(short_deck_2p_ginja_scene_ginja_materials_95, short_deck_2p_ginja_scene_29_opaque_mesh_sets_display_list_03) },
    { short_deck_2p_ginja_scene_29_opaque_mesh_sets_fields_4(short_deck_2p_ginja_scene_ginja_materials_96, short_deck_2p_ginja_scene_29_opaque_mesh_sets_display_list_04) },
};

GJS_MODEL short_deck_2p_ginja_scene_29_model = {
#include "assets/stg51D/short_deck_2p_ginja_scene_29_model.inc"
    short_deck_2p_ginja_scene_29_model_fields_0(short_deck_2p_ginja_scene_29_vertex_arrays, NULL, short_deck_2p_ginja_scene_29_opaque_mesh_sets, NULL)
};

GJS_OBJECT short_deck_2p_ginja_scene_object_29 = {
#include "assets/stg51D/short_deck_2p_ginja_scene_object_29.inc"
    short_deck_2p_ginja_scene_object_29_fields_0(&short_deck_2p_ginja_scene_29_model, NULL, NULL)
};

NJS_POINT3 short_deck_2p_ginja_scene_points_29[20] = {
ASSET_short_deck_2p_ginja_scene_points_29
};

Uint32 short_deck_2p_ginja_scene_unsigned_words_29[20] = {
ASSET_short_deck_2p_ginja_scene_unsigned_words_29
};

NJS_TEX short_deck_2p_ginja_scene_texcoords_29[24] = {
ASSET_short_deck_2p_ginja_scene_texcoords_29
};

GJS_ARRAY short_deck_2p_ginja_scene_30_vertex_arrays[4] = {
#include "assets/stg51D/short_deck_2p_ginja_scene_30_vertex_arrays.inc"
    { short_deck_2p_ginja_scene_30_vertex_arrays_fields_0(short_deck_2p_ginja_scene_points_29) },
    { short_deck_2p_ginja_scene_30_vertex_arrays_fields_1(short_deck_2p_ginja_scene_unsigned_words_29) },
    { short_deck_2p_ginja_scene_30_vertex_arrays_fields_2(short_deck_2p_ginja_scene_texcoords_29) },
    { short_deck_2p_ginja_scene_30_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_97[10] = {
ASSET_short_deck_2p_ginja_scene_ginja_materials_97
};

GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_98[1] = {
ASSET_short_deck_2p_ginja_scene_ginja_materials_98
};

GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_99[1] = {
ASSET_short_deck_2p_ginja_scene_ginja_materials_99
};

GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_100[1] = {
ASSET_short_deck_2p_ginja_scene_ginja_materials_100
};

Uint8 short_deck_2p_ginja_scene_30_opaque_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_ginja_scene_30_opaque_mesh_sets_display_list
};

Uint8 short_deck_2p_ginja_scene_30_opaque_mesh_sets_display_list_01[32] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_ginja_scene_30_opaque_mesh_sets_display_list_01
};

Uint8 short_deck_2p_ginja_scene_30_opaque_mesh_sets_display_list_02[64] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_ginja_scene_30_opaque_mesh_sets_display_list_02
};

Uint8 short_deck_2p_ginja_scene_30_opaque_mesh_sets_display_list_03[32] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_ginja_scene_30_opaque_mesh_sets_display_list_03
};

GJS_MESHSET short_deck_2p_ginja_scene_30_opaque_mesh_sets[4] = {
#include "assets/stg51D/short_deck_2p_ginja_scene_30_opaque_mesh_sets.inc"
    { short_deck_2p_ginja_scene_30_opaque_mesh_sets_fields_0(short_deck_2p_ginja_scene_ginja_materials_97, short_deck_2p_ginja_scene_30_opaque_mesh_sets_display_list) },
    { short_deck_2p_ginja_scene_30_opaque_mesh_sets_fields_1(short_deck_2p_ginja_scene_ginja_materials_98, short_deck_2p_ginja_scene_30_opaque_mesh_sets_display_list_01) },
    { short_deck_2p_ginja_scene_30_opaque_mesh_sets_fields_2(short_deck_2p_ginja_scene_ginja_materials_99, short_deck_2p_ginja_scene_30_opaque_mesh_sets_display_list_02) },
    { short_deck_2p_ginja_scene_30_opaque_mesh_sets_fields_3(short_deck_2p_ginja_scene_ginja_materials_100, short_deck_2p_ginja_scene_30_opaque_mesh_sets_display_list_03) },
};

GJS_MODEL short_deck_2p_ginja_scene_30_model = {
#include "assets/stg51D/short_deck_2p_ginja_scene_30_model.inc"
    short_deck_2p_ginja_scene_30_model_fields_0(short_deck_2p_ginja_scene_30_vertex_arrays, NULL, short_deck_2p_ginja_scene_30_opaque_mesh_sets, NULL)
};

GJS_OBJECT short_deck_2p_ginja_scene_object_30 = {
#include "assets/stg51D/short_deck_2p_ginja_scene_object_30.inc"
    short_deck_2p_ginja_scene_object_30_fields_0(&short_deck_2p_ginja_scene_30_model, NULL, NULL)
};

NJS_POINT3 short_deck_2p_ginja_scene_points_30[48] = {
ASSET_short_deck_2p_ginja_scene_points_30
};

Uint32 short_deck_2p_ginja_scene_unsigned_words_30[48] = {
ASSET_short_deck_2p_ginja_scene_unsigned_words_30
};

NJS_TEX short_deck_2p_ginja_scene_texcoords_30[48] = {
ASSET_short_deck_2p_ginja_scene_texcoords_30
};

GJS_ARRAY short_deck_2p_ginja_scene_31_vertex_arrays[4] = {
#include "assets/stg51D/short_deck_2p_ginja_scene_31_vertex_arrays.inc"
    { short_deck_2p_ginja_scene_31_vertex_arrays_fields_0(short_deck_2p_ginja_scene_points_30) },
    { short_deck_2p_ginja_scene_31_vertex_arrays_fields_1(short_deck_2p_ginja_scene_unsigned_words_30) },
    { short_deck_2p_ginja_scene_31_vertex_arrays_fields_2(short_deck_2p_ginja_scene_texcoords_30) },
    { short_deck_2p_ginja_scene_31_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_101[10] = {
ASSET_short_deck_2p_ginja_scene_ginja_materials_101
};

Uint8 short_deck_2p_ginja_scene_31_opaque_mesh_sets_display_list[224] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_ginja_scene_31_opaque_mesh_sets_display_list
};

GJS_MESHSET short_deck_2p_ginja_scene_31_opaque_mesh_sets[1] = {
#include "assets/stg51D/short_deck_2p_ginja_scene_31_opaque_mesh_sets.inc"
    { short_deck_2p_ginja_scene_31_opaque_mesh_sets_fields_0(short_deck_2p_ginja_scene_ginja_materials_101, short_deck_2p_ginja_scene_31_opaque_mesh_sets_display_list) },
};

GJS_MODEL short_deck_2p_ginja_scene_31_model = {
#include "assets/stg51D/short_deck_2p_ginja_scene_31_model.inc"
    short_deck_2p_ginja_scene_31_model_fields_0(short_deck_2p_ginja_scene_31_vertex_arrays, NULL, short_deck_2p_ginja_scene_31_opaque_mesh_sets, NULL)
};

GJS_OBJECT short_deck_2p_ginja_scene_object_31 = {
#include "assets/stg51D/short_deck_2p_ginja_scene_object_31.inc"
    short_deck_2p_ginja_scene_object_31_fields_0(&short_deck_2p_ginja_scene_31_model, NULL, NULL)
};

NJS_POINT3 short_deck_2p_ginja_scene_points_31[9] = {
ASSET_short_deck_2p_ginja_scene_points_31
};

Uint32 short_deck_2p_ginja_scene_unsigned_words_31[9] = {
ASSET_short_deck_2p_ginja_scene_unsigned_words_31
};

NJS_TEX short_deck_2p_ginja_scene_texcoords_31[24] = {
ASSET_short_deck_2p_ginja_scene_texcoords_31
};

GJS_ARRAY short_deck_2p_ginja_scene_32_vertex_arrays[4] = {
#include "assets/stg51D/short_deck_2p_ginja_scene_32_vertex_arrays.inc"
    { short_deck_2p_ginja_scene_32_vertex_arrays_fields_0(short_deck_2p_ginja_scene_points_31) },
    { short_deck_2p_ginja_scene_32_vertex_arrays_fields_1(short_deck_2p_ginja_scene_unsigned_words_31) },
    { short_deck_2p_ginja_scene_32_vertex_arrays_fields_2(short_deck_2p_ginja_scene_texcoords_31) },
    { short_deck_2p_ginja_scene_32_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_102[10] = {
ASSET_short_deck_2p_ginja_scene_ginja_materials_102
};

Uint8 short_deck_2p_ginja_scene_32_transparent_mesh_sets_display_list[96] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_ginja_scene_32_transparent_mesh_sets_display_list
};

GJS_MESHSET short_deck_2p_ginja_scene_32_transparent_mesh_sets[1] = {
#include "assets/stg51D/deck_2p_ginja_scene_32_transparent_mesh_sets.inc"
    { deck_2p_ginja_scene_32_transparent_mesh_sets_fields_0(short_deck_2p_ginja_scene_ginja_materials_102, short_deck_2p_ginja_scene_32_transparent_mesh_sets_display_list) },
};

GJS_MODEL short_deck_2p_ginja_scene_model_10 = {
#include "assets/stg51D/short_deck_2p_ginja_scene_model_10.inc"
    short_deck_2p_ginja_scene_model_10_fields_0(short_deck_2p_ginja_scene_32_vertex_arrays, NULL, NULL, short_deck_2p_ginja_scene_32_transparent_mesh_sets)
};

GJS_OBJECT short_deck_2p_ginja_scene_object_32 = {
#include "assets/stg51D/short_deck_2p_ginja_scene_object_32.inc"
    short_deck_2p_ginja_scene_object_32_fields_0(&short_deck_2p_ginja_scene_model_10, NULL, NULL)
};

NJS_POINT3 short_deck_2p_ginja_scene_points_32[123] = {
ASSET_short_deck_2p_ginja_scene_points_32
};

Uint32 short_deck_2p_ginja_scene_unsigned_words_32[123] = {
ASSET_short_deck_2p_ginja_scene_unsigned_words_32
};

NJS_TEX short_deck_2p_ginja_scene_texcoords_32[152] = {
ASSET_short_deck_2p_ginja_scene_texcoords_32
};

GJS_ARRAY short_deck_2p_ginja_scene_33_vertex_arrays[4] = {
#include "assets/stg51D/short_deck_2p_ginja_scene_33_vertex_arrays.inc"
    { short_deck_2p_ginja_scene_33_vertex_arrays_fields_0(short_deck_2p_ginja_scene_points_32) },
    { short_deck_2p_ginja_scene_33_vertex_arrays_fields_1(short_deck_2p_ginja_scene_unsigned_words_32) },
    { short_deck_2p_ginja_scene_33_vertex_arrays_fields_2(short_deck_2p_ginja_scene_texcoords_32) },
    { short_deck_2p_ginja_scene_33_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_103[10] = {
ASSET_short_deck_2p_ginja_scene_ginja_materials_103
};

GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_104[1] = {
ASSET_short_deck_2p_ginja_scene_ginja_materials_104
};

GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_105[1] = {
ASSET_short_deck_2p_ginja_scene_ginja_materials_105
};

GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_106[1] = {
ASSET_short_deck_2p_ginja_scene_ginja_materials_106
};

GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_107[1] = {
ASSET_short_deck_2p_ginja_scene_ginja_materials_107
};

GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_108[1] = {
ASSET_short_deck_2p_ginja_scene_ginja_materials_108
};

GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_109[1] = {
ASSET_short_deck_2p_ginja_scene_ginja_materials_109
};

Uint8 short_deck_2p_ginja_scene_33_opaque_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_ginja_scene_33_opaque_mesh_sets_display_list
};

Uint8 short_deck_2p_ginja_scene_33_opaque_mesh_sets_display_list_01[96] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_ginja_scene_33_opaque_mesh_sets_display_list_01
};

Uint8 short_deck_2p_ginja_scene_33_opaque_mesh_sets_display_list_02[160] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_ginja_scene_33_opaque_mesh_sets_display_list_02
};

Uint8 short_deck_2p_ginja_scene_33_opaque_mesh_sets_display_list_03[160] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_ginja_scene_33_opaque_mesh_sets_display_list_03
};

Uint8 short_deck_2p_ginja_scene_33_opaque_mesh_sets_display_list_04[32] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_ginja_scene_33_opaque_mesh_sets_display_list_04
};

Uint8 short_deck_2p_ginja_scene_33_opaque_mesh_sets_display_list_05[96] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_ginja_scene_33_opaque_mesh_sets_display_list_05
};

Uint8 short_deck_2p_ginja_scene_33_opaque_mesh_sets_display_list_06[64] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_ginja_scene_33_opaque_mesh_sets_display_list_06
};

Uint8 short_deck_2p_ginja_scene_33_opaque_mesh_sets_display_list_07[96] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_ginja_scene_33_opaque_mesh_sets_display_list_07
};

Uint8 short_deck_2p_ginja_scene_33_opaque_mesh_sets_display_list_08[64] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_ginja_scene_33_opaque_mesh_sets_display_list_08
};

GJS_MESHSET short_deck_2p_ginja_scene_33_opaque_mesh_sets[9] = {
#include "assets/stg51D/short_deck_2p_ginja_scene_33_opaque_mesh_sets.inc"
    { short_deck_2p_ginja_scene_33_opaque_mesh_sets_fields_0(short_deck_2p_ginja_scene_ginja_materials_103, short_deck_2p_ginja_scene_33_opaque_mesh_sets_display_list) },
    { short_deck_2p_ginja_scene_33_opaque_mesh_sets_fields_1(NULL, short_deck_2p_ginja_scene_33_opaque_mesh_sets_display_list_01) },
    { short_deck_2p_ginja_scene_33_opaque_mesh_sets_fields_2(short_deck_2p_ginja_scene_ginja_materials_104, short_deck_2p_ginja_scene_33_opaque_mesh_sets_display_list_02) },
    { short_deck_2p_ginja_scene_33_opaque_mesh_sets_fields_3(short_deck_2p_ginja_scene_ginja_materials_105, short_deck_2p_ginja_scene_33_opaque_mesh_sets_display_list_03) },
    { short_deck_2p_ginja_scene_33_opaque_mesh_sets_fields_4(short_deck_2p_ginja_scene_ginja_materials_106, short_deck_2p_ginja_scene_33_opaque_mesh_sets_display_list_04) },
    { short_deck_2p_ginja_scene_33_opaque_mesh_sets_fields_5(short_deck_2p_ginja_scene_ginja_materials_107, short_deck_2p_ginja_scene_33_opaque_mesh_sets_display_list_05) },
    { short_deck_2p_ginja_scene_33_opaque_mesh_sets_fields_6(short_deck_2p_ginja_scene_ginja_materials_108, short_deck_2p_ginja_scene_33_opaque_mesh_sets_display_list_06) },
    { short_deck_2p_ginja_scene_33_opaque_mesh_sets_fields_7(NULL, short_deck_2p_ginja_scene_33_opaque_mesh_sets_display_list_07) },
    { short_deck_2p_ginja_scene_33_opaque_mesh_sets_fields_8(short_deck_2p_ginja_scene_ginja_materials_109, short_deck_2p_ginja_scene_33_opaque_mesh_sets_display_list_08) },
};

GJS_MODEL short_deck_2p_ginja_scene_33_model = {
#include "assets/stg51D/short_deck_2p_ginja_scene_33_model.inc"
    short_deck_2p_ginja_scene_33_model_fields_0(short_deck_2p_ginja_scene_33_vertex_arrays, NULL, short_deck_2p_ginja_scene_33_opaque_mesh_sets, NULL)
};

GJS_OBJECT short_deck_2p_ginja_scene_object_33 = {
#include "assets/stg51D/short_deck_2p_ginja_scene_object_33.inc"
    short_deck_2p_ginja_scene_object_33_fields_0(&short_deck_2p_ginja_scene_33_model, NULL, NULL)
};

NJS_POINT3 short_deck_2p_ginja_scene_points_33[45] = {
ASSET_short_deck_2p_ginja_scene_points_33
};

Uint32 short_deck_2p_ginja_scene_unsigned_words_33[45] = {
ASSET_short_deck_2p_ginja_scene_unsigned_words_33
};

NJS_TEX short_deck_2p_ginja_scene_texcoords_33[74] = {
ASSET_short_deck_2p_ginja_scene_texcoords_33
};

GJS_ARRAY short_deck_2p_ginja_scene_34_vertex_arrays[4] = {
#include "assets/stg51D/short_deck_2p_ginja_scene_34_vertex_arrays.inc"
    { short_deck_2p_ginja_scene_34_vertex_arrays_fields_0(short_deck_2p_ginja_scene_points_33) },
    { short_deck_2p_ginja_scene_34_vertex_arrays_fields_1(short_deck_2p_ginja_scene_unsigned_words_33) },
    { short_deck_2p_ginja_scene_34_vertex_arrays_fields_2(short_deck_2p_ginja_scene_texcoords_33) },
    { short_deck_2p_ginja_scene_34_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_110[10] = {
ASSET_short_deck_2p_ginja_scene_ginja_materials_110
};

GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_111[1] = {
ASSET_short_deck_2p_ginja_scene_ginja_materials_111
};

GJS_MATERIAL short_deck_2p_ginja_scene_ginja_materials_112[1] = {
ASSET_short_deck_2p_ginja_scene_ginja_materials_112
};

Uint8 short_deck_2p_ginja_scene_34_opaque_mesh_sets_display_list[96] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_ginja_scene_34_opaque_mesh_sets_display_list
};

Uint8 short_deck_2p_ginja_scene_34_opaque_mesh_sets_display_list_01[128] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_ginja_scene_34_opaque_mesh_sets_display_list_01
};

Uint8 short_deck_2p_ginja_scene_34_opaque_mesh_sets_display_list_02[64] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_ginja_scene_34_opaque_mesh_sets_display_list_02
};

Uint8 short_deck_2p_ginja_scene_34_opaque_mesh_sets_display_list_03[32] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_ginja_scene_34_opaque_mesh_sets_display_list_03
};

Uint8 short_deck_2p_ginja_scene_34_opaque_mesh_sets_display_list_04[64] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_ginja_scene_34_opaque_mesh_sets_display_list_04
};

GJS_MESHSET short_deck_2p_ginja_scene_34_opaque_mesh_sets[5] = {
#include "assets/stg51D/short_deck_2p_ginja_scene_34_opaque_mesh_sets.inc"
    { short_deck_2p_ginja_scene_34_opaque_mesh_sets_fields_0(short_deck_2p_ginja_scene_ginja_materials_110, short_deck_2p_ginja_scene_34_opaque_mesh_sets_display_list) },
    { short_deck_2p_ginja_scene_34_opaque_mesh_sets_fields_1(short_deck_2p_ginja_scene_ginja_materials_111, short_deck_2p_ginja_scene_34_opaque_mesh_sets_display_list_01) },
    { short_deck_2p_ginja_scene_34_opaque_mesh_sets_fields_2(short_deck_2p_ginja_scene_ginja_materials_112, short_deck_2p_ginja_scene_34_opaque_mesh_sets_display_list_02) },
    { short_deck_2p_ginja_scene_34_opaque_mesh_sets_fields_3(NULL, short_deck_2p_ginja_scene_34_opaque_mesh_sets_display_list_03) },
    { short_deck_2p_ginja_scene_34_opaque_mesh_sets_fields_4(NULL, short_deck_2p_ginja_scene_34_opaque_mesh_sets_display_list_04) },
};

GJS_MODEL short_deck_2p_ginja_scene_34_model = {
#include "assets/stg51D/short_deck_2p_ginja_scene_34_model.inc"
    short_deck_2p_ginja_scene_34_model_fields_0(short_deck_2p_ginja_scene_34_vertex_arrays, NULL, short_deck_2p_ginja_scene_34_opaque_mesh_sets, NULL)
};

GJS_OBJECT short_deck_2p_ginja_scene_object_34 = {
#include "assets/stg51D/short_deck_2p_ginja_scene_object_34.inc"
    short_deck_2p_ginja_scene_object_34_fields_0(&short_deck_2p_ginja_scene_34_model, NULL, NULL)
};

NJS_MATERIAL short_deck_2p_ginja_scene_ninja_materials_01[1] = {
ASSET_short_deck_2p_ginja_scene_ninja_materials_01
};

Sint16 short_deck_2p_ginja_scene_35_model_mesh_sets_polygon_indices[28] = {
ASSET_short_deck_2p_ginja_scene_35_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 short_deck_2p_ginja_scene_35_model_mesh_sets[1] = {
#include "assets/stg51D/short_deck_2p_ginja_scene_35_model_mesh_sets.inc"
    { short_deck_2p_ginja_scene_35_model_mesh_sets_fields_0(short_deck_2p_ginja_scene_35_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 short_deck_2p_ginja_scene_points_34[20] = {
ASSET_short_deck_2p_ginja_scene_points_34
};

NJS_MODEL short_deck_2p_ginja_scene_35_model = {
#include "assets/stg51D/short_deck_2p_ginja_scene_35_model.inc"
    short_deck_2p_ginja_scene_35_model_fields_0(short_deck_2p_ginja_scene_points_34, NULL, (NJS_MESHSET*)&short_deck_2p_ginja_scene_35_model_mesh_sets, short_deck_2p_ginja_scene_ninja_materials_01)
};

NJS_OBJECT short_deck_2p_ginja_scene_object_35 = {
#include "assets/stg51D/short_deck_2p_ginja_scene_object_35.inc"
    short_deck_2p_ginja_scene_object_35_fields_0(&short_deck_2p_ginja_scene_35_model, NULL, NULL)
};

NJS_MATERIAL short_deck_2p_ginja_scene_ninja_materials_02[1] = {
ASSET_short_deck_2p_ginja_scene_ninja_materials_02
};

Sint16 short_short_deck_2p_ginja_scene_mesh_sets_polygon_indices[30] = {
ASSET_short_short_deck_2p_ginja_scene_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 short_deck_2p_ginja_scene_mesh_sets[1] = {
#include "assets/stg51D/short_short_deck_2p_ginja_scene_mesh_sets.inc"
    { short_short_deck_2p_ginja_scene_mesh_sets_fields_0(short_short_deck_2p_ginja_scene_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 short_deck_2p_ginja_scene_points_35[21] = {
ASSET_short_deck_2p_ginja_scene_points_35
};

NJS_MODEL short_deck_2p_ginja_scene_model_11 = {
#include "assets/stg51D/short_deck_2p_ginja_scene_model_11.inc"
    short_deck_2p_ginja_scene_model_11_fields_0(short_deck_2p_ginja_scene_points_35, NULL, (NJS_MESHSET*)&short_deck_2p_ginja_scene_mesh_sets, short_deck_2p_ginja_scene_ninja_materials_02)
};

NJS_OBJECT short_deck_2p_ginja_scene_object_36 = {
#include "assets/stg51D/short_deck_2p_ginja_scene_object_36.inc"
    short_deck_2p_ginja_scene_object_36_fields_0(&short_deck_2p_ginja_scene_model_11, NULL, NULL)
};

NJS_MATERIAL short_deck_2p_ginja_scene_ninja_materials_03[1] = {
ASSET_short_deck_2p_ginja_scene_ninja_materials_03
};

Sint16 short_deck_2p_ginja_scene_37_model_mesh_sets_polygon_indices[18] = {
ASSET_short_deck_2p_ginja_scene_37_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 short_deck_2p_ginja_scene_37_model_mesh_sets[1] = {
#include "assets/stg51D/short_deck_2p_ginja_scene_37_model_mesh_sets.inc"
    { short_deck_2p_ginja_scene_37_model_mesh_sets_fields_0(short_deck_2p_ginja_scene_37_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 short_deck_2p_ginja_scene_points_36[12] = {
ASSET_short_deck_2p_ginja_scene_points_36
};

NJS_MODEL short_deck_2p_ginja_scene_37_model = {
#include "assets/stg51D/short_deck_2p_ginja_scene_37_model.inc"
    short_deck_2p_ginja_scene_37_model_fields_0(short_deck_2p_ginja_scene_points_36, NULL, (NJS_MESHSET*)&short_deck_2p_ginja_scene_37_model_mesh_sets, short_deck_2p_ginja_scene_ninja_materials_03)
};

NJS_OBJECT short_deck_2p_ginja_scene_object_37 = {
#include "assets/stg51D/short_deck_2p_ginja_scene_object_37.inc"
    short_deck_2p_ginja_scene_object_37_fields_0(&short_deck_2p_ginja_scene_37_model, NULL, NULL)
};

NJS_MATERIAL short_deck_2p_ginja_scene_ninja_materials_04[1] = {
ASSET_short_deck_2p_ginja_scene_ninja_materials_04
};

Sint16 short_deck_2p_ginja_scene_38_model_mesh_sets_polygon_indices[6] = {
ASSET_short_deck_2p_ginja_scene_38_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 short_deck_2p_ginja_scene_38_model_mesh_sets[1] = {
#include "assets/stg51D/short_deck_2p_ginja_scene_38_model_mesh_sets.inc"
    { short_deck_2p_ginja_scene_38_model_mesh_sets_fields_0(short_deck_2p_ginja_scene_38_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 short_deck_2p_ginja_scene_points_37[4] = {
ASSET_short_deck_2p_ginja_scene_points_37
};

NJS_MODEL short_deck_2p_ginja_scene_38_model = {
#include "assets/stg51D/short_deck_2p_ginja_scene_38_model.inc"
    short_deck_2p_ginja_scene_38_model_fields_0(short_deck_2p_ginja_scene_points_37, NULL, (NJS_MESHSET*)&short_deck_2p_ginja_scene_38_model_mesh_sets, short_deck_2p_ginja_scene_ninja_materials_04)
};

NJS_OBJECT short_deck_2p_ginja_scene_object_38 = {
#include "assets/stg51D/short_deck_2p_ginja_scene_object_38.inc"
    short_deck_2p_ginja_scene_object_38_fields_0(&short_deck_2p_ginja_scene_38_model, NULL, NULL)
};

NJS_MATERIAL short_deck_2p_ginja_scene_ninja_materials_05[1] = {
ASSET_short_deck_2p_ginja_scene_ninja_materials_05
};

Sint16 short_deck_2p_ginja_scene_39_model_mesh_sets_polygon_indices[38] = {
ASSET_short_deck_2p_ginja_scene_39_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 short_deck_2p_ginja_scene_39_model_mesh_sets[1] = {
#include "assets/stg51D/short_deck_2p_ginja_scene_39_model_mesh_sets.inc"
    { short_deck_2p_ginja_scene_39_model_mesh_sets_fields_0(short_deck_2p_ginja_scene_39_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 short_deck_2p_ginja_scene_points_38[36] = {
ASSET_short_deck_2p_ginja_scene_points_38
};

NJS_MODEL short_deck_2p_ginja_scene_39_model = {
#include "assets/stg51D/short_deck_2p_ginja_scene_39_model.inc"
    short_deck_2p_ginja_scene_39_model_fields_0(short_deck_2p_ginja_scene_points_38, NULL, (NJS_MESHSET*)&short_deck_2p_ginja_scene_39_model_mesh_sets, short_deck_2p_ginja_scene_ninja_materials_05)
};

NJS_OBJECT short_deck_2p_ginja_scene_object_39 = {
#include "assets/stg51D/short_deck_2p_ginja_scene_object_39.inc"
    short_deck_2p_ginja_scene_object_39_fields_0(&short_deck_2p_ginja_scene_39_model, NULL, NULL)
};

NJS_MATERIAL short_deck_2p_ginja_scene_ninja_materials_06[1] = {
ASSET_short_deck_2p_ginja_scene_ninja_materials_06
};

Sint16 short_deck_2p_ginja_scene_40_model_mesh_sets_polygon_indices[32] = {
ASSET_short_deck_2p_ginja_scene_40_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 short_deck_2p_ginja_scene_40_model_mesh_sets[1] = {
#include "assets/stg51D/short_deck_2p_ginja_scene_40_model_mesh_sets.inc"
    { short_deck_2p_ginja_scene_40_model_mesh_sets_fields_0(short_deck_2p_ginja_scene_40_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 short_deck_2p_ginja_scene_points_39[30] = {
ASSET_short_deck_2p_ginja_scene_points_39
};

NJS_MODEL short_deck_2p_ginja_scene_40_model = {
#include "assets/stg51D/short_deck_2p_ginja_scene_40_model.inc"
    short_deck_2p_ginja_scene_40_model_fields_0(short_deck_2p_ginja_scene_points_39, NULL, (NJS_MESHSET*)&short_deck_2p_ginja_scene_40_model_mesh_sets, short_deck_2p_ginja_scene_ninja_materials_06)
};

NJS_OBJECT short_deck_2p_ginja_scene_object_40 = {
#include "assets/stg51D/short_deck_2p_ginja_scene_object_40.inc"
    short_deck_2p_ginja_scene_object_40_fields_0(&short_deck_2p_ginja_scene_40_model, NULL, NULL)
};

GJS_OBJECT short_deck_2p_ginja_scene_object_41 = {
#include "assets/stg51D/short_deck_2p_ginja_scene_object_41.inc"
    short_deck_2p_ginja_scene_object_41_fields_0(&short_deck_2p_ginja_scene_model_02, NULL, NULL)
};

GJS_OBJECT short_deck_2p_ginja_scene_object_42 = {
#include "assets/stg51D/short_deck_2p_ginja_scene_object_42.inc"
    short_deck_2p_ginja_scene_object_42_fields_0(&short_deck_2p_ginja_scene_model_03, NULL, NULL)
};

GJS_OBJECT short_deck_2p_ginja_scene_object_43 = {
#include "assets/stg51D/short_deck_2p_ginja_scene_object_43.inc"
    short_deck_2p_ginja_scene_object_43_fields_0(&short_deck_2p_ginja_scene_model_04, NULL, NULL)
};

GJS_OBJECT short_deck_2p_ginja_scene_object_44 = {
#include "assets/stg51D/short_deck_2p_ginja_scene_object_44.inc"
    short_deck_2p_ginja_scene_object_44_fields_0(&short_deck_2p_ginja_scene_model_05, NULL, NULL)
};

GJS_OBJECT short_deck_2p_ginja_scene_object_45 = {
#include "assets/stg51D/short_deck_2p_ginja_scene_object_45.inc"
    short_deck_2p_ginja_scene_object_45_fields_0(&short_deck_2p_ginja_scene_model_05, NULL, NULL)
};

GJS_OBJECT short_deck_2p_ginja_scene_object_46 = {
#include "assets/stg51D/short_deck_2p_ginja_scene_object_46.inc"
    short_deck_2p_ginja_scene_object_46_fields_0(&short_deck_2p_ginja_scene_model_05, NULL, NULL)
};

GJS_OBJECT short_deck_2p_ginja_scene_object_47 = {
#include "assets/stg51D/short_deck_2p_ginja_scene_object_47.inc"
    short_deck_2p_ginja_scene_object_47_fields_0(&short_deck_2p_ginja_scene_model_05, NULL, NULL)
};

GJS_OBJECT short_deck_2p_ginja_scene_object_48 = {
#include "assets/stg51D/short_deck_2p_ginja_scene_object_48.inc"
    short_deck_2p_ginja_scene_object_48_fields_0(&short_deck_2p_ginja_scene_model_05, NULL, NULL)
};

GJS_OBJECT short_deck_2p_ginja_scene_object_49 = {
#include "assets/stg51D/short_deck_2p_ginja_scene_object_49.inc"
    short_deck_2p_ginja_scene_object_49_fields_0(&short_deck_2p_ginja_scene_model_05, NULL, NULL)
};

GJS_OBJECT short_deck_2p_ginja_scene_object_50 = {
#include "assets/stg51D/short_deck_2p_ginja_scene_object_50.inc"
    short_deck_2p_ginja_scene_object_50_fields_0(&short_deck_2p_ginja_scene_model_06, NULL, NULL)
};

GJS_OBJECT short_deck_2p_ginja_scene_object_51 = {
#include "assets/stg51D/short_deck_2p_ginja_scene_object_51.inc"
    short_deck_2p_ginja_scene_object_51_fields_0(&short_deck_2p_ginja_scene_model_07, NULL, NULL)
};

GJS_OBJECT short_deck_2p_ginja_scene_object_52 = {
#include "assets/stg51D/short_deck_2p_ginja_scene_object_52.inc"
    short_deck_2p_ginja_scene_object_52_fields_0(&short_deck_2p_ginja_scene_model_07, NULL, NULL)
};

GJS_OBJECT short_deck_2p_ginja_scene_object_53 = {
#include "assets/stg51D/short_deck_2p_ginja_scene_object_53.inc"
    short_deck_2p_ginja_scene_object_53_fields_0(&short_deck_2p_ginja_scene_model_07, NULL, NULL)
};

GJS_OBJECT short_deck_2p_ginja_scene_object_54 = {
#include "assets/stg51D/short_deck_2p_ginja_scene_object_54.inc"
    short_deck_2p_ginja_scene_object_54_fields_0(&short_deck_2p_ginja_scene_model_07, NULL, NULL)
};

GJS_OBJECT short_deck_2p_ginja_scene_object_55 = {
#include "assets/stg51D/short_deck_2p_ginja_scene_object_55.inc"
    short_deck_2p_ginja_scene_object_55_fields_0(&short_deck_2p_ginja_scene_model_07, NULL, NULL)
};

GJS_OBJECT short_deck_2p_ginja_scene_object_56 = {
#include "assets/stg51D/short_deck_2p_ginja_scene_object_56.inc"
    short_deck_2p_ginja_scene_object_56_fields_0(&short_deck_2p_ginja_scene_model_07, NULL, NULL)
};

GJS_OBJECT short_deck_2p_ginja_scene_object_57 = {
#include "assets/stg51D/short_deck_2p_ginja_scene_object_57.inc"
    short_deck_2p_ginja_scene_object_57_fields_0(&short_deck_2p_ginja_scene_model_07, NULL, NULL)
};

GJS_OBJECT short_deck_2p_ginja_scene_object_58 = {
#include "assets/stg51D/short_deck_2p_ginja_scene_object_58.inc"
    short_deck_2p_ginja_scene_object_58_fields_0(&short_deck_2p_ginja_scene_model_08, NULL, NULL)
};

GJS_OBJECT short_deck_2p_ginja_scene_object_59 = {
#include "assets/stg51D/short_deck_2p_ginja_scene_object_59.inc"
    short_deck_2p_ginja_scene_object_59_fields_0(&short_deck_2p_ginja_scene_model_09, NULL, NULL)
};

GJS_OBJECT short_deck_2p_ginja_scene_object_60 = {
#include "assets/stg51D/short_deck_2p_ginja_scene_object_60.inc"
    short_deck_2p_ginja_scene_object_60_fields_0(&short_deck_2p_ginja_scene_model_10, NULL, NULL)
};

GJS_OBJECT short_deck_2p_ginja_scene_object_61 = {
#include "assets/stg51D/short_deck_2p_ginja_scene_object_61.inc"
    short_deck_2p_ginja_scene_object_61_fields_0(&short_deck_2p_ginja_scene_model_01, NULL, NULL)
};

GJS_OBJECT short_deck_2p_ginja_scene_object_62 = {
#include "assets/stg51D/short_deck_2p_ginja_scene_object_62.inc"
    short_deck_2p_ginja_scene_object_62_fields_0(&short_deck_2p_ginja_scene_model_01, NULL, NULL)
};

GJS_OBJECT short_deck_2p_ginja_scene_object_63 = {
#include "assets/stg51D/short_deck_2p_ginja_scene_object_63.inc"
    short_deck_2p_ginja_scene_object_63_fields_0(&short_deck_2p_ginja_scene_model_01, NULL, NULL)
};

GJS_OBJECT short_deck_2p_ginja_scene_object_64 = {
#include "assets/stg51D/short_deck_2p_ginja_scene_object_64.inc"
    short_deck_2p_ginja_scene_object_64_fields_0(&short_deck_2p_ginja_scene_model_01, NULL, NULL)
};

GJS_OBJECT short_deck_2p_ginja_scene_object_65 = {
#include "assets/stg51D/short_deck_2p_ginja_scene_object_65.inc"
    short_deck_2p_ginja_scene_object_65_fields_0(&short_deck_2p_ginja_scene_model_01, NULL, NULL)
};

GJS_OBJECT short_deck_2p_ginja_scene_object_66 = {
#include "assets/stg51D/short_deck_2p_ginja_scene_object_66.inc"
    short_deck_2p_ginja_scene_object_66_fields_0(&short_deck_2p_ginja_scene_model_01, NULL, NULL)
};

GJS_OBJECT short_deck_2p_ginja_scene_object_67 = {
#include "assets/stg51D/short_deck_2p_ginja_scene_object_67.inc"
    short_deck_2p_ginja_scene_object_67_fields_0(&short_deck_2p_ginja_scene_model_01, NULL, NULL)
};

GJS_OBJECT short_deck_2p_ginja_scene_object_68 = {
#include "assets/stg51D/short_deck_2p_ginja_scene_object_68.inc"
    short_deck_2p_ginja_scene_object_68_fields_0(&short_deck_2p_ginja_scene_model_01, NULL, NULL)
};

GJS_OBJECT short_deck_2p_ginja_scene_object_69 = {
#include "assets/stg51D/short_deck_2p_ginja_scene_object_69.inc"
    short_deck_2p_ginja_scene_object_69_fields_0(&short_deck_2p_ginja_scene_model_01, NULL, NULL)
};

GJS_OBJECT short_deck_2p_ginja_scene_object_70 = {
#include "assets/stg51D/short_deck_2p_ginja_scene_object_70.inc"
    short_deck_2p_ginja_scene_object_70_fields_0(&short_deck_2p_ginja_scene_model_01, NULL, NULL)
};

GJS_OBJECT short_deck_2p_ginja_scene_object_71 = {
#include "assets/stg51D/short_deck_2p_ginja_scene_object_71.inc"
    short_deck_2p_ginja_scene_object_71_fields_0(&short_deck_2p_ginja_scene_model_01, NULL, NULL)
};

GJS_OBJECT short_deck_2p_ginja_scene_object_72 = {
#include "assets/stg51D/short_deck_2p_ginja_scene_object_72.inc"
    short_deck_2p_ginja_scene_object_72_fields_0(&short_deck_2p_ginja_scene_model_01, NULL, NULL)
};

GJS_OBJECT short_deck_2p_ginja_scene_object_73 = {
#include "assets/stg51D/short_deck_2p_ginja_scene_object_73.inc"
    short_deck_2p_ginja_scene_object_73_fields_0(&short_deck_2p_ginja_scene_model_01, NULL, NULL)
};

GJS_OBJECT short_deck_2p_ginja_scene_object_74 = {
#include "assets/stg51D/short_deck_2p_ginja_scene_object_74.inc"
    short_deck_2p_ginja_scene_object_74_fields_0(&short_deck_2p_ginja_scene_model_01, NULL, NULL)
};

GJS_OBJECT short_deck_2p_ginja_scene_object_75 = {
#include "assets/stg51D/short_deck_2p_ginja_scene_object_75.inc"
    short_deck_2p_ginja_scene_object_75_fields_0(&short_deck_2p_ginja_scene_model_01, NULL, NULL)
};

GJS_OBJECT short_deck_2p_ginja_scene_object_76 = {
#include "assets/stg51D/short_deck_2p_ginja_scene_object_76.inc"
    short_deck_2p_ginja_scene_object_76_fields_0(&short_deck_2p_ginja_scene_model_01, NULL, NULL)
};

GJS_OBJECT short_deck_2p_ginja_scene_object_77 = {
#include "assets/stg51D/short_deck_2p_ginja_scene_object_77.inc"
    short_deck_2p_ginja_scene_object_77_fields_0(&short_deck_2p_ginja_scene_model_01, NULL, NULL)
};

GJS_OBJECT short_deck_2p_ginja_scene_object_78 = {
#include "assets/stg51D/short_deck_2p_ginja_scene_object_78.inc"
    short_deck_2p_ginja_scene_object_78_fields_0(&short_deck_2p_ginja_scene_model_01, NULL, NULL)
};

GJS_OBJECT short_deck_2p_ginja_scene_object_79 = {
#include "assets/stg51D/short_deck_2p_ginja_scene_object_79.inc"
    short_deck_2p_ginja_scene_object_79_fields_0(&short_deck_2p_ginja_scene_model_01, NULL, NULL)
};

GJS_OBJECT short_deck_2p_ginja_scene_object_80 = {
#include "assets/stg51D/short_deck_2p_ginja_scene_object_80.inc"
    short_deck_2p_ginja_scene_object_80_fields_0(&short_deck_2p_ginja_scene_model_01, NULL, NULL)
};

GJS_OBJECT short_deck_2p_ginja_scene_object_81 = {
#include "assets/stg51D/short_deck_2p_ginja_scene_object_81.inc"
    short_deck_2p_ginja_scene_object_81_fields_0(&short_deck_2p_ginja_scene_model_01, NULL, NULL)
};

GJS_OBJECT short_deck_2p_ginja_scene_object_82 = {
#include "assets/stg51D/short_deck_2p_ginja_scene_object_82.inc"
    short_deck_2p_ginja_scene_object_82_fields_0(&short_deck_2p_ginja_scene_model_01, NULL, NULL)
};

GJS_OBJECT short_deck_2p_ginja_scene_object_83 = {
#include "assets/stg51D/short_deck_2p_ginja_scene_object_83.inc"
    short_deck_2p_ginja_scene_object_83_fields_0(&short_deck_2p_ginja_scene_model_01, NULL, NULL)
};

GJS_OBJECT short_deck_2p_ginja_scene_object_84 = {
#include "assets/stg51D/short_deck_2p_ginja_scene_object_84.inc"
    short_deck_2p_ginja_scene_object_84_fields_0(&short_deck_2p_ginja_scene_model_01, NULL, NULL)
};

GJS_OBJECT short_deck_2p_ginja_scene_object_85 = {
#include "assets/stg51D/short_deck_2p_ginja_scene_object_85.inc"
    short_deck_2p_ginja_scene_object_85_fields_0(&short_deck_2p_ginja_scene_model_01, NULL, NULL)
};

GJS_OBJECT short_deck_2p_ginja_scene_object_86 = {
#include "assets/stg51D/short_deck_2p_ginja_scene_object_86.inc"
    short_deck_2p_ginja_scene_object_86_fields_0(&short_deck_2p_ginja_scene_model_01, NULL, NULL)
};

GJS_OBJECT short_deck_2p_ginja_scene_object_87 = {
#include "assets/stg51D/short_deck_2p_ginja_scene_object_87.inc"
    short_deck_2p_ginja_scene_object_87_fields_0(&short_deck_2p_ginja_scene_model_01, NULL, NULL)
};

GJS_OBJECT short_deck_2p_ginja_scene_object_88 = {
#include "assets/stg51D/short_deck_2p_ginja_scene_object_88.inc"
    short_deck_2p_ginja_scene_object_88_fields_0(&short_deck_2p_ginja_scene_model_01, NULL, NULL)
};

GJS_OBJECT short_deck_2p_ginja_scene_object_89 = {
#include "assets/stg51D/short_deck_2p_ginja_scene_object_89.inc"
    short_deck_2p_ginja_scene_object_89_fields_0(&short_deck_2p_ginja_scene_model_01, NULL, NULL)
};

GJS_OBJECT short_deck_2p_ginja_scene_object_90 = {
#include "assets/stg51D/short_deck_2p_ginja_scene_object_90.inc"
    short_deck_2p_ginja_scene_object_90_fields_0(&short_deck_2p_ginja_scene_model_01, NULL, NULL)
};

GJS_OBJECT short_deck_2p_ginja_scene_object_91 = {
#include "assets/stg51D/short_deck_2p_ginja_scene_object_91.inc"
    short_deck_2p_ginja_scene_object_91_fields_0(&short_deck_2p_ginja_scene_model_01, NULL, NULL)
};

NJS_OBJECT short_deck_2p_ginja_scene_object_92 = {
#include "assets/stg51D/short_deck_2p_ginja_scene_object_92.inc"
    short_deck_2p_ginja_scene_object_92_fields_0(&short_deck_2p_ginja_scene_model_11, NULL, NULL)
};

OBJ_LANDENTRY short_deck_2p_ginja_scene_land_entries[92] __attribute__((aligned(8))) = {
#include "assets/stg51D/short_deck_2p_ginja_scene_land_entries.inc"
    { short_deck_2p_ginja_scene_land_entries_fields_0((ANY_OBJECT*)&short_deck_2p_ginja_scene_object_34, NULL) },
    { short_deck_2p_ginja_scene_land_entries_fields_1((ANY_OBJECT*)&short_deck_2p_ginja_scene_object_33, NULL) },
    { short_deck_2p_ginja_scene_land_entries_fields_2((ANY_OBJECT*)&short_deck_2p_ginja_scene_object_91, NULL) },
    { short_deck_2p_ginja_scene_land_entries_fields_3((ANY_OBJECT*)&short_deck_2p_ginja_scene_object_90, NULL) },
    { short_deck_2p_ginja_scene_land_entries_fields_4((ANY_OBJECT*)&short_deck_2p_ginja_scene_object_89, NULL) },
    { short_deck_2p_ginja_scene_land_entries_fields_5((ANY_OBJECT*)&short_deck_2p_ginja_scene_object_88, NULL) },
    { short_deck_2p_ginja_scene_land_entries_fields_6((ANY_OBJECT*)&short_deck_2p_ginja_scene_object_87, NULL) },
    { short_deck_2p_ginja_scene_land_entries_fields_7((ANY_OBJECT*)&short_deck_2p_ginja_scene_object_86, NULL) },
    { short_deck_2p_ginja_scene_land_entries_fields_8((ANY_OBJECT*)&short_deck_2p_ginja_scene_object_85, NULL) },
    { short_deck_2p_ginja_scene_land_entries_fields_9((ANY_OBJECT*)&short_deck_2p_ginja_scene_object_84, NULL) },
    { short_deck_2p_ginja_scene_land_entries_fields_10((ANY_OBJECT*)&short_deck_2p_ginja_scene_object_83, NULL) },
    { short_deck_2p_ginja_scene_land_entries_fields_11((ANY_OBJECT*)&short_deck_2p_ginja_scene_object_82, NULL) },
    { short_deck_2p_ginja_scene_land_entries_fields_12((ANY_OBJECT*)&short_deck_2p_ginja_scene_object_81, NULL) },
    { short_deck_2p_ginja_scene_land_entries_fields_13((ANY_OBJECT*)&short_deck_2p_ginja_scene_object_80, NULL) },
    { short_deck_2p_ginja_scene_land_entries_fields_14((ANY_OBJECT*)&short_deck_2p_ginja_scene_object_79, NULL) },
    { short_deck_2p_ginja_scene_land_entries_fields_15((ANY_OBJECT*)&short_deck_2p_ginja_scene_object_78, NULL) },
    { short_deck_2p_ginja_scene_land_entries_fields_16((ANY_OBJECT*)&short_deck_2p_ginja_scene_object_77, NULL) },
    { short_deck_2p_ginja_scene_land_entries_fields_17((ANY_OBJECT*)&short_deck_2p_ginja_scene_object_76, NULL) },
    { short_deck_2p_ginja_scene_land_entries_fields_18((ANY_OBJECT*)&short_deck_2p_ginja_scene_object_75, NULL) },
    { short_deck_2p_ginja_scene_land_entries_fields_19((ANY_OBJECT*)&short_deck_2p_ginja_scene_object_74, NULL) },
    { short_deck_2p_ginja_scene_land_entries_fields_20((ANY_OBJECT*)&short_deck_2p_ginja_scene_object_73, NULL) },
    { short_deck_2p_ginja_scene_land_entries_fields_21((ANY_OBJECT*)&short_deck_2p_ginja_scene_object_72, NULL) },
    { short_deck_2p_ginja_scene_land_entries_fields_22((ANY_OBJECT*)&short_deck_2p_ginja_scene_object_71, NULL) },
    { short_deck_2p_ginja_scene_land_entries_fields_23((ANY_OBJECT*)&short_deck_2p_ginja_scene_object_70, NULL) },
    { short_deck_2p_ginja_scene_land_entries_fields_24((ANY_OBJECT*)&short_deck_2p_ginja_scene_object_69, NULL) },
    { short_deck_2p_ginja_scene_land_entries_fields_25((ANY_OBJECT*)&short_deck_2p_ginja_scene_object_68, NULL) },
    { short_deck_2p_ginja_scene_land_entries_fields_26((ANY_OBJECT*)&short_deck_2p_ginja_scene_object_67, NULL) },
    { short_deck_2p_ginja_scene_land_entries_fields_27((ANY_OBJECT*)&short_deck_2p_ginja_scene_object_66, NULL) },
    { short_deck_2p_ginja_scene_land_entries_fields_28((ANY_OBJECT*)&short_deck_2p_ginja_scene_object_65, NULL) },
    { short_deck_2p_ginja_scene_land_entries_fields_29((ANY_OBJECT*)&short_deck_2p_ginja_scene_object_64, NULL) },
    { short_deck_2p_ginja_scene_land_entries_fields_30((ANY_OBJECT*)&short_deck_2p_ginja_scene_object_63, NULL) },
    { short_deck_2p_ginja_scene_land_entries_fields_31((ANY_OBJECT*)&short_deck_2p_ginja_scene_object_62, NULL) },
    { short_deck_2p_ginja_scene_land_entries_fields_32((ANY_OBJECT*)&short_deck_2p_ginja_scene_object_61, NULL) },
    { short_deck_2p_ginja_scene_land_entries_fields_33((ANY_OBJECT*)&short_deck_2p_ginja_scene_object_32, NULL) },
    { short_deck_2p_ginja_scene_land_entries_fields_34((ANY_OBJECT*)&short_deck_2p_ginja_scene_object_60, NULL) },
    { short_deck_2p_ginja_scene_land_entries_fields_35((ANY_OBJECT*)&short_deck_2p_ginja_scene_object_31, NULL) },
    { short_deck_2p_ginja_scene_land_entries_fields_36((ANY_OBJECT*)&short_deck_2p_ginja_scene_object_30, NULL) },
    { short_deck_2p_ginja_scene_land_entries_fields_37((ANY_OBJECT*)&short_deck_2p_ginja_scene_object_29, NULL) },
    { short_deck_2p_ginja_scene_land_entries_fields_38((ANY_OBJECT*)&short_deck_2p_ginja_scene_object_28, NULL) },
    { short_deck_2p_ginja_scene_land_entries_fields_39((ANY_OBJECT*)&short_deck_2p_ginja_scene_object_27, NULL) },
    { short_deck_2p_ginja_scene_land_entries_fields_40((ANY_OBJECT*)&short_deck_2p_ginja_scene_object_59, NULL) },
    { short_deck_2p_ginja_scene_land_entries_fields_41((ANY_OBJECT*)&short_deck_2p_ginja_scene_object_26, NULL) },
    { short_deck_2p_ginja_scene_land_entries_fields_42((ANY_OBJECT*)&short_deck_2p_ginja_scene_object_58, NULL) },
    { short_deck_2p_ginja_scene_land_entries_fields_43((ANY_OBJECT*)&short_deck_2p_ginja_scene_object_25, NULL) },
    { short_deck_2p_ginja_scene_land_entries_fields_44((ANY_OBJECT*)&short_deck_2p_ginja_scene_object_24, NULL) },
    { short_deck_2p_ginja_scene_land_entries_fields_45((ANY_OBJECT*)&short_deck_2p_ginja_scene_object_23, NULL) },
    { short_deck_2p_ginja_scene_land_entries_fields_46((ANY_OBJECT*)&short_deck_2p_ginja_scene_object_22, NULL) },
    { short_deck_2p_ginja_scene_land_entries_fields_47((ANY_OBJECT*)&short_deck_2p_ginja_scene_object_21, NULL) },
    { short_deck_2p_ginja_scene_land_entries_fields_48((ANY_OBJECT*)&short_deck_2p_ginja_scene_object_20, NULL) },
    { short_deck_2p_ginja_scene_land_entries_fields_49((ANY_OBJECT*)&short_deck_2p_ginja_scene_object_19, NULL) },
    { short_deck_2p_ginja_scene_land_entries_fields_50((ANY_OBJECT*)&short_deck_2p_ginja_scene_object_18, NULL) },
    { short_deck_2p_ginja_scene_land_entries_fields_51((ANY_OBJECT*)&short_deck_2p_ginja_scene_object_17, NULL) },
    { short_deck_2p_ginja_scene_land_entries_fields_52((ANY_OBJECT*)&short_deck_2p_ginja_scene_object_16, NULL) },
    { short_deck_2p_ginja_scene_land_entries_fields_53((ANY_OBJECT*)&short_deck_2p_ginja_scene_object_57, NULL) },
    { short_deck_2p_ginja_scene_land_entries_fields_54((ANY_OBJECT*)&short_deck_2p_ginja_scene_object_56, NULL) },
    { short_deck_2p_ginja_scene_land_entries_fields_55((ANY_OBJECT*)&short_deck_2p_ginja_scene_object_55, NULL) },
    { short_deck_2p_ginja_scene_land_entries_fields_56((ANY_OBJECT*)&short_deck_2p_ginja_scene_object_54, NULL) },
    { short_deck_2p_ginja_scene_land_entries_fields_57((ANY_OBJECT*)&short_deck_2p_ginja_scene_object_53, NULL) },
    { short_deck_2p_ginja_scene_land_entries_fields_58((ANY_OBJECT*)&short_deck_2p_ginja_scene_object_52, NULL) },
    { short_deck_2p_ginja_scene_land_entries_fields_59((ANY_OBJECT*)&short_deck_2p_ginja_scene_object_51, NULL) },
    { short_deck_2p_ginja_scene_land_entries_fields_60((ANY_OBJECT*)&short_deck_2p_ginja_scene_object_15, NULL) },
    { short_deck_2p_ginja_scene_land_entries_fields_61((ANY_OBJECT*)&short_deck_2p_ginja_scene_object_50, NULL) },
    { short_deck_2p_ginja_scene_land_entries_fields_62((ANY_OBJECT*)&short_deck_2p_ginja_scene_object_14, NULL) },
    { short_deck_2p_ginja_scene_land_entries_fields_63((ANY_OBJECT*)&short_deck_2p_ginja_scene_object_13, NULL) },
    { short_deck_2p_ginja_scene_land_entries_fields_64((ANY_OBJECT*)&short_deck_2p_ginja_scene_object_49, NULL) },
    { short_deck_2p_ginja_scene_land_entries_fields_65((ANY_OBJECT*)&short_deck_2p_ginja_scene_object_48, NULL) },
    { short_deck_2p_ginja_scene_land_entries_fields_66((ANY_OBJECT*)&short_deck_2p_ginja_scene_object_47, NULL) },
    { short_deck_2p_ginja_scene_land_entries_fields_67((ANY_OBJECT*)&short_deck_2p_ginja_scene_object_46, NULL) },
    { short_deck_2p_ginja_scene_land_entries_fields_68((ANY_OBJECT*)&short_deck_2p_ginja_scene_object_45, NULL) },
    { short_deck_2p_ginja_scene_land_entries_fields_69((ANY_OBJECT*)&short_deck_2p_ginja_scene_object_44, NULL) },
    { short_deck_2p_ginja_scene_land_entries_fields_70((ANY_OBJECT*)&short_deck_2p_ginja_scene_object_12, NULL) },
    { short_deck_2p_ginja_scene_land_entries_fields_71((ANY_OBJECT*)&short_deck_2p_ginja_scene_object_43, NULL) },
    { short_deck_2p_ginja_scene_land_entries_fields_72((ANY_OBJECT*)&short_deck_2p_ginja_scene_object_11, NULL) },
    { short_deck_2p_ginja_scene_land_entries_fields_73((ANY_OBJECT*)&short_deck_2p_ginja_scene_object_10, NULL) },
    { short_deck_2p_ginja_scene_land_entries_fields_74((ANY_OBJECT*)&short_deck_2p_ginja_scene_object_42, NULL) },
    { short_deck_2p_ginja_scene_land_entries_fields_75((ANY_OBJECT*)&short_deck_2p_ginja_scene_object_09, NULL) },
    { short_deck_2p_ginja_scene_land_entries_fields_76((ANY_OBJECT*)&short_deck_2p_ginja_scene_object_08, NULL) },
    { short_deck_2p_ginja_scene_land_entries_fields_77((ANY_OBJECT*)&short_deck_2p_ginja_scene_object_07, NULL) },
    { short_deck_2p_ginja_scene_land_entries_fields_78((ANY_OBJECT*)&short_deck_2p_ginja_scene_object_41, NULL) },
    { short_deck_2p_ginja_scene_land_entries_fields_79((ANY_OBJECT*)&short_deck_2p_ginja_scene_object_06, NULL) },
    { short_deck_2p_ginja_scene_land_entries_fields_80((ANY_OBJECT*)&short_deck_2p_ginja_scene_object_05, NULL) },
    { short_deck_2p_ginja_scene_land_entries_fields_81((ANY_OBJECT*)&short_deck_2p_ginja_scene_object_04, NULL) },
    { short_deck_2p_ginja_scene_land_entries_fields_82((ANY_OBJECT*)&short_deck_2p_ginja_scene_object_03, NULL) },
    { short_deck_2p_ginja_scene_land_entries_fields_83((ANY_OBJECT*)&short_deck_2p_ginja_scene_object_02, NULL) },
    { short_deck_2p_ginja_scene_land_entries_fields_84((ANY_OBJECT*)&short_deck_2p_ginja_scene_object_01, NULL) },
    { short_deck_2p_ginja_scene_land_entries_fields_85((ANY_OBJECT*)&short_deck_2p_ginja_scene_object_35, NULL) },
    { short_deck_2p_ginja_scene_land_entries_fields_86((ANY_OBJECT*)&short_deck_2p_ginja_scene_object_36, NULL) },
    { short_deck_2p_ginja_scene_land_entries_fields_87((ANY_OBJECT*)&short_deck_2p_ginja_scene_object_37, NULL) },
    { short_deck_2p_ginja_scene_land_entries_fields_88((ANY_OBJECT*)&short_deck_2p_ginja_scene_object_38, NULL) },
    { short_deck_2p_ginja_scene_land_entries_fields_89((ANY_OBJECT*)&short_deck_2p_ginja_scene_object_92, NULL) },
    { short_deck_2p_ginja_scene_land_entries_fields_90((ANY_OBJECT*)&short_deck_2p_ginja_scene_object_39, NULL) },
    { short_deck_2p_ginja_scene_land_entries_fields_91((ANY_OBJECT*)&short_deck_2p_ginja_scene_object_40, NULL) },
};

char short_deck_2p_ginja_landtx51_name[9] __attribute__((aligned(4))) = "landtx51";

OBJ_LANDTABLE short_deck_2p_ginja_scene_land_table = { 92, 85, -1, 0, 1, 0, 3000.0f, short_deck_2p_ginja_scene_land_entries, NULL, short_deck_2p_ginja_landtx51_name, &short_deck_2p_background_texture_registry_texture_list };

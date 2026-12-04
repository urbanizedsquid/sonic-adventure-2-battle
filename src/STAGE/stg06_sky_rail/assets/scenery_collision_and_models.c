#include "assets/stg06D/texture_list.inc"

/* Keep the Stage06 bindings for the shared provider. */

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

extern char sky_rail_pum128_15_label[];
extern char sky_rail_pum64_7_label[];
extern char sky_rail_pum8_3_label[];
extern char sky_rail_pum2_nbg1_label[];
extern NJS_TEXNAME sky_rail_backdrop_texture_names[4];
extern NJS_TEXLIST sky_rail_short_pyramid_2p_backdrop_texture_list_texture_list;

NJS_TEXNAME sky_rail_backdrop_texture_names[4] = {
#include "assets/stg47D/shared_iron_gate_scenery_textures_texture_names_copy.inc"
    { shared_iron_gate_scenery_textures_texture_names_copy_fields_0(sky_rail_pum128_15_label) },
    { shared_iron_gate_scenery_textures_texture_names_copy_fields_1(sky_rail_pum2_nbg1_label) },
    { shared_iron_gate_scenery_textures_texture_names_copy_fields_2(sky_rail_pum64_7_label) },
    { shared_iron_gate_scenery_textures_texture_names_copy_fields_3(sky_rail_pum8_3_label) },
};

NJS_TEXLIST sky_rail_short_pyramid_2p_backdrop_texture_list_texture_list = {
#include "assets/stg47D/short_pyramid_2p_backdrop_texture_list_texture_list.inc"
    short_pyramid_2p_backdrop_texture_list_texture_list_fields_0(sky_rail_backdrop_texture_names)
};

#include "common/model_render_info.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/texture.h"

extern NJS_TEXLIST sky_rail_scenery_chunk_models_texture_list;
extern NJS_TEXLIST sky_rail_single_texture_list_texture_lists_2;
extern NJS_TEXLIST sky_rail_scenery_model_texture_bank_texture_list;
extern NJS_TEXLIST sky_rail_single_texture_list_texture_lists_3;

ModelRenderInfo sky_rail_texture_list_675_c8_model_render_info[2] = {
#include "assets/stg06D/scenery_model_render_info.inc"
    { scenery_model_render_info_fields_0(&sky_rail_scenery_chunk_models_texture_list, NULL) },
    { scenery_model_render_info_fields_1(&sky_rail_single_texture_list_texture_lists_3, NULL) },
};

NJS_TEXLIST *sky_rail_texture_list_675_c8_texture_lists_1[5] = {
#include "assets/stg06D/scenery_texture_lists_1.inc"
    scenery_texture_lists_1_fields_0(&sky_rail_scenery_chunk_models_texture_list, &sky_rail_single_texture_list_texture_lists_2, &sky_rail_scenery_model_texture_bank_texture_list, &sky_rail_single_texture_list_texture_lists_3),
};
NJS_TEXLIST **sky_rail_texture_list_675_c8_texture_lists_2[2] = { sky_rail_texture_list_675_c8_texture_lists_1, NULL };

char sky_rail_bgtex06_texture_name[8] __attribute__((aligned(4))) = "bgtex06";

TEX_PVMTABLE sky_rail_texture_list_675_c8_texture_archive_table[2] = {
    { sky_rail_bgtex06_texture_name, &sky_rail_short_pyramid_2p_backdrop_texture_list_texture_list },
    { NULL, NULL },
};

NJS_MATERIAL sky_rail_texture_list_675_c8_materials[1] = {
ASSET_sky_rail_scenery_model_textures_materials
};

#include "assets/stg06D/scenery_collision_and_models.inc"

#include "assets/stg06D/scenery_collision_and_models_collision_shapes.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"

extern NJS_MATERIAL sky_rail_texture_list_675_c8_materials[1];
Sint16 sky_rail_scenery_collision_and_models_object_1_model_meshes_1_indices[11] = { -32758, 0, 2, 4, 5, 6, 7, 8, 9, 1, 3 };

NJS_MESHSET_GC24 sky_rail_scenery_collision_and_models_object_1_model_meshes[1] = {
#include "assets/stg06D/collision_and_models_object_1_model_meshes.inc"
    { collision_and_models_object_1_model_meshes_fields_0(sky_rail_scenery_collision_and_models_object_1_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 sky_rail_scenery_collision_and_models_object_1_model_points[10] = {
ASSET_sky_rail_scenery_collision_and_models_object_1_model_points
};

NJS_VECTOR sky_rail_scenery_collision_and_models_vectors_1[10] = {
ASSET_sky_rail_scenery_collision_and_models_vectors_1
};

NJS_MODEL sky_rail_scenery_collision_and_models_object_1_model = {
#include "assets/stg06D/scenery_collision_and_models_object_1_model.inc"
    scenery_collision_and_models_object_1_model_fields_0(sky_rail_scenery_collision_and_models_object_1_model_points, sky_rail_scenery_collision_and_models_vectors_1, (NJS_MESHSET*)&sky_rail_scenery_collision_and_models_object_1_model_meshes, sky_rail_texture_list_675_c8_materials)
};

NJS_OBJECT sky_rail_scenery_collision_and_models_object_1 = {
#include "assets/stg06D/rail_scenery_collision_and_models_object_1.inc"
    rail_scenery_collision_and_models_object_1_fields_0(&sky_rail_scenery_collision_and_models_object_1_model, NULL, NULL)
};

NJS_MATERIAL sky_rail_scenery_collision_and_models_materials_1[1] = {
ASSET_sky_rail_scenery_collision_and_models_materials_1
};

Sint16 sky_rail_scenery_collision_and_models_object_2_model_meshes_1_indices[14] = { -32756, 0, 2, 4, 5, 7, 6, 9, 8, 11, 10, 1, 3, 0 };

NJS_MESHSET_GC24 sky_rail_scenery_collision_and_models_object_2_model_meshes[1] = {
#include "assets/stg06D/collision_and_models_object_2_model_meshes.inc"
    { collision_and_models_object_2_model_meshes_fields_0(sky_rail_scenery_collision_and_models_object_2_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 sky_rail_scenery_collision_and_models_object_2_model_points[12] = {
ASSET_sky_rail_scenery_collision_and_models_object_2_model_points
};

NJS_VECTOR sky_rail_scenery_collision_and_models_vectors_2[12] = {
ASSET_sky_rail_scenery_collision_and_models_vectors_2
};

NJS_MODEL sky_rail_scenery_collision_and_models_object_2_model = {
#include "assets/stg06D/scenery_collision_and_models_object_2_model.inc"
    scenery_collision_and_models_object_2_model_fields_0(sky_rail_scenery_collision_and_models_object_2_model_points, sky_rail_scenery_collision_and_models_vectors_2, (NJS_MESHSET*)&sky_rail_scenery_collision_and_models_object_2_model_meshes, sky_rail_scenery_collision_and_models_materials_1)
};

NJS_OBJECT sky_rail_scenery_collision_and_models_object_2 = {
#include "assets/stg06D/rail_scenery_collision_and_models_object_2.inc"
    rail_scenery_collision_and_models_object_2_fields_0(&sky_rail_scenery_collision_and_models_object_2_model, NULL, NULL)
};

NJS_MATERIAL sky_rail_scenery_collision_and_models_materials_2[1] = {
ASSET_sky_rail_scenery_collision_and_models_materials_2
};

Sint16 sky_rail_scenery_collision_and_models_object_3_model_meshes_1_indices[6] = { 4, 1, 3, 0, 2, 0 };

NJS_MESHSET_GC24 sky_rail_scenery_collision_and_models_object_3_model_meshes[1] = {
#include "assets/stg06D/collision_and_models_object_3_model_meshes.inc"
    { collision_and_models_object_3_model_meshes_fields_0(sky_rail_scenery_collision_and_models_object_3_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 sky_rail_scenery_collision_and_models_points_3[4] = {
ASSET_sky_rail_scenery_collision_and_models_points_3
};

NJS_VECTOR sky_rail_scenery_collision_and_models_vectors_3[4] = {
ASSET_sky_rail_scenery_collision_and_models_vectors_3
};

NJS_MODEL sky_rail_scenery_collision_and_models_object_3_model = {
#include "assets/stg06D/scenery_collision_and_models_object_3_model.inc"
    scenery_collision_and_models_object_3_model_fields_0(sky_rail_scenery_collision_and_models_points_3, sky_rail_scenery_collision_and_models_vectors_3, (NJS_MESHSET*)&sky_rail_scenery_collision_and_models_object_3_model_meshes, sky_rail_scenery_collision_and_models_materials_2)
};

NJS_OBJECT sky_rail_scenery_collision_and_models_object_3 = {
#include "assets/stg06D/rail_scenery_collision_and_models_object_3.inc"
    rail_scenery_collision_and_models_object_3_fields_0(&sky_rail_scenery_collision_and_models_object_3_model, NULL, NULL)
};

NJS_MATERIAL sky_rail_scenery_collision_and_models_materials_3[1] = {
ASSET_sky_rail_scenery_collision_and_models_materials_3
};

Sint16 sky_rail_scenery_collision_and_models_object_4_model_meshes_1_indices[8] = { -32762, 5, 3, 4, 2, 0, 1, 0 };

NJS_MESHSET_GC24 sky_rail_scenery_collision_and_models_object_4_model_meshes[1] = {
#include "assets/stg06D/collision_and_models_object_4_model_meshes.inc"
    { collision_and_models_object_4_model_meshes_fields_0(sky_rail_scenery_collision_and_models_object_4_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 sky_rail_scenery_collision_and_models_points_4[6] = {
ASSET_sky_rail_scenery_collision_and_models_points_4
};

NJS_VECTOR sky_rail_scenery_collision_and_models_vectors_4[6] = {
ASSET_sky_rail_scenery_collision_and_models_vectors_4
};

NJS_MODEL sky_rail_scenery_collision_and_models_object_4_model = {
#include "assets/stg06D/scenery_collision_and_models_object_4_model.inc"
    scenery_collision_and_models_object_4_model_fields_0(sky_rail_scenery_collision_and_models_points_4, sky_rail_scenery_collision_and_models_vectors_4, (NJS_MESHSET*)&sky_rail_scenery_collision_and_models_object_4_model_meshes, sky_rail_scenery_collision_and_models_materials_3)
};

NJS_OBJECT sky_rail_scenery_collision_and_models_object_4 = {
#include "assets/stg06D/rail_scenery_collision_and_models_object_4.inc"
    rail_scenery_collision_and_models_object_4_fields_0(&sky_rail_scenery_collision_and_models_object_4_model, NULL, NULL)
};


#include "MAIN/land_palette.h"
#include "samt/sonic/file_ctl.h"
#include "samt/sonic/light.h"
#include "samt/sonic/player.h"

extern void SkyRailInit(void);
extern void SkyRailExit(void);
extern void SkyRailStageMain(task *);

size_assert(PL_KILLCOLLI, 8);
size_assert(LIGHT, 32);
size_assert(SUBPRG_HEADER, 24);

PL_KILLCOLLI sky_rail_scenery_collision_and_models_kill_collision_regions[5] = {
    { 0x0003FFFF, &sky_rail_scenery_collision_and_models_object_1 },
    { 0x0003FFFF, &sky_rail_scenery_collision_and_models_object_2 },
    { 0x0003FFFF, &sky_rail_scenery_collision_and_models_object_3 },
    { 0x0003FFFF, &sky_rail_scenery_collision_and_models_object_4 },
    { 0, NULL },
};

LIGHT sky_rail_scenery_collision_and_models_lights[2] = {
ASSET_sky_rail_scenery_collision_and_models_lights
};

SUBPRG_HEADER sky_rail_scenery_collision_and_models_subprogram_entries = {
    "STG06   ", 0,
    { SkyRailInit, SkyRailExit, SkyRailStageMain },
};

LandPaletteRow sky_rail_scenery_collision_and_models_land_palette_row_records[9] = {
ASSET_sky_rail_scenery_collision_and_models_land_palette_row_records
};

NJS_POINT3 sky_rail_scenery_collision_and_models_points_1 = {
ASSET_sky_rail_scenery_collision_and_models_points_1
};
NJS_POINT3 sky_rail_scenery_collision_and_models_points_2 = {
ASSET_sky_rail_scenery_collision_and_models_points_2
};

char sky_rail_bgm_start_text[9] __attribute__((aligned(4))) = "BgmStart";
char sky_rail_sky_bmp_text[8] __attribute__((aligned(4))) = "SKY.BMP";
char sky_rail_stg06_light_bin_filename[16] __attribute__((aligned(4))) = "stg06_light.bin";
char sky_rail_s_rail_adx_filename[11] __attribute__((aligned(4))) = "s_rail.adx";
char sky_rail_bg_exec_text[7] __attribute__((aligned(4))) = "BgExec";
char sky_rail_stg06_fog_bin_filename[14] __attribute__((aligned(4))) = "stg06_fog.bin";
char sky_rail_mh0006_label[7] __attribute__((aligned(4))) = "mh0006";
char sky_rail_se_ac_sr_mlt_text[13] __attribute__((aligned(4))) = "se_ac_sr.mlt";

f32 sky_rail_backdrop_reference_player_height =
ASSET_lbl_6_data_67D14
;
f32 sky_rail_scenery_collision_and_models_float_one =
ASSET_sky_rail_scenery_collision_and_models_float_one
;
s32 sky_rail_scenery_collision_and_models_signed_words_1 =
ASSET_sky_rail_scenery_collision_and_models_signed_words_1
;
s32 sky_rail_scenery_collision_and_models_signed_words_2 =
ASSET_sky_rail_scenery_collision_and_models_signed_words_2
;

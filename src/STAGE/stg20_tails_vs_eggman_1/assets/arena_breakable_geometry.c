#include "assets/stg20D/arena_breakable_geometry.inc"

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

#define GX_INDEX111(v0, v1, v2) v0, v1, v2
#define GX_PRIMITIVE(command, count) command, ((count) >> 8) & 255, (count) & 255



extern char eggman_tails_miu64_ig018_label_2[12];
extern char eggman_tails_pr64_19_label_3[8];
#include <STAGE/stg20_tails_vs_eggman_1/objects.h>
extern GJS_ARRAY eggman_tails_arena_breakable_geometry_object_1_model_vertex_arrays[4];
extern GJS_MATERIAL eggman_tails_stage_prop_texture_and_shapes_geometry_materials[10];

Uint8 eggman_tails_arena_breakable_geometry_meshes_1_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_eggman_tails_arena_breakable_geometry_meshes_1_1_display_list
};

GJS_MESHSET eggman_tails_arena_breakable_geometry_meshes_1[1] = {
#include "assets/stg20D/eggman_tails_arena_breakable_geometry_meshes_1.inc"
    { eggman_tails_arena_breakable_geometry_meshes_1_fields_0(eggman_tails_stage_prop_texture_and_shapes_geometry_materials, eggman_tails_arena_breakable_geometry_meshes_1_1_display_list) },
};

GJS_MODEL eggman_tails_arena_breakable_geometry_object_1_model = {
#include "assets/stg20D/eggman_tails_arena_breakable_geometry_object_1_model.inc"
    eggman_tails_arena_breakable_geometry_object_1_model_fields_0(eggman_tails_arena_breakable_geometry_object_1_model_vertex_arrays, NULL, eggman_tails_arena_breakable_geometry_meshes_1, NULL)
};

GJS_OBJECT eggman_tails_arena_breakable_geometry_object_1 = {
#include "assets/stg20D/eggman_tails_arena_breakable_geometry_object_1.inc"
    eggman_tails_arena_breakable_geometry_object_1_fields_0(&eggman_tails_arena_breakable_geometry_object_1_model, NULL, NULL)
};

NJS_POINT3 eggman_tails_arena_breakable_geometry_points_1[8] = {
ASSET_eggman_tails_arena_breakable_geometry_points_1
};

Uint32 eggman_tails_arena_breakable_geometry_object_2_model_vertex_arrays_2_components[8] = {
ASSET_eggman_tails_arena_breakable_geometry_object_2_model_vertex_arrays_2_components
};

NJS_TEX eggman_tails_arena_breakable_geometry_textures_1[16] = {
ASSET_eggman_tails_arena_breakable_geometry_textures_1
};

GJS_ARRAY eggman_tails_arena_breakable_geometry_object_2_model_vertex_arrays[4] = {
#include "assets/stg20D/eggman/tails_arena_breakable_geometry_object_2_model_vertex_arrays.inc"
    tails_arena_breakable_geometry_object_2_model_vertex_arrays_fields_0(eggman_tails_arena_breakable_geometry_points_1, eggman_tails_arena_breakable_geometry_object_2_model_vertex_arrays_2_components, eggman_tails_arena_breakable_geometry_textures_1),
};

GJS_MATERIAL eggman_tails_arena_breakable_geometry_materials_1[10] = {
ASSET_eggman_tails_arena_breakable_geometry_materials_1
};

Uint8 eggman_tails_arena_breakable_geometry_meshes_2_1_display_list[96] __attribute__((aligned(32))) = {
ASSET_eggman_tails_arena_breakable_geometry_meshes_2_1_display_list
};

GJS_MESHSET eggman_tails_arena_breakable_geometry_meshes_2[1] = {
#include "assets/stg20D/eggman_tails_arena_breakable_geometry_meshes_2.inc"
    { eggman_tails_arena_breakable_geometry_meshes_2_fields_0(eggman_tails_arena_breakable_geometry_materials_1, eggman_tails_arena_breakable_geometry_meshes_2_1_display_list) },
};

GJS_MODEL eggman_tails_arena_breakable_geometry_object_2_model = {
#include "assets/stg20D/eggman_tails_arena_breakable_geometry_object_2_model.inc"
    eggman_tails_arena_breakable_geometry_object_2_model_fields_0(eggman_tails_arena_breakable_geometry_object_2_model_vertex_arrays, NULL, eggman_tails_arena_breakable_geometry_meshes_2, NULL)
};

GJS_OBJECT eggman_tails_arena_breakable_geometry_object_2 = {
#include "assets/stg20D/eggman_tails_arena_breakable_geometry_object_2.inc"
    eggman_tails_arena_breakable_geometry_object_2_fields_0(&eggman_tails_arena_breakable_geometry_object_2_model, &eggman_tails_arena_breakable_geometry_object_1, NULL)
};

NJS_TEXNAME eggman_tails_arena_breakable_geometry_texture_list_names[2] = {
#include "assets/stg20D/eggman_tails_arena_breakable_geometry_texture_list_names.inc"
    { eggman_tails_arena_breakable_geometry_texture_list_names_fields_0(eggman_tails_miu64_ig018_label_2) },
    { eggman_tails_arena_breakable_geometry_texture_list_names_fields_1(eggman_tails_pr64_19_label_3) },
};

NJS_TEXLIST eggman_tails_arena_breakable_geometry_texture_list = {
#include "assets/stg20D/eggman_tails_arena_breakable_geometry_texture_list.inc"
    eggman_tails_arena_breakable_geometry_texture_list_fields_0(eggman_tails_arena_breakable_geometry_texture_list_names)
};

NJS_POINT3 eggman_tails_arena_breakable_geometry_points_2[16] = {
ASSET_eggman_tails_arena_breakable_geometry_points_2
};

Uint32 eggman_tails_arena_breakable_geometry_object_3_model_vertex_arrays_2_components[16] = {
ASSET_eggman_tails_arena_breakable_geometry_object_3_model_vertex_arrays_2_components
};

NJS_TEX eggman_tails_arena_breakable_geometry_textures_2[16] = {
ASSET_eggman_tails_arena_breakable_geometry_textures_2
};

GJS_ARRAY eggman_tails_arena_breakable_geometry_object_3_model_vertex_arrays[4] = {
#include "assets/stg20D/eggman/tails_arena_breakable_geometry_object_3_model_vertex_arrays.inc"
    tails_arena_breakable_geometry_object_3_model_vertex_arrays_fields_0(eggman_tails_arena_breakable_geometry_points_2, eggman_tails_arena_breakable_geometry_object_3_model_vertex_arrays_2_components, eggman_tails_arena_breakable_geometry_textures_2),
};

GJS_MATERIAL eggman_tails_arena_breakable_geometry_materials_2[10] = {
ASSET_eggman_tails_arena_breakable_geometry_materials_2
};

Uint8 eggman_tails_arena_breakable_geometry_meshes_3_1_display_list[96] __attribute__((aligned(32))) = {
ASSET_eggman_tails_arena_breakable_geometry_meshes_3_1_display_list
};

GJS_MESHSET eggman_tails_arena_breakable_geometry_meshes_3[1] = {
#include "assets/stg20D/eggman_tails_arena_breakable_geometry_meshes_3.inc"
    { eggman_tails_arena_breakable_geometry_meshes_3_fields_0(eggman_tails_arena_breakable_geometry_materials_2, eggman_tails_arena_breakable_geometry_meshes_3_1_display_list) },
};

GJS_MODEL eggman_tails_arena_breakable_geometry_object_3_model = {
#include "assets/stg20D/eggman_tails_arena_breakable_geometry_object_3_model.inc"
    eggman_tails_arena_breakable_geometry_object_3_model_fields_0(eggman_tails_arena_breakable_geometry_object_3_model_vertex_arrays, NULL, eggman_tails_arena_breakable_geometry_meshes_3, NULL)
};

GJS_OBJECT eggman_tails_arena_breakable_geometry_object_3 = {
#include "assets/stg20D/eggman_tails_arena_breakable_geometry_object_3.inc"
    eggman_tails_arena_breakable_geometry_object_3_fields_0(&eggman_tails_arena_breakable_geometry_object_3_model, NULL, NULL)
};

NJS_POINT3 eggman_tails_arena_breakable_geometry_points_3[32] = {
ASSET_eggman_tails_arena_breakable_geometry_points_3
};

Uint32 eggman_tails_arena_breakable_geometry_object_4_model_vertex_arrays_2_components[32] = {
ASSET_eggman_tails_arena_breakable_geometry_object_4_model_vertex_arrays_2_components
};

NJS_TEX eggman_tails_arena_breakable_geometry_textures_3[64] = {
ASSET_eggman_tails_arena_breakable_geometry_textures_3
};

GJS_ARRAY eggman_tails_arena_breakable_geometry_object_4_model_vertex_arrays[4] = {
#include "assets/stg20D/eggman/tails_arena_breakable_geometry_object_4_model_vertex_arrays.inc"
    tails_arena_breakable_geometry_object_4_model_vertex_arrays_fields_0(eggman_tails_arena_breakable_geometry_points_3, eggman_tails_arena_breakable_geometry_object_4_model_vertex_arrays_2_components, eggman_tails_arena_breakable_geometry_textures_3),
};

GJS_MATERIAL eggman_tails_arena_breakable_geometry_materials_3[10] = {
ASSET_eggman_tails_arena_breakable_geometry_materials_3
};

Uint8 eggman_tails_arena_breakable_geometry_meshes_4_1_display_list[320] __attribute__((aligned(32))) = {
ASSET_eggman_tails_arena_breakable_geometry_meshes_4_1_display_list
};

GJS_MESHSET eggman_tails_arena_breakable_geometry_meshes_4[1] = {
#include "assets/stg20D/eggman_tails_arena_breakable_geometry_meshes_4.inc"
    { eggman_tails_arena_breakable_geometry_meshes_4_fields_0(eggman_tails_arena_breakable_geometry_materials_3, eggman_tails_arena_breakable_geometry_meshes_4_1_display_list) },
};

GJS_MODEL eggman_tails_arena_breakable_geometry_object_4_model = {
#include "assets/stg20D/eggman_tails_arena_breakable_geometry_object_4_model.inc"
    eggman_tails_arena_breakable_geometry_object_4_model_fields_0(eggman_tails_arena_breakable_geometry_object_4_model_vertex_arrays, NULL, eggman_tails_arena_breakable_geometry_meshes_4, NULL)
};

GJS_OBJECT eggman_tails_arena_breakable_geometry_object_4 = {
#include "assets/stg20D/eggman_tails_arena_breakable_geometry_object_4.inc"
    eggman_tails_arena_breakable_geometry_object_4_fields_0(&eggman_tails_arena_breakable_geometry_object_4_model, &eggman_tails_arena_breakable_geometry_object_3, NULL)
};

NJS_TEXLIST *eggman_tails_arena_breakable_geometry_texture_lists[] = {
#include "assets/stg20D/eggman_tails_arena_breakable_geometry_texture_lists.inc"
    eggman_tails_arena_breakable_geometry_texture_lists_fields_0(&eggman_tails_stage_prop_texture_and_shapes_texture_list, &eggman_tails_arena_breakable_geometry_texture_list),
};

s32 eggman_tails_arena_breakable_geometry_signed_words =
ASSET_eggman_tails_arena_breakable_geometry_signed_words
;

u32 eggman_tails_arena_breakable_geometry_unsigned_words_1 =
ASSET_eggman_tails_arena_breakable_geometry_unsigned_words_1
;

u32 eggman_tails_arena_breakable_geometry_unsigned_words_2 =
ASSET_eggman_tails_arena_breakable_geometry_unsigned_words_2
;

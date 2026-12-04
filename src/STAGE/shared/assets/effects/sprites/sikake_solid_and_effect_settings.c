#ifdef STAGE_15_SIKAKE_SOLID_AND_EFFECT_SETTINGS_BINDINGS
#include "assets/stg15D/kdasiba_render_and_collision_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX111(v0,v1,v2) v0,v1,v2

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;
size_assert(CnkNormalStream16, 396);

char weapons_bed_2p_sikake_22_64_label_2[13] __attribute__((aligned(4))) = "sikake_22_64";

char weapons_bed_2p_sikake_31_128_label_2[14] __attribute__((aligned(4))) = "sikake_31_128";

char weapons_bed_2p_sikake_32_64_label_2[13] __attribute__((aligned(4))) = "sikake_32_64";

NJS_POINT3 weapons_bed_2p_kdasiba_render_and_collision_models_points_1[16] = {
ASSET_weapons_bed_2p_kdasiba_render_and_collision_models_points_1
};

NJS_VECTOR weapons_bed_2p_kdasiba_render_and_collision_models_vectors_1[16] = {
ASSET_weapons_bed_2p_kdasiba_render_and_collision_models_vectors_1
};

NJS_TEX weapons_bed_2p_kdasiba_render_and_collision_models_textures[40] = {
ASSET_weapons_bed_2p_kdasiba_render_and_collision_models_textures
};

GJS_ARRAY weapons_bed_2p_kdasiba_render_and_collision_models_vertex_arrays[4] = {
#include "assets/stg15D/weapons/bed_2p_kdasiba_render_and_collision_models_vertex_arrays.inc"
    bed_2p_kdasiba_render_and_collision_models_vertex_arrays_fields_0(weapons_bed_2p_kdasiba_render_and_collision_models_points_1, weapons_bed_2p_kdasiba_render_and_collision_models_vectors_1, weapons_bed_2p_kdasiba_render_and_collision_models_textures),
};

GJS_MATERIAL weapons_bed_2p_kdasiba_render_and_collision_models_geometry_materials_1[10] = {
ASSET_weapons_bed_2p_kdasiba_render_and_collision_models_geometry_materials_1
};

GJS_MATERIAL weapons_bed_2p_kdasiba_render_and_collision_models_geometry_materials_2[1] = {
ASSET_weapons_bed_2p_kdasiba_render_and_collision_models_geometry_materials_2
};

GJS_MATERIAL weapons_bed_2p_kdasiba_render_and_collision_models_geometry_materials_3[1] = {
ASSET_weapons_bed_2p_kdasiba_render_and_collision_models_geometry_materials_3
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 weapons_bed_2p_kdasiba_render_and_collision_models_geometry_meshes_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_kdasiba_render_and_collision_models_geometry_meshes_1_display_list
};

Uint8 weapons_bed_2p_kdasiba_render_and_collision_models_geometry_meshes_2_display_list[64] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_kdasiba_render_and_collision_models_geometry_meshes_2_display_list
};

Uint8 weapons_bed_2p_kdasiba_render_and_collision_models_geometry_meshes_3_display_list[96] __attribute__((aligned(32))) = {
ASSET_weapons_bed_2p_kdasiba_render_and_collision_models_geometry_meshes_3_display_list
};

GJS_MESHSET weapons_bed_2p_kdasiba_render_and_collision_models_geometry_meshes[3] = {
#include "assets/stg15D/weapons/bed_2p_kdasiba_render_and_collision_models_geometry_meshes.inc"
    { bed_2p_kdasiba_render_and_collision_models_geometry_meshes_fields_0(weapons_bed_2p_kdasiba_render_and_collision_models_geometry_materials_1, weapons_bed_2p_kdasiba_render_and_collision_models_geometry_meshes_1_display_list) },
    { bed_2p_kdasiba_render_and_collision_models_geometry_meshes_fields_1(weapons_bed_2p_kdasiba_render_and_collision_models_geometry_materials_2, weapons_bed_2p_kdasiba_render_and_collision_models_geometry_meshes_2_display_list) },
    { bed_2p_kdasiba_render_and_collision_models_geometry_meshes_fields_2(weapons_bed_2p_kdasiba_render_and_collision_models_geometry_materials_3, weapons_bed_2p_kdasiba_render_and_collision_models_geometry_meshes_3_display_list) },
};

GJS_MODEL KDasibaModel = {
#include "assets/stg15D/KDasibaModel.inc"
    KDasibaModel_fields_0(weapons_bed_2p_kdasiba_render_and_collision_models_vertex_arrays, NULL, weapons_bed_2p_kdasiba_render_and_collision_models_geometry_meshes, NULL)
};

NJS_TEXNAME weapons_bed_2p_kdasiba_render_and_collision_models_texture_names[3] = { { weapons_bed_2p_sikake_22_64_label_2, 0x0u, 0x0u }, { weapons_bed_2p_sikake_31_128_label_2, 0x0u, 0x0u }, { weapons_bed_2p_sikake_32_64_label_2, 0x0u, 0x0u } };

NJS_TEXLIST KDasibaTextures = {
#include "assets/stg15D/KDasibaTextures.inc"
    KDasibaTextures_fields_0(weapons_bed_2p_kdasiba_render_and_collision_models_texture_names)
};

Sint16 weapons_bed_2p_kdasiba_render_and_collision_models_signed_halfwords[154] = {
ASSET_weapons_bed_2p_kdasiba_render_and_collision_models_signed_halfwords
};

CnkNormalStream16 weapons_bed_2p_kdasiba_render_and_collision_models_vertex_list = {
ASSET_weapons_bed_2p_kdasiba_render_and_collision_models_vertex_list
};

NJS_CNK_MODEL KDasibaChunkModel = {
#include "assets/stg15D/KDasibaChunkModel.inc"
    KDasibaChunkModel_fields_0((Sint32*)&weapons_bed_2p_kdasiba_render_and_collision_models_vertex_list, weapons_bed_2p_kdasiba_render_and_collision_models_signed_halfwords)
};

NJS_MATERIAL weapons_bed_2p_kdasiba_render_and_collision_models_materials[1] = {
ASSET_weapons_bed_2p_kdasiba_render_and_collision_models_materials
};

Sint16 weapons_bed_2p_kdasiba_render_and_collision_models_model_meshes_1_indices[50] = {
ASSET_weapons_bed_2p_kdasiba_render_and_collision_models_model_meshes_1_indices
};

NJS_MESHSET_GC24 weapons_bed_2p_kdasiba_render_and_collision_models_model_meshes[1] = {
#include "assets/stg15D/weapons_bed_2p_kdasiba_render_and_collision_s_model_meshes.inc"
weapons_bed_2p_kdasiba_render_and_collision_s_model_meshes_fields_0(weapons_bed_2p_kdasiba_render_and_collision_models_model_meshes_1_indices)
};

NJS_POINT3 weapons_bed_2p_kdasiba_render_and_collision_models_points_2[16] = {
ASSET_weapons_bed_2p_kdasiba_render_and_collision_models_points_2
};

NJS_VECTOR weapons_bed_2p_kdasiba_render_and_collision_models_vectors_2[16] = {
ASSET_weapons_bed_2p_kdasiba_render_and_collision_models_vectors_2
};

NJS_MODEL weapons_bed_2p_kdasiba_render_and_collision_models_model = {
#include "assets/stg15D/weapons_bed_2p_kdasiba_render_and_collision_models_model.inc"
    weapons_bed_2p_kdasiba_render_and_collision_models_model_fields_0(weapons_bed_2p_kdasiba_render_and_collision_models_points_2, weapons_bed_2p_kdasiba_render_and_collision_models_vectors_2, (NJS_MESHSET*)&weapons_bed_2p_kdasiba_render_and_collision_models_model_meshes, weapons_bed_2p_kdasiba_render_and_collision_models_materials)
};

NJS_OBJECT KDasibaCollision = {
#include "assets/stg15D/KDasibaCollision.inc"
    KDasibaCollision_fields_0(&weapons_bed_2p_kdasiba_render_and_collision_models_model, NULL, NULL)
};
#endif

#ifdef STAGE_52_SIKAKE_SOLID_AND_EFFECT_SETTINGS_BINDINGS
#include "assets/stg52D/sikake_22_31_32_models.inc"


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

#include "OBJECT/chunk_geometry.h"
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24)==24)?1:-1];
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckSize_CnkNormalStream16[(sizeof(CnkNormalStream16)==396)?1:-1];
extern char short_city_2p_sikake_22_31_32_models_sikake_22_64_name[13];
extern char short_city_2p_sikake_22_31_32_models_sikake_31_128_name[14];
extern char short_city_2p_sikake_22_31_32_models_sikake_32_64_name[13];
extern NJS_POINT3 short_city_2p_sikake_22_31_32_models_points_01[16];
extern NJS_VECTOR short_city_2p_sikake_22_31_32_models_vectors_01[16];
extern NJS_TEX short_city_2p_sikake_22_31_32_models_texcoords[40];
extern GJS_ARRAY short_city_2p_sikake_22_31_32_models_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_sikake_22_31_32_models_ginja_materials_01[10];
extern GJS_MATERIAL short_city_2p_sikake_22_31_32_models_ginja_materials_02[1];
extern GJS_MATERIAL short_city_2p_sikake_22_31_32_models_ginja_materials_03[1];
extern Uint8 short_city_2p_sikake_22_31_32_models_byte_stream_01[64];
extern Uint8 short_city_2p_sikake_22_31_32_models_byte_stream_02[64];
extern Uint8 short_city_2p_sikake_22_31_32_models_byte_stream_03[96];
extern GJS_MESHSET short_city_2p_sikake_22_31_32_models_mesh_sets[3];
extern GJS_MODEL KDasibaModel;
extern NJS_TEXNAME short_city_2p_sikake_22_31_32_models_texture_names[3];
extern NJS_TEXLIST KDasibaTextures;
extern Sint16 downtown_race_k_dasiba_chunk_model_polygons[154];
extern CnkNormalStream16 short_city_2p_sikake_22_31_32_models_vertex_commands;
extern NJS_CNK_MODEL KDasibaChunkModel;
extern NJS_MATERIAL short_city_2p_sikake_22_31_32_models_ninja_materials[1];
extern Sint16 short_city_2p_sikake_22_31_32_models_model_mesh_sets_polygon_indices[50];
extern NJS_MESHSET_GC24 short_city_2p_sikake_22_31_32_models_model_mesh_sets[1];
extern NJS_POINT3 short_city_2p_sikake_22_31_32_models_points_02[16];
extern NJS_VECTOR short_city_2p_sikake_22_31_32_models_vectors_02[16];
extern NJS_MODEL short_city_2p_sikake_22_31_32_models_model;
extern NJS_OBJECT KDasibaCollision;

char short_city_2p_sikake_22_31_32_models_sikake_22_64_name[13] __attribute__((aligned(4))) = "sikake_22_64";

char short_city_2p_sikake_22_31_32_models_sikake_31_128_name[14] __attribute__((aligned(4))) = "sikake_31_128";

char short_city_2p_sikake_22_31_32_models_sikake_32_64_name[13] __attribute__((aligned(4))) = "sikake_32_64";

NJS_POINT3 short_city_2p_sikake_22_31_32_models_points_01[16] = {
ASSET_short_city_2p_sikake_22_31_32_models_points_01
};

NJS_VECTOR short_city_2p_sikake_22_31_32_models_vectors_01[16] = {
ASSET_short_city_2p_sikake_22_31_32_models_vectors_01
};

NJS_TEX short_city_2p_sikake_22_31_32_models_texcoords[40] = {
ASSET_short_city_2p_sikake_22_31_32_models_texcoords
};

GJS_ARRAY short_city_2p_sikake_22_31_32_models_vertex_arrays[4] = {
#include "assets/stg52D/short_city_2p_sikake_22_31_32_models_vertex_arrays.inc"
    { short_city_2p_sikake_22_31_32_models_vertex_arrays_fields_0(short_city_2p_sikake_22_31_32_models_points_01) },
    { short_city_2p_sikake_22_31_32_models_vertex_arrays_fields_1(short_city_2p_sikake_22_31_32_models_vectors_01) },
    { short_city_2p_sikake_22_31_32_models_vertex_arrays_fields_2(short_city_2p_sikake_22_31_32_models_texcoords) },
    { short_city_2p_sikake_22_31_32_models_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_city_2p_sikake_22_31_32_models_ginja_materials_01[10] = {
ASSET_short_city_2p_sikake_22_31_32_models_ginja_materials_01
};

GJS_MATERIAL short_city_2p_sikake_22_31_32_models_ginja_materials_02[1] = {
ASSET_short_city_2p_sikake_22_31_32_models_ginja_materials_02
};

GJS_MATERIAL short_city_2p_sikake_22_31_32_models_ginja_materials_03[1] = {
ASSET_short_city_2p_sikake_22_31_32_models_ginja_materials_03
};

Uint8 short_city_2p_sikake_22_31_32_models_byte_stream_01[64] __attribute__((aligned(32))) = {
ASSET_short_city_2p_sikake_22_31_32_models_byte_stream_01
};

Uint8 short_city_2p_sikake_22_31_32_models_byte_stream_02[64] __attribute__((aligned(32))) = {
ASSET_short_city_2p_sikake_22_31_32_models_byte_stream_02
};

Uint8 short_city_2p_sikake_22_31_32_models_byte_stream_03[96] __attribute__((aligned(32))) = {
ASSET_short_city_2p_sikake_22_31_32_models_byte_stream_03
};

GJS_MESHSET short_city_2p_sikake_22_31_32_models_mesh_sets[3] = {
#include "assets/stg52D/short_city_2p_sikake_22_31_32_models_mesh_sets.inc"
    { short_city_2p_sikake_22_31_32_models_mesh_sets_fields_0(short_city_2p_sikake_22_31_32_models_ginja_materials_01, short_city_2p_sikake_22_31_32_models_byte_stream_01) },
    { short_city_2p_sikake_22_31_32_models_mesh_sets_fields_1(short_city_2p_sikake_22_31_32_models_ginja_materials_02, short_city_2p_sikake_22_31_32_models_byte_stream_02) },
    { short_city_2p_sikake_22_31_32_models_mesh_sets_fields_2(short_city_2p_sikake_22_31_32_models_ginja_materials_03, short_city_2p_sikake_22_31_32_models_byte_stream_03) },
};

GJS_MODEL KDasibaModel = {
#include "assets/stg52D/KDasibaModel.inc"
    KDasibaModel_fields_0(short_city_2p_sikake_22_31_32_models_vertex_arrays, NULL, short_city_2p_sikake_22_31_32_models_mesh_sets, NULL)
};

NJS_TEXNAME short_city_2p_sikake_22_31_32_models_texture_names[3] = {
#include "assets/stg52D/short_city_2p_sikake_22_31_32_models_texture_names.inc"
    { short_city_2p_sikake_22_31_32_models_texture_names_fields_0(short_city_2p_sikake_22_31_32_models_sikake_22_64_name) },
    { short_city_2p_sikake_22_31_32_models_texture_names_fields_1(short_city_2p_sikake_22_31_32_models_sikake_31_128_name) },
    { short_city_2p_sikake_22_31_32_models_texture_names_fields_2(short_city_2p_sikake_22_31_32_models_sikake_32_64_name) },
};

NJS_TEXLIST KDasibaTextures = {
#include "assets/stg52D/KDasibaTextures.inc"
    KDasibaTextures_fields_0(short_city_2p_sikake_22_31_32_models_texture_names)
};

Sint16 downtown_race_k_dasiba_chunk_model_polygons[154] = {
ASSET_lbl_52_data_1904E0
};

CnkNormalStream16 short_city_2p_sikake_22_31_32_models_vertex_commands = {
ASSET_short_city_2p_sikake_22_31_32_models_vertex_commands
};

NJS_CNK_MODEL KDasibaChunkModel = {
#include "assets/stg52D/KDasibaChunkModel.inc"
    KDasibaChunkModel_fields_0((Sint32*)&short_city_2p_sikake_22_31_32_models_vertex_commands, downtown_race_k_dasiba_chunk_model_polygons)
};

NJS_MATERIAL short_city_2p_sikake_22_31_32_models_ninja_materials[1] = {
ASSET_short_city_2p_sikake_22_31_32_models_ninja_materials
};

Sint16 short_city_2p_sikake_22_31_32_models_model_mesh_sets_polygon_indices[50] = {
ASSET_short_city_2p_sikake_22_31_32_models_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 short_city_2p_sikake_22_31_32_models_model_mesh_sets[1] = {
#include "assets/stg52D/short_city_2p_sikake_22_31_32_models_model_mesh_sets.inc"
    { short_city_2p_sikake_22_31_32_models_model_mesh_sets_fields_0(short_city_2p_sikake_22_31_32_models_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 short_city_2p_sikake_22_31_32_models_points_02[16] = {
ASSET_short_city_2p_sikake_22_31_32_models_points_02
};

NJS_VECTOR short_city_2p_sikake_22_31_32_models_vectors_02[16] = {
ASSET_short_city_2p_sikake_22_31_32_models_vectors_02
};

NJS_MODEL short_city_2p_sikake_22_31_32_models_model = {
#include "assets/stg52D/short_city_2p_sikake_22_31_32_models_model.inc"
    short_city_2p_sikake_22_31_32_models_model_fields_0(short_city_2p_sikake_22_31_32_models_points_02, short_city_2p_sikake_22_31_32_models_vectors_02, (NJS_MESHSET*)&short_city_2p_sikake_22_31_32_models_model_mesh_sets, short_city_2p_sikake_22_31_32_models_ninja_materials)
};

NJS_OBJECT KDasibaCollision = {
#include "assets/stg52D/KDasibaCollision.inc"
    KDasibaCollision_fields_0(&short_city_2p_sikake_22_31_32_models_model, NULL, NULL)
};

#include "assets/stg52D/sikake_solid_and_effe.inc"

#define weapons_bed_2p_sikake_solid_and_effect_settings_texture_lists_1 stg52_short_city_2p_barrier_and_board_textures_texture_list_table_02_pointer_table_06
#define weapons_bed_2p_sikake_22_64_label_3 stg52_sikake_22_64_name
#define weapons_bed_2p_sikake_31_128_label_3 stg52_sikake_31_128_name
#define weapons_bed_2p_sikake_solid_and_effect_settings_texture_list_names stg52_sikake_solid_and_effect_settings_pointer_table
#define weapons_bed_2p_sikake_solid_and_effect_settings_texture_list downtown_race_sikake_solid_and_effect_settings_texture_list
#define weapons_bed_2p_sikake_solid_and_effect_settings_chunk_model_polygon_list downtown_race_sikake_solid_and_effect_settings_chunk_model_polygon_list
#define weapons_bed_2p_sikake_solid_and_effect_settings_vertex_list downtown_race_sikake_solid_and_effect_settings_vertex_list
#define weapons_bed_2p_sikake_solid_and_effect_settings_chunk_model downtown_race_sikake_solid_and_effect_settings_chunk_model
#define weapons_bed_2p_sikake_solid_and_effect_settings_texture_lists_2 stg52_short_city_2p_barrier_and_board_textures_texture_list_table_02_pointer_table_07
#define weapons_bed_2p_sikake_solid_and_effect_settings_harmonics_1 ShortCity2pSceneHarmonicValues_04
#define weapons_bed_2p_sikake_solid_and_effect_settings_harmonics_2 ShortCity2pSceneHarmonicValues_05
#define weapons_bed_2p_sikake_solid_and_effect_settings_harmonics_3 ShortCity2pSceneHarmonicValues_06
#define weapons_bed_2p_sikake_solid_and_effect_settings_collision_shapes_1 downtown_race_sikake_solid_and_effect_settings_collision_shapes_1
#define weapons_bed_2p_sikake_solid_and_effect_settings_collision_shapes_2 downtown_race_sikake_solid_and_effect_settings_collision_shapes_2
#define weapons_bed_2p_emit_solid_motion_fragments_float_one_1 ShortCity2pF066FragmentBaseScale
#define weapons_bed_2p_emit_solid_motion_fragments_float_one_2 ShortCity2pF066FragmentRandomScale
#define weapons_bed_2p_kd_door_fragment_velocity ShortCity2pF066FragmentSpeed
#define weapons_bed_2p_sikake_solid_and_effect_settings_texture_lists_3 stg52_short_city_2p_barrier_and_board_textures_texture_list_table_02_pointer_table_08
#define weapons_bed_2p_sikake_33_128_label_2 stg52_sikake_33_128_name
#define weapons_bed_2p_sikake_solid_and_effect_settings_texture_names_2 downtown_race_sikake_solid_and_effect_settings_texture_names_2
#define weapons_bed_2p_sikake_solid_and_effect_settings_texture_lists_4 stg52_short_city_2p_barrier_and_board_textures_texture_list_table_02_pointer_table_09
#define weapons_bed_2p_sikake_solid_and_effect_settings_float_values_bank_1 ActivationGCRadiusBase
#define weapons_bed_2p_sikake_solid_and_effect_settings_float_values_bank_2 ActivationGCRadiusFactor
#define weapons_bed_2p_phase_particle_resources_texture_list DustTextureList
#endif

#include "src/STAGE/shared/assets/effects/sprites/sikake_solid_and_effect_settings.inc"

#ifdef STAGE_15_SIKAKE_SOLID_AND_EFFECT_SETTINGS_BINDINGS

f32 weapons_bed_2p_sikake_solid_and_effect_settings_float_values_bank_3 = 0.4f;
#endif

#ifdef STAGE_52_SIKAKE_SOLID_AND_EFFECT_SETTINGS_BINDINGS

f32 ActivationGCWidth =
ASSET_ActivationGCWidth
;
#endif

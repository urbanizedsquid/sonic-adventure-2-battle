#include "assets/stg48D/opening_ginja_models.inc"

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
#include "samt/sonic/task.h"
#include "samt/sonic/c_colli.h"
#include "samt/ninja/njmatrix.h"
#include "samt/ninja/njtexture.h"
#include "include/chao/shared/al_particle_gc_local.h"
#include "OBJECT/debris_piece_gc.h"

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX111(v0,v1,v2) v0,v1,v2

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[12];
    Uint32 end;
} CnkDiffuseStream12;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[15];
    Uint32 end;
} CnkDiffuseStream15;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[16];
    Uint32 end;
} CnkDiffuseStream16;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[17];
    Uint32 end;
} CnkDiffuseStream17;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[18];
    Uint32 end;
} CnkDiffuseStream18;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[20];
    Uint32 end;
} CnkDiffuseStream20;

extern void HashiraSectionWaitForDrop(task *);
extern void HashiraSectionFall(task *);
extern void HashiraSectionSettle(task *);

char hidden_base_2p_opening_ginja_models_dz_hb_eggwall256_name[17] __attribute__((aligned(4))) = "dz_hb_eggwall256";

char hidden_base_2p_opening_ginja_models_kd_hb_hasira4_name[14] __attribute__((aligned(4))) = "kd_hb_hasira4";

char hidden_base_2p_opening_ginja_models_kd_hb_hasira5_name[14] __attribute__((aligned(4))) = "kd_hb_hasira5";

char hidden_base_2p_opening_ginja_models_kd_hb_kabe1_name[12] __attribute__((aligned(4))) = "kd_hb_kabe1";

NJS_TEXNAME hidden_base_2p_opening_ginja_models_01_texture_names[4] = {
#include "assets/stg48D/hidden_base_2p_opening_ginja_models_01_texture_names.inc"
    { hidden_base_2p_opening_ginja_models_01_texture_names_fields_0(hidden_base_2p_opening_ginja_models_dz_hb_eggwall256_name) },
    { hidden_base_2p_opening_ginja_models_01_texture_names_fields_1(hidden_base_2p_opening_ginja_models_kd_hb_hasira4_name) },
    { hidden_base_2p_opening_ginja_models_01_texture_names_fields_2(hidden_base_2p_opening_ginja_models_kd_hb_hasira5_name) },
    { hidden_base_2p_opening_ginja_models_01_texture_names_fields_3(hidden_base_2p_opening_ginja_models_kd_hb_kabe1_name) },
};

NJS_TEXLIST hidden_base_2p_opening_ginja_models_texture_list_01 = {
#include "assets/stg48D/hidden_base_2p_opening_ginja_models_texture_list_01.inc"
    hidden_base_2p_opening_ginja_models_texture_list_01_fields_0(hidden_base_2p_opening_ginja_models_01_texture_names)
};

NJS_POINT3 hidden_base_2p_opening_ginja_models_01_vertex_arrays_positions[129] = {
ASSET_hidden_base_2p_opening_ginja_models_01_vertex_arrays_positions
};

Uint32 hidden_base_2p_opening_ginja_models_01_vertex_arrays_colors_01[129] = {
ASSET_hidden_base_2p_opening_ginja_models_01_vertex_arrays_colors_01
};

NJS_TEX hidden_base_2p_opening_ginja_models_01_vertex_arrays_uvs_02[216] = {
ASSET_hidden_base_2p_opening_ginja_models_01_vertex_arrays_uvs_02
};

GJS_ARRAY hidden_base_2p_opening_ginja_models_01_vertex_arrays[4] = {
#include "assets/stg48D/hidden_base_2p_opening_ginja_models_01_vertex_arrays.inc"
    { hidden_base_2p_opening_ginja_models_01_vertex_arrays_fields_0(hidden_base_2p_opening_ginja_models_01_vertex_arrays_positions) },
    { hidden_base_2p_opening_ginja_models_01_vertex_arrays_fields_1(hidden_base_2p_opening_ginja_models_01_vertex_arrays_colors_01) },
    { hidden_base_2p_opening_ginja_models_01_vertex_arrays_fields_2(hidden_base_2p_opening_ginja_models_01_vertex_arrays_uvs_02) },
    { hidden_base_2p_opening_ginja_models_01_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL hidden_base_2p_opening_ginja_models_01_opaque_mesh_sets_mesh_materials[10] = {
ASSET_hidden_base_2p_opening_ginja_models_01_opaque_mesh_sets_mesh_materials
};

GJS_MATERIAL hidden_base_2p_opening_ginja_models_01_opaque_mesh_sets_mesh_materials_01[1] = {
ASSET_hidden_base_2p_opening_ginja_models_01_opaque_mesh_sets_mesh_materials_01
};

GJS_MATERIAL hidden_base_2p_opening_ginja_models_01_opaque_mesh_sets_mesh_materials_02[1] = {
ASSET_hidden_base_2p_opening_ginja_models_01_opaque_mesh_sets_mesh_materials_02
};

GJS_MATERIAL hidden_base_2p_opening_ginja_models_01_opaque_mesh_sets_mesh_materials_03[1] = {
ASSET_hidden_base_2p_opening_ginja_models_01_opaque_mesh_sets_mesh_materials_03
};

GJS_MATERIAL hidden_base_2p_opening_ginja_models_01_opaque_mesh_sets_mesh_materials_04[1] = {
ASSET_hidden_base_2p_opening_ginja_models_01_opaque_mesh_sets_mesh_materials_04
};

Uint8 hidden_base_2p_opening_ginja_models_01_opaque_mesh_sets_display_list[448] __attribute__((aligned(32))) = {
ASSET_hidden_base_2p_opening_ginja_models_01_opaque_mesh_sets_display_list
};

Uint8 hidden_base_2p_opening_ginja_models_01_opaque_mesh_sets_display_list_01[64] __attribute__((aligned(32))) = {
ASSET_hidden_base_2p_opening_ginja_models_01_opaque_mesh_sets_display_list_01
};

Uint8 hidden_base_2p_opening_ginja_models_01_opaque_mesh_sets_display_list_02[160] __attribute__((aligned(32))) = {
ASSET_hidden_base_2p_opening_ginja_models_01_opaque_mesh_sets_display_list_02
};

Uint8 hidden_base_2p_opening_ginja_models_01_opaque_mesh_sets_display_list_03[320] __attribute__((aligned(32))) = {
ASSET_hidden_base_2p_opening_ginja_models_01_opaque_mesh_sets_display_list_03
};

Uint8 hidden_base_2p_opening_ginja_models_01_opaque_mesh_sets_display_list_04[96] __attribute__((aligned(32))) = {
ASSET_hidden_base_2p_opening_ginja_models_01_opaque_mesh_sets_display_list_04
};

GJS_MESHSET hidden_base_2p_opening_ginja_models_01_opaque_mesh_sets[5] = {
#include "assets/stg48D/hidden_base_2p_opening_ginja_models_01_opaque_mesh_sets.inc"
    { hidden_base_2p_opening_ginja_models_01_opaque_mesh_sets_fields_0(hidden_base_2p_opening_ginja_models_01_opaque_mesh_sets_mesh_materials, hidden_base_2p_opening_ginja_models_01_opaque_mesh_sets_display_list) },
    { hidden_base_2p_opening_ginja_models_01_opaque_mesh_sets_fields_1(hidden_base_2p_opening_ginja_models_01_opaque_mesh_sets_mesh_materials_01, hidden_base_2p_opening_ginja_models_01_opaque_mesh_sets_display_list_01) },
    { hidden_base_2p_opening_ginja_models_01_opaque_mesh_sets_fields_2(hidden_base_2p_opening_ginja_models_01_opaque_mesh_sets_mesh_materials_02, hidden_base_2p_opening_ginja_models_01_opaque_mesh_sets_display_list_02) },
    { hidden_base_2p_opening_ginja_models_01_opaque_mesh_sets_fields_3(hidden_base_2p_opening_ginja_models_01_opaque_mesh_sets_mesh_materials_03, hidden_base_2p_opening_ginja_models_01_opaque_mesh_sets_display_list_03) },
    { hidden_base_2p_opening_ginja_models_01_opaque_mesh_sets_fields_4(hidden_base_2p_opening_ginja_models_01_opaque_mesh_sets_mesh_materials_04, hidden_base_2p_opening_ginja_models_01_opaque_mesh_sets_display_list_04) },
};

GJS_MODEL hidden_base_2p_opening_ginja_models_01_model = {
#include "assets/stg48D/hidden_base_2p_opening_ginja_models_01_model.inc"
    hidden_base_2p_opening_ginja_models_01_model_fields_0(hidden_base_2p_opening_ginja_models_01_vertex_arrays, NULL, hidden_base_2p_opening_ginja_models_01_opaque_mesh_sets, NULL)
};

GJS_OBJECT hidden_base_2p_opening_ginja_models_object_01 = {
#include "assets/stg48D/hidden_base_2p_opening_ginja_models_object_01.inc"
    hidden_base_2p_opening_ginja_models_object_01_fields_0(&hidden_base_2p_opening_ginja_models_01_model, NULL, NULL)
};

char hidden_base_2p_opening_ginja_models_dz_hb_eggbox_danmen128_name[23] __attribute__((aligned(4))) = "dz_hb_eggbox_danmen128";

char hidden_base_2p_opening_ginja_models_kd_hb_kabe2_name[12] __attribute__((aligned(4))) = "kd_hb_kabe2";

NJS_TEXNAME hidden_base_2p_opening_ginja_models_02_texture_names[2] = {
#include "assets/stg48D/hidden_base_2p_opening_ginja_models_02_texture_names.inc"
    { hidden_base_2p_opening_ginja_models_02_texture_names_fields_0(hidden_base_2p_opening_ginja_models_dz_hb_eggbox_danmen128_name) },
    { hidden_base_2p_opening_ginja_models_02_texture_names_fields_1(hidden_base_2p_opening_ginja_models_kd_hb_kabe2_name) },
};

NJS_TEXLIST hidden_base_2p_opening_ginja_models_texture_list_02 = {
#include "assets/stg48D/hidden_base_2p_opening_ginja_models_texture_list_02.inc"
    hidden_base_2p_opening_ginja_models_texture_list_02_fields_0(hidden_base_2p_opening_ginja_models_02_texture_names)
};

Sint16 hidden_base_2p_opening_ginja_models_polygons_01[95] = {
ASSET_hidden_base_2p_opening_ginja_models_polygons_01
};

CnkDiffuseStream17 hidden_base_2p_opening_ginja_models_02_vertices = {
ASSET_hidden_base_2p_opening_ginja_models_02_vertices
};

NJS_CNK_MODEL hidden_base_2p_opening_ginja_models_model_01 = {
#include "assets/stg48D/hidden_base_2p_opening_ginja_models_model_01.inc"
    hidden_base_2p_opening_ginja_models_model_01_fields_0((Sint32*)&hidden_base_2p_opening_ginja_models_02_vertices, hidden_base_2p_opening_ginja_models_polygons_01)
};

Sint16 hidden_base_2p_opening_ginja_models_polygons_02[67] = {
ASSET_hidden_base_2p_opening_ginja_models_polygons_02
};

CnkDiffuseStream12 hidden_base_2p_opening_ginja_models_03_vertices = {
ASSET_hidden_base_2p_opening_ginja_models_03_vertices
};

NJS_CNK_MODEL hidden_base_2p_opening_ginja_models_model_02 = {
#include "assets/stg48D/hidden_base_2p_opening_ginja_models_model_02.inc"
    hidden_base_2p_opening_ginja_models_model_02_fields_0((Sint32*)&hidden_base_2p_opening_ginja_models_03_vertices, hidden_base_2p_opening_ginja_models_polygons_02)
};

Sint16 hidden_base_2p_opening_ginja_models_polygons_03[87] = {
ASSET_hidden_base_2p_opening_ginja_models_polygons_03
};

CnkDiffuseStream15 hidden_base_2p_opening_ginja_models_04_vertices = {
ASSET_hidden_base_2p_opening_ginja_models_04_vertices
};

NJS_CNK_MODEL hidden_base_2p_opening_ginja_models_model_03 = {
#include "assets/stg48D/hidden_base_2p_opening_ginja_models_model_03.inc"
    hidden_base_2p_opening_ginja_models_model_03_fields_0((Sint32*)&hidden_base_2p_opening_ginja_models_04_vertices, hidden_base_2p_opening_ginja_models_polygons_03)
};

Sint16 hidden_base_2p_opening_ginja_models_polygons_04[93] = {
ASSET_hidden_base_2p_opening_ginja_models_polygons_04
};

CnkDiffuseStream18 hidden_base_2p_opening_ginja_models_05_vertices = {
ASSET_hidden_base_2p_opening_ginja_models_05_vertices
};

NJS_CNK_MODEL hidden_base_2p_opening_ginja_models_model_04 = {
#include "assets/stg48D/hidden_base_2p_opening_ginja_models_model_04.inc"
    hidden_base_2p_opening_ginja_models_model_04_fields_0((Sint32*)&hidden_base_2p_opening_ginja_models_05_vertices, hidden_base_2p_opening_ginja_models_polygons_04)
};

Sint16 hidden_base_2p_opening_ginja_models_polygons_05[89] = {
ASSET_hidden_base_2p_opening_ginja_models_polygons_05
};

CnkDiffuseStream16 hidden_base_2p_opening_ginja_models_06_vertices = {
ASSET_hidden_base_2p_opening_ginja_models_06_vertices
};

NJS_CNK_MODEL hidden_base_2p_opening_ginja_models_model_05 = {
#include "assets/stg48D/hidden_base_2p_opening_ginja_models_model_05.inc"
    hidden_base_2p_opening_ginja_models_model_05_fields_0((Sint32*)&hidden_base_2p_opening_ginja_models_06_vertices, hidden_base_2p_opening_ginja_models_polygons_05)
};

Sint16 hidden_base_2p_opening_ginja_models_polygons_06[81] = {
ASSET_hidden_base_2p_opening_ginja_models_polygons_06
};

CnkDiffuseStream12 hidden_base_2p_opening_ginja_models_07_vertices = {
ASSET_hidden_base_2p_opening_ginja_models_07_vertices
};

NJS_CNK_MODEL hidden_base_2p_opening_ginja_models_model_06 = {
#include "assets/stg48D/hidden_base_2p_opening_ginja_models_model_06.inc"
    hidden_base_2p_opening_ginja_models_model_06_fields_0((Sint32*)&hidden_base_2p_opening_ginja_models_07_vertices, hidden_base_2p_opening_ginja_models_polygons_06)
};

NJS_TEXNAME hidden_base_2p_opening_ginja_models_03_texture_names[1] = {
#include "assets/stg48D/hidden_base_2p_opening_ginja_models_03_texture_names.inc"
    { hidden_base_2p_opening_ginja_models_03_texture_names_fields_0(hidden_base_2p_opening_ginja_models_kd_hb_kabe2_name) },
};

NJS_TEXLIST hidden_base_2p_opening_ginja_models_texture_list_03 = {
#include "assets/stg48D/hidden_base_2p_opening_ginja_models_texture_list_03.inc"
    hidden_base_2p_opening_ginja_models_texture_list_03_fields_0(hidden_base_2p_opening_ginja_models_03_texture_names)
};

Sint16 hidden_base_2p_opening_ginja_models_polygons_07[91] = {
ASSET_hidden_base_2p_opening_ginja_models_polygons_07
};

CnkDiffuseStream20 hidden_base_2p_opening_ginja_models_08_vertices = {
ASSET_hidden_base_2p_opening_ginja_models_08_vertices
};

NJS_CNK_MODEL hidden_base_2p_opening_ginja_models_model_07 = {
#include "assets/stg48D/hidden_base_2p_opening_ginja_models_model_07.inc"
    hidden_base_2p_opening_ginja_models_model_07_fields_0((Sint32*)&hidden_base_2p_opening_ginja_models_08_vertices, hidden_base_2p_opening_ginja_models_polygons_07)
};

NJS_MATERIAL hidden_base_2p_opening_ginja_models_09_materials[1] = {
ASSET_hidden_base_2p_opening_ginja_models_09_materials
};

Sint16 hidden_base_2p_opening_ginja_models_02_model_mesh_sets_polygon_indices[30] = {
ASSET_hidden_base_2p_opening_ginja_models_02_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 hidden_base_2p_opening_ginja_models_02_model_mesh_sets[1] = {
#include "assets/stg48D/hidden_base_2p_opening_ginja_models_02_model_mesh_sets.inc"
    { hidden_base_2p_opening_ginja_models_02_model_mesh_sets_fields_0(hidden_base_2p_opening_ginja_models_02_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 hidden_base_2p_opening_ginja_models_09_positions[12] = {
ASSET_hidden_base_2p_opening_ginja_models_09_positions
};

NJS_VECTOR hidden_base_2p_opening_ginja_models_09_normals[12] = {
ASSET_hidden_base_2p_opening_ginja_models_09_normals
};

NJS_MODEL hidden_base_2p_opening_ginja_models_02_model = {
#include "assets/stg48D/hidden_base_2p_opening_ginja_models_02_model.inc"
    hidden_base_2p_opening_ginja_models_02_model_fields_0(hidden_base_2p_opening_ginja_models_09_positions, hidden_base_2p_opening_ginja_models_09_normals, (NJS_MESHSET*)&hidden_base_2p_opening_ginja_models_02_model_mesh_sets, hidden_base_2p_opening_ginja_models_09_materials)
};

NJS_OBJECT hidden_base_2p_opening_ginja_models_object_02 = {
#include "assets/stg48D/hidden_base_2p_opening_ginja_models_object_02.inc"
    hidden_base_2p_opening_ginja_models_object_02_fields_0(&hidden_base_2p_opening_ginja_models_02_model, NULL, NULL)
};

NJS_MKEY_A hidden_base_2p_opening_ginja_models_angle_keys[53] = {
ASSET_hidden_base_2p_opening_ginja_models_angle_keys
};

NJS_MDATA2 hidden_base_2p_opening_ginja_models_motion_tracks[1] = {
#include "assets/stg48D/hidden_base_2p_opening_ginja_models_motion_tracks.inc"
    { hidden_base_2p_opening_ginja_models_motion_tracks_fields_0(NULL, hidden_base_2p_opening_ginja_models_angle_keys) },
};

NJS_MOTION hidden_base_2p_opening_ginja_models_motion = {
#include "assets/stg48D/hidden_base_2p_opening_ginja_models_motion.inc"
    hidden_base_2p_opening_ginja_models_motion_fields_0(hidden_base_2p_opening_ginja_models_motion_tracks)
};

DebrisPiece hidden_base_2p_opening_ginja_models_debris_piece_values[6] = {
#include "assets/stg48D/hidden_base_2p_opening_ginja_models_debris_piece_values.inc"
hidden_base_2p_opening_ginja_models_debris_piece_values_fields_0(&hidden_base_2p_opening_ginja_models_texture_list_02, &hidden_base_2p_opening_ginja_models_model_06, &hidden_base_2p_opening_ginja_models_texture_list_02, &hidden_base_2p_opening_ginja_models_model_05, &hidden_base_2p_opening_ginja_models_texture_list_02, &hidden_base_2p_opening_ginja_models_model_04, &hidden_base_2p_opening_ginja_models_texture_list_02, &hidden_base_2p_opening_ginja_models_model_03, &hidden_base_2p_opening_ginja_models_texture_list_02, &hidden_base_2p_opening_ginja_models_model_02, &hidden_base_2p_opening_ginja_models_texture_list_02, &hidden_base_2p_opening_ginja_models_model_01)
};

NJS_TEXLIST* hidden_base_2p_opening_ginja_models_texture_list_table[4] = { &hidden_base_2p_opening_ginja_models_texture_list_03, &hidden_base_2p_opening_ginja_models_texture_list_02, &hidden_base_2p_opening_ginja_models_texture_list_01, NULL };

CCL_INFO hidden_base_2p_opening_ginja_models_collision_shapes[1] = {
ASSET_hidden_base_2p_opening_ginja_models_collision_shapes
};

Float hidden_base_2p_hashira_intact_section_height =
ASSET_lbl_48_data_12918
;

NJS_POINT3 hidden_base_2p_opening_ginja_models_positions_02[3] = {
ASSET_hidden_base_2p_opening_ginja_models_positions_02
};

Sint32 hidden_base_2p_hashira_section_landing_sound_volume =
ASSET_lbl_48_data_12940
;

task_exec stg48_hashira_section_update_callback_table[3] = { HashiraSectionWaitForDrop, HashiraSectionFall, HashiraSectionSettle };

Float hidden_base_2p_hashira_section_landing_camera_shake_intensity =
ASSET_lbl_48_data_12950
;

Sint32 hidden_base_2p_hashira_section_landing_camera_shake_duration =
ASSET_lbl_48_data_12954
;

Sint32 hidden_base_2p_hashira_section_landing_rumble_intensity =
ASSET_lbl_48_data_12958
;

Sint32 hidden_base_2p_hashira_section_landing_rumble_frequency =
ASSET_lbl_48_data_1295C
;

Sint32 hidden_base_2p_hashira_section_landing_rumble_duration =
ASSET_lbl_48_data_12960
;

Float hiddenbase_2p_opening_ginja_models_float_value =
ASSET_lbl_48_data_12964
;

Float hiddenbase_2p_opening_ginja_models_float_value_2 =
ASSET_lbl_48_data_12968
;

s32 hiddenbase_2p_opening_ginja_models_word_values =
ASSET_lbl_48_data_1296C
;

f32 hidden_base_2p_hashira_section_debris_speed =
ASSET_lbl_48_data_12970
;

f32 hidden_base_2p_hashira_section_debris_dispersion =
ASSET_lbl_48_data_12974
;

f32 hidden_base_2p_hashira_section_debris_upward_drift =
ASSET_lbl_48_data_12978
;

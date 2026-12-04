#include "assets/stg43D/cosmic_wall_barrier_texture.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"

/* Cosmic Wall scenery textures, diffuse chunk meshes, and model objects. */

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[19];
    Uint32 end;
} CnkDiffuseStream19;

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[16];
    Uint32 end;
} CnkDiffuseStream16;

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[11];
    Uint32 end;
} CnkDiffuseStream11;

size_assert(CnkDiffuseStream19, 0x13C);
size_assert(CnkDiffuseStream16, 0x10C);
size_assert(CnkDiffuseStream11, 0xBC);

extern char cosmic_wall_miu256_cw001_name[13];
extern NJS_TEXNAME cosmic_wall_scene_05_texture_names[1];
extern NJS_TEXLIST cosmic_wall_scene_texture_list_05;
extern NJS_POINT3 cosmic_wall_scene_17_vertex_arrays_positions[29];
extern Uint32 cosmic_wall_scene_17_vertex_arrays_colors_01[29];
extern NJS_TEX cosmic_wall_scene_uvs_12[32];
extern GJS_ARRAY cosmic_wall_scene_17_vertex_arrays[4];
extern GJS_MATERIAL cosmic_wall_scene_materials_22[10];
extern Uint8 cosmic_wall_scene_17_opaque_mesh_sets_display_list[160];
extern GJS_MESHSET cosmic_wall_scene_17_opaque_mesh_sets[1];
extern GJS_MODEL cosmic_wall_scene_11_model;
extern GJS_OBJECT cosmic_wall_scene_object_11;
extern NJS_POINT3 cosmic_wall_scene_18_vertex_arrays_positions[80];
extern Uint32 cosmic_wall_scene_18_vertex_arrays_colors_01[80];
extern NJS_TEX cosmic_wall_scene_uvs_13[84];
extern GJS_ARRAY cosmic_wall_scene_18_vertex_arrays[4];
extern GJS_MATERIAL cosmic_wall_scene_materials_23[10];
extern GJS_MATERIAL cosmic_wall_scene_materials_24[1];
extern Uint8 cosmic_wall_scene_18_opaque_mesh_sets_display_list[128];
extern Uint8 cosmic_wall_scene_18_opaque_mesh_sets_display_list_01[256];
extern GJS_MESHSET cosmic_wall_scene_18_opaque_mesh_sets[2];
extern GJS_MODEL cosmic_wall_scene_12_model;
extern GJS_OBJECT cosmic_wall_scene_object_12;
extern NJS_MATERIAL cosmic_wall_scene_19_materials[1];
extern Sint16 cosmic_wall_scene_13_model_mesh_sets_polygon_indices[22];
extern NJS_MESHSET_GC24 cosmic_wall_scene_13_model_mesh_sets[1];
extern NJS_POINT3 cosmic_wall_scene_13_model_positions[9];
extern NJS_VECTOR cosmic_wall_scene_13_model_normals[9];
extern NJS_MODEL cosmic_wall_scene_13_model;
extern NJS_OBJECT cosmic_wall_scene_object_13;
extern NJS_TEXNAME cosmic_wall_scene_06_texture_names[1];
extern NJS_TEXLIST cosmic_wall_scene_texture_list_06;
extern Sint16 cosmic_wall_scene_model_07_polygons[90];
extern CnkDiffuseStream19 cosmic_wall_scene_20_vertices;
extern NJS_CNK_MODEL cosmic_wall_scene_model_07;
extern NJS_TEXNAME cosmic_wall_scene_07_texture_names[1];
extern NJS_TEXLIST cosmic_wall_scene_texture_list_07;
extern Sint16 cosmic_wall_scene_model_08_polygons[78];
extern CnkDiffuseStream16 cosmic_wall_scene_21_vertices;
extern NJS_CNK_MODEL cosmic_wall_scene_model_08;
extern char cosmic_wall_scene_08_meteo128_13_texture_name[12];
extern NJS_TEXNAME cosmic_wall_scene_08_texture_names[2];
extern NJS_TEXLIST cosmic_wall_scene_texture_list_08;
extern Sint16 cosmic_wall_scene_model_09_polygons[136];
extern CnkDiffuseStream11 cosmic_wall_scene_22_vertices;
extern NJS_CNK_MODEL cosmic_wall_scene_model_09;

char cosmic_wall_miu256_cw001_name[13] __attribute__((aligned(4))) = "miu256_cw001";

NJS_TEXNAME cosmic_wall_scene_05_texture_names[1] = {
#include "assets/stg43D/cosmic_wall_scene_05_texture_names.inc"
    { cosmic_wall_scene_05_texture_names_fields_0(cosmic_wall_miu256_cw001_name) },
};

NJS_TEXLIST cosmic_wall_scene_texture_list_05 = {
#include "assets/stg43D/cosmic_wall_scene_texture_list_05.inc"
    cosmic_wall_scene_texture_list_05_fields_0(cosmic_wall_scene_05_texture_names)
};

NJS_POINT3 cosmic_wall_scene_17_vertex_arrays_positions[29] = {
ASSET_cosmic_wall_scene_17_vertex_arrays_positions
};

Uint32 cosmic_wall_scene_17_vertex_arrays_colors_01[29] = {
ASSET_cosmic_wall_scene_17_vertex_arrays_colors_01
};

NJS_TEX cosmic_wall_scene_uvs_12[32] = {
ASSET_cosmic_wall_scene_uvs_12
};

GJS_ARRAY cosmic_wall_scene_17_vertex_arrays[4] = {
#include "assets/stg43D/cosmic_wall_scene_17_vertex_arrays.inc"
    { cosmic_wall_scene_17_vertex_arrays_fields_0(cosmic_wall_scene_17_vertex_arrays_positions) },
    { cosmic_wall_scene_17_vertex_arrays_fields_1(cosmic_wall_scene_17_vertex_arrays_colors_01) },
    { cosmic_wall_scene_17_vertex_arrays_fields_2(cosmic_wall_scene_uvs_12) },
    { cosmic_wall_scene_17_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL cosmic_wall_scene_materials_22[10] = {
ASSET_cosmic_wall_scene_materials_22
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 cosmic_wall_scene_17_opaque_mesh_sets_display_list[160] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_scene_17_opaque_mesh_sets_display_list
};

GJS_MESHSET cosmic_wall_scene_17_opaque_mesh_sets[1] = {
#include "assets/stg43D/cosmic_wall_scene_17_opaque_mesh_sets.inc"
    { cosmic_wall_scene_17_opaque_mesh_sets_fields_0(cosmic_wall_scene_materials_22, cosmic_wall_scene_17_opaque_mesh_sets_display_list) },
};

GJS_MODEL cosmic_wall_scene_11_model = {
#include "assets/stg43D/cosmic_wall_scene_11_model.inc"
    cosmic_wall_scene_11_model_fields_0(cosmic_wall_scene_17_vertex_arrays, NULL, cosmic_wall_scene_17_opaque_mesh_sets, NULL)
};

GJS_OBJECT cosmic_wall_scene_object_11 = {
#include "assets/stg43D/cosmic_wall_scene_object_11.inc"
    cosmic_wall_scene_object_11_fields_0(&cosmic_wall_scene_11_model, NULL, NULL)
};

NJS_POINT3 cosmic_wall_scene_18_vertex_arrays_positions[80] = {
ASSET_cosmic_wall_scene_18_vertex_arrays_positions
};

Uint32 cosmic_wall_scene_18_vertex_arrays_colors_01[80] = {
ASSET_cosmic_wall_scene_18_vertex_arrays_colors_01
};

NJS_TEX cosmic_wall_scene_uvs_13[84] = {
ASSET_cosmic_wall_scene_uvs_13
};

GJS_ARRAY cosmic_wall_scene_18_vertex_arrays[4] = {
#include "assets/stg43D/cosmic_wall_scene_18_vertex_arrays.inc"
    { cosmic_wall_scene_18_vertex_arrays_fields_0(cosmic_wall_scene_18_vertex_arrays_positions) },
    { cosmic_wall_scene_18_vertex_arrays_fields_1(cosmic_wall_scene_18_vertex_arrays_colors_01) },
    { cosmic_wall_scene_18_vertex_arrays_fields_2(cosmic_wall_scene_uvs_13) },
    { cosmic_wall_scene_18_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL cosmic_wall_scene_materials_23[10] = {
ASSET_cosmic_wall_scene_materials_23
};

GJS_MATERIAL cosmic_wall_scene_materials_24[1] = {
ASSET_cosmic_wall_scene_materials_24
};

Uint8 cosmic_wall_scene_18_opaque_mesh_sets_display_list[128] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_scene_18_opaque_mesh_sets_display_list
};

Uint8 cosmic_wall_scene_18_opaque_mesh_sets_display_list_01[256] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_scene_18_opaque_mesh_sets_display_list_01
};

GJS_MESHSET cosmic_wall_scene_18_opaque_mesh_sets[2] = {
#include "assets/stg43D/cosmic_wall_scene_18_opaque_mesh_sets.inc"
    { cosmic_wall_scene_18_opaque_mesh_sets_fields_0(cosmic_wall_scene_materials_23, cosmic_wall_scene_18_opaque_mesh_sets_display_list) },
    { cosmic_wall_scene_18_opaque_mesh_sets_fields_1(cosmic_wall_scene_materials_24, cosmic_wall_scene_18_opaque_mesh_sets_display_list_01) },
};

GJS_MODEL cosmic_wall_scene_12_model = {
#include "assets/stg43D/cosmic_wall_scene_12_model.inc"
    cosmic_wall_scene_12_model_fields_0(cosmic_wall_scene_18_vertex_arrays, NULL, cosmic_wall_scene_18_opaque_mesh_sets, NULL)
};

GJS_OBJECT cosmic_wall_scene_object_12 = {
#include "assets/stg43D/cosmic_wall_scene_object_12.inc"
    cosmic_wall_scene_object_12_fields_0(&cosmic_wall_scene_12_model, &cosmic_wall_scene_object_11, NULL)
};

NJS_MATERIAL cosmic_wall_scene_19_materials[1] = {
ASSET_cosmic_wall_scene_19_materials
};

Sint16 cosmic_wall_scene_13_model_mesh_sets_polygon_indices[22] = {
ASSET_cosmic_wall_scene_13_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 cosmic_wall_scene_13_model_mesh_sets[1] = {
#include "assets/stg43D/cosmic_wall_scene_13_model_mesh_sets.inc"
    { cosmic_wall_scene_13_model_mesh_sets_fields_0(cosmic_wall_scene_13_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 cosmic_wall_scene_13_model_positions[9] = {
ASSET_cosmic_wall_scene_13_model_positions
};

NJS_VECTOR cosmic_wall_scene_13_model_normals[9] = {
ASSET_cosmic_wall_scene_13_model_normals
};

NJS_MODEL cosmic_wall_scene_13_model = {
#include "assets/stg43D/cosmic_wall_scene_13_model.inc"
    cosmic_wall_scene_13_model_fields_0(cosmic_wall_scene_13_model_positions, cosmic_wall_scene_13_model_normals, (NJS_MESHSET*)&cosmic_wall_scene_13_model_mesh_sets, cosmic_wall_scene_19_materials)
};

NJS_OBJECT cosmic_wall_scene_object_13 = {
#include "assets/stg43D/cosmic_wall_scene_object_13.inc"
    cosmic_wall_scene_object_13_fields_0(&cosmic_wall_scene_13_model, NULL, NULL)
};

NJS_TEXNAME cosmic_wall_scene_06_texture_names[1] = {
#include "assets/stg43D/cosmic_wall_scene_06_texture_names.inc"
    { cosmic_wall_scene_06_texture_names_fields_0(cosmic_wall_miu256_cw001_name) },
};

NJS_TEXLIST cosmic_wall_scene_texture_list_06 = {
#include "assets/stg43D/cosmic_wall_scene_texture_list_06.inc"
    cosmic_wall_scene_texture_list_06_fields_0(cosmic_wall_scene_06_texture_names)
};

Sint16 cosmic_wall_scene_model_07_polygons[90] = {
ASSET_cosmic_wall_scene_model_07_polygons
};

CnkDiffuseStream19 cosmic_wall_scene_20_vertices = {
ASSET_cosmic_wall_scene_20_vertices
};

NJS_CNK_MODEL cosmic_wall_scene_model_07 = {
#include "assets/stg43D/cosmic_wall_scene_model_07.inc"
    cosmic_wall_scene_model_07_fields_0((Sint32*)&cosmic_wall_scene_20_vertices, cosmic_wall_scene_model_07_polygons)
};

NJS_TEXNAME cosmic_wall_scene_07_texture_names[1] = {
#include "assets/stg43D/cosmic_wall_scene_07_texture_names.inc"
    { cosmic_wall_scene_07_texture_names_fields_0(cosmic_wall_miu256_cw001_name) },
};

NJS_TEXLIST cosmic_wall_scene_texture_list_07 = {
#include "assets/stg43D/cosmic_wall_scene_texture_list_07.inc"
    cosmic_wall_scene_texture_list_07_fields_0(cosmic_wall_scene_07_texture_names)
};

Sint16 cosmic_wall_scene_model_08_polygons[78] = {
ASSET_cosmic_wall_scene_model_08_polygons
};

CnkDiffuseStream16 cosmic_wall_scene_21_vertices = {
ASSET_cosmic_wall_scene_21_vertices
};

NJS_CNK_MODEL cosmic_wall_scene_model_08 = {
#include "assets/stg43D/cosmic_wall_scene_model_08.inc"
    cosmic_wall_scene_model_08_fields_0((Sint32*)&cosmic_wall_scene_21_vertices, cosmic_wall_scene_model_08_polygons)
};

char cosmic_wall_scene_08_meteo128_13_texture_name[12] __attribute__((aligned(4))) = "meteo128_13";

NJS_TEXNAME cosmic_wall_scene_08_texture_names[2] = {
#include "assets/stg43D/cosmic_wall_scene_08_texture_names.inc"
    { cosmic_wall_scene_08_texture_names_fields_0(cosmic_wall_scene_08_meteo128_13_texture_name) },
    { cosmic_wall_scene_08_texture_names_fields_1(cosmic_wall_miu256_cw001_name) },
};

NJS_TEXLIST cosmic_wall_scene_texture_list_08 = {
#include "assets/stg43D/cosmic_wall_scene_texture_list_08.inc"
    cosmic_wall_scene_texture_list_08_fields_0(cosmic_wall_scene_08_texture_names)
};

Sint16 cosmic_wall_scene_model_09_polygons[136] = {
ASSET_cosmic_wall_scene_model_09_polygons
};

CnkDiffuseStream11 cosmic_wall_scene_22_vertices = {
ASSET_cosmic_wall_scene_22_vertices
};

NJS_CNK_MODEL cosmic_wall_scene_model_09 = {
#include "assets/stg43D/cosmic_wall_scene_model_09.inc"
    cosmic_wall_scene_model_09_fields_0((Sint32*)&cosmic_wall_scene_22_vertices, cosmic_wall_scene_model_09_polygons)
};

#include "samt/core.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njtexture.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/debris_piece_canonical_types.h"

size_assert(CCL_INFO, 48);

extern NJS_TEXLIST cosmic_wall_scene_texture_list_05;
extern NJS_TEXLIST cosmic_wall_scene_texture_list_06;
extern NJS_TEXLIST cosmic_wall_scene_texture_list_07;
extern NJS_TEXLIST cosmic_wall_scene_texture_list_08;
extern NJS_CNK_MODEL cosmic_wall_scene_model_07;
extern NJS_CNK_MODEL cosmic_wall_scene_model_08;
extern NJS_CNK_MODEL cosmic_wall_scene_model_09;

NJS_TEXLIST *cosmic_wall_scene_texture_list_table_04[5] = {
#include "assets/stg43D/cosmic_wall_scene_texture_list_table_04.inc"
    cosmic_wall_scene_texture_list_table_04_fields_0(&cosmic_wall_scene_texture_list_05, &cosmic_wall_scene_texture_list_06, &cosmic_wall_scene_texture_list_07, &cosmic_wall_scene_texture_list_08),
};

DebrisPiece cosmic_wall_scene_debris_piece_values[9] = {
#include "assets/stg43D/cosmic_wall_scene_debris_piece_values.inc"
cosmic_wall_scene_debris_piece_values_fields_0(&cosmic_wall_scene_texture_list_06, &cosmic_wall_scene_model_07, &cosmic_wall_scene_texture_list_07, &cosmic_wall_scene_model_08, &cosmic_wall_scene_texture_list_07, &cosmic_wall_scene_model_08, &cosmic_wall_scene_texture_list_07, &cosmic_wall_scene_model_08, &cosmic_wall_scene_texture_list_07, &cosmic_wall_scene_model_08, &cosmic_wall_scene_texture_list_08, &cosmic_wall_scene_model_09, &cosmic_wall_scene_texture_list_08, &cosmic_wall_scene_model_09, &cosmic_wall_scene_texture_list_08, &cosmic_wall_scene_model_09, &cosmic_wall_scene_texture_list_08, &cosmic_wall_scene_model_09)
};

CCL_INFO cosmic_wall_scene_collision_shapes[1] = {
ASSET_cosmic_wall_scene_collision_shapes
};

s32 cosmic_wall_vulcan_child_first_pulse_color =
ASSET_lbl_43_data_3DC30
;
s32 cosmic_wall_vulcan_child_second_pulse_color = (s32)0xFF303030u;

#include "assets/stg43D/keyframe_motion.inc"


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

extern NJS_MKEY_F shared_keyframe_motion_float_keys_1[16];
extern NJS_MKEY_F shared_keyframe_motion_float_keys_2[2];
extern NJS_MKEY_A shared_keyframe_motion_angle_keys_1[2];
extern NJS_MKEY_A shared_keyframe_motion_angle_keys_2[16];
extern NJS_MKEY_A shared_keyframe_motion_angle_keys_3[16];
extern NJS_MKEY_A shared_keyframe_motion_angle_keys_4[2];
extern NJS_MKEY_A shared_keyframe_motion_angle_keys_5[16];
extern NJS_MKEY_A shared_keyframe_motion_angle_keys_6[16];
extern NJS_MKEY_A shared_keyframe_motion_angle_keys_7[2];
extern NJS_MKEY_A shared_keyframe_motion_angle_keys_8[2];
extern NJS_MKEY_A shared_keyframe_motion_angle_keys_9[2];
extern NJS_MKEY_A shared_keyframe_motion_angle_keys_10[16];
extern NJS_MKEY_A shared_keyframe_motion_angle_keys_11[12];
extern NJS_MKEY_A shared_keyframe_motion_angle_keys_12[2];
extern NJS_MKEY_A shared_keyframe_motion_angle_keys_13[16];
extern NJS_MKEY_A shared_keyframe_motion_angle_keys_14[16];
extern NJS_MKEY_A shared_keyframe_motion_angle_keys_15[2];
extern NJS_MKEY_A shared_keyframe_motion_angle_keys_16[16];
extern NJS_MDATA2 shared_keyframe_motion_motion_tracks_copy[33];
extern NJS_MOTION shared_keyframe_motion_motions_copy;

NJS_MKEY_F shared_keyframe_motion_float_keys_1[16] = {
ASSET_shared_keyframe_motion_float_keys_1
};

NJS_MKEY_F shared_keyframe_motion_float_keys_2[2] = {
ASSET_shared_keyframe_motion_float_keys_2
};

NJS_MKEY_A shared_keyframe_motion_angle_keys_1[2] = {
ASSET_shared_keyframe_motion_angle_keys_1
};

NJS_MKEY_A shared_keyframe_motion_angle_keys_2[16] = {
ASSET_shared_keyframe_motion_angle_keys_2
};

NJS_MKEY_A shared_keyframe_motion_angle_keys_3[16] = {
ASSET_shared_keyframe_motion_angle_keys_3
};

NJS_MKEY_A shared_keyframe_motion_angle_keys_4[2] = {
ASSET_shared_keyframe_motion_angle_keys_4
};

NJS_MKEY_A shared_keyframe_motion_angle_keys_5[16] = {
ASSET_shared_keyframe_motion_angle_keys_5
};

NJS_MKEY_A shared_keyframe_motion_angle_keys_6[16] = {
ASSET_shared_keyframe_motion_angle_keys_6
};

NJS_MKEY_A shared_keyframe_motion_angle_keys_7[2] = {
ASSET_shared_keyframe_motion_angle_keys_7
};

NJS_MKEY_A shared_keyframe_motion_angle_keys_8[2] = {
ASSET_shared_keyframe_motion_angle_keys_8
};

NJS_MKEY_A shared_keyframe_motion_angle_keys_9[2] = {
ASSET_shared_keyframe_motion_angle_keys_9
};

NJS_MKEY_A shared_keyframe_motion_angle_keys_10[16] = {
ASSET_shared_keyframe_motion_angle_keys_10
};

NJS_MKEY_A shared_keyframe_motion_angle_keys_11[12] = {
ASSET_shared_keyframe_motion_angle_keys_11
};

NJS_MKEY_A shared_keyframe_motion_angle_keys_12[2] = {
ASSET_shared_keyframe_motion_angle_keys_12
};

NJS_MKEY_A shared_keyframe_motion_angle_keys_13[16] = {
ASSET_shared_keyframe_motion_angle_keys_13
};

NJS_MKEY_A shared_keyframe_motion_angle_keys_14[16] = {
ASSET_shared_keyframe_motion_angle_keys_14
};

NJS_MKEY_A shared_keyframe_motion_angle_keys_15[2] = {
ASSET_shared_keyframe_motion_angle_keys_15
};

NJS_MKEY_A shared_keyframe_motion_angle_keys_16[16] = {
ASSET_shared_keyframe_motion_angle_keys_16
};

NJS_MDATA2 shared_keyframe_motion_motion_tracks_copy[33] = {
#include "assets/stg43D/shared_keyframe_motion_motion_tracks_copy.inc"
    { shared_keyframe_motion_motion_tracks_copy_fields_0(shared_keyframe_motion_float_keys_1, NULL) },
    { shared_keyframe_motion_motion_tracks_copy_fields_1(shared_keyframe_motion_float_keys_2, shared_keyframe_motion_angle_keys_1) },
    { shared_keyframe_motion_motion_tracks_copy_fields_2(NULL, shared_keyframe_motion_angle_keys_2) },
    { shared_keyframe_motion_motion_tracks_copy_fields_3(NULL, shared_keyframe_motion_angle_keys_3) },
    { shared_keyframe_motion_motion_tracks_copy_fields_4(NULL, shared_keyframe_motion_angle_keys_4) },
    { shared_keyframe_motion_motion_tracks_copy_fields_5(NULL, NULL) },
    { shared_keyframe_motion_motion_tracks_copy_fields_6(NULL, shared_keyframe_motion_angle_keys_5) },
    { shared_keyframe_motion_motion_tracks_copy_fields_7(NULL, shared_keyframe_motion_angle_keys_6) },
    { shared_keyframe_motion_motion_tracks_copy_fields_8(NULL, shared_keyframe_motion_angle_keys_7) },
    { shared_keyframe_motion_motion_tracks_copy_fields_9(NULL, NULL) },
    { shared_keyframe_motion_motion_tracks_copy_fields_10(NULL, shared_keyframe_motion_angle_keys_8) },
    { shared_keyframe_motion_motion_tracks_copy_fields_11(NULL, NULL) },
    { shared_keyframe_motion_motion_tracks_copy_fields_12(NULL, NULL) },
    { shared_keyframe_motion_motion_tracks_copy_fields_13(NULL, NULL) },
    { shared_keyframe_motion_motion_tracks_copy_fields_14(NULL, shared_keyframe_motion_angle_keys_9) },
    { shared_keyframe_motion_motion_tracks_copy_fields_15(NULL, NULL) },
    { shared_keyframe_motion_motion_tracks_copy_fields_16(NULL, NULL) },
    { shared_keyframe_motion_motion_tracks_copy_fields_17(NULL, NULL) },
    { shared_keyframe_motion_motion_tracks_copy_fields_18(NULL, shared_keyframe_motion_angle_keys_10) },
    { shared_keyframe_motion_motion_tracks_copy_fields_19(NULL, shared_keyframe_motion_angle_keys_11) },
    { shared_keyframe_motion_motion_tracks_copy_fields_20(NULL, NULL) },
    { shared_keyframe_motion_motion_tracks_copy_fields_21(NULL, shared_keyframe_motion_angle_keys_12) },
    { shared_keyframe_motion_motion_tracks_copy_fields_22(NULL, NULL) },
    { shared_keyframe_motion_motion_tracks_copy_fields_23(NULL, NULL) },
    { shared_keyframe_motion_motion_tracks_copy_fields_24(NULL, shared_keyframe_motion_angle_keys_13) },
    { shared_keyframe_motion_motion_tracks_copy_fields_25(NULL, shared_keyframe_motion_angle_keys_14) },
    { shared_keyframe_motion_motion_tracks_copy_fields_26(NULL, NULL) },
    { shared_keyframe_motion_motion_tracks_copy_fields_27(NULL, shared_keyframe_motion_angle_keys_15) },
    { shared_keyframe_motion_motion_tracks_copy_fields_28(NULL, NULL) },
    { shared_keyframe_motion_motion_tracks_copy_fields_29(NULL, NULL) },
    { shared_keyframe_motion_motion_tracks_copy_fields_30(NULL, shared_keyframe_motion_angle_keys_16) },
    { shared_keyframe_motion_motion_tracks_copy_fields_31(NULL, NULL) },
    { shared_keyframe_motion_motion_tracks_copy_fields_32(NULL, NULL) },
};

NJS_MOTION shared_keyframe_motion_motions_copy = {
#include "assets/stg43D/shared_keyframe_motion_motions_copy.inc"
    shared_keyframe_motion_motions_copy_fields_0(shared_keyframe_motion_motion_tracks_copy)
};

#include "samt/sonic/player_resource_records.h"

playermot CosmicWallPlayerMotionShutdownTable[2] = {
#include "assets/stg43D/CosmicWallPlayerMotionShutdownTable.inc"
    { CosmicWallPlayerMotionShutdownTable_fields_0(&shared_keyframe_motion_motions_copy) },
    { CosmicWallPlayerMotionShutdownTable_fields_1(NULL) },
};

char cosmic_wall_keyframe_motion_bombfire_name[9] __attribute__((aligned(8))) = "bombfire";
char cosmic_wall_keyframe_motion_itemp_10ring_name[13] __attribute__((aligned(4))) = "itemp_10ring";
char cosmic_wall_keyframe_motion_itemp_1up_name[10] __attribute__((aligned(4))) = "itemp_1up";
char cosmic_wall_keyframe_motion_itemp_1up2_name[11] __attribute__((aligned(4))) = "itemp_1up2";
char cosmic_wall_keyframe_motion_itemp_1up3_name[11] __attribute__((aligned(4))) = "itemp_1up3";
char cosmic_wall_keyframe_motion_itemp_1up4_name[11] __attribute__((aligned(4))) = "itemp_1up4";
char cosmic_wall_keyframe_motion_itemp_1up5_name[11] __attribute__((aligned(4))) = "itemp_1up5";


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

extern char cosmic_wall_keyframe_motion_bombfire_name[9];
extern char cosmic_wall_keyframe_motion_itemp_10ring_name[13];
extern char cosmic_wall_keyframe_motion_itemp_1up_name[10];
extern char cosmic_wall_keyframe_motion_itemp_1up2_name[11];
extern char cosmic_wall_keyframe_motion_itemp_1up3_name[11];
extern char cosmic_wall_keyframe_motion_itemp_1up4_name[11];
extern char cosmic_wall_keyframe_motion_itemp_1up5_name[11];
extern char TextureNameItemp1up6[11];
extern char TextureNameItemp20ring[13];
extern char TextureNameItemp5ring[12];
extern char TextureNameItempBarrier[14];
extern char TextureNameItempBomb[11];
extern char TextureNameItempLife[11];
extern char TextureNameItempMagnet[13];
extern char TextureNameItempRandomring[17];
extern char TextureNameItempSpeed[12];
extern char TextureNameItempSuper[12];
extern char TextureNameKyotu32Marukage[17];
extern char TextureNameKyotu64Marukage[17];
extern char TextureNameSikake01128[14];
extern char cosmic_wall_barrier_texture_lists_sikake_02_128_name[14];
extern char cosmic_wall_barrier_texture_lists_sikake_03_64_name[13];
extern char TextureNameSikake0464[13];
extern char TextureNameSikake0564[13];
extern char cosmic_wall_barrier_texture_lists_sikake_06_64_name[13];
extern char TextureNameSikake0764[13];
extern char TextureNameSikake0864[13];
extern char TextureNameSikake0932[13];
extern char TextureNameSikake10128[14];
extern char cosmic_wall_barrier_texture_lists_sikake_11_64_name[13];
extern char TextureNameSikake1264[13];
extern char TextureNameSikake1364[13];
extern char TextureNameSikake1432[13];
extern char TextureNameSikake1564[13];
extern char TextureNameSikake1664[13];
extern char cosmic_wall_barrier_texture_lists_sikake_17_64_name[13];
extern char TextureNameSikake18128[14];
extern char TextureNameSikake19128[14];
extern char TextureNameSikake20128[14];
extern char cosmic_wall_barrier_texture_lists_sikake_21_128_name[14];
extern char TextureNameSikake2264[13];
extern char TextureNameSikake2364[13];
extern char TextureNameSikake2464[13];
extern char TextureNameSikake2564[13];
extern char TextureNameSikake2664[13];
extern char TextureNameSikake2764[13];
extern char TextureNameSikake2864[13];
extern char TextureNameSikake2964[13];
extern char TextureNameSikake3064[13];
extern char TextureNameSikake31128[14];
extern char TextureNameSikake3264[13];
extern char TextureNameSikake33128[14];
extern char TextureNameSikake3464[13];
extern char TextureNameSikake3532[13];
extern char TextureNameSikake3632[13];
extern char TextureNameSikake3732[13];
extern char TextureNameSikake38128[14];
extern char TextureNameSikake39128[14];
extern char TextureNameSikake4064[13];
extern char TextureNameSikake4132[13];
extern char TextureNameSikake4232[13];
extern char TextureNameSikake4332[13];
extern char TextureNameSikake4432[13];
extern char TextureNameSikake4564[13];
extern char TextureNameSikake46128[14];
extern char TextureNameSikake47128[14];
extern char TextureNameSikake4864[13];
extern char TextureNameSikake4964[13];
extern char TextureNameSikake5064[13];
extern char TextureNameSikake5164[13];
extern char TextureNameSikake5232[13];
extern char cosmic_wall_barrier_texture_lists_thhikari01_name[11];
extern char cosmic_wall_barrier_texture_lists_thhikari02_name[11];
extern char cosmic_wall_barrier_texture_lists_thhikari03_name[11];
extern char cosmic_wall_barrier_texture_lists_thhikari04_name[11];
extern char cosmic_wall_barrier_texture_lists_thhikari05_name[11];
extern char cosmic_wall_barrier_texture_lists_thhikari06_name[11];
extern char cosmic_wall_barrier_texture_lists_thhikari07_name[11];
extern char cosmic_wall_barrier_texture_lists_thhikari08_name[11];
extern char cosmic_wall_barrier_texture_lists_thtsubu01_name[10];
extern char cosmic_wall_barrier_texture_lists_thtsubu02_name[10];
extern char cosmic_wall_barrier_texture_lists_thtsubu03_name[10];
extern char cosmic_wall_barrier_texture_lists_thtsubu04_name[10];
extern char cosmic_wall_barrier_texture_lists_thtsubu05_name[10];
extern char cosmic_wall_barrier_texture_lists_thtsubu06_name[10];
extern char cosmic_wall_barrier_texture_lists_thtsubu07_name[10];
extern char cosmic_wall_barrier_texture_lists_thtsubu08_name[10];
extern NJS_TEXNAME cosmic_wall_barrier_texture_lists_01_texture_names[87];
extern NJS_TEXLIST cosmic_wall_barrier_texture_lists_texture_list_01;
extern char TextureNameBarriaN01[11];
extern char TextureNameBarriaN02[11];
extern char TextureNameBarriaN03[11];
extern char TextureNameBarriaN04[11];
extern char TextureNameBarriaN05[11];
extern char TextureNameBarriaN06[11];
extern char TextureNameBarriaN07[11];
extern char TextureNameBarriaN08[11];
extern char TextureNameBarriaT01[11];
extern char TextureNameBarriaT02[11];
extern char TextureNameBarriaT03[11];
extern char TextureNameBarriaT04[11];
extern char TextureNameBarriaT05[11];
extern char TextureNameBarriaT06[11];
extern char TextureNameBarriaT07[11];
extern char TextureNameBarriaT08[11];
extern char TextureNameBarriaT09[11];
extern char TextureNameBarriaT10[11];
extern char TextureNameBarriaT11[11];
extern char TextureNameBomb01[7];
extern char TextureNameBomb02[7];
extern char TextureNameBomb03[7];
extern char TextureNameBomb04[7];
extern char TextureNameBomb05[7];
extern char TextureNameBomb06[7];
extern char TextureNameBomb07[7];
extern char TextureNameBomb08[7];
extern char TextureNameBomb09[7];
extern char TextureNameBomb10[7];
extern char TextureNameBomb11[7];
extern char TextureNameBomb12[7];
extern char TextureNameBomb13[7];
extern char TextureNameBomb14[7];
extern char TextureNameBomb15[7];
extern char TextureNameBomb16[7];
extern char TextureNameBubble[7];
extern char TextureNameDust01[7];
extern char TextureNameDust02[7];
extern char TextureNameDust03[7];
extern char TextureNameDust04[7];
extern char TextureNameDust05[7];
extern char TextureNameDust06[7];
extern char TextureNameDust07[7];
extern char TextureNameDust08[7];
extern char TextureNameExp01[6];
extern char TextureNameExp02[6];
extern char TextureNameExp03[6];
extern char TextureNameExp04[6];
extern char TextureNameExp05[6];
extern char TextureNameExp06[6];
extern char TextureNameExp07[6];
extern char TextureNameExp08[6];
extern char TextureNameFlame01[8];
extern char TextureNameFlame02[8];
extern char TextureNameFlame03[8];
extern char TextureNameFlame04[8];
extern char TextureNameFlame05[8];
extern char TextureNameFlame06[8];
extern char TextureNameFlame07[8];
extern char TextureNameFlame08[8];
extern char TextureNameFlame09[8];
extern char TextureNameFlame10[8];
extern char TextureNameKiran01[8];
extern char TextureNameKiran02[8];
extern char TextureNameKiran03[8];
extern char TextureNameKiran04[8];
extern char TextureNameLens01[7];
extern char TextureNameLens02[7];
extern char TextureNameLens03[7];
extern char TextureNameLens04[7];
extern char TextureNameLens05[7];
extern char TextureNameLens06[7];
extern char TextureNameLens07[7];
extern char TextureNameMuteki01[9];
extern char TextureNameMuteki02[9];
extern char TextureNameMuteki03[9];
extern char TextureNameMuteki04[9];
extern char TextureNameMuteki05[9];
extern char TextureNameMuteki06[9];
extern char TextureNameMuteki07[9];
extern char TextureNameMuteki08[9];
extern char TextureNameMutekiball[11];
extern char TextureNamePExp[6];
extern char TextureNamePanJetb01[11];
extern char TextureNamePanJetb02[11];
extern char TextureNamePanJetb03[11];
extern char TextureNamePanlight[9];
extern char cosmic_wall_barrier_texture_lists_ring01_name[7];
extern char cosmic_wall_barrier_texture_lists_ring02_name[7];
extern char cosmic_wall_barrier_texture_lists_ring03_name[7];
extern char cosmic_wall_barrier_texture_lists_ring04_name[7];
extern char cosmic_wall_barrier_texture_lists_ring05_name[7];
extern char cosmic_wall_barrier_texture_lists_ring06_name[7];
extern char cosmic_wall_barrier_texture_lists_ring07_name[7];
extern char cosmic_wall_barrier_texture_lists_ring08_name[7];
extern char TextureNameRoketthrust01[14];
extern char TextureNameRoketthrust02[14];
extern char TextureNameRoketthrust03[14];
extern char TextureNameRoketthrust04[14];
extern char TextureNameRoketthrust05[14];
extern char TextureNameRoketthrust06[14];
extern char TextureNameRoketthrust07[14];
extern char TextureNameRoketthrust08[14];
extern char TextureNameSnowp01[8];
extern char TextureNameSnowp02[8];
extern char TextureNameSnowp03[8];
extern char TextureNameSnowp04[8];
extern char TextureNameSnowp05[8];
extern char TextureNameSnowp06[8];
extern char TextureNameSnowp07[8];
extern char TextureNameSnowp08[8];
extern char TextureNameSplashA01[11];
extern char TextureNameSplashA02[11];
extern char TextureNameSplashA03[11];
extern char TextureNameSplashA04[11];
extern char TextureNameSplashA05[11];
extern char TextureNameSplashA06[11];
extern char TextureNameSplashA07[11];
extern char TextureNameSplashA08[11];
extern char TextureNameTsuchiYama[12];
extern char TextureNameWatercolumn01[14];
extern NJS_TEXNAME cosmic_wall_barrier_texture_lists_02_texture_names[121];
extern NJS_TEXLIST cosmic_wall_barrier_texture_lists_texture_list_02;
extern char TextureNameMiu128Cg005[13];
extern char TextureNameMiu128Cg009[13];
extern char TextureNameMiu128Cg016[13];
extern char TextureNameMiu128Cg017[13];
extern char cosmic_wall_barrier_texture_lists_miu128_cw001_name[13];
extern char cosmic_wall_barrier_texture_lists_miu128_cw002_name[13];
extern char cosmic_wall_barrier_texture_lists_miu128_cw003_name[13];
extern char cosmic_wall_barrier_texture_lists_miu128_cw004_name[13];
extern char cosmic_wall_barrier_texture_lists_miu128_cw005_name[13];
extern char TextureNameMiu128Fr002[13];
extern char TextureNameMiu128Meh001[14];
extern char cosmic_wall_barrier_texture_lists_miu256_cw001_name[13];
extern char cosmic_wall_barrier_texture_lists_miu256_cw002_name[13];
extern char TextureNameMiu256Fr001[13];
extern char TextureNameMiu32Cw001[12];
extern char TextureNameMiu32Cw002[12];
extern char TextureNameMiu32Cw003[12];
extern char cosmic_wall_barrier_texture_lists_miu32_cw004_name[12];
extern char TextureNameMiu32Cw005[12];
extern char TextureNameMiu64Cg003[12];
extern char TextureNameMiu64Cg005[12];
extern char TextureNameMiu64Cg006[12];
extern char TextureNameMiu64Cg009[12];
extern char TextureNameMiu64Cg020[12];
extern char TextureNameMiu64Cg021[12];
extern char cosmic_wall_barrier_texture_lists_miu64_cw001_name[12];
extern char TextureNameMiu64Cw002[12];
extern char cosmic_wall_barrier_texture_lists_miu64_cw003_name[12];
extern char TextureNameMiu64Cw004[12];
extern char cosmic_wall_barrier_texture_lists_miu64_cw005_name[12];
extern char TextureNameMiu64Cw006[12];
extern char cosmic_wall_barrier_texture_lists_miu64_cw007_name[12];
extern char cosmic_wall_barrier_texture_lists_miu64_cw008_name[12];
extern char cosmic_wall_barrier_texture_lists_miu64_cw009_name[12];
extern char cosmic_wall_barrier_texture_lists_miu64_cw010_name[12];
extern char TextureNameMiu64Ee001[12];
extern char TextureNameMiu64Ee002[12];
extern char TextureNameMiu64Fc003[12];
extern char cosmic_wall_barrier_texture_lists_miu64_fr001_name[12];
extern char cosmic_wall_barrier_texture_lists_miu64_fr004_name[12];
extern char TextureNameMiu64Meh001[13];
extern NJS_TEXNAME cosmic_wall_barrier_texture_lists_03_texture_names[41];
extern NJS_TEXLIST cosmic_wall_barrier_texture_lists_texture_list_03;

char TextureNameItemp1up6[11] __attribute__((aligned(4))) = "itemp_1up6";

char TextureNameItemp20ring[13] __attribute__((aligned(4))) = "itemp_20ring";

char TextureNameItemp5ring[12] __attribute__((aligned(4))) = "itemp_5ring";

char TextureNameItempBarrier[14] __attribute__((aligned(4))) = "itemp_barrier";

char TextureNameItempBomb[11] __attribute__((aligned(4))) = "itemp_bomb";

char TextureNameItempLife[11] __attribute__((aligned(4))) = "itemp_life";

char TextureNameItempMagnet[13] __attribute__((aligned(4))) = "itemp_magnet";

char TextureNameItempRandomring[17] __attribute__((aligned(4))) = "itemp_randomring";

char TextureNameItempSpeed[12] __attribute__((aligned(4))) = "itemp_speed";

char TextureNameItempSuper[12] __attribute__((aligned(4))) = "itemp_super";

char TextureNameKyotu32Marukage[17] __attribute__((aligned(4))) = "kyotu32_marukage";

char TextureNameKyotu64Marukage[17] __attribute__((aligned(4))) = "kyotu64_marukage";

char TextureNameSikake01128[14] __attribute__((aligned(4))) = "sikake_01_128";

char cosmic_wall_barrier_texture_lists_sikake_02_128_name[14] __attribute__((aligned(4))) = "sikake_02_128";

char cosmic_wall_barrier_texture_lists_sikake_03_64_name[13] __attribute__((aligned(4))) = "sikake_03_64";

char TextureNameSikake0464[13] __attribute__((aligned(4))) = "sikake_04_64";

char TextureNameSikake0564[13] __attribute__((aligned(4))) = "sikake_05_64";

char cosmic_wall_barrier_texture_lists_sikake_06_64_name[13] __attribute__((aligned(4))) = "sikake_06_64";

char TextureNameSikake0764[13] __attribute__((aligned(4))) = "sikake_07_64";

char TextureNameSikake0864[13] __attribute__((aligned(4))) = "sikake_08_64";

char TextureNameSikake0932[13] __attribute__((aligned(4))) = "sikake_09_32";

char TextureNameSikake10128[14] __attribute__((aligned(4))) = "sikake_10_128";

char cosmic_wall_barrier_texture_lists_sikake_11_64_name[13] __attribute__((aligned(4))) = "sikake_11_64";

char TextureNameSikake1264[13] __attribute__((aligned(4))) = "sikake_12_64";

char TextureNameSikake1364[13] __attribute__((aligned(4))) = "sikake_13_64";

char TextureNameSikake1432[13] __attribute__((aligned(4))) = "sikake_14_32";

char TextureNameSikake1564[13] __attribute__((aligned(4))) = "sikake_15_64";

char TextureNameSikake1664[13] __attribute__((aligned(4))) = "sikake_16_64";

char cosmic_wall_barrier_texture_lists_sikake_17_64_name[13] __attribute__((aligned(4))) = "sikake_17_64";

char TextureNameSikake18128[14] __attribute__((aligned(4))) = "sikake_18_128";

char TextureNameSikake19128[14] __attribute__((aligned(4))) = "sikake_19_128";

char TextureNameSikake20128[14] __attribute__((aligned(4))) = "sikake_20_128";

char cosmic_wall_barrier_texture_lists_sikake_21_128_name[14] __attribute__((aligned(4))) = "sikake_21_128";

char TextureNameSikake2264[13] __attribute__((aligned(4))) = "sikake_22_64";

char TextureNameSikake2364[13] __attribute__((aligned(4))) = "sikake_23_64";

char TextureNameSikake2464[13] __attribute__((aligned(4))) = "sikake_24_64";

char TextureNameSikake2564[13] __attribute__((aligned(4))) = "sikake_25_64";

char TextureNameSikake2664[13] __attribute__((aligned(4))) = "sikake_26_64";

char TextureNameSikake2764[13] __attribute__((aligned(4))) = "sikake_27_64";

char TextureNameSikake2864[13] __attribute__((aligned(4))) = "sikake_28_64";

char TextureNameSikake2964[13] __attribute__((aligned(4))) = "sikake_29_64";

char TextureNameSikake3064[13] __attribute__((aligned(4))) = "sikake_30_64";

char TextureNameSikake31128[14] __attribute__((aligned(4))) = "sikake_31_128";

char TextureNameSikake3264[13] __attribute__((aligned(4))) = "sikake_32_64";

char TextureNameSikake33128[14] __attribute__((aligned(4))) = "sikake_33_128";

char TextureNameSikake3464[13] __attribute__((aligned(4))) = "sikake_34_64";

char TextureNameSikake3532[13] __attribute__((aligned(4))) = "sikake_35_32";

char TextureNameSikake3632[13] __attribute__((aligned(4))) = "sikake_36_32";

char TextureNameSikake3732[13] __attribute__((aligned(4))) = "sikake_37_32";

char TextureNameSikake38128[14] __attribute__((aligned(4))) = "sikake_38_128";

char TextureNameSikake39128[14] __attribute__((aligned(4))) = "sikake_39_128";

char TextureNameSikake4064[13] __attribute__((aligned(4))) = "sikake_40_64";

char TextureNameSikake4132[13] __attribute__((aligned(4))) = "sikake_41_32";

char TextureNameSikake4232[13] __attribute__((aligned(4))) = "sikake_42_32";

char TextureNameSikake4332[13] __attribute__((aligned(4))) = "sikake_43_32";

char TextureNameSikake4432[13] __attribute__((aligned(4))) = "sikake_44_32";

char TextureNameSikake4564[13] __attribute__((aligned(4))) = "sikake_45_64";

char TextureNameSikake46128[14] __attribute__((aligned(4))) = "sikake_46_128";

char TextureNameSikake47128[14] __attribute__((aligned(4))) = "sikake_47_128";

char TextureNameSikake4864[13] __attribute__((aligned(4))) = "sikake_48_64";

char TextureNameSikake4964[13] __attribute__((aligned(4))) = "sikake_49_64";

char TextureNameSikake5064[13] __attribute__((aligned(4))) = "sikake_50_64";

char TextureNameSikake5164[13] __attribute__((aligned(4))) = "sikake_51_64";

char TextureNameSikake5232[13] __attribute__((aligned(4))) = "sikake_52_32";

char cosmic_wall_barrier_texture_lists_thhikari01_name[11] __attribute__((aligned(4))) = "thhikari01";

char cosmic_wall_barrier_texture_lists_thhikari02_name[11] __attribute__((aligned(4))) = "thhikari02";

char cosmic_wall_barrier_texture_lists_thhikari03_name[11] __attribute__((aligned(4))) = "thhikari03";

char cosmic_wall_barrier_texture_lists_thhikari04_name[11] __attribute__((aligned(4))) = "thhikari04";

char cosmic_wall_barrier_texture_lists_thhikari05_name[11] __attribute__((aligned(4))) = "thhikari05";

char cosmic_wall_barrier_texture_lists_thhikari06_name[11] __attribute__((aligned(4))) = "thhikari06";

char cosmic_wall_barrier_texture_lists_thhikari07_name[11] __attribute__((aligned(4))) = "thhikari07";

char cosmic_wall_barrier_texture_lists_thhikari08_name[11] __attribute__((aligned(4))) = "thhikari08";

char cosmic_wall_barrier_texture_lists_thtsubu01_name[10] __attribute__((aligned(4))) = "thtsubu01";

char cosmic_wall_barrier_texture_lists_thtsubu02_name[10] __attribute__((aligned(4))) = "thtsubu02";

char cosmic_wall_barrier_texture_lists_thtsubu03_name[10] __attribute__((aligned(4))) = "thtsubu03";

char cosmic_wall_barrier_texture_lists_thtsubu04_name[10] __attribute__((aligned(4))) = "thtsubu04";

char cosmic_wall_barrier_texture_lists_thtsubu05_name[10] __attribute__((aligned(4))) = "thtsubu05";

char cosmic_wall_barrier_texture_lists_thtsubu06_name[10] __attribute__((aligned(4))) = "thtsubu06";

char cosmic_wall_barrier_texture_lists_thtsubu07_name[10] __attribute__((aligned(4))) = "thtsubu07";

char cosmic_wall_barrier_texture_lists_thtsubu08_name[10] __attribute__((aligned(4))) = "thtsubu08";

NJS_TEXNAME cosmic_wall_barrier_texture_lists_01_texture_names[87] = {
#include "assets/stg43D/cosmic_wall_barrier_texture_lists_01_texture_names.inc"
    { cosmic_wall_barrier_texture_lists_01_texture_names_fields_0(cosmic_wall_keyframe_motion_bombfire_name) },
    { cosmic_wall_barrier_texture_lists_01_texture_names_fields_1(cosmic_wall_keyframe_motion_itemp_10ring_name) },
    { cosmic_wall_barrier_texture_lists_01_texture_names_fields_2(cosmic_wall_keyframe_motion_itemp_1up_name) },
    { cosmic_wall_barrier_texture_lists_01_texture_names_fields_3(cosmic_wall_keyframe_motion_itemp_1up2_name) },
    { cosmic_wall_barrier_texture_lists_01_texture_names_fields_4(cosmic_wall_keyframe_motion_itemp_1up3_name) },
    { cosmic_wall_barrier_texture_lists_01_texture_names_fields_5(cosmic_wall_keyframe_motion_itemp_1up4_name) },
    { cosmic_wall_barrier_texture_lists_01_texture_names_fields_6(cosmic_wall_keyframe_motion_itemp_1up5_name) },
    { cosmic_wall_barrier_texture_lists_01_texture_names_fields_7(TextureNameItemp1up6) },
    { cosmic_wall_barrier_texture_lists_01_texture_names_fields_8(TextureNameItemp20ring) },
    { cosmic_wall_barrier_texture_lists_01_texture_names_fields_9(TextureNameItemp5ring) },
    { cosmic_wall_barrier_texture_lists_01_texture_names_fields_10(TextureNameItempBarrier) },
    { cosmic_wall_barrier_texture_lists_01_texture_names_fields_11(TextureNameItempBomb) },
    { cosmic_wall_barrier_texture_lists_01_texture_names_fields_12(TextureNameItempLife) },
    { cosmic_wall_barrier_texture_lists_01_texture_names_fields_13(TextureNameItempMagnet) },
    { cosmic_wall_barrier_texture_lists_01_texture_names_fields_14(TextureNameItempRandomring) },
    { cosmic_wall_barrier_texture_lists_01_texture_names_fields_15(TextureNameItempSpeed) },
    { cosmic_wall_barrier_texture_lists_01_texture_names_fields_16(TextureNameItempSuper) },
    { cosmic_wall_barrier_texture_lists_01_texture_names_fields_17(TextureNameKyotu32Marukage) },
    { cosmic_wall_barrier_texture_lists_01_texture_names_fields_18(TextureNameKyotu64Marukage) },
    { cosmic_wall_barrier_texture_lists_01_texture_names_fields_19(TextureNameSikake01128) },
    { cosmic_wall_barrier_texture_lists_01_texture_names_fields_20(cosmic_wall_barrier_texture_lists_sikake_02_128_name) },
    { cosmic_wall_barrier_texture_lists_01_texture_names_fields_21(cosmic_wall_barrier_texture_lists_sikake_03_64_name) },
    { cosmic_wall_barrier_texture_lists_01_texture_names_fields_22(TextureNameSikake0464) },
    { cosmic_wall_barrier_texture_lists_01_texture_names_fields_23(TextureNameSikake0564) },
    { cosmic_wall_barrier_texture_lists_01_texture_names_fields_24(cosmic_wall_barrier_texture_lists_sikake_06_64_name) },
    { cosmic_wall_barrier_texture_lists_01_texture_names_fields_25(TextureNameSikake0764) },
    { cosmic_wall_barrier_texture_lists_01_texture_names_fields_26(TextureNameSikake0864) },
    { cosmic_wall_barrier_texture_lists_01_texture_names_fields_27(TextureNameSikake0932) },
    { cosmic_wall_barrier_texture_lists_01_texture_names_fields_28(TextureNameSikake10128) },
    { cosmic_wall_barrier_texture_lists_01_texture_names_fields_29(cosmic_wall_barrier_texture_lists_sikake_11_64_name) },
    { cosmic_wall_barrier_texture_lists_01_texture_names_fields_30(TextureNameSikake1264) },
    { cosmic_wall_barrier_texture_lists_01_texture_names_fields_31(TextureNameSikake1364) },
    { cosmic_wall_barrier_texture_lists_01_texture_names_fields_32(TextureNameSikake1432) },
    { cosmic_wall_barrier_texture_lists_01_texture_names_fields_33(TextureNameSikake1564) },
    { cosmic_wall_barrier_texture_lists_01_texture_names_fields_34(TextureNameSikake1664) },
    { cosmic_wall_barrier_texture_lists_01_texture_names_fields_35(cosmic_wall_barrier_texture_lists_sikake_17_64_name) },
    { cosmic_wall_barrier_texture_lists_01_texture_names_fields_36(TextureNameSikake18128) },
    { cosmic_wall_barrier_texture_lists_01_texture_names_fields_37(TextureNameSikake19128) },
    { cosmic_wall_barrier_texture_lists_01_texture_names_fields_38(TextureNameSikake20128) },
    { cosmic_wall_barrier_texture_lists_01_texture_names_fields_39(cosmic_wall_barrier_texture_lists_sikake_21_128_name) },
    { cosmic_wall_barrier_texture_lists_01_texture_names_fields_40(TextureNameSikake2264) },
    { cosmic_wall_barrier_texture_lists_01_texture_names_fields_41(TextureNameSikake2364) },
    { cosmic_wall_barrier_texture_lists_01_texture_names_fields_42(TextureNameSikake2464) },
    { cosmic_wall_barrier_texture_lists_01_texture_names_fields_43(TextureNameSikake2564) },
    { cosmic_wall_barrier_texture_lists_01_texture_names_fields_44(TextureNameSikake2664) },
    { cosmic_wall_barrier_texture_lists_01_texture_names_fields_45(TextureNameSikake2764) },
    { cosmic_wall_barrier_texture_lists_01_texture_names_fields_46(TextureNameSikake2864) },
    { cosmic_wall_barrier_texture_lists_01_texture_names_fields_47(TextureNameSikake2964) },
    { cosmic_wall_barrier_texture_lists_01_texture_names_fields_48(TextureNameSikake3064) },
    { cosmic_wall_barrier_texture_lists_01_texture_names_fields_49(TextureNameSikake31128) },
    { cosmic_wall_barrier_texture_lists_01_texture_names_fields_50(TextureNameSikake3264) },
    { cosmic_wall_barrier_texture_lists_01_texture_names_fields_51(TextureNameSikake33128) },
    { cosmic_wall_barrier_texture_lists_01_texture_names_fields_52(TextureNameSikake3464) },
    { cosmic_wall_barrier_texture_lists_01_texture_names_fields_53(TextureNameSikake3532) },
    { cosmic_wall_barrier_texture_lists_01_texture_names_fields_54(TextureNameSikake3632) },
    { cosmic_wall_barrier_texture_lists_01_texture_names_fields_55(TextureNameSikake3732) },
    { cosmic_wall_barrier_texture_lists_01_texture_names_fields_56(TextureNameSikake38128) },
    { cosmic_wall_barrier_texture_lists_01_texture_names_fields_57(TextureNameSikake39128) },
    { cosmic_wall_barrier_texture_lists_01_texture_names_fields_58(TextureNameSikake4064) },
    { cosmic_wall_barrier_texture_lists_01_texture_names_fields_59(TextureNameSikake4132) },
    { cosmic_wall_barrier_texture_lists_01_texture_names_fields_60(TextureNameSikake4232) },
    { cosmic_wall_barrier_texture_lists_01_texture_names_fields_61(TextureNameSikake4332) },
    { cosmic_wall_barrier_texture_lists_01_texture_names_fields_62(TextureNameSikake4432) },
    { cosmic_wall_barrier_texture_lists_01_texture_names_fields_63(TextureNameSikake4564) },
    { cosmic_wall_barrier_texture_lists_01_texture_names_fields_64(TextureNameSikake46128) },
    { cosmic_wall_barrier_texture_lists_01_texture_names_fields_65(TextureNameSikake47128) },
    { cosmic_wall_barrier_texture_lists_01_texture_names_fields_66(TextureNameSikake4864) },
    { cosmic_wall_barrier_texture_lists_01_texture_names_fields_67(TextureNameSikake4964) },
    { cosmic_wall_barrier_texture_lists_01_texture_names_fields_68(TextureNameSikake5064) },
    { cosmic_wall_barrier_texture_lists_01_texture_names_fields_69(TextureNameSikake5164) },
    { cosmic_wall_barrier_texture_lists_01_texture_names_fields_70(TextureNameSikake5232) },
    { cosmic_wall_barrier_texture_lists_01_texture_names_fields_71(cosmic_wall_barrier_texture_lists_thhikari01_name) },
    { cosmic_wall_barrier_texture_lists_01_texture_names_fields_72(cosmic_wall_barrier_texture_lists_thhikari02_name) },
    { cosmic_wall_barrier_texture_lists_01_texture_names_fields_73(cosmic_wall_barrier_texture_lists_thhikari03_name) },
    { cosmic_wall_barrier_texture_lists_01_texture_names_fields_74(cosmic_wall_barrier_texture_lists_thhikari04_name) },
    { cosmic_wall_barrier_texture_lists_01_texture_names_fields_75(cosmic_wall_barrier_texture_lists_thhikari05_name) },
    { cosmic_wall_barrier_texture_lists_01_texture_names_fields_76(cosmic_wall_barrier_texture_lists_thhikari06_name) },
    { cosmic_wall_barrier_texture_lists_01_texture_names_fields_77(cosmic_wall_barrier_texture_lists_thhikari07_name) },
    { cosmic_wall_barrier_texture_lists_01_texture_names_fields_78(cosmic_wall_barrier_texture_lists_thhikari08_name) },
    { cosmic_wall_barrier_texture_lists_01_texture_names_fields_79(cosmic_wall_barrier_texture_lists_thtsubu01_name) },
    { cosmic_wall_barrier_texture_lists_01_texture_names_fields_80(cosmic_wall_barrier_texture_lists_thtsubu02_name) },
    { cosmic_wall_barrier_texture_lists_01_texture_names_fields_81(cosmic_wall_barrier_texture_lists_thtsubu03_name) },
    { cosmic_wall_barrier_texture_lists_01_texture_names_fields_82(cosmic_wall_barrier_texture_lists_thtsubu04_name) },
    { cosmic_wall_barrier_texture_lists_01_texture_names_fields_83(cosmic_wall_barrier_texture_lists_thtsubu05_name) },
    { cosmic_wall_barrier_texture_lists_01_texture_names_fields_84(cosmic_wall_barrier_texture_lists_thtsubu06_name) },
    { cosmic_wall_barrier_texture_lists_01_texture_names_fields_85(cosmic_wall_barrier_texture_lists_thtsubu07_name) },
    { cosmic_wall_barrier_texture_lists_01_texture_names_fields_86(cosmic_wall_barrier_texture_lists_thtsubu08_name) },
};

NJS_TEXLIST cosmic_wall_barrier_texture_lists_texture_list_01 = {
#include "assets/stg43D/cosmic_wall_barrier_texture_lists_texture_list_01.inc"
    cosmic_wall_barrier_texture_lists_texture_list_01_fields_0(cosmic_wall_barrier_texture_lists_01_texture_names)
};

char TextureNameBarriaN01[11] __attribute__((aligned(4))) = "barria_n01";

char TextureNameBarriaN02[11] __attribute__((aligned(4))) = "barria_n02";

char TextureNameBarriaN03[11] __attribute__((aligned(4))) = "barria_n03";

char TextureNameBarriaN04[11] __attribute__((aligned(4))) = "barria_n04";

char TextureNameBarriaN05[11] __attribute__((aligned(4))) = "barria_n05";

char TextureNameBarriaN06[11] __attribute__((aligned(4))) = "barria_n06";

char TextureNameBarriaN07[11] __attribute__((aligned(4))) = "barria_n07";

char TextureNameBarriaN08[11] __attribute__((aligned(4))) = "barria_n08";

char TextureNameBarriaT01[11] __attribute__((aligned(4))) = "barria_t01";

char TextureNameBarriaT02[11] __attribute__((aligned(4))) = "barria_t02";

char TextureNameBarriaT03[11] __attribute__((aligned(4))) = "barria_t03";

char TextureNameBarriaT04[11] __attribute__((aligned(4))) = "barria_t04";

char TextureNameBarriaT05[11] __attribute__((aligned(4))) = "barria_t05";

char TextureNameBarriaT06[11] __attribute__((aligned(4))) = "barria_t06";

char TextureNameBarriaT07[11] __attribute__((aligned(4))) = "barria_t07";

char TextureNameBarriaT08[11] __attribute__((aligned(4))) = "barria_t08";

char TextureNameBarriaT09[11] __attribute__((aligned(4))) = "barria_t09";

char TextureNameBarriaT10[11] __attribute__((aligned(4))) = "barria_t10";

char TextureNameBarriaT11[11] __attribute__((aligned(4))) = "barria_t11";

char TextureNameBomb01[7] __attribute__((aligned(4))) = "bomb01";

char TextureNameBomb02[7] __attribute__((aligned(4))) = "bomb02";

char TextureNameBomb03[7] __attribute__((aligned(4))) = "bomb03";

char TextureNameBomb04[7] __attribute__((aligned(4))) = "bomb04";

char TextureNameBomb05[7] __attribute__((aligned(4))) = "bomb05";

char TextureNameBomb06[7] __attribute__((aligned(4))) = "bomb06";

char TextureNameBomb07[7] __attribute__((aligned(4))) = "bomb07";

char TextureNameBomb08[7] __attribute__((aligned(4))) = "bomb08";

char TextureNameBomb09[7] __attribute__((aligned(4))) = "bomb09";

char TextureNameBomb10[7] __attribute__((aligned(4))) = "bomb10";

char TextureNameBomb11[7] __attribute__((aligned(4))) = "bomb11";

char TextureNameBomb12[7] __attribute__((aligned(4))) = "bomb12";

char TextureNameBomb13[7] __attribute__((aligned(4))) = "bomb13";

char TextureNameBomb14[7] __attribute__((aligned(4))) = "bomb14";

char TextureNameBomb15[7] __attribute__((aligned(4))) = "bomb15";

char TextureNameBomb16[7] __attribute__((aligned(4))) = "bomb16";

char TextureNameBubble[7] __attribute__((aligned(4))) = "bubble";

char TextureNameDust01[7] __attribute__((aligned(4))) = "dust01";

char TextureNameDust02[7] __attribute__((aligned(4))) = "dust02";

char TextureNameDust03[7] __attribute__((aligned(4))) = "dust03";

char TextureNameDust04[7] __attribute__((aligned(4))) = "dust04";

char TextureNameDust05[7] __attribute__((aligned(4))) = "dust05";

char TextureNameDust06[7] __attribute__((aligned(4))) = "dust06";

char TextureNameDust07[7] __attribute__((aligned(4))) = "dust07";

char TextureNameDust08[7] __attribute__((aligned(4))) = "dust08";

char TextureNameExp01[6] __attribute__((aligned(4))) = "exp01";

char TextureNameExp02[6] __attribute__((aligned(4))) = "exp02";

char TextureNameExp03[6] __attribute__((aligned(4))) = "exp03";

char TextureNameExp04[6] __attribute__((aligned(4))) = "exp04";

char TextureNameExp05[6] __attribute__((aligned(4))) = "exp05";

char TextureNameExp06[6] __attribute__((aligned(4))) = "exp06";

char TextureNameExp07[6] __attribute__((aligned(4))) = "exp07";

char TextureNameExp08[6] __attribute__((aligned(4))) = "exp08";

char TextureNameFlame01[8] __attribute__((aligned(4))) = "flame01";

char TextureNameFlame02[8] __attribute__((aligned(4))) = "flame02";

char TextureNameFlame03[8] __attribute__((aligned(4))) = "flame03";

char TextureNameFlame04[8] __attribute__((aligned(4))) = "flame04";

char TextureNameFlame05[8] __attribute__((aligned(4))) = "flame05";

char TextureNameFlame06[8] __attribute__((aligned(4))) = "flame06";

char TextureNameFlame07[8] __attribute__((aligned(4))) = "flame07";

char TextureNameFlame08[8] __attribute__((aligned(4))) = "flame08";

char TextureNameFlame09[8] __attribute__((aligned(4))) = "flame09";

char TextureNameFlame10[8] __attribute__((aligned(4))) = "flame10";

char TextureNameKiran01[8] __attribute__((aligned(4))) = "kiran01";

char TextureNameKiran02[8] __attribute__((aligned(4))) = "kiran02";

char TextureNameKiran03[8] __attribute__((aligned(4))) = "kiran03";

char TextureNameKiran04[8] __attribute__((aligned(4))) = "kiran04";

char TextureNameLens01[7] __attribute__((aligned(4))) = "lens01";

char TextureNameLens02[7] __attribute__((aligned(4))) = "lens02";

char TextureNameLens03[7] __attribute__((aligned(4))) = "lens03";

char TextureNameLens04[7] __attribute__((aligned(4))) = "lens04";

char TextureNameLens05[7] __attribute__((aligned(4))) = "lens05";

char TextureNameLens06[7] __attribute__((aligned(4))) = "lens06";

char TextureNameLens07[7] __attribute__((aligned(4))) = "lens07";

char TextureNameMuteki01[9] __attribute__((aligned(4))) = "muteki01";

char TextureNameMuteki02[9] __attribute__((aligned(4))) = "muteki02";

char TextureNameMuteki03[9] __attribute__((aligned(4))) = "muteki03";

char TextureNameMuteki04[9] __attribute__((aligned(4))) = "muteki04";

char TextureNameMuteki05[9] __attribute__((aligned(4))) = "muteki05";

char TextureNameMuteki06[9] __attribute__((aligned(4))) = "muteki06";

char TextureNameMuteki07[9] __attribute__((aligned(4))) = "muteki07";

char TextureNameMuteki08[9] __attribute__((aligned(4))) = "muteki08";

char TextureNameMutekiball[11] __attribute__((aligned(4))) = "mutekiball";

char TextureNamePExp[6] __attribute__((aligned(4))) = "p_exp";

char TextureNamePanJetb01[11] __attribute__((aligned(4))) = "pan_jetb01";

char TextureNamePanJetb02[11] __attribute__((aligned(4))) = "pan_jetb02";

char TextureNamePanJetb03[11] __attribute__((aligned(4))) = "pan_jetb03";

char TextureNamePanlight[9] __attribute__((aligned(4))) = "panlight";

char cosmic_wall_barrier_texture_lists_ring01_name[7] __attribute__((aligned(4))) = "ring01";

char cosmic_wall_barrier_texture_lists_ring02_name[7] __attribute__((aligned(4))) = "ring02";

char cosmic_wall_barrier_texture_lists_ring03_name[7] __attribute__((aligned(4))) = "ring03";

char cosmic_wall_barrier_texture_lists_ring04_name[7] __attribute__((aligned(4))) = "ring04";

char cosmic_wall_barrier_texture_lists_ring05_name[7] __attribute__((aligned(4))) = "ring05";

char cosmic_wall_barrier_texture_lists_ring06_name[7] __attribute__((aligned(4))) = "ring06";

char cosmic_wall_barrier_texture_lists_ring07_name[7] __attribute__((aligned(4))) = "ring07";

char cosmic_wall_barrier_texture_lists_ring08_name[7] __attribute__((aligned(4))) = "ring08";

char TextureNameRoketthrust01[14] __attribute__((aligned(4))) = "roketthrust01";

char TextureNameRoketthrust02[14] __attribute__((aligned(4))) = "roketthrust02";

char TextureNameRoketthrust03[14] __attribute__((aligned(4))) = "roketthrust03";

char TextureNameRoketthrust04[14] __attribute__((aligned(4))) = "roketthrust04";

char TextureNameRoketthrust05[14] __attribute__((aligned(4))) = "roketthrust05";

char TextureNameRoketthrust06[14] __attribute__((aligned(4))) = "roketthrust06";

char TextureNameRoketthrust07[14] __attribute__((aligned(4))) = "roketthrust07";

char TextureNameRoketthrust08[14] __attribute__((aligned(4))) = "roketthrust08";

char TextureNameSnowp01[8] __attribute__((aligned(4))) = "snowp01";

char TextureNameSnowp02[8] __attribute__((aligned(4))) = "snowp02";

char TextureNameSnowp03[8] __attribute__((aligned(4))) = "snowp03";

char TextureNameSnowp04[8] __attribute__((aligned(4))) = "snowp04";

char TextureNameSnowp05[8] __attribute__((aligned(4))) = "snowp05";

char TextureNameSnowp06[8] __attribute__((aligned(4))) = "snowp06";

char TextureNameSnowp07[8] __attribute__((aligned(4))) = "snowp07";

char TextureNameSnowp08[8] __attribute__((aligned(4))) = "snowp08";

char TextureNameSplashA01[11] __attribute__((aligned(4))) = "splash_a01";

char TextureNameSplashA02[11] __attribute__((aligned(4))) = "splash_a02";

char TextureNameSplashA03[11] __attribute__((aligned(4))) = "splash_a03";

char TextureNameSplashA04[11] __attribute__((aligned(4))) = "splash_a04";

char TextureNameSplashA05[11] __attribute__((aligned(4))) = "splash_a05";

char TextureNameSplashA06[11] __attribute__((aligned(4))) = "splash_a06";

char TextureNameSplashA07[11] __attribute__((aligned(4))) = "splash_a07";

char TextureNameSplashA08[11] __attribute__((aligned(4))) = "splash_a08";

char TextureNameTsuchiYama[12] __attribute__((aligned(4))) = "tsuchi_yama";

char TextureNameWatercolumn01[14] __attribute__((aligned(4))) = "watercolumn01";

NJS_TEXNAME cosmic_wall_barrier_texture_lists_02_texture_names[121] = {
#include "assets/stg43D/cosmic_wall_barrier_texture_lists_02_texture_names.inc"
    { cosmic_wall_barrier_texture_lists_02_texture_names_fields_0(TextureNameBarriaN01) },
    { cosmic_wall_barrier_texture_lists_02_texture_names_fields_1(TextureNameBarriaN02) },
    { cosmic_wall_barrier_texture_lists_02_texture_names_fields_2(TextureNameBarriaN03) },
    { cosmic_wall_barrier_texture_lists_02_texture_names_fields_3(TextureNameBarriaN04) },
    { cosmic_wall_barrier_texture_lists_02_texture_names_fields_4(TextureNameBarriaN05) },
    { cosmic_wall_barrier_texture_lists_02_texture_names_fields_5(TextureNameBarriaN06) },
    { cosmic_wall_barrier_texture_lists_02_texture_names_fields_6(TextureNameBarriaN07) },
    { cosmic_wall_barrier_texture_lists_02_texture_names_fields_7(TextureNameBarriaN08) },
    { cosmic_wall_barrier_texture_lists_02_texture_names_fields_8(TextureNameBarriaT01) },
    { cosmic_wall_barrier_texture_lists_02_texture_names_fields_9(TextureNameBarriaT02) },
    { cosmic_wall_barrier_texture_lists_02_texture_names_fields_10(TextureNameBarriaT03) },
    { cosmic_wall_barrier_texture_lists_02_texture_names_fields_11(TextureNameBarriaT04) },
    { cosmic_wall_barrier_texture_lists_02_texture_names_fields_12(TextureNameBarriaT05) },
    { cosmic_wall_barrier_texture_lists_02_texture_names_fields_13(TextureNameBarriaT06) },
    { cosmic_wall_barrier_texture_lists_02_texture_names_fields_14(TextureNameBarriaT07) },
    { cosmic_wall_barrier_texture_lists_02_texture_names_fields_15(TextureNameBarriaT08) },
    { cosmic_wall_barrier_texture_lists_02_texture_names_fields_16(TextureNameBarriaT09) },
    { cosmic_wall_barrier_texture_lists_02_texture_names_fields_17(TextureNameBarriaT10) },
    { cosmic_wall_barrier_texture_lists_02_texture_names_fields_18(TextureNameBarriaT11) },
    { cosmic_wall_barrier_texture_lists_02_texture_names_fields_19(TextureNameBomb01) },
    { cosmic_wall_barrier_texture_lists_02_texture_names_fields_20(TextureNameBomb02) },
    { cosmic_wall_barrier_texture_lists_02_texture_names_fields_21(TextureNameBomb03) },
    { cosmic_wall_barrier_texture_lists_02_texture_names_fields_22(TextureNameBomb04) },
    { cosmic_wall_barrier_texture_lists_02_texture_names_fields_23(TextureNameBomb05) },
    { cosmic_wall_barrier_texture_lists_02_texture_names_fields_24(TextureNameBomb06) },
    { cosmic_wall_barrier_texture_lists_02_texture_names_fields_25(TextureNameBomb07) },
    { cosmic_wall_barrier_texture_lists_02_texture_names_fields_26(TextureNameBomb08) },
    { cosmic_wall_barrier_texture_lists_02_texture_names_fields_27(TextureNameBomb09) },
    { cosmic_wall_barrier_texture_lists_02_texture_names_fields_28(TextureNameBomb10) },
    { cosmic_wall_barrier_texture_lists_02_texture_names_fields_29(TextureNameBomb11) },
    { cosmic_wall_barrier_texture_lists_02_texture_names_fields_30(TextureNameBomb12) },
    { cosmic_wall_barrier_texture_lists_02_texture_names_fields_31(TextureNameBomb13) },
    { cosmic_wall_barrier_texture_lists_02_texture_names_fields_32(TextureNameBomb14) },
    { cosmic_wall_barrier_texture_lists_02_texture_names_fields_33(TextureNameBomb15) },
    { cosmic_wall_barrier_texture_lists_02_texture_names_fields_34(TextureNameBomb16) },
    { cosmic_wall_barrier_texture_lists_02_texture_names_fields_35(TextureNameBubble) },
    { cosmic_wall_barrier_texture_lists_02_texture_names_fields_36(TextureNameDust01) },
    { cosmic_wall_barrier_texture_lists_02_texture_names_fields_37(TextureNameDust02) },
    { cosmic_wall_barrier_texture_lists_02_texture_names_fields_38(TextureNameDust03) },
    { cosmic_wall_barrier_texture_lists_02_texture_names_fields_39(TextureNameDust04) },
    { cosmic_wall_barrier_texture_lists_02_texture_names_fields_40(TextureNameDust05) },
    { cosmic_wall_barrier_texture_lists_02_texture_names_fields_41(TextureNameDust06) },
    { cosmic_wall_barrier_texture_lists_02_texture_names_fields_42(TextureNameDust07) },
    { cosmic_wall_barrier_texture_lists_02_texture_names_fields_43(TextureNameDust08) },
    { cosmic_wall_barrier_texture_lists_02_texture_names_fields_44(TextureNameExp01) },
    { cosmic_wall_barrier_texture_lists_02_texture_names_fields_45(TextureNameExp02) },
    { cosmic_wall_barrier_texture_lists_02_texture_names_fields_46(TextureNameExp03) },
    { cosmic_wall_barrier_texture_lists_02_texture_names_fields_47(TextureNameExp04) },
    { cosmic_wall_barrier_texture_lists_02_texture_names_fields_48(TextureNameExp05) },
    { cosmic_wall_barrier_texture_lists_02_texture_names_fields_49(TextureNameExp06) },
    { cosmic_wall_barrier_texture_lists_02_texture_names_fields_50(TextureNameExp07) },
    { cosmic_wall_barrier_texture_lists_02_texture_names_fields_51(TextureNameExp08) },
    { cosmic_wall_barrier_texture_lists_02_texture_names_fields_52(TextureNameFlame01) },
    { cosmic_wall_barrier_texture_lists_02_texture_names_fields_53(TextureNameFlame02) },
    { cosmic_wall_barrier_texture_lists_02_texture_names_fields_54(TextureNameFlame03) },
    { cosmic_wall_barrier_texture_lists_02_texture_names_fields_55(TextureNameFlame04) },
    { cosmic_wall_barrier_texture_lists_02_texture_names_fields_56(TextureNameFlame05) },
    { cosmic_wall_barrier_texture_lists_02_texture_names_fields_57(TextureNameFlame06) },
    { cosmic_wall_barrier_texture_lists_02_texture_names_fields_58(TextureNameFlame07) },
    { cosmic_wall_barrier_texture_lists_02_texture_names_fields_59(TextureNameFlame08) },
    { cosmic_wall_barrier_texture_lists_02_texture_names_fields_60(TextureNameFlame09) },
    { cosmic_wall_barrier_texture_lists_02_texture_names_fields_61(TextureNameFlame10) },
    { cosmic_wall_barrier_texture_lists_02_texture_names_fields_62(TextureNameKiran01) },
    { cosmic_wall_barrier_texture_lists_02_texture_names_fields_63(TextureNameKiran02) },
    { cosmic_wall_barrier_texture_lists_02_texture_names_fields_64(TextureNameKiran03) },
    { cosmic_wall_barrier_texture_lists_02_texture_names_fields_65(TextureNameKiran04) },
    { cosmic_wall_barrier_texture_lists_02_texture_names_fields_66(TextureNameLens01) },
    { cosmic_wall_barrier_texture_lists_02_texture_names_fields_67(TextureNameLens02) },
    { cosmic_wall_barrier_texture_lists_02_texture_names_fields_68(TextureNameLens03) },
    { cosmic_wall_barrier_texture_lists_02_texture_names_fields_69(TextureNameLens04) },
    { cosmic_wall_barrier_texture_lists_02_texture_names_fields_70(TextureNameLens05) },
    { cosmic_wall_barrier_texture_lists_02_texture_names_fields_71(TextureNameLens06) },
    { cosmic_wall_barrier_texture_lists_02_texture_names_fields_72(TextureNameLens07) },
    { cosmic_wall_barrier_texture_lists_02_texture_names_fields_73(TextureNameMuteki01) },
    { cosmic_wall_barrier_texture_lists_02_texture_names_fields_74(TextureNameMuteki02) },
    { cosmic_wall_barrier_texture_lists_02_texture_names_fields_75(TextureNameMuteki03) },
    { cosmic_wall_barrier_texture_lists_02_texture_names_fields_76(TextureNameMuteki04) },
    { cosmic_wall_barrier_texture_lists_02_texture_names_fields_77(TextureNameMuteki05) },
    { cosmic_wall_barrier_texture_lists_02_texture_names_fields_78(TextureNameMuteki06) },
    { cosmic_wall_barrier_texture_lists_02_texture_names_fields_79(TextureNameMuteki07) },
    { cosmic_wall_barrier_texture_lists_02_texture_names_fields_80(TextureNameMuteki08) },
    { cosmic_wall_barrier_texture_lists_02_texture_names_fields_81(TextureNameMutekiball) },
    { cosmic_wall_barrier_texture_lists_02_texture_names_fields_82(TextureNamePExp) },
    { cosmic_wall_barrier_texture_lists_02_texture_names_fields_83(TextureNamePanJetb01) },
    { cosmic_wall_barrier_texture_lists_02_texture_names_fields_84(TextureNamePanJetb02) },
    { cosmic_wall_barrier_texture_lists_02_texture_names_fields_85(TextureNamePanJetb03) },
    { cosmic_wall_barrier_texture_lists_02_texture_names_fields_86(TextureNamePanlight) },
    { cosmic_wall_barrier_texture_lists_02_texture_names_fields_87(cosmic_wall_barrier_texture_lists_ring01_name) },
    { cosmic_wall_barrier_texture_lists_02_texture_names_fields_88(cosmic_wall_barrier_texture_lists_ring02_name) },
    { cosmic_wall_barrier_texture_lists_02_texture_names_fields_89(cosmic_wall_barrier_texture_lists_ring03_name) },
    { cosmic_wall_barrier_texture_lists_02_texture_names_fields_90(cosmic_wall_barrier_texture_lists_ring04_name) },
    { cosmic_wall_barrier_texture_lists_02_texture_names_fields_91(cosmic_wall_barrier_texture_lists_ring05_name) },
    { cosmic_wall_barrier_texture_lists_02_texture_names_fields_92(cosmic_wall_barrier_texture_lists_ring06_name) },
    { cosmic_wall_barrier_texture_lists_02_texture_names_fields_93(cosmic_wall_barrier_texture_lists_ring07_name) },
    { cosmic_wall_barrier_texture_lists_02_texture_names_fields_94(cosmic_wall_barrier_texture_lists_ring08_name) },
    { cosmic_wall_barrier_texture_lists_02_texture_names_fields_95(TextureNameRoketthrust01) },
    { cosmic_wall_barrier_texture_lists_02_texture_names_fields_96(TextureNameRoketthrust02) },
    { cosmic_wall_barrier_texture_lists_02_texture_names_fields_97(TextureNameRoketthrust03) },
    { cosmic_wall_barrier_texture_lists_02_texture_names_fields_98(TextureNameRoketthrust04) },
    { cosmic_wall_barrier_texture_lists_02_texture_names_fields_99(TextureNameRoketthrust05) },
    { cosmic_wall_barrier_texture_lists_02_texture_names_fields_100(TextureNameRoketthrust06) },
    { cosmic_wall_barrier_texture_lists_02_texture_names_fields_101(TextureNameRoketthrust07) },
    { cosmic_wall_barrier_texture_lists_02_texture_names_fields_102(TextureNameRoketthrust08) },
    { cosmic_wall_barrier_texture_lists_02_texture_names_fields_103(TextureNameSnowp01) },
    { cosmic_wall_barrier_texture_lists_02_texture_names_fields_104(TextureNameSnowp02) },
    { cosmic_wall_barrier_texture_lists_02_texture_names_fields_105(TextureNameSnowp03) },
    { cosmic_wall_barrier_texture_lists_02_texture_names_fields_106(TextureNameSnowp04) },
    { cosmic_wall_barrier_texture_lists_02_texture_names_fields_107(TextureNameSnowp05) },
    { cosmic_wall_barrier_texture_lists_02_texture_names_fields_108(TextureNameSnowp06) },
    { cosmic_wall_barrier_texture_lists_02_texture_names_fields_109(TextureNameSnowp07) },
    { cosmic_wall_barrier_texture_lists_02_texture_names_fields_110(TextureNameSnowp08) },
    { cosmic_wall_barrier_texture_lists_02_texture_names_fields_111(TextureNameSplashA01) },
    { cosmic_wall_barrier_texture_lists_02_texture_names_fields_112(TextureNameSplashA02) },
    { cosmic_wall_barrier_texture_lists_02_texture_names_fields_113(TextureNameSplashA03) },
    { cosmic_wall_barrier_texture_lists_02_texture_names_fields_114(TextureNameSplashA04) },
    { cosmic_wall_barrier_texture_lists_02_texture_names_fields_115(TextureNameSplashA05) },
    { cosmic_wall_barrier_texture_lists_02_texture_names_fields_116(TextureNameSplashA06) },
    { cosmic_wall_barrier_texture_lists_02_texture_names_fields_117(TextureNameSplashA07) },
    { cosmic_wall_barrier_texture_lists_02_texture_names_fields_118(TextureNameSplashA08) },
    { cosmic_wall_barrier_texture_lists_02_texture_names_fields_119(TextureNameTsuchiYama) },
    { cosmic_wall_barrier_texture_lists_02_texture_names_fields_120(TextureNameWatercolumn01) },
};

NJS_TEXLIST cosmic_wall_barrier_texture_lists_texture_list_02 = {
#include "assets/stg43D/cosmic_wall_barrier_texture_lists_texture_list_02.inc"
    cosmic_wall_barrier_texture_lists_texture_list_02_fields_0(cosmic_wall_barrier_texture_lists_02_texture_names)
};

char TextureNameMiu128Cg005[13] __attribute__((aligned(4))) = "miu128_cg005";

char TextureNameMiu128Cg009[13] __attribute__((aligned(4))) = "miu128_cg009";

char TextureNameMiu128Cg016[13] __attribute__((aligned(4))) = "miu128_cg016";

char TextureNameMiu128Cg017[13] __attribute__((aligned(4))) = "miu128_cg017";

char cosmic_wall_barrier_texture_lists_miu128_cw001_name[13] __attribute__((aligned(4))) = "miu128_cw001";

char cosmic_wall_barrier_texture_lists_miu128_cw002_name[13] __attribute__((aligned(4))) = "miu128_cw002";

char cosmic_wall_barrier_texture_lists_miu128_cw003_name[13] __attribute__((aligned(4))) = "miu128_cw003";

char cosmic_wall_barrier_texture_lists_miu128_cw004_name[13] __attribute__((aligned(4))) = "miu128_cw004";

char cosmic_wall_barrier_texture_lists_miu128_cw005_name[13] __attribute__((aligned(4))) = "miu128_cw005";

char TextureNameMiu128Fr002[13] __attribute__((aligned(4))) = "miu128_fr002";

char TextureNameMiu128Meh001[14] __attribute__((aligned(4))) = "miu128_meh001";

char cosmic_wall_barrier_texture_lists_miu256_cw001_name[13] __attribute__((aligned(4))) = "miu256_cw001";

char cosmic_wall_barrier_texture_lists_miu256_cw002_name[13] __attribute__((aligned(4))) = "miu256_cw002";

char TextureNameMiu256Fr001[13] __attribute__((aligned(4))) = "miu256_fr001";

char TextureNameMiu32Cw001[12] __attribute__((aligned(4))) = "miu32_cw001";

char TextureNameMiu32Cw002[12] __attribute__((aligned(4))) = "miu32_cw002";

char TextureNameMiu32Cw003[12] __attribute__((aligned(4))) = "miu32_cw003";

char cosmic_wall_barrier_texture_lists_miu32_cw004_name[12] __attribute__((aligned(4))) = "miu32_cw004";

char TextureNameMiu32Cw005[12] __attribute__((aligned(4))) = "miu32_cw005";

char TextureNameMiu64Cg003[12] __attribute__((aligned(4))) = "miu64_cg003";

char TextureNameMiu64Cg005[12] __attribute__((aligned(4))) = "miu64_cg005";

char TextureNameMiu64Cg006[12] __attribute__((aligned(4))) = "miu64_cg006";

char TextureNameMiu64Cg009[12] __attribute__((aligned(4))) = "miu64_cg009";

char TextureNameMiu64Cg020[12] __attribute__((aligned(4))) = "miu64_cg020";

char TextureNameMiu64Cg021[12] __attribute__((aligned(4))) = "miu64_cg021";

char cosmic_wall_barrier_texture_lists_miu64_cw001_name[12] __attribute__((aligned(4))) = "miu64_cw001";

char TextureNameMiu64Cw002[12] __attribute__((aligned(4))) = "miu64_cw002";

char cosmic_wall_barrier_texture_lists_miu64_cw003_name[12] __attribute__((aligned(4))) = "miu64_cw003";

char TextureNameMiu64Cw004[12] __attribute__((aligned(4))) = "miu64_cw004";

char cosmic_wall_barrier_texture_lists_miu64_cw005_name[12] __attribute__((aligned(4))) = "miu64_cw005";

char TextureNameMiu64Cw006[12] __attribute__((aligned(4))) = "miu64_cw006";

char cosmic_wall_barrier_texture_lists_miu64_cw007_name[12] __attribute__((aligned(4))) = "miu64_cw007";

char cosmic_wall_barrier_texture_lists_miu64_cw008_name[12] __attribute__((aligned(4))) = "miu64_cw008";

char cosmic_wall_barrier_texture_lists_miu64_cw009_name[12] __attribute__((aligned(4))) = "miu64_cw009";

char cosmic_wall_barrier_texture_lists_miu64_cw010_name[12] __attribute__((aligned(4))) = "miu64_cw010";

char TextureNameMiu64Ee001[12] __attribute__((aligned(4))) = "miu64_ee001";

char TextureNameMiu64Ee002[12] __attribute__((aligned(4))) = "miu64_ee002";

char TextureNameMiu64Fc003[12] __attribute__((aligned(4))) = "miu64_fc003";

char cosmic_wall_barrier_texture_lists_miu64_fr001_name[12] __attribute__((aligned(4))) = "miu64_fr001";

char cosmic_wall_barrier_texture_lists_miu64_fr004_name[12] __attribute__((aligned(4))) = "miu64_fr004";

char TextureNameMiu64Meh001[13] __attribute__((aligned(4))) = "miu64_meh001";

NJS_TEXNAME cosmic_wall_barrier_texture_lists_03_texture_names[41] = {
#include "assets/stg43D/cosmic_wall_barrier_texture_lists_03_texture_names.inc"
    { cosmic_wall_barrier_texture_lists_03_texture_names_fields_0(TextureNameMiu128Cg005) },
    { cosmic_wall_barrier_texture_lists_03_texture_names_fields_1(TextureNameMiu128Cg009) },
    { cosmic_wall_barrier_texture_lists_03_texture_names_fields_2(TextureNameMiu128Cg016) },
    { cosmic_wall_barrier_texture_lists_03_texture_names_fields_3(TextureNameMiu128Cg017) },
    { cosmic_wall_barrier_texture_lists_03_texture_names_fields_4(cosmic_wall_barrier_texture_lists_miu128_cw001_name) },
    { cosmic_wall_barrier_texture_lists_03_texture_names_fields_5(cosmic_wall_barrier_texture_lists_miu128_cw002_name) },
    { cosmic_wall_barrier_texture_lists_03_texture_names_fields_6(cosmic_wall_barrier_texture_lists_miu128_cw003_name) },
    { cosmic_wall_barrier_texture_lists_03_texture_names_fields_7(cosmic_wall_barrier_texture_lists_miu128_cw004_name) },
    { cosmic_wall_barrier_texture_lists_03_texture_names_fields_8(cosmic_wall_barrier_texture_lists_miu128_cw005_name) },
    { cosmic_wall_barrier_texture_lists_03_texture_names_fields_9(TextureNameMiu128Fr002) },
    { cosmic_wall_barrier_texture_lists_03_texture_names_fields_10(TextureNameMiu128Meh001) },
    { cosmic_wall_barrier_texture_lists_03_texture_names_fields_11(cosmic_wall_barrier_texture_lists_miu256_cw001_name) },
    { cosmic_wall_barrier_texture_lists_03_texture_names_fields_12(cosmic_wall_barrier_texture_lists_miu256_cw002_name) },
    { cosmic_wall_barrier_texture_lists_03_texture_names_fields_13(TextureNameMiu256Fr001) },
    { cosmic_wall_barrier_texture_lists_03_texture_names_fields_14(TextureNameMiu32Cw001) },
    { cosmic_wall_barrier_texture_lists_03_texture_names_fields_15(TextureNameMiu32Cw002) },
    { cosmic_wall_barrier_texture_lists_03_texture_names_fields_16(TextureNameMiu32Cw003) },
    { cosmic_wall_barrier_texture_lists_03_texture_names_fields_17(cosmic_wall_barrier_texture_lists_miu32_cw004_name) },
    { cosmic_wall_barrier_texture_lists_03_texture_names_fields_18(TextureNameMiu32Cw005) },
    { cosmic_wall_barrier_texture_lists_03_texture_names_fields_19(TextureNameMiu64Cg003) },
    { cosmic_wall_barrier_texture_lists_03_texture_names_fields_20(TextureNameMiu64Cg005) },
    { cosmic_wall_barrier_texture_lists_03_texture_names_fields_21(TextureNameMiu64Cg006) },
    { cosmic_wall_barrier_texture_lists_03_texture_names_fields_22(TextureNameMiu64Cg009) },
    { cosmic_wall_barrier_texture_lists_03_texture_names_fields_23(TextureNameMiu64Cg020) },
    { cosmic_wall_barrier_texture_lists_03_texture_names_fields_24(TextureNameMiu64Cg021) },
    { cosmic_wall_barrier_texture_lists_03_texture_names_fields_25(cosmic_wall_barrier_texture_lists_miu64_cw001_name) },
    { cosmic_wall_barrier_texture_lists_03_texture_names_fields_26(TextureNameMiu64Cw002) },
    { cosmic_wall_barrier_texture_lists_03_texture_names_fields_27(cosmic_wall_barrier_texture_lists_miu64_cw003_name) },
    { cosmic_wall_barrier_texture_lists_03_texture_names_fields_28(TextureNameMiu64Cw004) },
    { cosmic_wall_barrier_texture_lists_03_texture_names_fields_29(cosmic_wall_barrier_texture_lists_miu64_cw005_name) },
    { cosmic_wall_barrier_texture_lists_03_texture_names_fields_30(TextureNameMiu64Cw006) },
    { cosmic_wall_barrier_texture_lists_03_texture_names_fields_31(cosmic_wall_barrier_texture_lists_miu64_cw007_name) },
    { cosmic_wall_barrier_texture_lists_03_texture_names_fields_32(cosmic_wall_barrier_texture_lists_miu64_cw008_name) },
    { cosmic_wall_barrier_texture_lists_03_texture_names_fields_33(cosmic_wall_barrier_texture_lists_miu64_cw009_name) },
    { cosmic_wall_barrier_texture_lists_03_texture_names_fields_34(cosmic_wall_barrier_texture_lists_miu64_cw010_name) },
    { cosmic_wall_barrier_texture_lists_03_texture_names_fields_35(TextureNameMiu64Ee001) },
    { cosmic_wall_barrier_texture_lists_03_texture_names_fields_36(TextureNameMiu64Ee002) },
    { cosmic_wall_barrier_texture_lists_03_texture_names_fields_37(TextureNameMiu64Fc003) },
    { cosmic_wall_barrier_texture_lists_03_texture_names_fields_38(cosmic_wall_barrier_texture_lists_miu64_fr001_name) },
    { cosmic_wall_barrier_texture_lists_03_texture_names_fields_39(cosmic_wall_barrier_texture_lists_miu64_fr004_name) },
    { cosmic_wall_barrier_texture_lists_03_texture_names_fields_40(TextureNameMiu64Meh001) },
};

NJS_TEXLIST cosmic_wall_barrier_texture_lists_texture_list_03 = {
#include "assets/stg43D/cosmic_wall_barrier_texture_lists_texture_list_03.inc"
    cosmic_wall_barrier_texture_lists_texture_list_03_fields_0(cosmic_wall_barrier_texture_lists_03_texture_names)
};

#include "samt/core.h"
#include "samt/ninja/njtexture.h"

extern NJS_TEXLIST spring_TexList;
#include <OBJECT/ring_textures.h>

#include <common/bouncing_switch.h>
extern NJS_TEXLIST dash_pad_base_texture_list;
extern NJS_TEXLIST dash_pad_animated_texture_list;
extern NJS_TEXLIST savepoint_body_texture_list;
extern NJS_TEXLIST aquatic_mine_model_animation_animated_textures;
extern NJS_TEXLIST aquatic_mine_model_animation_static_textures;
extern NJS_TEXLIST cosmic_wall_activation_environment_texture_list;
#include <MAIN/hud_textures_api.h>
#include <MAIN/particle_textures_api.h>
extern NJS_TEXLIST FloatingRewardTextures;
extern NJS_TEXLIST RingGroupTextures;
extern NJS_TEXLIST gLensTextureList;

extern NJS_TEXLIST *cosmic_wall_sikake_model_motions_texture_list_table[];
extern NJS_TEXLIST *cosmic_wall_collectible_models_texture_list_table[];
extern NJS_TEXLIST *cosmic_wall_ground_monitor_settings_texture_list_table[];
extern NJS_TEXLIST *stg43_cosmic_wall_barrier_texture_lists_texture_list_table_02_pointer_table[];
extern NJS_TEXLIST *sand_ocean_bunchin_models_texture_lists[];
extern NJS_TEXLIST *cosmic_wall_rotating_platform_texture_list_table[];
extern NJS_TEXLIST *cosmic_wall_ginja_sikake_01_15_models_texture_list_reference[];
extern NJS_TEXLIST *pumpkin_hill_placement_target_models_texture_lists[];
extern NJS_TEXLIST *cannons_core_sonic_spring_platform_models_texture_list_table[];
extern NJS_TEXLIST *cosmic_wall_chao_pipe_models_texture_list_table[];
extern NJS_TEXLIST *white_jungle_sikake_17_models_texture_lists[];
extern NJS_TEXLIST *cannons_core_sonic_breakable_container_models_texture_list_table[];
extern NJS_TEXLIST *white_jungle_sikake_20_21_models_texture_lists[];
extern NJS_TEXLIST *cosmic_wall_upgrade_item_models_texture_list_table[];
extern NJS_TEXLIST *cannons_core_sonic_movable_switch_models_texture_list_table[];
extern NJS_TEXLIST *cosmic_wall_hint_display_collision_texture_list_table[];
extern NJS_TEXLIST *cosmic_wall_ginja_scene_texture_list_table[];
extern NJS_TEXLIST *cosmic_wall_rotating_pickup_models_texture_list_table[];
extern NJS_TEXLIST *cosmic_wall_hint_box_overlay_models_texture_list_table[];
extern NJS_TEXLIST *cosmic_wall_interaction_models_texture_list_table[];
extern NJS_TEXLIST *cannons_core_rouge_sikake_22_31_32_models_texture_list_table[];
extern NJS_TEXLIST *cosmic_wall_solid_motion_model_texture_list_table_03[];
extern NJS_TEXLIST *cosmic_wall_solid_motion_model_texture_list_table_01[];
extern NJS_TEXLIST *CosmicWallChaoKeyBoxTexturesTextureListPointers[];
extern NJS_TEXLIST *cosmic_wall_chao_key_models_texture_list_table[];
extern NJS_TEXLIST *CosmicWallParticleEmitterTextureListPointers[];
extern NJS_TEXLIST *CosmicWallSikake24TextureNamesTextureListPointers[];
extern NJS_TEXLIST *cosmic_wall_solid_motion_model_texture_list_table_02[];
extern NJS_TEXLIST *cosmic_wall_sikake_47_model_texture_list_table[];
extern NJS_TEXLIST *cosmic_wall_miu_route_models_texture_list_table[];
extern NJS_TEXLIST *cosmic_wall_scene_texture_list_table_01[];
extern NJS_TEXLIST *cosmic_wall_scene_texture_list_table_05[];
extern NJS_TEXLIST *cosmic_wall_scene_texture_list_table_04_01[];
extern NJS_TEXLIST *cosmic_wall_scene_texture_list_table_02[];
extern NJS_TEXLIST *cosmic_wall_scene_texture_list_table_03[];
extern NJS_TEXLIST *cosmic_wall_scene_texture_list_table_04[];
extern NJS_TEXLIST *cosmic_wall_render_objects_texture_list_table[];
extern NJS_TEXLIST *cosmic_wall_miu_scene_models_texture_list_table[];
extern NJS_TEXLIST *cosmic_wall_miu_chunk_models_texture_list_table[];

NJS_TEXLIST *cosmic_wall_barrier_texture_lists_texture_list_table_01[16] = {
#include "assets/stg43D/cosmic_wall_barrier_texture_lists_texture_list_table_01.inc"
    cosmic_wall_barrier_texture_lists_texture_list_table_01_fields_0(&spring_TexList, &RingChunkTextureList, &bouncingSwitchDrawTextureList, &dash_pad_base_texture_list, &dash_pad_animated_texture_list, &savepoint_body_texture_list, &aquatic_mine_model_animation_animated_textures, &aquatic_mine_model_animation_static_textures, &cosmic_wall_activation_environment_texture_list, &RingGinjaTextureList, &hudEffectTextureList, &FloatingRewardTextures, &RingGroupTextures, &al_fast_animated_particle_textures, &gLensTextureList),
};

NJS_TEXLIST **cosmic_wall_barrier_texture_lists_texture_list_table_02[41] = {
    cosmic_wall_barrier_texture_lists_texture_list_table_01, cosmic_wall_sikake_model_motions_texture_list_table, cosmic_wall_collectible_models_texture_list_table, cosmic_wall_ground_monitor_settings_texture_list_table,
    stg43_cosmic_wall_barrier_texture_lists_texture_list_table_02_pointer_table, sand_ocean_bunchin_models_texture_lists, cosmic_wall_rotating_platform_texture_list_table, cosmic_wall_ginja_sikake_01_15_models_texture_list_reference,
    pumpkin_hill_placement_target_models_texture_lists, cannons_core_sonic_spring_platform_models_texture_list_table, cosmic_wall_chao_pipe_models_texture_list_table, white_jungle_sikake_17_models_texture_lists,
    cannons_core_sonic_breakable_container_models_texture_list_table, white_jungle_sikake_20_21_models_texture_lists, cosmic_wall_upgrade_item_models_texture_list_table, cannons_core_sonic_movable_switch_models_texture_list_table,
    cosmic_wall_hint_display_collision_texture_list_table, cosmic_wall_ginja_scene_texture_list_table, cosmic_wall_rotating_pickup_models_texture_list_table, cosmic_wall_hint_box_overlay_models_texture_list_table,
    cosmic_wall_interaction_models_texture_list_table, cannons_core_rouge_sikake_22_31_32_models_texture_list_table, cosmic_wall_solid_motion_model_texture_list_table_03, cosmic_wall_solid_motion_model_texture_list_table_01,
    CosmicWallChaoKeyBoxTexturesTextureListPointers, cosmic_wall_chao_key_models_texture_list_table, CosmicWallParticleEmitterTextureListPointers, CosmicWallSikake24TextureNamesTextureListPointers,
    cosmic_wall_solid_motion_model_texture_list_table_02, cosmic_wall_sikake_47_model_texture_list_table, cosmic_wall_miu_route_models_texture_list_table, cosmic_wall_scene_texture_list_table_01,
    cosmic_wall_scene_texture_list_table_05, cosmic_wall_scene_texture_list_table_04_01, cosmic_wall_scene_texture_list_table_02, cosmic_wall_scene_texture_list_table_03,
    cosmic_wall_scene_texture_list_table_04, cosmic_wall_render_objects_texture_list_table, cosmic_wall_miu_scene_models_texture_list_table, cosmic_wall_miu_chunk_models_texture_list_table, NULL,
};

#include "include/MAIN/set_manager.h"

#include "samt/sonic/texture.h"

extern NJS_TEXLIST cosmic_wall_barrier_texture_lists_texture_list_03;
extern NJS_TEXLIST cosmic_wall_barrier_texture_lists_texture_list_02;
extern NJS_TEXLIST cosmic_wall_barrier_texture_lists_texture_list_01;
extern NJS_TEXLIST cosmic_wall_land_chunk_scene_texture_list;
extern NJS_TEXLIST cosmic_wall_land_scene_models_texture_list;

char cosmic_wall_objtex_stg43_name[13] __attribute__((aligned(4))) = "objtex_stg43";
char cosmic_wall_efftex_common_name[14] __attribute__((aligned(4))) = "efftex_common";
char cosmic_wall_objtex_common_name[14] __attribute__((aligned(4))) = "objtex_common";
char cosmic_wall_landtx43_uv_name[12] __attribute__((aligned(4))) = "landtx43_uv";

TEX_PVMTABLE cosmic_wall_scene_texture_archives[6] = {
    { cosmic_wall_objtex_stg43_name, &cosmic_wall_barrier_texture_lists_texture_list_03 },
    { cosmic_wall_efftex_common_name, &cosmic_wall_barrier_texture_lists_texture_list_02 },
    { cosmic_wall_objtex_common_name, &cosmic_wall_barrier_texture_lists_texture_list_01 },
    { cosmic_wall_landtx43_uv_name, &cosmic_wall_land_chunk_scene_texture_list },
    { NULL, &cosmic_wall_land_scene_models_texture_list },
    { NULL, NULL },
};

extern void Ring(task *);
extern void RingPlacementWaveInit(task *);
extern void RingPlacementCircleInit(task *);
extern void ObjectSpring(task *);
extern void ObjectSpringB(task *);
extern void TripleSpring(task *);
extern void MobileLandActorUpdate(task *);
extern void DashPadUpdate(task *);
extern void ObjectSavePoint(task *);
extern void ObjectSwitch(task *);
extern void GroundMonitorUpdate(task *);
extern void ItemMonitorUpdate(task *);
extern void FloatingRewardUpdate(task *);
extern void ObjectLevelUpItem(task *);
extern void ObjectGoalring(task *);
extern void ObjectEmerald(task *);
extern void ObjectUDReel(task *);
extern void ObjectOri(task *);
extern void PlacementTargetInit(task *);
extern void ContainerWood(task *);
extern void ContainerIron(task *);
extern void ObjectRocketLauncher(task *);
extern void ObjectRocketMissile(task *);
extern void HintMonitorInitialize(task *);
extern void HintBoxInitialize(task *);
extern void ObjectMessenger(task *);
extern void ObjectSolidBox(task *);
extern void StageGCResourceTaskInit(task *);
extern void ObjectSkull(task *);
extern void ObjectPSkull(task *);
extern void ObjectChaoPipe(task *);
extern void Minimal_Init(task *);
extern void ObjectWSMMLS(task *);
extern void ObjectChaoContainer(task *);
extern void StageVolumeCreate(task *);
extern void InteractionGCCreate(task *);
extern void ObjectKDasiba(task *);
extern void ActivationGCInitialize(task *);
extern void InitializeSolidMotion(task *);
extern void ObjectKDItemBox(task *);
extern void RingTriggerWaveInit(task *);
extern void RingTriggerCircleInit(task *);
extern void ConditionalSpringCreate(task *);
extern void ConditionalSpringBCreate(task *);
extern void ObjectCollisionSphere(task *);
extern void ObjectCollisionCylinder(task *);
extern void ObjectCollisionRectangle(task *);
extern void ObjectCollisionWall(task *);
extern void ObjectCollisionWallCircle(task *);
extern void ObjectModmod(task *);
extern void RangeTaskInitialize(task *);
extern void InitializeFogZone(task *);
extern void BunchinInitialize(task *);
extern void RotatingPlatformInitialize(task *);
extern void EnemyKumi(task *);
extern void EnemyGold(task *);
extern void ObjectEChaos(task *);
extern void PathEnemyUpdate(task *);
extern void CompositeEnemyExecuteParent(task *);
extern void ObjectLinklink(task *);
extern void ObjectLightSwitch(task *);
extern void ObjectStopLockOn(task *);
extern void StageObjectRangeExec(task *);
extern void RailEnemyExecute(task *);
extern void InitializeDisplayTask(task *);
extern void ObjectStage(task *);
extern void ObjectDrillcol(task *);
extern void SignEndInit(task *);
extern void ObjectGate(task *);
extern void ScrollInit(task *);
extern void ObjectVulcan(task *);
extern void ObjectLockOn(task *);
extern void ObjectLazer(task *);
extern void ObjectMeteobullet(task *);
extern void ObjectMeteoBullet2(task *);

char stg43_ring_name[8] __attribute__((aligned(4))) = "RING   ";
char cosmic_wall_ring_linear_name[12] __attribute__((aligned(4))) = "RING_LINEAR";
char cosmic_wall_ring_circle_name[12] __attribute__((aligned(4))) = "RING_CIRCLE";
char stg43_spra_name[8] __attribute__((aligned(4))) = "SPRA   ";
char stg43_sprb_name[8] __attribute__((aligned(4))) = "SPRB   ";
char cosmic_wall_3spring_name[8] __attribute__((aligned(4))) = "3SPRING";
char stg43_bigjump_name[11] __attribute__((aligned(4))) = "BIGJUMP   ";
char stg43_kasoku_name[8] __attribute__((aligned(4))) = "KASOKU ";
char cosmic_wall_savepoint_name[10] __attribute__((aligned(4))) = "SAVEPOINT";
char stg43_switch_name[10] __attribute__((aligned(4))) = "SWITCH   ";
char stg43_itembox_name[11] __attribute__((aligned(4))) = "ITEMBOX   ";
char stg43_itemboxair_name[14] __attribute__((aligned(4))) = "ITEMBOXAIR   ";
char cosmic_wall_itemboxballoon_name[15] __attribute__((aligned(4))) = "ITEMBOXBALLOON";
char cosmic_wall_levupdai_name[9] __attribute__((aligned(4))) = "LEVUPDAI";
char cosmic_wall_goalring_name[9] __attribute__((aligned(4))) = "GOALRING";
char cosmic_wall_emerald_name[8] __attribute__((aligned(4))) = "EMERALD";
char cosmic_wall_udreel_name[7] __attribute__((aligned(4))) = "UDREEL";
char cosmic_wall_ori_name[4] __attribute__((aligned(4))) = "ORI";
char cosmic_wall_dynamite_name[9] __attribute__((aligned(4))) = "DYNAMITE";
char cosmic_wall_contwood_name[9] __attribute__((aligned(4))) = "CONTWOOD";
char cosmic_wall_contiron_name[9] __attribute__((aligned(4))) = "CONTIRON";
char stg43_rocket_name[10] __attribute__((aligned(4))) = "ROCKET   ";
char cosmic_wall_rocketmisssile_name[15] __attribute__((aligned(4))) = "ROCKETMISSSILE";
char cosmic_wall_schbox_name[7] __attribute__((aligned(4))) = "SCHBOX";
char cosmic_wall_hintbox_name[8] __attribute__((aligned(4))) = "HINTBOX";
char cosmic_wall_msger_name[6] __attribute__((aligned(4))) = "MSGER";
char cosmic_wall_solidbox_name[9] __attribute__((aligned(4))) = "SOLIDBOX";
char cosmic_wall_dmyobj_name[7] __attribute__((aligned(4))) = "DMYOBJ";
char cosmic_wall_skull_name[6] __attribute__((aligned(4))) = "SKULL";
char cosmic_wall_pskull_name[7] __attribute__((aligned(4))) = "PSKULL";
char cosmic_wall_chaopipe_name[9] __attribute__((aligned(4))) = "CHAOPIPE";
char cosmic_wall_minimal_name[8] __attribute__((aligned(4))) = "MINIMAL";
char cosmic_wall_wsmmls_name[7] __attribute__((aligned(4))) = "WSMMLS";
char cosmic_wall_contchao_name[9] __attribute__((aligned(4))) = "CONTCHAO";
char cosmic_wall_stoplsd_name[8] __attribute__((aligned(4))) = "STOPLSD";
char cosmic_wall_knudai_name[7] __attribute__((aligned(4))) = "KNUDAI";
char cosmic_wall_kdasiba_name[8] __attribute__((aligned(4))) = "KDASIBA";
char cosmic_wall_kdwarphole_name[11] __attribute__((aligned(4))) = "KDWARPHOLE";
char cosmic_wall_kddoor_name[7] __attribute__((aligned(4))) = "KDDOOR";
char cosmic_wall_kditembox_name[10] __attribute__((aligned(4))) = "KDITEMBOX";
char cosmic_wall_kddrngl_name[8] __attribute__((aligned(4))) = "KDDRNGL";
char cosmic_wall_kddrngc_name[8] __attribute__((aligned(4))) = "KDDRNGC";
char cosmic_wall_kdspring_name[9] __attribute__((aligned(4))) = "KDSPRING";
char cosmic_wall_kdspringb_name[10] __attribute__((aligned(4))) = "KDSPRINGB";
char cosmic_wall_sphere_name[7] __attribute__((aligned(4))) = "SPHERE";
char cosmic_wall_ccyl_name[5] __attribute__((aligned(4))) = "CCYL";
char cosmic_wall_ccube_name[6] __attribute__((aligned(4))) = "CCUBE";
char cosmic_wall_cwall_name[6] __attribute__((aligned(4))) = "CWALL";
char cosmic_wall_ccircle_name[8] __attribute__((aligned(4))) = "CCIRCLE";
char stg43_modmod_name[8] __attribute__((aligned(4))) = "MODMOD ";
char cosmic_wall_effobj0_name[8] __attribute__((aligned(4))) = "EFFOBJ0";
char cosmic_wall_eflensf0_name[9] __attribute__((aligned(4))) = "EFLENSF0";
char cosmic_wall_bunchin_name[8] __attribute__((aligned(4))) = "BUNCHIN";
char cosmic_wall_ironball2_name[10] __attribute__((aligned(4))) = "IRONBALL2";
char stg43_e_kumi_name[7] __attribute__((aligned(4))) = "E KUMI";
char stg43_e_gold_name[7] __attribute__((aligned(4))) = "E GOLD";
char stg43_e_chaos_name[8] __attribute__((aligned(4))) = "E CHAOS";
char stg43_e_path_name[7] __attribute__((aligned(4))) = "E PATH";
char stg43_e_namie_name[8] __attribute__((aligned(4))) = "E NAMIE";
char cosmic_wall_linklink_name[9] __attribute__((aligned(4))) = "LINKLINK";
char stg43_light_sw_name[9] __attribute__((aligned(4))) = "LIGHT SW";
char cosmic_wall_stoplockon_name[11] __attribute__((aligned(4))) = "STOPLOCKON";
char stg43_big_the_cat_name[12] __attribute__((aligned(4))) = "BIG THE CAT";
char stg43_e_pathchaos_name[12] __attribute__((aligned(4))) = "E PATHCHAOS";
char cosmic_wall_arrow_name[6] __attribute__((aligned(4))) = "ARROW";
char cosmic_wall_stage_name[6] __attribute__((aligned(4))) = "STAGE";
char cosmic_wall_drillcol_name[9] __attribute__((aligned(4))) = "DRILLCOL";
char cosmic_wall_signend_name[8] __attribute__((aligned(4))) = "SIGNEND";
char cosmic_wall_gate_name[5] __attribute__((aligned(4))) = "GATE";
char cosmic_wall_indctr_name[7] __attribute__((aligned(4))) = "INDCTR";
char cosmic_wall_vulcan_name[7] __attribute__((aligned(4))) = "VULCAN";
char cosmic_wall_lockon_name[7] __attribute__((aligned(4))) = "LOCKON";
char cosmic_wall_lazer_name[6] __attribute__((aligned(4))) = "LAZER";
char cosmic_wall_meteobullet_name[12] __attribute__((aligned(4))) = "METEOBULLET";
char cosmic_wall_meteobullet2_name[13] __attribute__((aligned(4))) = "METEOBULLET2";
char cosmic_wall_lockon_far_name[11] __attribute__((aligned(4))) = "LOCKON_FAR";

OBJ_ITEMENTRY cosmic_wall_scene_placement_entries[77] = {
    { 2, 2, 16, 0.0f, Ring, stg43_ring_name },
    { 2, 2, 32, 0.0f, RingPlacementWaveInit, cosmic_wall_ring_linear_name },
    { 2, 2, 32, 0.0f, RingPlacementCircleInit, cosmic_wall_ring_circle_name },
    { 2, 2, 0, 0.0f, ObjectSpring, stg43_spra_name },
    { 2, 2, 0, 0.0f, ObjectSpringB, stg43_sprb_name },
    { 2, 2, 0, 0.0f, TripleSpring, cosmic_wall_3spring_name },
    { 6, 2, 0, 0.0f, MobileLandActorUpdate, stg43_bigjump_name },
    { 2, 2, 0, 0.0f, DashPadUpdate, stg43_kasoku_name },
    { 14, 2, 0, 0.0f, ObjectSavePoint, cosmic_wall_savepoint_name },
    { 2, 2, 0, 0.0f, ObjectSwitch, stg43_switch_name },
    { 2, 2, 48, 0.0f, GroundMonitorUpdate, stg43_itembox_name },
    { 2, 2, 48, 0.0f, ItemMonitorUpdate, stg43_itemboxair_name },
    { 2, 2, 48, 0.0f, FloatingRewardUpdate, cosmic_wall_itemboxballoon_name },
    { 2, 2, 0, 0.0f, ObjectLevelUpItem, cosmic_wall_levupdai_name },
    { 2, 2, 1, 1210000.0f, ObjectGoalring, cosmic_wall_goalring_name },
    { 2, 2, 4, 0.0f, ObjectEmerald, cosmic_wall_emerald_name },
    { 2, 2, 0, 0.0f, ObjectUDReel, cosmic_wall_udreel_name },
    { 2, 2, 1, 1000000.0f, ObjectOri, cosmic_wall_ori_name },
    { 2, 2, 5, 160000.0f, PlacementTargetInit, cosmic_wall_dynamite_name },
    { 2, 2, 1, 640000.0f, ContainerWood, cosmic_wall_contwood_name },
    { 2, 2, 1, 640000.0f, ContainerIron, cosmic_wall_contiron_name },
    { 6, 2, 0, 0.0f, ObjectRocketLauncher, stg43_rocket_name },
    { 6, 2, 0, 0.0f, ObjectRocketMissile, cosmic_wall_rocketmisssile_name },
    { 2, 2, 0, 0.0f, HintMonitorInitialize, cosmic_wall_schbox_name },
    { 2, 2, 0, 0.0f, HintBoxInitialize, cosmic_wall_hintbox_name },
    { 3, 2, 0, 0.0f, ObjectMessenger, cosmic_wall_msger_name },
    { 2, 2, 0, 0.0f, ObjectSolidBox, cosmic_wall_solidbox_name },
    { 2, 2, 0, 0.0f, StageGCResourceTaskInit, cosmic_wall_dmyobj_name },
    { 2, 2, 0, 0.0f, ObjectSkull, cosmic_wall_skull_name },
    { 3, 2, 0, 0.0f, ObjectPSkull, cosmic_wall_pskull_name },
    { 2, 2, 0, 0.0f, ObjectChaoPipe, cosmic_wall_chaopipe_name },
    { 2, 2, 0, 0.0f, Minimal_Init, cosmic_wall_minimal_name },
    { 2, 2, 0, 0.0f, ObjectWSMMLS, cosmic_wall_wsmmls_name },
    { 2, 2, 0, 0.0f, ObjectChaoContainer, cosmic_wall_contchao_name },
    { 2, 2, 0, 0.0f, StageVolumeCreate, cosmic_wall_stoplsd_name },
    { 6, 2, 1, 250000.0f, InteractionGCCreate, cosmic_wall_knudai_name },
    { 6, 2, 0, 0.0f, ObjectKDasiba, cosmic_wall_kdasiba_name },
    { 2, 2, 4, 0.0f, ActivationGCInitialize, cosmic_wall_kdwarphole_name },
    { 6, 2, 0, 0.0f, InitializeSolidMotion, cosmic_wall_kddoor_name },
    { 2, 2, 48, 0.0f, ObjectKDItemBox, cosmic_wall_kditembox_name },
    { 2, 2, 32, 0.0f, RingTriggerWaveInit, cosmic_wall_kddrngl_name },
    { 2, 2, 32, 0.0f, RingTriggerCircleInit, cosmic_wall_kddrngc_name },
    { 2, 2, 0, 0.0f, ConditionalSpringCreate, cosmic_wall_kdspring_name },
    { 2, 2, 0, 0.0f, ConditionalSpringBCreate, cosmic_wall_kdspringb_name },
    { 2, 2, 0, 0.0f, ObjectCollisionSphere, cosmic_wall_sphere_name },
    { 2, 2, 0, 0.0f, ObjectCollisionCylinder, cosmic_wall_ccyl_name },
    { 2, 2, 0, 0.0f, ObjectCollisionRectangle, cosmic_wall_ccube_name },
    { 2, 2, 0, 0.0f, ObjectCollisionWall, cosmic_wall_cwall_name },
    { 2, 2, 0, 0.0f, ObjectCollisionWallCircle, cosmic_wall_ccircle_name },
    { 2, 2, 0, 0.0f, ObjectModmod, stg43_modmod_name },
    { 2, 2, 0, 0.0f, RangeTaskInitialize, cosmic_wall_effobj0_name },
    { 2, 2, 2, 0.0f, InitializeFogZone, cosmic_wall_eflensf0_name },
    { 6, 2, 0, 0.0f, BunchinInitialize, cosmic_wall_bunchin_name },
    { 2, 2, 0, 0.0f, RotatingPlatformInitialize, cosmic_wall_ironball2_name },
    { 2, 2, 4, 0.0f, EnemyKumi, stg43_e_kumi_name },
    { 2, 2, 4, 0.0f, EnemyGold, stg43_e_gold_name },
    { 2, 2, 4, 0.0f, ObjectEChaos, stg43_e_chaos_name },
    { 2, 2, 5, 490000.0f, PathEnemyUpdate, stg43_e_path_name },
    { 2, 2, 4, 0.0f, CompositeEnemyExecuteParent, stg43_e_namie_name },
    { 2, 2, 0, 0.0f, ObjectLinklink, cosmic_wall_linklink_name },
    { 2, 2, 0, 0.0f, ObjectLightSwitch, stg43_light_sw_name },
    { 2, 2, 1, 640000.0f, ObjectStopLockOn, cosmic_wall_stoplockon_name },
    { 2, 2, 4, 0.0f, StageObjectRangeExec, stg43_big_the_cat_name },
    { 2, 2, 4, 0.0f, RailEnemyExecute, stg43_e_pathchaos_name },
    { 2, 2, 0, 0.0f, InitializeDisplayTask, cosmic_wall_arrow_name },
    { 6, 2, 1, 640000.0f, ObjectStage, cosmic_wall_stage_name },
    { 2, 2, 0, 0.0f, ObjectDrillcol, cosmic_wall_drillcol_name },
    { 2, 2, 0, 0.0f, SignEndInit, cosmic_wall_signend_name },
    { 6, 2, 0, 0.0f, ObjectGate, cosmic_wall_gate_name },
    { 2, 2, 0, 0.0f, ScrollInit, cosmic_wall_indctr_name },
    { 6, 2, 0, 0.0f, ObjectVulcan, cosmic_wall_vulcan_name },
    { 2, 2, 0, 0.0f, ObjectLockOn, cosmic_wall_lockon_name },
    { 2, 2, 0, 0.0f, ObjectLazer, cosmic_wall_lazer_name },
    { 2, 2, 1, 640000.0f, ObjectStopLockOn, cosmic_wall_stoplockon_name },
    { 2, 2, 1, 640000.0f, ObjectMeteobullet, cosmic_wall_meteobullet_name },
    { 2, 2, 1, 640000.0f, ObjectMeteoBullet2, cosmic_wall_meteobullet2_name },
    { 2, 2, 1, 640000.0f, ObjectLockOn, cosmic_wall_lockon_far_name },
};

OBJ_ITEMTABLE cosmic_wall_scene_placement_catalog = {
#include "assets/stg43D/cosmic_wall_scene_placement_catalog.inc"
    cosmic_wall_scene_placement_catalog_fields_0(cosmic_wall_scene_placement_entries)
};

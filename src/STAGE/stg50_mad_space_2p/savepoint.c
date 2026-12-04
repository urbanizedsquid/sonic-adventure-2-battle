#include "assets/stg50D/savepoint.inc"

/* GameCube Ninja material colors occupy two big-endian command words. */
#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)
#include "OBJECT/chunk_geometry.h"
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
/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[9];
    Uint32 end;
} CnkNormalStream9;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[76];
    Uint32 end;
} CnkNormalStream76;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[17];
    Uint32 end;
} CnkNormalStream17;
extern char mad_space_2p_sikake_01_128_name[14];
extern char mad_space_2p_sikake_02_128_name[14];
extern char mad_space_2p_sikake_03_64_name[13];
extern NJS_TEXNAME mad_space_2p_scenery_chunk_models_texture_names[3];
extern NJS_TEXLIST switch_movable_texture_list_01;
extern Sint16 mad_space_2p_scenery_chunk_models_01_model_polygons[91];
extern CnkNormalStream9 mad_space_2p_scenery_chunk_models_01_vertices;
extern NJS_CNK_MODEL mad_space_2p_scenery_chunk_models_01_model;
extern NJS_CNK_OBJECT mad_space_2p_scenery_chunk_models_object_01;
extern Sint16 mad_space_2p_scenery_chunk_models_02_model_polygons[91];
extern CnkNormalStream9 mad_space_2p_scenery_chunk_models_02_vertices;
extern NJS_CNK_MODEL mad_space_2p_scenery_chunk_models_02_model;
extern NJS_CNK_OBJECT mad_space_2p_scenery_chunk_models_object_02;
extern Sint16 mad_space_2p_scenery_chunk_models_03_model_polygons[91];
extern CnkNormalStream9 mad_space_2p_scenery_chunk_models_03_vertices;
extern NJS_CNK_MODEL mad_space_2p_scenery_chunk_models_03_model;
extern NJS_CNK_OBJECT mad_space_2p_scenery_chunk_models_object_03;
extern Sint16 mad_space_2p_movable_switch_models_polygons_01[759];
extern CnkNormalStream76 mad_space_2p_movable_switch_models_01_vertices;
extern NJS_CNK_MODEL mad_space_2p_movable_switch_models_model_01;
extern NJS_CNK_OBJECT switch_movable_chunk_object_01;
extern NJS_MKEY_F mad_space_2p_movable_switch_models_vector_keys_01[8];
extern NJS_MKEY_F mad_space_2p_movable_switch_models_vector_keys_02[8];
extern NJS_MKEY_F mad_space_2p_movable_switch_models_vector_keys_03[8];
extern NJS_MDATA2 mad_space_2p_movable_switch_models_motion_tracks_01[4];
extern NJS_MOTION switch_movable_motion_01;
extern NJS_TEXNAME mad_space_2p_movable_switch_models_texture_names_01[1];
extern NJS_TEXLIST switch_movable_texture_list_02;
extern Sint16 mad_space_2p_switch_movable_chunk_model_polygon_commands[93];
extern CnkNormalStream9 mad_space_2p_movable_switch_models_vertices;
extern NJS_CNK_MODEL switch_movable_chunk_model;
extern char mad_space_2p_movable_switch_models_sikake_04_64_name[13];
extern char mad_space_2p_movable_switch_models_sikake_15_64_name[13];
extern NJS_TEXNAME mad_space_2p_movable_switch_models_texture_names_02[2];
extern NJS_TEXLIST switch_movable_texture_list_03;
extern Sint16 mad_space_2p_movable_switch_models_polygons_02[169];
extern CnkNormalStream17 mad_space_2p_movable_switch_models_02_vertices;
extern NJS_CNK_MODEL mad_space_2p_movable_switch_models_model_02;
extern NJS_CNK_OBJECT switch_movable_chunk_object_02;
extern NJS_MKEY_F mad_space_2p_movable_switch_models_vector_keys_04[2];
extern NJS_MKEY_F mad_space_2p_movable_switch_models_vector_keys_05[2];
extern NJS_MDATA2 mad_space_2p_movable_switch_models_motion_tracks_02[4];
extern NJS_MOTION switch_movable_motion_02;
extern NJS_TEXNAME mad_space_2p_movable_switch_models_texture_names_03[2];
extern NJS_TEXLIST switch_movable_texture_list_04;
extern NJS_POINT3 mad_space_2p_movable_switch_models_03_vertex_arrays_positions[6];
extern NJS_VECTOR mad_space_2p_movable_switch_models_03_vertex_arrays_normals_01[6];
extern NJS_TEX mad_space_2p_movable_switch_models_03_vertex_arrays_uvs_02[8];
extern GJS_ARRAY mad_space_2p_movable_switch_models_03_vertex_arrays[4];
extern GJS_MATERIAL mad_space_2p_movable_switch_models_03_opaque_mesh_sets_mesh_materials[10];
extern Uint8 mad_space_2p_movable_switch_models_03_opaque_mesh_sets_display_list[64];
extern GJS_MESHSET mad_space_2p_movable_switch_models_03_opaque_mesh_sets[1];
extern GJS_MODEL mad_space_2p_movable_switch_models_01_model;
extern GJS_OBJECT mad_space_2p_movable_switch_models_object_01;
extern NJS_POINT3 mad_space_2p_movable_switch_models_04_vertex_arrays_positions[6];
extern NJS_VECTOR mad_space_2p_movable_switch_models_04_vertex_arrays_normals_01[6];
extern NJS_TEX mad_space_2p_movable_switch_models_04_vertex_arrays_uvs_02[8];
extern GJS_ARRAY mad_space_2p_movable_switch_models_04_vertex_arrays[4];
extern GJS_MATERIAL mad_space_2p_movable_switch_models_04_opaque_mesh_sets_mesh_materials[10];
extern Uint8 mad_space_2p_movable_switch_models_04_opaque_mesh_sets_display_list[64];
extern GJS_MESHSET mad_space_2p_movable_switch_models_04_opaque_mesh_sets[1];
extern GJS_MODEL mad_space_2p_movable_switch_models_02_model;
extern GJS_OBJECT mad_space_2p_movable_switch_models_object_02;
extern NJS_POINT3 mad_space_2p_movable_switch_models_05_vertex_arrays_positions[60];
extern NJS_VECTOR mad_space_2p_movable_switch_models_05_vertex_arrays_normals_01[60];
extern NJS_TEX mad_space_2p_movable_switch_models_05_vertex_arrays_uvs_02[163];
extern GJS_ARRAY mad_space_2p_movable_switch_models_05_vertex_arrays[4];
extern GJS_MATERIAL mad_space_2p_movable_switch_models_05_opaque_mesh_sets_mesh_materials[10];
extern GJS_MATERIAL mad_space_2p_movable_switch_models_05_opaque_mesh_sets_mesh_materials_01[1];
extern GJS_MATERIAL mad_space_2p_movable_switch_models_05_opaque_mesh_sets_mesh_materials_02[1];
extern Uint8 mad_space_2p_movable_switch_models_05_opaque_mesh_sets_display_list[96];
extern Uint8 mad_space_2p_movable_switch_models_05_opaque_mesh_sets_display_list_01[256];
extern Uint8 mad_space_2p_movable_switch_models_05_opaque_mesh_sets_display_list_02[416];
extern GJS_MESHSET mad_space_2p_movable_switch_models_05_opaque_mesh_sets[3];
extern GJS_MODEL mad_space_2p_movable_switch_models_model_03;
extern GJS_OBJECT switch_movable_object_01;
extern NJS_MATERIAL mad_space_2p_movable_switch_models_06_materials[1];
extern Sint16 mad_space_2p_movable_switch_models_mesh_sets_polygon_indices[64];
extern NJS_MESHSET_GC24 mad_space_2p_movable_switch_models_mesh_sets[1];
extern NJS_POINT3 mad_space_2p_movable_switch_models_06_positions[18];
extern NJS_VECTOR mad_space_2p_movable_switch_models_06_normals[18];
extern NJS_MODEL mad_space_2p_movable_switch_models_model_04;
extern NJS_OBJECT switch_movable_object_02;

Sint16 mad_space_2p_movable_switch_models_polygons_01[759] = {
ASSET_mad_space_2p_movable_switch_models_polygons_01
};

CnkNormalStream76 mad_space_2p_movable_switch_models_01_vertices = {
ASSET_mad_space_2p_movable_switch_models_01_vertices
};

NJS_CNK_MODEL mad_space_2p_movable_switch_models_model_01 = {
#include "assets/stg50D/mad_space_2p_movable_switch_models_model_01.inc"
    mad_space_2p_movable_switch_models_model_01_fields_0((Sint32*)&mad_space_2p_movable_switch_models_01_vertices, mad_space_2p_movable_switch_models_polygons_01)
};

NJS_CNK_OBJECT switch_movable_chunk_object_01 = {
#include "assets/stg50D/switch_movable_chunk_object_01.inc"
    switch_movable_chunk_object_01_fields_0(&mad_space_2p_movable_switch_models_model_01, &mad_space_2p_scenery_chunk_models_object_03, NULL)
};

NJS_MKEY_F mad_space_2p_movable_switch_models_vector_keys_01[8] = {
ASSET_mad_space_2p_movable_switch_models_vector_keys_01
};

NJS_MKEY_F mad_space_2p_movable_switch_models_vector_keys_02[8] = {
ASSET_mad_space_2p_movable_switch_models_vector_keys_02
};

NJS_MKEY_F mad_space_2p_movable_switch_models_vector_keys_03[8] = {
ASSET_mad_space_2p_movable_switch_models_vector_keys_03
};

NJS_MDATA2 mad_space_2p_movable_switch_models_motion_tracks_01[4] = {
#include "assets/stg50D/mad_space_2p_movable_switch_models_motion_tracks_01.inc"
    { mad_space_2p_movable_switch_models_motion_tracks_01_fields_0(NULL, NULL) },
    { mad_space_2p_movable_switch_models_motion_tracks_01_fields_1(mad_space_2p_movable_switch_models_vector_keys_01, NULL) },
    { mad_space_2p_movable_switch_models_motion_tracks_01_fields_2(mad_space_2p_movable_switch_models_vector_keys_02, NULL) },
    { mad_space_2p_movable_switch_models_motion_tracks_01_fields_3(mad_space_2p_movable_switch_models_vector_keys_03, NULL) },
};

NJS_MOTION switch_movable_motion_01 = {
#include "assets/stg50D/switch_movable_motion_01.inc"
    switch_movable_motion_01_fields_0(mad_space_2p_movable_switch_models_motion_tracks_01)
};

NJS_TEXNAME mad_space_2p_movable_switch_models_texture_names_01[1] = {
#include "assets/stg50D/mad_space_2p_movable_switch_models_texture_names_01.inc"
    { mad_space_2p_movable_switch_models_texture_names_01_fields_0(mad_space_2p_sikake_01_128_name) },
};

NJS_TEXLIST switch_movable_texture_list_02 = {
#include "assets/stg50D/switch_movable_texture_list_02.inc"
    switch_movable_texture_list_02_fields_0(mad_space_2p_movable_switch_models_texture_names_01)
};

Sint16 mad_space_2p_switch_movable_chunk_model_polygon_commands[93] = {
ASSET_lbl_50_data_680EC
};

CnkNormalStream9 mad_space_2p_movable_switch_models_vertices = {
ASSET_mad_space_2p_movable_switch_models_vertices
};

NJS_CNK_MODEL switch_movable_chunk_model = {
#include "assets/stg50D/switch_movable_chunk_model.inc"
    switch_movable_chunk_model_fields_0((Sint32*)&mad_space_2p_movable_switch_models_vertices, mad_space_2p_switch_movable_chunk_model_polygon_commands)
};

char mad_space_2p_movable_switch_models_sikake_04_64_name[13] __attribute__((aligned(4))) = "sikake_04_64";

char mad_space_2p_movable_switch_models_sikake_15_64_name[13] __attribute__((aligned(4))) = "sikake_15_64";

NJS_TEXNAME mad_space_2p_movable_switch_models_texture_names_02[2] = {
#include "assets/stg50D/mad_space_2p_movable_switch_models_texture_names_02.inc"
    { mad_space_2p_movable_switch_models_texture_names_02_fields_0(mad_space_2p_movable_switch_models_sikake_04_64_name) },
    { mad_space_2p_movable_switch_models_texture_names_02_fields_1(mad_space_2p_movable_switch_models_sikake_15_64_name) },
};

NJS_TEXLIST switch_movable_texture_list_03 = {
#include "assets/stg50D/switch_movable_texture_list_03.inc"
    switch_movable_texture_list_03_fields_0(mad_space_2p_movable_switch_models_texture_names_02)
};

Sint16 mad_space_2p_movable_switch_models_polygons_02[169] = {
ASSET_mad_space_2p_movable_switch_models_polygons_02
};

CnkNormalStream17 mad_space_2p_movable_switch_models_02_vertices = {
ASSET_mad_space_2p_movable_switch_models_02_vertices
};

NJS_CNK_MODEL mad_space_2p_movable_switch_models_model_02 = {
#include "assets/stg50D/mad_space_2p_movable_switch_models_model_02.inc"
    mad_space_2p_movable_switch_models_model_02_fields_0((Sint32*)&mad_space_2p_movable_switch_models_02_vertices, mad_space_2p_movable_switch_models_polygons_02)
};

NJS_CNK_OBJECT switch_movable_chunk_object_02 = {
#include "assets/stg50D/switch_movable_chunk_object_02.inc"
    switch_movable_chunk_object_02_fields_0(&mad_space_2p_movable_switch_models_model_02, NULL, NULL)
};

NJS_MKEY_F mad_space_2p_movable_switch_models_vector_keys_04[2] = {
ASSET_mad_space_2p_movable_switch_models_vector_keys_04
};

NJS_MKEY_F mad_space_2p_movable_switch_models_vector_keys_05[2] = {
ASSET_mad_space_2p_movable_switch_models_vector_keys_05
};

NJS_MDATA2 mad_space_2p_movable_switch_models_motion_tracks_02[4] = {
#include "assets/stg50D/mad_space_2p_movable_switch_models_motion_tracks_02.inc"
    { mad_space_2p_movable_switch_models_motion_tracks_02_fields_0(NULL, NULL) },
    { mad_space_2p_movable_switch_models_motion_tracks_02_fields_1(mad_space_2p_movable_switch_models_vector_keys_04, NULL) },
    { mad_space_2p_movable_switch_models_motion_tracks_02_fields_2(mad_space_2p_movable_switch_models_vector_keys_05, NULL) },
    { mad_space_2p_movable_switch_models_motion_tracks_02_fields_3(NULL, NULL) },
};

NJS_MOTION switch_movable_motion_02 = {
#include "assets/stg50D/switch_movable_motion_02.inc"
    switch_movable_motion_02_fields_0(mad_space_2p_movable_switch_models_motion_tracks_02)
};

NJS_TEXNAME mad_space_2p_movable_switch_models_texture_names_03[2] = {
#include "assets/stg50D/mad_space_2p_movable_switch_models_texture_names_03.inc"
    { mad_space_2p_movable_switch_models_texture_names_03_fields_0(mad_space_2p_sikake_02_128_name) },
    { mad_space_2p_movable_switch_models_texture_names_03_fields_1(mad_space_2p_sikake_03_64_name) },
};

NJS_TEXLIST switch_movable_texture_list_04 = {
#include "assets/stg50D/switch_movable_texture_list_04.inc"
    switch_movable_texture_list_04_fields_0(mad_space_2p_movable_switch_models_texture_names_03)
};

NJS_POINT3 mad_space_2p_movable_switch_models_03_vertex_arrays_positions[6] = {
ASSET_mad_space_2p_movable_switch_models_03_vertex_arrays_positions
};

NJS_VECTOR mad_space_2p_movable_switch_models_03_vertex_arrays_normals_01[6] = {
ASSET_mad_space_2p_movable_switch_models_03_vertex_arrays_normals_01
};

NJS_TEX mad_space_2p_movable_switch_models_03_vertex_arrays_uvs_02[8] = {
ASSET_mad_space_2p_movable_switch_models_03_vertex_arrays_uvs_02
};

GJS_ARRAY mad_space_2p_movable_switch_models_03_vertex_arrays[4] = {
#include "assets/stg50D/mad_space_2p_movable_switch_models_03_vertex_arrays.inc"
    { mad_space_2p_movable_switch_models_03_vertex_arrays_fields_0(mad_space_2p_movable_switch_models_03_vertex_arrays_positions) },
    { mad_space_2p_movable_switch_models_03_vertex_arrays_fields_1(mad_space_2p_movable_switch_models_03_vertex_arrays_normals_01) },
    { mad_space_2p_movable_switch_models_03_vertex_arrays_fields_2(mad_space_2p_movable_switch_models_03_vertex_arrays_uvs_02) },
    { mad_space_2p_movable_switch_models_03_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL mad_space_2p_movable_switch_models_03_opaque_mesh_sets_mesh_materials[10] = {
ASSET_mad_space_2p_movable_switch_models_03_opaque_mesh_sets_mesh_materials
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 mad_space_2p_movable_switch_models_03_opaque_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_movable_switch_models_03_opaque_mesh_sets_display_list
};

GJS_MESHSET mad_space_2p_movable_switch_models_03_opaque_mesh_sets[1] = {
#include "assets/stg50D/mad_space_2p_movable_switch_models_03_opaque_mesh_sets.inc"
    { mad_space_2p_movable_switch_models_03_opaque_mesh_sets_fields_0(mad_space_2p_movable_switch_models_03_opaque_mesh_sets_mesh_materials, mad_space_2p_movable_switch_models_03_opaque_mesh_sets_display_list) },
};

GJS_MODEL mad_space_2p_movable_switch_models_01_model = {
#include "assets/stg50D/mad_space_2p_movable_switch_models_01_model.inc"
    mad_space_2p_movable_switch_models_01_model_fields_0(mad_space_2p_movable_switch_models_03_vertex_arrays, NULL, mad_space_2p_movable_switch_models_03_opaque_mesh_sets, NULL)
};

GJS_OBJECT mad_space_2p_movable_switch_models_object_01 = {
#include "assets/stg50D/mad_space_2p_movable_switch_models_object_01.inc"
    mad_space_2p_movable_switch_models_object_01_fields_0(&mad_space_2p_movable_switch_models_01_model, NULL, NULL)
};

NJS_POINT3 mad_space_2p_movable_switch_models_04_vertex_arrays_positions[6] = {
ASSET_mad_space_2p_movable_switch_models_04_vertex_arrays_positions
};

NJS_VECTOR mad_space_2p_movable_switch_models_04_vertex_arrays_normals_01[6] = {
ASSET_mad_space_2p_movable_switch_models_04_vertex_arrays_normals_01
};

NJS_TEX mad_space_2p_movable_switch_models_04_vertex_arrays_uvs_02[8] = {
ASSET_mad_space_2p_movable_switch_models_04_vertex_arrays_uvs_02
};

GJS_ARRAY mad_space_2p_movable_switch_models_04_vertex_arrays[4] = {
#include "assets/stg50D/mad_space_2p_movable_switch_models_04_vertex_arrays.inc"
    { mad_space_2p_movable_switch_models_04_vertex_arrays_fields_0(mad_space_2p_movable_switch_models_04_vertex_arrays_positions) },
    { mad_space_2p_movable_switch_models_04_vertex_arrays_fields_1(mad_space_2p_movable_switch_models_04_vertex_arrays_normals_01) },
    { mad_space_2p_movable_switch_models_04_vertex_arrays_fields_2(mad_space_2p_movable_switch_models_04_vertex_arrays_uvs_02) },
    { mad_space_2p_movable_switch_models_04_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL mad_space_2p_movable_switch_models_04_opaque_mesh_sets_mesh_materials[10] = {
ASSET_mad_space_2p_movable_switch_models_04_opaque_mesh_sets_mesh_materials
};

Uint8 mad_space_2p_movable_switch_models_04_opaque_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_movable_switch_models_04_opaque_mesh_sets_display_list
};

GJS_MESHSET mad_space_2p_movable_switch_models_04_opaque_mesh_sets[1] = {
#include "assets/stg50D/mad_space_2p_movable_switch_models_04_opaque_mesh_sets.inc"
    { mad_space_2p_movable_switch_models_04_opaque_mesh_sets_fields_0(mad_space_2p_movable_switch_models_04_opaque_mesh_sets_mesh_materials, mad_space_2p_movable_switch_models_04_opaque_mesh_sets_display_list) },
};

GJS_MODEL mad_space_2p_movable_switch_models_02_model = {
#include "assets/stg50D/mad_space_2p_movable_switch_models_02_model.inc"
    mad_space_2p_movable_switch_models_02_model_fields_0(mad_space_2p_movable_switch_models_04_vertex_arrays, NULL, mad_space_2p_movable_switch_models_04_opaque_mesh_sets, NULL)
};

GJS_OBJECT mad_space_2p_movable_switch_models_object_02 = {
#include "assets/stg50D/mad_space_2p_movable_switch_models_object_02.inc"
    mad_space_2p_movable_switch_models_object_02_fields_0(&mad_space_2p_movable_switch_models_02_model, &mad_space_2p_movable_switch_models_object_01)
};

NJS_POINT3 mad_space_2p_movable_switch_models_05_vertex_arrays_positions[60] = {
ASSET_mad_space_2p_movable_switch_models_05_vertex_arrays_positions
};

NJS_VECTOR mad_space_2p_movable_switch_models_05_vertex_arrays_normals_01[60] = {
ASSET_mad_space_2p_movable_switch_models_05_vertex_arrays_normals_01
};

NJS_TEX mad_space_2p_movable_switch_models_05_vertex_arrays_uvs_02[163] = {
ASSET_mad_space_2p_movable_switch_models_05_vertex_arrays_uvs_02
};

GJS_ARRAY mad_space_2p_movable_switch_models_05_vertex_arrays[4] = {
#include "assets/stg50D/mad_space_2p_movable_switch_models_05_vertex_arrays.inc"
    { mad_space_2p_movable_switch_models_05_vertex_arrays_fields_0(mad_space_2p_movable_switch_models_05_vertex_arrays_positions) },
    { mad_space_2p_movable_switch_models_05_vertex_arrays_fields_1(mad_space_2p_movable_switch_models_05_vertex_arrays_normals_01) },
    { mad_space_2p_movable_switch_models_05_vertex_arrays_fields_2(mad_space_2p_movable_switch_models_05_vertex_arrays_uvs_02) },
    { mad_space_2p_movable_switch_models_05_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL mad_space_2p_movable_switch_models_05_opaque_mesh_sets_mesh_materials[10] = {
ASSET_mad_space_2p_movable_switch_models_05_opaque_mesh_sets_mesh_materials
};

GJS_MATERIAL mad_space_2p_movable_switch_models_05_opaque_mesh_sets_mesh_materials_01[1] = {
ASSET_mad_space_2p_movable_switch_models_05_opaque_mesh_sets_mesh_materials_01
};

GJS_MATERIAL mad_space_2p_movable_switch_models_05_opaque_mesh_sets_mesh_materials_02[1] = {
ASSET_mad_space_2p_movable_switch_models_05_opaque_mesh_sets_mesh_materials_02
};

Uint8 mad_space_2p_movable_switch_models_05_opaque_mesh_sets_display_list[96] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_movable_switch_models_05_opaque_mesh_sets_display_list
};

Uint8 mad_space_2p_movable_switch_models_05_opaque_mesh_sets_display_list_01[256] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_movable_switch_models_05_opaque_mesh_sets_display_list_01
};

Uint8 mad_space_2p_movable_switch_models_05_opaque_mesh_sets_display_list_02[416] __attribute__((aligned(32))) = {
ASSET_mad_space_2p_movable_switch_models_05_opaque_mesh_sets_display_list_02
};

GJS_MESHSET mad_space_2p_movable_switch_models_05_opaque_mesh_sets[3] = {
#include "assets/stg50D/mad_space_2p_movable_switch_models_05_opaque_mesh_sets.inc"
    { mad_space_2p_movable_switch_models_05_opaque_mesh_sets_fields_0(mad_space_2p_movable_switch_models_05_opaque_mesh_sets_mesh_materials, mad_space_2p_movable_switch_models_05_opaque_mesh_sets_display_list) },
    { mad_space_2p_movable_switch_models_05_opaque_mesh_sets_fields_1(mad_space_2p_movable_switch_models_05_opaque_mesh_sets_mesh_materials_01, mad_space_2p_movable_switch_models_05_opaque_mesh_sets_display_list_01) },
    { mad_space_2p_movable_switch_models_05_opaque_mesh_sets_fields_2(mad_space_2p_movable_switch_models_05_opaque_mesh_sets_mesh_materials_02, mad_space_2p_movable_switch_models_05_opaque_mesh_sets_display_list_02) },
};

GJS_MODEL mad_space_2p_movable_switch_models_model_03 = {
#include "assets/stg50D/mad_space_2p_movable_switch_models_model_03.inc"
    mad_space_2p_movable_switch_models_model_03_fields_0(mad_space_2p_movable_switch_models_05_vertex_arrays, NULL, mad_space_2p_movable_switch_models_05_opaque_mesh_sets, NULL)
};

GJS_OBJECT switch_movable_object_01 = {
#include "assets/stg50D/switch_movable_object_01.inc"
    switch_movable_object_01_fields_0(&mad_space_2p_movable_switch_models_model_03, &mad_space_2p_movable_switch_models_object_02, NULL)
};

NJS_MATERIAL mad_space_2p_movable_switch_models_06_materials[1] = {
ASSET_mad_space_2p_movable_switch_models_06_materials
};

Sint16 mad_space_2p_movable_switch_models_mesh_sets_polygon_indices[64] = {
ASSET_mad_space_2p_movable_switch_models_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 mad_space_2p_movable_switch_models_mesh_sets[1] = {
#include "assets/stg50D/mad_space_2p_movable_switch_models_mesh_sets.inc"
    { mad_space_2p_movable_switch_models_mesh_sets_fields_0(mad_space_2p_movable_switch_models_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 mad_space_2p_movable_switch_models_06_positions[18] = {
ASSET_mad_space_2p_movable_switch_models_06_positions
};

NJS_VECTOR mad_space_2p_movable_switch_models_06_normals[18] = {
ASSET_mad_space_2p_movable_switch_models_06_normals
};

NJS_MODEL mad_space_2p_movable_switch_models_model_04 = {
#include "assets/stg50D/mad_space_2p_movable_switch_models_model_04.inc"
    mad_space_2p_movable_switch_models_model_04_fields_0(mad_space_2p_movable_switch_models_06_positions, mad_space_2p_movable_switch_models_06_normals, (NJS_MESHSET*)&mad_space_2p_movable_switch_models_mesh_sets, mad_space_2p_movable_switch_models_06_materials)
};

NJS_OBJECT switch_movable_object_02 = {
#include "assets/stg50D/switch_movable_object_02.inc"
    switch_movable_object_02_fields_0(&mad_space_2p_movable_switch_models_model_04, NULL, NULL)
};

#include "assets/stg46D/switch_launcher_runtime_records.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "common/switch_control_registry.h"

extern NJS_TEXLIST switch_movable_texture_list_01;
extern NJS_TEXLIST switch_movable_texture_list_02;
extern NJS_TEXLIST switch_movable_texture_list_04;
extern NJS_TEXLIST switch_movable_texture_list_03;
#include <MAIN/particle_textures_api.h>
extern NJS_TEXLIST mad_space_2p_ring_and_thrust_particle_textures_texture_list;

NJS_TEXLIST *mad_space_2p_stage_texture_archive_and_object_names_texture_list_values_pointer_04[7] = { &switch_movable_texture_list_01, &switch_movable_texture_list_02, &switch_movable_texture_list_04, &switch_movable_texture_list_03, &al_fast_animated_particle_textures, &mad_space_2p_ring_and_thrust_particle_textures_texture_list, NULL };

SWITCH_CONTROL_SLOT switch_movable_control_slots[16] = {
#include "assets/stg46D/switch_movable_word_values.inc"
    { switch_movable_word_values_fields_0(NULL) },
    { switch_movable_word_values_fields_1(NULL) },
    { switch_movable_word_values_fields_2(NULL) },
    { switch_movable_word_values_fields_3(NULL) },
    { switch_movable_word_values_fields_4(NULL) },
    { switch_movable_word_values_fields_5(NULL) },
    { switch_movable_word_values_fields_6(NULL) },
    { switch_movable_word_values_fields_7(NULL) },
    { switch_movable_word_values_fields_8(NULL) },
    { switch_movable_word_values_fields_9(NULL) },
    { switch_movable_word_values_fields_10(NULL) },
    { switch_movable_word_values_fields_11(NULL) },
    { switch_movable_word_values_fields_12(NULL) },
    { switch_movable_word_values_fields_13(NULL) },
    { switch_movable_word_values_fields_14(NULL) },
    { switch_movable_word_values_fields_15(NULL) },
};

NJS_VECTOR switch_movable_vectors = {
ASSET_switch_movable_vectors
};

f32 switch_movable_aim_particle_velocity_jitter =
ASSET_switch_movable_aim_particle_velocity_jitter
;

f32 switch_movable_aim_particle_floor_y_offset =
ASSET_switch_movable_aim_particle_floor_y_offset
;

f32 switch_movable_aim_particle_base_size =
ASSET_switch_movable_aim_particle_base_size
;

f32 switch_movable_aim_particle_size_variation =
ASSET_switch_movable_aim_particle_size_variation
;


#include "src/OBJECT/shared/assets/terrain/collision/capsule_collision_pair.inc"

#include "assets/stg50D/savepoint_models.inc"

/* GameCube Ninja material colors occupy two big-endian command words. */
#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)
#include "OBJECT/chunk_geometry.h"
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
/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[44];
    Uint32 end;
} CnkNormalStream44;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[82];
    Uint32 end;
} CnkNormalStream82;
extern char mad_space_2p_savepoint_models_sikake_01_128_name[14];
extern NJS_TEXNAME mad_space_2p_savepoint_models_texture_names[1];
extern NJS_TEXLIST savepoint_body_texture_list;
extern Sint16 mad_space_2p_savepoint_negative_yaw_chunk_model_polygon_commands[395];
extern CnkNormalStream44 mad_space_2p_savepoint_models_vertices_01;
extern NJS_CNK_MODEL SavepointNegativeYawChunkModel;
extern NJS_CNK_OBJECT SavepointNegativeYawPositionObject;
extern Sint16 mad_space_2p_savepoint_positive_yaw_chunk_model_polygon_commands[395];
extern CnkNormalStream44 mad_space_2p_savepoint_models_vertices_02;
extern NJS_CNK_MODEL SavepointPositiveYawChunkModel;
extern NJS_CNK_OBJECT SavepointPositiveYawPositionObject;
extern Sint16 mad_space_2p_savepoint_body_chunk_model_polygon_commands[845];
extern CnkNormalStream82 mad_space_2p_savepoint_models_vertices_03;
extern NJS_CNK_MODEL SavepointBodyChunkModel;

char mad_space_2p_savepoint_models_sikake_01_128_name[14] __attribute__((aligned(4))) = "sikake_01_128";

NJS_TEXNAME mad_space_2p_savepoint_models_texture_names[1] = {
#include "assets/stg50D/mad_space_2p_savepoint_models_texture_names.inc"
    { mad_space_2p_savepoint_models_texture_names_fields_0(mad_space_2p_savepoint_models_sikake_01_128_name) },
};

NJS_TEXLIST savepoint_body_texture_list = {
#include "assets/stg50D/shared_chunk_model_and_texture_data_texture_lists_copy.inc"
    shared_chunk_model_and_texture_data_texture_lists_copy_fields_0(mad_space_2p_savepoint_models_texture_names)
};

Sint16 mad_space_2p_savepoint_negative_yaw_chunk_model_polygon_commands[395] = {
ASSET_lbl_50_data_69B24
};

CnkNormalStream44 mad_space_2p_savepoint_models_vertices_01 = {
ASSET_mad_space_2p_savepoint_models_vertices_01
};

NJS_CNK_MODEL SavepointNegativeYawChunkModel = {
#include "assets/stg50D/shared_chunk_model_and_texture_data_chunk_models_copy_1.inc"
    shared_chunk_model_and_texture_data_chunk_models_copy_1_fields_0((Sint32*)&mad_space_2p_savepoint_models_vertices_01, mad_space_2p_savepoint_negative_yaw_chunk_model_polygon_commands)
};

NJS_CNK_OBJECT SavepointNegativeYawPositionObject = {
#include "assets/stg50D/shared_chunk_model_and_texture_data_chunk_objects_copy_1.inc"
    shared_chunk_model_and_texture_data_chunk_objects_copy_1_fields_0(&SavepointNegativeYawChunkModel, NULL, NULL)
};

Sint16 mad_space_2p_savepoint_positive_yaw_chunk_model_polygon_commands[395] = {
ASSET_lbl_50_data_6A2B8
};

CnkNormalStream44 mad_space_2p_savepoint_models_vertices_02 = {
ASSET_mad_space_2p_savepoint_models_vertices_02
};

NJS_CNK_MODEL SavepointPositiveYawChunkModel = {
#include "assets/stg50D/shared_chunk_model_and_texture_data_chunk_models_copy_2.inc"
    shared_chunk_model_and_texture_data_chunk_models_copy_2_fields_0((Sint32*)&mad_space_2p_savepoint_models_vertices_02, mad_space_2p_savepoint_positive_yaw_chunk_model_polygon_commands)
};

NJS_CNK_OBJECT SavepointPositiveYawPositionObject = {
#include "assets/stg50D/shared_chunk/model_and_texture_data_chunk_objects_copy_2.inc"
    model_and_texture_data_chunk_objects_copy_2_fields_0(&SavepointPositiveYawChunkModel, &SavepointNegativeYawPositionObject)
};

Sint16 mad_space_2p_savepoint_body_chunk_model_polygon_commands[845] = {
ASSET_lbl_50_data_6AA4C
};

CnkNormalStream82 mad_space_2p_savepoint_models_vertices_03 = {
ASSET_mad_space_2p_savepoint_models_vertices_03
};

NJS_CNK_MODEL SavepointBodyChunkModel = {
#include "assets/stg50D/shared_chunk_model_and_texture_data_chunk_models_copy_3.inc"
    shared_chunk_model_and_texture_data_chunk_models_copy_3_fields_0((Sint32*)&mad_space_2p_savepoint_models_vertices_03, mad_space_2p_savepoint_body_chunk_model_polygon_commands)
};


#define MATERIAL_UV_STREAM(blocks, frames) (blocks), (frames)
#define MATERIAL_UV_BLOCK(plist_halfword_offset, vertices) (plist_halfword_offset), (vertices)
#define MATERIAL_UV(u, v) (u), (v)

extern s16 madspace_2p_savepoint_halfwords[308];
extern s16 madspace_2p_savepoint_halfwords_2[308];

/* Original stg50D .data0x6B8BC: 2 frames, 9 strip blocks. */
s16 madspace_2p_savepoint_halfwords[308] = {
ASSET_lbl_50_data_6B8BC
};

#include <include/MAIN/chunk_texture_animation.h>

ChunkMaterialAnimationGC savepointPositiveYawUvAnimationKeys = {
#include "assets/stg50D/shared_chunk_model_and_texture_data_resource_payload_1.inc"
    shared_chunk_model_and_texture_data_resource_payload_1_fields_0(NULL, (const ChunkAnimationKeys *)madspace_2p_savepoint_halfwords, NULL, NULL, NULL)
};

/* Original stg50D .data0x6BB48: 2 frames, 9 strip blocks. */
s16 madspace_2p_savepoint_halfwords_2[308] = {
ASSET_lbl_50_data_6BB48
};

ChunkMaterialAnimationGC savepointNegativeYawUvAnimationKeys = {
#include "assets/stg50D/shared_chunk_model_and_texture_data_resource_payload_2.inc"
    shared_chunk_model_and_texture_data_resource_payload_2_fields_0(NULL, (const ChunkAnimationKeys *)madspace_2p_savepoint_halfwords_2, NULL, NULL, NULL)
};

CCL_INFO shared_chunk_model_and_texture_data_collision_shapes[1] = {
ASSET_shared_chunk_model_and_texture_data_collision_shapes
};

f32 SavepointTimeNumberScale =
ASSET_SavepointTimeNumberScale
;
f32 SavepointTimeSeparatorXStep =
ASSET_SavepointTimeSeparatorXStep
;
f32 SavepointTimeSecondNumberXStep =
ASSET_SavepointTimeSecondNumberXStep
;


#include "assets/stg06D/savepoint.inc"
#include "assets/stg13D/savepoint.inc"

/* Consumed GC field views. Names describe this source; they do not establish
 * historical declarations. Initialized assets and shared runtime storage
 * remain external. */
#include <sa2b_types.h>
#include <OBJECT/city_set_task_boundary_gc.h>
#include <stl/stddef.h>

#include <MAIN/scene_draw_api.h>
#include <include/MAIN/chunk_texture_animation.h>
#include <samt/sonic/c_colli/ccl_info.h>

typedef task SavepointTask;
typedef struct SavepointWork SavepointWork;
typedef task_exec SavepointCallback;
struct SavepointWork {
    u32 opaqueWordBeforeAngleX;
    s32 angleX;
    s32 angleY;
    s32 angleZ;
    s32 velocityX;
    s32 velocityY;
    u32 opaqueWordBeforeLeft;
    SavepointTask *left, *right;
    f32 frame;
    s32 countdown[2];
    s16 counters[2];
    s16 savedByte1B[2];
    s16 savedByte1C[2];
};
typedef struct SavepointPlayerWork {
    u8 opaqueValuesBeforeFlags[0x10];
    s16 flags;
    u8 opaqueValuesBeforeVelocity[0x52];
    NJS_VECTOR velocity;
} SavepointPlayerWork;
typedef struct SavepointGlobalState {
    u8 opaqueValuesBeforeByte1B[0x1B];
    u8 byte1B;
    u8 byte1C;
    u8 byte1D;
    s8 byte1E;
    u8 opaqueValuesBeforeByte23[4];
    s8 byte23;
    u8 opaqueValuesBeforeCount6E[0x4A];
    s16 count6E;
    u8 opaqueValuesAfterCount6E[0x80];
} SavepointGlobalState;
typedef struct SavepointCounter {
    u8 opaqueValuesBeforeCount[0x10];
    s16 count;
} SavepointCounter;
typedef struct SavepointNumberDraw {
    u8 flags;
    u8 format;
    u16 unused02;
    s32 maximum;
    s32 number;
    NJS_POINT3 position;
    f32 scale;
    u32 color;
} SavepointNumberDraw;
extern NJS_CNK_MODEL SavepointBodyChunkModel;
extern NJS_CNK_MODEL SavepointPositiveYawChunkModel;
extern NJS_CNK_MODEL SavepointNegativeYawChunkModel;
extern NJS_CNK_OBJECT SavepointPositiveYawPositionObject;
extern NJS_CNK_OBJECT SavepointNegativeYawPositionObject;
extern ChunkMaterialAnimationGC savepointPositiveYawUvAnimationKeys;
extern ChunkMaterialAnimationGC savepointNegativeYawUvAnimationKeys;
extern CCL_INFO shared_chunk_model_and_texture_data_collision_shapes[1];
extern BOOL CCL_Init(SavepointTask *, CCL_INFO *, s32, u8);
#define SAVEPOINT_OBJECT_POSITION(object) ((object).pos)

extern SavepointWork *SavepointCurrentWork;
extern SavepointGlobalState sa2GameState;
extern taskwk *playertwp[];
extern SavepointPlayerWork *playerpwp[];
extern SavepointCounter *stageSavedState;
extern s32 CurrentCameraNumber;
extern s32 activeCameraViewCount;
extern s32 DisableObjectFog;
extern f32 SavepointTimeNumberScale;
extern f32 SavepointTimeSeparatorXStep;
extern f32 SavepointTimeSecondNumberXStep;
extern u32 SavepointTimeNumberColor;
extern NJS_TEXLIST savepoint_body_texture_list;

extern s32 CheckRangeOut(SavepointTask *);
extern void DeadOut(SavepointTask *);
extern SavepointTask *CreateChildTask(u16, SavepointCallback, SavepointTask *);
extern s32 GetStagePlayerCharacter(s32);
extern void SetNoRevive(SavepointTask *);
extern s32 CheckFlag0x40(SavepointTask *);
extern void SetFlag0x40(SavepointTask *);
extern void SaveRenderViewport(void);
extern void ResetRenderViewport(void);
extern void RestoreRenderViewport(void);
extern void njDisableFog(void);
extern void njEnableFog(void);
extern void gjSetFog(void);
extern void DrawStageNumber(const SavepointNumberDraw *);
extern void syFree(void *);
extern void *MAlloc(u32);
extern SavepointTask *CCL_IsHitPlayer(SavepointTask *);
extern s32 IsThisTaskPlayer(SavepointTask *);
extern void SetPlayerCheckpoint(s32, const NJS_POINT3 *, const Angle3 *, u8);
extern s32 SE_Call(s32, const void *, s32, s16);
extern void GetStageTimer(u8 *, u8 *, u8 *);
extern void SetRelLocal(s32, s32);
extern s16 GetRingNumber(s32);
extern void ItemMonitorGiveById(s32, s32);
extern void CCL_Entry(SavepointTask *);
extern f32 fabsf(f32);
extern s32 SubAngle(u32, u32);

void ObjectSavePoint(SavepointTask *);
void SavepointDrawTime(s32, s32, const NJS_POINT3 *);
void savepointExit(SavepointTask *);
void savepointDisplay_dely(SavepointTask *);
void savepointDisplay(SavepointTask *);
SavepointWork *allocSavePoint(void);
void dummyFunc(SavepointTask *);
void initCollidata(taskwk *);
void SavepointUpdateCollision(SavepointTask *, taskwk *);
void SavepointUpdateSpin(SavepointTask *, taskwk *);
void SavepointResetModelFrame(SavepointTask *, taskwk *);
void SavepointUpdateTimeDisplayCountdown(SavepointTask *, taskwk *);
f32 SavepointGetSignedPlayerSpeed(SavepointTask *, taskwk *, s32);

typedef char savepoint_work_size[sizeof(SavepointWork)==0x3C?1:-1];
typedef char savepoint_task_size[sizeof(SavepointTask)==0x50?1:-1];
typedef char savepoint_awp_offset[offsetof(SavepointTask,awp)==0x40?1:-1];
typedef char savepoint_player_velocity[offsetof(SavepointPlayerWork,velocity)==0x64?1:-1];
typedef char savepoint_state_counter[offsetof(SavepointGlobalState,count6E)==0x6E?1:-1];
typedef char savepoint_number_size[sizeof(SavepointNumberDraw)==0x20?1:-1];

u32 SavepointTimeNumberColor = ASSET_SavepointTimeNumberColor;

// TODO: The delayed display forms the countdown address in a different order.

void ObjectSavePoint(SavepointTask *tp)
{
    taskwk *twp = tp->twp;

    if (CheckRangeOut(tp) != 0) {
        return;
    }
    SavepointCurrentWork = (SavepointWork *)tp->awp->work.ptr[0];
    switch (twp->mode) {
    case 0:
        if (sa2GameState.byte23 == 3) {
            DeadOut(tp);
            return;
        }
        twp->mode = 1;
        tp->awp->work.ptr[0] = allocSavePoint();
        SavepointCurrentWork = (SavepointWork *)tp->awp->work.ptr[0];
        tp->dest = savepointExit;
        tp->disp = savepointDisplay;
        tp->disp_dely = savepointDisplay_dely;
        SavepointCurrentWork->left = CreateChildTask(2, dummyFunc, tp);
        SavepointCurrentWork->right = CreateChildTask(2, dummyFunc, tp);
        CCL_Init(tp, shared_chunk_model_and_texture_data_collision_shapes, 1, 4);
        initCollidata(twp);
        SavepointCurrentWork->angleX = 0x4000;
        SavepointCurrentWork->angleY = -0x4000;
        if ((u32)GetStagePlayerCharacter(0) <= 1U && sa2GameState.byte1E != 0) {
            twp->btimer = (u8)twp->ang.y;
        } else {
            twp->btimer = 0;
        }
        if (tp->ocp) {
            SetNoRevive(tp);
            if (CheckFlag0x40(tp)) {
                SavepointCurrentWork->angleX = 0;
                twp->mode = 3;
            }
        }
        break;
    case 1:
        SavepointUpdateCollision(tp, twp);
        break;
    case 2:
        SavepointUpdateCollision(tp, twp);
        SavepointUpdateSpin(tp, twp);
        SavepointResetModelFrame(tp, twp);
        SavepointUpdateTimeDisplayCountdown(tp, twp);
        break;
    case 3:
        SavepointCurrentWork->frame = 1.0f;
        SavepointUpdateCollision(tp, twp);
        SavepointUpdateTimeDisplayCountdown(tp, twp);
        break;
    case 4:
        break;
    case 5:
    default:
        DeadOut(tp);
        break;
    }
}

void SavepointDrawTime(s32 firstNumber, s32 secondNumber, const NJS_POINT3 *position)
{
    SavepointNumberDraw draw;

    draw.flags = 0x49;
    draw.format = 0;
    draw.unused02 = 0;
    draw.maximum = 99;
    draw.number = firstNumber;
    draw.position.x = position->x;
    draw.position.y = position->y;
    draw.position.z = 0.0f;
    draw.scale = SavepointTimeNumberScale;
    draw.color = SavepointTimeNumberColor;
    if (sa2GameState.byte1E != 0) {
        SaveRenderViewport();
        ResetRenderViewport();
    }
    njDisableFog();
    gjSetFog();
    DrawStageNumber(&draw);
    draw.position.x += SavepointTimeSeparatorXStep;
    draw.maximum = 0;
    draw.number = 0;
    draw.flags = 0x21;
    DrawStageNumber(&draw);
    draw.position.x += SavepointTimeSecondNumberXStep;
    draw.flags = 0x49;
    draw.maximum = 60;
    draw.number = secondNumber;
    DrawStageNumber(&draw);
    njEnableFog();
    gjSetFog();
    if (sa2GameState.byte1E != 0) {
        RestoreRenderViewport();
    }
}

void savepointExit(SavepointTask *tp)
{
    if (tp->awp->work.ptr[0]) {
        syFree(tp->awp->work.ptr[0]);
        tp->awp->work.ptr[0] = NULL;
    }
}

void savepointDisplay_dely(SavepointTask *tp)
{
    taskwk *twp = tp->twp;
    SavepointWork *record;
    s32 index;
    s32 count;
    u8 *cursorBytes;
    s32 *countdown;
    NJS_POINT3 position;
    if (sa2GameState.byte1E != 0)
        return;
    if (playertwp[1])
        return;
    record = SavepointCurrentWork;
    if (!record)
        return;
    if (twp->mode != 2 && twp->mode != 3)
        return;
    index = CurrentCameraNumber;
    cursorBytes = (u8 *)record + index * sizeof(*countdown);
    countdown = (s32 *)(cursorBytes += offsetof(SavepointWork, countdown));
    if (*countdown <= 0)
        return;
    count = activeCameraViewCount;
    if (count <= 0)
        return;
    position.x = (640.0f / count) * (1.0f + index) - 135.0f;
    position.y = 430.0f;
    position.z = 0.0f;
    /* The timer blinks during its first 120 frames, then stays visible. */
    switch ((300 - *countdown) / 10) {
    case 0:
    case 2:
    case 4:
    case 6:
    case 8:
    case 10:
    default:
        SavepointDrawTime(record->savedByte1B[index], record->savedByte1C[index], &position);
        break;
    case 1:
    case 3:
    case 5:
    case 7:
    case 9:
    case 11:
        break;
    }
}

void savepointDisplay(SavepointTask *tp)
{
    taskwk *twp = tp->twp;
    SavepointCurrentWork = (SavepointWork *)tp->awp->work.ptr[0];
    njPushMatrix(0);
    njTranslateV(0, &twp->pos);
    njRotateZ(0, twp->ang.z);
    njRotateX(0, twp->ang.x);
    njRotateY(0, twp->ang.y & 0xFF00);
    njSetTexture(&savepoint_body_texture_list);
    njCnkDrawDirectModel(&SavepointBodyChunkModel);
    if (DisableObjectFog) {
        njDisableFog();
        gjSetFog();
    }
    njPushMatrix(0);
    njTranslateV(0, &SAVEPOINT_OBJECT_POSITION(SavepointPositiveYawPositionObject));
    njRotateY(0, SavepointCurrentWork->angleY);
    njRotateX(0, SavepointCurrentWork->angleX);
    InterpolateChunkUVKeys(&SavepointPositiveYawChunkModel,
                           &savepointPositiveYawUvAnimationKeys,
                           SavepointCurrentWork->frame);
    njCnkDrawDirectModel(&SavepointPositiveYawChunkModel);
    njPopMatrix(1);
    njTranslateV(0, &SAVEPOINT_OBJECT_POSITION(SavepointNegativeYawPositionObject));
    njRotateY(0, (s32)(0u - (u32)SavepointCurrentWork->angleY));
    njRotateX(0, SavepointCurrentWork->angleX);
    InterpolateChunkUVKeys(&SavepointNegativeYawChunkModel,
                           &savepointNegativeYawUvAnimationKeys,
                           SavepointCurrentWork->frame);
    njCnkDrawDirectModel(&SavepointNegativeYawChunkModel);
    if (DisableObjectFog) {
        njEnableFog();
        gjSetFog();
    }
    njPopMatrix(1);
}

SavepointWork *allocSavePoint(void)
{
    SavepointWork *record = MAlloc(sizeof(SavepointWork));
    u8 *bytes = (u8 *)record;
    u32 i;
    for (i = 0; i < sizeof(SavepointWork); ++i)
        bytes[i] = 0;
    return record;
}

void dummyFunc(SavepointTask *tp)
{
}

static NJS_VECTOR vec[2] = {ASSET_vec};

void initCollidata(taskwk *twp)
{
    NJS_VECTOR rightOffset;
    NJS_VECTOR leftOffset;
    njPushMatrixEx();
    njUnitMatrix(0);
    njRotateZ(0, twp->ang.z);
    njRotateX(0, twp->ang.x);
    njRotateY(0, twp->ang.y & 0xFF00);
    njCalcVector(0, &vec[0], &leftOffset);
    njCalcVector(0, &vec[1], &rightOffset);
    njPopMatrixEx();
    SavepointCurrentWork->left->twp->pos.x += leftOffset.x;
    SavepointCurrentWork->left->twp->pos.y += leftOffset.y;
    SavepointCurrentWork->left->twp->pos.z += leftOffset.z;
    SavepointCurrentWork->right->twp->pos.x += rightOffset.x;
    SavepointCurrentWork->right->twp->pos.y += rightOffset.y;
    SavepointCurrentWork->right->twp->pos.z += rightOffset.z;
}

void SavepointUpdateCollision(SavepointTask *tp, taskwk *twp)
{
    SavepointTask *player;
    s32 index;
    s16 rings;
    u8 byte1B;
    u8 byte1C;
    u8 byte1D;
    SavepointCurrentWork->left->twp->ang.x =
        (s32)((u32)SavepointCurrentWork->angleX + (u32)twp->ang.x);
    SavepointCurrentWork->left->twp->ang.y =
        (s32)((u32)(twp->ang.y & 0xFF00) - (u32)SavepointCurrentWork->angleY);
    SavepointCurrentWork->left->twp->ang.z =
        (s32)((u32)SavepointCurrentWork->angleZ + (u32)twp->ang.z);
    SavepointCurrentWork->right->twp->ang.x =
        (s32)((u32)SavepointCurrentWork->angleX + (u32)twp->ang.x);
    SavepointCurrentWork->right->twp->ang.y =
        (s32)((u32)SavepointCurrentWork->angleY + (u32)(twp->ang.y & 0xFF00));
    SavepointCurrentWork->right->twp->ang.z =
        (s32)((u32)SavepointCurrentWork->angleZ + (u32)twp->ang.z);
    if (twp->mode == 1) {
        player = CCL_IsHitPlayer(tp);
        if (player && IsThisTaskPlayer(player) != -1 && !player->ptp) {
            index = IsThisTaskPlayer(player);
            twp->mode = 2;
            SavepointCurrentWork->velocityY =
                (s32)(182.04445f * (10.0f * SavepointGetSignedPlayerSpeed(tp, twp, index)));
            SavepointCurrentWork->countdown[index] = 300;
            SetPlayerCheckpoint(index, &playertwp[index]->pos, &playertwp[index]->ang, twp->btimer);
            SetFlag0x40(tp);
            SE_Call(0x1001, 0, 0, 0);
            GetStageTimer(&byte1B, &byte1C, &byte1D);
            SavepointCurrentWork->savedByte1B[index] = (s8)byte1B;
            SavepointCurrentWork->savedByte1C[index] = (s8)byte1C;
            SetRelLocal(index, 3);
            rings = GetRingNumber(index);
            if (rings >= 90) {
                if ((playerpwp[index]->flags & 1) || (playerpwp[index]->flags & 2))
                    ItemMonitorGiveById(index, 6);
                else
                    ItemMonitorGiveById(index, 3);
            } else if (rings >= 80)
                ItemMonitorGiveById(index, 8);
            else if (rings >= 60) {
                ItemMonitorGiveById(index, 1);
                sa2GameState.count6E += 20;
                stageSavedState->count += 20;
            } else if (rings >= 40) {
                ItemMonitorGiveById(index, 0);
                sa2GameState.count6E += 10;
                stageSavedState->count += 10;
            } else if (rings >= 20) {
                ItemMonitorGiveById(index, 2);
                sa2GameState.count6E += 5;
                stageSavedState->count += 5;
            }
        }
    }
    CCL_Entry(tp);
}

void SavepointUpdateSpin(SavepointTask *tp, taskwk *twp)
{
    struct {
        u16 x;
        u16 y;
    } angle;
    Angle3 velocity;
    NJS_POINT2 drive;
    NJS_VECTOR dampedVelocity;
    s32 yawSpeedAbs;
    s32 i;

    angle.x = (u16)SavepointCurrentWork->angleX;
    angle.y = (u16)SavepointCurrentWork->angleY;
    velocity.x = (s16)(u16)SavepointCurrentWork->velocityX;
    velocity.y = (u16)SavepointCurrentWork->velocityY;

    angle.x += velocity.x;
    angle.y += velocity.y;
    drive.y = (s16)velocity.y;
    dampedVelocity.y = 0.995f * drive.y;
    velocity.y = (s32)dampedVelocity.y;
    yawSpeedAbs = (s32)fabsf((s16)velocity.y);

    if ((s16)yawSpeedAbs < 3640) {
        s32 signedPitch = (s16)angle.x;
        s16 foldedPitch;

        if (signedPitch > 0x2000) {
            foldedPitch = 0x47D2 - signedPitch;
        } else {
            foldedPitch = angle.x;
        }
        drive.x = foldedPitch;
        dampedVelocity.x = (0.1f * drive.x) * (3640 - (s16)yawSpeedAbs) / 8192.0f;
        velocity.x = -(s32)dampedVelocity.x;
    }

    SavepointCurrentWork->angleX = (s16)angle.x;
    SavepointCurrentWork->angleY = (s16)angle.y;
    SavepointCurrentWork->velocityX = (s16)velocity.x;
    SavepointCurrentWork->velocityY = (s16)velocity.y;

    if ((s16)velocity.x == 0 && (s16)velocity.y == 0) {
        twp->mode = 3;
    } else {
        for (i = 0; i < 2; ++i) {
            if (SavepointCurrentWork->counters[i] < 3) {
                ++SavepointCurrentWork->counters[i];
            }
        }
    }
}

void SavepointResetModelFrame(SavepointTask *tp, taskwk *twp)
{
    SavepointCurrentWork->frame = 1.0f;
}

void SavepointUpdateTimeDisplayCountdown(SavepointTask *tp, taskwk *twp)
{
    s32 i;
    for (i = 0; i < 2; ++i)
        if (SavepointCurrentWork->countdown[i] > 0)
            --SavepointCurrentWork->countdown[i];
}

f32 SavepointGetSignedPlayerSpeed(SavepointTask *tp, taskwk *twp, s32 index)
{
    f32 speed = njScalor(&playerpwp[index]->velocity);
    s32 angle = SubAngle(0x4000u - (u32)playertwp[index]->ang.y, (u32)twp->ang.y & 0xFF00u);
    if ((s32)fabsf((f32)angle) > 0x4000)
        return -speed;
    return speed;
}

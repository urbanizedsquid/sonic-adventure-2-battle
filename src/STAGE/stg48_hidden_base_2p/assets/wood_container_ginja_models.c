#include "assets/stg48D/wood_container_ginja_models.inc"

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
#include "common/wood_container.h"

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX111(v0,v1,v2) v0,v1,v2

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[26];
    Uint32 end;
} CnkNormalStream26;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[22];
    Uint32 end;
} CnkNormalStream22;



char hidden_base_2p_wood_container_ginja_models_sikake_18_128e_name[15] __attribute__((aligned(4))) = "sikake_18_128e";

char hidden_base_2p_wood_container_ginja_models_sikake_19_128_name[14] __attribute__((aligned(4))) = "sikake_19_128";

NJS_TEXNAME hidden_base_2p_wood_container_ginja_models_01_texture_names[2] = {
#include "assets/stg48D/hidden_base_2p_wood_container_ginja_models_01_texture_names.inc"
    { hidden_base_2p_wood_container_ginja_models_01_texture_names_fields_0(hidden_base_2p_wood_container_ginja_models_sikake_18_128e_name) },
    { hidden_base_2p_wood_container_ginja_models_01_texture_names_fields_1(hidden_base_2p_wood_container_ginja_models_sikake_19_128_name) },
};

NJS_TEXLIST hidden_base_2p_wood_container_ginja_models_texture_list_01 = {
#include "assets/stg48D/hidden_base_2p_wood_container_ginja_models_texture_list_01.inc"
    hidden_base_2p_wood_container_ginja_models_texture_list_01_fields_0(hidden_base_2p_wood_container_ginja_models_01_texture_names)
};

NJS_POINT3 hidden_base_2p_wood_container_ginja_models_01_vertex_arrays_positions[8] = {
ASSET_hidden_base_2p_wood_container_ginja_models_01_vertex_arrays_positions
};

NJS_VECTOR hidden_base_2p_wood_container_ginja_models_01_vertex_arrays_normals_01[8] = {
ASSET_hidden_base_2p_wood_container_ginja_models_01_vertex_arrays_normals_01
};

NJS_TEX hidden_base_2p_wood_container_ginja_models_01_vertex_arrays_uvs_02[20] = {
ASSET_hidden_base_2p_wood_container_ginja_models_01_vertex_arrays_uvs_02
};

GJS_ARRAY hidden_base_2p_wood_container_ginja_models_01_vertex_arrays[4] = {
#include "assets/stg48D/hidden_base_2p_wood_container_ginja_models_01_vertex_arrays.inc"
    { hidden_base_2p_wood_container_ginja_models_01_vertex_arrays_fields_0(hidden_base_2p_wood_container_ginja_models_01_vertex_arrays_positions) },
    { hidden_base_2p_wood_container_ginja_models_01_vertex_arrays_fields_1(hidden_base_2p_wood_container_ginja_models_01_vertex_arrays_normals_01) },
    { hidden_base_2p_wood_container_ginja_models_01_vertex_arrays_fields_2(hidden_base_2p_wood_container_ginja_models_01_vertex_arrays_uvs_02) },
    { hidden_base_2p_wood_container_ginja_models_01_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL hidden_base_2p_wood_container_ginja_models_01_opaque_mesh_sets_mesh_materials[10] = {
ASSET_hidden_base_2p_wood_container_ginja_models_01_opaque_mesh_sets_mesh_materials
};

GJS_MATERIAL hidden_base_2p_wood_container_ginja_models_01_opaque_mesh_sets_mesh_materials_01[1] = {
ASSET_hidden_base_2p_wood_container_ginja_models_01_opaque_mesh_sets_mesh_materials_01
};

Uint8 hidden_base_2p_wood_container_ginja_models_01_opaque_mesh_sets_display_list[32] __attribute__((aligned(32))) = {
ASSET_hidden_base_2p_wood_container_ginja_models_01_opaque_mesh_sets_display_list
};

Uint8 hidden_base_2p_wood_container_ginja_models_01_opaque_mesh_sets_display_list_01[96] __attribute__((aligned(32))) = {
ASSET_hidden_base_2p_wood_container_ginja_models_01_opaque_mesh_sets_display_list_01
};

GJS_MESHSET hidden_base_2p_wood_container_ginja_models_01_opaque_mesh_sets[2] = {
#include "assets/stg48D/hidden/base_2p_wood_container_ginja_models_01_opaque_mesh_sets.inc"
    { base_2p_wood_container_ginja_models_01_opaque_mesh_sets_fields_0(hidden_base_2p_wood_container_ginja_models_01_opaque_mesh_sets_mesh_materials, hidden_base_2p_wood_container_ginja_models_01_opaque_mesh_sets_display_list) },
    { base_2p_wood_container_ginja_models_01_opaque_mesh_sets_fields_1(hidden_base_2p_wood_container_ginja_models_01_opaque_mesh_sets_mesh_materials_01, hidden_base_2p_wood_container_ginja_models_01_opaque_mesh_sets_display_list_01) },
};

GJS_MODEL hidden_base_2p_wood_container_ginja_models_model_01 = {
#include "assets/stg48D/hidden_base_2p_wood_container_ginja_models_model_01.inc"
    hidden_base_2p_wood_container_ginja_models_model_01_fields_0(hidden_base_2p_wood_container_ginja_models_01_vertex_arrays, NULL, hidden_base_2p_wood_container_ginja_models_01_opaque_mesh_sets, NULL)
};

NJS_TEXNAME hidden_base_2p_wood_container_ginja_models_02_texture_names[1] = {
#include "assets/stg48D/hidden_base_2p_wood_container_ginja_models_02_texture_names.inc"
    { hidden_base_2p_wood_container_ginja_models_02_texture_names_fields_0(hidden_base_2p_wood_container_ginja_models_sikake_18_128e_name) },
};

NJS_TEXLIST hidden_base_2p_wood_container_ginja_models_texture_list_02 = {
#include "assets/stg48D/hidden_base_2p_wood_container_ginja_models_texture_list_02.inc"
    hidden_base_2p_wood_container_ginja_models_texture_list_02_fields_0(hidden_base_2p_wood_container_ginja_models_02_texture_names)
};

Sint16 hidden_base_2p_wood_container_ginja_models_polygons_01[216] = {
ASSET_hidden_base_2p_wood_container_ginja_models_polygons_01
};

CnkNormalStream26 hidden_base_2p_wood_container_ginja_models_02_vertices = {
ASSET_hidden_base_2p_wood_container_ginja_models_02_vertices
};

NJS_CNK_MODEL hidden_base_2p_wood_container_ginja_models_model_02 = {
#include "assets/stg48D/hidden_base_2p_wood_container_ginja_models_model_02.inc"
    hidden_base_2p_wood_container_ginja_models_model_02_fields_0((Sint32*)&hidden_base_2p_wood_container_ginja_models_02_vertices, hidden_base_2p_wood_container_ginja_models_polygons_01)
};

NJS_TEXNAME hidden_base_2p_wood_container_ginja_models_03_texture_names[1] = {
#include "assets/stg48D/hidden_base_2p_wood_container_ginja_models_03_texture_names.inc"
    { hidden_base_2p_wood_container_ginja_models_03_texture_names_fields_0(hidden_base_2p_wood_container_ginja_models_sikake_18_128e_name) },
};

NJS_TEXLIST hidden_base_2p_wood_container_ginja_models_texture_list_03 = {
#include "assets/stg48D/hidden_base_2p_wood_container_ginja_models_texture_list_03.inc"
    hidden_base_2p_wood_container_ginja_models_texture_list_03_fields_0(hidden_base_2p_wood_container_ginja_models_03_texture_names)
};

Sint16 hidden_base_2p_wood_container_ginja_models_polygons_02[132] = {
ASSET_hidden_base_2p_wood_container_ginja_models_polygons_02
};

CnkNormalStream16 hidden_base_2p_wood_container_ginja_models_03_vertices = {
ASSET_hidden_base_2p_wood_container_ginja_models_03_vertices
};

NJS_CNK_MODEL hidden_base_2p_wood_container_ginja_models_model_03 = {
#include "assets/stg48D/hidden_base_2p_wood_container_ginja_models_model_03.inc"
    hidden_base_2p_wood_container_ginja_models_model_03_fields_0((Sint32*)&hidden_base_2p_wood_container_ginja_models_03_vertices, hidden_base_2p_wood_container_ginja_models_polygons_02)
};

NJS_TEXNAME hidden_base_2p_wood_container_ginja_models_04_texture_names[1] = {
#include "assets/stg48D/hidden_base_2p_wood_container_ginja_models_04_texture_names.inc"
    { hidden_base_2p_wood_container_ginja_models_04_texture_names_fields_0(hidden_base_2p_wood_container_ginja_models_sikake_18_128e_name) },
};

NJS_TEXLIST hidden_base_2p_wood_container_ginja_models_texture_list_04 = {
#include "assets/stg48D/hidden_base_2p_wood_container_ginja_models_texture_list_04.inc"
    hidden_base_2p_wood_container_ginja_models_texture_list_04_fields_0(hidden_base_2p_wood_container_ginja_models_04_texture_names)
};

Sint16 hidden_base_2p_wood_container_ginja_models_polygons_03[198] = {
ASSET_hidden_base_2p_wood_container_ginja_models_polygons_03
};

CnkNormalStream22 hidden_base_2p_wood_container_ginja_models_04_vertices = {
ASSET_hidden_base_2p_wood_container_ginja_models_04_vertices
};

NJS_CNK_MODEL hidden_base_2p_wood_container_ginja_models_model_04 = {
#include "assets/stg48D/hidden_base_2p_wood_container_ginja_models_model_04.inc"
    hidden_base_2p_wood_container_ginja_models_model_04_fields_0((Sint32*)&hidden_base_2p_wood_container_ginja_models_04_vertices, hidden_base_2p_wood_container_ginja_models_polygons_03)
};

NJS_TEXLIST *hidden_base_2p_wood_container_ginja_models_texture_list_table[5] = {
    &hidden_base_2p_wood_container_ginja_models_texture_list_01, &hidden_base_2p_wood_container_ginja_models_texture_list_02, &hidden_base_2p_wood_container_ginja_models_texture_list_03, &hidden_base_2p_wood_container_ginja_models_texture_list_04, NULL,
};

WoodFragmentSpec hidden_base_2p_wood_container_ginja_models_wood_fragment_spec_values[3] = {
    { &hidden_base_2p_wood_container_ginja_models_texture_list_02, &hidden_base_2p_wood_container_ginja_models_model_02, 16 },
    { &hidden_base_2p_wood_container_ginja_models_texture_list_03, &hidden_base_2p_wood_container_ginja_models_model_03, 4 },
    { &hidden_base_2p_wood_container_ginja_models_texture_list_04, &hidden_base_2p_wood_container_ginja_models_model_04, 4 },
};

CCL_INFO hidden_base_2p_wood_container_ginja_models_collision_shapes[1] = {
ASSET_hidden_base_2p_wood_container_ginja_models_collision_shapes
};

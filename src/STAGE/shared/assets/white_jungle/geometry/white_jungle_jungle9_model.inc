#include "assets/stg04D/jungle9_model_materials.inc"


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

extern char shared_jungle9_model_jungle128_9_text[12];
extern char shared_jungle9_model_jungle64_1_text[11];
extern NJS_TEXNAME shared_jungle9_model_texture_names[2];
extern NJS_TEXLIST white_jungle_jungle9_model_texture_list;
extern NJS_POINT3 shared_jungle9_model_points[42];
extern Uint32 shared_jungle9_model_unsigned_words[42];
extern NJS_TEX shared_jungle9_model_texture_coords[64];
extern GJS_ARRAY shared_jungle9_model_vertex_arrays[4];
extern GJS_MATERIAL shared_jungle9_model_ginja_materials[10];
extern GJS_MATERIAL shared_jungle9_model_ginja_materials_1[1];
extern Uint8 shared_jungle9_model_bytes_1[128];
extern Uint8 shared_jungle9_model_bytes_2[128];
extern GJS_MESHSET shared_jungle9_model_mesh_sets_1[2];
extern GJS_MATERIAL shared_jungle9_model_ginja_materials_2[10];
extern Uint8 shared_jungle9_model_bytes_3[64];
extern GJS_MESHSET shared_jungle9_model_mesh_sets_2[1];
extern GJS_MODEL white_jungle_jungle9_model_geometry_model;

char shared_jungle9_model_jungle128_9_text[12] __attribute__((aligned(4))) = "jungle128_9";

char shared_jungle9_model_jungle64_1_text[11] __attribute__((aligned(4))) = "jungle64_1";

NJS_TEXNAME shared_jungle9_model_texture_names[2] = { { shared_jungle9_model_jungle128_9_text, 0x0u, 0x0u }, { shared_jungle9_model_jungle64_1_text, 0x0u, 0x0u } };

NJS_TEXLIST white_jungle_jungle9_model_texture_list = { shared_jungle9_model_texture_names, 2 };

NJS_POINT3 shared_jungle9_model_points[42] = {
ASSET_shared_jungle9_model_points
};

Uint32 shared_jungle9_model_unsigned_words[42] = {
ASSET_shared_jungle9_model_unsigned_words
};

NJS_TEX shared_jungle9_model_texture_coords[64] = {
ASSET_shared_jungle9_model_texture_coords
};

GJS_ARRAY shared_jungle9_model_vertex_arrays[4] = {
#include "assets/stg04D/shared_jungle9_model_vertex_arrays.inc"
    { shared_jungle9_model_vertex_arrays_fields_0(shared_jungle9_model_points) },
    { shared_jungle9_model_vertex_arrays_fields_1(shared_jungle9_model_unsigned_words) },
    { shared_jungle9_model_vertex_arrays_fields_2(shared_jungle9_model_texture_coords) },
    { shared_jungle9_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL shared_jungle9_model_ginja_materials[10] = {
ASSET_shared_jungle9_model_ginja_materials
};

GJS_MATERIAL shared_jungle9_model_ginja_materials_1[1] = {
ASSET_shared_jungle9_model_ginja_materials_1
};

Uint8 shared_jungle9_model_bytes_1[128] __attribute__((aligned(32))) = {
ASSET_shared_jungle9_model_bytes_1
};

Uint8 shared_jungle9_model_bytes_2[128] __attribute__((aligned(32))) = {
ASSET_shared_jungle9_model_bytes_2
};

GJS_MESHSET shared_jungle9_model_mesh_sets_1[2] = {
#include "assets/stg04D/shared_jungle9_model_mesh_sets_1.inc"
    { shared_jungle9_model_mesh_sets_1_fields_0(shared_jungle9_model_ginja_materials, shared_jungle9_model_bytes_1) },
    { shared_jungle9_model_mesh_sets_1_fields_1(shared_jungle9_model_ginja_materials_1, shared_jungle9_model_bytes_2) },
};

GJS_MATERIAL shared_jungle9_model_ginja_materials_2[10] = {
ASSET_shared_jungle9_model_ginja_materials_2
};

Uint8 shared_jungle9_model_bytes_3[64] __attribute__((aligned(32))) = {
ASSET_shared_jungle9_model_bytes_3
};

GJS_MESHSET shared_jungle9_model_mesh_sets_2[1] = {
#include "assets/stg04D/shared_jungle9_model_mesh_sets_2.inc"
    { shared_jungle9_model_mesh_sets_2_fields_0(shared_jungle9_model_ginja_materials_2, shared_jungle9_model_bytes_3) },
};

GJS_MODEL white_jungle_jungle9_model_geometry_model = {
#include "assets/stg04D/white_jungle_jungle9_model_geometry_model.inc"
    white_jungle_jungle9_model_geometry_model_fields_0(shared_jungle9_model_vertex_arrays, NULL, shared_jungle9_model_mesh_sets_1, shared_jungle9_model_mesh_sets_2)
};

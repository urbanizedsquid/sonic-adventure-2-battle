#include "assets/stg59D/sikake_46_47_models_materials.inc"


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

extern char shared_sikake_46_47_models_sikake_46_128e_texture_name[15];
extern char shared_sikake_46_47_models_sikake_47_128e_texture_name[15];
extern NJS_TEXNAME shared_sikake_46_47_models_texture_names_copy[2];
extern NJS_TEXLIST shared_sikake_46_47_texture_list;
extern NJS_POINT3 shared_sikake_46_47_models_points[8];
extern NJS_VECTOR shared_sikake_46_47_models_vectors[8];
extern NJS_TEX shared_sikake_46_47_models_texture_coords[20];
extern GJS_ARRAY shared_sikake_46_47_models_vertex_arrays_copy[4];
extern GJS_MATERIAL shared_sikake_46_47_models_ginja_materials_1[10];
extern GJS_MATERIAL shared_sikake_46_47_models_ginja_materials_2[1];
extern Uint8 shared_sikake_46_47_models_bytes_1[32];
extern Uint8 shared_sikake_46_47_models_bytes_2[96];
extern GJS_MESHSET shared_sikake_46_47_models_mesh_sets_copy[2];
extern GJS_MODEL shared_sikake_46_47_models_ginja_models_copy;

#ifndef SIKAKE_46_47_TEXTURES_EXTERNAL
char shared_sikake_46_47_models_sikake_46_128e_texture_name[15] __attribute__((aligned(4))) = "sikake_46_128e";

char shared_sikake_46_47_models_sikake_47_128e_texture_name[15] __attribute__((aligned(4))) = "sikake_47_128e";

NJS_TEXNAME shared_sikake_46_47_models_texture_names_copy[2] = { { shared_sikake_46_47_models_sikake_46_128e_texture_name, 0x0u, 0x0u }, { shared_sikake_46_47_models_sikake_47_128e_texture_name, 0x0u, 0x0u } };

NJS_TEXLIST shared_sikake_46_47_texture_list = { shared_sikake_46_47_models_texture_names_copy, 2 };
#endif

NJS_POINT3 shared_sikake_46_47_models_points[8] = {
ASSET_shared_sikake_46_47_models_points
};

NJS_VECTOR shared_sikake_46_47_models_vectors[8] = {
ASSET_shared_sikake_46_47_models_vectors
};

NJS_TEX shared_sikake_46_47_models_texture_coords[20] = {
ASSET_shared_sikake_46_47_models_texture_coords
};

GJS_ARRAY shared_sikake_46_47_models_vertex_arrays_copy[4] = {
#include "assets/stg59D/shared_sikake_46_47_models_vertex_arrays_copy.inc"
    { shared_sikake_46_47_models_vertex_arrays_copy_fields_0(shared_sikake_46_47_models_points) },
    { shared_sikake_46_47_models_vertex_arrays_copy_fields_1(shared_sikake_46_47_models_vectors) },
    { shared_sikake_46_47_models_vertex_arrays_copy_fields_2(shared_sikake_46_47_models_texture_coords) },
    { shared_sikake_46_47_models_vertex_arrays_copy_fields_3(NULL) },
};

GJS_MATERIAL shared_sikake_46_47_models_ginja_materials_1[10] = {
ASSET_shared_sikake_46_47_models_ginja_materials_1
};

GJS_MATERIAL shared_sikake_46_47_models_ginja_materials_2[1] = {
ASSET_shared_sikake_46_47_models_ginja_materials_2
};

Uint8 shared_sikake_46_47_models_bytes_1[32] __attribute__((aligned(32))) = {
ASSET_shared_sikake_46_47_models_bytes_1
};

Uint8 shared_sikake_46_47_models_bytes_2[96] __attribute__((aligned(32))) = {
ASSET_shared_sikake_46_47_models_bytes_2
};

GJS_MESHSET shared_sikake_46_47_models_mesh_sets_copy[2] = {
#include "assets/stg59D/shared_sikake_46_47_models_mesh_sets_copy.inc"
    { shared_sikake_46_47_models_mesh_sets_copy_fields_0(shared_sikake_46_47_models_ginja_materials_1, shared_sikake_46_47_models_bytes_1) },
    { shared_sikake_46_47_models_mesh_sets_copy_fields_1(shared_sikake_46_47_models_ginja_materials_2, shared_sikake_46_47_models_bytes_2) },
};

GJS_MODEL shared_sikake_46_47_models_ginja_models_copy = {
#include "assets/stg59D/shared_sikake_46_47_models_ginja_models_copy.inc"
    shared_sikake_46_47_models_ginja_models_copy_fields_0(shared_sikake_46_47_models_vertex_arrays_copy, NULL, shared_sikake_46_47_models_mesh_sets_copy, NULL)
};

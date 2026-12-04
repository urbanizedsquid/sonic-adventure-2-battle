#include "assets/stg57D/kdasiba_model_and_tex.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

#include <OBJECT/chunk_geometry.h>

extern char metalharbor_2p_sikake_31_32_models_text[13];
extern char metalharbor_2p_sikake_31_32_models_text_2[14];
extern char metalharbor_2p_sikake_31_32_models_text_3[13];
extern NJS_POINT3 shared_sikake_31_32_models_points[16];
extern NJS_VECTOR shared_sikake_31_32_models_vectors[16];
extern NJS_TEX shared_sikake_31_32_models_texture_coords[40];
extern GJS_ARRAY shared_sikake_31_32_models_vertex_arrays[4];
extern GJS_MATERIAL shared_sikake_31_32_models_ginja_materials_1[10];
extern GJS_MATERIAL shared_sikake_31_32_models_ginja_materials_2[1];
extern GJS_MATERIAL shared_sikake_31_32_models_ginja_materials[1];
extern Uint8 shared_sikake_31_32_models_bytes_1[64];
extern Uint8 shared_sikake_31_32_models_bytes_2[64];
extern Uint8 shared_sikake_31_32_models_bytes_3[96];
extern GJS_MESHSET shared_sikake_31_32_models_mesh_sets[3];
extern GJS_MODEL KDasibaModel;
extern NJS_TEXNAME shared_sikake_31_32_models_texture_names[3];
extern NJS_TEXLIST KDasibaTextures;

char metalharbor_2p_sikake_31_32_models_text[13] __attribute__((aligned(4))) = "sikake_22_64";

char metalharbor_2p_sikake_31_32_models_text_2[14] __attribute__((aligned(4))) = "sikake_31_128";

char metalharbor_2p_sikake_31_32_models_text_3[13] __attribute__((aligned(4))) = "sikake_32_64";

NJS_POINT3 shared_sikake_31_32_models_points[16] = {
ASSET_shared_sikake_31_32_models_points
};

NJS_VECTOR shared_sikake_31_32_models_vectors[16] = {
ASSET_shared_sikake_31_32_models_vectors
};

NJS_TEX shared_sikake_31_32_models_texture_coords[40] = {
ASSET_shared_sikake_31_32_models_texture_coords
};

GJS_ARRAY shared_sikake_31_32_models_vertex_arrays[4] = {
#include "assets/stg05D/shared_sikake_31_32_models_vertex_arrays.inc"
    { shared_sikake_31_32_models_vertex_arrays_fields_0(shared_sikake_31_32_models_points) },
    { shared_sikake_31_32_models_vertex_arrays_fields_1(shared_sikake_31_32_models_vectors) },
    { shared_sikake_31_32_models_vertex_arrays_fields_2(shared_sikake_31_32_models_texture_coords) },
    { shared_sikake_31_32_models_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL shared_sikake_31_32_models_ginja_materials_1[10] = {
ASSET_shared_sikake_31_32_models_ginja_materials_1
};

GJS_MATERIAL shared_sikake_31_32_models_ginja_materials_2[1] = {
ASSET_shared_sikake_31_32_models_ginja_materials_2
};

GJS_MATERIAL shared_sikake_31_32_models_ginja_materials[1] = {
ASSET_shared_sikake_31_32_models_ginja_materials
};

Uint8 shared_sikake_31_32_models_bytes_1[64] __attribute__((aligned(32))) = {
ASSET_shared_sikake_31_32_models_bytes_1
};

Uint8 shared_sikake_31_32_models_bytes_2[64] __attribute__((aligned(32))) = {
ASSET_shared_sikake_31_32_models_bytes_2
};

Uint8 shared_sikake_31_32_models_bytes_3[96] __attribute__((aligned(32))) = {
ASSET_shared_sikake_31_32_models_bytes_3
};

GJS_MESHSET shared_sikake_31_32_models_mesh_sets[3] = {
#include "assets/stg05D/shared_sikake_31_32_models_mesh_sets.inc"
    { shared_sikake_31_32_models_mesh_sets_fields_0(shared_sikake_31_32_models_ginja_materials_1, shared_sikake_31_32_models_bytes_1) },
    { shared_sikake_31_32_models_mesh_sets_fields_1(shared_sikake_31_32_models_ginja_materials_2, shared_sikake_31_32_models_bytes_2) },
    { shared_sikake_31_32_models_mesh_sets_fields_2(shared_sikake_31_32_models_ginja_materials, shared_sikake_31_32_models_bytes_3) },
};

GJS_MODEL KDasibaModel = {
#include "assets/stg05D/KDasibaModel.inc"
    KDasibaModel_fields_0(shared_sikake_31_32_models_vertex_arrays, NULL, shared_sikake_31_32_models_mesh_sets, NULL)
};

NJS_TEXNAME shared_sikake_31_32_models_texture_names[3] = {
#include "assets/stg05D/shared_sikake_31_32_models_texture_names.inc"
    { shared_sikake_31_32_models_texture_names_fields_0(metalharbor_2p_sikake_31_32_models_text) },
    { shared_sikake_31_32_models_texture_names_fields_1(metalharbor_2p_sikake_31_32_models_text_2) },
    { shared_sikake_31_32_models_texture_names_fields_2(metalharbor_2p_sikake_31_32_models_text_3) },
};

NJS_TEXLIST KDasibaTextures = {
#include "assets/stg05D/KDasibaTextures.inc"
    KDasibaTextures_fields_0(shared_sikake_31_32_models_texture_names)
};

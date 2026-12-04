#define VERTEX_DATA_ALIGNMENT 32

#include "assets/stg17D/vertex_models.inc"
#include "assets/stg23D/vertex_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
extern char shared_vertex_models_sikake_22_64_texture_name[13];
extern char shared_vertex_models_sikake_26_64_texture_name[13];
extern char shared_vertex_models_sikake_27_64_texture_name[13];
extern char shared_vertex_models_sikake_28_64_texture_name[13];
extern NJS_TEXNAME shared_vertex_models_texture_names_copy[4];
extern NJS_TEXLIST InteractionGCTextures;
extern NJS_POINT3 shared_vertex_models_points_copy[128];
extern NJS_VECTOR shared_vertex_models_vectors_copy[128];
extern NJS_TEX shared_vertex_models_texcoords_copy[268];
extern GJS_ARRAY shared_vertex_models_vertex_arrays_bank[4];
extern GJS_MATERIAL shared_vertex_models_ginja_materials_bank_1[10];
extern GJS_MATERIAL shared_vertex_models_ginja_materials_bank_2[1];
extern GJS_MATERIAL shared_vertex_models_ginja_materials_bank_3[1];
extern GJS_MATERIAL shared_vertex_models_ginja_materials_bank_4[2];
extern GJS_MATERIAL shared_vertex_models_ginja_materials_bank_5[1];

#ifndef VERTEX_DATA_ALIGNMENT
#define VERTEX_DATA_ALIGNMENT 4
#endif
char shared_vertex_models_sikake_22_64_texture_name[13] __attribute__((aligned(VERTEX_DATA_ALIGNMENT))) = "sikake_22_64";

char shared_vertex_models_sikake_26_64_texture_name[13] __attribute__((aligned(4))) = "sikake_26_64";

char shared_vertex_models_sikake_27_64_texture_name[13] __attribute__((aligned(4))) = "sikake_27_64";

char shared_vertex_models_sikake_28_64_texture_name[13] __attribute__((aligned(4))) = "sikake_28_64";

NJS_TEXNAME shared_vertex_models_texture_names_copy[4] = { { shared_vertex_models_sikake_22_64_texture_name, 0x0u, 0x0u }, { shared_vertex_models_sikake_26_64_texture_name, 0x0u, 0x0u }, { shared_vertex_models_sikake_27_64_texture_name, 0x0u, 0x0u }, { shared_vertex_models_sikake_28_64_texture_name, 0x0u, 0x0u } };

NJS_TEXLIST InteractionGCTextures = { shared_vertex_models_texture_names_copy, 4 };

NJS_POINT3 shared_vertex_models_points_copy[128] = {
ASSET_shared_vertex_models_points_copy
};

NJS_VECTOR shared_vertex_models_vectors_copy[128] = {
ASSET_shared_vertex_models_vectors_copy
};

NJS_TEX shared_vertex_models_texcoords_copy[268] = {
ASSET_shared_vertex_models_texcoords_copy
};

GJS_ARRAY shared_vertex_models_vertex_arrays_bank[4] = {
#include "assets/stg12D/shared_vertex_models_vertex_arrays_bank.inc"
    { shared_vertex_models_vertex_arrays_bank_fields_0(shared_vertex_models_points_copy) },
    { shared_vertex_models_vertex_arrays_bank_fields_1(shared_vertex_models_vectors_copy) },
    { shared_vertex_models_vertex_arrays_bank_fields_2(shared_vertex_models_texcoords_copy) },
    { shared_vertex_models_vertex_arrays_bank_fields_3(NULL) },
};

GJS_MATERIAL shared_vertex_models_ginja_materials_bank_1[10] = {
ASSET_shared_vertex_models_ginja_materials_bank_1
};

GJS_MATERIAL shared_vertex_models_ginja_materials_bank_2[1] = {
ASSET_shared_vertex_models_ginja_materials_bank_2
};

GJS_MATERIAL shared_vertex_models_ginja_materials_bank_3[1] = {
ASSET_shared_vertex_models_ginja_materials_bank_3
};

GJS_MATERIAL shared_vertex_models_ginja_materials_bank_4[2] = {
ASSET_shared_vertex_models_ginja_materials_bank_4
};

GJS_MATERIAL shared_vertex_models_ginja_materials_bank_5[1] = {
ASSET_shared_vertex_models_ginja_materials_bank_5
};

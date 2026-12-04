#include "assets/stg41D/kdasiba_ginja_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"

/* KDasiba Ginja models and texture registration. */

size_assert(GJS_MODEL, 36);

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255

char wild_canyon_2p_kdasiba_ginja_models_sikake_22_64_name[13] __attribute__((aligned(4))) = "sikake_22_64";

char wild_canyon_2p_kdasiba_ginja_models_sikake_31_128_name[14] __attribute__((aligned(4))) = "sikake_31_128";

char wild_canyon_2p_kdasiba_ginja_models_sikake_32_64_name[13] __attribute__((aligned(4))) = "sikake_32_64";

NJS_POINT3 wild_canyon_2p_kdasiba_ginja_models_positions[16] = {
ASSET_wild_canyon_2p_kdasiba_ginja_models_positions
};

NJS_VECTOR wild_canyon_2p_kdasiba_ginja_models_vectors[16] = {
ASSET_wild_canyon_2p_kdasiba_ginja_models_vectors
};

NJS_TEX wild_canyon_2p_kdasiba_ginja_models_uvs[40] = {
ASSET_wild_canyon_2p_kdasiba_ginja_models_uvs
};

GJS_ARRAY wild_canyon_2p_kdasiba_ginja_models_vertex_arrays[4] = {
#include "assets/stg41D/wild_canyon_2p_kdasiba_ginja_models_vertex_arrays.inc"
    { wild_canyon_2p_kdasiba_ginja_models_vertex_arrays_fields_0(wild_canyon_2p_kdasiba_ginja_models_positions) },
    { wild_canyon_2p_kdasiba_ginja_models_vertex_arrays_fields_1(wild_canyon_2p_kdasiba_ginja_models_vectors) },
    { wild_canyon_2p_kdasiba_ginja_models_vertex_arrays_fields_2(wild_canyon_2p_kdasiba_ginja_models_uvs) },
    { wild_canyon_2p_kdasiba_ginja_models_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL wild_canyon_2p_kdasiba_ginja_models_materials_01[10] = {
ASSET_wild_canyon_2p_kdasiba_ginja_models_materials_01
};

GJS_MATERIAL wild_canyon_2p_kdasiba_ginja_models_materials_02[1] = {
ASSET_wild_canyon_2p_kdasiba_ginja_models_materials_02
};

GJS_MATERIAL wild_canyon_2p_kdasiba_ginja_models_materials_03[1] = {
ASSET_wild_canyon_2p_kdasiba_ginja_models_materials_03
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 wild_canyon_2p_kdasiba_ginja_models_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_kdasiba_ginja_models_mesh_sets_display_list
};

Uint8 wild_canyon_2p_kdasiba_ginja_models_mesh_sets_display_list_01[64] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_kdasiba_ginja_models_mesh_sets_display_list_01
};

Uint8 wild_canyon_2p_kdasiba_ginja_models_mesh_sets_display_list_02[96] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_kdasiba_ginja_models_mesh_sets_display_list_02
};

GJS_MESHSET wild_canyon_2p_kdasiba_ginja_models_mesh_sets[3] = {
#include "assets/stg41D/wild_canyon_2p_kdasiba_ginja_models_mesh_sets.inc"
    { wild_canyon_2p_kdasiba_ginja_models_mesh_sets_fields_0(wild_canyon_2p_kdasiba_ginja_models_materials_01, wild_canyon_2p_kdasiba_ginja_models_mesh_sets_display_list) },
    { wild_canyon_2p_kdasiba_ginja_models_mesh_sets_fields_1(wild_canyon_2p_kdasiba_ginja_models_materials_02, wild_canyon_2p_kdasiba_ginja_models_mesh_sets_display_list_01) },
    { wild_canyon_2p_kdasiba_ginja_models_mesh_sets_fields_2(wild_canyon_2p_kdasiba_ginja_models_materials_03, wild_canyon_2p_kdasiba_ginja_models_mesh_sets_display_list_02) },
};

GJS_MODEL KDasibaModel = {
#include "assets/stg41D/KDasibaModel.inc"
    KDasibaModel_fields_0(wild_canyon_2p_kdasiba_ginja_models_vertex_arrays, NULL, wild_canyon_2p_kdasiba_ginja_models_mesh_sets, NULL)
};

NJS_TEXNAME wild_canyon_2p_kdasiba_ginja_models_texture_names[3] = {
#include "assets/stg41D/wild_canyon_2p_kdasiba_ginja_models_texture_names.inc"
    { wild_canyon_2p_kdasiba_ginja_models_texture_names_fields_0(wild_canyon_2p_kdasiba_ginja_models_sikake_22_64_name) },
    { wild_canyon_2p_kdasiba_ginja_models_texture_names_fields_1(wild_canyon_2p_kdasiba_ginja_models_sikake_31_128_name) },
    { wild_canyon_2p_kdasiba_ginja_models_texture_names_fields_2(wild_canyon_2p_kdasiba_ginja_models_sikake_32_64_name) },
};

NJS_TEXLIST KDasibaTextures = {
#include "assets/stg41D/KDasibaTextures.inc"
    KDasibaTextures_fields_0(wild_canyon_2p_kdasiba_ginja_models_texture_names)
};

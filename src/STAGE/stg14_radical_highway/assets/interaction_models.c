#include "assets/stg14D/interaction_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"

/* GX primitive headers store the opcode followed by a big-endian vertex count. */
#define GX_PRIMITIVE(command, count) (command), ((count) >> 8) & 0xFF, (count) & 0xFF
#define GX_INDEX8_UV8(position, normal, uv) (position), (normal), (uv)
#define GX_INDEX8_UV16(position, normal, uv) (position), (normal), ((uv) >> 8) & 0xFF, (uv) & 0xFF

extern char shared_interaction_models_sikake_22_64_text[13];
extern char shared_interaction_models_sikake_26_64_text[13];
extern char shared_interaction_models_sikake_27_64_text[13];
extern char shared_interaction_models_sikake_28_64_text[13];
extern NJS_TEXNAME shared_interaction_models_texture_names[4];
extern NJS_TEXLIST InteractionGCTextures;
extern NJS_POINT3 shared_interaction_models_points_1[128];
extern NJS_VECTOR shared_interaction_models_vectors_1[128];
extern NJS_TEX shared_interaction_models_texcoords[268];
extern GJS_ARRAY shared_interaction_models_vertex_arrays[4];
extern GJS_MATERIAL shared_interaction_models_ginja_materials_1[10];
extern GJS_MATERIAL shared_interaction_models_ginja_materials_2[1];
extern GJS_MATERIAL shared_interaction_models_ginja_materials_3[1];
extern GJS_MATERIAL shared_interaction_models_ginja_materials_4[2];
extern GJS_MATERIAL shared_interaction_models_ginja_materials_5[1];
extern Uint8 shared_interaction_models_bytes_1[224];
extern Uint8 shared_interaction_models_bytes_2[448];
extern Uint8 shared_interaction_models_bytes_3[160];
extern Uint8 shared_interaction_models_bytes_4[320];
extern Uint8 shared_interaction_models_bytes_5[96];
extern GJS_MESHSET shared_interaction_models_mesh_sets_1[5];
extern GJS_MODEL InteractionGCModel;
extern NJS_MATERIAL shared_interaction_models_ninja_materials[1];
extern Sint16 shared_interaction_models_signed_halfwords[136];
extern NJS_MESHSET_GC24 shared_interaction_models_mesh_sets_2[1];
extern NJS_POINT3 shared_interaction_models_points_2[56];
extern NJS_VECTOR shared_interaction_models_vectors_2[56];
extern NJS_MODEL shared_interaction_models_model;
#include <common/stage_interaction.h>

char shared_interaction_models_sikake_22_64_text[13] __attribute__((aligned(4))) = "sikake_22_64";

char shared_interaction_models_sikake_26_64_text[13] __attribute__((aligned(4))) = "sikake_26_64";

char shared_interaction_models_sikake_27_64_text[13] __attribute__((aligned(4))) = "sikake_27_64";

char shared_interaction_models_sikake_28_64_text[13] __attribute__((aligned(4))) = "sikake_28_64";

NJS_TEXNAME shared_interaction_models_texture_names[4] = {
#include "assets/stg14D/shared_interaction_models_texture_names.inc"
    { shared_interaction_models_texture_names_fields_0(shared_interaction_models_sikake_22_64_text) },
    { shared_interaction_models_texture_names_fields_1(shared_interaction_models_sikake_26_64_text) },
    { shared_interaction_models_texture_names_fields_2(shared_interaction_models_sikake_27_64_text) },
    { shared_interaction_models_texture_names_fields_3(shared_interaction_models_sikake_28_64_text) },
};

NJS_TEXLIST InteractionGCTextures = {
#include "assets/stg14D/InteractionGCTextures.inc"
    InteractionGCTextures_fields_0(shared_interaction_models_texture_names)
};

NJS_POINT3 shared_interaction_models_points_1[128] = {
ASSET_shared_interaction_models_points_1
};

NJS_VECTOR shared_interaction_models_vectors_1[128] = {
ASSET_shared_interaction_models_vectors_1
};

NJS_TEX shared_interaction_models_texcoords[268] = {
ASSET_shared_interaction_models_texcoords
};

GJS_ARRAY shared_interaction_models_vertex_arrays[4] = {
#include "assets/stg14D/shared_interaction_models_vertex_arrays.inc"
    { shared_interaction_models_vertex_arrays_fields_0(shared_interaction_models_points_1) },
    { shared_interaction_models_vertex_arrays_fields_1(shared_interaction_models_vectors_1) },
    { shared_interaction_models_vertex_arrays_fields_2(shared_interaction_models_texcoords) },
    { shared_interaction_models_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL shared_interaction_models_ginja_materials_1[10] = {
ASSET_shared_interaction_models_ginja_materials_1
};

GJS_MATERIAL shared_interaction_models_ginja_materials_2[1] = {
ASSET_shared_interaction_models_ginja_materials_2
};

GJS_MATERIAL shared_interaction_models_ginja_materials_3[1] = {
ASSET_shared_interaction_models_ginja_materials_3
};

GJS_MATERIAL shared_interaction_models_ginja_materials_4[2] = {
ASSET_shared_interaction_models_ginja_materials_4
};

GJS_MATERIAL shared_interaction_models_ginja_materials_5[1] = {
ASSET_shared_interaction_models_ginja_materials_5
};

Uint8 shared_interaction_models_bytes_1[224] __attribute__((aligned(32))) = {
ASSET_shared_interaction_models_bytes_1
};

Uint8 shared_interaction_models_bytes_2[448] __attribute__((aligned(32))) = {
ASSET_shared_interaction_models_bytes_2
};

Uint8 shared_interaction_models_bytes_3[160] __attribute__((aligned(32))) = {
ASSET_shared_interaction_models_bytes_3
};

Uint8 shared_interaction_models_bytes_4[320] __attribute__((aligned(32))) = {
ASSET_shared_interaction_models_bytes_4
};

Uint8 shared_interaction_models_bytes_5[96] __attribute__((aligned(32))) = {
ASSET_shared_interaction_models_bytes_5
};

GJS_MESHSET shared_interaction_models_mesh_sets_1[5] = {
#include "assets/stg14D/shared_interaction_models_mesh_sets_1.inc"
    { shared_interaction_models_mesh_sets_1_fields_0(shared_interaction_models_ginja_materials_1, shared_interaction_models_bytes_1) },
    { shared_interaction_models_mesh_sets_1_fields_1(shared_interaction_models_ginja_materials_2, shared_interaction_models_bytes_2) },
    { shared_interaction_models_mesh_sets_1_fields_2(shared_interaction_models_ginja_materials_3, shared_interaction_models_bytes_3) },
    { shared_interaction_models_mesh_sets_1_fields_3(shared_interaction_models_ginja_materials_4, shared_interaction_models_bytes_4) },
    { shared_interaction_models_mesh_sets_1_fields_4(shared_interaction_models_ginja_materials_5, shared_interaction_models_bytes_5) },
};

GJS_MODEL InteractionGCModel = {
#include "assets/stg14D/InteractionGCModel.inc"
    InteractionGCModel_fields_0(shared_interaction_models_vertex_arrays, NULL, shared_interaction_models_mesh_sets_1, NULL)
};

NJS_MATERIAL shared_interaction_models_ninja_materials[1] = {
ASSET_shared_interaction_models_ninja_materials
};

Sint16 shared_interaction_models_signed_halfwords[136] = {
ASSET_shared_interaction_models_signed_halfwords
};

NJS_MESHSET_GC24 shared_interaction_models_mesh_sets_2[1] = {
#include "assets/stg14D/shared_interaction_models_mesh_sets_2.inc"
    { shared_interaction_models_mesh_sets_2_fields_0(shared_interaction_models_signed_halfwords, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 shared_interaction_models_points_2[56] = {
ASSET_shared_interaction_models_points_2
};

NJS_VECTOR shared_interaction_models_vectors_2[56] = {
ASSET_shared_interaction_models_vectors_2
};

NJS_MODEL shared_interaction_models_model = {
#include "assets/stg14D/shared_interaction_models_model.inc"
    shared_interaction_models_model_fields_0(shared_interaction_models_points_2, shared_interaction_models_vectors_2, (NJS_MESHSET*)&shared_interaction_models_mesh_sets_2, shared_interaction_models_ninja_materials)
};

NJS_OBJECT InteractionGCObjectTemplate = {
#include "assets/stg14D/InteractionGCObjectTemplate.inc"
    InteractionGCObjectTemplate_fields_0(&shared_interaction_models_model, NULL, NULL)
};

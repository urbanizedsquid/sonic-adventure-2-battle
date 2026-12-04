#include "assets/stg31D/vertex_models.inc"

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

char shared_vertex_models_sikake_22_64_texture_name[13] __attribute__((aligned(32))) = "sikake_22_64";

char shared_vertex_models_sikake_26_64_texture_name[13] __attribute__((aligned(4))) = "sikake_26_64";

char shared_vertex_models_sikake_27_64_texture_name[13] __attribute__((aligned(4))) = "sikake_27_64";

char shared_vertex_models_sikake_28_64_texture_name[13] __attribute__((aligned(4))) = "sikake_28_64";

NJS_TEXNAME shared_vertex_models_texture_names_copy[4] = {
#include "assets/stg31D/shared_vertex_models_texture_names_copy.inc"
    { shared_vertex_models_texture_names_copy_fields_0(shared_vertex_models_sikake_22_64_texture_name) },
    { shared_vertex_models_texture_names_copy_fields_1(shared_vertex_models_sikake_26_64_texture_name) },
    { shared_vertex_models_texture_names_copy_fields_2(shared_vertex_models_sikake_27_64_texture_name) },
    { shared_vertex_models_texture_names_copy_fields_3(shared_vertex_models_sikake_28_64_texture_name) },
};

NJS_TEXLIST InteractionGCTextures = {
#include "assets/stg31D/InteractionGCTextures.inc"
    InteractionGCTextures_fields_0(shared_vertex_models_texture_names_copy)
};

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
#include "assets/stg31D/shared_vertex_models_vertex_arrays_bank.inc"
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

/* Use Green Hill's symbols with the existing interaction models. */

/* Keep the Stage11 bindings for the shared provider. */



#include "assets/stg03D/stage_interaction.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"

extern GJS_ARRAY shared_vertex_models_vertex_arrays_bank[4];
extern GJS_MATERIAL shared_vertex_models_ginja_materials_bank_1[10];
extern GJS_MATERIAL shared_vertex_models_ginja_materials_bank_2[1];
extern GJS_MATERIAL shared_vertex_models_ginja_materials_bank_3[1];
extern GJS_MATERIAL shared_vertex_models_ginja_materials_bank_4[2];
extern GJS_MATERIAL shared_vertex_models_ginja_materials_bank_5[1];

Uint8 greenhill_vertex_models_data[224] __attribute__((aligned(32))) = {
ASSET_shared_interaction_models_bytes_bank_1
};

Uint8 greenhill_vertex_models_data_2[448] __attribute__((aligned(32))) = {
ASSET_shared_interaction_models_bytes_bank_2
};

Uint8 greenhill_vertex_models_data_3[160] __attribute__((aligned(32))) = {
ASSET_shared_interaction_models_bytes_bank_3
};

Uint8 greenhill_vertex_models_data_4[320] __attribute__((aligned(32))) = {
ASSET_shared_interaction_models_bytes_bank_4
};

Uint8 greenhill_vertex_models_data_5[96] __attribute__((aligned(32))) = {
ASSET_shared_interaction_models_bytes_bank_5
};

GJS_MESHSET green_hill_interaction_gc_model_opaque_mesh_sets[5] = {
#include "assets/stg23D/hidden_base_interaction_model_meshes_mesh_sets_bank_1.inc"
    { hidden_base_interaction_model_meshes_mesh_sets_bank_1_fields_0(shared_vertex_models_ginja_materials_bank_1, greenhill_vertex_models_data) },
    { hidden_base_interaction_model_meshes_mesh_sets_bank_1_fields_1(shared_vertex_models_ginja_materials_bank_2, greenhill_vertex_models_data_2) },
    { hidden_base_interaction_model_meshes_mesh_sets_bank_1_fields_2(shared_vertex_models_ginja_materials_bank_3, greenhill_vertex_models_data_3) },
    { hidden_base_interaction_model_meshes_mesh_sets_bank_1_fields_3(shared_vertex_models_ginja_materials_bank_4, greenhill_vertex_models_data_4) },
    { hidden_base_interaction_model_meshes_mesh_sets_bank_1_fields_4(shared_vertex_models_ginja_materials_bank_5, greenhill_vertex_models_data_5) },
};

GJS_MODEL InteractionGCModel = {
#include "assets/stg23D/InteractionGCModel.inc"
    InteractionGCModel_fields_0(shared_vertex_models_vertex_arrays_bank, NULL, green_hill_interaction_gc_model_opaque_mesh_sets, NULL)
};

NJS_MATERIAL green_hill_interaction_object_state_model_materials[1] = {
ASSET_shared_interaction_models_ninja_materials_bank
};

Sint16 greenhill_vertex_models_data_6[136] = {
ASSET_shared_interaction_models_signed_halfwords_bank
};

NJS_MESHSET_GC24 green_hill_interaction_object_state_model_mesh_sets[1] = {
#include "assets/stg23D/hidden_base_interaction_model_meshes_mesh_sets_bank_2.inc"
    { hidden_base_interaction_model_meshes_mesh_sets_bank_2_fields_0(greenhill_vertex_models_data_6, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 green_hill_interaction_object_state_model_points[56] = {
ASSET_shared_interaction_models_points_bank
};

NJS_VECTOR green_hill_interaction_object_state_model_normals[56] = {
ASSET_shared_interaction_models_vectors_bank
};

NJS_MODEL green_hill_interaction_object_state_model = {
#include "assets/stg23D/hidden_base_interaction_model_meshes_models_bank.inc"
    hidden_base_interaction_model_meshes_models_bank_fields_0(green_hill_interaction_object_state_model_points, green_hill_interaction_object_state_model_normals, (NJS_MESHSET*)&green_hill_interaction_object_state_model_mesh_sets, green_hill_interaction_object_state_model_materials)
};

#include "samt/core.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/task.h"

extern NJS_MODEL green_hill_interaction_object_state_model;

NJS_OBJECT InteractionGCObjectTemplate = {
#include "assets/stg31D/In/teractionGCObjectTemplate.inc"
    teractionGCObjectTemplate_fields_0(&green_hill_interaction_object_state_model)
};

task *InteractionGCTaskSlots[8] = { NULL };

#include "samt/core.h"
#include "samt/ninja/njtexture.h"

extern NJS_TEXLIST InteractionGCTextures;

NJS_TEXLIST *green_hill_interaction_texture_registry_texture_list_table[2] = {
#include "assets/stg31D/green_hill_interaction_texture_registry_texture_list_table.inc"
    green_hill_interaction_texture_registry_texture_list_table_fields_0(&InteractionGCTextures),
};

/* The message system reads the original Shift-JIS strings. */
char InteractionGCUnsupportedMessage[24] __attribute__((aligned(4))) =
    "\x90\x81\x82\xa2\x82\xc4\x82\xa2\x82\xdc\x82\xb7\x81\x69\x96\xa2"
    "\x91\xce\x89\x9e\x81\x6a";

char InteractionGCUnavailableMessage[40] __attribute__((aligned(4))) =
    "\x90\x81\x82\xaf\x82\xdc\x82\xb9\x82\xf1\x81\x69\x83\x81\x83\x62"
    "\x83\x5a\x81\x5b\x83\x57\x82\xe0\x82\xa0\x82\xe8\x82\xdc\x82\xb9"
    "\x82\xf1\x81\x6a";

char InteractionGCRepeatMessage[48] __attribute__((aligned(4))) =
    "\x82\xa2\x82\xbf\x82\xc7\x82\xbe\x82\xaf\x82\xc5\x82\xb7\x81\x69"
    "\x83\x81\x83\x62\x83\x5a\x81\x5b\x83\x57\x82\xe0\x82\xa0\x82\xe8"
    "\x82\xdc\x82\xb9\x82\xf1\x81\x6a";

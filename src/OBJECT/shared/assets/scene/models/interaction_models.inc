#include "assets/stg03D/interaction_models.inc"
#include "assets/stg03D/stage_interaction.inc"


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

#include <OBJECT/chunk_geometry.h>
extern char jungle_interaction_text[13];
extern char jungle_interaction_text_2[13];
extern char jungle_interaction_text_3[13];
extern char jungle_interaction_text_4[13];
extern NJS_TEXNAME shared_interaction_models_texture_names[4];
extern NJS_TEXLIST InteractionGCTextures;
extern NJS_POINT3 shared_interaction_models_points[128];
extern NJS_VECTOR shared_interaction_models_vectors[128];
extern NJS_TEX shared_interaction_models_texture_coords[268];
extern GJS_ARRAY shared_interaction_models_vertex_arrays[4];
extern GJS_MATERIAL shared_interaction_models_ginja_materials_1_storage[10];
extern GJS_MATERIAL shared_interaction_models_ginja_materials_2_storage[1];
extern GJS_MATERIAL shared_interaction_models_ginja_materials_3_storage[1];
extern GJS_MATERIAL shared_interaction_models_ginja_materials_4_storage[2];
extern GJS_MATERIAL shared_interaction_models_ginja_materials_5_storage[1];
extern Uint8 shared_interaction_models_bytes_bank_1[224];
extern Uint8 shared_interaction_models_bytes_bank_2[448];
extern Uint8 shared_interaction_models_bytes_bank_3[160];
extern Uint8 shared_interaction_models_bytes_bank_4[320];
extern Uint8 shared_interaction_models_bytes_bank_5[96];
extern GJS_MESHSET shared_interaction_models_mesh_sets_1[5];
extern GJS_MODEL InteractionGCModel;
extern NJS_MATERIAL shared_interaction_models_ninja_materials_bank[1];
extern Sint16 shared_interaction_models_signed_halfwords_bank[136];
extern NJS_MESHSET_GC24 shared_interaction_models_mesh_sets_2[1];
extern NJS_POINT3 shared_interaction_models_points_bank[56];
extern NJS_VECTOR shared_interaction_models_vectors_bank[56];
extern NJS_MODEL shared_interaction_models_ninja_models;
#include <common/stage_interaction_assets.h>

char jungle_interaction_text[13] __attribute__((aligned(4))) = "sikake_22_64";

char jungle_interaction_text_2[13] __attribute__((aligned(4))) = "sikake_26_64";

char jungle_interaction_text_3[13] __attribute__((aligned(4))) = "sikake_27_64";

char jungle_interaction_text_4[13] __attribute__((aligned(4))) = "sikake_28_64";

NJS_TEXNAME shared_interaction_models_texture_names[4] = {
#include "assets/stg03D/shared_interaction_models_texture_names.inc"
    { shared_interaction_models_texture_names_fields_0(jungle_interaction_text) },
    { shared_interaction_models_texture_names_fields_1(jungle_interaction_text_2) },
    { shared_interaction_models_texture_names_fields_2(jungle_interaction_text_3) },
    { shared_interaction_models_texture_names_fields_3(jungle_interaction_text_4) },
};

NJS_TEXLIST InteractionGCTextures = {
#include "assets/stg03D/InteractionGCTextures.inc"
    InteractionGCTextures_fields_0(shared_interaction_models_texture_names)
};

NJS_POINT3 shared_interaction_models_points[128] = {
ASSET_shared_interaction_models_points
};

NJS_VECTOR shared_interaction_models_vectors[128] = {
ASSET_shared_interaction_models_vectors
};

NJS_TEX shared_interaction_models_texture_coords[268] = {
ASSET_shared_interaction_models_texture_coords
};

GJS_ARRAY shared_interaction_models_vertex_arrays[4] = {
#include "assets/stg03D/shared_interaction_models_vertex_arrays.inc"
    { shared_interaction_models_vertex_arrays_fields_0(shared_interaction_models_points) },
    { shared_interaction_models_vertex_arrays_fields_1(shared_interaction_models_vectors) },
    { shared_interaction_models_vertex_arrays_fields_2(shared_interaction_models_texture_coords) },
    { shared_interaction_models_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL shared_interaction_models_ginja_materials_1_storage[10] = {
ASSET_shared_interaction_models_ginja_materials_1_storage
};

GJS_MATERIAL shared_interaction_models_ginja_materials_2_storage[1] = {
ASSET_shared_interaction_models_ginja_materials_2_storage
};

GJS_MATERIAL shared_interaction_models_ginja_materials_3_storage[1] = {
ASSET_shared_interaction_models_ginja_materials_3_storage
};

GJS_MATERIAL shared_interaction_models_ginja_materials_4_storage[2] = {
ASSET_shared_interaction_models_ginja_materials_4_storage
};

GJS_MATERIAL shared_interaction_models_ginja_materials_5_storage[1] = {
ASSET_shared_interaction_models_ginja_materials_5_storage
};

Uint8 shared_interaction_models_bytes_bank_1[224] __attribute__((aligned(32))) = {
ASSET_shared_interaction_models_bytes_bank_1
};

Uint8 shared_interaction_models_bytes_bank_2[448] __attribute__((aligned(32))) = {
ASSET_shared_interaction_models_bytes_bank_2
};

Uint8 shared_interaction_models_bytes_bank_3[160] __attribute__((aligned(32))) = {
ASSET_shared_interaction_models_bytes_bank_3
};

Uint8 shared_interaction_models_bytes_bank_4[320] __attribute__((aligned(32))) = {
ASSET_shared_interaction_models_bytes_bank_4
};

Uint8 shared_interaction_models_bytes_bank_5[96] __attribute__((aligned(32))) = {
ASSET_shared_interaction_models_bytes_bank_5
};

GJS_MESHSET shared_interaction_models_mesh_sets_1[5] = {
#include "assets/stg03D/shared_interaction_models_mesh_sets_1.inc"
    { shared_interaction_models_mesh_sets_1_fields_0(shared_interaction_models_ginja_materials_1_storage, shared_interaction_models_bytes_bank_1) },
    { shared_interaction_models_mesh_sets_1_fields_1(shared_interaction_models_ginja_materials_2_storage, shared_interaction_models_bytes_bank_2) },
    { shared_interaction_models_mesh_sets_1_fields_2(shared_interaction_models_ginja_materials_3_storage, shared_interaction_models_bytes_bank_3) },
    { shared_interaction_models_mesh_sets_1_fields_3(shared_interaction_models_ginja_materials_4_storage, shared_interaction_models_bytes_bank_4) },
    { shared_interaction_models_mesh_sets_1_fields_4(shared_interaction_models_ginja_materials_5_storage, shared_interaction_models_bytes_bank_5) },
};

GJS_MODEL InteractionGCModel = {
#include "assets/stg03D/InteractionGCModel.inc"
    InteractionGCModel_fields_0(shared_interaction_models_vertex_arrays, NULL, shared_interaction_models_mesh_sets_1, NULL)
};

NJS_MATERIAL shared_interaction_models_ninja_materials_bank[1] = {
ASSET_shared_interaction_models_ninja_materials_bank
};

Sint16 shared_interaction_models_signed_halfwords_bank[136] = {
ASSET_shared_interaction_models_signed_halfwords_bank
};

NJS_MESHSET_GC24 shared_interaction_models_mesh_sets_2[1] = {
#include "assets/stg03D/shared_interaction_models_mesh_sets_2.inc"
    { shared_interaction_models_mesh_sets_2_fields_0(shared_interaction_models_signed_halfwords_bank, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 shared_interaction_models_points_bank[56] = {
ASSET_shared_interaction_models_points_bank
};

NJS_VECTOR shared_interaction_models_vectors_bank[56] = {
ASSET_shared_interaction_models_vectors_bank
};

NJS_MODEL shared_interaction_models_ninja_models = {
#include "assets/stg03D/shared_interaction_models_ninja_models.inc"
    shared_interaction_models_ninja_models_fields_0(shared_interaction_models_points_bank, shared_interaction_models_vectors_bank, (NJS_MESHSET*)&shared_interaction_models_mesh_sets_2, shared_interaction_models_ninja_materials_bank)
};

NJS_OBJECT InteractionGCObjectTemplate = {
#include "assets/stg03D/InteractionGCObjectTemplate.inc"
    InteractionGCObjectTemplate_fields_0(&shared_interaction_models_ninja_models, NULL, NULL)
};

#if defined(INTERACTION_MODELS_OWNS_LOST_COLONY_MESSAGES)
#include "src/STAGE/shared/assets/stage/messages/interaction_messages.inc"
#endif

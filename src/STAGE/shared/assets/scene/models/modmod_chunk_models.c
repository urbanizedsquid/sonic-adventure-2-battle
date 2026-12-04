#ifdef STAGE_03_MODMOD_CHUNK_MODELS_BINDINGS
/* Keep the Stage03 bindings for the shared provider. */
#define shared_modmod_chunk_models_bank_2 green_forest_chunk_object_models_chunk_models
#endif

#ifdef STAGE_38_MODMOD_CHUNK_MODELS_BINDINGS
#include "assets/stg38D/cannons_core_knuckles_scene_model_pointers.inc"
#endif

#include "src/STAGE/shared/assets/scene/models/modmod_chunk_models.inc"

#ifdef STAGE_03_MODMOD_CHUNK_MODELS_BINDINGS

extern NJS_CNK_MODEL shared_modmod_chunk_models_bank_4;
extern NJS_CNK_MODEL shared_modmod_chunk_models_bank_3;
extern NJS_CNK_MODEL shared_modmod_chunk_models_bank_1;

typedef struct ChunkPropModelPair {
    NJS_CNK_MODEL *models[2];
} ChunkPropModelPair;

typedef struct ChunkPropModelTable {
    ChunkPropModelPair pairs[2];
    u32 trailing_zero;
    u32 additional_zeros[2];
} ChunkPropModelTable;
size_assert(ChunkPropModelTable, 28);

ChunkPropModelTable ChunkPropModels = {
#include "assets/stg03D/ChunkPropModels.inc"
    ChunkPropModels_fields_0(&shared_modmod_chunk_models_bank_4, &green_forest_chunk_object_models_chunk_models, &shared_modmod_chunk_models_bank_3, &shared_modmod_chunk_models_bank_1)
};
#endif

#ifdef STAGE_04_MODMOD_CHUNK_MODELS_BINDINGS

typedef struct ChunkPropModelPair {
    NJS_CNK_MODEL *models[2];
} ChunkPropModelPair;
typedef struct ChunkPropModelTable {
    ChunkPropModelPair pairs[2];
    u32 trailing_zero;
} ChunkPropModelTable;
size_assert(ChunkPropModelPair, 8);
size_assert(ChunkPropModelTable, 0x14);

ChunkPropModelTable white_jungle_chunk_prop_models = {
#include "assets/stg04D/white_jungle_chunk_prop_models.inc"
    white_jungle_chunk_prop_models_fields_0(&shared_modmod_chunk_models_bank_4, &shared_modmod_chunk_models_bank_2, &shared_modmod_chunk_models_bank_3, &shared_modmod_chunk_models_bank_1)
};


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

extern char white_jungle_miu32_wj002_label_1[12];
extern NJS_TEXNAME white_jungle_wj002_texture_names_texture_list_names[1];

char white_jungle_miu32_wj002_label_1[12] __attribute__((aligned(4))) = "miu32_wj002";

NJS_TEXNAME white_jungle_wj002_texture_names_texture_list_names[1] = {
#include "assets/stg04D/white_jungle_wj002_texture_names_texture_list_names.inc"
    { white_jungle_wj002_texture_names_texture_list_names_fields_0(white_jungle_miu32_wj002_label_1) },
};

NJS_TEXLIST white_jungle_wj002_texture_names_texture_list = {
#include "assets/stg04D/white_jungle_wj002_texture_names_texture_list.inc"
    white_jungle_wj002_texture_names_texture_list_fields_0(white_jungle_wj002_texture_names_texture_list_names)
};
#endif

#ifdef STAGE_38_MODMOD_CHUNK_MODELS_BINDINGS

NJS_CNK_MODEL *CannonsCoreKnucklesSceneModelPointers[5] = {
#include "assets/stg38D/CannonsCoreKnucklesSceneModelPointers.inc"
    CannonsCoreKnucklesSceneModelPointers_fields_0(&shared_modmod_chunk_models_bank_4, &shared_modmod_chunk_models_bank_2, &shared_modmod_chunk_models_bank_3, &shared_modmod_chunk_models_bank_1),
};

s32 GlobalLightPlayerHits[2] = {
ASSET_GlobalLightPlayerHits
};

s32 GlobalLightPreviousHits[2] = {
ASSET_GlobalLightPreviousHits
};
#endif

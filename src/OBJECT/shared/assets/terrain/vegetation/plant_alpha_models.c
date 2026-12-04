#if defined(PLANT_ALPHA_MODELS_VARIANT_STG23_HIDDEN_BASE)
#define PLANT_ALPHA_MODELS_WITHOUT_SHORT_PYRAMID_TEXTURES
#endif

#include "assets/stg47D/plant_alpha_models.inc"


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

typedef struct {
    NJS_POINT3 position;
    Uint32 diffuse;
} CnkDiffuseVertex;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[36];
    Uint32 end;
} CnkDiffuseStream36;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[42];
    Uint32 end;
} CnkDiffuseStream42;
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream36[(sizeof(CnkDiffuseStream36) == 588) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream42[(sizeof(CnkDiffuseStream42) == 684) ? 1 : -1];
extern char pyramid_race_plant_alpha_models_text[21];
extern NJS_TEXNAME shared_plant_alpha_models_texture_names_1[1];
extern NJS_TEXLIST shared_plant_alpha_models_texture_lists_1;
extern Sint16 shared_plant_alpha_models_signed_halfwords_1[128];
extern CnkDiffuseStream36 shared_plant_alpha_models_cnk_diffuse_stream36_records;
extern NJS_CNK_MODEL shared_plant_alpha_models_chunk_models_1;
extern NJS_CNK_OBJECT shared_plant_alpha_models_chunk_objects_1;
extern NJS_TEXNAME shared_plant_alpha_models_texture_names_2[1];
extern NJS_TEXLIST shared_plant_alpha_models_texture_lists_2;
extern Sint16 shared_plant_alpha_models_signed_halfwords_2[146];
extern CnkDiffuseStream42 shared_plant_alpha_models_cnk_diffuse_stream42_records;
extern NJS_CNK_MODEL shared_plant_alpha_models_chunk_models_2;
extern NJS_CNK_OBJECT shared_plant_alpha_models_chunk_objects_2;

char pyramid_race_plant_alpha_models_text[21] __attribute__((aligned(4))) = "dz_hb_plant_alpha128";

NJS_TEXNAME shared_plant_alpha_models_texture_names_1[1] = {
#include "assets/stg47D/shared_plant_alpha_models_texture_names_1.inc"
    { shared_plant_alpha_models_texture_names_1_fields_0(pyramid_race_plant_alpha_models_text) },
};

NJS_TEXLIST shared_plant_alpha_models_texture_lists_1 = {
#include "assets/stg47D/shared_plant_alpha_models_texture_lists_1.inc"
    shared_plant_alpha_models_texture_lists_1_fields_0(shared_plant_alpha_models_texture_names_1)
};

Sint16 shared_plant_alpha_models_signed_halfwords_1[128] = {
ASSET_shared_plant_alpha_models_signed_halfwords_1
};

CnkDiffuseStream36 shared_plant_alpha_models_cnk_diffuse_stream36_records = {
ASSET_shared_plant_alpha_models_cnk_diffuse_stream36_records
};

NJS_CNK_MODEL shared_plant_alpha_models_chunk_models_1 = {
#include "assets/stg47D/shared_plant_alpha_models_chunk_models_1.inc"
    shared_plant_alpha_models_chunk_models_1_fields_0((Sint32*)&shared_plant_alpha_models_cnk_diffuse_stream36_records, shared_plant_alpha_models_signed_halfwords_1)
};

NJS_CNK_OBJECT shared_plant_alpha_models_chunk_objects_1 = {
#include "assets/stg47D/shared_plant_alpha_models_chunk_objects_1.inc"
    shared_plant_alpha_models_chunk_objects_1_fields_0(&shared_plant_alpha_models_chunk_models_1, NULL, NULL)
};

NJS_TEXNAME shared_plant_alpha_models_texture_names_2[1] = {
#include "assets/stg47D/shared_plant_alpha_models_texture_names_2.inc"
    { shared_plant_alpha_models_texture_names_2_fields_0(pyramid_race_plant_alpha_models_text) },
};

NJS_TEXLIST shared_plant_alpha_models_texture_lists_2 = {
#include "assets/stg47D/shared_plant_alpha_models_texture_lists_2.inc"
    shared_plant_alpha_models_texture_lists_2_fields_0(shared_plant_alpha_models_texture_names_2)
};

Sint16 shared_plant_alpha_models_signed_halfwords_2[146] = {
ASSET_shared_plant_alpha_models_signed_halfwords_2
};

CnkDiffuseStream42 shared_plant_alpha_models_cnk_diffuse_stream42_records = {
ASSET_shared_plant_alpha_models_cnk_diffuse_stream42_records
};

NJS_CNK_MODEL shared_plant_alpha_models_chunk_models_2 = {
#include "assets/stg47D/shared_plant_alpha_models_chunk_models_2.inc"
    shared_plant_alpha_models_chunk_models_2_fields_0((Sint32*)&shared_plant_alpha_models_cnk_diffuse_stream42_records, shared_plant_alpha_models_signed_halfwords_2)
};

NJS_CNK_OBJECT shared_plant_alpha_models_chunk_objects_2 = {
#include "assets/stg47D/shared_plant_alpha_models_chunk_objects_2.inc"
    shared_plant_alpha_models_chunk_objects_2_fields_0(&shared_plant_alpha_models_chunk_models_2, NULL, NULL)
};

#ifndef PLANT_ALPHA_MODELS_WITHOUT_SHORT_PYRAMID_TEXTURES
NJS_CNK_OBJECT *ScaledVariantChunkObjects[2] = { &shared_plant_alpha_models_chunk_objects_1, &shared_plant_alpha_models_chunk_objects_2 };
NJS_TEXLIST *ScaledVariantChunkTextures[3] = {
#include "assets/stg47D/ScaledVariantChunkTextures.inc"
    ScaledVariantChunkTextures_fields_0(&shared_plant_alpha_models_texture_lists_1, &shared_plant_alpha_models_texture_lists_2),
};
#endif

#if defined(PLANT_ALPHA_MODELS_VARIANT_STG23_HIDDEN_BASE)
NJS_CNK_OBJECT *hidden_base_plant_alpha_models_chunk_objects[2] = { &shared_plant_alpha_models_chunk_objects_1, &shared_plant_alpha_models_chunk_objects_2 };
NJS_TEXLIST *hidden_base_plant_alpha_models_texture_lists[3] = {
#include "assets/stg23D/hidden_base_plant_alpha_models_texture_lists.inc"
    hidden_base_plant_alpha_models_texture_lists_fields_0(&shared_plant_alpha_models_texture_lists_1, &shared_plant_alpha_models_texture_lists_2),
};
#endif

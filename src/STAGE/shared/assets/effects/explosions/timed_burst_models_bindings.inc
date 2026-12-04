#ifdef TIMED_BURST_BANK_SELECT_WEAPONS_BED_RESOURCES
#define TIMED_BURST_BANK_HAS_WEAPONS_BED_RESOURCES
#endif
#if defined(TIMED_BURST_BANK_HAS_WEAPONS_BED_RESOURCES)
#define TimedBurstTextureName shared_timed_burst_models_bombfire_text
#define TimedBurstTextureNames shared_timed_burst_models_texture_names
#define TimedBurstEmitPolygons shared_timed_burst_models_signed_halfwords_4
#define TimedBurstEmitVertices shared_timed_burst_models_cnk_normal_stream32_records_3
#define TimedBurstEmitModel shared_timed_burst_models_chunk_models_1
#define TimedBurstFlightPolygons shared_timed_burst_models_signed_halfwords_5
#define TimedBurstFlightVertices shared_timed_burst_models_cnk_normal_stream110_records_2
#define TimedBurstImpactPolygons shared_timed_burst_models_signed_halfwords_6
#define TimedBurstImpactVertices shared_timed_burst_models_cnk_normal_stream32_records_4
#define TimedBurstImpactModel shared_timed_burst_models_chunk_models_2
#define TimedBurstMaterialKeys weapons_bed_2p_timed_burst_models_uv_program
#define ASSET_TimedBurstEmitPolygons ASSET_shared_timed_burst_models_signed_halfwords_4
#define ASSET_TimedBurstEmitVertices ASSET_shared_timed_burst_models_cnk_normal_stream32_records_3
#define ASSET_TimedBurstFlightPolygons ASSET_shared_timed_burst_models_signed_halfwords_5
#define ASSET_TimedBurstFlightVertices ASSET_shared_timed_burst_models_cnk_normal_stream110_records_2
#define ASSET_TimedBurstImpactPolygons ASSET_shared_timed_burst_models_signed_halfwords_6
#define ASSET_TimedBurstImpactVertices ASSET_shared_timed_burst_models_cnk_normal_stream32_records_4
#define ASSET_TimedBurstMaterialKeys ASSET_weapons_bed_2p_timed_burst_models_uv_program
#define TimedBurstTextureNamesFields shared_timed_burst_models_texture_names_fields_0
#define TimedBurstEmitModelFields shared_timed_burst_models_chunk_models_1_fields_0
#define TimedBurstImpactModelFields shared_timed_burst_models_chunk_models_2_fields_0
#define TIMED_BURST_MODEL_DATA "assets/stg15D/timed_burst_models.inc"
#define TIMED_BURST_TEXTURE_NAMES_DATA "assets/stg15D/shared_timed_burst_models_texture_names.inc"
#define TIMED_BURST_TEXTURE_LIST_DATA "assets/stg15D/TimedBurstTextures.inc"
#define TIMED_BURST_EMIT_DATA "assets/stg15D/shared_timed_burst_models_chunk_models_1.inc"
#define TIMED_BURST_FLIGHT_DATA "assets/stg15D/TimedBurstModel.inc"
#define TIMED_BURST_IMPACT_DATA "assets/stg15D/shared_timed_burst_models_chunk_models_2.inc"
#define TIMED_BURST_MATERIAL_DATA "assets/stg15D/TimedBurstMaterialAnimation.inc"
#else
#define TimedBurstTextureName shared_timed_burst_bombfire_texture_name
#define TimedBurstTextureNames shared_timed_burst_texture_names_copy
#define TimedBurstEmitPolygons shared_timed_burst_models_signed_halfwords_1
#define TimedBurstEmitVertices shared_timed_burst_models_cnk_normal_stream32_records_1
#define TimedBurstEmitModel TimedBurstModelTableSlot0
#define TimedBurstFlightPolygons shared_timed_burst_models_signed_halfwords_2
#define TimedBurstFlightVertices shared_timed_burst_models_cnk_normal_stream110_records_1
#define TimedBurstImpactPolygons shared_timed_burst_models_signed_halfwords_3
#define TimedBurstImpactVertices shared_timed_burst_models_cnk_normal_stream32_records_2
#define TimedBurstImpactModel TimedBurstModelTableSlot2
#define TimedBurstMaterialKeys dry_lagoon_timed_burst_models_uv_program
#define ASSET_TimedBurstEmitPolygons ASSET_shared_timed_burst_models_signed_halfwords_1
#define ASSET_TimedBurstEmitVertices ASSET_shared_timed_burst_models_cnk_normal_stream32_records_1
#define ASSET_TimedBurstFlightPolygons ASSET_shared_timed_burst_models_signed_halfwords_2
#define ASSET_TimedBurstFlightVertices ASSET_shared_timed_burst_models_cnk_normal_stream110_records_1
#define ASSET_TimedBurstImpactPolygons ASSET_shared_timed_burst_models_signed_halfwords_3
#define ASSET_TimedBurstImpactVertices ASSET_shared_timed_burst_models_cnk_normal_stream32_records_2
#define ASSET_TimedBurstMaterialKeys ASSET_dry_lagoon_timed_burst_models_uv_program
#define TimedBurstTextureNamesFields shared_timed_burst_texture_names_copy_fields_0
#define TimedBurstEmitModelFields shared_timed_burst_chunk_models_copy_1_fields_0
#define TimedBurstImpactModelFields shared_timed_burst_chunk_models_copy_2_fields_0
#define TIMED_BURST_MODEL_DATA "assets/stg18D/timed_burst_models.inc"
#define TIMED_BURST_TEXTURE_NAMES_DATA "assets/stg18D/shared_timed_burst_texture_names_copy.inc"
#define TIMED_BURST_TEXTURE_LIST_DATA "assets/stg18D/TimedBurstTextures.inc"
#define TIMED_BURST_EMIT_DATA "assets/stg18D/shared_timed_burst_chunk_models_copy_1.inc"
#define TIMED_BURST_FLIGHT_DATA "assets/stg18D/TimedBurstModel.inc"
#define TIMED_BURST_IMPACT_DATA "assets/stg18D/shared_timed_burst_chunk_models_copy_2.inc"
#define TIMED_BURST_MATERIAL_DATA "assets/stg18D/TimedBurstMaterialAnimation.inc"
#endif

#if !defined(TIMED_BURST_BANK_HAS_WEAPONS_BED_RESOURCES)
#include "assets/stg04D/timed_burst.inc"
#endif
#include TIMED_BURST_MODEL_DATA

#include "include/MAIN/chunk_texture_animation.h"
#include "OBJECT/chunk_geometry.h"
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

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[32];
    Uint32 end;
} CnkNormalStream32;
typedef char CheckSize_CnkNormalStream32[(sizeof(CnkNormalStream32) == 780) ? 1 : -1];
extern char TimedBurstTextureName[9];
extern NJS_TEXNAME TimedBurstTextureNames[1];
#include <common/timed_burst_assets.h>
extern Sint16 TimedBurstEmitPolygons[278];
extern CnkNormalStream32 TimedBurstEmitVertices;
extern NJS_CNK_MODEL TimedBurstEmitModel;

#if defined(TIMED_BURST_BANK_HAS_WEAPONS_BED_RESOURCES)
char TimedBurstTextureName[9] = {
ASSET_shared_timed_burst_models_bombfire_text
};
#else
char TimedBurstTextureName[9] __attribute__((aligned(4))) = "bombfire";
#endif

NJS_TEXNAME TimedBurstTextureNames[1] = {
#include TIMED_BURST_TEXTURE_NAMES_DATA
    { TimedBurstTextureNamesFields(TimedBurstTextureName) },
};

NJS_TEXLIST TimedBurstTextures = {
#include TIMED_BURST_TEXTURE_LIST_DATA
    TimedBurstTextures_fields_0(TimedBurstTextureNames)
};

Sint16 TimedBurstEmitPolygons[278] = {
ASSET_TimedBurstEmitPolygons
};

CnkNormalStream32 TimedBurstEmitVertices = {
ASSET_TimedBurstEmitVertices
};

NJS_CNK_MODEL TimedBurstEmitModel = {
#include TIMED_BURST_EMIT_DATA
    TimedBurstEmitModelFields((Sint32*)&TimedBurstEmitVertices, TimedBurstEmitPolygons)
};

#ifndef __cdecl
#define __cdecl
#endif

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[110];
    Uint32 end;
} CnkNormalStream110;
typedef char CheckSize_CnkNormalStream110[(sizeof(CnkNormalStream110) == 2652) ? 1 : -1];
extern Sint16 TimedBurstFlightPolygons[830];
extern CnkNormalStream110 TimedBurstFlightVertices;

extern Sint16 TimedBurstImpactPolygons[116];
extern CnkNormalStream32 TimedBurstImpactVertices;
extern NJS_CNK_MODEL TimedBurstImpactModel;

Sint16 TimedBurstFlightPolygons[830] = {
ASSET_TimedBurstFlightPolygons
};

CnkNormalStream110 TimedBurstFlightVertices = {
ASSET_TimedBurstFlightVertices
};

NJS_CNK_MODEL TimedBurstModel = {
#include TIMED_BURST_FLIGHT_DATA
    TimedBurstModel_fields_0((Sint32*)&TimedBurstFlightVertices, TimedBurstFlightPolygons)
};

Sint16 TimedBurstImpactPolygons[116] = {
ASSET_TimedBurstImpactPolygons
};

CnkNormalStream32 TimedBurstImpactVertices = {
ASSET_TimedBurstImpactVertices
};

NJS_CNK_MODEL TimedBurstImpactModel = {
#include TIMED_BURST_IMPACT_DATA
    TimedBurstImpactModelFields((Sint32*)&TimedBurstImpactVertices, TimedBurstImpactPolygons)
};

typedef struct {
    Sint16 stripCount;
    Sint16 frameCount;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[14];
    } stripAt11;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[14];
    } stripAt54;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[5];
    } stripAt97;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[14];
    } stripAt113;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[26];
    } stripAt156;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[5];
    } stripAt235;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[3];
    } stripAt251;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[14];
    } stripAt261;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[14];
    } stripAt304;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[14];
    } stripAt347;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[5];
    } stripAt390;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[3];
    } stripAt406;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[14];
    } stripAt416;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[5];
    } stripAt459;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[5];
    } stripAt475;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[14];
    } stripAt491;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[14];
    } stripAt534;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[14];
    } stripAt577;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[26];
    } stripAt620;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[14];
    } stripAt699;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[4];
    } stripAt742;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[4];
    } stripAt755;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[14];
    } stripAt768;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[5];
    } stripAt811;
} TimedBurstUvProgram;
size_assert(TimedBurstUvProgram, 1156);

TimedBurstUvProgram TimedBurstMaterialKeys = {
ASSET_TimedBurstMaterialKeys
};

ChunkMaterialAnimationGC TimedBurstMaterialAnimation = {
#include TIMED_BURST_MATERIAL_DATA
    TimedBurstMaterialAnimation_fields_0(NULL, (const ChunkAnimationKeys *)&TimedBurstMaterialKeys, NULL, NULL, NULL)
};

char TimedBurstTaskName[5] __attribute__((aligned(4))) = "exec";

NJS_CNK_MODEL *TimedBurstModels[3] = { &TimedBurstEmitModel, &TimedBurstModel, &TimedBurstImpactModel };

#undef TIMED_BURST_BANK_HAS_WEAPONS_BED_RESOURCES

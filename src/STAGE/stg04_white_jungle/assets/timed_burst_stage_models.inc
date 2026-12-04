/** White Jungle timed burst particles and their texture bindings. */
#include "assets/stg04D/timed_burst.inc"
#include "assets/stg04D/timed_burst_models.inc"

#include "OBJECT/chunk_geometry.h"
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
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[32];
    Uint32 end;
} CnkNormalStream32;
typedef char CheckSize_CnkNormalStream32[(sizeof(CnkNormalStream32) == 780) ? 1 : -1];
extern char shared_timed_burst_bombfire_texture_name[9];
extern NJS_TEXNAME shared_timed_burst_texture_names_copy[1];
#include <common/timed_burst.h>
extern Sint16 shared_timed_burst_models_signed_halfwords_1[278];
extern CnkNormalStream32 shared_timed_burst_models_cnk_normal_stream32_records_1;
extern NJS_CNK_MODEL TimedBurstModelTableSlot0;

/* string. */
char shared_timed_burst_bombfire_texture_name[9] __attribute__((aligned(4))) = "bombfire";

/* texture_names. */
NJS_TEXNAME shared_timed_burst_texture_names_copy[1] = { { shared_timed_burst_bombfire_texture_name, 0x0u, 0x0u } };

/* texture_list. */
NJS_TEXLIST TimedBurstTextures = { shared_timed_burst_texture_names_copy, 1 };

/* chunk_polygons. */
Sint16 shared_timed_burst_models_signed_halfwords_1[278] = {
ASSET_shared_timed_burst_models_signed_halfwords_1
};

/* chunk_vertices. */
CnkNormalStream32 shared_timed_burst_models_cnk_normal_stream32_records_1 = {
ASSET_shared_timed_burst_models_cnk_normal_stream32_records_1
};

/* model. */
NJS_CNK_MODEL TimedBurstModelTableSlot0 = {
#include "assets/stg04D/shared_timed_burst_chunk_models_copy_1.inc"
    shared_timed_burst_chunk_models_copy_1_fields_0((Sint32*)&shared_timed_burst_models_cnk_normal_stream32_records_1, shared_timed_burst_models_signed_halfwords_1)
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
extern Sint16 shared_timed_burst_models_signed_halfwords_2[830];
extern CnkNormalStream110 shared_timed_burst_models_cnk_normal_stream110_records_1;

extern Sint16 shared_timed_burst_models_signed_halfwords_3[116];
extern CnkNormalStream32 shared_timed_burst_models_cnk_normal_stream32_records_2;
extern NJS_CNK_MODEL TimedBurstModelTableSlot2;

/* chunk_polygons. */
Sint16 shared_timed_burst_models_signed_halfwords_2[830] = {
ASSET_shared_timed_burst_models_signed_halfwords_2
};

/* chunk_vertices. */
CnkNormalStream110 shared_timed_burst_models_cnk_normal_stream110_records_1 = {
ASSET_shared_timed_burst_models_cnk_normal_stream110_records_1
};

/* model. */
NJS_CNK_MODEL TimedBurstModel = {
#include "assets/stg04D/TimedBurstModel.inc"
    TimedBurstModel_fields_0((Sint32*)&shared_timed_burst_models_cnk_normal_stream110_records_1, shared_timed_burst_models_signed_halfwords_2)
};

/* chunk_polygons. */
Sint16 shared_timed_burst_models_signed_halfwords_3[116] = {
ASSET_shared_timed_burst_models_signed_halfwords_3
};

/* chunk_vertices. */
CnkNormalStream32 shared_timed_burst_models_cnk_normal_stream32_records_2 = {
ASSET_shared_timed_burst_models_cnk_normal_stream32_records_2
};

/* model. */
NJS_CNK_MODEL TimedBurstModelTableSlot2 = {
#include "assets/stg04D/shared_timed_burst_chunk_models_copy_2.inc"
    shared_timed_burst_chunk_models_copy_2_fields_0((Sint32*)&shared_timed_burst_models_cnk_normal_stream32_records_2, shared_timed_burst_models_signed_halfwords_3)
};

#include "include/MAIN/chunk_texture_animation.h"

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

TimedBurstUvProgram white_jungle_timed_burst_models_uv_program = {
ASSET_white_jungle_timed_burst_models_uv_program
};

ChunkMaterialAnimationGC TimedBurstMaterialAnimation = {
    2, 5, 1, NULL, (const ChunkAnimationKeys *)&white_jungle_timed_burst_models_uv_program, NULL, NULL, NULL, 0, 0,
};

char TimedBurstTaskName[5] __attribute__((aligned(4))) = "exec";

NJS_CNK_MODEL *TimedBurstModels[3] = { &TimedBurstModelTableSlot0, &TimedBurstModel, &TimedBurstModelTableSlot2 };

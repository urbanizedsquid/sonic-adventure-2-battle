/** Aquatic Mine's timed burst particle effect. */
#include "assets/stg07D/timed_burst_models.inc"
#include "assets/stg57D/timed_burst_models.inc"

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

typedef struct CnkNormalStream32 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[32];
    Uint32 end;
} CnkNormalStream32;
size_assert(CnkNormalStream32, 780);
extern char aquatic_mine_bombfire_text_3[9];
extern NJS_TEXNAME aquatic_mine_timed_burst_models_texture_names[1];
#include <common/timed_burst.h>
extern Sint16 aquatic_mine_timed_burst_models_chunk_model_1_polygon_list[278];
extern CnkNormalStream32 aquatic_mine_timed_burst_models_vertex_list_1;
extern NJS_CNK_MODEL aquatic_mine_timed_burst_models_chunk_model_1;

char aquatic_mine_bombfire_text_3[9] = {
ASSET_aquatic_mine_bombfire_text_3
};

NJS_TEXNAME aquatic_mine_timed_burst_models_texture_names[1] = {
#include "assets/stg07D/aquatic_mine_timed_burst_models_texture_names.inc"
    { aquatic_mine_timed_burst_models_texture_names_fields_0(aquatic_mine_bombfire_text_3) },
};

NJS_TEXLIST TimedBurstTextures = {
#include "assets/stg07D/TimedBurstTextures.inc"
    TimedBurstTextures_fields_0(aquatic_mine_timed_burst_models_texture_names)
};

Sint16 aquatic_mine_timed_burst_models_chunk_model_1_polygon_list[278] = {
ASSET_aquatic_mine_timed_burst_models_chunk_model_1_polygon_list
};

CnkNormalStream32 aquatic_mine_timed_burst_models_vertex_list_1 = {
ASSET_aquatic_mine_timed_burst_models_vertex_list_1
};

NJS_CNK_MODEL aquatic_mine_timed_burst_models_chunk_model_1 = {
#include "assets/stg07D/aquatic_mine_timed_burst_models_chunk_model_1.inc"
    aquatic_mine_timed_burst_models_chunk_model_1_fields_0((Sint32*)&aquatic_mine_timed_burst_models_vertex_list_1, aquatic_mine_timed_burst_models_chunk_model_1_polygon_list)
};

#ifndef __cdecl
#define __cdecl
#endif

typedef struct CnkNormalStream110 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[110];
    Uint32 end;
} CnkNormalStream110;
size_assert(CnkNormalStream110, 2652);
extern Sint16 aquatic_mine_timed_burst_models_signed_halfwords[830];
extern CnkNormalStream110 aquatic_mine_timed_burst_models_vertex_list_2;
extern NJS_CNK_MODEL TimedBurstModel;
extern Sint16 aquatic_mine_timed_burst_models_chunk_model_2_polygon_list[116];
extern CnkNormalStream32 aquatic_mine_timed_burst_models_vertex_list_3;
extern NJS_CNK_MODEL aquatic_mine_timed_burst_models_chunk_model_2;

Sint16 aquatic_mine_timed_burst_models_signed_halfwords[830] = {
ASSET_aquatic_mine_timed_burst_models_signed_halfwords
};

CnkNormalStream110 aquatic_mine_timed_burst_models_vertex_list_2 = {
ASSET_aquatic_mine_timed_burst_models_vertex_list_2
};

NJS_CNK_MODEL TimedBurstModel = {
#include "assets/stg07D/TimedBurstModel.inc"
    TimedBurstModel_fields_0((Sint32*)&aquatic_mine_timed_burst_models_vertex_list_2, aquatic_mine_timed_burst_models_signed_halfwords)
};

Sint16 aquatic_mine_timed_burst_models_chunk_model_2_polygon_list[116] = {
ASSET_aquatic_mine_timed_burst_models_chunk_model_2_polygon_list
};

CnkNormalStream32 aquatic_mine_timed_burst_models_vertex_list_3 = {
ASSET_aquatic_mine_timed_burst_models_vertex_list_3
};

NJS_CNK_MODEL aquatic_mine_timed_burst_models_chunk_model_2 = {
#include "assets/stg07D/aquatic_mine_timed_burst_models_chunk_model_2.inc"
    aquatic_mine_timed_burst_models_chunk_model_2_fields_0((Sint32*)&aquatic_mine_timed_burst_models_vertex_list_3, aquatic_mine_timed_burst_models_chunk_model_2_polygon_list)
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

TimedBurstUvProgram aquatic_mine_timed_burst_models_uv_program = {
ASSET_aquatic_mine_timed_burst_models_uv_program
};

ChunkMaterialAnimationGC TimedBurstMaterialAnimation = {
#include "assets/stg07D/TimedBurstMaterialAnimation.inc"
    TimedBurstMaterialAnimation_fields_0(NULL, (const ChunkAnimationKeys *)&aquatic_mine_timed_burst_models_uv_program, NULL, NULL, NULL)
};

char TimedBurstTaskName[5] __attribute__((aligned(4))) = "exec";

NJS_CNK_MODEL *TimedBurstModels[3] = { &aquatic_mine_timed_burst_models_chunk_model_1, &TimedBurstModel, &aquatic_mine_timed_burst_models_chunk_model_2 };

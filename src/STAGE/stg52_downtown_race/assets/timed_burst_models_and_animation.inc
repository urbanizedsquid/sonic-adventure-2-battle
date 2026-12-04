#include "assets/stg52D/timed_burst_models.inc"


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
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[32];
    Uint32 end;
} CnkNormalStream32;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[110];
    Uint32 end;
} CnkNormalStream110;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckSize_CnkNormalStream32[(sizeof(CnkNormalStream32)==780)?1:-1];
typedef char CheckSize_CnkNormalStream110[(sizeof(CnkNormalStream110)==2652)?1:-1];
extern char short_city_2p_timed_burst_models_bombfire_name[9];
extern NJS_TEXNAME short_city_2p_timed_burst_models_texture_names[1];
extern NJS_TEXNAME short_city_2p_timed_burst_models_texture_names[1];
#include <common/timed_burst.h>
extern Sint16 short_city_2p_timed_burst_models_model_01_polygon_commands[278];
extern CnkNormalStream32 short_city_2p_timed_burst_models_vertex_commands_01;
extern NJS_CNK_MODEL short_city_2p_timed_burst_models_model_01;
extern Sint16 downtown_race_timed_burst_model_polygon_commands[830];
extern CnkNormalStream110 short_city_2p_timed_burst_models_vertex_commands_02;

extern Sint16 short_city_2p_timed_burst_models_model_02_polygon_commands[116];
extern CnkNormalStream32 short_city_2p_timed_burst_models_vertex_commands_03;
extern NJS_CNK_MODEL short_city_2p_timed_burst_models_model_02;

char short_city_2p_timed_burst_models_bombfire_name[9] __attribute__((aligned(4))) = "bombfire";

NJS_TEXNAME short_city_2p_timed_burst_models_texture_names[1] = {
#include "assets/stg52D/short_city_2p_timed_burst_models_texture_names.inc"
    { short_city_2p_timed_burst_models_texture_names_fields_0(short_city_2p_timed_burst_models_bombfire_name) },
};

NJS_TEXLIST TimedBurstTextures = {
#include "assets/stg52D/TimedBurstTextures.inc"
    TimedBurstTextures_fields_0(short_city_2p_timed_burst_models_texture_names)
};

Sint16 short_city_2p_timed_burst_models_model_01_polygon_commands[278] = {
ASSET_short_city_2p_timed_burst_models_model_01_polygon_commands
};

CnkNormalStream32 short_city_2p_timed_burst_models_vertex_commands_01 = {
ASSET_short_city_2p_timed_burst_models_vertex_commands_01
};

NJS_CNK_MODEL short_city_2p_timed_burst_models_model_01 = {
#include "assets/stg52D/short_city_2p_timed_burst_models_model_01.inc"
    short_city_2p_timed_burst_models_model_01_fields_0((Sint32*)&short_city_2p_timed_burst_models_vertex_commands_01, short_city_2p_timed_burst_models_model_01_polygon_commands)
};

Sint16 downtown_race_timed_burst_model_polygon_commands[830] = {
ASSET_lbl_52_data_1C6D18
};

CnkNormalStream110 short_city_2p_timed_burst_models_vertex_commands_02 = {
ASSET_short_city_2p_timed_burst_models_vertex_commands_02
};

NJS_CNK_MODEL TimedBurstModel = {
#include "assets/stg52D/TimedBurstModel.inc"
    TimedBurstModel_fields_0((Sint32*)&short_city_2p_timed_burst_models_vertex_commands_02, downtown_race_timed_burst_model_polygon_commands)
};

Sint16 short_city_2p_timed_burst_models_model_02_polygon_commands[116] = {
ASSET_short_city_2p_timed_burst_models_model_02_polygon_commands
};

CnkNormalStream32 short_city_2p_timed_burst_models_vertex_commands_03 = {
ASSET_short_city_2p_timed_burst_models_vertex_commands_03
};

NJS_CNK_MODEL short_city_2p_timed_burst_models_model_02 = {
#include "assets/stg52D/short_city_2p_timed_burst_models_model_02.inc"
    short_city_2p_timed_burst_models_model_02_fields_0((Sint32*)&short_city_2p_timed_burst_models_vertex_commands_03, short_city_2p_timed_burst_models_model_02_polygon_commands)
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

extern NJS_CNK_MODEL short_city_2p_timed_burst_models_model_02;

extern NJS_CNK_MODEL short_city_2p_timed_burst_models_model_01;

TimedBurstUvProgram short_city_2p_timed_burst_models_timed_burst_uv_program = {
ASSET_short_city_2p_timed_burst_models_timed_burst_uv_program
};

ChunkMaterialAnimationGC TimedBurstMaterialAnimation = {
#include "assets/stg52D/TimedBurstMaterialAnimation.inc"
    TimedBurstMaterialAnimation_fields_0(NULL, (const ChunkAnimationKeys *)&short_city_2p_timed_burst_models_timed_burst_uv_program, NULL, NULL, NULL)
};

char TimedBurstTaskName[5] __attribute__((aligned(4))) = "exec";

NJS_CNK_MODEL *TimedBurstModels[3] = { &short_city_2p_timed_burst_models_model_01, &TimedBurstModel, &short_city_2p_timed_burst_models_model_02 };

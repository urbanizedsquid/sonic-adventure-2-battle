#include "assets/stg49D/timed_burst_models.inc"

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
extern char aquatic_mine_2p_timed_burst_models_bombfire_name[9];
extern NJS_TEXNAME aquatic_mine_2p_timed_burst_models_texture_names[1];
#include <common/timed_burst.h>
extern Sint16 aquatic_mine_2p_timed_burst_models_polygons_01[278];
extern CnkNormalStream32 aquatic_mine_2p_timed_burst_models_01_vertices;
extern NJS_CNK_MODEL aquatic_mine_2p_timed_burst_models_model_01;

/* string. */
char aquatic_mine_2p_timed_burst_models_bombfire_name[9] __attribute__((aligned(4))) = "bombfire";

/* texture_names. */
NJS_TEXNAME aquatic_mine_2p_timed_burst_models_texture_names[1] = {
#include "assets/stg49D/aquatic_mine_2p_timed_burst_models_texture_names.inc"
    { aquatic_mine_2p_timed_burst_models_texture_names_fields_0(aquatic_mine_2p_timed_burst_models_bombfire_name) },
};

/* texture_list. */
NJS_TEXLIST TimedBurstTextures = {
#include "assets/stg49D/TimedBurstTextures.inc"
    TimedBurstTextures_fields_0(aquatic_mine_2p_timed_burst_models_texture_names)
};

/* chunk_polygons. */
Sint16 aquatic_mine_2p_timed_burst_models_polygons_01[278] = {
ASSET_aquatic_mine_2p_timed_burst_models_polygons_01
};

/* chunk_vertices. */
CnkNormalStream32 aquatic_mine_2p_timed_burst_models_01_vertices = {
ASSET_aquatic_mine_2p_timed_burst_models_01_vertices
};

/* model. */
NJS_CNK_MODEL aquatic_mine_2p_timed_burst_models_model_01 = {
#include "assets/stg49D/aquatic_mine_2p_timed_burst_models_model_01.inc"
    aquatic_mine_2p_timed_burst_models_model_01_fields_0((Sint32*)&aquatic_mine_2p_timed_burst_models_01_vertices, aquatic_mine_2p_timed_burst_models_polygons_01)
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
extern Sint16 pool_quest_timed_burst_model_polygon_commands[830];
extern CnkNormalStream110 aquatic_mine_2p_timed_burst_models_vertices;

extern Sint16 aquatic_mine_2p_timed_burst_models_polygons_02[116];
extern CnkNormalStream32 aquatic_mine_2p_timed_burst_models_02_vertices;
extern NJS_CNK_MODEL aquatic_mine_2p_timed_burst_models_model_02;

/* chunk_polygons. */
Sint16 pool_quest_timed_burst_model_polygon_commands[830] = {
ASSET_lbl_49_data_868D0
};

/* chunk_vertices. */
CnkNormalStream110 aquatic_mine_2p_timed_burst_models_vertices = {
ASSET_aquatic_mine_2p_timed_burst_models_vertices
};

/* model. */
NJS_CNK_MODEL TimedBurstModel = {
#include "assets/stg49D/TimedBurstModel.inc"
    TimedBurstModel_fields_0((Sint32*)&aquatic_mine_2p_timed_burst_models_vertices, pool_quest_timed_burst_model_polygon_commands)
};

/* chunk_polygons. */
Sint16 aquatic_mine_2p_timed_burst_models_polygons_02[116] = {
ASSET_aquatic_mine_2p_timed_burst_models_polygons_02
};

/* chunk_vertices. */
CnkNormalStream32 aquatic_mine_2p_timed_burst_models_02_vertices = {
ASSET_aquatic_mine_2p_timed_burst_models_02_vertices
};

/* model. */
NJS_CNK_MODEL aquatic_mine_2p_timed_burst_models_model_02 = {
#include "assets/stg49D/aquatic_mine_2p_timed_burst_models_model_02.inc"
    aquatic_mine_2p_timed_burst_models_model_02_fields_0((Sint32*)&aquatic_mine_2p_timed_burst_models_02_vertices, aquatic_mine_2p_timed_burst_models_polygons_02)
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

TimedBurstUvProgram aquatic_mine_2p_timed_burst_models_timed_burst_uv_program = {
ASSET_aquatic_mine_2p_timed_burst_models_timed_burst_uv_program
};

ChunkMaterialAnimationGC TimedBurstMaterialAnimation = {
#include "assets/stg49D/TimedBurstMaterialAnimation.inc"
    TimedBurstMaterialAnimation_fields_0(NULL, (const ChunkAnimationKeys *)&aquatic_mine_2p_timed_burst_models_timed_burst_uv_program, NULL, NULL, NULL)
};

char TimedBurstTaskName[5] __attribute__((aligned(4))) = "exec";

NJS_CNK_MODEL *TimedBurstModels[3] = { &aquatic_mine_2p_timed_burst_models_model_01, &TimedBurstModel, &aquatic_mine_2p_timed_burst_models_model_02 };

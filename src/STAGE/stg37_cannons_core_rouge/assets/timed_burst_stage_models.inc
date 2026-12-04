#include "assets/stg37D/timed_burst_models.inc"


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
#include "OBJECT/chunk_normal_stream32.h"
#include "OBJECT/chunk_normal_stream110.h"
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckSize_CnkNormalStream32[(sizeof(CnkNormalStream32)==780)?1:-1];
typedef char CheckSize_CnkNormalStream110[(sizeof(CnkNormalStream110)==2652)?1:-1];
extern char cannons_core_rouge_timed_burst_models_bombfire_name[9];
extern NJS_TEXNAME cannons_core_rouge_timed_burst_models_texture_names[1];
#include <common/timed_burst.h>
extern Sint16 cannons_core_rouge_timed_burst_models_model_polygon_commands[278];
extern CnkNormalStream32 cannons_core_rouge_timed_burst_models_vertex_commands_01;
extern NJS_CNK_MODEL cannons_core_rouge_timed_burst_models_model;
extern Sint16 cannons_core_rouge_timed_burst_model_polygon_commands[830];
extern CnkNormalStream110 cannons_core_rouge_timed_burst_models_vertex_commands_02;

char cannons_core_rouge_timed_burst_models_bombfire_name[9] __attribute__((aligned(4))) = "bombfire";

NJS_TEXNAME cannons_core_rouge_timed_burst_models_texture_names[1] = {
#include "assets/stg37D/cannons_core_rouge_timed_burst_models_texture_names.inc"
    { cannons_core_rouge_timed_burst_models_texture_names_fields_0(cannons_core_rouge_timed_burst_models_bombfire_name) },
};

NJS_TEXLIST TimedBurstTextures = {
#include "assets/stg37D/TimedBurstTextures.inc"
    TimedBurstTextures_fields_0(cannons_core_rouge_timed_burst_models_texture_names)
};

Sint16 cannons_core_rouge_timed_burst_models_model_polygon_commands[278] = {
ASSET_cannons_core_rouge_timed_burst_models_model_polygon_commands
};

CnkNormalStream32 cannons_core_rouge_timed_burst_models_vertex_commands_01 = {
ASSET_cannons_core_rouge_timed_burst_models_vertex_commands_01
};

NJS_CNK_MODEL cannons_core_rouge_timed_burst_models_model = {
#include "assets/stg37D/cannons_core_rouge_timed_burst_models_model.inc"
    cannons_core_rouge_timed_burst_models_model_fields_0((Sint32*)&cannons_core_rouge_timed_burst_models_vertex_commands_01, cannons_core_rouge_timed_burst_models_model_polygon_commands)
};

Sint16 cannons_core_rouge_timed_burst_model_polygon_commands[830] = {
ASSET_lbl_37_data_E3308
};

CnkNormalStream110 cannons_core_rouge_timed_burst_models_vertex_commands_02 = {
ASSET_cannons_core_rouge_timed_burst_models_vertex_commands_02
};

NJS_CNK_MODEL TimedBurstModel = {
#include "assets/stg37D/TimedBurstModel.inc"
    TimedBurstModel_fields_0((Sint32*)&cannons_core_rouge_timed_burst_models_vertex_commands_02, cannons_core_rouge_timed_burst_model_polygon_commands)
};


#include "src/OBJECT/shared/assets/effects/explosions/timed_burst_and_animation_polygon.inc"

#include "assets/stg37D/timed_burst_chunk_model_and_uv.inc"

#include "OBJECT/chunk_geometry.h"
#include "include/MAIN/chunk_texture_animation.h"

#include "OBJECT/chunk_normal_stream32.h"
size_assert(CnkNormalStream32, 780);

extern Sint16 grind_race_timed_burst_halfwords[116];
#include <common/timed_burst.h>

CnkNormalStream32 cannons_core_rouge_timed_burst_chunk_model_and_uv_vertices = {
ASSET_cannons_core_rouge_timed_burst_chunk_model_and_uv_vertices
};

/* model. */
NJS_CNK_MODEL cannons_core_rouge_timed_burst_chunk_model_and_uv_model = {
#include "assets/stg37D/cannons_core_rouge_timed_burst_chunk_model_and_uv_model.inc"
    cannons_core_rouge_timed_burst_chunk_model_and_uv_model_fields_0((Sint32*)&cannons_core_rouge_timed_burst_chunk_model_and_uv_vertices, grind_race_timed_burst_halfwords)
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



extern NJS_CNK_MODEL cannons_core_rouge_timed_burst_models_model;

TimedBurstUvProgram cannons_core_rouge_timed_burst_chunk_model_and_uv_timed_burst_uv_program = {
ASSET_cannons_core_rouge_timed_burst_chunk_model_and_uv_timed_burst_uv_program
};

ChunkMaterialAnimationGC TimedBurstMaterialAnimation = {
#include "assets/stg37D/TimedBurstMaterialAnimation.inc"
    TimedBurstMaterialAnimation_fields_0(NULL, (const ChunkAnimationKeys *)&cannons_core_rouge_timed_burst_chunk_model_and_uv_timed_burst_uv_program, NULL, NULL, NULL)
};

char TimedBurstTaskName[5] __attribute__((aligned(4))) = "exec";

extern NJS_CNK_MODEL cannons_core_rouge_timed_burst_models_model;

NJS_CNK_MODEL *TimedBurstModels[3] = { &cannons_core_rouge_timed_burst_models_model, &TimedBurstModel, &cannons_core_rouge_timed_burst_chunk_model_and_uv_model };

#include "assets/stg38D/timed_burst_models_part_02.inc"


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

#include "OBJECT/chunk_geometry.h"
#include "OBJECT/chunk_normal_stream32.h"
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckSize_CnkNormalStream32[(sizeof(CnkNormalStream32)==780)?1:-1];
extern char cannons_core_knuckles_timed_burst_models_bombfire_texture_name[9];
extern NJS_TEXNAME cannons_core_knuckles_timed_burst_models_texture_names[1];
#include <common/timed_burst.h>
extern Sint16 cannons_core_knuckles_timed_burst_models_model_polygon_commands[278];
extern CnkNormalStream32 cannons_core_knuckles_timed_burst_models_vertex_commands;
extern NJS_CNK_MODEL cannons_core_knuckles_timed_burst_models_model;

char cannons_core_knuckles_timed_burst_models_bombfire_texture_name[9] __attribute__((aligned(4))) = "bombfire";

NJS_TEXNAME cannons_core_knuckles_timed_burst_models_texture_names[1] = {
#include "assets/stg38D/cannons_core_knuckles_timed_burst_models_texture_names.inc"
    { cannons_core_knuckles_timed_burst_models_texture_names_fields_0(cannons_core_knuckles_timed_burst_models_bombfire_texture_name) },
};

NJS_TEXLIST TimedBurstTextures = {
#include "assets/stg38D/TimedBurstTextures.inc"
    TimedBurstTextures_fields_0(cannons_core_knuckles_timed_burst_models_texture_names)
};

Sint16 cannons_core_knuckles_timed_burst_models_model_polygon_commands[278] = {
ASSET_cannons_core_knuckles_timed_burst_models_model_polygon_commands
};

CnkNormalStream32 cannons_core_knuckles_timed_burst_models_vertex_commands = {
ASSET_cannons_core_knuckles_timed_burst_models_vertex_commands
};

NJS_CNK_MODEL cannons_core_knuckles_timed_burst_models_model = {
#include "assets/stg38D/cannons_core_knuckles_timed_burst_models_model.inc"
    cannons_core_knuckles_timed_burst_models_model_fields_0((Sint32*)&cannons_core_knuckles_timed_burst_models_vertex_commands, cannons_core_knuckles_timed_burst_models_model_polygon_commands)
};

#include "assets/stg38D/timed_burst_models.inc"

#include "src/STAGE/shared/assets/pyramid_cave/geometry/pyramid_cave_timed_burst_models.inc"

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

TimedBurstUvProgram cannons_core_knuckles_timed_burst_models_timed_burst_uv_program = {
ASSET_cannons_core_knuckles_timed_burst_models_timed_burst_uv_program
};

ChunkMaterialAnimationGC TimedBurstMaterialAnimation = {
#include "assets/stg38D/TimedBurstMaterialAnimation.inc"
    TimedBurstMaterialAnimation_fields_0(NULL, (const ChunkAnimationKeys *)&cannons_core_knuckles_timed_burst_models_timed_burst_uv_program, NULL, NULL, NULL)
};

char TimedBurstTaskName[5] __attribute__((aligned(4))) = "exec";

extern NJS_CNK_MODEL cannons_core_knuckles_timed_burst_models_model;

NJS_CNK_MODEL *TimedBurstModels[3] = { &cannons_core_knuckles_timed_burst_models_model, &TimedBurstModel, &timedBurstFinalModel };

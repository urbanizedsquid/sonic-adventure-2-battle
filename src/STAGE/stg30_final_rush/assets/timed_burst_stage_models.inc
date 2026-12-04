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

extern char final_rush_bombfire_textures_bombfire_texture_name[9];
extern NJS_TEXNAME FinalRushBombfireTexturesTextureNames[1];
extern NJS_TEXNAME FinalRushBombfireTexturesTextureNames[1];
#include <common/timed_burst.h>

char final_rush_bombfire_textures_bombfire_texture_name[9] __attribute__((aligned(4))) = "bombfire";

NJS_TEXNAME FinalRushBombfireTexturesTextureNames[1] = {
#include "assets/stg30D/FinalRushBombfireTexturesTextureNames.inc"
    { FinalRushBombfireTexturesTextureNames_fields_0(final_rush_bombfire_textures_bombfire_texture_name) },
};

NJS_TEXLIST TimedBurstTextures = {
#include "assets/stg30D/TimedBurstTextures.inc"
    TimedBurstTextures_fields_0(FinalRushBombfireTexturesTextureNames)
};

#include "assets/stg03D/timed_burst_polygon_streams.inc"

#include "OBJECT/chunk_geometry.h"

#include "OBJECT/chunk_normal_stream32.h"
size_assert(CnkNormalStream32, 780);

Sint16 final_rush_timed_burst_initial_model_polygons[278] = {
ASSET_green_forest_bombfire_model_chunk_model_polygons
};

CnkNormalStream32 final_rush_timed_burst_initial_model_vertices = {
ASSET_green_forest_bombfire_model_chunk_model_vertices
};

NJS_CNK_MODEL final_rush_timed_burst_initial_model_model = {
#include "assets/stg30D/final_rush_timed_burst_initial_model_model.inc"
    final_rush_timed_burst_initial_model_model_fields_0((Sint32*)&final_rush_timed_burst_initial_model_vertices, final_rush_timed_burst_initial_model_polygons)
};

#include "assets/stg30D/timed_burst_models.inc"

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



extern NJS_CNK_MODEL final_rush_timed_burst_initial_model_model;

TimedBurstUvProgram final_rush_timed_burst_models_timed_burst_uv_program = {
ASSET_final_rush_timed_burst_models_timed_burst_uv_program
};

ChunkMaterialAnimationGC TimedBurstMaterialAnimation = {
#include "assets/stg30D/TimedBurstMaterialAnimation.inc"
    TimedBurstMaterialAnimation_fields_0(NULL, (const ChunkAnimationKeys *)&final_rush_timed_burst_models_timed_burst_uv_program, NULL, NULL, NULL)
};

char TimedBurstTaskName[5] __attribute__((aligned(4))) = "exec";

extern NJS_CNK_MODEL final_rush_timed_burst_initial_model_model;

NJS_CNK_MODEL *TimedBurstModels[3] = { &final_rush_timed_burst_initial_model_model, &TimedBurstModel, &timedBurstFinalModel };

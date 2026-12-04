#include "assets/stg26D/timed_burst_models.inc"

#include "assets/stg26D/timed_burst_models_polygon_streams.inc"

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
extern char egg_quarters_bombfire_text_2[9];
extern NJS_TEXNAME egg_quarters_timed_burst_models_texture_names[1];
extern NJS_TEXLIST TimedBurstTextures;
extern Sint16 egg_quarters_timed_burst_model_single_polygons[278];
extern CnkNormalStream32 egg_quarters_timed_burst_model_single_vertices;
extern NJS_CNK_MODEL egg_quarters_timed_burst_models_chunk_model_1;

char egg_quarters_bombfire_text_2[9] __attribute__((aligned(4))) = "bombfire";

NJS_TEXNAME egg_quarters_timed_burst_models_texture_names[1] = { { egg_quarters_bombfire_text_2, 0x0u, 0x0u } };

NJS_TEXLIST TimedBurstTextures = { egg_quarters_timed_burst_models_texture_names, 1 };

Sint16 egg_quarters_timed_burst_model_single_polygons[278] = {
ASSET_egg_quarters_timed_burst_model_single_polygons
};

CnkNormalStream32 egg_quarters_timed_burst_model_single_vertices = {
ASSET_egg_quarters_timed_burst_model_single_vertices
};

NJS_CNK_MODEL egg_quarters_timed_burst_models_chunk_model_1 = {
#include "assets/stg26D/egg_quarters_timed_burst_models_chunk_model_1.inc"
    egg_quarters_timed_burst_models_chunk_model_1_fields_0((Sint32*)&egg_quarters_timed_burst_model_single_vertices, egg_quarters_timed_burst_model_single_polygons)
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
extern Sint16 egg_quarters_timed_burst_models_signed_halfwords[830];
extern CnkNormalStream110 egg_quarters_timed_burst_models_vertex_commands;
extern NJS_CNK_MODEL TimedBurstModel;
extern Sint16 egg_quarters_timed_burst_models_polygons[116];
extern CnkNormalStream32 egg_quarters_timed_burst_models_vertices;
extern NJS_CNK_MODEL egg_quarters_timed_burst_models_chunk_model_2;

Sint16 egg_quarters_timed_burst_models_signed_halfwords[830] = {
ASSET_egg_quarters_timed_burst_models_signed_halfwords
};

CnkNormalStream110 egg_quarters_timed_burst_models_vertex_commands = {
ASSET_egg_quarters_timed_burst_models_vertex_commands
};

NJS_CNK_MODEL TimedBurstModel = {
#include "assets/stg26D/TimedBurstModel.inc"
    TimedBurstModel_fields_0((Sint32*)&egg_quarters_timed_burst_models_vertex_commands, egg_quarters_timed_burst_models_signed_halfwords)
};

Sint16 egg_quarters_timed_burst_models_polygons[116] = {
ASSET_egg_quarters_timed_burst_models_polygons
};

CnkNormalStream32 egg_quarters_timed_burst_models_vertices = {
ASSET_egg_quarters_timed_burst_models_vertices
};

NJS_CNK_MODEL egg_quarters_timed_burst_models_chunk_model_2 = {
#include "assets/stg26D/egg_quarters_timed_burst_models_chunk_model_2.inc"
    egg_quarters_timed_burst_models_chunk_model_2_fields_0((Sint32*)&egg_quarters_timed_burst_models_vertices, egg_quarters_timed_burst_models_polygons)
};

#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)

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

typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkNormalStream110[(sizeof(CnkNormalStream110) == 2652) ? 1 : -1];
typedef char CheckSize_CnkNormalStream32[(sizeof(CnkNormalStream32) == 780) ? 1 : -1];

/* chunk_polygons. */

/* chunk_vertices. */

/* model. */

/* chunk_polygons. */

/* chunk_vertices. */

/* model. */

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

TimedBurstUvProgram egg_quarters_timed_burst_models_timed_burst_uv_program_records = {
ASSET_egg_quarters_timed_burst_models_timed_burst_uv_program_records
};

ChunkMaterialAnimationGC TimedBurstMaterialAnimation = {
#include "assets/stg26D/TimedBurstMaterialAnimation.inc"
    TimedBurstMaterialAnimation_fields_0(NULL, (const ChunkAnimationKeys *)&egg_quarters_timed_burst_models_timed_burst_uv_program_records, NULL, NULL, NULL)
};

char TimedBurstTaskName[5] __attribute__((aligned(4))) = "exec";

NJS_CNK_MODEL *TimedBurstModels[3] = { &egg_quarters_timed_burst_models_chunk_model_1, &TimedBurstModel, &egg_quarters_timed_burst_models_chunk_model_2 };

#include "assets/stg58D/timed_burst_models.inc"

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
extern char iron_gate_2p_timed_burst_models_bombfire_name[9];
extern NJS_TEXNAME iron_gate_2p_timed_burst_models_texture_names[1];
extern NJS_TEXNAME iron_gate_2p_timed_burst_models_texture_names[1];
#include <common/timed_burst.h>
extern Sint16 iron_gate_2p_timed_burst_models_model_01_polygons[278];
extern CnkNormalStream32 iron_gate_2p_timed_burst_models_01_vertices;
extern NJS_CNK_MODEL iron_gate_2p_timed_burst_models_model_01;
extern Sint16 iron_gate_2p_timed_burst_model_polygon_commands[830];
extern CnkNormalStream110 iron_gate_2p_timed_burst_models_vertices_02;

extern Sint16 iron_gate_2p_timed_burst_models_model_02_polygons[116];
extern CnkNormalStream32 iron_gate_2p_timed_burst_models_02_vertices;
extern NJS_CNK_MODEL iron_gate_2p_timed_burst_models_model_02;

/* string. */
char iron_gate_2p_timed_burst_models_bombfire_name[9] __attribute__((aligned(4))) = "bombfire";

/* texture_names. */
NJS_TEXNAME iron_gate_2p_timed_burst_models_texture_names[1] = {
#include "assets/stg58D/iron_gate_2p_timed_burst_models_texture_names.inc"
    { iron_gate_2p_timed_burst_models_texture_names_fields_0(iron_gate_2p_timed_burst_models_bombfire_name) },
};

/* texture_list. */
NJS_TEXLIST TimedBurstTextures = {
#include "assets/stg58D/TimedBurstTextures.inc"
    TimedBurstTextures_fields_0(iron_gate_2p_timed_burst_models_texture_names)
};

/* chunk_polygons. */
Sint16 iron_gate_2p_timed_burst_models_model_01_polygons[278] = {
ASSET_iron_gate_2p_timed_burst_models_model_01_polygons
};

/* chunk_vertices. */
CnkNormalStream32 iron_gate_2p_timed_burst_models_01_vertices = {
ASSET_iron_gate_2p_timed_burst_models_01_vertices
};

/* model. */
NJS_CNK_MODEL iron_gate_2p_timed_burst_models_model_01 = {
#include "assets/stg58D/iron_gate_2p_timed_burst_models_model_01.inc"
    iron_gate_2p_timed_burst_models_model_01_fields_0((Sint32*)&iron_gate_2p_timed_burst_models_01_vertices, iron_gate_2p_timed_burst_models_model_01_polygons)
};

/* chunk_polygons. */
Sint16 iron_gate_2p_timed_burst_model_polygon_commands[830] = {
ASSET_lbl_58_data_6E038
};

/* chunk_vertices. */
CnkNormalStream110 iron_gate_2p_timed_burst_models_vertices_02 = {
ASSET_iron_gate_2p_timed_burst_models_vertices_02
};

/* model. */
NJS_CNK_MODEL TimedBurstModel = {
#include "assets/stg58D/TimedBurstModel.inc"
    TimedBurstModel_fields_0((Sint32*)&iron_gate_2p_timed_burst_models_vertices_02, iron_gate_2p_timed_burst_model_polygon_commands)
};

/* chunk_polygons. */
Sint16 iron_gate_2p_timed_burst_models_model_02_polygons[116] = {
ASSET_iron_gate_2p_timed_burst_models_model_02_polygons
};

/* chunk_vertices. */
CnkNormalStream32 iron_gate_2p_timed_burst_models_02_vertices = {
ASSET_iron_gate_2p_timed_burst_models_02_vertices
};

/* model. */
NJS_CNK_MODEL iron_gate_2p_timed_burst_models_model_02 = {
#include "assets/stg58D/iron_gate_2p_timed_burst_models_model_02.inc"
    iron_gate_2p_timed_burst_models_model_02_fields_0((Sint32*)&iron_gate_2p_timed_burst_models_02_vertices, iron_gate_2p_timed_burst_models_model_02_polygons)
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

extern NJS_CNK_MODEL iron_gate_2p_timed_burst_models_model_01;
extern NJS_CNK_MODEL iron_gate_2p_timed_burst_models_model_02;

TimedBurstUvProgram iron_gate_2p_timed_burst_models_timed_burst_uv_program = {
ASSET_iron_gate_2p_timed_burst_models_timed_burst_uv_program
};

ChunkMaterialAnimationGC TimedBurstMaterialAnimation = {
#include "assets/stg58D/TimedBurstMaterialAnimation.inc"
    TimedBurstMaterialAnimation_fields_0(NULL, (const ChunkAnimationKeys *)&iron_gate_2p_timed_burst_models_timed_burst_uv_program, NULL, NULL, NULL)
};

char TimedBurstTaskName[5] __attribute__((aligned(4))) = "exec";

NJS_CNK_MODEL *TimedBurstModels[3] = { &iron_gate_2p_timed_burst_models_model_01, &TimedBurstModel, &iron_gate_2p_timed_burst_models_model_02 };

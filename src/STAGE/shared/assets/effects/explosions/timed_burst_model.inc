#include "assets/stg28D/timed_burst_model.inc"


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
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[32];
    Uint32 end;
} CnkNormalStream32;
size_assert(CnkNormalStream32, 780);
extern char shared_timed_burst_model_bombfire_text[9];
extern NJS_TEXNAME shared_timed_burst_model_texture_names[1];
extern NJS_TEXLIST TimedBurstTextures;
extern Sint16 shared_timed_burst_model_signed_halfwords[278];
extern CnkNormalStream32 shared_timed_burst_model_cnk_normal_stream32_records;
extern NJS_CNK_MODEL shared_timed_burst_model_chunk_model;

char shared_timed_burst_model_bombfire_text[9] __attribute__((aligned(4))) = "bombfire";

NJS_TEXNAME shared_timed_burst_model_texture_names[1] = {
#include "assets/stg21D/shared_timed_burst_model_texture_names.inc"
    { shared_timed_burst_model_texture_names_fields_0(shared_timed_burst_model_bombfire_text) },
};

NJS_TEXLIST TimedBurstTextures = {
#include "assets/stg21D/TimedBurstTextures.inc"
    TimedBurstTextures_fields_0(shared_timed_burst_model_texture_names)
};

Sint16 shared_timed_burst_model_signed_halfwords[278] = {
ASSET_shared_timed_burst_model_signed_halfwords
};

CnkNormalStream32 shared_timed_burst_model_cnk_normal_stream32_records = {
ASSET_shared_timed_burst_model_cnk_normal_stream32_records
};

NJS_CNK_MODEL shared_timed_burst_model_chunk_model = {
#include "assets/stg21D/shared_timed_burst_model_chunk_model.inc"
    shared_timed_burst_model_chunk_model_fields_0((Sint32*)&shared_timed_burst_model_cnk_normal_stream32_records, shared_timed_burst_model_signed_halfwords)
};

#include "assets/stg21D/timed_burst_models.inc"

#include "include/MAIN/chunk_texture_animation.h"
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

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[110];
    Uint32 end;
} CnkNormalStream110;
typedef char CheckSize_CnkNormalStream110[(sizeof(CnkNormalStream110) == 2652) ? 1 : -1];
extern Sint16 shared_timed_burst_models_signed_halfwords_7[830];
extern CnkNormalStream110 TimedBurstModel_vertex_commands;
extern NJS_CNK_MODEL TimedBurstModel;
extern Sint16 final_rush_timed_burst_halfwords[116];
extern CnkNormalStream32 shared_timed_burst_models_chunk_models_vertex_commands;
extern NJS_CNK_MODEL timedBurstFinalModel;

/* chunk_polygons. */
Sint16 shared_timed_burst_models_signed_halfwords_7[830] = {
ASSET_shared_timed_burst_models_signed_halfwords_7
};

/* chunk_vertices. */
CnkNormalStream110 TimedBurstModel_vertex_commands = {
ASSET_shared_timed_burst_models_vertex_commands_copy_1
};

/* model. */
NJS_CNK_MODEL TimedBurstModel = {
#include "assets/stg21D/TimedBurstModel.inc"
    TimedBurstModel_fields_0((Sint32*)&TimedBurstModel_vertex_commands, shared_timed_burst_models_signed_halfwords_7)
};

/* chunk_polygons. */
Sint16 final_rush_timed_burst_halfwords[116] = {
ASSET_lbl_30_data_10AAC8
};

/* chunk_vertices. */
CnkNormalStream32 shared_timed_burst_models_chunk_models_vertex_commands = {
ASSET_shared_timed_burst_models_vertex_commands_copy_2
};

/* model. */
NJS_CNK_MODEL timedBurstFinalModel = {
#include "assets/stg21D/shared_timed_burst_models_chunk_models_copy.inc"
    shared_timed_burst_models_chunk_models_copy_fields_0((Sint32*)&shared_timed_burst_models_chunk_models_vertex_commands, final_rush_timed_burst_halfwords)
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

TimedBurstUvProgram sand_ocean_timed_burst_models_uv_program = {
ASSET_sand_ocean_timed_burst_models_uv_program
};

ChunkMaterialAnimationGC TimedBurstMaterialAnimation = {
#include "assets/stg21D/TimedBurstMaterialAnimation.inc"
    TimedBurstMaterialAnimation_fields_0(NULL, (const ChunkAnimationKeys *)&sand_ocean_timed_burst_models_uv_program, NULL, NULL, NULL)
};

char TimedBurstTaskName[5] __attribute__((aligned(4))) = "exec";

extern NJS_CNK_MODEL shared_timed_burst_model_chunk_model;

NJS_CNK_MODEL *TimedBurstModels[3] = { &shared_timed_burst_model_chunk_model, &TimedBurstModel, &timedBurstFinalModel };

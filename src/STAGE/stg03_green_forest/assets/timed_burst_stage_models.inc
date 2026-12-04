/** Green Forest's shared timed particle burst and its spawn state. */
#include "assets/stg03D/timed_burst_polygon_streams.inc"
#include "assets/stg03D/timed_burst.inc"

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
#include <OBJECT/chunk_normal_stream32.h>
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckSize_CnkNormalStream32[(sizeof(CnkNormalStream32)==780)?1:-1];
extern char green_forest_bombfire_text_3[9];
extern NJS_TEXNAME green_forest_bombfire_model_texture_names[1];
#include <common/timed_burst.h>
extern Sint16 green_forest_bombfire_model_chunk_model_polygons[278];
extern CnkNormalStream32 green_forest_bombfire_model_chunk_model_vertices;
extern NJS_CNK_MODEL green_forest_bombfire_model_chunk_model;

char green_forest_bombfire_text_3[9] __attribute__((aligned(4))) = "bombfire";

NJS_TEXNAME green_forest_bombfire_model_texture_names[1] = {
#include "assets/stg03D/green_forest_bombfire_model_texture_names.inc"
    { green_forest_bombfire_model_texture_names_fields_0(green_forest_bombfire_text_3) },
};

NJS_TEXLIST TimedBurstTextures = {
#include "assets/stg03D/TimedBurstTextures.inc"
    TimedBurstTextures_fields_0(green_forest_bombfire_model_texture_names)
};

Sint16 green_forest_bombfire_model_chunk_model_polygons[278] = {
ASSET_green_forest_bombfire_model_chunk_model_polygons
};

CnkNormalStream32 green_forest_bombfire_model_chunk_model_vertices = {
ASSET_green_forest_bombfire_model_chunk_model_vertices
};

NJS_CNK_MODEL green_forest_bombfire_model_chunk_model = {
#include "assets/stg03D/green_forest_bombfire_model_chunk_model.inc"
    green_forest_bombfire_model_chunk_model_fields_0((Sint32*)&green_forest_bombfire_model_chunk_model_vertices, green_forest_bombfire_model_chunk_model_polygons)
};

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
#include <OBJECT/chunk_normal_stream110.h>
size_assert(CnkNormalStream110,2652);
extern Sint16 green_forest_bombfire_model_signed_halfwords[829];
extern CnkNormalStream110 green_forest_bombfire_model_vertex_list;

Sint16 green_forest_bombfire_model_signed_halfwords[829] = {
ASSET_green_forest_bombfire_model_signed_halfwords
};

CnkNormalStream110 green_forest_bombfire_model_vertex_list = {
ASSET_green_forest_bombfire_model_vertex_list
};
#include <samt/core.h>
#include <samt/ninja/njchunk.h>

#include <OBJECT/chunk_normal_stream110.h>
extern CnkNormalStream110 green_forest_bombfire_model_vertex_list;
extern s16 green_forest_bombfire_model_signed_halfwords[];
NJS_CNK_MODEL TimedBurstModel = {
#include "assets/stg03D/TimedBurstModel.inc"
    TimedBurstModel_fields_0((Sint32 *)&green_forest_bombfire_model_vertex_list, green_forest_bombfire_model_signed_halfwords)
};
#include <OBJECT/chunk_geometry.h>


/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */
#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <stddef.h>

typedef struct {
    NJS_POINT3 position;
    NJS_VECTOR normal;
    Sint16 weight256;
    Uint16 vertex_index;
} CnkWeightedVertex;
typedef char CheckNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckWeightedVertex[(sizeof(CnkWeightedVertex)==28 && offsetof(CnkWeightedVertex,weight256)==24 && offsetof(CnkWeightedVertex,vertex_index)==26)?1:-1];
typedef char CheckModel[(sizeof(NJS_CNK_MODEL)==24)?1:-1];
typedef char CheckAngleKey[(sizeof(NJS_MKEY_A)==16 && offsetof(NJS_MKEY_A,key)==4)?1:-1];
typedef char CheckMotionData[(sizeof(NJS_MDATA3)==24 && offsetof(NJS_MDATA3,nb)==12)?1:-1];
typedef char CheckMotion[(sizeof(NJS_MOTION)==12 && offsetof(NJS_MOTION,nbFrame)==4 && offsetof(NJS_MOTION,type)==8 && offsetof(NJS_MOTION,inp_fn)==10)?1:-1];
typedef char CheckObject[(sizeof(NJS_CNK_OBJECT)==56 && offsetof(NJS_CNK_OBJECT,child)==44)?1:-1];
#define CNK_VERTEX_HEADER(type, flags, count, stride) ((type) | (flags) | ((1u+(count)*(stride))<<16))
#define CNK_VERTEX_RANGE(count, first) (((count)<<16)|(first))
#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)
#define CNK_CACHE_POLYGONS(slot) (NJD_CB_CP|((slot)<<8))
#define CNK_DRAW_CACHED_POLYGONS(slot) (NJD_CB_DP|((slot)<<8))
/* A zero halfword completes the serialized command's required word boundary. */
#define CNK_COMMAND_ALIGN 0
extern Sint16 grind_race_timed_burst_halfwords[116];

/* Original stg54D .data0x16C018: polygons */
Sint16 grind_race_timed_burst_halfwords[116] = {
ASSET_lbl_54_data_16C018
};
#undef CNK_COMMAND_ALIGN
#undef CNK_DRAW_CACHED_POLYGONS
#undef CNK_CACHE_POLYGONS
#undef CNK_INDEX_UV
#undef CNK_STRIP_LENGTH
#undef CNK_STRIPS
#undef CNK_TEXTURE
#undef CNK_MATERIAL
#undef CNK_COLOR
#undef CNK_VERTEX_RANGE
#undef CNK_VERTEX_HEADER

#include "OBJECT/chunk_geometry.h"
#include <OBJECT/chunk_normal_stream32.h>
typedef char CheckSize_CnkNormalStream32[(sizeof(CnkNormalStream32) == 780) ? 1 : -1];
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

extern Sint16 grind_race_timed_burst_halfwords[116];

CnkNormalStream32 green_forest_timed_burst_model_and_animation_vertex_list = {
ASSET_green_forest_timed_burst_model_and_animation_vertex_list
};

/* model. */
NJS_CNK_MODEL green_forest_timed_burst_model_and_animation_chunk_model = {
#include "assets/stg03D/green_forest_timed_burst_model_and_animation_chunk_model.inc"
    green_forest_timed_burst_model_and_animation_chunk_model_fields_0((Sint32*)&green_forest_timed_burst_model_and_animation_vertex_list, grind_race_timed_burst_halfwords)
};

TimedBurstUvProgram green_forest_timed_burst_model_and_animation_uv_program = {
ASSET_green_forest_timed_burst_model_and_animation_uv_program
};

ChunkMaterialAnimationGC TimedBurstMaterialAnimation = {
#include "assets/stg03D/TimedBurstMaterialAnimation.inc"
    TimedBurstMaterialAnimation_fields_0(NULL, (const ChunkAnimationKeys *)&green_forest_timed_burst_model_and_animation_uv_program, NULL, NULL, NULL)
};

char TimedBurstTaskName[5] __attribute__((aligned(4))) = "exec";

extern NJS_CNK_MODEL green_forest_bombfire_model_chunk_model;

NJS_CNK_MODEL *TimedBurstModels[3] = { &green_forest_bombfire_model_chunk_model, &TimedBurstModel, &green_forest_timed_burst_model_and_animation_chunk_model };

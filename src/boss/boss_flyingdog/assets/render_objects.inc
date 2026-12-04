#include "assets/boss_fdogD/render_objects.inc"

#include "assets/boss_fdogD/render_objects_polygon_streams.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ginja vertex arrays, meshes, materials, objects, and GPU commands. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
#define GX_INDEX111(v0,v1,v2) v0,v1,v2
#define GX_INDEX112(v0,v1,v2) v0,v1,((v2)>>8)&255,(v2)&255
#define GX_INDEX11(v0,v1) v0,v1
#define GX_INDEX221(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,v2
#define GX_INDEX222(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,((v2)>>8)&255,(v2)&255
#define GX_INDEX22(v0,v1) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255
#define CNK_CACHE_POLYGONS(slot) (NJD_CB_CP|((slot)<<8))
#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_COMMAND_ALIGN 0
#define CNK_DRAW_CACHED_POLYGONS(slot) (NJD_CB_DP|((slot)<<8))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_VERTEX_HEADER(type, flags, count, stride) ((type) | (flags) | ((1u+(count)*(stride))<<16))
#define CNK_VERTEX_RANGE(count, first) (((count)<<16)|(first))
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[12];
    Uint32 end;
} CnkNormalStream12;
size_assert(CnkNormalStream12,300);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[14];
    Uint32 end;
} CnkNormalStream14;
size_assert(CnkNormalStream14,348);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[21];
    Uint32 end;
} CnkNormalStream21;
size_assert(CnkNormalStream21,516);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[44];
    Uint32 end;
} CnkNormalStream44;
size_assert(CnkNormalStream44,1068);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[6];
    Uint32 end;
} CnkNormalStream6;
size_assert(CnkNormalStream6,156);
extern NJS_CNK_OBJECT flying_dog_render_objects_chunk_object_1;
extern Sint16 flying_dog_render_objects_chunk_object_2_model_polygon_list[57];
extern CnkNormalStream6 flying_dog_render_objects_vertex_list_1;
extern NJS_CNK_MODEL flying_dog_render_objects_chunk_object_2_model;
extern NJS_CNK_OBJECT flying_dog_render_objects_chunk_object_2;
extern Sint16 flying_dog_render_objects_chunk_object_3_model_polygon_list[353];
extern CnkNormalStream44 flying_dog_render_objects_vertex_list_2;
extern NJS_CNK_MODEL flying_dog_render_objects_chunk_object_3_model;
extern NJS_CNK_OBJECT flying_dog_render_objects_chunk_object_3;
extern Sint16 flying_dog_render_objects_chunk_object_4_model_polygon_list[353];
extern CnkNormalStream44 flying_dog_render_objects_vertex_list_3;
extern NJS_CNK_MODEL flying_dog_render_objects_chunk_object_4_model;
extern NJS_CNK_OBJECT flying_dog_render_objects_chunk_object_4;
extern Sint16 flying_dog_render_objects_chunk_object_5_model_polygon_list[65];
extern CnkNormalStream12 flying_dog_render_objects_vertex_list_4;
extern NJS_CNK_MODEL flying_dog_render_objects_chunk_object_5_model;
extern NJS_CNK_OBJECT flying_dog_render_objects_chunk_object_5;
extern Sint16 flying_dog_render_objects_chunk_object_6_model_polygon_list[213];
extern CnkNormalStream21 flying_dog_render_objects_vertex_list_5;
extern NJS_CNK_MODEL flying_dog_render_objects_chunk_object_6_model;
extern NJS_CNK_OBJECT flying_dog_render_objects_chunk_object_6;
extern Sint16 flying_dog_render_objects_chunk_model_6_polygon_list[79];
extern CnkNormalStream14 flying_dog_render_objects_vertex_list_6;
extern NJS_CNK_MODEL flying_dog_render_objects_chunk_model_6;
extern NJS_CNK_OBJECT kyoko_enemy_chunk_object_03;
extern NJS_CNK_MODEL flying_dog_render_objects_chunk_object_1_model;

NJS_CNK_OBJECT flying_dog_render_objects_chunk_object_1 = {
#include "assets/boss_fdogD/flying_dog_render_objects_chunk_object_1.inc"
    flying_dog_render_objects_chunk_object_1_fields_0(&flying_dog_render_objects_chunk_object_1_model, NULL, NULL)
};

Sint16 flying_dog_render_objects_chunk_object_2_model_polygon_list[57] = {
ASSET_flying_dog_render_objects_chunk_object_2_model_polygon_list
};

CnkNormalStream6 flying_dog_render_objects_vertex_list_1 = {
ASSET_flying_dog_render_objects_normal_stream_6
};

NJS_CNK_MODEL flying_dog_render_objects_chunk_object_2_model = {
#include "assets/boss_fdogD/dog_render_objects_chunk_object_2_model.inc"
    dog_render_objects_chunk_object_2_model_fields_0((Sint32 *)&flying_dog_render_objects_vertex_list_1, flying_dog_render_objects_chunk_object_2_model_polygon_list)
};

NJS_CNK_OBJECT flying_dog_render_objects_chunk_object_2 = {
#include "assets/boss_fdogD/flying_dog_render_objects_chunk_object_2.inc"
    flying_dog_render_objects_chunk_object_2_fields_0(&flying_dog_render_objects_chunk_object_2_model, NULL, &flying_dog_render_objects_chunk_object_1)
};

Sint16 flying_dog_render_objects_chunk_object_3_model_polygon_list[353] = {
ASSET_flying_dog_render_objects_chunk_object_3_model_polygon_list
};

CnkNormalStream44 flying_dog_render_objects_vertex_list_2 = {
ASSET_flying_dog_render_objects_vertex_list_2
};

NJS_CNK_MODEL flying_dog_render_objects_chunk_object_3_model = {
#include "assets/boss_fdogD/dog_render_objects_chunk_object_3_model.inc"
    dog_render_objects_chunk_object_3_model_fields_0((Sint32 *)&flying_dog_render_objects_vertex_list_2, flying_dog_render_objects_chunk_object_3_model_polygon_list)
};

NJS_CNK_OBJECT flying_dog_render_objects_chunk_object_3 = {
#include "assets/boss_fdogD/flying_dog_render_objects_chunk_object_3.inc"
    flying_dog_render_objects_chunk_object_3_fields_0(&flying_dog_render_objects_chunk_object_3_model, NULL, &flying_dog_render_objects_chunk_object_2)
};

Sint16 flying_dog_render_objects_chunk_object_4_model_polygon_list[353] = {
ASSET_flying_dog_render_objects_chunk_object_4_model_polygon_list
};

CnkNormalStream44 flying_dog_render_objects_vertex_list_3 = {
ASSET_flying_dog_render_objects_vertex_list_3
};

NJS_CNK_MODEL flying_dog_render_objects_chunk_object_4_model = {
#include "assets/boss_fdogD/dog_render_objects_chunk_object_4_model.inc"
    dog_render_objects_chunk_object_4_model_fields_0((Sint32 *)&flying_dog_render_objects_vertex_list_3, flying_dog_render_objects_chunk_object_4_model_polygon_list)
};

NJS_CNK_OBJECT flying_dog_render_objects_chunk_object_4 = {
#include "assets/boss_fdogD/flying_dog_render_objects_chunk_object_4.inc"
    flying_dog_render_objects_chunk_object_4_fields_0(&flying_dog_render_objects_chunk_object_4_model, NULL, &flying_dog_render_objects_chunk_object_3)
};

Sint16 flying_dog_render_objects_chunk_object_5_model_polygon_list[65] = {
ASSET_flying_dog_render_objects_chunk_object_5_model_polygon_list
};

CnkNormalStream12 flying_dog_render_objects_vertex_list_4 = {
ASSET_flying_dog_render_objects_vertex_list_4
};

NJS_CNK_MODEL flying_dog_render_objects_chunk_object_5_model = {
#include "assets/boss_fdogD/dog_render_objects_chunk_object_5_model.inc"
    dog_render_objects_chunk_object_5_model_fields_0((Sint32 *)&flying_dog_render_objects_vertex_list_4, flying_dog_render_objects_chunk_object_5_model_polygon_list)
};

NJS_CNK_OBJECT flying_dog_render_objects_chunk_object_5 = {
#include "assets/boss_fdogD/flying_dog_render_objects_chunk_object_5.inc"
    flying_dog_render_objects_chunk_object_5_fields_0(&flying_dog_render_objects_chunk_object_5_model, &flying_dog_render_objects_chunk_object_4, NULL)
};

Sint16 flying_dog_render_objects_chunk_object_6_model_polygon_list[213] = {
ASSET_flying_dog_render_objects_chunk_object_6_model_polygon_list
};

CnkNormalStream21 flying_dog_render_objects_vertex_list_5 = {
ASSET_flying_dog_render_objects_vertex_list_5
};

NJS_CNK_MODEL flying_dog_render_objects_chunk_object_6_model = {
#include "assets/boss_fdogD/dog_render_objects_chunk_object_6_model.inc"
    dog_render_objects_chunk_object_6_model_fields_0((Sint32 *)&flying_dog_render_objects_vertex_list_5, flying_dog_render_objects_chunk_object_6_model_polygon_list)
};

NJS_CNK_OBJECT flying_dog_render_objects_chunk_object_6 = {
#include "assets/boss_fdogD/flying_dog_render_objects_chunk_object_6.inc"
    flying_dog_render_objects_chunk_object_6_fields_0(&flying_dog_render_objects_chunk_object_6_model, &flying_dog_render_objects_chunk_object_5, &kyoko_enemy_chunk_object_03)
};

Sint16 flying_dog_render_objects_chunk_model_6_polygon_list[79] = {
ASSET_flying_dog_render_objects_chunk_model_6_polygon_list
};

CnkNormalStream14 flying_dog_render_objects_vertex_list_6 = {
ASSET_flying_dog_render_objects_vertex_list_6
};

NJS_CNK_MODEL flying_dog_render_objects_chunk_model_6 = {
#include "assets/boss_fdogD/flying_dog_render_objects_chunk_model_6.inc"
    flying_dog_render_objects_chunk_model_6_fields_0((Sint32 *)&flying_dog_render_objects_vertex_list_6, flying_dog_render_objects_chunk_model_6_polygon_list)
};

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[42];
    Uint32 end;
} CnkNormalStream42;
size_assert(CnkNormalStream42, 1020);

NJS_CNK_OBJECT kyoko_enemy_chunk_object_04 = {
#include "assets/boss_fdogD/kyoko_enemy_chunk_object_04.inc"
    kyoko_enemy_chunk_object_04_fields_0(&flying_dog_render_objects_chunk_model_6, NULL, &flying_dog_render_objects_chunk_object_6)
};

Sint16 flying_dog_render_objects_signed_halfwords[278] = {
ASSET_flying_dog_render_objects_signed_halfwords
};

CnkNormalStream42 flying_dog_render_objects_vertex_list = {
ASSET_flying_dog_render_objects_vertex_list
};

NJS_CNK_MODEL kyoko_enemy_chunk_model = {
#include "assets/boss_fdogD/kyoko_enemy_chunk_model.inc"
    kyoko_enemy_chunk_model_fields_0((Sint32 *)&flying_dog_render_objects_vertex_list, flying_dog_render_objects_signed_halfwords)
};

NJS_CNK_OBJECT kyoko_enemy_chunk_object_05 = {
#include "assets/boss_fdogD/kyoko_enemy_chunk_object_05.inc"
    kyoko_enemy_chunk_object_05_fields_0(&kyoko_enemy_chunk_model, &kyoko_enemy_chunk_object_04, NULL)
};

#include <samt/core.h>
#include <samt/ninja/njbasic.h>
#include <samt/sonic/uvcng.h>

typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[14];
} UVStrip14;
typedef struct {
    Sint16 stripnum;
    Sint16 stride;
    UVStrip14 strip0;
} KyokoUvProgram;
size_assert(KyokoUvProgram, 64);
size_assert(UVCHANGEINFO, 36);

extern KyokoUvProgram flying_dog_render_objects_uv_program;
extern UVCHANGEINFO kyoko_enemy_bytes;

KyokoUvProgram flying_dog_render_objects_uv_program = {
ASSET_flying_dog_render_objects_uv_program
};

UVCHANGEINFO kyoko_enemy_bytes = {
#include "assets/boss_fdogD/kyoko_enemy_bytes.inc"
    kyoko_enemy_bytes_fields_0(NULL, (s16*)&flying_dog_render_objects_uv_program, NULL, NULL, NULL)
};

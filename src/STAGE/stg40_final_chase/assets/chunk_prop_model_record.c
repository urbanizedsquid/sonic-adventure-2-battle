#include "assets/boss_last1D/boss_last1_scene_vertices.inc"
#include "assets/stg44D/boss_last1_scene_vertices.inc"

#include <samt/core.h>
#include <OBJECT/chunk_geometry.h>

typedef struct {
    Uint32 header;
    Uint32 range;
    NJS_POINT3 vertices[8];
    Uint32 end;
} CnkPositionStream8;
typedef char CheckSize_CnkPositionStream8[(sizeof(CnkPositionStream8)==108)?1:-1];
typedef struct {
    Uint32 header;
    Uint32 range;
    NJS_POINT3 vertices[14];
    Uint32 end;
} CnkPositionStream14;
typedef char CheckSize_CnkPositionStream14[(sizeof(CnkPositionStream14)==180)?1:-1];
#include "OBJECT/chunk_normal_stream8.h"
extern Sint16 boss_last1_scene_short_values_02[42];
extern CnkPositionStream8 boss_last1_scene_vertices_02_02;
extern NJS_CNK_MODEL boss_last1_scene_model_01_02;
extern Sint16 boss_last1_scene_short_values_03[78];
extern CnkPositionStream14 boss_last1_scene_vertices_03_02;
extern NJS_CNK_MODEL boss_last1_scene_model_02_02;
extern Sint16 boss_last1_scene_short_values_04[34];
extern CnkNormalStream8 boss_last1_scene_vertices_04_02;

Sint16 boss_last1_scene_short_values_02[42] = {
ASSET_boss_last1_scene_short_values_02
};

CnkPositionStream8 boss_last1_scene_vertices_02_02 = {
ASSET_boss_last1_scene_vertices_02_02
};

NJS_CNK_MODEL boss_last1_scene_model_01_02 = {
#include "assets/boss_last1D/boss_last1_scene_model_01_02.inc"
    boss_last1_scene_model_01_02_fields_0((Sint32*)&boss_last1_scene_vertices_02_02, boss_last1_scene_short_values_02)
};

Sint16 boss_last1_scene_short_values_03[78] = {
ASSET_boss_last1_scene_short_values_03
};

CnkPositionStream14 boss_last1_scene_vertices_03_02 = {
ASSET_boss_last1_scene_vertices_03_02
};

NJS_CNK_MODEL boss_last1_scene_model_02_02 = {
#include "assets/boss_last1D/boss_last1_scene_model_02_02.inc"
    boss_last1_scene_model_02_02_fields_0((Sint32*)&boss_last1_scene_vertices_03_02, boss_last1_scene_short_values_03)
};

Sint16 boss_last1_scene_short_values_04[34] = {
ASSET_boss_last1_scene_short_values_04
};

CnkNormalStream8 boss_last1_scene_vertices_04_02 = {
ASSET_boss_last1_scene_vertices_04_02
};

#include "samt/core.h"

#include "samt/ninja/njchunk.h"
#include "OBJECT/chunk_geometry.h"

#include "OBJECT/chunk_normal_stream8.h"

extern Sint16 boss_last1_scene_short_values_04[34];
extern CnkNormalStream8 boss_last1_scene_vertices_04_02;

NJS_CNK_MODEL final_chase_spring_platform_projectile_models_model_01 = {
#include "assets/stg44D/mad_space_chunk_prop_model_record_model.inc"
    mad_space_chunk_prop_model_record_model_fields_0((Sint32 *)&boss_last1_scene_vertices_04_02, boss_last1_scene_short_values_04)
};

#include "assets/stg40D/final_chase_spring_pl.inc"

/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */
#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <stddef.h>
#include "OBJECT/chunk_geometry.h"
#include "OBJECT/chunk_weighted_vertex.h"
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
extern Sint16 final_chase_spring_platform_projectile_models_model_polygons[52];

/* Original stg40D .data0xC2258: polygons */
Sint16 final_chase_spring_platform_projectile_models_model_polygons[52] = {
ASSET_final_chase_spring_platform_projectile_models_model_polygons
};

#include "assets/stg40D/spring_platform_proje.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[14];
    Uint32 end;
} CnkNormalStream14;
size_assert(CnkNormalStream14, 348);

extern NJS_CNK_MODEL boss_last1_scene_model_01_02;
extern NJS_CNK_MODEL boss_last1_scene_model_02_02;
extern NJS_CNK_MODEL final_chase_spring_platform_projectile_models_model_01;
extern Sint16 final_chase_spring_platform_projectile_models_model_polygons[52];
extern CnkNormalStream14 final_chase_spring_platform_projectile_models_vertices;
extern NJS_CNK_MODEL final_chase_spring_platform_projectile_models_model;
extern char final_chase_enemy2_texture_name[7];

CnkNormalStream14 final_chase_spring_platform_projectile_models_vertices = {
ASSET_final_chase_spring_platform_projectile_models_vertices
};

NJS_CNK_MODEL final_chase_spring_platform_projectile_models_model = {
#include "assets/stg40D/final_chase_spring_platform_projectile_models_model.inc"
    final_chase_spring_platform_projectile_models_model_fields_0((Sint32*)&final_chase_spring_platform_projectile_models_vertices, final_chase_spring_platform_projectile_models_model_polygons)
};

NJS_CNK_MODEL *ChunkPropModels[5] = {
#include "assets/stg40D/ChunkPropModels.inc"
    ChunkPropModels_fields_0(&final_chase_spring_platform_projectile_models_model, &boss_last1_scene_model_02_02, &final_chase_spring_platform_projectile_models_model_01, &boss_last1_scene_model_01_02),
};

char StreakGCTaskName[13] __attribute__((aligned(4))) = "SparkExecute";

char final_chase_enemy2_texture_name[7] __attribute__((aligned(4))) = "enemy2";

#include "assets/stg40D/span_9b920.inc"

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
/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern char final_chase_enemy2_texture_name[7];
extern char final_chase_enemy3_texture_name[7];
extern char final_chase_weapon03_texture_name[9];
extern NJS_TEXNAME final_chase_enemy_bomb_texture_names[3];
extern NJS_TEXLIST enemy_bomb_texture_list;

char final_chase_enemy3_texture_name[7] __attribute__((aligned(4))) = "enemy3";

char final_chase_weapon03_texture_name[9] __attribute__((aligned(4))) = "weapon03";

NJS_TEXNAME final_chase_enemy_bomb_texture_names[3] = {
#include "assets/stg40D/final_chase_span_9b920_texture_names.inc"
    { final_chase_span_9b920_texture_names_fields_0(final_chase_enemy2_texture_name) },
    { final_chase_span_9b920_texture_names_fields_1(final_chase_enemy3_texture_name) },
    { final_chase_span_9b920_texture_names_fields_2(final_chase_weapon03_texture_name) },
};

NJS_TEXLIST enemy_bomb_texture_list = {
#include "assets/stg40D/F007_data_4F498.inc"
    F007_data_4F498_fields_0(final_chase_enemy_bomb_texture_names)
};

#include "samt/ninja/njtexture.h"

/* stg40D .data[0xC24A0,0xC30C8), generated from frozen typed CNK geometry. */
typedef struct {
    NJS_POINT3 position;
    NJS_VECTOR normal;
} CnkPositionNormal;
typedef char CheckSize_CnkPositionNormal[(sizeof(CnkPositionNormal) == 24) ? 1 : -1];
typedef struct {
    Uint32 command;
    Uint32 countAndIndex;
    CnkPositionNormal vertices[20];
    Uint32 end;
} CnkVertexNormal20;
typedef char CheckVertexNormal20[(sizeof(CnkVertexNormal20) == 492) ? 1 : -1];
typedef struct {
    Uint32 command;
    Uint32 countAndIndex;
    CnkPositionNormal vertices[34];
    Uint32 end;
} CnkVertexNormal34;
typedef char CheckVertexNormal34[(sizeof(CnkVertexNormal34) == 828) ? 1 : -1];
typedef char CheckChunkModel[(sizeof(NJS_CNK_MODEL) == 24) ? 1 : -1];

/* Original CNK polygon commands. */
Sint16 final_chase_enemy_bomb_chunk_model_01_polygon_commands[282] = {
ASSET_lbl_40_data_C24A0
};

CnkVertexNormal34 final_chase_cnk_vertex_normal34 = {
ASSET_final_chase_cnk_vertex_normal34
};
NJS_CNK_MODEL enemy_bomb_chunk_model_01 = {
#include "assets/stg40D/enemy_bomb_chunk_model_01.inc"
    enemy_bomb_chunk_model_01_fields_0((Sint32 *)&final_chase_cnk_vertex_normal34, final_chase_enemy_bomb_chunk_model_01_polygon_commands)
};

/* Original CNK polygon commands. */
Sint16 final_chase_enemy_bomb_chunk_model_02_polygon_commands[166] = {
ASSET_lbl_40_data_C2A28
};

CnkVertexNormal20 final_chase_cnk_vertex_normal20_01 = {
ASSET_final_chase_cnk_vertex_normal20_01
};
NJS_CNK_MODEL enemy_bomb_chunk_model_02 = {
#include "assets/stg40D/F007_data_4FD60.inc"
    F007_data_4FD60_fields_0((Sint32 *)&final_chase_cnk_vertex_normal20_01, final_chase_enemy_bomb_chunk_model_02_polygon_commands)
};

/* Original CNK polygon commands. */
Sint16 final_chase_enemy_bomb_chunk_model_03_polygon_commands[166] = {
ASSET_lbl_40_data_C2D78
};

CnkVertexNormal20 final_chase_cnk_vertex_normal20_02 = {
ASSET_final_chase_cnk_vertex_normal20_02
};
NJS_CNK_MODEL enemy_bomb_chunk_model_03 = {
#include "assets/stg40D/enemy_bomb_chunk_model_03.inc"
    enemy_bomb_chunk_model_03_fields_0((Sint32 *)&final_chase_cnk_vertex_normal20_02, final_chase_enemy_bomb_chunk_model_03_polygon_commands)
};

#include "assets/stg40D/attachment_flight_and.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#include "samt/sonic/c_colli/ccl_info.h"

#include "samt/sonic/uvcng.h"

typedef struct {
    Sint16 stripCount;
    Sint16 stride;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX vertices[18];
    } strip;
} AttachmentUvProgram;
size_assert(AttachmentUvProgram, 80);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[15];
    Uint32 end;
} CnkDiffuseStream15;
size_assert(CnkDiffuseStream15, 252);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[32];
    Uint32 end;
} CnkNormalStream32;
size_assert(CnkNormalStream32, 780);

extern NJS_CNK_MODEL AttachmentGCFlightModel;
extern Sint16 final_chase_attachment_gc_flight_model_polygons[150];
extern CnkDiffuseStream15 final_chase_attachment_flight_and_uv_vertices;
extern Sint16 final_chase_attachment_gc_collapse_model_polygon_stream[292];
extern CnkNormalStream32 final_chase_attachment_flight_and_uv_vertices_02;

AttachmentUvProgram final_chase_attachment_flight_and_uv_attachment_uv_program = {
ASSET_final_chase_attachment_flight_and_uv_attachment_uv_program
};

UVCHANGEINFO enemy_bomb_resource_descriptor = {
#include "assets/stg40D/enemy_bomb_resource_descriptor.inc"
    enemy_bomb_resource_descriptor_fields_0(NULL, (Sint16 *)&final_chase_attachment_flight_and_uv_attachment_uv_program, NULL, NULL, NULL)
};

CCL_INFO enemy_bomb_collision_shapes_01[3] = {
ASSET_enemy_bomb_collision_shapes_01
};

CCL_INFO enemy_bomb_collision_shapes_02[3] = {
ASSET_enemy_bomb_collision_shapes_02
};

CCL_INFO enemy_bomb_collision_shapes_03[4] = {
ASSET_enemy_bomb_collision_shapes_03
};

char enemy_bomb_e_bomtex_name[9] __attribute__((aligned(4))) = "E_BOMTEX";

char enemy_bomb_man_tex_name[7] __attribute__((aligned(4))) = "ManTex";

char enemy_bomb_tobitiri_name[9] __attribute__((aligned(4))) = "Tobitiri";

char enemy_bomb_enemy_bomb_executor_name[18] __attribute__((aligned(4))) = "EnemyBombExecutor";

char final_chase_attachment_flight_and_uv_enemy5_name[7] __attribute__((aligned(4))) = "ENEMY5";

NJS_TEXNAME final_chase_attachment_flight_and_uv_texture_names[1] = {
#include "assets/stg40D/final_chase_attachment_flight_and_uv_texture_names.inc"
    { final_chase_attachment_flight_and_uv_texture_names_fields_0(final_chase_attachment_flight_and_uv_enemy5_name) },
};

NJS_TEXLIST AttachmentGCTextures = {
#include "assets/stg40D/AttachmentGCTextures.inc"
    AttachmentGCTextures_fields_0(final_chase_attachment_flight_and_uv_texture_names)
};

Sint16 final_chase_attachment_gc_flight_model_polygons[150] = {
ASSET_lbl_40_data_C336C
};

CnkDiffuseStream15 final_chase_attachment_flight_and_uv_vertices = {
ASSET_final_chase_attachment_flight_and_uv_vertices
};

NJS_CNK_MODEL AttachmentGCFlightModel = {
#include "assets/stg40D/AttachmentGCFlightModel.inc"
    AttachmentGCFlightModel_fields_0((Sint32*)&final_chase_attachment_flight_and_uv_vertices, final_chase_attachment_gc_flight_model_polygons)
};

Sint16 final_chase_attachment_gc_collapse_model_polygon_stream[292] = {
ASSET_lbl_40_data_C35AC
};

CnkNormalStream32 final_chase_attachment_flight_and_uv_vertices_02 = {
ASSET_final_chase_attachment_flight_and_uv_vertices_02
};

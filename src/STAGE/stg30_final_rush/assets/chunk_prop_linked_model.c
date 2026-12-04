#include "src/OBJECT/shared/assets/terrain/placement/chunk_prop_cnk_position.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"


extern CnkNormalStream8 shared_chunk_prop_signed_words_bank;
extern Sint16 shared_chunk_prop_signed_halfwords_bank_3[34];

NJS_CNK_MODEL final_rush_chunk_prop_linked_model_model = {
#include "assets/stg30D/final_rush_chunk_prop_linked_model_model.inc"
    final_rush_chunk_prop_linked_model_model_fields_0((Sint32 *)&shared_chunk_prop_signed_words_bank, shared_chunk_prop_signed_halfwords_bank_3)
};

#include "assets/stg30D/final_rush_chunk_prop.inc"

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
#define CNK_COMMAND_ALIGN 0
extern Sint16 final_rush_chunk_prop_vertex_model_model_polygons[52];

/* Original stg30D .data0x106C18: polygons */
Sint16 final_rush_chunk_prop_vertex_model_model_polygons[52] = {
ASSET_final_rush_chunk_prop_vertex_model_model_polygons
};

#include "src/STAGE/shared/assets/terrain/geometry/chunk_prop_vertex_model.inc"

#include "assets/stg30D/enemy_weapon_and_chun.inc"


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

extern char final_rush_enemy_weapon_and_chunk_enemy2_texture_name[7];
extern char final_rush_enemy_weapon_and_chunk_enemy3_texture_name[7];
extern char final_rush_enemy_weapon_and_chunk_weapon03_texture_name[9];
extern NJS_TEXNAME final_rush_enemy_weapon_and_chunk_texture_names[3];
extern NJS_TEXLIST enemy_bomb_texture_list;

char final_rush_enemy_weapon_and_chunk_enemy3_texture_name[7] __attribute__((aligned(4))) = "enemy3";

char final_rush_enemy_weapon_and_chunk_weapon03_texture_name[9] __attribute__((aligned(4))) = "weapon03";

NJS_TEXNAME final_rush_enemy_weapon_and_chunk_texture_names[3] = {
#include "assets/stg30D/final_rush_enemy_weapon_and_chunk_texture_names.inc"
    { final_rush_enemy_weapon_and_chunk_texture_names_fields_0(final_rush_enemy_weapon_and_chunk_enemy2_texture_name) },
    { final_rush_enemy_weapon_and_chunk_texture_names_fields_1(final_rush_enemy_weapon_and_chunk_enemy3_texture_name) },
    { final_rush_enemy_weapon_and_chunk_texture_names_fields_2(final_rush_enemy_weapon_and_chunk_weapon03_texture_name) },
};

NJS_TEXLIST enemy_bomb_texture_list = {
#include "assets/stg30D/F007_data_4F498.inc"
    F007_data_4F498_fields_0(final_rush_enemy_weapon_and_chunk_texture_names)
};

#include "sa2b_types.h"
#include "samt/ninja/njtexture.h"
#include "samt/ninja/njchunk.h"

/* stg30D .data[0x106E60,0x107A88), generated from frozen typed CNK geometry. */
typedef struct {
    NJS_POINT3 position;
    NJS_VECTOR normal;
} CnkPositionNormal;
typedef char CheckSize_CnkPositionNormal[(sizeof(CnkPositionNormal)==24)?1:-1];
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
Sint16 final_rush_enemy_bomb_chunk_model_01_polygon_commands[282] = {
ASSET_lbl_30_data_106E60
};

CnkVertexNormal34 final_rush_enemy_weapon_and_chunk_cnk_vertex_normal34 = {
ASSET_final_rush_enemy_weapon_and_chunk_cnk_vertex_normal34
};
NJS_CNK_MODEL enemy_bomb_chunk_model_01 = {
#include "assets/stg30D/enemy_bomb_chunk_model_01.inc"
    enemy_bomb_chunk_model_01_fields_0((Sint32 *)&final_rush_enemy_weapon_and_chunk_cnk_vertex_normal34, final_rush_enemy_bomb_chunk_model_01_polygon_commands)
};

/* Original CNK polygon commands. */
Sint16 final_rush_enemy_bomb_chunk_model_02_polygon_commands[166] = {
ASSET_lbl_30_data_1073E8
};

CnkVertexNormal20 final_rush_enemy_weapon_and_chunk_cnk_vertex_normal20_01 = {
ASSET_final_rush_enemy_weapon_and_chunk_cnk_vertex_normal20_01
};
NJS_CNK_MODEL enemy_bomb_chunk_model_02 = {
#include "assets/stg30D/F007_data_4FD60.inc"
    F007_data_4FD60_fields_0((Sint32 *)&final_rush_enemy_weapon_and_chunk_cnk_vertex_normal20_01, final_rush_enemy_bomb_chunk_model_02_polygon_commands)
};

/* Original CNK polygon commands. */
Sint16 final_rush_enemy_bomb_chunk_model_03_polygon_commands[166] = {
ASSET_lbl_30_data_107738
};

CnkVertexNormal20 final_rush_enemy_weapon_and_chunk_cnk_vertex_normal20_02 = {
ASSET_final_rush_enemy_weapon_and_chunk_cnk_vertex_normal20_02
};
NJS_CNK_MODEL enemy_bomb_chunk_model_03 = {
#include "assets/stg30D/enemy_bomb_chunk_model_03.inc"
    enemy_bomb_chunk_model_03_fields_0((Sint32 *)&final_rush_enemy_weapon_and_chunk_cnk_vertex_normal20_02, final_rush_enemy_bomb_chunk_model_03_polygon_commands)
};

#include "assets/stg30D/attachment_flight_and.inc"

#include "OBJECT/chunk_geometry.h"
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
size_assert(UVCHANGEINFO, 36);

AttachmentUvProgram final_rush_attachment_flight_and_uv_attachment_uv_program = {
ASSET_final_rush_attachment_flight_and_uv_attachment_uv_program
};

UVCHANGEINFO enemy_bomb_resource_descriptor = {
#include "assets/stg30D/enemy_bomb_resource_descriptor.inc"
    enemy_bomb_resource_descriptor_fields_0(NULL, (Sint16 *)&final_rush_attachment_flight_and_uv_attachment_uv_program, NULL, NULL, NULL)
};

size_assert(CCL_INFO, 48);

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
char final_rush_attachment_flight_and_uv_enemy5_name[7] __attribute__((aligned(4))) = "ENEMY5";

NJS_TEXNAME final_rush_attachment_flight_and_uv_texture_names[1] = {
#include "assets/stg30D/final_rush_attachment_flight_and_uv_texture_names.inc"
    { final_rush_attachment_flight_and_uv_texture_names_fields_0(final_rush_attachment_flight_and_uv_enemy5_name) },
};

NJS_TEXLIST AttachmentGCTextures = {
#include "assets/stg30D/AttachmentGCTextures.inc"
    AttachmentGCTextures_fields_0(final_rush_attachment_flight_and_uv_texture_names)
};

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[15];
    Uint32 end;
} CnkDiffuseStream15;
size_assert(CnkDiffuseStream15, 252);
#include "OBJECT/chunk_normal_stream32.h"
size_assert(CnkNormalStream32, 780);

extern Sint16 final_rush_attachment_gc_collapse_model_polygon_stream[292];
extern Sint16 final_rush_attachment_gc_flight_model_polygons[150];
extern CnkNormalStream32 final_rush_attachment_flight_and_uv_vertices_02;
extern CnkDiffuseStream15 final_rush_attachment_flight_and_uv_vertices;
extern NJS_CNK_MODEL AttachmentGCFlightModel;

Sint16 final_rush_attachment_gc_flight_model_polygons[150] = {
ASSET_lbl_30_data_107D2C
};

CnkDiffuseStream15 final_rush_attachment_flight_and_uv_vertices = {
ASSET_final_rush_attachment_flight_and_uv_vertices
};

NJS_CNK_MODEL AttachmentGCFlightModel = {
#include "assets/stg30D/AttachmentGCFlightModel.inc"
    AttachmentGCFlightModel_fields_0((Sint32*)&final_rush_attachment_flight_and_uv_vertices, final_rush_attachment_gc_flight_model_polygons)
};

Sint16 final_rush_attachment_gc_collapse_model_polygon_stream[292] = {
ASSET_lbl_30_data_107F6C
};

CnkNormalStream32 final_rush_attachment_flight_and_uv_vertices_02 = {
ASSET_final_rush_attachment_flight_and_uv_vertices_02
};

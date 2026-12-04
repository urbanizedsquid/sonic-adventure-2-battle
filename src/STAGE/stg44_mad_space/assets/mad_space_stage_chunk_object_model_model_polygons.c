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

#include "src/OBJECT/shared/assets/enemy/boss/boss_scene_model_record.inc"

#include "assets/stg44D/mad_space_stage_chunk_object_model_model_polygons.inc"

/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */
#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <stddef.h>
#include "OBJECT/chunk_geometry.h"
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
extern Sint16 mad_space_stage_chunk_object_model_model_polygons[52];

/* Original stg44D .data0xA84F8: polygons */
Sint16 mad_space_stage_chunk_object_model_model_polygons[52] = {
ASSET_mad_space_stage_chunk_object_model_model_polygons
};

#include "assets/stg44D/mad_space_stage_chunk_object_model_vertices.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[14];
    Uint32 end;
} CnkNormalStream14;
size_assert(CnkNormalStream14, 348);

extern Sint16 mad_space_stage_chunk_object_model_model_polygons[52];
extern CnkNormalStream14 mad_space_stage_chunk_object_model_vertices;
extern NJS_CNK_MODEL mad_space_stage_chunk_object_model_model;

CnkNormalStream14 mad_space_stage_chunk_object_model_vertices = {
ASSET_mad_space_stage_chunk_object_model_vertices
};

NJS_CNK_MODEL mad_space_stage_chunk_object_model_model = {
#include "assets/stg44D/mad_space_stage_chunk_object_model_model.inc"
    mad_space_stage_chunk_object_model_model_fields_0((Sint32*)&mad_space_stage_chunk_object_model_vertices, mad_space_stage_chunk_object_model_model_polygons)
};

#include "samt/ninja/njchunk.h"
#include "samt/core.h"
#include "samt/ninja/njcommon.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/ninja/njdraw.h"
#include "samt/sonic/light.h"
#include "samt/ninja/njtexture.h"
#include <stddef.h>

extern NJS_CNK_MODEL boss_last1_scene_model_02_02;
extern NJS_CNK_MODEL mad_space_chunk_prop_model_record_model;
extern NJS_CNK_MODEL boss_last1_scene_model_01_02;

NJS_CNK_MODEL *ChunkPropModels[5] = {
#include "assets/stg44D/ChunkPropModels.inc"
    ChunkPropModels_fields_0(&mad_space_stage_chunk_object_model_model, &boss_last1_scene_model_02_02, &mad_space_chunk_prop_model_record_model, &boss_last1_scene_model_01_02),
};

char StreakGCTaskName[] __attribute__((aligned(4))) = "SparkExecute";

char mad_space_enemy2_texture_name[7] __attribute__((aligned(4))) = "enemy2";

#include "assets/stg44D/span_9b920.inc"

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
#include <STAGE/stage_texture_binding.h>
typedef struct {
    Uint16 count;
    Uint16 countPadding;
    OBJ_ITEMENTRY *entries;
} StageItemTableGC;
typedef char CheckSize_StageItemTableGC[(sizeof(StageItemTableGC) == 8) ? 1 : -1];
typedef struct {
    Uint32 flags;
    void *entries;
} StagePlayerRegion;
typedef char CheckSize_StagePlayerRegion[(sizeof(StagePlayerRegion) == 8) ? 1 : -1];
typedef struct {Sint32 axis[3];} StageAxisMap;
typedef char CheckSize_StageAxisMap[(sizeof(StageAxisMap) == 12) ? 1 : -1];
typedef struct {
    Uint32 bindingWord;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *drawModel;
} SpringAssetBinding;
typedef char CheckSize_SpringAssetBinding[(sizeof(SpringAssetBinding) == 16) ? 1 : -1];
typedef struct {
    Uint32 flags;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *clip;
} ClipTextureBinding;
typedef char CheckSize_ClipTextureBinding[(sizeof(ClipTextureBinding) == 16) ? 1 : -1];
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
typedef struct {
    Uint32 packed;
    NJS_POINT3 **slot;
} CONTROL_SLOT;
typedef char CheckSize_CONTROL_SLOT[(sizeof(CONTROL_SLOT) == 8) ? 1 : -1];
typedef struct {
    NJS_TEXLIST *list;
    Uint32 reserved;
} TextureListReference;
typedef char CheckSize_TextureListReference[(sizeof(TextureListReference) == 8) ? 1 : -1];
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern char mad_space_enemy2_texture_name[7];
extern char mad_space_enemy3_texture_name[7];
extern char mad_space_weapon03_texture_name[9];
extern NJS_TEXNAME mad_space_texture_names[3];
extern NJS_TEXLIST enemy_bomb_texture_list;

char mad_space_enemy3_texture_name[7] __attribute__((aligned(4))) = "enemy3";

char mad_space_weapon03_texture_name[9] __attribute__((aligned(4))) = "weapon03";

NJS_TEXNAME mad_space_texture_names[3] = {
#include "assets/stg44D/mad_space_span_9b920_texture_names.inc"
    { mad_space_span_9b920_texture_names_fields_0(mad_space_enemy2_texture_name) },
    { mad_space_span_9b920_texture_names_fields_1(mad_space_enemy3_texture_name) },
    { mad_space_span_9b920_texture_names_fields_2(mad_space_weapon03_texture_name) },
};

NJS_TEXLIST enemy_bomb_texture_list = {
#include "assets/stg44D/F007_data_4F498.inc"
    F007_data_4F498_fields_0(mad_space_texture_names)
};

#include "samt/ninja/njtexture.h"

/* stg44D .data[0xA8740,0xA9368), generated from frozen typed CNK geometry. */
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
Sint16 mad_space_enemy_bomb_chunk_model_01_polygon_commands[282] = {
ASSET_lbl_44_data_A8740
};

CnkVertexNormal34 mad_space_cnk_vertex_normal34 = {
ASSET_mad_space_cnk_vertex_normal34
};
NJS_CNK_MODEL enemy_bomb_chunk_model_01 = {
#include "assets/stg44D/enemy_bomb_chunk_model_01.inc"
    enemy_bomb_chunk_model_01_fields_0((Sint32 *)&mad_space_cnk_vertex_normal34, mad_space_enemy_bomb_chunk_model_01_polygon_commands)
};

/* Original CNK polygon commands. */
Sint16 mad_space_enemy_bomb_chunk_model_02_polygon_commands[166] = {
ASSET_lbl_44_data_A8CC8
};

CnkVertexNormal20 mad_space_cnk_vertex_normal20_01 = {
ASSET_mad_space_cnk_vertex_normal20_01
};
NJS_CNK_MODEL enemy_bomb_chunk_model_02 = {
#include "assets/stg44D/F007_data_4FD60.inc"
    F007_data_4FD60_fields_0((Sint32 *)&mad_space_cnk_vertex_normal20_01, mad_space_enemy_bomb_chunk_model_02_polygon_commands)
};

/* Original CNK polygon commands. */
Sint16 mad_space_enemy_bomb_chunk_model_03_polygon_commands[166] = {
ASSET_lbl_44_data_A9018
};

CnkVertexNormal20 mad_space_cnk_vertex_normal20_02 = {
ASSET_mad_space_cnk_vertex_normal20_02
};
NJS_CNK_MODEL enemy_bomb_chunk_model_03 = {
#include "assets/stg44D/enemy_bomb_chunk_model_03.inc"
    enemy_bomb_chunk_model_03_fields_0((Sint32 *)&mad_space_cnk_vertex_normal20_02, mad_space_enemy_bomb_chunk_model_03_polygon_commands)
};

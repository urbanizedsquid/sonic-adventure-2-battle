#include "assets/stg59D/enemy_bomb_texture_list_vertex_streams.inc"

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
#include "OBJECT/chunk_geometry.h"
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24) == 24) ? 1 : -1];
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
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    Uint32 header;
    Uint32 range;
    NJS_POINT3 vertices[8];
    Uint32 end;
} CnkPositionStream8;
typedef char CheckSize_CnkPositionStream8[(sizeof(CnkPositionStream8) == 108) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    NJS_POINT3 vertices[14];
    Uint32 end;
} CnkPositionStream14;
typedef char CheckSize_CnkPositionStream14[(sizeof(CnkPositionStream14) == 180) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[8];
    Uint32 end;
} CnkNormalStream8;
typedef char CheckSize_CnkNormalStream8[(sizeof(CnkNormalStream8) == 204) ? 1 : -1];
extern Sint16 death_chamber_2p_scene_model_01_polygons[42];
extern CnkPositionStream8 death_chamber_2p_scene_01_vertices;
extern NJS_CNK_MODEL death_chamber_2p_scene_model_01;
extern Sint16 death_chamber_2p_scene_model_02_polygons[78];
extern CnkPositionStream14 death_chamber_2p_scene_02_vertices;
extern NJS_CNK_MODEL death_chamber_2p_scene_model_02;
extern Sint16 death_chamber_2p_scene_model_03_polygons[34];
extern CnkNormalStream8 death_chamber_2p_scene_03_vertices;

Sint16 death_chamber_2p_scene_model_01_polygons[42] = {
ASSET_death_chamber_2p_scene_model_01_polygons
};

CnkPositionStream8 death_chamber_2p_scene_01_vertices = {
ASSET_death_chamber_2p_scene_01_vertices
};

NJS_CNK_MODEL death_chamber_2p_scene_model_01 = {
#include "assets/stg59D/death_chamber_2p_scene_model_01.inc"
    death_chamber_2p_scene_model_01_fields_0((Sint32*)&death_chamber_2p_scene_01_vertices, death_chamber_2p_scene_model_01_polygons)
};

Sint16 death_chamber_2p_scene_model_02_polygons[78] = {
ASSET_death_chamber_2p_scene_model_02_polygons
};

CnkPositionStream14 death_chamber_2p_scene_02_vertices = {
ASSET_death_chamber_2p_scene_02_vertices
};

NJS_CNK_MODEL death_chamber_2p_scene_model_02 = {
#include "assets/stg59D/death_chamber_2p_scene_model_02.inc"
    death_chamber_2p_scene_model_02_fields_0((Sint32*)&death_chamber_2p_scene_02_vertices, death_chamber_2p_scene_model_02_polygons)
};

Sint16 death_chamber_2p_scene_model_03_polygons[34] = {
ASSET_death_chamber_2p_scene_model_03_polygons
};

CnkNormalStream8 death_chamber_2p_scene_03_vertices = {
ASSET_death_chamber_2p_scene_03_vertices
};

NJS_CNK_MODEL death_chamber_2p_scene_model_03 = {
#include "assets/stg59D/death_chamber_2p_scene_model_03.inc"
    death_chamber_2p_scene_model_03_fields_0((Sint32 *)&death_chamber_2p_scene_03_vertices, death_chamber_2p_scene_model_03_polygons)
};

#include "assets/stg59D/enemy_bomb_texture_list.inc"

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
#define CNK_COMMAND_ALIGN 0
extern Sint16 death_chamber_2p_chunk_prop_vertex_model_model_polygons[52];

/* Original stg59D .data0xF7138: polygons */
Sint16 death_chamber_2p_chunk_prop_vertex_model_model_polygons[52] = {
ASSET_death_chamber_2p_chunk_prop_vertex_model_model_polygons
};

#include "assets/stg59D/chunk_prop_vertex_mod.inc"

#include "OBJECT/chunk_geometry.h"

typedef struct {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[14];
    Uint32 end;
} CnkNormalVertexList14;
size_assert(CnkNormalVertexList14, 348);

extern Sint16 death_chamber_2p_chunk_prop_vertex_model_model_polygons[52];

CnkNormalVertexList14 death_chamber_2p_chunk_prop_vertex_model_model_vertices = {
ASSET_death_chamber_2p_chunk_prop_vertex_model_model_vertices
};

NJS_CNK_MODEL death_chamber_2p_chunk_prop_vertex_model_model = {
#include "assets/stg59D/death_chamber_2p_chunk_prop_vertex_model_model.inc"
    death_chamber_2p_chunk_prop_vertex_model_model_fields_0((Sint32*)&death_chamber_2p_chunk_prop_vertex_model_model_vertices, death_chamber_2p_chunk_prop_vertex_model_model_polygons)
};

typedef struct ChunkPropModelPair {
    NJS_CNK_MODEL *models[2];
} ChunkPropModelPair;
size_assert(ChunkPropModelPair, 8);
typedef struct ChunkPropModelTable {
    ChunkPropModelPair pairs[2];
    /* Every table has one trailing zero word. Green Forest has two extra. */
    u32 trailing_zero;
    u32 additional_zeros[];
} ChunkPropModelTable;
size_assert(ChunkPropModelTable, 0x14);

extern NJS_CNK_MODEL death_chamber_2p_scene_model_02;
extern NJS_CNK_MODEL death_chamber_2p_scene_model_03;
extern NJS_CNK_MODEL death_chamber_2p_scene_model_01;

ChunkPropModelTable ChunkPropModels = {
    {
        { { &death_chamber_2p_chunk_prop_vertex_model_model, &death_chamber_2p_scene_model_02 } },
        { { &death_chamber_2p_scene_model_03, &death_chamber_2p_scene_model_01 } },
    },
    0,
};

char StreakGCTaskName[13] __attribute__((aligned(4))) = "SparkExecute";

char death_chamber_2p_chunk_prop_vertex_model_enemy2_name[7] __attribute__((aligned(4))) = "enemy2";

#include "assets/stg59D/enemy_bomb_models.inc"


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
    CnkNormalVertex vertices[34];
    Uint32 end;
} CnkNormalStream34;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[20];
    Uint32 end;
} CnkNormalStream20;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkNormalStream34[(sizeof(CnkNormalStream34) == 828) ? 1 : -1];
typedef char CheckSize_CnkNormalStream20[(sizeof(CnkNormalStream20) == 492) ? 1 : -1];
extern char death_chamber_2p_chunk_prop_vertex_model_enemy2_name[7];
extern char death_chamber_2p_enemy_bomb_models_enemy3_name[7];
extern char death_chamber_2p_enemy_bomb_models_weapon03_name[9];
extern NJS_TEXNAME death_chamber_2p_enemy_bomb_models_texture_names[3];
extern NJS_TEXLIST enemy_bomb_texture_list;
extern Sint16 death_chamber_2p_enemy_bomb_chunk_model_01_polygon_commands[282];
extern CnkNormalStream34 death_chamber_2p_enemy_bomb_models_vertex_commands_01;
extern NJS_CNK_MODEL enemy_bomb_chunk_model_01;
extern Sint16 death_chamber_2p_enemy_bomb_chunk_model_02_polygon_commands[166];
extern CnkNormalStream20 death_chamber_2p_enemy_bomb_models_vertex_commands_02;
extern NJS_CNK_MODEL enemy_bomb_chunk_model_02;
extern Sint16 death_chamber_2p_enemy_bomb_chunk_model_03_polygon_commands[166];
extern CnkNormalStream20 death_chamber_2p_enemy_bomb_models_vertex_commands_03;
extern NJS_CNK_MODEL enemy_bomb_chunk_model_03;

char death_chamber_2p_enemy_bomb_models_enemy3_name[7] __attribute__((aligned(4))) = "enemy3";

char death_chamber_2p_enemy_bomb_models_weapon03_name[9] __attribute__((aligned(4))) = "weapon03";

NJS_TEXNAME death_chamber_2p_enemy_bomb_models_texture_names[3] = {
#include "assets/stg59D/death_chamber_2p_enemy_bomb_models_texture_names.inc"
    { death_chamber_2p_enemy_bomb_models_texture_names_fields_0(death_chamber_2p_chunk_prop_vertex_model_enemy2_name) },
    { death_chamber_2p_enemy_bomb_models_texture_names_fields_1(death_chamber_2p_enemy_bomb_models_enemy3_name) },
    { death_chamber_2p_enemy_bomb_models_texture_names_fields_2(death_chamber_2p_enemy_bomb_models_weapon03_name) },
};

NJS_TEXLIST enemy_bomb_texture_list = {
#include "assets/stg59D/F007_data_4F498.inc"
    F007_data_4F498_fields_0(death_chamber_2p_enemy_bomb_models_texture_names)
};

Sint16 death_chamber_2p_enemy_bomb_chunk_model_01_polygon_commands[282] = {
ASSET_lbl_59_data_F7380
};

CnkNormalStream34 death_chamber_2p_enemy_bomb_models_vertex_commands_01 = {
ASSET_death_chamber_2p_enemy_bomb_models_vertex_commands_01
};

NJS_CNK_MODEL enemy_bomb_chunk_model_01 = {
#include "assets/stg59D/enemy_bomb_chunk_model_01.inc"
    enemy_bomb_chunk_model_01_fields_0((Sint32*)&death_chamber_2p_enemy_bomb_models_vertex_commands_01, death_chamber_2p_enemy_bomb_chunk_model_01_polygon_commands)
};

Sint16 death_chamber_2p_enemy_bomb_chunk_model_02_polygon_commands[166] = {
ASSET_lbl_59_data_F7908
};

CnkNormalStream20 death_chamber_2p_enemy_bomb_models_vertex_commands_02 = {
ASSET_death_chamber_2p_enemy_bomb_models_vertex_commands_02
};

NJS_CNK_MODEL enemy_bomb_chunk_model_02 = {
#include "assets/stg59D/F007_data_4FD60.inc"
    F007_data_4FD60_fields_0((Sint32*)&death_chamber_2p_enemy_bomb_models_vertex_commands_02, death_chamber_2p_enemy_bomb_chunk_model_02_polygon_commands)
};

Sint16 death_chamber_2p_enemy_bomb_chunk_model_03_polygon_commands[166] = {
ASSET_lbl_59_data_F7C58
};

CnkNormalStream20 death_chamber_2p_enemy_bomb_models_vertex_commands_03 = {
ASSET_death_chamber_2p_enemy_bomb_models_vertex_commands_03
};

NJS_CNK_MODEL enemy_bomb_chunk_model_03 = {
#include "assets/stg59D/enemy_bomb_chunk_model_03.inc"
    enemy_bomb_chunk_model_03_fields_0((Sint32*)&death_chamber_2p_enemy_bomb_models_vertex_commands_03, death_chamber_2p_enemy_bomb_chunk_model_03_polygon_commands)
};

#include "assets/stg59D/bomb_attachment_motio.inc"

#include "OBJECT/chunk_geometry.h"

#include "include/MAIN/chunk_texture_animation.h"

typedef struct BombAttachmentUVProgram {
    s16 stripCount;
    s16 frameCount;
    struct {
        s16 polygonOffset;
        s16 vertexCount;
        ChunkAnimationUV offsets[18];
    } strip;
} BombAttachmentUVProgram;
size_assert(BombAttachmentUVProgram, 80);

BombAttachmentUVProgram death_chamber_2p_bomb_attachment_motion_and_model_bomb_attachment_uvprogram = {
ASSET_death_chamber_2p_bomb_attachment_motion_and_model_bomb_attachment_uvprogram
};
ChunkMaterialAnimationGC enemy_bomb_resource_descriptor = {
#include "assets/stg59D/enemy_bomb_resource_descriptor.inc"
    enemy_bomb_resource_descriptor_fields_0(NULL, (const ChunkAnimationKeys *)&death_chamber_2p_bomb_attachment_motion_and_model_bomb_attachment_uvprogram, NULL, NULL, NULL)
};

#include "samt/core.h"
#include "samt/sonic/c_colli/ccl_info.h"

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
char death_chamber_2p_bomb_attachment_motion_and_model_enemy5_name[7] __attribute__((aligned(4))) = "ENEMY5";

NJS_TEXNAME death_chamber_2p_bomb_attachment_motion_and_model_texture_names[1] = { { death_chamber_2p_bomb_attachment_motion_and_model_enemy5_name, 0, 0 } };
NJS_TEXLIST AttachmentGCTextures = {
#include "assets/stg59D/AttachmentGCTextures.inc"
    AttachmentGCTextures_fields_0(death_chamber_2p_bomb_attachment_motion_and_model_texture_names)
};

typedef struct {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkDiffuseVertex vertices[15];
    Uint32 end;
} CnkDiffuseVertexList15;
size_assert(CnkDiffuseVertexList15, 252);

#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)
#define CNK_COMMAND_ALIGN 0

Sint16 death_chamber_2p_attachment_gc_flight_model_polygons[150] = {
ASSET_lbl_59_data_F824C
};

CnkDiffuseVertexList15 death_chamber_2p_bomb_attachment_motion_and_model_cnk_diffuse_vertex_list15 = {
ASSET_death_chamber_2p_bomb_attachment_motion_and_model_cnk_diffuse_vertex_list15
};

NJS_CNK_MODEL AttachmentGCFlightModel = {
#include "assets/stg59D/AttachmentGCFlightModel.inc"
    AttachmentGCFlightModel_fields_0((Sint32*)&death_chamber_2p_bomb_attachment_motion_and_model_cnk_diffuse_vertex_list15, death_chamber_2p_attachment_gc_flight_model_polygons)
};

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[32];
    Uint32 end;
} CnkNormalVertexList32;
size_assert(CnkNormalVertexList32, 780);

#define CNK_VERTEX_HEADER(type, flags, count, stride) ((type) | (flags) | ((1u+(count)*(stride))<<16))
#define CNK_VERTEX_RANGE(count, first) (((count)<<16)|(first))

Sint16 death_chamber_2p_attachment_gc_collapse_model_polygon_stream[292] = {
ASSET_lbl_59_data_F848C
};

/* Original stg59D .data0xF86D4: vertices */
CnkNormalVertexList32 death_chamber_2p_bomb_attachment_motion_and_model_cnk_normal_vertex_list32 = {
ASSET_death_chamber_2p_bomb_attachment_motion_and_model_cnk_normal_vertex_list32
};

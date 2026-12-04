#include "assets/stg28D/pyramid_cave_spring_sound_polygon_streams.inc"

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
typedef char CheckSize_StageItemTableGC[(sizeof(StageItemTableGC)==8)?1:-1];
typedef struct {
    Uint32 flags;
    void *entries;
} StagePlayerRegion;
typedef char CheckSize_StagePlayerRegion[(sizeof(StagePlayerRegion)==8)?1:-1];
typedef struct {Sint32 axis[3];} StageAxisMap;
typedef char CheckSize_StageAxisMap[(sizeof(StageAxisMap)==12)?1:-1];
typedef struct {
    Uint32 bindingWord;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *drawModel;
} SpringAssetBinding;
typedef char CheckSize_SpringAssetBinding[(sizeof(SpringAssetBinding)==16)?1:-1];
typedef struct {
    Uint32 flags;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *clip;
} ClipTextureBinding;
typedef char CheckSize_ClipTextureBinding[(sizeof(ClipTextureBinding)==16)?1:-1];
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#include "OBJECT/chunk_geometry.h"
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24)==24)?1:-1];
typedef struct {
    Uint32 packed;
    NJS_POINT3 **slot;
} CONTROL_SLOT;
typedef char CheckSize_CONTROL_SLOT[(sizeof(CONTROL_SLOT)==8)?1:-1];
typedef struct {
    NJS_TEXLIST *list;
    Uint32 reserved;
} TextureListReference;
typedef char CheckSize_TextureListReference[(sizeof(TextureListReference)==8)?1:-1];
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex)==16)?1:-1];
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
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
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[8];
    Uint32 end;
} CnkNormalStream8;
typedef char CheckSize_CnkNormalStream8[(sizeof(CnkNormalStream8)==204)?1:-1];
extern Sint16 pyramid_cave_stage_resource_signed_halfwords_bank_4[42];
extern CnkPositionStream8 pyramid_cave_stage_vertex_commands_4;
extern NJS_CNK_MODEL pyramid_cave_stage_chunk_models_4;
extern Sint16 pyramid_cave_stage_resource_signed_halfwords_bank_5[78];
extern CnkPositionStream14 pyramid_cave_stage_vertex_commands_5;
extern NJS_CNK_MODEL pyramid_cave_stage_chunk_models_5;
extern Sint16 pyramid_cave_spring_sound_registry_chunk_model_polygon_list[34];
extern CnkNormalStream8 pyramid_cave_spring_sound_registry_chunk_model_vertex_list;

Sint16 pyramid_cave_stage_resource_signed_halfwords_bank_4[42] = {
ASSET_pyramid_cave_stage_resource_signed_halfwords_bank_4
};

CnkPositionStream8 pyramid_cave_stage_vertex_commands_4 = {
ASSET_pyramid_cave_stage_vertex_commands_4
};

NJS_CNK_MODEL pyramid_cave_stage_chunk_models_4 = {
#include "assets/stg28D/pyramid_cave_stage_chunk_models_4.inc"
    pyramid_cave_stage_chunk_models_4_fields_0((Sint32*)&pyramid_cave_stage_vertex_commands_4, pyramid_cave_stage_resource_signed_halfwords_bank_4)
};

Sint16 pyramid_cave_stage_resource_signed_halfwords_bank_5[78] = {
ASSET_pyramid_cave_stage_resource_signed_halfwords_bank_5
};

CnkPositionStream14 pyramid_cave_stage_vertex_commands_5 = {
ASSET_pyramid_cave_stage_vertex_commands_5
};

NJS_CNK_MODEL pyramid_cave_stage_chunk_models_5 = {
#include "assets/stg28D/pyramid_cave_stage_chunk_models_5.inc"
    pyramid_cave_stage_chunk_models_5_fields_0((Sint32*)&pyramid_cave_stage_vertex_commands_5, pyramid_cave_stage_resource_signed_halfwords_bank_5)
};

Sint16 pyramid_cave_spring_sound_registry_chunk_model_polygon_list[34] = {
ASSET_pyramid_cave_spring_sound_registry_chunk_model_polygon_list
};

CnkNormalStream8 pyramid_cave_spring_sound_registry_chunk_model_vertex_list = {
ASSET_pyramid_cave_spring_sound_registry_chunk_model_vertex_list
};

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"
#include "samt/core.h"
#include "samt/ninja/njchunk.h"




extern Sint16 pyramid_cave_spring_sound_registry_chunk_model_polygon_list[];
extern CnkNormalStream8 pyramid_cave_spring_sound_registry_chunk_model_vertex_list;

NJS_CNK_MODEL pyramid_cave_spring_sound_registry_chunk_model = {
#include "assets/stg28D/pyramid_cave_spring_sound_registry_chunk_model.inc"
    pyramid_cave_spring_sound_registry_chunk_model_fields_0((Sint32*)&pyramid_cave_spring_sound_registry_chunk_model_vertex_list, pyramid_cave_spring_sound_registry_chunk_model_polygon_list)
};

#include "assets/stg28D/pyramid_cave_spring_sound.inc"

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
extern Sint16 pyramid_cave_chunk_prop_model_data_chunk_model_polygon_list[52];

/* Original stg28D .data0x110BB8: polygons */
Sint16 pyramid_cave_chunk_prop_model_data_chunk_model_polygon_list[52] = {
ASSET_pyramid_cave_chunk_prop_model_data_chunk_model_polygon_list
};

#include "assets/stg28D/pyramid_cave_chunk_prop_model_data_chunk_model_vertex_list.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"



typedef struct {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[14];
    Uint32 end;
} CnkNormalVertexList14;
typedef struct ChunkPropModelPair {
    NJS_CNK_MODEL *models[2];
} ChunkPropModelPair;
typedef struct ChunkPropModelTable {
    ChunkPropModelPair pairs[2];
    /* Every table has one trailing zero word. Green Forest has two extra. */
    u32 trailing_zero;
    u32 additional_zeros[];
} ChunkPropModelTable;

extern NJS_CNK_MODEL pyramid_cave_stage_chunk_models_4;
extern NJS_CNK_MODEL pyramid_cave_stage_chunk_models_5;
extern NJS_CNK_MODEL pyramid_cave_spring_sound_registry_chunk_model;
extern Sint16 pyramid_cave_chunk_prop_model_data_chunk_model_polygon_list[52];

CnkNormalVertexList14 pyramid_cave_chunk_prop_model_data_chunk_model_vertex_list = {
ASSET_pyramid_cave_chunk_prop_model_data_chunk_model_vertex_list
};

NJS_CNK_MODEL pyramid_cave_chunk_prop_model_data_chunk_model = {
#include "assets/stg28D/pyramid_cave_chunk_prop_model_data_chunk_model.inc"
    pyramid_cave_chunk_prop_model_data_chunk_model_fields_0((Sint32*)&pyramid_cave_chunk_prop_model_data_chunk_model_vertex_list, pyramid_cave_chunk_prop_model_data_chunk_model_polygon_list)
};

ChunkPropModelTable ChunkPropModels = {
    {
        { { &pyramid_cave_chunk_prop_model_data_chunk_model, &pyramid_cave_stage_chunk_models_5 } },
        { { &pyramid_cave_spring_sound_registry_chunk_model, &pyramid_cave_stage_chunk_models_4 } },
    },
    0,
};

char StreakGCTaskName[13] __attribute__((aligned(4))) = "SparkExecute";

char pyramid_cave_enemy2_label[7] __attribute__((aligned(4))) = "enemy2";

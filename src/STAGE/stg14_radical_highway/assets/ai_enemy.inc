/* Share the path-bomber data while preserving the native Highway symbols. */
#define sand_ocean_enemy_01_label_3 radical_highway_enemy_01_label
#define sand_ocean_gun_logo001_label_3 radical_highway_gun_logo001_label_2
#define sand_ocean_airforce_text radical_highway_airforce_text
#define sand_ocean_logo_text radical_highway_logo_text
#define sand_ocean_short_pyramid_2p_path_bomber_textures_and_mesh_texture_names radical_highway_path_bomber_textures_and_root_resource_payload
#define sand_ocean_path_bomber_textures_and_root_chunk_object_model_polygon_list radical_highway_path_bomber_textures_and_root_chunk_object_model_polygon_list
#define sand_ocean_path_bomber_textures_and_root_chunk_object_model_vertices radical_highway_path_bomber_textures_and_root_chunk_object_model_vertices
#define sand_ocean_path_bomber_textures_and_root_chunk_object_model radical_highway_path_bomber_textures_and_root_chunk_object_model
#define sand_ocean_path_bomber_textures_and_root_chunk_object radical_highway_path_bomber_linked_models_chunk_object_1_sibling
#include "src/OBJECT/shared/assets/scene/texture_banks/path_bomber_textures_and_root.inc"
#undef sand_ocean_enemy_01_label_3
#undef sand_ocean_gun_logo001_label_3
#undef sand_ocean_airforce_text
#undef sand_ocean_logo_text
#undef sand_ocean_short_pyramid_2p_path_bomber_textures_and_mesh_texture_names
#undef sand_ocean_path_bomber_textures_and_root_chunk_object_model_polygon_list
#undef sand_ocean_path_bomber_textures_and_root_chunk_object_model_vertices
#undef sand_ocean_path_bomber_textures_and_root_chunk_object_model
#undef sand_ocean_path_bomber_textures_and_root_chunk_object

#include "assets/stg14D/dgg0075.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/land.h"
#include <stddef.h>
/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */
#include "OBJECT/chunk_geometry.h"
typedef char CnkNormalVertexLayout[(
    sizeof(CnkNormalVertex) == 24 &&
    offsetof(CnkNormalVertex, position) == 0 &&
    offsetof(CnkNormalVertex, normal) == 12
) ? 1 : -1];
#include "OBJECT/chunk_weighted_vertex.h"
typedef char CnkWeightedVertexLayout[(
    sizeof(CnkWeightedVertex) == 28 &&
    offsetof(CnkWeightedVertex, position) == 0 &&
    offsetof(CnkWeightedVertex, normal) == 12 &&
    offsetof(CnkWeightedVertex, weight256) == 24 &&
    offsetof(CnkWeightedVertex, vertex_index) == 26
) ? 1 : -1];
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
extern Sint16 radical_highway_path_bomber_linked_models_chunk_object_1_model_polygon_list[112];

/* Original stg14D .data0x129970: polygons */
Sint16 radical_highway_path_bomber_linked_models_chunk_object_1_model_polygon_list[112] = {
ASSET_radical_highway_path_bomber_linked_models_chunk_object_1_model_polygon_list
};

#include "assets/stg14D/ai_enemy_texture_names.inc"

#include "OBJECT/chunk_geometry.h"

typedef struct {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalVertexList16;
size_assert(CnkNormalVertexList16, 396);

extern Sint16 radical_highway_path_bomber_linked_models_chunk_object_1_model_polygon_list[112];
extern NJS_CNK_OBJECT radical_highway_path_bomber_linked_models_chunk_object_1_sibling;

#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)
/* A zero halfword completes the serialized command's required word boundary. */
#define CNK_COMMAND_ALIGN 0

CnkNormalVertexList16 radical_highway_path_bomber_linked_models_chunk_object_1_model_vertex_list = {
ASSET_radical_highway_path_bomber_linked_models_chunk_object_1_model_vertex_list
};

NJS_CNK_MODEL radical_highway_path_bomber_linked_models_chunk_object_1_model = {
#include "assets/stg14D/radical/highway_path_bomber_linked_models_chunk_object_1_model.inc"
    highway_path_bomber_linked_models_chunk_object_1_model_fields_0((Sint32*)&radical_highway_path_bomber_linked_models_chunk_object_1_model_vertex_list, radical_highway_path_bomber_linked_models_chunk_object_1_model_polygon_list)
};

NJS_CNK_OBJECT radical_highway_path_bomber_linked_models_chunk_object_1 = {
#include "assets/stg14D/radical_highway_path_bomber_linked_models_chunk_object_1.inc"
    radical_highway_path_bomber_linked_models_chunk_object_1_fields_0(&radical_highway_path_bomber_linked_models_chunk_object_1_model, 0, &radical_highway_path_bomber_linked_models_chunk_object_1_sibling)
};

Sint16 radical_highway_path_bomber_linked_models_chunk_object_2_model_polygon_list[112] = {
ASSET_radical_highway_path_bomber_linked_models_chunk_object_2_model_polygon_list
};

CnkNormalVertexList16 radical_highway_path_bomber_linked_models_chunk_object_2_model_vertex_list = {
ASSET_radical_highway_path_bomber_linked_models_chunk_object_2_model_vertex_list
};

NJS_CNK_MODEL radical_highway_path_bomber_linked_models_chunk_object_2_model = {
#include "assets/stg14D/radical/highway_path_bomber_linked_models_chunk_object_2_model.inc"
    highway_path_bomber_linked_models_chunk_object_2_model_fields_0((Sint32*)&radical_highway_path_bomber_linked_models_chunk_object_2_model_vertex_list, radical_highway_path_bomber_linked_models_chunk_object_2_model_polygon_list)
};

NJS_CNK_OBJECT radical_highway_path_bomber_linked_models_chunk_object_2 = {
#include "assets/stg14D/radical_highway_path_bomber_linked_models_chunk_object_2.inc"
    radical_highway_path_bomber_linked_models_chunk_object_2_fields_0(&radical_highway_path_bomber_linked_models_chunk_object_2_model, 0, &radical_highway_path_bomber_linked_models_chunk_object_1)
};

#include "assets/stg14D/ggs0081.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/land.h"
#include <stddef.h>
/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */
typedef char CnkNormalVertexLayout[(
    sizeof(CnkNormalVertex) == 24 &&
    offsetof(CnkNormalVertex, position) == 0 &&
    offsetof(CnkNormalVertex, normal) == 12
) ? 1 : -1];
typedef char CnkWeightedVertexLayout[(
    sizeof(CnkWeightedVertex) == 28 &&
    offsetof(CnkWeightedVertex, position) == 0 &&
    offsetof(CnkWeightedVertex, normal) == 12 &&
    offsetof(CnkWeightedVertex, weight256) == 24 &&
    offsetof(CnkWeightedVertex, vertex_index) == 26
) ? 1 : -1];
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
extern Sint16 radical_highway_linked_chunk_models_chunk_object_1_model_polygon_list[296];

/* Original stg14D .data0x129EE8: polygons */
Sint16 radical_highway_linked_chunk_models_chunk_object_1_model_polygon_list[296] = {
ASSET_radical_highway_linked_chunk_models_chunk_object_1_model_polygon_list
};

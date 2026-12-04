#include "src/OBJECT/shared/assets/enemy/chain/chain_enemy_texture_strings.inc"

#include "assets/stg32D/chain_enemy_texture_b.inc"

#include "OBJECT/chunk_geometry.h"

#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)
#define CNK_COMMAND_ALIGN 0

extern char meteor_herd_chain_enemy_texture_bank_enemy5_texture_name[];
extern char meteor_herd_chain_enemy_texture_bank_chaos_texture_name[];
extern char meteor_herd_chain_enemy_texture_bank_chaoseye_texture_name[];
extern char meteor_herd_chain_enemy_texture_bank_p_shadow_texture_name[];
extern char meteor_herd_chain_enemy_texture_bank_wwa_001_texture_name[];
extern char meteor_herd_chain_enemy_texture_bank_wwa_003_texture_name[];
extern char meteor_herd_chain_enemy_texture_bank_wwa_005_texture_name[];
extern char meteor_herd_chain_enemy_texture_bank_wwa_007_texture_name[];
extern char meteor_herd_chain_enemy_texture_bank_wwa_009_texture_name[];
extern char meteor_herd_chain_enemy_texture_bank_wwa_011_texture_name[];
extern char meteor_herd_chain_enemy_texture_bank_wwa_013_texture_name[];

typedef struct {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[43];
    Uint32 end;
} CnkNormalVertexList43;
size_assert(CnkNormalVertexList43, 1044);

NJS_TEXNAME meteor_herd_chain_enemy_texture_bank_texture_names[11] = {
#include "assets/stg32D/meteor_herd_chain_enemy_texture_bank_texture_names.inc"
    { meteor_herd_chain_enemy_texture_bank_texture_names_fields_0(meteor_herd_chain_enemy_texture_bank_enemy5_texture_name) },
    { meteor_herd_chain_enemy_texture_bank_texture_names_fields_1(meteor_herd_chain_enemy_texture_bank_chaos_texture_name) },
    { meteor_herd_chain_enemy_texture_bank_texture_names_fields_2(meteor_herd_chain_enemy_texture_bank_chaoseye_texture_name) },
    { meteor_herd_chain_enemy_texture_bank_texture_names_fields_3(meteor_herd_chain_enemy_texture_bank_p_shadow_texture_name) },
    { meteor_herd_chain_enemy_texture_bank_texture_names_fields_4(meteor_herd_chain_enemy_texture_bank_wwa_001_texture_name) },
    { meteor_herd_chain_enemy_texture_bank_texture_names_fields_5(meteor_herd_chain_enemy_texture_bank_wwa_003_texture_name) },
    { meteor_herd_chain_enemy_texture_bank_texture_names_fields_6(meteor_herd_chain_enemy_texture_bank_wwa_005_texture_name) },
    { meteor_herd_chain_enemy_texture_bank_texture_names_fields_7(meteor_herd_chain_enemy_texture_bank_wwa_007_texture_name) },
    { meteor_herd_chain_enemy_texture_bank_texture_names_fields_8(meteor_herd_chain_enemy_texture_bank_wwa_009_texture_name) },
    { meteor_herd_chain_enemy_texture_bank_texture_names_fields_9(meteor_herd_chain_enemy_texture_bank_wwa_011_texture_name) },
    { meteor_herd_chain_enemy_texture_bank_texture_names_fields_10(meteor_herd_chain_enemy_texture_bank_wwa_013_texture_name) },
};

NJS_TEXLIST chain_enemy_texture_list_01 = {
#include "assets/stg32D/chain_enemy_texture_list_01.inc"
    chain_enemy_texture_list_01_fields_0(meteor_herd_chain_enemy_texture_bank_texture_names)
};

Sint16 meteor_herd_chain_enemy_texture_bank_polygons[440] = {
ASSET_meteor_herd_chain_enemy_texture_bank_polygons
};

CnkNormalVertexList43 meteor_herd_chain_enemy_texture_bank_vertices = {
ASSET_meteor_herd_chain_enemy_texture_bank_vertices
};

NJS_CNK_MODEL meteor_herd_chain_enemy_texture_bank_model = {
#include "assets/stg32D/meteor_herd_chain_enemy_texture_bank_model.inc"
    meteor_herd_chain_enemy_texture_bank_model_fields_0((Sint32*)&meteor_herd_chain_enemy_texture_bank_vertices, meteor_herd_chain_enemy_texture_bank_polygons)
};

NJS_CNK_OBJECT meteor_herd_chain_enemy_texture_bank_object = {
#include "assets/stg32D/meteor_herd_chain_enemy_texture_bank_object.inc"
    meteor_herd_chain_enemy_texture_bank_object_fields_0(&meteor_herd_chain_enemy_texture_bank_model, 0, 0)
};

#include "assets/stg32D/meteor_herd_chain_ene.inc"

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
extern Sint16 meteor_herd_chain_enemy_weighted_mesh_polygons_01[496];

/* Original stg32D .data0xB84F0: polygons */
Sint16 meteor_herd_chain_enemy_weighted_mesh_polygons_01[496] = {
ASSET_meteor_herd_chain_enemy_weighted_mesh_polygons_01
};

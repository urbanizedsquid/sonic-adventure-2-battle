#include "assets/stg18D/ggs0107.inc"
#include "sa2b_types.h"

/* Original stg18D .data0x1429B0: polygons */
Sint16 kyokoRootPolygonCommands[304] = {
ASSET_lbl_18_data_1429B0
};

#include "src/OBJECT/shared/assets/enemy/kyoko/kyoko_model_parts.inc"

#include "assets/stg30D/ggs0108.inc"

#include "src/OBJECT/shared/assets/ggs0108.inc"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[44];
    Uint32 end;
} CnkNormalStream44;
size_assert(CnkNormalStream44,1068);


extern NJS_CNK_OBJECT final_rush_kyoko_model_parts_object_03;
extern CnkNormalStream44 final_rush_ggs0108_vertices;
extern NJS_CNK_MODEL final_rush_ggs0108_model;
extern NJS_CNK_OBJECT final_rush_ggs0108_object;

CnkNormalStream44 final_rush_ggs0108_vertices = {
ASSET_final_rush_ggs0108_vertices
};

NJS_CNK_MODEL final_rush_ggs0108_model = {
#include "assets/stg30D/final_rush_ggs0108_model.inc"
    final_rush_ggs0108_model_fields_0((Sint32 *)&final_rush_ggs0108_vertices, dry_lagoon_ggs0108_chunk_object_model_polygon_list)
};

NJS_CNK_OBJECT final_rush_ggs0108_object = {
#include "assets/stg30D/final_rush_ggs0108_object.inc"
    final_rush_ggs0108_object_fields_0(&final_rush_ggs0108_model, NULL, &final_rush_kyoko_model_parts_object_03)
};

#include "assets/stg30D/ggs0109.inc"

#include "src/OBJECT/shared/assets/ggs0109.inc"


size_assert(CnkNormalStream44,1068);


extern NJS_CNK_OBJECT final_rush_ggs0108_object;
extern CnkNormalStream44 final_rush_ggs0109_vertices;
extern NJS_CNK_MODEL final_rush_ggs0109_model;
extern NJS_CNK_OBJECT final_rush_ggs0109_object;

CnkNormalStream44 final_rush_ggs0109_vertices = {
ASSET_final_rush_ggs0109_vertices
};

NJS_CNK_MODEL final_rush_ggs0109_model = {
#include "assets/stg30D/final_rush_ggs0109_model.inc"
    final_rush_ggs0109_model_fields_0((Sint32 *)&final_rush_ggs0109_vertices, dry_lagoon_ggs0109_chunk_object_model_polygon_list)
};

NJS_CNK_OBJECT final_rush_ggs0109_object = {
#include "assets/stg30D/final_rush_ggs0109_object.inc"
    final_rush_ggs0109_object_fields_0(&final_rush_ggs0109_model, NULL, &final_rush_ggs0108_object)
};

#include "assets/stg30D/dgg0096.inc"

#include "src/OBJECT/shared/assets/dgg0096.inc"

extern NJS_CNK_OBJECT final_rush_ggs0109_object;

struct KyokoMesh9NormalVertices12 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[12];
    Uint32 end;
} final_rush_dgg0096_model_vertices = {
ASSET_final_rush_dgg0096_model_vertices
};

NJS_CNK_MODEL final_rush_dgg0096_model = {
#include "assets/stg30D/final_rush_dgg0096_model.inc"
    final_rush_dgg0096_model_fields_0((Sint32 *)&final_rush_dgg0096_model_vertices, (Sint16 *)&metal_harbor_dgg0096_chunk_object_model_polygon_commands)
};

NJS_CNK_OBJECT final_rush_dgg0096_object = {
#include "assets/stg30D/final_rush_dgg0096_object.inc"
    final_rush_dgg0096_object_fields_0(&final_rush_dgg0096_model, &final_rush_ggs0109_object, NULL)
};

#include "assets/stg30D/ggc0153.inc"

#include "src/OBJECT/shared/assets/ggc0153.inc"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[21];
    Uint32 end;
} CnkNormalStream21;
size_assert(CnkNormalStream21,516);

extern NJS_CNK_OBJECT kyoko_enemy_chunk_object_03;
extern NJS_CNK_OBJECT final_rush_dgg0096_object;

extern CnkNormalStream21 final_rush_ggc0153_vertices;
extern NJS_CNK_MODEL final_rush_ggc0153_model;
extern NJS_CNK_OBJECT final_rush_ggc0153_object;

CnkNormalStream21 final_rush_ggc0153_vertices = {
ASSET_final_rush_ggc0153_vertices
};

NJS_CNK_MODEL final_rush_ggc0153_model = {
#include "assets/stg30D/final_rush_ggc0153_model.inc"
    final_rush_ggc0153_model_fields_0((Sint32 *)&final_rush_ggc0153_vertices, final_rush_ggc0153_model_polygon_commands)
};

NJS_CNK_OBJECT final_rush_ggc0153_object = {
#include "assets/stg30D/final_rush_ggc0153_object.inc"
    final_rush_ggc0153_object_fields_0(&final_rush_ggc0153_model, &final_rush_dgg0096_object, &kyoko_enemy_chunk_object_03)
};

#include "assets/stg30D/shouko_weapon_polygons.inc"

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
extern Sint16 FinalRushDataSemanticRemaining0015a7380015a7d8SignedShortValues[80];

/* Original stg30D .data0x15A738: polygons */
Sint16 FinalRushDataSemanticRemaining0015a7380015a7d8SignedShortValues[80] = {
ASSET_FinalRushDataSemanticRemaining0015a7380015a7d8SignedShortValues
};

#include "src/STAGE/shared/assets/enemy/golem_child/shouko_weapon_models.inc"

#include "src/OBJECT/shared/assets/enemy/kyoko/kyoko_enemy_collision_shapes.inc"

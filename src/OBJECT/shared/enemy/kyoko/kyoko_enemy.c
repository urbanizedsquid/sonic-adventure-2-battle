#include "src/OBJECT/shared/assets/ggs0107.inc"

#include "assets/stg59D/big_foot_f013_texture_motion_mesh_01.inc"

#include "samt/core.h"
#include "samt/ninja/ninja.h"

#include "OBJECT/chunk_geometry.h"
typedef struct {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[40];
    Uint32 end;
} CnkNormalVertexList40;

size_assert(CnkNormalVertexList40, 972);
size_assert(CnkNormalVertex, 24);

extern Sint16 kyokoRootPolygonCommands[];
extern NJS_CNK_OBJECT kyoko_enemy_01_sibling_chunk_object;
extern CnkNormalVertexList40 deathchamber_2p_kyoko_enemy_data;
extern NJS_CNK_MODEL shared_kyoko_models_chunk_models_12;

/* SDK graphs and editable typed vertex geometry. Polygon streams stay original. */

CnkNormalVertexList40 deathchamber_2p_kyoko_enemy_data = {
ASSET_big_foot_f013_texture_motion_mesh_01_model_vertices
};

NJS_CNK_MODEL shared_kyoko_models_chunk_models_12 = {
#include "assets/stg59D/death_chamber_2p_chunk_model_11f500_model.inc"
    death_chamber_2p_chunk_model_11f500_model_fields_0((Sint32*)&deathchamber_2p_kyoko_enemy_data, kyokoRootPolygonCommands)
};

NJS_CNK_OBJECT kyoko_enemy_01_sibling_chunk_object = {
#include "assets/stg59D/death_chamber_2p_chunk_model_11f500_object.inc"
    death_chamber_2p_chunk_model_11f500_object_fields_0(&shared_kyoko_models_chunk_models_12, 0, 0)
};

/* The next three Kyoko variants continue the existing object chain. */
typedef struct {
    Uint16 vertex;
    NJS_TEX uv;
} CnkStripUVIndex;
size_assert(CnkStripUVIndex, 6);
#define CNK_POLY_HEADER(op, flags, words) ((((Uint32)((op) | (flags))) << 16) | (words))

struct {
    struct {
        Uint32 header;
        NJS_COLOR diffuse;
        NJS_COLOR ambient;
        NJS_COLOR specular;
    } material_0;
    struct {
        Uint16 opcode;
        Uint16 texture;
    } texture_1;
    struct {
        Uint32 header;
        Uint16 strip_count;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[4];
        } strip_0;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_1;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[8];
        } strip_2;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[4];
        } strip_3;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[4];
        } strip_4;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[4];
        } strip_5;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[4];
        } strip_6;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_7;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_8;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_9;
    } strips_2;
    Uint16 end;
} death_chamber_2p_chunk_model_02_polygons = {
ASSET_big_foot_f013_texture_motion_mesh_01_model_02_polygons
};

struct {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[13];
    Uint32 end;
} death_chamber_2p_chunk_model_02_vertices = {
ASSET_big_foot_f013_texture_motion_mesh_01_model_02_vertices
};

NJS_CNK_MODEL death_chamber_2p_chunk_model_02 = {
#include "assets/stg59D/death_chamber_2p_chunk_model_11f500_model_02.inc"
    death_chamber_2p_chunk_model_11f500_model_02_fields_0((Sint32 *)&death_chamber_2p_chunk_model_02_vertices, (Sint16 *)&death_chamber_2p_chunk_model_02_polygons)
};

NJS_CNK_OBJECT kyoko_enemy_chunk_object_01 = {
#include "assets/stg59D/kyoko_enemy_chunk_object_01.inc"
    kyoko_enemy_chunk_object_01_fields_0(&death_chamber_2p_chunk_model_02, NULL, &kyoko_enemy_01_sibling_chunk_object)
};

struct {
    struct {
        Uint32 header;
        NJS_COLOR diffuse;
        NJS_COLOR ambient;
        NJS_COLOR specular;
    } material_0;
    struct {
        Uint16 opcode;
        Uint16 texture;
    } texture_1;
    struct {
        Uint32 header;
        Uint16 strip_count;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[10];
        } strip_0;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[4];
        } strip_1;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_2;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[5];
        } strip_3;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[5];
        } strip_4;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_5;
    } strips_2;
    struct {
        Uint16 opcode;
        Uint16 texture;
    } texture_3;
    struct {
        Uint32 header;
        Uint16 strip_count;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_0;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_1;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_2;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_3;
    } strips_4;
    Uint16 end;
} death_chamber_2p_chunk_model_03_polygons = {
ASSET_big_foot_f013_texture_motion_mesh_01_model_03_polygons
};

struct {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[19];
    Uint32 end;
} death_chamber_2p_chunk_model_03_vertices = {
ASSET_big_foot_f013_texture_motion_mesh_01_model_03_vertices
};

NJS_CNK_MODEL death_chamber_2p_chunk_model_03 = {
#include "assets/stg59D/death_chamber_2p_chunk_model_11f500_model_03.inc"
    death_chamber_2p_chunk_model_11f500_model_03_fields_0((Sint32 *)&death_chamber_2p_chunk_model_03_vertices, (Sint16 *)&death_chamber_2p_chunk_model_03_polygons)
};

NJS_CNK_OBJECT kyoko_enemy_chunk_object_02 = {
#include "assets/stg59D/kyoko_enemy_chunk_object_02.inc"
    kyoko_enemy_chunk_object_02_fields_0(&death_chamber_2p_chunk_model_03, NULL, &kyoko_enemy_chunk_object_01)
};

struct {
    struct {
        Uint32 header;
        NJS_COLOR diffuse;
        NJS_COLOR ambient;
        NJS_COLOR specular;
    } material_0;
    struct {
        Uint16 opcode;
        Uint16 texture;
    } texture_1;
    struct {
        Uint32 header;
        Uint16 strip_count;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[4];
        } strip_0;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[4];
        } strip_1;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[8];
        } strip_2;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_3;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[5];
        } strip_4;
    } strips_2;
    struct {
        Uint16 opcode;
        Uint16 texture;
    } texture_3;
    struct {
        Uint32 header;
        Uint16 strip_count;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_0;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[5];
        } strip_1;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_2;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_3;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_4;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_5;
    } strips_4;
    Uint16 end;
} death_chamber_2p_chunk_model_04_polygons = {
ASSET_big_foot_f013_texture_motion_mesh_01_model_04_polygons
};

struct {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[19];
    Uint32 end;
} death_chamber_2p_chunk_model_04_vertices = {
ASSET_big_foot_f013_texture_motion_mesh_01_model_04_vertices
};

NJS_CNK_MODEL death_chamber_2p_chunk_model_04 = {
#include "assets/stg59D/death_chamber_2p_chunk_model_11f500_model_04.inc"
    death_chamber_2p_chunk_model_11f500_model_04_fields_0((Sint32 *)&death_chamber_2p_chunk_model_04_vertices, (Sint16 *)&death_chamber_2p_chunk_model_04_polygons)
};

NJS_CNK_OBJECT kyoko_enemy_chunk_object_03 = {
#include "assets/stg59D/kyoko_enemy_chunk_object_03.inc"
    kyoko_enemy_chunk_object_03_fields_0(&death_chamber_2p_chunk_model_04, NULL, &kyoko_enemy_chunk_object_02)
};

#include "assets/stg59D/big_foot_f013_texture_motion.inc"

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
extern Sint16 deathchamber_2p_kyoko_enemy_halfwords[58];

/* Original stg59D .data0x1202A0: polygons */
Sint16 deathchamber_2p_kyoko_enemy_halfwords[58] = {
ASSET_big_foot_f013_texture_motion_polygon_stream
};

/* Six normal vertices and the model and object bindings for this Kyoko part. */
typedef struct {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[6];
    Uint32 end;
} KyokoVertexList6;
size_assert(KyokoVertexList6, 156);

KyokoVertexList6 deathchamber_2p_kyoko_enemy_data_2 = {
ASSET_big_foot_f013_texture_motion_vertex_stream
};

NJS_CNK_MODEL shared_kyoko_models_chunk_models_16 = {
#include "assets/stg59D/death/chamber_2p_data_semantic_remaining_001202a0_00120314_model.inc"
    chamber_2p_data_semantic_remaining_001202a0_00120314_model_fields_0((Sint32 *)&deathchamber_2p_kyoko_enemy_data_2, deathchamber_2p_kyoko_enemy_halfwords)
};

NJS_CNK_OBJECT deathchamber_2p_kyoko_enemy_chunk_object = {
#include "assets/stg59D/death/chamber_2p_data_semantic_remaining_001202a0_00120314_object.inc"
    chamber_2p_data_semantic_remaining_001202a0_00120314_object_fields_0(&shared_kyoko_models_chunk_models_16)
};

#include "assets/stg59D/big_foot_f013_texture_motion_vertex_streams.inc"

/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */
#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <stddef.h>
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
extern Sint16 deathchamber_2p_kyoko_enemy_halfwords_2[58];

/* Original stg59D .data0x120400: polygons */
Sint16 deathchamber_2p_kyoko_enemy_halfwords_2[58] = {
ASSET_big_foot_f013_texture_motion_vertex_streams_polygon
};

/* Six normal vertices and the model and object bindings for this Kyoko part. */
size_assert(KyokoVertexList6, 156);

extern NJS_CNK_OBJECT deathchamber_2p_kyoko_enemy_chunk_object;

KyokoVertexList6 deathchamber_2p_kyoko_enemy_data_3 = {
ASSET_big_foot_f013_texture_motion_vertex_streams
};

NJS_CNK_MODEL shared_kyoko_models_chunk_models_17 = {
#include "assets/stg59D/death/chamber_2p_data_semantic_remaining_00120400_00120474_model.inc"
    chamber_2p_data_semantic_remaining_00120400_00120474_model_fields_0((Sint32 *)&deathchamber_2p_kyoko_enemy_data_3, deathchamber_2p_kyoko_enemy_halfwords_2)
};

NJS_CNK_OBJECT deathchamber_2p_kyoko_enemy_chunk_object_2 = {
#include "assets/stg59D/death/chamber_2p_data_semantic_remaining_00120400_00120474_object.inc"
    chamber_2p_data_semantic_remaining_00120400_00120474_object_fields_0(&shared_kyoko_models_chunk_models_17, &deathchamber_2p_kyoko_enemy_chunk_object)
};

#include "assets/stg59D/big_foot_f013_texture_motion_polygon_streams.inc"

#include "OBJECT/chunk_geometry.h"

/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */
#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <stddef.h>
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
extern Sint16 deathchamber_2p_kyoko_enemy_halfwords_3[354];

/* Original stg59D .data0x120560: polygons */
Sint16 deathchamber_2p_kyoko_enemy_halfwords_3[354] = {
ASSET_big_foot_f013_texture_motion_polygon_streams
};

typedef struct {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[44];
    Uint32 end;
} CnkNormalVertexList44;
size_assert(CnkNormalVertexList44, 1068);

extern Sint16 deathchamber_2p_kyoko_enemy_halfwords_3[];
extern NJS_CNK_OBJECT deathchamber_2p_kyoko_enemy_chunk_object_2;

CnkNormalVertexList44 deathchamber_2p_kyoko_enemy_data_4 = {
ASSET_big_foot_f013_texture_motion_polygon_streams_vertex
};

NJS_CNK_MODEL shared_kyoko_models_chunk_models_18 = {
#include "assets/stg59D/death/chamber_2p_data_semantic_remaining_00120560_00120824_model.inc"
    chamber_2p_data_semantic_remaining_00120560_00120824_model_fields_0((Sint32*)&deathchamber_2p_kyoko_enemy_data_4, deathchamber_2p_kyoko_enemy_halfwords_3)
};

NJS_CNK_OBJECT deathchamber_2p_kyoko_enemy_chunk_object_3 = {
#include "assets/stg59D/death/chamber_2p_data_semantic_remaining_00120560_00120824_object.inc"
    chamber_2p_data_semantic_remaining_00120560_00120824_object_fields_0(&shared_kyoko_models_chunk_models_18, &deathchamber_2p_kyoko_enemy_chunk_object_2)
};

#include "assets/stg59D/big_foot_f013_texture_motion_part_02.inc"

#include "OBJECT/chunk_geometry.h"

/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */
#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <stddef.h>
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
extern Sint16 deathchamber_2p_kyoko_enemy_halfwords_4[354];

/* Original stg59D .data0x120CA0: polygons */
Sint16 deathchamber_2p_kyoko_enemy_halfwords_4[354] = {
ASSET_big_foot_f013_texture_motion_part_02_polygon_stream
};

size_assert(CnkNormalVertexList44, 1068);

extern Sint16 deathchamber_2p_kyoko_enemy_halfwords_4[];
extern NJS_CNK_OBJECT deathchamber_2p_kyoko_enemy_chunk_object_3;

CnkNormalVertexList44 deathchamber_2p_kyoko_enemy_data_5 = {
ASSET_big_foot_f013_texture_motion_part_02_vertex_stream
};

NJS_CNK_MODEL shared_kyoko_models_chunk_models_19 = {
#include "assets/stg59D/death/chamber_2p_data_semantic_remaining_00120ca0_00120f64_model.inc"
    chamber_2p_data_semantic_remaining_00120ca0_00120f64_model_fields_0((Sint32*)&deathchamber_2p_kyoko_enemy_data_5, deathchamber_2p_kyoko_enemy_halfwords_4)
};

NJS_CNK_OBJECT deathchamber_2p_kyoko_enemy_chunk_object_4 = {
#include "assets/stg59D/death/chamber_2p_data_semantic_remaining_00120ca0_00120f64_object.inc"
    chamber_2p_data_semantic_remaining_00120ca0_00120f64_object_fields_0(&shared_kyoko_models_chunk_models_19, &deathchamber_2p_kyoko_enemy_chunk_object_3)
};

#include "assets/stg59D/big_foot_f013_texture_motion_part_03.inc"

/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */
#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <stddef.h>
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
extern Sint16 deathchamber_2p_kyoko_enemy_halfwords_5[66];

/* Original stg59D .data0x1213E0: polygons */
Sint16 deathchamber_2p_kyoko_enemy_halfwords_5[66] = {
ASSET_big_foot_f013_texture_motion_part_03_polygon_stream
};

extern NJS_CNK_OBJECT deathchamber_2p_kyoko_enemy_chunk_object_4;

typedef struct {
    Uint32 header;
    Uint16 vertexCount;
    Uint16 firstIndex;
    CnkNormalVertex vertices[12];
    Uint32 end;
} CnkNormalVertexList12;

size_assert(CnkNormalVertexList12, 300);

CnkNormalVertexList12 deathchamber_2p_kyoko_enemy_data_6 = {
ASSET_big_foot_f013_texture_motion_part_03_vertex_stream
};

NJS_CNK_MODEL shared_kyoko_models_chunk_models_20 = {
#include "assets/stg59D/death/chamber_2p_data_semantic_remaining_001213e0_00121464_model.inc"
    chamber_2p_data_semantic_remaining_001213e0_00121464_model_fields_0((Sint32*)&deathchamber_2p_kyoko_enemy_data_6, deathchamber_2p_kyoko_enemy_halfwords_5)
};

NJS_CNK_OBJECT deathchamber_2p_kyoko_enemy_chunk_object_5 = {
#include "assets/stg59D/death/chamber_2p_data_semantic_remaining_001213e0_00121464_object.inc"
    chamber_2p_data_semantic_remaining_001213e0_00121464_object_fields_0(&shared_kyoko_models_chunk_models_20, &deathchamber_2p_kyoko_enemy_chunk_object_4)
};

#include "assets/stg59D/big_foot_f013_texture_motion_part_04.inc"

/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */
#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <stddef.h>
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
extern Sint16 deathchamber_2p_kyoko_enemy_halfwords_6[214];

/* Original stg59D .data0x1215E0: polygons */
Sint16 deathchamber_2p_kyoko_enemy_halfwords_6[214] = {
ASSET_big_foot_f013_texture_motion_part_04_polygon_stream
};

typedef struct {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[21];
    Uint32 end;
} CnkNormalVertexList21;
size_assert(CnkNormalVertexList21, 516);

extern NJS_CNK_OBJECT deathchamber_2p_kyoko_enemy_chunk_object_5;
extern NJS_CNK_OBJECT kyoko_enemy_chunk_object_03;

CnkNormalVertexList21 deathchamber_2p_kyoko_enemy_data_7 = {
ASSET_big_foot_f013_texture_motion_part_04_vertex_stream
};

NJS_CNK_MODEL shared_kyoko_models_chunk_models_21 = {
#include "assets/stg59D/death/chamber_2p_data_semantic_remaining_001215e0_0012178c_model.inc"
    chamber_2p_data_semantic_remaining_001215e0_0012178c_model_fields_0((Sint32*)&deathchamber_2p_kyoko_enemy_data_7, deathchamber_2p_kyoko_enemy_halfwords_6)
};

NJS_CNK_OBJECT deathchamber_2p_kyoko_enemy_chunk_object_6 = {
#include "assets/stg59D/death/chamber_2p_data_semantic_remaining_001215e0_0012178c_object.inc"
    chamber_2p_data_semantic_remaining_001215e0_0012178c_object_fields_0(&shared_kyoko_models_chunk_models_21, &deathchamber_2p_kyoko_enemy_chunk_object_5, &kyoko_enemy_chunk_object_03)
};

#include "assets/stg59D/death_chamber_2p_chunk_model_121a80_model_polygons.inc"

/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */
#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <stddef.h>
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
extern Sint16 deathchamber_2p_kyoko_enemy_halfwords_7[80];

/* Original stg59D .data0x1219E0: polygons */
Sint16 deathchamber_2p_kyoko_enemy_halfwords_7[80] = {
ASSET_big_foot_f013_texture_motion_mesh_02_model_polygons
};

#include "assets/stg59D/big_foot_f013_texture_motion_mesh_02.inc"

#include "OBJECT/chunk_geometry.h"

extern Sint16 deathchamber_2p_kyoko_enemy_halfwords_7[];
extern NJS_CNK_OBJECT deathchamber_2p_kyoko_enemy_chunk_object_6;

typedef struct {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[14];
    Uint32 end;
} CnkNormalVertexList14;
size_assert(CnkNormalVertexList14, 348);

CnkNormalVertexList14 deathchamber_2p_kyoko_enemy_data_8 = {
ASSET_big_foot_f013_texture_motion_mesh_02_model_vertices
};

NJS_CNK_MODEL shared_kyoko_models_chunk_models_22 = {
#include "assets/stg59D/death_chamber_2p_chunk_model_121a80_model.inc"
    death_chamber_2p_chunk_model_121a80_model_fields_0((Sint32*)&deathchamber_2p_kyoko_enemy_data_8, deathchamber_2p_kyoko_enemy_halfwords_7)
};

NJS_CNK_OBJECT kyoko_enemy_chunk_object_04 = {
#include "assets/stg59D/kyoko_enemy_chunk_object_04.inc"
    kyoko_enemy_chunk_object_04_fields_0(&shared_kyoko_models_chunk_models_22, 0, &deathchamber_2p_kyoko_enemy_chunk_object_6)
};

#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)

Sint16 death_chamber_2p_kyoko_enemy_chunk_model_polygon_commands[278] = {
ASSET_big_foot_f013_texture_motion_mesh_02_signed_short_values
};

#include "assets/stg57D/f013_initializer_mode.inc"
#include "assets/stg59D/big_foot_f013_texture_motion_mesh_03.inc"

#include "samt/core.h"
#include "samt/ninja/ninja.h"
#include <include/MAIN/chunk_texture_animation.h>

typedef struct {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[42];
    Uint32 end;
} CnkNormalVertexList42;

size_assert(CnkNormalVertexList42, 1020);
size_assert(CnkNormalVertex, 24);

extern Sint16 death_chamber_2p_kyoko_enemy_chunk_model_polygon_commands[];
extern NJS_CNK_OBJECT kyoko_enemy_chunk_object_04;
extern CnkNormalVertexList42 death_chamber_2p_chunk_model_cnk_normal_vertex_list42;
extern NJS_CNK_MODEL kyoko_enemy_chunk_model;
extern NJS_CNK_OBJECT kyoko_enemy_chunk_object_05;

/* SDK graphs and editable typed vertex geometry. Polygon streams stay original. */

CnkNormalVertexList42 death_chamber_2p_chunk_model_cnk_normal_vertex_list42 = {
ASSET_big_foot_f013_texture_motion_mesh_03_cnk_normal_vertex_list42
};

NJS_CNK_MODEL kyoko_enemy_chunk_model = {
#include "assets/stg59D/kyoko_enemy_chunk_model.inc"
    kyoko_enemy_chunk_model_fields_0((Sint32*)&death_chamber_2p_chunk_model_cnk_normal_vertex_list42, death_chamber_2p_kyoko_enemy_chunk_model_polygon_commands)
};

NJS_CNK_OBJECT kyoko_enemy_chunk_object_05 = {
#include "assets/stg59D/kyoko_enemy_chunk_object_05.inc"
    kyoko_enemy_chunk_object_05_fields_0(&kyoko_enemy_chunk_model, &kyoko_enemy_chunk_object_04, 0)
};

typedef struct {
    s16 stripCount;
    s16 frameCount;
    struct {
        s16 polygonOffset;
        s16 vertexCount;
        ChunkAnimationUV vertices[14];
    } strip;
} ShoukoUvProgram;
size_assert(ShoukoUvProgram, 64);
size_assert(ChunkMaterialAnimationGC, 36);

ShoukoUvProgram death_chamber_2p_chunk_model_shouko_uv_program = {
ASSET_metal_harbor_2p_shouko_weapon_models_uv_program_strips
};

ChunkMaterialAnimationGC kyoko_enemy_bytes = {
#include "assets/stg59D/kyoko_enemy_bytes.inc"
    kyoko_enemy_bytes_fields_0(NULL, (const ChunkAnimationKeys *)&death_chamber_2p_chunk_model_shouko_uv_program, NULL, NULL, NULL)
};

char death_chamber_2p_chunk_model_enemy2_name[7] __attribute__((aligned(4))) = "enemy2";
char TextureNameEnemy01[9] __attribute__((aligned(4))) = "enemy_01";
char death_chamber_2p_chunk_model_gun01_name[6] __attribute__((aligned(4))) = "gun01";
char death_chamber_2p_chunk_model_gun_logo001_name[12] __attribute__((aligned(4))) = "gun_logo001";
char TextureNameGunNum04[10] __attribute__((aligned(4))) = "gun_num04";
char TextureNameEnemy7[7] __attribute__((aligned(4))) = "enemy7";

NJS_TEXNAME death_chamber_2p_chunk_model_texture_names[6] = {
#include "assets/stg59D/death_chamber_2p_chunk_model_121e58_texture_names.inc"
    { death_chamber_2p_chunk_model_121e58_texture_names_fields_0(death_chamber_2p_chunk_model_enemy2_name) },
    { death_chamber_2p_chunk_model_121e58_texture_names_fields_1(TextureNameEnemy01) },
    { death_chamber_2p_chunk_model_121e58_texture_names_fields_2(death_chamber_2p_chunk_model_gun01_name) },
    { death_chamber_2p_chunk_model_121e58_texture_names_fields_3(death_chamber_2p_chunk_model_gun_logo001_name) },
    { death_chamber_2p_chunk_model_121e58_texture_names_fields_4(TextureNameGunNum04) },
    { death_chamber_2p_chunk_model_121e58_texture_names_fields_5(TextureNameEnemy7) },
};

NJS_TEXLIST kyoko_enemy_texture_list = {
#include "assets/stg59D/kyoko_enemy_texture_list.inc"
    kyoko_enemy_texture_list_fields_0(death_chamber_2p_chunk_model_texture_names)
};

NJS_MKEY_F deathchamber_2p_kyoko_enemy_motion_keys[2] = {
ASSET_metal_harbor_2p_shouko_weapon_models_float_keys_01
};

NJS_MKEY_F deathchamber_2p_kyoko_enemy_motion_keys_2[2] = {
ASSET_metal_harbor_2p_shouko_weapon_models_float_keys_02
};

NJS_MDATA2 deathchamber_2p_kyoko_enemy_motion_tracks[12] = {
#include "assets/stg59D/death_chamber_2p_chunk_model_121e58_motion_tracks.inc"
    { death_chamber_2p_chunk_model_121e58_motion_tracks_fields_0(deathchamber_2p_kyoko_enemy_motion_keys, NULL) },
    { death_chamber_2p_chunk_model_121e58_motion_tracks_fields_1(NULL, NULL) },
    { death_chamber_2p_chunk_model_121e58_motion_tracks_fields_2(NULL, NULL) },
    { death_chamber_2p_chunk_model_121e58_motion_tracks_fields_3(deathchamber_2p_kyoko_enemy_motion_keys_2, NULL) },
    { death_chamber_2p_chunk_model_121e58_motion_tracks_fields_4(NULL, NULL) },
    { death_chamber_2p_chunk_model_121e58_motion_tracks_fields_5(NULL, NULL) },
    { death_chamber_2p_chunk_model_121e58_motion_tracks_fields_6(NULL, NULL) },
    { death_chamber_2p_chunk_model_121e58_motion_tracks_fields_7(NULL, NULL) },
    { death_chamber_2p_chunk_model_121e58_motion_tracks_fields_8(NULL, NULL) },
    { death_chamber_2p_chunk_model_121e58_motion_tracks_fields_9(NULL, NULL) },
    { death_chamber_2p_chunk_model_121e58_motion_tracks_fields_10(NULL, NULL) },
    { death_chamber_2p_chunk_model_121e58_motion_tracks_fields_11(NULL, NULL) },
};

NJS_MOTION deathchamber_2p_kyoko_enemy_motion = {
#include "assets/stg59D/death_chamber_2p_chunk_model_121e58_motion.inc"
    death_chamber_2p_chunk_model_121e58_motion_fields_0(deathchamber_2p_kyoko_enemy_motion_tracks)
};

#include "assets/stg59D/motion_trio.inc"


#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/enemy_motion_entry_gc.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#define __cdecl
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

extern NJS_MKEY_F death_chamber_2p_motion_trio_float_keys_01[4];
extern NJS_MKEY_F death_chamber_2p_motion_trio_float_keys_02[4];
extern NJS_MKEY_A death_chamber_2p_motion_trio_angle_keys_01[4];
extern NJS_MKEY_A death_chamber_2p_motion_trio_angle_keys_02[4];
extern NJS_MKEY_A death_chamber_2p_motion_trio_angle_keys_03[4];
extern NJS_MKEY_A death_chamber_2p_motion_trio_angle_keys_04[4];
extern NJS_MDATA2 death_chamber_2p_motion_trio_01_motion_tracks[12];
extern NJS_MOTION death_chamber_2p_motion_trio_motion_01;
extern NJS_MKEY_F death_chamber_2p_motion_trio_float_keys_03[3];
extern NJS_MKEY_F death_chamber_2p_motion_trio_float_keys_04[3];
extern NJS_MKEY_A death_chamber_2p_motion_trio_angle_keys_05[3];
extern NJS_MKEY_A death_chamber_2p_motion_trio_angle_keys_06[3];
extern NJS_MKEY_A death_chamber_2p_motion_trio_angle_keys_07[3];
extern NJS_MKEY_A death_chamber_2p_motion_trio_angle_keys_08[3];
extern NJS_MDATA2 death_chamber_2p_motion_trio_02_motion_tracks[12];
extern NJS_MOTION death_chamber_2p_motion_trio_motion_02;
extern NJS_MKEY_F death_chamber_2p_motion_trio_float_keys_05[2];
extern NJS_MKEY_A death_chamber_2p_motion_trio_angle_keys_09[2];
extern NJS_MKEY_F death_chamber_2p_motion_trio_float_keys_06[2];
extern NJS_MKEY_A death_chamber_2p_motion_trio_angle_keys_10[2];
extern NJS_MKEY_A death_chamber_2p_motion_trio_angle_keys_11[2];
extern NJS_MKEY_A death_chamber_2p_motion_trio_angle_keys_12[2];
extern NJS_MKEY_A death_chamber_2p_motion_trio_angle_keys_13[2];
extern NJS_MDATA2 death_chamber_2p_motion_trio_03_motion_tracks[12];
extern NJS_MOTION death_chamber_2p_motion_trio_motion_03;

NJS_MKEY_F death_chamber_2p_motion_trio_float_keys_01[4] = {
ASSET_death_chamber_2p_motion_trio_float_keys_01
};

NJS_MKEY_F death_chamber_2p_motion_trio_float_keys_02[4] = {
ASSET_death_chamber_2p_motion_trio_float_keys_02
};

NJS_MKEY_A death_chamber_2p_motion_trio_angle_keys_01[4] = {
ASSET_death_chamber_2p_motion_trio_angle_keys_01
};

NJS_MKEY_A death_chamber_2p_motion_trio_angle_keys_02[4] = {
ASSET_death_chamber_2p_motion_trio_angle_keys_02
};

NJS_MKEY_A death_chamber_2p_motion_trio_angle_keys_03[4] = {
ASSET_death_chamber_2p_motion_trio_angle_keys_03
};

NJS_MKEY_A death_chamber_2p_motion_trio_angle_keys_04[4] = {
ASSET_death_chamber_2p_motion_trio_angle_keys_04
};

NJS_MDATA2 death_chamber_2p_motion_trio_01_motion_tracks[12] = {
#include "assets/stg59D/death_chamber_2p_motion_trio_01_motion_tracks.inc"
    { death_chamber_2p_motion_trio_01_motion_tracks_fields_0(death_chamber_2p_motion_trio_float_keys_01, NULL) },
    { death_chamber_2p_motion_trio_01_motion_tracks_fields_1(NULL, NULL) },
    { death_chamber_2p_motion_trio_01_motion_tracks_fields_2(NULL, NULL) },
    { death_chamber_2p_motion_trio_01_motion_tracks_fields_3(death_chamber_2p_motion_trio_float_keys_02, NULL) },
    { death_chamber_2p_motion_trio_01_motion_tracks_fields_4(NULL, death_chamber_2p_motion_trio_angle_keys_01) },
    { death_chamber_2p_motion_trio_01_motion_tracks_fields_5(NULL, death_chamber_2p_motion_trio_angle_keys_02) },
    { death_chamber_2p_motion_trio_01_motion_tracks_fields_6(NULL, death_chamber_2p_motion_trio_angle_keys_03) },
    { death_chamber_2p_motion_trio_01_motion_tracks_fields_7(NULL, death_chamber_2p_motion_trio_angle_keys_04) },
    { death_chamber_2p_motion_trio_01_motion_tracks_fields_8(NULL, NULL) },
    { death_chamber_2p_motion_trio_01_motion_tracks_fields_9(NULL, NULL) },
    { death_chamber_2p_motion_trio_01_motion_tracks_fields_10(NULL, NULL) },
    { death_chamber_2p_motion_trio_01_motion_tracks_fields_11(NULL, NULL) },
};

NJS_MOTION death_chamber_2p_motion_trio_motion_01 = {
#include "assets/stg59D/death_chamber_2p_motion_trio_motion_01.inc"
    death_chamber_2p_motion_trio_motion_01_fields_0(death_chamber_2p_motion_trio_01_motion_tracks)
};

NJS_MKEY_F death_chamber_2p_motion_trio_float_keys_03[3] = {
ASSET_death_chamber_2p_motion_trio_float_keys_03
};

NJS_MKEY_F death_chamber_2p_motion_trio_float_keys_04[3] = {
ASSET_death_chamber_2p_motion_trio_float_keys_04
};

NJS_MKEY_A death_chamber_2p_motion_trio_angle_keys_05[3] = {
ASSET_death_chamber_2p_motion_trio_angle_keys_05
};

NJS_MKEY_A death_chamber_2p_motion_trio_angle_keys_06[3] = {
ASSET_death_chamber_2p_motion_trio_angle_keys_06
};

NJS_MKEY_A death_chamber_2p_motion_trio_angle_keys_07[3] = {
ASSET_death_chamber_2p_motion_trio_angle_keys_07
};

NJS_MKEY_A death_chamber_2p_motion_trio_angle_keys_08[3] = {
ASSET_death_chamber_2p_motion_trio_angle_keys_08
};

NJS_MDATA2 death_chamber_2p_motion_trio_02_motion_tracks[12] = {
#include "assets/stg59D/death_chamber_2p_motion_trio_02_motion_tracks.inc"
    { death_chamber_2p_motion_trio_02_motion_tracks_fields_0(death_chamber_2p_motion_trio_float_keys_03, NULL) },
    { death_chamber_2p_motion_trio_02_motion_tracks_fields_1(NULL, NULL) },
    { death_chamber_2p_motion_trio_02_motion_tracks_fields_2(NULL, NULL) },
    { death_chamber_2p_motion_trio_02_motion_tracks_fields_3(death_chamber_2p_motion_trio_float_keys_04, NULL) },
    { death_chamber_2p_motion_trio_02_motion_tracks_fields_4(NULL, death_chamber_2p_motion_trio_angle_keys_05) },
    { death_chamber_2p_motion_trio_02_motion_tracks_fields_5(NULL, death_chamber_2p_motion_trio_angle_keys_06) },
    { death_chamber_2p_motion_trio_02_motion_tracks_fields_6(NULL, death_chamber_2p_motion_trio_angle_keys_07) },
    { death_chamber_2p_motion_trio_02_motion_tracks_fields_7(NULL, death_chamber_2p_motion_trio_angle_keys_08) },
    { death_chamber_2p_motion_trio_02_motion_tracks_fields_8(NULL, NULL) },
    { death_chamber_2p_motion_trio_02_motion_tracks_fields_9(NULL, NULL) },
    { death_chamber_2p_motion_trio_02_motion_tracks_fields_10(NULL, NULL) },
    { death_chamber_2p_motion_trio_02_motion_tracks_fields_11(NULL, NULL) },
};

NJS_MOTION death_chamber_2p_motion_trio_motion_02 = {
#include "assets/stg59D/death_chamber_2p_motion_trio_motion_02.inc"
    death_chamber_2p_motion_trio_motion_02_fields_0(death_chamber_2p_motion_trio_02_motion_tracks)
};

NJS_MKEY_F death_chamber_2p_motion_trio_float_keys_05[2] = {
ASSET_death_chamber_2p_motion_trio_float_keys_05
};

NJS_MKEY_A death_chamber_2p_motion_trio_angle_keys_09[2] = {
ASSET_death_chamber_2p_motion_trio_angle_keys_09
};

NJS_MKEY_F death_chamber_2p_motion_trio_float_keys_06[2] = {
ASSET_death_chamber_2p_motion_trio_float_keys_06
};

NJS_MKEY_A death_chamber_2p_motion_trio_angle_keys_10[2] = {
ASSET_death_chamber_2p_motion_trio_angle_keys_10
};

NJS_MKEY_A death_chamber_2p_motion_trio_angle_keys_11[2] = {
ASSET_death_chamber_2p_motion_trio_angle_keys_11
};

NJS_MKEY_A death_chamber_2p_motion_trio_angle_keys_12[2] = {
ASSET_death_chamber_2p_motion_trio_angle_keys_12
};

NJS_MKEY_A death_chamber_2p_motion_trio_angle_keys_13[2] = {
ASSET_death_chamber_2p_motion_trio_angle_keys_13
};

NJS_MDATA2 death_chamber_2p_motion_trio_03_motion_tracks[12] = {
#include "assets/stg59D/death_chamber_2p_motion_trio_03_motion_tracks.inc"
    { death_chamber_2p_motion_trio_03_motion_tracks_fields_0(death_chamber_2p_motion_trio_float_keys_05, NULL) },
    { death_chamber_2p_motion_trio_03_motion_tracks_fields_1(NULL, death_chamber_2p_motion_trio_angle_keys_09) },
    { death_chamber_2p_motion_trio_03_motion_tracks_fields_2(NULL, NULL) },
    { death_chamber_2p_motion_trio_03_motion_tracks_fields_3(death_chamber_2p_motion_trio_float_keys_06, NULL) },
    { death_chamber_2p_motion_trio_03_motion_tracks_fields_4(NULL, death_chamber_2p_motion_trio_angle_keys_10) },
    { death_chamber_2p_motion_trio_03_motion_tracks_fields_5(NULL, death_chamber_2p_motion_trio_angle_keys_11) },
    { death_chamber_2p_motion_trio_03_motion_tracks_fields_6(NULL, death_chamber_2p_motion_trio_angle_keys_12) },
    { death_chamber_2p_motion_trio_03_motion_tracks_fields_7(NULL, death_chamber_2p_motion_trio_angle_keys_13) },
    { death_chamber_2p_motion_trio_03_motion_tracks_fields_8(NULL, NULL) },
    { death_chamber_2p_motion_trio_03_motion_tracks_fields_9(NULL, NULL) },
    { death_chamber_2p_motion_trio_03_motion_tracks_fields_10(NULL, NULL) },
    { death_chamber_2p_motion_trio_03_motion_tracks_fields_11(NULL, NULL) },
};

NJS_MOTION death_chamber_2p_motion_trio_motion_03 = {
#include "assets/stg59D/death_chamber_2p_motion_trio_motion_03.inc"
    death_chamber_2p_motion_trio_motion_03_fields_0(death_chamber_2p_motion_trio_03_motion_tracks)
};

/* Bind the shared Kyoko dispatch tables to the Stage 59 resources. */










extern NJS_MOTION deathchamber_2p_kyoko_enemy_motion;
extern NJS_MOTION death_chamber_2p_motion_trio_motion_01;
extern NJS_MOTION death_chamber_2p_motion_trio_motion_02;
extern NJS_CNK_MODEL shared_kyoko_models_chunk_models_12;
extern NJS_CNK_MODEL shared_kyoko_models_chunk_models_16;
extern NJS_CNK_MODEL shared_kyoko_models_chunk_models_17;
extern NJS_CNK_MODEL shared_kyoko_models_chunk_models_18;
extern NJS_CNK_MODEL shared_kyoko_models_chunk_models_19;
extern NJS_CNK_MODEL shared_kyoko_models_chunk_models_20;
extern NJS_CNK_MODEL shared_kyoko_models_chunk_models_21;
extern NJS_CNK_MODEL shared_kyoko_models_chunk_models_22;
extern NJS_CNK_MODEL kyoko_enemy_chunk_model;
extern NJS_CNK_MODEL death_chamber_2p_chunk_model_04;
extern NJS_CNK_MODEL death_chamber_2p_chunk_model_03;
extern NJS_CNK_MODEL death_chamber_2p_chunk_model_02;

extern NJS_MOTION death_chamber_2p_motion_trio_motion_03;

CCL_INFO kyoko_enemy_collision_shapes[4] = {
    { 0, 1, 7, 33, 0x0400u, { -15.0f, 30.0f, 0.0f }, 15.0f, 4.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 1, 7, 33, 0x8400u, { 0.0f, 15.0f, 0.0f }, 6.0f, 8.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 0, 7, 33, 0x0400u, { -6.0f, 12.0f, 13.0f }, 9.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 0, 7, 33, 0x0400u, { -6.0f, 12.0f, -13.0f }, 9.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
};

NJS_CNK_MODEL *kyoko_enemy_chunk_model_pointers_01[10] = {
    &shared_kyoko_models_chunk_models_12, &shared_kyoko_models_chunk_models_16, &shared_kyoko_models_chunk_models_17,
    &shared_kyoko_models_chunk_models_18, &shared_kyoko_models_chunk_models_19, &shared_kyoko_models_chunk_models_20,
    &shared_kyoko_models_chunk_models_21, &shared_kyoko_models_chunk_models_22, &kyoko_enemy_chunk_model, NULL,
};

NJS_CNK_MODEL *kyoko_enemy_chunk_model_pointers_02[11] = {
    &shared_kyoko_models_chunk_models_12, &death_chamber_2p_chunk_model_04, &shared_kyoko_models_chunk_models_16,
    &shared_kyoko_models_chunk_models_17, &shared_kyoko_models_chunk_models_18, &shared_kyoko_models_chunk_models_19,
    &shared_kyoko_models_chunk_models_20, &shared_kyoko_models_chunk_models_21, &shared_kyoko_models_chunk_models_22,
    &kyoko_enemy_chunk_model, NULL,
};

NJS_CNK_MODEL *kyoko_enemy_chunk_model_pointers_03[11] = {
    &shared_kyoko_models_chunk_models_12, &death_chamber_2p_chunk_model_03, &shared_kyoko_models_chunk_models_16,
    &shared_kyoko_models_chunk_models_17, &shared_kyoko_models_chunk_models_18, &shared_kyoko_models_chunk_models_19,
    &shared_kyoko_models_chunk_models_20, &shared_kyoko_models_chunk_models_21, &shared_kyoko_models_chunk_models_22,
    &kyoko_enemy_chunk_model, NULL,
};

NJS_CNK_MODEL *kyoko_enemy_chunk_model_pointers_04[11] = {
    &shared_kyoko_models_chunk_models_12, &death_chamber_2p_chunk_model_02, &shared_kyoko_models_chunk_models_16,
    &shared_kyoko_models_chunk_models_17, &shared_kyoko_models_chunk_models_18, &shared_kyoko_models_chunk_models_19,
    &shared_kyoko_models_chunk_models_20, &shared_kyoko_models_chunk_models_21, &shared_kyoko_models_chunk_models_22,
    &kyoko_enemy_chunk_model, NULL,
};

GC_GolemMotionEntry kyoko_enemy_resource_descriptor[9] = {
    { &deathchamber_2p_kyoko_enemy_motion, 3, 0, 0.0625f, 0.12f },
    { &death_chamber_2p_motion_trio_motion_01, 10, 1, 0.0625f, 0.15f },
    { &death_chamber_2p_motion_trio_motion_01, 4, 0, 1.0f, 0.2f },
    { &deathchamber_2p_kyoko_enemy_motion, 3, 3, 0.125f, 0.12f },
    { &deathchamber_2p_kyoko_enemy_motion, 4, 0, 1.0f, 0.15f },
    { &deathchamber_2p_kyoko_enemy_motion, 10, 5, 1.0f, 0.05f },
    { &death_chamber_2p_motion_trio_motion_02, 4, 7, 0.25f, 0.1f },
    { &death_chamber_2p_motion_trio_motion_03, 3, 7, 1.0f, 0.12f },
    { &death_chamber_2p_motion_trio_motion_02, 6, 0, 0.25f, 0.1f },
};

#include <common/enemy_texture_tasks.h>

extern NJS_TEXLIST kyoko_enemy_texture_list;
    extern task *kyoko_enemy_task_pointer;
    void KyokoTextureTaskDestroy(task *tp)
    {
        njReleaseTextureList(&kyoko_enemy_texture_list);
        kyoko_enemy_task_pointer = NULL;
    }
    void HoverShooterTextureTaskExec(task *tp)


{
}














#include "assets/stg09D/kyoko_texture_names.inc"



#include <common/kyoko_enemy_runtime.h>

#include <include/MAIN/chunk_texture_animation.h>

extern ChunkMaterialAnimationGC kyoko_enemy_bytes;
#define F013_MATERIAL_ANIMATION (&kyoko_enemy_bytes)


char kyoko_enemy_e_kyokotex_name[] = {ASSET_kyoko_enemy_e_kyokotex_name};
char kyoko_enemy_man_tex_name[] = {ASSET_kyoko_enemy_man_tex_name};

void HoverShooterInitialize(task *task)
{
    taskwk *work = task->twp;
    KyokoEnemyWork *enemy = (KyokoEnemyWork *)EnemyInitRewardGroup(task);
    float radius;
    work->smode = work->ang.x & 0xF;
    if (work->smode >= 10 || work->smode < 0)
        work->smode = 0;
    if (work->ang.x & 0x10)
        work->flag |= 0x4000;
    CCL_Init(task, kyoko_enemy_collision_shapes, 4, 3);
    switch (work->smode) {
    case 0:
    case 5:
        enemy->animationState.object = &kyoko_enemy_chunk_object_05;
        break;
    case 4:
    case 9:
        enemy->delay = 180;
        enemy->attack_speed = work->scl.x;
        enemy->animationState.object = &kyoko_enemy_chunk_object_05;
        AttachmentGCLoadCache();
        break;
    case 1:
    case 6:
        if (work->ang.x & 0x20)
            enemy->direction = 0;
        else
            enemy->direction = 1;
        enemy->parameter = (u8)(work->ang.z & 0xFF);
        enemy->delay = 60;
        enemy->attack_speed = work->scl.x;
        enemy->animationState.object = &kyoko_enemy_chunk_object_05;
        LoadEnemyBulletTextures();
        break;
    case 2:
    case 7:
        if (work->ang.x & 0x20)
            enemy->direction = 0;
        else
            enemy->direction = 1;
        enemy->parameter = (u8)(work->ang.z & 0xFF);
        enemy->delay = 60;
        enemy->attack_speed = work->scl.x;
        enemy->animationState.object = &kyoko_enemy_chunk_object_05;
        LoadEnemyBulletTextures();
        break;
    case 3:
    case 8:
        enemy->parameter = (s8)((work->ang.x & 0xFF00) >> 8);
        enemy->delay = (s16)work->ang.z;
        enemy->attack_speed = work->scl.x;
        enemy->animationState.object = &kyoko_enemy_chunk_object_05;
        LoadExpandingProjectileTextures();
        break;
    }
    work->ang.x = 0;
    work->ang.z = 0;
    switch (work->smode) {
    case 0:
    case 2:
        work->mode = 2;
        break;
    case 1:
    case 3:
    case 4:
        work->mode = 1;
        break;
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
        work->mode = 3;
        break;
    }
    radius = 80.0f + work->scl.z;
    enemy->viewRangeSquared = radius * radius;
    enemy->view_angle = 0x71C7;
    radius = 80.0f + work->scl.z;
    enemy->nearRangeSquared = radius * radius;
    enemy->speed = 2.0f;
    enemy->turn = 0x300;
    enemy->floorBounce = 0.0f;
    enemy->opaqueFloatAfterFloorBounce = 0.9999f;
    EnemySetHomePosition(work, (struct EnemyWork *)enemy);
    enemy->animationState.entries = kyoko_enemy_resource_descriptor;
    enemy->animationState.request = 0;
    enemy->verticalOffset = -7.0f;
    enemy->collisionRadius = 25.0f;
    EnemyUpdateAnimation(&enemy->animationState);
    enemy->shadowRadius = 20.0f;
    enemy->shadowRatio = 1.0f;
    enemy->flags |= 0x10;
    enemy->flags |= 4;
    task->disp = HoverShooterDisplay;
    task->dest = HoverShooterDestroy;
    LoadShrinkingSpriteTextures();
    SoundStartFollowingLoop(0x4010, task, 0, 8);
    if (!kyoko_enemy_task_pointer) {
        LoadNamedTextureList(kyoko_enemy_e_kyokotex_name, &kyoko_enemy_texture_list);
        kyoko_enemy_task_pointer =
            CreateElementalTask(0, 0, HoverShooterTextureTaskExec, kyoko_enemy_man_tex_name);
        // original bug - the first Kyoko texture-task destructor store uses the unchecked allocation result.
        kyoko_enemy_task_pointer->dest = KyokoTextureTaskDestroy;
    }
}
// Transform the local point in place using the object's position and yaw.
void HoverShooterTransformPoint(taskwk *work, NJS_POINT3 *point)
{
    njPushMatrix(&nj_unit_matrix);
    njTranslateEx(&work->pos);
    njRotateY(0, work->ang.y);
    njCalcPoint(0, point, point);
    njPopMatrixEx();
}

void HoverShooterRotateVector(taskwk *work, NJS_VECTOR *vector)
{
    njPushMatrix(&nj_unit_matrix);
    njRotateY(0, work->ang.y);
    njCalcVector(0, vector, vector);
    njPopMatrixEx();
}

void HoverShooterUpdateFacing(taskwk *work, KyokoEnemyWork *enemy)

{

    if (!sa2GameState.timeStopMask) {

        if (work->flag & 4096)
            EnemyTurnToHome(work, F013_SHARED(enemy));

        else if (work->flag & 8192) {
            int player = FindNearestPlayerIndex(&work->pos);
            if (!player || player == 1)
                EnemyTurnToPlayer(work, F013_SHARED(enemy), player);
        }
    }
}

void HoverShooterUpdateDistanceFlag(taskwk *work, KyokoEnemyWork *enemy)
{
    struct {
        f32 distance;
        f32 radius;
    } range;
    if (!sa2GameState.timeStopMask) {
        /* Original preserves this incoming enemy pointer in r4 through the pause check. */
        range.distance = EnemyHomeDistanceXZSquared(work, F013_SHARED(enemy));
        range.radius = 80.0f + work->scl.z;
        if (range.distance > powf(range.radius, 2.0f))
            work->flag |= 0x1000;
        else
            work->flag &= ~0x1000;
    }
}

void HoverShooterSetDeadMode(taskwk *work, KyokoEnemyWork *unused_enemy)
{
    work->mode = 5;
}

void HoverShooterHandleDefeat(task *tp, taskwk *work, KyokoEnemyWork *enemy)
{
    if (EnemyCheckDamage(work, F013_SHARED(enemy))) {
        int score;
        work->mode = 4;
        work->cwp->info->attr |= 16;
        work->wtimer = 0;
        EnemySetHomePosition(work, F013_SHARED(enemy));
        switch (work->smode) {
        case 0:
        case 5:
            CreateEnemyFragmentGroup(work, kyoko_enemy_chunk_model_pointers_01,
                                     &kyoko_enemy_texture_list);
            break;
        case 1:
        case 2:
        case 6:
        case 7:
            CreateEnemyFragmentGroup(work, kyoko_enemy_chunk_model_pointers_02,
                                     &kyoko_enemy_texture_list);
            break;
        case 3:
        case 8:
            CreateEnemyFragmentGroup(work, kyoko_enemy_chunk_model_pointers_03,
                                     &kyoko_enemy_texture_list);
            break;
        case 4:
        case 9:
            CreateEnemyFragmentGroup(work, kyoko_enemy_chunk_model_pointers_04,
                                     &kyoko_enemy_texture_list);
            break;
        }
        score = 200;
        if (player_touch_attacks(tp))
            score <<= 1;
        AddEnemyTechniqueScore(score);
        EnemyOnDefeated(work, F013_SHARED(enemy));
        if (enemy->flags & 1024) {
            int player = enemy->damager;
            NJS_POINT3 offset;
            NJS_POINT3 scale;
            offset.x = 20.0f;
            offset.y = -22.0f;
            offset.z = 0.0f;
            scale.x = scale.y = scale.z = 0.09f;
            CreateHeldEnemyBall(player, &kyoko_enemy_chunk_object_05, &kyoko_enemy_texture_list,
                                &scale, &offset);
        }
    }
}

void HoverShooterUpdatePlayerNearHomeFlag(taskwk *work, KyokoEnemyWork *enemy)
{
    if (EnemyFindPlayerNearHome(work, F013_SHARED(enemy)))
        work->flag |= 8192;
    else
        work->flag &= ~8192;
}

void HoverShooterUpdateMovement(task *tp, taskwk *work, KyokoEnemyWork *motion)
{
    struct {
        s32 player;
        f32 distance;
    } target;
    if (!sa2GameState.timeStopMask) {
        f32 lower;
        f32 upper;
        if (CCL_IsHitPlayer(tp))
            motion->speed = -2.0f;
        else {
            motion->speed += motion->accel;
            if (motion->accel <= 0.0f && fabsf(motion->speed) <= fabsf(motion->accel))
                motion->speed = 0.0f;
            motion->lateral += motion->lateral_accel;
        }
        if (motion->speed > 2.0f)
            motion->speed = 2.0f;
        else if (motion->speed < -2.0f)
            motion->speed = -2.0f;
        work->pos.x += motion->speed * njCos(work->ang.y) + motion->lateral * njSin(work->ang.y);
        work->pos.y += motion->vertical;
        work->pos.z += -(motion->speed * njSin(work->ang.y)) + motion->lateral * njCos(work->ang.y);
        if (work->scl.y < 0.0f) {
            lower = work->scl.y + motion->origin.y;
            upper = motion->origin.y;
        } else {
            upper = work->scl.y + motion->origin.y;
            lower = motion->origin.y;
        }
        if (work->pos.y > upper)
            work->pos.y = upper;
        else if (work->pos.y < lower)
            work->pos.y = lower;
        EnemyUpdateGroundContact(work, F013_SHARED(motion));
        if ((work->flag & 0x2000) && ((target.player = FindNearestPlayerIndex(&work->pos)) != -1)) {
            target.distance = playertwp[target.player]->pos.y - work->pos.y;
            if (target.distance < 0.0f) {
                if (target.distance < -5.0f)
                    motion->vertical = ApproachFloat(motion->vertical, -2.0f, 0.05f);
                else
                    motion->vertical = ApproachFloat(motion->vertical, -0.5f, 0.05f);
            } else if (target.distance > 0.0f) {
                if (target.distance > 18.0f)
                    motion->vertical = ApproachFloat(motion->vertical, 2.0f, 0.05f);
                else
                    motion->vertical = ApproachFloat(motion->vertical, 0.5f, 0.05f);
            }
        } else
            motion->vertical = ApproachFloat(motion->vertical, 0.0f, 0.05f);
        EnemyClampToHomeRadiusXZ(work, F013_SHARED(motion), 80.0f + work->scl.z);
        if ((motion->flags & 0x80) && (work->flag & 0x4000)) {
            NJS_VECTOR position;
            position.x = -15.0f;
            position.y = 0.0f;
            position.z = 0.0f;
            HoverShooterTransformPoint(work, &position);
            EmitRadialPhaseDust(&position, 19.0f, 2.5f, 2);
        }
    }
}

void HoverShooterUpdateVerticalTracking(taskwk *work, KyokoEnemyWork *motion)
{
    if (!sa2GameState.timeStopMask) {
        f32 lower;
        f32 upper;
        int player;
        work->pos.y += motion->vertical;
        if (work->scl.y < 0.0f) {
            lower = work->scl.y + motion->origin.y;
            upper = motion->origin.y;
        } else {
            upper = work->scl.y + motion->origin.y;
            lower = motion->origin.y;
        }
        if (work->pos.y > upper)
            work->pos.y = upper;
        else if (work->pos.y < lower)
            work->pos.y = lower;
        if ((work->flag & 0x2000) && ((player = FindNearestPlayerIndex(&work->pos)) != -1)) {
            f32 distance = playertwp[player]->pos.y - work->pos.y;
            if (distance < 0.0f) {
                if (distance < -5.0f)
                    motion->vertical = ApproachFloat(motion->vertical, -2.0f, 0.05f);
                else
                    motion->vertical = ApproachFloat(motion->vertical, -0.5f, 0.02f);
            } else if (distance > 0.0f) {
                if (distance > 18.0f)
                    motion->vertical = ApproachFloat(motion->vertical, 2.0f, 0.05f);
                else
                    motion->vertical = ApproachFloat(motion->vertical, 0.5f, 0.02f);
            }
        } else
            motion->vertical = ApproachFloat(motion->vertical, 0.0f, 0.05f);
        if ((work->flag & 0x4000) && work->pos.y <= lower) {
            NJS_VECTOR position;
            position.x = -15.0f;
            position.y = 0.0f;
            position.z = 0.0f;
            HoverShooterTransformPoint(work, &position);
            EmitRadialPhaseDust(&position, 19.0f, 2.5f, 2);
        }
    }
}

int HoverShooterMoveToTargetHeight(taskwk *work, KyokoEnemyWork *motion)
{
    struct {
        f32 target;
        f32 distance;
    } height;
    f32 lower;
    f32 upper;
    if (sa2GameState.timeStopMask)
        return 0;
    if (!(work->flag & 0x2000))
        return 0;
    work->pos.y += motion->vertical;
    height.target = work->scl.y;
    if (height.target < 0.0f) {
        height.target += motion->origin.y;
        lower = height.target;
        upper = motion->origin.y;
    } else {
        height.target += motion->origin.y;
        upper = height.target;
        lower = motion->origin.y;
    }
    if (work->pos.y > upper) {
        work->pos.y = upper;
        if (height.target == upper)
            return 1;
    } else if (work->pos.y < lower) {
        work->pos.y = lower;
        if (height.target == lower)
            return 1;
    }
    height.distance = height.target - work->pos.y;
    if (height.distance < 0.0f) {
        if (height.distance < -5.0f) {
            motion->vertical = ApproachFloat(motion->vertical, -2.0f, 0.05f);
        } else {
            motion->vertical = ApproachFloat(motion->vertical, -0.5f, 0.02f);
        }
    } else if (height.distance > 0.0f) {
        if (height.distance > 18.0f) {
            motion->vertical = ApproachFloat(motion->vertical, 2.0f, 0.05f);
        } else {
            motion->vertical = ApproachFloat(motion->vertical, 0.5f, 0.02f);
        }
    }
    return 0;
}

void HoverShooterAimVelocityAtNearestPlayer(taskwk *work, NJS_POINT3 *origin, NJS_VECTOR *velocity)
{
    NJS_POINT3 target;
    f32 distance;
    f32 height;
    Angle pitch;
    target = playertwp[FindNearestPlayerIndex(&work->pos)]->cwp->info->center;
    distance = njDistanceP2P(origin, &target);
    height = target.y - origin->y;
    if (0.0f != distance)
        pitch = (Angle)(10430.38043493439 * asinf(height / distance));
    else
        pitch = 0;
    pitch = AdjustAngle(0, pitch, 0x3000);
    njPushMatrix(&nj_unit_matrix);
    njRotateY(0, work->ang.y);
    njRotateZ(0, pitch);
    njCalcVector(0, velocity, velocity);
    njPopMatrixEx();
}

void HoverShooterFireBullet(task *tp, taskwk *work, KyokoEnemyWork *motion)
{
    NJS_POINT3 origin;
    NJS_VECTOR velocity;
    if (work->smode == 2 || work->smode == 7) {
        origin.x = 11.4f;
        origin.y = 13.0f;
        origin.z = 0.0f;
    } else {
        origin.x = 13.4f;
        origin.y = 14.0f + motion->attack_height;
        origin.z = 0.0f;
    }
    HoverShooterTransformPoint(work, &origin);
    velocity.x = motion->attack_speed;
    velocity.y = 0.0f;
    velocity.z = 0.0f;
    HoverShooterAimVelocityAtNearestPlayer(work, &origin, &velocity);
    CreateEnemyBullet(tp, motion->direction, &velocity, &origin);
}

void HoverShooterFireLaser(task *tp, taskwk *work, KyokoEnemyWork *motion)
{
    NJS_POINT3 origin;
    NJS_VECTOR velocity;
    origin.x = 14.4f;
    origin.y = 14.0f + motion->attack_height;
    origin.z = 0.0f;
    HoverShooterTransformPoint(work, &origin);
    velocity.x = motion->attack_speed;
    velocity.y = 0.0f;
    velocity.z = 0.0f;
    HoverShooterAimVelocityAtNearestPlayer(work, &origin, &velocity);
    SpawnExpandingProjectile((task *)tp, (f32)motion->parameter, (NJS_VECTOR *)&velocity,
                             (NJS_VECTOR *)&origin);
}

void HoverShooterUpdateLaserAim(task *tp, taskwk *work, KyokoEnemyWork *motion)
{
    NJS_POINT3 origin;
    NJS_VECTOR velocity;
    origin.x = 14.4f;
    origin.y = 14.0f + motion->attack_height;
    origin.z = 0.0f;
    HoverShooterTransformPoint(work, &origin);
    velocity.x = motion->attack_speed;
    velocity.y = 0.0f;
    velocity.z = 0.0f;
    HoverShooterAimVelocityAtNearestPlayer(work, &origin, &velocity);
    UpdateExpandingProjectileAim((task *)tp, (NJS_VECTOR *)&velocity, (NJS_VECTOR *)&origin);
}

void HoverShooterFireCaptureProjectile(task *tp, taskwk *work, KyokoEnemyWork *motion)
{
    NJS_POINT3 origin;
    NJS_VECTOR velocity;
    origin.x = 11.4f;
    origin.y = 13.0f + motion->attack_height;
    origin.z = 0.0f;
    HoverShooterTransformPoint(work, &origin);
    velocity.x = motion->attack_speed;
    velocity.y = 0.0f;
    velocity.z = 0.0f;
    HoverShooterAimVelocityAtNearestPlayer(work, &origin, &velocity);
    AttachmentGCCreate(tp, &velocity, &origin);
}

void HoverShooterTrackAttackHeight(taskwk *work, KyokoEnemyWork *motion)
{
    if (!sa2GameState.timeStopMask) {
        int index = FindNearestPlayerIndex(&work->pos);
        if (index != 0) {
            if (index != 1)
                return;
        }
        {
            taskwk *player = playertwp[index];
            if (player) {
                NJS_POINT3 origin;
                f32 height;
                origin.x = 11.4f;
                origin.y = 13.0f + motion->attack_height;
                origin.z = 0.0f;
                HoverShooterTransformPoint(work, &origin);
                height = player->pos.y - origin.y;
                if (!(fabsf(height) < 1.0f)) {
                    height += motion->attack_height;
                    if (height > 9.0f)
                        height = 9.0f;
                    else if (height < 0.0f)
                        height = 0.0f;
                    motion->attack_height = ApproachFloat(motion->attack_height, height, 0.2f);
                }
            }
        }
    }
}

void HoverShooterDestroy(task *tp)
{
    EnemyReleaseGroup((task *)tp);
    SE_Stop_ID(tp);
}

void HoverShooterDeadOut(task *task)
{
    DeadOut(task);
}

void HoverShooterUpdateHoveringAttacks(task *tp, taskwk *work, KyokoEnemyWork *enemy)
{
    Angle oldYaw;
    HoverShooterUpdatePlayerNearHomeFlag(work, enemy);
    if (enemy->animationState.motion == 0 || enemy->animationState.motion == 3) {
        oldYaw = work->ang.y;
        HoverShooterUpdateFacing(work, enemy);
        if (DiffAngle(oldYaw, work->ang.y) >= 0x20)
            enemy->animationState.request = 3;
        else
            enemy->animationState.request = 0;
    }
    HoverShooterUpdateVerticalTracking(work, (KyokoEnemyWork *)enemy);
    HoverShooterTrackAttackHeight(work, (KyokoEnemyWork *)enemy);
    if (!sa2GameState.timeStopMask)
        ++work->wtimer;
    if (playertwp[FindNearestPlayerIndex(&work->pos)]->mode == 38 &&
        (work->smode == 4 || work->smode == 9)) {
        work->mode = 2;
        work->wtimer = 0;
        goto finish;
    }
    if (work->smode == 1 || work->smode == 4 || work->smode == 6 || work->smode == 9) {
        if (work->flag & 0x400) {
            work->flag &= ~0x400;
            work->wtimer = 0;
            enemy->delay = 120;
        }
        if (!(work->flag & 0x2000)) {
            work->wtimer = 0;
            work->btimer = 0;
        } else if (work->wtimer > enemy->delay) {
            if (enemy->animationState.motion == 0 || enemy->animationState.motion == 3)
                enemy->animationState.request = 4;
            else if (enemy->animationState.motion == 4 && enemy->animationState.frame >= 0.9f &&
                     enemy->animationState.frame < 1.05f) {
                if (work->smode == 1 || work->smode == 6) {
                    HoverShooterFireBullet(tp, work, (KyokoEnemyWork *)enemy);
                    ++work->btimer;
                } else {
                    HoverShooterFireCaptureProjectile(tp, work, (KyokoEnemyWork *)enemy);
                    work->btimer = enemy->parameter;
                }
                if (work->btimer >= enemy->parameter) {
                    work->btimer = 0;
                    work->wtimer = 0;
                    enemy->delay = 120;
                }
            }
        }
    } else if (work->smode == 3 || work->smode == 8) {
        if (!(work->flag & 0x2000)) {
            work->wtimer = 0;
            work->flag &= ~0x800;
        } else if (work->flag & 0x800) {
            work->flag &= ~0x800;
            HoverShooterUpdateLaserAim(tp, work, (KyokoEnemyWork *)enemy);
        } else if (work->wtimer > enemy->delay) {
            if (enemy->animationState.motion == 0 || enemy->animationState.motion == 3) {
                enemy->animationState.request = 5;
                HoverShooterFireLaser(tp, work, (KyokoEnemyWork *)enemy);
            } else if (enemy->animationState.motion == 5) {
                enemy->animationState.request = 4;
                work->wtimer = 0;
            }
        }
    }
finish:
    HoverShooterHandleDefeat(tp, work, enemy);
}

void HoverShooterUpdateMovingAttacks(task *tp, taskwk *work, KyokoEnemyWork *enemy)
{
    Angle oldYaw;
    HoverShooterUpdateDistanceFlag(work, enemy);
    HoverShooterUpdatePlayerNearHomeFlag(work, enemy);
    oldYaw = work->ang.y;
    HoverShooterUpdateFacing(work, enemy);
    if (DiffAngle(oldYaw, work->ang.y) > 0x80 && enemy->speed > 0.4f)
        enemy->speed *= 0.9f;
    if (work->flag & 0x1000)
        enemy->accel = 0.1f;
    else if (!(work->flag & 0x2000))
        enemy->accel = -0.1f;
    else if (enemy->speed < -0.4f)
        enemy->accel = 0.02f;
    else
        enemy->accel = 0.1f;
    HoverShooterUpdateMovement(tp, work, (KyokoEnemyWork *)enemy);
    HoverShooterTrackAttackHeight(work, (KyokoEnemyWork *)enemy);
    if (!sa2GameState.timeStopMask)
        ++work->wtimer;
    if (work->smode == 0 || work->smode == 5 ||
        (work->smode == 4 && playertwp[FindNearestPlayerIndex(&work->pos)]->mode == 38)) {
        if (!(work->flag & 0x2000)) {
            if (enemy->animationState.motion == 7 || enemy->animationState.motion == 6)
                enemy->animationState.request = 8;
        } else if (enemy->animationState.motion != 7 && enemy->animationState.motion != 6)
            enemy->animationState.request = 6;
    } else {
        if (playertwp[FindNearestPlayerIndex(&work->pos)]->mode != 38 &&
            (work->smode == 4 || work->smode == 9)) {
            work->mode = 1;
            work->wtimer = 0;
            if (enemy->animationState.motion == 7 || enemy->animationState.motion == 6)
                enemy->animationState.request = 8;
            goto finish;
        }
        if (work->smode == 2 || work->smode == 7) {
            if (!(work->flag & 0x2000)) {
                work->wtimer = 0;
                work->btimer = 0;
            } else if (work->wtimer > enemy->delay) {
                if (enemy->animationState.motion == 3 || enemy->animationState.motion == 0)
                    enemy->animationState.request = 4;
                else if (enemy->animationState.motion == 4 && enemy->animationState.frame >= 0.9f &&
                         enemy->animationState.frame < 1.05f) {
                    HoverShooterFireBullet(tp, work, (KyokoEnemyWork *)enemy);
                    ++work->btimer;
                    if (work->btimer >= enemy->parameter) {
                        work->wtimer = 0;
                        enemy->delay = 120;
                        work->btimer = 0;
                    }
                }
            }
        }
    }
finish:
    HoverShooterHandleDefeat(tp, work, enemy);
}

void HoverShooterUpdateHeightApproach(task *tp, taskwk *work, KyokoEnemyWork *enemy)
{
    if (EnemyFindPlayerNearHome(work, F013_SHARED(enemy)))
        work->flag |= 0x2000;
    HoverShooterUpdateFacing(work, enemy);
    if (HoverShooterMoveToTargetHeight(work, (KyokoEnemyWork *)enemy)) {
        switch (work->smode) {
        case 5:
        case 7:
            work->mode = 2;
            break;
        case 6:
        case 8:
        case 9:
            work->mode = 1;
            break;
        }
    }
    if (!sa2GameState.timeStopMask)
        ++work->wtimer;
    HoverShooterHandleDefeat(tp, work, enemy);
}

void HoverShooterDisplay(task *tp)
{
    struct {
        NJS_POINT3 offset;
        NJS_VECTOR scale;
    } leftShadow, nearShadow, farShadow;
    taskwk *work = tp->twp;
    KyokoEnemyWork *enemy = (KyokoEnemyWork *)tp->mwp;
    if (IsOutsideCameraDirectionRange(&work->pos, 40.0f) == 0) {
        ApplyIndexedLight(8);
        switch ((s8)work->smode) {
        case 0:
        case 5:
            kyoko_enemy_chunk_object_01.evalflags |= 8;
            kyoko_enemy_chunk_object_02.evalflags |= 8;
            kyoko_enemy_chunk_object_03.evalflags |= 8;
            break;
        case 1:
        case 2:
        case 6:
        case 7:
            kyoko_enemy_chunk_object_01.evalflags |= 8;
            kyoko_enemy_chunk_object_02.evalflags |= 8;
            kyoko_enemy_chunk_object_03.evalflags &= ~8;
            kyoko_enemy_chunk_object_03.evalflags &= ~1;
            kyoko_enemy_chunk_object_03.pos.y = enemy->attack_height - 16.0f;
            break;
        case 3:
        case 8:
            kyoko_enemy_chunk_object_01.evalflags |= 8;
            kyoko_enemy_chunk_object_02.evalflags &= ~8;
            kyoko_enemy_chunk_object_03.evalflags |= 8;
            kyoko_enemy_chunk_object_02.evalflags &= ~1;
            kyoko_enemy_chunk_object_02.pos.y = enemy->attack_height - 16.0f;
            break;
        case 4:
        case 9:
            kyoko_enemy_chunk_object_01.evalflags &= ~8;
            kyoko_enemy_chunk_object_02.evalflags |= 8;
            kyoko_enemy_chunk_object_03.evalflags |= 8;
            kyoko_enemy_chunk_object_01.evalflags &= ~1;
            kyoko_enemy_chunk_object_01.pos.y = enemy->attack_height - 16.0f;
            break;
        }
        njPushMatrixEx();
        njTranslateEx(&work->pos);
        njRotateY(0, work->ang.y + 0x4000);
        njSetTexture(&kyoko_enemy_texture_list);
        AnimateChunkMaterial(&kyoko_enemy_chunk_model, F013_MATERIAL_ANIMATION,
                             (s32)enemy->textureFrame);
        kyoko_enemy_chunk_object_04.evalflags &= ~2;
        kyoko_enemy_chunk_object_04.ang.y = (s32)enemy->modelAngle;
        if (enemy->animationState.mode != 2)
            njCnkDrawCachedMotion(
                enemy->animationState.object,
                enemy->animationState.entries[enemy->animationState.motion].motion,
                enemy->animationState.frame);
        else
            njCnkDrawCachedMotionLink(enemy->animationState.object, &enemy->animationState.blended,
                                      enemy->animationState.frame);
        njPopMatrixEx();
        OnControl3D(0x2400);
        njPushMatrixEx();
        njTranslate(0, work->pos.x, 0.01f + work->pos.y, work->pos.z);
        njRotateY(0, work->ang.y);
        njPushMatrixEx();
        njTranslate(NULL, leftShadow.offset.x = -13.0f, leftShadow.offset.y = 0.0f,
                    leftShadow.offset.z = 0.0f);
        njScale(NULL, leftShadow.scale.x = 20.0f, leftShadow.scale.y = 1.0f,
                leftShadow.scale.z = 20.0f);
        njCnkDrawModifierObject(&shadow_volume_root);
        njPopMatrixEx();

        njPushMatrixEx();
        njTranslate(NULL, nearShadow.offset.x = 0.0f, nearShadow.offset.y = 0.0f,
                    nearShadow.offset.z = -13.0f);
        njScale(NULL, nearShadow.scale.x = 8.0f, nearShadow.scale.y = 1.0f,
                nearShadow.scale.z = 8.0f);
        njCnkDrawModifierObject(&shadow_volume_root);
        njPopMatrixEx();

        njPushMatrixEx();
        njTranslate(NULL, farShadow.offset.x = 0.0f, farShadow.offset.y = 0.0f,
                    farShadow.offset.z = 13.0f);
        njScale(NULL, farShadow.scale.x = 8.0f, farShadow.scale.y = 1.0f, farShadow.scale.z = 8.0f);
        njCnkDrawModifierObject(&shadow_volume_root);
        njPopMatrixEx();

        njPushMatrixEx();
        njPopMatrix(2);
        OffControl3D(0x2400);
        ApplyIndexedLight(defaultObjectLightIndex);
    }
}

void HoverShooterExecute(task *tp)
{
    taskwk *work = tp->twp;
    KyokoEnemyWork *enemy = (KyokoEnemyWork *)tp->mwp;
    NJS_POINT3 point;
    NJS_VECTOR velocity;
    if (work->mode && CheckRangeOut(tp))
        return;
    switch (work->mode) {
    case 0:
        HoverShooterInitialize(tp);
        return;
    case 1:
        HoverShooterUpdateHoveringAttacks(tp, work, enemy);
        break;
    case 2:
        HoverShooterUpdateMovingAttacks(tp, work, enemy);
        if (enemy->animationState.motion == 7) {
            point.x = -16.6f;
            point.y = 13.2f;
            point.z = 13.5f;
            HoverShooterTransformPoint(work, &point);
            velocity.x = -0.7f;
            velocity.y = velocity.z = 0.0f;
            HoverShooterRotateVector(work, &velocity);
            SpawnShrinkingSprite(tp, 0, &point, &velocity);
            point.x = -16.6f;
            point.y = 13.2f;
            point.z = -13.5f;
            HoverShooterTransformPoint(work, &point);
            SpawnShrinkingSprite(tp, 0, &point, &velocity);
        }
        break;
    case 3:
        HoverShooterUpdateHeightApproach(tp, work, enemy);
        break;
    case 4:
        HoverShooterSetDeadMode(work, enemy);
        /* The destruction states share their real cleanup. */
    case 5:
        HoverShooterDeadOut((task *)tp);
        return;
    }
    if (!sa2GameState.timeStopMask) {
        EnemySavePositionAndReward(work, F013_SHARED(enemy));
        EnemyUpdateAnimation(&enemy->animationState);
        ++enemy->textureFrame;
        enemy->modelAngle += 0x1000;
    }
    if (work->mode != 4)
        CCL_Entry(tp);
}

#include "assets/stg34D/ggs0222.inc"

/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */
#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <stddef.h>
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
extern Sint16 cannons_core_sonic_chain_enemy_weighted_geometry_polygons[496];

/* Original stg34D .data0x1B1358: polygons */
Sint16 cannons_core_sonic_chain_enemy_weighted_geometry_polygons[496] = {
ASSET_cannons_core_sonic_chain_enemy_weighted_geometry_polygons
};

typedef char NJS_CNK_MODELSize[(sizeof(NJS_CNK_MODEL) == 24) ? 1 : -1];

typedef char NJS_CNK_OBJECTSize[(sizeof(NJS_CNK_OBJECT) == 56) ? 1 : -1];

#include "assets/stg34D/chain_enemy_weighted.inc"

#include "OBJECT/chunk_geometry.h"

/* Weighted Chain Enemy geometry for the native Sonic stage graph. */

#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)
#define CNK_NINJA_WEIGHT(index, weight) (((Uint32)(weight) << 16) | (index))

extern NJS_CNK_OBJECT cannons_core_sonic_chain_enemy_weighted_geometry_object_01;
extern Sint16 cannons_core_sonic_chain_enemy_weighted_geometry_polygons[];

struct ChainEnemyWeightedGeometryMixedNormalVertices59 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalVertex vertices[55];
    } block_0;
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalNinjaVertex vertices[4];
    } block_1;
    Uint32 end;
} cannons_core_sonic_chain_enemy_weighted_geometry_vertices = {
ASSET_cannons_core_sonic_chain_enemy_weighted_geometry_vertices
};

NJS_CNK_MODEL cannons_core_sonic_chain_enemy_weighted_geometry_model_01 = {
#include "assets/stg34D/cannons_core_sonic_chain_enemy_weighted_geometry_model_01.inc"
    cannons_core_sonic_chain_enemy_weighted_geometry_model_01_fields_0((Sint32 *)&cannons_core_sonic_chain_enemy_weighted_geometry_vertices, cannons_core_sonic_chain_enemy_weighted_geometry_polygons)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_18 = {
#include "assets/stg34D/chain_enemy_chunk_object_18.inc"
    chain_enemy_chunk_object_18_fields_0(&cannons_core_sonic_chain_enemy_weighted_geometry_model_01, &cannons_core_sonic_chain_enemy_weighted_geometry_object_01, NULL)
};

Sint16 cannons_core_sonic_chain_enemy_weighted_geometry_model_polygons[307] = {
ASSET_cannons_core_sonic_chain_enemy_weighted_geometry_model_polygons
};

struct ChainEnemyWeightedGeometryMixedNormalVertices38 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalVertex vertices[36];
    } block_0;
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalNinjaVertex vertices[2];
    } block_1;
    Uint32 end;
} cannons_core_sonic_chain_enemy_weighted_geometry_model_vertices = {
ASSET_cannons_core_sonic_chain_enemy_weighted_geometry_model_vertices
};

NJS_CNK_MODEL cannons_core_sonic_chain_enemy_weighted_geometry_model = {
#include "assets/stg34D/cannons_core_sonic_chain_enemy_weighted_geometry_model.inc"
    cannons_core_sonic_chain_enemy_weighted_geometry_model_fields_0((Sint32 *)&cannons_core_sonic_chain_enemy_weighted_geometry_model_vertices, cannons_core_sonic_chain_enemy_weighted_geometry_model_polygons)
};

NJS_CNK_OBJECT cannons_core_sonic_chain_enemy_weighted_geometry_object = {
#include "assets/stg34D/cannons_core_sonic_chain_enemy_weighted_geometry_object.inc"
    cannons_core_sonic_chain_enemy_weighted_geometry_object_fields_0(&cannons_core_sonic_chain_enemy_weighted_geometry_model, NULL, &chain_enemy_chunk_object_18)
};

Sint16 cannons_core_sonic_chunk_geometry_and_objects_01_model_polygons[113] = {
ASSET_cannons_core_sonic_chunk_geometry_and_objects_01_model_polygons
};

struct CannonsCoreSonicChunkGeometryAndObjects1MixedNormalVertices17 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalVertex vertices[11];
    } block_0;
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalNinjaVertex vertices[6];
    } block_1;
    Uint32 end;
} cannons_core_sonic_chunk_geometry_and_objects_01_model_vertices = {
ASSET_cannons_core_sonic_chunk_geometry_and_objects_01_model_vertices
};

NJS_CNK_MODEL cannons_core_sonic_chunk_geometry_and_objects_01_model = {
#include "assets/stg34D/cannons_core_sonic_chunk_geometry_and_objects_01_model.inc"
    cannons_core_sonic_chunk_geometry_and_objects_01_model_fields_0((Sint32 *)&cannons_core_sonic_chunk_geometry_and_objects_01_model_vertices, cannons_core_sonic_chunk_geometry_and_objects_01_model_polygons)
};

#include "assets/stg34D/chunk_geometry_and_ob.inc"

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
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[12];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[16];
    Uint32 end;
} Stream_lbl_34_data_1B26C8;
typedef char Check_lbl_34_data_1B26C8[(sizeof(Stream_lbl_34_data_1B26C8)==804)?1:-1];
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[16];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[20];
    Uint32 end;
} Stream_lbl_34_data_1B2A3C;
typedef char Check_lbl_34_data_1B2A3C[(sizeof(Stream_lbl_34_data_1B2A3C)==1028)?1:-1];
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[20];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[12];
    Uint32 end;
} Stream_lbl_34_data_1B2E90;
typedef char Check_lbl_34_data_1B2E90[(sizeof(Stream_lbl_34_data_1B2E90)==916)?1:-1];
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkNormalVertex vertices0[6];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[12];
    Uint32 end;
} Stream_lbl_34_data_1B32AC;
typedef char Check_lbl_34_data_1B32AC[(sizeof(Stream_lbl_34_data_1B32AC)==500)?1:-1];
extern NJS_CNK_OBJECT cannons_core_sonic_chain_enemy_weighted_geometry_object;
extern NJS_CNK_MODEL cannons_core_sonic_chunk_geometry_and_objects_01_model;
extern NJS_CNK_OBJECT cannons_core_sonic_chunk_geometry_and_objects_object_01;
extern NJS_CNK_OBJECT cannons_core_sonic_chunk_geometry_and_objects_object_02;
extern Stream_lbl_34_data_1B26C8 cannons_core_sonic_chunk_geometry_and_objects_03_model_vertices;
extern NJS_CNK_MODEL cannons_core_sonic_chunk_geometry_and_objects_03_model;
extern NJS_CNK_OBJECT cannons_core_sonic_chunk_geometry_and_objects_object_03;
extern Stream_lbl_34_data_1B2A3C cannons_core_sonic_chunk_geometry_and_objects_04_model_vertices;
extern NJS_CNK_MODEL cannons_core_sonic_chunk_geometry_and_objects_04_model;
extern NJS_CNK_OBJECT cannons_core_sonic_chunk_geometry_and_objects_object_04;
extern Stream_lbl_34_data_1B2E90 cannons_core_sonic_chunk_geometry_and_objects_05_model_vertices;
extern NJS_CNK_MODEL cannons_core_sonic_chunk_geometry_and_objects_05_model;
extern NJS_CNK_OBJECT cannons_core_sonic_chunk_geometry_and_objects_object_05;
extern NJS_CNK_OBJECT cannons_core_sonic_chunk_geometry_and_objects_object_06;
extern Stream_lbl_34_data_1B32AC cannons_core_sonic_chunk_geometry_and_objects_07_model_vertices;
extern NJS_CNK_MODEL cannons_core_sonic_chunk_geometry_and_objects_07_model;
extern NJS_CNK_OBJECT cannons_core_sonic_chunk_geometry_and_objects_object_07;
extern Sint16 chain_enemy_signed_halfword_10[426];
extern NJS_CNK_MODEL cannons_core_sonic_chunk_geometry_and_objects_model;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_19;
extern NJS_MKEY_A cannons_core_sonic_chunk_geometry_and_objects_angle_keys_01[12];
extern NJS_MKEY_A cannons_core_sonic_chunk_geometry_and_objects_angle_keys_02[12];
extern NJS_MKEY_A cannons_core_sonic_chunk_geometry_and_objects_angle_keys_03[12];
extern NJS_MKEY_A cannons_core_sonic_chunk_geometry_and_objects_angle_keys_04[12];
extern NJS_MKEY_A cannons_core_sonic_chunk_geometry_and_objects_angle_keys_05[12];
extern NJS_MKEY_A cannons_core_sonic_chunk_geometry_and_objects_angle_keys_06[12];
extern NJS_MDATA3 cannons_core_sonic_chunk_geometry_and_objects_motion_tracks[11];
extern NJS_MOTION cannons_core_sonic_chunk_geometry_and_objects_motion;

NJS_CNK_OBJECT cannons_core_sonic_chunk_geometry_and_objects_object_01 = {
#include "assets/stg34D/cannons_core_sonic_chunk_geometry_and_objects_object_01.inc"
    cannons_core_sonic_chunk_geometry_and_objects_object_01_fields_0(&cannons_core_sonic_chunk_geometry_and_objects_01_model, &cannons_core_sonic_chain_enemy_weighted_geometry_object, NULL)
};

NJS_CNK_OBJECT cannons_core_sonic_chunk_geometry_and_objects_object_02 = {
#include "assets/stg34D/cannons_core_sonic_chunk_geometry_and_objects_object_02.inc"
    cannons_core_sonic_chunk_geometry_and_objects_object_02_fields_0(NULL, &cannons_core_sonic_chunk_geometry_and_objects_object_01, NULL)
};

Stream_lbl_34_data_1B26C8 cannons_core_sonic_chunk_geometry_and_objects_03_model_vertices = {
ASSET_cannons_core_sonic_chunk_geometry_and_objects_03_model_vertices
};

NJS_CNK_MODEL cannons_core_sonic_chunk_geometry_and_objects_03_model = {
#include "assets/stg34D/cannons_core_sonic_chunk_geometry_and_objects_03_model.inc"
    cannons_core_sonic_chunk_geometry_and_objects_03_model_fields_0((Sint32 *)&cannons_core_sonic_chunk_geometry_and_objects_03_model_vertices, NULL)
};

NJS_CNK_OBJECT cannons_core_sonic_chunk_geometry_and_objects_object_03 = {
#include "assets/stg34D/cannons_core_sonic_chunk_geometry_and_objects_object_03.inc"
    cannons_core_sonic_chunk_geometry_and_objects_object_03_fields_0(&cannons_core_sonic_chunk_geometry_and_objects_03_model, &cannons_core_sonic_chunk_geometry_and_objects_object_02, NULL)
};

Stream_lbl_34_data_1B2A3C cannons_core_sonic_chunk_geometry_and_objects_04_model_vertices = {
ASSET_cannons_core_sonic_chunk_geometry_and_objects_04_model_vertices
};

NJS_CNK_MODEL cannons_core_sonic_chunk_geometry_and_objects_04_model = {
#include "assets/stg34D/cannons_core_sonic_chunk_geometry_and_objects_04_model.inc"
    cannons_core_sonic_chunk_geometry_and_objects_04_model_fields_0((Sint32 *)&cannons_core_sonic_chunk_geometry_and_objects_04_model_vertices, NULL)
};

NJS_CNK_OBJECT cannons_core_sonic_chunk_geometry_and_objects_object_04 = {
#include "assets/stg34D/cannons_core_sonic_chunk_geometry_and_objects_object_04.inc"
    cannons_core_sonic_chunk_geometry_and_objects_object_04_fields_0(&cannons_core_sonic_chunk_geometry_and_objects_04_model, &cannons_core_sonic_chunk_geometry_and_objects_object_03, NULL)
};

Stream_lbl_34_data_1B2E90 cannons_core_sonic_chunk_geometry_and_objects_05_model_vertices = {
ASSET_cannons_core_sonic_chunk_geometry_and_objects_05_model_vertices
};

NJS_CNK_MODEL cannons_core_sonic_chunk_geometry_and_objects_05_model = {
#include "assets/stg34D/cannons_core_sonic_chunk_geometry_and_objects_05_model.inc"
    cannons_core_sonic_chunk_geometry_and_objects_05_model_fields_0((Sint32 *)&cannons_core_sonic_chunk_geometry_and_objects_05_model_vertices, NULL)
};

NJS_CNK_OBJECT cannons_core_sonic_chunk_geometry_and_objects_object_05 = {
#include "assets/stg34D/cannons_core_sonic_chunk_geometry_and_objects_object_05.inc"
    cannons_core_sonic_chunk_geometry_and_objects_object_05_fields_0(&cannons_core_sonic_chunk_geometry_and_objects_05_model, &cannons_core_sonic_chunk_geometry_and_objects_object_04, NULL)
};

NJS_CNK_OBJECT cannons_core_sonic_chunk_geometry_and_objects_object_06 = {
#include "assets/stg34D/cannons_core_sonic_chunk_geometry_and_objects_object_06.inc"
    cannons_core_sonic_chunk_geometry_and_objects_object_06_fields_0(NULL, &cannons_core_sonic_chunk_geometry_and_objects_object_05, NULL)
};

Stream_lbl_34_data_1B32AC cannons_core_sonic_chunk_geometry_and_objects_07_model_vertices = {
ASSET_cannons_core_sonic_chunk_geometry_and_objects_07_model_vertices
};

NJS_CNK_MODEL cannons_core_sonic_chunk_geometry_and_objects_07_model = {
#include "assets/stg34D/cannons_core_sonic_chunk_geometry_and_objects_07_model.inc"
    cannons_core_sonic_chunk_geometry_and_objects_07_model_fields_0((Sint32 *)&cannons_core_sonic_chunk_geometry_and_objects_07_model_vertices, NULL)
};

NJS_CNK_OBJECT cannons_core_sonic_chunk_geometry_and_objects_object_07 = {
#include "assets/stg34D/cannons_core_sonic_chunk_geometry_and_objects_object_07.inc"
    cannons_core_sonic_chunk_geometry_and_objects_object_07_fields_0(&cannons_core_sonic_chunk_geometry_and_objects_07_model, &cannons_core_sonic_chunk_geometry_and_objects_object_06, NULL)
};

Sint16 chain_enemy_signed_halfword_10[426] = {
ASSET_chain_enemy_signed_halfword_10
};

NJS_CNK_MODEL cannons_core_sonic_chunk_geometry_and_objects_model = {
#include "assets/stg34D/cannons_core_sonic_chunk_geometry_and_objects_model.inc"
    cannons_core_sonic_chunk_geometry_and_objects_model_fields_0(NULL, chain_enemy_signed_halfword_10)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_19 = {
#include "assets/stg34D/chain_enemy_chunk_object_19.inc"
    chain_enemy_chunk_object_19_fields_0(&cannons_core_sonic_chunk_geometry_and_objects_model, &cannons_core_sonic_chunk_geometry_and_objects_object_07, NULL)
};

NJS_MKEY_A cannons_core_sonic_chunk_geometry_and_objects_angle_keys_01[12] = {
ASSET_cannons_core_sonic_chunk_geometry_and_objects_angle_keys_01
};

NJS_MKEY_A cannons_core_sonic_chunk_geometry_and_objects_angle_keys_02[12] = {
ASSET_cannons_core_sonic_chunk_geometry_and_objects_angle_keys_02
};

NJS_MKEY_A cannons_core_sonic_chunk_geometry_and_objects_angle_keys_03[12] = {
ASSET_cannons_core_sonic_chunk_geometry_and_objects_angle_keys_03
};

NJS_MKEY_A cannons_core_sonic_chunk_geometry_and_objects_angle_keys_04[12] = {
ASSET_cannons_core_sonic_chunk_geometry_and_objects_angle_keys_04
};

NJS_MKEY_A cannons_core_sonic_chunk_geometry_and_objects_angle_keys_05[12] = {
ASSET_cannons_core_sonic_chunk_geometry_and_objects_angle_keys_05
};

NJS_MKEY_A cannons_core_sonic_chunk_geometry_and_objects_angle_keys_06[12] = {
ASSET_cannons_core_sonic_chunk_geometry_and_objects_angle_keys_06
};

NJS_MDATA3 cannons_core_sonic_chunk_geometry_and_objects_motion_tracks[11] = {
#include "assets/stg34D/cannons_core_sonic_chunk_geometry_and_objects_motion_tracks.inc"
    { cannons_core_sonic_chunk_geometry_and_objects_motion_tracks_fields_0(NULL, NULL, NULL) },
    { cannons_core_sonic_chunk_geometry_and_objects_motion_tracks_fields_1(NULL, NULL, NULL) },
    { cannons_core_sonic_chunk_geometry_and_objects_motion_tracks_fields_2(NULL, NULL, NULL) },
    { cannons_core_sonic_chunk_geometry_and_objects_motion_tracks_fields_3(NULL, cannons_core_sonic_chunk_geometry_and_objects_angle_keys_01, NULL) },
    { cannons_core_sonic_chunk_geometry_and_objects_motion_tracks_fields_4(NULL, cannons_core_sonic_chunk_geometry_and_objects_angle_keys_02, NULL) },
    { cannons_core_sonic_chunk_geometry_and_objects_motion_tracks_fields_5(NULL, cannons_core_sonic_chunk_geometry_and_objects_angle_keys_03, NULL) },
    { cannons_core_sonic_chunk_geometry_and_objects_motion_tracks_fields_6(NULL, NULL, NULL) },
    { cannons_core_sonic_chunk_geometry_and_objects_motion_tracks_fields_7(NULL, NULL, NULL) },
    { cannons_core_sonic_chunk_geometry_and_objects_motion_tracks_fields_8(NULL, cannons_core_sonic_chunk_geometry_and_objects_angle_keys_04, NULL) },
    { cannons_core_sonic_chunk_geometry_and_objects_motion_tracks_fields_9(NULL, cannons_core_sonic_chunk_geometry_and_objects_angle_keys_05, NULL) },
    { cannons_core_sonic_chunk_geometry_and_objects_motion_tracks_fields_10(NULL, cannons_core_sonic_chunk_geometry_and_objects_angle_keys_06, NULL) },
};

NJS_MOTION cannons_core_sonic_chunk_geometry_and_objects_motion = {
#include "assets/stg34D/cannons_core_sonic_chunk_geometry_and_objects_motion.inc"
    cannons_core_sonic_chunk_geometry_and_objects_motion_fields_0(cannons_core_sonic_chunk_geometry_and_objects_motion_tracks)
};

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include <stddef.h>

extern NJS_CNK_OBJECT cannons_core_sonic_chunk_geometry_and_objects_object_08;

NJS_CNK_OBJECT cannons_core_sonic_chunk_geometry_and_objects_object_08 = {
ASSET_cannons_core_sonic_chunk_geometry_and_objects_object_08
};

Sint16 cannons_core_sonic_chunk_model_graph_01_model_polygons[2] = {
ASSET_cannons_core_sonic_chunk_model_graph_01_model_polygons
};

struct CannonsCoreSonicMeshGraph1MixedWeightVertices20 {
    Uint32 normalHeader;
    Uint16 normalCount;
    Uint16 normalStart;
    CnkNormalVertex normalVertices[8];
    Uint32 weightedHeader;
    Uint16 weightedCount;
    Uint16 weightedStart;
    CnkWeightedVertex weightedVertices[12];
    Uint32 end;
} cannons_core_sonic_chunk_model_graph_01_model_vertices = {
ASSET_cannons_core_sonic_chunk_model_graph_01_model_vertices
};
size_assert(struct CannonsCoreSonicMeshGraph1MixedWeightVertices20, 548);

#include "assets/stg34D/chunk_model_graph.inc"

#include "OBJECT/chunk_geometry.h"

size_assert(NJS_CNK_MODEL, 0x18);
size_assert(NJS_CNK_OBJECT, 0x38);

/* Ninja chunk meshes and object models for Cannon's Core Sonic. */

#define CNK_NINJA_WEIGHT(index, weight) (((Uint32)(weight) << 16) | (index))

extern NJS_CNK_OBJECT cannons_core_sonic_chunk_geometry_and_objects_object_08;
extern Sint16 cannons_core_sonic_chunk_model_graph_01_model_polygons[2];
extern struct CannonsCoreSonicMeshGraph1MixedWeightVertices20 cannons_core_sonic_chunk_model_graph_01_model_vertices;
extern NJS_CNK_MODEL cannons_core_sonic_chunk_model_graph_01_model;
extern NJS_CNK_OBJECT cannons_core_sonic_chunk_model_graph_object_01;
extern struct CannonsCoreSonicMeshGraph2FlaggedNormalVertices24 cannons_core_sonic_chunk_model_graph_02_model_vertices;
extern NJS_CNK_MODEL cannons_core_sonic_chunk_model_graph_02_model;
extern NJS_CNK_OBJECT cannons_core_sonic_chunk_model_graph_object_02;
extern struct CannonsCoreSonicMeshGraph3FlaggedNormalVertices18 cannons_core_sonic_chunk_model_graph_03_model_vertices;
extern NJS_CNK_MODEL cannons_core_sonic_chunk_model_graph_03_model;
extern NJS_CNK_OBJECT cannons_core_sonic_chunk_model_graph_object_03;
extern struct CannonsCoreSonicMeshGraph4FlaggedNormalVertices18 cannons_core_sonic_chunk_model_graph_04_model_vertices;
extern NJS_CNK_MODEL cannons_core_sonic_chunk_model_graph_04_model;
extern NJS_CNK_OBJECT cannons_core_sonic_chunk_model_graph_object_04;
extern struct CannonsCoreSonicMeshGraph5FlaggedNormalVertices18 cannons_core_sonic_chunk_model_graph_05_model_vertices;
extern NJS_CNK_MODEL cannons_core_sonic_chunk_model_graph_05_model;
extern NJS_CNK_OBJECT cannons_core_sonic_chunk_model_graph_object_05;
extern struct CannonsCoreSonicMeshGraph6FlaggedNormalVertices12 cannons_core_sonic_chunk_model_graph_06_model_vertices;
extern NJS_CNK_MODEL cannons_core_sonic_chunk_model_graph_06_model;
extern NJS_CNK_OBJECT cannons_core_sonic_chunk_model_graph_object_06;
extern struct CannonsCoreSonicMeshGraph7FlaggedNormalVertices32 cannons_core_sonic_chunk_model_graph_07_model_vertices;
extern NJS_CNK_MODEL cannons_core_sonic_chunk_model_graph_07_model;
extern NJS_CNK_OBJECT cannons_core_sonic_chunk_model_graph_object_07;
extern struct CannonsCoreSonicMeshGraph8FlaggedNormalVertices35 cannons_core_sonic_chunk_model_graph_08_model_vertices;
extern NJS_CNK_MODEL cannons_core_sonic_chunk_model_graph_08_model;
extern NJS_CNK_OBJECT cannons_core_sonic_chunk_model_graph_object_08;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_20;

NJS_CNK_MODEL cannons_core_sonic_chunk_model_graph_01_model = {
#include "assets/stg34D/cannons_core_sonic_chunk_model_graph_01_model.inc"
    cannons_core_sonic_chunk_model_graph_01_model_fields_0((Sint32 *)&cannons_core_sonic_chunk_model_graph_01_model_vertices, cannons_core_sonic_chunk_model_graph_01_model_polygons)
};

NJS_CNK_OBJECT cannons_core_sonic_chunk_model_graph_object_01 = {
#include "assets/stg34D/cannons_core_sonic_chunk_model_graph_object_01.inc"
    cannons_core_sonic_chunk_model_graph_object_01_fields_0(&cannons_core_sonic_chunk_model_graph_01_model, &cannons_core_sonic_chunk_geometry_and_objects_object_08, NULL)
};

struct CannonsCoreSonicMeshGraph2FlaggedNormalVertices24 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalNinjaVertex vertices[12];
    } block_0;
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalNinjaVertex vertices[12];
    } block_1;
    Uint32 end;
} cannons_core_sonic_chunk_model_graph_02_model_vertices = {
ASSET_cannons_core_sonic_chunk_model_graph_02_model_vertices
};

NJS_CNK_MODEL cannons_core_sonic_chunk_model_graph_02_model = {
#include "assets/stg34D/cannons_core_sonic_chunk_model_graph_02_model.inc"
    cannons_core_sonic_chunk_model_graph_02_model_fields_0((Sint32 *)&cannons_core_sonic_chunk_model_graph_02_model_vertices, NULL)
};

NJS_CNK_OBJECT cannons_core_sonic_chunk_model_graph_object_02 = {
#include "assets/stg34D/cannons_core_sonic_chunk_model_graph_object_02.inc"
    cannons_core_sonic_chunk_model_graph_object_02_fields_0(&cannons_core_sonic_chunk_model_graph_02_model, &cannons_core_sonic_chunk_model_graph_object_01, NULL)
};

struct CannonsCoreSonicMeshGraph3FlaggedNormalVertices18 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalNinjaVertex vertices[12];
    } block_0;
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalNinjaVertex vertices[6];
    } block_1;
    Uint32 end;
} cannons_core_sonic_chunk_model_graph_03_model_vertices = {
ASSET_cannons_core_sonic_chunk_model_graph_03_model_vertices
};

NJS_CNK_MODEL cannons_core_sonic_chunk_model_graph_03_model = {
#include "assets/stg34D/cannons_core_sonic_chunk_model_graph_03_model.inc"
    cannons_core_sonic_chunk_model_graph_03_model_fields_0((Sint32 *)&cannons_core_sonic_chunk_model_graph_03_model_vertices, NULL)
};

NJS_CNK_OBJECT cannons_core_sonic_chunk_model_graph_object_03 = {
#include "assets/stg34D/cannons_core_sonic_chunk_model_graph_object_03.inc"
    cannons_core_sonic_chunk_model_graph_object_03_fields_0(&cannons_core_sonic_chunk_model_graph_03_model, &cannons_core_sonic_chunk_model_graph_object_02, NULL)
};

struct CannonsCoreSonicMeshGraph4FlaggedNormalVertices18 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalNinjaVertex vertices[6];
    } block_0;
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalNinjaVertex vertices[12];
    } block_1;
    Uint32 end;
} cannons_core_sonic_chunk_model_graph_04_model_vertices = {
ASSET_cannons_core_sonic_chunk_model_graph_04_model_vertices
};

NJS_CNK_MODEL cannons_core_sonic_chunk_model_graph_04_model = {
#include "assets/stg34D/cannons_core_sonic_chunk_model_graph_04_model.inc"
    cannons_core_sonic_chunk_model_graph_04_model_fields_0((Sint32 *)&cannons_core_sonic_chunk_model_graph_04_model_vertices, NULL)
};

NJS_CNK_OBJECT cannons_core_sonic_chunk_model_graph_object_04 = {
#include "assets/stg34D/cannons_core_sonic_chunk_model_graph_object_04.inc"
    cannons_core_sonic_chunk_model_graph_object_04_fields_0(&cannons_core_sonic_chunk_model_graph_04_model, &cannons_core_sonic_chunk_model_graph_object_03, NULL)
};

struct CannonsCoreSonicMeshGraph5FlaggedNormalVertices18 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalNinjaVertex vertices[12];
    } block_0;
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalNinjaVertex vertices[6];
    } block_1;
    Uint32 end;
} cannons_core_sonic_chunk_model_graph_05_model_vertices = {
ASSET_cannons_core_sonic_chunk_model_graph_05_model_vertices
};

NJS_CNK_MODEL cannons_core_sonic_chunk_model_graph_05_model = {
#include "assets/stg34D/cannons_core_sonic_chunk_model_graph_05_model.inc"
    cannons_core_sonic_chunk_model_graph_05_model_fields_0((Sint32 *)&cannons_core_sonic_chunk_model_graph_05_model_vertices, NULL)
};

NJS_CNK_OBJECT cannons_core_sonic_chunk_model_graph_object_05 = {
#include "assets/stg34D/cannons_core_sonic_chunk_model_graph_object_05.inc"
    cannons_core_sonic_chunk_model_graph_object_05_fields_0(&cannons_core_sonic_chunk_model_graph_05_model, &cannons_core_sonic_chunk_model_graph_object_04, NULL)
};

struct CannonsCoreSonicMeshGraph6FlaggedNormalVertices12 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalNinjaVertex vertices[6];
    } block_0;
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalNinjaVertex vertices[6];
    } block_1;
    Uint32 end;
} cannons_core_sonic_chunk_model_graph_06_model_vertices = {
ASSET_cannons_core_sonic_chunk_model_graph_06_model_vertices
};

NJS_CNK_MODEL cannons_core_sonic_chunk_model_graph_06_model = {
#include "assets/stg34D/cannons_core_sonic_chunk_model_graph_06_model.inc"
    cannons_core_sonic_chunk_model_graph_06_model_fields_0((Sint32 *)&cannons_core_sonic_chunk_model_graph_06_model_vertices, NULL)
};

NJS_CNK_OBJECT cannons_core_sonic_chunk_model_graph_object_06 = {
#include "assets/stg34D/cannons_core_sonic_chunk_model_graph_object_06.inc"
    cannons_core_sonic_chunk_model_graph_object_06_fields_0(&cannons_core_sonic_chunk_model_graph_06_model, &cannons_core_sonic_chunk_model_graph_object_05, NULL)
};

struct CannonsCoreSonicMeshGraph7FlaggedNormalVertices32 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalNinjaVertex vertices[6];
    } block_0;
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalNinjaVertex vertices[26];
    } block_1;
    Uint32 end;
} cannons_core_sonic_chunk_model_graph_07_model_vertices = {
ASSET_cannons_core_sonic_chunk_model_graph_07_model_vertices
};

NJS_CNK_MODEL cannons_core_sonic_chunk_model_graph_07_model = {
#include "assets/stg34D/cannons_core_sonic_chunk_model_graph_07_model.inc"
    cannons_core_sonic_chunk_model_graph_07_model_fields_0((Sint32 *)&cannons_core_sonic_chunk_model_graph_07_model_vertices, NULL)
};

NJS_CNK_OBJECT cannons_core_sonic_chunk_model_graph_object_07 = {
#include "assets/stg34D/cannons_core_sonic_chunk_model_graph_object_07.inc"
    cannons_core_sonic_chunk_model_graph_object_07_fields_0(&cannons_core_sonic_chunk_model_graph_07_model, &cannons_core_sonic_chunk_model_graph_object_06, NULL)
};

struct CannonsCoreSonicMeshGraph8FlaggedNormalVertices35 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalNinjaVertex vertices[26];
    } block_0;
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalNinjaVertex vertices[9];
    } block_1;
    Uint32 end;
} cannons_core_sonic_chunk_model_graph_08_model_vertices = {
ASSET_cannons_core_sonic_chunk_model_graph_08_model_vertices
};

NJS_CNK_MODEL cannons_core_sonic_chunk_model_graph_08_model = {
#include "assets/stg34D/cannons_core_sonic_chunk_model_graph_08_model.inc"
    cannons_core_sonic_chunk_model_graph_08_model_fields_0((Sint32 *)&cannons_core_sonic_chunk_model_graph_08_model_vertices, NULL)
};

NJS_CNK_OBJECT cannons_core_sonic_chunk_model_graph_object_08 = {
#include "assets/stg34D/cannons_core_sonic_chunk_model_graph_object_08.inc"
    cannons_core_sonic_chunk_model_graph_object_08_fields_0(&cannons_core_sonic_chunk_model_graph_08_model, &cannons_core_sonic_chunk_model_graph_object_07, NULL)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_20 = {
#include "assets/stg34D/chain_enemy_chunk_object_20.inc"
    chain_enemy_chunk_object_20_fields_0(NULL, &cannons_core_sonic_chunk_model_graph_object_08, NULL)
};

#include "assets/stg34D/object_meshes_vertex_streams.inc"
#include "assets/stg34D/object_meshes_polygon_streams.inc"

#include "assets/stg34D/object_meshes.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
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
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalVertex vertices[7];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[12];
    } chunk1;
    Uint32 end;
} CnkNormal7_NormalNinja12Stream;
size_assert(CnkNormal7_NormalNinja12Stream,524);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[12];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[12];
    } chunk1;
    Uint32 end;
} CnkNormalNinja12_NormalNinja12Stream;
size_assert(CnkNormalNinja12_NormalNinja12Stream,692);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[12];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[6];
    } chunk1;
    Uint32 end;
} CnkNormalNinja12_NormalNinja6Stream;
size_assert(CnkNormalNinja12_NormalNinja6Stream,524);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[26];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[13];
    } chunk1;
    Uint32 end;
} CnkNormalNinja26_NormalNinja13Stream;
size_assert(CnkNormalNinja26_NormalNinja13Stream,1112);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[6];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[12];
    } chunk1;
    Uint32 end;
} CnkNormalNinja6_NormalNinja12Stream;
size_assert(CnkNormalNinja6_NormalNinja12Stream,524);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[6];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[26];
    } chunk1;
    Uint32 end;
} CnkNormalNinja6_NormalNinja26Stream;
size_assert(CnkNormalNinja6_NormalNinja26Stream,916);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[6];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[6];
    } chunk1;
    Uint32 end;
} CnkNormalNinja6_NormalNinja6Stream;
size_assert(CnkNormalNinja6_NormalNinja6Stream,356);
extern NJS_CNK_OBJECT cannons_core_sonic_object_meshes_object_01;
extern CnkNormal7_NormalNinja12Stream cannons_core_sonic_object_meshes_vertices_01;
extern NJS_CNK_MODEL cannons_core_sonic_object_meshes_model_01_01;
extern NJS_CNK_OBJECT cannons_core_sonic_object_meshes_object_02;
extern CnkNormalNinja12_NormalNinja12Stream cannons_core_sonic_object_meshes_vertices_02;
extern NJS_CNK_MODEL cannons_core_sonic_object_meshes_model_02;
extern NJS_CNK_OBJECT cannons_core_sonic_object_meshes_object_03;
extern CnkNormalNinja12_NormalNinja6Stream cannons_core_sonic_object_meshes_vertices_03;
extern NJS_CNK_MODEL cannons_core_sonic_object_meshes_model_03;
extern NJS_CNK_OBJECT cannons_core_sonic_object_meshes_object_04;
extern CnkNormalNinja6_NormalNinja12Stream cannons_core_sonic_object_meshes_vertices_04;
extern NJS_CNK_MODEL cannons_core_sonic_object_meshes_model_04;
extern NJS_CNK_OBJECT cannons_core_sonic_object_meshes_object_05;
extern CnkNormalNinja12_NormalNinja6Stream cannons_core_sonic_object_meshes_vertices_05;
extern NJS_CNK_MODEL cannons_core_sonic_object_meshes_model_05;
extern NJS_CNK_OBJECT cannons_core_sonic_object_meshes_object_06;
extern CnkNormalNinja6_NormalNinja6Stream cannons_core_sonic_object_meshes_vertices_06;
extern NJS_CNK_MODEL cannons_core_sonic_object_meshes_model_06;
extern NJS_CNK_OBJECT cannons_core_sonic_object_meshes_object_07;
extern CnkNormalNinja6_NormalNinja26Stream cannons_core_sonic_object_meshes_vertices_07;
extern NJS_CNK_MODEL cannons_core_sonic_object_meshes_model_07;
extern NJS_CNK_OBJECT cannons_core_sonic_object_meshes_object_08;
extern CnkNormalNinja26_NormalNinja13Stream cannons_core_sonic_object_meshes_vertices_08;
extern NJS_CNK_MODEL cannons_core_sonic_object_meshes_model_08;
extern NJS_CNK_OBJECT cannons_core_sonic_object_meshes_object_09;

NJS_CNK_OBJECT cannons_core_sonic_object_meshes_object_01 = {
#include "assets/stg34D/cannons_core_sonic_object_meshes_object_01.inc"
    cannons_core_sonic_object_meshes_object_01_fields_0(NULL, NULL, NULL)
};

CnkNormal7_NormalNinja12Stream cannons_core_sonic_object_meshes_vertices_01 = {
ASSET_cannons_core_sonic_object_meshes_vertices_01
};

NJS_CNK_MODEL cannons_core_sonic_object_meshes_model_01_01 = {
#include "assets/stg34D/cannons_core_sonic_object_meshes_model_01_01.inc"
    cannons_core_sonic_object_meshes_model_01_01_fields_0((Sint32 *)&cannons_core_sonic_object_meshes_vertices_01, NULL)
};

NJS_CNK_OBJECT cannons_core_sonic_object_meshes_object_02 = {
#include "assets/stg34D/cannons_core_sonic_object_meshes_object_02.inc"
    cannons_core_sonic_object_meshes_object_02_fields_0(&cannons_core_sonic_object_meshes_model_01_01, &cannons_core_sonic_object_meshes_object_01, NULL)
};

CnkNormalNinja12_NormalNinja12Stream cannons_core_sonic_object_meshes_vertices_02 = {
ASSET_cannons_core_sonic_object_meshes_vertices_02
};

NJS_CNK_MODEL cannons_core_sonic_object_meshes_model_02 = {
#include "assets/stg34D/cannons_core_sonic_object_meshes_model_02.inc"
    cannons_core_sonic_object_meshes_model_02_fields_0((Sint32 *)&cannons_core_sonic_object_meshes_vertices_02, NULL)
};

NJS_CNK_OBJECT cannons_core_sonic_object_meshes_object_03 = {
#include "assets/stg34D/cannons_core_sonic_object_meshes_object_03.inc"
    cannons_core_sonic_object_meshes_object_03_fields_0(&cannons_core_sonic_object_meshes_model_02, &cannons_core_sonic_object_meshes_object_02, NULL)
};

CnkNormalNinja12_NormalNinja6Stream cannons_core_sonic_object_meshes_vertices_03 = {
ASSET_cannons_core_sonic_object_meshes_vertices_03
};

NJS_CNK_MODEL cannons_core_sonic_object_meshes_model_03 = {
#include "assets/stg34D/cannons_core_sonic_object_meshes_model_03.inc"
    cannons_core_sonic_object_meshes_model_03_fields_0((Sint32 *)&cannons_core_sonic_object_meshes_vertices_03, NULL)
};

NJS_CNK_OBJECT cannons_core_sonic_object_meshes_object_04 = {
#include "assets/stg34D/cannons_core_sonic_object_meshes_object_04.inc"
    cannons_core_sonic_object_meshes_object_04_fields_0(&cannons_core_sonic_object_meshes_model_03, &cannons_core_sonic_object_meshes_object_03, NULL)
};

CnkNormalNinja6_NormalNinja12Stream cannons_core_sonic_object_meshes_vertices_04 = {
ASSET_cannons_core_sonic_object_meshes_vertices_04
};

NJS_CNK_MODEL cannons_core_sonic_object_meshes_model_04 = {
#include "assets/stg34D/cannons_core_sonic_object_meshes_model_04.inc"
    cannons_core_sonic_object_meshes_model_04_fields_0((Sint32 *)&cannons_core_sonic_object_meshes_vertices_04, NULL)
};

NJS_CNK_OBJECT cannons_core_sonic_object_meshes_object_05 = {
#include "assets/stg34D/cannons_core_sonic_object_meshes_object_05.inc"
    cannons_core_sonic_object_meshes_object_05_fields_0(&cannons_core_sonic_object_meshes_model_04, &cannons_core_sonic_object_meshes_object_04, NULL)
};

CnkNormalNinja12_NormalNinja6Stream cannons_core_sonic_object_meshes_vertices_05 = {
ASSET_cannons_core_sonic_object_meshes_vertices_05
};

NJS_CNK_MODEL cannons_core_sonic_object_meshes_model_05 = {
#include "assets/stg34D/cannons_core_sonic_object_meshes_model_05.inc"
    cannons_core_sonic_object_meshes_model_05_fields_0((Sint32 *)&cannons_core_sonic_object_meshes_vertices_05, NULL)
};

NJS_CNK_OBJECT cannons_core_sonic_object_meshes_object_06 = {
#include "assets/stg34D/cannons_core_sonic_object_meshes_object_06.inc"
    cannons_core_sonic_object_meshes_object_06_fields_0(&cannons_core_sonic_object_meshes_model_05, &cannons_core_sonic_object_meshes_object_05, NULL)
};

CnkNormalNinja6_NormalNinja6Stream cannons_core_sonic_object_meshes_vertices_06 = {
ASSET_cannons_core_sonic_object_meshes_vertices_06
};

NJS_CNK_MODEL cannons_core_sonic_object_meshes_model_06 = {
#include "assets/stg34D/cannons_core_sonic_object_meshes_model_06.inc"
    cannons_core_sonic_object_meshes_model_06_fields_0((Sint32 *)&cannons_core_sonic_object_meshes_vertices_06, NULL)
};

NJS_CNK_OBJECT cannons_core_sonic_object_meshes_object_07 = {
#include "assets/stg34D/cannons_core_sonic_object_meshes_object_07.inc"
    cannons_core_sonic_object_meshes_object_07_fields_0(&cannons_core_sonic_object_meshes_model_06, &cannons_core_sonic_object_meshes_object_06, NULL)
};

CnkNormalNinja6_NormalNinja26Stream cannons_core_sonic_object_meshes_vertices_07 = {
ASSET_cannons_core_sonic_object_meshes_vertices_07
};

NJS_CNK_MODEL cannons_core_sonic_object_meshes_model_07 = {
#include "assets/stg34D/cannons_core_sonic_object_meshes_model_07.inc"
    cannons_core_sonic_object_meshes_model_07_fields_0((Sint32 *)&cannons_core_sonic_object_meshes_vertices_07, NULL)
};

NJS_CNK_OBJECT cannons_core_sonic_object_meshes_object_08 = {
#include "assets/stg34D/cannons_core_sonic_object_meshes_object_08.inc"
    cannons_core_sonic_object_meshes_object_08_fields_0(&cannons_core_sonic_object_meshes_model_07, &cannons_core_sonic_object_meshes_object_07, NULL)
};

CnkNormalNinja26_NormalNinja13Stream cannons_core_sonic_object_meshes_vertices_08 = {
ASSET_cannons_core_sonic_object_meshes_vertices_08
};

NJS_CNK_MODEL cannons_core_sonic_object_meshes_model_08 = {
#include "assets/stg34D/cannons_core_sonic_object_meshes_model_08.inc"
    cannons_core_sonic_object_meshes_model_08_fields_0((Sint32 *)&cannons_core_sonic_object_meshes_vertices_08, NULL)
};

NJS_CNK_OBJECT cannons_core_sonic_object_meshes_object_09 = {
#include "assets/stg34D/cannons_core_sonic_object_meshes_object_09.inc"
    cannons_core_sonic_object_meshes_object_09_fields_0(&cannons_core_sonic_object_meshes_model_08, &cannons_core_sonic_object_meshes_object_08, NULL)
};

extern NJS_CNK_OBJECT chain_enemy_chunk_object_20;

NJS_CNK_OBJECT chain_enemy_chunk_object_21 = {
#include "assets/stg34D/chain_enemy_chunk_object_21.inc"
    chain_enemy_chunk_object_21_fields_0(NULL, &cannons_core_sonic_object_meshes_object_09, &chain_enemy_chunk_object_20)
};

#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)

extern Sint16 cannons_core_sonic_object_meshes_model_polygons[440];
extern struct CannonsCoreSonicObjectMeshesNormalVertices43 cannons_core_sonic_object_meshes_model_vertices;
extern NJS_CNK_MODEL cannons_core_sonic_object_meshes_model;
extern NJS_CNK_OBJECT cannons_core_sonic_object_meshes_object;
extern Sint16 cannons_core_sonic_object_meshes_polygons[494];
extern struct CannonsCoreSonicObjectMeshesNormalVertices55 cannons_core_sonic_object_meshes_vertices;
extern NJS_CNK_MODEL cannons_core_sonic_object_meshes_model_01;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_22;

Sint16 cannons_core_sonic_object_meshes_model_polygons[440] = {
ASSET_cannons_core_sonic_object_meshes_model_polygons
};

struct CannonsCoreSonicObjectMeshesNormalVertices43 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalVertex vertices[43];
    } block_0;
    Uint32 end;
} cannons_core_sonic_object_meshes_model_vertices = {
ASSET_cannons_core_sonic_object_meshes_model_vertices
};

NJS_CNK_MODEL cannons_core_sonic_object_meshes_model = {
#include "assets/stg34D/cannons_core_sonic_object_meshes_model.inc"
    cannons_core_sonic_object_meshes_model_fields_0((Sint32 *)&cannons_core_sonic_object_meshes_model_vertices, cannons_core_sonic_object_meshes_model_polygons)
};

NJS_CNK_OBJECT cannons_core_sonic_object_meshes_object = {
#include "assets/stg34D/cannons_core_sonic_object_meshes_object.inc"
    cannons_core_sonic_object_meshes_object_fields_0(&cannons_core_sonic_object_meshes_model, NULL, NULL)
};

Sint16 cannons_core_sonic_object_meshes_polygons[494] = {
ASSET_cannons_core_sonic_object_meshes_polygons
};

struct CannonsCoreSonicObjectMeshesNormalVertices55 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalVertex vertices[55];
    } block_0;
    Uint32 end;
} cannons_core_sonic_object_meshes_vertices = {
ASSET_cannons_core_sonic_object_meshes_vertices
};

NJS_CNK_MODEL cannons_core_sonic_object_meshes_model_01 = {
#include "assets/stg34D/cannons_core_sonic_object_meshes_model_01.inc"
    cannons_core_sonic_object_meshes_model_01_fields_0((Sint32 *)&cannons_core_sonic_object_meshes_vertices, cannons_core_sonic_object_meshes_polygons)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_22 = {
#include "assets/stg34D/chain_enemy_chunk_object_22.inc"
    chain_enemy_chunk_object_22_fields_0(&cannons_core_sonic_object_meshes_model_01, &cannons_core_sonic_object_meshes_object, NULL)
};

#include "assets/stg34D/dgg0218.inc"

/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */
#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <stddef.h>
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
extern Sint16 cannons_core_sonic_chain_enemy_attachment_geometry_01_model_polygons[308];

/* Original stg34D .data0x1B7D50: polygons */
Sint16 cannons_core_sonic_chain_enemy_attachment_geometry_01_model_polygons[308] = {
ASSET_cannons_core_sonic_chain_enemy_attachment_geometry_01_model_polygons
};

typedef char NJS_CNK_MODELSize[(sizeof(NJS_CNK_MODEL) == 24) ? 1 : -1];

typedef char NJS_CNK_OBJECTSize[(sizeof(NJS_CNK_OBJECT) == 56) ? 1 : -1];

#include "assets/stg34D/chain_enemy_attachmen.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

size_assert(NJS_CNK_MODEL, 0x18);
size_assert(NJS_CNK_OBJECT, 0x38);
size_assert(NJS_MKEY_A, 0x10);
size_assert(NJS_MDATA2, 0x10);
size_assert(NJS_MOTION, 0x0C);

/* Chain Enemy attachment models and motions for Cannon's Core Sonic. */

#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)
#define CNK_NINJA_WEIGHT(index, weight) (((Uint32)(weight) << 16) | (index))

extern Sint16 cannons_core_sonic_chain_enemy_attachment_geometry_01_model_polygons[308];
extern NJS_CNK_OBJECT chain_enemy_chunk_object_21;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_22;
extern Sint16 chain_enemy_signed_halfword_11[1657];
extern NJS_CNK_OBJECT chain_enemy_chunk_object_23;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_24;
extern NJS_MOTION chain_enemy_motion_11;
extern struct ChainEnemyAttachmentGeometryNode1NormalVertices36 cannons_core_sonic_chain_enemy_attachment_geometry_01_model_vertices;
extern NJS_CNK_MODEL cannons_core_sonic_chain_enemy_attachment_geometry_01_model;
extern NJS_CNK_OBJECT cannons_core_sonic_chain_enemy_attachment_geometry_object_01;
extern Sint16 cannons_core_sonic_chain_enemy_attachment_geometry_02_model_polygons[113];
extern struct ChainEnemyAttachmentGeometryNode2NormalVertices11 cannons_core_sonic_chain_enemy_attachment_geometry_02_model_vertices;
extern NJS_CNK_MODEL cannons_core_sonic_chain_enemy_attachment_geometry_02_model;
extern NJS_CNK_OBJECT cannons_core_sonic_chain_enemy_attachment_geometry_object_02;
extern NJS_CNK_OBJECT cannons_core_sonic_chain_enemy_attachment_geometry_object_03;
extern struct ChainEnemyAttachmentGeometryNode4FlaggedNormalVertices25 cannons_core_sonic_chain_enemy_attachment_geometry_04_model_vertices;
extern NJS_CNK_MODEL cannons_core_sonic_chain_enemy_attachment_geometry_04_model;
extern NJS_CNK_OBJECT cannons_core_sonic_chain_enemy_attachment_geometry_object_04;
extern struct ChainEnemyAttachmentGeometryNode5FlaggedNormalVertices36 cannons_core_sonic_chain_enemy_attachment_geometry_05_model_vertices;
extern NJS_CNK_MODEL cannons_core_sonic_chain_enemy_attachment_geometry_05_model;
extern NJS_CNK_OBJECT cannons_core_sonic_chain_enemy_attachment_geometry_object_05;
extern struct ChainEnemyAttachmentGeometryNode6FlaggedNormalVertices31 cannons_core_sonic_chain_enemy_attachment_geometry_06_model_vertices;
extern NJS_CNK_MODEL cannons_core_sonic_chain_enemy_attachment_geometry_06_model;
extern NJS_CNK_OBJECT cannons_core_sonic_chain_enemy_attachment_geometry_object_06;
extern NJS_CNK_OBJECT cannons_core_sonic_chain_enemy_attachment_geometry_object_07;
extern struct ChainEnemyAttachmentGeometryNode8MixedNormalVertices16 cannons_core_sonic_chain_enemy_attachment_geometry_08_model_vertices;
extern NJS_CNK_MODEL cannons_core_sonic_chain_enemy_attachment_geometry_08_model;
extern NJS_CNK_OBJECT cannons_core_sonic_chain_enemy_attachment_geometry_object_08;
extern struct ChainEnemyAttachmentGeometryMesh1FlaggedNormalVertices12 cannons_core_sonic_chain_enemy_attachment_geometry_model_01_vertices;
extern NJS_CNK_MODEL cannons_core_sonic_chain_enemy_attachment_geometry_model_01;
extern NJS_MKEY_A cannons_core_sonic_chain_enemy_attachment_geometry_angle_keys_01[4];
extern NJS_MKEY_A cannons_core_sonic_chain_enemy_attachment_geometry_angle_keys_02[4];
extern NJS_MKEY_A cannons_core_sonic_chain_enemy_attachment_geometry_angle_keys_03[4];
extern NJS_MDATA2 cannons_core_sonic_chain_enemy_attachment_geometry_01_motion_tracks[31];
extern NJS_MOTION cannons_core_sonic_chain_enemy_attachment_geometry_motion_01;
extern NJS_MKEY_A cannons_core_sonic_chain_enemy_attachment_geometry_angle_keys_04[4];
extern NJS_MKEY_A cannons_core_sonic_chain_enemy_attachment_geometry_angle_keys_05[5];
extern NJS_MDATA2 cannons_core_sonic_chain_enemy_attachment_geometry_02_motion_tracks[31];
extern NJS_MOTION cannons_core_sonic_chain_enemy_attachment_geometry_motion_02;
extern NJS_MKEY_A cannons_core_sonic_chain_enemy_attachment_geometry_angle_keys_06[11];
extern NJS_MKEY_A cannons_core_sonic_chain_enemy_attachment_geometry_angle_keys_07[11];
extern NJS_MKEY_A cannons_core_sonic_chain_enemy_attachment_geometry_angle_keys_08[11];
extern NJS_MDATA2 cannons_core_sonic_chain_enemy_attachment_geometry_03_motion_tracks[31];
extern NJS_MOTION cannons_core_sonic_chain_enemy_attachment_geometry_motion_03;
extern Sint16 cannons_core_sonic_chain_enemy_attachment_geometry_model_02_polygons[51];
extern struct ChainEnemyAttachmentGeometryMesh2NormalVertices8 cannons_core_sonic_chain_enemy_attachment_geometry_model_02_vertices;
extern NJS_CNK_MODEL cannons_core_sonic_chain_enemy_attachment_geometry_model_02;
extern NJS_MDATA2 cannons_core_sonic_chain_enemy_attachment_geometry_motion_tracks[1];

struct ChainEnemyAttachmentGeometryNode1NormalVertices36 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalVertex vertices[36];
    } block_0;
    Uint32 end;
} cannons_core_sonic_chain_enemy_attachment_geometry_01_model_vertices = {
ASSET_cannons_core_sonic_chain_enemy_attachment_geometry_01_model_vertices
};
size_assert(struct ChainEnemyAttachmentGeometryNode1NormalVertices36, 0x36C);

NJS_CNK_MODEL cannons_core_sonic_chain_enemy_attachment_geometry_01_model = {
#include "assets/stg34D/cannons_core_sonic_chain_enemy_attachment_geometry_01_model.inc"
    cannons_core_sonic_chain_enemy_attachment_geometry_01_model_fields_0((Sint32 *)&cannons_core_sonic_chain_enemy_attachment_geometry_01_model_vertices, cannons_core_sonic_chain_enemy_attachment_geometry_01_model_polygons)
};

NJS_CNK_OBJECT cannons_core_sonic_chain_enemy_attachment_geometry_object_01 = {
#include "assets/stg34D/cannons/core_sonic_chain_enemy_attachment_geometry_object_01.inc"
    core_sonic_chain_enemy_attachment_geometry_object_01_fields_0(&cannons_core_sonic_chain_enemy_attachment_geometry_01_model, &chain_enemy_chunk_object_22)
};

Sint16 cannons_core_sonic_chain_enemy_attachment_geometry_02_model_polygons[113] = {
ASSET_cannons_core_sonic_chain_enemy_attachment_geometry_02_model_polygons
};

struct ChainEnemyAttachmentGeometryNode2NormalVertices11 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalVertex vertices[11];
    } block_0;
    Uint32 end;
} cannons_core_sonic_chain_enemy_attachment_geometry_02_model_vertices = {
ASSET_cannons_core_sonic_chain_enemy_attachment_geometry_02_model_vertices
};
size_assert(struct ChainEnemyAttachmentGeometryNode2NormalVertices11, 0x114);

NJS_CNK_MODEL cannons_core_sonic_chain_enemy_attachment_geometry_02_model = {
#include "assets/stg34D/cannons_core_sonic_chain_enemy_attachment_geometry_02_model.inc"
    cannons_core_sonic_chain_enemy_attachment_geometry_02_model_fields_0((Sint32 *)&cannons_core_sonic_chain_enemy_attachment_geometry_02_model_vertices, cannons_core_sonic_chain_enemy_attachment_geometry_02_model_polygons)
};

NJS_CNK_OBJECT cannons_core_sonic_chain_enemy_attachment_geometry_object_02 = {
#include "assets/stg34D/cannons/core_sonic_chain_enemy_attachment_geometry_object_02.inc"
    core_sonic_chain_enemy_attachment_geometry_object_02_fields_0(&cannons_core_sonic_chain_enemy_attachment_geometry_02_model, &cannons_core_sonic_chain_enemy_attachment_geometry_object_01)
};

NJS_CNK_OBJECT cannons_core_sonic_chain_enemy_attachment_geometry_object_03 = {
#include "assets/stg34D/cannons/core_sonic_chain_enemy_attachment_geometry_object_03.inc"
    core_sonic_chain_enemy_attachment_geometry_object_03_fields_0(&cannons_core_sonic_chain_enemy_attachment_geometry_object_02)
};

struct ChainEnemyAttachmentGeometryNode4FlaggedNormalVertices25 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalNinjaVertex vertices[1];
    } block_0;
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalNinjaVertex vertices[24];
    } block_1;
    Uint32 end;
} cannons_core_sonic_chain_enemy_attachment_geometry_04_model_vertices = {
ASSET_cannons_core_sonic_chain_enemy_attachment_geometry_04_model_vertices
};
size_assert(struct ChainEnemyAttachmentGeometryNode4FlaggedNormalVertices25, 0x2D0);

NJS_CNK_MODEL cannons_core_sonic_chain_enemy_attachment_geometry_04_model = {
#include "assets/stg34D/cannons_core_sonic_chain_enemy_attachment_geometry_04_model.inc"
    cannons_core_sonic_chain_enemy_attachment_geometry_04_model_fields_0((Sint32 *)&cannons_core_sonic_chain_enemy_attachment_geometry_04_model_vertices, NULL)
};

NJS_CNK_OBJECT cannons_core_sonic_chain_enemy_attachment_geometry_object_04 = {
#include "assets/stg34D/cannons/core_sonic_chain_enemy_attachment_geometry_object_04.inc"
    core_sonic_chain_enemy_attachment_geometry_object_04_fields_0(&cannons_core_sonic_chain_enemy_attachment_geometry_04_model, &cannons_core_sonic_chain_enemy_attachment_geometry_object_03)
};

struct ChainEnemyAttachmentGeometryNode5FlaggedNormalVertices36 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalNinjaVertex vertices[24];
    } block_0;
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalNinjaVertex vertices[12];
    } block_1;
    Uint32 end;
} cannons_core_sonic_chain_enemy_attachment_geometry_05_model_vertices = {
ASSET_cannons_core_sonic_chain_enemy_attachment_geometry_05_model_vertices
};
size_assert(struct ChainEnemyAttachmentGeometryNode5FlaggedNormalVertices36, 0x404);

NJS_CNK_MODEL cannons_core_sonic_chain_enemy_attachment_geometry_05_model = {
#include "assets/stg34D/cannons_core_sonic_chain_enemy_attachment_geometry_05_model.inc"
    cannons_core_sonic_chain_enemy_attachment_geometry_05_model_fields_0((Sint32 *)&cannons_core_sonic_chain_enemy_attachment_geometry_05_model_vertices, NULL)
};

NJS_CNK_OBJECT cannons_core_sonic_chain_enemy_attachment_geometry_object_05 = {
#include "assets/stg34D/cannons/core_sonic_chain_enemy_attachment_geometry_object_05.inc"
    core_sonic_chain_enemy_attachment_geometry_object_05_fields_0(&cannons_core_sonic_chain_enemy_attachment_geometry_05_model, &cannons_core_sonic_chain_enemy_attachment_geometry_object_04)
};

struct ChainEnemyAttachmentGeometryNode6FlaggedNormalVertices31 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalNinjaVertex vertices[21];
    } block_0;
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalNinjaVertex vertices[10];
    } block_1;
    Uint32 end;
} cannons_core_sonic_chain_enemy_attachment_geometry_06_model_vertices = {
ASSET_cannons_core_sonic_chain_enemy_attachment_geometry_06_model_vertices
};
size_assert(struct ChainEnemyAttachmentGeometryNode6FlaggedNormalVertices31, 0x378);

NJS_CNK_MODEL cannons_core_sonic_chain_enemy_attachment_geometry_06_model = {
#include "assets/stg34D/cannons_core_sonic_chain_enemy_attachment_geometry_06_model.inc"
    cannons_core_sonic_chain_enemy_attachment_geometry_06_model_fields_0((Sint32 *)&cannons_core_sonic_chain_enemy_attachment_geometry_06_model_vertices, NULL)
};

NJS_CNK_OBJECT cannons_core_sonic_chain_enemy_attachment_geometry_object_06 = {
#include "assets/stg34D/cannons/core_sonic_chain_enemy_attachment_geometry_object_06.inc"
    core_sonic_chain_enemy_attachment_geometry_object_06_fields_0(&cannons_core_sonic_chain_enemy_attachment_geometry_06_model, &cannons_core_sonic_chain_enemy_attachment_geometry_object_05)
};

NJS_CNK_OBJECT cannons_core_sonic_chain_enemy_attachment_geometry_object_07 = {
#include "assets/stg34D/cannons/core_sonic_chain_enemy_attachment_geometry_object_07.inc"
    core_sonic_chain_enemy_attachment_geometry_object_07_fields_0(&cannons_core_sonic_chain_enemy_attachment_geometry_object_06, &chain_enemy_chunk_object_21)
};

struct ChainEnemyAttachmentGeometryNode8MixedNormalVertices16 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalVertex vertices[6];
    } block_0;
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalNinjaVertex vertices[10];
    } block_1;
    Uint32 end;
} cannons_core_sonic_chain_enemy_attachment_geometry_08_model_vertices = {
ASSET_cannons_core_sonic_chain_enemy_attachment_geometry_08_model_vertices
};
size_assert(struct ChainEnemyAttachmentGeometryNode8MixedNormalVertices16, 0x1BC);

NJS_CNK_MODEL cannons_core_sonic_chain_enemy_attachment_geometry_08_model = {
#include "assets/stg34D/cannons_core_sonic_chain_enemy_attachment_geometry_08_model.inc"
    cannons_core_sonic_chain_enemy_attachment_geometry_08_model_fields_0((Sint32 *)&cannons_core_sonic_chain_enemy_attachment_geometry_08_model_vertices, NULL)
};

NJS_CNK_OBJECT cannons_core_sonic_chain_enemy_attachment_geometry_object_08 = {
#include "assets/stg34D/cannons/core_sonic_chain_enemy_attachment_geometry_object_08.inc"
    core_sonic_chain_enemy_attachment_geometry_object_08_fields_0(&cannons_core_sonic_chain_enemy_attachment_geometry_08_model, &cannons_core_sonic_chain_enemy_attachment_geometry_object_07)
};

Sint16 chain_enemy_signed_halfword_11[1657] = {
ASSET_chain_enemy_signed_halfword_11
};

struct ChainEnemyAttachmentGeometryMesh1FlaggedNormalVertices12 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalNinjaVertex vertices[12];
    } block_0;
    Uint32 end;
} cannons_core_sonic_chain_enemy_attachment_geometry_model_01_vertices = {
ASSET_cannons_core_sonic_chain_enemy_attachment_geometry_model_01_vertices
};
size_assert(struct ChainEnemyAttachmentGeometryMesh1FlaggedNormalVertices12, 0x15C);

NJS_CNK_MODEL cannons_core_sonic_chain_enemy_attachment_geometry_model_01 = {
#include "assets/stg34D/cannons_core_sonic_chain_enemy_attachment_geometry_model_01.inc"
    cannons_core_sonic_chain_enemy_attachment_geometry_model_01_fields_0((Sint32 *)&cannons_core_sonic_chain_enemy_attachment_geometry_model_01_vertices, chain_enemy_signed_halfword_11)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_23 = {
#include "assets/stg34D/chain_enemy_chunk_object_23.inc"
    chain_enemy_chunk_object_23_fields_0(&cannons_core_sonic_chain_enemy_attachment_geometry_model_01, &cannons_core_sonic_chain_enemy_attachment_geometry_object_08, NULL)
};

NJS_MKEY_A cannons_core_sonic_chain_enemy_attachment_geometry_angle_keys_01[4] = {
ASSET_cannons_core_sonic_chain_enemy_attachment_geometry_angle_keys_01
};

NJS_MKEY_A cannons_core_sonic_chain_enemy_attachment_geometry_angle_keys_02[4] = {
ASSET_cannons_core_sonic_chain_enemy_attachment_geometry_angle_keys_02
};

NJS_MKEY_A cannons_core_sonic_chain_enemy_attachment_geometry_angle_keys_03[4] = {
ASSET_cannons_core_sonic_chain_enemy_attachment_geometry_angle_keys_03
};

NJS_MDATA2 cannons_core_sonic_chain_enemy_attachment_geometry_01_motion_tracks[31] = {
#include "assets/stg34D/cannons/core_sonic_chain_enemy_attachment_geometry_01_motion_tracks.inc"
    core_sonic_chain_enemy_attachment_geometry_01_motion_tracks_fields_0(cannons_core_sonic_chain_enemy_attachment_geometry_angle_keys_01, cannons_core_sonic_chain_enemy_attachment_geometry_angle_keys_02, cannons_core_sonic_chain_enemy_attachment_geometry_angle_keys_03),
};

NJS_MOTION cannons_core_sonic_chain_enemy_attachment_geometry_motion_01 = {
#include "assets/stg34D/cannons/core_sonic_chain_enemy_attachment_geometry_motion_01.inc"
    core_sonic_chain_enemy_attachment_geometry_motion_01_fields_0(cannons_core_sonic_chain_enemy_attachment_geometry_01_motion_tracks)
};

NJS_MKEY_A cannons_core_sonic_chain_enemy_attachment_geometry_angle_keys_04[4] = {
ASSET_cannons_core_sonic_chain_enemy_attachment_geometry_angle_keys_04
};

NJS_MKEY_A cannons_core_sonic_chain_enemy_attachment_geometry_angle_keys_05[5] = {
ASSET_cannons_core_sonic_chain_enemy_attachment_geometry_angle_keys_05
};

NJS_MDATA2 cannons_core_sonic_chain_enemy_attachment_geometry_02_motion_tracks[31] = {
#include "assets/stg34D/cannons/core_sonic_chain_enemy_attachment_geometry_02_motion_tracks.inc"
    core_sonic_chain_enemy_attachment_geometry_02_motion_tracks_fields_0(cannons_core_sonic_chain_enemy_attachment_geometry_angle_keys_04, cannons_core_sonic_chain_enemy_attachment_geometry_angle_keys_05),
};

NJS_MOTION cannons_core_sonic_chain_enemy_attachment_geometry_motion_02 = {
#include "assets/stg34D/cannons/core_sonic_chain_enemy_attachment_geometry_motion_02.inc"
    core_sonic_chain_enemy_attachment_geometry_motion_02_fields_0(cannons_core_sonic_chain_enemy_attachment_geometry_02_motion_tracks)
};

NJS_MKEY_A cannons_core_sonic_chain_enemy_attachment_geometry_angle_keys_06[11] = {
ASSET_cannons_core_sonic_chain_enemy_attachment_geometry_angle_keys_06
};

NJS_MKEY_A cannons_core_sonic_chain_enemy_attachment_geometry_angle_keys_07[11] = {
ASSET_cannons_core_sonic_chain_enemy_attachment_geometry_angle_keys_07
};

NJS_MKEY_A cannons_core_sonic_chain_enemy_attachment_geometry_angle_keys_08[11] = {
ASSET_cannons_core_sonic_chain_enemy_attachment_geometry_angle_keys_08
};

NJS_MDATA2 cannons_core_sonic_chain_enemy_attachment_geometry_03_motion_tracks[31] = {
#include "assets/stg34D/cannons/core_sonic_chain_enemy_attachment_geometry_03_motion_tracks.inc"
    core_sonic_chain_enemy_attachment_geometry_03_motion_tracks_fields_0(cannons_core_sonic_chain_enemy_attachment_geometry_angle_keys_06, cannons_core_sonic_chain_enemy_attachment_geometry_angle_keys_07, cannons_core_sonic_chain_enemy_attachment_geometry_angle_keys_08),
};

NJS_MOTION cannons_core_sonic_chain_enemy_attachment_geometry_motion_03 = {
#include "assets/stg34D/cannons/core_sonic_chain_enemy_attachment_geometry_motion_03.inc"
    core_sonic_chain_enemy_attachment_geometry_motion_03_fields_0(cannons_core_sonic_chain_enemy_attachment_geometry_03_motion_tracks)
};

Sint16 cannons_core_sonic_chain_enemy_attachment_geometry_model_02_polygons[51] = {
ASSET_cannons_core_sonic_chain_enemy_attachment_geometry_model_02_polygons
};

struct ChainEnemyAttachmentGeometryMesh2NormalVertices8 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalVertex vertices[8];
    } block_0;
    Uint32 end;
} cannons_core_sonic_chain_enemy_attachment_geometry_model_02_vertices = {
ASSET_cannons_core_sonic_chain_enemy_attachment_geometry_model_02_vertices
};
size_assert(struct ChainEnemyAttachmentGeometryMesh2NormalVertices8, 0xCC);

NJS_CNK_MODEL cannons_core_sonic_chain_enemy_attachment_geometry_model_02 = {
#include "assets/stg34D/cannons_core_sonic_chain_enemy_attachment_geometry_model_02.inc"
    cannons_core_sonic_chain_enemy_attachment_geometry_model_02_fields_0((Sint32 *)&cannons_core_sonic_chain_enemy_attachment_geometry_model_02_vertices, cannons_core_sonic_chain_enemy_attachment_geometry_model_02_polygons)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_24 = {
#include "assets/stg34D/chain_enemy_chunk_object_24.inc"
    chain_enemy_chunk_object_24_fields_0(&cannons_core_sonic_chain_enemy_attachment_geometry_model_02, NULL, NULL)
};

NJS_MDATA2 cannons_core_sonic_chain_enemy_attachment_geometry_motion_tracks[1] = {
    { { NULL, NULL }, { 0, 0 } }
};

NJS_MOTION chain_enemy_motion_11 = {
#include "assets/stg34D/chain_enemy_motion_11.inc"
    chain_enemy_motion_11_fields_0(cannons_core_sonic_chain_enemy_attachment_geometry_motion_tracks)
};

#include "assets/stg24D/chain_enemy_vector_mo.inc"
#include "assets/stg34D/chain_enemy_vector_mo.inc"

#include <samt/core.h>
#include <sa2b_types.h>
#include <samt/ninja/njdraw.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njbasic.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli/ccl_info.h>
#include <samt/sonic/uvcng.h>
#include <samt/sonic/land.h>

#ifndef __cdecl
#define __cdecl
#endif
#include <samt/sonic/set.h>
#include <samt/sonic/texture.h>
#include <samt/sonic/light.h>
#include <samt/sonic/path.h>
#include <OBJECT/debris_piece_canonical_types.h>
#include <OBJECT/particle_gc_phase_local.h>
#include <stddef.h>

extern NJS_VECTOR shared_chain_enemy_vector_motion_tertiary_vectors_1[8];
extern NJS_VECTOR shared_chain_enemy_vector_motion_tertiary_vectors_2[8];
extern NJS_VECTOR shared_chain_enemy_vector_motion_tertiary_vectors_3[8];
extern NJS_VECTOR shared_chain_enemy_vector_motion_tertiary_vectors_4[8];
extern NJS_MKEY_P shared_chain_enemy_vector_motion_tertiary_point_keys_copy[10];
extern NJS_MDATA2 shared_chain_enemy_vector_motion_tertiary_motion_tracks_copy[1];
extern NJS_MOTION chain_enemy_motion_12;

NJS_VECTOR shared_chain_enemy_vector_motion_tertiary_vectors_1[8] = {
ASSET_shared_chain_enemy_vector_motion_tertiary_vectors_1
};

NJS_VECTOR shared_chain_enemy_vector_motion_tertiary_vectors_2[8] = {
ASSET_shared_chain_enemy_vector_motion_tertiary_vectors_2
};

NJS_VECTOR shared_chain_enemy_vector_motion_tertiary_vectors_3[8] = {
ASSET_shared_chain_enemy_vector_motion_tertiary_vectors_3
};

NJS_VECTOR shared_chain_enemy_vector_motion_tertiary_vectors_4[8] = {
ASSET_shared_chain_enemy_vector_motion_tertiary_vectors_4
};

NJS_MKEY_P shared_chain_enemy_vector_motion_tertiary_point_keys_copy[10] = {
#include "assets/stg34D/shared_chain_enemy_vector_motion_tertiary_point_keys_copy.inc"
    { shared_chain_enemy_vector_motion_tertiary_point_keys_copy_fields_0(shared_chain_enemy_vector_motion_tertiary_vectors_1) },
    { shared_chain_enemy_vector_motion_tertiary_point_keys_copy_fields_1(shared_chain_enemy_vector_motion_tertiary_vectors_3) },
    { shared_chain_enemy_vector_motion_tertiary_point_keys_copy_fields_2(shared_chain_enemy_vector_motion_tertiary_vectors_1) },
    { shared_chain_enemy_vector_motion_tertiary_point_keys_copy_fields_3(shared_chain_enemy_vector_motion_tertiary_vectors_2) },
    { shared_chain_enemy_vector_motion_tertiary_point_keys_copy_fields_4(shared_chain_enemy_vector_motion_tertiary_vectors_1) },
    { shared_chain_enemy_vector_motion_tertiary_point_keys_copy_fields_5(shared_chain_enemy_vector_motion_tertiary_vectors_2) },
    { shared_chain_enemy_vector_motion_tertiary_point_keys_copy_fields_6(shared_chain_enemy_vector_motion_tertiary_vectors_1) },
    { shared_chain_enemy_vector_motion_tertiary_point_keys_copy_fields_7(shared_chain_enemy_vector_motion_tertiary_vectors_2) },
    { shared_chain_enemy_vector_motion_tertiary_point_keys_copy_fields_8(shared_chain_enemy_vector_motion_tertiary_vectors_3) },
    { shared_chain_enemy_vector_motion_tertiary_point_keys_copy_fields_9(shared_chain_enemy_vector_motion_tertiary_vectors_4) },
};

NJS_MDATA2 shared_chain_enemy_vector_motion_tertiary_motion_tracks_copy[1] = {
#include "assets/stg34D/shared_chain/enemy_vector_motion_tertiary_motion_tracks_copy.inc"
    { enemy_vector_motion_tertiary_motion_tracks_copy_fields_0(shared_chain_enemy_vector_motion_tertiary_point_keys_copy) },
};

NJS_MOTION chain_enemy_motion_12 = {
#include "assets/stg34D/chain_enemy_motion_12.inc"
    chain_enemy_motion_12_fields_0(shared_chain_enemy_vector_motion_tertiary_motion_tracks_copy)
};

#include "OBJECT/chunk_geometry.h"

#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)

Sint16 cannons_core_sonic_chain_enemy_vector_motion_tertiary_polygons[51] = {
ASSET_cannons_core_sonic_chain_enemy_vector_motion_tertiary_polygons
};

struct CannonsCoreRougeChainEnemyVectorMotionTertiaryNormalVertices8 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalVertex vertices[8];
    } block_0;
    Uint32 end;
} cannons_core_sonic_chain_enemy_vector_motion_tertiary_vertices = {
ASSET_cannons_core_sonic_chain_enemy_vector_motion_tertiary_vertices
};

NJS_CNK_MODEL cannons_core_sonic_chain_enemy_vector_motion_tertiary_model = {
#include "assets/stg34D/cannons_core_sonic_chain_enemy_vector_motion_tertiary_model.inc"
    cannons_core_sonic_chain_enemy_vector_motion_tertiary_model_fields_0((Sint32 *)&cannons_core_sonic_chain_enemy_vector_motion_tertiary_vertices, cannons_core_sonic_chain_enemy_vector_motion_tertiary_polygons)
};

#include "assets/stg34D/chain_enemy_object_se.inc"

#include "src/OBJECT/shared/assets/interaction_gc_object.inc"

NJS_MDATA2 cannons_core_sonic_chain_enemy_object_secondary_motion_tracks_01[1] = { { { NULL, NULL }, { 0u, 0u } } };

NJS_MOTION chain_enemy_motion_13 = {
#include "assets/stg34D/chain_enemy_motion_13.inc"
    chain_enemy_motion_13_fields_0(cannons_core_sonic_chain_enemy_object_secondary_motion_tracks_01)
};

NJS_VECTOR cannons_core_sonic_chain_enemy_object_secondary_vectors_01[8] = {
ASSET_cannons_core_sonic_chain_enemy_object_secondary_vectors_01
};

NJS_VECTOR cannons_core_sonic_chain_enemy_object_secondary_vectors_02[8] = {
ASSET_cannons_core_sonic_chain_enemy_object_secondary_vectors_02
};

NJS_VECTOR cannons_core_sonic_chain_enemy_object_secondary_vectors_03[8] = {
ASSET_cannons_core_sonic_chain_enemy_object_secondary_vectors_03
};

NJS_VECTOR cannons_core_sonic_chain_enemy_object_secondary_vectors_04[8] = {
ASSET_cannons_core_sonic_chain_enemy_object_secondary_vectors_04
};

NJS_MKEY_P cannons_core_sonic_chain_enemy_object_secondary_shape_keys[10] = {
#include "assets/stg34D/cannons_core_sonic_chain_enemy_object_secondary_shape_keys.inc"
    { cannons_core_sonic_chain_enemy_object_secondary_shape_keys_fields_0(cannons_core_sonic_chain_enemy_object_secondary_vectors_01) },
    { cannons_core_sonic_chain_enemy_object_secondary_shape_keys_fields_1(cannons_core_sonic_chain_enemy_object_secondary_vectors_03) },
    { cannons_core_sonic_chain_enemy_object_secondary_shape_keys_fields_2(cannons_core_sonic_chain_enemy_object_secondary_vectors_01) },
    { cannons_core_sonic_chain_enemy_object_secondary_shape_keys_fields_3(cannons_core_sonic_chain_enemy_object_secondary_vectors_02) },
    { cannons_core_sonic_chain_enemy_object_secondary_shape_keys_fields_4(cannons_core_sonic_chain_enemy_object_secondary_vectors_01) },
    { cannons_core_sonic_chain_enemy_object_secondary_shape_keys_fields_5(cannons_core_sonic_chain_enemy_object_secondary_vectors_02) },
    { cannons_core_sonic_chain_enemy_object_secondary_shape_keys_fields_6(cannons_core_sonic_chain_enemy_object_secondary_vectors_01) },
    { cannons_core_sonic_chain_enemy_object_secondary_shape_keys_fields_7(cannons_core_sonic_chain_enemy_object_secondary_vectors_02) },
    { cannons_core_sonic_chain_enemy_object_secondary_shape_keys_fields_8(cannons_core_sonic_chain_enemy_object_secondary_vectors_03) },
    { cannons_core_sonic_chain_enemy_object_secondary_shape_keys_fields_9(cannons_core_sonic_chain_enemy_object_secondary_vectors_04) },
};

NJS_MDATA2 cannons_core_sonic_chain_enemy_object_secondary_motion_tracks_02[1] = {
#include "assets/stg34D/cannons/core_sonic_chain_enemy_object_secondary_motion_tracks_02.inc"
    { core_sonic_chain_enemy_object_secondary_motion_tracks_02_fields_0(cannons_core_sonic_chain_enemy_object_secondary_shape_keys) },
};

NJS_MOTION chain_enemy_motion_14 = {
#include "assets/stg34D/chain_enemy_motion_14.inc"
    chain_enemy_motion_14_fields_0(cannons_core_sonic_chain_enemy_object_secondary_motion_tracks_02)
};

#include "assets/stg34D/vertex_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[11];
    Uint32 end;
} CnkNormalStream11;
size_assert(CnkNormalStream11,276);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[36];
    Uint32 end;
} CnkNormalStream36;
size_assert(CnkNormalStream36,876);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[43];
    Uint32 end;
} CnkNormalStream43;
size_assert(CnkNormalStream43,1044);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[55];
    Uint32 end;
} CnkNormalStream55;
size_assert(CnkNormalStream55,1332);
extern Sint16 cannons_core_sonic_vertex_models_polygons_01[439];
extern CnkNormalStream43 cannons_core_sonic_vertex_models_vertices_01;
extern NJS_CNK_MODEL cannons_core_sonic_vertex_models_01_model;
extern NJS_CNK_OBJECT cannons_core_sonic_vertex_models_object_01;
extern Sint16 cannons_core_sonic_vertex_models_polygons_02[493];
extern CnkNormalStream55 cannons_core_sonic_vertex_models_vertices_02;
extern NJS_CNK_MODEL cannons_core_sonic_vertex_models_02_model;
extern NJS_CNK_OBJECT cannons_core_sonic_vertex_models_object_02;
extern Sint16 cannons_core_sonic_vertex_models_polygons_03[307];
extern CnkNormalStream36 cannons_core_sonic_vertex_models_vertices_03;
extern NJS_CNK_MODEL cannons_core_sonic_vertex_models_03_model;
extern NJS_CNK_OBJECT cannons_core_sonic_vertex_models_object_03;
extern Sint16 cannons_core_sonic_vertex_models_polygons_04[113];
extern CnkNormalStream11 cannons_core_sonic_vertex_models_vertices_04;
extern NJS_CNK_MODEL cannons_core_sonic_vertex_models_04_model;
extern NJS_CNK_OBJECT cannons_core_sonic_vertex_models_object_04;

Sint16 cannons_core_sonic_vertex_models_polygons_01[439] = {
ASSET_cannons_core_sonic_vertex_models_polygons_01
};

CnkNormalStream43 cannons_core_sonic_vertex_models_vertices_01 = {
ASSET_cannons_core_sonic_vertex_models_vertices_01
};

NJS_CNK_MODEL cannons_core_sonic_vertex_models_01_model = {
#include "assets/stg34D/cannons_core_sonic_vertex_models_01_model.inc"
    cannons_core_sonic_vertex_models_01_model_fields_0((Sint32*)&cannons_core_sonic_vertex_models_vertices_01, cannons_core_sonic_vertex_models_polygons_01)
};

NJS_CNK_OBJECT cannons_core_sonic_vertex_models_object_01 = {
#include "assets/stg34D/cannons_core_sonic_vertex_models_object_01.inc"
    cannons_core_sonic_vertex_models_object_01_fields_0(&cannons_core_sonic_vertex_models_01_model, NULL, NULL)
};

Sint16 cannons_core_sonic_vertex_models_polygons_02[493] = {
ASSET_cannons_core_sonic_vertex_models_polygons_02
};

CnkNormalStream55 cannons_core_sonic_vertex_models_vertices_02 = {
ASSET_cannons_core_sonic_vertex_models_vertices_02
};

NJS_CNK_MODEL cannons_core_sonic_vertex_models_02_model = {
#include "assets/stg34D/cannons_core_sonic_vertex_models_02_model.inc"
    cannons_core_sonic_vertex_models_02_model_fields_0((Sint32*)&cannons_core_sonic_vertex_models_vertices_02, cannons_core_sonic_vertex_models_polygons_02)
};

NJS_CNK_OBJECT cannons_core_sonic_vertex_models_object_02 = {
#include "assets/stg34D/cannons_core_sonic_vertex_models_object_02.inc"
    cannons_core_sonic_vertex_models_object_02_fields_0(&cannons_core_sonic_vertex_models_02_model, &cannons_core_sonic_vertex_models_object_01, NULL)
};

Sint16 cannons_core_sonic_vertex_models_polygons_03[307] = {
ASSET_cannons_core_sonic_vertex_models_polygons_03
};

CnkNormalStream36 cannons_core_sonic_vertex_models_vertices_03 = {
ASSET_cannons_core_sonic_vertex_models_vertices_03
};

NJS_CNK_MODEL cannons_core_sonic_vertex_models_03_model = {
#include "assets/stg34D/cannons_core_sonic_vertex_models_03_model.inc"
    cannons_core_sonic_vertex_models_03_model_fields_0((Sint32*)&cannons_core_sonic_vertex_models_vertices_03, cannons_core_sonic_vertex_models_polygons_03)
};

NJS_CNK_OBJECT cannons_core_sonic_vertex_models_object_03 = {
#include "assets/stg34D/cannons_core_sonic_vertex_models_object_03.inc"
    cannons_core_sonic_vertex_models_object_03_fields_0(&cannons_core_sonic_vertex_models_03_model, NULL, &cannons_core_sonic_vertex_models_object_02)
};

Sint16 cannons_core_sonic_vertex_models_polygons_04[113] = {
ASSET_cannons_core_sonic_vertex_models_polygons_04
};

CnkNormalStream11 cannons_core_sonic_vertex_models_vertices_04 = {
ASSET_cannons_core_sonic_vertex_models_vertices_04
};

NJS_CNK_MODEL cannons_core_sonic_vertex_models_04_model = {
#include "assets/stg34D/cannons_core_sonic_vertex_models_04_model.inc"
    cannons_core_sonic_vertex_models_04_model_fields_0((Sint32*)&cannons_core_sonic_vertex_models_vertices_04, cannons_core_sonic_vertex_models_polygons_04)
};

NJS_CNK_OBJECT cannons_core_sonic_vertex_models_object_04 = {
#include "assets/stg34D/cannons_core_sonic_vertex_models_object_04.inc"
    cannons_core_sonic_vertex_models_object_04_fields_0(&cannons_core_sonic_vertex_models_04_model, &cannons_core_sonic_vertex_models_object_03, NULL)
};

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[68];
    Uint32 end;
} CnkNormalStream68;
size_assert(CnkNormalStream68, 1644);

Sint16 chain_enemy_signed_halfword_12[532] = {
ASSET_chain_enemy_signed_halfword_12
};

CnkNormalStream68 cannons_core_sonic_vertex_models_vertices_05 = {
ASSET_cannons_core_sonic_vertex_models_vertices_05
};

NJS_CNK_MODEL cannons_core_sonic_vertex_models_model_05 = {
#include "assets/stg34D/cannons_core_sonic_vertex_models_model_05.inc"
    cannons_core_sonic_vertex_models_model_05_fields_0((Sint32*)&cannons_core_sonic_vertex_models_vertices_05, chain_enemy_signed_halfword_12)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_26 = {
#include "assets/stg34D/chain_enemy_chunk_object_26.inc"
    chain_enemy_chunk_object_26_fields_0(&cannons_core_sonic_vertex_models_model_05, &cannons_core_sonic_vertex_models_object_04, NULL)
};

/* Chain Enemy shape motion. */
#define F032_SHAPE_MOTION_ONLY
#define crazy_gadget_chain_enemy_vectors_9_storage cannons_core_sonic_chain_enemy_vectors_9_storage
#define crazy_gadget_chain_enemy_vectors_10_storage cannons_core_sonic_chain_enemy_vectors_10_storage
#define crazy_gadget_chain_enemy_vectors_11_storage cannons_core_sonic_chain_enemy_vectors_11_storage
#define crazy_gadget_chain_enemy_vectors_12_storage cannons_core_sonic_chain_enemy_vectors_12_storage
#define crazy_gadget_chain_enemy_vectors_13_storage cannons_core_sonic_chain_enemy_vectors_13_storage
#define crazy_gadget_chain_enemy_vectors_14_storage cannons_core_sonic_chain_enemy_vectors_14_storage
#define crazy_gadget_chain_enemy_point_keys_3 cannons_core_sonic_chain_enemy_point_keys_3
#define crazy_gadget_chain_enemy_motion_tracks_4_storage cannons_core_sonic_chain_enemy_motion_tracks_4_storage
#define chain_enemy_motion_05 chain_enemy_motion_15

#include "src/STAGE/shared/assets/enemy/chain/chain_enemy_shape_motion_assets.inc"

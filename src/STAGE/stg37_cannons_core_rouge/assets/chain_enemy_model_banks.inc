#include "OBJECT/chain_enemy_geometry.h"

#include "assets/stg37D/chain_enemy_polygon_list.inc"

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
extern Sint16 cannons_core_rouge_rouge_chain_enemy_geometry_model_01_polygons[496];

/* Original stg37D .data0xE74C8: polygons */
Sint16 cannons_core_rouge_rouge_chain_enemy_geometry_model_01_polygons[496] = {
ASSET_cannons_core_rouge_rouge_chain_enemy_geometry_model_01_polygons
};

#include "assets/stg37D/rouge_chain_enemy_geo.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

size_assert(NJS_CNK_MODEL, 0x18);
size_assert(NJS_CNK_OBJECT, 0x38);
size_assert(NJS_MKEY_A, 0x10);
size_assert(NJS_MDATA3, 0x18);
size_assert(NJS_MOTION, 0x0C);

/* Chain Enemy meshes and motion tracks for Cannon's Core Rouge. */

#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)
#define CNK_NINJA_WEIGHT(index, weight) (((Uint32)(weight) << 16) | (index))

extern NJS_CNK_OBJECT chain_enemy_chunk_object_18;
extern Sint16 chain_enemy_signed_halfword_10[425];
extern NJS_CNK_OBJECT chain_enemy_chunk_object_19;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_20;
extern NJS_CNK_OBJECT cannons_core_rouge_scene_object_82;
extern Sint16 cannons_core_rouge_rouge_chain_enemy_geometry_model_01_polygons[];
extern struct ChainEnemyGeometryMesh1MixedNormalVertices59 cannons_core_rouge_rouge_chain_enemy_geometry_model_01_vertices;
extern NJS_CNK_MODEL cannons_core_rouge_rouge_chain_enemy_geometry_model_01;
extern Sint16 cannons_core_rouge_rouge_chain_enemy_geometry_01_model_polygons[307];
extern struct ChainEnemyGeometry1MixedNormalVertices38 cannons_core_rouge_rouge_chain_enemy_geometry_01_model_vertices;
extern NJS_CNK_MODEL cannons_core_rouge_rouge_chain_enemy_geometry_01_model;
extern NJS_CNK_OBJECT cannons_core_rouge_rouge_chain_enemy_geometry_object_01;
extern Sint16 cannons_core_rouge_rouge_chain_enemy_geometry_02_model_polygons[113];
extern struct ChainEnemyGeometry2MixedNormalVertices17 cannons_core_rouge_rouge_chain_enemy_geometry_02_model_vertices;
extern NJS_CNK_MODEL cannons_core_rouge_rouge_chain_enemy_geometry_02_model;
extern NJS_CNK_OBJECT cannons_core_rouge_rouge_chain_enemy_geometry_object_02;
extern NJS_CNK_OBJECT cannons_core_rouge_rouge_chain_enemy_geometry_object_03;
extern struct ChainEnemyGeometry4FlaggedNormalVertices28 cannons_core_rouge_rouge_chain_enemy_geometry_04_model_vertices;
extern NJS_CNK_MODEL cannons_core_rouge_rouge_chain_enemy_geometry_04_model;
extern NJS_CNK_OBJECT cannons_core_rouge_rouge_chain_enemy_geometry_object_04;
extern struct ChainEnemyGeometry5FlaggedNormalVertices36 cannons_core_rouge_rouge_chain_enemy_geometry_05_model_vertices;
extern NJS_CNK_MODEL cannons_core_rouge_rouge_chain_enemy_geometry_05_model;
extern NJS_CNK_OBJECT cannons_core_rouge_rouge_chain_enemy_geometry_object_05;
extern struct ChainEnemyGeometry6FlaggedNormalVertices32 cannons_core_rouge_rouge_chain_enemy_geometry_06_model_vertices;
extern NJS_CNK_MODEL cannons_core_rouge_rouge_chain_enemy_geometry_06_model;
extern NJS_CNK_OBJECT cannons_core_rouge_rouge_chain_enemy_geometry_object_06;
extern NJS_CNK_OBJECT cannons_core_rouge_rouge_chain_enemy_geometry_object_07;
extern struct ChainEnemyGeometry8MixedNormalVertices18 cannons_core_rouge_rouge_chain_enemy_geometry_08_model_vertices;
extern NJS_CNK_MODEL cannons_core_rouge_rouge_chain_enemy_geometry_08_model;
extern NJS_CNK_OBJECT cannons_core_rouge_rouge_chain_enemy_geometry_object_08;
extern NJS_CNK_MODEL cannons_core_rouge_rouge_chain_enemy_geometry_model_08;
extern NJS_MKEY_A cannons_core_rouge_rouge_chain_enemy_geometry_angle_keys_01[12];
extern NJS_MKEY_A cannons_core_rouge_rouge_chain_enemy_geometry_angle_keys_02[12];
extern NJS_MKEY_A cannons_core_rouge_rouge_chain_enemy_geometry_angle_keys_03[12];
extern NJS_MKEY_A cannons_core_rouge_rouge_chain_enemy_geometry_angle_keys_04[12];
extern NJS_MKEY_A cannons_core_rouge_rouge_chain_enemy_geometry_angle_keys_05[12];
extern NJS_MKEY_A cannons_core_rouge_rouge_chain_enemy_geometry_angle_keys_06[12];
extern NJS_MDATA3 cannons_core_rouge_rouge_chain_enemy_geometry_motion_tracks[11];
extern NJS_MOTION cannons_core_rouge_rouge_chain_enemy_geometry_motion;
extern NJS_CNK_OBJECT cannons_core_rouge_rouge_chain_enemy_geometry_object_09;
extern Sint16 cannons_core_rouge_rouge_chain_enemy_geometry_10_model_polygons[2];
extern struct ChainEnemyGeometry10MixedNormalVertices20 cannons_core_rouge_rouge_chain_enemy_geometry_10_model_vertices;
extern NJS_CNK_MODEL cannons_core_rouge_rouge_chain_enemy_geometry_10_model;
extern NJS_CNK_OBJECT cannons_core_rouge_rouge_chain_enemy_geometry_object_10;
extern struct ChainEnemyGeometry11FlaggedNormalVertices24 cannons_core_rouge_rouge_chain_enemy_geometry_11_model_vertices;
extern NJS_CNK_MODEL cannons_core_rouge_rouge_chain_enemy_geometry_11_model;
extern NJS_CNK_OBJECT cannons_core_rouge_rouge_chain_enemy_geometry_object_11;
extern struct ChainEnemyGeometry12FlaggedNormalVertices18 cannons_core_rouge_rouge_chain_enemy_geometry_12_model_vertices;
extern NJS_CNK_MODEL cannons_core_rouge_rouge_chain_enemy_geometry_12_model;
extern NJS_CNK_OBJECT cannons_core_rouge_rouge_chain_enemy_geometry_object_12;
extern struct ChainEnemyGeometry13FlaggedNormalVertices18 cannons_core_rouge_rouge_chain_enemy_geometry_13_model_vertices;
extern NJS_CNK_MODEL cannons_core_rouge_rouge_chain_enemy_geometry_13_model;
extern NJS_CNK_OBJECT cannons_core_rouge_rouge_chain_enemy_geometry_object_13;
extern struct ChainEnemyGeometry14FlaggedNormalVertices18 cannons_core_rouge_rouge_chain_enemy_geometry_14_model_vertices;
extern NJS_CNK_MODEL cannons_core_rouge_rouge_chain_enemy_geometry_14_model;
extern NJS_CNK_OBJECT cannons_core_rouge_rouge_chain_enemy_geometry_object_14;
extern struct ChainEnemyGeometry15FlaggedNormalVertices12 cannons_core_rouge_rouge_chain_enemy_geometry_15_model_vertices;
extern NJS_CNK_MODEL cannons_core_rouge_rouge_chain_enemy_geometry_15_model;
extern NJS_CNK_OBJECT cannons_core_rouge_rouge_chain_enemy_geometry_object_15;
extern struct ChainEnemyGeometry16FlaggedNormalVertices32 cannons_core_rouge_rouge_chain_enemy_geometry_16_model_vertices;
extern NJS_CNK_MODEL cannons_core_rouge_rouge_chain_enemy_geometry_16_model;
extern NJS_CNK_OBJECT cannons_core_rouge_rouge_chain_enemy_geometry_object_16;
extern struct ChainEnemyGeometry17FlaggedNormalVertices35 cannons_core_rouge_rouge_chain_enemy_geometry_17_model_vertices;
extern NJS_CNK_MODEL cannons_core_rouge_rouge_chain_enemy_geometry_17_model;
extern NJS_CNK_OBJECT cannons_core_rouge_rouge_chain_enemy_geometry_object_17;

struct ChainEnemyGeometryMesh1MixedNormalVertices59 {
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
} cannons_core_rouge_rouge_chain_enemy_geometry_model_01_vertices = {
ASSET_cannons_core_rouge_rouge_chain_enemy_geometry_model_01_vertices
};

NJS_CNK_MODEL cannons_core_rouge_rouge_chain_enemy_geometry_model_01 = {
#include "assets/stg37D/cannons_core_rouge_rouge_chain_enemy_geometry_model_01.inc"
    cannons_core_rouge_rouge_chain_enemy_geometry_model_01_fields_0((Sint32 *)&cannons_core_rouge_rouge_chain_enemy_geometry_model_01_vertices, cannons_core_rouge_rouge_chain_enemy_geometry_model_01_polygons)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_18 = {
#include "assets/stg37D/chain_enemy_chunk_object_18.inc"
    chain_enemy_chunk_object_18_fields_0(&cannons_core_rouge_rouge_chain_enemy_geometry_model_01, &cannons_core_rouge_scene_object_82, NULL)
};

Sint16 cannons_core_rouge_rouge_chain_enemy_geometry_01_model_polygons[307] = {
ASSET_cannons_core_rouge_rouge_chain_enemy_geometry_01_model_polygons
};

struct ChainEnemyGeometry1MixedNormalVertices38 {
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
} cannons_core_rouge_rouge_chain_enemy_geometry_01_model_vertices = {
ASSET_cannons_core_rouge_rouge_chain_enemy_geometry_01_model_vertices
};

NJS_CNK_MODEL cannons_core_rouge_rouge_chain_enemy_geometry_01_model = {
#include "assets/stg37D/cannons_core_rouge_rouge_chain_enemy_geometry_01_model.inc"
    cannons_core_rouge_rouge_chain_enemy_geometry_01_model_fields_0((Sint32 *)&cannons_core_rouge_rouge_chain_enemy_geometry_01_model_vertices, cannons_core_rouge_rouge_chain_enemy_geometry_01_model_polygons)
};

NJS_CNK_OBJECT cannons_core_rouge_rouge_chain_enemy_geometry_object_01 = {
#include "assets/stg37D/cannons_core_rouge_rouge_chain_enemy_geometry_object_01.inc"
    cannons_core_rouge_rouge_chain_enemy_geometry_object_01_fields_0(&cannons_core_rouge_rouge_chain_enemy_geometry_01_model, NULL, &chain_enemy_chunk_object_18)
};

Sint16 cannons_core_rouge_rouge_chain_enemy_geometry_02_model_polygons[113] = {
ASSET_cannons_core_rouge_rouge_chain_enemy_geometry_02_model_polygons
};

struct ChainEnemyGeometry2MixedNormalVertices17 {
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
} cannons_core_rouge_rouge_chain_enemy_geometry_02_model_vertices = {
ASSET_cannons_core_rouge_rouge_chain_enemy_geometry_02_model_vertices
};

NJS_CNK_MODEL cannons_core_rouge_rouge_chain_enemy_geometry_02_model = {
#include "assets/stg37D/cannons_core_rouge_rouge_chain_enemy_geometry_02_model.inc"
    cannons_core_rouge_rouge_chain_enemy_geometry_02_model_fields_0((Sint32 *)&cannons_core_rouge_rouge_chain_enemy_geometry_02_model_vertices, cannons_core_rouge_rouge_chain_enemy_geometry_02_model_polygons)
};

NJS_CNK_OBJECT cannons_core_rouge_rouge_chain_enemy_geometry_object_02 = {
#include "assets/stg37D/cannons_core_rouge_rouge_chain_enemy_geometry_object_02.inc"
    cannons_core_rouge_rouge_chain_enemy_geometry_object_02_fields_0(&cannons_core_rouge_rouge_chain_enemy_geometry_02_model, &cannons_core_rouge_rouge_chain_enemy_geometry_object_01, NULL)
};

NJS_CNK_OBJECT cannons_core_rouge_rouge_chain_enemy_geometry_object_03 = {
#include "assets/stg37D/cannons_core_rouge_rouge_chain_enemy_geometry_object_03.inc"
    cannons_core_rouge_rouge_chain_enemy_geometry_object_03_fields_0(NULL, &cannons_core_rouge_rouge_chain_enemy_geometry_object_02, NULL)
};

struct ChainEnemyGeometry4FlaggedNormalVertices28 {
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
        CnkNormalNinjaVertex vertices[16];
    } block_1;
    Uint32 end;
} cannons_core_rouge_rouge_chain_enemy_geometry_04_model_vertices = {
ASSET_cannons_core_rouge_rouge_chain_enemy_geometry_04_model_vertices
};

NJS_CNK_MODEL cannons_core_rouge_rouge_chain_enemy_geometry_04_model = {
#include "assets/stg37D/cannons_core_rouge_rouge_chain_enemy_geometry_04_model.inc"
    cannons_core_rouge_rouge_chain_enemy_geometry_04_model_fields_0((Sint32 *)&cannons_core_rouge_rouge_chain_enemy_geometry_04_model_vertices, NULL)
};

NJS_CNK_OBJECT cannons_core_rouge_rouge_chain_enemy_geometry_object_04 = {
#include "assets/stg37D/cannons_core_rouge_rouge_chain_enemy_geometry_object_04.inc"
    cannons_core_rouge_rouge_chain_enemy_geometry_object_04_fields_0(&cannons_core_rouge_rouge_chain_enemy_geometry_04_model, &cannons_core_rouge_rouge_chain_enemy_geometry_object_03, NULL)
};

struct ChainEnemyGeometry5FlaggedNormalVertices36 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalNinjaVertex vertices[16];
    } block_0;
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalNinjaVertex vertices[20];
    } block_1;
    Uint32 end;
} cannons_core_rouge_rouge_chain_enemy_geometry_05_model_vertices = {
ASSET_cannons_core_rouge_rouge_chain_enemy_geometry_05_model_vertices
};

NJS_CNK_MODEL cannons_core_rouge_rouge_chain_enemy_geometry_05_model = {
#include "assets/stg37D/cannons_core_rouge_rouge_chain_enemy_geometry_05_model.inc"
    cannons_core_rouge_rouge_chain_enemy_geometry_05_model_fields_0((Sint32 *)&cannons_core_rouge_rouge_chain_enemy_geometry_05_model_vertices, NULL)
};

NJS_CNK_OBJECT cannons_core_rouge_rouge_chain_enemy_geometry_object_05 = {
#include "assets/stg37D/cannons_core_rouge_rouge_chain_enemy_geometry_object_05.inc"
    cannons_core_rouge_rouge_chain_enemy_geometry_object_05_fields_0(&cannons_core_rouge_rouge_chain_enemy_geometry_05_model, &cannons_core_rouge_rouge_chain_enemy_geometry_object_04, NULL)
};

struct ChainEnemyGeometry6FlaggedNormalVertices32 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalNinjaVertex vertices[20];
    } block_0;
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalNinjaVertex vertices[12];
    } block_1;
    Uint32 end;
} cannons_core_rouge_rouge_chain_enemy_geometry_06_model_vertices = {
ASSET_cannons_core_rouge_rouge_chain_enemy_geometry_06_model_vertices
};

NJS_CNK_MODEL cannons_core_rouge_rouge_chain_enemy_geometry_06_model = {
#include "assets/stg37D/cannons_core_rouge_rouge_chain_enemy_geometry_06_model.inc"
    cannons_core_rouge_rouge_chain_enemy_geometry_06_model_fields_0((Sint32 *)&cannons_core_rouge_rouge_chain_enemy_geometry_06_model_vertices, NULL)
};

NJS_CNK_OBJECT cannons_core_rouge_rouge_chain_enemy_geometry_object_06 = {
#include "assets/stg37D/cannons_core_rouge_rouge_chain_enemy_geometry_object_06.inc"
    cannons_core_rouge_rouge_chain_enemy_geometry_object_06_fields_0(&cannons_core_rouge_rouge_chain_enemy_geometry_06_model, &cannons_core_rouge_rouge_chain_enemy_geometry_object_05, NULL)
};

NJS_CNK_OBJECT cannons_core_rouge_rouge_chain_enemy_geometry_object_07 = {
#include "assets/stg37D/cannons_core_rouge_rouge_chain_enemy_geometry_object_07.inc"
    cannons_core_rouge_rouge_chain_enemy_geometry_object_07_fields_0(NULL, &cannons_core_rouge_rouge_chain_enemy_geometry_object_06, NULL)
};

struct ChainEnemyGeometry8MixedNormalVertices18 {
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
        CnkNormalNinjaVertex vertices[12];
    } block_1;
    Uint32 end;
} cannons_core_rouge_rouge_chain_enemy_geometry_08_model_vertices = {
ASSET_cannons_core_rouge_rouge_chain_enemy_geometry_08_model_vertices
};

NJS_CNK_MODEL cannons_core_rouge_rouge_chain_enemy_geometry_08_model = {
#include "assets/stg37D/cannons_core_rouge_rouge_chain_enemy_geometry_08_model.inc"
    cannons_core_rouge_rouge_chain_enemy_geometry_08_model_fields_0((Sint32 *)&cannons_core_rouge_rouge_chain_enemy_geometry_08_model_vertices, NULL)
};

NJS_CNK_OBJECT cannons_core_rouge_rouge_chain_enemy_geometry_object_08 = {
#include "assets/stg37D/cannons_core_rouge_rouge_chain_enemy_geometry_object_08.inc"
    cannons_core_rouge_rouge_chain_enemy_geometry_object_08_fields_0(&cannons_core_rouge_rouge_chain_enemy_geometry_08_model, &cannons_core_rouge_rouge_chain_enemy_geometry_object_07, NULL)
};

Sint16 chain_enemy_signed_halfword_10[425] = {
ASSET_chain_enemy_signed_halfword_10
};

NJS_CNK_MODEL cannons_core_rouge_rouge_chain_enemy_geometry_model_08 = {
#include "assets/stg37D/cannons_core_rouge_rouge_chain_enemy_geometry_model_08.inc"
    cannons_core_rouge_rouge_chain_enemy_geometry_model_08_fields_0(NULL, chain_enemy_signed_halfword_10)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_19 = {
#include "assets/stg37D/chain_enemy_chunk_object_19.inc"
    chain_enemy_chunk_object_19_fields_0(&cannons_core_rouge_rouge_chain_enemy_geometry_model_08, &cannons_core_rouge_rouge_chain_enemy_geometry_object_08, NULL)
};

NJS_MKEY_A cannons_core_rouge_rouge_chain_enemy_geometry_angle_keys_01[12] = {
ASSET_cannons_core_rouge_rouge_chain_enemy_geometry_angle_keys_01
};

NJS_MKEY_A cannons_core_rouge_rouge_chain_enemy_geometry_angle_keys_02[12] = {
ASSET_cannons_core_rouge_rouge_chain_enemy_geometry_angle_keys_02
};

NJS_MKEY_A cannons_core_rouge_rouge_chain_enemy_geometry_angle_keys_03[12] = {
ASSET_cannons_core_rouge_rouge_chain_enemy_geometry_angle_keys_03
};

NJS_MKEY_A cannons_core_rouge_rouge_chain_enemy_geometry_angle_keys_04[12] = {
ASSET_cannons_core_rouge_rouge_chain_enemy_geometry_angle_keys_04
};

NJS_MKEY_A cannons_core_rouge_rouge_chain_enemy_geometry_angle_keys_05[12] = {
ASSET_cannons_core_rouge_rouge_chain_enemy_geometry_angle_keys_05
};

NJS_MKEY_A cannons_core_rouge_rouge_chain_enemy_geometry_angle_keys_06[12] = {
ASSET_cannons_core_rouge_rouge_chain_enemy_geometry_angle_keys_06
};

NJS_MDATA3 cannons_core_rouge_rouge_chain_enemy_geometry_motion_tracks[11] = {
#include "assets/stg37D/cannons_core_rouge_rouge_chain_enemy_geometry_motion_tracks.inc"
    { cannons_core_rouge_rouge_chain_enemy_geometry_motion_tracks_fields_0(NULL, NULL, NULL) },
    { cannons_core_rouge_rouge_chain_enemy_geometry_motion_tracks_fields_1(NULL, NULL, NULL) },
    { cannons_core_rouge_rouge_chain_enemy_geometry_motion_tracks_fields_2(NULL, NULL, NULL) },
    { cannons_core_rouge_rouge_chain_enemy_geometry_motion_tracks_fields_3(NULL, cannons_core_rouge_rouge_chain_enemy_geometry_angle_keys_01, NULL) },
    { cannons_core_rouge_rouge_chain_enemy_geometry_motion_tracks_fields_4(NULL, cannons_core_rouge_rouge_chain_enemy_geometry_angle_keys_02, NULL) },
    { cannons_core_rouge_rouge_chain_enemy_geometry_motion_tracks_fields_5(NULL, cannons_core_rouge_rouge_chain_enemy_geometry_angle_keys_03, NULL) },
    { cannons_core_rouge_rouge_chain_enemy_geometry_motion_tracks_fields_6(NULL, NULL, NULL) },
    { cannons_core_rouge_rouge_chain_enemy_geometry_motion_tracks_fields_7(NULL, NULL, NULL) },
    { cannons_core_rouge_rouge_chain_enemy_geometry_motion_tracks_fields_8(NULL, cannons_core_rouge_rouge_chain_enemy_geometry_angle_keys_04, NULL) },
    { cannons_core_rouge_rouge_chain_enemy_geometry_motion_tracks_fields_9(NULL, cannons_core_rouge_rouge_chain_enemy_geometry_angle_keys_05, NULL) },
    { cannons_core_rouge_rouge_chain_enemy_geometry_motion_tracks_fields_10(NULL, cannons_core_rouge_rouge_chain_enemy_geometry_angle_keys_06, NULL) },
};

NJS_MOTION cannons_core_rouge_rouge_chain_enemy_geometry_motion = {
#include "assets/stg37D/cannons_core_rouge_rouge_chain_enemy_geometry_motion.inc"
    cannons_core_rouge_rouge_chain_enemy_geometry_motion_fields_0(cannons_core_rouge_rouge_chain_enemy_geometry_motion_tracks)
};

NJS_CNK_OBJECT cannons_core_rouge_rouge_chain_enemy_geometry_object_09 = {
ASSET_cannons_core_rouge_rouge_chain_enemy_geometry_object_09
};

Sint16 cannons_core_rouge_rouge_chain_enemy_geometry_10_model_polygons[2] = {
ASSET_cannons_core_rouge_rouge_chain_enemy_geometry_10_model_polygons
};

struct ChainEnemyGeometry10MixedNormalVertices20 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalVertex vertices[8];
    } block_0;
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalNinjaVertex vertices[12];
    } block_1;
    Uint32 end;
} cannons_core_rouge_rouge_chain_enemy_geometry_10_model_vertices = {
ASSET_cannons_core_rouge_rouge_chain_enemy_geometry_10_model_vertices
};

NJS_CNK_MODEL cannons_core_rouge_rouge_chain_enemy_geometry_10_model = {
#include "assets/stg37D/cannons_core_rouge_rouge_chain_enemy_geometry_10_model.inc"
    cannons_core_rouge_rouge_chain_enemy_geometry_10_model_fields_0((Sint32 *)&cannons_core_rouge_rouge_chain_enemy_geometry_10_model_vertices, cannons_core_rouge_rouge_chain_enemy_geometry_10_model_polygons)
};

NJS_CNK_OBJECT cannons_core_rouge_rouge_chain_enemy_geometry_object_10 = {
#include "assets/stg37D/cannons_core_rouge_rouge_chain_enemy_geometry_object_10.inc"
    cannons_core_rouge_rouge_chain_enemy_geometry_object_10_fields_0(&cannons_core_rouge_rouge_chain_enemy_geometry_10_model, &cannons_core_rouge_rouge_chain_enemy_geometry_object_09, NULL)
};

struct ChainEnemyGeometry11FlaggedNormalVertices24 {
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
} cannons_core_rouge_rouge_chain_enemy_geometry_11_model_vertices = {
ASSET_cannons_core_rouge_rouge_chain_enemy_geometry_11_model_vertices
};

NJS_CNK_MODEL cannons_core_rouge_rouge_chain_enemy_geometry_11_model = {
#include "assets/stg37D/cannons_core_rouge_rouge_chain_enemy_geometry_11_model.inc"
    cannons_core_rouge_rouge_chain_enemy_geometry_11_model_fields_0((Sint32 *)&cannons_core_rouge_rouge_chain_enemy_geometry_11_model_vertices, NULL)
};

NJS_CNK_OBJECT cannons_core_rouge_rouge_chain_enemy_geometry_object_11 = {
#include "assets/stg37D/cannons_core_rouge_rouge_chain_enemy_geometry_object_11.inc"
    cannons_core_rouge_rouge_chain_enemy_geometry_object_11_fields_0(&cannons_core_rouge_rouge_chain_enemy_geometry_11_model, &cannons_core_rouge_rouge_chain_enemy_geometry_object_10, NULL)
};

struct ChainEnemyGeometry12FlaggedNormalVertices18 {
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
} cannons_core_rouge_rouge_chain_enemy_geometry_12_model_vertices = {
ASSET_cannons_core_rouge_rouge_chain_enemy_geometry_12_model_vertices
};

NJS_CNK_MODEL cannons_core_rouge_rouge_chain_enemy_geometry_12_model = {
#include "assets/stg37D/cannons_core_rouge_rouge_chain_enemy_geometry_12_model.inc"
    cannons_core_rouge_rouge_chain_enemy_geometry_12_model_fields_0((Sint32 *)&cannons_core_rouge_rouge_chain_enemy_geometry_12_model_vertices, NULL)
};

NJS_CNK_OBJECT cannons_core_rouge_rouge_chain_enemy_geometry_object_12 = {
#include "assets/stg37D/cannons_core_rouge_rouge_chain_enemy_geometry_object_12.inc"
    cannons_core_rouge_rouge_chain_enemy_geometry_object_12_fields_0(&cannons_core_rouge_rouge_chain_enemy_geometry_12_model, &cannons_core_rouge_rouge_chain_enemy_geometry_object_11, NULL)
};

struct ChainEnemyGeometry13FlaggedNormalVertices18 {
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
} cannons_core_rouge_rouge_chain_enemy_geometry_13_model_vertices = {
ASSET_cannons_core_rouge_rouge_chain_enemy_geometry_13_model_vertices
};

NJS_CNK_MODEL cannons_core_rouge_rouge_chain_enemy_geometry_13_model = {
#include "assets/stg37D/cannons_core_rouge_rouge_chain_enemy_geometry_13_model.inc"
    cannons_core_rouge_rouge_chain_enemy_geometry_13_model_fields_0((Sint32 *)&cannons_core_rouge_rouge_chain_enemy_geometry_13_model_vertices, NULL)
};

NJS_CNK_OBJECT cannons_core_rouge_rouge_chain_enemy_geometry_object_13 = {
#include "assets/stg37D/cannons_core_rouge_rouge_chain_enemy_geometry_object_13.inc"
    cannons_core_rouge_rouge_chain_enemy_geometry_object_13_fields_0(&cannons_core_rouge_rouge_chain_enemy_geometry_13_model, &cannons_core_rouge_rouge_chain_enemy_geometry_object_12, NULL)
};

struct ChainEnemyGeometry14FlaggedNormalVertices18 {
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
} cannons_core_rouge_rouge_chain_enemy_geometry_14_model_vertices = {
ASSET_cannons_core_rouge_rouge_chain_enemy_geometry_14_model_vertices
};

NJS_CNK_MODEL cannons_core_rouge_rouge_chain_enemy_geometry_14_model = {
#include "assets/stg37D/cannons_core_rouge_rouge_chain_enemy_geometry_14_model.inc"
    cannons_core_rouge_rouge_chain_enemy_geometry_14_model_fields_0((Sint32 *)&cannons_core_rouge_rouge_chain_enemy_geometry_14_model_vertices, NULL)
};

NJS_CNK_OBJECT cannons_core_rouge_rouge_chain_enemy_geometry_object_14 = {
#include "assets/stg37D/cannons_core_rouge_rouge_chain_enemy_geometry_object_14.inc"
    cannons_core_rouge_rouge_chain_enemy_geometry_object_14_fields_0(&cannons_core_rouge_rouge_chain_enemy_geometry_14_model, &cannons_core_rouge_rouge_chain_enemy_geometry_object_13, NULL)
};

struct ChainEnemyGeometry15FlaggedNormalVertices12 {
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
} cannons_core_rouge_rouge_chain_enemy_geometry_15_model_vertices = {
ASSET_cannons_core_rouge_rouge_chain_enemy_geometry_15_model_vertices
};

NJS_CNK_MODEL cannons_core_rouge_rouge_chain_enemy_geometry_15_model = {
#include "assets/stg37D/cannons_core_rouge_rouge_chain_enemy_geometry_15_model.inc"
    cannons_core_rouge_rouge_chain_enemy_geometry_15_model_fields_0((Sint32 *)&cannons_core_rouge_rouge_chain_enemy_geometry_15_model_vertices, NULL)
};

NJS_CNK_OBJECT cannons_core_rouge_rouge_chain_enemy_geometry_object_15 = {
#include "assets/stg37D/cannons_core_rouge_rouge_chain_enemy_geometry_object_15.inc"
    cannons_core_rouge_rouge_chain_enemy_geometry_object_15_fields_0(&cannons_core_rouge_rouge_chain_enemy_geometry_15_model, &cannons_core_rouge_rouge_chain_enemy_geometry_object_14, NULL)
};

struct ChainEnemyGeometry16FlaggedNormalVertices32 {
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
} cannons_core_rouge_rouge_chain_enemy_geometry_16_model_vertices = {
ASSET_cannons_core_rouge_rouge_chain_enemy_geometry_16_model_vertices
};

NJS_CNK_MODEL cannons_core_rouge_rouge_chain_enemy_geometry_16_model = {
#include "assets/stg37D/cannons_core_rouge_rouge_chain_enemy_geometry_16_model.inc"
    cannons_core_rouge_rouge_chain_enemy_geometry_16_model_fields_0((Sint32 *)&cannons_core_rouge_rouge_chain_enemy_geometry_16_model_vertices, NULL)
};

NJS_CNK_OBJECT cannons_core_rouge_rouge_chain_enemy_geometry_object_16 = {
#include "assets/stg37D/cannons_core_rouge_rouge_chain_enemy_geometry_object_16.inc"
    cannons_core_rouge_rouge_chain_enemy_geometry_object_16_fields_0(&cannons_core_rouge_rouge_chain_enemy_geometry_16_model, &cannons_core_rouge_rouge_chain_enemy_geometry_object_15, NULL)
};

struct ChainEnemyGeometry17FlaggedNormalVertices35 {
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
} cannons_core_rouge_rouge_chain_enemy_geometry_17_model_vertices = {
ASSET_cannons_core_rouge_rouge_chain_enemy_geometry_17_model_vertices
};

NJS_CNK_MODEL cannons_core_rouge_rouge_chain_enemy_geometry_17_model = {
#include "assets/stg37D/cannons_core_rouge_rouge_chain_enemy_geometry_17_model.inc"
    cannons_core_rouge_rouge_chain_enemy_geometry_17_model_fields_0((Sint32 *)&cannons_core_rouge_rouge_chain_enemy_geometry_17_model_vertices, NULL)
};

NJS_CNK_OBJECT cannons_core_rouge_rouge_chain_enemy_geometry_object_17 = {
#include "assets/stg37D/cannons_core_rouge_rouge_chain_enemy_geometry_object_17.inc"
    cannons_core_rouge_rouge_chain_enemy_geometry_object_17_fields_0(&cannons_core_rouge_rouge_chain_enemy_geometry_17_model, &cannons_core_rouge_rouge_chain_enemy_geometry_object_16, NULL)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_20 = {
#include "assets/stg37D/chain_enemy_chunk_object_20.inc"
    chain_enemy_chunk_object_20_fields_0(NULL, &cannons_core_rouge_rouge_chain_enemy_geometry_object_17, NULL)
};

#include "assets/stg37D/object_meshes.inc"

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
ASSET_cannons_core_sonic_object_meshes_object_01
};

CnkNormal7_NormalNinja12Stream cannons_core_sonic_object_meshes_vertices_01 = {
ASSET_cannons_core_sonic_object_meshes_vertices_01
};

NJS_CNK_MODEL cannons_core_sonic_object_meshes_model_01_01 = {
#include "assets/stg37D/cannons_core_sonic_object_meshes_model_01_01.inc"
    cannons_core_sonic_object_meshes_model_01_01_fields_0((Sint32 *)&cannons_core_sonic_object_meshes_vertices_01, NULL)
};

NJS_CNK_OBJECT cannons_core_sonic_object_meshes_object_02 = {
#include "assets/stg37D/cannons_core_sonic_object_meshes_object_02.inc"
    cannons_core_sonic_object_meshes_object_02_fields_0(&cannons_core_sonic_object_meshes_model_01_01, &cannons_core_sonic_object_meshes_object_01, NULL)
};

CnkNormalNinja12_NormalNinja12Stream cannons_core_sonic_object_meshes_vertices_02 = {
ASSET_cannons_core_sonic_object_meshes_vertices_02
};

NJS_CNK_MODEL cannons_core_sonic_object_meshes_model_02 = {
#include "assets/stg37D/cannons_core_sonic_object_meshes_model_02.inc"
    cannons_core_sonic_object_meshes_model_02_fields_0((Sint32 *)&cannons_core_sonic_object_meshes_vertices_02, NULL)
};

NJS_CNK_OBJECT cannons_core_sonic_object_meshes_object_03 = {
#include "assets/stg37D/cannons_core_sonic_object_meshes_object_03.inc"
    cannons_core_sonic_object_meshes_object_03_fields_0(&cannons_core_sonic_object_meshes_model_02, &cannons_core_sonic_object_meshes_object_02, NULL)
};

CnkNormalNinja12_NormalNinja6Stream cannons_core_sonic_object_meshes_vertices_03 = {
ASSET_cannons_core_sonic_object_meshes_vertices_03
};

NJS_CNK_MODEL cannons_core_sonic_object_meshes_model_03 = {
#include "assets/stg37D/cannons_core_sonic_object_meshes_model_03.inc"
    cannons_core_sonic_object_meshes_model_03_fields_0((Sint32 *)&cannons_core_sonic_object_meshes_vertices_03, NULL)
};

NJS_CNK_OBJECT cannons_core_sonic_object_meshes_object_04 = {
#include "assets/stg37D/cannons_core_sonic_object_meshes_object_04.inc"
    cannons_core_sonic_object_meshes_object_04_fields_0(&cannons_core_sonic_object_meshes_model_03, &cannons_core_sonic_object_meshes_object_03, NULL)
};

CnkNormalNinja6_NormalNinja12Stream cannons_core_sonic_object_meshes_vertices_04 = {
ASSET_cannons_core_sonic_object_meshes_vertices_04
};

NJS_CNK_MODEL cannons_core_sonic_object_meshes_model_04 = {
#include "assets/stg37D/cannons_core_sonic_object_meshes_model_04.inc"
    cannons_core_sonic_object_meshes_model_04_fields_0((Sint32 *)&cannons_core_sonic_object_meshes_vertices_04, NULL)
};

NJS_CNK_OBJECT cannons_core_sonic_object_meshes_object_05 = {
#include "assets/stg37D/cannons_core_sonic_object_meshes_object_05.inc"
    cannons_core_sonic_object_meshes_object_05_fields_0(&cannons_core_sonic_object_meshes_model_04, &cannons_core_sonic_object_meshes_object_04, NULL)
};

CnkNormalNinja12_NormalNinja6Stream cannons_core_sonic_object_meshes_vertices_05 = {
ASSET_cannons_core_sonic_object_meshes_vertices_05
};

NJS_CNK_MODEL cannons_core_sonic_object_meshes_model_05 = {
#include "assets/stg37D/cannons_core_sonic_object_meshes_model_05.inc"
    cannons_core_sonic_object_meshes_model_05_fields_0((Sint32 *)&cannons_core_sonic_object_meshes_vertices_05, NULL)
};

NJS_CNK_OBJECT cannons_core_sonic_object_meshes_object_06 = {
#include "assets/stg37D/cannons_core_sonic_object_meshes_object_06.inc"
    cannons_core_sonic_object_meshes_object_06_fields_0(&cannons_core_sonic_object_meshes_model_05, &cannons_core_sonic_object_meshes_object_05, NULL)
};

CnkNormalNinja6_NormalNinja6Stream cannons_core_sonic_object_meshes_vertices_06 = {
ASSET_cannons_core_sonic_object_meshes_vertices_06
};

NJS_CNK_MODEL cannons_core_sonic_object_meshes_model_06 = {
#include "assets/stg37D/cannons_core_sonic_object_meshes_model_06.inc"
    cannons_core_sonic_object_meshes_model_06_fields_0((Sint32 *)&cannons_core_sonic_object_meshes_vertices_06, NULL)
};

NJS_CNK_OBJECT cannons_core_sonic_object_meshes_object_07 = {
#include "assets/stg37D/cannons_core_sonic_object_meshes_object_07.inc"
    cannons_core_sonic_object_meshes_object_07_fields_0(&cannons_core_sonic_object_meshes_model_06, &cannons_core_sonic_object_meshes_object_06, NULL)
};

CnkNormalNinja6_NormalNinja26Stream cannons_core_sonic_object_meshes_vertices_07 = {
ASSET_cannons_core_sonic_object_meshes_vertices_07
};

NJS_CNK_MODEL cannons_core_sonic_object_meshes_model_07 = {
#include "assets/stg37D/cannons_core_sonic_object_meshes_model_07.inc"
    cannons_core_sonic_object_meshes_model_07_fields_0((Sint32 *)&cannons_core_sonic_object_meshes_vertices_07, NULL)
};

NJS_CNK_OBJECT cannons_core_sonic_object_meshes_object_08 = {
#include "assets/stg37D/cannons_core_sonic_object_meshes_object_08.inc"
    cannons_core_sonic_object_meshes_object_08_fields_0(&cannons_core_sonic_object_meshes_model_07, &cannons_core_sonic_object_meshes_object_07, NULL)
};

CnkNormalNinja26_NormalNinja13Stream cannons_core_sonic_object_meshes_vertices_08 = {
ASSET_cannons_core_sonic_object_meshes_vertices_08
};

NJS_CNK_MODEL cannons_core_sonic_object_meshes_model_08 = {
#include "assets/stg37D/cannons_core_sonic_object_meshes_model_08.inc"
    cannons_core_sonic_object_meshes_model_08_fields_0((Sint32 *)&cannons_core_sonic_object_meshes_vertices_08, NULL)
};

NJS_CNK_OBJECT cannons_core_sonic_object_meshes_object_09 = {
#include "assets/stg37D/cannons_core_sonic_object_meshes_object_09.inc"
    cannons_core_sonic_object_meshes_object_09_fields_0(&cannons_core_sonic_object_meshes_model_08, &cannons_core_sonic_object_meshes_object_08, NULL)
};

extern NJS_CNK_OBJECT chain_enemy_chunk_object_20;

NJS_CNK_OBJECT chain_enemy_chunk_object_21 = {
#include "assets/stg37D/chain_enemy_chunk_object_21.inc"
    chain_enemy_chunk_object_21_fields_0(NULL, &cannons_core_sonic_object_meshes_object_09, &chain_enemy_chunk_object_20)
};

#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)

extern Sint16 cannons_core_rouge_object_meshes_model_polygons[440];
extern struct CannonsCoreRougeObjectMeshesNormalVertices43 cannons_core_rouge_object_meshes_model_vertices;
extern NJS_CNK_MODEL cannons_core_rouge_object_meshes_model;
extern NJS_CNK_OBJECT cannons_core_rouge_object_meshes_object;

Sint16 cannons_core_rouge_object_meshes_model_polygons[440] = {
ASSET_cannons_core_rouge_object_meshes_model_polygons
};

struct CannonsCoreRougeObjectMeshesNormalVertices43 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalVertex vertices[43];
    } block_0;
    Uint32 end;
} cannons_core_rouge_object_meshes_model_vertices = {
ASSET_cannons_core_rouge_object_meshes_model_vertices
};

NJS_CNK_MODEL cannons_core_rouge_object_meshes_model = {
#include "assets/stg37D/cannons_core_rouge_object_meshes_model.inc"
    cannons_core_rouge_object_meshes_model_fields_0((Sint32 *)&cannons_core_rouge_object_meshes_model_vertices, cannons_core_rouge_object_meshes_model_polygons)
};

NJS_CNK_OBJECT cannons_core_rouge_object_meshes_object = {
#include "assets/stg37D/cannons_core_rouge_object_meshes_object.inc"
    cannons_core_rouge_object_meshes_object_fields_0(&cannons_core_rouge_object_meshes_model, NULL, NULL)
};

#include "assets/stg37D/ggs0124.inc"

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
extern Sint16 chain_enemy_ggs0124_model_polygon_list[494];

/* Original stg22D .data0x120968: polygons */
Sint16 chain_enemy_ggs0124_model_polygon_list[494] = {
ASSET_shared_chain_enemy_polygon_list_copy_2
};

extern NJS_CNK_OBJECT cannons_core_rouge_object_meshes_object;

struct Ggs124NormalVertices55 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalVertex vertices[55];
    } block_0;
    Uint32 end;
} cannons_core_rouge_ggs0124_model_vertices = {
ASSET_cannons_core_rouge_ggs0124_model_vertices
};
size_assert(struct Ggs124NormalVertices55, 1332);

NJS_CNK_MODEL cannons_core_rouge_ggs0124_model = {
#include "assets/stg37D/cannons_core_rouge_ggs0124_model.inc"
    cannons_core_rouge_ggs0124_model_fields_0((Sint32 *)&cannons_core_rouge_ggs0124_model_vertices, chain_enemy_ggs0124_model_polygon_list)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_22 = {
#include "assets/stg37D/chain_enemy_chunk_object_22.inc"
    chain_enemy_chunk_object_22_fields_0(&cannons_core_rouge_ggs0124_model, &cannons_core_rouge_object_meshes_object, NULL)
};

#include "assets/stg37D/chain_enemy_polygon_list_polygon_streams.inc"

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
extern Sint16 cannons_core_rouge_rouge_chain_enemy_attachments_01_model_polygons[308];

/* Original stg37D .data0xEDEC0: polygons */
Sint16 cannons_core_rouge_rouge_chain_enemy_attachments_01_model_polygons[308] = {
ASSET_cannons_core_rouge_rouge_chain_enemy_attachments_01_model_polygons
};

#include "assets/stg37D/rouge_chain_enemy_att.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

size_assert(NJS_CNK_MODEL, 0x18);
size_assert(NJS_CNK_OBJECT, 0x38);
size_assert(NJS_MKEY_A, 0x10);
size_assert(NJS_MDATA2, 0x10);
size_assert(NJS_MOTION, 0x0C);

/* Chain Enemy attachment models and motions for Cannon's Core Rouge. */

#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)
#define CNK_NINJA_WEIGHT(index, weight) (((Uint32)(weight) << 16) | (index))

extern Sint16 cannons_core_rouge_rouge_chain_enemy_attachments_01_model_polygons[308];
extern NJS_CNK_OBJECT chain_enemy_chunk_object_21;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_22;
extern Sint16 chain_enemy_signed_halfword_11[1657];
extern NJS_CNK_OBJECT chain_enemy_chunk_object_23;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_24;
extern NJS_MOTION chain_enemy_motion_11;
extern struct ChainEnemyAttachments1NormalVertices36 cannons_core_rouge_rouge_chain_enemy_attachments_01_model_vertices;
extern NJS_CNK_MODEL cannons_core_rouge_rouge_chain_enemy_attachments_01_model;
extern NJS_CNK_OBJECT cannons_core_rouge_rouge_chain_enemy_attachments_object_01;
extern Sint16 cannons_core_rouge_rouge_chain_enemy_attachments_02_model_polygons[113];
extern struct ChainEnemyAttachments2NormalVertices11 cannons_core_rouge_rouge_chain_enemy_attachments_02_model_vertices;
extern NJS_CNK_MODEL cannons_core_rouge_rouge_chain_enemy_attachments_02_model;
extern NJS_CNK_OBJECT cannons_core_rouge_rouge_chain_enemy_attachments_object_02;
extern NJS_CNK_OBJECT cannons_core_rouge_rouge_chain_enemy_attachments_object_03;
extern struct ChainEnemyAttachments4FlaggedNormalVertices25 cannons_core_rouge_rouge_chain_enemy_attachments_04_model_vertices;
extern NJS_CNK_MODEL cannons_core_rouge_rouge_chain_enemy_attachments_04_model;
extern NJS_CNK_OBJECT cannons_core_rouge_rouge_chain_enemy_attachments_object_04;
extern struct ChainEnemyAttachments5FlaggedNormalVertices36 cannons_core_rouge_rouge_chain_enemy_attachments_05_model_vertices;
extern NJS_CNK_MODEL cannons_core_rouge_rouge_chain_enemy_attachments_05_model;
extern NJS_CNK_OBJECT cannons_core_rouge_rouge_chain_enemy_attachments_object_05;
extern struct ChainEnemyAttachments6FlaggedNormalVertices31 cannons_core_rouge_rouge_chain_enemy_attachments_06_model_vertices;
extern NJS_CNK_MODEL cannons_core_rouge_rouge_chain_enemy_attachments_06_model;
extern NJS_CNK_OBJECT cannons_core_rouge_rouge_chain_enemy_attachments_object_06;
extern NJS_CNK_OBJECT cannons_core_rouge_rouge_chain_enemy_attachments_object_07;
extern struct ChainEnemyAttachments8MixedNormalVertices16 cannons_core_rouge_rouge_chain_enemy_attachments_08_model_vertices;
extern NJS_CNK_MODEL cannons_core_rouge_rouge_chain_enemy_attachments_08_model;
extern NJS_CNK_OBJECT cannons_core_rouge_rouge_chain_enemy_attachments_object_08;
extern struct ChainEnemyAttachmentsMesh7FlaggedNormalVertices12 cannons_core_rouge_rouge_chain_enemy_attachments_model_07_vertices;
extern NJS_CNK_MODEL cannons_core_rouge_rouge_chain_enemy_attachments_model_07;
extern NJS_MKEY_A cannons_core_rouge_rouge_chain_enemy_attachments_angle_keys_01[4];
extern NJS_MKEY_A cannons_core_rouge_rouge_chain_enemy_attachments_angle_keys_02[4];
extern NJS_MKEY_A cannons_core_rouge_rouge_chain_enemy_attachments_angle_keys_03[4];
extern NJS_MDATA2 cannons_core_rouge_rouge_chain_enemy_attachments_01_motion_tracks[31];
extern NJS_MOTION cannons_core_rouge_rouge_chain_enemy_attachments_motion_01;
extern NJS_MKEY_A cannons_core_rouge_rouge_chain_enemy_attachments_angle_keys_04[4];
extern NJS_MKEY_A cannons_core_rouge_rouge_chain_enemy_attachments_angle_keys_05[5];
extern NJS_MDATA2 cannons_core_rouge_rouge_chain_enemy_attachments_02_motion_tracks[31];
extern NJS_MOTION cannons_core_rouge_rouge_chain_enemy_attachments_motion_02;
extern NJS_MKEY_A cannons_core_rouge_rouge_chain_enemy_attachments_angle_keys_06[11];
extern NJS_MKEY_A cannons_core_rouge_rouge_chain_enemy_attachments_angle_keys_07[11];
extern NJS_MKEY_A cannons_core_rouge_rouge_chain_enemy_attachments_angle_keys_08[11];
extern NJS_MDATA2 cannons_core_rouge_rouge_chain_enemy_attachments_03_motion_tracks[31];
extern NJS_MOTION cannons_core_rouge_rouge_chain_enemy_attachments_motion_03;
extern Sint16 cannons_core_rouge_rouge_chain_enemy_attachments_model_08_polygons[51];
extern struct ChainEnemyAttachmentsMesh8NormalVertices8 cannons_core_rouge_rouge_chain_enemy_attachments_model_08_vertices;
extern NJS_CNK_MODEL cannons_core_rouge_rouge_chain_enemy_attachments_model_08;
extern NJS_MDATA2 cannons_core_rouge_rouge_chain_enemy_attachments_motion_tracks_04[1];

struct ChainEnemyAttachments1NormalVertices36 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalVertex vertices[36];
    } block_0;
    Uint32 end;
} cannons_core_rouge_rouge_chain_enemy_attachments_01_model_vertices = {
ASSET_cannons_core_rouge_rouge_chain_enemy_attachments_01_model_vertices
};
size_assert(struct ChainEnemyAttachments1NormalVertices36, 0x36C);

NJS_CNK_MODEL cannons_core_rouge_rouge_chain_enemy_attachments_01_model = {
#include "assets/stg37D/cannons_core_rouge_rouge_chain_enemy_attachments_01_model.inc"
    cannons_core_rouge_rouge_chain_enemy_attachments_01_model_fields_0((Sint32 *)&cannons_core_rouge_rouge_chain_enemy_attachments_01_model_vertices, cannons_core_rouge_rouge_chain_enemy_attachments_01_model_polygons)
};

NJS_CNK_OBJECT cannons_core_rouge_rouge_chain_enemy_attachments_object_01 = {
#include "assets/stg37D/cannons_core_rouge_rouge_chain_enemy_attachments_object_01.inc"
    cannons_core_rouge_rouge_chain_enemy_attachments_object_01_fields_0(&cannons_core_rouge_rouge_chain_enemy_attachments_01_model, NULL, &chain_enemy_chunk_object_22)
};

Sint16 cannons_core_rouge_rouge_chain_enemy_attachments_02_model_polygons[113] = {
ASSET_cannons_core_rouge_rouge_chain_enemy_attachments_02_model_polygons
};

struct ChainEnemyAttachments2NormalVertices11 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalVertex vertices[11];
    } block_0;
    Uint32 end;
} cannons_core_rouge_rouge_chain_enemy_attachments_02_model_vertices = {
ASSET_cannons_core_rouge_rouge_chain_enemy_attachments_02_model_vertices
};
size_assert(struct ChainEnemyAttachments2NormalVertices11, 0x114);

NJS_CNK_MODEL cannons_core_rouge_rouge_chain_enemy_attachments_02_model = {
#include "assets/stg37D/cannons_core_rouge_rouge_chain_enemy_attachments_02_model.inc"
    cannons_core_rouge_rouge_chain_enemy_attachments_02_model_fields_0((Sint32 *)&cannons_core_rouge_rouge_chain_enemy_attachments_02_model_vertices, cannons_core_rouge_rouge_chain_enemy_attachments_02_model_polygons)
};

NJS_CNK_OBJECT cannons_core_rouge_rouge_chain_enemy_attachments_object_02 = {
#include "assets/stg37D/cannons_core_rouge_rouge_chain_enemy_attachments_object_02.inc"
    cannons_core_rouge_rouge_chain_enemy_attachments_object_02_fields_0(&cannons_core_rouge_rouge_chain_enemy_attachments_02_model, &cannons_core_rouge_rouge_chain_enemy_attachments_object_01, NULL)
};

NJS_CNK_OBJECT cannons_core_rouge_rouge_chain_enemy_attachments_object_03 = {
#include "assets/stg37D/cannons_core_rouge_rouge_chain_enemy_attachments_object_03.inc"
    cannons_core_rouge_rouge_chain_enemy_attachments_object_03_fields_0(NULL, &cannons_core_rouge_rouge_chain_enemy_attachments_object_02, NULL)
};

struct ChainEnemyAttachments4FlaggedNormalVertices25 {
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
} cannons_core_rouge_rouge_chain_enemy_attachments_04_model_vertices = {
ASSET_cannons_core_rouge_rouge_chain_enemy_attachments_04_model_vertices
};
size_assert(struct ChainEnemyAttachments4FlaggedNormalVertices25, 0x2D0);

NJS_CNK_MODEL cannons_core_rouge_rouge_chain_enemy_attachments_04_model = {
#include "assets/stg37D/cannons_core_rouge_rouge_chain_enemy_attachments_04_model.inc"
    cannons_core_rouge_rouge_chain_enemy_attachments_04_model_fields_0((Sint32 *)&cannons_core_rouge_rouge_chain_enemy_attachments_04_model_vertices, NULL)
};

NJS_CNK_OBJECT cannons_core_rouge_rouge_chain_enemy_attachments_object_04 = {
#include "assets/stg37D/cannons_core_rouge_rouge_chain_enemy_attachments_object_04.inc"
    cannons_core_rouge_rouge_chain_enemy_attachments_object_04_fields_0(&cannons_core_rouge_rouge_chain_enemy_attachments_04_model, &cannons_core_rouge_rouge_chain_enemy_attachments_object_03, NULL)
};

struct ChainEnemyAttachments5FlaggedNormalVertices36 {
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
} cannons_core_rouge_rouge_chain_enemy_attachments_05_model_vertices = {
ASSET_cannons_core_rouge_rouge_chain_enemy_attachments_05_model_vertices
};
size_assert(struct ChainEnemyAttachments5FlaggedNormalVertices36, 0x404);

NJS_CNK_MODEL cannons_core_rouge_rouge_chain_enemy_attachments_05_model = {
#include "assets/stg37D/cannons_core_rouge_rouge_chain_enemy_attachments_05_model.inc"
    cannons_core_rouge_rouge_chain_enemy_attachments_05_model_fields_0((Sint32 *)&cannons_core_rouge_rouge_chain_enemy_attachments_05_model_vertices, NULL)
};

NJS_CNK_OBJECT cannons_core_rouge_rouge_chain_enemy_attachments_object_05 = {
#include "assets/stg37D/cannons_core_rouge_rouge_chain_enemy_attachments_object_05.inc"
    cannons_core_rouge_rouge_chain_enemy_attachments_object_05_fields_0(&cannons_core_rouge_rouge_chain_enemy_attachments_05_model, &cannons_core_rouge_rouge_chain_enemy_attachments_object_04, NULL)
};

struct ChainEnemyAttachments6FlaggedNormalVertices31 {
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
} cannons_core_rouge_rouge_chain_enemy_attachments_06_model_vertices = {
ASSET_cannons_core_rouge_rouge_chain_enemy_attachments_06_model_vertices
};
size_assert(struct ChainEnemyAttachments6FlaggedNormalVertices31, 0x378);

NJS_CNK_MODEL cannons_core_rouge_rouge_chain_enemy_attachments_06_model = {
#include "assets/stg37D/cannons_core_rouge_rouge_chain_enemy_attachments_06_model.inc"
    cannons_core_rouge_rouge_chain_enemy_attachments_06_model_fields_0((Sint32 *)&cannons_core_rouge_rouge_chain_enemy_attachments_06_model_vertices, NULL)
};

NJS_CNK_OBJECT cannons_core_rouge_rouge_chain_enemy_attachments_object_06 = {
#include "assets/stg37D/cannons_core_rouge_rouge_chain_enemy_attachments_object_06.inc"
    cannons_core_rouge_rouge_chain_enemy_attachments_object_06_fields_0(&cannons_core_rouge_rouge_chain_enemy_attachments_06_model, &cannons_core_rouge_rouge_chain_enemy_attachments_object_05, NULL)
};

NJS_CNK_OBJECT cannons_core_rouge_rouge_chain_enemy_attachments_object_07 = {
#include "assets/stg37D/cannons_core_rouge_rouge_chain_enemy_attachments_object_07.inc"
    cannons_core_rouge_rouge_chain_enemy_attachments_object_07_fields_0(NULL, &cannons_core_rouge_rouge_chain_enemy_attachments_object_06, &chain_enemy_chunk_object_21)
};

struct ChainEnemyAttachments8MixedNormalVertices16 {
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
} cannons_core_rouge_rouge_chain_enemy_attachments_08_model_vertices = {
ASSET_cannons_core_rouge_rouge_chain_enemy_attachments_08_model_vertices
};
size_assert(struct ChainEnemyAttachments8MixedNormalVertices16, 0x1BC);

NJS_CNK_MODEL cannons_core_rouge_rouge_chain_enemy_attachments_08_model = {
#include "assets/stg37D/cannons_core_rouge_rouge_chain_enemy_attachments_08_model.inc"
    cannons_core_rouge_rouge_chain_enemy_attachments_08_model_fields_0((Sint32 *)&cannons_core_rouge_rouge_chain_enemy_attachments_08_model_vertices, NULL)
};

NJS_CNK_OBJECT cannons_core_rouge_rouge_chain_enemy_attachments_object_08 = {
#include "assets/stg37D/cannons_core_rouge_rouge_chain_enemy_attachments_object_08.inc"
    cannons_core_rouge_rouge_chain_enemy_attachments_object_08_fields_0(&cannons_core_rouge_rouge_chain_enemy_attachments_08_model, &cannons_core_rouge_rouge_chain_enemy_attachments_object_07, NULL)
};

Sint16 chain_enemy_signed_halfword_11[1657] = {
ASSET_chain_enemy_signed_halfword_11
};

struct ChainEnemyAttachmentsMesh7FlaggedNormalVertices12 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalNinjaVertex vertices[12];
    } block_0;
    Uint32 end;
} cannons_core_rouge_rouge_chain_enemy_attachments_model_07_vertices = {
ASSET_cannons_core_rouge_rouge_chain_enemy_attachments_model_07_vertices
};
size_assert(struct ChainEnemyAttachmentsMesh7FlaggedNormalVertices12, 0x15C);

NJS_CNK_MODEL cannons_core_rouge_rouge_chain_enemy_attachments_model_07 = {
#include "assets/stg37D/cannons_core_rouge_rouge_chain_enemy_attachments_model_07.inc"
    cannons_core_rouge_rouge_chain_enemy_attachments_model_07_fields_0((Sint32 *)&cannons_core_rouge_rouge_chain_enemy_attachments_model_07_vertices, chain_enemy_signed_halfword_11)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_23 = {
#include "assets/stg37D/chain_enemy_chunk_object_23.inc"
    chain_enemy_chunk_object_23_fields_0(&cannons_core_rouge_rouge_chain_enemy_attachments_model_07, &cannons_core_rouge_rouge_chain_enemy_attachments_object_08, NULL)
};

NJS_MKEY_A cannons_core_rouge_rouge_chain_enemy_attachments_angle_keys_01[4] = {
ASSET_cannons_core_rouge_rouge_chain_enemy_attachments_angle_keys_01
};

NJS_MKEY_A cannons_core_rouge_rouge_chain_enemy_attachments_angle_keys_02[4] = {
ASSET_cannons_core_rouge_rouge_chain_enemy_attachments_angle_keys_02
};

NJS_MKEY_A cannons_core_rouge_rouge_chain_enemy_attachments_angle_keys_03[4] = {
ASSET_cannons_core_rouge_rouge_chain_enemy_attachments_angle_keys_03
};

NJS_MDATA2 cannons_core_rouge_rouge_chain_enemy_attachments_01_motion_tracks[31] = {
#include "assets/stg37D/cannons/core_rouge_rouge_chain_enemy_attachments_01_motion_tracks.inc"
    core_rouge_rouge_chain_enemy_attachments_01_motion_tracks_fields_0(cannons_core_rouge_rouge_chain_enemy_attachments_angle_keys_01, cannons_core_rouge_rouge_chain_enemy_attachments_angle_keys_02, cannons_core_rouge_rouge_chain_enemy_attachments_angle_keys_03),
};

NJS_MOTION cannons_core_rouge_rouge_chain_enemy_attachments_motion_01 = {
#include "assets/stg37D/cannons_core_rouge_rouge_chain_enemy_attachments_motion_01.inc"
    cannons_core_rouge_rouge_chain_enemy_attachments_motion_01_fields_0(cannons_core_rouge_rouge_chain_enemy_attachments_01_motion_tracks)
};

NJS_MKEY_A cannons_core_rouge_rouge_chain_enemy_attachments_angle_keys_04[4] = {
ASSET_cannons_core_rouge_rouge_chain_enemy_attachments_angle_keys_04
};

NJS_MKEY_A cannons_core_rouge_rouge_chain_enemy_attachments_angle_keys_05[5] = {
ASSET_cannons_core_rouge_rouge_chain_enemy_attachments_angle_keys_05
};

NJS_MDATA2 cannons_core_rouge_rouge_chain_enemy_attachments_02_motion_tracks[31] = {
#include "assets/stg37D/cannons/core_rouge_rouge_chain_enemy_attachments_02_motion_tracks.inc"
    core_rouge_rouge_chain_enemy_attachments_02_motion_tracks_fields_0(cannons_core_rouge_rouge_chain_enemy_attachments_angle_keys_04, cannons_core_rouge_rouge_chain_enemy_attachments_angle_keys_05),
};

NJS_MOTION cannons_core_rouge_rouge_chain_enemy_attachments_motion_02 = {
#include "assets/stg37D/cannons_core_rouge_rouge_chain_enemy_attachments_motion_02.inc"
    cannons_core_rouge_rouge_chain_enemy_attachments_motion_02_fields_0(cannons_core_rouge_rouge_chain_enemy_attachments_02_motion_tracks)
};

NJS_MKEY_A cannons_core_rouge_rouge_chain_enemy_attachments_angle_keys_06[11] = {
ASSET_cannons_core_rouge_rouge_chain_enemy_attachments_angle_keys_06
};

NJS_MKEY_A cannons_core_rouge_rouge_chain_enemy_attachments_angle_keys_07[11] = {
ASSET_cannons_core_rouge_rouge_chain_enemy_attachments_angle_keys_07
};

NJS_MKEY_A cannons_core_rouge_rouge_chain_enemy_attachments_angle_keys_08[11] = {
ASSET_cannons_core_rouge_rouge_chain_enemy_attachments_angle_keys_08
};

NJS_MDATA2 cannons_core_rouge_rouge_chain_enemy_attachments_03_motion_tracks[31] = {
#include "assets/stg37D/cannons/core_rouge_rouge_chain_enemy_attachments_03_motion_tracks.inc"
    core_rouge_rouge_chain_enemy_attachments_03_motion_tracks_fields_0(cannons_core_rouge_rouge_chain_enemy_attachments_angle_keys_06, cannons_core_rouge_rouge_chain_enemy_attachments_angle_keys_07, cannons_core_rouge_rouge_chain_enemy_attachments_angle_keys_08),
};

NJS_MOTION cannons_core_rouge_rouge_chain_enemy_attachments_motion_03 = {
#include "assets/stg37D/cannons_core_rouge_rouge_chain_enemy_attachments_motion_03.inc"
    cannons_core_rouge_rouge_chain_enemy_attachments_motion_03_fields_0(cannons_core_rouge_rouge_chain_enemy_attachments_03_motion_tracks)
};

Sint16 cannons_core_rouge_rouge_chain_enemy_attachments_model_08_polygons[51] = {
ASSET_cannons_core_rouge_rouge_chain_enemy_attachments_model_08_polygons
};

struct ChainEnemyAttachmentsMesh8NormalVertices8 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalVertex vertices[8];
    } block_0;
    Uint32 end;
} cannons_core_rouge_rouge_chain_enemy_attachments_model_08_vertices = {
ASSET_cannons_core_rouge_rouge_chain_enemy_attachments_model_08_vertices
};
size_assert(struct ChainEnemyAttachmentsMesh8NormalVertices8, 0xCC);

NJS_CNK_MODEL cannons_core_rouge_rouge_chain_enemy_attachments_model_08 = {
#include "assets/stg37D/cannons_core_rouge_rouge_chain_enemy_attachments_model_08.inc"
    cannons_core_rouge_rouge_chain_enemy_attachments_model_08_fields_0((Sint32 *)&cannons_core_rouge_rouge_chain_enemy_attachments_model_08_vertices, cannons_core_rouge_rouge_chain_enemy_attachments_model_08_polygons)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_24 = {
#include "assets/stg37D/chain_enemy_chunk_object_24.inc"
    chain_enemy_chunk_object_24_fields_0(&cannons_core_rouge_rouge_chain_enemy_attachments_model_08, NULL, NULL)
};

NJS_MDATA2 cannons_core_rouge_rouge_chain_enemy_attachments_motion_tracks_04[1] = {
    { { NULL, NULL }, { 0, 0 } }
};

NJS_MOTION chain_enemy_motion_11 = {
#include "assets/stg37D/chain_enemy_motion_11.inc"
    chain_enemy_motion_11_fields_0(cannons_core_rouge_rouge_chain_enemy_attachments_motion_tracks_04)
};

#include "assets/stg24D/chain_enemy_vector_mo.inc"
#include "assets/stg37D/chain_enemy_vector_mo.inc"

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
#include "assets/stg37D/shared_chain_enemy_vector_motion_tertiary_point_keys_copy.inc"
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
#include "assets/stg37D/shared_chain_enemy/vector_motion_tertiary_motion_tracks_copy.inc"
    { vector_motion_tertiary_motion_tracks_copy_fields_0(shared_chain_enemy_vector_motion_tertiary_point_keys_copy) },
};

NJS_MOTION chain_enemy_motion_12 = {
#include "assets/stg37D/chain_enemy_motion_12.inc"
    chain_enemy_motion_12_fields_0(shared_chain_enemy_vector_motion_tertiary_motion_tracks_copy)
};

#include "OBJECT/chunk_geometry.h"

#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)

Sint16 cannons_core_rouge_chain_enemy_vector_motion_tertiary_model_polygons[51] = {
ASSET_cannons_core_rouge_chain_enemy_vector_motion_tertiary_model_polygons
};

struct CannonsCoreRougeChainEnemyVectorMotionTertiaryNormalVertices8 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalVertex vertices[8];
    } block_0;
    Uint32 end;
} cannons_core_rouge_chain_enemy_vector_motion_tertiary_model_vertices = {
ASSET_cannons_core_rouge_chain_enemy_vector_motion_tertiary_model_vertices
};

NJS_CNK_MODEL cannons_core_rouge_chain_enemy_vector_motion_tertiary_model = {
#include "assets/stg37D/cannons_core_rouge_chain_enemy_vector_motion_tertiary_model.inc"
    cannons_core_rouge_chain_enemy_vector_motion_tertiary_model_fields_0((Sint32 *)&cannons_core_rouge_chain_enemy_vector_motion_tertiary_model_vertices, cannons_core_rouge_chain_enemy_vector_motion_tertiary_model_polygons)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_25 = {
#include "assets/stg37D/chain_enemy_chunk_object_25.inc"
    chain_enemy_chunk_object_25_fields_0(&cannons_core_rouge_chain_enemy_vector_motion_tertiary_model, NULL, NULL)
};

NJS_MDATA2 cannons_core_rouge_chain_enemy_vector_motion_tertiary_motion_tracks_01[1] = {
    { { NULL, NULL }, { 0, 0 } }
};

NJS_MOTION chain_enemy_motion_13 = {
#include "assets/stg37D/chain_enemy_motion_13.inc"
    chain_enemy_motion_13_fields_0(cannons_core_rouge_chain_enemy_vector_motion_tertiary_motion_tracks_01)
};

NJS_VECTOR cannons_core_rouge_chain_enemy_vector_motion_tertiary_vectors_01[8] = {
ASSET_cannons_core_rouge_chain_enemy_vector_motion_tertiary_vectors_01
};

NJS_VECTOR cannons_core_rouge_chain_enemy_vector_motion_tertiary_vectors_02[8] = {
ASSET_cannons_core_rouge_chain_enemy_vector_motion_tertiary_vectors_02
};

NJS_VECTOR cannons_core_rouge_chain_enemy_vector_motion_tertiary_vectors_03[8] = {
ASSET_cannons_core_rouge_chain_enemy_vector_motion_tertiary_vectors_03
};

NJS_VECTOR cannons_core_rouge_chain_enemy_vector_motion_tertiary_vectors_04[8] = {
ASSET_cannons_core_rouge_chain_enemy_vector_motion_tertiary_vectors_04
};

NJS_MKEY_P cannons_core_rouge_chain_enemy_vector_motion_tertiary_shape_keys[10] = {
#include "assets/stg37D/cannons_core_rouge_chain_enemy_vector_motion_ary_shape_keys.inc"
cannons_core_rouge_chain_enemy_vector_motion_ary_shape_keys_fields_0(cannons_core_rouge_chain_enemy_vector_motion_tertiary_vectors_01, cannons_core_rouge_chain_enemy_vector_motion_tertiary_vectors_03, cannons_core_rouge_chain_enemy_vector_motion_tertiary_vectors_01, cannons_core_rouge_chain_enemy_vector_motion_tertiary_vectors_02, cannons_core_rouge_chain_enemy_vector_motion_tertiary_vectors_01, cannons_core_rouge_chain_enemy_vector_motion_tertiary_vectors_02, cannons_core_rouge_chain_enemy_vector_motion_tertiary_vectors_01, cannons_core_rouge_chain_enemy_vector_motion_tertiary_vectors_02, cannons_core_rouge_chain_enemy_vector_motion_tertiary_vectors_03, cannons_core_rouge_chain_enemy_vector_motion_tertiary_vectors_04)
};

NJS_MDATA2 cannons_core_rouge_chain_enemy_vector_motion_tertiary_motion_tracks_02[1] = {
#include "assets/stg37D/cannons_core/rouge_chain_enemy_vector_motion_tertiary_motion_tracks_02.inc"
    { rouge_chain_enemy_vector_motion_tertiary_motion_tracks_02_fields_0(cannons_core_rouge_chain_enemy_vector_motion_tertiary_shape_keys) },
};

NJS_MOTION chain_enemy_motion_14 = {
#include "assets/stg37D/chain_enemy_motion_14.inc"
    chain_enemy_motion_14_fields_0(cannons_core_rouge_chain_enemy_vector_motion_tertiary_motion_tracks_02)
};

#include "assets/stg37D/ninja_meshes.inc"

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

extern Sint16 cannons_core_rouge_ninja_meshes_01_model_polygon_commands[440];

Sint16 cannons_core_rouge_ninja_meshes_01_model_polygon_commands[440] = {
ASSET_cannons_core_rouge_ninja_meshes_01_model_polygon_commands
};

#include "OBJECT/chunk_geometry.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
size_assert(CnkNormalStream11,276);
size_assert(CnkNormalStream36,876);
size_assert(CnkNormalStream43,1044);
size_assert(CnkNormalStream55,1332);
extern CnkNormalStream43 cannons_core_rouge_ninja_meshes_01_vertices;
extern NJS_CNK_MODEL cannons_core_rouge_ninja_meshes_01_model;
extern NJS_CNK_OBJECT cannons_core_rouge_ninja_meshes_object_01;
extern Sint16 cannons_core_rouge_ninja_meshes_02_model_polygons[493];
extern CnkNormalStream55 cannons_core_rouge_ninja_meshes_02_vertices;
extern NJS_CNK_MODEL cannons_core_rouge_ninja_meshes_02_model;
extern NJS_CNK_OBJECT cannons_core_rouge_ninja_meshes_object_02;
extern Sint16 cannons_core_rouge_ninja_meshes_03_model_polygons[307];
extern CnkNormalStream36 cannons_core_rouge_ninja_meshes_03_vertices;
extern NJS_CNK_MODEL cannons_core_rouge_ninja_meshes_03_model;
extern NJS_CNK_OBJECT cannons_core_rouge_ninja_meshes_object_03;
extern Sint16 cannons_core_rouge_ninja_meshes_04_model_polygons[113];
extern CnkNormalStream11 cannons_core_rouge_ninja_meshes_04_vertices;
extern NJS_CNK_MODEL cannons_core_rouge_ninja_meshes_04_model;
extern NJS_CNK_OBJECT cannons_core_rouge_ninja_meshes_object_04;

CnkNormalStream43 cannons_core_rouge_ninja_meshes_01_vertices = {
ASSET_cannons_core_rouge_ninja_meshes_01_vertices
};

NJS_CNK_MODEL cannons_core_rouge_ninja_meshes_01_model = {
#include "assets/stg37D/cannons_core_rouge_ninja_meshes_01_model.inc"
    cannons_core_rouge_ninja_meshes_01_model_fields_0((Sint32*)&cannons_core_rouge_ninja_meshes_01_vertices, cannons_core_rouge_ninja_meshes_01_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_rouge_ninja_meshes_object_01 = {
#include "assets/stg37D/cannons_core_rouge_ninja_meshes_object_01.inc"
    cannons_core_rouge_ninja_meshes_object_01_fields_0(&cannons_core_rouge_ninja_meshes_01_model, NULL, NULL)
};

Sint16 cannons_core_rouge_ninja_meshes_02_model_polygons[493] = {
ASSET_cannons_core_rouge_ninja_meshes_02_model_polygons
};

CnkNormalStream55 cannons_core_rouge_ninja_meshes_02_vertices = {
ASSET_cannons_core_rouge_ninja_meshes_02_vertices
};

NJS_CNK_MODEL cannons_core_rouge_ninja_meshes_02_model = {
#include "assets/stg37D/cannons_core_rouge_ninja_meshes_02_model.inc"
    cannons_core_rouge_ninja_meshes_02_model_fields_0((Sint32*)&cannons_core_rouge_ninja_meshes_02_vertices, cannons_core_rouge_ninja_meshes_02_model_polygons)
};

NJS_CNK_OBJECT cannons_core_rouge_ninja_meshes_object_02 = {
#include "assets/stg37D/cannons_core_rouge_ninja_meshes_object_02.inc"
    cannons_core_rouge_ninja_meshes_object_02_fields_0(&cannons_core_rouge_ninja_meshes_02_model, &cannons_core_rouge_ninja_meshes_object_01, NULL)
};

Sint16 cannons_core_rouge_ninja_meshes_03_model_polygons[307] = {
ASSET_cannons_core_rouge_ninja_meshes_03_model_polygons
};

CnkNormalStream36 cannons_core_rouge_ninja_meshes_03_vertices = {
ASSET_cannons_core_rouge_ninja_meshes_03_vertices
};

NJS_CNK_MODEL cannons_core_rouge_ninja_meshes_03_model = {
#include "assets/stg37D/cannons_core_rouge_ninja_meshes_03_model.inc"
    cannons_core_rouge_ninja_meshes_03_model_fields_0((Sint32*)&cannons_core_rouge_ninja_meshes_03_vertices, cannons_core_rouge_ninja_meshes_03_model_polygons)
};

NJS_CNK_OBJECT cannons_core_rouge_ninja_meshes_object_03 = {
#include "assets/stg37D/cannons_core_rouge_ninja_meshes_object_03.inc"
    cannons_core_rouge_ninja_meshes_object_03_fields_0(&cannons_core_rouge_ninja_meshes_03_model, NULL, &cannons_core_rouge_ninja_meshes_object_02)
};

Sint16 cannons_core_rouge_ninja_meshes_04_model_polygons[113] = {
ASSET_cannons_core_rouge_ninja_meshes_04_model_polygons
};

CnkNormalStream11 cannons_core_rouge_ninja_meshes_04_vertices = {
ASSET_cannons_core_rouge_ninja_meshes_04_vertices
};

NJS_CNK_MODEL cannons_core_rouge_ninja_meshes_04_model = {
#include "assets/stg37D/cannons_core_rouge_ninja_meshes_04_model.inc"
    cannons_core_rouge_ninja_meshes_04_model_fields_0((Sint32*)&cannons_core_rouge_ninja_meshes_04_vertices, cannons_core_rouge_ninja_meshes_04_model_polygons)
};

NJS_CNK_OBJECT cannons_core_rouge_ninja_meshes_object_04 = {
#include "assets/stg37D/cannons_core_rouge_ninja_meshes_object_04.inc"
    cannons_core_rouge_ninja_meshes_object_04_fields_0(&cannons_core_rouge_ninja_meshes_04_model, &cannons_core_rouge_ninja_meshes_object_03, NULL)
};

#include "assets/stg37D/rouge_chain_enemy_sha.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

/* Chain Enemy shape geometry and motion for Cannon's Core Rouge. */

typedef struct {
    u32 header;
    u16 count;
    u16 index;
    CnkNormalVertex vertices[68];
    u32 end;
} CnkNormalVertexList68;

size_assert(CnkNormalVertexList68, 1644);
size_assert(NJS_CNK_MODEL, 24);
size_assert(NJS_CNK_OBJECT, 56);
size_assert(NJS_VECTOR, 12);
size_assert(NJS_MKEY_P, 8);
size_assert(NJS_MDATA2, 16);
size_assert(NJS_MOTION, 12);

extern NJS_CNK_OBJECT cannons_core_rouge_ninja_meshes_object_04;

#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)
#define CNK_COMMAND_ALIGN 0

Sint16 chain_enemy_signed_halfword_12[532] = {
ASSET_chain_enemy_signed_halfword_12
};

CnkNormalVertexList68 cannons_core_rouge_rouge_chain_enemy_shape_geometry_model_vertices = {
ASSET_cannons_core_rouge_rouge_chain_enemy_shape_geometry_model_vertices
};

NJS_CNK_MODEL cannons_core_rouge_rouge_chain_enemy_shape_geometry_model = {
#include "assets/stg37D/cannons_core_rouge_rouge_chain_enemy_shape_geometry_model.inc"
    cannons_core_rouge_rouge_chain_enemy_shape_geometry_model_fields_0((Sint32 *)&cannons_core_rouge_rouge_chain_enemy_shape_geometry_model_vertices, chain_enemy_signed_halfword_12)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_26 = {
#include "assets/stg37D/chain_enemy_chunk_object_26.inc"
    chain_enemy_chunk_object_26_fields_0(&cannons_core_rouge_rouge_chain_enemy_shape_geometry_model, &cannons_core_rouge_ninja_meshes_object_04, 0)
};

/* Each vertex shape spans the same 68 positions as the model. */
NJS_VECTOR cannons_core_rouge_rouge_chain_enemy_shape_geometry_vectors_01[68] = {
ASSET_cannons_core_rouge_rouge_chain_enemy_shape_geometry_vectors_01
};

NJS_VECTOR cannons_core_rouge_rouge_chain_enemy_shape_geometry_vectors_02[68] = {
ASSET_cannons_core_rouge_rouge_chain_enemy_shape_geometry_vectors_02
};

NJS_VECTOR cannons_core_rouge_rouge_chain_enemy_shape_geometry_vectors_03[68] = {
ASSET_cannons_core_rouge_rouge_chain_enemy_shape_geometry_vectors_03
};

NJS_VECTOR cannons_core_rouge_rouge_chain_enemy_shape_geometry_vectors_04[68] = {
ASSET_cannons_core_rouge_rouge_chain_enemy_shape_geometry_vectors_04
};

NJS_VECTOR cannons_core_rouge_rouge_chain_enemy_shape_geometry_vectors_05[68] = {
ASSET_cannons_core_rouge_rouge_chain_enemy_shape_geometry_vectors_05
};

NJS_VECTOR cannons_core_rouge_rouge_chain_enemy_shape_geometry_vectors_06[68] = {
ASSET_cannons_core_rouge_rouge_chain_enemy_shape_geometry_vectors_06
};

NJS_MKEY_P cannons_core_rouge_rouge_chain_enemy_shape_geometry_shape_keys[6] = {
#include "assets/stg37D/cannons_core_rouge_rouge_chain_enemy_shape_g_try_shape_keys.inc"
cannons_core_rouge_rouge_chain_enemy_shape_g_try_shape_keys_fields_0(cannons_core_rouge_rouge_chain_enemy_shape_geometry_vectors_01, cannons_core_rouge_rouge_chain_enemy_shape_geometry_vectors_02, cannons_core_rouge_rouge_chain_enemy_shape_geometry_vectors_03, cannons_core_rouge_rouge_chain_enemy_shape_geometry_vectors_04, cannons_core_rouge_rouge_chain_enemy_shape_geometry_vectors_05, cannons_core_rouge_rouge_chain_enemy_shape_geometry_vectors_06)
};

NJS_MDATA2 cannons_core_rouge_rouge_chain_enemy_shape_geometry_motion_tracks[5] = {
#include "assets/stg37D/cannons/core_rouge_rouge_chain_enemy_shape_geometry_motion_tracks.inc"
    core_rouge_rouge_chain_enemy_shape_geometry_motion_tracks_fields_0(cannons_core_rouge_rouge_chain_enemy_shape_geometry_shape_keys),
};

NJS_MOTION chain_enemy_motion_15 = {
#include "assets/stg37D/chain_enemy_motion_15.inc"
    chain_enemy_motion_15_fields_0(cannons_core_rouge_rouge_chain_enemy_shape_geometry_motion_tracks)
};

#include "assets/stg24D/transform_motion_mode.inc"
#include "assets/stg37D/transform_motion_mode.inc"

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

#include "OBJECT/chunk_geometry.h"
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkNormalStream43[(sizeof(CnkNormalStream43) == 1044) ? 1 : -1];
extern NJS_MKEY_A shared_transform_motion_model_angle_keys_1[11];
extern NJS_MKEY_A shared_transform_motion_model_angle_keys_2[6];
extern NJS_MKEY_A shared_transform_motion_model_angle_keys_3[11];
extern NJS_MDATA2 shared_transform_motion_model_motion_tracks_copy[5];
extern NJS_MOTION shared_transform_motion_model_motions_copy;
extern Sint16 shared_transform_motion_model_signed_halfwords_1[440];
extern CnkNormalStream43 shared_transform_motion_model_cnk_normal_stream43_records;
extern NJS_CNK_MODEL eternal_engine_chain_enemy_27_child_chunk_object_model;
extern NJS_CNK_OBJECT chain_enemy_27_child_chunk_object;
extern Sint16 shared_transform_motion_model_signed_halfwords_2[494];

NJS_MKEY_A shared_transform_motion_model_angle_keys_1[11] = {
ASSET_shared_transform_motion_model_angle_keys_1
};

NJS_MKEY_A shared_transform_motion_model_angle_keys_2[6] = {
ASSET_shared_transform_motion_model_angle_keys_2
};

NJS_MKEY_A shared_transform_motion_model_angle_keys_3[11] = {
ASSET_shared_transform_motion_model_angle_keys_3
};

NJS_MDATA2 shared_transform_motion_model_motion_tracks_copy[5] = {
#include "assets/stg37D/shared_transform_motion_model_motion_tracks_copy.inc"
    { shared_transform_motion_model_motion_tracks_copy_fields_0(NULL, NULL) },
    { shared_transform_motion_model_motion_tracks_copy_fields_1(NULL, NULL) },
    { shared_transform_motion_model_motion_tracks_copy_fields_2(NULL, shared_transform_motion_model_angle_keys_1) },
    { shared_transform_motion_model_motion_tracks_copy_fields_3(NULL, shared_transform_motion_model_angle_keys_2) },
    { shared_transform_motion_model_motion_tracks_copy_fields_4(NULL, shared_transform_motion_model_angle_keys_3) },
};

NJS_MOTION shared_transform_motion_model_motions_copy = {
#include "assets/stg37D/shared_transform_motion_model_motions_copy.inc"
    shared_transform_motion_model_motions_copy_fields_0(shared_transform_motion_model_motion_tracks_copy)
};

Sint16 shared_transform_motion_model_signed_halfwords_1[440] = {
ASSET_shared_transform_motion_model_signed_halfwords_1
};

CnkNormalStream43 shared_transform_motion_model_cnk_normal_stream43_records = {
ASSET_shared_transform_motion_model_cnk_normal_stream43_records
};

NJS_CNK_MODEL eternal_engine_chain_enemy_27_child_chunk_object_model = {
#include "assets/stg37D/shared_transform_motion_model_chunk_models_copy.inc"
    shared_transform_motion_model_chunk_models_copy_fields_0((Sint32*)&shared_transform_motion_model_cnk_normal_stream43_records, shared_transform_motion_model_signed_halfwords_1)
};

NJS_CNK_OBJECT chain_enemy_27_child_chunk_object = {
#include "assets/stg37D/shared_transform_motion_model_chunk_objects_copy.inc"
    shared_transform_motion_model_chunk_objects_copy_fields_0(&eternal_engine_chain_enemy_27_child_chunk_object_model, NULL, NULL)
};

Sint16 shared_transform_motion_model_signed_halfwords_2[494] = {
ASSET_shared_transform_motion_model_signed_halfwords_2
};

struct CannonsCoreRougeTransformMotionNormalVertices55 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalVertex vertices[55];
    } block_0;
    Uint32 end;
} cannons_core_rouge_transform_motion_model_model_vertices = {
ASSET_cannons_core_rouge_transform_motion_model_model_vertices
};
size_assert(struct CannonsCoreRougeTransformMotionNormalVertices55, 1332);

NJS_CNK_MODEL cannons_core_rouge_transform_motion_model_model = {
#include "assets/stg37D/cannons_core_rouge_transform_motion_model_model.inc"
    cannons_core_rouge_transform_motion_model_model_fields_0((Sint32 *)&cannons_core_rouge_transform_motion_model_model_vertices, shared_transform_motion_model_signed_halfwords_2)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_27 = {
#include "assets/stg37D/chain_enemy_chunk_object_27.inc"
    chain_enemy_chunk_object_27_fields_0(&cannons_core_rouge_transform_motion_model_model, &chain_enemy_27_child_chunk_object, NULL)
};

#include "assets/stg37D/cannons_core_rouge_rouge_chain_enemy_variant_models_01.inc"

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
extern Sint16 cannons_core_rouge_rouge_chain_enemy_variant_models_01_model_polygons[308];

/* Original stg37D .data0xF5F70: polygons */
Sint16 cannons_core_rouge_rouge_chain_enemy_variant_models_01_model_polygons[308] = {
ASSET_cannons_core_rouge_rouge_chain_enemy_variant_models_01_model_polygons
};

#include "assets/stg37D/rouge_chain_enemy_var.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

size_assert(NJS_CNK_MODEL, 0x18);
size_assert(NJS_CNK_OBJECT, 0x38);

/* Chain Enemy variant meshes and object hierarchies for Cannon's Core Rouge. */

#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)
#define CNK_NINJA_WEIGHT(index, weight) (((Uint32)(weight) << 16) | (index))

extern Sint16 cannons_core_rouge_rouge_chain_enemy_variant_models_01_model_polygons[308];
extern NJS_CNK_OBJECT chain_enemy_chunk_object_27;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_28;
extern struct ChainEnemyVariantMesh1NormalVertices36 cannons_core_rouge_rouge_chain_enemy_variant_models_01_model_vertices;
extern NJS_CNK_MODEL cannons_core_rouge_rouge_chain_enemy_variant_models_01_model;
extern NJS_CNK_OBJECT cannons_core_rouge_rouge_chain_enemy_variant_models_object_01;
extern Sint16 cannons_core_rouge_rouge_chain_enemy_variant_models_02_model_polygons[113];
extern struct ChainEnemyVariantMesh2NormalVertices11 cannons_core_rouge_rouge_chain_enemy_variant_models_02_model_vertices;
extern NJS_CNK_MODEL cannons_core_rouge_rouge_chain_enemy_variant_models_02_model;
extern NJS_CNK_OBJECT cannons_core_rouge_rouge_chain_enemy_variant_models_object_02;
extern NJS_CNK_OBJECT cannons_core_rouge_rouge_chain_enemy_variant_models_object_03;
extern Sint16 cannons_core_rouge_rouge_chain_enemy_variant_models_04_model_polygons[2];
extern struct ChainEnemyVariantMesh4MixedNormalVertices22 cannons_core_rouge_rouge_chain_enemy_variant_models_04_model_vertices;
extern NJS_CNK_MODEL cannons_core_rouge_rouge_chain_enemy_variant_models_04_model;
extern NJS_CNK_OBJECT cannons_core_rouge_rouge_chain_enemy_variant_models_object_04;
extern struct ChainEnemyVariantMesh5FlaggedNormalVertices28 cannons_core_rouge_rouge_chain_enemy_variant_models_05_model_vertices;
extern NJS_CNK_MODEL cannons_core_rouge_rouge_chain_enemy_variant_models_05_model;
extern NJS_CNK_OBJECT cannons_core_rouge_rouge_chain_enemy_variant_models_object_05;
extern struct ChainEnemyVariantMesh6FlaggedNormalVertices18 cannons_core_rouge_rouge_chain_enemy_variant_models_06_model_vertices;
extern NJS_CNK_MODEL cannons_core_rouge_rouge_chain_enemy_variant_models_06_model;
extern NJS_CNK_OBJECT cannons_core_rouge_rouge_chain_enemy_variant_models_object_06;
extern struct ChainEnemyVariantMesh7FlaggedNormalVertices18 cannons_core_rouge_rouge_chain_enemy_variant_models_07_model_vertices;
extern NJS_CNK_MODEL cannons_core_rouge_rouge_chain_enemy_variant_models_07_model;
extern NJS_CNK_OBJECT cannons_core_rouge_rouge_chain_enemy_variant_models_object_07;
extern struct ChainEnemyVariantMesh8FlaggedNormalVertices24 cannons_core_rouge_rouge_chain_enemy_variant_models_08_model_vertices;
extern NJS_CNK_MODEL cannons_core_rouge_rouge_chain_enemy_variant_models_08_model;
extern NJS_CNK_OBJECT cannons_core_rouge_rouge_chain_enemy_variant_models_object_08;
extern struct ChainEnemyVariantMesh9FlaggedNormalVertices26 cannons_core_rouge_rouge_chain_enemy_variant_models_09_model_vertices;
extern NJS_CNK_MODEL cannons_core_rouge_rouge_chain_enemy_variant_models_09_model;
extern NJS_CNK_OBJECT cannons_core_rouge_rouge_chain_enemy_variant_models_object_09;
extern struct ChainEnemyVariantMesh10FlaggedNormalVertices19 cannons_core_rouge_rouge_chain_enemy_variant_models_10_model_vertices;
extern NJS_CNK_MODEL cannons_core_rouge_rouge_chain_enemy_variant_models_10_model;
extern NJS_CNK_OBJECT cannons_core_rouge_rouge_chain_enemy_variant_models_object_10;
extern struct ChainEnemyVariantMesh11FlaggedNormalVertices42 cannons_core_rouge_rouge_chain_enemy_variant_models_11_model_vertices;
extern NJS_CNK_MODEL cannons_core_rouge_rouge_chain_enemy_variant_models_11_model;
extern NJS_CNK_OBJECT cannons_core_rouge_rouge_chain_enemy_variant_models_object_11;
extern NJS_CNK_OBJECT cannons_core_rouge_rouge_chain_enemy_variant_models_object_12;
extern struct VertexMesh1MixedNormalVertices22 cannons_core_rouge_vertex_models_01_model_vertices;

struct ChainEnemyVariantMesh1NormalVertices36 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalVertex vertices[36];
    } block_0;
    Uint32 end;
} cannons_core_rouge_rouge_chain_enemy_variant_models_01_model_vertices = {
ASSET_cannons_core_rouge_rouge_chain_enemy_variant_models_01_model_vertices
};
size_assert(struct ChainEnemyVariantMesh1NormalVertices36, 0x36C);

NJS_CNK_MODEL cannons_core_rouge_rouge_chain_enemy_variant_models_01_model = {
#include "assets/stg37D/cannons/core_rouge_rouge_chain_enemy_variant_models_01_model.inc"
    core_rouge_rouge_chain_enemy_variant_models_01_model_fields_0((Sint32 *)&cannons_core_rouge_rouge_chain_enemy_variant_models_01_model_vertices, cannons_core_rouge_rouge_chain_enemy_variant_models_01_model_polygons)
};

NJS_CNK_OBJECT cannons_core_rouge_rouge_chain_enemy_variant_models_object_01 = {
#include "assets/stg37D/cannons/core_rouge_rouge_chain_enemy_variant_models_object_01.inc"
    core_rouge_rouge_chain_enemy_variant_models_object_01_fields_0(&cannons_core_rouge_rouge_chain_enemy_variant_models_01_model, &chain_enemy_chunk_object_27)
};

Sint16 cannons_core_rouge_rouge_chain_enemy_variant_models_02_model_polygons[113] = {
ASSET_cannons_core_rouge_rouge_chain_enemy_variant_models_02_model_polygons
};

struct ChainEnemyVariantMesh2NormalVertices11 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalVertex vertices[11];
    } block_0;
    Uint32 end;
} cannons_core_rouge_rouge_chain_enemy_variant_models_02_model_vertices = {
ASSET_cannons_core_rouge_rouge_chain_enemy_variant_models_02_model_vertices
};
size_assert(struct ChainEnemyVariantMesh2NormalVertices11, 0x114);

NJS_CNK_MODEL cannons_core_rouge_rouge_chain_enemy_variant_models_02_model = {
#include "assets/stg37D/cannons/core_rouge_rouge_chain_enemy_variant_models_02_model.inc"
    core_rouge_rouge_chain_enemy_variant_models_02_model_fields_0((Sint32 *)&cannons_core_rouge_rouge_chain_enemy_variant_models_02_model_vertices, cannons_core_rouge_rouge_chain_enemy_variant_models_02_model_polygons)
};

NJS_CNK_OBJECT cannons_core_rouge_rouge_chain_enemy_variant_models_object_02 = {
#include "assets/stg37D/cannons/core_rouge_rouge_chain_enemy_variant_models_object_02.inc"
    core_rouge_rouge_chain_enemy_variant_models_object_02_fields_0(&cannons_core_rouge_rouge_chain_enemy_variant_models_02_model, &cannons_core_rouge_rouge_chain_enemy_variant_models_object_01)
};

NJS_CNK_OBJECT cannons_core_rouge_rouge_chain_enemy_variant_models_object_03 = {
ASSET_cannons_core_rouge_rouge_chain_enemy_variant_models_object_03
};

Sint16 cannons_core_rouge_rouge_chain_enemy_variant_models_04_model_polygons[2] = {
ASSET_cannons_core_rouge_rouge_chain_enemy_variant_models_04_model_polygons
};

struct ChainEnemyVariantMesh4MixedNormalVertices22 {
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
        CnkNormalNinjaVertex vertices[16];
    } block_1;
    Uint32 end;
} cannons_core_rouge_rouge_chain_enemy_variant_models_04_model_vertices = {
ASSET_cannons_core_rouge_rouge_chain_enemy_variant_models_04_model_vertices
};
size_assert(struct ChainEnemyVariantMesh4MixedNormalVertices22, 0x264);

NJS_CNK_MODEL cannons_core_rouge_rouge_chain_enemy_variant_models_04_model = {
#include "assets/stg37D/cannons/core_rouge_rouge_chain_enemy_variant_models_04_model.inc"
    core_rouge_rouge_chain_enemy_variant_models_04_model_fields_0((Sint32 *)&cannons_core_rouge_rouge_chain_enemy_variant_models_04_model_vertices, cannons_core_rouge_rouge_chain_enemy_variant_models_04_model_polygons)
};

NJS_CNK_OBJECT cannons_core_rouge_rouge_chain_enemy_variant_models_object_04 = {
#include "assets/stg37D/cannons/core_rouge_rouge_chain_enemy_variant_models_object_04.inc"
    core_rouge_rouge_chain_enemy_variant_models_object_04_fields_0(&cannons_core_rouge_rouge_chain_enemy_variant_models_04_model, &cannons_core_rouge_rouge_chain_enemy_variant_models_object_03)
};

struct ChainEnemyVariantMesh5FlaggedNormalVertices28 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalNinjaVertex vertices[16];
    } block_0;
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalNinjaVertex vertices[12];
    } block_1;
    Uint32 end;
} cannons_core_rouge_rouge_chain_enemy_variant_models_05_model_vertices = {
ASSET_cannons_core_rouge_rouge_chain_enemy_variant_models_05_model_vertices
};
size_assert(struct ChainEnemyVariantMesh5FlaggedNormalVertices28, 0x324);

NJS_CNK_MODEL cannons_core_rouge_rouge_chain_enemy_variant_models_05_model = {
#include "assets/stg37D/cannons/core_rouge_rouge_chain_enemy_variant_models_05_model.inc"
    core_rouge_rouge_chain_enemy_variant_models_05_model_fields_0((Sint32 *)&cannons_core_rouge_rouge_chain_enemy_variant_models_05_model_vertices)
};

NJS_CNK_OBJECT cannons_core_rouge_rouge_chain_enemy_variant_models_object_05 = {
#include "assets/stg37D/cannons/core_rouge_rouge_chain_enemy_variant_models_object_05.inc"
    core_rouge_rouge_chain_enemy_variant_models_object_05_fields_0(&cannons_core_rouge_rouge_chain_enemy_variant_models_05_model, &cannons_core_rouge_rouge_chain_enemy_variant_models_object_04)
};

struct ChainEnemyVariantMesh6FlaggedNormalVertices18 {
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
} cannons_core_rouge_rouge_chain_enemy_variant_models_06_model_vertices = {
ASSET_cannons_core_rouge_rouge_chain_enemy_variant_models_06_model_vertices
};
size_assert(struct ChainEnemyVariantMesh6FlaggedNormalVertices18, 0x20C);

NJS_CNK_MODEL cannons_core_rouge_rouge_chain_enemy_variant_models_06_model = {
#include "assets/stg37D/cannons/core_rouge_rouge_chain_enemy_variant_models_06_model.inc"
    core_rouge_rouge_chain_enemy_variant_models_06_model_fields_0((Sint32 *)&cannons_core_rouge_rouge_chain_enemy_variant_models_06_model_vertices)
};

NJS_CNK_OBJECT cannons_core_rouge_rouge_chain_enemy_variant_models_object_06 = {
#include "assets/stg37D/cannons/core_rouge_rouge_chain_enemy_variant_models_object_06.inc"
    core_rouge_rouge_chain_enemy_variant_models_object_06_fields_0(&cannons_core_rouge_rouge_chain_enemy_variant_models_06_model, &cannons_core_rouge_rouge_chain_enemy_variant_models_object_05)
};

struct ChainEnemyVariantMesh7FlaggedNormalVertices18 {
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
} cannons_core_rouge_rouge_chain_enemy_variant_models_07_model_vertices = {
ASSET_cannons_core_rouge_rouge_chain_enemy_variant_models_07_model_vertices
};
size_assert(struct ChainEnemyVariantMesh7FlaggedNormalVertices18, 0x20C);

NJS_CNK_MODEL cannons_core_rouge_rouge_chain_enemy_variant_models_07_model = {
#include "assets/stg37D/cannons/core_rouge_rouge_chain_enemy_variant_models_07_model.inc"
    core_rouge_rouge_chain_enemy_variant_models_07_model_fields_0((Sint32 *)&cannons_core_rouge_rouge_chain_enemy_variant_models_07_model_vertices)
};

NJS_CNK_OBJECT cannons_core_rouge_rouge_chain_enemy_variant_models_object_07 = {
#include "assets/stg37D/cannons/core_rouge_rouge_chain_enemy_variant_models_object_07.inc"
    core_rouge_rouge_chain_enemy_variant_models_object_07_fields_0(&cannons_core_rouge_rouge_chain_enemy_variant_models_07_model, &cannons_core_rouge_rouge_chain_enemy_variant_models_object_06)
};

struct ChainEnemyVariantMesh8FlaggedNormalVertices24 {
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
} cannons_core_rouge_rouge_chain_enemy_variant_models_08_model_vertices = {
ASSET_cannons_core_rouge_rouge_chain_enemy_variant_models_08_model_vertices
};
size_assert(struct ChainEnemyVariantMesh8FlaggedNormalVertices24, 0x2B4);

NJS_CNK_MODEL cannons_core_rouge_rouge_chain_enemy_variant_models_08_model = {
#include "assets/stg37D/cannons/core_rouge_rouge_chain_enemy_variant_models_08_model.inc"
    core_rouge_rouge_chain_enemy_variant_models_08_model_fields_0((Sint32 *)&cannons_core_rouge_rouge_chain_enemy_variant_models_08_model_vertices)
};

NJS_CNK_OBJECT cannons_core_rouge_rouge_chain_enemy_variant_models_object_08 = {
#include "assets/stg37D/cannons/core_rouge_rouge_chain_enemy_variant_models_object_08.inc"
    core_rouge_rouge_chain_enemy_variant_models_object_08_fields_0(&cannons_core_rouge_rouge_chain_enemy_variant_models_08_model, &cannons_core_rouge_rouge_chain_enemy_variant_models_object_07)
};

struct ChainEnemyVariantMesh9FlaggedNormalVertices26 {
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
        CnkNormalNinjaVertex vertices[14];
    } block_1;
    Uint32 end;
} cannons_core_rouge_rouge_chain_enemy_variant_models_09_model_vertices = {
ASSET_cannons_core_rouge_rouge_chain_enemy_variant_models_09_model_vertices
};
size_assert(struct ChainEnemyVariantMesh9FlaggedNormalVertices26, 0x2EC);

NJS_CNK_MODEL cannons_core_rouge_rouge_chain_enemy_variant_models_09_model = {
#include "assets/stg37D/cannons/core_rouge_rouge_chain_enemy_variant_models_09_model.inc"
    core_rouge_rouge_chain_enemy_variant_models_09_model_fields_0((Sint32 *)&cannons_core_rouge_rouge_chain_enemy_variant_models_09_model_vertices)
};

NJS_CNK_OBJECT cannons_core_rouge_rouge_chain_enemy_variant_models_object_09 = {
#include "assets/stg37D/cannons/core_rouge_rouge_chain_enemy_variant_models_object_09.inc"
    core_rouge_rouge_chain_enemy_variant_models_object_09_fields_0(&cannons_core_rouge_rouge_chain_enemy_variant_models_09_model, &cannons_core_rouge_rouge_chain_enemy_variant_models_object_08)
};

struct ChainEnemyVariantMesh10FlaggedNormalVertices19 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalNinjaVertex vertices[14];
    } block_0;
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalNinjaVertex vertices[5];
    } block_1;
    Uint32 end;
} cannons_core_rouge_rouge_chain_enemy_variant_models_10_model_vertices = {
ASSET_cannons_core_rouge_rouge_chain_enemy_variant_models_10_model_vertices
};
size_assert(struct ChainEnemyVariantMesh10FlaggedNormalVertices19, 0x228);

NJS_CNK_MODEL cannons_core_rouge_rouge_chain_enemy_variant_models_10_model = {
#include "assets/stg37D/cannons/core_rouge_rouge_chain_enemy_variant_models_10_model.inc"
    core_rouge_rouge_chain_enemy_variant_models_10_model_fields_0((Sint32 *)&cannons_core_rouge_rouge_chain_enemy_variant_models_10_model_vertices)
};

NJS_CNK_OBJECT cannons_core_rouge_rouge_chain_enemy_variant_models_object_10 = {
#include "assets/stg37D/cannons/core_rouge_rouge_chain_enemy_variant_models_object_10.inc"
    core_rouge_rouge_chain_enemy_variant_models_object_10_fields_0(&cannons_core_rouge_rouge_chain_enemy_variant_models_10_model, &cannons_core_rouge_rouge_chain_enemy_variant_models_object_09)
};

struct ChainEnemyVariantMesh11FlaggedNormalVertices42 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalNinjaVertex vertices[5];
    } block_0;
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalNinjaVertex vertices[37];
    } block_1;
    Uint32 end;
} cannons_core_rouge_rouge_chain_enemy_variant_models_11_model_vertices = {
ASSET_cannons_core_rouge_rouge_chain_enemy_variant_models_11_model_vertices
};
size_assert(struct ChainEnemyVariantMesh11FlaggedNormalVertices42, 0x4AC);

NJS_CNK_MODEL cannons_core_rouge_rouge_chain_enemy_variant_models_11_model = {
#include "assets/stg37D/cannons/core_rouge_rouge_chain_enemy_variant_models_11_model.inc"
    core_rouge_rouge_chain_enemy_variant_models_11_model_fields_0((Sint32 *)&cannons_core_rouge_rouge_chain_enemy_variant_models_11_model_vertices)
};

NJS_CNK_OBJECT cannons_core_rouge_rouge_chain_enemy_variant_models_object_11 = {
#include "assets/stg37D/cannons/core_rouge_rouge_chain_enemy_variant_models_object_11.inc"
    core_rouge_rouge_chain_enemy_variant_models_object_11_fields_0(&cannons_core_rouge_rouge_chain_enemy_variant_models_11_model, &cannons_core_rouge_rouge_chain_enemy_variant_models_object_10)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_28 = {
#include "assets/stg37D/chain_enemy_chunk_object_28.inc"
    chain_enemy_chunk_object_28_fields_0(NULL, &cannons_core_rouge_rouge_chain_enemy_variant_models_object_11, &cannons_core_rouge_rouge_chain_enemy_variant_models_object_02)
};

NJS_CNK_OBJECT cannons_core_rouge_rouge_chain_enemy_variant_models_object_12 = {
ASSET_cannons_core_rouge_rouge_chain_enemy_variant_models_object_12
};

struct VertexMesh1MixedNormalVertices22 {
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
        CnkNormalNinjaVertex vertices[16];
    } block_1;
    Uint32 end;
} cannons_core_rouge_vertex_models_01_model_vertices = {
ASSET_cannons_core_rouge_vertex_models_01_model_vertices
};
size_assert(struct VertexMesh1MixedNormalVertices22, 0x264);

#undef CNK_CACHE_POLYGONS
#undef CNK_COLOR
#undef CNK_COLOR32
#undef CNK_COLOR_WORDS
#undef CNK_COMMAND_ALIGN
#undef CNK_DRAW_CACHED_POLYGONS
#undef CNK_INDEX_UV
#undef CNK_MATERIAL
#undef CNK_NINJA_WEIGHT
#undef CNK_STRIPS
#undef CNK_STRIP_LENGTH
#undef CNK_TEXTURE
#undef CNK_VERTEX_HEADER
#undef CNK_VERTEX_RANGE
#undef CNK_VERTEX_UV

#include "assets/stg37D/vertex_models.inc"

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
        CnkNormalVertex vertices[6];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[16];
    } chunk1;
    Uint32 end;
} CnkNormal6_NormalNinja16Stream;
size_assert(CnkNormal6_NormalNinja16Stream,612);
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
        CnkNormalNinjaVertex vertices[14];
    } chunk1;
    Uint32 end;
} CnkNormalNinja12_NormalNinja14Stream;
size_assert(CnkNormalNinja12_NormalNinja14Stream,748);
size_assert(CnkNormalNinja12_NormalNinja6Stream,524);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[14];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[5];
    } chunk1;
    Uint32 end;
} CnkNormalNinja14_NormalNinja5Stream;
size_assert(CnkNormalNinja14_NormalNinja5Stream,552);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[16];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[12];
    } chunk1;
    Uint32 end;
} CnkNormalNinja16_NormalNinja12Stream;
size_assert(CnkNormalNinja16_NormalNinja12Stream,804);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[5];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[37];
    } chunk1;
    Uint32 end;
} CnkNormalNinja5_NormalNinja37Stream;
size_assert(CnkNormalNinja5_NormalNinja37Stream,1196);
size_assert(CnkNormalNinja6_NormalNinja12Stream,524);
extern NJS_CNK_MODEL cannons_core_rouge_vertex_models_01_model;
extern NJS_CNK_OBJECT cannons_core_rouge_vertex_models_object_01;
extern CnkNormalNinja16_NormalNinja12Stream cannons_core_rouge_vertex_models_02_vertices;
extern NJS_CNK_MODEL cannons_core_rouge_vertex_models_02_model;
extern NJS_CNK_OBJECT cannons_core_rouge_vertex_models_object_02;
extern CnkNormalNinja12_NormalNinja6Stream cannons_core_rouge_vertex_models_03_vertices;
extern NJS_CNK_MODEL cannons_core_rouge_vertex_models_03_model;
extern NJS_CNK_OBJECT cannons_core_rouge_vertex_models_object_03;
extern CnkNormalNinja6_NormalNinja12Stream cannons_core_rouge_vertex_models_04_vertices;
extern NJS_CNK_MODEL cannons_core_rouge_vertex_models_04_model;
extern NJS_CNK_OBJECT cannons_core_rouge_vertex_models_object_04;
extern CnkNormalNinja12_NormalNinja12Stream cannons_core_rouge_vertex_models_05_vertices;
extern NJS_CNK_MODEL cannons_core_rouge_vertex_models_05_model;
extern NJS_CNK_OBJECT cannons_core_rouge_vertex_models_object_05;
extern CnkNormalNinja12_NormalNinja14Stream cannons_core_rouge_vertex_models_06_vertices;
extern NJS_CNK_MODEL cannons_core_rouge_vertex_models_06_model;
extern NJS_CNK_OBJECT cannons_core_rouge_vertex_models_object_06;
extern CnkNormalNinja14_NormalNinja5Stream cannons_core_rouge_vertex_models_07_vertices;
extern NJS_CNK_MODEL cannons_core_rouge_vertex_models_07_model;
extern NJS_CNK_OBJECT cannons_core_rouge_vertex_models_object_07;
extern CnkNormalNinja5_NormalNinja37Stream cannons_core_rouge_vertex_models_08_vertices;
extern NJS_CNK_MODEL cannons_core_rouge_vertex_models_08_model;
extern NJS_CNK_OBJECT cannons_core_rouge_vertex_models_object_08;
extern NJS_CNK_OBJECT cannons_core_rouge_rouge_chain_enemy_variant_models_object_12;
extern struct VertexMesh1MixedNormalVertices22 cannons_core_rouge_vertex_models_01_model_vertices;

NJS_CNK_MODEL cannons_core_rouge_vertex_models_01_model = {
#include "assets/stg37D/cannons_core_rouge_vertex_models_01_model.inc"
    cannons_core_rouge_vertex_models_01_model_fields_0((Sint32 *)&cannons_core_rouge_vertex_models_01_model_vertices, NULL)
};

NJS_CNK_OBJECT cannons_core_rouge_vertex_models_object_01 = {
#include "assets/stg37D/cannons_core_rouge_vertex_models_object_01.inc"
    cannons_core_rouge_vertex_models_object_01_fields_0(&cannons_core_rouge_vertex_models_01_model, &cannons_core_rouge_rouge_chain_enemy_variant_models_object_12, NULL)
};

CnkNormalNinja16_NormalNinja12Stream cannons_core_rouge_vertex_models_02_vertices = {
ASSET_cannons_core_rouge_vertex_models_02_vertices
};

NJS_CNK_MODEL cannons_core_rouge_vertex_models_02_model = {
#include "assets/stg37D/cannons_core_rouge_vertex_models_02_model.inc"
    cannons_core_rouge_vertex_models_02_model_fields_0((Sint32 *)&cannons_core_rouge_vertex_models_02_vertices, NULL)
};

NJS_CNK_OBJECT cannons_core_rouge_vertex_models_object_02 = {
#include "assets/stg37D/cannons_core_rouge_vertex_models_object_02.inc"
    cannons_core_rouge_vertex_models_object_02_fields_0(&cannons_core_rouge_vertex_models_02_model, &cannons_core_rouge_vertex_models_object_01, NULL)
};

CnkNormalNinja12_NormalNinja6Stream cannons_core_rouge_vertex_models_03_vertices = {
ASSET_cannons_core_rouge_vertex_models_03_vertices
};

NJS_CNK_MODEL cannons_core_rouge_vertex_models_03_model = {
#include "assets/stg37D/cannons_core_rouge_vertex_models_03_model.inc"
    cannons_core_rouge_vertex_models_03_model_fields_0((Sint32 *)&cannons_core_rouge_vertex_models_03_vertices, NULL)
};

NJS_CNK_OBJECT cannons_core_rouge_vertex_models_object_03 = {
#include "assets/stg37D/cannons_core_rouge_vertex_models_object_03.inc"
    cannons_core_rouge_vertex_models_object_03_fields_0(&cannons_core_rouge_vertex_models_03_model, &cannons_core_rouge_vertex_models_object_02, NULL)
};

CnkNormalNinja6_NormalNinja12Stream cannons_core_rouge_vertex_models_04_vertices = {
ASSET_cannons_core_rouge_vertex_models_04_vertices
};

NJS_CNK_MODEL cannons_core_rouge_vertex_models_04_model = {
#include "assets/stg37D/cannons_core_rouge_vertex_models_04_model.inc"
    cannons_core_rouge_vertex_models_04_model_fields_0((Sint32 *)&cannons_core_rouge_vertex_models_04_vertices, NULL)
};

NJS_CNK_OBJECT cannons_core_rouge_vertex_models_object_04 = {
#include "assets/stg37D/cannons_core_rouge_vertex_models_object_04.inc"
    cannons_core_rouge_vertex_models_object_04_fields_0(&cannons_core_rouge_vertex_models_04_model, &cannons_core_rouge_vertex_models_object_03, NULL)
};

CnkNormalNinja12_NormalNinja12Stream cannons_core_rouge_vertex_models_05_vertices = {
ASSET_cannons_core_rouge_vertex_models_05_vertices
};

NJS_CNK_MODEL cannons_core_rouge_vertex_models_05_model = {
#include "assets/stg37D/cannons_core_rouge_vertex_models_05_model.inc"
    cannons_core_rouge_vertex_models_05_model_fields_0((Sint32 *)&cannons_core_rouge_vertex_models_05_vertices, NULL)
};

NJS_CNK_OBJECT cannons_core_rouge_vertex_models_object_05 = {
#include "assets/stg37D/cannons_core_rouge_vertex_models_object_05.inc"
    cannons_core_rouge_vertex_models_object_05_fields_0(&cannons_core_rouge_vertex_models_05_model, &cannons_core_rouge_vertex_models_object_04, NULL)
};

CnkNormalNinja12_NormalNinja14Stream cannons_core_rouge_vertex_models_06_vertices = {
ASSET_cannons_core_rouge_vertex_models_06_vertices
};

NJS_CNK_MODEL cannons_core_rouge_vertex_models_06_model = {
#include "assets/stg37D/cannons_core_rouge_vertex_models_06_model.inc"
    cannons_core_rouge_vertex_models_06_model_fields_0((Sint32 *)&cannons_core_rouge_vertex_models_06_vertices, NULL)
};

NJS_CNK_OBJECT cannons_core_rouge_vertex_models_object_06 = {
#include "assets/stg37D/cannons_core_rouge_vertex_models_object_06.inc"
    cannons_core_rouge_vertex_models_object_06_fields_0(&cannons_core_rouge_vertex_models_06_model, &cannons_core_rouge_vertex_models_object_05, NULL)
};

CnkNormalNinja14_NormalNinja5Stream cannons_core_rouge_vertex_models_07_vertices = {
ASSET_cannons_core_rouge_vertex_models_07_vertices
};

NJS_CNK_MODEL cannons_core_rouge_vertex_models_07_model = {
#include "assets/stg37D/cannons_core_rouge_vertex_models_07_model.inc"
    cannons_core_rouge_vertex_models_07_model_fields_0((Sint32 *)&cannons_core_rouge_vertex_models_07_vertices, NULL)
};

NJS_CNK_OBJECT cannons_core_rouge_vertex_models_object_07 = {
#include "assets/stg37D/cannons_core_rouge_vertex_models_object_07.inc"
    cannons_core_rouge_vertex_models_object_07_fields_0(&cannons_core_rouge_vertex_models_07_model, &cannons_core_rouge_vertex_models_object_06, NULL)
};

CnkNormalNinja5_NormalNinja37Stream cannons_core_rouge_vertex_models_08_vertices = {
ASSET_cannons_core_rouge_vertex_models_08_vertices
};

NJS_CNK_MODEL cannons_core_rouge_vertex_models_08_model = {
#include "assets/stg37D/cannons_core_rouge_vertex_models_08_model.inc"
    cannons_core_rouge_vertex_models_08_model_fields_0((Sint32 *)&cannons_core_rouge_vertex_models_08_vertices, NULL)
};

NJS_CNK_OBJECT cannons_core_rouge_vertex_models_object_08 = {
#include "assets/stg37D/cannons_core_rouge_vertex_models_object_08.inc"
    cannons_core_rouge_vertex_models_object_08_fields_0(&cannons_core_rouge_vertex_models_08_model, &cannons_core_rouge_vertex_models_object_07, NULL)
};

#include "src/OBJECT/shared/assets/enemy/chain/rouge_weighted_chain_enemy.inc"


#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <stddef.h>

extern NJS_CNK_OBJECT chain_enemy_chunk_object_30;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_29;
extern NJS_CNK_MODEL cannons_core_rouge_rouge_weighted_chain_enemy_model;

/* Original stg37D .data0xFB2E8: objects */
NJS_CNK_OBJECT chain_enemy_chunk_object_30 = {
#include "assets/stg37D/chain_enemy_chunk_object_30.inc"
    chain_enemy_chunk_object_30_fields_0(&cannons_core_rouge_rouge_weighted_chain_enemy_model, &chain_enemy_chunk_object_29, NULL)
};

#include "assets/stg37D/rouge_chain_enemy_var_angle_tracks.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

size_assert(NJS_CNK_MODEL, 0x18);
size_assert(NJS_CNK_OBJECT, 0x38);
size_assert(NJS_MKEY_A, 0x10);
size_assert(NJS_MDATA2, 0x10);
size_assert(NJS_MOTION, 0x0C);

/* Chain Enemy variant motions and models for Cannon's Core Rouge. */

#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)

extern Sint16 chain_enemy_signed_halfword_14[437];
extern NJS_CNK_MODEL chain_enemy_chunk_model_04;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_31;
extern Sint16 chain_enemy_signed_halfword_15[429];
extern NJS_CNK_MODEL chain_enemy_chunk_model_05;
extern Sint16 chain_enemy_signed_halfword_16[455];
extern NJS_CNK_MODEL chain_enemy_chunk_model_06;
extern NJS_MDATA2 cannons_core_rouge_rouge_chain_enemy_variant_motions_01_motion_tracks[25];
extern NJS_MOTION cannons_core_rouge_rouge_chain_enemy_variant_motions_motion_01;
extern NJS_MKEY_A cannons_core_rouge_rouge_chain_enemy_variant_motions_angle_keys_01[7];
extern NJS_MKEY_A cannons_core_rouge_rouge_chain_enemy_variant_motions_angle_keys_02[6];
extern NJS_MKEY_A cannons_core_rouge_rouge_chain_enemy_variant_motions_angle_keys_03[7];
extern NJS_MDATA2 cannons_core_rouge_rouge_chain_enemy_variant_motions_02_motion_tracks[25];
extern NJS_MOTION cannons_core_rouge_rouge_chain_enemy_variant_motions_motion_02;
extern NJS_MKEY_A cannons_core_rouge_rouge_chain_enemy_variant_motions_angle_keys_04[17];
extern NJS_MKEY_A cannons_core_rouge_rouge_chain_enemy_variant_motions_angle_keys_05[17];
extern NJS_MKEY_A cannons_core_rouge_rouge_chain_enemy_variant_motions_angle_keys_06[17];
extern NJS_MKEY_A cannons_core_rouge_rouge_chain_enemy_variant_motions_angle_keys_07[17];
extern NJS_MKEY_A cannons_core_rouge_rouge_chain_enemy_variant_motions_angle_keys_08[17];
extern NJS_MKEY_A cannons_core_rouge_rouge_chain_enemy_variant_motions_angle_keys_09[17];
extern NJS_MDATA2 cannons_core_rouge_rouge_chain_enemy_variant_motions_03_motion_tracks[11];
extern NJS_MOTION cannons_core_rouge_rouge_chain_enemy_variant_motions_motion_03;
extern struct ChainEnemyMesh4DiffuseVertices72 cannons_core_rouge_chain_enemy_chunk_model_04_vertex_stream;
extern struct ChainEnemyMesh5DiffuseVertices74 cannons_core_rouge_chain_enemy_chunk_model_05_vertex_stream;
extern struct ChainEnemyMesh6DiffuseVertices58 cannons_core_rouge_rouge_chain_enemy_variant_motions_lbl_37_data_fd2_ac_type;

NJS_MDATA2 cannons_core_rouge_rouge_chain_enemy_variant_motions_01_motion_tracks[25] = {
    { { NULL, NULL }, { 0, 0 } },
    { { NULL, NULL }, { 0, 0 } },
    { { NULL, NULL }, { 0, 0 } },
    { { NULL, NULL }, { 0, 0 } },
    { { NULL, NULL }, { 0, 0 } },
    { { NULL, NULL }, { 0, 0 } },
    { { NULL, NULL }, { 0, 0 } },
    { { NULL, NULL }, { 0, 0 } },
    { { NULL, NULL }, { 0, 0 } },
    { { NULL, NULL }, { 0, 0 } },
    { { NULL, NULL }, { 0, 0 } },
    { { NULL, NULL }, { 0, 0 } },
    { { NULL, NULL }, { 0, 0 } },
    { { NULL, NULL }, { 0, 0 } },
    { { NULL, NULL }, { 0, 0 } },
    { { NULL, NULL }, { 0, 0 } },
    { { NULL, NULL }, { 0, 0 } },
    { { NULL, NULL }, { 0, 0 } },
    { { NULL, NULL }, { 0, 0 } },
    { { NULL, NULL }, { 0, 0 } },
    { { NULL, NULL }, { 0, 0 } },
    { { NULL, NULL }, { 0, 0 } },
    { { NULL, NULL }, { 0, 0 } },
    { { NULL, NULL }, { 0, 0 } },
    { { NULL, NULL }, { 0, 0 } }
};

NJS_MOTION cannons_core_rouge_rouge_chain_enemy_variant_motions_motion_01 = {
#include "assets/stg37D/cannons/core_rouge_rouge_chain_enemy_variant_motions_motion_01.inc"
    core_rouge_rouge_chain_enemy_variant_motions_motion_01_fields_0(cannons_core_rouge_rouge_chain_enemy_variant_motions_01_motion_tracks)
};

NJS_MKEY_A cannons_core_rouge_rouge_chain_enemy_variant_motions_angle_keys_01[7] = {
ASSET_cannons_core_rouge_rouge_chain_enemy_variant_motions_angle_keys_01
};

NJS_MKEY_A cannons_core_rouge_rouge_chain_enemy_variant_motions_angle_keys_02[6] = {
ASSET_cannons_core_rouge_rouge_chain_enemy_variant_motions_angle_keys_02
};

NJS_MKEY_A cannons_core_rouge_rouge_chain_enemy_variant_motions_angle_keys_03[7] = {
ASSET_cannons_core_rouge_rouge_chain_enemy_variant_motions_angle_keys_03
};

NJS_MDATA2 cannons_core_rouge_rouge_chain_enemy_variant_motions_02_motion_tracks[25] = {
#include "assets/stg37D/cannons_core/rouge_rouge_chain_enemy_variant_motions_02_motion_tracks.inc"
    rouge_rouge_chain_enemy_variant_motions_02_motion_tracks_fields_0(cannons_core_rouge_rouge_chain_enemy_variant_motions_angle_keys_01, cannons_core_rouge_rouge_chain_enemy_variant_motions_angle_keys_02, cannons_core_rouge_rouge_chain_enemy_variant_motions_angle_keys_03),
};

NJS_MOTION cannons_core_rouge_rouge_chain_enemy_variant_motions_motion_02 = {
#include "assets/stg37D/cannons/core_rouge_rouge_chain_enemy_variant_motions_motion_02.inc"
    core_rouge_rouge_chain_enemy_variant_motions_motion_02_fields_0(cannons_core_rouge_rouge_chain_enemy_variant_motions_02_motion_tracks)
};

NJS_MKEY_A cannons_core_rouge_rouge_chain_enemy_variant_motions_angle_keys_04[17] = {
ASSET_cannons_core_rouge_rouge_chain_enemy_variant_motions_angle_keys_04
};

NJS_MKEY_A cannons_core_rouge_rouge_chain_enemy_variant_motions_angle_keys_05[17] = {
ASSET_cannons_core_rouge_rouge_chain_enemy_variant_motions_angle_keys_05
};

NJS_MKEY_A cannons_core_rouge_rouge_chain_enemy_variant_motions_angle_keys_06[17] = {
ASSET_cannons_core_rouge_rouge_chain_enemy_variant_motions_angle_keys_06
};

NJS_MKEY_A cannons_core_rouge_rouge_chain_enemy_variant_motions_angle_keys_07[17] = {
ASSET_cannons_core_rouge_rouge_chain_enemy_variant_motions_angle_keys_07
};

NJS_MKEY_A cannons_core_rouge_rouge_chain_enemy_variant_motions_angle_keys_08[17] = {
ASSET_cannons_core_rouge_rouge_chain_enemy_variant_motions_angle_keys_08
};

NJS_MKEY_A cannons_core_rouge_rouge_chain_enemy_variant_motions_angle_keys_09[17] = {
ASSET_cannons_core_rouge_rouge_chain_enemy_variant_motions_angle_keys_09
};

NJS_MDATA2 cannons_core_rouge_rouge_chain_enemy_variant_motions_03_motion_tracks[11] = {
#include "assets/stg37D/cannons_core/rouge_rouge_chain_enemy_variant_motions_03_motion_tracks.inc"
    rouge_rouge_chain_enemy_variant_motions_03_motion_tracks_fields_0(cannons_core_rouge_rouge_chain_enemy_variant_motions_angle_keys_04, cannons_core_rouge_rouge_chain_enemy_variant_motions_angle_keys_05, cannons_core_rouge_rouge_chain_enemy_variant_motions_angle_keys_06, cannons_core_rouge_rouge_chain_enemy_variant_motions_angle_keys_07, cannons_core_rouge_rouge_chain_enemy_variant_motions_angle_keys_08, cannons_core_rouge_rouge_chain_enemy_variant_motions_angle_keys_09),
};

NJS_MOTION cannons_core_rouge_rouge_chain_enemy_variant_motions_motion_03 = {
#include "assets/stg37D/cannons/core_rouge_rouge_chain_enemy_variant_motions_motion_03.inc"
    core_rouge_rouge_chain_enemy_variant_motions_motion_03_fields_0(cannons_core_rouge_rouge_chain_enemy_variant_motions_03_motion_tracks)
};

Sint16 chain_enemy_signed_halfword_14[437] = {
ASSET_chain_enemy_signed_halfword_14
};

struct ChainEnemyMesh4DiffuseVertices72 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkDiffuseVertex vertices[72];
    } block_0;
    Uint32 end;
} cannons_core_rouge_chain_enemy_chunk_model_04_vertex_stream = {
ASSET_cannons_core_rouge_rouge_chain_enemy_variant_motions_type
};
size_assert(struct ChainEnemyMesh4DiffuseVertices72, 0x48C);

NJS_CNK_MODEL chain_enemy_chunk_model_04 = {
#include "assets/stg37D/chain_enemy_chunk_model_04.inc"
    chain_enemy_chunk_model_04_fields_0((Sint32 *)&cannons_core_rouge_chain_enemy_chunk_model_04_vertex_stream, chain_enemy_signed_halfword_14)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_31 = {
#include "assets/stg37D/chain_enemy_chunk_object_31.inc"
    chain_enemy_chunk_object_31_fields_0(&chain_enemy_chunk_model_04, NULL, NULL)
};

Sint16 chain_enemy_signed_halfword_15[429] = {
ASSET_chain_enemy_signed_halfword_15
};

struct ChainEnemyMesh5DiffuseVertices74 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkDiffuseVertex vertices[74];
    } block_0;
    Uint32 end;
} cannons_core_rouge_chain_enemy_chunk_model_05_vertex_stream = {
ASSET_cannons_core_rouge_rouge_chain_enemy_variant_motions_type_02
};
size_assert(struct ChainEnemyMesh5DiffuseVertices74, 0x4AC);

NJS_CNK_MODEL chain_enemy_chunk_model_05 = {
#include "assets/stg37D/chain_enemy_chunk_model_05.inc"
    chain_enemy_chunk_model_05_fields_0((Sint32 *)&cannons_core_rouge_chain_enemy_chunk_model_05_vertex_stream, chain_enemy_signed_halfword_15)
};

Sint16 chain_enemy_signed_halfword_16[455] = {
ASSET_chain_enemy_signed_halfword_16
};

struct ChainEnemyMesh6DiffuseVertices58 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkDiffuseVertex vertices[58];
    } block_0;
    Uint32 end;
} cannons_core_rouge_rouge_chain_enemy_variant_motions_lbl_37_data_fd2_ac_type = {
ASSET_cannons_core_rouge_rouge_chain_enemy_variant_motions_ac_type
};
size_assert(struct ChainEnemyMesh6DiffuseVertices58, 0x3AC);

NJS_CNK_MODEL chain_enemy_chunk_model_06 = {
#include "assets/stg37D/chain_enemy_chunk_model_06.inc"
    chain_enemy_chunk_model_06_fields_0((Sint32 *)&cannons_core_rouge_rouge_chain_enemy_variant_motions_lbl_37_data_fd2_ac_type, chain_enemy_signed_halfword_16)
};

#include "assets/stg37D/chunk_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
size_assert(CnkNormalStream11,276);
size_assert(CnkNormalStream36,876);
size_assert(CnkNormalStream43,1044);
size_assert(CnkNormalStream55,1332);
extern Sint16 cannons_core_rouge_chunk_models_01_model_polygons[439];
extern CnkNormalStream43 cannons_core_rouge_chunk_models_01_vertices;
extern NJS_CNK_MODEL cannons_core_rouge_chunk_models_01_model;
extern NJS_CNK_OBJECT cannons_core_rouge_chunk_models_object_01;
extern Sint16 cannons_core_rouge_chunk_models_02_model_polygons[493];
extern CnkNormalStream55 cannons_core_rouge_chunk_models_02_vertices;
extern NJS_CNK_MODEL cannons_core_rouge_chunk_models_02_model;
extern NJS_CNK_OBJECT cannons_core_rouge_chunk_models_object_02;
extern Sint16 cannons_core_rouge_chunk_models_03_model_polygons[307];
extern CnkNormalStream36 cannons_core_rouge_chunk_models_03_vertices;
extern NJS_CNK_MODEL cannons_core_rouge_chunk_models_03_model;
extern NJS_CNK_OBJECT cannons_core_rouge_chunk_models_object_03;
extern Sint16 cannons_core_rouge_chunk_models_04_model_polygons[113];
extern CnkNormalStream11 cannons_core_rouge_chunk_models_04_vertices;
extern NJS_CNK_MODEL cannons_core_rouge_chunk_models_04_model;
extern NJS_CNK_OBJECT cannons_core_rouge_chunk_models_object_04;

Sint16 cannons_core_rouge_chunk_models_01_model_polygons[439] = {
ASSET_cannons_core_rouge_chunk_models_01_model_polygons
};

CnkNormalStream43 cannons_core_rouge_chunk_models_01_vertices = {
ASSET_cannons_core_rouge_chunk_models_01_vertices
};

NJS_CNK_MODEL cannons_core_rouge_chunk_models_01_model = {
#include "assets/stg37D/cannons_core_rouge_chunk_models_01_model.inc"
    cannons_core_rouge_chunk_models_01_model_fields_0((Sint32*)&cannons_core_rouge_chunk_models_01_vertices, cannons_core_rouge_chunk_models_01_model_polygons)
};

NJS_CNK_OBJECT cannons_core_rouge_chunk_models_object_01 = {
#include "assets/stg37D/cannons_core_rouge_chunk_models_object_01.inc"
    cannons_core_rouge_chunk_models_object_01_fields_0(&cannons_core_rouge_chunk_models_01_model, NULL, NULL)
};

Sint16 cannons_core_rouge_chunk_models_02_model_polygons[493] = {
ASSET_cannons_core_rouge_chunk_models_02_model_polygons
};

CnkNormalStream55 cannons_core_rouge_chunk_models_02_vertices = {
ASSET_cannons_core_rouge_chunk_models_02_vertices
};

NJS_CNK_MODEL cannons_core_rouge_chunk_models_02_model = {
#include "assets/stg37D/cannons_core_rouge_chunk_models_02_model.inc"
    cannons_core_rouge_chunk_models_02_model_fields_0((Sint32*)&cannons_core_rouge_chunk_models_02_vertices, cannons_core_rouge_chunk_models_02_model_polygons)
};

NJS_CNK_OBJECT cannons_core_rouge_chunk_models_object_02 = {
#include "assets/stg37D/cannons_core_rouge_chunk_models_object_02.inc"
    cannons_core_rouge_chunk_models_object_02_fields_0(&cannons_core_rouge_chunk_models_02_model, &cannons_core_rouge_chunk_models_object_01, NULL)
};

Sint16 cannons_core_rouge_chunk_models_03_model_polygons[307] = {
ASSET_cannons_core_rouge_chunk_models_03_model_polygons
};

CnkNormalStream36 cannons_core_rouge_chunk_models_03_vertices = {
ASSET_cannons_core_rouge_chunk_models_03_vertices
};

NJS_CNK_MODEL cannons_core_rouge_chunk_models_03_model = {
#include "assets/stg37D/cannons_core_rouge_chunk_models_03_model.inc"
    cannons_core_rouge_chunk_models_03_model_fields_0((Sint32*)&cannons_core_rouge_chunk_models_03_vertices, cannons_core_rouge_chunk_models_03_model_polygons)
};

NJS_CNK_OBJECT cannons_core_rouge_chunk_models_object_03 = {
#include "assets/stg37D/cannons_core_rouge_chunk_models_object_03.inc"
    cannons_core_rouge_chunk_models_object_03_fields_0(&cannons_core_rouge_chunk_models_03_model, NULL, &cannons_core_rouge_chunk_models_object_02)
};

Sint16 cannons_core_rouge_chunk_models_04_model_polygons[113] = {
ASSET_cannons_core_rouge_chunk_models_04_model_polygons
};

CnkNormalStream11 cannons_core_rouge_chunk_models_04_vertices = {
ASSET_cannons_core_rouge_chunk_models_04_vertices
};

NJS_CNK_MODEL cannons_core_rouge_chunk_models_04_model = {
#include "assets/stg37D/cannons_core_rouge_chunk_models_04_model.inc"
    cannons_core_rouge_chunk_models_04_model_fields_0((Sint32*)&cannons_core_rouge_chunk_models_04_vertices, cannons_core_rouge_chunk_models_04_model_polygons)
};

NJS_CNK_OBJECT cannons_core_rouge_chunk_models_object_04 = {
#include "assets/stg37D/cannons_core_rouge_chunk_models_object_04.inc"
    cannons_core_rouge_chunk_models_object_04_fields_0(&cannons_core_rouge_chunk_models_04_model, &cannons_core_rouge_chunk_models_object_03, NULL)
};

#include "assets/stg37D/rouge_chain_enemy_fra.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

size_assert(NJS_CNK_MODEL, 0x18);
size_assert(NJS_CNK_OBJECT, 0x38);
size_assert(NJS_MKEY_A, 0x10);
size_assert(NJS_MKEY_P, 0x08);
size_assert(NJS_MDATA2, 0x10);
size_assert(NJS_MOTION, 0x0C);

/* Chain Enemy fragment models and motions for Cannon's Core Rouge. */

#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)
#define CHAIN_ENEMY_FRAGMENT_POLYGON_PADDING 0

extern Sint16 chain_enemy_signed_halfword_17[553 + CHAIN_ENEMY_FRAGMENT_POLYGON_PADDING];
extern NJS_CNK_OBJECT chain_enemy_chunk_object_32;
extern NJS_MOTION chain_enemy_motion_16;
extern NJS_CNK_OBJECT cannons_core_rouge_chunk_models_object_04;
extern struct ChainEnemyFragmentMeshNormalVertices68 cannons_core_rouge_rouge_chain_enemy_fragment_models_model_vertices;
extern NJS_CNK_MODEL cannons_core_rouge_rouge_chain_enemy_fragment_models_model;
extern NJS_MKEY_A cannons_core_rouge_rouge_chain_enemy_fragment_models_angle_keys_01[3];
extern NJS_MKEY_A cannons_core_rouge_rouge_chain_enemy_fragment_models_angle_keys_02[3];
extern NJS_MKEY_A cannons_core_rouge_rouge_chain_enemy_fragment_models_angle_keys_03[3];
extern NJS_MDATA2 cannons_core_rouge_rouge_chain_enemy_fragment_models_motion_tracks[5];
extern NJS_MOTION cannons_core_rouge_rouge_chain_enemy_fragment_models_motion;
extern NJS_VECTOR cannons_core_rouge_rouge_chain_enemy_fragment_models_vectors_01[68];
extern NJS_VECTOR cannons_core_rouge_rouge_chain_enemy_fragment_models_vectors_02[68];
extern NJS_VECTOR cannons_core_rouge_rouge_chain_enemy_fragment_models_vectors_03[68];
extern NJS_MKEY_P cannons_core_rouge_rouge_chain_enemy_fragment_models_shape_keys[3];
extern NJS_MDATA2 cannons_core_rouge_rouge_chain_enemy_fragment_models_motion_tracks_02[5];

Sint16 chain_enemy_signed_halfword_17[553 + CHAIN_ENEMY_FRAGMENT_POLYGON_PADDING] = {
ASSET_chain_enemy_signed_halfword_17
};

struct ChainEnemyFragmentMeshNormalVertices68 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalVertex vertices[68];
    } block_0;
    Uint32 end;
} cannons_core_rouge_rouge_chain_enemy_fragment_models_model_vertices = {
ASSET_cannons_core_rouge_rouge_chain_enemy_fragment_models_model_vertices
};
size_assert(struct ChainEnemyFragmentMeshNormalVertices68, 0x66C);

NJS_CNK_MODEL cannons_core_rouge_rouge_chain_enemy_fragment_models_model = {
#include "assets/stg37D/cannons_core_rouge_rouge_chain_enemy_fragment_models_model.inc"
    cannons_core_rouge_rouge_chain_enemy_fragment_models_model_fields_0((Sint32 *)&cannons_core_rouge_rouge_chain_enemy_fragment_models_model_vertices, chain_enemy_signed_halfword_17)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_32 = {
#include "assets/stg37D/chain_enemy_chunk_object_32.inc"
    chain_enemy_chunk_object_32_fields_0(&cannons_core_rouge_rouge_chain_enemy_fragment_models_model, &cannons_core_rouge_chunk_models_object_04, NULL)
};

NJS_MKEY_A cannons_core_rouge_rouge_chain_enemy_fragment_models_angle_keys_01[3] = {
ASSET_cannons_core_rouge_rouge_chain_enemy_fragment_models_angle_keys_01
};

NJS_MKEY_A cannons_core_rouge_rouge_chain_enemy_fragment_models_angle_keys_02[3] = {
ASSET_cannons_core_rouge_rouge_chain_enemy_fragment_models_angle_keys_02
};

NJS_MKEY_A cannons_core_rouge_rouge_chain_enemy_fragment_models_angle_keys_03[3] = {
ASSET_cannons_core_rouge_rouge_chain_enemy_fragment_models_angle_keys_03
};

NJS_MDATA2 cannons_core_rouge_rouge_chain_enemy_fragment_models_motion_tracks[5] = {
#include "assets/stg37D/cannons/core_rouge_rouge_chain_enemy_fragment_models_motion_tracks.inc"
    core_rouge_rouge_chain_enemy_fragment_models_motion_tracks_fields_0(cannons_core_rouge_rouge_chain_enemy_fragment_models_angle_keys_01, cannons_core_rouge_rouge_chain_enemy_fragment_models_angle_keys_02, cannons_core_rouge_rouge_chain_enemy_fragment_models_angle_keys_03),
};

NJS_MOTION cannons_core_rouge_rouge_chain_enemy_fragment_models_motion = {
#include "assets/stg37D/cannons_core_rouge_rouge_chain_enemy_fragment_models_motion.inc"
    cannons_core_rouge_rouge_chain_enemy_fragment_models_motion_fields_0(cannons_core_rouge_rouge_chain_enemy_fragment_models_motion_tracks)
};

NJS_VECTOR cannons_core_rouge_rouge_chain_enemy_fragment_models_vectors_01[68] = {
ASSET_cannons_core_rouge_rouge_chain_enemy_fragment_models_vectors_01
};

NJS_VECTOR cannons_core_rouge_rouge_chain_enemy_fragment_models_vectors_02[68] = {
ASSET_cannons_core_rouge_rouge_chain_enemy_fragment_models_vectors_02
};

NJS_VECTOR cannons_core_rouge_rouge_chain_enemy_fragment_models_vectors_03[68] = {
ASSET_cannons_core_rouge_rouge_chain_enemy_fragment_models_vectors_03
};

NJS_MKEY_P cannons_core_rouge_rouge_chain_enemy_fragment_models_shape_keys[3] = {
#include "assets/stg37D/cannons_core_rouge_rouge_chain_enemy_fragmen_els_shape_keys.inc"
cannons_core_rouge_rouge_chain_enemy_fragmen_els_shape_keys_fields_0(cannons_core_rouge_rouge_chain_enemy_fragment_models_vectors_01, cannons_core_rouge_rouge_chain_enemy_fragment_models_vectors_02, cannons_core_rouge_rouge_chain_enemy_fragment_models_vectors_03)
};

NJS_MDATA2 cannons_core_rouge_rouge_chain_enemy_fragment_models_motion_tracks_02[5] = {
#include "assets/stg37D/cannons_core/rouge_rouge_chain_enemy_fragment_models_motion_tracks_02.inc"
    rouge_rouge_chain_enemy_fragment_models_motion_tracks_02_fields_0(cannons_core_rouge_rouge_chain_enemy_fragment_models_shape_keys),
};

NJS_MOTION chain_enemy_motion_16 = {
#include "assets/stg37D/chain_enemy_motion_16.inc"
    chain_enemy_motion_16_fields_0(cannons_core_rouge_rouge_chain_enemy_fragment_models_motion_tracks_02)
};

#undef CHAIN_ENEMY_FRAGMENT_POLYGON_PADDING
#undef CNK_CACHE_POLYGONS
#undef CNK_COLOR
#undef CNK_COLOR32
#undef CNK_COLOR_WORDS
#undef CNK_COMMAND_ALIGN
#undef CNK_DRAW_CACHED_POLYGONS
#undef CNK_INDEX_UV
#undef CNK_MATERIAL
#undef CNK_STRIPS
#undef CNK_STRIP_LENGTH
#undef CNK_TEXTURE
#undef CNK_VERTEX_HEADER
#undef CNK_VERTEX_RANGE
#undef CNK_VERTEX_UV

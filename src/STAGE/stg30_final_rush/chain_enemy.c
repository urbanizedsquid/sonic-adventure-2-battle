

#include "assets/stg30D/chain_enemy.inc"

#include <src/OBJECT/shared/assets/enemy/chain/chain_enemy_mesh_polygons.inc>

#include "assets/stg30D/chain_enemy_mesh_asse.inc"

#include "src/OBJECT/shared/assets/scene/prop_geometry/stage_meshes.inc"

NJS_CNK_OBJECT chain_enemy_chunk_object_04 = {
#include "assets/stg30D/chain_enemy_chunk_object_04.inc"
    chain_enemy_chunk_object_04_fields_0(NULL, &final_rush_chain_enemy_mesh_object_26, &chain_enemy_chunk_object_03)
};

Sint16 final_rush_chain_enemy_mesh_polygons_04[439] = {
ASSET_final_rush_chain_enemy_mesh_polygons_04
};

struct ChainEnemyMesh27NormalVertices43 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalVertex vertices[43];
    } block_0;
    Uint32 end;
} final_rush_chain_enemy_mesh_vertices_24 = {
ASSET_final_rush_chain_enemy_mesh_vertices_24
};
size_assert(struct ChainEnemyMesh27NormalVertices43, 0x414);

NJS_CNK_MODEL final_rush_chain_enemy_mesh_27_model = {
#include "assets/stg30D/final_rush_chain_enemy_mesh_27_model.inc"
    final_rush_chain_enemy_mesh_27_model_fields_0((Sint32 *)&final_rush_chain_enemy_mesh_vertices_24, final_rush_chain_enemy_mesh_polygons_04)
};

NJS_CNK_OBJECT final_rush_chain_enemy_mesh_object_27 = {
#include "assets/stg30D/final_rush_chain_enemy_mesh_object_27.inc"
    final_rush_chain_enemy_mesh_object_27_fields_0(&final_rush_chain_enemy_mesh_27_model, NULL, NULL)
};

#include "assets/stg30D/ggs0124.inc"

#include "src/OBJECT/shared/assets/ggs0124.inc"
extern NJS_CNK_OBJECT final_rush_chain_enemy_mesh_object_27;

struct FinalRushGgs124NormalVertices55 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalVertex vertices[55];
    } block_0;
    Uint32 end;
} final_rush_ggs0124_model_vertices = {
ASSET_final_rush_ggs0124_model_vertices
};

NJS_CNK_MODEL final_rush_ggs0124_model = {
#include "assets/stg30D/final_rush_ggs0124_model.inc"
    final_rush_ggs0124_model_fields_0((Sint32 *)&final_rush_ggs0124_model_vertices, chain_enemy_ggs0124_model_polygon_list)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_05 = {
#include "assets/stg30D/chain_enemy_chunk_object_05.inc"
    chain_enemy_chunk_object_05_fields_0(&final_rush_ggs0124_model, &final_rush_chain_enemy_mesh_object_27, NULL)
};

#include "assets/stg30D/chain_enemy_attachmen.inc"

#include <OBJECT/chain_enemy_geometry.h>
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
#define CNK_COMMAND_ALIGN 0
extern Sint16 final_rush_chain_enemy_attachment_01_model_polygons[308];

/* Original stg30D .data0x11F0C8: polygons */
Sint16 final_rush_chain_enemy_attachment_01_model_polygons[308] = {
ASSET_final_rush_chain_enemy_attachment_01_model_polygons
};

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/njtexture.h"
/* GameCube Ninja material colors occupy two big-endian command words. */
#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)
#define CNK_NINJA_WEIGHT(index, weight) (((Uint32)(weight) << 16) | (index))

extern NJS_CNK_OBJECT chain_enemy_chunk_object_04;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_05;
extern Sint16 chain_enemy_signed_halfword_02[1657];
extern NJS_CNK_OBJECT chain_enemy_chunk_object_06;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_07;
extern NJS_MOTION chain_enemy_motion_01;
extern NJS_MOTION chain_enemy_motion_02;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_08;
extern NJS_MOTION chain_enemy_motion_03;
extern NJS_MOTION chain_enemy_motion_04;
extern Sint16 final_rush_chain_enemy_attachment_01_model_polygons[308];
extern struct ChainEnemyAttachment1NormalVertices36 final_rush_chain_enemy_attachment_01_model_vertices;
extern NJS_CNK_MODEL final_rush_chain_enemy_attachment_01_model;
extern NJS_CNK_OBJECT final_rush_chain_enemy_attachment_object_01;
extern Sint16 final_rush_chain_enemy_attachment_02_model_polygons[113];
extern struct ChainEnemyAttachment2NormalVertices11 final_rush_chain_enemy_attachment_02_model_vertices;
extern NJS_CNK_MODEL final_rush_chain_enemy_attachment_02_model;
extern NJS_CNK_OBJECT final_rush_chain_enemy_attachment_object_02;
extern NJS_CNK_OBJECT final_rush_chain_enemy_attachment_object_03;
extern struct ChainEnemyAttachment4FlaggedNormalVertices25 final_rush_chain_enemy_attachment_04_model_vertices;
extern NJS_CNK_MODEL final_rush_chain_enemy_attachment_04_model;
extern NJS_CNK_OBJECT final_rush_chain_enemy_attachment_object_04;
extern struct ChainEnemyAttachment5FlaggedNormalVertices36 final_rush_chain_enemy_attachment_05_model_vertices;
extern NJS_CNK_MODEL final_rush_chain_enemy_attachment_05_model;
extern NJS_CNK_OBJECT final_rush_chain_enemy_attachment_object_05;
extern struct ChainEnemyAttachment6FlaggedNormalVertices31 final_rush_chain_enemy_attachment_06_model_vertices;
extern NJS_CNK_MODEL final_rush_chain_enemy_attachment_06_model;
extern NJS_CNK_OBJECT final_rush_chain_enemy_attachment_object_06;
extern NJS_CNK_OBJECT final_rush_chain_enemy_attachment_object_07;
extern struct ChainEnemyAttachment8MixedNormalVertices16 final_rush_chain_enemy_attachment_08_model_vertices;
extern NJS_CNK_MODEL final_rush_chain_enemy_attachment_08_model;
extern NJS_CNK_OBJECT final_rush_chain_enemy_attachment_object_08;
extern struct ChainEnemyAttachmentMesh1FlaggedNormalVertices12 final_rush_chain_enemy_attachment_model_01_vertices;
extern NJS_CNK_MODEL final_rush_chain_enemy_attachment_model_01;
extern NJS_MKEY_A final_rush_chain_enemy_attachment_angle_keys_01[4];
extern NJS_MKEY_A final_rush_chain_enemy_attachment_angle_keys_02[4];
extern NJS_MKEY_A final_rush_chain_enemy_attachment_angle_keys_03[4];
extern NJS_MDATA2 final_rush_chain_enemy_attachment_01_motion_tracks[31];
extern NJS_MOTION final_rush_chain_enemy_attachment_motion_01;
extern NJS_MKEY_A final_rush_chain_enemy_attachment_angle_keys_04[4];
extern NJS_MKEY_A final_rush_chain_enemy_attachment_angle_keys_05[5];
extern NJS_MDATA2 final_rush_chain_enemy_attachment_02_motion_tracks[31];
extern NJS_MOTION final_rush_chain_enemy_attachment_motion_02;
extern NJS_MKEY_A final_rush_chain_enemy_attachment_angle_keys_06[11];
extern NJS_MKEY_A final_rush_chain_enemy_attachment_angle_keys_07[11];
extern NJS_MKEY_A final_rush_chain_enemy_attachment_angle_keys_08[11];
extern NJS_MDATA2 final_rush_chain_enemy_attachment_03_motion_tracks[31];
extern NJS_MOTION final_rush_chain_enemy_attachment_motion_03;
extern Sint16 final_rush_chain_enemy_attachment_model_02_polygons[51];
extern struct ChainEnemyAttachmentMesh2NormalVertices8 final_rush_chain_enemy_attachment_model_02_vertices;
extern NJS_CNK_MODEL final_rush_chain_enemy_attachment_model_02;
extern NJS_MDATA2 final_rush_chain_enemy_attachment_motion_tracks_01[1];
extern NJS_VECTOR final_rush_chain_enemy_attachment_vectors_01[8];
extern NJS_VECTOR final_rush_chain_enemy_attachment_vectors_02[8];
extern NJS_VECTOR final_rush_chain_enemy_attachment_vectors_03[8];
extern NJS_VECTOR final_rush_chain_enemy_attachment_vectors_04[8];
extern NJS_MKEY_P final_rush_chain_enemy_attachment_shape_keys_01[10];
extern NJS_MDATA2 final_rush_chain_enemy_attachment_motion_tracks_02[1];
extern Sint16 final_rush_chain_enemy_attachment_model_03_polygons[51];
extern struct ChainEnemyAttachmentMesh3NormalVertices8 final_rush_chain_enemy_attachment_model_03_vertices;
extern NJS_CNK_MODEL final_rush_chain_enemy_attachment_model_03;
extern NJS_MDATA2 final_rush_chain_enemy_attachment_motion_tracks_03[1];
extern NJS_VECTOR final_rush_chain_enemy_attachment_vectors_05[8];
extern NJS_VECTOR final_rush_chain_enemy_attachment_vectors_06[8];
extern NJS_VECTOR final_rush_chain_enemy_attachment_vectors_07[8];
extern NJS_VECTOR final_rush_chain_enemy_attachment_vectors_08[8];
extern NJS_MKEY_P final_rush_chain_enemy_attachment_shape_keys_02[10];
extern NJS_MDATA2 final_rush_chain_enemy_attachment_motion_tracks_04[1];

struct ChainEnemyAttachment1NormalVertices36 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalVertex vertices[36];
    } block_0;
    Uint32 end;
} final_rush_chain_enemy_attachment_01_model_vertices = {
ASSET_final_rush_chain_enemy_attachment_01_model_vertices
};

NJS_CNK_MODEL final_rush_chain_enemy_attachment_01_model = {
#include "assets/stg30D/final_rush_chain_enemy_attachment_01_model.inc"
    final_rush_chain_enemy_attachment_01_model_fields_0((Sint32 *)&final_rush_chain_enemy_attachment_01_model_vertices, final_rush_chain_enemy_attachment_01_model_polygons)
};

NJS_CNK_OBJECT final_rush_chain_enemy_attachment_object_01 = {
#include "assets/stg30D/final_rush_chain_enemy_attachment_object_01.inc"
    final_rush_chain_enemy_attachment_object_01_fields_0(&final_rush_chain_enemy_attachment_01_model, NULL, &chain_enemy_chunk_object_05)
};

Sint16 final_rush_chain_enemy_attachment_02_model_polygons[113] = {
ASSET_final_rush_chain_enemy_attachment_02_model_polygons
};

struct ChainEnemyAttachment2NormalVertices11 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalVertex vertices[11];
    } block_0;
    Uint32 end;
} final_rush_chain_enemy_attachment_02_model_vertices = {
ASSET_final_rush_chain_enemy_attachment_02_model_vertices
};

NJS_CNK_MODEL final_rush_chain_enemy_attachment_02_model = {
#include "assets/stg30D/final_rush_chain_enemy_attachment_02_model.inc"
    final_rush_chain_enemy_attachment_02_model_fields_0((Sint32 *)&final_rush_chain_enemy_attachment_02_model_vertices, final_rush_chain_enemy_attachment_02_model_polygons)
};

NJS_CNK_OBJECT final_rush_chain_enemy_attachment_object_02 = {
#include "assets/stg30D/final_rush_chain_enemy_attachment_object_02.inc"
    final_rush_chain_enemy_attachment_object_02_fields_0(&final_rush_chain_enemy_attachment_02_model, &final_rush_chain_enemy_attachment_object_01, NULL)
};

NJS_CNK_OBJECT final_rush_chain_enemy_attachment_object_03 = {
#include "assets/stg30D/final_rush_chain_enemy_attachment_object_03.inc"
    final_rush_chain_enemy_attachment_object_03_fields_0(NULL, &final_rush_chain_enemy_attachment_object_02, NULL)
};

struct ChainEnemyAttachment4FlaggedNormalVertices25 {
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
} final_rush_chain_enemy_attachment_04_model_vertices = {
ASSET_final_rush_chain_enemy_attachment_04_model_vertices
};

NJS_CNK_MODEL final_rush_chain_enemy_attachment_04_model = {
#include "assets/stg30D/final_rush_chain_enemy_attachment_04_model.inc"
    final_rush_chain_enemy_attachment_04_model_fields_0((Sint32 *)&final_rush_chain_enemy_attachment_04_model_vertices, NULL)
};

NJS_CNK_OBJECT final_rush_chain_enemy_attachment_object_04 = {
#include "assets/stg30D/final_rush_chain_enemy_attachment_object_04.inc"
    final_rush_chain_enemy_attachment_object_04_fields_0(&final_rush_chain_enemy_attachment_04_model, &final_rush_chain_enemy_attachment_object_03, NULL)
};

struct ChainEnemyAttachment5FlaggedNormalVertices36 {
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
} final_rush_chain_enemy_attachment_05_model_vertices = {
ASSET_final_rush_chain_enemy_attachment_05_model_vertices
};

NJS_CNK_MODEL final_rush_chain_enemy_attachment_05_model = {
#include "assets/stg30D/final_rush_chain_enemy_attachment_05_model.inc"
    final_rush_chain_enemy_attachment_05_model_fields_0((Sint32 *)&final_rush_chain_enemy_attachment_05_model_vertices, NULL)
};

NJS_CNK_OBJECT final_rush_chain_enemy_attachment_object_05 = {
#include "assets/stg30D/final_rush_chain_enemy_attachment_object_05.inc"
    final_rush_chain_enemy_attachment_object_05_fields_0(&final_rush_chain_enemy_attachment_05_model, &final_rush_chain_enemy_attachment_object_04, NULL)
};

struct ChainEnemyAttachment6FlaggedNormalVertices31 {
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
} final_rush_chain_enemy_attachment_06_model_vertices = {
ASSET_final_rush_chain_enemy_attachment_06_model_vertices
};

NJS_CNK_MODEL final_rush_chain_enemy_attachment_06_model = {
#include "assets/stg30D/final_rush_chain_enemy_attachment_06_model.inc"
    final_rush_chain_enemy_attachment_06_model_fields_0((Sint32 *)&final_rush_chain_enemy_attachment_06_model_vertices, NULL)
};

NJS_CNK_OBJECT final_rush_chain_enemy_attachment_object_06 = {
#include "assets/stg30D/final_rush_chain_enemy_attachment_object_06.inc"
    final_rush_chain_enemy_attachment_object_06_fields_0(&final_rush_chain_enemy_attachment_06_model, &final_rush_chain_enemy_attachment_object_05, NULL)
};

NJS_CNK_OBJECT final_rush_chain_enemy_attachment_object_07 = {
#include "assets/stg30D/final_rush_chain_enemy_attachment_object_07.inc"
    final_rush_chain_enemy_attachment_object_07_fields_0(NULL, &final_rush_chain_enemy_attachment_object_06, &chain_enemy_chunk_object_04)
};

struct ChainEnemyAttachment8MixedNormalVertices16 {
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
} final_rush_chain_enemy_attachment_08_model_vertices = {
ASSET_final_rush_chain_enemy_attachment_08_model_vertices
};

NJS_CNK_MODEL final_rush_chain_enemy_attachment_08_model = {
#include "assets/stg30D/final_rush_chain_enemy_attachment_08_model.inc"
    final_rush_chain_enemy_attachment_08_model_fields_0((Sint32 *)&final_rush_chain_enemy_attachment_08_model_vertices, NULL)
};

NJS_CNK_OBJECT final_rush_chain_enemy_attachment_object_08 = {
#include "assets/stg30D/final_rush_chain_enemy_attachment_object_08.inc"
    final_rush_chain_enemy_attachment_object_08_fields_0(&final_rush_chain_enemy_attachment_08_model, &final_rush_chain_enemy_attachment_object_07, NULL)
};

Sint16 chain_enemy_signed_halfword_02[1657] = {
ASSET_chain_enemy_signed_halfword_02
};

struct ChainEnemyAttachmentMesh1FlaggedNormalVertices12 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalNinjaVertex vertices[12];
    } block_0;
    Uint32 end;
} final_rush_chain_enemy_attachment_model_01_vertices = {
ASSET_final_rush_chain_enemy_attachment_model_01_vertices
};

NJS_CNK_MODEL final_rush_chain_enemy_attachment_model_01 = {
#include "assets/stg30D/final_rush_chain_enemy_attachment_model_01.inc"
    final_rush_chain_enemy_attachment_model_01_fields_0((Sint32 *)&final_rush_chain_enemy_attachment_model_01_vertices, chain_enemy_signed_halfword_02)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_06 = {
#include "assets/stg30D/chain_enemy_chunk_object_06.inc"
    chain_enemy_chunk_object_06_fields_0(&final_rush_chain_enemy_attachment_model_01, &final_rush_chain_enemy_attachment_object_08, NULL)
};

NJS_MKEY_A final_rush_chain_enemy_attachment_angle_keys_01[4] = {
ASSET_final_rush_chain_enemy_attachment_angle_keys_01
};

NJS_MKEY_A final_rush_chain_enemy_attachment_angle_keys_02[4] = {
ASSET_final_rush_chain_enemy_attachment_angle_keys_02
};

NJS_MKEY_A final_rush_chain_enemy_attachment_angle_keys_03[4] = {
ASSET_final_rush_chain_enemy_attachment_angle_keys_03
};

NJS_MDATA2 final_rush_chain_enemy_attachment_01_motion_tracks[31] = {
#include "assets/stg30D/final_rush_chain_enemy_attachment_01_motion_tracks.inc"
    { final_rush_chain_enemy_attachment_01_motion_tracks_fields_0(NULL, NULL) },
    { final_rush_chain_enemy_attachment_01_motion_tracks_fields_1(NULL, NULL) },
    { final_rush_chain_enemy_attachment_01_motion_tracks_fields_2(NULL, NULL) },
    { final_rush_chain_enemy_attachment_01_motion_tracks_fields_3(NULL, NULL) },
    { final_rush_chain_enemy_attachment_01_motion_tracks_fields_4(NULL, NULL) },
    { final_rush_chain_enemy_attachment_01_motion_tracks_fields_5(NULL, NULL) },
    { final_rush_chain_enemy_attachment_01_motion_tracks_fields_6(NULL, NULL) },
    { final_rush_chain_enemy_attachment_01_motion_tracks_fields_7(NULL, NULL) },
    { final_rush_chain_enemy_attachment_01_motion_tracks_fields_8(NULL, final_rush_chain_enemy_attachment_angle_keys_01) },
    { final_rush_chain_enemy_attachment_01_motion_tracks_fields_9(NULL, final_rush_chain_enemy_attachment_angle_keys_02) },
    { final_rush_chain_enemy_attachment_01_motion_tracks_fields_10(NULL, final_rush_chain_enemy_attachment_angle_keys_03) },
    { final_rush_chain_enemy_attachment_01_motion_tracks_fields_11(NULL, NULL) },
    { final_rush_chain_enemy_attachment_01_motion_tracks_fields_12(NULL, NULL) },
    { final_rush_chain_enemy_attachment_01_motion_tracks_fields_13(NULL, NULL) },
    { final_rush_chain_enemy_attachment_01_motion_tracks_fields_14(NULL, NULL) },
    { final_rush_chain_enemy_attachment_01_motion_tracks_fields_15(NULL, NULL) },
    { final_rush_chain_enemy_attachment_01_motion_tracks_fields_16(NULL, NULL) },
    { final_rush_chain_enemy_attachment_01_motion_tracks_fields_17(NULL, NULL) },
    { final_rush_chain_enemy_attachment_01_motion_tracks_fields_18(NULL, NULL) },
    { final_rush_chain_enemy_attachment_01_motion_tracks_fields_19(NULL, NULL) },
    { final_rush_chain_enemy_attachment_01_motion_tracks_fields_20(NULL, NULL) },
    { final_rush_chain_enemy_attachment_01_motion_tracks_fields_21(NULL, NULL) },
    { final_rush_chain_enemy_attachment_01_motion_tracks_fields_22(NULL, NULL) },
    { final_rush_chain_enemy_attachment_01_motion_tracks_fields_23(NULL, NULL) },
    { final_rush_chain_enemy_attachment_01_motion_tracks_fields_24(NULL, NULL) },
    { final_rush_chain_enemy_attachment_01_motion_tracks_fields_25(NULL, NULL) },
    { final_rush_chain_enemy_attachment_01_motion_tracks_fields_26(NULL, NULL) },
    { final_rush_chain_enemy_attachment_01_motion_tracks_fields_27(NULL, NULL) },
    { final_rush_chain_enemy_attachment_01_motion_tracks_fields_28(NULL, NULL) },
    { final_rush_chain_enemy_attachment_01_motion_tracks_fields_29(NULL, NULL) },
    { final_rush_chain_enemy_attachment_01_motion_tracks_fields_30(NULL, NULL) },
};

NJS_MOTION final_rush_chain_enemy_attachment_motion_01 = {
#include "assets/stg30D/final_rush_chain_enemy_attachment_motion_01.inc"
    final_rush_chain_enemy_attachment_motion_01_fields_0(final_rush_chain_enemy_attachment_01_motion_tracks)
};

NJS_MKEY_A final_rush_chain_enemy_attachment_angle_keys_04[4] = {
ASSET_final_rush_chain_enemy_attachment_angle_keys_04
};

NJS_MKEY_A final_rush_chain_enemy_attachment_angle_keys_05[5] = {
ASSET_final_rush_chain_enemy_attachment_angle_keys_05
};

NJS_MDATA2 final_rush_chain_enemy_attachment_02_motion_tracks[31] = {
#include "assets/stg30D/final_rush_chain_enemy_attachment_02_motion_tracks.inc"
    { final_rush_chain_enemy_attachment_02_motion_tracks_fields_0(NULL, NULL) },
    { final_rush_chain_enemy_attachment_02_motion_tracks_fields_1(NULL, NULL) },
    { final_rush_chain_enemy_attachment_02_motion_tracks_fields_2(NULL, NULL) },
    { final_rush_chain_enemy_attachment_02_motion_tracks_fields_3(NULL, NULL) },
    { final_rush_chain_enemy_attachment_02_motion_tracks_fields_4(NULL, NULL) },
    { final_rush_chain_enemy_attachment_02_motion_tracks_fields_5(NULL, NULL) },
    { final_rush_chain_enemy_attachment_02_motion_tracks_fields_6(NULL, NULL) },
    { final_rush_chain_enemy_attachment_02_motion_tracks_fields_7(NULL, NULL) },
    { final_rush_chain_enemy_attachment_02_motion_tracks_fields_8(NULL, NULL) },
    { final_rush_chain_enemy_attachment_02_motion_tracks_fields_9(NULL, final_rush_chain_enemy_attachment_angle_keys_04) },
    { final_rush_chain_enemy_attachment_02_motion_tracks_fields_10(NULL, final_rush_chain_enemy_attachment_angle_keys_05) },
    { final_rush_chain_enemy_attachment_02_motion_tracks_fields_11(NULL, NULL) },
    { final_rush_chain_enemy_attachment_02_motion_tracks_fields_12(NULL, NULL) },
    { final_rush_chain_enemy_attachment_02_motion_tracks_fields_13(NULL, NULL) },
    { final_rush_chain_enemy_attachment_02_motion_tracks_fields_14(NULL, NULL) },
    { final_rush_chain_enemy_attachment_02_motion_tracks_fields_15(NULL, NULL) },
    { final_rush_chain_enemy_attachment_02_motion_tracks_fields_16(NULL, NULL) },
    { final_rush_chain_enemy_attachment_02_motion_tracks_fields_17(NULL, NULL) },
    { final_rush_chain_enemy_attachment_02_motion_tracks_fields_18(NULL, NULL) },
    { final_rush_chain_enemy_attachment_02_motion_tracks_fields_19(NULL, NULL) },
    { final_rush_chain_enemy_attachment_02_motion_tracks_fields_20(NULL, NULL) },
    { final_rush_chain_enemy_attachment_02_motion_tracks_fields_21(NULL, NULL) },
    { final_rush_chain_enemy_attachment_02_motion_tracks_fields_22(NULL, NULL) },
    { final_rush_chain_enemy_attachment_02_motion_tracks_fields_23(NULL, NULL) },
    { final_rush_chain_enemy_attachment_02_motion_tracks_fields_24(NULL, NULL) },
    { final_rush_chain_enemy_attachment_02_motion_tracks_fields_25(NULL, NULL) },
    { final_rush_chain_enemy_attachment_02_motion_tracks_fields_26(NULL, NULL) },
    { final_rush_chain_enemy_attachment_02_motion_tracks_fields_27(NULL, NULL) },
    { final_rush_chain_enemy_attachment_02_motion_tracks_fields_28(NULL, NULL) },
    { final_rush_chain_enemy_attachment_02_motion_tracks_fields_29(NULL, NULL) },
    { final_rush_chain_enemy_attachment_02_motion_tracks_fields_30(NULL, NULL) },
};

NJS_MOTION final_rush_chain_enemy_attachment_motion_02 = {
#include "assets/stg30D/final_rush_chain_enemy_attachment_motion_02.inc"
    final_rush_chain_enemy_attachment_motion_02_fields_0(final_rush_chain_enemy_attachment_02_motion_tracks)
};

NJS_MKEY_A final_rush_chain_enemy_attachment_angle_keys_06[11] = {
ASSET_final_rush_chain_enemy_attachment_angle_keys_06
};

NJS_MKEY_A final_rush_chain_enemy_attachment_angle_keys_07[11] = {
ASSET_final_rush_chain_enemy_attachment_angle_keys_07
};

NJS_MKEY_A final_rush_chain_enemy_attachment_angle_keys_08[11] = {
ASSET_final_rush_chain_enemy_attachment_angle_keys_08
};

NJS_MDATA2 final_rush_chain_enemy_attachment_03_motion_tracks[31] = {
#include "assets/stg30D/final_rush_chain_enemy_attachment_03_motion_tracks.inc"
    { final_rush_chain_enemy_attachment_03_motion_tracks_fields_0(NULL, NULL) },
    { final_rush_chain_enemy_attachment_03_motion_tracks_fields_1(NULL, NULL) },
    { final_rush_chain_enemy_attachment_03_motion_tracks_fields_2(NULL, NULL) },
    { final_rush_chain_enemy_attachment_03_motion_tracks_fields_3(NULL, NULL) },
    { final_rush_chain_enemy_attachment_03_motion_tracks_fields_4(NULL, NULL) },
    { final_rush_chain_enemy_attachment_03_motion_tracks_fields_5(NULL, NULL) },
    { final_rush_chain_enemy_attachment_03_motion_tracks_fields_6(NULL, NULL) },
    { final_rush_chain_enemy_attachment_03_motion_tracks_fields_7(NULL, NULL) },
    { final_rush_chain_enemy_attachment_03_motion_tracks_fields_8(NULL, final_rush_chain_enemy_attachment_angle_keys_06) },
    { final_rush_chain_enemy_attachment_03_motion_tracks_fields_9(NULL, final_rush_chain_enemy_attachment_angle_keys_07) },
    { final_rush_chain_enemy_attachment_03_motion_tracks_fields_10(NULL, final_rush_chain_enemy_attachment_angle_keys_08) },
    { final_rush_chain_enemy_attachment_03_motion_tracks_fields_11(NULL, NULL) },
    { final_rush_chain_enemy_attachment_03_motion_tracks_fields_12(NULL, NULL) },
    { final_rush_chain_enemy_attachment_03_motion_tracks_fields_13(NULL, NULL) },
    { final_rush_chain_enemy_attachment_03_motion_tracks_fields_14(NULL, NULL) },
    { final_rush_chain_enemy_attachment_03_motion_tracks_fields_15(NULL, NULL) },
    { final_rush_chain_enemy_attachment_03_motion_tracks_fields_16(NULL, NULL) },
    { final_rush_chain_enemy_attachment_03_motion_tracks_fields_17(NULL, NULL) },
    { final_rush_chain_enemy_attachment_03_motion_tracks_fields_18(NULL, NULL) },
    { final_rush_chain_enemy_attachment_03_motion_tracks_fields_19(NULL, NULL) },
    { final_rush_chain_enemy_attachment_03_motion_tracks_fields_20(NULL, NULL) },
    { final_rush_chain_enemy_attachment_03_motion_tracks_fields_21(NULL, NULL) },
    { final_rush_chain_enemy_attachment_03_motion_tracks_fields_22(NULL, NULL) },
    { final_rush_chain_enemy_attachment_03_motion_tracks_fields_23(NULL, NULL) },
    { final_rush_chain_enemy_attachment_03_motion_tracks_fields_24(NULL, NULL) },
    { final_rush_chain_enemy_attachment_03_motion_tracks_fields_25(NULL, NULL) },
    { final_rush_chain_enemy_attachment_03_motion_tracks_fields_26(NULL, NULL) },
    { final_rush_chain_enemy_attachment_03_motion_tracks_fields_27(NULL, NULL) },
    { final_rush_chain_enemy_attachment_03_motion_tracks_fields_28(NULL, NULL) },
    { final_rush_chain_enemy_attachment_03_motion_tracks_fields_29(NULL, NULL) },
    { final_rush_chain_enemy_attachment_03_motion_tracks_fields_30(NULL, NULL) },
};

NJS_MOTION final_rush_chain_enemy_attachment_motion_03 = {
#include "assets/stg30D/final_rush_chain_enemy_attachment_motion_03.inc"
    final_rush_chain_enemy_attachment_motion_03_fields_0(final_rush_chain_enemy_attachment_03_motion_tracks)
};

Sint16 final_rush_chain_enemy_attachment_model_02_polygons[51] = {
ASSET_final_rush_chain_enemy_attachment_model_02_polygons
};

struct ChainEnemyAttachmentMesh2NormalVertices8 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalVertex vertices[8];
    } block_0;
    Uint32 end;
} final_rush_chain_enemy_attachment_model_02_vertices = {
ASSET_final_rush_chain_enemy_attachment_model_02_vertices
};

NJS_CNK_MODEL final_rush_chain_enemy_attachment_model_02 = {
#include "assets/stg30D/final_rush_chain_enemy_attachment_model_02.inc"
    final_rush_chain_enemy_attachment_model_02_fields_0((Sint32 *)&final_rush_chain_enemy_attachment_model_02_vertices, final_rush_chain_enemy_attachment_model_02_polygons)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_07 = {
#include "assets/stg30D/chain_enemy_chunk_object_07.inc"
    chain_enemy_chunk_object_07_fields_0(&final_rush_chain_enemy_attachment_model_02, NULL, NULL)
};

NJS_MDATA2 final_rush_chain_enemy_attachment_motion_tracks_01[1] = {
#include "assets/stg30D/final_rush_chain_enemy_attachment_motion_tracks_01.inc"
    { final_rush_chain_enemy_attachment_motion_tracks_01_fields_0(NULL, NULL) },
};

NJS_MOTION chain_enemy_motion_01 = {
#include "assets/stg30D/chain_enemy_motion_01.inc"
    chain_enemy_motion_01_fields_0(final_rush_chain_enemy_attachment_motion_tracks_01)
};

NJS_VECTOR final_rush_chain_enemy_attachment_vectors_01[8] = {
ASSET_final_rush_chain_enemy_attachment_vectors_01
};

NJS_VECTOR final_rush_chain_enemy_attachment_vectors_02[8] = {
ASSET_final_rush_chain_enemy_attachment_vectors_02
};

NJS_VECTOR final_rush_chain_enemy_attachment_vectors_03[8] = {
ASSET_final_rush_chain_enemy_attachment_vectors_03
};

NJS_VECTOR final_rush_chain_enemy_attachment_vectors_04[8] = {
ASSET_final_rush_chain_enemy_attachment_vectors_04
};

NJS_MKEY_P final_rush_chain_enemy_attachment_shape_keys_01[10] = {
#include "assets/stg30D/final_rush_chain_enemy_attachment_shape_keys_01.inc"
    { final_rush_chain_enemy_attachment_shape_keys_01_fields_0(final_rush_chain_enemy_attachment_vectors_01) },
    { final_rush_chain_enemy_attachment_shape_keys_01_fields_1(final_rush_chain_enemy_attachment_vectors_03) },
    { final_rush_chain_enemy_attachment_shape_keys_01_fields_2(final_rush_chain_enemy_attachment_vectors_01) },
    { final_rush_chain_enemy_attachment_shape_keys_01_fields_3(final_rush_chain_enemy_attachment_vectors_02) },
    { final_rush_chain_enemy_attachment_shape_keys_01_fields_4(final_rush_chain_enemy_attachment_vectors_01) },
    { final_rush_chain_enemy_attachment_shape_keys_01_fields_5(final_rush_chain_enemy_attachment_vectors_02) },
    { final_rush_chain_enemy_attachment_shape_keys_01_fields_6(final_rush_chain_enemy_attachment_vectors_01) },
    { final_rush_chain_enemy_attachment_shape_keys_01_fields_7(final_rush_chain_enemy_attachment_vectors_02) },
    { final_rush_chain_enemy_attachment_shape_keys_01_fields_8(final_rush_chain_enemy_attachment_vectors_03) },
    { final_rush_chain_enemy_attachment_shape_keys_01_fields_9(final_rush_chain_enemy_attachment_vectors_04) },
};

NJS_MDATA2 final_rush_chain_enemy_attachment_motion_tracks_02[1] = {
#include "assets/stg30D/final_rush_chain_enemy_attachment_motion_tracks_02.inc"
    { final_rush_chain_enemy_attachment_motion_tracks_02_fields_0(final_rush_chain_enemy_attachment_shape_keys_01, NULL) },
};

NJS_MOTION chain_enemy_motion_02 = {
#include "assets/stg30D/chain_enemy_motion_02.inc"
    chain_enemy_motion_02_fields_0(final_rush_chain_enemy_attachment_motion_tracks_02)
};

Sint16 final_rush_chain_enemy_attachment_model_03_polygons[51] = {
ASSET_final_rush_chain_enemy_attachment_model_03_polygons
};

struct ChainEnemyAttachmentMesh3NormalVertices8 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalVertex vertices[8];
    } block_0;
    Uint32 end;
} final_rush_chain_enemy_attachment_model_03_vertices = {
ASSET_final_rush_chain_enemy_attachment_model_03_vertices
};

NJS_CNK_MODEL final_rush_chain_enemy_attachment_model_03 = {
#include "assets/stg30D/final_rush_chain_enemy_attachment_model_03.inc"
    final_rush_chain_enemy_attachment_model_03_fields_0((Sint32 *)&final_rush_chain_enemy_attachment_model_03_vertices, final_rush_chain_enemy_attachment_model_03_polygons)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_08 = {
#include "assets/stg30D/chain_enemy_chunk_object_08.inc"
    chain_enemy_chunk_object_08_fields_0(&final_rush_chain_enemy_attachment_model_03, NULL, NULL)
};

NJS_MDATA2 final_rush_chain_enemy_attachment_motion_tracks_03[1] = {
#include "assets/stg30D/final_rush_chain_enemy_attachment_motion_tracks_03.inc"
    { final_rush_chain_enemy_attachment_motion_tracks_03_fields_0(NULL, NULL) },
};

NJS_MOTION chain_enemy_motion_03 = {
#include "assets/stg30D/chain_enemy_motion_03.inc"
    chain_enemy_motion_03_fields_0(final_rush_chain_enemy_attachment_motion_tracks_03)
};

NJS_VECTOR final_rush_chain_enemy_attachment_vectors_05[8] = {
ASSET_final_rush_chain_enemy_attachment_vectors_05
};

NJS_VECTOR final_rush_chain_enemy_attachment_vectors_06[8] = {
ASSET_final_rush_chain_enemy_attachment_vectors_06
};

NJS_VECTOR final_rush_chain_enemy_attachment_vectors_07[8] = {
ASSET_final_rush_chain_enemy_attachment_vectors_07
};

NJS_VECTOR final_rush_chain_enemy_attachment_vectors_08[8] = {
ASSET_final_rush_chain_enemy_attachment_vectors_08
};

NJS_MKEY_P final_rush_chain_enemy_attachment_shape_keys_02[10] = {
#include "assets/stg30D/final_rush_chain_enemy_attachment_shape_keys_02.inc"
    { final_rush_chain_enemy_attachment_shape_keys_02_fields_0(final_rush_chain_enemy_attachment_vectors_05) },
    { final_rush_chain_enemy_attachment_shape_keys_02_fields_1(final_rush_chain_enemy_attachment_vectors_07) },
    { final_rush_chain_enemy_attachment_shape_keys_02_fields_2(final_rush_chain_enemy_attachment_vectors_05) },
    { final_rush_chain_enemy_attachment_shape_keys_02_fields_3(final_rush_chain_enemy_attachment_vectors_06) },
    { final_rush_chain_enemy_attachment_shape_keys_02_fields_4(final_rush_chain_enemy_attachment_vectors_05) },
    { final_rush_chain_enemy_attachment_shape_keys_02_fields_5(final_rush_chain_enemy_attachment_vectors_06) },
    { final_rush_chain_enemy_attachment_shape_keys_02_fields_6(final_rush_chain_enemy_attachment_vectors_05) },
    { final_rush_chain_enemy_attachment_shape_keys_02_fields_7(final_rush_chain_enemy_attachment_vectors_06) },
    { final_rush_chain_enemy_attachment_shape_keys_02_fields_8(final_rush_chain_enemy_attachment_vectors_07) },
    { final_rush_chain_enemy_attachment_shape_keys_02_fields_9(final_rush_chain_enemy_attachment_vectors_08) },
};

NJS_MDATA2 final_rush_chain_enemy_attachment_motion_tracks_04[1] = {
#include "assets/stg30D/final_rush_chain_enemy_attachment_motion_tracks_04.inc"
    { final_rush_chain_enemy_attachment_motion_tracks_04_fields_0(final_rush_chain_enemy_attachment_shape_keys_02, NULL) },
};

NJS_MOTION chain_enemy_motion_04 = {
#include "assets/stg30D/chain_enemy_motion_04.inc"
    chain_enemy_motion_04_fields_0(final_rush_chain_enemy_attachment_motion_tracks_04)
};


#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include <OBJECT/particle_gc_phase_initial.h>
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckSize_CnkNormalStream43[(sizeof(CnkNormalStream43)==1044)?1:-1];
typedef char CheckSize_CnkNormalStream55[(sizeof(CnkNormalStream55)==1332)?1:-1];
typedef char CheckSize_CnkNormalStream36[(sizeof(CnkNormalStream36)==876)?1:-1];
extern Sint16 final_rush_chain_enemy_attachment_09_model_polygon_commands[440];
extern CnkNormalStream43 final_rush_chunk_normal_models_vertex_commands_01;
extern NJS_CNK_MODEL final_rush_chain_enemy_attachment_09_model;
extern NJS_CNK_OBJECT final_rush_chain_enemy_attachment_object_09;
extern Sint16 final_rush_chain_enemy_attachment_model_04_polygon_commands[494];
extern CnkNormalStream55 final_rush_chunk_normal_models_vertex_commands_02;
extern NJS_CNK_MODEL final_rush_chain_enemy_attachment_model_04;
extern NJS_CNK_OBJECT final_rush_chain_enemy_attachment_object_10;
extern Sint16 final_rush_chain_enemy_attachment_model_model_polygon_commands[308];
extern CnkNormalStream36 final_rush_chunk_normal_models_vertex_commands;

Sint16 final_rush_chain_enemy_attachment_09_model_polygon_commands[440] = {
ASSET_final_rush_chain_enemy_attachment_09_model_polygon_commands
};

CnkNormalStream43 final_rush_chunk_normal_models_vertex_commands_01 = {
ASSET_final_rush_chunk_normal_models_vertex_commands_01
};

NJS_CNK_MODEL final_rush_chain_enemy_attachment_09_model = {
#include "assets/stg30D/final_rush_chain_enemy_attachment_09_model.inc"
    final_rush_chain_enemy_attachment_09_model_fields_0((Sint32*)&final_rush_chunk_normal_models_vertex_commands_01, final_rush_chain_enemy_attachment_09_model_polygon_commands)
};

NJS_CNK_OBJECT final_rush_chain_enemy_attachment_object_09 = {
#include "assets/stg30D/final_rush_chain_enemy_attachment_object_09.inc"
    final_rush_chain_enemy_attachment_object_09_fields_0(&final_rush_chain_enemy_attachment_09_model, NULL, NULL)
};

Sint16 final_rush_chain_enemy_attachment_model_04_polygon_commands[494] = {
ASSET_final_rush_chain_enemy_attachment_model_04_polygon_commands
};

CnkNormalStream55 final_rush_chunk_normal_models_vertex_commands_02 = {
ASSET_final_rush_chunk_normal_models_vertex_commands_02
};

NJS_CNK_MODEL final_rush_chain_enemy_attachment_model_04 = {
#include "assets/stg30D/final_rush_chain_enemy_attachment_model_04.inc"
    final_rush_chain_enemy_attachment_model_04_fields_0((Sint32*)&final_rush_chunk_normal_models_vertex_commands_02, final_rush_chain_enemy_attachment_model_04_polygon_commands)
};

NJS_CNK_OBJECT final_rush_chain_enemy_attachment_object_10 = {
#include "assets/stg30D/final_rush_chain_enemy_attachment_object_10.inc"
    final_rush_chain_enemy_attachment_object_10_fields_0(&final_rush_chain_enemy_attachment_model_04, &final_rush_chain_enemy_attachment_object_09, NULL)
};

Sint16 final_rush_chain_enemy_attachment_model_model_polygon_commands[308] = {
ASSET_final_rush_chain_enemy_attachment_model_model_polygon_commands
};

CnkNormalStream36 final_rush_chunk_normal_models_vertex_commands = {
ASSET_final_rush_chunk_normal_models_vertex_commands
};

#include <OBJECT/chain_enemy_geometry.h>
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"


extern CnkNormalStream36 final_rush_chunk_normal_models_vertex_commands;
extern Sint16 final_rush_chain_enemy_attachment_model_model_polygon_commands[308];
extern NJS_CNK_OBJECT final_rush_chain_enemy_attachment_object_10;

NJS_CNK_MODEL final_rush_chain_enemy_attachment_model_model = {
#include "assets/stg30D/final_rush_chain_enemy_attachment_model_model.inc"
    final_rush_chain_enemy_attachment_model_model_fields_0((Sint32*)&final_rush_chunk_normal_models_vertex_commands, final_rush_chain_enemy_attachment_model_model_polygon_commands)
};

NJS_CNK_OBJECT final_rush_chain_enemy_attachment_model_object = {
#include "assets/stg30D/final_rush_chain_enemy_attachment_model_object.inc"
    final_rush_chain_enemy_attachment_model_object_fields_0(&final_rush_chain_enemy_attachment_model_model, 0, &final_rush_chain_enemy_attachment_object_10)
};

#include "assets/stg30D/dgg0110_vertex_streams.inc"

#include <OBJECT/chain_enemy_geometry.h>
#include "src/OBJECT/shared/assets/dgg0110.inc"

size_assert(CnkNormalStream11, 276);

extern NJS_CNK_OBJECT final_rush_chain_enemy_attachment_model_object;

CnkNormalStream11 final_rush_dgg0110_vertices = {
ASSET_final_rush_dgg0110_vertices
};

NJS_CNK_MODEL final_rush_dgg0110_model = {
#include "assets/stg30D/final_rush_dgg0110_model.inc"
    final_rush_dgg0110_model_fields_0((Sint32*)&final_rush_dgg0110_vertices, chain_enemy_dgg0110_model_polygon_list)
};

NJS_CNK_OBJECT final_rush_dgg0110_object = {
#include "assets/stg30D/final_rush_dgg0110_object.inc"
    final_rush_dgg0110_object_fields_0(&final_rush_dgg0110_model, &final_rush_chain_enemy_attachment_model_object, NULL)
};

#include "assets/stg30D/chain_enemy_mode_assets.inc"

#include <include/STAGE/stg30_final_rush/chain_enemy_mesh_types.h>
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
#define CNK_COMMAND_ALIGN 0
extern Sint16 chain_enemy_signed_halfword_03[532];

/* Original stg30D .data0x123F98: polygons */
Sint16 chain_enemy_signed_halfword_03[532] = {
ASSET_chain_enemy_signed_halfword_03
};

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/njtexture.h"
/* GameCube Ninja material colors occupy two big-endian command words. */
#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)
#define CNK_NINJA_WEIGHT(index, weight) (((Uint32)(weight) << 16) | (index))

extern Sint16 chain_enemy_signed_halfword_03[532];
extern NJS_CNK_OBJECT chain_enemy_chunk_object_09;
extern NJS_MOTION chain_enemy_motion_05;
extern NJS_CNK_OBJECT final_rush_dgg0110_object;
extern struct ChainEnemyMode1NormalVertices68 final_rush_chain_enemy_mode_vertices_01;
extern NJS_CNK_MODEL final_rush_chain_enemy_mode_model_01;
extern NJS_VECTOR final_rush_chain_enemy_mode_shape_01[68];
extern NJS_VECTOR final_rush_chain_enemy_mode_shape_01_01[68];
extern NJS_VECTOR final_rush_chain_enemy_mode_shape_02_01[68];
extern NJS_VECTOR final_rush_chain_enemy_mode_shape_03_01[68];
extern NJS_VECTOR final_rush_chain_enemy_mode_shape_04[68];
extern NJS_VECTOR final_rush_chain_enemy_mode_shape_05[68];
extern NJS_MKEY_P final_rush_chain_enemy_mode_shape_keys_01[6];
extern NJS_MDATA2 final_rush_chain_enemy_mode_motion_tracks_01[5];

struct ChainEnemyMode1NormalVertices68 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalVertex vertices[68];
    } block_0;
    Uint32 end;
} final_rush_chain_enemy_mode_vertices_01 = {
ASSET_final_rush_chain_enemy_mode_vertices_01
};

NJS_CNK_MODEL final_rush_chain_enemy_mode_model_01 = {
#include "assets/stg30D/final_rush_chain_enemy_mode_model_01.inc"
    final_rush_chain_enemy_mode_model_01_fields_0((Sint32 *)&final_rush_chain_enemy_mode_vertices_01, chain_enemy_signed_halfword_03)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_09 = {
#include "assets/stg30D/chain_enemy_chunk_object_09.inc"
    chain_enemy_chunk_object_09_fields_0(&final_rush_chain_enemy_mode_model_01, &final_rush_dgg0110_object, NULL)
};

NJS_VECTOR final_rush_chain_enemy_mode_shape_01[68] = {
ASSET_final_rush_chain_enemy_mode_shape_01
};

NJS_VECTOR final_rush_chain_enemy_mode_shape_01_01[68] = {
ASSET_final_rush_chain_enemy_mode_shape_01_01
};

NJS_VECTOR final_rush_chain_enemy_mode_shape_02_01[68] = {
ASSET_final_rush_chain_enemy_mode_shape_02_01
};

NJS_VECTOR final_rush_chain_enemy_mode_shape_03_01[68] = {
ASSET_final_rush_chain_enemy_mode_shape_03_01
};

NJS_VECTOR final_rush_chain_enemy_mode_shape_04[68] = {
ASSET_final_rush_chain_enemy_mode_shape_04
};

NJS_VECTOR final_rush_chain_enemy_mode_shape_05[68] = {
ASSET_final_rush_chain_enemy_mode_shape_05
};

NJS_MKEY_P final_rush_chain_enemy_mode_shape_keys_01[6] = {
#include "assets/stg30D/final_rush_chain_enemy_mode_shape_keys_01.inc"
    { final_rush_chain_enemy_mode_shape_keys_01_fields_0(final_rush_chain_enemy_mode_shape_01) },
    { final_rush_chain_enemy_mode_shape_keys_01_fields_1(final_rush_chain_enemy_mode_shape_01_01) },
    { final_rush_chain_enemy_mode_shape_keys_01_fields_2(final_rush_chain_enemy_mode_shape_02_01) },
    { final_rush_chain_enemy_mode_shape_keys_01_fields_3(final_rush_chain_enemy_mode_shape_03_01) },
    { final_rush_chain_enemy_mode_shape_keys_01_fields_4(final_rush_chain_enemy_mode_shape_04) },
    { final_rush_chain_enemy_mode_shape_keys_01_fields_5(final_rush_chain_enemy_mode_shape_05) },
};

NJS_MDATA2 final_rush_chain_enemy_mode_motion_tracks_01[5] = {
#include "assets/stg30D/final_rush_chain_enemy_mode_motion_tracks_01.inc"
    { final_rush_chain_enemy_mode_motion_tracks_01_fields_0(final_rush_chain_enemy_mode_shape_keys_01, NULL) },
    { final_rush_chain_enemy_mode_motion_tracks_01_fields_1(NULL, NULL) },
    { final_rush_chain_enemy_mode_motion_tracks_01_fields_2(NULL, NULL) },
    { final_rush_chain_enemy_mode_motion_tracks_01_fields_3(NULL, NULL) },
    { final_rush_chain_enemy_mode_motion_tracks_01_fields_4(NULL, NULL) },
};

NJS_MOTION chain_enemy_motion_05 = {
#include "assets/stg30D/chain_enemy_motion_05.inc"
    chain_enemy_motion_05_fields_0(final_rush_chain_enemy_mode_motion_tracks_01)
};


#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include <OBJECT/particle_gc_phase_initial.h>
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

#include "OBJECT/chunk_geometry.h"
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckSize_CnkNormalStream43[(sizeof(CnkNormalStream43)==1044)?1:-1];
extern NJS_MKEY_A final_rush_chunk_model_motion_angle_keys_01[11];
extern NJS_MKEY_A final_rush_chunk_model_motion_angle_keys_02[6];
extern NJS_MKEY_A final_rush_chunk_model_motion_angle_keys_03[11];
extern NJS_MDATA2 final_rush_chain_enemy_mode_01_motion_tracks[5];
extern NJS_MOTION final_rush_chain_enemy_mode_motion_01;
extern Sint16 final_rush_chain_enemy_mode_01_model_polygon_commands[440];
extern CnkNormalStream43 final_rush_chunk_model_motion_vertex_commands;
extern NJS_CNK_MODEL final_rush_chain_enemy_mode_01_model;

NJS_MKEY_A final_rush_chunk_model_motion_angle_keys_01[11] = {
ASSET_final_rush_chunk_model_motion_angle_keys_01
};

NJS_MKEY_A final_rush_chunk_model_motion_angle_keys_02[6] = {
ASSET_final_rush_chunk_model_motion_angle_keys_02
};

NJS_MKEY_A final_rush_chunk_model_motion_angle_keys_03[11] = {
ASSET_final_rush_chunk_model_motion_angle_keys_03
};

NJS_MDATA2 final_rush_chain_enemy_mode_01_motion_tracks[5] = {
#include "assets/stg30D/final_rush_chain_enemy_mode_01_motion_tracks.inc"
    { final_rush_chain_enemy_mode_01_motion_tracks_fields_0(NULL, NULL) },
    { final_rush_chain_enemy_mode_01_motion_tracks_fields_1(NULL, NULL) },
    { final_rush_chain_enemy_mode_01_motion_tracks_fields_2(NULL, final_rush_chunk_model_motion_angle_keys_01) },
    { final_rush_chain_enemy_mode_01_motion_tracks_fields_3(NULL, final_rush_chunk_model_motion_angle_keys_02) },
    { final_rush_chain_enemy_mode_01_motion_tracks_fields_4(NULL, final_rush_chunk_model_motion_angle_keys_03) },
};

NJS_MOTION final_rush_chain_enemy_mode_motion_01 = {
#include "assets/stg30D/final_rush_chain_enemy_mode_motion_01.inc"
    final_rush_chain_enemy_mode_motion_01_fields_0(final_rush_chain_enemy_mode_01_motion_tracks)
};

Sint16 final_rush_chain_enemy_mode_01_model_polygon_commands[440] = {
ASSET_final_rush_chain_enemy_mode_01_model_polygon_commands
};

CnkNormalStream43 final_rush_chunk_model_motion_vertex_commands = {
ASSET_final_rush_chunk_model_motion_vertex_commands
};

NJS_CNK_MODEL final_rush_chain_enemy_mode_01_model = {
#include "assets/stg30D/final_rush_chain_enemy_mode_01_model.inc"
    final_rush_chain_enemy_mode_01_model_fields_0((Sint32*)&final_rush_chunk_model_motion_vertex_commands, final_rush_chain_enemy_mode_01_model_polygon_commands)
};

#include "samt/ninja/njmotion.h"
#include "samt/ninja/njtexture.h"
/* GameCube Ninja material colors occupy two big-endian command words. */
#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)
#define CNK_NINJA_WEIGHT(index, weight) (((Uint32)(weight) << 16) | (index))

extern NJS_CNK_OBJECT chain_enemy_chunk_object_10;
extern NJS_CNK_MODEL final_rush_chain_enemy_mode_01_model;
extern NJS_CNK_OBJECT final_rush_chain_enemy_mode_object_01;
extern Sint16 final_rush_chain_enemy_mode_polygons_01[493];
extern struct ChainEnemyMode2NormalVertices55 final_rush_chain_enemy_mode_vertices_02;
extern NJS_CNK_MODEL final_rush_chain_enemy_mode_model_03;

NJS_CNK_OBJECT final_rush_chain_enemy_mode_object_01 = {
#include "assets/stg30D/final_rush_chain_enemy_mode_object_01.inc"
    final_rush_chain_enemy_mode_object_01_fields_0(&final_rush_chain_enemy_mode_01_model, NULL, NULL)
};

Sint16 final_rush_chain_enemy_mode_polygons_01[493] = {
ASSET_final_rush_chain_enemy_mode_polygons_01
};

struct ChainEnemyMode2NormalVertices55 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalVertex vertices[55];
    } block_0;
    Uint32 end;
} final_rush_chain_enemy_mode_vertices_02 = {
ASSET_final_rush_chain_enemy_mode_vertices_02
};

NJS_CNK_MODEL final_rush_chain_enemy_mode_model_03 = {
#include "assets/stg30D/final_rush_chain_enemy_mode_model_03.inc"
    final_rush_chain_enemy_mode_model_03_fields_0((Sint32 *)&final_rush_chain_enemy_mode_vertices_02, final_rush_chain_enemy_mode_polygons_01)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_10 = {
#include "assets/stg30D/chain_enemy_chunk_object_10.inc"
    chain_enemy_chunk_object_10_fields_0(&final_rush_chain_enemy_mode_model_03, &final_rush_chain_enemy_mode_object_01, NULL)
};

/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */
#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <stddef.h>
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
extern Sint16 final_rush_chain_enemy_mode_polygons_02[308];

/* Original stg30D .data0x127178: polygons */
Sint16 final_rush_chain_enemy_mode_polygons_02[308] = {
ASSET_final_rush_chain_enemy_mode_polygons_02
};

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/njtexture.h"
/* GameCube Ninja material colors occupy two big-endian command words. */
#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)
#define CNK_NINJA_WEIGHT(index, weight) (((Uint32)(weight) << 16) | (index))

extern NJS_CNK_OBJECT chain_enemy_chunk_object_10;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_11;
extern Sint16 final_rush_chain_enemy_mode_polygons_02[308];
extern struct ChainEnemyMode2NormalVertices36 final_rush_chain_enemy_mode_vertices_03;
extern NJS_CNK_MODEL final_rush_chain_enemy_mode_02_model;
extern NJS_CNK_OBJECT final_rush_chain_enemy_mode_object_02;
extern Sint16 final_rush_chain_enemy_mode_polygons_03[113];
extern struct ChainEnemyMode3NormalVertices11 final_rush_chain_enemy_mode_vertices_04;
extern NJS_CNK_MODEL final_rush_chain_enemy_mode_03_model;
extern NJS_CNK_OBJECT final_rush_chain_enemy_mode_object_03;
extern NJS_CNK_OBJECT final_rush_chain_enemy_mode_object_04;
extern Sint16 final_rush_chain_enemy_mode_polygons_04[2];
extern struct ChainEnemyMode5MixedNormalVertices22 final_rush_chain_enemy_mode_vertices_05;
extern NJS_CNK_MODEL final_rush_chain_enemy_mode_05_model;
extern NJS_CNK_OBJECT final_rush_chain_enemy_mode_object_05;
extern struct ChainEnemyMode6FlaggedNormalVertices28 final_rush_chain_enemy_mode_vertices_06;
extern NJS_CNK_MODEL final_rush_chain_enemy_mode_06_model;
extern NJS_CNK_OBJECT final_rush_chain_enemy_mode_object_06;
extern struct ChainEnemyMode7FlaggedNormalVertices18 final_rush_chain_enemy_mode_vertices_07;
extern NJS_CNK_MODEL final_rush_chain_enemy_mode_07_model;
extern NJS_CNK_OBJECT final_rush_chain_enemy_mode_object_07;
extern struct ChainEnemyMode8FlaggedNormalVertices18 final_rush_chain_enemy_mode_vertices_08;
extern NJS_CNK_MODEL final_rush_chain_enemy_mode_08_model;
extern NJS_CNK_OBJECT final_rush_chain_enemy_mode_object_08;
extern struct ChainEnemyMode9FlaggedNormalVertices24 final_rush_chain_enemy_mode_vertices_09;
extern NJS_CNK_MODEL final_rush_chain_enemy_mode_09_model;
extern NJS_CNK_OBJECT final_rush_chain_enemy_mode_object_09;
extern struct ChainEnemyMode10FlaggedNormalVertices26 final_rush_chain_enemy_mode_vertices_10;
extern NJS_CNK_MODEL final_rush_chain_enemy_mode_10_model;
extern NJS_CNK_OBJECT final_rush_chain_enemy_mode_object_10;
extern struct ChainEnemyMode11FlaggedNormalVertices19 final_rush_chain_enemy_mode_vertices_11;
extern NJS_CNK_MODEL final_rush_chain_enemy_mode_11_model;
extern NJS_CNK_OBJECT final_rush_chain_enemy_mode_object_11;
extern struct ChainEnemyMode12FlaggedNormalVertices42 final_rush_chain_enemy_mode_vertices_12;
extern NJS_CNK_MODEL final_rush_chain_enemy_mode_12_model;
extern NJS_CNK_OBJECT final_rush_chain_enemy_mode_object_12;
extern NJS_CNK_OBJECT final_rush_chain_enemy_mode_object_13;
extern struct ChainEnemyMode14MixedNormalVertices22 final_rush_chain_enemy_mode_vertices_13;

struct ChainEnemyMode2NormalVertices36 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalVertex vertices[36];
    } block_0;
    Uint32 end;
} final_rush_chain_enemy_mode_vertices_03 = {
ASSET_final_rush_chain_enemy_mode_vertices_03
};

NJS_CNK_MODEL final_rush_chain_enemy_mode_02_model = {
#include "assets/stg30D/final_rush_chain_enemy_mode_02_model.inc"
    final_rush_chain_enemy_mode_02_model_fields_0((Sint32 *)&final_rush_chain_enemy_mode_vertices_03, final_rush_chain_enemy_mode_polygons_02)
};

NJS_CNK_OBJECT final_rush_chain_enemy_mode_object_02 = {
#include "assets/stg30D/final_rush_chain_enemy_mode_object_02.inc"
    final_rush_chain_enemy_mode_object_02_fields_0(&final_rush_chain_enemy_mode_02_model, NULL, &chain_enemy_chunk_object_10)
};

Sint16 final_rush_chain_enemy_mode_polygons_03[113] = {
ASSET_final_rush_chain_enemy_mode_polygons_03
};

struct ChainEnemyMode3NormalVertices11 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalVertex vertices[11];
    } block_0;
    Uint32 end;
} final_rush_chain_enemy_mode_vertices_04 = {
ASSET_final_rush_chain_enemy_mode_vertices_04
};

NJS_CNK_MODEL final_rush_chain_enemy_mode_03_model = {
#include "assets/stg30D/final_rush_chain_enemy_mode_03_model.inc"
    final_rush_chain_enemy_mode_03_model_fields_0((Sint32 *)&final_rush_chain_enemy_mode_vertices_04, final_rush_chain_enemy_mode_polygons_03)
};

NJS_CNK_OBJECT final_rush_chain_enemy_mode_object_03 = {
#include "assets/stg30D/final_rush_chain_enemy_mode_object_03.inc"
    final_rush_chain_enemy_mode_object_03_fields_0(&final_rush_chain_enemy_mode_03_model, &final_rush_chain_enemy_mode_object_02, NULL)
};

NJS_CNK_OBJECT final_rush_chain_enemy_mode_object_04 = {
ASSET_final_rush_chain_enemy_mode_object_04
};

Sint16 final_rush_chain_enemy_mode_polygons_04[2] = {
ASSET_final_rush_chain_enemy_mode_polygons_04
};

struct ChainEnemyMode5MixedNormalVertices22 {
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
} final_rush_chain_enemy_mode_vertices_05 = {
ASSET_final_rush_chain_enemy_mode_vertices_05
};

NJS_CNK_MODEL final_rush_chain_enemy_mode_05_model = {
#include "assets/stg30D/final_rush_chain_enemy_mode_05_model.inc"
    final_rush_chain_enemy_mode_05_model_fields_0((Sint32 *)&final_rush_chain_enemy_mode_vertices_05, final_rush_chain_enemy_mode_polygons_04)
};

NJS_CNK_OBJECT final_rush_chain_enemy_mode_object_05 = {
#include "assets/stg30D/final_rush_chain_enemy_mode_object_05.inc"
    final_rush_chain_enemy_mode_object_05_fields_0(&final_rush_chain_enemy_mode_05_model, &final_rush_chain_enemy_mode_object_04, NULL)
};

struct ChainEnemyMode6FlaggedNormalVertices28 {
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
} final_rush_chain_enemy_mode_vertices_06 = {
ASSET_final_rush_chain_enemy_mode_vertices_06
};

NJS_CNK_MODEL final_rush_chain_enemy_mode_06_model = {
#include "assets/stg30D/final_rush_chain_enemy_mode_06_model.inc"
    final_rush_chain_enemy_mode_06_model_fields_0((Sint32 *)&final_rush_chain_enemy_mode_vertices_06, NULL)
};

NJS_CNK_OBJECT final_rush_chain_enemy_mode_object_06 = {
#include "assets/stg30D/final_rush_chain_enemy_mode_object_06.inc"
    final_rush_chain_enemy_mode_object_06_fields_0(&final_rush_chain_enemy_mode_06_model, &final_rush_chain_enemy_mode_object_05, NULL)
};

struct ChainEnemyMode7FlaggedNormalVertices18 {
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
} final_rush_chain_enemy_mode_vertices_07 = {
ASSET_final_rush_chain_enemy_mode_vertices_07
};

NJS_CNK_MODEL final_rush_chain_enemy_mode_07_model = {
#include "assets/stg30D/final_rush_chain_enemy_mode_07_model.inc"
    final_rush_chain_enemy_mode_07_model_fields_0((Sint32 *)&final_rush_chain_enemy_mode_vertices_07, NULL)
};

NJS_CNK_OBJECT final_rush_chain_enemy_mode_object_07 = {
#include "assets/stg30D/final_rush_chain_enemy_mode_object_07.inc"
    final_rush_chain_enemy_mode_object_07_fields_0(&final_rush_chain_enemy_mode_07_model, &final_rush_chain_enemy_mode_object_06, NULL)
};

struct ChainEnemyMode8FlaggedNormalVertices18 {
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
} final_rush_chain_enemy_mode_vertices_08 = {
ASSET_final_rush_chain_enemy_mode_vertices_08
};

NJS_CNK_MODEL final_rush_chain_enemy_mode_08_model = {
#include "assets/stg30D/final_rush_chain_enemy_mode_08_model.inc"
    final_rush_chain_enemy_mode_08_model_fields_0((Sint32 *)&final_rush_chain_enemy_mode_vertices_08, NULL)
};

NJS_CNK_OBJECT final_rush_chain_enemy_mode_object_08 = {
#include "assets/stg30D/final_rush_chain_enemy_mode_object_08.inc"
    final_rush_chain_enemy_mode_object_08_fields_0(&final_rush_chain_enemy_mode_08_model, &final_rush_chain_enemy_mode_object_07, NULL)
};

struct ChainEnemyMode9FlaggedNormalVertices24 {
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
} final_rush_chain_enemy_mode_vertices_09 = {
ASSET_final_rush_chain_enemy_mode_vertices_09
};

NJS_CNK_MODEL final_rush_chain_enemy_mode_09_model = {
#include "assets/stg30D/final_rush_chain_enemy_mode_09_model.inc"
    final_rush_chain_enemy_mode_09_model_fields_0((Sint32 *)&final_rush_chain_enemy_mode_vertices_09, NULL)
};

NJS_CNK_OBJECT final_rush_chain_enemy_mode_object_09 = {
#include "assets/stg30D/final_rush_chain_enemy_mode_object_09.inc"
    final_rush_chain_enemy_mode_object_09_fields_0(&final_rush_chain_enemy_mode_09_model, &final_rush_chain_enemy_mode_object_08, NULL)
};

struct ChainEnemyMode10FlaggedNormalVertices26 {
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
} final_rush_chain_enemy_mode_vertices_10 = {
ASSET_final_rush_chain_enemy_mode_vertices_10
};

NJS_CNK_MODEL final_rush_chain_enemy_mode_10_model = {
#include "assets/stg30D/final_rush_chain_enemy_mode_10_model.inc"
    final_rush_chain_enemy_mode_10_model_fields_0((Sint32 *)&final_rush_chain_enemy_mode_vertices_10, NULL)
};

NJS_CNK_OBJECT final_rush_chain_enemy_mode_object_10 = {
#include "assets/stg30D/final_rush_chain_enemy_mode_object_10.inc"
    final_rush_chain_enemy_mode_object_10_fields_0(&final_rush_chain_enemy_mode_10_model, &final_rush_chain_enemy_mode_object_09, NULL)
};

struct ChainEnemyMode11FlaggedNormalVertices19 {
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
} final_rush_chain_enemy_mode_vertices_11 = {
ASSET_final_rush_chain_enemy_mode_vertices_11
};

NJS_CNK_MODEL final_rush_chain_enemy_mode_11_model = {
#include "assets/stg30D/final_rush_chain_enemy_mode_11_model.inc"
    final_rush_chain_enemy_mode_11_model_fields_0((Sint32 *)&final_rush_chain_enemy_mode_vertices_11, NULL)
};

NJS_CNK_OBJECT final_rush_chain_enemy_mode_object_11 = {
#include "assets/stg30D/final_rush_chain_enemy_mode_object_11.inc"
    final_rush_chain_enemy_mode_object_11_fields_0(&final_rush_chain_enemy_mode_11_model, &final_rush_chain_enemy_mode_object_10, NULL)
};

struct ChainEnemyMode12FlaggedNormalVertices42 {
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
} final_rush_chain_enemy_mode_vertices_12 = {
ASSET_final_rush_chain_enemy_mode_vertices_12
};

NJS_CNK_MODEL final_rush_chain_enemy_mode_12_model = {
#include "assets/stg30D/final_rush_chain_enemy_mode_12_model.inc"
    final_rush_chain_enemy_mode_12_model_fields_0((Sint32 *)&final_rush_chain_enemy_mode_vertices_12, NULL)
};

NJS_CNK_OBJECT final_rush_chain_enemy_mode_object_12 = {
#include "assets/stg30D/final_rush_chain_enemy_mode_object_12.inc"
    final_rush_chain_enemy_mode_object_12_fields_0(&final_rush_chain_enemy_mode_12_model, &final_rush_chain_enemy_mode_object_11, NULL)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_11 = {
#include "assets/stg30D/chain_enemy_chunk_object_11.inc"
    chain_enemy_chunk_object_11_fields_0(NULL, &final_rush_chain_enemy_mode_object_12, &final_rush_chain_enemy_mode_object_03)
};

NJS_CNK_OBJECT final_rush_chain_enemy_mode_object_13 = {
ASSET_final_rush_chain_enemy_mode_object_13
};

struct ChainEnemyMode14MixedNormalVertices22 {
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
} final_rush_chain_enemy_mode_vertices_13 = {
ASSET_final_rush_chain_enemy_mode_vertices_13
};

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
extern NJS_CNK_MODEL final_rush_chain_enemy_mode_14_model;
extern NJS_CNK_OBJECT final_rush_chain_enemy_mode_object_14;
extern CnkNormalNinja16_NormalNinja12Stream final_rush_chain_enemy_mode_vertices_14;
extern NJS_CNK_MODEL final_rush_chain_enemy_mode_15_model;
extern NJS_CNK_OBJECT final_rush_chain_enemy_mode_object_15;
extern CnkNormalNinja12_NormalNinja6Stream final_rush_chain_enemy_mode_vertices_15;
extern NJS_CNK_MODEL final_rush_chain_enemy_mode_16_model;
extern NJS_CNK_OBJECT final_rush_chain_enemy_mode_object_16;
extern CnkNormalNinja6_NormalNinja12Stream final_rush_chain_enemy_mode_vertices_16;
extern NJS_CNK_MODEL final_rush_chain_enemy_mode_17_model;
extern NJS_CNK_OBJECT final_rush_chain_enemy_mode_object_17;
extern CnkNormalNinja12_NormalNinja12Stream final_rush_chain_enemy_mode_vertices_17;
extern NJS_CNK_MODEL final_rush_chain_enemy_mode_18_model;
extern NJS_CNK_OBJECT final_rush_chain_enemy_mode_object_18;
extern CnkNormalNinja12_NormalNinja14Stream final_rush_chain_enemy_mode_vertices_18;
extern NJS_CNK_MODEL final_rush_chain_enemy_mode_19_model;
extern NJS_CNK_OBJECT final_rush_chain_enemy_mode_object_19;
extern CnkNormalNinja14_NormalNinja5Stream final_rush_chain_enemy_mode_vertices_19;
extern NJS_CNK_MODEL final_rush_chain_enemy_mode_20_model;
extern NJS_CNK_OBJECT final_rush_chain_enemy_mode_object_20;
extern CnkNormalNinja5_NormalNinja37Stream final_rush_chain_enemy_mode_vertices_20;
extern NJS_CNK_MODEL final_rush_chain_enemy_mode_21_model;
extern NJS_CNK_OBJECT final_rush_chain_enemy_mode_object_21;
extern NJS_CNK_OBJECT final_rush_chain_enemy_mode_object_13;

NJS_CNK_MODEL final_rush_chain_enemy_mode_14_model = {
#include "assets/stg30D/final_rush_chain_enemy_mode_14_model.inc"
    final_rush_chain_enemy_mode_14_model_fields_0((Sint32 *)&final_rush_chain_enemy_mode_vertices_13, NULL)
};

NJS_CNK_OBJECT final_rush_chain_enemy_mode_object_14 = {
#include "assets/stg30D/final_rush_chain_enemy_mode_object_14.inc"
    final_rush_chain_enemy_mode_object_14_fields_0(&final_rush_chain_enemy_mode_14_model, &final_rush_chain_enemy_mode_object_13, NULL)
};

CnkNormalNinja16_NormalNinja12Stream final_rush_chain_enemy_mode_vertices_14 = {
ASSET_final_rush_chain_enemy_mode_vertices_14
};

NJS_CNK_MODEL final_rush_chain_enemy_mode_15_model = {
#include "assets/stg30D/final_rush_chain_enemy_mode_15_model.inc"
    final_rush_chain_enemy_mode_15_model_fields_0((Sint32 *)&final_rush_chain_enemy_mode_vertices_14, NULL)
};

NJS_CNK_OBJECT final_rush_chain_enemy_mode_object_15 = {
#include "assets/stg30D/final_rush_chain_enemy_mode_object_15.inc"
    final_rush_chain_enemy_mode_object_15_fields_0(&final_rush_chain_enemy_mode_15_model, &final_rush_chain_enemy_mode_object_14, NULL)
};

CnkNormalNinja12_NormalNinja6Stream final_rush_chain_enemy_mode_vertices_15 = {
ASSET_final_rush_chain_enemy_mode_vertices_15
};

NJS_CNK_MODEL final_rush_chain_enemy_mode_16_model = {
#include "assets/stg30D/final_rush_chain_enemy_mode_16_model.inc"
    final_rush_chain_enemy_mode_16_model_fields_0((Sint32 *)&final_rush_chain_enemy_mode_vertices_15, NULL)
};

NJS_CNK_OBJECT final_rush_chain_enemy_mode_object_16 = {
#include "assets/stg30D/final_rush_chain_enemy_mode_object_16.inc"
    final_rush_chain_enemy_mode_object_16_fields_0(&final_rush_chain_enemy_mode_16_model, &final_rush_chain_enemy_mode_object_15, NULL)
};

CnkNormalNinja6_NormalNinja12Stream final_rush_chain_enemy_mode_vertices_16 = {
ASSET_final_rush_chain_enemy_mode_vertices_16
};

NJS_CNK_MODEL final_rush_chain_enemy_mode_17_model = {
#include "assets/stg30D/final_rush_chain_enemy_mode_17_model.inc"
    final_rush_chain_enemy_mode_17_model_fields_0((Sint32 *)&final_rush_chain_enemy_mode_vertices_16, NULL)
};

NJS_CNK_OBJECT final_rush_chain_enemy_mode_object_17 = {
#include "assets/stg30D/final_rush_chain_enemy_mode_object_17.inc"
    final_rush_chain_enemy_mode_object_17_fields_0(&final_rush_chain_enemy_mode_17_model, &final_rush_chain_enemy_mode_object_16, NULL)
};

CnkNormalNinja12_NormalNinja12Stream final_rush_chain_enemy_mode_vertices_17 = {
ASSET_final_rush_chain_enemy_mode_vertices_17
};

NJS_CNK_MODEL final_rush_chain_enemy_mode_18_model = {
#include "assets/stg30D/final_rush_chain_enemy_mode_18_model.inc"
    final_rush_chain_enemy_mode_18_model_fields_0((Sint32 *)&final_rush_chain_enemy_mode_vertices_17, NULL)
};

NJS_CNK_OBJECT final_rush_chain_enemy_mode_object_18 = {
#include "assets/stg30D/final_rush_chain_enemy_mode_object_18.inc"
    final_rush_chain_enemy_mode_object_18_fields_0(&final_rush_chain_enemy_mode_18_model, &final_rush_chain_enemy_mode_object_17, NULL)
};

CnkNormalNinja12_NormalNinja14Stream final_rush_chain_enemy_mode_vertices_18 = {
ASSET_final_rush_chain_enemy_mode_vertices_18
};

NJS_CNK_MODEL final_rush_chain_enemy_mode_19_model = {
#include "assets/stg30D/final_rush_chain_enemy_mode_19_model.inc"
    final_rush_chain_enemy_mode_19_model_fields_0((Sint32 *)&final_rush_chain_enemy_mode_vertices_18, NULL)
};

NJS_CNK_OBJECT final_rush_chain_enemy_mode_object_19 = {
#include "assets/stg30D/final_rush_chain_enemy_mode_object_19.inc"
    final_rush_chain_enemy_mode_object_19_fields_0(&final_rush_chain_enemy_mode_19_model, &final_rush_chain_enemy_mode_object_18, NULL)
};

CnkNormalNinja14_NormalNinja5Stream final_rush_chain_enemy_mode_vertices_19 = {
ASSET_final_rush_chain_enemy_mode_vertices_19
};

NJS_CNK_MODEL final_rush_chain_enemy_mode_20_model = {
#include "assets/stg30D/final_rush_chain_enemy_mode_20_model.inc"
    final_rush_chain_enemy_mode_20_model_fields_0((Sint32 *)&final_rush_chain_enemy_mode_vertices_19, NULL)
};

NJS_CNK_OBJECT final_rush_chain_enemy_mode_object_20 = {
#include "assets/stg30D/final_rush_chain_enemy_mode_object_20.inc"
    final_rush_chain_enemy_mode_object_20_fields_0(&final_rush_chain_enemy_mode_20_model, &final_rush_chain_enemy_mode_object_19, NULL)
};

CnkNormalNinja5_NormalNinja37Stream final_rush_chain_enemy_mode_vertices_20 = {
ASSET_final_rush_chain_enemy_mode_vertices_20
};

NJS_CNK_MODEL final_rush_chain_enemy_mode_21_model = {
#include "assets/stg30D/final_rush_chain_enemy_mode_21_model.inc"
    final_rush_chain_enemy_mode_21_model_fields_0((Sint32 *)&final_rush_chain_enemy_mode_vertices_20, NULL)
};

NJS_CNK_OBJECT final_rush_chain_enemy_mode_object_21 = {
#include "assets/stg30D/final_rush_chain_enemy_mode_object_21.inc"
    final_rush_chain_enemy_mode_object_21_fields_0(&final_rush_chain_enemy_mode_21_model, &final_rush_chain_enemy_mode_object_20, NULL)
};

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/njtexture.h"
/* GameCube Ninja material colors occupy two big-endian command words. */

extern NJS_CNK_OBJECT chain_enemy_chunk_object_11;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_12;
extern Sint16 chain_enemy_signed_halfword_04[1829];
extern NJS_CNK_OBJECT final_rush_chain_enemy_mode_object_21;
extern struct ChainEnemyMode21MixedNormalVertices100 final_rush_chain_enemy_mode_vertices_21;
extern NJS_CNK_MODEL final_rush_chain_enemy_mode_model_22;

NJS_CNK_OBJECT chain_enemy_chunk_object_12 = {
#include "assets/stg30D/chain_enemy_chunk_object_12.inc"
    chain_enemy_chunk_object_12_fields_0(NULL, &final_rush_chain_enemy_mode_object_21, &chain_enemy_chunk_object_11)
};

Sint16 chain_enemy_signed_halfword_04[1829] = {
ASSET_chain_enemy_signed_halfword_04
};

struct ChainEnemyMode21MixedNormalVertices100 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalVertex vertices[26];
    } block_0;
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalNinjaVertex vertices[74];
    } block_1;
    Uint32 end;
} final_rush_chain_enemy_mode_vertices_21 = {
ASSET_final_rush_chain_enemy_mode_vertices_21
};

NJS_CNK_MODEL final_rush_chain_enemy_mode_model_22 = {
#include "assets/stg30D/final_rush_chain_enemy_mode_model_22.inc"
    final_rush_chain_enemy_mode_model_22_fields_0((Sint32 *)&final_rush_chain_enemy_mode_vertices_21, chain_enemy_signed_halfword_04)
};

#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <stddef.h>

extern NJS_CNK_OBJECT chain_enemy_chunk_object_13;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_12;
extern NJS_CNK_MODEL final_rush_chain_enemy_mode_model_22;

/* Original stg30D .data0x12C4F0: objects */
NJS_CNK_OBJECT chain_enemy_chunk_object_13 = {
#include "assets/stg30D/chain_enemy_chunk_object_13.inc"
    chain_enemy_chunk_object_13_fields_0(&final_rush_chain_enemy_mode_model_22, &chain_enemy_chunk_object_12, NULL)
};

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/njtexture.h"
/* GameCube Ninja material colors occupy two big-endian command words. */
#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)
#define CNK_NINJA_WEIGHT(index, weight) (((Uint32)(weight) << 16) | (index))

extern Sint16 chain_enemy_signed_halfword_05[437];
extern NJS_CNK_MODEL chain_enemy_chunk_model_01;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_14;
extern Sint16 chain_enemy_signed_halfword_06[429];
extern NJS_CNK_MODEL chain_enemy_chunk_model_02;
extern Sint16 chain_enemy_signed_halfword_07[455];
extern NJS_CNK_MODEL chain_enemy_chunk_model_03;
extern NJS_MDATA2 final_rush_chain_enemy_mode_02_motion_tracks[25];
extern NJS_MOTION final_rush_chain_enemy_mode_motion_02;
extern NJS_MKEY_A final_rush_chain_enemy_mode_angle_keys_01[7];
extern NJS_MKEY_A final_rush_chain_enemy_mode_angle_keys_02[6];
extern NJS_MKEY_A final_rush_chain_enemy_mode_angle_keys_03[7];
extern NJS_MDATA2 final_rush_chain_enemy_mode_03_motion_tracks[25];
extern NJS_MOTION final_rush_chain_enemy_mode_motion_03;
extern NJS_MKEY_A final_rush_chain_enemy_mode_angle_keys_04[17];
extern NJS_MKEY_A final_rush_chain_enemy_mode_angle_keys_05[17];
extern NJS_MKEY_A final_rush_chain_enemy_mode_angle_keys_06[17];
extern NJS_MKEY_A final_rush_chain_enemy_mode_angle_keys_07[17];
extern NJS_MKEY_A final_rush_chain_enemy_mode_angle_keys_08[17];
extern NJS_MKEY_A final_rush_chain_enemy_mode_angle_keys_09[17];
extern NJS_MDATA2 final_rush_chain_enemy_mode_04_motion_tracks[11];
extern NJS_MOTION final_rush_chain_enemy_mode_motion_04;
extern struct FinalRushChainEnemyMesh1DiffuseVertices72 final_rush_chain_enemy_mode_lbl_30_data_12_d428_type;
extern struct FinalRushChainEnemyMesh2DiffuseVertices74 final_rush_chain_enemy_mode_lbl_30_data_12_dc60_type;
extern struct FinalRushChainEnemyMesh3DiffuseVertices58 final_rush_chain_enemy_mode_lbl_30_data_12_e4_b4_type;

NJS_MDATA2 final_rush_chain_enemy_mode_02_motion_tracks[25] = {
#include "assets/stg30D/final_rush_chain_enemy_mode_02_motion_tracks.inc"
    { final_rush_chain_enemy_mode_02_motion_tracks_fields_0(NULL, NULL) },
    { final_rush_chain_enemy_mode_02_motion_tracks_fields_1(NULL, NULL) },
    { final_rush_chain_enemy_mode_02_motion_tracks_fields_2(NULL, NULL) },
    { final_rush_chain_enemy_mode_02_motion_tracks_fields_3(NULL, NULL) },
    { final_rush_chain_enemy_mode_02_motion_tracks_fields_4(NULL, NULL) },
    { final_rush_chain_enemy_mode_02_motion_tracks_fields_5(NULL, NULL) },
    { final_rush_chain_enemy_mode_02_motion_tracks_fields_6(NULL, NULL) },
    { final_rush_chain_enemy_mode_02_motion_tracks_fields_7(NULL, NULL) },
    { final_rush_chain_enemy_mode_02_motion_tracks_fields_8(NULL, NULL) },
    { final_rush_chain_enemy_mode_02_motion_tracks_fields_9(NULL, NULL) },
    { final_rush_chain_enemy_mode_02_motion_tracks_fields_10(NULL, NULL) },
    { final_rush_chain_enemy_mode_02_motion_tracks_fields_11(NULL, NULL) },
    { final_rush_chain_enemy_mode_02_motion_tracks_fields_12(NULL, NULL) },
    { final_rush_chain_enemy_mode_02_motion_tracks_fields_13(NULL, NULL) },
    { final_rush_chain_enemy_mode_02_motion_tracks_fields_14(NULL, NULL) },
    { final_rush_chain_enemy_mode_02_motion_tracks_fields_15(NULL, NULL) },
    { final_rush_chain_enemy_mode_02_motion_tracks_fields_16(NULL, NULL) },
    { final_rush_chain_enemy_mode_02_motion_tracks_fields_17(NULL, NULL) },
    { final_rush_chain_enemy_mode_02_motion_tracks_fields_18(NULL, NULL) },
    { final_rush_chain_enemy_mode_02_motion_tracks_fields_19(NULL, NULL) },
    { final_rush_chain_enemy_mode_02_motion_tracks_fields_20(NULL, NULL) },
    { final_rush_chain_enemy_mode_02_motion_tracks_fields_21(NULL, NULL) },
    { final_rush_chain_enemy_mode_02_motion_tracks_fields_22(NULL, NULL) },
    { final_rush_chain_enemy_mode_02_motion_tracks_fields_23(NULL, NULL) },
    { final_rush_chain_enemy_mode_02_motion_tracks_fields_24(NULL, NULL) },
};

NJS_MOTION final_rush_chain_enemy_mode_motion_02 = {
#include "assets/stg30D/final_rush_chain_enemy_mode_motion_02.inc"
    final_rush_chain_enemy_mode_motion_02_fields_0(final_rush_chain_enemy_mode_02_motion_tracks)
};

NJS_MKEY_A final_rush_chain_enemy_mode_angle_keys_01[7] = {
ASSET_final_rush_chain_enemy_mode_angle_keys_01
};

NJS_MKEY_A final_rush_chain_enemy_mode_angle_keys_02[6] = {
ASSET_final_rush_chain_enemy_mode_angle_keys_02
};

NJS_MKEY_A final_rush_chain_enemy_mode_angle_keys_03[7] = {
ASSET_final_rush_chain_enemy_mode_angle_keys_03
};

NJS_MDATA2 final_rush_chain_enemy_mode_03_motion_tracks[25] = {
#include "assets/stg30D/final_rush_chain_enemy_mode_03_motion_tracks.inc"
    { final_rush_chain_enemy_mode_03_motion_tracks_fields_0(NULL, NULL) },
    { final_rush_chain_enemy_mode_03_motion_tracks_fields_1(NULL, NULL) },
    { final_rush_chain_enemy_mode_03_motion_tracks_fields_2(NULL, NULL) },
    { final_rush_chain_enemy_mode_03_motion_tracks_fields_3(NULL, NULL) },
    { final_rush_chain_enemy_mode_03_motion_tracks_fields_4(NULL, NULL) },
    { final_rush_chain_enemy_mode_03_motion_tracks_fields_5(NULL, NULL) },
    { final_rush_chain_enemy_mode_03_motion_tracks_fields_6(NULL, NULL) },
    { final_rush_chain_enemy_mode_03_motion_tracks_fields_7(NULL, NULL) },
    { final_rush_chain_enemy_mode_03_motion_tracks_fields_8(NULL, NULL) },
    { final_rush_chain_enemy_mode_03_motion_tracks_fields_9(NULL, NULL) },
    { final_rush_chain_enemy_mode_03_motion_tracks_fields_10(NULL, NULL) },
    { final_rush_chain_enemy_mode_03_motion_tracks_fields_11(NULL, NULL) },
    { final_rush_chain_enemy_mode_03_motion_tracks_fields_12(NULL, NULL) },
    { final_rush_chain_enemy_mode_03_motion_tracks_fields_13(NULL, NULL) },
    { final_rush_chain_enemy_mode_03_motion_tracks_fields_14(NULL, NULL) },
    { final_rush_chain_enemy_mode_03_motion_tracks_fields_15(NULL, NULL) },
    { final_rush_chain_enemy_mode_03_motion_tracks_fields_16(NULL, NULL) },
    { final_rush_chain_enemy_mode_03_motion_tracks_fields_17(NULL, NULL) },
    { final_rush_chain_enemy_mode_03_motion_tracks_fields_18(NULL, NULL) },
    { final_rush_chain_enemy_mode_03_motion_tracks_fields_19(NULL, NULL) },
    { final_rush_chain_enemy_mode_03_motion_tracks_fields_20(NULL, NULL) },
    { final_rush_chain_enemy_mode_03_motion_tracks_fields_21(NULL, NULL) },
    { final_rush_chain_enemy_mode_03_motion_tracks_fields_22(NULL, final_rush_chain_enemy_mode_angle_keys_01) },
    { final_rush_chain_enemy_mode_03_motion_tracks_fields_23(NULL, final_rush_chain_enemy_mode_angle_keys_02) },
    { final_rush_chain_enemy_mode_03_motion_tracks_fields_24(NULL, final_rush_chain_enemy_mode_angle_keys_03) },
};

NJS_MOTION final_rush_chain_enemy_mode_motion_03 = {
#include "assets/stg30D/final_rush_chain_enemy_mode_motion_03.inc"
    final_rush_chain_enemy_mode_motion_03_fields_0(final_rush_chain_enemy_mode_03_motion_tracks)
};

NJS_MKEY_A final_rush_chain_enemy_mode_angle_keys_04[17] = {
ASSET_final_rush_chain_enemy_mode_angle_keys_04
};

NJS_MKEY_A final_rush_chain_enemy_mode_angle_keys_05[17] = {
ASSET_final_rush_chain_enemy_mode_angle_keys_05
};

NJS_MKEY_A final_rush_chain_enemy_mode_angle_keys_06[17] = {
ASSET_final_rush_chain_enemy_mode_angle_keys_06
};

NJS_MKEY_A final_rush_chain_enemy_mode_angle_keys_07[17] = {
ASSET_final_rush_chain_enemy_mode_angle_keys_07
};

NJS_MKEY_A final_rush_chain_enemy_mode_angle_keys_08[17] = {
ASSET_final_rush_chain_enemy_mode_angle_keys_08
};

NJS_MKEY_A final_rush_chain_enemy_mode_angle_keys_09[17] = {
ASSET_final_rush_chain_enemy_mode_angle_keys_09
};

NJS_MDATA2 final_rush_chain_enemy_mode_04_motion_tracks[11] = {
#include "assets/stg30D/final_rush_chain_enemy_mode_04_motion_tracks.inc"
    { final_rush_chain_enemy_mode_04_motion_tracks_fields_0(NULL, NULL) },
    { final_rush_chain_enemy_mode_04_motion_tracks_fields_1(NULL, NULL) },
    { final_rush_chain_enemy_mode_04_motion_tracks_fields_2(NULL, NULL) },
    { final_rush_chain_enemy_mode_04_motion_tracks_fields_3(NULL, final_rush_chain_enemy_mode_angle_keys_04) },
    { final_rush_chain_enemy_mode_04_motion_tracks_fields_4(NULL, final_rush_chain_enemy_mode_angle_keys_05) },
    { final_rush_chain_enemy_mode_04_motion_tracks_fields_5(NULL, final_rush_chain_enemy_mode_angle_keys_06) },
    { final_rush_chain_enemy_mode_04_motion_tracks_fields_6(NULL, NULL) },
    { final_rush_chain_enemy_mode_04_motion_tracks_fields_7(NULL, NULL) },
    { final_rush_chain_enemy_mode_04_motion_tracks_fields_8(NULL, final_rush_chain_enemy_mode_angle_keys_07) },
    { final_rush_chain_enemy_mode_04_motion_tracks_fields_9(NULL, final_rush_chain_enemy_mode_angle_keys_08) },
    { final_rush_chain_enemy_mode_04_motion_tracks_fields_10(NULL, final_rush_chain_enemy_mode_angle_keys_09) },
};

NJS_MOTION final_rush_chain_enemy_mode_motion_04 = {
#include "assets/stg30D/final_rush_chain_enemy_mode_motion_04.inc"
    final_rush_chain_enemy_mode_motion_04_fields_0(final_rush_chain_enemy_mode_04_motion_tracks)
};

Sint16 chain_enemy_signed_halfword_05[437] = {
ASSET_chain_enemy_signed_halfword_05
};

struct FinalRushChainEnemyMesh1DiffuseVertices72 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkDiffuseVertex vertices[72];
    } block_0;
    Uint32 end;
} final_rush_chain_enemy_mode_lbl_30_data_12_d428_type = {
ASSET_final_rush_chain_enemy_mode_d428_type
};

NJS_CNK_MODEL chain_enemy_chunk_model_01 = {
#include "assets/stg30D/chain_enemy_chunk_model_01.inc"
    chain_enemy_chunk_model_01_fields_0((Sint32 *)&final_rush_chain_enemy_mode_lbl_30_data_12_d428_type, chain_enemy_signed_halfword_05)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_14 = {
#include "assets/stg30D/chain_enemy_chunk_object_14.inc"
    chain_enemy_chunk_object_14_fields_0(&chain_enemy_chunk_model_01, NULL, NULL)
};

Sint16 chain_enemy_signed_halfword_06[429] = {
ASSET_chain_enemy_signed_halfword_06
};

struct FinalRushChainEnemyMesh2DiffuseVertices74 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkDiffuseVertex vertices[74];
    } block_0;
    Uint32 end;
} final_rush_chain_enemy_mode_lbl_30_data_12_dc60_type = {
ASSET_final_rush_chain_enemy_mode_dc60_type
};

NJS_CNK_MODEL chain_enemy_chunk_model_02 = {
#include "assets/stg30D/chain_enemy_chunk_model_02.inc"
    chain_enemy_chunk_model_02_fields_0((Sint32 *)&final_rush_chain_enemy_mode_lbl_30_data_12_dc60_type, chain_enemy_signed_halfword_06)
};

Sint16 chain_enemy_signed_halfword_07[455] = {
ASSET_chain_enemy_signed_halfword_07
};

struct FinalRushChainEnemyMesh3DiffuseVertices58 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkDiffuseVertex vertices[58];
    } block_0;
    Uint32 end;
} final_rush_chain_enemy_mode_lbl_30_data_12_e4_b4_type = {
ASSET_final_rush_chain_enemy_mode_e4_b4_type
};

NJS_CNK_MODEL chain_enemy_chunk_model_03 = {
#include "assets/stg30D/chain_enemy_chunk_model_03.inc"
    chain_enemy_chunk_model_03_fields_0((Sint32 *)&final_rush_chain_enemy_mode_lbl_30_data_12_e4_b4_type, chain_enemy_signed_halfword_07)
};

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
extern Sint16 final_rush_chain_enemy_mode_polygons_05[439];
extern CnkNormalStream43 final_rush_chain_enemy_mode_vertices_22;
extern NJS_CNK_MODEL final_rush_chain_enemy_mode_22_model;
extern NJS_CNK_OBJECT final_rush_chain_enemy_mode_object_22;
extern Sint16 final_rush_chain_enemy_mode_polygons_06[493];
extern CnkNormalStream55 final_rush_chain_enemy_mode_vertices_23;
extern NJS_CNK_MODEL final_rush_chain_enemy_mode_23_model;
extern NJS_CNK_OBJECT final_rush_chain_enemy_mode_object_23;
extern Sint16 final_rush_chain_enemy_mode_polygons_07[307];
extern CnkNormalStream36 final_rush_chain_enemy_mode_vertices_24;
extern NJS_CNK_MODEL final_rush_chain_enemy_mode_24_model;
extern NJS_CNK_OBJECT final_rush_chain_enemy_mode_object_24;
extern Sint16 final_rush_chain_enemy_mode_polygons_08[113];
extern CnkNormalStream11 final_rush_chain_enemy_mode_vertices_25;
extern NJS_CNK_MODEL final_rush_chain_enemy_mode_25_model;
extern NJS_CNK_OBJECT final_rush_chain_enemy_mode_object_25;

Sint16 final_rush_chain_enemy_mode_polygons_05[439] = {
ASSET_final_rush_chain_enemy_mode_polygons_05
};

CnkNormalStream43 final_rush_chain_enemy_mode_vertices_22 = {
ASSET_final_rush_chain_enemy_mode_vertices_22
};

NJS_CNK_MODEL final_rush_chain_enemy_mode_22_model = {
#include "assets/stg30D/final_rush_chain_enemy_mode_22_model.inc"
    final_rush_chain_enemy_mode_22_model_fields_0((Sint32*)&final_rush_chain_enemy_mode_vertices_22, final_rush_chain_enemy_mode_polygons_05)
};

NJS_CNK_OBJECT final_rush_chain_enemy_mode_object_22 = {
#include "assets/stg30D/final_rush_chain_enemy_mode_object_22.inc"
    final_rush_chain_enemy_mode_object_22_fields_0(&final_rush_chain_enemy_mode_22_model, NULL, NULL)
};

Sint16 final_rush_chain_enemy_mode_polygons_06[493] = {
ASSET_final_rush_chain_enemy_mode_polygons_06
};

CnkNormalStream55 final_rush_chain_enemy_mode_vertices_23 = {
ASSET_final_rush_chain_enemy_mode_vertices_23
};

NJS_CNK_MODEL final_rush_chain_enemy_mode_23_model = {
#include "assets/stg30D/final_rush_chain_enemy_mode_23_model.inc"
    final_rush_chain_enemy_mode_23_model_fields_0((Sint32*)&final_rush_chain_enemy_mode_vertices_23, final_rush_chain_enemy_mode_polygons_06)
};

NJS_CNK_OBJECT final_rush_chain_enemy_mode_object_23 = {
#include "assets/stg30D/final_rush_chain_enemy_mode_object_23.inc"
    final_rush_chain_enemy_mode_object_23_fields_0(&final_rush_chain_enemy_mode_23_model, &final_rush_chain_enemy_mode_object_22, NULL)
};

Sint16 final_rush_chain_enemy_mode_polygons_07[307] = {
ASSET_final_rush_chain_enemy_mode_polygons_07
};

CnkNormalStream36 final_rush_chain_enemy_mode_vertices_24 = {
ASSET_final_rush_chain_enemy_mode_vertices_24
};

NJS_CNK_MODEL final_rush_chain_enemy_mode_24_model = {
#include "assets/stg30D/final_rush_chain_enemy_mode_24_model.inc"
    final_rush_chain_enemy_mode_24_model_fields_0((Sint32*)&final_rush_chain_enemy_mode_vertices_24, final_rush_chain_enemy_mode_polygons_07)
};

NJS_CNK_OBJECT final_rush_chain_enemy_mode_object_24 = {
#include "assets/stg30D/final_rush_chain_enemy_mode_object_24.inc"
    final_rush_chain_enemy_mode_object_24_fields_0(&final_rush_chain_enemy_mode_24_model, NULL, &final_rush_chain_enemy_mode_object_23)
};

Sint16 final_rush_chain_enemy_mode_polygons_08[113] = {
ASSET_final_rush_chain_enemy_mode_polygons_08
};

CnkNormalStream11 final_rush_chain_enemy_mode_vertices_25 = {
ASSET_final_rush_chain_enemy_mode_vertices_25
};

NJS_CNK_MODEL final_rush_chain_enemy_mode_25_model = {
#include "assets/stg30D/final_rush_chain_enemy_mode_25_model.inc"
    final_rush_chain_enemy_mode_25_model_fields_0((Sint32*)&final_rush_chain_enemy_mode_vertices_25, final_rush_chain_enemy_mode_polygons_08)
};

NJS_CNK_OBJECT final_rush_chain_enemy_mode_object_25 = {
#include "assets/stg30D/final_rush_chain_enemy_mode_object_25.inc"
    final_rush_chain_enemy_mode_object_25_fields_0(&final_rush_chain_enemy_mode_25_model, &final_rush_chain_enemy_mode_object_24, NULL)
};

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/njtexture.h"
/* GameCube Ninja material colors occupy two big-endian command words. */
#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)
#define CNK_NINJA_WEIGHT(index, weight) (((Uint32)(weight) << 16) | (index))

extern Sint16 chain_enemy_signed_halfword_08[553];
extern NJS_CNK_OBJECT chain_enemy_chunk_object_15;
extern NJS_MOTION chain_enemy_motion_06;
extern NJS_MOTION chain_enemy_motion_07;
extern NJS_CNK_OBJECT final_rush_chain_enemy_mode_object_25;
extern struct ChainEnemyMode26NormalVertices68 final_rush_chain_enemy_mode_vertices_26;
extern NJS_CNK_MODEL final_rush_chain_enemy_mode_model_27;
extern NJS_MKEY_A final_rush_chain_enemy_mode_angle_keys_10[3];
extern NJS_MKEY_A final_rush_chain_enemy_mode_angle_keys_11[3];
extern NJS_MKEY_A final_rush_chain_enemy_mode_angle_keys_12[3];
extern NJS_MDATA2 final_rush_chain_enemy_mode_05_motion_tracks[5];
extern NJS_MOTION final_rush_chain_enemy_mode_motion_05;
extern NJS_VECTOR final_rush_chain_enemy_mode_shape_02[68];
extern NJS_VECTOR final_rush_chain_enemy_mode_shape_01_02[68];
extern NJS_VECTOR final_rush_chain_enemy_mode_shape_02_02[68];
extern NJS_MKEY_P final_rush_chain_enemy_mode_shape_keys_02[3];
extern NJS_MDATA2 final_rush_chain_enemy_mode_motion_tracks_07[5];
extern NJS_MKEY_A final_rush_chain_enemy_mode_angle_keys_13[3];
extern NJS_MKEY_A final_rush_chain_enemy_mode_angle_keys_14[3];
extern NJS_MDATA2 final_rush_chain_enemy_mode_06_motion_tracks[5];
extern NJS_MOTION final_rush_chain_enemy_mode_motion_06;
extern NJS_VECTOR final_rush_chain_enemy_mode_shape_03_02[68];
extern NJS_VECTOR final_rush_chain_enemy_mode_shape_01_03[68];
extern NJS_VECTOR final_rush_chain_enemy_mode_shape_02_03[68];
extern NJS_MKEY_P final_rush_chain_enemy_mode_shape_keys_03[3];
extern NJS_MDATA2 final_rush_chain_enemy_mode_motion_tracks_09[5];

Sint16 chain_enemy_signed_halfword_08[553] = {
ASSET_chain_enemy_signed_halfword_08
};

struct ChainEnemyMode26NormalVertices68 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalVertex vertices[68];
    } block_0;
    Uint32 end;
} final_rush_chain_enemy_mode_vertices_26 = {
ASSET_final_rush_chain_enemy_mode_vertices_26
};

NJS_CNK_MODEL final_rush_chain_enemy_mode_model_27 = {
#include "assets/stg30D/final_rush_chain_enemy_mode_model_27.inc"
    final_rush_chain_enemy_mode_model_27_fields_0((Sint32 *)&final_rush_chain_enemy_mode_vertices_26, chain_enemy_signed_halfword_08)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_15 = {
#include "assets/stg30D/chain_enemy_chunk_object_15.inc"
    chain_enemy_chunk_object_15_fields_0(&final_rush_chain_enemy_mode_model_27, &final_rush_chain_enemy_mode_object_25, NULL)
};

NJS_MKEY_A final_rush_chain_enemy_mode_angle_keys_10[3] = {
ASSET_final_rush_chain_enemy_mode_angle_keys_10
};

NJS_MKEY_A final_rush_chain_enemy_mode_angle_keys_11[3] = {
ASSET_final_rush_chain_enemy_mode_angle_keys_11
};

NJS_MKEY_A final_rush_chain_enemy_mode_angle_keys_12[3] = {
ASSET_final_rush_chain_enemy_mode_angle_keys_12
};

NJS_MDATA2 final_rush_chain_enemy_mode_05_motion_tracks[5] = {
#include "assets/stg30D/final_rush_chain_enemy_mode_05_motion_tracks.inc"
    { final_rush_chain_enemy_mode_05_motion_tracks_fields_0(NULL, NULL) },
    { final_rush_chain_enemy_mode_05_motion_tracks_fields_1(NULL, NULL) },
    { final_rush_chain_enemy_mode_05_motion_tracks_fields_2(NULL, final_rush_chain_enemy_mode_angle_keys_10) },
    { final_rush_chain_enemy_mode_05_motion_tracks_fields_3(NULL, final_rush_chain_enemy_mode_angle_keys_11) },
    { final_rush_chain_enemy_mode_05_motion_tracks_fields_4(NULL, final_rush_chain_enemy_mode_angle_keys_12) },
};

NJS_MOTION final_rush_chain_enemy_mode_motion_05 = {
#include "assets/stg30D/final_rush_chain_enemy_mode_motion_05.inc"
    final_rush_chain_enemy_mode_motion_05_fields_0(final_rush_chain_enemy_mode_05_motion_tracks)
};

NJS_VECTOR final_rush_chain_enemy_mode_shape_02[68] = {
ASSET_final_rush_chain_enemy_mode_shape_02
};

NJS_VECTOR final_rush_chain_enemy_mode_shape_01_02[68] = {
ASSET_final_rush_chain_enemy_mode_shape_01_02
};

NJS_VECTOR final_rush_chain_enemy_mode_shape_02_02[68] = {
ASSET_final_rush_chain_enemy_mode_shape_02_02
};

NJS_MKEY_P final_rush_chain_enemy_mode_shape_keys_02[3] = {
#include "assets/stg30D/final_rush_chain_enemy_mode_shape_keys_02.inc"
    { final_rush_chain_enemy_mode_shape_keys_02_fields_0(final_rush_chain_enemy_mode_shape_02) },
    { final_rush_chain_enemy_mode_shape_keys_02_fields_1(final_rush_chain_enemy_mode_shape_01_02) },
    { final_rush_chain_enemy_mode_shape_keys_02_fields_2(final_rush_chain_enemy_mode_shape_02_02) },
};

NJS_MDATA2 final_rush_chain_enemy_mode_motion_tracks_07[5] = {
#include "assets/stg30D/final_rush_chain_enemy_mode_motion_tracks_07.inc"
    { final_rush_chain_enemy_mode_motion_tracks_07_fields_0(final_rush_chain_enemy_mode_shape_keys_02, NULL) },
    { final_rush_chain_enemy_mode_motion_tracks_07_fields_1(NULL, NULL) },
    { final_rush_chain_enemy_mode_motion_tracks_07_fields_2(NULL, NULL) },
    { final_rush_chain_enemy_mode_motion_tracks_07_fields_3(NULL, NULL) },
    { final_rush_chain_enemy_mode_motion_tracks_07_fields_4(NULL, NULL) },
};

NJS_MOTION chain_enemy_motion_06 = {
#include "assets/stg30D/chain_enemy_motion_06.inc"
    chain_enemy_motion_06_fields_0(final_rush_chain_enemy_mode_motion_tracks_07)
};

NJS_MKEY_A final_rush_chain_enemy_mode_angle_keys_13[3] = {
ASSET_final_rush_chain_enemy_mode_angle_keys_13
};

NJS_MKEY_A final_rush_chain_enemy_mode_angle_keys_14[3] = {
ASSET_final_rush_chain_enemy_mode_angle_keys_14
};

NJS_MDATA2 final_rush_chain_enemy_mode_06_motion_tracks[5] = {
#include "assets/stg30D/final_rush_chain_enemy_mode_06_motion_tracks.inc"
    { final_rush_chain_enemy_mode_06_motion_tracks_fields_0(NULL, NULL) },
    { final_rush_chain_enemy_mode_06_motion_tracks_fields_1(NULL, NULL) },
    { final_rush_chain_enemy_mode_06_motion_tracks_fields_2(NULL, final_rush_chain_enemy_mode_angle_keys_13) },
    { final_rush_chain_enemy_mode_06_motion_tracks_fields_3(NULL, NULL) },
    { final_rush_chain_enemy_mode_06_motion_tracks_fields_4(NULL, final_rush_chain_enemy_mode_angle_keys_14) },
};

NJS_MOTION final_rush_chain_enemy_mode_motion_06 = {
#include "assets/stg30D/final_rush_chain_enemy_mode_motion_06.inc"
    final_rush_chain_enemy_mode_motion_06_fields_0(final_rush_chain_enemy_mode_06_motion_tracks)
};

NJS_VECTOR final_rush_chain_enemy_mode_shape_03_02[68] = {
ASSET_final_rush_chain_enemy_mode_shape_03_02
};

NJS_VECTOR final_rush_chain_enemy_mode_shape_01_03[68] = {
ASSET_final_rush_chain_enemy_mode_shape_01_03
};

NJS_VECTOR final_rush_chain_enemy_mode_shape_02_03[68] = {
ASSET_final_rush_chain_enemy_mode_shape_02_03
};

NJS_MKEY_P final_rush_chain_enemy_mode_shape_keys_03[3] = {
#include "assets/stg30D/final_rush_chain_enemy_mode_shape_keys_03.inc"
    { final_rush_chain_enemy_mode_shape_keys_03_fields_0(final_rush_chain_enemy_mode_shape_03_02) },
    { final_rush_chain_enemy_mode_shape_keys_03_fields_1(final_rush_chain_enemy_mode_shape_01_03) },
    { final_rush_chain_enemy_mode_shape_keys_03_fields_2(final_rush_chain_enemy_mode_shape_02_03) },
};

NJS_MDATA2 final_rush_chain_enemy_mode_motion_tracks_09[5] = {
#include "assets/stg30D/final_rush_chain_enemy_mode_motion_tracks_09.inc"
    { final_rush_chain_enemy_mode_motion_tracks_09_fields_0(final_rush_chain_enemy_mode_shape_keys_03, NULL) },
    { final_rush_chain_enemy_mode_motion_tracks_09_fields_1(NULL, NULL) },
    { final_rush_chain_enemy_mode_motion_tracks_09_fields_2(NULL, NULL) },
    { final_rush_chain_enemy_mode_motion_tracks_09_fields_3(NULL, NULL) },
    { final_rush_chain_enemy_mode_motion_tracks_09_fields_4(NULL, NULL) },
};

NJS_MOTION chain_enemy_motion_07 = {
#include "assets/stg30D/chain_enemy_motion_07.inc"
    chain_enemy_motion_07_fields_0(final_rush_chain_enemy_mode_motion_tracks_09)
};

#include "OBJECT/chunk_geometry.h"
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include <OBJECT/particle_gc_phase_initial.h>
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

typedef char CheckSize_CnkNormalStream55[(sizeof(CnkNormalStream55)==1332)?1:-1];
typedef char CheckSize_CnkNormalStream36[(sizeof(CnkNormalStream36)==876)?1:-1];
typedef char CheckSize_CnkNormalStream11[(sizeof(CnkNormalStream11)==276)?1:-1];
typedef char CheckSize_CnkNormalStream66[(sizeof(CnkNormalStream66)==1596)?1:-1];
extern Sint16 final_rush_chain_enemy_mode_26_model_polygon_commands[440];
extern CnkNormalStream43 final_rush_chain_enemy_models_vertex_commands_01;
extern NJS_CNK_MODEL final_rush_chain_enemy_mode_26_model;
extern NJS_CNK_OBJECT final_rush_chain_enemy_mode_object_26;
extern Sint16 final_rush_chain_enemy_mode_27_model_polygon_commands[494];
extern CnkNormalStream55 final_rush_chain_enemy_models_vertex_commands_02;
extern NJS_CNK_MODEL final_rush_chain_enemy_mode_27_model;
extern NJS_CNK_OBJECT final_rush_chain_enemy_mode_object_27;
extern Sint16 final_rush_chain_enemy_mode_28_model_polygon_commands[308];
extern CnkNormalStream36 final_rush_chain_enemy_models_vertex_commands_03;
extern NJS_CNK_MODEL final_rush_chain_enemy_mode_28_model;
extern NJS_CNK_OBJECT final_rush_chain_enemy_mode_object_28;
extern Sint16 final_rush_chain_enemy_mode_model_31_polygon_commands[114];
extern CnkNormalStream11 final_rush_chain_enemy_models_vertex_commands_04;
extern NJS_CNK_MODEL final_rush_chain_enemy_mode_model_31;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_16;
extern NJS_MKEY_A final_rush_chain_enemy_models_angle_keys_01[5];
extern NJS_MKEY_A final_rush_chain_enemy_models_angle_keys_02[7];
extern NJS_MKEY_A final_rush_chain_enemy_models_angle_keys_03[5];
extern NJS_MDATA2 final_rush_chain_enemy_mode_motion_tracks_10[4];
extern NJS_MOTION chain_enemy_motion_08;
extern NJS_MKEY_A final_rush_chain_enemy_models_angle_keys_04[4];
extern NJS_MKEY_A final_rush_chain_enemy_models_angle_keys_05[4];
extern NJS_MKEY_A final_rush_chain_enemy_models_angle_keys_06[4];
extern NJS_MKEY_A final_rush_chain_enemy_models_angle_keys_07[4];
extern NJS_MKEY_A final_rush_chain_enemy_models_angle_keys_08[4];
extern NJS_MKEY_A final_rush_chain_enemy_models_angle_keys_09[4];
extern NJS_MDATA2 final_rush_chain_enemy_mode_07_motion_tracks[11];
extern NJS_MOTION final_rush_chain_enemy_mode_motion_07;
extern Sint16 final_rush_chain_enemy_mode_29_model_polygon_commands[440];
extern CnkNormalStream43 final_rush_chain_enemy_models_vertex_commands_05;
extern NJS_CNK_MODEL final_rush_chain_enemy_mode_29_model;
extern NJS_CNK_OBJECT final_rush_chain_enemy_mode_object_29;
extern Sint16 final_rush_chain_enemy_mode_30_model_polygon_commands[494];
extern CnkNormalStream55 final_rush_chain_enemy_models_vertex_commands_06;
extern NJS_CNK_MODEL final_rush_chain_enemy_mode_30_model;
extern NJS_CNK_OBJECT final_rush_chain_enemy_mode_object_30;
extern Sint16 final_rush_chain_enemy_mode_31_model_polygon_commands[308];
extern CnkNormalStream36 final_rush_chain_enemy_models_vertex_commands_07;
extern NJS_CNK_MODEL final_rush_chain_enemy_mode_31_model;
extern NJS_CNK_OBJECT final_rush_chain_enemy_mode_object_31;
extern Sint16 final_rush_chain_enemy_mode_32_model_polygon_commands[114];
extern CnkNormalStream11 final_rush_chain_enemy_models_vertex_commands_08;
extern NJS_CNK_MODEL final_rush_chain_enemy_mode_32_model;
extern NJS_CNK_OBJECT final_rush_chain_enemy_mode_object_32;
extern Sint16 chain_enemy_signed_halfword_09[424];
extern CnkNormalStream66 final_rush_chain_enemy_models_vertex_commands_09;
extern NJS_CNK_MODEL final_rush_chain_enemy_mode_model_36;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_17;
extern NJS_MKEY_F final_rush_chain_enemy_models_float_keys_01[12];
extern NJS_MKEY_A final_rush_chain_enemy_models_angle_keys_10[12];
extern NJS_MKEY_A final_rush_chain_enemy_models_angle_keys_11[12];
extern NJS_MKEY_F final_rush_chain_enemy_models_float_keys_02[12];
extern NJS_MKEY_A final_rush_chain_enemy_models_angle_keys_12[12];
extern NJS_MKEY_A final_rush_chain_enemy_models_angle_keys_13[11];
extern NJS_MDATA2 final_rush_chain_enemy_mode_08_motion_tracks[5];
extern NJS_MOTION final_rush_chain_enemy_mode_motion_08;

Sint16 final_rush_chain_enemy_mode_26_model_polygon_commands[440] = {
ASSET_final_rush_chain_enemy_mode_26_model_polygon_commands
};

CnkNormalStream43 final_rush_chain_enemy_models_vertex_commands_01 = {
ASSET_final_rush_chain_enemy_models_vertex_commands_01
};

NJS_CNK_MODEL final_rush_chain_enemy_mode_26_model = {
#include "assets/stg30D/final_rush_chain_enemy_mode_26_model.inc"
    final_rush_chain_enemy_mode_26_model_fields_0((Sint32*)&final_rush_chain_enemy_models_vertex_commands_01, final_rush_chain_enemy_mode_26_model_polygon_commands)
};

NJS_CNK_OBJECT final_rush_chain_enemy_mode_object_26 = {
#include "assets/stg30D/final_rush_chain_enemy_mode_object_26.inc"
    final_rush_chain_enemy_mode_object_26_fields_0(&final_rush_chain_enemy_mode_26_model, NULL, NULL)
};

Sint16 final_rush_chain_enemy_mode_27_model_polygon_commands[494] = {
ASSET_final_rush_chain_enemy_mode_27_model_polygon_commands
};

CnkNormalStream55 final_rush_chain_enemy_models_vertex_commands_02 = {
ASSET_final_rush_chain_enemy_models_vertex_commands_02
};

NJS_CNK_MODEL final_rush_chain_enemy_mode_27_model = {
#include "assets/stg30D/final_rush_chain_enemy_mode_27_model.inc"
    final_rush_chain_enemy_mode_27_model_fields_0((Sint32*)&final_rush_chain_enemy_models_vertex_commands_02, final_rush_chain_enemy_mode_27_model_polygon_commands)
};

NJS_CNK_OBJECT final_rush_chain_enemy_mode_object_27 = {
#include "assets/stg30D/final_rush_chain_enemy_mode_object_27.inc"
    final_rush_chain_enemy_mode_object_27_fields_0(&final_rush_chain_enemy_mode_27_model, &final_rush_chain_enemy_mode_object_26, NULL)
};

Sint16 final_rush_chain_enemy_mode_28_model_polygon_commands[308] = {
ASSET_final_rush_chain_enemy_mode_28_model_polygon_commands
};

CnkNormalStream36 final_rush_chain_enemy_models_vertex_commands_03 = {
ASSET_final_rush_chain_enemy_models_vertex_commands_03
};

NJS_CNK_MODEL final_rush_chain_enemy_mode_28_model = {
#include "assets/stg30D/final_rush_chain_enemy_mode_28_model.inc"
    final_rush_chain_enemy_mode_28_model_fields_0((Sint32*)&final_rush_chain_enemy_models_vertex_commands_03, final_rush_chain_enemy_mode_28_model_polygon_commands)
};

NJS_CNK_OBJECT final_rush_chain_enemy_mode_object_28 = {
#include "assets/stg30D/final_rush_chain_enemy_mode_object_28.inc"
    final_rush_chain_enemy_mode_object_28_fields_0(&final_rush_chain_enemy_mode_28_model, NULL, &final_rush_chain_enemy_mode_object_27)
};

Sint16 final_rush_chain_enemy_mode_model_31_polygon_commands[114] = {
ASSET_final_rush_chain_enemy_mode_model_31_polygon_commands
};

CnkNormalStream11 final_rush_chain_enemy_models_vertex_commands_04 = {
ASSET_final_rush_chain_enemy_models_vertex_commands_04
};

NJS_CNK_MODEL final_rush_chain_enemy_mode_model_31 = {
#include "assets/stg30D/final_rush_chain_enemy_mode_model_31.inc"
    final_rush_chain_enemy_mode_model_31_fields_0((Sint32*)&final_rush_chain_enemy_models_vertex_commands_04, final_rush_chain_enemy_mode_model_31_polygon_commands)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_16 = {
#include "assets/stg30D/chain_enemy_chunk_object_16.inc"
    chain_enemy_chunk_object_16_fields_0(&final_rush_chain_enemy_mode_model_31, &final_rush_chain_enemy_mode_object_28, NULL)
};

NJS_MKEY_A final_rush_chain_enemy_models_angle_keys_01[5] = {
ASSET_final_rush_chain_enemy_models_angle_keys_01
};

NJS_MKEY_A final_rush_chain_enemy_models_angle_keys_02[7] = {
ASSET_final_rush_chain_enemy_models_angle_keys_02
};

NJS_MKEY_A final_rush_chain_enemy_models_angle_keys_03[5] = {
ASSET_final_rush_chain_enemy_models_angle_keys_03
};

NJS_MDATA2 final_rush_chain_enemy_mode_motion_tracks_10[4] = {
#include "assets/stg30D/final_rush_chain_enemy_mode_motion_tracks_10.inc"
    { final_rush_chain_enemy_mode_motion_tracks_10_fields_0(NULL, NULL) },
    { final_rush_chain_enemy_mode_motion_tracks_10_fields_1(NULL, final_rush_chain_enemy_models_angle_keys_01) },
    { final_rush_chain_enemy_mode_motion_tracks_10_fields_2(NULL, final_rush_chain_enemy_models_angle_keys_02) },
    { final_rush_chain_enemy_mode_motion_tracks_10_fields_3(NULL, final_rush_chain_enemy_models_angle_keys_03) },
};

NJS_MOTION chain_enemy_motion_08 = {
#include "assets/stg30D/chain_enemy_motion_08.inc"
    chain_enemy_motion_08_fields_0(final_rush_chain_enemy_mode_motion_tracks_10)
};

NJS_MKEY_A final_rush_chain_enemy_models_angle_keys_04[4] = {
ASSET_final_rush_chain_enemy_models_angle_keys_04
};

NJS_MKEY_A final_rush_chain_enemy_models_angle_keys_05[4] = {
ASSET_final_rush_chain_enemy_models_angle_keys_05
};

NJS_MKEY_A final_rush_chain_enemy_models_angle_keys_06[4] = {
ASSET_final_rush_chain_enemy_models_angle_keys_06
};

NJS_MKEY_A final_rush_chain_enemy_models_angle_keys_07[4] = {
ASSET_final_rush_chain_enemy_models_angle_keys_07
};

NJS_MKEY_A final_rush_chain_enemy_models_angle_keys_08[4] = {
ASSET_final_rush_chain_enemy_models_angle_keys_08
};

NJS_MKEY_A final_rush_chain_enemy_models_angle_keys_09[4] = {
ASSET_final_rush_chain_enemy_models_angle_keys_09
};

NJS_MDATA2 final_rush_chain_enemy_mode_07_motion_tracks[11] = {
#include "assets/stg30D/final_rush_chain_enemy_mode_07_motion_tracks.inc"
    { final_rush_chain_enemy_mode_07_motion_tracks_fields_0(NULL, NULL) },
    { final_rush_chain_enemy_mode_07_motion_tracks_fields_1(NULL, NULL) },
    { final_rush_chain_enemy_mode_07_motion_tracks_fields_2(NULL, NULL) },
    { final_rush_chain_enemy_mode_07_motion_tracks_fields_3(NULL, final_rush_chain_enemy_models_angle_keys_04) },
    { final_rush_chain_enemy_mode_07_motion_tracks_fields_4(NULL, final_rush_chain_enemy_models_angle_keys_05) },
    { final_rush_chain_enemy_mode_07_motion_tracks_fields_5(NULL, final_rush_chain_enemy_models_angle_keys_06) },
    { final_rush_chain_enemy_mode_07_motion_tracks_fields_6(NULL, NULL) },
    { final_rush_chain_enemy_mode_07_motion_tracks_fields_7(NULL, NULL) },
    { final_rush_chain_enemy_mode_07_motion_tracks_fields_8(NULL, final_rush_chain_enemy_models_angle_keys_07) },
    { final_rush_chain_enemy_mode_07_motion_tracks_fields_9(NULL, final_rush_chain_enemy_models_angle_keys_08) },
    { final_rush_chain_enemy_mode_07_motion_tracks_fields_10(NULL, final_rush_chain_enemy_models_angle_keys_09) },
};

NJS_MOTION final_rush_chain_enemy_mode_motion_07 = {
#include "assets/stg30D/final_rush_chain_enemy_mode_motion_07.inc"
    final_rush_chain_enemy_mode_motion_07_fields_0(final_rush_chain_enemy_mode_07_motion_tracks)
};

Sint16 final_rush_chain_enemy_mode_29_model_polygon_commands[440] = {
ASSET_final_rush_chain_enemy_mode_29_model_polygon_commands
};

CnkNormalStream43 final_rush_chain_enemy_models_vertex_commands_05 = {
ASSET_final_rush_chain_enemy_models_vertex_commands_05
};

NJS_CNK_MODEL final_rush_chain_enemy_mode_29_model = {
#include "assets/stg30D/final_rush_chain_enemy_mode_29_model.inc"
    final_rush_chain_enemy_mode_29_model_fields_0((Sint32*)&final_rush_chain_enemy_models_vertex_commands_05, final_rush_chain_enemy_mode_29_model_polygon_commands)
};

NJS_CNK_OBJECT final_rush_chain_enemy_mode_object_29 = {
#include "assets/stg30D/final_rush_chain_enemy_mode_object_29.inc"
    final_rush_chain_enemy_mode_object_29_fields_0(&final_rush_chain_enemy_mode_29_model, NULL, NULL)
};

Sint16 final_rush_chain_enemy_mode_30_model_polygon_commands[494] = {
ASSET_final_rush_chain_enemy_mode_30_model_polygon_commands
};

CnkNormalStream55 final_rush_chain_enemy_models_vertex_commands_06 = {
ASSET_final_rush_chain_enemy_models_vertex_commands_06
};

NJS_CNK_MODEL final_rush_chain_enemy_mode_30_model = {
#include "assets/stg30D/final_rush_chain_enemy_mode_30_model.inc"
    final_rush_chain_enemy_mode_30_model_fields_0((Sint32*)&final_rush_chain_enemy_models_vertex_commands_06, final_rush_chain_enemy_mode_30_model_polygon_commands)
};

NJS_CNK_OBJECT final_rush_chain_enemy_mode_object_30 = {
#include "assets/stg30D/final_rush_chain_enemy_mode_object_30.inc"
    final_rush_chain_enemy_mode_object_30_fields_0(&final_rush_chain_enemy_mode_30_model, &final_rush_chain_enemy_mode_object_29, NULL)
};

Sint16 final_rush_chain_enemy_mode_31_model_polygon_commands[308] = {
ASSET_final_rush_chain_enemy_mode_31_model_polygon_commands
};

CnkNormalStream36 final_rush_chain_enemy_models_vertex_commands_07 = {
ASSET_final_rush_chain_enemy_models_vertex_commands_07
};

NJS_CNK_MODEL final_rush_chain_enemy_mode_31_model = {
#include "assets/stg30D/final_rush_chain_enemy_mode_31_model.inc"
    final_rush_chain_enemy_mode_31_model_fields_0((Sint32*)&final_rush_chain_enemy_models_vertex_commands_07, final_rush_chain_enemy_mode_31_model_polygon_commands)
};

NJS_CNK_OBJECT final_rush_chain_enemy_mode_object_31 = {
#include "assets/stg30D/final_rush_chain_enemy_mode_object_31.inc"
    final_rush_chain_enemy_mode_object_31_fields_0(&final_rush_chain_enemy_mode_31_model, NULL, &final_rush_chain_enemy_mode_object_30)
};

Sint16 final_rush_chain_enemy_mode_32_model_polygon_commands[114] = {
ASSET_final_rush_chain_enemy_mode_32_model_polygon_commands
};

CnkNormalStream11 final_rush_chain_enemy_models_vertex_commands_08 = {
ASSET_final_rush_chain_enemy_models_vertex_commands_08
};

NJS_CNK_MODEL final_rush_chain_enemy_mode_32_model = {
#include "assets/stg30D/final_rush_chain_enemy_mode_32_model.inc"
    final_rush_chain_enemy_mode_32_model_fields_0((Sint32*)&final_rush_chain_enemy_models_vertex_commands_08, final_rush_chain_enemy_mode_32_model_polygon_commands)
};

NJS_CNK_OBJECT final_rush_chain_enemy_mode_object_32 = {
#include "assets/stg30D/final_rush_chain_enemy_mode_object_32.inc"
    final_rush_chain_enemy_mode_object_32_fields_0(&final_rush_chain_enemy_mode_32_model, &final_rush_chain_enemy_mode_object_31, NULL)
};

Sint16 chain_enemy_signed_halfword_09[424] = {
ASSET_chain_enemy_signed_halfword_09
};

CnkNormalStream66 final_rush_chain_enemy_models_vertex_commands_09 = {
ASSET_final_rush_chain_enemy_models_vertex_commands_09
};

NJS_CNK_MODEL final_rush_chain_enemy_mode_model_36 = {
#include "assets/stg30D/final_rush_chain_enemy_mode_model_36.inc"
    final_rush_chain_enemy_mode_model_36_fields_0((Sint32*)&final_rush_chain_enemy_models_vertex_commands_09, chain_enemy_signed_halfword_09)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_17 = {
#include "assets/stg30D/chain_enemy_chunk_object_17.inc"
    chain_enemy_chunk_object_17_fields_0(&final_rush_chain_enemy_mode_model_36, &final_rush_chain_enemy_mode_object_32, NULL)
};

NJS_MKEY_F final_rush_chain_enemy_models_float_keys_01[12] = {
ASSET_final_rush_chain_enemy_models_float_keys_01
};

NJS_MKEY_A final_rush_chain_enemy_models_angle_keys_10[12] = {
ASSET_final_rush_chain_enemy_models_angle_keys_10
};

NJS_MKEY_A final_rush_chain_enemy_models_angle_keys_11[12] = {
ASSET_final_rush_chain_enemy_models_angle_keys_11
};

NJS_MKEY_F final_rush_chain_enemy_models_float_keys_02[12] = {
ASSET_final_rush_chain_enemy_models_float_keys_02
};

NJS_MKEY_A final_rush_chain_enemy_models_angle_keys_12[12] = {
ASSET_final_rush_chain_enemy_models_angle_keys_12
};

NJS_MKEY_A final_rush_chain_enemy_models_angle_keys_13[11] = {
ASSET_final_rush_chain_enemy_models_angle_keys_13
};

NJS_MDATA2 final_rush_chain_enemy_mode_08_motion_tracks[5] = {
#include "assets/stg30D/final_rush_chain_enemy_mode_08_motion_tracks.inc"
    { final_rush_chain_enemy_mode_08_motion_tracks_fields_0(NULL, NULL) },
    { final_rush_chain_enemy_mode_08_motion_tracks_fields_1(final_rush_chain_enemy_models_float_keys_01, final_rush_chain_enemy_models_angle_keys_10) },
    { final_rush_chain_enemy_mode_08_motion_tracks_fields_2(NULL, final_rush_chain_enemy_models_angle_keys_11) },
    { final_rush_chain_enemy_mode_08_motion_tracks_fields_3(final_rush_chain_enemy_models_float_keys_02, final_rush_chain_enemy_models_angle_keys_12) },
    { final_rush_chain_enemy_mode_08_motion_tracks_fields_4(NULL, final_rush_chain_enemy_models_angle_keys_13) },
};

NJS_MOTION final_rush_chain_enemy_mode_motion_08 = {
#include "assets/stg30D/final_rush_chain_enemy_mode_motion_08.inc"
    final_rush_chain_enemy_mode_motion_08_fields_0(final_rush_chain_enemy_mode_08_motion_tracks)
};

#ifndef __cdecl
#define __cdecl
#endif

extern NJS_VECTOR final_rush_chain_enemy_motion_vectors_01[66];
extern NJS_VECTOR final_rush_chain_enemy_motion_vectors_02[66];
extern NJS_VECTOR final_rush_chain_enemy_motion_vectors_03[66];
extern NJS_VECTOR final_rush_chain_enemy_motion_vectors_04[66];
extern NJS_VECTOR final_rush_chain_enemy_motion_vectors_05[66];
extern NJS_VECTOR final_rush_chain_enemy_motion_vectors_06[66];
extern NJS_VECTOR final_rush_chain_enemy_motion_vectors_07[66];
extern NJS_MKEY_P final_rush_chain_enemy_mode_shape_keys_04[7];
extern NJS_MDATA2 final_rush_chain_enemy_mode_motion_tracks_13[5];
extern NJS_MOTION chain_enemy_motion_09;

NJS_VECTOR final_rush_chain_enemy_motion_vectors_01[66] = {
ASSET_final_rush_chain_enemy_motion_vectors_01
};

NJS_VECTOR final_rush_chain_enemy_motion_vectors_02[66] = {
ASSET_final_rush_chain_enemy_motion_vectors_02
};

NJS_VECTOR final_rush_chain_enemy_motion_vectors_03[66] = {
ASSET_final_rush_chain_enemy_motion_vectors_03
};

NJS_VECTOR final_rush_chain_enemy_motion_vectors_04[66] = {
ASSET_final_rush_chain_enemy_motion_vectors_04
};

NJS_VECTOR final_rush_chain_enemy_motion_vectors_05[66] = {
ASSET_final_rush_chain_enemy_motion_vectors_05
};

NJS_VECTOR final_rush_chain_enemy_motion_vectors_06[66] = {
ASSET_final_rush_chain_enemy_motion_vectors_06
};

NJS_VECTOR final_rush_chain_enemy_motion_vectors_07[66] = {
ASSET_final_rush_chain_enemy_motion_vectors_07
};

NJS_MKEY_P final_rush_chain_enemy_mode_shape_keys_04[7] = {
#include "assets/stg30D/final_rush_chain_enemy_mode_shape_keys_04.inc"
    { final_rush_chain_enemy_mode_shape_keys_04_fields_0(final_rush_chain_enemy_motion_vectors_01) },
    { final_rush_chain_enemy_mode_shape_keys_04_fields_1(final_rush_chain_enemy_motion_vectors_02) },
    { final_rush_chain_enemy_mode_shape_keys_04_fields_2(final_rush_chain_enemy_motion_vectors_03) },
    { final_rush_chain_enemy_mode_shape_keys_04_fields_3(final_rush_chain_enemy_motion_vectors_04) },
    { final_rush_chain_enemy_mode_shape_keys_04_fields_4(final_rush_chain_enemy_motion_vectors_05) },
    { final_rush_chain_enemy_mode_shape_keys_04_fields_5(final_rush_chain_enemy_motion_vectors_06) },
    { final_rush_chain_enemy_mode_shape_keys_04_fields_6(final_rush_chain_enemy_motion_vectors_07) },
};

NJS_MDATA2 final_rush_chain_enemy_mode_motion_tracks_13[5] = {
#include "assets/stg30D/final_rush_chain_enemy_mode_motion_tracks_13.inc"
    { final_rush_chain_enemy_mode_motion_tracks_13_fields_0(final_rush_chain_enemy_mode_shape_keys_04, NULL) },
    { final_rush_chain_enemy_mode_motion_tracks_13_fields_1(NULL, NULL) },
    { final_rush_chain_enemy_mode_motion_tracks_13_fields_2(NULL, NULL) },
    { final_rush_chain_enemy_mode_motion_tracks_13_fields_3(NULL, NULL) },
    { final_rush_chain_enemy_mode_motion_tracks_13_fields_4(NULL, NULL) },
};

NJS_MOTION chain_enemy_motion_09 = {
#include "assets/stg30D/chain_enemy_motion_09.inc"
    chain_enemy_motion_09_fields_0(final_rush_chain_enemy_mode_motion_tracks_13)
};

extern NJS_MKEY_F final_rush_chain_enemy_mode_vector_keys_01[7];
extern NJS_MKEY_A final_rush_chain_enemy_mode_angle_keys_15[2];
extern NJS_MKEY_A final_rush_chain_enemy_mode_angle_keys_16[7];
extern NJS_MKEY_F final_rush_chain_enemy_mode_vector_keys_02[2];
extern NJS_MKEY_A final_rush_chain_enemy_mode_angle_keys_17[7];
extern NJS_MKEY_A final_rush_chain_enemy_mode_angle_keys_18[7];
extern NJS_MDATA2 final_rush_chain_enemy_mode_09_motion_tracks[5];
extern NJS_MOTION final_rush_chain_enemy_mode_motion_09;

NJS_MKEY_F final_rush_chain_enemy_mode_vector_keys_01[7] = {
ASSET_final_rush_chain_enemy_mode_vector_keys_01
};

NJS_MKEY_A final_rush_chain_enemy_mode_angle_keys_15[2] = {
ASSET_final_rush_chain_enemy_mode_angle_keys_15
};

NJS_MKEY_A final_rush_chain_enemy_mode_angle_keys_16[7] = {
ASSET_final_rush_chain_enemy_mode_angle_keys_16
};

NJS_MKEY_F final_rush_chain_enemy_mode_vector_keys_02[2] = {
ASSET_final_rush_chain_enemy_mode_vector_keys_02
};

NJS_MKEY_A final_rush_chain_enemy_mode_angle_keys_17[7] = {
ASSET_final_rush_chain_enemy_mode_angle_keys_17
};

NJS_MKEY_A final_rush_chain_enemy_mode_angle_keys_18[7] = {
ASSET_final_rush_chain_enemy_mode_angle_keys_18
};

NJS_MDATA2 final_rush_chain_enemy_mode_09_motion_tracks[5] = {
#include "assets/stg30D/final_rush_chain_enemy_mode_09_motion_tracks.inc"
    { final_rush_chain_enemy_mode_09_motion_tracks_fields_0(NULL, NULL) },
    { final_rush_chain_enemy_mode_09_motion_tracks_fields_1(final_rush_chain_enemy_mode_vector_keys_01, final_rush_chain_enemy_mode_angle_keys_15) },
    { final_rush_chain_enemy_mode_09_motion_tracks_fields_2(NULL, final_rush_chain_enemy_mode_angle_keys_16) },
    { final_rush_chain_enemy_mode_09_motion_tracks_fields_3(final_rush_chain_enemy_mode_vector_keys_02, final_rush_chain_enemy_mode_angle_keys_17) },
    { final_rush_chain_enemy_mode_09_motion_tracks_fields_4(NULL, final_rush_chain_enemy_mode_angle_keys_18) },
};

NJS_MOTION final_rush_chain_enemy_mode_motion_09 = {
#include "assets/stg30D/final_rush_chain_enemy_mode_motion_09.inc"
    final_rush_chain_enemy_mode_motion_09_fields_0(final_rush_chain_enemy_mode_09_motion_tracks)
};

#include "assets/stg30D/chain_enemy_late_shap.inc"


#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include <OBJECT/particle_gc_phase_initial.h>
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

extern NJS_VECTOR final_rush_vector_sample_pair_vectors_01[66];
extern NJS_VECTOR final_rush_vector_sample_pair_vectors_02[66];

NJS_VECTOR final_rush_vector_sample_pair_vectors_01[66] = {
ASSET_final_rush_vector_sample_pair_vectors_01
};

NJS_VECTOR final_rush_vector_sample_pair_vectors_02[66] = {
ASSET_final_rush_vector_sample_pair_vectors_02
};

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/njtexture.h"
/* GameCube Ninja material colors occupy two big-endian command words. */
#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)
#define CNK_NINJA_WEIGHT(index, weight) (((Uint32)(weight) << 16) | (index))

extern NJS_MOTION chain_enemy_motion_10;
extern NJS_VECTOR final_rush_vector_sample_pair_vectors_01[66];
extern NJS_VECTOR final_rush_vector_sample_pair_vectors_02[66];
extern NJS_VECTOR final_rush_chain_enemy_late_shape_motion_vectors_01[66];
extern NJS_VECTOR final_rush_chain_enemy_late_shape_motion_vectors_02[66];
extern NJS_MKEY_P final_rush_chain_enemy_late_shape_motion_shape_keys[4];
extern NJS_MDATA2 final_rush_chain_enemy_late_shape_motion_motion_tracks[5];

NJS_VECTOR final_rush_chain_enemy_late_shape_motion_vectors_01[66] = {
ASSET_final_rush_chain_enemy_late_shape_motion_vectors_01
};

NJS_VECTOR final_rush_chain_enemy_late_shape_motion_vectors_02[66] = {
ASSET_final_rush_chain_enemy_late_shape_motion_vectors_02
};

NJS_MKEY_P final_rush_chain_enemy_late_shape_motion_shape_keys[4] = {
#include "assets/stg30D/final_rush_chain_enemy_late_shape_motion_shape_keys.inc"
    final_rush_chain_enemy_late_shape_motion_shape_keys_fields_0(final_rush_vector_sample_pair_vectors_01, final_rush_vector_sample_pair_vectors_02, final_rush_chain_enemy_late_shape_motion_vectors_01, final_rush_chain_enemy_late_shape_motion_vectors_02)
};

NJS_MDATA2 final_rush_chain_enemy_late_shape_motion_motion_tracks[5] = {
#include "assets/stg30D/final_rush_chain_enemy_late_shape_motion_motion_tracks.inc"
    final_rush_chain_enemy_late_shape_motion_motion_tracks_fields_0(final_rush_chain_enemy_late_shape_motion_shape_keys)
};

NJS_MOTION chain_enemy_motion_10 = {
#include "assets/stg30D/chain_enemy_motion_10.inc"
    chain_enemy_motion_10_fields_0(final_rush_chain_enemy_late_shape_motion_motion_tracks)
};

/* Collision descriptors for this F032 motion and model bank. */
size_assert(CCL_INFO, 48);

CCL_INFO chain_enemy_collision_shapes_01[2] = {
    { 0, 0, 119, 33, 0x00080400u, { 5.0f, -30.0f, 0.0f }, 7.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 1, 119, 41, 0x00580400u, { 10.0f, -14.0f, 0.0f }, 6.0f, 14.0f, 0.0f, 0.0f, 0, 0, 0 },
};

CCL_INFO chain_enemy_collision_shapes_02[18] = {
    { 0, 0, 119, 33, 0x00080400u, { -5.0f, -30.0f, 0.0f }, 7.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 1, 119, 41, 0x00580400u, { -10.0f, -14.0f, 0.0f }, 6.0f, 14.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 6, 112, 42, 0x00580630u, { 0.0f, 0.0f, 0.0f }, 3.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 6, 112, 42, 0x00580630u, { 0.0f, 0.0f, 0.0f }, 3.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 6, 112, 42, 0x00580630u, { 0.0f, 0.0f, 0.0f }, 3.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 6, 112, 42, 0x00580630u, { 0.0f, 0.0f, 0.0f }, 3.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 6, 112, 42, 0x00580630u, { 0.0f, 0.0f, 0.0f }, 3.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 6, 112, 42, 0x00580630u, { 0.0f, 0.0f, 0.0f }, 3.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 6, 112, 42, 0x00580630u, { 0.0f, 0.0f, 0.0f }, 3.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 6, 112, 42, 0x00580630u, { 0.0f, 0.0f, 0.0f }, 3.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 6, 112, 42, 0x00580630u, { 0.0f, 0.0f, 0.0f }, 3.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 6, 112, 42, 0x00580630u, { 0.0f, 0.0f, 0.0f }, 3.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 6, 112, 42, 0x00580630u, { 0.0f, 0.0f, 0.0f }, 3.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 6, 112, 42, 0x00580630u, { 0.0f, 0.0f, 0.0f }, 3.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 6, 112, 42, 0x00580630u, { 0.0f, 0.0f, 0.0f }, 3.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 6, 112, 42, 0x00580630u, { 0.0f, 0.0f, 0.0f }, 3.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 6, 112, 42, 0x00580630u, { 0.0f, 0.0f, 0.0f }, 3.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 6, 112, 42, 0x00580630u, { 0.0f, 0.0f, 0.0f }, 3.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
};

CCL_INFO chain_enemy_collision_shapes_03[18] = {
    { 0, 0, 119, 33, 0x00080400u, { -5.0f, 30.0f, 0.0f }, 7.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 1, 119, 41, 0x00580400u, { -10.0f, 14.0f, 0.0f }, 6.0f, 14.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 6, 112, 42, 0x00580630u, { 0.0f, 0.0f, 0.0f }, 3.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 6, 112, 42, 0x00580630u, { 0.0f, 0.0f, 0.0f }, 3.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 6, 112, 42, 0x00580630u, { 0.0f, 0.0f, 0.0f }, 3.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 6, 112, 42, 0x00580630u, { 0.0f, 0.0f, 0.0f }, 3.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 6, 112, 42, 0x00580630u, { 0.0f, 0.0f, 0.0f }, 3.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 6, 112, 42, 0x00580630u, { 0.0f, 0.0f, 0.0f }, 3.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 6, 112, 42, 0x00580630u, { 0.0f, 0.0f, 0.0f }, 3.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 6, 112, 42, 0x00580630u, { 0.0f, 0.0f, 0.0f }, 3.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 6, 112, 42, 0x00580630u, { 0.0f, 0.0f, 0.0f }, 3.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 6, 112, 42, 0x00580630u, { 0.0f, 0.0f, 0.0f }, 3.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 6, 112, 42, 0x00580630u, { 0.0f, 0.0f, 0.0f }, 3.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 6, 112, 42, 0x00580630u, { 0.0f, 0.0f, 0.0f }, 3.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 6, 112, 42, 0x00580630u, { 0.0f, 0.0f, 0.0f }, 3.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 6, 112, 42, 0x00580630u, { 0.0f, 0.0f, 0.0f }, 3.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 6, 112, 42, 0x00580630u, { 0.0f, 0.0f, 0.0f }, 3.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 6, 112, 42, 0x00580630u, { 0.0f, 0.0f, 0.0f }, 3.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
};

CCL_INFO chain_enemy_collision_shapes_04[18] = {
    { 0, 0, 119, 33, 0x00080400u, { -2.0f, 25.0f, 0.0f }, 5.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 0, 119, 45, 0x00580400u, { -5.0f, 13.0f, 0.0f }, 13.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 6, 112, 42, 0x00580630u, { 0.0f, 0.0f, 0.0f }, 3.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 6, 112, 42, 0x00580630u, { 0.0f, 0.0f, 0.0f }, 3.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 6, 112, 42, 0x00580630u, { 0.0f, 0.0f, 0.0f }, 3.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 6, 112, 42, 0x00580630u, { 0.0f, 0.0f, 0.0f }, 3.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 6, 112, 42, 0x00580630u, { 0.0f, 0.0f, 0.0f }, 3.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 6, 112, 42, 0x00580630u, { 0.0f, 0.0f, 0.0f }, 3.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 6, 112, 42, 0x00580630u, { 0.0f, 0.0f, 0.0f }, 3.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 6, 112, 42, 0x00580630u, { 0.0f, 0.0f, 0.0f }, 3.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 6, 112, 42, 0x00580630u, { 0.0f, 0.0f, 0.0f }, 3.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 6, 112, 42, 0x00580630u, { 0.0f, 0.0f, 0.0f }, 3.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 6, 112, 42, 0x00580630u, { 0.0f, 0.0f, 0.0f }, 3.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 6, 112, 42, 0x00580630u, { 0.0f, 0.0f, 0.0f }, 3.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 6, 112, 42, 0x00580630u, { 0.0f, 0.0f, 0.0f }, 3.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 6, 112, 42, 0x00580630u, { 0.0f, 0.0f, 0.0f }, 3.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 6, 112, 42, 0x00580630u, { 0.0f, 0.0f, 0.0f }, 3.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 6, 112, 42, 0x00580630u, { 0.0f, 0.0f, 0.0f }, 3.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
};

#include "samt/core.h"
#include "samt/ninja/njmotion.h"

NJS_CNK_MODEL * chain_enemy_chunk_model_pointers_01[1] = {
    NULL,
};


#include "OBJECT/enemy_motion_entry_gc.h"

extern NJS_MOTION final_rush_chain_enemy_mesh_motion;
extern NJS_MOTION final_rush_chain_enemy_attachment_motion_03;
extern NJS_MOTION final_rush_chain_enemy_attachment_motion_01;
extern NJS_MOTION final_rush_chain_enemy_attachment_motion_02;
extern NJS_MOTION final_rush_chain_enemy_mode_motion_01;
extern NJS_MOTION final_rush_chain_enemy_mode_motion_03;
extern NJS_MOTION final_rush_chain_enemy_mode_motion_02;
extern NJS_MOTION final_rush_chain_enemy_mode_motion_04;
extern NJS_MOTION final_rush_chain_enemy_mode_motion_05;
extern NJS_MOTION final_rush_chain_enemy_mode_motion_06;
extern NJS_MOTION chain_enemy_motion_08;
extern NJS_MOTION final_rush_chain_enemy_mode_motion_07;
extern NJS_MOTION final_rush_chain_enemy_mode_motion_08;
extern NJS_MOTION final_rush_chain_enemy_mode_motion_09;

GC_GolemMotionEntry chain_enemy_resource_descriptor_01[17] = {
#include "assets/stg30D/chain_enemy_resource_descriptor_01.inc"
    { chain_enemy_resource_descriptor_01_fields_0(&final_rush_chain_enemy_mesh_motion) },
    { chain_enemy_resource_descriptor_01_fields_1(&final_rush_chain_enemy_attachment_motion_03) },
    { chain_enemy_resource_descriptor_01_fields_2(&final_rush_chain_enemy_attachment_motion_01) },
    { chain_enemy_resource_descriptor_01_fields_3(&final_rush_chain_enemy_attachment_motion_02) },
    { chain_enemy_resource_descriptor_01_fields_4(&final_rush_chain_enemy_attachment_motion_02) },
    { chain_enemy_resource_descriptor_01_fields_5(&final_rush_chain_enemy_mode_motion_01) },
    { chain_enemy_resource_descriptor_01_fields_6(&final_rush_chain_enemy_mode_motion_03) },
    { chain_enemy_resource_descriptor_01_fields_7(&final_rush_chain_enemy_mode_motion_02) },
    { chain_enemy_resource_descriptor_01_fields_8(&final_rush_chain_enemy_mode_motion_04) },
    { chain_enemy_resource_descriptor_01_fields_9(&final_rush_chain_enemy_mode_motion_05) },
    { chain_enemy_resource_descriptor_01_fields_10(&final_rush_chain_enemy_mode_motion_05) },
    { chain_enemy_resource_descriptor_01_fields_11(&final_rush_chain_enemy_mode_motion_06) },
    { chain_enemy_resource_descriptor_01_fields_12(&chain_enemy_motion_08) },
    { chain_enemy_resource_descriptor_01_fields_13(&final_rush_chain_enemy_mode_motion_07) },
    { chain_enemy_resource_descriptor_01_fields_14(&final_rush_chain_enemy_mode_motion_08) },
    { chain_enemy_resource_descriptor_01_fields_15(&final_rush_chain_enemy_mode_motion_09) },
    { chain_enemy_resource_descriptor_01_fields_16(&final_rush_chain_enemy_mode_motion_08) },
};

char chain_enemy_e_chaostex_name_01[11] = {
ASSET_chain_enemy_e_chaostex_name_01
};
char chain_enemy_man_tex_name_01[7] = {
ASSET_chain_enemy_man_tex_name_01
};

#include <common/chain_enemy_declarations.h>
#include <common/chain_enemy_stage_declarations.h>
// Collapse both arm chains and set each extension length from player distance, clamped to one through six.
void EChaosInitArmChains(taskwk *work, ChainShapeWork *variant)
{
    u32 player = FindNearestPlayerIndex(&work->pos);
    s32 i;
    NJS_CNK_OBJECT *part;
    part = variant->partA;
    for (i = 0; i < 8; i++) {
        if (part == NULL)
            break;
        if (i) {
            part->scl.x = part->pos.x = variant->scaleA[i] = 0.0f;
            variant->anglesA[i].x = 0;
            part->ang.x = 0;
            variant->anglesA[i].y = 0;
            part->ang.y = 0;
            variant->anglesA[i].z = 0;
            part->ang.z = 0;
        } else {
            part->scl.x = variant->scaleA[i] = 0.0f;
            variant->anglesA[i].x = part->ang.x;
            variant->anglesA[i].y = part->ang.y;
            variant->anglesA[i].z = part->ang.z;
        }
        part->evalflags &= ~6;
        part = part->child;
    }
    if (player <= 1) {
        NJS_VECTOR position;
        position = playertwp[player]->cwp->info->center;
        variant->lengthA = 0.2f * (0.3f * njDistanceP2P(&work->pos, &position));
    } else
        variant->lengthA = 6.0f;
    if (variant->lengthA > 6.0f)
        variant->lengthA = 6.0f;
    else if (variant->lengthA < 1.0f)
        variant->lengthA = 1.0f;
    part = variant->partB;
    for (i = 0; i < 8; i++) {
        if (part == NULL)
            break;
        if (i) {
            part->scl.x = part->pos.x = variant->scaleB[i] = 0.0f;
            variant->anglesB[i].x = 0;
            part->ang.x = 0;
            variant->anglesB[i].y = 0;
            part->ang.y = 0;
            variant->anglesB[i].z = 0;
            part->ang.z = 0;
        } else {
            part->scl.x = variant->scaleB[i] = 0.0f;
            variant->anglesB[i].x = part->ang.x;
            variant->anglesB[i].y = part->ang.y;
            variant->anglesB[i].z = part->ang.z;
        }
        part->evalflags &= ~6;
        part = part->child;
    }
    if (player <= 1) {
        NJS_VECTOR position;
        position = playertwp[player]->cwp->info->center;
        variant->lengthB = 0.2f * (0.3f * njDistanceP2P(&work->pos, &position));
    } else
        variant->lengthB = 6.0f;
    if (variant->lengthB > 6.0f)
        variant->lengthB = 6.0f;
    else if (variant->lengthB < 1.0f)
        variant->lengthB = 1.0f;
}
// Apply the stored angles and segment extensions to both chains of child models.
void EChaosApplyArmPose(ChainShapeWork *variant)
{
    s32 i;
    NJS_CNK_OBJECT *part;
    part = variant->partA;
    for (i = 0; i < 8; i++) {
        if (part == NULL)
            break;
        if (i) {
            if (variant->scaleA[i] < 1.0f) {
                part->pos.x = 5.0f;
                part->scl.x = variant->scaleA[i];
            } else {
                part->pos.x = 5.0f * variant->scaleA[i];
                part->scl.x = 1.0f;
            }
        } else
            part->scl.x = variant->scaleA[i];
        part->ang.x = variant->anglesA[i].x;
        part->ang.y = variant->anglesA[i].y;
        part->ang.z = variant->anglesA[i].z;
        part = part->child;
    }
    part = variant->partB;
    for (i = 0; i < 8; i++) {
        if (part == NULL)
            break;
        if (i) {
            if (variant->scaleB[i] < 1.0f) {
                part->pos.x = 5.0f;
                part->scl.x = variant->scaleB[i];
            } else {
                part->pos.x = 5.0f * variant->scaleB[i];
                part->scl.x = 1.0f;
            }
        } else
            part->scl.x = variant->scaleB[i];
        part->ang.x = variant->anglesB[i].x;
        part->ang.y = variant->anglesB[i].y;
        part->ang.z = variant->anglesB[i].z;
        part = part->child;
    }
}
// Center each arm capsule between consecutive joints and align it with the segment.
void EChaosUpdateArmCollision(taskwk *work, ChainShapeWork *variant)
{
    s32 i;
    CCL_INFO *info;
    NJS_VECTOR difference;
    if (work->cwp == NULL)
        return;
    info = work->cwp->info + 2;
    for (i = 0; i < 8; i++) {
        float distance;
        info->center.x = 0.5f * (variant->jointsA[i + 1].x + variant->jointsA[i].x);
        info->center.y = 0.5f * (variant->jointsA[i + 1].y + variant->jointsA[i].y);
        info->center.z = 0.5f * (variant->jointsA[i + 1].z + variant->jointsA[i].z);
        info->b = 2.0f * variant->scaleA[i];
        difference = variant->jointsA[i + 1];
        njSubVector(&difference, &variant->jointsA[i]);
        info->angy = (s32)(10430.38043493439 * atan2f(difference.x, difference.z));
        distance = njScalor2(&difference);
        if (0.0f == distance)
            info->angx = 0x4000;
        else
            info->angx =
                0x4000 - (s32)(10430.38043493439 * asinf(difference.y * (1.0f / sqrtf(distance))));
        info->angz = 0;
        info->attr &= ~0x10;
        info++;
    }
    for (i = 0; i < 8; i++) {
        float distance;
        info->center.x = 0.5f * (variant->jointsB[i + 1].x + variant->jointsB[i].x);
        info->center.y = 0.5f * (variant->jointsB[i + 1].y + variant->jointsB[i].y);
        info->center.z = 0.5f * (variant->jointsB[i + 1].z + variant->jointsB[i].z);
        info->b = 2.0f * variant->scaleB[i];
        difference = variant->jointsB[i + 1];
        njSubVector(&difference, &variant->jointsB[i]);
        info->angy = (s32)(10430.38043493439 * atan2f(difference.x, difference.z));
        distance = njScalor2(&difference);
        if (0.0f == distance)
            info->angx = 0x4000;
        else
            info->angx =
                0x4000 - (s32)(10430.38043493439 * asinf(difference.y * (1.0f / sqrtf(distance))));
        info->angz = 0;
        info->attr &= ~0x10;
        info++;
    }
}
// Disable the eight capsules on each arm while leaving the first two collision entries alone.
void EChaosDisableArmCollision(taskwk *work, ChainShapeWork *variant)
/* The first eight capsules belong to chain A, the next eight to B. */
{
    CCL_INFO *info;
    s32 i;
    if (work->cwp) {
        info = work->cwp->info + 2;
        /* The first eight capsules belong to chain A, the next eight to B. */
        for (i = 0; i < 8; i++)
            info[i].attr |= 0x10;
        for (i = 0; i < 8; i++)
            info[i + 8].attr |= 0x10;
    }
}

// Extend each arm from its root outward, advancing the next segment only when the current one reaches its target.
void EChaosExtendArms(ChainShapeWork *variant)
{
    float target;
    float step;
    s32 i;
    target = 1.0f;
    step = 0.1f;
    for (i = 0; i < 8; i++) {
        variant->scaleA[i] = ApproachFloat(variant->scaleA[i], target, step);
        if (variant->scaleA[i] < target)
            break;
        target = variant->lengthA;
        step = 0.2f * target;
    }
    target = 1.0f;
    step = 0.1f;
    for (i = 0; i < 8; i++) {
        variant->scaleB[i] = ApproachFloat(variant->scaleB[i], target, step);
        if (variant->scaleB[i] < target)
            break;
        target = variant->lengthB;
        step = 0.2f * target;
    }
}
// Retract the outermost extended segment on each arm first.
void EChaosRetractArms(ChainShapeWork *variant)
{
    s32 i;
    for (i = 7; i >= 0; i--) {
        variant->scaleA[i] = ApproachFloat(variant->scaleA[i], 0.0f, 0.4f * variant->lengthA);
        if (variant->scaleA[i] > 0.0f)
            break;
    }
    for (i = 7; i >= 0; i--) {
        variant->scaleB[i] = ApproachFloat(variant->scaleB[i], 0.0f, 0.4f * variant->lengthB);
        if (variant->scaleB[i] > 0.0f)
            break;
    }
}

void EChaosTrackPlayerWithArms(taskwk *work, EnemyWork *motion, struct ChainShapeWork *auxiliary)
{
    int player;
    Angle heading;
    int i;
    Angle aim;
    Angle delta;
    Angle correction;
    Angle mirroredAim;
    NJS_POINT3 predicted;
    u8 sampleFramePad[8]; // stack padding
    NJS_VECTOR velocity;
    u8 velocityFramePad[4]; // stack padding
    float dx;
    float dz;
    float inverseDistance;

    player = FindNearestPlayerIndex(&work->pos);
    if (player != 0 && player != 1)
        return;
    predicted = playertwp[player]->cwp->info->center;
    velocity = playermwp[player]->spd;
    velocity.x *= 12.0f;
    velocity.y *= 12.0f;
    velocity.z *= 12.0f;
    njAddVector(&predicted, &velocity);

    // At the chain tip the first arm probes the other arm's scale, and the second reads the first joint angle as a float.
    for (i = 1; i < 8; ++i) {
        if (auxiliary->aimProbes[i + 1] <= 0.0f)
            break;
        if (i != 7 && !(auxiliary->aimProbes[i + 2] > 0.0f)) {
            heading = (Angle)(10430.38043493439 *
                              atan2f(auxiliary->jointsA[i + 1].x - auxiliary->jointsA[i].x,
                                     auxiliary->jointsA[i + 1].z - auxiliary->jointsA[i].z));
            aim = (Angle)(10430.38043493439 * atan2f(predicted.x - auxiliary->jointsA[i].x,
                                                     predicted.z - auxiliary->jointsA[i].z));
            delta = heading - aim;
            if (work->smode == 7)
                delta = -delta;
            correction = delta;
            auxiliary->anglesA[i].z = AdjustAngle(auxiliary->anglesA[i].z, correction, 0x800);
            if (SubAngle(0, auxiliary->anglesA[i].z) > 0x1800)
                auxiliary->anglesA[i].z = AdjustAngle(0, auxiliary->anglesA[i].z, 0x1800);
            else if (SubAngle(0, auxiliary->anglesA[i].z) < -0x1800)
                auxiliary->anglesA[i].z = AdjustAngle(0, auxiliary->anglesA[i].z, -0x1800);
        }
    }
    if (auxiliary->aimProbes[2] > 0.0f && auxiliary->aimProbes[3] <= 0.0f) {
        dx = predicted.x - auxiliary->jointsA[1].x;
        dz = predicted.z - auxiliary->jointsA[1].z;
        inverseDistance = 1.0f / sqrtf(dx * dx + dz * dz);
        if (work->smode == 7)
            inverseDistance *= -1.0f;
        aim = (Angle)(10430.38043493439 *
                      asinf(inverseDistance * (predicted.y - auxiliary->jointsA[1].y)));
        auxiliary->anglesA[1].y = AdjustAngle(auxiliary->anglesA[1].y, aim, 0x800);
        if (SubAngle(0, auxiliary->anglesA[1].y) > 0x2000)
            auxiliary->anglesA[1].y = AdjustAngle(0, auxiliary->anglesA[1].y, 0x2000);
        else if (SubAngle(0, auxiliary->anglesA[1].y) < -0x2000)
            auxiliary->anglesA[1].y = AdjustAngle(0, auxiliary->anglesA[1].y, -0x2000);
    }

    for (i = 1; i < 8; ++i) {
        if (auxiliary->aimProbes[i + 9] <= 0.0f)
            break;
        if (i != 7 && !(auxiliary->aimProbes[i + 10] > 0.0f)) {
            heading = (Angle)(10430.38043493439 *
                              atan2f(auxiliary->jointsB[i + 1].x - auxiliary->jointsB[i].x,
                                     auxiliary->jointsB[i + 1].z - auxiliary->jointsB[i].z));
            aim = (Angle)(10430.38043493439 * atan2f(predicted.x - auxiliary->jointsB[i].x,
                                                     predicted.z - auxiliary->jointsB[i].z));
            delta = heading - aim;
            if (work->smode == 7)
                delta = -delta;
            correction = -delta;
            auxiliary->anglesB[i].z = AdjustAngle(auxiliary->anglesB[i].z, correction, 0x800);
            if (SubAngle(0, auxiliary->anglesB[i].z) > 0x1800)
                auxiliary->anglesB[i].z = AdjustAngle(0, auxiliary->anglesB[i].z, 0x1800);
            else if (SubAngle(0, auxiliary->anglesB[i].z) < -0x1800)
                auxiliary->anglesB[i].z = AdjustAngle(0, auxiliary->anglesB[i].z, -0x1800);
        }
    }
    if (auxiliary->aimProbes[10] > 0.0f && auxiliary->aimProbes[11] <= 0.0f) {
        dx = predicted.x - auxiliary->jointsB[1].x;
        dz = predicted.z - auxiliary->jointsB[1].z;
        inverseDistance = 1.0f / sqrtf(dx * dx + dz * dz);
        if (work->smode == 7)
            inverseDistance *= -1.0f;
        aim = (Angle)(10430.38043493439 *
                      asinf(inverseDistance * (predicted.y - auxiliary->jointsB[1].y)));
        mirroredAim = -aim;
        auxiliary->anglesB[1].y = AdjustAngle(auxiliary->anglesB[1].y, mirroredAim, 0x800);
        if (SubAngle(0, auxiliary->anglesB[1].y) > 0x2000)
            auxiliary->anglesB[1].y = AdjustAngle(0, auxiliary->anglesB[1].y, 0x2000);
        else if (SubAngle(0, auxiliary->anglesB[1].y) < -0x2000)
            auxiliary->anglesB[1].y = AdjustAngle(0, auxiliary->anglesB[1].y, -0x2000);
    }
}

void EChaosInit(task *tp, taskwk *work)
{
    EnemyWork *enemy;
    EnemyWork *motion;
    ChainShapeWork *aux = syCalloc(1, sizeof(ChainShapeWork));
    NJS_POINT3 offset;
    if (!aux)
        return;
    tp->awp = (anywk *)aux;
    enemy = EnemyInitRewardGroup(tp);
    motion = (EnemyWork *)(void *)enemy;
    work->smode = njRoundOff(work->scl.x);
    if (work->smode >= 10 || work->smode < 0)
        work->smode = 0;
    switch (work->smode) {
    case 0:
    case 8:
        CCL_Init(tp, chain_enemy_collision_shapes_03, 18, 3);
        CCL_SetRange(tp, 4e+02f);
        motion->activationDelay = (s16)work->ang.z;
        break;
    case 7:
        CCL_Init(tp, chain_enemy_collision_shapes_02, 18, 3);
        CCL_SetRange(tp, 4e+02f);
        motion->activationDelay = (s16)work->ang.z;
        break;
    case 1:
    case 3:
        CCL_Init(tp, chain_enemy_collision_shapes_03, 2, 3);
        motion->activationDelay = (s16)work->ang.z;
        motion->speed = (f32)((work->ang.x & 0xFF00) >> 8) / 256.0f;
        break;
    case 2:
    case 4:
        CCL_Init(tp, chain_enemy_collision_shapes_01, 2, 3);
        motion->activationDelay = (s16)work->ang.z;
        motion->speed = (f32)((work->ang.x & 0xFF00) >> 8) / 256.0f;
        break;
    case 5:
        CCL_Init(tp, chain_enemy_collision_shapes_04, 18, 3);
        CCL_SetRange(tp, 4e+02f);
        motion->activationDelay = (s16)work->ang.z;
        motion->phase = work->ang.x & 0xFF00;
        break;
    case 6:
    case 9:
        CCL_Init(tp, chain_enemy_collision_shapes_04, 2, 3);
        motion->activationDelay = 1e+02f * njFraction(work->scl.y);
        aux->maximumX =
            2.0f * (f32)(work->ang.x & 0xFF) + (work->pos.x + 2.0f * (f32)(work->ang.x >> 8));
        aux->minimumX =
            (work->pos.x + 2.0f * (f32)(work->ang.x >> 8)) - 2.0f * (f32)(work->ang.x & 0xFF);
        aux->maximumZ =
            2.0f * (f32)(work->ang.z & 0xFF) + (work->pos.z + 2.0f * (f32)(work->ang.z >> 8));
        aux->minimumZ =
            (work->pos.z + 2.0f * (f32)(work->ang.z >> 8)) - 2.0f * (f32)(work->ang.z & 0xFF);
        break;
    }
    motion->strength = work->ang.x & 0xFF;
    motion->progress = work->scl.y;
    switch (work->smode) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 7:
        motion->animation.object = &chain_enemy_chunk_object_02;
        aux->partA = chain_enemy_chunk_object_04.child;
        aux->partB = chain_enemy_chunk_object_03.child;
        motion->animation.request = 0;
        work->mode = 1;
        break;
    case 5:
        motion->animation.object = &chain_enemy_chunk_object_09;
        aux->partA = chain_enemy_chunk_object_11.child;
        aux->partB = chain_enemy_chunk_object_12.child;
        motion->animation.request = 5;
        work->mode = 4;
        break;
    case 6:
    case 9:
        if ((s8)GetSetObjectUserFlag(tp) == 0) {
            motion->animation.object = &chain_enemy_chunk_object_09;
            motion->animation.request = 5;
            work->mode = 4;
        } else {
            motion->animation.object = &chain_enemy_chunk_object_16;
            motion->animation.request = 12;
            work->mode = 8;
            motion->activationDelay = 0;
        }
        break;
    case 8:
        motion->animation.object = &chain_enemy_chunk_object_02;
        aux->partA = chain_enemy_chunk_object_04.child;
        aux->partB = chain_enemy_chunk_object_03.child;
        motion->animation.request = 15;
        work->mode = 9;
        break;
    }
    work->ang.x = 0;
    work->ang.z = 0;
    switch (work->smode) {
    case 1:
    case 3:
    case 6:
    case 9:
        EnemyReadHomeOffset(work, enemy);
        break;
    case 2:
    case 4:
        EnemyReadReverseHomeOffset(work, enemy);
        break;
    case 0:
    case 5:
    case 7:
    case 8:
        break;
    }
    motion->nearRangeSquared = 3.6e+03f;
    motion->viewAngle = 0x71C7;
    {
        f32 radius = 6e+01f + work->scl.z;
        motion->farRangeSquared = radius * radius;
    }
    motion->spinStep = 0x200;
    EnemySetHomePosition(work, enemy);
    if (work->smode == 6 || work->smode == 9)
        work->pos.y += njRoundOff(work->scl.y);
    else
        work->scl.y = 0.0f;
    motion->animation.entries = chain_enemy_resource_descriptor_01;
    EnemyUpdateAnimation(&motion->animation);
    motion->physics.shadow_radius = 6.0f;
    motion->physics.shadow_ratio = 1.0f;
    offset.x = 0.0f;
    offset.y = 3e+01f;
    offset.z = 0.0f;
    EChaosTransformPoint(work, &offset);
    aux->positionA = offset;
    aux->positionB = offset;
    motion->movementFlags |= 4;
    motion->movementFlags |= 16;
    LoadExpandingProjectileTextures();
    switch (work->smode) {
    case 0:
    case 5:
    case 7:
    case 8:
        EChaosInitArmChains(work, aux);
        break;
    case 6:
    case 9:
        LoadTimedBurstTexture();
        break;
    }
    tp->disp = EChaosDisp;
    tp->dest = ChainEnemyDestroy;
    if (!chain_enemy_task_pointer_01) {
        LoadNamedTextureList(chain_enemy_e_chaostex_name_01, &chain_enemy_texture_list_01);
        chain_enemy_task_pointer_01 =
            CreateElementalTask(0, 0, ChainEnemyTextureTaskExec, chain_enemy_man_tex_name_01);
        chain_enemy_task_pointer_01->dest = ChainEnemyTextureTaskDest;
    }
}
// Choose a random horizontal offset from home and calculate the yaw toward that patrol point.
void ChainEnemyChoosePatrolGoal(taskwk *work, EnemyWork *enemy)
{
    EnemyWork *patrol = (EnemyWork *)(void *)enemy;
    f32 radius = sqrtf(patrol->farRangeSquared);
    f32 randomOffset;
    randomOffset = 0.2f * (radius * (3.0517578e-05f * (f32)rand() - 0.5f));
    patrol->targetPosition.x = patrol->homePosition.x + randomOffset;
    patrol->targetPosition.y = patrol->homePosition.y;
    randomOffset = 0.2f * (radius * (3.0517578e-05f * (f32)rand() - 0.5f));
    patrol->targetPosition.z = patrol->homePosition.z + randomOffset;
    patrol->goalYaw =
        (s32)((u32)(s32)(10430.38043493439 * atan2f(patrol->targetPosition.x - work->pos.x,
                                                    patrol->targetPosition.z - work->pos.z)) -
              16384u);
}
// Turn toward home, the player or the patrol goal according to the task flags.
void EChaosUpdatePatrolHeading(taskwk *work, EnemyWork *motion, struct ChainShapeWork *auxiliary)
{
    ChainShapeWork *patrol = (ChainShapeWork *)(void *)auxiliary;
    if (!sa2GameState.timeStopMask) {
        if (work->flag & 0x1000)
            EnemyTurnToHome(work, motion);
        else if (work->flag & 0x2000) {
            s32 player = FindNearestPlayerIndex(&work->pos);
            if (player == 0)
                goto apply;
            if (player != 1)
                return;
        apply:
            EnemyTurnToPlayer(work, motion, player);
        } else if (patrol->patrolTimer-- < 0 || ((work->cwp->flag & 1) && work->cwp->hit_cwp->id)) {
            ChainEnemyChoosePatrolGoal(work, motion);
            {
                f32 random = (f32)rand();
                random = 3.0517578e-05f * random;
                random = 3.0f * random;
                patrol->patrolTimer = (s16)(6e+01f + 6e+01f * random);
            }
        } else
            work->ang.y = AdjustAngle(work->ang.y, motion->goalYaw, (motion)->spinStep);
    }
}

void EChaosCheckPlayerNearHomeOffset(taskwk *work, EnemyWork *enemy)
{
    if ((s8)sa2GameState.timeStopMask == 0) {
        if ((s8)work->smode == 6 || (s8)work->smode == 9) {
            f32 nearestHeight = 1e+07f;
            int player;

            for (player = 0; player < 2; ++player) {
                if (playertwp[player] != NULL) {
                    f32 height = fabsf(work->pos.y - playertwp[player]->pos.y);
                    if (height < nearestHeight)
                        nearestHeight = height;
                }
            }
            if (2.0f * fabsf(work->pos.y - enemy->homePosition.y) < nearestHeight) {
                work->flag &= ~0x2000;
                return;
            }
        }
        if (EnemyFindPlayerNearHomeOffset(work, (struct EnemyWork *)enemy))
            work->flag |= 0x2000;
        else
            work->flag &= ~0x2000;
    }
}

void EChaosSetDeadOutMode(taskwk *work, EnemyWork *enemy)
{
    work->mode = 11;
}


void EChaosCheckDamage(task *tp, taskwk *twp, EnemyWork *enemy)
{
    if (EnemyCheckDamage(twp, enemy)) {
        if (!sa2GameState.timeStopMask) {
            if (enemy->movementFlags & 0x400) {
                int player = enemy->playerIndex;
                NJS_VECTOR offset;
                NJS_VECTOR scale;
                offset.x = 0.0f;
                offset.y = -18.0f;
                offset.z = 0.0f;
                scale.x = scale.y = scale.z = 0.09f;
                switch (twp->smode) {
                case 0:
                case 1:
                case 2:
                case 3:
                case 4:
                case 7:
                    CreateHeldEnemyBall(player, &chain_enemy_chunk_object_02,
                                        &chain_enemy_texture_list_01, &scale, &offset);
                    break;
                case 5:
                case 6:
                case 9:
                    CreateHeldEnemyBall(player, &chain_enemy_chunk_object_09,
                                        &chain_enemy_texture_list_01, &scale, &offset);
                    break;
                case 8:
                    CreateHeldEnemyBall(player, &chain_enemy_chunk_object_17,
                                        &chain_enemy_texture_list_01, &scale, &offset);
                    break;
                }
            } else if (twp->id == 8 && enemy->target && !CCL_HasDamageFlag(tp)) {
                twp->flag &= ~4;
                enemy->movementFlags &= ~0x1000;
                return;
            }
        }
        twp->mode = 10;
        twp->cwp->info->attr |= 0x10;
        twp->wtimer = 0;
        EnemySetHomePosition(twp, enemy);
        CreateEnemyFragmentGroup(twp, chain_enemy_chunk_model_pointers_01,
                                 &chain_enemy_texture_list_01);
        {
            int score = 200;
            if (player_touch_attacks(tp))
                score *= 2;
            AddEnemyTechniqueScore(score);
        }
        EnemyOnDefeated(twp, enemy);
    }
    if (twp->smode == 5 || twp->mode == 9) {
        task *hit = CCL_GetHitPlayerTaskWithNum(tp, 1);
        if (hit) {
            int player = IsThisTaskPlayer(hit);
            NJS_VECTOR velocity = twp->pos;
            Angle3 rotation;
            njSubVector(&velocity, &playertwp[player]->pos);
            rotation.x = 0;
            rotation.y = (Angle)(10430.38043493439 * atan2f(velocity.x, velocity.z));
            rotation.z = 0;
            velocity.x = -2.5f;
            velocity.y = 1.0f;
            velocity.z = 0.0f;
            SetPlayerLaunchVelocityAndRotation(player, &velocity, &rotation, 0);
            SE_CallAtPoint(0x4017, 0, 0, 127, &twp->pos);
            SetPlayerRumble(player, 3, 7, 0);
        }
    }
}

void ChainEnemyUpdatePlayerNearHomeFlag(taskwk *work, EnemyWork *enemy)
/** Checks whether a player is close enough to the guard's home to wake its pursuit logic. */
{
    if (EnemyFindPlayerNearHome( work ,  enemy ))  work -> flag  |=  0x2000 ;
    else  work -> flag  &= ~ 0x2000 ;
}




void ChainEnemyMovementHook(taskwk * work, EnemyWork * motion)
{
}

void EChaosUpdateHoverHeight(taskwk *work, EnemyWork *motion)
{
    u32 frame = sa2GameState.stageFrameCount;
    Angle phase = motion->phase;
    float sine = njSin(phase + frame * 384);
    work->pos.y = 3.0f * sine + (motion->homePosition.y + njRoundOff(work->scl.y));
}
// Transform the local point in place using the object's position and yaw.
void EChaosTransformPoint(taskwk *work, NJS_POINT3 *point)
{
    njPushMatrix(&nj_unit_matrix);
    njTranslateEx(& work -> pos );
    njRotateY(0,  work -> ang .y);
    njCalcPoint(0,  point ,  point );
    njPopMatrixEx();
}

// Rotate the shot velocity toward the nearest player's collision center with limited pitch and yaw.
void EChaosAimLaserUp(taskwk *work, struct ChainShapeWork *extra, NJS_POINT3 *position,
                      NJS_VECTOR *velocity)
{
    NJS_POINT3 target;
    f32 distance;
    f32 height;
    s32 pitch;
    s32 yaw;
    target = playertwp[FindNearestPlayerIndex(&work->pos)]->cwp->info->center;
    distance = njDistanceP2P(position, &target);
    height = target.y - position->y;
    if (0.0f != distance) {
        pitch = (s32)(10430.38043493439 * asinf(height / distance));
        yaw = (s32)(10430.38043493439 * atan2f(position->z - target.z, target.x - position->x));
    } else {
        pitch = 0;
        yaw = work->ang.y;
    }
    pitch = AdjustAngle(0x1800, pitch, 6144);
    yaw = AdjustAngle(work->ang.y, yaw, 2048);
    njPushMatrix(&nj_unit_matrix);
    njRotateY(0, yaw);
    njRotateZ(0, pitch);
    njCalcVector(0, velocity, velocity);
    njPopMatrixEx();
}
// Rotate the shot velocity from a downward pitch toward the nearest player's collision center.
void EChaosAimLaserDown(taskwk *work, struct ChainShapeWork *extra, NJS_POINT3 *position,
                        NJS_VECTOR *velocity)
{
    NJS_POINT3 target;
    f32 distance;
    f32 height;
    s32 pitch;
    s32 yaw;
    target = playertwp[FindNearestPlayerIndex(&work->pos)]->cwp->info->center;
    distance = njDistanceP2P(position, &target);
    height = target.y - position->y;
    if (0.0f != distance) {
        pitch = (s32)(10430.38043493439 * asinf(height / distance));
        yaw = (s32)(10430.38043493439 * atan2f(position->z - target.z, target.x - position->x));
    } else {
        pitch = 0;
        yaw = work->ang.y;
    }
    pitch = AdjustAngle(0xD800, pitch, 6144);
    yaw = AdjustAngle(work->ang.y, yaw, 2048);
    njPushMatrix(&nj_unit_matrix);
    njRotateY(0, yaw);
    njRotateZ(0, pitch);
    njCalcVector(0, velocity, velocity);
    njPopMatrixEx();
}
// Sweep the heading with the animation frame and use the submode to select the direction and pitch.
void EChaosAimSweepingLaser(taskwk *work, EnemyWork *motion, NJS_POINT3 *origin, NJS_VECTOR *offset)
{
    NJS_POINT3 target;
    f32 distance;
    f32 vertical;
    Angle pitch;
    Angle heading;

    target = playertwp[FindNearestPlayerIndex(&work->pos)]->cwp->info->center;
    distance = njDistanceP2P(origin, &target);
    vertical = target.y - origin->y;
    if (0.0f != distance && (work->smode == 1 || work->smode == 2))
        pitch = (Angle)(10430.38043493439 * asinf(vertical / distance));
    else
        pitch = 0;
    if (work->smode == 2 || work->smode == 4) {
        heading =
            (Angle)((f32)(work->ang.y + 0x8000) - (65536.0f * motion->animation.frame) / 16.0f);
    } else {
        heading = (Angle)((f32)work->ang.y + (65536.0f * motion->animation.frame) / 16.0f);
    }
    pitch = AdjustAngle(0, pitch, 0x2000);
    njPushMatrix(&nj_unit_matrix);
    njRotateY(0, heading);
    njRotateZ(0, pitch);
    njCalcVector(0, offset, offset);
    njPopMatrixEx();
}

void EChaosFireLasers(task *tp, taskwk *work, EnemyWork *motion)
{
    NJS_POINT3 point;
    NJS_VECTOR offset;
    ChainShapeWork *attachments;
    anywk *initial = tp->awp;

    attachments = (ChainShapeWork *)initial;
    point = ((ChainShapeWork *)initial)->positionA;
    offset.x = motion->progress;
    offset.y = 0.0f;
    offset.z = 0.0f;
    if (work->mode == 7)
        EChaosAimSweepingLaser(work, motion, &point, &offset);
    else {
        s8 attachmentMode = motion->animation.motion;
        if ((attachmentMode != 3 && work->smode != 7) || (attachmentMode == 3 && work->smode == 7))
            EChaosAimLaserUp(work, attachments, &point, &offset);
        else
            EChaosAimLaserDown(work, attachments, &point, &offset);
    }
    CreateChargedEnemyLaser(tp, (f32)motion->strength, &offset, &point);

    point = attachments->positionB;
    offset.x = motion->progress;
    offset.y = 0.0f;
    offset.z = 0.0f;
    if (work->mode == 7)
        EChaosAimSweepingLaser(work, motion, &point, &offset);
    else {
        s8 attachmentMode = motion->animation.motion;
        if ((attachmentMode != 3 && work->smode != 7) || (attachmentMode == 3 && work->smode == 7))
            EChaosAimLaserUp(work, attachments, &point, &offset);
        else
            EChaosAimLaserDown(work, attachments, &point, &offset);
    }
    CreateChargedEnemyLaser(tp, (f32)motion->strength, &offset, &point);
}

void ChainEnemyDestroy(task *tp)
{
    EnemyReleaseGroup( tp );
}


void ChainEnemyDeadOut(task *tp)
{
    DeadOut( tp );
}


void EChaosWaitForPlayer(task *tp, taskwk *work, EnemyWork *motion)
{
    if (work->smode == 0 || (unsigned char)(work->smode - 7) <= 1)
        ChainEnemyUpdatePlayerNearHomeFlag(work, motion);
    else
        EChaosCheckPlayerNearHomeOffset(work, motion);
    if (sa2GameState.timeStopMask == 0)
        ++work->wtimer;
    if (work->flag & 0x2000) {
        switch (work->smode) {
        case 0:
        case 7:
        case 8:
            work->mode = 2;
            break;
        case 1:
        case 2:
        case 3:
        case 4:
            work->mode = 7;
            motion->animation.request = 8;
            break;
        }
        work->wtimer = motion->activationDelay;
    } else if (work->smode == 8) {
        work->mode = 9;
        motion->animation.request = 13;
    }
    EChaosCheckDamage(tp, work, motion);
    SE_CallV2_Timer(0x4024, ObjectEChaos, 1, 60, 4, &work->pos);
}


void EChaosUpdateGuardCollision(task *tp, taskwk *work, EnemyWork *motion)
{
    CCL_INFO *info;
    ChainEnemyUpdatePlayerNearHomeFlag(work, motion);
    if (sa2GameState.timeStopMask == 0)
        ++work->wtimer;
    if ((work->flag & 0x2000) && (!motion->target || work->wtimer > 180)) {
        if (motion->animation.motion == 16) {
            if (motion->animation.subMode & 1) {
                work->mode = 2;
                motion->animation.request = 0;
                work->wtimer = motion->activationDelay;
            }
        } else {
            motion->animation.request = 16;
        }
    } else {
        if (motion->animation.motion == 13) {
            if (motion->animation.subMode & 1)
                motion->animation.request = 14;
        } else if (motion->animation.motion != 15 && motion->animation.motion != 14) {
            motion->animation.request = 14;
        }
        if (!(work->flag & 0x2000))
            work->wtimer = 0;
    }
    info = work->cwp->info;
    switch (motion->animation.request) {
    case 14:
    case 16:
        if (motion->animation.frame < 1.0f)
            info->damage &= ~12;
        else
            info->damage = (info->damage & ~12) | 8;
        info->center.y = 3e+01f - 1.3f * motion->animation.frame;
        work->id = 8;
        break;
    case 15:
        info->damage = (info->damage & ~12) | 8;
        info->center.y = 14.400001f;
        work->id = 8;
        break;
    case 13:
    default:
        info->damage &= ~12;
        info->center.y = 3e+01f;
        work->id = 0;
        break;
    }
    EChaosCheckDamage(tp, work, motion);
    SE_CallV2_Timer(0x4024, ObjectEChaos, 1, 60, 4, &work->pos);
}

void EChaosSweepLasers(task *tp, taskwk *work, EnemyWork *motion)
{
    int wrapped = 0;
    EChaosCheckPlayerNearHomeOffset(work, motion);
    EChaosCheckDamage(tp, work, motion);
    if (work->mode != 10 && sa2GameState.timeStopMask == 0) {
        motion->animation.frame += 16.0f * motion->speed;
        while (motion->animation.frame < 0.0f) {
            motion->animation.frame += 16.0f;
            wrapped = 1;
        }
        while (motion->animation.frame > 16.0f) {
            motion->animation.frame -= 16.0f;
            wrapped = 1;
        }
        if (work->wtimer > motion->activationDelay) {
            if (0.0f == motion->secondSpeed) {
                motion->secondSpeed = 0.5f;
            } else {
                motion->secondSpeed += 0.5f;
                if (motion->secondSpeed > 9.0f) {
                    EChaosFireLasers(tp, work, motion);
                    work->wtimer = 0;
                    motion->secondSpeed = 0.0f;
                }
            }
        } else {
            ++work->wtimer;
            if (!(work->flag & 0x2000) && wrapped) {
                work->mode = 1;
                work->wtimer = 0;
                motion->animation.request = 0;
            }
        }
        SE_CallV2_Timer(0x4024, ObjectEChaos, 1, 60, 4, &work->pos);
    }
}

void EChaosPrepareHoverArmAttack(task *tp, taskwk *work, EnemyWork *motion)
{
    struct ChainShapeWork *aux = (struct ChainShapeWork *)tp->awp;
    int player;
    if (work->smode == 5)
        ChainEnemyUpdatePlayerNearHomeFlag(work, motion);
    else
        EChaosCheckPlayerNearHomeOffset(work, motion);
    EChaosUpdatePatrolHeading(work, motion, aux);
    EChaosUpdateHoverHeight(work, motion);
    EChaosCheckDamage(tp, work, motion);
    if (work->mode == 10) {
        EChaosDisableArmCollision(work, aux);
        return;
    }
    if (sa2GameState.timeStopMask == 0)
        ++work->wtimer;
    if (work->wtimer > motion->activationDelay) {
        work->mode = 6;
        work->wtimer = 0;
        EChaosInitArmChains(work, aux);
        player = FindNearestPlayerIndex(&work->pos);
        if (player != -1 && njDistanceP2P(&work->pos, &playertwp[player]->pos) < 1e+02f) {
            /* Both original branches request the same animation. */
            if (playertwp[player]->flag & 3)
                motion->animation.request = 7;
            else
                motion->animation.request = 7;
        } else {
            motion->animation.request = 6;
        }
    }
    SE_CallV2_Timer(0x4024, ObjectEChaos, 1, 60, 4, &work->pos);
}

void EChaosHoverWaitForPlayer(task *tp, taskwk *work, EnemyWork *motion)
{
    if (work->smode == 5)
        ChainEnemyUpdatePlayerNearHomeFlag(work, motion);
    else
        EChaosCheckPlayerNearHomeOffset(work, motion);
    EChaosUpdateHoverHeight(work, motion);
    if (sa2GameState.timeStopMask == 0)
        ++work->wtimer;
    if (work->flag & 0x2000) {
        switch (work->smode) {
        case 5:
            work->mode = 5;
            work->wtimer = motion->activationDelay;
            break;
        case 6:
        case 9:
            motion->animation.object = &chain_enemy_chunk_object_15;
            motion->animation.request = 9;
            work->mode = 8;
            SetConditionFlag(tp, 1);
            work->wtimer = 0;
            work->cwp->info[1].attr |= 0x10;
            SE_CallAtPoint(0x4018, 0, 0, 127, &work->pos);
            if (sa2GameState.TWO_PLAYER == 0)
                SetPlayerRumblePulsed(0, 3, 20, 128);
            break;
        }
    }
    EChaosCheckDamage(tp, work, motion);
    SE_CallV2_Timer(0x4024, ObjectEChaos, 1, 60, 4, &work->pos);
}


void EChaosHoverArmAttack(task *tp, taskwk *work, EnemyWork *motion)
{
    struct ChainShapeWork *aux = (struct ChainShapeWork *)tp->awp;
    int player;
    if (work->smode == 5)
        ChainEnemyUpdatePlayerNearHomeFlag(work, motion);
    else
        EChaosCheckPlayerNearHomeOffset(work, motion);
    EChaosUpdateHoverHeight(work, motion);
    EChaosCheckDamage(tp, work, motion);
    if (work->mode == 10) {
        EChaosDisableArmCollision(work, aux);
        return;
    }
    if (sa2GameState.timeStopMask == 0)
        ++work->wtimer;
    if (work->wtimer > 70) {
        EChaosRetractArms(aux);
        EChaosUpdateArmCollision(work, aux);
        if (aux->scaleA[0] <= 0.0f) {
            if (!(work->flag & 0x2000))
                work->mode = 4;
            else
                work->mode = 5;
            work->wtimer = 0;
            EChaosDisableArmCollision(work, aux);
            motion->animation.request = 5;
        }
    } else {
        EChaosExtendArms(aux);
        if (work->wtimer < 45)
            EChaosTrackPlayerWithArms(work, motion, aux);
        EChaosUpdateArmCollision(work, aux);
    }
    if (work->wtimer < 40 && motion->animation.motion == 6) {
        player = FindNearestPlayerIndex(&work->pos);
        if (player != -1 && !(playertwp[player]->flag & 3)) {
            if ((playerpwp[player]->basechar != 4 && playerpwp[player]->basechar != 5) ||
                playertwp[player]->mode != 59)
                motion->animation.request = 7;
        }
    }
    if (motion->animation.motion == 7 && (motion->animation.subMode & 2))
        EChaosFireLasers(tp, work, motion);
    SE_CallV2_Timer(0x4024, ObjectEChaos, 1, 60, 4, &work->pos);
}

void EChaosPrepareGroundArmAttack(task *tp, taskwk *work, EnemyWork *motion)
{
    struct ChainShapeWork *aux = (struct ChainShapeWork *)tp->awp;
    int player;
    ChainEnemyUpdatePlayerNearHomeFlag(work, motion);
    EChaosUpdatePatrolHeading(work, motion, aux);
    ChainEnemyMovementHook(work, motion);
    EChaosCheckDamage(tp, work, motion);
    if (work->mode == 10) {
        EChaosDisableArmCollision(work, aux);
        return;
    }
    if (sa2GameState.timeStopMask == 0)
        ++work->wtimer;
    if (work->wtimer > motion->activationDelay) {
        work->mode = 3;
        work->wtimer = 0;
        EChaosInitArmChains(work, aux);
        player = FindNearestPlayerIndex(&work->pos);
        if (player != -1 && njDistanceP2P(&work->pos, &playertwp[player]->pos) < 1e+02f) {
            if (playertwp[player]->flag & 3)
                motion->animation.request = 3;
            else
                motion->animation.request = 2;
        } else {
            motion->animation.request = 1;
        }
    } else if (motion->target && work->smode == 8 && work->wtimer > 20) {
        work->mode = 9;
        motion->animation.request = 13;
    }
}

void EChaosGroundArmAttack(task *tp, taskwk *work, EnemyWork *motion)
{
    struct ChainShapeWork *aux = (struct ChainShapeWork *)tp->awp;
    int player;
    ChainEnemyUpdatePlayerNearHomeFlag(work, motion);
    ChainEnemyMovementHook(work, motion);
    EChaosCheckDamage(tp, work, motion);
    if (work->mode == 10) {
        EChaosDisableArmCollision(work, aux);
        return;
    }
    if (sa2GameState.timeStopMask == 0)
        ++work->wtimer;
    if (work->wtimer > 70) {
        EChaosRetractArms(aux);
        EChaosUpdateArmCollision(work, aux);
        if (aux->scaleA[0] <= 0.0f) {
            if (!(work->flag & 0x2000))
                work->mode = 1;
            else
                work->mode = 2;
            work->wtimer = 0;
            EChaosDisableArmCollision(work, aux);
            motion->animation.request = 0;
        }
    } else {
        EChaosExtendArms(aux);
        if (work->wtimer < 45)
            EChaosTrackPlayerWithArms(work, motion, aux);
        EChaosUpdateArmCollision(work, aux);
    }
    if (work->wtimer < 40 && motion->animation.motion == 1) {
        player = FindNearestPlayerIndex(&work->pos);
        if (player != -1 && !(playertwp[player]->flag & 3)) {
            if ((playerpwp[player]->basechar != 4 && playerpwp[player]->basechar != 5) ||
                playertwp[player]->mode != 59)
                motion->animation.request = 2;
        }
    }
    if ((motion->animation.motion == 2 || motion->animation.motion == 3) &&
        (motion->animation.subMode & 2))
        EChaosFireLasers(tp, work, motion);
    SE_CallV2_Timer(0x4024, ObjectEChaos, 1, 60, 4, &work->pos);
}

void EChaosReleaseFragments(task *tp, taskwk *work, EnemyWork *motion)
// stack padding
{
    u8 callback_frame_padding[8]; // stack padding
    int nextWindow;
    EChaosUpdateHoverHeight(work, motion);
    EChaosCheckDamage(tp, work, motion);
    if (work->mode != 10 && sa2GameState.timeStopMask == 0) {
        if (motion->animation.motion == 10 || motion->animation.motion == 11) {
            if (work->wtimer < motion->activationDelay) {
                EChaosCreateFragment(tp);
                ++work->wtimer;
            }
            nextWindow = work->wtimer + 10;
            if (nextWindow >= motion->activationDelay)
                motion->animation.request = 11;
        }
        SE_CallV2_Timer(0x4025, work, 1, 127, 4, &work->pos);
    }
}


void EChaosRecordModelJoints(NJS_CNK_OBJECT *object)
{
    NJS_POINT3 point;
    NJS_CNK_OBJECT *node;
    struct ChainShapeWork *aux;
    int i;
    point.x = point.y = point.z = 0.0f;
    njCalcPoint(0, &point, &point);
    aux = chain_enemy_word_state_01;
    node = aux->partA;
    for (i = 0; i < 9; ++i) {
        if (object == node) {
            njCalcPoint(&chain_enemy_matrix_state_01, &point, &aux->jointsA[i]);
            return;
        }
        node = node->child;
    }
    node = aux->partB;
    for (i = 0; i < 9; ++i) {
        if (object == node) {
            njCalcPoint(&chain_enemy_matrix_state_01, &point, &aux->jointsB[i]);
            return;
        }
        node = node->child;
    }
    if (object == &chain_enemy_chunk_object_05 || object == &chain_enemy_chunk_object_10 ||
        object == &chain_enemy_chunk_object_01) {
        njGetMatrix(&chain_enemy_matrix_state_02);
        point.x = -6.0f;
        point.y = 0.0f;
        point.z = -1.8f;
        njCalcPoint(0, &point, &point);
        njCalcPoint(&chain_enemy_matrix_state_01, &point, &chain_enemy_word_state_01->positionA);
        point.x = -6.0f;
        point.y = 0.0f;
        point.z = 1.8f;
        njCalcPoint(0, &point, &point);
        njCalcPoint(&chain_enemy_matrix_state_01, &point, &chain_enemy_word_state_01->positionB);
    }
}

void EChaosDisp(task *tp)
{
    taskwk *work = tp->twp;
    EnemyWork *motion = (EnemyWork *)tp->mwp;
    struct ChainShapeWork *aux = (struct ChainShapeWork *)tp->awp;
    ApplyIndexedLight(9);
    SaveConstantAttr();
    OffConstantAttr(0, 0x1000);
    if (work->mode == 3) {
        chain_enemy_signed_halfword_02[11] =
            (chain_enemy_signed_halfword_02[11] & 0xC000) | ((aux->textureFrame >> 1) + 4);
        EChaosApplyArmPose(aux);
        chain_enemy_word_state_01 = (struct ChainShapeWork *)tp->awp;
        njSetChunkMotionCallback(EChaosRecordModelJoints);
        njGetMatrix(&chain_enemy_matrix_state_01);
        njInvertMatrix(&chain_enemy_matrix_state_01);
        njSetTexture(&chain_enemy_texture_list_01);
        njPushMatrixEx();
        njTranslateEx(&work->pos);
        njRotateY(0, work->ang.y + 0x8000);
        if (work->smode == 7) {
            njRotateZ(0, 0x8000);
            njRotateY(0, 0x8000);
        }
        njCnkDrawCachedMotion(&chain_enemy_chunk_object_06,
                              motion->animation.entries[motion->animation.motion].motion,
                              motion->animation.frame);
        njSetChunkMotionCallback(0);
        if ((motion->animation.motion == 2 || motion->animation.motion == 3) &&
            motion->animation.frame >= 0.0f && motion->animation.frame < 3.0f) {
            NJS_ACTION action;
            NJS_VECTOR offset;
            float frame;
            frame = 3.0f * motion->animation.frame;
            njSetMatrix(0, &chain_enemy_matrix_state_02);
            offset.x = -3.852f;
            offset.y = 1.6037f;
            offset.z = -1.8111f;
            njTranslateEx(&offset);
            njRotateXYZ(0, 1, 50, 0x27B2);
            action.object = &chain_enemy_chunk_object_07;
            action.motion = &chain_enemy_motion_01;
            njCnkDrawCachedShapeMotion(action.object, action.motion, &chain_enemy_motion_02, frame);
            njSetMatrix(0, &chain_enemy_matrix_state_02);
            offset.x = -3.842f;
            offset.y = 1.6178f;
            offset.z = 1.7419f;
            njTranslateEx(&offset);
            njRotateXYZ(0, 1, 50, 0x27B2);
            {
                NJS_ACTION action;
                action.object = &chain_enemy_chunk_object_08;
                action.motion = &chain_enemy_motion_03;
                njCnkDrawCachedShapeMotion(action.object, action.motion, &chain_enemy_motion_04,
                                           frame);
            }
        }
        njPopMatrixEx();
    } else {
        NJS_ACTION mode7Action;
        NJS_VECTOR mode7Offset;
        NJS_VECTOR mode6Offset;
        if (work->mode == 7) {
            chain_enemy_signed_halfword_01[11] =
                (chain_enemy_signed_halfword_01[11] & 0xC000) | ((aux->textureFrame >> 1) + 4);
            chain_enemy_word_state_01 = (struct ChainShapeWork *)tp->awp;
            njSetChunkMotionCallback(EChaosRecordModelJoints);
            njGetMatrix(&chain_enemy_matrix_state_01);
            njInvertMatrix(&chain_enemy_matrix_state_01);
            njSetTexture(&chain_enemy_texture_list_01);
            njPushMatrixEx();
            njTranslateEx(&work->pos);
            njRotateY(0, work->ang.y + 0x8000);
            switch (work->smode) {
            case 2:
            case 4:
                njRotateZ(0, 0x8000);
                break;
            case 3:
            default:
                break;
            }
            njCnkDrawCachedMotion(&chain_enemy_chunk_object_02,
                                  motion->animation.entries[motion->animation.motion].motion,
                                  motion->animation.frame);
            njSetChunkMotionCallback(0);
            if (motion->secondSpeed > 0.0f) {
                float frame;
                frame = motion->secondSpeed;
                njSetMatrix(0, &chain_enemy_matrix_state_02);
                mode7Offset.x = -3.852f;
                mode7Offset.y = 1.6037f;
                mode7Offset.z = -1.8111f;
                njTranslateEx(&mode7Offset);
                njRotateXYZ(0, 1, 50, 0x27B2);
                mode7Action.object = &chain_enemy_chunk_object_07;
                mode7Action.motion = &chain_enemy_motion_01;
                njCnkDrawCachedShapeMotion(mode7Action.object, mode7Action.motion,
                                           &chain_enemy_motion_02, frame);
                njSetMatrix(0, &chain_enemy_matrix_state_02);
                mode7Offset.x = -3.842f;
                mode7Offset.y = 1.6178f;
                mode7Offset.z = 1.7419f;
                njTranslateEx(&mode7Offset);
                njRotateXYZ(0, 1, 50, 0x27B2);
                {
                    NJS_ACTION action;
                    action.object = &chain_enemy_chunk_object_08;
                    action.motion = &chain_enemy_motion_03;
                    njCnkDrawCachedShapeMotion(action.object, action.motion, &chain_enemy_motion_04,
                                               frame);
                }
            }
            njPopMatrixEx();
        } else if (work->smode == 6 || work->smode == 9) {
            if (motion->animation.motion == 5) {
                chain_enemy_signed_halfword_03[9] =
                    (chain_enemy_signed_halfword_03[9] & 0xC000) | ((aux->textureFrame >> 1) + 4);
            } else if (motion->animation.motion != 12) {
                chain_enemy_signed_halfword_08[9] =
                    (chain_enemy_signed_halfword_08[9] & 0xC000) | ((aux->textureFrame >> 1) + 4);
            }
            njPushMatrixEx();
            njTranslateEx(&work->pos);
            njRotateY(0, work->ang.y + 0x8000);
            njSetTexture(&chain_enemy_texture_list_01);
            if (motion->animation.motion == 5) {
                {
                    NJS_ACTION action;
                    action.object = motion->animation.object;
                    action.motion = motion->animation.entries[motion->animation.motion].motion;
                    njCnkDrawCachedShapeMotion(action.object, action.motion, &chain_enemy_motion_05,
                                               motion->animation.frame);
                }
            } else if ((unsigned char)(motion->animation.motion - 9) <= 1) {
                {
                    NJS_ACTION action;
                    action.object = motion->animation.object;
                    action.motion = motion->animation.entries[motion->animation.motion].motion;
                    njCnkDrawCachedShapeMotion(action.object, action.motion, &chain_enemy_motion_06,
                                               motion->animation.frame);
                }
            } else if (motion->animation.motion == 11) {
                {
                    NJS_ACTION action;
                    action.object = motion->animation.object;
                    action.motion = motion->animation.entries[motion->animation.motion].motion;
                    njCnkDrawCachedShapeMotion(action.object, action.motion, &chain_enemy_motion_07,
                                               motion->animation.frame);
                }
            } else if (motion->animation.motion == 12) {
                njCnkDrawCachedMotion(&chain_enemy_chunk_object_16, &chain_enemy_motion_08,
                                      motion->animation.frame);
            }
            njPopMatrixEx();
        } else if ((unsigned char)(work->mode - 4) <= 1) {
            chain_enemy_signed_halfword_03[9] =
                (chain_enemy_signed_halfword_03[9] & 0xC000) | ((aux->textureFrame >> 1) + 4);
            njPushMatrixEx();
            njTranslateEx(&work->pos);
            njRotateY(0, work->ang.y + 0x8000);
            njSetTexture(&chain_enemy_texture_list_01);
            if (motion->animation.mode != 2) {
                {
                    NJS_ACTION action;
                    action.object = motion->animation.object;
                    action.motion = motion->animation.entries[motion->animation.motion].motion;
                    njCnkDrawCachedShapeMotion(action.object, action.motion, &chain_enemy_motion_05,
                                               motion->animation.frame);
                }
            } else {
                njCnkDrawCachedMotionLink(motion->animation.object, &motion->animation.blended,
                                          motion->animation.frame);
            }
            njPopMatrixEx();
        } else if (work->mode == 6) {
            chain_enemy_signed_halfword_04[11] =
                (chain_enemy_signed_halfword_04[11] & 0xC000) | ((aux->textureFrame >> 1) + 4);
            EChaosApplyArmPose(aux);
            chain_enemy_word_state_01 = (struct ChainShapeWork *)tp->awp;
            njSetChunkMotionCallback(EChaosRecordModelJoints);
            njGetMatrix(&chain_enemy_matrix_state_01);
            njInvertMatrix(&chain_enemy_matrix_state_01);
            njSetTexture(&chain_enemy_texture_list_01);
            njPushMatrixEx();
            njTranslateEx(&work->pos);
            njRotateY(0, work->ang.y + 0x8000);
            njCnkDrawCachedMotion(&chain_enemy_chunk_object_13,
                                  motion->animation.entries[motion->animation.motion].motion,
                                  motion->animation.frame);
            njSetChunkMotionCallback(0);
            if (motion->animation.motion == 7 && motion->animation.frame >= 0.0f &&
                motion->animation.frame < 3.0f) {
                NJS_ACTION action;
                float frame;
                frame = 3.0f * motion->animation.frame;
                njSetMatrix(0, &chain_enemy_matrix_state_02);
                mode6Offset.x = -3.852f;
                mode6Offset.y = 1.6037f;
                mode6Offset.z = -1.8111f;
                njTranslateEx(&mode6Offset);
                njRotateXYZ(0, 1, 50, 0x27B2);
                action.object = &chain_enemy_chunk_object_07;
                action.motion = &chain_enemy_motion_01;
                njCnkDrawCachedShapeMotion(action.object, action.motion, &chain_enemy_motion_02,
                                           frame);
                njSetMatrix(0, &chain_enemy_matrix_state_02);
                mode6Offset.x = -3.842f;
                mode6Offset.y = 1.6178f;
                mode6Offset.z = 1.7419f;
                njTranslateEx(&mode6Offset);
                njRotateXYZ(0, 1, 50, 0x27B2);
                {
                    NJS_ACTION action;
                    action.object = &chain_enemy_chunk_object_08;
                    action.motion = &chain_enemy_motion_03;
                    njCnkDrawCachedShapeMotion(action.object, action.motion, &chain_enemy_motion_04,
                                               frame);
                }
            }
            njPopMatrixEx();
        } else if (motion->animation.motion == 15 || motion->animation.motion == 14 ||
                   motion->animation.motion == 16) {
            chain_enemy_signed_halfword_09[9] =
                (chain_enemy_signed_halfword_09[9] & 0xC000) | ((aux->textureFrame >> 1) + 4);
            njPushMatrixEx();
            njTranslateEx(&work->pos);
            njRotateY(0, work->ang.y + 0x8000);
            njSetTexture(&chain_enemy_texture_list_01);
            switch (motion->animation.motion) {
            case 15: {
                NJS_ACTION action;
                action.object = &chain_enemy_chunk_object_17;
                action.motion = motion->animation.entries[motion->animation.motion].motion;
                njCnkDrawCachedShapeMotion(action.object, action.motion, &chain_enemy_motion_10,
                                           motion->animation.frame);
            } break;
            case 14:
            case 16: {
                NJS_ACTION action;
                action.object = &chain_enemy_chunk_object_17;
                action.motion = motion->animation.entries[motion->animation.motion].motion;
                njCnkDrawCachedShapeMotion(action.object, action.motion, &chain_enemy_motion_09,
                                           motion->animation.frame);
            } break;
            }
            njPopMatrixEx();
        } else {
            chain_enemy_signed_halfword_01[11] =
                (chain_enemy_signed_halfword_01[11] & 0xC000) | ((aux->textureFrame >> 1) + 4);
            njPushMatrixEx();
            njTranslateEx(&work->pos);
            njRotateY(0, work->ang.y + 0x8000);
            njSetTexture(&chain_enemy_texture_list_01);
            switch (work->smode) {
            case 7:
                njRotateZ(0, 0x8000);
                njRotateY(0, 0x8000);
                break;
            case 2:
            case 4:
                njRotateZ(0, 0x8000);
                break;
            }
            if (motion->animation.mode != 2) {
                njCnkDrawCachedMotion(motion->animation.object,
                                      motion->animation.entries[motion->animation.motion].motion,
                                      motion->animation.frame);
            } else {
                njCnkDrawCachedMotionLink(motion->animation.object, &motion->animation.blended,
                                          motion->animation.frame);
            }
            njPopMatrixEx();
        }
    }
    LoadConstantAttr();
    ApplyIndexedLight(defaultObjectLightIndex);
}

void ObjectEChaos(task *tp)
{
    taskwk *work = tp->twp;
    EnemyWork *motion = (EnemyWork *)(void *)tp->mwp;
    ChainShapeWork *auxiliary = (ChainShapeWork *)(void *)tp->awp;
    if (work->mode && CheckRangeOut(tp))
        return;
    switch (work->mode) {
    case 0:
        EChaosInit(tp, work);
        return;
    case 1:
        EChaosWaitForPlayer(tp, work, motion);
        break;
    case 2:
        EChaosPrepareGroundArmAttack(tp, work, motion);
        break;
    case 3:
        EChaosGroundArmAttack(tp, work, motion);
        break;
    case 4:
        EChaosHoverWaitForPlayer(tp, work, motion);
        break;
    case 5:
        EChaosPrepareHoverArmAttack(tp, work, motion);
        break;
    case 6:
        EChaosHoverArmAttack(tp, work, motion);
        break;
    case 7:
        EChaosSweepLasers(tp, work, motion);
        break;
    case 8:
        EChaosReleaseFragments(tp, work, motion);
        break;
    case 9:
        EChaosUpdateGuardCollision(tp, work, motion);
        break;
    case 10:
        EChaosSetDeadOutMode(work, motion);
    case 11:
        ChainEnemyDeadOut(tp);
        return;
    }
    if (!sa2GameState.timeStopMask) {
        EnemySavePositionAndReward(work, motion);
        EnemyUpdateAnimation(&(motion)->animation);
        ++auxiliary->textureFrame;
        if (auxiliary->textureFrame > 12)
            auxiliary->textureFrame = 0;
    }
    CCL_Entry(tp);
}

void EChaosFragmentDisp(task *tp)
{
    ChainFragment *fragment = (ChainFragment *)tp->awp;
    if (tp->ptp->ctp == tp || tp->last->disp != EChaosFragmentDisp) {
        ApplyIndexedLight(9);
        njSetTexture(&chain_enemy_texture_list_01);
        njCommitLegacyDrawState();
        njPushMatrixEx();
    }
    njTranslateEx(&fragment->object.pos);
    njRotateY(0, fragment->object.ang.y);
    njRotateX(0, fragment->object.ang.x);
    if (tp->twp->btimer != 0) {
        chain_enemy_signed_halfword_07[0x1D6 / 2] =
            (chain_enemy_signed_halfword_07[0x1D6 / 2] & 0xC000) | ((fragment->frame >> 1) + 4);
        njCnkCacheDrawModel(&chain_enemy_chunk_model_03);
    } else {
        chain_enemy_signed_halfword_05[0x1B2 / 2] =
            (chain_enemy_signed_halfword_05[0x1B2 / 2] & 0xC000) | ((fragment->frame >> 1) + 4);
        njCnkCacheDrawModel(&chain_enemy_chunk_model_01);
    }
    njPopMatrixEx();
    njPushMatrixEx();
    if (tp->ptp->ctp->last == tp || tp->next->disp != EChaosFragmentDisp) {
        ApplyIndexedLight(defaultObjectLightIndex);
        njPopMatrixEx();
    } else if (tp->twp->btimer != 0) {
        ApplyIndexedLight(9);
    }
}


void EChaosFragmentDispRed(task *tp)
{
    ChainFragment *fragment = (ChainFragment *)tp->awp;
    if (tp->ptp->ctp == tp || tp->last->disp != EChaosFragmentDispRed) {
        ApplyIndexedLight(9);
        njSetTexture(&chain_enemy_texture_list_01);
        njCommitLegacyDrawState();
        njPushMatrixEx();
    }
    if (tp->twp->btimer != 0) {
        njSetAuxLightIntensity(1.0f, 1.0f);
        {
            f32 first = 2.0f;
            f32 remaining = 0.3f;
            njSetAuxLightColor(first, remaining, remaining);
        }
    }
    njTranslateEx(&fragment->object.pos);
    njRotateY(0, fragment->object.ang.y);
    njRotateX(0, fragment->object.ang.x);
    if (tp->twp->btimer != 0) {
        chain_enemy_signed_halfword_07[0x1D6 / 2] =
            (chain_enemy_signed_halfword_07[0x1D6 / 2] & 0xC000) | ((fragment->frame >> 1) + 4);
        njCnkCacheDrawModel(&chain_enemy_chunk_model_03);
    } else {
        chain_enemy_signed_halfword_06[0x1B2 / 2] =
            (chain_enemy_signed_halfword_06[0x1B2 / 2] & 0xC000) | ((fragment->frame >> 1) + 4);
        njCnkCacheDrawModel(&chain_enemy_chunk_model_02);
    }
    njPopMatrixEx();
    njPushMatrixEx();
    if (tp->ptp->ctp->last == tp || tp->next->disp != EChaosFragmentDispRed) {
        ApplyIndexedLight(defaultObjectLightIndex);
        njPopMatrixEx();
    } else if (tp->twp->btimer != 0) {
        ApplyIndexedLight(9);
    }
}

void EChaosFragmentFall(task *tp)
{
    taskwk *work;
    ChainFragment *fragment = (ChainFragment *)tp->awp;
    EnemyWork *parentMotion;
    work = tp->twp;
    parentMotion = (EnemyWork *)tp->ptp->mwp;
    if ((work->flag & 4) || tp->ptp->twp->mode == 10) {
        task *hit;
        FreeTask(tp);
        SpawnTimedBurst(9, &work->pos);
        if ((hit = CCL_IsHitPlayer(tp)) || (hit = CCL_GetBulletHitTask(tp))) {
            s32 player = IsThisTaskPlayer(hit);
            if (player != -1) {
                EnemyBounceAttackingPlayer(player);
                AddScore(10);
            }
        }
        if (tp->ptp->twp->mode == 10)
            SE_RestartAtPointForFrames(0x8015, tp->ptp->twp, 1, 80, 120, &work->pos);
        else
            SE_CallAtPoint(0x8015, 0, 0, 80, &work->pos);
        return;
    }
    if (sa2GameState.timeStopMask == 0) {
        f32 *source;
        f32 *destination;
        struct ChainShapeWork *aux;
        ++fragment->frame;
        if (fragment->frame > 12)
            fragment->frame = 0;
        source = fragment->velocityComponent;
        destination = work->posComponent;
        *destination++ += *source++;
        *destination++ += *source++;
        *destination += *source;
        if (work->pos.y <= 6.0f + parentMotion->homePosition.y) {
            work->pos.y = 6.0f + parentMotion->homePosition.y;
            fragment->velocity.y = 0.0f;
            njUnitVector(&fragment->velocity);
            fragment->velocity.x *= 0.35f;
            fragment->velocity.z *= 0.35f;
            tp->exec = EChaosFragmentChase;
        } else {
            float vertical = fragment->velocity.y - 0.08f;
            if (vertical < -2.0f)
                vertical = -2.0f;
            fragment->velocity.y = vertical;
        }
        aux = (struct ChainShapeWork *)tp->ptp->awp;
        {
            float x = work->pos.x;
            if (aux->maximumX < x)
                work->pos.x = aux->maximumX;
            else if (aux->minimumX > x)
                work->pos.x = aux->minimumX;
        }
        {
            float z = work->pos.z;
            float max = aux->maximumZ;
            if (max < z)
                work->pos.z = max;
            else {
                float min = aux->minimumZ;
                if (min > z)
                    work->pos.z = min;
            }
        }
        source = work->posComponent;
        destination = fragment->object.posComponent;
        *destination++ = *source++;
        *destination++ = *source++ - 6.0f;
        *destination = *source;
        fragment->object.ang.y = work->ang.y;
    }
    CCL_Entry(tp);
}

void EChaosFragmentChase(task *tp)
{
    taskwk *work;
    ChainFragment *fragment = (ChainFragment *)tp->awp;
    work = tp->twp;
    if ((work->flag & 4) || tp->ptp->twp->mode == 10) {
        task *hit;
        FreeTask(tp);
        SpawnTimedBurst(8, &work->pos);
        if ((hit = CCL_IsHitPlayer(tp)) || (hit = CCL_GetBulletHitTask(tp))) {
            s32 player = IsThisTaskPlayer(hit);
            if (player != -1) {
                EnemyBounceAttackingPlayer(player);
                AddScore(10);
            }
        }
        if (tp->ptp->twp->mode == 10)
            SE_RestartAtPointForFrames(0x8015, tp->ptp->twp, 1, 80, 120, &work->pos);
        else
            SE_CallAtPoint(0x8015, 0, 0, 80, &work->pos);
        return;
    }

    if (sa2GameState.timeStopMask == 0) {
        f32 *source;
        f32 *destination;
        struct ChainShapeWork *aux;
        u32 pitch;
        ++fragment->frame;
        if (fragment->frame > 12)
            fragment->frame = 0;
        if (fragment->value4C < 6.0f) {
            source = fragment->velocityComponent;
            destination = work->posComponent;
            *destination++ += *source++;
            *destination++ += *source++;
            *destination += *source;
        } else {
            work->ang.y = AdjustAngle(work->ang.y, fragment->direction, 0x300);
            fragment->velocity.x = 0.35f * njSin(work->ang.y);
            fragment->velocity.z = 0.35f * njCos(work->ang.y);
        }
        fragment->value4C += 0.2f;
        pitch = (u32)fragment->object.ang.x;
        if (fragment->value4C > 6.0f)
            pitch += 0x100;
        else if (fragment->value4C > 2.0f)
            pitch -= 0x80;
        else
            pitch = 0;
        fragment->object.ang.x = (Angle)pitch;
        while (fragment->value4C >= 8.0f) {
            int player;
            fragment->value4C -= 8.0f;
            player = FindNearestPlayerIndex(&work->pos);
            if (njDistanceP2P(&work->pos, &playertwp[player]->pos) < 20.0f) {
                tp->exec = EChaosFragmentCountdown;
                work->smode = 63;
                work->wtimer = 120;
                work->cwp->info->push |= 0x30;
            } else {
                fragment->direction =
                    (Angle)(10430.38043493439 * atan2f(playertwp[player]->pos.x - work->pos.x,
                                                       playertwp[player]->pos.z - work->pos.z));
            }
        }
        aux = (struct ChainShapeWork *)tp->ptp->awp;
        {
            float x = work->pos.x;
            if (aux->maximumX < x)
                work->pos.x = aux->maximumX;
            else if (aux->minimumX > x)
                work->pos.x = aux->minimumX;
        }
        {
            float z = work->pos.z;
            float max = aux->maximumZ;
            if (max < z)
                work->pos.z = max;
            else {
                float min = aux->minimumZ;
                if (min > z)
                    work->pos.z = min;
            }
        }
        source = work->posComponent;
        destination = fragment->object.posComponent;
        *destination++ = *source++;
        *destination++ = *source++ - 6.0f;
        *destination = *source;
        fragment->object.ang.y = work->ang.y;
    }
    CCL_Entry(tp);
}

void EChaosFragmentCountdown(task *tp)
{
    ChainFragment *fragment = (ChainFragment *)tp->awp;
    taskwk *work = tp->twp;
    if ((work->flag & 4) || tp->ptp->twp->mode == 10) {
        task *hit;
        FreeTask(tp);
        SpawnTimedBurst(8, &work->pos);
        if ((hit = CCL_IsHitPlayer(tp)) || (hit = CCL_GetBulletHitTask(tp))) {
            s32 player = IsThisTaskPlayer(hit);
            if (player != -1) {
                EnemyBounceAttackingPlayer(player);
                AddScore(10);
            }
        }
        if (tp->ptp->twp->mode == 10)
            SE_RestartAtPointForFrames(0x8015, tp->ptp->twp, 1, 80, 120, &work->pos);
        else
            SE_CallAtPoint(0x8015, 0, 0, 80, &work->pos);
        return;
    }

    if (sa2GameState.timeStopMask == 0) {
        if (work->wtimer-- == 0) {
            SpawnTimedBurst(6, &work->pos);
            tp->exec = EChaosFragmentBlast;
            tp->disp = 0;
            work->cwp->info->damage |= 0x40;
            work->cwp->info->push &= ~2;
            work->cwp->info->a = 15.0f;
            work->cwp->colli_range = 15.0f;
            work->wtimer = 0;
            SE_CallAtPoint(0x4019, 0, 0, 80, &work->pos);
            return;
        }
        if (work->wtimer < work->smode) {
            work->btimer = 1;
            work->smode >>= 1;
        } else
            work->btimer = 0;
        ++fragment->frame;
        if (fragment->frame > 12)
            fragment->frame = 0;
    }
    CCL_Entry(tp);
}

void EChaosFragmentBlast(task *tp)
{
    taskwk *work = tp->twp;
    if (!sa2GameState.timeStopMask && work->wtimer++ >= 10)
        FreeTask(tp);
    else
        CCL_Entry(tp);
}


void EChaosCreateFragment(task *parent)
{
    task *child = CreateChildTask(2, EChaosFragmentFall, parent);
    ChainFragment *state;
    if (child) {
        state = syCalloc(1, 80);
        if (!state) {
            FreeTask(child);
            return;
        }
        child->awp = (anywk *)state;
        state->velocity.x = 0.5f + 3.0517578e-05f * (f32)rand();
        state->velocity.y = 0.5f + 3.0517578e-05f * (f32)rand();
        state->velocity.z = 0.5f + 3.0517578e-05f * (f32)rand();
        child->twp->pos = parent->twp->pos;
        state->direction = child->twp->ang.y = (s32)(65536.0f * (3.0517578e-05f * (f32)rand()));
        njPushMatrixEx();
        njUnitMatrix(0);
        njRotateY(0, child->twp->ang.y);
        njCalcVector(0, &state->velocity, &state->velocity);
        njPopMatrixEx();
        state->object = chain_enemy_chunk_object_14;
        state->object.evalflags &= ~3;
        CCL_Init(child, &chain_enemy_collision_shapes_05, 1, 3);
        child->twp->cwp->colli_range = 6.0f;
        if (parent->twp->smode == 9)
            child->disp = EChaosFragmentDispRed;
        else
            child->disp = EChaosFragmentDisp;
    }
}

#include "samt/core.h"
#include "samt/sonic/c_colli/ccl_info.h"

CCL_INFO chain_enemy_collision_shapes_05 = {
ASSET_chain_enemy_collision_shapes_05
};

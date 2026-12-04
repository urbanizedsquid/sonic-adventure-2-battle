

#include "src/OBJECT/shared/assets/enemy/chain/chain_enemy_mesh_polygons.inc"

#undef CNK_VERTEX_HEADER
#undef CNK_VERTEX_RANGE
#undef CNK_COLOR
#undef CNK_MATERIAL
#undef CNK_TEXTURE
#undef CNK_STRIPS
#undef CNK_STRIP_LENGTH
#undef CNK_INDEX_UV
#undef CNK_CACHE_POLYGONS
#undef CNK_DRAW_CACHED_POLYGONS
#undef CNK_COMMAND_ALIGN

#include "OBJECT/chain_enemy_geometry.h"
#include "assets/stg40D/chain_enemy_mesh_asse.inc"

/* Stage40 bindings for the published Ninja chain-enemy meshes. */

#include "src/STAGE/stg40_final_chase/assets/stage_meshes_bindings.inc"

/* Additional Stage40 objects and mesh streams. */
typedef struct {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[43];
    Uint32 end;
} CnkNormalVertexList43;
size_assert(CnkNormalVertexList43, 0x414);

NJS_CNK_OBJECT chain_enemy_chunk_object_04 = {
#include "assets/stg40D/chain_enemy_chunk_object_04.inc"
    chain_enemy_chunk_object_04_fields_0(NULL, &final_chase_chain_enemy_attachment_geometry_object_07_sibling_child_07, &chain_enemy_chunk_object_03)
};

Sint16 final_chase_chain_enemy_mesh_polygons[440] = {
ASSET_final_chase_chain_enemy_mesh_polygons
};

CnkNormalVertexList43 final_chase_chain_enemy_mesh_vertices = {
ASSET_final_chase_chain_enemy_mesh_vertices
};

NJS_CNK_MODEL final_chase_chain_enemy_mesh_model = {
#include "assets/stg40D/final_chase_chain_enemy_mesh_model.inc"
    final_chase_chain_enemy_mesh_model_fields_0((Sint32*)&final_chase_chain_enemy_mesh_vertices, final_chase_chain_enemy_mesh_polygons)
};

NJS_CNK_OBJECT final_chase_chain_enemy_mesh_object = {
#include "assets/stg40D/final_chase_chain_enemy_mesh_object.inc"
    final_chase_chain_enemy_mesh_object_fields_0(&final_chase_chain_enemy_mesh_model, 0, 0)
};

#include "assets/stg40D/ggs0124.inc"

#include "src/OBJECT/shared/assets/ggs0124.inc"

typedef struct {
    Uint32 header;
    Uint16 vertexCount;
    Uint16 firstIndex;
    CnkNormalVertex vertices[55];
    Uint32 end;
} CnkNormalVertexList55;
size_assert(CnkNormalVertexList55, 1332);

extern NJS_CNK_OBJECT final_chase_chain_enemy_mesh_object;
extern Sint16 chain_enemy_ggs0124_model_polygon_list[494];

CnkNormalVertexList55 final_chase_ggs0124_model_vertices = {
ASSET_final_chase_ggs0124_model_vertices
};

NJS_CNK_MODEL final_chase_ggs0124_model = {
#include "assets/stg40D/final_chase_ggs0124_model.inc"
    final_chase_ggs0124_model_fields_0((Sint32*)&final_chase_ggs0124_model_vertices, chain_enemy_ggs0124_model_polygon_list)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_05 = {
#include "assets/stg40D/chain_enemy_chunk_object_05.inc"
    chain_enemy_chunk_object_05_fields_0(&final_chase_ggs0124_model, &final_chase_chain_enemy_mesh_object, 0)
};

#include "assets/stg40D/final_chase_chain_ene.inc"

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
extern Sint16 final_chase_chain_enemy_attachment_geometry_polygons_01[308];

/* Original stg40D .data0xDA708: polygons */
Sint16 final_chase_chain_enemy_attachment_geometry_polygons_01[308] = {
ASSET_final_chase_chain_enemy_attachment_geometry_polygons_01
};

#include "assets/stg40D/chain_enemy_attachmen.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

size_assert(NJS_CNK_MODEL, 0x18);
size_assert(NJS_CNK_OBJECT, 0x38);
size_assert(NJS_MKEY_A, 0x10);
size_assert(NJS_MDATA2, 0x10);
size_assert(NJS_MOTION, 0x0C);

/* Chain Enemy attachment models and motions for Final Chase. */

#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)
#define CNK_NINJA_WEIGHT(index, weight) (((Uint32)(weight) << 16) | (index))

extern Sint16 final_chase_chain_enemy_attachment_geometry_polygons_01[308];
extern NJS_CNK_OBJECT chain_enemy_chunk_object_04;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_05;
extern Sint16 chain_enemy_signed_halfword_02[1657];
extern NJS_CNK_OBJECT chain_enemy_chunk_object_06;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_07;
extern NJS_MOTION chain_enemy_motion_01;
extern struct ChainEnemyAttachmentGeometry1NormalVertices36 final_chase_chain_enemy_attachment_geometry_vertices_01;
extern NJS_CNK_MODEL final_chase_chain_enemy_attachment_geometry_01_model;
extern NJS_CNK_OBJECT final_chase_chain_enemy_attachment_geometry_object_01;
extern Sint16 final_chase_chain_enemy_attachment_geometry_polygons_02[113];
extern struct ChainEnemyAttachmentGeometry2NormalVertices11 final_chase_chain_enemy_attachment_geometry_vertices_02;
extern NJS_CNK_MODEL final_chase_chain_enemy_attachment_geometry_02_model;
extern NJS_CNK_OBJECT final_chase_chain_enemy_attachment_geometry_object_02;
extern NJS_CNK_OBJECT final_chase_chain_enemy_attachment_geometry_object_03;
extern struct ChainEnemyAttachmentGeometry4FlaggedNormalVertices25 final_chase_chain_enemy_attachment_geometry_vertices_03;
extern NJS_CNK_MODEL final_chase_chain_enemy_attachment_geometry_04_model;
extern NJS_CNK_OBJECT final_chase_chain_enemy_attachment_geometry_object_04;
extern struct ChainEnemyAttachmentGeometry5FlaggedNormalVertices36 final_chase_chain_enemy_attachment_geometry_vertices_04;
extern NJS_CNK_MODEL final_chase_chain_enemy_attachment_geometry_05_model;
extern NJS_CNK_OBJECT final_chase_chain_enemy_attachment_geometry_object_05;
extern struct ChainEnemyAttachmentGeometry6FlaggedNormalVertices31 final_chase_chain_enemy_attachment_geometry_vertices_05;
extern NJS_CNK_MODEL final_chase_chain_enemy_attachment_geometry_06_model;
extern NJS_CNK_OBJECT final_chase_chain_enemy_attachment_geometry_object_06;
extern NJS_CNK_OBJECT final_chase_chain_enemy_attachment_geometry_object_07;
extern struct ChainEnemyAttachmentGeometry8MixedNormalVertices16 final_chase_chain_enemy_attachment_geometry_vertices_06;
extern NJS_CNK_MODEL final_chase_chain_enemy_attachment_geometry_08_model;
extern NJS_CNK_OBJECT final_chase_chain_enemy_attachment_geometry_object_08;
extern struct ChainEnemyAttachmentGeometry7FlaggedNormalVertices12 final_chase_chain_enemy_attachment_geometry_vertices_07;
extern NJS_CNK_MODEL final_chase_chain_enemy_attachment_geometry_model_07;
extern NJS_MKEY_A final_chase_chain_enemy_attachment_geometry_angle_keys_01[4];
extern NJS_MKEY_A final_chase_chain_enemy_attachment_geometry_angle_keys_02[4];
extern NJS_MKEY_A final_chase_chain_enemy_attachment_geometry_angle_keys_03[4];
extern NJS_MDATA2 final_chase_chain_enemy_attachment_geometry_01_motion_tracks[31];
extern NJS_MOTION final_chase_chain_enemy_attachment_geometry_motion_01;
extern NJS_MKEY_A final_chase_chain_enemy_attachment_geometry_angle_keys_04[4];
extern NJS_MKEY_A final_chase_chain_enemy_attachment_geometry_angle_keys_05[5];
extern NJS_MDATA2 final_chase_chain_enemy_attachment_geometry_02_motion_tracks[31];
extern NJS_MOTION final_chase_chain_enemy_attachment_geometry_motion_02;
extern NJS_MKEY_A final_chase_chain_enemy_attachment_geometry_angle_keys_06[11];
extern NJS_MKEY_A final_chase_chain_enemy_attachment_geometry_angle_keys_07[11];
extern NJS_MKEY_A final_chase_chain_enemy_attachment_geometry_angle_keys_08[11];
extern NJS_MDATA2 final_chase_chain_enemy_attachment_geometry_03_motion_tracks[31];
extern NJS_MOTION final_chase_chain_enemy_attachment_geometry_motion_03;
extern Sint16 final_chase_chain_enemy_attachment_geometry_polygons_03[51];
extern struct ChainEnemyAttachmentGeometry8NormalVertices8 final_chase_chain_enemy_attachment_geometry_vertices_08;
extern NJS_CNK_MODEL final_chase_chain_enemy_attachment_geometry_model_08;
extern NJS_MDATA2 final_chase_chain_enemy_attachment_geometry_motion_tracks_04[1];

struct ChainEnemyAttachmentGeometry1NormalVertices36 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalVertex vertices[36];
    } block_0;
    Uint32 end;
} final_chase_chain_enemy_attachment_geometry_vertices_01 = {
ASSET_final_chase_chain_enemy_attachment_geometry_vertices_01
};
size_assert(struct ChainEnemyAttachmentGeometry1NormalVertices36, 0x36C);

NJS_CNK_MODEL final_chase_chain_enemy_attachment_geometry_01_model = {
#include "assets/stg40D/final_chase_chain_enemy_attachment_geometry_01_model.inc"
    final_chase_chain_enemy_attachment_geometry_01_model_fields_0((Sint32 *)&final_chase_chain_enemy_attachment_geometry_vertices_01, final_chase_chain_enemy_attachment_geometry_polygons_01)
};

NJS_CNK_OBJECT final_chase_chain_enemy_attachment_geometry_object_01 = {
#include "assets/stg40D/final_chase_chain_enemy_attachment_geometry_object_01.inc"
    final_chase_chain_enemy_attachment_geometry_object_01_fields_0(&final_chase_chain_enemy_attachment_geometry_01_model, NULL, &chain_enemy_chunk_object_05)
};

Sint16 final_chase_chain_enemy_attachment_geometry_polygons_02[113] = {
ASSET_final_chase_chain_enemy_attachment_geometry_polygons_02
};

struct ChainEnemyAttachmentGeometry2NormalVertices11 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalVertex vertices[11];
    } block_0;
    Uint32 end;
} final_chase_chain_enemy_attachment_geometry_vertices_02 = {
ASSET_final_chase_chain_enemy_attachment_geometry_vertices_02
};
size_assert(struct ChainEnemyAttachmentGeometry2NormalVertices11, 0x114);

NJS_CNK_MODEL final_chase_chain_enemy_attachment_geometry_02_model = {
#include "assets/stg40D/final_chase_chain_enemy_attachment_geometry_02_model.inc"
    final_chase_chain_enemy_attachment_geometry_02_model_fields_0((Sint32 *)&final_chase_chain_enemy_attachment_geometry_vertices_02, final_chase_chain_enemy_attachment_geometry_polygons_02)
};

NJS_CNK_OBJECT final_chase_chain_enemy_attachment_geometry_object_02 = {
#include "assets/stg40D/final_chase_chain_enemy_attachment_geometry_object_02.inc"
    final_chase_chain_enemy_attachment_geometry_object_02_fields_0(&final_chase_chain_enemy_attachment_geometry_02_model, &final_chase_chain_enemy_attachment_geometry_object_01, NULL)
};

NJS_CNK_OBJECT final_chase_chain_enemy_attachment_geometry_object_03 = {
#include "assets/stg40D/final_chase_chain_enemy_attachment_geometry_object_03.inc"
    final_chase_chain_enemy_attachment_geometry_object_03_fields_0(NULL, &final_chase_chain_enemy_attachment_geometry_object_02, NULL)
};

struct ChainEnemyAttachmentGeometry4FlaggedNormalVertices25 {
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
} final_chase_chain_enemy_attachment_geometry_vertices_03 = {
ASSET_final_chase_chain_enemy_attachment_geometry_vertices_03
};
size_assert(struct ChainEnemyAttachmentGeometry4FlaggedNormalVertices25, 0x2D0);

NJS_CNK_MODEL final_chase_chain_enemy_attachment_geometry_04_model = {
#include "assets/stg40D/final_chase_chain_enemy_attachment_geometry_04_model.inc"
    final_chase_chain_enemy_attachment_geometry_04_model_fields_0((Sint32 *)&final_chase_chain_enemy_attachment_geometry_vertices_03, NULL)
};

NJS_CNK_OBJECT final_chase_chain_enemy_attachment_geometry_object_04 = {
#include "assets/stg40D/final_chase_chain_enemy_attachment_geometry_object_04.inc"
    final_chase_chain_enemy_attachment_geometry_object_04_fields_0(&final_chase_chain_enemy_attachment_geometry_04_model, &final_chase_chain_enemy_attachment_geometry_object_03, NULL)
};

struct ChainEnemyAttachmentGeometry5FlaggedNormalVertices36 {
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
} final_chase_chain_enemy_attachment_geometry_vertices_04 = {
ASSET_final_chase_chain_enemy_attachment_geometry_vertices_04
};
size_assert(struct ChainEnemyAttachmentGeometry5FlaggedNormalVertices36, 0x404);

NJS_CNK_MODEL final_chase_chain_enemy_attachment_geometry_05_model = {
#include "assets/stg40D/final_chase_chain_enemy_attachment_geometry_05_model.inc"
    final_chase_chain_enemy_attachment_geometry_05_model_fields_0((Sint32 *)&final_chase_chain_enemy_attachment_geometry_vertices_04, NULL)
};

NJS_CNK_OBJECT final_chase_chain_enemy_attachment_geometry_object_05 = {
#include "assets/stg40D/final_chase_chain_enemy_attachment_geometry_object_05.inc"
    final_chase_chain_enemy_attachment_geometry_object_05_fields_0(&final_chase_chain_enemy_attachment_geometry_05_model, &final_chase_chain_enemy_attachment_geometry_object_04, NULL)
};

struct ChainEnemyAttachmentGeometry6FlaggedNormalVertices31 {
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
} final_chase_chain_enemy_attachment_geometry_vertices_05 = {
ASSET_final_chase_chain_enemy_attachment_geometry_vertices_05
};
size_assert(struct ChainEnemyAttachmentGeometry6FlaggedNormalVertices31, 0x378);

NJS_CNK_MODEL final_chase_chain_enemy_attachment_geometry_06_model = {
#include "assets/stg40D/final_chase_chain_enemy_attachment_geometry_06_model.inc"
    final_chase_chain_enemy_attachment_geometry_06_model_fields_0((Sint32 *)&final_chase_chain_enemy_attachment_geometry_vertices_05, NULL)
};

NJS_CNK_OBJECT final_chase_chain_enemy_attachment_geometry_object_06 = {
#include "assets/stg40D/final_chase_chain_enemy_attachment_geometry_object_06.inc"
    final_chase_chain_enemy_attachment_geometry_object_06_fields_0(&final_chase_chain_enemy_attachment_geometry_06_model, &final_chase_chain_enemy_attachment_geometry_object_05, NULL)
};

NJS_CNK_OBJECT final_chase_chain_enemy_attachment_geometry_object_07 = {
#include "assets/stg40D/final_chase_chain_enemy_attachment_geometry_object_07.inc"
    final_chase_chain_enemy_attachment_geometry_object_07_fields_0(NULL, &final_chase_chain_enemy_attachment_geometry_object_06, &chain_enemy_chunk_object_04)
};

struct ChainEnemyAttachmentGeometry8MixedNormalVertices16 {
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
} final_chase_chain_enemy_attachment_geometry_vertices_06 = {
ASSET_final_chase_chain_enemy_attachment_geometry_vertices_06
};
size_assert(struct ChainEnemyAttachmentGeometry8MixedNormalVertices16, 0x1BC);

NJS_CNK_MODEL final_chase_chain_enemy_attachment_geometry_08_model = {
#include "assets/stg40D/final_chase_chain_enemy_attachment_geometry_08_model.inc"
    final_chase_chain_enemy_attachment_geometry_08_model_fields_0((Sint32 *)&final_chase_chain_enemy_attachment_geometry_vertices_06, NULL)
};

NJS_CNK_OBJECT final_chase_chain_enemy_attachment_geometry_object_08 = {
#include "assets/stg40D/final_chase_chain_enemy_attachment_geometry_object_08.inc"
    final_chase_chain_enemy_attachment_geometry_object_08_fields_0(&final_chase_chain_enemy_attachment_geometry_08_model, &final_chase_chain_enemy_attachment_geometry_object_07, NULL)
};

Sint16 chain_enemy_signed_halfword_02[1657] = {
ASSET_chain_enemy_signed_halfword_02
};

struct ChainEnemyAttachmentGeometry7FlaggedNormalVertices12 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalNinjaVertex vertices[12];
    } block_0;
    Uint32 end;
} final_chase_chain_enemy_attachment_geometry_vertices_07 = {
ASSET_final_chase_chain_enemy_attachment_geometry_vertices_07
};
size_assert(struct ChainEnemyAttachmentGeometry7FlaggedNormalVertices12, 0x15C);

NJS_CNK_MODEL final_chase_chain_enemy_attachment_geometry_model_07 = {
#include "assets/stg40D/final_chase_chain_enemy_attachment_geometry_model_07.inc"
    final_chase_chain_enemy_attachment_geometry_model_07_fields_0((Sint32 *)&final_chase_chain_enemy_attachment_geometry_vertices_07, chain_enemy_signed_halfword_02)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_06 = {
#include "assets/stg40D/chain_enemy_chunk_object_06.inc"
    chain_enemy_chunk_object_06_fields_0(&final_chase_chain_enemy_attachment_geometry_model_07, &final_chase_chain_enemy_attachment_geometry_object_08, NULL)
};

NJS_MKEY_A final_chase_chain_enemy_attachment_geometry_angle_keys_01[4] = {
ASSET_final_chase_chain_enemy_attachment_geometry_angle_keys_01
};

NJS_MKEY_A final_chase_chain_enemy_attachment_geometry_angle_keys_02[4] = {
ASSET_final_chase_chain_enemy_attachment_geometry_angle_keys_02
};

NJS_MKEY_A final_chase_chain_enemy_attachment_geometry_angle_keys_03[4] = {
ASSET_final_chase_chain_enemy_attachment_geometry_angle_keys_03
};

NJS_MDATA2 final_chase_chain_enemy_attachment_geometry_01_motion_tracks[31] = {
#include "assets/stg40D/final/chase_chain_enemy_attachment_geometry_01_motion_tracks.inc"
    chase_chain_enemy_attachment_geometry_01_motion_tracks_fields_0(final_chase_chain_enemy_attachment_geometry_angle_keys_01, final_chase_chain_enemy_attachment_geometry_angle_keys_02, final_chase_chain_enemy_attachment_geometry_angle_keys_03),
};

NJS_MOTION final_chase_chain_enemy_attachment_geometry_motion_01 = {
#include "assets/stg40D/final_chase_chain_enemy_attachment_geometry_motion_01.inc"
    final_chase_chain_enemy_attachment_geometry_motion_01_fields_0(final_chase_chain_enemy_attachment_geometry_01_motion_tracks)
};

NJS_MKEY_A final_chase_chain_enemy_attachment_geometry_angle_keys_04[4] = {
ASSET_final_chase_chain_enemy_attachment_geometry_angle_keys_04
};

NJS_MKEY_A final_chase_chain_enemy_attachment_geometry_angle_keys_05[5] = {
ASSET_final_chase_chain_enemy_attachment_geometry_angle_keys_05
};

NJS_MDATA2 final_chase_chain_enemy_attachment_geometry_02_motion_tracks[31] = {
#include "assets/stg40D/final/chase_chain_enemy_attachment_geometry_02_motion_tracks.inc"
    chase_chain_enemy_attachment_geometry_02_motion_tracks_fields_0(final_chase_chain_enemy_attachment_geometry_angle_keys_04, final_chase_chain_enemy_attachment_geometry_angle_keys_05),
};

NJS_MOTION final_chase_chain_enemy_attachment_geometry_motion_02 = {
#include "assets/stg40D/final_chase_chain_enemy_attachment_geometry_motion_02.inc"
    final_chase_chain_enemy_attachment_geometry_motion_02_fields_0(final_chase_chain_enemy_attachment_geometry_02_motion_tracks)
};

NJS_MKEY_A final_chase_chain_enemy_attachment_geometry_angle_keys_06[11] = {
ASSET_final_chase_chain_enemy_attachment_geometry_angle_keys_06
};

NJS_MKEY_A final_chase_chain_enemy_attachment_geometry_angle_keys_07[11] = {
ASSET_final_chase_chain_enemy_attachment_geometry_angle_keys_07
};

NJS_MKEY_A final_chase_chain_enemy_attachment_geometry_angle_keys_08[11] = {
ASSET_final_chase_chain_enemy_attachment_geometry_angle_keys_08
};

NJS_MDATA2 final_chase_chain_enemy_attachment_geometry_03_motion_tracks[31] = {
#include "assets/stg40D/final/chase_chain_enemy_attachment_geometry_03_motion_tracks.inc"
    chase_chain_enemy_attachment_geometry_03_motion_tracks_fields_0(final_chase_chain_enemy_attachment_geometry_angle_keys_06, final_chase_chain_enemy_attachment_geometry_angle_keys_07, final_chase_chain_enemy_attachment_geometry_angle_keys_08),
};

NJS_MOTION final_chase_chain_enemy_attachment_geometry_motion_03 = {
#include "assets/stg40D/final_chase_chain_enemy_attachment_geometry_motion_03.inc"
    final_chase_chain_enemy_attachment_geometry_motion_03_fields_0(final_chase_chain_enemy_attachment_geometry_03_motion_tracks)
};

Sint16 final_chase_chain_enemy_attachment_geometry_polygons_03[51] = {
ASSET_final_chase_chain_enemy_attachment_geometry_polygons_03
};

struct ChainEnemyAttachmentGeometry8NormalVertices8 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalVertex vertices[8];
    } block_0;
    Uint32 end;
} final_chase_chain_enemy_attachment_geometry_vertices_08 = {
ASSET_final_chase_chain_enemy_attachment_geometry_vertices_08
};
size_assert(struct ChainEnemyAttachmentGeometry8NormalVertices8, 0xCC);

NJS_CNK_MODEL final_chase_chain_enemy_attachment_geometry_model_08 = {
#include "assets/stg40D/final_chase_chain_enemy_attachment_geometry_model_08.inc"
    final_chase_chain_enemy_attachment_geometry_model_08_fields_0((Sint32 *)&final_chase_chain_enemy_attachment_geometry_vertices_08, final_chase_chain_enemy_attachment_geometry_polygons_03)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_07 = {
#include "assets/stg40D/chain_enemy_chunk_object_07.inc"
    chain_enemy_chunk_object_07_fields_0(&final_chase_chain_enemy_attachment_geometry_model_08, NULL, NULL)
};

NJS_MDATA2 final_chase_chain_enemy_attachment_geometry_motion_tracks_04[1] = {
    { { NULL, NULL }, { 0, 0 } }
};

NJS_MOTION chain_enemy_motion_01 = {
#include "assets/stg40D/chain_enemy_motion_01.inc"
    chain_enemy_motion_01_fields_0(final_chase_chain_enemy_attachment_geometry_motion_tracks_04)
};

#include "assets/stg40D/ten_key_vector_motion.inc"

#include "src/OBJECT/shared/assets/scene/animation/motion_02.inc"

#include "OBJECT/chunk_geometry.h"

typedef struct {
    u32 header;
    u32 vertexRange;
    CnkNormalVertex vertices[8];
    u32 end;
} CnkNormalStream8;
size_assert(CnkNormalStream8, 204);

Sint16 final_chase_chunk_model_motion_model_polygons[52] = {
ASSET_final_chase_chunk_model_motion_model_polygons
};

CnkNormalStream8 final_chase_chunk_model_motion_vertices = {
ASSET_final_chase_chunk_model_motion_vertices
};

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
typedef char CheckSize_CnkNormalStream8[(sizeof(CnkNormalStream8) == 204) ? 1 : -1];
extern Sint16 final_chase_chunk_model_motion_model_polygons[52];
extern CnkNormalStream8 final_chase_chunk_model_motion_vertices;
extern NJS_CNK_MODEL final_chase_chunk_model_motion_model;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_08;

NJS_CNK_MODEL final_chase_chunk_model_motion_model = {
#include "assets/stg40D/final_chase_chunk_model_motion_model.inc"
    final_chase_chunk_model_motion_model_fields_0((Sint32*)&final_chase_chunk_model_motion_vertices, final_chase_chunk_model_motion_model_polygons)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_08 = {
#include "assets/stg40D/chain_enemy_chunk_object_08.inc"
    chain_enemy_chunk_object_08_fields_0(&final_chase_chunk_model_motion_model, NULL, NULL)
};

#undef GX_PRIMITIVE
#undef GX_INDEX3

/* PC SDK calling-convention decoration is empty for the original GC EABI. */

/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */

/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern NJS_MDATA2 final_chase_chunk_model_motion_motion_tracks[1];

NJS_MDATA2 final_chase_chunk_model_motion_motion_tracks[1] = {
#include "assets/stg40D/final_chase_chunk_model_motion_motion_tracks.inc"
    { final_chase_chunk_model_motion_motion_tracks_fields_0(NULL, NULL) },
};

#include "assets/stg40D/chain_enemy_chunk_obj.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

extern NJS_MOTION chain_enemy_motion_03;
extern NJS_MOTION chain_enemy_motion_04;
extern NJS_MDATA2 final_chase_chunk_model_motion_motion_tracks[1];
extern NJS_VECTOR final_chase_chain_enemy_chunk_object_shape[8];
extern NJS_VECTOR final_chase_chain_enemy_chunk_object_shape_03[8];
extern NJS_VECTOR final_chase_chain_enemy_chunk_object_shape_01[8];
extern NJS_VECTOR final_chase_chain_enemy_chunk_object_shape_09[8];
extern NJS_MKEY_P final_chase_chain_enemy_chunk_object_shape_keys[10];
extern NJS_MDATA2 final_chase_chain_enemy_chunk_object_motion_tracks[1];

NJS_MOTION chain_enemy_motion_03 = {
#include "assets/stg40D/chain_enemy_motion_03.inc"
    chain_enemy_motion_03_fields_0(final_chase_chunk_model_motion_motion_tracks)
};

NJS_VECTOR final_chase_chain_enemy_chunk_object_shape[8] = {
ASSET_final_chase_chain_enemy_chunk_object_shape
};

NJS_VECTOR final_chase_chain_enemy_chunk_object_shape_03[8] = {
ASSET_final_chase_chain_enemy_chunk_object_shape_03
};

NJS_VECTOR final_chase_chain_enemy_chunk_object_shape_01[8] = {
ASSET_final_chase_chain_enemy_chunk_object_shape_01
};

NJS_VECTOR final_chase_chain_enemy_chunk_object_shape_09[8] = {
ASSET_final_chase_chain_enemy_chunk_object_shape_09
};

NJS_MKEY_P final_chase_chain_enemy_chunk_object_shape_keys[10] = {
#include "assets/stg40D/final_chase_chain_enemy_chunk_object_shape_keys.inc"
    { final_chase_chain_enemy_chunk_object_shape_keys_fields_0(final_chase_chain_enemy_chunk_object_shape) },
    { final_chase_chain_enemy_chunk_object_shape_keys_fields_1(final_chase_chain_enemy_chunk_object_shape_01) },
    { final_chase_chain_enemy_chunk_object_shape_keys_fields_2(final_chase_chain_enemy_chunk_object_shape) },
    { final_chase_chain_enemy_chunk_object_shape_keys_fields_3(final_chase_chain_enemy_chunk_object_shape_03) },
    { final_chase_chain_enemy_chunk_object_shape_keys_fields_4(final_chase_chain_enemy_chunk_object_shape) },
    { final_chase_chain_enemy_chunk_object_shape_keys_fields_5(final_chase_chain_enemy_chunk_object_shape_03) },
    { final_chase_chain_enemy_chunk_object_shape_keys_fields_6(final_chase_chain_enemy_chunk_object_shape) },
    { final_chase_chain_enemy_chunk_object_shape_keys_fields_7(final_chase_chain_enemy_chunk_object_shape_03) },
    { final_chase_chain_enemy_chunk_object_shape_keys_fields_8(final_chase_chain_enemy_chunk_object_shape_01) },
    { final_chase_chain_enemy_chunk_object_shape_keys_fields_9(final_chase_chain_enemy_chunk_object_shape_09) },
};

NJS_MDATA2 final_chase_chain_enemy_chunk_object_motion_tracks[1] = {
#include "assets/stg40D/final_chase_chain_enemy_chunk_object_motion_tracks.inc"
    { final_chase_chain_enemy_chunk_object_motion_tracks_fields_0(final_chase_chain_enemy_chunk_object_shape_keys, NULL) },
};

NJS_MOTION chain_enemy_motion_04 = {
#include "assets/stg40D/chain_enemy_motion_04.inc"
    chain_enemy_motion_04_fields_0(final_chase_chain_enemy_chunk_object_motion_tracks)
};

#include "assets/stg40D/chain_enemy_polygon_streams.inc"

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
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"
/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */
typedef char CheckSize_StageItemTableGC[(sizeof(StageItemTableGC) == 8) ? 1 : -1];
typedef char CheckSize_StagePlayerRegion[(sizeof(StagePlayerRegion) == 8) ? 1 : -1];
typedef char CheckSize_StageAxisMap[(sizeof(StageAxisMap) == 12) ? 1 : -1];
typedef char CheckSize_SpringAssetBinding[(sizeof(SpringAssetBinding) == 16) ? 1 : -1];
typedef char CheckSize_ClipTextureBinding[(sizeof(ClipTextureBinding) == 16) ? 1 : -1];
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#include "OBJECT/chunk_geometry.h"
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24) == 24) ? 1 : -1];
typedef char CheckSize_CONTROL_SLOT[(sizeof(CONTROL_SLOT) == 8) ? 1 : -1];
typedef char CheckSize_TextureListReference[(sizeof(TextureListReference) == 8) ? 1 : -1];
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef char CheckSize_CnkNormalStream43[(sizeof(CnkNormalStream43) == 1044) ? 1 : -1];
typedef char CheckSize_CnkNormalStream55[(sizeof(CnkNormalStream55) == 1332) ? 1 : -1];
typedef char CheckSize_CnkNormalStream36[(sizeof(CnkNormalStream36) == 876) ? 1 : -1];
extern Sint16 final_chase_scene_07_model_polygons[440];
extern CnkNormalStream43 final_chase_scene_07_vertices;
extern NJS_CNK_MODEL final_chase_scene_07_model;
extern NJS_CNK_OBJECT final_chase_scene_object_07;
extern Sint16 final_chase_scene_08_model_polygons[494];
extern CnkNormalStream55 final_chase_scene_08_vertices;
extern NJS_CNK_MODEL final_chase_scene_08_model;
extern NJS_CNK_OBJECT final_chase_scene_object_08;
extern Sint16 final_chase_chain_enemy_linked_model_model_polygons[308];
extern CnkNormalStream36 final_chase_chain_enemy_linked_model_vertices;

Sint16 final_chase_scene_07_model_polygons[440] = {
ASSET_final_chase_scene_07_model_polygons
};

CnkNormalStream43 final_chase_scene_07_vertices = {
ASSET_final_chase_scene_07_vertices
};

NJS_CNK_MODEL final_chase_scene_07_model = {
#include "assets/stg40D/final_chase_scene_07_model.inc"
    final_chase_scene_07_model_fields_0((Sint32*)&final_chase_scene_07_vertices, final_chase_scene_07_model_polygons)
};

NJS_CNK_OBJECT final_chase_scene_object_07 = {
#include "assets/stg40D/final_chase_scene_object_07.inc"
    final_chase_scene_object_07_fields_0(&final_chase_scene_07_model, NULL, NULL)
};

Sint16 final_chase_scene_08_model_polygons[494] = {
ASSET_final_chase_scene_08_model_polygons
};

CnkNormalStream55 final_chase_scene_08_vertices = {
ASSET_final_chase_scene_08_vertices
};

NJS_CNK_MODEL final_chase_scene_08_model = {
#include "assets/stg40D/final_chase_scene_08_model.inc"
    final_chase_scene_08_model_fields_0((Sint32*)&final_chase_scene_08_vertices, final_chase_scene_08_model_polygons)
};

NJS_CNK_OBJECT final_chase_scene_object_08 = {
#include "assets/stg40D/final_chase_scene_object_08.inc"
    final_chase_scene_object_08_fields_0(&final_chase_scene_08_model, &final_chase_scene_object_07, NULL)
};

Sint16 final_chase_chain_enemy_linked_model_model_polygons[308] = {
ASSET_final_chase_chain_enemy_linked_model_model_polygons
};

CnkNormalStream36 final_chase_chain_enemy_linked_model_vertices = {
ASSET_final_chase_chain_enemy_linked_model_vertices
};

#include "OBJECT/chunk_geometry.h"

size_assert(CnkNormalStream36, 876);

extern CnkNormalStream36 final_chase_chain_enemy_linked_model_vertices;
extern Sint16 final_chase_chain_enemy_linked_model_model_polygons[308];
extern NJS_CNK_OBJECT final_chase_scene_object_08;

NJS_CNK_MODEL final_chase_chain_enemy_linked_model_model = {
#include "assets/stg40D/final_chase_chain_enemy_linked_model_model.inc"
    final_chase_chain_enemy_linked_model_model_fields_0((Sint32 *)&final_chase_chain_enemy_linked_model_vertices, final_chase_chain_enemy_linked_model_model_polygons)
};

NJS_CNK_OBJECT final_chase_chain_enemy_linked_model_object = {
#include "assets/stg40D/final_chase_chain_enemy_linked_model_object.inc"
    final_chase_chain_enemy_linked_model_object_fields_0(&final_chase_chain_enemy_linked_model_model, &final_chase_scene_object_08)
};

#include "assets/stg40D/chain_enemy_collision_shapes.inc"
#include "assets/stg40D/dgg0110.inc"

#include <OBJECT/chain_enemy_geometry.h>
#include "src/OBJECT/shared/assets/dgg0110.inc"

size_assert(CnkNormalStream11, 276);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[68];
    Uint32 end;
} CnkNormalStream68;
size_assert(CnkNormalStream68, 1644);

extern Sint16 chain_enemy_signed_halfword_03[532];
extern NJS_CNK_OBJECT chain_enemy_chunk_object_09;
extern NJS_CNK_OBJECT final_chase_chain_enemy_linked_model_object;
extern Sint16 chain_enemy_dgg0110_model_polygon_list[114];
extern CnkNormalStream11 final_chase_dgg0110_01_vertices;
extern NJS_CNK_MODEL final_chase_dgg0110_model;
extern NJS_CNK_OBJECT final_chase_dgg0110_object;
extern CnkNormalStream68 final_chase_dgg0110_02_vertices;
extern NJS_CNK_MODEL final_chase_dgg0110_model_01;

CnkNormalStream11 final_chase_dgg0110_01_vertices = {
ASSET_final_chase_dgg0110_01_vertices
};

NJS_CNK_MODEL final_chase_dgg0110_model = {
#include "assets/stg40D/final_chase_dgg0110_model.inc"
    final_chase_dgg0110_model_fields_0((Sint32*)&final_chase_dgg0110_01_vertices, chain_enemy_dgg0110_model_polygon_list)
};

NJS_CNK_OBJECT final_chase_dgg0110_object = {
#include "assets/stg40D/final_chase_dgg0110_object.inc"
    final_chase_dgg0110_object_fields_0(&final_chase_dgg0110_model, &final_chase_chain_enemy_linked_model_object, NULL)
};

Sint16 chain_enemy_signed_halfword_03[532] = {
ASSET_chain_enemy_signed_halfword_03
};

CnkNormalStream68 final_chase_dgg0110_02_vertices = {
ASSET_final_chase_dgg0110_02_vertices
};

NJS_CNK_MODEL final_chase_dgg0110_model_01 = {
#include "assets/stg40D/final_chase_dgg0110_model_01.inc"
    final_chase_dgg0110_model_01_fields_0((Sint32*)&final_chase_dgg0110_02_vertices, chain_enemy_signed_halfword_03)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_09 = {
#include "assets/stg40D/chain_enemy_chunk_object_09.inc"
    chain_enemy_chunk_object_09_fields_0(&final_chase_dgg0110_model_01, &final_chase_dgg0110_object, NULL)
};

/* Six vertex-shape keys for the Chain Enemy. */
size_assert(NJS_MKEY_P, 8);
size_assert(NJS_MDATA2, 16);
size_assert(NJS_MOTION, 12);

NJS_VECTOR final_chase_dgg0110_vectors_01[68] = {
ASSET_final_chase_dgg0110_vectors_01
};

NJS_VECTOR final_chase_dgg0110_vectors_02[68] = {
ASSET_final_chase_dgg0110_vectors_02
};

NJS_VECTOR final_chase_dgg0110_vectors_03[68] = {
ASSET_final_chase_dgg0110_vectors_03
};

NJS_VECTOR final_chase_dgg0110_vectors_04[68] = {
ASSET_final_chase_dgg0110_vectors_04
};

NJS_VECTOR final_chase_dgg0110_vectors_05[68] = {
ASSET_final_chase_dgg0110_vectors_05
};

NJS_VECTOR final_chase_dgg0110_vectors_06[68] = {
ASSET_final_chase_dgg0110_vectors_06
};

NJS_MKEY_P final_chase_dgg0110_shape_keys[6] = {
#include "assets/stg40D/final_chase_dgg0110_shape_keys.inc"
    { final_chase_dgg0110_shape_keys_fields_0(final_chase_dgg0110_vectors_01) },
    { final_chase_dgg0110_shape_keys_fields_1(final_chase_dgg0110_vectors_02) },
    { final_chase_dgg0110_shape_keys_fields_2(final_chase_dgg0110_vectors_03) },
    { final_chase_dgg0110_shape_keys_fields_3(final_chase_dgg0110_vectors_04) },
    { final_chase_dgg0110_shape_keys_fields_4(final_chase_dgg0110_vectors_05) },
    { final_chase_dgg0110_shape_keys_fields_5(final_chase_dgg0110_vectors_06) },
};

NJS_MDATA2 final_chase_dgg0110_motion_tracks[5] = {
#include "assets/stg40D/final_chase_dgg0110_motion_tracks.inc"
    { final_chase_dgg0110_motion_tracks_fields_0(final_chase_dgg0110_shape_keys, 0) },
    { final_chase_dgg0110_motion_tracks_fields_1(0, 0) },
    { final_chase_dgg0110_motion_tracks_fields_2(0, 0) },
    { final_chase_dgg0110_motion_tracks_fields_3(0, 0) },
    { final_chase_dgg0110_motion_tracks_fields_4(0, 0) },
};

NJS_MOTION chain_enemy_motion_05 = {
#include "assets/stg40D/chain_enemy_motion_05.inc"
    chain_enemy_motion_05_fields_0(final_chase_dgg0110_motion_tracks)
};

#include "assets/stg40D/chain_enemy_angle_tracks.inc"

#include <OBJECT/chain_enemy_geometry.h>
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
/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"
/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef char CheckSize_CnkNormalStream43[(sizeof(CnkNormalStream43) == 1044) ? 1 : -1];
extern NJS_MKEY_A final_chase_scene_angle_keys_01[11];
extern NJS_MKEY_A final_chase_scene_angle_keys_02[6];
extern NJS_MKEY_A final_chase_scene_angle_keys_03[11];
extern NJS_MDATA2 final_chase_scene_01_motion_tracks[5];
extern NJS_MOTION final_chase_scene_motion_01;
extern Sint16 final_chase_scene_polygons_15[440];
extern CnkNormalStream43 final_chase_scene_vertices_15;
extern NJS_CNK_MODEL final_chase_chain_enemy_model_root_model;

NJS_MKEY_A final_chase_scene_angle_keys_01[11] = {
ASSET_final_chase_scene_angle_keys_01
};

NJS_MKEY_A final_chase_scene_angle_keys_02[6] = {
ASSET_final_chase_scene_angle_keys_02
};

NJS_MKEY_A final_chase_scene_angle_keys_03[11] = {
ASSET_final_chase_scene_angle_keys_03
};

NJS_MDATA2 final_chase_scene_01_motion_tracks[5] = {
#include "assets/stg40D/final_chase_scene_01_motion_tracks.inc"
    { final_chase_scene_01_motion_tracks_fields_0(NULL, NULL) },
    { final_chase_scene_01_motion_tracks_fields_1(NULL, NULL) },
    { final_chase_scene_01_motion_tracks_fields_2(NULL, final_chase_scene_angle_keys_01) },
    { final_chase_scene_01_motion_tracks_fields_3(NULL, final_chase_scene_angle_keys_02) },
    { final_chase_scene_01_motion_tracks_fields_4(NULL, final_chase_scene_angle_keys_03) },
};

NJS_MOTION final_chase_scene_motion_01 = {
#include "assets/stg40D/final_chase_scene_motion_01.inc"
    final_chase_scene_motion_01_fields_0(final_chase_scene_01_motion_tracks)
};

Sint16 final_chase_scene_polygons_15[440] = {
ASSET_final_chase_scene_polygons_15
};

CnkNormalStream43 final_chase_scene_vertices_15 = {
ASSET_final_chase_scene_vertices_15
};

NJS_CNK_MODEL final_chase_chain_enemy_model_root_model = {
#include "assets/stg40D/final_chase_chain_enemy_model_root_model.inc"
    final_chase_chain_enemy_model_root_model_fields_0((Sint32*)&final_chase_scene_vertices_15, final_chase_scene_polygons_15)
};

#include "samt/core.h"
#include "samt/ninja/njchunk.h"

extern NJS_CNK_MODEL final_chase_chain_enemy_model_root_model;

NJS_CNK_OBJECT final_chase_chain_enemy_model_root_object = {
#include "assets/stg40D/final_chase_chain_enemy_model_root_object.inc"
    final_chase_chain_enemy_model_root_object_fields_0(&final_chase_chain_enemy_model_root_model, NULL, NULL)
};

#include "assets/stg40D/ggs0225_vertex_streams.inc"

#include <OBJECT/chain_enemy_geometry.h>
#include "src/OBJECT/shared/assets/ggs0225.inc"

size_assert(CnkNormalStream55,1332);

extern NJS_CNK_OBJECT chain_enemy_chunk_object_10;
extern NJS_CNK_OBJECT final_chase_chain_enemy_model_root_object;
extern Sint16 cannons_core_sonic_ggs0225_short_values[494];
extern CnkNormalStream55 final_chase_ggs0225_vertices;
extern NJS_CNK_MODEL final_chase_ggs0225_model;

CnkNormalStream55 final_chase_ggs0225_vertices = {
ASSET_final_chase_ggs0225_vertices
};

NJS_CNK_MODEL final_chase_ggs0225_model = {
#include "assets/stg40D/final_chase_ggs0225_model.inc"
    final_chase_ggs0225_model_fields_0((Sint32*)&final_chase_ggs0225_vertices, cannons_core_sonic_ggs0225_short_values)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_10 = {
#include "assets/stg40D/chain_enemy_chunk_object_10.inc"
    chain_enemy_chunk_object_10_fields_0(&final_chase_ggs0225_model, &final_chase_chain_enemy_model_root_object, NULL)
};

/* Stage40 bindings for the shared Ninja chain-enemy models. */

#include "src/STAGE/stg40_final_chase/assets/chain_enemy_variant_models_bindings.inc"

#include "assets/stg40D/transform_motion_seco.inc"

#include "src/STAGE/shared/assets/transform_motion_secondary.inc"

extern NJS_MOTION chain_enemy_motion_07;
extern NJS_VECTOR final_chase_transform_motion_secondary_shape[68];
extern NJS_VECTOR final_chase_transform_motion_secondary_shape_01[68];
extern NJS_VECTOR final_chase_transform_motion_secondary_shape_02[68];
extern NJS_MKEY_P final_chase_transform_motion_secondary_shape_keys[3];
extern NJS_MDATA2 final_chase_transform_motion_secondary_motion_tracks[5];

NJS_VECTOR final_chase_transform_motion_secondary_shape[68] = {
ASSET_final_chase_transform_motion_secondary_shape
};

NJS_VECTOR final_chase_transform_motion_secondary_shape_01[68] = {
ASSET_final_chase_transform_motion_secondary_shape_01
};

NJS_VECTOR final_chase_transform_motion_secondary_shape_02[68] = {
ASSET_final_chase_transform_motion_secondary_shape_02
};

NJS_MKEY_P final_chase_transform_motion_secondary_shape_keys[3] = {
#include "assets/stg40D/final_chase_transform_motion_secondary_shape_keys.inc"
    { final_chase_transform_motion_secondary_shape_keys_fields_0(final_chase_transform_motion_secondary_shape) },
    { final_chase_transform_motion_secondary_shape_keys_fields_1(final_chase_transform_motion_secondary_shape_01) },
    { final_chase_transform_motion_secondary_shape_keys_fields_2(final_chase_transform_motion_secondary_shape_02) },
};

NJS_MDATA2 final_chase_transform_motion_secondary_motion_tracks[5] = {
#include "assets/stg40D/final_chase_transform_motion_secondary_motion_tracks.inc"
    { final_chase_transform_motion_secondary_motion_tracks_fields_0(final_chase_transform_motion_secondary_shape_keys, NULL) },
    { final_chase_transform_motion_secondary_motion_tracks_fields_1(NULL, NULL) },
    { final_chase_transform_motion_secondary_motion_tracks_fields_2(NULL, NULL) },
    { final_chase_transform_motion_secondary_motion_tracks_fields_3(NULL, NULL) },
    { final_chase_transform_motion_secondary_motion_tracks_fields_4(NULL, NULL) },
};

NJS_MOTION chain_enemy_motion_07 = {
#include "assets/stg40D/chain_enemy_motion_07.inc"
    chain_enemy_motion_07_fields_0(final_chase_transform_motion_secondary_motion_tracks)
};

#include "assets/stg40D/chain_enemy.inc"

#include <OBJECT/chain_enemy_geometry.h>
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
/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"
/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef char CheckSize_CnkNormalStream43[(sizeof(CnkNormalStream43) == 1044) ? 1 : -1];
typedef char CheckSize_CnkNormalStream55[(sizeof(CnkNormalStream55) == 1332) ? 1 : -1];
typedef char CheckSize_CnkNormalStream36[(sizeof(CnkNormalStream36) == 876) ? 1 : -1];
extern Sint16 final_chase_chunk_models_polygons_09[440];
extern CnkNormalStream43 final_chase_chunk_models_vertices_09;
extern NJS_CNK_MODEL final_chase_chunk_models_09_model;
extern NJS_CNK_OBJECT final_chase_chunk_models_object_09;
extern Sint16 final_chase_chunk_models_polygons_10[494];
extern CnkNormalStream55 final_chase_chunk_models_vertices_10;
extern NJS_CNK_MODEL final_chase_chunk_models_10_model;
extern NJS_CNK_OBJECT final_chase_chunk_models_object_10;
extern Sint16 final_chase_chunk_models_polygons_11[308];
extern CnkNormalStream36 final_chase_chunk_models_vertices_11;

Sint16 final_chase_chunk_models_polygons_09[440] = {
ASSET_final_chase_chunk_models_polygons_09
};

CnkNormalStream43 final_chase_chunk_models_vertices_09 = {
ASSET_final_chase_chunk_models_vertices_09
};

NJS_CNK_MODEL final_chase_chunk_models_09_model = {
#include "assets/stg40D/final_chase_chunk_models_09_model.inc"
    final_chase_chunk_models_09_model_fields_0((Sint32*)&final_chase_chunk_models_vertices_09, final_chase_chunk_models_polygons_09)
};

NJS_CNK_OBJECT final_chase_chunk_models_object_09 = {
#include "assets/stg40D/final_chase_chunk_models_object_09.inc"
    final_chase_chunk_models_object_09_fields_0(&final_chase_chunk_models_09_model, NULL, NULL)
};

Sint16 final_chase_chunk_models_polygons_10[494] = {
ASSET_final_chase_chunk_models_polygons_10
};

CnkNormalStream55 final_chase_chunk_models_vertices_10 = {
ASSET_final_chase_chunk_models_vertices_10
};

NJS_CNK_MODEL final_chase_chunk_models_10_model = {
#include "assets/stg40D/final_chase_chunk_models_10_model.inc"
    final_chase_chunk_models_10_model_fields_0((Sint32*)&final_chase_chunk_models_vertices_10, final_chase_chunk_models_polygons_10)
};

NJS_CNK_OBJECT final_chase_chunk_models_object_10 = {
#include "assets/stg40D/final_chase_chunk_models_object_10.inc"
    final_chase_chunk_models_object_10_fields_0(&final_chase_chunk_models_10_model, &final_chase_chunk_models_object_09, NULL)
};

Sint16 final_chase_chunk_models_polygons_11[308] = {
ASSET_final_chase_chunk_models_polygons_11
};

CnkNormalStream36 final_chase_chunk_models_vertices_11 = {
ASSET_final_chase_chunk_models_vertices_11
};

/* PC SDK calling-convention decoration is empty for the original GC EABI. */
/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */

/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv

typedef char CheckSize_CnkNormalStream11[(sizeof(CnkNormalStream11) == 276) ? 1 : -1];

typedef char CheckSize_CnkNormalStream66[(sizeof(CnkNormalStream66) == 1596) ? 1 : -1];
extern NJS_CNK_MODEL final_chase_chunk_models_11_model;
extern NJS_CNK_OBJECT final_chase_chunk_models_object_11;
extern Sint16 final_chase_chunk_models_polygons_12[114];
extern CnkNormalStream11 final_chase_chunk_models_vertices_12;
extern NJS_CNK_MODEL final_chase_chunk_models_model_12;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_16;
extern NJS_MKEY_A final_chase_chunk_models_angle_keys_01[5];
extern NJS_MKEY_A final_chase_chunk_models_angle_keys_02[7];
extern NJS_MKEY_A final_chase_chunk_models_angle_keys_03[5];
extern NJS_MDATA2 final_chase_chunk_models_motion_tracks_01[4];
extern NJS_MOTION chain_enemy_motion_08;
extern NJS_MKEY_A final_chase_chunk_models_angle_keys_04[4];
extern NJS_MKEY_A final_chase_chunk_models_angle_keys_05[4];
extern NJS_MKEY_A final_chase_chunk_models_angle_keys_06[4];
extern NJS_MKEY_A final_chase_chunk_models_angle_keys_07[4];
extern NJS_MKEY_A final_chase_chunk_models_angle_keys_08[4];
extern NJS_MKEY_A final_chase_chunk_models_angle_keys_09[4];
extern NJS_MDATA2 final_chase_chunk_models_01_motion_tracks[11];
extern NJS_MOTION final_chase_chunk_models_motion_01;
extern Sint16 final_chase_chunk_models_polygons_13[440];
extern CnkNormalStream43 final_chase_chunk_models_vertices_13;
extern NJS_CNK_MODEL final_chase_chunk_models_12_model;
extern NJS_CNK_OBJECT final_chase_chunk_models_object_12;
extern Sint16 final_chase_chunk_models_polygons_14[494];
extern CnkNormalStream55 final_chase_chunk_models_vertices_14;
extern NJS_CNK_MODEL final_chase_chunk_models_13_model;
extern NJS_CNK_OBJECT final_chase_chunk_models_object_13;
extern Sint16 final_chase_chunk_models_polygons_15[308];
extern CnkNormalStream36 final_chase_chunk_models_vertices_15;
extern NJS_CNK_MODEL final_chase_chunk_models_14_model;
extern NJS_CNK_OBJECT final_chase_chunk_models_object_14;
extern Sint16 final_chase_chunk_models_polygons_16[114];
extern CnkNormalStream11 final_chase_chunk_models_vertices_16;
extern NJS_CNK_MODEL final_chase_chunk_models_15_model;
extern NJS_CNK_OBJECT final_chase_chunk_models_object_15;
extern Sint16 chain_enemy_signed_halfword_09[424];
extern CnkNormalStream66 final_chase_chunk_models_vertices_17;
extern NJS_CNK_MODEL final_chase_chunk_models_model_17;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_17;
extern NJS_MKEY_F final_chase_chunk_models_vector_keys_01[12];
extern NJS_MKEY_A final_chase_chunk_models_angle_keys_10[12];
extern NJS_MKEY_A final_chase_chunk_models_angle_keys_11[12];
extern NJS_MKEY_F final_chase_chunk_models_vector_keys_02[12];
extern NJS_MKEY_A final_chase_chunk_models_angle_keys_12[12];
extern NJS_MKEY_A final_chase_chunk_models_angle_keys_13[11];
extern NJS_MDATA2 final_chase_chunk_models_02_motion_tracks[5];
extern NJS_MOTION final_chase_chunk_models_motion_02;

NJS_CNK_MODEL final_chase_chunk_models_11_model = {
#include "assets/stg40D/final_chase_chunk_models_11_model.inc"
    final_chase_chunk_models_11_model_fields_0((Sint32*)&final_chase_chunk_models_vertices_11, final_chase_chunk_models_polygons_11)
};

NJS_CNK_OBJECT final_chase_chunk_models_object_11 = {
#include "assets/stg40D/final_chase_chunk_models_object_11.inc"
    final_chase_chunk_models_object_11_fields_0(&final_chase_chunk_models_11_model, NULL, &final_chase_chunk_models_object_10)
};

Sint16 final_chase_chunk_models_polygons_12[114] = {
ASSET_final_chase_chunk_models_polygons_12
};

CnkNormalStream11 final_chase_chunk_models_vertices_12 = {
ASSET_final_chase_chunk_models_vertices_12
};

NJS_CNK_MODEL final_chase_chunk_models_model_12 = {
#include "assets/stg40D/final_chase_chunk_models_model_12.inc"
    final_chase_chunk_models_model_12_fields_0((Sint32*)&final_chase_chunk_models_vertices_12, final_chase_chunk_models_polygons_12)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_16 = {
#include "assets/stg40D/chain_enemy_chunk_object_16.inc"
    chain_enemy_chunk_object_16_fields_0(&final_chase_chunk_models_model_12, &final_chase_chunk_models_object_11, NULL)
};

NJS_MKEY_A final_chase_chunk_models_angle_keys_01[5] = {
ASSET_final_chase_chunk_models_angle_keys_01
};

NJS_MKEY_A final_chase_chunk_models_angle_keys_02[7] = {
ASSET_final_chase_chunk_models_angle_keys_02
};

NJS_MKEY_A final_chase_chunk_models_angle_keys_03[5] = {
ASSET_final_chase_chunk_models_angle_keys_03
};

NJS_MDATA2 final_chase_chunk_models_motion_tracks_01[4] = {
#include "assets/stg40D/final_chase_chunk_models_motion_tracks_01.inc"
    { final_chase_chunk_models_motion_tracks_01_fields_0(NULL, NULL) },
    { final_chase_chunk_models_motion_tracks_01_fields_1(NULL, final_chase_chunk_models_angle_keys_01) },
    { final_chase_chunk_models_motion_tracks_01_fields_2(NULL, final_chase_chunk_models_angle_keys_02) },
    { final_chase_chunk_models_motion_tracks_01_fields_3(NULL, final_chase_chunk_models_angle_keys_03) },
};

NJS_MOTION chain_enemy_motion_08 = {
#include "assets/stg40D/chain_enemy_motion_08.inc"
    chain_enemy_motion_08_fields_0(final_chase_chunk_models_motion_tracks_01)
};

NJS_MKEY_A final_chase_chunk_models_angle_keys_04[4] = {
ASSET_final_chase_chunk_models_angle_keys_04
};

NJS_MKEY_A final_chase_chunk_models_angle_keys_05[4] = {
ASSET_final_chase_chunk_models_angle_keys_05
};

NJS_MKEY_A final_chase_chunk_models_angle_keys_06[4] = {
ASSET_final_chase_chunk_models_angle_keys_06
};

NJS_MKEY_A final_chase_chunk_models_angle_keys_07[4] = {
ASSET_final_chase_chunk_models_angle_keys_07
};

NJS_MKEY_A final_chase_chunk_models_angle_keys_08[4] = {
ASSET_final_chase_chunk_models_angle_keys_08
};

NJS_MKEY_A final_chase_chunk_models_angle_keys_09[4] = {
ASSET_final_chase_chunk_models_angle_keys_09
};

NJS_MDATA2 final_chase_chunk_models_01_motion_tracks[11] = {
#include "assets/stg40D/final_chase_chunk_models_01_motion_tracks.inc"
    { final_chase_chunk_models_01_motion_tracks_fields_0(NULL, NULL) },
    { final_chase_chunk_models_01_motion_tracks_fields_1(NULL, NULL) },
    { final_chase_chunk_models_01_motion_tracks_fields_2(NULL, NULL) },
    { final_chase_chunk_models_01_motion_tracks_fields_3(NULL, final_chase_chunk_models_angle_keys_04) },
    { final_chase_chunk_models_01_motion_tracks_fields_4(NULL, final_chase_chunk_models_angle_keys_05) },
    { final_chase_chunk_models_01_motion_tracks_fields_5(NULL, final_chase_chunk_models_angle_keys_06) },
    { final_chase_chunk_models_01_motion_tracks_fields_6(NULL, NULL) },
    { final_chase_chunk_models_01_motion_tracks_fields_7(NULL, NULL) },
    { final_chase_chunk_models_01_motion_tracks_fields_8(NULL, final_chase_chunk_models_angle_keys_07) },
    { final_chase_chunk_models_01_motion_tracks_fields_9(NULL, final_chase_chunk_models_angle_keys_08) },
    { final_chase_chunk_models_01_motion_tracks_fields_10(NULL, final_chase_chunk_models_angle_keys_09) },
};

NJS_MOTION final_chase_chunk_models_motion_01 = {
#include "assets/stg40D/final_chase_chunk_models_motion_01.inc"
    final_chase_chunk_models_motion_01_fields_0(final_chase_chunk_models_01_motion_tracks)
};

Sint16 final_chase_chunk_models_polygons_13[440] = {
ASSET_final_chase_chunk_models_polygons_13
};

CnkNormalStream43 final_chase_chunk_models_vertices_13 = {
ASSET_final_chase_chunk_models_vertices_13
};

NJS_CNK_MODEL final_chase_chunk_models_12_model = {
#include "assets/stg40D/final_chase_chunk_models_12_model.inc"
    final_chase_chunk_models_12_model_fields_0((Sint32*)&final_chase_chunk_models_vertices_13, final_chase_chunk_models_polygons_13)
};

NJS_CNK_OBJECT final_chase_chunk_models_object_12 = {
#include "assets/stg40D/final_chase_chunk_models_object_12.inc"
    final_chase_chunk_models_object_12_fields_0(&final_chase_chunk_models_12_model, NULL, NULL)
};

Sint16 final_chase_chunk_models_polygons_14[494] = {
ASSET_final_chase_chunk_models_polygons_14
};

CnkNormalStream55 final_chase_chunk_models_vertices_14 = {
ASSET_final_chase_chunk_models_vertices_14
};

NJS_CNK_MODEL final_chase_chunk_models_13_model = {
#include "assets/stg40D/final_chase_chunk_models_13_model.inc"
    final_chase_chunk_models_13_model_fields_0((Sint32*)&final_chase_chunk_models_vertices_14, final_chase_chunk_models_polygons_14)
};

NJS_CNK_OBJECT final_chase_chunk_models_object_13 = {
#include "assets/stg40D/final_chase_chunk_models_object_13.inc"
    final_chase_chunk_models_object_13_fields_0(&final_chase_chunk_models_13_model, &final_chase_chunk_models_object_12, NULL)
};

Sint16 final_chase_chunk_models_polygons_15[308] = {
ASSET_final_chase_chunk_models_polygons_15
};

CnkNormalStream36 final_chase_chunk_models_vertices_15 = {
ASSET_final_chase_chunk_models_vertices_15
};

NJS_CNK_MODEL final_chase_chunk_models_14_model = {
#include "assets/stg40D/final_chase_chunk_models_14_model.inc"
    final_chase_chunk_models_14_model_fields_0((Sint32*)&final_chase_chunk_models_vertices_15, final_chase_chunk_models_polygons_15)
};

NJS_CNK_OBJECT final_chase_chunk_models_object_14 = {
#include "assets/stg40D/final_chase_chunk_models_object_14.inc"
    final_chase_chunk_models_object_14_fields_0(&final_chase_chunk_models_14_model, NULL, &final_chase_chunk_models_object_13)
};

Sint16 final_chase_chunk_models_polygons_16[114] = {
ASSET_final_chase_chunk_models_polygons_16
};

CnkNormalStream11 final_chase_chunk_models_vertices_16 = {
ASSET_final_chase_chunk_models_vertices_16
};

NJS_CNK_MODEL final_chase_chunk_models_15_model = {
#include "assets/stg40D/final_chase_chunk_models_15_model.inc"
    final_chase_chunk_models_15_model_fields_0((Sint32*)&final_chase_chunk_models_vertices_16, final_chase_chunk_models_polygons_16)
};

NJS_CNK_OBJECT final_chase_chunk_models_object_15 = {
#include "assets/stg40D/final_chase_chunk_models_object_15.inc"
    final_chase_chunk_models_object_15_fields_0(&final_chase_chunk_models_15_model, &final_chase_chunk_models_object_14, NULL)
};

Sint16 chain_enemy_signed_halfword_09[424] = {
ASSET_chain_enemy_signed_halfword_09
};

CnkNormalStream66 final_chase_chunk_models_vertices_17 = {
ASSET_final_chase_chunk_models_vertices_17
};

NJS_CNK_MODEL final_chase_chunk_models_model_17 = {
#include "assets/stg40D/final_chase_chunk_models_model_17.inc"
    final_chase_chunk_models_model_17_fields_0((Sint32*)&final_chase_chunk_models_vertices_17, chain_enemy_signed_halfword_09)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_17 = {
#include "assets/stg40D/chain_enemy_chunk_object_17.inc"
    chain_enemy_chunk_object_17_fields_0(&final_chase_chunk_models_model_17, &final_chase_chunk_models_object_15, NULL)
};

NJS_MKEY_F final_chase_chunk_models_vector_keys_01[12] = {
ASSET_final_chase_chunk_models_vector_keys_01
};

NJS_MKEY_A final_chase_chunk_models_angle_keys_10[12] = {
ASSET_final_chase_chunk_models_angle_keys_10
};

NJS_MKEY_A final_chase_chunk_models_angle_keys_11[12] = {
ASSET_final_chase_chunk_models_angle_keys_11
};

NJS_MKEY_F final_chase_chunk_models_vector_keys_02[12] = {
ASSET_final_chase_chunk_models_vector_keys_02
};

NJS_MKEY_A final_chase_chunk_models_angle_keys_12[12] = {
ASSET_final_chase_chunk_models_angle_keys_12
};

NJS_MKEY_A final_chase_chunk_models_angle_keys_13[11] = {
ASSET_final_chase_chunk_models_angle_keys_13
};

NJS_MDATA2 final_chase_chunk_models_02_motion_tracks[5] = {
#include "assets/stg40D/final_chase_chunk_models_02_motion_tracks.inc"
    { final_chase_chunk_models_02_motion_tracks_fields_0(NULL, NULL) },
    { final_chase_chunk_models_02_motion_tracks_fields_1(final_chase_chunk_models_vector_keys_01, final_chase_chunk_models_angle_keys_10) },
    { final_chase_chunk_models_02_motion_tracks_fields_2(NULL, final_chase_chunk_models_angle_keys_11) },
    { final_chase_chunk_models_02_motion_tracks_fields_3(final_chase_chunk_models_vector_keys_02, final_chase_chunk_models_angle_keys_12) },
    { final_chase_chunk_models_02_motion_tracks_fields_4(NULL, final_chase_chunk_models_angle_keys_13) },
};

NJS_MOTION final_chase_chunk_models_motion_02 = {
#include "assets/stg40D/final_chase_chunk_models_motion_02.inc"
    final_chase_chunk_models_motion_02_fields_0(final_chase_chunk_models_02_motion_tracks)
};

#undef GX_PRIMITIVE
#undef GX_INDEX3

/* PC SDK calling-convention decoration is empty for the original GC EABI. */

/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */

/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern NJS_VECTOR final_chase_chain_enemy_motion_dispatch_shape[66];
extern NJS_VECTOR final_chase_chain_enemy_motion_dispatch_shape_01[66];
extern NJS_VECTOR final_chase_chain_enemy_motion_dispatch_shape_02[66];

NJS_VECTOR final_chase_chain_enemy_motion_dispatch_shape[66] = {
ASSET_final_chase_chain_enemy_motion_dispatch_shape
};

NJS_VECTOR final_chase_chain_enemy_motion_dispatch_shape_01[66] = {
ASSET_final_chase_chain_enemy_motion_dispatch_shape_01
};

NJS_VECTOR final_chase_chain_enemy_motion_dispatch_shape_02[66] = {
ASSET_final_chase_chain_enemy_motion_dispatch_shape_02
};

#include "assets/stg40D/chain_enemy_shape_vec.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

extern NJS_VECTOR final_chase_chain_enemy_motion_dispatch_shape_03[66];
extern NJS_VECTOR final_chase_chain_enemy_motion_dispatch_shape_04[66];
extern NJS_VECTOR final_chase_chain_enemy_motion_dispatch_shape_05[66];

NJS_VECTOR final_chase_chain_enemy_motion_dispatch_shape_03[66] = {
ASSET_final_chase_chain_enemy_motion_dispatch_shape_03
};

NJS_VECTOR final_chase_chain_enemy_motion_dispatch_shape_04[66] = {
ASSET_final_chase_chain_enemy_motion_dispatch_shape_04
};

NJS_VECTOR final_chase_chain_enemy_motion_dispatch_shape_05[66] = {
ASSET_final_chase_chain_enemy_motion_dispatch_shape_05
};

#include <src/STAGE/shared/assets/scene/animation/motion_vectors.inc>

#include "assets/stg40D/chain_enemy_motion_di.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

extern NJS_MOTION chain_enemy_motion_09;
extern NJS_VECTOR final_chase_chain_enemy_motion_dispatch_shape[66];
extern NJS_VECTOR final_chase_chain_enemy_motion_dispatch_shape_01[66];
extern NJS_VECTOR final_chase_chain_enemy_motion_dispatch_shape_02[66];
extern NJS_VECTOR final_chase_chain_enemy_motion_dispatch_shape_03[66];
extern NJS_VECTOR final_chase_chain_enemy_motion_dispatch_shape_04[66];
extern NJS_VECTOR final_chase_chain_enemy_motion_dispatch_shape_05[66];
extern NJS_VECTOR cannons_core_sonic_motion_vectors[66];
extern NJS_MKEY_P final_chase_chain_enemy_motion_dispatch_shape_keys[7];
extern NJS_MDATA2 final_chase_chain_enemy_motion_dispatch_motion_tracks_01[5];

NJS_MKEY_P final_chase_chain_enemy_motion_dispatch_shape_keys[7] = {
#include "assets/stg40D/final_chase_chain_enemy_motion_dispatch_shape_keys.inc"
    { final_chase_chain_enemy_motion_dispatch_shape_keys_fields_0(final_chase_chain_enemy_motion_dispatch_shape) },
    { final_chase_chain_enemy_motion_dispatch_shape_keys_fields_1(final_chase_chain_enemy_motion_dispatch_shape_01) },
    { final_chase_chain_enemy_motion_dispatch_shape_keys_fields_2(final_chase_chain_enemy_motion_dispatch_shape_02) },
    { final_chase_chain_enemy_motion_dispatch_shape_keys_fields_3(final_chase_chain_enemy_motion_dispatch_shape_03) },
    { final_chase_chain_enemy_motion_dispatch_shape_keys_fields_4(final_chase_chain_enemy_motion_dispatch_shape_04) },
    { final_chase_chain_enemy_motion_dispatch_shape_keys_fields_5(final_chase_chain_enemy_motion_dispatch_shape_05) },
    { final_chase_chain_enemy_motion_dispatch_shape_keys_fields_6(cannons_core_sonic_motion_vectors) },
};

NJS_MDATA2 final_chase_chain_enemy_motion_dispatch_motion_tracks_01[5] = {
#include "assets/stg40D/final_chase_chain_enemy_motion_dispatch_motion_tracks_01.inc"
    { final_chase_chain_enemy_motion_dispatch_motion_tracks_01_fields_0(final_chase_chain_enemy_motion_dispatch_shape_keys, NULL) },
    { final_chase_chain_enemy_motion_dispatch_motion_tracks_01_fields_1(NULL, NULL) },
    { final_chase_chain_enemy_motion_dispatch_motion_tracks_01_fields_2(NULL, NULL) },
    { final_chase_chain_enemy_motion_dispatch_motion_tracks_01_fields_3(NULL, NULL) },
    { final_chase_chain_enemy_motion_dispatch_motion_tracks_01_fields_4(NULL, NULL) },
};

NJS_MOTION chain_enemy_motion_09 = {
#include "assets/stg40D/chain_enemy_motion_09.inc"
    chain_enemy_motion_09_fields_0(final_chase_chain_enemy_motion_dispatch_motion_tracks_01)
};

NJS_MKEY_F final_chase_chain_enemy_motion_dispatch_vector_keys_01[7] = {
ASSET_final_chase_chain_enemy_motion_dispatch_vector_keys_01
};

NJS_MKEY_A final_chase_chain_enemy_motion_dispatch_angle_keys_01[2] = {
ASSET_final_chase_chain_enemy_motion_dispatch_angle_keys_01
};

NJS_MKEY_A final_chase_chain_enemy_motion_dispatch_angle_keys_02[7] = {
ASSET_final_chase_chain_enemy_motion_dispatch_angle_keys_02
};

NJS_MKEY_F final_chase_chain_enemy_motion_dispatch_vector_keys_02[2] = {
ASSET_final_chase_chain_enemy_motion_dispatch_vector_keys_02
};

NJS_MKEY_A final_chase_chain_enemy_motion_dispatch_angle_keys_03[7] = {
ASSET_final_chase_chain_enemy_motion_dispatch_angle_keys_03
};

NJS_MKEY_A final_chase_chain_enemy_motion_dispatch_angle_keys_04[7] = {
ASSET_final_chase_chain_enemy_motion_dispatch_angle_keys_04
};

NJS_MDATA2 final_chase_chain_enemy_motion_dispatch_motion_tracks[5] = {
#include "assets/stg40D/final_chase_chain_enemy_motion_dispatch_motion_tracks.inc"
    { final_chase_chain_enemy_motion_dispatch_motion_tracks_fields_0(NULL, NULL) },
    { final_chase_chain_enemy_motion_dispatch_motion_tracks_fields_1(final_chase_chain_enemy_motion_dispatch_vector_keys_01, final_chase_chain_enemy_motion_dispatch_angle_keys_01) },
    { final_chase_chain_enemy_motion_dispatch_motion_tracks_fields_2(NULL, final_chase_chain_enemy_motion_dispatch_angle_keys_02) },
    { final_chase_chain_enemy_motion_dispatch_motion_tracks_fields_3(final_chase_chain_enemy_motion_dispatch_vector_keys_02, final_chase_chain_enemy_motion_dispatch_angle_keys_03) },
    { final_chase_chain_enemy_motion_dispatch_motion_tracks_fields_4(NULL, final_chase_chain_enemy_motion_dispatch_angle_keys_04) },
};

NJS_MOTION final_chase_chain_enemy_motion_dispatch_motion = {
#include "assets/stg40D/final_chase_chain_enemy_motion_dispatch_motion.inc"
    final_chase_chain_enemy_motion_dispatch_motion_fields_0(final_chase_chain_enemy_motion_dispatch_motion_tracks)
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
/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"
/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern NJS_VECTOR final_chase_chain_enemy_shape_and_collision_shape_keys_shape[66];
extern NJS_VECTOR final_chase_chain_enemy_shape_and_collision_shape_keys_shape_01[66];

NJS_VECTOR final_chase_chain_enemy_shape_and_collision_shape_keys_shape[66] = {
ASSET_final_chase_chain_enemy_shape_and_collision_shape_keys_shape
};

NJS_VECTOR final_chase_chain_enemy_shape_and_collision_shape_keys_shape_01[66] = {
ASSET_final_chase_chain_enemy_shape_and_collision_shape_keys_shape_01
};

#include "assets/stg40D/chain_enemy_shape_and.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#include "samt/sonic/c_colli/ccl_info.h"

#include "OBJECT/enemy_motion_and_textured_quad_gc.h"

extern NJS_VECTOR final_chase_chain_enemy_shape_and_collision_shape_keys_shape[66];
extern NJS_VECTOR final_chase_chain_enemy_shape_and_collision_shape_keys_shape_01[66];
extern NJS_VECTOR final_chase_chain_enemy_shape_and_collision_vectors_01[66];
extern NJS_VECTOR final_chase_chain_enemy_shape_and_collision_vectors_02[66];
extern NJS_MKEY_P final_chase_chain_enemy_shape_and_collision_shape_keys[4];
extern NJS_MDATA2 final_chase_chain_enemy_shape_and_collision_motion_tracks[5];
extern NJS_MOTION chain_enemy_motion_10;
extern NJS_MOTION final_chase_chain_enemy_shape_and_collision_motion_01;
extern NJS_MOTION final_chase_chain_enemy_attachment_geometry_motion_03;
extern NJS_MOTION final_chase_chain_enemy_attachment_geometry_motion_01;
extern NJS_MOTION final_chase_chain_enemy_attachment_geometry_motion_02;
extern NJS_MOTION final_chase_scene_motion_01;
extern NJS_MOTION final_chase_chain_enemy_shape_and_collision_motion_03;
extern NJS_MOTION final_chase_chain_enemy_shape_and_collision_motion_02;
extern NJS_MOTION final_chase_chain_enemy_shape_and_collision_motion_04;
extern NJS_MOTION final_chase_chain_enemy_shape_and_collision_motion_05;
extern NJS_MOTION shared_transform_motion_secondary_motions;
extern NJS_MOTION chain_enemy_motion_08;
extern NJS_MOTION final_chase_chunk_models_motion_01;
extern NJS_MOTION final_chase_chunk_models_motion_02;
extern NJS_MOTION final_chase_chain_enemy_motion_dispatch_motion;

NJS_VECTOR final_chase_chain_enemy_shape_and_collision_vectors_01[66] = {
ASSET_final_chase_chain_enemy_shape_and_collision_vectors_01
};

NJS_VECTOR final_chase_chain_enemy_shape_and_collision_vectors_02[66] = {
ASSET_final_chase_chain_enemy_shape_and_collision_vectors_02
};

NJS_MKEY_P final_chase_chain_enemy_shape_and_collision_shape_keys[4] = {
#include "assets/stg40D/final_chase_chain_enemy_shape_and_collision_shape_keys.inc"
    { final_chase_chain_enemy_shape_and_collision_shape_keys_fields_0(final_chase_chain_enemy_shape_and_collision_shape_keys_shape) },
    { final_chase_chain_enemy_shape_and_collision_shape_keys_fields_1(final_chase_chain_enemy_shape_and_collision_shape_keys_shape_01) },
    { final_chase_chain_enemy_shape_and_collision_shape_keys_fields_2(final_chase_chain_enemy_shape_and_collision_vectors_01) },
    { final_chase_chain_enemy_shape_and_collision_shape_keys_fields_3(final_chase_chain_enemy_shape_and_collision_vectors_02) },
};

NJS_MDATA2 final_chase_chain_enemy_shape_and_collision_motion_tracks[5] = {
#include "assets/stg40D/final_chase_chain_enemy_shape_and_collision_motion_tracks.inc"
    { final_chase_chain_enemy_shape_and_collision_motion_tracks_fields_0(final_chase_chain_enemy_shape_and_collision_shape_keys, NULL) },
    { final_chase_chain_enemy_shape_and_collision_motion_tracks_fields_1(NULL, NULL) },
    { final_chase_chain_enemy_shape_and_collision_motion_tracks_fields_2(NULL, NULL) },
    { final_chase_chain_enemy_shape_and_collision_motion_tracks_fields_3(NULL, NULL) },
    { final_chase_chain_enemy_shape_and_collision_motion_tracks_fields_4(NULL, NULL) },
};

NJS_MOTION chain_enemy_motion_10 = {
#include "assets/stg40D/chain_enemy_motion_10.inc"
    chain_enemy_motion_10_fields_0(final_chase_chain_enemy_shape_and_collision_motion_tracks)
};

CCL_INFO chain_enemy_collision_shapes_01[2] = {
ASSET_chain_enemy_collision_shapes_01
};

CCL_INFO chain_enemy_collision_shapes_02[18] = {
ASSET_chain_enemy_collision_shapes_02
};

CCL_INFO chain_enemy_collision_shapes_03[18] = {
ASSET_chain_enemy_collision_shapes_03
};

CCL_INFO chain_enemy_collision_shapes_04[18] = {
ASSET_chain_enemy_collision_shapes_04
};

NJS_CNK_MODEL *chain_enemy_chunk_model_pointers_01[1] = { NULL };

EnemyMotionEntry chain_enemy_resource_descriptor_01[17] = {
#include "assets/stg40D/chain_enemy_resource_descriptor_01.inc"
    { chain_enemy_resource_descriptor_01_fields_0(&final_chase_chain_enemy_shape_and_collision_motion_01) },
    { chain_enemy_resource_descriptor_01_fields_1(&final_chase_chain_enemy_attachment_geometry_motion_03) },
    { chain_enemy_resource_descriptor_01_fields_2(&final_chase_chain_enemy_attachment_geometry_motion_01) },
    { chain_enemy_resource_descriptor_01_fields_3(&final_chase_chain_enemy_attachment_geometry_motion_02) },
    { chain_enemy_resource_descriptor_01_fields_4(&final_chase_chain_enemy_attachment_geometry_motion_02) },
    { chain_enemy_resource_descriptor_01_fields_5(&final_chase_scene_motion_01) },
    { chain_enemy_resource_descriptor_01_fields_6(&final_chase_chain_enemy_shape_and_collision_motion_03) },
    { chain_enemy_resource_descriptor_01_fields_7(&final_chase_chain_enemy_shape_and_collision_motion_02) },
    { chain_enemy_resource_descriptor_01_fields_8(&final_chase_chain_enemy_shape_and_collision_motion_04) },
    { chain_enemy_resource_descriptor_01_fields_9(&final_chase_chain_enemy_shape_and_collision_motion_05) },
    { chain_enemy_resource_descriptor_01_fields_10(&final_chase_chain_enemy_shape_and_collision_motion_05) },
    { chain_enemy_resource_descriptor_01_fields_11(&shared_transform_motion_secondary_motions) },
    { chain_enemy_resource_descriptor_01_fields_12(&chain_enemy_motion_08) },
    { chain_enemy_resource_descriptor_01_fields_13(&final_chase_chunk_models_motion_01) },
    { chain_enemy_resource_descriptor_01_fields_14(&final_chase_chunk_models_motion_02) },
    { chain_enemy_resource_descriptor_01_fields_15(&final_chase_chain_enemy_motion_dispatch_motion) },
    { chain_enemy_resource_descriptor_01_fields_16(&final_chase_chunk_models_motion_02) },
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




void ChainEnemyMovementHook(taskwk * work, EnemyWork * motion) {}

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

CCL_INFO chain_enemy_collision_shapes_05 = {
ASSET_chain_enemy_collision_shapes_05
};

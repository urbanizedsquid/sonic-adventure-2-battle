#include "assets/stg30D/stage_meshes.inc"

#include <include/STAGE/stg30_final_rush/chain_enemy_mesh_types.h>
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/njtexture.h"
/* GameCube Ninja material colors occupy two big-endian command words. */
#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)
#define CNK_NINJA_WEIGHT(index, weight) (((Uint32)(weight) << 16) | (index))

extern NJS_CNK_OBJECT chain_enemy_chunk_object_01;
extern Sint16 chain_enemy_signed_halfword_01[425];
extern NJS_CNK_OBJECT chain_enemy_chunk_object_02;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_03;
extern NJS_CNK_OBJECT final_chase_chain_enemy_texture_and_model_object;
extern Sint16 final_rush_chain_enemy_halfwords[496];
extern struct ChainEnemyMeshMesh1MixedNormalVertices59 final_chase_chain_enemy_mesh_vertices_01;
extern NJS_CNK_MODEL final_chase_chain_enemy_mesh_model_01;
extern Sint16 final_chase_chain_enemy_mesh_polygons_01[307];
extern struct ChainEnemyMesh1MixedNormalVertices38 final_chase_chain_enemy_mesh_vertices_02;
extern NJS_CNK_MODEL final_chase_chain_enemy_mesh_01_model;
extern NJS_CNK_OBJECT final_chase_chain_enemy_mesh_object_01;
extern Sint16 final_chase_chain_enemy_mesh_polygons_02[113];
extern struct ChainEnemyMesh2MixedNormalVertices17 final_chase_chain_enemy_mesh_vertices_03;
extern NJS_CNK_MODEL final_chase_chain_enemy_mesh_02_model;
extern NJS_CNK_OBJECT final_chase_chain_enemy_mesh_object_02;
extern NJS_CNK_OBJECT final_chase_chain_enemy_mesh_object_03;
extern struct ChainEnemyMesh4FlaggedNormalVertices28 final_chase_chain_enemy_mesh_vertices_04;
extern NJS_CNK_MODEL final_chase_chain_enemy_mesh_04_model;
extern NJS_CNK_OBJECT final_chase_chain_enemy_mesh_object_04;
extern struct FinalRushChainEnemyMesh5FlaggedNormalVertices36 final_chase_chain_enemy_mesh_vertices_05;
extern NJS_CNK_MODEL final_chase_chain_enemy_mesh_05_model;
extern NJS_CNK_OBJECT final_chase_chain_enemy_mesh_object_05;
extern struct ChainEnemyMesh6FlaggedNormalVertices32 final_chase_chain_enemy_mesh_vertices_06;
extern NJS_CNK_MODEL final_chase_chain_enemy_mesh_06_model;
extern NJS_CNK_OBJECT final_chase_chain_enemy_mesh_object_06;
extern NJS_CNK_OBJECT final_chase_chain_enemy_mesh_object_07;
extern struct ChainEnemyMesh8MixedNormalVertices18 final_chase_chain_enemy_mesh_vertices_07;
extern NJS_CNK_MODEL final_chase_chain_enemy_mesh_08_model;
extern NJS_CNK_OBJECT final_chase_chain_enemy_mesh_object_08;
extern NJS_CNK_MODEL final_chase_chain_enemy_mesh_model_08;
extern NJS_MKEY_A final_chase_chain_enemy_mesh_angle_keys_01[12];
extern NJS_MKEY_A final_chase_chain_enemy_mesh_angle_keys_02[12];
extern NJS_MKEY_A final_chase_chain_enemy_mesh_angle_keys_03[12];
extern NJS_MKEY_A final_chase_chain_enemy_mesh_angle_keys_04[12];
extern NJS_MKEY_A final_chase_chain_enemy_mesh_angle_keys_05[12];
extern NJS_MKEY_A final_chase_chain_enemy_mesh_angle_keys_06[12];
extern NJS_MDATA3 final_chase_chain_enemy_mesh_motion_tracks[11];
extern NJS_MOTION final_chase_chain_enemy_shape_and_collision_motion_01;
extern NJS_CNK_OBJECT final_chase_chain_enemy_mesh_object_09;
extern Sint16 final_chase_chain_enemy_mesh_polygons_03[2];
extern struct ChainEnemyMesh8MixedNormalVertices20 final_chase_chain_enemy_mesh_vertices_08;
extern NJS_CNK_MODEL stg40_chain_enemy_mesh_assets_pointer_table;
extern NJS_CNK_OBJECT final_chase_chain_enemy_mesh_object_10;
extern struct ChainEnemyMesh9FlaggedNormalVertices24 final_chase_chain_enemy_mesh_vertices_09;
extern NJS_CNK_MODEL final_chase_chain_enemy_mesh_11_model;
extern NJS_CNK_OBJECT final_chase_chain_enemy_mesh_object_11;
extern struct ChainEnemyMesh12FlaggedNormalVertices18 final_chase_chain_enemy_mesh_vertices_10;
extern NJS_CNK_MODEL final_chase_chain_enemy_mesh_12_model;
extern NJS_CNK_OBJECT final_chase_chain_enemy_mesh_object_12;
extern struct ChainEnemyMesh13FlaggedNormalVertices18 final_chase_chain_enemy_mesh_vertices_11;
extern NJS_CNK_MODEL final_chase_chain_enemy_mesh_13_model;
extern NJS_CNK_OBJECT final_chase_chain_enemy_mesh_object_13;
extern struct ChainEnemyMesh14FlaggedNormalVertices18 final_chase_chain_enemy_mesh_vertices_12;
extern NJS_CNK_MODEL final_chase_chain_enemy_mesh_14_model;
extern NJS_CNK_OBJECT final_chase_chain_enemy_mesh_object_14;
extern struct ChainEnemyMesh15FlaggedNormalVertices12 final_chase_chain_enemy_mesh_vertices_13;
extern NJS_CNK_MODEL final_chase_chain_enemy_mesh_15_model;
extern NJS_CNK_OBJECT final_chase_chain_enemy_attachment_geometry_object_07_sibling_child_01;
extern struct ChainEnemyMesh16FlaggedNormalVertices32 final_chase_chain_enemy_mesh_vertices_14;
extern NJS_CNK_MODEL final_chase_chain_enemy_attachment_geometry_object_07_sibling_child_model_01;
extern NJS_CNK_OBJECT final_chase_chain_enemy_attachment_geometry_object_07_sibling_child_02;
extern struct ChainEnemyMesh17FlaggedNormalVertices35 final_chase_chain_enemy_attachment_geometry_object_07_sibling_child_model_vertices_01;
extern NJS_CNK_MODEL final_chase_chain_enemy_attachment_geometry_object_07_sibling_child_model_02;
extern NJS_CNK_OBJECT final_chase_chain_enemy_attachment_geometry_object_07_sibling_child_03;

struct ChainEnemyMeshMesh1MixedNormalVertices59 {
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
} final_chase_chain_enemy_mesh_vertices_01 = {
ASSET_final_rush_chain_enemy_mesh_vertices_01
};

NJS_CNK_MODEL final_chase_chain_enemy_mesh_model_01 = {
#include "assets/stg30D/final_rush_chain_enemy_mesh_model_01.inc"
    final_rush_chain_enemy_mesh_model_01_fields_0((Sint32 *)&final_chase_chain_enemy_mesh_vertices_01, final_rush_chain_enemy_halfwords)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_01 = {
#include "assets/stg30D/chain_enemy_chunk_object_01.inc"
    chain_enemy_chunk_object_01_fields_0(&final_chase_chain_enemy_mesh_model_01, &final_chase_chain_enemy_texture_and_model_object, NULL)
};

Sint16 final_chase_chain_enemy_mesh_polygons_01[307] = {
ASSET_final_rush_chain_enemy_mesh_polygons_01
};

struct ChainEnemyMesh1MixedNormalVertices38 {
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
} final_chase_chain_enemy_mesh_vertices_02 = {
ASSET_final_rush_chain_enemy_mesh_vertices_02
};

NJS_CNK_MODEL final_chase_chain_enemy_mesh_01_model = {
#include "assets/stg30D/final_rush_chain_enemy_mesh_01_model.inc"
    final_rush_chain_enemy_mesh_01_model_fields_0((Sint32 *)&final_chase_chain_enemy_mesh_vertices_02, final_chase_chain_enemy_mesh_polygons_01)
};

NJS_CNK_OBJECT final_chase_chain_enemy_mesh_object_01 = {
#include "assets/stg30D/final_rush_chain_enemy_mesh_object_01.inc"
    final_rush_chain_enemy_mesh_object_01_fields_0(&final_chase_chain_enemy_mesh_01_model, NULL, &chain_enemy_chunk_object_01)
};

Sint16 final_chase_chain_enemy_mesh_polygons_02[113] = {
ASSET_final_rush_chain_enemy_mesh_polygons_02
};

struct ChainEnemyMesh2MixedNormalVertices17 {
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
} final_chase_chain_enemy_mesh_vertices_03 = {
ASSET_final_rush_chain_enemy_mesh_vertices_03
};

NJS_CNK_MODEL final_chase_chain_enemy_mesh_02_model = {
#include "assets/stg30D/final_rush_chain_enemy_mesh_02_model.inc"
    final_rush_chain_enemy_mesh_02_model_fields_0((Sint32 *)&final_chase_chain_enemy_mesh_vertices_03, final_chase_chain_enemy_mesh_polygons_02)
};

NJS_CNK_OBJECT final_chase_chain_enemy_mesh_object_02 = {
#include "assets/stg30D/final_rush_chain_enemy_mesh_object_02.inc"
    final_rush_chain_enemy_mesh_object_02_fields_0(&final_chase_chain_enemy_mesh_02_model, &final_chase_chain_enemy_mesh_object_01, NULL)
};

NJS_CNK_OBJECT final_chase_chain_enemy_mesh_object_03 = {
#include "assets/stg30D/final_rush_chain_enemy_mesh_object_03.inc"
    final_rush_chain_enemy_mesh_object_03_fields_0(NULL, &final_chase_chain_enemy_mesh_object_02, NULL)
};

struct ChainEnemyMesh4FlaggedNormalVertices28 {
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
} final_chase_chain_enemy_mesh_vertices_04 = {
ASSET_final_rush_chain_enemy_mesh_vertices_04
};

NJS_CNK_MODEL final_chase_chain_enemy_mesh_04_model = {
#include "assets/stg30D/final_rush_chain_enemy_mesh_04_model.inc"
    final_rush_chain_enemy_mesh_04_model_fields_0((Sint32 *)&final_chase_chain_enemy_mesh_vertices_04, NULL)
};

NJS_CNK_OBJECT final_chase_chain_enemy_mesh_object_04 = {
#include "assets/stg30D/final_rush_chain_enemy_mesh_object_04.inc"
    final_rush_chain_enemy_mesh_object_04_fields_0(&final_chase_chain_enemy_mesh_04_model, &final_chase_chain_enemy_mesh_object_03, NULL)
};

struct FinalRushChainEnemyMesh5FlaggedNormalVertices36 {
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
} final_chase_chain_enemy_mesh_vertices_05 = {
ASSET_final_rush_chain_enemy_mesh_vertices_05
};

NJS_CNK_MODEL final_chase_chain_enemy_mesh_05_model = {
#include "assets/stg30D/final_rush_chain_enemy_mesh_05_model.inc"
    final_rush_chain_enemy_mesh_05_model_fields_0((Sint32 *)&final_chase_chain_enemy_mesh_vertices_05, NULL)
};

NJS_CNK_OBJECT final_chase_chain_enemy_mesh_object_05 = {
#include "assets/stg30D/final_rush_chain_enemy_mesh_object_05.inc"
    final_rush_chain_enemy_mesh_object_05_fields_0(&final_chase_chain_enemy_mesh_05_model, &final_chase_chain_enemy_mesh_object_04, NULL)
};

struct ChainEnemyMesh6FlaggedNormalVertices32 {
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
} final_chase_chain_enemy_mesh_vertices_06 = {
ASSET_final_rush_chain_enemy_mesh_vertices_06
};

NJS_CNK_MODEL final_chase_chain_enemy_mesh_06_model = {
#include "assets/stg30D/final_rush_chain_enemy_mesh_06_model.inc"
    final_rush_chain_enemy_mesh_06_model_fields_0((Sint32 *)&final_chase_chain_enemy_mesh_vertices_06, NULL)
};

NJS_CNK_OBJECT final_chase_chain_enemy_mesh_object_06 = {
#include "assets/stg30D/final_rush_chain_enemy_mesh_object_06.inc"
    final_rush_chain_enemy_mesh_object_06_fields_0(&final_chase_chain_enemy_mesh_06_model, &final_chase_chain_enemy_mesh_object_05, NULL)
};

NJS_CNK_OBJECT final_chase_chain_enemy_mesh_object_07 = {
#include "assets/stg30D/final_rush_chain_enemy_mesh_object_07.inc"
    final_rush_chain_enemy_mesh_object_07_fields_0(NULL, &final_chase_chain_enemy_mesh_object_06, NULL)
};

struct ChainEnemyMesh8MixedNormalVertices18 {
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
} final_chase_chain_enemy_mesh_vertices_07 = {
ASSET_final_rush_chain_enemy_mesh_vertices_07
};

NJS_CNK_MODEL final_chase_chain_enemy_mesh_08_model = {
#include "assets/stg30D/final_rush_chain_enemy_mesh_08_model.inc"
    final_rush_chain_enemy_mesh_08_model_fields_0((Sint32 *)&final_chase_chain_enemy_mesh_vertices_07, NULL)
};

NJS_CNK_OBJECT final_chase_chain_enemy_mesh_object_08 = {
#include "assets/stg30D/final_rush_chain_enemy_mesh_object_08.inc"
    final_rush_chain_enemy_mesh_object_08_fields_0(&final_chase_chain_enemy_mesh_08_model, &final_chase_chain_enemy_mesh_object_07, NULL)
};

Sint16 chain_enemy_signed_halfword_01[425] = {
ASSET_chain_enemy_signed_halfword_01
};

NJS_CNK_MODEL final_chase_chain_enemy_mesh_model_08 = {
#include "assets/stg30D/final_rush_chain_enemy_mesh_model_08.inc"
    final_rush_chain_enemy_mesh_model_08_fields_0(NULL, chain_enemy_signed_halfword_01)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_02 = {
#include "assets/stg30D/chain_enemy_chunk_object_02.inc"
    chain_enemy_chunk_object_02_fields_0(&final_chase_chain_enemy_mesh_model_08, &final_chase_chain_enemy_mesh_object_08, NULL)
};

NJS_MKEY_A final_chase_chain_enemy_mesh_angle_keys_01[12] = {
ASSET_final_rush_chain_enemy_mesh_angle_keys_01
};

NJS_MKEY_A final_chase_chain_enemy_mesh_angle_keys_02[12] = {
ASSET_final_rush_chain_enemy_mesh_angle_keys_02
};

NJS_MKEY_A final_chase_chain_enemy_mesh_angle_keys_03[12] = {
ASSET_final_rush_chain_enemy_mesh_angle_keys_03
};

NJS_MKEY_A final_chase_chain_enemy_mesh_angle_keys_04[12] = {
ASSET_final_rush_chain_enemy_mesh_angle_keys_04
};

NJS_MKEY_A final_chase_chain_enemy_mesh_angle_keys_05[12] = {
ASSET_final_rush_chain_enemy_mesh_angle_keys_05
};

NJS_MKEY_A final_chase_chain_enemy_mesh_angle_keys_06[12] = {
ASSET_final_rush_chain_enemy_mesh_angle_keys_06
};

NJS_MDATA3 final_chase_chain_enemy_mesh_motion_tracks[11] = {
#include "assets/stg30D/final_rush_chain_enemy_mesh_motion_tracks.inc"
    final_rush_chain_enemy_mesh_motion_tracks_fields_0(final_chase_chain_enemy_mesh_angle_keys_01, final_chase_chain_enemy_mesh_angle_keys_02, final_chase_chain_enemy_mesh_angle_keys_03, final_chase_chain_enemy_mesh_angle_keys_04, final_chase_chain_enemy_mesh_angle_keys_05, final_chase_chain_enemy_mesh_angle_keys_06)
};

NJS_MOTION final_chase_chain_enemy_shape_and_collision_motion_01 = {
#include "assets/stg30D/final_rush_chain_enemy_mesh_motion.inc"
    final_rush_chain_enemy_mesh_motion_fields_0(final_chase_chain_enemy_mesh_motion_tracks)
};

NJS_CNK_OBJECT final_chase_chain_enemy_mesh_object_09 = {
#include "assets/stg30D/final_rush_chain_enemy_mesh_object_09.inc"
    final_rush_chain_enemy_mesh_object_09_fields_0(NULL, NULL, NULL)
};

Sint16 final_chase_chain_enemy_mesh_polygons_03[2] = {
ASSET_final_rush_chain_enemy_mesh_polygons_03
};

struct ChainEnemyMesh8MixedNormalVertices20 {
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
} final_chase_chain_enemy_mesh_vertices_08 = {
ASSET_final_rush_chain_enemy_mesh_vertices_08
};

NJS_CNK_MODEL stg40_chain_enemy_mesh_assets_pointer_table = {
#include "assets/stg30D/final_rush_chain_enemy_mesh_10_model.inc"
    final_rush_chain_enemy_mesh_10_model_fields_0((Sint32 *)&final_chase_chain_enemy_mesh_vertices_08, final_chase_chain_enemy_mesh_polygons_03)
};

NJS_CNK_OBJECT final_chase_chain_enemy_mesh_object_10 = {
#include "assets/stg30D/final_rush_chain_enemy_mesh_object_10.inc"
    final_rush_chain_enemy_mesh_object_10_fields_0(&stg40_chain_enemy_mesh_assets_pointer_table, &final_chase_chain_enemy_mesh_object_09, NULL)
};

struct ChainEnemyMesh9FlaggedNormalVertices24 {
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
} final_chase_chain_enemy_mesh_vertices_09 = {
ASSET_final_rush_chain_enemy_mesh_vertices_09
};

NJS_CNK_MODEL final_chase_chain_enemy_mesh_11_model = {
#include "assets/stg30D/final_rush_chain_enemy_mesh_11_model.inc"
    final_rush_chain_enemy_mesh_11_model_fields_0((Sint32 *)&final_chase_chain_enemy_mesh_vertices_09, NULL)
};

NJS_CNK_OBJECT final_chase_chain_enemy_mesh_object_11 = {
#include "assets/stg30D/final_rush_chain_enemy_mesh_object_11.inc"
    final_rush_chain_enemy_mesh_object_11_fields_0(&final_chase_chain_enemy_mesh_11_model, &final_chase_chain_enemy_mesh_object_10, NULL)
};

struct ChainEnemyMesh12FlaggedNormalVertices18 {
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
} final_chase_chain_enemy_mesh_vertices_10 = {
ASSET_final_rush_chain_enemy_mesh_vertices_10
};

NJS_CNK_MODEL final_chase_chain_enemy_mesh_12_model = {
#include "assets/stg30D/final_rush_chain_enemy_mesh_12_model.inc"
    final_rush_chain_enemy_mesh_12_model_fields_0((Sint32 *)&final_chase_chain_enemy_mesh_vertices_10, NULL)
};

NJS_CNK_OBJECT final_chase_chain_enemy_mesh_object_12 = {
#include "assets/stg30D/final_rush_chain_enemy_mesh_object_12.inc"
    final_rush_chain_enemy_mesh_object_12_fields_0(&final_chase_chain_enemy_mesh_12_model, &final_chase_chain_enemy_mesh_object_11, NULL)
};

struct ChainEnemyMesh13FlaggedNormalVertices18 {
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
} final_chase_chain_enemy_mesh_vertices_11 = {
ASSET_final_rush_chain_enemy_mesh_vertices_11
};

NJS_CNK_MODEL final_chase_chain_enemy_mesh_13_model = {
#include "assets/stg30D/final_rush_chain_enemy_mesh_13_model.inc"
    final_rush_chain_enemy_mesh_13_model_fields_0((Sint32 *)&final_chase_chain_enemy_mesh_vertices_11, NULL)
};

NJS_CNK_OBJECT final_chase_chain_enemy_mesh_object_13 = {
#include "assets/stg30D/final_rush_chain_enemy_mesh_object_13.inc"
    final_rush_chain_enemy_mesh_object_13_fields_0(&final_chase_chain_enemy_mesh_13_model, &final_chase_chain_enemy_mesh_object_12, NULL)
};

struct ChainEnemyMesh14FlaggedNormalVertices18 {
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
} final_chase_chain_enemy_mesh_vertices_12 = {
ASSET_final_rush_chain_enemy_mesh_vertices_12
};

NJS_CNK_MODEL final_chase_chain_enemy_mesh_14_model = {
#include "assets/stg30D/final_rush_chain_enemy_mesh_14_model.inc"
    final_rush_chain_enemy_mesh_14_model_fields_0((Sint32 *)&final_chase_chain_enemy_mesh_vertices_12, NULL)
};

NJS_CNK_OBJECT final_chase_chain_enemy_mesh_object_14 = {
#include "assets/stg30D/final_rush_chain_enemy_mesh_object_14.inc"
    final_rush_chain_enemy_mesh_object_14_fields_0(&final_chase_chain_enemy_mesh_14_model, &final_chase_chain_enemy_mesh_object_13, NULL)
};

struct ChainEnemyMesh15FlaggedNormalVertices12 {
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
} final_chase_chain_enemy_mesh_vertices_13 = {
ASSET_final_rush_chain_enemy_mesh_vertices_13
};

NJS_CNK_MODEL final_chase_chain_enemy_mesh_15_model = {
#include "assets/stg30D/final_rush_chain_enemy_mesh_15_model.inc"
    final_rush_chain_enemy_mesh_15_model_fields_0((Sint32 *)&final_chase_chain_enemy_mesh_vertices_13, NULL)
};

NJS_CNK_OBJECT final_chase_chain_enemy_attachment_geometry_object_07_sibling_child_01 = {
#include "assets/stg30D/final_rush_chain_enemy_mesh_object_15.inc"
    final_rush_chain_enemy_mesh_object_15_fields_0(&final_chase_chain_enemy_mesh_15_model, &final_chase_chain_enemy_mesh_object_14, NULL)
};

struct ChainEnemyMesh16FlaggedNormalVertices32 {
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
} final_chase_chain_enemy_mesh_vertices_14 = {
ASSET_final_rush_chain_enemy_mesh_vertices_14
};

NJS_CNK_MODEL final_chase_chain_enemy_attachment_geometry_object_07_sibling_child_model_01 = {
#include "assets/stg30D/final_rush_chain_enemy_mesh_16_model.inc"
    final_rush_chain_enemy_mesh_16_model_fields_0((Sint32 *)&final_chase_chain_enemy_mesh_vertices_14, NULL)
};

NJS_CNK_OBJECT final_chase_chain_enemy_attachment_geometry_object_07_sibling_child_02 = {
#include "assets/stg30D/final_rush_chain_enemy_mesh_object_16.inc"
    final_rush_chain_enemy_mesh_object_16_fields_0(&final_chase_chain_enemy_attachment_geometry_object_07_sibling_child_model_01, &final_chase_chain_enemy_attachment_geometry_object_07_sibling_child_01, NULL)
};

struct ChainEnemyMesh17FlaggedNormalVertices35 {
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
} final_chase_chain_enemy_attachment_geometry_object_07_sibling_child_model_vertices_01 = {
ASSET_final_rush_chain_enemy_mesh_vertices_15
};

NJS_CNK_MODEL final_chase_chain_enemy_attachment_geometry_object_07_sibling_child_model_02 = {
#include "assets/stg30D/final_rush_chain_enemy_mesh_17_model.inc"
    final_rush_chain_enemy_mesh_17_model_fields_0((Sint32 *)&final_chase_chain_enemy_attachment_geometry_object_07_sibling_child_model_vertices_01, NULL)
};

NJS_CNK_OBJECT final_chase_chain_enemy_attachment_geometry_object_07_sibling_child_03 = {
#include "assets/stg30D/final_rush_chain_enemy_mesh_object_17.inc"
    final_rush_chain_enemy_mesh_object_17_fields_0(&final_chase_chain_enemy_attachment_geometry_object_07_sibling_child_model_02, &final_chase_chain_enemy_attachment_geometry_object_07_sibling_child_02, NULL)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_03 = {
#include "assets/stg30D/chain_enemy_chunk_object_03.inc"
    chain_enemy_chunk_object_03_fields_0(NULL, &final_chase_chain_enemy_attachment_geometry_object_07_sibling_child_03, NULL)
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
size_assert(CnkNormalNinja12_NormalNinja12Stream,692);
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
extern NJS_CNK_OBJECT final_chase_chain_enemy_mesh_object_18;
extern CnkNormal7_NormalNinja12Stream final_chase_chain_enemy_mesh_vertices_16;
extern NJS_CNK_MODEL final_chase_chain_enemy_mesh_19_model;
extern NJS_CNK_OBJECT final_chase_chain_enemy_mesh_object_19;
extern CnkNormalNinja12_NormalNinja12Stream final_chase_chain_enemy_mesh_vertices_17;
extern NJS_CNK_MODEL final_chase_chain_enemy_mesh_20_model;
extern NJS_CNK_OBJECT final_chase_chain_enemy_mesh_object_20;
extern CnkNormalNinja12_NormalNinja6Stream final_chase_chain_enemy_mesh_vertices_18;
extern NJS_CNK_MODEL final_chase_chain_enemy_mesh_21_model;
extern NJS_CNK_OBJECT final_chase_chain_enemy_mesh_object_21;
extern CnkNormalNinja6_NormalNinja12Stream final_chase_chain_enemy_mesh_vertices_19;
extern NJS_CNK_MODEL final_chase_chain_enemy_mesh_22_model;
extern NJS_CNK_OBJECT final_chase_chain_enemy_mesh_object_22;
extern CnkNormalNinja12_NormalNinja6Stream final_chase_chain_enemy_mesh_vertices_20;
extern NJS_CNK_MODEL final_chase_chain_enemy_mesh_23_model;
extern NJS_CNK_OBJECT final_chase_chain_enemy_attachment_geometry_object_07_sibling_child_04;
extern CnkNormalNinja6_NormalNinja6Stream final_chase_chain_enemy_mesh_vertices_21;
extern NJS_CNK_MODEL final_chase_chain_enemy_attachment_geometry_object_07_sibling_child_model_03;
extern NJS_CNK_OBJECT final_chase_chain_enemy_attachment_geometry_object_07_sibling_child_05;
extern CnkNormalNinja6_NormalNinja26Stream final_chase_chain_enemy_attachment_geometry_object_07_sibling_child_model_vertices_02;
extern NJS_CNK_MODEL final_chase_chain_enemy_attachment_geometry_object_07_sibling_child_model_04;
extern NJS_CNK_OBJECT final_chase_chain_enemy_attachment_geometry_object_07_sibling_child_06;
extern CnkNormalNinja26_NormalNinja13Stream final_chase_chain_enemy_attachment_geometry_object_07_sibling_child_model_vertices_03;
extern NJS_CNK_MODEL final_chase_chain_enemy_attachment_geometry_object_07_sibling_child_model_05;
extern NJS_CNK_OBJECT final_chase_chain_enemy_attachment_geometry_object_07_sibling_child_07;

NJS_CNK_OBJECT final_chase_chain_enemy_mesh_object_18 = {
#include "assets/stg30D/final_rush_chain_enemy_mesh_object_18.inc"
    final_rush_chain_enemy_mesh_object_18_fields_0(NULL, NULL, NULL)
};

CnkNormal7_NormalNinja12Stream final_chase_chain_enemy_mesh_vertices_16 = {
ASSET_final_rush_chain_enemy_mesh_vertices_16
};

NJS_CNK_MODEL final_chase_chain_enemy_mesh_19_model = {
#include "assets/stg30D/final_rush_chain_enemy_mesh_19_model.inc"
    final_rush_chain_enemy_mesh_19_model_fields_0((Sint32 *)&final_chase_chain_enemy_mesh_vertices_16, NULL)
};

NJS_CNK_OBJECT final_chase_chain_enemy_mesh_object_19 = {
#include "assets/stg30D/final_rush_chain_enemy_mesh_object_19.inc"
    final_rush_chain_enemy_mesh_object_19_fields_0(&final_chase_chain_enemy_mesh_19_model, &final_chase_chain_enemy_mesh_object_18, NULL)
};

CnkNormalNinja12_NormalNinja12Stream final_chase_chain_enemy_mesh_vertices_17 = {
ASSET_final_rush_chain_enemy_mesh_vertices_17
};

NJS_CNK_MODEL final_chase_chain_enemy_mesh_20_model = {
#include "assets/stg30D/final_rush_chain_enemy_mesh_20_model.inc"
    final_rush_chain_enemy_mesh_20_model_fields_0((Sint32 *)&final_chase_chain_enemy_mesh_vertices_17, NULL)
};

NJS_CNK_OBJECT final_chase_chain_enemy_mesh_object_20 = {
#include "assets/stg30D/final_rush_chain_enemy_mesh_object_20.inc"
    final_rush_chain_enemy_mesh_object_20_fields_0(&final_chase_chain_enemy_mesh_20_model, &final_chase_chain_enemy_mesh_object_19, NULL)
};

CnkNormalNinja12_NormalNinja6Stream final_chase_chain_enemy_mesh_vertices_18 = {
ASSET_final_rush_chain_enemy_mesh_vertices_18
};

NJS_CNK_MODEL final_chase_chain_enemy_mesh_21_model = {
#include "assets/stg30D/final_rush_chain_enemy_mesh_21_model.inc"
    final_rush_chain_enemy_mesh_21_model_fields_0((Sint32 *)&final_chase_chain_enemy_mesh_vertices_18, NULL)
};

NJS_CNK_OBJECT final_chase_chain_enemy_mesh_object_21 = {
#include "assets/stg30D/final_rush_chain_enemy_mesh_object_21.inc"
    final_rush_chain_enemy_mesh_object_21_fields_0(&final_chase_chain_enemy_mesh_21_model, &final_chase_chain_enemy_mesh_object_20, NULL)
};

CnkNormalNinja6_NormalNinja12Stream final_chase_chain_enemy_mesh_vertices_19 = {
ASSET_final_rush_chain_enemy_mesh_vertices_19
};

NJS_CNK_MODEL final_chase_chain_enemy_mesh_22_model = {
#include "assets/stg30D/final_rush_chain_enemy_mesh_22_model.inc"
    final_rush_chain_enemy_mesh_22_model_fields_0((Sint32 *)&final_chase_chain_enemy_mesh_vertices_19, NULL)
};

NJS_CNK_OBJECT final_chase_chain_enemy_mesh_object_22 = {
#include "assets/stg30D/final_rush_chain_enemy_mesh_object_22.inc"
    final_rush_chain_enemy_mesh_object_22_fields_0(&final_chase_chain_enemy_mesh_22_model, &final_chase_chain_enemy_mesh_object_21, NULL)
};

CnkNormalNinja12_NormalNinja6Stream final_chase_chain_enemy_mesh_vertices_20 = {
ASSET_final_rush_chain_enemy_mesh_vertices_20
};

NJS_CNK_MODEL final_chase_chain_enemy_mesh_23_model = {
#include "assets/stg30D/final_rush_chain_enemy_mesh_23_model.inc"
    final_rush_chain_enemy_mesh_23_model_fields_0((Sint32 *)&final_chase_chain_enemy_mesh_vertices_20, NULL)
};

NJS_CNK_OBJECT final_chase_chain_enemy_attachment_geometry_object_07_sibling_child_04 = {
#include "assets/stg30D/final_rush_chain_enemy_mesh_object_23.inc"
    final_rush_chain_enemy_mesh_object_23_fields_0(&final_chase_chain_enemy_mesh_23_model, &final_chase_chain_enemy_mesh_object_22, NULL)
};

CnkNormalNinja6_NormalNinja6Stream final_chase_chain_enemy_mesh_vertices_21 = {
ASSET_final_rush_chain_enemy_mesh_vertices_21
};

NJS_CNK_MODEL final_chase_chain_enemy_attachment_geometry_object_07_sibling_child_model_03 = {
#include "assets/stg30D/final_rush_chain_enemy_mesh_24_model.inc"
    final_rush_chain_enemy_mesh_24_model_fields_0((Sint32 *)&final_chase_chain_enemy_mesh_vertices_21, NULL)
};

NJS_CNK_OBJECT final_chase_chain_enemy_attachment_geometry_object_07_sibling_child_05 = {
#include "assets/stg30D/final_rush_chain_enemy_mesh_object_24.inc"
    final_rush_chain_enemy_mesh_object_24_fields_0(&final_chase_chain_enemy_attachment_geometry_object_07_sibling_child_model_03, &final_chase_chain_enemy_attachment_geometry_object_07_sibling_child_04, NULL)
};

CnkNormalNinja6_NormalNinja26Stream final_chase_chain_enemy_attachment_geometry_object_07_sibling_child_model_vertices_02 = {
ASSET_final_rush_chain_enemy_mesh_vertices_22
};

NJS_CNK_MODEL final_chase_chain_enemy_attachment_geometry_object_07_sibling_child_model_04 = {
#include "assets/stg30D/final_rush_chain_enemy_mesh_25_model.inc"
    final_rush_chain_enemy_mesh_25_model_fields_0((Sint32 *)&final_chase_chain_enemy_attachment_geometry_object_07_sibling_child_model_vertices_02, NULL)
};

NJS_CNK_OBJECT final_chase_chain_enemy_attachment_geometry_object_07_sibling_child_06 = {
#include "assets/stg30D/final_rush_chain_enemy_mesh_object_25.inc"
    final_rush_chain_enemy_mesh_object_25_fields_0(&final_chase_chain_enemy_attachment_geometry_object_07_sibling_child_model_04, &final_chase_chain_enemy_attachment_geometry_object_07_sibling_child_05, NULL)
};

CnkNormalNinja26_NormalNinja13Stream final_chase_chain_enemy_attachment_geometry_object_07_sibling_child_model_vertices_03 = {
ASSET_final_rush_chain_enemy_mesh_vertices_23
};

NJS_CNK_MODEL final_chase_chain_enemy_attachment_geometry_object_07_sibling_child_model_05 = {
#include "assets/stg30D/final_rush_chain_enemy_mesh_26_model.inc"
    final_rush_chain_enemy_mesh_26_model_fields_0((Sint32 *)&final_chase_chain_enemy_attachment_geometry_object_07_sibling_child_model_vertices_03, NULL)
};

NJS_CNK_OBJECT final_chase_chain_enemy_attachment_geometry_object_07_sibling_child_07 = {
#include "assets/stg30D/final_rush_chain_enemy_mesh_object_26.inc"
    final_rush_chain_enemy_mesh_object_26_fields_0(&final_chase_chain_enemy_attachment_geometry_object_07_sibling_child_model_05, &final_chase_chain_enemy_attachment_geometry_object_07_sibling_child_06, NULL)
};

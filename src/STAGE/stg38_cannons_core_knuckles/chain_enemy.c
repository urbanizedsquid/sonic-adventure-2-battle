



/** Knuckles's Cannon's Core rail enemy, with the bindings for its aimed fire and recovery after activation. */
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

#include "assets/stg38D/render_objects.inc"

/* Stage38 bindings for the shared Ninja chain-enemy mesh bank. */

#include "assets/stg30D/stage_meshes.inc"

#include <include/STAGE/stg30_final_rush/chain_enemy_mesh_types.h>
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/njtexture.h"
/* GameCube Ninja material colors occupy two big-endian command words. */
#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)
#define CNK_NINJA_WEIGHT(index, weight) (((Uint32)(weight) << 16) | (index))

extern NJS_CNK_OBJECT chain_enemy_chunk_object_18;
extern Sint16 chain_enemy_signed_halfword_10[425];
extern NJS_CNK_OBJECT chain_enemy_chunk_object_19;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_20;
extern NJS_CNK_OBJECT cannons_core_knuckles_chain_enemy_texture_models_object;
extern Sint16 final_rush_chain_enemy_halfwords[496];
extern struct ChainEnemyMeshMesh1MixedNormalVertices59 cannons_core_knuckles_chain_enemy_mesh_vertices_01;
extern NJS_CNK_MODEL cannons_core_knuckles_chain_enemy_mesh_model_01;
extern Sint16 cannons_core_knuckles_chain_enemy_mesh_polygons_01[307];
extern struct ChainEnemyMesh1MixedNormalVertices38 cannons_core_knuckles_chain_enemy_mesh_vertices_02;
extern NJS_CNK_MODEL cannons_core_knuckles_chain_enemy_mesh_01_model;
extern NJS_CNK_OBJECT cannons_core_knuckles_chain_enemy_mesh_object_01;
extern Sint16 cannons_core_knuckles_chain_enemy_mesh_polygons_02[113];
extern struct ChainEnemyMesh2MixedNormalVertices17 cannons_core_knuckles_chain_enemy_mesh_vertices_03;
extern NJS_CNK_MODEL cannons_core_knuckles_chain_enemy_mesh_02_model;
extern NJS_CNK_OBJECT cannons_core_knuckles_chain_enemy_mesh_object_02;
extern NJS_CNK_OBJECT cannons_core_knuckles_chain_enemy_mesh_object_03;
extern struct ChainEnemyMesh4FlaggedNormalVertices28 cannons_core_knuckles_chain_enemy_mesh_vertices_04;
extern NJS_CNK_MODEL cannons_core_knuckles_chain_enemy_mesh_04_model;
extern NJS_CNK_OBJECT cannons_core_knuckles_chain_enemy_mesh_object_04;
extern struct FinalRushChainEnemyMesh5FlaggedNormalVertices36 cannons_core_knuckles_chain_enemy_mesh_vertices_05;
extern NJS_CNK_MODEL cannons_core_knuckles_chain_enemy_mesh_05_model;
extern NJS_CNK_OBJECT cannons_core_knuckles_chain_enemy_mesh_object_05;
extern struct ChainEnemyMesh6FlaggedNormalVertices32 cannons_core_knuckles_chain_enemy_mesh_vertices_06;
extern NJS_CNK_MODEL cannons_core_knuckles_chain_enemy_mesh_06_model;
extern NJS_CNK_OBJECT cannons_core_knuckles_chain_enemy_mesh_object_06;
extern NJS_CNK_OBJECT cannons_core_knuckles_chain_enemy_mesh_object_07;
extern struct ChainEnemyMesh8MixedNormalVertices18 cannons_core_knuckles_chain_enemy_mesh_vertices_07;
extern NJS_CNK_MODEL cannons_core_knuckles_chain_enemy_mesh_08_model;
extern NJS_CNK_OBJECT cannons_core_knuckles_chain_enemy_mesh_object_08;
extern NJS_CNK_MODEL cannons_core_knuckles_chain_enemy_mesh_model_08;
extern NJS_MKEY_A cannons_core_knuckles_chain_enemy_mesh_angle_keys_01[12];
extern NJS_MKEY_A cannons_core_knuckles_chain_enemy_mesh_angle_keys_02[12];
extern NJS_MKEY_A cannons_core_knuckles_chain_enemy_mesh_angle_keys_03[12];
extern NJS_MKEY_A cannons_core_knuckles_chain_enemy_mesh_angle_keys_04[12];
extern NJS_MKEY_A cannons_core_knuckles_chain_enemy_mesh_angle_keys_05[12];
extern NJS_MKEY_A cannons_core_knuckles_chain_enemy_mesh_angle_keys_06[12];
extern NJS_MDATA3 cannons_core_knuckles_chain_enemy_mesh_motion_tracks[11];
extern NJS_MOTION CannonsCoreKnucklesChainEnemyMotion_01;
extern NJS_CNK_OBJECT cannons_core_knuckles_chain_enemy_mesh_object_09;
extern Sint16 cannons_core_knuckles_chain_enemy_mesh_polygons_03[2];
extern struct ChainEnemyMesh8MixedNormalVertices20 cannons_core_knuckles_chain_enemy_mesh_vertices_08;
extern NJS_CNK_MODEL stg38_render_objects_pointer_table;
extern NJS_CNK_OBJECT cannons_core_knuckles_chain_enemy_mesh_object_10;
extern struct ChainEnemyMesh9FlaggedNormalVertices24 cannons_core_knuckles_chain_enemy_mesh_vertices_09;
extern NJS_CNK_MODEL cannons_core_knuckles_chain_enemy_mesh_11_model;
extern NJS_CNK_OBJECT cannons_core_knuckles_chain_enemy_mesh_object_11;
extern struct ChainEnemyMesh12FlaggedNormalVertices18 cannons_core_knuckles_chain_enemy_mesh_vertices_10;
extern NJS_CNK_MODEL cannons_core_knuckles_chain_enemy_mesh_12_model;
extern NJS_CNK_OBJECT cannons_core_knuckles_chain_enemy_mesh_object_12;
extern struct ChainEnemyMesh13FlaggedNormalVertices18 cannons_core_knuckles_chain_enemy_mesh_vertices_11;
extern NJS_CNK_MODEL cannons_core_knuckles_chain_enemy_mesh_13_model;
extern NJS_CNK_OBJECT cannons_core_knuckles_chain_enemy_mesh_object_13;
extern struct ChainEnemyMesh14FlaggedNormalVertices18 cannons_core_knuckles_chain_enemy_mesh_vertices_12;
extern NJS_CNK_MODEL cannons_core_knuckles_chain_enemy_mesh_14_model;
extern NJS_CNK_OBJECT cannons_core_knuckles_chain_enemy_mesh_object_14;
extern struct ChainEnemyMesh15FlaggedNormalVertices12 cannons_core_knuckles_chain_enemy_mesh_vertices_13;
extern NJS_CNK_MODEL cannons_core_knuckles_chain_enemy_mesh_15_model;
extern NJS_CNK_OBJECT cannons_core_knuckles_chain_enemy_mesh_object_15;
extern struct ChainEnemyMesh16FlaggedNormalVertices32 cannons_core_knuckles_chain_enemy_mesh_vertices_14;
extern NJS_CNK_MODEL cannons_core_knuckles_chain_enemy_mesh_16_model;
extern NJS_CNK_OBJECT cannons_core_knuckles_chain_enemy_mesh_object_16;
extern struct ChainEnemyMesh17FlaggedNormalVertices35 cannons_core_knuckles_chain_enemy_mesh_vertices_15;
extern NJS_CNK_MODEL cannons_core_knuckles_chain_enemy_mesh_17_model;
extern NJS_CNK_OBJECT cannons_core_knuckles_chain_enemy_mesh_object_17;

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
} cannons_core_knuckles_chain_enemy_mesh_vertices_01 = {
ASSET_final_rush_chain_enemy_mesh_vertices_01
};

NJS_CNK_MODEL cannons_core_knuckles_chain_enemy_mesh_model_01 = {
#include "assets/stg30D/final_rush_chain_enemy_mesh_model_01.inc"
    final_rush_chain_enemy_mesh_model_01_fields_0((Sint32 *)&cannons_core_knuckles_chain_enemy_mesh_vertices_01, final_rush_chain_enemy_halfwords)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_18 = {
#include "assets/stg30D/chain_enemy_chunk_object_01.inc"
    chain_enemy_chunk_object_01_fields_0(&cannons_core_knuckles_chain_enemy_mesh_model_01, &cannons_core_knuckles_chain_enemy_texture_models_object, NULL)
};

Sint16 cannons_core_knuckles_chain_enemy_mesh_polygons_01[307] = {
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
} cannons_core_knuckles_chain_enemy_mesh_vertices_02 = {
ASSET_final_rush_chain_enemy_mesh_vertices_02
};

NJS_CNK_MODEL cannons_core_knuckles_chain_enemy_mesh_01_model = {
#include "assets/stg30D/final_rush_chain_enemy_mesh_01_model.inc"
    final_rush_chain_enemy_mesh_01_model_fields_0((Sint32 *)&cannons_core_knuckles_chain_enemy_mesh_vertices_02, cannons_core_knuckles_chain_enemy_mesh_polygons_01)
};

NJS_CNK_OBJECT cannons_core_knuckles_chain_enemy_mesh_object_01 = {
#include "assets/stg30D/final_rush_chain_enemy_mesh_object_01.inc"
    final_rush_chain_enemy_mesh_object_01_fields_0(&cannons_core_knuckles_chain_enemy_mesh_01_model, NULL, &chain_enemy_chunk_object_18)
};

Sint16 cannons_core_knuckles_chain_enemy_mesh_polygons_02[113] = {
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
} cannons_core_knuckles_chain_enemy_mesh_vertices_03 = {
ASSET_final_rush_chain_enemy_mesh_vertices_03
};

NJS_CNK_MODEL cannons_core_knuckles_chain_enemy_mesh_02_model = {
#include "assets/stg30D/final_rush_chain_enemy_mesh_02_model.inc"
    final_rush_chain_enemy_mesh_02_model_fields_0((Sint32 *)&cannons_core_knuckles_chain_enemy_mesh_vertices_03, cannons_core_knuckles_chain_enemy_mesh_polygons_02)
};

NJS_CNK_OBJECT cannons_core_knuckles_chain_enemy_mesh_object_02 = {
#include "assets/stg30D/final_rush_chain_enemy_mesh_object_02.inc"
    final_rush_chain_enemy_mesh_object_02_fields_0(&cannons_core_knuckles_chain_enemy_mesh_02_model, &cannons_core_knuckles_chain_enemy_mesh_object_01, NULL)
};

NJS_CNK_OBJECT cannons_core_knuckles_chain_enemy_mesh_object_03 = {
#include "assets/stg30D/final_rush_chain_enemy_mesh_object_03.inc"
    final_rush_chain_enemy_mesh_object_03_fields_0(NULL, &cannons_core_knuckles_chain_enemy_mesh_object_02, NULL)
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
} cannons_core_knuckles_chain_enemy_mesh_vertices_04 = {
ASSET_final_rush_chain_enemy_mesh_vertices_04
};

NJS_CNK_MODEL cannons_core_knuckles_chain_enemy_mesh_04_model = {
#include "assets/stg30D/final_rush_chain_enemy_mesh_04_model.inc"
    final_rush_chain_enemy_mesh_04_model_fields_0((Sint32 *)&cannons_core_knuckles_chain_enemy_mesh_vertices_04, NULL)
};

NJS_CNK_OBJECT cannons_core_knuckles_chain_enemy_mesh_object_04 = {
#include "assets/stg30D/final_rush_chain_enemy_mesh_object_04.inc"
    final_rush_chain_enemy_mesh_object_04_fields_0(&cannons_core_knuckles_chain_enemy_mesh_04_model, &cannons_core_knuckles_chain_enemy_mesh_object_03, NULL)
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
} cannons_core_knuckles_chain_enemy_mesh_vertices_05 = {
ASSET_final_rush_chain_enemy_mesh_vertices_05
};

NJS_CNK_MODEL cannons_core_knuckles_chain_enemy_mesh_05_model = {
#include "assets/stg30D/final_rush_chain_enemy_mesh_05_model.inc"
    final_rush_chain_enemy_mesh_05_model_fields_0((Sint32 *)&cannons_core_knuckles_chain_enemy_mesh_vertices_05, NULL)
};

NJS_CNK_OBJECT cannons_core_knuckles_chain_enemy_mesh_object_05 = {
#include "assets/stg30D/final_rush_chain_enemy_mesh_object_05.inc"
    final_rush_chain_enemy_mesh_object_05_fields_0(&cannons_core_knuckles_chain_enemy_mesh_05_model, &cannons_core_knuckles_chain_enemy_mesh_object_04, NULL)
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
} cannons_core_knuckles_chain_enemy_mesh_vertices_06 = {
ASSET_final_rush_chain_enemy_mesh_vertices_06
};

NJS_CNK_MODEL cannons_core_knuckles_chain_enemy_mesh_06_model = {
#include "assets/stg30D/final_rush_chain_enemy_mesh_06_model.inc"
    final_rush_chain_enemy_mesh_06_model_fields_0((Sint32 *)&cannons_core_knuckles_chain_enemy_mesh_vertices_06, NULL)
};

NJS_CNK_OBJECT cannons_core_knuckles_chain_enemy_mesh_object_06 = {
#include "assets/stg30D/final_rush_chain_enemy_mesh_object_06.inc"
    final_rush_chain_enemy_mesh_object_06_fields_0(&cannons_core_knuckles_chain_enemy_mesh_06_model, &cannons_core_knuckles_chain_enemy_mesh_object_05, NULL)
};

NJS_CNK_OBJECT cannons_core_knuckles_chain_enemy_mesh_object_07 = {
#include "assets/stg30D/final_rush_chain_enemy_mesh_object_07.inc"
    final_rush_chain_enemy_mesh_object_07_fields_0(NULL, &cannons_core_knuckles_chain_enemy_mesh_object_06, NULL)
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
} cannons_core_knuckles_chain_enemy_mesh_vertices_07 = {
ASSET_final_rush_chain_enemy_mesh_vertices_07
};

NJS_CNK_MODEL cannons_core_knuckles_chain_enemy_mesh_08_model = {
#include "assets/stg30D/final_rush_chain_enemy_mesh_08_model.inc"
    final_rush_chain_enemy_mesh_08_model_fields_0((Sint32 *)&cannons_core_knuckles_chain_enemy_mesh_vertices_07, NULL)
};

NJS_CNK_OBJECT cannons_core_knuckles_chain_enemy_mesh_object_08 = {
#include "assets/stg30D/final_rush_chain_enemy_mesh_object_08.inc"
    final_rush_chain_enemy_mesh_object_08_fields_0(&cannons_core_knuckles_chain_enemy_mesh_08_model, &cannons_core_knuckles_chain_enemy_mesh_object_07, NULL)
};

Sint16 chain_enemy_signed_halfword_10[425] = {
ASSET_chain_enemy_signed_halfword_01
};

NJS_CNK_MODEL cannons_core_knuckles_chain_enemy_mesh_model_08 = {
#include "assets/stg30D/final_rush_chain_enemy_mesh_model_08.inc"
    final_rush_chain_enemy_mesh_model_08_fields_0(NULL, chain_enemy_signed_halfword_10)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_19 = {
#include "assets/stg30D/chain_enemy_chunk_object_02.inc"
    chain_enemy_chunk_object_02_fields_0(&cannons_core_knuckles_chain_enemy_mesh_model_08, &cannons_core_knuckles_chain_enemy_mesh_object_08, NULL)
};

NJS_MKEY_A cannons_core_knuckles_chain_enemy_mesh_angle_keys_01[12] = {
ASSET_final_rush_chain_enemy_mesh_angle_keys_01
};

NJS_MKEY_A cannons_core_knuckles_chain_enemy_mesh_angle_keys_02[12] = {
ASSET_final_rush_chain_enemy_mesh_angle_keys_02
};

NJS_MKEY_A cannons_core_knuckles_chain_enemy_mesh_angle_keys_03[12] = {
ASSET_final_rush_chain_enemy_mesh_angle_keys_03
};

NJS_MKEY_A cannons_core_knuckles_chain_enemy_mesh_angle_keys_04[12] = {
ASSET_final_rush_chain_enemy_mesh_angle_keys_04
};

NJS_MKEY_A cannons_core_knuckles_chain_enemy_mesh_angle_keys_05[12] = {
ASSET_final_rush_chain_enemy_mesh_angle_keys_05
};

NJS_MKEY_A cannons_core_knuckles_chain_enemy_mesh_angle_keys_06[12] = {
ASSET_final_rush_chain_enemy_mesh_angle_keys_06
};

NJS_MDATA3 cannons_core_knuckles_chain_enemy_mesh_motion_tracks[11] = {
#include "assets/stg30D/final_rush_chain_enemy_mesh_motion_tracks.inc"
    final_rush_chain_enemy_mesh_motion_tracks_fields_0(cannons_core_knuckles_chain_enemy_mesh_angle_keys_01, cannons_core_knuckles_chain_enemy_mesh_angle_keys_02, cannons_core_knuckles_chain_enemy_mesh_angle_keys_03, cannons_core_knuckles_chain_enemy_mesh_angle_keys_04, cannons_core_knuckles_chain_enemy_mesh_angle_keys_05, cannons_core_knuckles_chain_enemy_mesh_angle_keys_06)
};

NJS_MOTION CannonsCoreKnucklesChainEnemyMotion_01 = {
#include "assets/stg30D/final_rush_chain_enemy_mesh_motion.inc"
    final_rush_chain_enemy_mesh_motion_fields_0(cannons_core_knuckles_chain_enemy_mesh_motion_tracks)
};

NJS_CNK_OBJECT cannons_core_knuckles_chain_enemy_mesh_object_09 = {
#include "assets/stg30D/final_rush_chain_enemy_mesh_object_09.inc"
    final_rush_chain_enemy_mesh_object_09_fields_0(NULL, NULL, NULL)
};

Sint16 cannons_core_knuckles_chain_enemy_mesh_polygons_03[2] = {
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
} cannons_core_knuckles_chain_enemy_mesh_vertices_08 = {
ASSET_final_rush_chain_enemy_mesh_vertices_08
};

NJS_CNK_MODEL stg38_render_objects_pointer_table = {
#include "assets/stg30D/final_rush_chain_enemy_mesh_10_model.inc"
    final_rush_chain_enemy_mesh_10_model_fields_0((Sint32 *)&cannons_core_knuckles_chain_enemy_mesh_vertices_08, cannons_core_knuckles_chain_enemy_mesh_polygons_03)
};

NJS_CNK_OBJECT cannons_core_knuckles_chain_enemy_mesh_object_10 = {
#include "assets/stg30D/final_rush_chain_enemy_mesh_object_10.inc"
    final_rush_chain_enemy_mesh_object_10_fields_0(&stg38_render_objects_pointer_table, &cannons_core_knuckles_chain_enemy_mesh_object_09, NULL)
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
} cannons_core_knuckles_chain_enemy_mesh_vertices_09 = {
ASSET_final_rush_chain_enemy_mesh_vertices_09
};

NJS_CNK_MODEL cannons_core_knuckles_chain_enemy_mesh_11_model = {
#include "assets/stg30D/final_rush_chain_enemy_mesh_11_model.inc"
    final_rush_chain_enemy_mesh_11_model_fields_0((Sint32 *)&cannons_core_knuckles_chain_enemy_mesh_vertices_09, NULL)
};

NJS_CNK_OBJECT cannons_core_knuckles_chain_enemy_mesh_object_11 = {
#include "assets/stg30D/final_rush_chain_enemy_mesh_object_11.inc"
    final_rush_chain_enemy_mesh_object_11_fields_0(&cannons_core_knuckles_chain_enemy_mesh_11_model, &cannons_core_knuckles_chain_enemy_mesh_object_10, NULL)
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
} cannons_core_knuckles_chain_enemy_mesh_vertices_10 = {
ASSET_final_rush_chain_enemy_mesh_vertices_10
};

NJS_CNK_MODEL cannons_core_knuckles_chain_enemy_mesh_12_model = {
#include "assets/stg30D/final_rush_chain_enemy_mesh_12_model.inc"
    final_rush_chain_enemy_mesh_12_model_fields_0((Sint32 *)&cannons_core_knuckles_chain_enemy_mesh_vertices_10, NULL)
};

NJS_CNK_OBJECT cannons_core_knuckles_chain_enemy_mesh_object_12 = {
#include "assets/stg30D/final_rush_chain_enemy_mesh_object_12.inc"
    final_rush_chain_enemy_mesh_object_12_fields_0(&cannons_core_knuckles_chain_enemy_mesh_12_model, &cannons_core_knuckles_chain_enemy_mesh_object_11, NULL)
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
} cannons_core_knuckles_chain_enemy_mesh_vertices_11 = {
ASSET_final_rush_chain_enemy_mesh_vertices_11
};

NJS_CNK_MODEL cannons_core_knuckles_chain_enemy_mesh_13_model = {
#include "assets/stg30D/final_rush_chain_enemy_mesh_13_model.inc"
    final_rush_chain_enemy_mesh_13_model_fields_0((Sint32 *)&cannons_core_knuckles_chain_enemy_mesh_vertices_11, NULL)
};

NJS_CNK_OBJECT cannons_core_knuckles_chain_enemy_mesh_object_13 = {
#include "assets/stg30D/final_rush_chain_enemy_mesh_object_13.inc"
    final_rush_chain_enemy_mesh_object_13_fields_0(&cannons_core_knuckles_chain_enemy_mesh_13_model, &cannons_core_knuckles_chain_enemy_mesh_object_12, NULL)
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
} cannons_core_knuckles_chain_enemy_mesh_vertices_12 = {
ASSET_final_rush_chain_enemy_mesh_vertices_12
};

NJS_CNK_MODEL cannons_core_knuckles_chain_enemy_mesh_14_model = {
#include "assets/stg30D/final_rush_chain_enemy_mesh_14_model.inc"
    final_rush_chain_enemy_mesh_14_model_fields_0((Sint32 *)&cannons_core_knuckles_chain_enemy_mesh_vertices_12, NULL)
};

NJS_CNK_OBJECT cannons_core_knuckles_chain_enemy_mesh_object_14 = {
#include "assets/stg30D/final_rush_chain_enemy_mesh_object_14.inc"
    final_rush_chain_enemy_mesh_object_14_fields_0(&cannons_core_knuckles_chain_enemy_mesh_14_model, &cannons_core_knuckles_chain_enemy_mesh_object_13, NULL)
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
} cannons_core_knuckles_chain_enemy_mesh_vertices_13 = {
ASSET_final_rush_chain_enemy_mesh_vertices_13
};

NJS_CNK_MODEL cannons_core_knuckles_chain_enemy_mesh_15_model = {
#include "assets/stg30D/final_rush_chain_enemy_mesh_15_model.inc"
    final_rush_chain_enemy_mesh_15_model_fields_0((Sint32 *)&cannons_core_knuckles_chain_enemy_mesh_vertices_13, NULL)
};

NJS_CNK_OBJECT cannons_core_knuckles_chain_enemy_mesh_object_15 = {
#include "assets/stg30D/final_rush_chain_enemy_mesh_object_15.inc"
    final_rush_chain_enemy_mesh_object_15_fields_0(&cannons_core_knuckles_chain_enemy_mesh_15_model, &cannons_core_knuckles_chain_enemy_mesh_object_14, NULL)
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
} cannons_core_knuckles_chain_enemy_mesh_vertices_14 = {
ASSET_final_rush_chain_enemy_mesh_vertices_14
};

NJS_CNK_MODEL cannons_core_knuckles_chain_enemy_mesh_16_model = {
#include "assets/stg30D/final_rush_chain_enemy_mesh_16_model.inc"
    final_rush_chain_enemy_mesh_16_model_fields_0((Sint32 *)&cannons_core_knuckles_chain_enemy_mesh_vertices_14, NULL)
};

NJS_CNK_OBJECT cannons_core_knuckles_chain_enemy_mesh_object_16 = {
#include "assets/stg30D/final_rush_chain_enemy_mesh_object_16.inc"
    final_rush_chain_enemy_mesh_object_16_fields_0(&cannons_core_knuckles_chain_enemy_mesh_16_model, &cannons_core_knuckles_chain_enemy_mesh_object_15, NULL)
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
} cannons_core_knuckles_chain_enemy_mesh_vertices_15 = {
ASSET_final_rush_chain_enemy_mesh_vertices_15
};

NJS_CNK_MODEL cannons_core_knuckles_chain_enemy_mesh_17_model = {
#include "assets/stg30D/final_rush_chain_enemy_mesh_17_model.inc"
    final_rush_chain_enemy_mesh_17_model_fields_0((Sint32 *)&cannons_core_knuckles_chain_enemy_mesh_vertices_15, NULL)
};

NJS_CNK_OBJECT cannons_core_knuckles_chain_enemy_mesh_object_17 = {
#include "assets/stg30D/final_rush_chain_enemy_mesh_object_17.inc"
    final_rush_chain_enemy_mesh_object_17_fields_0(&cannons_core_knuckles_chain_enemy_mesh_17_model, &cannons_core_knuckles_chain_enemy_mesh_object_16, NULL)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_20 = {
#include "assets/stg30D/chain_enemy_chunk_object_03.inc"
    chain_enemy_chunk_object_03_fields_0(NULL, &cannons_core_knuckles_chain_enemy_mesh_object_17, NULL)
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
extern NJS_CNK_OBJECT cannons_core_knuckles_chain_enemy_mesh_object_18;
extern CnkNormal7_NormalNinja12Stream cannons_core_knuckles_chain_enemy_mesh_vertices_16;
extern NJS_CNK_MODEL cannons_core_knuckles_chain_enemy_mesh_19_model;
extern NJS_CNK_OBJECT cannons_core_knuckles_chain_enemy_mesh_object_19;
extern CnkNormalNinja12_NormalNinja12Stream cannons_core_knuckles_chain_enemy_mesh_vertices_17;
extern NJS_CNK_MODEL cannons_core_knuckles_chain_enemy_mesh_20_model;
extern NJS_CNK_OBJECT cannons_core_knuckles_chain_enemy_mesh_object_20;
extern CnkNormalNinja12_NormalNinja6Stream cannons_core_knuckles_chain_enemy_mesh_vertices_18;
extern NJS_CNK_MODEL cannons_core_knuckles_chain_enemy_mesh_21_model;
extern NJS_CNK_OBJECT cannons_core_knuckles_chain_enemy_mesh_object_21;
extern CnkNormalNinja6_NormalNinja12Stream cannons_core_knuckles_chain_enemy_mesh_vertices_19;
extern NJS_CNK_MODEL cannons_core_knuckles_chain_enemy_mesh_22_model;
extern NJS_CNK_OBJECT cannons_core_knuckles_chain_enemy_mesh_object_22;
extern CnkNormalNinja12_NormalNinja6Stream cannons_core_knuckles_chain_enemy_mesh_vertices_20;
extern NJS_CNK_MODEL cannons_core_knuckles_chain_enemy_mesh_23_model;
extern NJS_CNK_OBJECT cannons_core_knuckles_chain_enemy_mesh_object_23;
extern CnkNormalNinja6_NormalNinja6Stream cannons_core_knuckles_chain_enemy_mesh_vertices_21;
extern NJS_CNK_MODEL cannons_core_knuckles_chain_enemy_mesh_24_model;
extern NJS_CNK_OBJECT cannons_core_knuckles_chain_enemy_mesh_object_24;
extern CnkNormalNinja6_NormalNinja26Stream cannons_core_knuckles_chain_enemy_mesh_vertices_22;
extern NJS_CNK_MODEL cannons_core_knuckles_chain_enemy_mesh_25_model;
extern NJS_CNK_OBJECT cannons_core_knuckles_chain_enemy_mesh_object_25;
extern CnkNormalNinja26_NormalNinja13Stream cannons_core_knuckles_chain_enemy_mesh_vertices_23;
extern NJS_CNK_MODEL cannons_core_knuckles_chain_enemy_mesh_26_model;
extern NJS_CNK_OBJECT cannons_core_knuckles_chain_enemy_mesh_object_26;

NJS_CNK_OBJECT cannons_core_knuckles_chain_enemy_mesh_object_18 = {
#include "assets/stg30D/final_rush_chain_enemy_mesh_object_18.inc"
    final_rush_chain_enemy_mesh_object_18_fields_0(NULL, NULL, NULL)
};

CnkNormal7_NormalNinja12Stream cannons_core_knuckles_chain_enemy_mesh_vertices_16 = {
ASSET_final_rush_chain_enemy_mesh_vertices_16
};

NJS_CNK_MODEL cannons_core_knuckles_chain_enemy_mesh_19_model = {
#include "assets/stg30D/final_rush_chain_enemy_mesh_19_model.inc"
    final_rush_chain_enemy_mesh_19_model_fields_0((Sint32 *)&cannons_core_knuckles_chain_enemy_mesh_vertices_16, NULL)
};

NJS_CNK_OBJECT cannons_core_knuckles_chain_enemy_mesh_object_19 = {
#include "assets/stg30D/final_rush_chain_enemy_mesh_object_19.inc"
    final_rush_chain_enemy_mesh_object_19_fields_0(&cannons_core_knuckles_chain_enemy_mesh_19_model, &cannons_core_knuckles_chain_enemy_mesh_object_18, NULL)
};

CnkNormalNinja12_NormalNinja12Stream cannons_core_knuckles_chain_enemy_mesh_vertices_17 = {
ASSET_final_rush_chain_enemy_mesh_vertices_17
};

NJS_CNK_MODEL cannons_core_knuckles_chain_enemy_mesh_20_model = {
#include "assets/stg30D/final_rush_chain_enemy_mesh_20_model.inc"
    final_rush_chain_enemy_mesh_20_model_fields_0((Sint32 *)&cannons_core_knuckles_chain_enemy_mesh_vertices_17, NULL)
};

NJS_CNK_OBJECT cannons_core_knuckles_chain_enemy_mesh_object_20 = {
#include "assets/stg30D/final_rush_chain_enemy_mesh_object_20.inc"
    final_rush_chain_enemy_mesh_object_20_fields_0(&cannons_core_knuckles_chain_enemy_mesh_20_model, &cannons_core_knuckles_chain_enemy_mesh_object_19, NULL)
};

CnkNormalNinja12_NormalNinja6Stream cannons_core_knuckles_chain_enemy_mesh_vertices_18 = {
ASSET_final_rush_chain_enemy_mesh_vertices_18
};

NJS_CNK_MODEL cannons_core_knuckles_chain_enemy_mesh_21_model = {
#include "assets/stg30D/final_rush_chain_enemy_mesh_21_model.inc"
    final_rush_chain_enemy_mesh_21_model_fields_0((Sint32 *)&cannons_core_knuckles_chain_enemy_mesh_vertices_18, NULL)
};

NJS_CNK_OBJECT cannons_core_knuckles_chain_enemy_mesh_object_21 = {
#include "assets/stg30D/final_rush_chain_enemy_mesh_object_21.inc"
    final_rush_chain_enemy_mesh_object_21_fields_0(&cannons_core_knuckles_chain_enemy_mesh_21_model, &cannons_core_knuckles_chain_enemy_mesh_object_20, NULL)
};

CnkNormalNinja6_NormalNinja12Stream cannons_core_knuckles_chain_enemy_mesh_vertices_19 = {
ASSET_final_rush_chain_enemy_mesh_vertices_19
};

NJS_CNK_MODEL cannons_core_knuckles_chain_enemy_mesh_22_model = {
#include "assets/stg30D/final_rush_chain_enemy_mesh_22_model.inc"
    final_rush_chain_enemy_mesh_22_model_fields_0((Sint32 *)&cannons_core_knuckles_chain_enemy_mesh_vertices_19, NULL)
};

NJS_CNK_OBJECT cannons_core_knuckles_chain_enemy_mesh_object_22 = {
#include "assets/stg30D/final_rush_chain_enemy_mesh_object_22.inc"
    final_rush_chain_enemy_mesh_object_22_fields_0(&cannons_core_knuckles_chain_enemy_mesh_22_model, &cannons_core_knuckles_chain_enemy_mesh_object_21, NULL)
};

CnkNormalNinja12_NormalNinja6Stream cannons_core_knuckles_chain_enemy_mesh_vertices_20 = {
ASSET_final_rush_chain_enemy_mesh_vertices_20
};

NJS_CNK_MODEL cannons_core_knuckles_chain_enemy_mesh_23_model = {
#include "assets/stg30D/final_rush_chain_enemy_mesh_23_model.inc"
    final_rush_chain_enemy_mesh_23_model_fields_0((Sint32 *)&cannons_core_knuckles_chain_enemy_mesh_vertices_20, NULL)
};

NJS_CNK_OBJECT cannons_core_knuckles_chain_enemy_mesh_object_23 = {
#include "assets/stg30D/final_rush_chain_enemy_mesh_object_23.inc"
    final_rush_chain_enemy_mesh_object_23_fields_0(&cannons_core_knuckles_chain_enemy_mesh_23_model, &cannons_core_knuckles_chain_enemy_mesh_object_22, NULL)
};

CnkNormalNinja6_NormalNinja6Stream cannons_core_knuckles_chain_enemy_mesh_vertices_21 = {
ASSET_final_rush_chain_enemy_mesh_vertices_21
};

NJS_CNK_MODEL cannons_core_knuckles_chain_enemy_mesh_24_model = {
#include "assets/stg30D/final_rush_chain_enemy_mesh_24_model.inc"
    final_rush_chain_enemy_mesh_24_model_fields_0((Sint32 *)&cannons_core_knuckles_chain_enemy_mesh_vertices_21, NULL)
};

NJS_CNK_OBJECT cannons_core_knuckles_chain_enemy_mesh_object_24 = {
#include "assets/stg30D/final_rush_chain_enemy_mesh_object_24.inc"
    final_rush_chain_enemy_mesh_object_24_fields_0(&cannons_core_knuckles_chain_enemy_mesh_24_model, &cannons_core_knuckles_chain_enemy_mesh_object_23, NULL)
};

CnkNormalNinja6_NormalNinja26Stream cannons_core_knuckles_chain_enemy_mesh_vertices_22 = {
ASSET_final_rush_chain_enemy_mesh_vertices_22
};

NJS_CNK_MODEL cannons_core_knuckles_chain_enemy_mesh_25_model = {
#include "assets/stg30D/final_rush_chain_enemy_mesh_25_model.inc"
    final_rush_chain_enemy_mesh_25_model_fields_0((Sint32 *)&cannons_core_knuckles_chain_enemy_mesh_vertices_22, NULL)
};

NJS_CNK_OBJECT cannons_core_knuckles_chain_enemy_mesh_object_25 = {
#include "assets/stg30D/final_rush_chain_enemy_mesh_object_25.inc"
    final_rush_chain_enemy_mesh_object_25_fields_0(&cannons_core_knuckles_chain_enemy_mesh_25_model, &cannons_core_knuckles_chain_enemy_mesh_object_24, NULL)
};

CnkNormalNinja26_NormalNinja13Stream cannons_core_knuckles_chain_enemy_mesh_vertices_23 = {
ASSET_final_rush_chain_enemy_mesh_vertices_23
};

NJS_CNK_MODEL cannons_core_knuckles_chain_enemy_mesh_26_model = {
#include "assets/stg30D/final_rush_chain_enemy_mesh_26_model.inc"
    final_rush_chain_enemy_mesh_26_model_fields_0((Sint32 *)&cannons_core_knuckles_chain_enemy_mesh_vertices_23, NULL)
};

NJS_CNK_OBJECT cannons_core_knuckles_chain_enemy_mesh_object_26 = {
#include "assets/stg30D/final_rush_chain_enemy_mesh_object_26.inc"
    final_rush_chain_enemy_mesh_object_26_fields_0(&cannons_core_knuckles_chain_enemy_mesh_26_model, &cannons_core_knuckles_chain_enemy_mesh_object_25, NULL)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_21 = {
#include "assets/stg38D/chain_enemy_chunk_object_21.inc"
    chain_enemy_chunk_object_21_fields_0(NULL, &cannons_core_knuckles_chain_enemy_mesh_object_26, &chain_enemy_chunk_object_20)
};

Sint16 cannons_core_knuckles_render_objects_polygons[439] = {
ASSET_cannons_core_knuckles_render_objects_polygons
};

struct RenderObjectsNormalVertices43 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalVertex vertices[43];
    } block_0;
    Uint32 end;
} cannons_core_knuckles_render_objects_vertices = {
ASSET_cannons_core_knuckles_render_objects_vertices
};
size_assert(struct RenderObjectsNormalVertices43, 0x414);

NJS_CNK_MODEL cannons_core_knuckles_render_objects_model = {
#include "assets/stg38D/cannons_core_knuckles_render_objects_model.inc"
    cannons_core_knuckles_render_objects_model_fields_0((Sint32 *)&cannons_core_knuckles_render_objects_vertices, cannons_core_knuckles_render_objects_polygons)
};

NJS_CNK_OBJECT cannons_core_knuckles_render_objects_object = {
#include "assets/stg38D/cannons_core_knuckles_render_objects_object.inc"
    cannons_core_knuckles_render_objects_object_fields_0(&cannons_core_knuckles_render_objects_model, NULL, NULL)
};

#include "assets/stg38D/ggs0124.inc"

#include "assets/stg40D/ggs0124_polygon_streams.inc"

#include <OBJECT/chain_enemy_geometry.h>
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
extern Sint16 chain_enemy_ggs0124_model_polygon_list[494];

/* Original stg22D .data0x120968: polygons */
Sint16 chain_enemy_ggs0124_model_polygon_list[494] = {
ASSET_shared_chain_enemy_polygon_list_copy_2
};

typedef struct {
    Uint32 header;
    Uint16 vertexCount;
    Uint16 firstIndex;
    CnkNormalVertex vertices[55];
    Uint32 end;
} CnkNormalVertexList55;
size_assert(CnkNormalVertexList55, 1332);

extern NJS_CNK_OBJECT cannons_core_knuckles_render_objects_object;

CnkNormalVertexList55 cannons_core_knuckles_ggs0124_model_vertices = {
ASSET_cannons_core_knuckles_ggs0124_model_vertices
};

NJS_CNK_MODEL cannons_core_knuckles_ggs0124_model = {
#include "assets/stg38D/cannons_core_knuckles_ggs0124_model.inc"
    cannons_core_knuckles_ggs0124_model_fields_0((Sint32*)&cannons_core_knuckles_ggs0124_model_vertices, chain_enemy_ggs0124_model_polygon_list)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_22 = {
#include "assets/stg38D/chain_enemy_chunk_object_22.inc"
    chain_enemy_chunk_object_22_fields_0(&cannons_core_knuckles_ggs0124_model, &cannons_core_knuckles_render_objects_object, 0)
};

/* Stage38 bindings for the shared chain-enemy attachment models. */

















#include "assets/stg32D/chain_enemy_attachment_models.inc"
#include "assets/stg38D/chain_enemy_attachment_models.inc"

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
#include "OBJECT/chain_enemy_geometry.h"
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
extern Sint16 crazy_gadget_chain_enemy_signed_halfwords_1[308];

/* Original stg22D .data0x1212C8: polygons */
Sint16 crazy_gadget_chain_enemy_signed_halfwords_1[308] = {
ASSET_chain_enemy_attachment_models
};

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

#include "samt/ninja/njtexture.h"
/* GameCube Ninja material colors occupy two big-endian command words. */
#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)
#define CNK_NINJA_WEIGHT(index, weight) (((Uint32)(weight) << 16) | (index))

extern NJS_CNK_OBJECT chain_enemy_chunk_object_21;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_22;
extern Sint16 chain_enemy_signed_halfword_11[1657];
extern NJS_CNK_OBJECT chain_enemy_chunk_object_23;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_24;
extern NJS_MOTION chain_enemy_motion_11;
extern NJS_MOTION chain_enemy_motion_12;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_25;
extern NJS_MOTION chain_enemy_motion_13;
extern NJS_MOTION chain_enemy_motion_14;
extern Sint16 crazy_gadget_chain_enemy_signed_halfwords_1[308];
extern struct ChainEnemyMesh1NormalVertices36 cannonscoreknuckles_chain_enemy_data;
extern NJS_CNK_MODEL cannons_core_knuckles_chain_enemy_chunk_models_1;
extern NJS_CNK_OBJECT cannons_core_knuckles_chain_enemy_chunk_objects_1;
extern Sint16 crazy_gadget_chain_enemy_signed_halfwords_2[113];
extern struct ChainEnemyMesh2NormalVertices11 cannonscoreknuckles_chain_enemy_data_2;
extern NJS_CNK_MODEL cannons_core_knuckles_chain_enemy_chunk_models_2;
extern NJS_CNK_OBJECT cannons_core_knuckles_chain_enemy_chunk_objects_2;
extern NJS_CNK_OBJECT cannons_core_knuckles_chain_enemy_chunk_objects_3;
extern struct ChainEnemyMesh3FlaggedNormalVertices25 cannonscoreknuckles_chain_enemy_data_3;
extern NJS_CNK_MODEL cannons_core_knuckles_chain_enemy_chunk_models_3;
extern NJS_CNK_OBJECT cannons_core_knuckles_chain_enemy_chunk_objects_4;
extern struct ChainEnemyMesh4FlaggedNormalVertices36 cannonscoreknuckles_chain_enemy_data_4;
extern NJS_CNK_MODEL cannons_core_knuckles_chain_enemy_chunk_models_4;
extern NJS_CNK_OBJECT cannons_core_knuckles_chain_enemy_chunk_objects_5;
extern struct ChainEnemyMesh5FlaggedNormalVertices31 cannonscoreknuckles_chain_enemy_data_5;
extern NJS_CNK_MODEL cannons_core_knuckles_chain_enemy_chunk_models_5;
extern NJS_CNK_OBJECT cannons_core_knuckles_chain_enemy_chunk_objects_6;
extern NJS_CNK_OBJECT cannons_core_knuckles_chain_enemy_chunk_objects_7;
extern struct ChainEnemyMesh6MixedNormalVertices16 cannonscoreknuckles_chain_enemy_data_6;
extern NJS_CNK_MODEL cannons_core_knuckles_chain_enemy_chunk_models_6;
extern NJS_CNK_OBJECT cannons_core_knuckles_chain_enemy_chunk_objects_8;
extern struct ChainEnemyMesh7FlaggedNormalVertices12 cannonscoreknuckles_chain_enemy_data_7;
extern NJS_CNK_MODEL cannons_core_knuckles_chain_enemy_chunk_models_7;
extern NJS_MKEY_A cannons_core_knuckles_chain_enemy_angle_keys_1[4];
extern NJS_MKEY_A cannons_core_knuckles_chain_enemy_angle_keys_2[4];
extern NJS_MKEY_A cannons_core_knuckles_chain_enemy_angle_keys_3[4];
extern NJS_MDATA2 cannons_core_knuckles_chain_enemy_motion_tracks_1[31];
extern NJS_MOTION CannonsCoreKnucklesChainEnemyMotion_02;
extern NJS_MKEY_A cannons_core_knuckles_chain_enemy_angle_keys_4[4];
extern NJS_MKEY_A cannons_core_knuckles_chain_enemy_angle_keys_5[5];
extern NJS_MDATA2 cannons_core_knuckles_chain_enemy_motion_tracks_2[31];
extern NJS_MOTION CannonsCoreKnucklesChainEnemyMotion_03;
extern NJS_MKEY_A cannons_core_knuckles_chain_enemy_angle_keys_6[11];
extern NJS_MKEY_A cannons_core_knuckles_chain_enemy_angle_keys_7[11];
extern NJS_MKEY_A cannons_core_knuckles_chain_enemy_angle_keys_8[11];
extern NJS_MDATA2 crazy_gadget_chain_enemy_motion_tracks_1_storage[31];
extern NJS_MOTION CannonsCoreKnucklesChainEnemyMotion_04;
extern Sint16 crazy_gadget_chain_enemy_signed_halfwords_3[51];
extern struct ChainEnemyMesh8NormalVertices8 cannonscoreknuckles_chain_enemy_data_8;
extern NJS_CNK_MODEL cannons_core_knuckles_chain_enemy_chunk_models_8;
extern NJS_MDATA2 crazy_gadget_chain_enemy_motion_tracks_2_storage[1];
extern NJS_VECTOR crazy_gadget_chain_enemy_vectors_1_storage[8];
extern NJS_VECTOR crazy_gadget_chain_enemy_vectors_2_storage[8];
extern NJS_VECTOR crazy_gadget_chain_enemy_vectors_3_storage[8];
extern NJS_VECTOR crazy_gadget_chain_enemy_vectors_4_storage[8];
extern NJS_MKEY_P cannons_core_knuckles_chain_enemy_point_keys_1[10];
extern NJS_MDATA2 cannons_core_knuckles_chain_enemy_motion_tracks_5[1];
extern Sint16 cannons_core_knuckles_chain_enemy_attachment_mesh_chunk_model_polygon_list[51];
extern struct ChainEnemyAttachmentMeshNormalVertices8 cannons_core_knuckles_chain_enemy_attachment_mesh_chunk_model_vertices;
extern NJS_CNK_MODEL cannons_core_knuckles_chain_enemy_attachment_mesh_chunk_model;
extern NJS_MDATA2 cannons_core_knuckles_chain_enemy_motion_tracks_6[1];
extern NJS_VECTOR crazy_gadget_chain_enemy_vectors_5_storage[8];
extern NJS_VECTOR crazy_gadget_chain_enemy_vectors_6_storage[8];
extern NJS_VECTOR crazy_gadget_chain_enemy_vectors_7_storage[8];
extern NJS_VECTOR crazy_gadget_chain_enemy_vectors_8_storage[8];
extern NJS_MKEY_P cannons_core_knuckles_chain_enemy_point_keys_2[10];
extern NJS_MDATA2 crazy_gadget_chain_enemy_motion_tracks_3_storage[1];

struct ChainEnemyMesh1NormalVertices36 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalVertex vertices[36];
    } block_0;
    Uint32 end;
} cannonscoreknuckles_chain_enemy_data = {
ASSET_chain_enemy_attachment_models_12
};
size_assert(struct ChainEnemyMesh1NormalVertices36, 0x36C);

NJS_CNK_MODEL cannons_core_knuckles_chain_enemy_chunk_models_1 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_chunk_models_1.inc"
    crazy_gadget_chain_enemy_chunk_models_1_fields_0((Sint32 *)&cannonscoreknuckles_chain_enemy_data, crazy_gadget_chain_enemy_signed_halfwords_1)
};

NJS_CNK_OBJECT cannons_core_knuckles_chain_enemy_chunk_objects_1 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_chunk_objects_1.inc"
    crazy_gadget_chain_enemy_chunk_objects_1_fields_0(&cannons_core_knuckles_chain_enemy_chunk_models_1, NULL, &chain_enemy_chunk_object_22)
};

Sint16 crazy_gadget_chain_enemy_signed_halfwords_2[113] = {
ASSET_chain_enemy_attachment_models_02
};

struct ChainEnemyMesh2NormalVertices11 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalVertex vertices[11];
    } block_0;
    Uint32 end;
} cannonscoreknuckles_chain_enemy_data_2 = {
ASSET_chain_enemy_attachment_models_13
};
size_assert(struct ChainEnemyMesh2NormalVertices11, 0x114);

NJS_CNK_MODEL cannons_core_knuckles_chain_enemy_chunk_models_2 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_chunk_models_2.inc"
    crazy_gadget_chain_enemy_chunk_models_2_fields_0((Sint32 *)&cannonscoreknuckles_chain_enemy_data_2, crazy_gadget_chain_enemy_signed_halfwords_2)
};

NJS_CNK_OBJECT cannons_core_knuckles_chain_enemy_chunk_objects_2 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_chunk_objects_2.inc"
    crazy_gadget_chain_enemy_chunk_objects_2_fields_0(&cannons_core_knuckles_chain_enemy_chunk_models_2, &cannons_core_knuckles_chain_enemy_chunk_objects_1, NULL)
};

NJS_CNK_OBJECT cannons_core_knuckles_chain_enemy_chunk_objects_3 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_chunk_objects_3.inc"
    crazy_gadget_chain_enemy_chunk_objects_3_fields_0(NULL, &cannons_core_knuckles_chain_enemy_chunk_objects_2, NULL)
};

struct ChainEnemyMesh3FlaggedNormalVertices25 {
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
} cannonscoreknuckles_chain_enemy_data_3 = {
ASSET_chain_enemy_attachment_models_14
};
size_assert(struct ChainEnemyMesh3FlaggedNormalVertices25, 0x2D0);

NJS_CNK_MODEL cannons_core_knuckles_chain_enemy_chunk_models_3 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_chunk_models_3.inc"
    crazy_gadget_chain_enemy_chunk_models_3_fields_0((Sint32 *)&cannonscoreknuckles_chain_enemy_data_3, NULL)
};

NJS_CNK_OBJECT cannons_core_knuckles_chain_enemy_chunk_objects_4 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_chunk_objects_4.inc"
    crazy_gadget_chain_enemy_chunk_objects_4_fields_0(&cannons_core_knuckles_chain_enemy_chunk_models_3, &cannons_core_knuckles_chain_enemy_chunk_objects_3, NULL)
};

struct ChainEnemyMesh4FlaggedNormalVertices36 {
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
} cannonscoreknuckles_chain_enemy_data_4 = {
ASSET_chain_enemy_attachment_models_15
};
size_assert(struct ChainEnemyMesh4FlaggedNormalVertices36, 0x404);

NJS_CNK_MODEL cannons_core_knuckles_chain_enemy_chunk_models_4 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_chunk_models_4.inc"
    crazy_gadget_chain_enemy_chunk_models_4_fields_0((Sint32 *)&cannonscoreknuckles_chain_enemy_data_4, NULL)
};

NJS_CNK_OBJECT cannons_core_knuckles_chain_enemy_chunk_objects_5 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_chunk_objects_5.inc"
    crazy_gadget_chain_enemy_chunk_objects_5_fields_0(&cannons_core_knuckles_chain_enemy_chunk_models_4, &cannons_core_knuckles_chain_enemy_chunk_objects_4, NULL)
};

struct ChainEnemyMesh5FlaggedNormalVertices31 {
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
} cannonscoreknuckles_chain_enemy_data_5 = {
ASSET_chain_enemy_attachment_models_16
};
size_assert(struct ChainEnemyMesh5FlaggedNormalVertices31, 0x378);

NJS_CNK_MODEL cannons_core_knuckles_chain_enemy_chunk_models_5 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_chunk_models_5.inc"
    crazy_gadget_chain_enemy_chunk_models_5_fields_0((Sint32 *)&cannonscoreknuckles_chain_enemy_data_5, NULL)
};

NJS_CNK_OBJECT cannons_core_knuckles_chain_enemy_chunk_objects_6 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_chunk_objects_6.inc"
    crazy_gadget_chain_enemy_chunk_objects_6_fields_0(&cannons_core_knuckles_chain_enemy_chunk_models_5, &cannons_core_knuckles_chain_enemy_chunk_objects_5, NULL)
};

NJS_CNK_OBJECT cannons_core_knuckles_chain_enemy_chunk_objects_7 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_chunk_objects_7.inc"
    crazy_gadget_chain_enemy_chunk_objects_7_fields_0(NULL, &cannons_core_knuckles_chain_enemy_chunk_objects_6, &chain_enemy_chunk_object_21)
};

struct ChainEnemyMesh6MixedNormalVertices16 {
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
} cannonscoreknuckles_chain_enemy_data_6 = {
ASSET_chain_enemy_attachment_models_17
};
size_assert(struct ChainEnemyMesh6MixedNormalVertices16, 0x1BC);

NJS_CNK_MODEL cannons_core_knuckles_chain_enemy_chunk_models_6 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_chunk_models_6.inc"
    crazy_gadget_chain_enemy_chunk_models_6_fields_0((Sint32 *)&cannonscoreknuckles_chain_enemy_data_6, NULL)
};

NJS_CNK_OBJECT cannons_core_knuckles_chain_enemy_chunk_objects_8 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_chunk_objects_8.inc"
    crazy_gadget_chain_enemy_chunk_objects_8_fields_0(&cannons_core_knuckles_chain_enemy_chunk_models_6, &cannons_core_knuckles_chain_enemy_chunk_objects_7, NULL)
};

Sint16 chain_enemy_signed_halfword_11[1657] = {
ASSET_chain_enemy_signed_halfword_02
};

struct ChainEnemyMesh7FlaggedNormalVertices12 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalNinjaVertex vertices[12];
    } block_0;
    Uint32 end;
} cannonscoreknuckles_chain_enemy_data_7 = {
ASSET_chain_enemy_attachment_models_18
};
size_assert(struct ChainEnemyMesh7FlaggedNormalVertices12, 0x15C);

NJS_CNK_MODEL cannons_core_knuckles_chain_enemy_chunk_models_7 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_chunk_models_7.inc"
    crazy_gadget_chain_enemy_chunk_models_7_fields_0((Sint32 *)&cannonscoreknuckles_chain_enemy_data_7, chain_enemy_signed_halfword_11)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_23 = {
#include "assets/stg32D/chain_enemy_chunk_object_06.inc"
    chain_enemy_chunk_object_06_fields_0(&cannons_core_knuckles_chain_enemy_chunk_models_7, &cannons_core_knuckles_chain_enemy_chunk_objects_8, NULL)
};

NJS_MKEY_A cannons_core_knuckles_chain_enemy_angle_keys_1[4] = {
ASSET_chain_enemy_attachment_models_04
};

NJS_MKEY_A cannons_core_knuckles_chain_enemy_angle_keys_2[4] = {
ASSET_chain_enemy_attachment_models_05
};

NJS_MKEY_A cannons_core_knuckles_chain_enemy_angle_keys_3[4] = {
ASSET_chain_enemy_attachment_models_06
};

NJS_MDATA2 cannons_core_knuckles_chain_enemy_motion_tracks_1[31] = {
#include "assets/stg32D/crazy_gadget_chain_enemy_motion_tracks_1.inc"
    crazy_gadget_chain_enemy_motion_tracks_1_fields_0(cannons_core_knuckles_chain_enemy_angle_keys_1, cannons_core_knuckles_chain_enemy_angle_keys_2, cannons_core_knuckles_chain_enemy_angle_keys_3)
};

NJS_MOTION CannonsCoreKnucklesChainEnemyMotion_02 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_motions_1.inc"
    crazy_gadget_chain_enemy_motions_1_fields_0(cannons_core_knuckles_chain_enemy_motion_tracks_1)
};

NJS_MKEY_A cannons_core_knuckles_chain_enemy_angle_keys_4[4] = {
ASSET_chain_enemy_attachment_models_07
};

NJS_MKEY_A cannons_core_knuckles_chain_enemy_angle_keys_5[5] = {
ASSET_chain_enemy_attachment_models_08
};

NJS_MDATA2 cannons_core_knuckles_chain_enemy_motion_tracks_2[31] = {
#include "assets/stg32D/crazy_gadget_chain_enemy_motion_tracks_2.inc"
    crazy_gadget_chain_enemy_motion_tracks_2_fields_0(cannons_core_knuckles_chain_enemy_angle_keys_4, cannons_core_knuckles_chain_enemy_angle_keys_5)
};

NJS_MOTION CannonsCoreKnucklesChainEnemyMotion_03 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_motions_2.inc"
    crazy_gadget_chain_enemy_motions_2_fields_0(cannons_core_knuckles_chain_enemy_motion_tracks_2)
};

NJS_MKEY_A cannons_core_knuckles_chain_enemy_angle_keys_6[11] = {
ASSET_chain_enemy_attachment_models_09
};

NJS_MKEY_A cannons_core_knuckles_chain_enemy_angle_keys_7[11] = {
ASSET_chain_enemy_attachment_models_10
};

NJS_MKEY_A cannons_core_knuckles_chain_enemy_angle_keys_8[11] = {
ASSET_chain_enemy_attachment_models_11
};

NJS_MDATA2 crazy_gadget_chain_enemy_motion_tracks_1_storage[31] = {
#include "assets/stg32D/crazy_gadget_chain_enemy_motion_tracks_1_storage.inc"
    crazy_gadget_chain_enemy_motion_tracks_1_storage_fields_0(cannons_core_knuckles_chain_enemy_angle_keys_6, cannons_core_knuckles_chain_enemy_angle_keys_7, cannons_core_knuckles_chain_enemy_angle_keys_8)
};

NJS_MOTION CannonsCoreKnucklesChainEnemyMotion_04 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_motions_3.inc"
    crazy_gadget_chain_enemy_motions_3_fields_0(crazy_gadget_chain_enemy_motion_tracks_1_storage)
};

Sint16 crazy_gadget_chain_enemy_signed_halfwords_3[51] = {
ASSET_chain_enemy_attachment_models_03
};

struct ChainEnemyMesh8NormalVertices8 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalVertex vertices[8];
    } block_0;
    Uint32 end;
} cannonscoreknuckles_chain_enemy_data_8 = {
ASSET_chain_enemy_attachment_models_19
};
size_assert(struct ChainEnemyMesh8NormalVertices8, 0xCC);

NJS_CNK_MODEL cannons_core_knuckles_chain_enemy_chunk_models_8 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_chunk_models_8.inc"
    crazy_gadget_chain_enemy_chunk_models_8_fields_0((Sint32 *)&cannonscoreknuckles_chain_enemy_data_8, crazy_gadget_chain_enemy_signed_halfwords_3)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_24 = {
#include "assets/stg32D/chain_enemy_chunk_object_07.inc"
    chain_enemy_chunk_object_07_fields_0(&cannons_core_knuckles_chain_enemy_chunk_models_8, NULL, NULL)
};

NJS_MDATA2 crazy_gadget_chain_enemy_motion_tracks_2_storage[1] = {
    { { NULL, NULL }, { 0, 0 } }
};

NJS_MOTION chain_enemy_motion_11 = {
#include "assets/stg32D/chain_enemy_motion_01.inc"
    chain_enemy_motion_01_fields_0(crazy_gadget_chain_enemy_motion_tracks_2_storage)
};

/* The trailing motion and model records have separate owners in Stage32. */
NJS_VECTOR crazy_gadget_chain_enemy_vectors_1_storage[8] = {
ASSET_crazy_gadget_chain_enemy_vectors_1_storage
};

NJS_VECTOR crazy_gadget_chain_enemy_vectors_2_storage[8] = {
ASSET_crazy_gadget_chain_enemy_vectors_2_storage
};

NJS_VECTOR crazy_gadget_chain_enemy_vectors_3_storage[8] = {
ASSET_crazy_gadget_chain_enemy_vectors_3_storage
};

NJS_VECTOR crazy_gadget_chain_enemy_vectors_4_storage[8] = {
ASSET_crazy_gadget_chain_enemy_vectors_4_storage
};

NJS_MKEY_P cannons_core_knuckles_chain_enemy_point_keys_1[10] = {
#include "assets/stg38D/crazy_gadget_chain_enemy_point_keys_1.inc"
    crazy_gadget_chain_enemy_point_keys_1_fields_0(crazy_gadget_chain_enemy_vectors_1_storage, crazy_gadget_chain_enemy_vectors_3_storage, crazy_gadget_chain_enemy_vectors_1_storage, crazy_gadget_chain_enemy_vectors_2_storage, crazy_gadget_chain_enemy_vectors_1_storage, crazy_gadget_chain_enemy_vectors_2_storage, crazy_gadget_chain_enemy_vectors_1_storage, crazy_gadget_chain_enemy_vectors_2_storage, crazy_gadget_chain_enemy_vectors_3_storage, crazy_gadget_chain_enemy_vectors_4_storage)
};

NJS_MDATA2 cannons_core_knuckles_chain_enemy_motion_tracks_5[1] = {
#include "assets/stg38D/crazy_gadget_chain_enemy_motion_tracks_5.inc"
    crazy_gadget_chain_enemy_motion_tracks_5_fields_0(cannons_core_knuckles_chain_enemy_point_keys_1)
};

NJS_MOTION chain_enemy_motion_12 = {
#include "assets/stg38D/chain_enemy_motion_02.inc"
    chain_enemy_motion_02_fields_0(cannons_core_knuckles_chain_enemy_motion_tracks_5)
};

#include "assets/stg22D/chain_enemy_attachment_mesh.inc"

Sint16 cannons_core_knuckles_chain_enemy_attachment_mesh_chunk_model_polygon_list[51] = {
ASSET_crazy_gadget_chain_enemy_attachment_mesh_chunk_model_polygon_list
};

struct ChainEnemyAttachmentMeshNormalVertices8 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalVertex vertices[8];
    } block_0;
    Uint32 end;
} cannons_core_knuckles_chain_enemy_attachment_mesh_chunk_model_vertices = {
ASSET_crazy_gadget_chain_enemy_attachment_mesh_chunk_model_vertices
};
size_assert(struct ChainEnemyAttachmentMeshNormalVertices8, 0xCC);

NJS_CNK_MODEL cannons_core_knuckles_chain_enemy_attachment_mesh_chunk_model = {
#include "assets/stg22D/chain_enemy_attachment_mesh_chunk_model.inc"
    chain_enemy_attachment_mesh_chunk_model_fields_0((Sint32 *)&cannons_core_knuckles_chain_enemy_attachment_mesh_chunk_model_vertices, cannons_core_knuckles_chain_enemy_attachment_mesh_chunk_model_polygon_list)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_25 = {
#include "assets/stg38D/chain_enemy_chunk_object_08.inc"
    chain_enemy_chunk_object_08_fields_0(&cannons_core_knuckles_chain_enemy_attachment_mesh_chunk_model, NULL, NULL)
};

NJS_MDATA2 cannons_core_knuckles_chain_enemy_motion_tracks_6[1] = {
    { { NULL, NULL }, { 0, 0 } }
};

NJS_MOTION chain_enemy_motion_13 = {
#include "assets/stg38D/chain_enemy_motion_03.inc"
    chain_enemy_motion_03_fields_0(cannons_core_knuckles_chain_enemy_motion_tracks_6)
};

NJS_VECTOR crazy_gadget_chain_enemy_vectors_5_storage[8] = {
ASSET_crazy_gadget_chain_enemy_vectors_5_storage
};

NJS_VECTOR crazy_gadget_chain_enemy_vectors_6_storage[8] = {
ASSET_crazy_gadget_chain_enemy_vectors_6_storage
};

NJS_VECTOR crazy_gadget_chain_enemy_vectors_7_storage[8] = {
ASSET_crazy_gadget_chain_enemy_vectors_7_storage
};

NJS_VECTOR crazy_gadget_chain_enemy_vectors_8_storage[8] = {
ASSET_crazy_gadget_chain_enemy_vectors_8_storage
};

NJS_MKEY_P cannons_core_knuckles_chain_enemy_point_keys_2[10] = {
#include "assets/stg38D/crazy_gadget_chain_enemy_point_keys_2.inc"
    crazy_gadget_chain_enemy_point_keys_2_fields_0(crazy_gadget_chain_enemy_vectors_5_storage, crazy_gadget_chain_enemy_vectors_7_storage, crazy_gadget_chain_enemy_vectors_5_storage, crazy_gadget_chain_enemy_vectors_6_storage, crazy_gadget_chain_enemy_vectors_5_storage, crazy_gadget_chain_enemy_vectors_6_storage, crazy_gadget_chain_enemy_vectors_5_storage, crazy_gadget_chain_enemy_vectors_6_storage, crazy_gadget_chain_enemy_vectors_7_storage, crazy_gadget_chain_enemy_vectors_8_storage)
};

NJS_MDATA2 crazy_gadget_chain_enemy_motion_tracks_3_storage[1] = {
#include "assets/stg38D/crazy_gadget_chain_enemy_motion_tracks_3_storage.inc"
    crazy_gadget_chain_enemy_motion_tracks_3_storage_fields_0(cannons_core_knuckles_chain_enemy_point_keys_2)
};

NJS_MOTION chain_enemy_motion_14 = {
#include "assets/stg38D/chain_enemy_motion_04.inc"
    chain_enemy_motion_04_fields_0(crazy_gadget_chain_enemy_motion_tracks_3_storage)
};

#undef CNK_COLOR_WORDS
#undef CNK_VERTEX_UV
#undef CNK_NINJA_WEIGHT

typedef char CnkNormalStream43Layout[(
    sizeof(CnkNormalStream43) == 1044 &&
    offsetof(CnkNormalStream43, header) == 0 &&
    offsetof(CnkNormalStream43, range) == 4 &&
    offsetof(CnkNormalStream43, vertices) == 8 &&
    offsetof(CnkNormalStream43, end) == 1040
) ? 1 : -1];
typedef char CnkNormalStream55Layout[(
    sizeof(CnkNormalStream55) == 1332 &&
    offsetof(CnkNormalStream55, header) == 0 &&
    offsetof(CnkNormalStream55, range) == 4 &&
    offsetof(CnkNormalStream55, vertices) == 8 &&
    offsetof(CnkNormalStream55, end) == 1328
) ? 1 : -1];
typedef char CnkNormalStream36Layout[(
    sizeof(CnkNormalStream36) == 876 &&
    offsetof(CnkNormalStream36, header) == 0 &&
    offsetof(CnkNormalStream36, range) == 4 &&
    offsetof(CnkNormalStream36, vertices) == 8 &&
    offsetof(CnkNormalStream36, end) == 872
) ? 1 : -1];
extern Sint16 crazy_gadget_chain_enemy_signed_halfwords_4[440];
extern CnkNormalStream43 stg38_chunk_model_trio_cnk_normal_stream43_payload;
extern NJS_CNK_MODEL cannons_core_knuckles_chunk_model_trio_object_sibling_child_model;
extern NJS_CNK_OBJECT cannons_core_knuckles_chunk_model_trio_object_sibling_child;
extern Sint16 crazy_gadget_chain_enemy_signed_halfwords_5[494];
extern CnkNormalStream55 stg38_chunk_model_trio_cnk_normal_stream55_payload;
extern NJS_CNK_MODEL cannons_core_knuckles_chunk_model_trio_object_sibling_model;
extern NJS_CNK_OBJECT cannons_core_knuckles_chunk_model_trio_object_sibling;
extern Sint16 cannons_core_knuckles_chunk_model_trio_model_polygons[308];
extern CnkNormalStream36 cannons_core_knuckles_chunk_model_trio_model_vertices;

Sint16 crazy_gadget_chain_enemy_signed_halfwords_4[440] = {
ASSET_crazy_gadget_chain_enemy_signed_halfwords_4
};

CnkNormalStream43 stg38_chunk_model_trio_cnk_normal_stream43_payload = {
ASSET_crazy_gadget_chain_enemy_vertex_commands_1
};

NJS_CNK_MODEL cannons_core_knuckles_chunk_model_trio_object_sibling_child_model = {
#include "assets/stg38D/crazy_gadget_chain_enemy_chunk_models_9.inc"
    crazy_gadget_chain_enemy_chunk_models_9_fields_0((Sint32*)&stg38_chunk_model_trio_cnk_normal_stream43_payload, crazy_gadget_chain_enemy_signed_halfwords_4)
};

NJS_CNK_OBJECT cannons_core_knuckles_chunk_model_trio_object_sibling_child = {
#include "assets/stg38D/crazy_gadget_chain_enemy_chunk_objects_9.inc"
    crazy_gadget_chain_enemy_chunk_objects_9_fields_0(&cannons_core_knuckles_chunk_model_trio_object_sibling_child_model, NULL, NULL)
};

Sint16 crazy_gadget_chain_enemy_signed_halfwords_5[494] = {
ASSET_crazy_gadget_chain_enemy_signed_halfwords_5
};

CnkNormalStream55 stg38_chunk_model_trio_cnk_normal_stream55_payload = {
ASSET_crazy_gadget_chain_enemy_vertex_commands_2
};

NJS_CNK_MODEL cannons_core_knuckles_chunk_model_trio_object_sibling_model = {
#include "assets/stg38D/crazy_gadget_chain_enemy_chunk_models_10.inc"
    crazy_gadget_chain_enemy_chunk_models_10_fields_0((Sint32*)&stg38_chunk_model_trio_cnk_normal_stream55_payload, crazy_gadget_chain_enemy_signed_halfwords_5)
};

NJS_CNK_OBJECT cannons_core_knuckles_chunk_model_trio_object_sibling = {
#include "assets/stg38D/gadget_chain_enemy_chunk_object_28_sibling.inc"
    gadget_chain_enemy_chunk_object_28_sibling_fields_0(&cannons_core_knuckles_chunk_model_trio_object_sibling_model, &cannons_core_knuckles_chunk_model_trio_object_sibling_child, NULL)
};

Sint16 cannons_core_knuckles_chunk_model_trio_model_polygons[308] = {
ASSET_crazy_gadget_chain_enemy_chunk_object_28_model_polygon_list
};

CnkNormalStream36 cannons_core_knuckles_chunk_model_trio_model_vertices = {
ASSET_crazy_gadget_chain_enemy_chunk_object_28_model_vertices
};

typedef char NJS_CNK_MODELSize[(sizeof(NJS_CNK_MODEL) == 24) ? 1 : -1];

typedef char NJS_CNK_OBJECTSize[(sizeof(NJS_CNK_OBJECT) == 56) ? 1 : -1];

/* The final model and object in the Stage38 attachment bank. */
NJS_CNK_MODEL cannons_core_knuckles_chunk_model_trio_model = {
#include "assets/stg38D/cannons_core_knuckles_chunk_model_trio_model.inc"
    cannons_core_knuckles_chunk_model_trio_model_fields_0((Sint32 *)&cannons_core_knuckles_chunk_model_trio_model_vertices, cannons_core_knuckles_chunk_model_trio_model_polygons)
};

NJS_CNK_OBJECT cannons_core_knuckles_chunk_model_trio_object = {
#include "assets/stg38D/cannons_core_knuckles_chunk_model_trio_object.inc"
    cannons_core_knuckles_chunk_model_trio_object_fields_0(&cannons_core_knuckles_chunk_model_trio_model, &cannons_core_knuckles_chunk_model_trio_object_sibling)
};

#include "assets/stg38D/dgg0110.inc"

#include <OBJECT/chain_enemy_geometry.h>
#include "assets/stg30D/dgg0110.inc"

#include <OBJECT/chain_enemy_geometry.h>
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
extern Sint16 chain_enemy_dgg0110_model_polygon_list[114];

/* Original stg22D .data0x125F50: polygons */
Sint16 chain_enemy_dgg0110_model_polygon_list[114] = {
ASSET_shared_chain_enemy_polygon_list_copy_1
};

size_assert(CnkNormalStream11, 276);
extern CnkNormalStream11 CannonsCoreKnucklesDgg0110Vertices;

CnkNormalStream11 CannonsCoreKnucklesDgg0110Vertices = {
ASSET_CannonsCoreKnucklesDgg0110Vertices
};

#undef crazy_gadget_chain_enemy_signed_halfwords_1
#undef crazy_gadget_chain_enemy_signed_halfwords_2
#undef crazy_gadget_chain_enemy_motion_tracks_1_storage
#undef crazy_gadget_chain_enemy_signed_halfwords_3
#undef crazy_gadget_chain_enemy_motion_tracks_2_storage
#undef crazy_gadget_chain_enemy_vectors_1_storage
#undef crazy_gadget_chain_enemy_vectors_2_storage
#undef crazy_gadget_chain_enemy_vectors_3_storage
#undef crazy_gadget_chain_enemy_vectors_4_storage
#undef crazy_gadget_chain_enemy_vectors_5_storage
#undef crazy_gadget_chain_enemy_vectors_6_storage
#undef crazy_gadget_chain_enemy_vectors_7_storage
#undef crazy_gadget_chain_enemy_vectors_8_storage
#undef crazy_gadget_chain_enemy_motion_tracks_3_storage
#undef crazy_gadget_chain_enemy_signed_halfwords_4
#undef crazy_gadget_chain_enemy_signed_halfwords_5

/* Stage38 bindings for the shared chain-enemy shape assets. */








#include "assets/stg32D/f032_shape_assets.inc"
#include "assets/stg38D/f032_shape_assets.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#include "OBJECT/chunk_normal_stream11.h"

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

extern Sint16 chain_enemy_dgg0110_model_polygon_list[114];
extern NJS_CNK_OBJECT cannons_core_knuckles_chunk_model_trio_object;
extern CnkNormalStream11 CannonsCoreKnucklesDgg0110Vertices;

#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)
#define CNK_COMMAND_ALIGN 0

NJS_CNK_MODEL cannons_core_knuckles_chain_enemy_chunk_models_11 = {
#include "assets/stg38D/crazy_gadget_chain_enemy_chunk_models_11.inc"
    crazy_gadget_chain_enemy_chunk_models_11_fields_0((Sint32 *)&CannonsCoreKnucklesDgg0110Vertices, chain_enemy_dgg0110_model_polygon_list)
};

NJS_CNK_OBJECT cannons_core_knuckles_chain_enemy_chunk_objects_10 = {
#include "assets/stg38D/crazy_gadget_chain_enemy_chunk_objects_10.inc"
    crazy_gadget_chain_enemy_chunk_objects_10_fields_0(&cannons_core_knuckles_chain_enemy_chunk_models_11, &cannons_core_knuckles_chunk_model_trio_object, 0)
};

Sint16 chain_enemy_signed_halfword_12[532] = {
ASSET_chain_enemy_signed_halfword_03
};

CnkNormalVertexList68 cannons_core_knuckles_chain_enemy_cnk_normal_vertex_list68_records = {
ASSET_crazy_gadget_chain_enemy_cnk_normal_vertex_list68_records
};

NJS_CNK_MODEL cannons_core_knuckles_chain_enemy_chunk_models_12 = {
#include "assets/stg38D/crazy_gadget_chain_enemy_chunk_models_12.inc"
    crazy_gadget_chain_enemy_chunk_models_12_fields_0((Sint32 *)&cannons_core_knuckles_chain_enemy_cnk_normal_vertex_list68_records, chain_enemy_signed_halfword_12)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_26 = {
#include "assets/stg38D/chain_enemy_chunk_object_09.inc"
    chain_enemy_chunk_object_09_fields_0(&cannons_core_knuckles_chain_enemy_chunk_models_12, &cannons_core_knuckles_chain_enemy_chunk_objects_10, 0)
};


/* Each vertex shape spans the same 68 positions as the model. */
NJS_VECTOR crazy_gadget_chain_enemy_vectors_9_storage[68] = {
ASSET_crazy_gadget_chain_enemy_vectors_9_storage
};

NJS_VECTOR crazy_gadget_chain_enemy_vectors_10_storage[68] = {
ASSET_crazy_gadget_chain_enemy_vectors_10_storage
};

NJS_VECTOR crazy_gadget_chain_enemy_vectors_11_storage[68] = {
ASSET_crazy_gadget_chain_enemy_vectors_11_storage
};

NJS_VECTOR crazy_gadget_chain_enemy_vectors_12_storage[68] = {
ASSET_crazy_gadget_chain_enemy_vectors_12_storage
};

NJS_VECTOR crazy_gadget_chain_enemy_vectors_13_storage[68] = {
ASSET_crazy_gadget_chain_enemy_vectors_13_storage
};

NJS_VECTOR crazy_gadget_chain_enemy_vectors_14_storage[68] = {
ASSET_crazy_gadget_chain_enemy_vectors_14_storage
};

NJS_MKEY_P cannons_core_knuckles_chain_enemy_point_keys_3[6] = {
#include "assets/stg32D/crazy_gadget_chain_enemy_point_keys_3.inc"
    crazy_gadget_chain_enemy_point_keys_3_fields_0(crazy_gadget_chain_enemy_vectors_9_storage, crazy_gadget_chain_enemy_vectors_10_storage, crazy_gadget_chain_enemy_vectors_11_storage, crazy_gadget_chain_enemy_vectors_12_storage, crazy_gadget_chain_enemy_vectors_13_storage, crazy_gadget_chain_enemy_vectors_14_storage)
};

NJS_MDATA2 crazy_gadget_chain_enemy_motion_tracks_4_storage[5] = {
#include "assets/stg32D/crazy_gadget_chain_enemy_motion_tracks_4_storage.inc"
    crazy_gadget_chain_enemy_motion_tracks_4_storage_fields_0(cannons_core_knuckles_chain_enemy_point_keys_3)
};

NJS_MOTION chain_enemy_motion_15 = {
#include "assets/stg32D/chain_enemy_motion_05.inc"
    chain_enemy_motion_05_fields_0(crazy_gadget_chain_enemy_motion_tracks_4_storage)
};

#include "assets/stg38D/chain_enemy_vertex_streams.inc"

#include "assets/stg38D/transform_motion_mode.inc"

#include <OBJECT/chain_enemy_geometry.h>
#include "src/STAGE/shared/assets/transform_motion_model.inc"

size_assert(CnkNormalStream55,1332);

extern NJS_CNK_OBJECT chain_enemy_27_child_chunk_object;
extern CnkNormalStream55 cannons_core_knuckles_transform_motion_model_vertices;
extern NJS_CNK_MODEL cannons_core_knuckles_transform_motion_model_model;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_27;

CnkNormalStream55 cannons_core_knuckles_transform_motion_model_vertices = {
ASSET_cannons_core_knuckles_transform_motion_model_vertices
};

NJS_CNK_MODEL cannons_core_knuckles_transform_motion_model_model = {
#include "assets/stg38D/cannons_core_knuckles_transform_motion_model_model.inc"
    cannons_core_knuckles_transform_motion_model_model_fields_0((Sint32*)&cannons_core_knuckles_transform_motion_model_vertices, shared_transform_motion_model_signed_halfwords_2)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_27 = {
#include "assets/stg38D/chain_enemy_chunk_object_27.inc"
    chain_enemy_chunk_object_27_fields_0(&cannons_core_knuckles_transform_motion_model_model, &chain_enemy_27_child_chunk_object, NULL)
};

/* Stage38 bindings for the shared Ninja chain-enemy models. */




#include "assets/stg32D/chain_enemy_variant_models.inc"
#include "assets/stg38D/chain_enemy_variant_models.inc"
#include "assets/stg40D/chain_enemy_variant_models.inc"

#include <OBJECT/chain_enemy_geometry.h>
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
extern Sint16 crazy_gadget_chain_enemy_signed_halfwords_6[308];

/* Original stg22D .data0x129378: polygons */
Sint16 crazy_gadget_chain_enemy_signed_halfwords_6[308] = {
ASSET_lbl_32_data_C6F98
};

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

#include "samt/ninja/njtexture.h"
/* GameCube Ninja material colors occupy two big-endian command words. */
#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)
#define CNK_NINJA_WEIGHT(index, weight) (((Uint32)(weight) << 16) | (index))


extern NJS_CNK_OBJECT chain_enemy_chunk_object_27;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_28;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_29;
extern Sint16 chain_enemy_signed_halfword_13[1829];
extern NJS_CNK_OBJECT chain_enemy_chunk_object_30;
extern Sint16 chain_enemy_signed_halfword_14[437 + 0];
extern NJS_CNK_MODEL chain_enemy_chunk_model_04;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_31;
extern Sint16 chain_enemy_signed_halfword_15[429 + 0];
extern NJS_CNK_MODEL chain_enemy_chunk_model_05;
extern Sint16 chain_enemy_signed_halfword_16[455 + 0];
extern NJS_CNK_MODEL chain_enemy_chunk_model_06;
extern Sint16 chain_enemy_signed_halfword_17[553 + 0];
extern NJS_CNK_OBJECT chain_enemy_chunk_object_32;
extern NJS_MOTION chain_enemy_motion_16;
extern Sint16 chain_enemy_scene_child_child_sibling_child_polygon_list[439 + 0];
extern struct ChainEnemyMesh32NormalVertices43 chain_enemy_scene_child_child_sibling_child_vertex_commands;
extern NJS_CNK_MODEL chain_enemy_scene_child_child_sibling_child_model;
extern NJS_CNK_OBJECT chain_enemy_scene_child_child_sibling_child_object;
extern Sint16 chain_enemy_scene_child_child_sibling_polygon_list[493 + 0];
extern struct ChainEnemyMesh33NormalVertices55 chain_enemy_scene_child_child_sibling_vertex_commands;
extern NJS_CNK_MODEL chain_enemy_scene_child_child_sibling_model;
extern NJS_CNK_OBJECT chain_enemy_scene_child_child_sibling_object;
extern Sint16 chain_enemy_scene_child_child_polygon_list[307 + 0];
extern struct ChainEnemyMesh34NormalVertices36 chain_enemy_scene_child_child_vertex_commands;
extern NJS_CNK_MODEL chain_enemy_scene_child_child_model;
extern NJS_CNK_OBJECT chain_enemy_scene_child_child_object;
extern Sint16 chain_enemy_scene_child_polygon_list[113 + 0];
extern struct ChainEnemyMesh35NormalVertices11 chain_enemy_scene_child_vertex_commands;
extern NJS_CNK_MODEL chain_enemy_scene_child_model;
extern NJS_CNK_OBJECT chain_enemy_scene_child_object;
extern Sint16 crazy_gadget_chain_enemy_signed_halfwords_6[308];
extern struct ChainEnemyMesh13NormalVertices36 cannonscoreknuckles_chain_enemy_data_9;
extern NJS_CNK_MODEL cannons_core_knuckles_chain_enemy_chunk_models_13;
extern NJS_CNK_OBJECT cannons_core_knuckles_chain_enemy_chunk_objects_11;
extern Sint16 crazy_gadget_chain_enemy_signed_halfwords_7[113];
extern struct ChainEnemyMesh14NormalVertices11 cannonscoreknuckles_chain_enemy_data_10;
extern NJS_CNK_MODEL cannons_core_knuckles_chain_enemy_chunk_models_14;
extern NJS_CNK_OBJECT cannons_core_knuckles_chain_enemy_chunk_objects_12;
extern NJS_CNK_OBJECT cannons_core_knuckles_chain_enemy_chunk_objects_13;
extern Sint16 crazy_gadget_chain_enemy_signed_halfwords_8[2];
extern struct ChainEnemyMesh15MixedNormalVertices22 cannonscoreknuckles_chain_enemy_data_11;
extern NJS_CNK_MODEL stg38_chain_enemy_variant_models_pointer_table;
extern NJS_CNK_OBJECT cannons_core_knuckles_chain_enemy_chunk_objects_14;
extern struct ChainEnemyMesh16FlaggedNormalVertices28 cannonscoreknuckles_chain_enemy_data_12;
extern NJS_CNK_MODEL cannons_core_knuckles_chain_enemy_chunk_models_16;
extern NJS_CNK_OBJECT cannons_core_knuckles_chain_enemy_chunk_objects_15;
extern struct ChainEnemyMesh17FlaggedNormalVertices18 cannonscoreknuckles_chain_enemy_data_13;
extern NJS_CNK_MODEL cannons_core_knuckles_chain_enemy_chunk_models_17;
extern NJS_CNK_OBJECT cannons_core_knuckles_chain_enemy_chunk_objects_16;
extern struct ChainEnemyMesh18FlaggedNormalVertices18 cannonscoreknuckles_chain_enemy_data_14;
extern NJS_CNK_MODEL cannons_core_knuckles_chain_enemy_chunk_models_18;
extern NJS_CNK_OBJECT cannons_core_knuckles_chain_enemy_chunk_objects_17;
extern struct ChainEnemyMesh19FlaggedNormalVertices24 cannonscoreknuckles_chain_enemy_data_15;
extern NJS_CNK_MODEL cannons_core_knuckles_chain_enemy_chunk_models_19;
extern NJS_CNK_OBJECT cannons_core_knuckles_chain_enemy_chunk_objects_18;
extern struct ChainEnemyMesh20FlaggedNormalVertices26 cannonscoreknuckles_chain_enemy_data_16;
extern NJS_CNK_MODEL cannons_core_knuckles_chain_enemy_chunk_models_20;
extern NJS_CNK_OBJECT cannons_core_knuckles_chain_enemy_chunk_objects_19;
extern struct ChainEnemyMesh21FlaggedNormalVertices19 cannonscoreknuckles_chain_enemy_data_17;
extern NJS_CNK_MODEL cannons_core_knuckles_chain_enemy_chunk_models_21;
extern NJS_CNK_OBJECT cannons_core_knuckles_chain_enemy_chunk_objects_20;
extern struct ChainEnemyMesh22FlaggedNormalVertices42 cannonscoreknuckles_chain_enemy_data_18;
extern NJS_CNK_MODEL cannons_core_knuckles_chain_enemy_chunk_models_22;
extern NJS_CNK_OBJECT cannons_core_knuckles_chain_enemy_chunk_objects_21;
extern NJS_CNK_OBJECT cannons_core_knuckles_chain_enemy_chunk_objects_22;
extern struct ChainEnemyMesh23MixedNormalVertices22 cannonscoreknuckles_chain_enemy_data_19;
extern NJS_CNK_MODEL cannons_core_knuckles_chain_enemy_chunk_models_23;
extern NJS_CNK_OBJECT cannons_core_knuckles_chain_enemy_chunk_objects_23;
extern struct ChainEnemyMesh24FlaggedNormalVertices28 cannonscoreknuckles_chain_enemy_data_20;
extern NJS_CNK_MODEL cannons_core_knuckles_chain_enemy_chunk_models_24;
extern NJS_CNK_OBJECT cannons_core_knuckles_chain_enemy_chunk_objects_24;
extern struct ChainEnemyMesh25FlaggedNormalVertices18 cannonscoreknuckles_chain_enemy_data_21;
extern NJS_CNK_MODEL cannons_core_knuckles_chain_enemy_chunk_models_25;
extern NJS_CNK_OBJECT cannons_core_knuckles_chain_enemy_chunk_objects_25;
extern struct ChainEnemyMesh26FlaggedNormalVertices18 cannonscoreknuckles_chain_enemy_data_22;
extern NJS_CNK_MODEL cannons_core_knuckles_chain_enemy_chunk_models_26;
extern NJS_CNK_OBJECT cannons_core_knuckles_chain_enemy_chunk_objects_26;
extern struct ChainEnemyMesh27FlaggedNormalVertices24 cannonscoreknuckles_chain_enemy_data_23;
extern NJS_CNK_MODEL cannons_core_knuckles_chain_enemy_chunk_models_27;
extern NJS_CNK_OBJECT cannons_core_knuckles_chain_enemy_chunk_objects_27;
extern struct ChainEnemyMesh28FlaggedNormalVertices26 cannonscoreknuckles_chain_enemy_data_24;
extern NJS_CNK_MODEL cannons_core_knuckles_chain_enemy_chunk_models_28;
extern NJS_CNK_OBJECT cannons_core_knuckles_chain_enemy_chunk_objects_28;
extern struct ChainEnemyMesh29FlaggedNormalVertices19 cannonscoreknuckles_chain_enemy_data_25;
extern NJS_CNK_MODEL cannons_core_knuckles_chain_enemy_chunk_models_29;
extern NJS_CNK_OBJECT cannons_core_knuckles_chain_enemy_chunk_objects_29;
extern struct ChainEnemyMesh30FlaggedNormalVertices42 cannonscoreknuckles_chain_enemy_data_26;
extern NJS_CNK_MODEL cannons_core_knuckles_chain_enemy_chunk_models_30;
extern NJS_CNK_OBJECT cannons_core_knuckles_chain_enemy_chunk_objects_30;
extern struct ChainEnemyMesh31MixedNormalVertices100 cannonscoreknuckles_chain_enemy_data_27;
extern NJS_CNK_MODEL cannons_core_knuckles_chain_enemy_chunk_models_31;
extern NJS_MDATA2 cannons_core_knuckles_chain_enemy_motion_tracks_9[25];
extern NJS_MOTION CannonsCoreKnucklesChainEnemyMotion_05;
extern NJS_MKEY_A cannons_core_knuckles_chain_enemy_angle_keys_9[7];
extern NJS_MKEY_A cannons_core_knuckles_chain_enemy_rotation_keys_1[6];
extern NJS_MKEY_A cannons_core_knuckles_chain_enemy_rotation_keys_2[7];
extern NJS_MDATA2 cannons_core_knuckles_chain_enemy_motion_tracks_10[25];
extern NJS_MOTION CannonsCoreKnucklesChainEnemyMotion_06;
extern NJS_MKEY_A cannons_core_knuckles_chain_enemy_rotation_keys_3[17];
extern NJS_MKEY_A cannons_core_knuckles_chain_enemy_angle_keys_13[17];
extern NJS_MKEY_A cannons_core_knuckles_chain_enemy_angle_keys_14[17];
extern NJS_MKEY_A cannons_core_knuckles_chain_enemy_angle_keys_15[17];
extern NJS_MKEY_A cannons_core_knuckles_chain_enemy_angle_keys_16[17];
extern NJS_MKEY_A cannons_core_knuckles_chain_enemy_angle_keys_17[17];
extern NJS_MDATA2 cannons_core_knuckles_chain_enemy_motion_tracks_11[11];
extern NJS_MOTION CannonsCoreKnucklesChainEnemyMotion_07;
extern struct CrazyGadgetChainEnemyMesh1DiffuseVertices72 cannonscoreknuckles_chain_enemy_data_28;
extern struct CrazyGadgetChainEnemyMesh2DiffuseVertices74 cannonscoreknuckles_chain_enemy_data_29;
extern struct CrazyGadgetChainEnemyMesh3DiffuseVertices58 cannonscoreknuckles_chain_enemy_data_30;
extern struct ChainEnemyMesh36NormalVertices68 cannonscoreknuckles_chain_enemy_data_31;
extern NJS_CNK_MODEL cannons_core_knuckles_chain_enemy_chunk_models_36;
extern NJS_MKEY_A cannons_core_knuckles_chain_enemy_angle_keys_18[3];
extern NJS_MKEY_A cannons_core_knuckles_chain_enemy_angle_keys_19[3];
extern NJS_MKEY_A cannons_core_knuckles_chain_enemy_angle_keys_20[3];
extern NJS_MDATA2 cannons_core_knuckles_chain_enemy_motion_tracks_12[5];
extern NJS_MOTION CannonsCoreKnucklesChainEnemyMotion_08;
extern NJS_VECTOR cannons_core_knuckles_chain_enemy_vectors_15[68];
extern NJS_VECTOR cannons_core_knuckles_chain_enemy_vectors_16[68];
extern NJS_VECTOR cannons_core_knuckles_chain_enemy_vectors_17[68];
extern NJS_MKEY_P cannons_core_knuckles_chain_enemy_point_keys_4[3];
extern NJS_MDATA2 cannons_core_knuckles_chain_enemy_motion_tracks_13[5];

struct ChainEnemyMesh13NormalVertices36 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalVertex vertices[36];
    } block_0;
    Uint32 end;
} cannonscoreknuckles_chain_enemy_data_9 = {
ASSET_lbl_32_data_C7200
};
size_assert(struct ChainEnemyMesh13NormalVertices36, 0x36C);

NJS_CNK_MODEL cannons_core_knuckles_chain_enemy_chunk_models_13 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_chunk_models_13.inc"
    crazy_gadget_chain_enemy_chunk_models_13_fields_0((Sint32 *)&cannonscoreknuckles_chain_enemy_data_9, crazy_gadget_chain_enemy_signed_halfwords_6)
};

NJS_CNK_OBJECT cannons_core_knuckles_chain_enemy_chunk_objects_11 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_chunk_objects_11.inc"
    crazy_gadget_chain_enemy_chunk_objects_11_fields_0(&cannons_core_knuckles_chain_enemy_chunk_models_13, NULL, &chain_enemy_chunk_object_27)
};

Sint16 crazy_gadget_chain_enemy_signed_halfwords_7[113] = {
ASSET_lbl_32_data_C75BC
};

struct ChainEnemyMesh14NormalVertices11 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalVertex vertices[11];
    } block_0;
    Uint32 end;
} cannonscoreknuckles_chain_enemy_data_10 = {
ASSET_lbl_32_data_C76A0
};
size_assert(struct ChainEnemyMesh14NormalVertices11, 0x114);

NJS_CNK_MODEL cannons_core_knuckles_chain_enemy_chunk_models_14 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_chunk_models_14.inc"
    crazy_gadget_chain_enemy_chunk_models_14_fields_0((Sint32 *)&cannonscoreknuckles_chain_enemy_data_10, crazy_gadget_chain_enemy_signed_halfwords_7)
};

NJS_CNK_OBJECT cannons_core_knuckles_chain_enemy_chunk_objects_12 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_chunk_objects_12.inc"
    crazy_gadget_chain_enemy_chunk_objects_12_fields_0(&cannons_core_knuckles_chain_enemy_chunk_models_14, &cannons_core_knuckles_chain_enemy_chunk_objects_11, NULL)
};

NJS_CNK_OBJECT cannons_core_knuckles_chain_enemy_chunk_objects_13 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_chunk_objects_13.inc"
    crazy_gadget_chain_enemy_chunk_objects_13_fields_0(NULL, NULL, NULL)
};

Sint16 crazy_gadget_chain_enemy_signed_halfwords_8[2] = {
ASSET_lbl_32_data_C783C
};

struct ChainEnemyMesh15MixedNormalVertices22 {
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
} cannonscoreknuckles_chain_enemy_data_11 = {
ASSET_lbl_32_data_C7840
};
size_assert(struct ChainEnemyMesh15MixedNormalVertices22, 0x264);

NJS_CNK_MODEL stg38_chain_enemy_variant_models_pointer_table = {
#include "assets/stg32D/crazy_gadget_chain_enemy_chunk_models_15.inc"
    crazy_gadget_chain_enemy_chunk_models_15_fields_0((Sint32 *)&cannonscoreknuckles_chain_enemy_data_11, crazy_gadget_chain_enemy_signed_halfwords_8)
};

NJS_CNK_OBJECT cannons_core_knuckles_chain_enemy_chunk_objects_14 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_chunk_objects_14.inc"
    crazy_gadget_chain_enemy_chunk_objects_14_fields_0(&stg38_chain_enemy_variant_models_pointer_table, &cannons_core_knuckles_chain_enemy_chunk_objects_13, NULL)
};

struct ChainEnemyMesh16FlaggedNormalVertices28 {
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
} cannonscoreknuckles_chain_enemy_data_12 = {
ASSET_lbl_32_data_C7AF4
};
size_assert(struct ChainEnemyMesh16FlaggedNormalVertices28, 0x324);

NJS_CNK_MODEL cannons_core_knuckles_chain_enemy_chunk_models_16 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_chunk_models_16.inc"
    crazy_gadget_chain_enemy_chunk_models_16_fields_0((Sint32 *)&cannonscoreknuckles_chain_enemy_data_12, NULL)
};

NJS_CNK_OBJECT cannons_core_knuckles_chain_enemy_chunk_objects_15 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_chunk_objects_15.inc"
    crazy_gadget_chain_enemy_chunk_objects_15_fields_0(&cannons_core_knuckles_chain_enemy_chunk_models_16, &cannons_core_knuckles_chain_enemy_chunk_objects_14, NULL)
};

struct ChainEnemyMesh17FlaggedNormalVertices18 {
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
} cannonscoreknuckles_chain_enemy_data_13 = {
ASSET_lbl_32_data_C7E68
};
size_assert(struct ChainEnemyMesh17FlaggedNormalVertices18, 0x20C);

NJS_CNK_MODEL cannons_core_knuckles_chain_enemy_chunk_models_17 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_chunk_models_17.inc"
    crazy_gadget_chain_enemy_chunk_models_17_fields_0((Sint32 *)&cannonscoreknuckles_chain_enemy_data_13, NULL)
};

NJS_CNK_OBJECT cannons_core_knuckles_chain_enemy_chunk_objects_16 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_chunk_objects_16.inc"
    crazy_gadget_chain_enemy_chunk_objects_16_fields_0(&cannons_core_knuckles_chain_enemy_chunk_models_17, &cannons_core_knuckles_chain_enemy_chunk_objects_15, NULL)
};

struct ChainEnemyMesh18FlaggedNormalVertices18 {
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
} cannonscoreknuckles_chain_enemy_data_14 = {
ASSET_lbl_32_data_C80C4
};
size_assert(struct ChainEnemyMesh18FlaggedNormalVertices18, 0x20C);

NJS_CNK_MODEL cannons_core_knuckles_chain_enemy_chunk_models_18 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_chunk_models_18.inc"
    crazy_gadget_chain_enemy_chunk_models_18_fields_0((Sint32 *)&cannonscoreknuckles_chain_enemy_data_14, NULL)
};

NJS_CNK_OBJECT cannons_core_knuckles_chain_enemy_chunk_objects_17 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_chunk_objects_17.inc"
    crazy_gadget_chain_enemy_chunk_objects_17_fields_0(&cannons_core_knuckles_chain_enemy_chunk_models_18, &cannons_core_knuckles_chain_enemy_chunk_objects_16, NULL)
};

struct ChainEnemyMesh19FlaggedNormalVertices24 {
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
} cannonscoreknuckles_chain_enemy_data_15 = {
ASSET_lbl_32_data_C8320
};
size_assert(struct ChainEnemyMesh19FlaggedNormalVertices24, 0x2B4);

NJS_CNK_MODEL cannons_core_knuckles_chain_enemy_chunk_models_19 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_chunk_models_19.inc"
    crazy_gadget_chain_enemy_chunk_models_19_fields_0((Sint32 *)&cannonscoreknuckles_chain_enemy_data_15, NULL)
};

NJS_CNK_OBJECT cannons_core_knuckles_chain_enemy_chunk_objects_18 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_chunk_objects_18.inc"
    crazy_gadget_chain_enemy_chunk_objects_18_fields_0(&cannons_core_knuckles_chain_enemy_chunk_models_19, &cannons_core_knuckles_chain_enemy_chunk_objects_17, NULL)
};

struct ChainEnemyMesh20FlaggedNormalVertices26 {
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
} cannonscoreknuckles_chain_enemy_data_16 = {
ASSET_lbl_32_data_C8624
};
size_assert(struct ChainEnemyMesh20FlaggedNormalVertices26, 0x2EC);

NJS_CNK_MODEL cannons_core_knuckles_chain_enemy_chunk_models_20 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_chunk_models_20.inc"
    crazy_gadget_chain_enemy_chunk_models_20_fields_0((Sint32 *)&cannonscoreknuckles_chain_enemy_data_16, NULL)
};

NJS_CNK_OBJECT cannons_core_knuckles_chain_enemy_chunk_objects_19 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_chunk_objects_19.inc"
    crazy_gadget_chain_enemy_chunk_objects_19_fields_0(&cannons_core_knuckles_chain_enemy_chunk_models_20, &cannons_core_knuckles_chain_enemy_chunk_objects_18, NULL)
};

struct ChainEnemyMesh21FlaggedNormalVertices19 {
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
} cannonscoreknuckles_chain_enemy_data_17 = {
ASSET_lbl_32_data_C8960
};
size_assert(struct ChainEnemyMesh21FlaggedNormalVertices19, 0x228);

NJS_CNK_MODEL cannons_core_knuckles_chain_enemy_chunk_models_21 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_chunk_models_21.inc"
    crazy_gadget_chain_enemy_chunk_models_21_fields_0((Sint32 *)&cannonscoreknuckles_chain_enemy_data_17, NULL)
};

NJS_CNK_OBJECT cannons_core_knuckles_chain_enemy_chunk_objects_20 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_chunk_objects_20.inc"
    crazy_gadget_chain_enemy_chunk_objects_20_fields_0(&cannons_core_knuckles_chain_enemy_chunk_models_21, &cannons_core_knuckles_chain_enemy_chunk_objects_19, NULL)
};

struct ChainEnemyMesh22FlaggedNormalVertices42 {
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
} cannonscoreknuckles_chain_enemy_data_18 = {
ASSET_lbl_32_data_C8BD8
};
size_assert(struct ChainEnemyMesh22FlaggedNormalVertices42, 0x4AC);

NJS_CNK_MODEL cannons_core_knuckles_chain_enemy_chunk_models_22 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_chunk_models_22.inc"
    crazy_gadget_chain_enemy_chunk_models_22_fields_0((Sint32 *)&cannonscoreknuckles_chain_enemy_data_18, NULL)
};

NJS_CNK_OBJECT cannons_core_knuckles_chain_enemy_chunk_objects_21 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_chunk_objects_21.inc"
    crazy_gadget_chain_enemy_chunk_objects_21_fields_0(&cannons_core_knuckles_chain_enemy_chunk_models_22, &cannons_core_knuckles_chain_enemy_chunk_objects_20, NULL)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_28 = {
#include "assets/stg32D/chain_enemy_chunk_object_11.inc"
    chain_enemy_chunk_object_11_fields_0(NULL, &cannons_core_knuckles_chain_enemy_chunk_objects_21, &cannons_core_knuckles_chain_enemy_chunk_objects_12)
};

NJS_CNK_OBJECT cannons_core_knuckles_chain_enemy_chunk_objects_22 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_chunk_objects_22.inc"
    crazy_gadget_chain_enemy_chunk_objects_22_fields_0(NULL, NULL, NULL)
};

struct ChainEnemyMesh23MixedNormalVertices22 {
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
} cannonscoreknuckles_chain_enemy_data_19 = {
ASSET_lbl_32_data_C9144
};
size_assert(struct ChainEnemyMesh23MixedNormalVertices22, 0x264);

NJS_CNK_MODEL cannons_core_knuckles_chain_enemy_chunk_models_23 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_chunk_models_23.inc"
    crazy_gadget_chain_enemy_chunk_models_23_fields_0((Sint32 *)&cannonscoreknuckles_chain_enemy_data_19, NULL)
};

NJS_CNK_OBJECT cannons_core_knuckles_chain_enemy_chunk_objects_23 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_chunk_objects_23.inc"
    crazy_gadget_chain_enemy_chunk_objects_23_fields_0(&cannons_core_knuckles_chain_enemy_chunk_models_23, &cannons_core_knuckles_chain_enemy_chunk_objects_22, NULL)
};

struct ChainEnemyMesh24FlaggedNormalVertices28 {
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
} cannonscoreknuckles_chain_enemy_data_20 = {
ASSET_lbl_32_data_C93F8
};
size_assert(struct ChainEnemyMesh24FlaggedNormalVertices28, 0x324);

NJS_CNK_MODEL cannons_core_knuckles_chain_enemy_chunk_models_24 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_chunk_models_24.inc"
    crazy_gadget_chain_enemy_chunk_models_24_fields_0((Sint32 *)&cannonscoreknuckles_chain_enemy_data_20, NULL)
};

NJS_CNK_OBJECT cannons_core_knuckles_chain_enemy_chunk_objects_24 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_chunk_objects_24.inc"
    crazy_gadget_chain_enemy_chunk_objects_24_fields_0(&cannons_core_knuckles_chain_enemy_chunk_models_24, &cannons_core_knuckles_chain_enemy_chunk_objects_23, NULL)
};

struct ChainEnemyMesh25FlaggedNormalVertices18 {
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
} cannonscoreknuckles_chain_enemy_data_21 = {
ASSET_lbl_32_data_C976C
};
size_assert(struct ChainEnemyMesh25FlaggedNormalVertices18, 0x20C);

NJS_CNK_MODEL cannons_core_knuckles_chain_enemy_chunk_models_25 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_chunk_models_25.inc"
    crazy_gadget_chain_enemy_chunk_models_25_fields_0((Sint32 *)&cannonscoreknuckles_chain_enemy_data_21, NULL)
};

NJS_CNK_OBJECT cannons_core_knuckles_chain_enemy_chunk_objects_25 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_chunk_objects_25.inc"
    crazy_gadget_chain_enemy_chunk_objects_25_fields_0(&cannons_core_knuckles_chain_enemy_chunk_models_25, &cannons_core_knuckles_chain_enemy_chunk_objects_24, NULL)
};

struct ChainEnemyMesh26FlaggedNormalVertices18 {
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
} cannonscoreknuckles_chain_enemy_data_22 = {
ASSET_lbl_32_data_C99C8
};
size_assert(struct ChainEnemyMesh26FlaggedNormalVertices18, 0x20C);

NJS_CNK_MODEL cannons_core_knuckles_chain_enemy_chunk_models_26 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_chunk_models_26.inc"
    crazy_gadget_chain_enemy_chunk_models_26_fields_0((Sint32 *)&cannonscoreknuckles_chain_enemy_data_22, NULL)
};

NJS_CNK_OBJECT cannons_core_knuckles_chain_enemy_chunk_objects_26 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_chunk_objects_26.inc"
    crazy_gadget_chain_enemy_chunk_objects_26_fields_0(&cannons_core_knuckles_chain_enemy_chunk_models_26, &cannons_core_knuckles_chain_enemy_chunk_objects_25, NULL)
};

struct ChainEnemyMesh27FlaggedNormalVertices24 {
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
} cannonscoreknuckles_chain_enemy_data_23 = {
ASSET_lbl_32_data_C9C24
};
size_assert(struct ChainEnemyMesh27FlaggedNormalVertices24, 0x2B4);

NJS_CNK_MODEL cannons_core_knuckles_chain_enemy_chunk_models_27 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_chunk_models_27.inc"
    crazy_gadget_chain_enemy_chunk_models_27_fields_0((Sint32 *)&cannonscoreknuckles_chain_enemy_data_23, NULL)
};

NJS_CNK_OBJECT cannons_core_knuckles_chain_enemy_chunk_objects_27 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_chunk_objects_27.inc"
    crazy_gadget_chain_enemy_chunk_objects_27_fields_0(&cannons_core_knuckles_chain_enemy_chunk_models_27, &cannons_core_knuckles_chain_enemy_chunk_objects_26, NULL)
};

struct ChainEnemyMesh28FlaggedNormalVertices26 {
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
} cannonscoreknuckles_chain_enemy_data_24 = {
ASSET_lbl_32_data_C9F28
};
size_assert(struct ChainEnemyMesh28FlaggedNormalVertices26, 0x2EC);

NJS_CNK_MODEL cannons_core_knuckles_chain_enemy_chunk_models_28 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_chunk_models_28.inc"
    crazy_gadget_chain_enemy_chunk_models_28_fields_0((Sint32 *)&cannonscoreknuckles_chain_enemy_data_24, NULL)
};

NJS_CNK_OBJECT cannons_core_knuckles_chain_enemy_chunk_objects_28 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_chunk_objects_28.inc"
    crazy_gadget_chain_enemy_chunk_objects_28_fields_0(&cannons_core_knuckles_chain_enemy_chunk_models_28, &cannons_core_knuckles_chain_enemy_chunk_objects_27, NULL)
};

struct ChainEnemyMesh29FlaggedNormalVertices19 {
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
} cannonscoreknuckles_chain_enemy_data_25 = {
ASSET_lbl_32_data_CA264
};
size_assert(struct ChainEnemyMesh29FlaggedNormalVertices19, 0x228);

NJS_CNK_MODEL cannons_core_knuckles_chain_enemy_chunk_models_29 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_chunk_models_29.inc"
    crazy_gadget_chain_enemy_chunk_models_29_fields_0((Sint32 *)&cannonscoreknuckles_chain_enemy_data_25, NULL)
};

NJS_CNK_OBJECT cannons_core_knuckles_chain_enemy_chunk_objects_29 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_chunk_objects_29.inc"
    crazy_gadget_chain_enemy_chunk_objects_29_fields_0(&cannons_core_knuckles_chain_enemy_chunk_models_29, &cannons_core_knuckles_chain_enemy_chunk_objects_28, NULL)
};

struct ChainEnemyMesh30FlaggedNormalVertices42 {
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
} cannonscoreknuckles_chain_enemy_data_26 = {
ASSET_lbl_32_data_CA4DC
};
size_assert(struct ChainEnemyMesh30FlaggedNormalVertices42, 0x4AC);

NJS_CNK_MODEL cannons_core_knuckles_chain_enemy_chunk_models_30 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_chunk_models_30.inc"
    crazy_gadget_chain_enemy_chunk_models_30_fields_0((Sint32 *)&cannonscoreknuckles_chain_enemy_data_26, NULL)
};

NJS_CNK_OBJECT cannons_core_knuckles_chain_enemy_chunk_objects_30 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_chunk_objects_30.inc"
    crazy_gadget_chain_enemy_chunk_objects_30_fields_0(&cannons_core_knuckles_chain_enemy_chunk_models_30, &cannons_core_knuckles_chain_enemy_chunk_objects_29, NULL)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_29 = {
#include "assets/stg32D/chain_enemy_chunk_object_12.inc"
    chain_enemy_chunk_object_12_fields_0(NULL, &cannons_core_knuckles_chain_enemy_chunk_objects_30, &chain_enemy_chunk_object_28)
};

Sint16 chain_enemy_signed_halfword_13[1829] = {
ASSET_chain_enemy_signed_halfword_04
};

struct ChainEnemyMesh31MixedNormalVertices100 {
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
} cannonscoreknuckles_chain_enemy_data_27 = {
ASSET_lbl_32_data_CB85C
};
size_assert(struct ChainEnemyMesh31MixedNormalVertices100, 0xA9C);

NJS_CNK_MODEL cannons_core_knuckles_chain_enemy_chunk_models_31 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_chunk_models_31.inc"
    crazy_gadget_chain_enemy_chunk_models_31_fields_0((Sint32 *)&cannonscoreknuckles_chain_enemy_data_27, chain_enemy_signed_halfword_13)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_30 = {
#include "assets/stg32D/chain_enemy_chunk_object_13.inc"
    chain_enemy_chunk_object_13_fields_0(&cannons_core_knuckles_chain_enemy_chunk_models_31, &chain_enemy_chunk_object_29, NULL)
};

NJS_MDATA2 cannons_core_knuckles_chain_enemy_motion_tracks_9[25] = {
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

NJS_MOTION CannonsCoreKnucklesChainEnemyMotion_05 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_motions_4_y_motions_4.inc"
    crazy_gadget_chain_enemy_motions_4_y_motions_4_fields_0(cannons_core_knuckles_chain_enemy_motion_tracks_9)
};

NJS_MKEY_A cannons_core_knuckles_chain_enemy_angle_keys_9[7] = {
ASSET_lbl_32_data_CC4E4
};

NJS_MKEY_A cannons_core_knuckles_chain_enemy_rotation_keys_1[6] = {
ASSET_lbl_32_data_CC554
};

NJS_MKEY_A cannons_core_knuckles_chain_enemy_rotation_keys_2[7] = {
ASSET_lbl_32_data_CC5B4
};

NJS_MDATA2 cannons_core_knuckles_chain_enemy_motion_tracks_10[25] = {
#include "assets/stg32D/crazy_gadget_chain_enemy_motion_tracks_n_tracks_10.inc"
    crazy_gadget_chain_enemy_motion_tracks_n_tracks_10_fields_0(cannons_core_knuckles_chain_enemy_angle_keys_9, cannons_core_knuckles_chain_enemy_rotation_keys_1, cannons_core_knuckles_chain_enemy_rotation_keys_2)
};

NJS_MOTION CannonsCoreKnucklesChainEnemyMotion_06 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_motions_5_y_motions_5.inc"
    crazy_gadget_chain_enemy_motions_5_y_motions_5_fields_0(cannons_core_knuckles_chain_enemy_motion_tracks_10)
};

NJS_MKEY_A cannons_core_knuckles_chain_enemy_rotation_keys_3[17] = {
ASSET_lbl_32_data_CC7C0
};

NJS_MKEY_A cannons_core_knuckles_chain_enemy_angle_keys_13[17] = {
ASSET_lbl_32_data_CC8D0
};

NJS_MKEY_A cannons_core_knuckles_chain_enemy_angle_keys_14[17] = {
ASSET_lbl_32_data_CC9E0
};

NJS_MKEY_A cannons_core_knuckles_chain_enemy_angle_keys_15[17] = {
ASSET_lbl_32_data_CCAF0
};

NJS_MKEY_A cannons_core_knuckles_chain_enemy_angle_keys_16[17] = {
ASSET_lbl_32_data_CCC00
};

NJS_MKEY_A cannons_core_knuckles_chain_enemy_angle_keys_17[17] = {
ASSET_lbl_32_data_CCD10
};

NJS_MDATA2 cannons_core_knuckles_chain_enemy_motion_tracks_11[11] = {
#include "assets/stg32D/crazy_gadget_chain_enemy_motion_tracks_n_tracks_11.inc"
    crazy_gadget_chain_enemy_motion_tracks_n_tracks_11_fields_0(cannons_core_knuckles_chain_enemy_rotation_keys_3, cannons_core_knuckles_chain_enemy_angle_keys_13, cannons_core_knuckles_chain_enemy_angle_keys_14, cannons_core_knuckles_chain_enemy_angle_keys_15, cannons_core_knuckles_chain_enemy_angle_keys_16, cannons_core_knuckles_chain_enemy_angle_keys_17)
};

NJS_MOTION CannonsCoreKnucklesChainEnemyMotion_07 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_motions_6_y_motions_6.inc"
    crazy_gadget_chain_enemy_motions_6_y_motions_6_fields_0(cannons_core_knuckles_chain_enemy_motion_tracks_11)
};

Sint16 chain_enemy_signed_halfword_14[437 + 0] = {
ASSET_chain_enemy_signed_halfword_05
};

struct CrazyGadgetChainEnemyMesh1DiffuseVertices72 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkDiffuseVertex vertices[72];
    } block_0;
    Uint32 end;
} cannonscoreknuckles_chain_enemy_data_28 = {
ASSET_lbl_38_data_F75F8
};
size_assert(struct CrazyGadgetChainEnemyMesh1DiffuseVertices72, 0x48C);

NJS_CNK_MODEL chain_enemy_chunk_model_04 = {
#include "assets/stg32D/chain_enemy_chunk_model_01.inc"
    chain_enemy_chunk_model_01_fields_0((Sint32 *)&cannonscoreknuckles_chain_enemy_data_28, chain_enemy_signed_halfword_14)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_31 = {
#include "assets/stg32D/chain_enemy_chunk_object_14.inc"
    chain_enemy_chunk_object_14_fields_0(&chain_enemy_chunk_model_04, NULL, NULL)
};

Sint16 chain_enemy_signed_halfword_15[429 + 0] = {
ASSET_chain_enemy_signed_halfword_06
};

struct CrazyGadgetChainEnemyMesh2DiffuseVertices74 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkDiffuseVertex vertices[74];
    } block_0;
    Uint32 end;
} cannonscoreknuckles_chain_enemy_data_29 = {
ASSET_lbl_38_data_F7E30
};
size_assert(struct CrazyGadgetChainEnemyMesh2DiffuseVertices74, 0x4AC);

NJS_CNK_MODEL chain_enemy_chunk_model_05 = {
#include "assets/stg32D/chain_enemy_chunk_model_02.inc"
    chain_enemy_chunk_model_02_fields_0((Sint32 *)&cannonscoreknuckles_chain_enemy_data_29, chain_enemy_signed_halfword_15)
};

Sint16 chain_enemy_signed_halfword_16[455 + 0] = {
ASSET_chain_enemy_signed_halfword_07
};

struct CrazyGadgetChainEnemyMesh3DiffuseVertices58 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkDiffuseVertex vertices[58];
    } block_0;
    Uint32 end;
} cannonscoreknuckles_chain_enemy_data_30 = {
ASSET_lbl_38_data_F8684
};
size_assert(struct CrazyGadgetChainEnemyMesh3DiffuseVertices58, 0x3AC);

NJS_CNK_MODEL chain_enemy_chunk_model_06 = {
#include "assets/stg32D/chain_enemy_chunk_model_03.inc"
    chain_enemy_chunk_model_03_fields_0((Sint32 *)&cannonscoreknuckles_chain_enemy_data_30, chain_enemy_signed_halfword_16)
};

Sint16 chain_enemy_scene_child_child_sibling_child_polygon_list[439 + 0] = {
ASSET_lbl_32_data_CE698
};

struct ChainEnemyMesh32NormalVertices43 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalVertex vertices[43];
    } block_0;
    Uint32 end;
} chain_enemy_scene_child_child_sibling_child_vertex_commands = {
ASSET_shared_scene_meshes_and_models_vertex_commands_copy_1
};
size_assert(struct ChainEnemyMesh32NormalVertices43, 0x414);

NJS_CNK_MODEL chain_enemy_scene_child_child_sibling_child_model = {
#include "assets/stg32D/crazy_gadget_chain_enemy_chunk_models_32.inc"
    crazy_gadget_chain_enemy_chunk_models_32_fields_0((Sint32 *)&chain_enemy_scene_child_child_sibling_child_vertex_commands, chain_enemy_scene_child_child_sibling_child_polygon_list)
};

NJS_CNK_OBJECT chain_enemy_scene_child_child_sibling_child_object = {
#include "assets/stg32D/crazy_gadget_chain_enemy_chunk_objects_31.inc"
    crazy_gadget_chain_enemy_chunk_objects_31_fields_0(&chain_enemy_scene_child_child_sibling_child_model, NULL, NULL)
};

Sint16 chain_enemy_scene_child_child_sibling_polygon_list[493 + 0] = {
ASSET_lbl_32_data_CEE6C
};

struct ChainEnemyMesh33NormalVertices55 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalVertex vertices[55];
    } block_0;
    Uint32 end;
} chain_enemy_scene_child_child_sibling_vertex_commands = {
ASSET_shared_scene_meshes_and_models_vertex_commands_copy_2
};
size_assert(struct ChainEnemyMesh33NormalVertices55, 0x534);

NJS_CNK_MODEL chain_enemy_scene_child_child_sibling_model = {
#include "assets/stg32D/crazy_gadget_chain_enemy_chunk_models_33.inc"
    crazy_gadget_chain_enemy_chunk_models_33_fields_0((Sint32 *)&chain_enemy_scene_child_child_sibling_vertex_commands, chain_enemy_scene_child_child_sibling_polygon_list)
};

NJS_CNK_OBJECT chain_enemy_scene_child_child_sibling_object = {
#include "assets/stg32D/crazy_gadget_chain_enemy_chunk_objects_32.inc"
    crazy_gadget_chain_enemy_chunk_objects_32_fields_0(&chain_enemy_scene_child_child_sibling_model, &chain_enemy_scene_child_child_sibling_child_object, NULL)
};

Sint16 chain_enemy_scene_child_child_polygon_list[307 + 0] = {
ASSET_lbl_32_data_CF7CC
};

struct ChainEnemyMesh34NormalVertices36 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalVertex vertices[36];
    } block_0;
    Uint32 end;
} chain_enemy_scene_child_child_vertex_commands = {
ASSET_shared_scene_meshes_and_models_vertex_commands_copy_3
};
size_assert(struct ChainEnemyMesh34NormalVertices36, 0x36C);

NJS_CNK_MODEL chain_enemy_scene_child_child_model = {
#include "assets/stg32D/crazy_gadget_chain_enemy_chunk_models_34.inc"
    crazy_gadget_chain_enemy_chunk_models_34_fields_0((Sint32 *)&chain_enemy_scene_child_child_vertex_commands, chain_enemy_scene_child_child_polygon_list)
};

NJS_CNK_OBJECT chain_enemy_scene_child_child_object = {
#include "assets/stg32D/crazy_gadget_chain_enemy_chunk_objects_33.inc"
    crazy_gadget_chain_enemy_chunk_objects_33_fields_0(&chain_enemy_scene_child_child_model, NULL, &chain_enemy_scene_child_child_sibling_object)
};

Sint16 chain_enemy_scene_child_polygon_list[113 + 0] = {
ASSET_lbl_32_data_CFDF0
};

struct ChainEnemyMesh35NormalVertices11 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalVertex vertices[11];
    } block_0;
    Uint32 end;
} chain_enemy_scene_child_vertex_commands = {
ASSET_shared_scene_meshes_and_models_vertex_commands_copy_4
};
size_assert(struct ChainEnemyMesh35NormalVertices11, 0x114);

NJS_CNK_MODEL chain_enemy_scene_child_model = {
#include "assets/stg32D/crazy_gadget_chain_enemy_chunk_models_35.inc"
    crazy_gadget_chain_enemy_chunk_models_35_fields_0((Sint32 *)&chain_enemy_scene_child_vertex_commands, chain_enemy_scene_child_polygon_list)
};

NJS_CNK_OBJECT chain_enemy_scene_child_object = {
#include "assets/stg32D/crazy_gadget_chain_enemy_chunk_objects_34.inc"
    crazy_gadget_chain_enemy_chunk_objects_34_fields_0(&chain_enemy_scene_child_model, &chain_enemy_scene_child_child_object, NULL)
};

Sint16 chain_enemy_signed_halfword_17[553 + 0] = {
ASSET_chain_enemy_signed_halfword_08
};

struct ChainEnemyMesh36NormalVertices68 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalVertex vertices[68];
    } block_0;
    Uint32 end;
} cannonscoreknuckles_chain_enemy_data_31 = {
ASSET_lbl_38_data_FA83C
};
size_assert(struct ChainEnemyMesh36NormalVertices68, 0x66C);

NJS_CNK_MODEL cannons_core_knuckles_chain_enemy_chunk_models_36 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_chunk_models_36.inc"
    crazy_gadget_chain_enemy_chunk_models_36_fields_0((Sint32 *)&cannonscoreknuckles_chain_enemy_data_31, chain_enemy_signed_halfword_17)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_32 = {
#include "assets/stg32D/chain_enemy_chunk_object_15.inc"
    chain_enemy_chunk_object_15_fields_0(&cannons_core_knuckles_chain_enemy_chunk_models_36, &chain_enemy_scene_child_object, NULL)
};

NJS_MKEY_A cannons_core_knuckles_chain_enemy_angle_keys_18[3] = {
ASSET_lbl_32_data_D0B48
};

NJS_MKEY_A cannons_core_knuckles_chain_enemy_angle_keys_19[3] = {
ASSET_lbl_32_data_D0B78
};

NJS_MKEY_A cannons_core_knuckles_chain_enemy_angle_keys_20[3] = {
ASSET_lbl_32_data_D0BA8
};

NJS_MDATA2 cannons_core_knuckles_chain_enemy_motion_tracks_12[5] = {
#include "assets/stg32D/crazy_gadget_chain_enemy_motion_tracks_n_tracks_12.inc"
    crazy_gadget_chain_enemy_motion_tracks_n_tracks_12_fields_0(cannons_core_knuckles_chain_enemy_angle_keys_18, cannons_core_knuckles_chain_enemy_angle_keys_19, cannons_core_knuckles_chain_enemy_angle_keys_20)
};

NJS_MOTION CannonsCoreKnucklesChainEnemyMotion_08 = {
#include "assets/stg32D/crazy_gadget_chain_enemy_motions_7_y_motions_7.inc"
    crazy_gadget_chain_enemy_motions_7_y_motions_7_fields_0(cannons_core_knuckles_chain_enemy_motion_tracks_12)
};

NJS_VECTOR cannons_core_knuckles_chain_enemy_vectors_15[68] = {
ASSET_lbl_32_data_D0C34
};

NJS_VECTOR cannons_core_knuckles_chain_enemy_vectors_16[68] = {
ASSET_lbl_32_data_D0F64
};

NJS_VECTOR cannons_core_knuckles_chain_enemy_vectors_17[68] = {
ASSET_lbl_32_data_D1294
};

NJS_MKEY_P cannons_core_knuckles_chain_enemy_point_keys_4[3] = {
#include "assets/stg32D/crazy_gadget_chain_enemy_point_keys_4_oint_keys_4.inc"
    crazy_gadget_chain_enemy_point_keys_4_oint_keys_4_fields_0(cannons_core_knuckles_chain_enemy_vectors_15, cannons_core_knuckles_chain_enemy_vectors_16, cannons_core_knuckles_chain_enemy_vectors_17)
};

NJS_MDATA2 cannons_core_knuckles_chain_enemy_motion_tracks_13[5] = {
#include "assets/stg32D/crazy_gadget_chain_enemy_motion_tracks_n_tracks_13.inc"
    crazy_gadget_chain_enemy_motion_tracks_n_tracks_13_fields_0(cannons_core_knuckles_chain_enemy_point_keys_4)
};

NJS_MOTION chain_enemy_motion_16 = {
#include "assets/stg32D/chain_enemy_motion_06_y_motion_06.inc"
    chain_enemy_motion_06_y_motion_06_fields_0(cannons_core_knuckles_chain_enemy_motion_tracks_13)
};

#include "assets/stg38D/chain_enemy_part_02.inc"

#include "assets/stg38D/chain_enemy_angle_tracks.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include <stddef.h>


extern NJS_MKEY_A chain_enemy_motion_track_02_angle_keys[3];
extern NJS_MKEY_A chain_enemy_motion_track_04_angle_keys[3];
extern NJS_MDATA2 crazygadget_chain_enemy_motion_tracks[5];
extern NJS_MOTION shared_transform_motion_secondary_motions;


NJS_MKEY_A chain_enemy_motion_track_02_angle_keys[3] = {
ASSET_shared_chain_enemy_motion_angle_keys_copy_1
};


NJS_MKEY_A chain_enemy_motion_track_04_angle_keys[3] = {
ASSET_shared_chain_enemy_motion_angle_keys_copy_2
};


NJS_MDATA2 crazygadget_chain_enemy_motion_tracks[5] = {
#include "assets/stg38D/chain_enemy_motion_tracks.inc"
    chain_enemy_motion_tracks_fields_0(chain_enemy_motion_track_02_angle_keys, chain_enemy_motion_track_04_angle_keys)
};


NJS_MOTION shared_transform_motion_secondary_motions = {
#include "assets/stg38D/chain_enemy_motions.inc"
    chain_enemy_motions_fields_0(crazygadget_chain_enemy_motion_tracks)
};

typedef char NJS_MOTIONSize[(sizeof(NJS_MOTION) == 12) ? 1 : -1];

typedef char NJS_MDATA2Size[(sizeof(NJS_MDATA2) == 16) ? 1 : -1];

NJS_VECTOR cannons_core_knuckles_scene_shape[68] = {
ASSET_cannons_core_knuckles_scene_shape
};

NJS_VECTOR cannons_core_knuckles_scene_shape_01[68] = {
ASSET_cannons_core_knuckles_scene_shape_01
};

NJS_VECTOR cannons_core_knuckles_scene_shape_02[68] = {
ASSET_cannons_core_knuckles_scene_shape_02
};

NJS_MKEY_P cannons_core_knuckles_scene_shape_keys[3] = {
#include "assets/stg38D/cannons_core_knuckles_scene_shape_keys.inc"
    cannons_core_knuckles_scene_shape_keys_fields_0(cannons_core_knuckles_scene_shape, cannons_core_knuckles_scene_shape_01, cannons_core_knuckles_scene_shape_02)
};

NJS_MDATA2 cannons_core_knuckles_scene_motion_tracks_01[5] = {
#include "assets/stg38D/cannons_core_knuckles_scene_motion_tracks_01.inc"
    cannons_core_knuckles_scene_motion_tracks_01_fields_0(cannons_core_knuckles_scene_shape_keys)
};

NJS_MOTION chain_enemy_motion_17 = {
#include "assets/stg38D/chain_enemy_motion_17_y_motion_17.inc"
    chain_enemy_motion_17_y_motion_17_fields_0(cannons_core_knuckles_scene_motion_tracks_01)
};

#include "assets/stg38D/chain_enemy.inc"

#include <OBJECT/chain_enemy_geometry.h>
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

#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

typedef char CheckSize_CnkNormalStream43[(sizeof(CnkNormalStream43)==1044)?1:-1];
typedef char CheckSize_CnkNormalStream55[(sizeof(CnkNormalStream55)==1332)?1:-1];
typedef char CheckSize_CnkNormalStream36[(sizeof(CnkNormalStream36)==876)?1:-1];
typedef char CheckSize_CnkNormalStream11[(sizeof(CnkNormalStream11)==276)?1:-1];
typedef char CheckSize_CnkNormalStream66[(sizeof(CnkNormalStream66)==1596)?1:-1];
extern Sint16 chain_enemy_models_and_motions_01_model_polygon_commands[440];
extern CnkNormalStream43 cannons_core_knuckles_chain_enemy_models_and_motions_vertex_commands_01;
extern NJS_CNK_MODEL cannons_core_knuckles_chain_enemy_models_and_motions_01_model;
extern NJS_CNK_OBJECT cannons_core_knuckles_chain_enemy_models_and_motions_object_01;
extern Sint16 chain_enemy_models_and_motions_02_model_polygon_commands[494];
extern CnkNormalStream55 cannons_core_knuckles_chain_enemy_models_and_motions_vertex_commands_02;
extern NJS_CNK_MODEL cannons_core_knuckles_chain_enemy_models_and_motions_02_model;
extern NJS_CNK_OBJECT cannons_core_knuckles_chain_enemy_models_and_motions_object_02;
extern Sint16 chain_enemy_models_and_motions_03_model_polygon_commands[308];
extern CnkNormalStream36 cannons_core_knuckles_chain_enemy_models_and_motions_vertex_commands_03;
extern NJS_CNK_MODEL cannons_core_knuckles_chain_enemy_models_and_motions_03_model;
extern NJS_CNK_OBJECT cannons_core_knuckles_chain_enemy_models_and_motions_object_03;
extern NJS_CNK_MODEL cannons_core_knuckles_chain_enemy_models_and_motions_model_09;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_34;
extern NJS_MKEY_F cannons_core_knuckles_chain_enemy_models_and_motions_float_keys_01[12];
extern NJS_MKEY_A cannons_core_knuckles_chain_enemy_models_and_motions_angle_keys_10[12];
extern NJS_MKEY_A cannons_core_knuckles_chain_enemy_models_and_motions_angle_keys_11[12];
extern NJS_MKEY_F cannons_core_knuckles_chain_enemy_models_and_motions_float_keys_02[12];
extern NJS_MKEY_A cannons_core_knuckles_chain_enemy_models_and_motions_angle_keys_12[12];
extern NJS_MKEY_A cannons_core_knuckles_chain_enemy_models_and_motions_angle_keys_13[11];
extern NJS_MDATA2 cannons_core_knuckles_chain_enemy_models_and_motions_02_motion_tracks[5];
extern NJS_MOTION cannons_core_knuckles_chain_enemy_models_and_motions_motion_02;
extern Sint16 chain_enemy_models_and_motions_model_04_polygon_commands[114];
extern CnkNormalStream11 cannons_core_knuckles_chain_enemy_models_and_motions_vertex_commands_04;
extern NJS_CNK_MODEL cannons_core_knuckles_chain_enemy_models_and_motions_model_04;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_33;
extern NJS_MKEY_A cannons_core_knuckles_chain_enemy_models_and_motions_angle_keys_01_01[5];
extern NJS_MKEY_A cannons_core_knuckles_chain_enemy_models_and_motions_angle_keys_02_01[7];
extern NJS_MKEY_A cannons_core_knuckles_chain_enemy_models_and_motions_angle_keys_03_01[5];
extern NJS_MDATA2 cannons_core_knuckles_chain_enemy_models_and_motions_motion_tracks_01[4];
extern NJS_MOTION chain_enemy_motion_18;
extern NJS_MKEY_A cannons_core_knuckles_chain_enemy_models_and_motions_angle_keys_04_01[4];
extern NJS_MKEY_A cannons_core_knuckles_chain_enemy_models_and_motions_angle_keys_05[4];
extern NJS_MKEY_A cannons_core_knuckles_chain_enemy_models_and_motions_angle_keys_06[4];
extern NJS_MKEY_A cannons_core_knuckles_chain_enemy_models_and_motions_angle_keys_07[4];
extern NJS_MKEY_A cannons_core_knuckles_chain_enemy_models_and_motions_angle_keys_08[4];
extern NJS_MKEY_A cannons_core_knuckles_chain_enemy_models_and_motions_angle_keys_09[4];
extern NJS_MDATA2 cannons_core_knuckles_chain_enemy_models_and_motions_01_motion_tracks[11];
extern NJS_MOTION cannons_core_knuckles_chain_enemy_models_and_motions_motion_01;
extern Sint16 chain_enemy_models_and_motions_04_model_polygon_commands[440];
extern CnkNormalStream43 cannons_core_knuckles_chain_enemy_models_and_motions_vertex_commands_05;
extern NJS_CNK_MODEL cannons_core_knuckles_chain_enemy_models_and_motions_04_model;
extern NJS_CNK_OBJECT cannons_core_knuckles_chain_enemy_models_and_motions_object_04;
extern Sint16 chain_enemy_models_and_motions_05_model_polygon_commands[494];
extern CnkNormalStream55 cannons_core_knuckles_chain_enemy_models_and_motions_vertex_commands_06;
extern NJS_CNK_MODEL cannons_core_knuckles_chain_enemy_models_and_motions_05_model;
extern NJS_CNK_OBJECT cannons_core_knuckles_chain_enemy_models_and_motions_object_05;
extern Sint16 chain_enemy_models_and_motions_06_model_polygon_commands[308];
extern CnkNormalStream36 cannons_core_knuckles_chain_enemy_models_and_motions_vertex_commands_07;
extern NJS_CNK_MODEL cannons_core_knuckles_chain_enemy_models_and_motions_06_model;
extern NJS_CNK_OBJECT cannons_core_knuckles_chain_enemy_models_and_motions_object_06;
extern Sint16 chain_enemy_models_and_motions_07_model_polygon_commands[114];
extern CnkNormalStream11 cannons_core_knuckles_chain_enemy_models_and_motions_vertex_commands_08;
extern NJS_CNK_MODEL cannons_core_knuckles_chain_enemy_models_and_motions_07_model;
extern NJS_CNK_OBJECT cannons_core_knuckles_chain_enemy_models_and_motions_object_07;
extern Sint16 chain_enemy_signed_halfword_18[424];
extern CnkNormalStream66 cannons_core_knuckles_chain_enemy_models_and_motions_vertex_commands_09;


Sint16 chain_enemy_models_and_motions_01_model_polygon_commands[440] = {
ASSET_chain_enemy_models_and_motions_01_model_polygon_commands
};


CnkNormalStream43 cannons_core_knuckles_chain_enemy_models_and_motions_vertex_commands_01 = {
ASSET_cannons_core_knuckles_chain_enemy_models_and_motions_vertex_commands_01
};


NJS_CNK_MODEL cannons_core_knuckles_chain_enemy_models_and_motions_01_model = {
#include "assets/stg38D/chain_enemy_models_and_motions_01_model.inc"
    chain_enemy_models_and_motions_01_model_fields_0((Sint32*)&cannons_core_knuckles_chain_enemy_models_and_motions_vertex_commands_01, chain_enemy_models_and_motions_01_model_polygon_commands)
};


NJS_CNK_OBJECT cannons_core_knuckles_chain_enemy_models_and_motions_object_01 = {
#include "assets/stg38D/chain_enemy_models_and_motions_object_01.inc"
    chain_enemy_models_and_motions_object_01_fields_0(&cannons_core_knuckles_chain_enemy_models_and_motions_01_model, NULL, NULL)
};


Sint16 chain_enemy_models_and_motions_02_model_polygon_commands[494] = {
ASSET_chain_enemy_models_and_motions_02_model_polygon_commands
};


CnkNormalStream55 cannons_core_knuckles_chain_enemy_models_and_motions_vertex_commands_02 = {
ASSET_cannons_core_knuckles_chain_enemy_models_and_motions_vertex_commands_02
};


NJS_CNK_MODEL cannons_core_knuckles_chain_enemy_models_and_motions_02_model = {
#include "assets/stg38D/chain_enemy_models_and_motions_02_model.inc"
    chain_enemy_models_and_motions_02_model_fields_0((Sint32*)&cannons_core_knuckles_chain_enemy_models_and_motions_vertex_commands_02, chain_enemy_models_and_motions_02_model_polygon_commands)
};


NJS_CNK_OBJECT cannons_core_knuckles_chain_enemy_models_and_motions_object_02 = {
#include "assets/stg38D/chain_enemy_models_and_motions_object_02.inc"
    chain_enemy_models_and_motions_object_02_fields_0(&cannons_core_knuckles_chain_enemy_models_and_motions_02_model, &cannons_core_knuckles_chain_enemy_models_and_motions_object_01, NULL)
};


Sint16 chain_enemy_models_and_motions_03_model_polygon_commands[308] = {
ASSET_chain_enemy_models_and_motions_03_model_polygon_commands
};


CnkNormalStream36 cannons_core_knuckles_chain_enemy_models_and_motions_vertex_commands_03 = {
ASSET_cannons_core_knuckles_chain_enemy_models_and_motions_vertex_commands_03
};


NJS_CNK_MODEL cannons_core_knuckles_chain_enemy_models_and_motions_03_model = {
#include "assets/stg38D/chain_enemy_models_and_motions_03_model.inc"
    chain_enemy_models_and_motions_03_model_fields_0((Sint32*)&cannons_core_knuckles_chain_enemy_models_and_motions_vertex_commands_03, chain_enemy_models_and_motions_03_model_polygon_commands)
};


NJS_CNK_OBJECT cannons_core_knuckles_chain_enemy_models_and_motions_object_03 = {
#include "assets/stg38D/chain_enemy_models_and_motions_object_03.inc"
    chain_enemy_models_and_motions_object_03_fields_0(&cannons_core_knuckles_chain_enemy_models_and_motions_03_model, NULL, &cannons_core_knuckles_chain_enemy_models_and_motions_object_02)
};


Sint16 chain_enemy_models_and_motions_model_04_polygon_commands[114] = {
ASSET_chain_enemy_models_and_motions_model_04_polygon_commands
};


CnkNormalStream11 cannons_core_knuckles_chain_enemy_models_and_motions_vertex_commands_04 = {
ASSET_cannons_core_knuckles_chain_enemy_models_and_motions_vertex_commands_04
};


NJS_CNK_MODEL cannons_core_knuckles_chain_enemy_models_and_motions_model_04 = {
#include "assets/stg38D/chain_enemy_models_and_motions_model_04.inc"
    chain_enemy_models_and_motions_model_04_fields_0((Sint32*)&cannons_core_knuckles_chain_enemy_models_and_motions_vertex_commands_04, chain_enemy_models_and_motions_model_04_polygon_commands)
};


NJS_CNK_OBJECT chain_enemy_chunk_object_33 = {
#include "assets/stg38D/chain_enemy_chunk_object_33.inc"
    chain_enemy_chunk_object_33_fields_0(&cannons_core_knuckles_chain_enemy_models_and_motions_model_04, &cannons_core_knuckles_chain_enemy_models_and_motions_object_03, NULL)
};


NJS_MKEY_A cannons_core_knuckles_chain_enemy_models_and_motions_angle_keys_01_01[5] = {
ASSET_cannons_core_knuckles_chain_enemy_models_and_motions_angle_keys_01_01
};


NJS_MKEY_A cannons_core_knuckles_chain_enemy_models_and_motions_angle_keys_02_01[7] = {
ASSET_cannons_core_knuckles_chain_enemy_models_and_motions_angle_keys_02_01
};


NJS_MKEY_A cannons_core_knuckles_chain_enemy_models_and_motions_angle_keys_03_01[5] = {
ASSET_cannons_core_knuckles_chain_enemy_models_and_motions_angle_keys_03_01
};


NJS_MDATA2 cannons_core_knuckles_chain_enemy_models_and_motions_motion_tracks_01[4] = {
#include "assets/stg38D/cannons_core_knuckles_chain_enemy_models_and_motions_motion/tracks_01.inc"
    tracks_01_fields_0(cannons_core_knuckles_chain_enemy_models_and_motions_angle_keys_01_01, cannons_core_knuckles_chain_enemy_models_and_motions_angle_keys_02_01, cannons_core_knuckles_chain_enemy_models_and_motions_angle_keys_03_01)
};


NJS_MOTION chain_enemy_motion_18 = {
#include "assets/stg38D/chain_enemy_motion_18_y_motion_18.inc"
    chain_enemy_motion_18_y_motion_18_fields_0(cannons_core_knuckles_chain_enemy_models_and_motions_motion_tracks_01)
};


NJS_MKEY_A cannons_core_knuckles_chain_enemy_models_and_motions_angle_keys_04_01[4] = {
ASSET_cannons_core_knuckles_chain_enemy_models_and_motions_angle_keys_04_01
};


NJS_MKEY_A cannons_core_knuckles_chain_enemy_models_and_motions_angle_keys_05[4] = {
ASSET_cannons_core_knuckles_chain_enemy_models_and_motions_angle_keys_05
};


NJS_MKEY_A cannons_core_knuckles_chain_enemy_models_and_motions_angle_keys_06[4] = {
ASSET_cannons_core_knuckles_chain_enemy_models_and_motions_angle_keys_06
};


NJS_MKEY_A cannons_core_knuckles_chain_enemy_models_and_motions_angle_keys_07[4] = {
ASSET_cannons_core_knuckles_chain_enemy_models_and_motions_angle_keys_07
};


NJS_MKEY_A cannons_core_knuckles_chain_enemy_models_and_motions_angle_keys_08[4] = {
ASSET_cannons_core_knuckles_chain_enemy_models_and_motions_angle_keys_08
};


NJS_MKEY_A cannons_core_knuckles_chain_enemy_models_and_motions_angle_keys_09[4] = {
ASSET_cannons_core_knuckles_chain_enemy_models_and_motions_angle_keys_09
};


NJS_MDATA2 cannons_core_knuckles_chain_enemy_models_and_motions_01_motion_tracks[11] = {
#include "assets/stg38D/cannons_core_knuckles_chain_enemy_models_and_motions_01/motion_tracks.inc"
    motion_tracks_fields_0(cannons_core_knuckles_chain_enemy_models_and_motions_angle_keys_04_01, cannons_core_knuckles_chain_enemy_models_and_motions_angle_keys_05, cannons_core_knuckles_chain_enemy_models_and_motions_angle_keys_06, cannons_core_knuckles_chain_enemy_models_and_motions_angle_keys_07, cannons_core_knuckles_chain_enemy_models_and_motions_angle_keys_08, cannons_core_knuckles_chain_enemy_models_and_motions_angle_keys_09)
};


NJS_MOTION cannons_core_knuckles_chain_enemy_models_and_motions_motion_01 = {
#include "assets/stg38D/cannons_core_knuckles_chain_enemy_model_s_motion_01.inc"
    cannons_core_knuckles_chain_enemy_model_s_motion_01_fields_0(cannons_core_knuckles_chain_enemy_models_and_motions_01_motion_tracks)
};


Sint16 chain_enemy_models_and_motions_04_model_polygon_commands[440] = {
ASSET_chain_enemy_models_and_motions_04_model_polygon_commands
};


CnkNormalStream43 cannons_core_knuckles_chain_enemy_models_and_motions_vertex_commands_05 = {
ASSET_cannons_core_knuckles_chain_enemy_models_and_motions_vertex_commands_05
};


NJS_CNK_MODEL cannons_core_knuckles_chain_enemy_models_and_motions_04_model = {
#include "assets/stg38D/chain_enemy_models_and_motions_04_model.inc"
    chain_enemy_models_and_motions_04_model_fields_0((Sint32*)&cannons_core_knuckles_chain_enemy_models_and_motions_vertex_commands_05, chain_enemy_models_and_motions_04_model_polygon_commands)
};


NJS_CNK_OBJECT cannons_core_knuckles_chain_enemy_models_and_motions_object_04 = {
#include "assets/stg38D/chain_enemy_models_and_motions_object_04.inc"
    chain_enemy_models_and_motions_object_04_fields_0(&cannons_core_knuckles_chain_enemy_models_and_motions_04_model, NULL, NULL)
};


Sint16 chain_enemy_models_and_motions_05_model_polygon_commands[494] = {
ASSET_chain_enemy_models_and_motions_05_model_polygon_commands
};


CnkNormalStream55 cannons_core_knuckles_chain_enemy_models_and_motions_vertex_commands_06 = {
ASSET_cannons_core_knuckles_chain_enemy_models_and_motions_vertex_commands_06
};


NJS_CNK_MODEL cannons_core_knuckles_chain_enemy_models_and_motions_05_model = {
#include "assets/stg38D/chain_enemy_models_and_motions_05_model.inc"
    chain_enemy_models_and_motions_05_model_fields_0((Sint32*)&cannons_core_knuckles_chain_enemy_models_and_motions_vertex_commands_06, chain_enemy_models_and_motions_05_model_polygon_commands)
};


NJS_CNK_OBJECT cannons_core_knuckles_chain_enemy_models_and_motions_object_05 = {
#include "assets/stg38D/chain_enemy_models_and_motions_object_05.inc"
    chain_enemy_models_and_motions_object_05_fields_0(&cannons_core_knuckles_chain_enemy_models_and_motions_05_model, &cannons_core_knuckles_chain_enemy_models_and_motions_object_04, NULL)
};


Sint16 chain_enemy_models_and_motions_06_model_polygon_commands[308] = {
ASSET_chain_enemy_models_and_motions_06_model_polygon_commands
};


CnkNormalStream36 cannons_core_knuckles_chain_enemy_models_and_motions_vertex_commands_07 = {
ASSET_cannons_core_knuckles_chain_enemy_models_and_motions_vertex_commands_07
};


NJS_CNK_MODEL cannons_core_knuckles_chain_enemy_models_and_motions_06_model = {
#include "assets/stg38D/chain_enemy_models_and_motions_06_model.inc"
    chain_enemy_models_and_motions_06_model_fields_0((Sint32*)&cannons_core_knuckles_chain_enemy_models_and_motions_vertex_commands_07, chain_enemy_models_and_motions_06_model_polygon_commands)
};


NJS_CNK_OBJECT cannons_core_knuckles_chain_enemy_models_and_motions_object_06 = {
#include "assets/stg38D/chain_enemy_models_and_motions_object_06.inc"
    chain_enemy_models_and_motions_object_06_fields_0(&cannons_core_knuckles_chain_enemy_models_and_motions_06_model, NULL, &cannons_core_knuckles_chain_enemy_models_and_motions_object_05)
};


Sint16 chain_enemy_models_and_motions_07_model_polygon_commands[114] = {
ASSET_chain_enemy_models_and_motions_07_model_polygon_commands
};


CnkNormalStream11 cannons_core_knuckles_chain_enemy_models_and_motions_vertex_commands_08 = {
ASSET_cannons_core_knuckles_chain_enemy_models_and_motions_vertex_commands_08
};


NJS_CNK_MODEL cannons_core_knuckles_chain_enemy_models_and_motions_07_model = {
#include "assets/stg38D/chain_enemy_models_and_motions_07_model.inc"
    chain_enemy_models_and_motions_07_model_fields_0((Sint32*)&cannons_core_knuckles_chain_enemy_models_and_motions_vertex_commands_08, chain_enemy_models_and_motions_07_model_polygon_commands)
};


NJS_CNK_OBJECT cannons_core_knuckles_chain_enemy_models_and_motions_object_07 = {
#include "assets/stg38D/chain_enemy_models_and_motions_object_07.inc"
    chain_enemy_models_and_motions_object_07_fields_0(&cannons_core_knuckles_chain_enemy_models_and_motions_07_model, &cannons_core_knuckles_chain_enemy_models_and_motions_object_06, NULL)
};


Sint16 chain_enemy_signed_halfword_18[424] = {
ASSET_chain_enemy_signed_halfword_18
};


CnkNormalStream66 cannons_core_knuckles_chain_enemy_models_and_motions_vertex_commands_09 = {
ASSET_cannons_core_knuckles_chain_enemy_models_and_motions_vertex_commands_09
};


NJS_CNK_MODEL cannons_core_knuckles_chain_enemy_models_and_motions_model_09 = {
#include "assets/stg38D/chain_enemy_models_and_motions_model_09.inc"
    chain_enemy_models_and_motions_model_09_fields_0((Sint32*)&cannons_core_knuckles_chain_enemy_models_and_motions_vertex_commands_09, chain_enemy_signed_halfword_18)
};


NJS_CNK_OBJECT chain_enemy_chunk_object_34 = {
#include "assets/stg38D/chain_enemy_chunk_object_34.inc"
    chain_enemy_chunk_object_34_fields_0(&cannons_core_knuckles_chain_enemy_models_and_motions_model_09, &cannons_core_knuckles_chain_enemy_models_and_motions_object_07, NULL)
};


NJS_MKEY_F cannons_core_knuckles_chain_enemy_models_and_motions_float_keys_01[12] = {
ASSET_cannons_core_knuckles_chain_enemy_models_and_motions_float_keys_01
};


NJS_MKEY_A cannons_core_knuckles_chain_enemy_models_and_motions_angle_keys_10[12] = {
ASSET_cannons_core_knuckles_chain_enemy_models_and_motions_angle_keys_10
};


NJS_MKEY_A cannons_core_knuckles_chain_enemy_models_and_motions_angle_keys_11[12] = {
ASSET_cannons_core_knuckles_chain_enemy_models_and_motions_angle_keys_11
};


NJS_MKEY_F cannons_core_knuckles_chain_enemy_models_and_motions_float_keys_02[12] = {
ASSET_cannons_core_knuckles_chain_enemy_models_and_motions_float_keys_02
};


NJS_MKEY_A cannons_core_knuckles_chain_enemy_models_and_motions_angle_keys_12[12] = {
ASSET_cannons_core_knuckles_chain_enemy_models_and_motions_angle_keys_12
};


NJS_MKEY_A cannons_core_knuckles_chain_enemy_models_and_motions_angle_keys_13[11] = {
ASSET_cannons_core_knuckles_chain_enemy_models_and_motions_angle_keys_13
};


NJS_MDATA2 cannons_core_knuckles_chain_enemy_models_and_motions_02_motion_tracks[5] = {
#include "assets/stg38D/cannons_core_knuckles_chain_enemy_model_tion_tracks.inc"
    cannons_core_knuckles_chain_enemy_model_tion_tracks_fields_0(cannons_core_knuckles_chain_enemy_models_and_motions_float_keys_01, cannons_core_knuckles_chain_enemy_models_and_motions_angle_keys_10, cannons_core_knuckles_chain_enemy_models_and_motions_angle_keys_11, cannons_core_knuckles_chain_enemy_models_and_motions_float_keys_02, cannons_core_knuckles_chain_enemy_models_and_motions_angle_keys_12, cannons_core_knuckles_chain_enemy_models_and_motions_angle_keys_13)
};


NJS_MOTION cannons_core_knuckles_chain_enemy_models_and_motions_motion_02 = {
#include "assets/stg38D/cannons_core_knuckles_chain_enemy_model_s_motion_02.inc"
    cannons_core_knuckles_chain_enemy_model_s_motion_02_fields_0(cannons_core_knuckles_chain_enemy_models_and_motions_02_motion_tracks)
};


extern NJS_VECTOR cannons_core_knuckles_seven_key_vector_motion_vectors_01[66];
extern NJS_VECTOR cannons_core_knuckles_seven_key_vector_motion_vectors_02[66];
extern NJS_VECTOR cannons_core_knuckles_seven_key_vector_motion_vectors_03[66];
extern NJS_VECTOR cannons_core_knuckles_seven_key_vector_motion_vectors_04[66];
extern NJS_VECTOR cannons_core_knuckles_seven_key_vector_motion_vectors_05[66];
extern NJS_VECTOR cannons_core_knuckles_seven_key_vector_motion_vectors_06[66];
extern NJS_VECTOR cannons_core_knuckles_seven_key_vector_motion_vectors_07[66];
extern NJS_MKEY_P cannons_core_knuckles_chain_enemy_models_and_motions_shape_keys[7];
extern NJS_MDATA2 cannons_core_knuckles_chain_enemy_models_and_motions_motion_tracks_04[5];
extern NJS_MOTION chain_enemy_motion_19;


NJS_VECTOR cannons_core_knuckles_seven_key_vector_motion_vectors_01[66] = {
ASSET_cannons_core_knuckles_seven_key_vector_motion_vectors_01
};


NJS_VECTOR cannons_core_knuckles_seven_key_vector_motion_vectors_02[66] = {
ASSET_cannons_core_knuckles_seven_key_vector_motion_vectors_02
};


NJS_VECTOR cannons_core_knuckles_seven_key_vector_motion_vectors_03[66] = {
ASSET_cannons_core_knuckles_seven_key_vector_motion_vectors_03
};


NJS_VECTOR cannons_core_knuckles_seven_key_vector_motion_vectors_04[66] = {
ASSET_cannons_core_knuckles_seven_key_vector_motion_vectors_04
};


NJS_VECTOR cannons_core_knuckles_seven_key_vector_motion_vectors_05[66] = {
ASSET_cannons_core_knuckles_seven_key_vector_motion_vectors_05
};


NJS_VECTOR cannons_core_knuckles_seven_key_vector_motion_vectors_06[66] = {
ASSET_cannons_core_knuckles_seven_key_vector_motion_vectors_06
};


NJS_VECTOR cannons_core_knuckles_seven_key_vector_motion_vectors_07[66] = {
ASSET_cannons_core_knuckles_seven_key_vector_motion_vectors_07
};


NJS_MKEY_P cannons_core_knuckles_chain_enemy_models_and_motions_shape_keys[7] = {
#include "assets/stg38D/cannons_core_knuckles_chain_enemy_model_shape_keys.inc"
    cannons_core_knuckles_chain_enemy_model_shape_keys_fields_0(cannons_core_knuckles_seven_key_vector_motion_vectors_01, cannons_core_knuckles_seven_key_vector_motion_vectors_02, cannons_core_knuckles_seven_key_vector_motion_vectors_03, cannons_core_knuckles_seven_key_vector_motion_vectors_04, cannons_core_knuckles_seven_key_vector_motion_vectors_05, cannons_core_knuckles_seven_key_vector_motion_vectors_06, cannons_core_knuckles_seven_key_vector_motion_vectors_07)
};


NJS_MDATA2 cannons_core_knuckles_chain_enemy_models_and_motions_motion_tracks_04[5] = {
#include "assets/stg38D/cannons_core_knuckles_chain_enemy_models_and_motions_motion/tracks_04.inc"
    tracks_04_fields_0(cannons_core_knuckles_chain_enemy_models_and_motions_shape_keys)
};


NJS_MOTION chain_enemy_motion_19 = {
#include "assets/stg38D/chain_enemy_motion_19_y_motion_19.inc"
    chain_enemy_motion_19_y_motion_19_fields_0(cannons_core_knuckles_chain_enemy_models_and_motions_motion_tracks_04)
};

NJS_MKEY_F cannons_core_knuckles_chain_enemy_models_and_motions_vector_keys_01[7] = {
ASSET_cannons_core_knuckles_chain_enemy_models_and_motions_vector_keys_01
};

NJS_MKEY_A cannons_core_knuckles_chain_enemy_models_and_motions_angle_keys_01_02[2] = {
ASSET_cannons_core_knuckles_chain_enemy_models_and_motions_angle_keys_01_02
};

NJS_MKEY_A cannons_core_knuckles_chain_enemy_models_and_motions_angle_keys_02_02[7] = {
ASSET_cannons_core_knuckles_chain_enemy_models_and_motions_angle_keys_02_02
};

NJS_MKEY_F cannons_core_knuckles_chain_enemy_models_and_motions_vector_keys_02[2] = {
ASSET_cannons_core_knuckles_chain_enemy_models_and_motions_vector_keys_02
};

NJS_MKEY_A cannons_core_knuckles_chain_enemy_models_and_motions_angle_keys_03_02[7] = {
ASSET_cannons_core_knuckles_chain_enemy_models_and_motions_angle_keys_03_02
};

NJS_MKEY_A cannons_core_knuckles_chain_enemy_models_and_motions_angle_keys_04_02[7] = {
ASSET_cannons_core_knuckles_chain_enemy_models_and_motions_angle_keys_04_02
};

NJS_MDATA2 cannons_core_knuckles_chain_enemy_models_and_motions_03_motion_tracks[5] = {
#include "assets/stg38D/102264/cannons_core_knuckles_chain_enem_ion_tracks.inc"
    cannons_core_knuckles_chain_enem_ion_tracks_fields_0(cannons_core_knuckles_chain_enemy_models_and_motions_vector_keys_01, cannons_core_knuckles_chain_enemy_models_and_motions_angle_keys_01_02, cannons_core_knuckles_chain_enemy_models_and_motions_angle_keys_02_02, cannons_core_knuckles_chain_enemy_models_and_motions_vector_keys_02, cannons_core_knuckles_chain_enemy_models_and_motions_angle_keys_03_02, cannons_core_knuckles_chain_enemy_models_and_motions_angle_keys_04_02)
};

NJS_MOTION cannons_core_knuckles_chain_enemy_models_and_motions_motion_03 = {
#include "assets/stg38D/cannons_core_knuckles_chain_enemy_model_s_motion_03.inc"
    cannons_core_knuckles_chain_enemy_model_s_motion_03_fields_0(cannons_core_knuckles_chain_enemy_models_and_motions_03_motion_tracks)
};

#include "src/OBJECT/shared/assets/enemy/chain/chain_enemy_vector_motion_secondary.inc"
#include "samt/sonic/c_colli/ccl_info.h"

size_assert(CCL_INFO, 48);

CCL_INFO chain_enemy_collision_shapes_06[2] = {
    { 0, 0, 119, 33, 0x00080400u, { 5.0f, -30.0f, 0.0f }, 7.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 1, 119, 41, 0x00580400u, { 10.0f, -14.0f, 0.0f }, 6.0f, 14.0f, 0.0f, 0.0f, 0, 0, 0 },
};
CCL_INFO chain_enemy_collision_shapes_07[18] = {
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
CCL_INFO chain_enemy_collision_shapes_08[18] = {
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
CCL_INFO chain_enemy_collision_shapes_09[18] = {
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

NJS_CNK_MODEL * chain_enemy_chunk_model_pointers_02[1] = {
    NULL,
};

#include "OBJECT/enemy_motion_entry_gc.h"

extern NJS_MOTION CannonsCoreKnucklesChainEnemyMotion_01;
extern NJS_MOTION CannonsCoreKnucklesChainEnemyMotion_04;
extern NJS_MOTION CannonsCoreKnucklesChainEnemyMotion_02;
extern NJS_MOTION CannonsCoreKnucklesChainEnemyMotion_03;
extern NJS_MOTION shared_transform_motion_model_motions_copy;
extern NJS_MOTION CannonsCoreKnucklesChainEnemyMotion_06;
extern NJS_MOTION CannonsCoreKnucklesChainEnemyMotion_05;
extern NJS_MOTION CannonsCoreKnucklesChainEnemyMotion_07;
extern NJS_MOTION CannonsCoreKnucklesChainEnemyMotion_08;
extern NJS_MOTION shared_transform_motion_secondary_motions;
extern NJS_MOTION chain_enemy_motion_18;
extern NJS_MOTION cannons_core_knuckles_chain_enemy_models_and_motions_motion_01;
extern NJS_MOTION cannons_core_knuckles_chain_enemy_models_and_motions_motion_02;
extern NJS_MOTION cannons_core_knuckles_chain_enemy_models_and_motions_motion_03;

GC_GolemMotionEntry chain_enemy_resource_descriptor_02[17] = {
#include "assets/stg38D/chain_enemy_resource_descriptor_02.inc"
    { chain_enemy_resource_descriptor_02_fields_0(&CannonsCoreKnucklesChainEnemyMotion_01) },
    { chain_enemy_resource_descriptor_02_fields_1(&CannonsCoreKnucklesChainEnemyMotion_04) },
    { chain_enemy_resource_descriptor_02_fields_2(&CannonsCoreKnucklesChainEnemyMotion_02) },
    { chain_enemy_resource_descriptor_02_fields_3(&CannonsCoreKnucklesChainEnemyMotion_03) },
    { chain_enemy_resource_descriptor_02_fields_4(&CannonsCoreKnucklesChainEnemyMotion_03) },
    { chain_enemy_resource_descriptor_02_fields_5(&shared_transform_motion_model_motions_copy) },
    { chain_enemy_resource_descriptor_02_fields_6(&CannonsCoreKnucklesChainEnemyMotion_06) },
    { chain_enemy_resource_descriptor_02_fields_7(&CannonsCoreKnucklesChainEnemyMotion_05) },
    { chain_enemy_resource_descriptor_02_fields_8(&CannonsCoreKnucklesChainEnemyMotion_07) },
    { chain_enemy_resource_descriptor_02_fields_9(&CannonsCoreKnucklesChainEnemyMotion_08) },
    { chain_enemy_resource_descriptor_02_fields_10(&CannonsCoreKnucklesChainEnemyMotion_08) },
    { chain_enemy_resource_descriptor_02_fields_11(&shared_transform_motion_secondary_motions) },
    { chain_enemy_resource_descriptor_02_fields_12(&chain_enemy_motion_18) },
    { chain_enemy_resource_descriptor_02_fields_13(&cannons_core_knuckles_chain_enemy_models_and_motions_motion_01) },
    { chain_enemy_resource_descriptor_02_fields_14(&cannons_core_knuckles_chain_enemy_models_and_motions_motion_02) },
    { chain_enemy_resource_descriptor_02_fields_15(&cannons_core_knuckles_chain_enemy_models_and_motions_motion_03) },
    { chain_enemy_resource_descriptor_02_fields_16(&cannons_core_knuckles_chain_enemy_models_and_motions_motion_02) },
};

char chain_enemy_e_chaostex_name_02[11] = {
ASSET_chain_enemy_e_chaostex_name_02
};
char chain_enemy_man_tex_name_02[7] = {
ASSET_chain_enemy_man_tex_name_02
};




/* The full Chain Enemy objects call the game's existing math functions. */
#include <MAIN/texture_list_load_api.h>
#include <include/MAIN/set_manager.h>
#include <MAIN/sound_voice_api.h>
#include <MAIN/player_nearest_api.h>
#include <MAIN/enemy_local.h>
#include <MAIN/path_local.h>
#include <samt/sonic/sound.h>
#include <string.h>

#include <common/chain_enemy_work.h>

/* Each articulated chain has eight segments, nine sampled joints and a
 * separately allocated model tree. The texture byte and patrol timer share
 * the first word of the actual 0x22C-byte allocation. */
typedef struct ChainShapeWork {
    s8 textureFrame;
    u8 opaqueByteBeforePatrolTimer;
    s16 patrolTimer;
    f32 maximumX;
    f32 minimumX;
    f32 maximumZ;
    f32 minimumZ;
    NJS_POINT3 positionA;
    NJS_POINT3 positionB;
    u8 opaqueValuesBeforeLengthA[0x18];
    f32 lengthA;
    f32 lengthB;
    /* The final right-chain probe reads the first left-chain angle word
     * as a float. This view also spans the two scale arrays. */
    union {
        struct {
            f32 scaleA[8];
            f32 scaleB[8];
            Angle3 anglesA[8];
        };
        f32 aimProbes[17];
    };
    Angle3 anglesB[8];
    NJS_POINT3 jointsA[9];
    NJS_POINT3 jointsB[9];
    NJS_CNK_OBJECT *partA;
    NJS_CNK_OBJECT *partB;
} ChainShapeWork;

typedef struct ChainFragment {
    s16 frame;
    u16 opaqueHalfwordBeforeObject;
    NJS_CNK_OBJECT object;
    union {
        NJS_VECTOR velocity;
        f32 velocityComponent[3];
    };
    Angle direction;
    f32 value4C;
} ChainFragment;

size_assert(EnemyWork, 0x210);
size_assert(ChainShapeWork, 0x22C);
static_assert(OFFSET_OF(ChainShapeWork, aimProbes) == 0x4C);
static_assert(sizeof(((ChainShapeWork *)0)->aimProbes) == 0x44);
size_assert(ChainFragment, 0x50);
static_assert(OFFSET_OF(EnemyWork, minimum) == 0x0C);
static_assert(OFFSET_OF(EnemyWork, phase) == 0x18);
static_assert(OFFSET_OF(EnemyWork, initialYaw) == 0x1C);
static_assert(OFFSET_OF(EnemyWork, bobAngle) == 0x24);
static_assert(OFFSET_OF(EnemyWork, target) == 0x40);
static_assert(OFFSET_OF(EnemyWork, strength) == 0x47);
static_assert(OFFSET_OF(EnemyWork, movementFlags) == 0x4C);
static_assert(OFFSET_OF(EnemyWork, homePosition) == 0x58);
static_assert(OFFSET_OF(EnemyWork, targetPosition) == 0x64);
static_assert(OFFSET_OF(EnemyWork, originalScale) == 0x70);
static_assert(OFFSET_OF(EnemyWork, previous) == 0x7C);
static_assert(OFFSET_OF(EnemyWork, progress) == 0x94);
static_assert(OFFSET_OF(EnemyWork, physics) == 0xBC);
static_assert(OFFSET_OF(EnemyWork, spinStep) == 0x1C8);
static_assert(OFFSET_OF(EnemyWork, goalYaw) == 0x1D0);
static_assert(OFFSET_OF(EnemyWork, farRangeSquared) == 0x1DC);
static_assert(OFFSET_OF(EnemyWork, animation) == 0x1E0);
static_assert(OFFSET_OF(ChainShapeWork, positionA) == 0x14);
static_assert(OFFSET_OF(ChainShapeWork, lengthA) == 0x44);
static_assert(OFFSET_OF(ChainShapeWork, scaleA) == 0x4C);
static_assert(OFFSET_OF(ChainShapeWork, scaleB) == 0x6C);
static_assert(OFFSET_OF(ChainShapeWork, anglesA) == 0x8C);
static_assert(OFFSET_OF(ChainShapeWork, anglesB) == 0xEC);
static_assert(OFFSET_OF(ChainShapeWork, jointsA) == 0x14C);
static_assert(OFFSET_OF(ChainShapeWork, jointsB) == 0x1B8);
static_assert(OFFSET_OF(ChainShapeWork, partA) == 0x224);
static_assert(OFFSET_OF(ChainFragment, velocity) == 0x3C);
static_assert(OFFSET_OF(ChainFragment, direction) == 0x48);

extern NJS_TEXLIST chain_enemy_texture_list_02;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_19;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_21;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_20;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_26;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_28;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_29;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_33;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_34;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_32;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_22;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_27;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_18;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_23;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_24;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_25;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_30;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_31;
extern NJS_MOTION chain_enemy_motion_11;
extern NJS_MOTION chain_enemy_motion_12;
extern NJS_MOTION chain_enemy_motion_13;
extern NJS_MOTION chain_enemy_motion_14;
extern NJS_MOTION chain_enemy_motion_15;
extern NJS_MOTION chain_enemy_motion_16;
extern NJS_MOTION chain_enemy_motion_17;
extern NJS_MOTION chain_enemy_motion_18;
extern NJS_MOTION chain_enemy_motion_20;
extern NJS_MOTION chain_enemy_motion_19;
extern CCL_INFO chain_enemy_collision_shapes_08[18];
extern CCL_INFO chain_enemy_collision_shapes_07[18];
extern CCL_INFO chain_enemy_collision_shapes_06[2];
extern CCL_INFO chain_enemy_collision_shapes_09[18];
extern CCL_INFO chain_enemy_collision_shapes_10;
extern CCL_INFO chain_enemy_collision_shapes_11[2];
extern NJS_CNK_MODEL *chain_enemy_chunk_model_pointers_02[1];
extern EnemyMotionEntry chain_enemy_resource_descriptor_02[17];
extern EnemyMotionEntry chain_enemy_resource_descriptor_03[1];
extern PATH_TAG *chain_enemy_route_pointers[12];
extern s16 chain_enemy_signed_halfword_11[];
extern s16 chain_enemy_signed_halfword_10[];
extern s16 chain_enemy_signed_halfword_12[];
extern s16 chain_enemy_signed_halfword_17[];
extern s16 chain_enemy_signed_halfword_13[];
extern s16 chain_enemy_signed_halfword_18[];
extern s16 chain_enemy_signed_halfword_16[];
extern s16 chain_enemy_signed_halfword_14[];
extern s16 chain_enemy_signed_halfword_15[];
extern NJS_CNK_MODEL chain_enemy_chunk_model_06;
extern NJS_CNK_MODEL chain_enemy_chunk_model_04;
extern NJS_CNK_MODEL chain_enemy_chunk_model_05;
extern char chain_enemy_e_chaostex_name_02[11];
extern char chain_enemy_man_tex_name_02[7];
extern task *chain_enemy_task_pointer_02;
extern NJS_MATRIX chain_enemy_matrix_state_03;
extern NJS_MATRIX chain_enemy_matrix_state_04;
extern ChainShapeWork *chain_enemy_word_state_02;
extern s8 defaultObjectLightIndex;

void LoadExpandingProjectileTextures(void);
void LoadTimedBurstTexture(void);
void SpawnTimedBurst(s32, const NJS_POINT3 *);
void ChainEnemyTextureTaskExec(task *);
void EChaosTextureDestroy(task *);
void SpawnChargedExpandingProjectile(task *, f32, NJS_VECTOR *, NJS_POINT3 *);
void RailEnemyDisp(task *);
f32 njFraction(f32);
f32 fabsf(f32);
f32 asinf(f32);
f32 sqrtf(f32 value);
f32 atan2f(f32 y, f32 x);
s32 player_touch_attacks(task *);
extern PlayerNearestLookup FindNearestPlayerIndex;
s32 CCL_HasDamageFlag(task *);
task *CCL_GetHitPlayerTaskWithNum(task *, s32);
void CCL_SetRange(task *, f32);
void AddEnemyTechniqueScore(s32);
void ApplyIndexedLight(s32);
void SetPlayerLaunchVelocityAndRotation(s32, const NJS_VECTOR *, const Angle3 *, s32);
void SetPlayerRumblePulsed(s32, s32, s32, s32);
void SetConditionFlag(task *, s8);
void OffConstantAttr(u32, u32);

void njSetChunkMotionCallback(void (*)(NJS_CNK_OBJECT *));
void njCnkDrawCachedMotion(NJS_CNK_OBJECT *, NJS_MOTION *, f32);
void njCnkDrawCachedMotionLink(NJS_CNK_OBJECT *, const NJS_MOTION_LINK *, f32);
void njCnkDrawCachedShapeMotion(NJS_CNK_OBJECT *, NJS_MOTION *, NJS_MOTION *, f32);
void njCommitLegacyDrawState(void);
void njSetAuxLightIntensity(f32, f32);
void njSetAuxLightColor(f32, f32, f32);
void EChaosInitArmChains(taskwk *work, ChainShapeWork *variant);
void EChaosApplyArmPose(ChainShapeWork *variant);
void EChaosUpdateArmCollision(taskwk *work, ChainShapeWork *variant);
void EChaosDisableArmCollision(taskwk *work, ChainShapeWork *variant);
void EChaosExtendArms(ChainShapeWork *variant);
void EChaosRetractArms(ChainShapeWork *variant);
void EChaosTrackPlayerWithArms(taskwk *work, EnemyWork *motion, struct ChainShapeWork *auxiliary);
void EChaosInit(task *tp,taskwk *work);
void ChainEnemyChoosePatrolGoal(taskwk *work,EnemyWork *enemy);
void EChaosUpdatePatrolHeading(taskwk *work,EnemyWork *motion,struct ChainShapeWork *auxiliary);
void EChaosCheckPlayerNearHomeOffset(taskwk *work, EnemyWork *enemy);
void EChaosCheckDamage(task *tp,taskwk *twp,EnemyWork *motion);
void ChainEnemyMovementHook(taskwk *work, EnemyWork *motion);
void EChaosUpdateHoverHeight(taskwk *work, EnemyWork *motion);
void EChaosTransformPoint(taskwk *work,NJS_POINT3 *point);
void EChaosAimLaserUp(taskwk *work, struct ChainShapeWork *extra, NJS_POINT3 *position, NJS_VECTOR *velocity);
void EChaosAimLaserDown(taskwk *work, struct ChainShapeWork *extra, NJS_POINT3 *position, NJS_VECTOR *velocity);
void EChaosAimSweepingLaser(taskwk *work,EnemyWork *motion, NJS_POINT3 *origin,NJS_VECTOR *offset);
void EChaosFireLasers(task *tp,taskwk *work,EnemyWork *motion);
void ChainEnemyDeadOut(task *tp);
void EChaosWaitForPlayer(task *tp, taskwk *work, EnemyWork *motion);
void EChaosUpdateGuardCollision(task *tp, taskwk *work, EnemyWork *motion);
void EChaosSweepLasers(task *tp, taskwk *work, EnemyWork *motion);
void EChaosPrepareHoverArmAttack(task *tp, taskwk *work, EnemyWork *motion);
void EChaosHoverWaitForPlayer(task *tp, taskwk *work, EnemyWork *motion);
void EChaosHoverArmAttack(task *tp, taskwk *work, EnemyWork *motion);
void EChaosPrepareGroundArmAttack(task *tp, taskwk *work, EnemyWork *motion);
void EChaosGroundArmAttack(task *tp, taskwk *work, EnemyWork *motion);
void EChaosReleaseFragments(task *tp, taskwk *work, EnemyWork *motion);
void EChaosRecordModelJoints(NJS_CNK_OBJECT *object);
void EChaosDisp(task *tp);
void ObjectEChaos(task *tp);
void EChaosFragmentDisp(task *tp);
void EChaosFragmentDispRed(task *tp);
void EChaosFragmentFall(task *tp);
void EChaosFragmentChase(task *tp);
void EChaosFragmentCountdown(task *tp);
void EChaosFragmentBlast(task *tp);
void EChaosCreateFragment(task*parent);
void RailEnemyAfterActivation(task *self, taskwk *work, EnemyWork *enemy);
void EChaosSetDeadMode(taskwk *work, EnemyWork *enemy);
void ChainEnemyUpdatePlayerNearHomeFlag(taskwk *work, EnemyWork *enemy);
void ChainEnemyDestroy(task *tp);
void RailEnemyConfigurePath(taskwk *work, EnemyWork *enemy, PathTriggerWork *aux);
void RailEnemyUpdateRecovery(task *tp, taskwk *work, EnemyWork *enemy);
void PathChainEnemyDestroy(task *tp);
void RailEnemyTransformPoint(taskwk *work, NJS_POINT3 *point);
void RailEnemyAimVector(taskwk *work, const NJS_POINT3 *origin, NJS_VECTOR *velocity);
void RailEnemyUpdateAfterDelay(task *tp, taskwk *work, EnemyWork *enemy);
void RailEnemyPrepareRecovery(taskwk *work, EnemyWork *enemy);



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
    Angle heading;
    int i;
    int player;
    Angle mirroredAim;
    Angle aim;
    Angle leftCorrection;
    Angle rightCorrection;
    Angle delta;
    NJS_POINT3 predicted;
    const CCL_INFO *bounds;
    const NJS_POINT3 *center;
    NJS_VECTOR velocity;
    const NJS_VECTOR *speed;
    float dz;
    float dx;
    float inverseDistance;
    player = FindNearestPlayerIndex(&work->pos);
    if ((player != 0) && (player != 1)) {
        return;
    }
    bounds = playertwp[player]->cwp->info;
    center = &bounds->center;
    speed = &playermwp[player]->spd;
    predicted = *center;
    velocity = *speed;
    velocity.x *= 12.0f;
    velocity.y *= 12.0f;
    velocity.z *= 12.0f;
    njAddVector(&predicted, &velocity);
    {
        for (i = 1; i < 8; ++i) {
            if (auxiliary->aimProbes[i + 1] <= 0.0f) {
                break;
            }
            if ((i != 7) && (!(auxiliary->aimProbes[i + 2] > 0.0f))) {
                heading = (Angle)(10430.38043493439 *
                                  atan2f(auxiliary->jointsA[i + 1].x - auxiliary->jointsA[i].x,
                                         auxiliary->jointsA[i + 1].z - auxiliary->jointsA[i].z));
                aim = (Angle)(10430.38043493439 * atan2f(predicted.x - auxiliary->jointsA[i].x,
                                                         predicted.z - auxiliary->jointsA[i].z));
                delta = heading - aim;
                if (work->smode == 7) {
                    delta = -delta;
                }
                leftCorrection = delta;
                auxiliary->anglesA[i].z =
                    AdjustAngle(auxiliary->anglesA[i].z, leftCorrection, 0x800);
                if (SubAngle(0, auxiliary->anglesA[i].z) > 0x1800) {
                    auxiliary->anglesA[i].z = AdjustAngle(0, auxiliary->anglesA[i].z, 0x1800);
                } else if (SubAngle(0, auxiliary->anglesA[i].z) < (-0x1800)) {
                    auxiliary->anglesA[i].z = AdjustAngle(0, auxiliary->anglesA[i].z, -0x1800);
                }
            }
        }
    }
    if ((auxiliary->aimProbes[2] > 0.0f) && (auxiliary->aimProbes[3] <= 0.0f)) {
        dx = predicted.x - auxiliary->jointsA[1].x;
        dz = predicted.z - auxiliary->jointsA[1].z;
        inverseDistance = 1.0f / sqrtf((dx * dx) + (dz * dz));
        if (work->smode == 7) {
            inverseDistance *= -1.0f;
        }
        aim = (Angle)(10430.38043493439 *
                      asinf(inverseDistance * (predicted.y - auxiliary->jointsA[1].y)));
        auxiliary->anglesA[1].y = AdjustAngle(auxiliary->anglesA[1].y, aim, 0x800);
        if (SubAngle(0, auxiliary->anglesA[1].y) > 0x2000) {
            auxiliary->anglesA[1].y = AdjustAngle(0, auxiliary->anglesA[1].y, 0x2000);
        } else if (SubAngle(0, auxiliary->anglesA[1].y) < (-0x2000)) {
            auxiliary->anglesA[1].y = AdjustAngle(0, auxiliary->anglesA[1].y, -0x2000);
        }
    }
    {
        for (i = 1; i < 8; ++i) {
            if (auxiliary->aimProbes[i + 9] <= 0.0f) {
                break;
            }
            if ((7 != i) && (!(auxiliary->aimProbes[i + 10] > 0.0f))) {
                heading = (Angle)(10430.38043493439 *
                                  atan2f(auxiliary->jointsB[i + 1].x - auxiliary->jointsB[i].x,
                                         auxiliary->jointsB[i + 1].z - auxiliary->jointsB[i].z));
                aim = (Angle)(10430.38043493439 * atan2f(predicted.x - auxiliary->jointsB[i].x,
                                                         predicted.z - auxiliary->jointsB[i].z));
                delta = heading - aim;
                if (work->smode == 7) {
                    delta = -delta;
                }
                rightCorrection = -delta;
                auxiliary->anglesB[i].z =
                    AdjustAngle(auxiliary->anglesB[i].z, rightCorrection, 0x800);
                if (SubAngle(0, auxiliary->anglesB[i].z) > 0x1800) {
                    auxiliary->anglesB[i].z = AdjustAngle(0, auxiliary->anglesB[i].z, 0x1800);
                } else if (SubAngle(0, auxiliary->anglesB[i].z) < (-0x1800)) {
                    auxiliary->anglesB[i].z = AdjustAngle(0, auxiliary->anglesB[i].z, -0x1800);
                }
            }
        }
    }
    if ((auxiliary->aimProbes[10] > 0.0f) && (auxiliary->aimProbes[11] <= 0.0f)) {
        dx = predicted.x - auxiliary->jointsB[1].x;
        dz = predicted.z - auxiliary->jointsB[1].z;
        inverseDistance = 1.0f / sqrtf((dx * dx) + (dz * dz));
        if (work->smode == 7) {
            inverseDistance *= -1.0f;
        }
        aim = (Angle)(10430.38043493439 *
                      asinf(inverseDistance * (predicted.y - auxiliary->jointsB[1].y)));
        mirroredAim = -aim;
        auxiliary->anglesB[1].y = AdjustAngle(auxiliary->anglesB[1].y, mirroredAim, 0x800);
        if (SubAngle(0, auxiliary->anglesB[1].y) > 0x2000) {
            auxiliary->anglesB[1].y = AdjustAngle(0, auxiliary->anglesB[1].y, 0x2000);
        } else if (SubAngle(0, auxiliary->anglesB[1].y) < (-0x2000)) {
            auxiliary->anglesB[1].y = AdjustAngle(0, auxiliary->anglesB[1].y, -0x2000);
        }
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
        CCL_Init(tp, chain_enemy_collision_shapes_08, 18, 3);
        CCL_SetRange(tp, 4e+02f);
        motion->activationDelay = (s16)work->ang.z;
        break;
    case 7:
        CCL_Init(tp, chain_enemy_collision_shapes_07, 18, 3);
        CCL_SetRange(tp, 4e+02f);
        motion->activationDelay = (s16)work->ang.z;
        break;
    case 1:
    case 3:
        CCL_Init(tp, chain_enemy_collision_shapes_08, 2, 3);
        motion->activationDelay = (s16)work->ang.z;
        motion->speed = (f32)((work->ang.x & 0xFF00) >> 8) / 256.0f;
        break;
    case 2:
    case 4:
        CCL_Init(tp, chain_enemy_collision_shapes_06, 2, 3);
        motion->activationDelay = (s16)work->ang.z;
        motion->speed = (f32)((work->ang.x & 0xFF00) >> 8) / 256.0f;
        break;
    case 5:
        CCL_Init(tp, chain_enemy_collision_shapes_09, 18, 3);
        CCL_SetRange(tp, 4e+02f);
        motion->activationDelay = (s16)work->ang.z;
        motion->phase = work->ang.x & 0xFF00;
        break;
    case 6:
    case 9:
        CCL_Init(tp, chain_enemy_collision_shapes_09, 2, 3);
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
        motion->animation.object = &chain_enemy_chunk_object_19;
        aux->partA = chain_enemy_chunk_object_21.child;
        aux->partB = chain_enemy_chunk_object_20.child;
        motion->animation.request = 0;
        work->mode = 1;
        break;
    case 5:
        motion->animation.object = &chain_enemy_chunk_object_26;
        aux->partA = chain_enemy_chunk_object_28.child;
        aux->partB = chain_enemy_chunk_object_29.child;
        motion->animation.request = 5;
        work->mode = 4;
        break;
    case 6:
    case 9:
        if ((s8)GetSetObjectUserFlag(tp) == 0) {
            motion->animation.object = &chain_enemy_chunk_object_26;
            motion->animation.request = 5;
            work->mode = 4;
        } else {
            motion->animation.object = &chain_enemy_chunk_object_33;
            motion->animation.request = 12;
            work->mode = 8;
            motion->activationDelay = 0;
        }
        break;
    case 8:
        motion->animation.object = &chain_enemy_chunk_object_19;
        aux->partA = chain_enemy_chunk_object_21.child;
        aux->partB = chain_enemy_chunk_object_20.child;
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
    motion->animation.entries = chain_enemy_resource_descriptor_02;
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
    if (!chain_enemy_task_pointer_02) {
        LoadNamedTextureList(chain_enemy_e_chaostex_name_02, &chain_enemy_texture_list_02);
        chain_enemy_task_pointer_02 =
            CreateElementalTask(0, 0, ChainEnemyTextureTaskExec, chain_enemy_man_tex_name_02);
        chain_enemy_task_pointer_02->dest = EChaosTextureDestroy;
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

void EChaosSetDeadMode(taskwk *work, EnemyWork *enemy)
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
                    CreateHeldEnemyBall(player, &chain_enemy_chunk_object_19,
                                        &chain_enemy_texture_list_02, &scale, &offset);
                    break;
                case 5:
                case 6:
                case 9:
                    CreateHeldEnemyBall(player, &chain_enemy_chunk_object_26,
                                        &chain_enemy_texture_list_02, &scale, &offset);
                    break;
                case 8:
                    CreateHeldEnemyBall(player, &chain_enemy_chunk_object_34,
                                        &chain_enemy_texture_list_02, &scale, &offset);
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
        CreateEnemyFragmentGroup(twp, chain_enemy_chunk_model_pointers_02,
                                 &chain_enemy_texture_list_02);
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
    SpawnChargedExpandingProjectile(tp, (f32)motion->strength, &offset, &point);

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
    SpawnChargedExpandingProjectile(tp, (f32)motion->strength, &offset, &point);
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
/** Advance the laser sweep and fire once the charge timer completes. */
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
/** Track the player while hovering, then initialize the arm chains and select the attack motion by range. */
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
/** Wait in hover and select an arm attack or fragment release when the player enters range. */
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
            motion->animation.object = &chain_enemy_chunk_object_32;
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
/** Advance the grounded approach until the arm attack is ready, with a separate transition for variant eight. */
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
/** Release one fragment per active frame, then request the finishing motion before the release window closes. */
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
    aux = chain_enemy_word_state_02;
    node = aux->partA;
    for (i = 0; i < 9; ++i) {
        if (object == node) {
            njCalcPoint(&chain_enemy_matrix_state_03, &point, &aux->jointsA[i]);
            return;
        }
        node = node->child;
    }
    node = aux->partB;
    for (i = 0; i < 9; ++i) {
        if (object == node) {
            njCalcPoint(&chain_enemy_matrix_state_03, &point, &aux->jointsB[i]);
            return;
        }
        node = node->child;
    }
    if (object == &chain_enemy_chunk_object_22 || object == &chain_enemy_chunk_object_27 ||
        object == &chain_enemy_chunk_object_18) {
        njGetMatrix(&chain_enemy_matrix_state_04);
        point.x = -6.0f;
        point.y = 0.0f;
        point.z = -1.8f;
        njCalcPoint(0, &point, &point);
        njCalcPoint(&chain_enemy_matrix_state_03, &point, &chain_enemy_word_state_02->positionA);
        point.x = -6.0f;
        point.y = 0.0f;
        point.z = 1.8f;
        njCalcPoint(0, &point, &point);
        njCalcPoint(&chain_enemy_matrix_state_03, &point, &chain_enemy_word_state_02->positionB);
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
        chain_enemy_signed_halfword_11[11] =
            (chain_enemy_signed_halfword_11[11] & 0xC000) | ((aux->textureFrame >> 1) + 4);
        EChaosApplyArmPose(aux);
        chain_enemy_word_state_02 = (struct ChainShapeWork *)tp->awp;
        njSetChunkMotionCallback(EChaosRecordModelJoints);
        njGetMatrix(&chain_enemy_matrix_state_03);
        njInvertMatrix(&chain_enemy_matrix_state_03);
        njSetTexture(&chain_enemy_texture_list_02);
        njPushMatrixEx();
        njTranslateEx(&work->pos);
        njRotateY(0, work->ang.y + 0x8000);
        if (work->smode == 7) {
            njRotateZ(0, 0x8000);
            njRotateY(0, 0x8000);
        }
        njCnkDrawCachedMotion(&chain_enemy_chunk_object_23,
                              motion->animation.entries[motion->animation.motion].motion,
                              motion->animation.frame);
        njSetChunkMotionCallback(0);
        if ((motion->animation.motion == 2 || motion->animation.motion == 3) &&
            motion->animation.frame >= 0.0f && motion->animation.frame < 3.0f) {
            NJS_ACTION action;
            NJS_VECTOR offset;
            float frame;
            frame = 3.0f * motion->animation.frame;
            njSetMatrix(0, &chain_enemy_matrix_state_04);
            offset.x = -3.852f;
            offset.y = 1.6037f;
            offset.z = -1.8111f;
            njTranslateEx(&offset);
            njRotateXYZ(0, 1, 50, 0x27B2);
            action.object = &chain_enemy_chunk_object_24;
            action.motion = &chain_enemy_motion_11;
            njCnkDrawCachedShapeMotion(action.object, action.motion, &chain_enemy_motion_12, frame);
            njSetMatrix(0, &chain_enemy_matrix_state_04);
            offset.x = -3.842f;
            offset.y = 1.6178f;
            offset.z = 1.7419f;
            njTranslateEx(&offset);
            njRotateXYZ(0, 1, 50, 0x27B2);
            {
                NJS_ACTION action;
                action.object = &chain_enemy_chunk_object_25;
                action.motion = &chain_enemy_motion_13;
                njCnkDrawCachedShapeMotion(action.object, action.motion, &chain_enemy_motion_14,
                                           frame);
            }
        }
        njPopMatrixEx();
    } else {
        NJS_ACTION mode7Action;
        NJS_VECTOR mode7Offset;
        NJS_VECTOR mode6Offset;
        if (work->mode == 7) {
            chain_enemy_signed_halfword_10[11] =
                (chain_enemy_signed_halfword_10[11] & 0xC000) | ((aux->textureFrame >> 1) + 4);
            chain_enemy_word_state_02 = (struct ChainShapeWork *)tp->awp;
            njSetChunkMotionCallback(EChaosRecordModelJoints);
            njGetMatrix(&chain_enemy_matrix_state_03);
            njInvertMatrix(&chain_enemy_matrix_state_03);
            njSetTexture(&chain_enemy_texture_list_02);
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
            njCnkDrawCachedMotion(&chain_enemy_chunk_object_19,
                                  motion->animation.entries[motion->animation.motion].motion,
                                  motion->animation.frame);
            njSetChunkMotionCallback(0);
            if (motion->secondSpeed > 0.0f) {
                float frame;
                frame = motion->secondSpeed;
                njSetMatrix(0, &chain_enemy_matrix_state_04);
                mode7Offset.x = -3.852f;
                mode7Offset.y = 1.6037f;
                mode7Offset.z = -1.8111f;
                njTranslateEx(&mode7Offset);
                njRotateXYZ(0, 1, 50, 0x27B2);
                mode7Action.object = &chain_enemy_chunk_object_24;
                mode7Action.motion = &chain_enemy_motion_11;
                njCnkDrawCachedShapeMotion(mode7Action.object, mode7Action.motion,
                                           &chain_enemy_motion_12, frame);
                njSetMatrix(0, &chain_enemy_matrix_state_04);
                mode7Offset.x = -3.842f;
                mode7Offset.y = 1.6178f;
                mode7Offset.z = 1.7419f;
                njTranslateEx(&mode7Offset);
                njRotateXYZ(0, 1, 50, 0x27B2);
                {
                    NJS_ACTION action;
                    action.object = &chain_enemy_chunk_object_25;
                    action.motion = &chain_enemy_motion_13;
                    njCnkDrawCachedShapeMotion(action.object, action.motion, &chain_enemy_motion_14,
                                               frame);
                }
            }
            njPopMatrixEx();
        } else if (work->smode == 6 || work->smode == 9) {
            if (motion->animation.motion == 5) {
                chain_enemy_signed_halfword_12[9] =
                    (chain_enemy_signed_halfword_12[9] & 0xC000) | ((aux->textureFrame >> 1) + 4);
            } else if (motion->animation.motion != 12) {
                chain_enemy_signed_halfword_17[9] =
                    (chain_enemy_signed_halfword_17[9] & 0xC000) | ((aux->textureFrame >> 1) + 4);
            }
            njPushMatrixEx();
            njTranslateEx(&work->pos);
            njRotateY(0, work->ang.y + 0x8000);
            njSetTexture(&chain_enemy_texture_list_02);
            if (motion->animation.motion == 5) {
                {
                    NJS_ACTION action;
                    action.object = motion->animation.object;
                    action.motion = motion->animation.entries[motion->animation.motion].motion;
                    njCnkDrawCachedShapeMotion(action.object, action.motion, &chain_enemy_motion_15,
                                               motion->animation.frame);
                }
            } else if ((unsigned char)(motion->animation.motion - 9) <= 1) {
                {
                    NJS_ACTION action;
                    action.object = motion->animation.object;
                    action.motion = motion->animation.entries[motion->animation.motion].motion;
                    njCnkDrawCachedShapeMotion(action.object, action.motion, &chain_enemy_motion_16,
                                               motion->animation.frame);
                }
            } else if (motion->animation.motion == 11) {
                {
                    NJS_ACTION action;
                    action.object = motion->animation.object;
                    action.motion = motion->animation.entries[motion->animation.motion].motion;
                    njCnkDrawCachedShapeMotion(action.object, action.motion, &chain_enemy_motion_17,
                                               motion->animation.frame);
                }
            } else if (motion->animation.motion == 12) {
                njCnkDrawCachedMotion(&chain_enemy_chunk_object_33, &chain_enemy_motion_18,
                                      motion->animation.frame);
            }
            njPopMatrixEx();
        } else if ((unsigned char)(work->mode - 4) <= 1) {
            chain_enemy_signed_halfword_12[9] =
                (chain_enemy_signed_halfword_12[9] & 0xC000) | ((aux->textureFrame >> 1) + 4);
            njPushMatrixEx();
            njTranslateEx(&work->pos);
            njRotateY(0, work->ang.y + 0x8000);
            njSetTexture(&chain_enemy_texture_list_02);
            if (motion->animation.mode != 2) {
                {
                    NJS_ACTION action;
                    action.object = motion->animation.object;
                    action.motion = motion->animation.entries[motion->animation.motion].motion;
                    njCnkDrawCachedShapeMotion(action.object, action.motion, &chain_enemy_motion_15,
                                               motion->animation.frame);
                }
            } else {
                njCnkDrawCachedMotionLink(motion->animation.object, &motion->animation.blended,
                                          motion->animation.frame);
            }
            njPopMatrixEx();
        } else if (work->mode == 6) {
            chain_enemy_signed_halfword_13[11] =
                (chain_enemy_signed_halfword_13[11] & 0xC000) | ((aux->textureFrame >> 1) + 4);
            EChaosApplyArmPose(aux);
            chain_enemy_word_state_02 = (struct ChainShapeWork *)tp->awp;
            njSetChunkMotionCallback(EChaosRecordModelJoints);
            njGetMatrix(&chain_enemy_matrix_state_03);
            njInvertMatrix(&chain_enemy_matrix_state_03);
            njSetTexture(&chain_enemy_texture_list_02);
            njPushMatrixEx();
            njTranslateEx(&work->pos);
            njRotateY(0, work->ang.y + 0x8000);
            njCnkDrawCachedMotion(&chain_enemy_chunk_object_30,
                                  motion->animation.entries[motion->animation.motion].motion,
                                  motion->animation.frame);
            njSetChunkMotionCallback(0);
            if (motion->animation.motion == 7 && motion->animation.frame >= 0.0f &&
                motion->animation.frame < 3.0f) {
                NJS_ACTION action;
                float frame;
                frame = 3.0f * motion->animation.frame;
                njSetMatrix(0, &chain_enemy_matrix_state_04);
                mode6Offset.x = -3.852f;
                mode6Offset.y = 1.6037f;
                mode6Offset.z = -1.8111f;
                njTranslateEx(&mode6Offset);
                njRotateXYZ(0, 1, 50, 0x27B2);
                action.object = &chain_enemy_chunk_object_24;
                action.motion = &chain_enemy_motion_11;
                njCnkDrawCachedShapeMotion(action.object, action.motion, &chain_enemy_motion_12,
                                           frame);
                njSetMatrix(0, &chain_enemy_matrix_state_04);
                mode6Offset.x = -3.842f;
                mode6Offset.y = 1.6178f;
                mode6Offset.z = 1.7419f;
                njTranslateEx(&mode6Offset);
                njRotateXYZ(0, 1, 50, 0x27B2);
                {
                    NJS_ACTION action;
                    action.object = &chain_enemy_chunk_object_25;
                    action.motion = &chain_enemy_motion_13;
                    njCnkDrawCachedShapeMotion(action.object, action.motion, &chain_enemy_motion_14,
                                               frame);
                }
            }
            njPopMatrixEx();
        } else if (motion->animation.motion == 15 || motion->animation.motion == 14 ||
                   motion->animation.motion == 16) {
            chain_enemy_signed_halfword_18[9] =
                (chain_enemy_signed_halfword_18[9] & 0xC000) | ((aux->textureFrame >> 1) + 4);
            njPushMatrixEx();
            njTranslateEx(&work->pos);
            njRotateY(0, work->ang.y + 0x8000);
            njSetTexture(&chain_enemy_texture_list_02);
            switch (motion->animation.motion) {
            case 15: {
                NJS_ACTION action;
                action.object = &chain_enemy_chunk_object_34;
                action.motion = motion->animation.entries[motion->animation.motion].motion;
                njCnkDrawCachedShapeMotion(action.object, action.motion, &chain_enemy_motion_20,
                                           motion->animation.frame);
            } break;
            case 14:
            case 16: {
                NJS_ACTION action;
                action.object = &chain_enemy_chunk_object_34;
                action.motion = motion->animation.entries[motion->animation.motion].motion;
                njCnkDrawCachedShapeMotion(action.object, action.motion, &chain_enemy_motion_19,
                                           motion->animation.frame);
            } break;
            }
            njPopMatrixEx();
        } else {
            chain_enemy_signed_halfword_10[11] =
                (chain_enemy_signed_halfword_10[11] & 0xC000) | ((aux->textureFrame >> 1) + 4);
            njPushMatrixEx();
            njTranslateEx(&work->pos);
            njRotateY(0, work->ang.y + 0x8000);
            njSetTexture(&chain_enemy_texture_list_02);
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
        EChaosSetDeadMode(work, motion);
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
        njSetTexture(&chain_enemy_texture_list_02);
        njCommitLegacyDrawState();
        njPushMatrixEx();
    }
    njTranslateEx(&fragment->object.pos);
    njRotateY(0, fragment->object.ang.y);
    njRotateX(0, fragment->object.ang.x);
    if (tp->twp->btimer != 0) {
        chain_enemy_signed_halfword_16[0x1D6 / 2] =
            (chain_enemy_signed_halfword_16[0x1D6 / 2] & 0xC000) | ((fragment->frame >> 1) + 4);
        njCnkCacheDrawModel(&chain_enemy_chunk_model_06);
    } else {
        chain_enemy_signed_halfword_14[0x1B2 / 2] =
            (chain_enemy_signed_halfword_14[0x1B2 / 2] & 0xC000) | ((fragment->frame >> 1) + 4);
        njCnkCacheDrawModel(&chain_enemy_chunk_model_04);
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
        njSetTexture(&chain_enemy_texture_list_02);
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
        chain_enemy_signed_halfword_16[0x1D6 / 2] =
            (chain_enemy_signed_halfword_16[0x1D6 / 2] & 0xC000) | ((fragment->frame >> 1) + 4);
        njCnkCacheDrawModel(&chain_enemy_chunk_model_06);
    } else {
        chain_enemy_signed_halfword_15[0x1B2 / 2] =
            (chain_enemy_signed_halfword_15[0x1B2 / 2] & 0xC000) | ((fragment->frame >> 1) + 4);
        njCnkCacheDrawModel(&chain_enemy_chunk_model_05);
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
        state->object = chain_enemy_chunk_object_31;
        state->object.evalflags &= ~3;
        CCL_Init(child, &chain_enemy_collision_shapes_10, 1, 3);
        child->twp->cwp->colli_range = 6.0f;
        if (parent->twp->smode == 9)
            child->disp = EChaosFragmentDispRed;
        else
            child->disp = EChaosFragmentDisp;
    }
}

void RailEnemyConfigurePath(taskwk *work, EnemyWork *enemy, PathTriggerWork *aux)
{
    enemy->pathType = (work->ang.x & 0xF000) >> 12;
    if ((u32)enemy->pathType >= 12 || enemy->pathType < 0)
        enemy->pathType = 0;
    aux->path = chain_enemy_route_pointers[enemy->pathType];
    work->btimer = (work->ang.x & 0xFF0) >> 4;
    {
        unsigned point = (work->ang.z & 0xFF00) >> 8;
        if (!path_point_distance(aux->path, point, &enemy->minimum))
            enemy->minimum = 0.0f;
    }
    {
        unsigned point = work->ang.z & 0xFF;
        if (!path_point_distance(aux->path, point, &enemy->maximum))
            enemy->maximum = 0.0f;
    }
    if (!path_point_distance(aux->path, (u32)fabsf(1e+02f * njFraction(work->scl.y)),
                             &enemy->progress))
        enemy->progress = 0.0f;
}

void RailEnemyInitialize(task *tp, taskwk *work)
{
    u8 pad[8]; // stack padding
    EnemyWork *enemy = EnemyAllocWork(tp);
    PathTriggerWork *aux = syCalloc(1, sizeof(PathTriggerWork));
    tp->awp = (anywk *)aux;
    RailEnemyConfigurePath(work, enemy, aux);
    CCL_Init(tp, chain_enemy_collision_shapes_11, 2, 3);
    enemy->originalScale = work->scl;
    enemy->speed = 1e+01f + fabsf(4e+02f * njFraction(work->scl.x));
    enemy->initialYaw = work->ang.y & 0xFF00;
    enemy->spinStep = 0x400;
    enemy->strength = 32;
    work->smode = work->ang.x & 0xF;
    enemy->secondSpeed = fabsf(1e+01f * njFraction(work->scl.z));
    work->ang.z = 0;
    work->ang.x = 0;
    EnemySetHomePosition(work, enemy);
    work->mode = 1;
    enemy->animation.entries = chain_enemy_resource_descriptor_03;
    enemy->animation.object = &chain_enemy_chunk_object_26;
    enemy->animation.request = 0;
    enemy->physics.shadow_radius = 12.0f;
    enemy->physics.shadow_ratio = 1.0f;
    LoadExpandingProjectileTextures();
    EnemyUpdateAnimation(&enemy->animation);
    enemy->movementFlags |= 16;
    enemy->movementFlags |= 4;
    tp->disp = RailEnemyDisp;
    tp->dest = PathChainEnemyDestroy;
    if (!chain_enemy_task_pointer_02) {
        LoadNamedTextureList(chain_enemy_e_chaostex_name_02, &chain_enemy_texture_list_02);
        chain_enemy_task_pointer_02 =
            CreateElementalTask(0, 0, ChainEnemyTextureTaskExec, chain_enemy_man_tex_name_02);
        chain_enemy_task_pointer_02->dest = EChaosTextureDestroy;
    }
}

void RailEnemyEnterDeadOutMode(taskwk *work, EnemyWork *enemy)
{
     work -> mode  = 6;
}


void RailEnemyUpdateRecovery(task *tp, taskwk *work, EnemyWork *enemy)
{
    if (EnemyCheckDamage(work, enemy)) {
        if (!sa2GameState.timeStopMask && (enemy->movementFlags & 0x400)) {
            int player = enemy->playerIndex;
            NJS_VECTOR offset;
            NJS_VECTOR scale;
            offset.x = 0.0f;
            offset.y = -18.0f;
            offset.z = 0.0f;
            scale.x = scale.y = scale.z = 0.09f;
            CreateHeldEnemyBall(player, &chain_enemy_chunk_object_26, &chain_enemy_texture_list_02,
                                &scale, &offset);
        }
        work->mode = 5;
        work->cwp->info->attr |= 0x10;
        work->wtimer = 0;
        EnemySetHomePosition(work, enemy);
        CreateEnemyFragmentGroup(work, chain_enemy_chunk_model_pointers_02,
                                 &chain_enemy_texture_list_02);
        {
            int score = 200;
            if (player_touch_attacks(tp))
                score *= 2;
            AddEnemyTechniqueScore(score);
        }
        EnemyOnDefeated(work, enemy);
    }
    {
        task *hit = CCL_GetHitPlayerTaskWithNum(tp, 1);
        if (hit) {
            int player = IsThisTaskPlayer(hit);
            NJS_VECTOR velocity = work->pos;
            Angle3 rotation;
            njSubVector(&velocity, &playertwp[player]->pos);
            rotation.x = 0;
            rotation.y = (Angle)(10430.38043493439 * atan2f(velocity.x, velocity.z));
            rotation.z = 0;
            velocity.x = -2.5f;
            velocity.y = 1.0f;
            velocity.z = 0.0f;
            SetPlayerLaunchVelocityAndRotation(player, &velocity, &rotation, 0);
        }
    }
}

void RailEnemyAfterActivation(task *self, taskwk *work, EnemyWork *enemy)
{
    EnemyWork *movement = (EnemyWork *)(void *)enemy;
    PATH_TAG *path;
    PathSample sample;
    u8 pad_sample[52]; // stack padding
    int point;
    u8 pad_direction[20]; // stack padding
    NJS_VECTOR direction;
    f32 step;
    f32 sine;
    int player;

    if (sa2GameState.timeStopMask)
        return;
    if ((s8)work->mode == 2) {
        path = ((PathTriggerWork *)(void *)self->awp)->path;
        step = movement->secondSpeed;
        if (work->btimer & 1) {
            /* Original CROR eq,gt,eq selects >=, including equality. */
            if (movement->progress >= path->totallen - 50.0f) {
                step = 0.2f * (step * (path->totallen - movement->progress));
                if (step < 0.3f)
                    step = 0.3f;
            }
        }
        movement->progress += step;
        sample.distance = movement->progress;
        if (!path_segment_at(path, movement->progress, &point) ||
            (u32)point >= (u32)(path->points - 2) || !path_get_sample(path, &sample)) {
            if (work->btimer & 1) {
                work->mode = 4;
                njAddVector(&work->pos, &movement->velocity);
            } else {
                work->mode = 3;
                njAddVector(&work->pos, &movement->velocity);
            }
            return;
        }
        if (work->btimer & 0x10)
            sample.position.x = -sample.position.x;
        njPushMatrixEx();
        njUnitMatrix(NULL);
        njTranslateEx(&movement->homePosition);
        njRotateY(NULL, movement->initialYaw);
        njCalcPoint(NULL, &sample.position, &work->pos);
        njPopMatrixEx();
        sine = njSin(movement->bobAngle);
        movement->bobAngle += 0x400;
        work->pos.y += 3.0f * sine;
        movement->velocity = work->pos;
        njSubVector(&movement->velocity, &movement->previous);
        direction.x = 0.0f;
        direction.y = 1.0f;
        direction.z = 0.0f;
        njPushMatrixEx();
        njUnitMatrix(NULL);
        njRotateY(NULL, movement->initialYaw);
        njRotateZ(NULL, sample.roll);
        njRotateX(NULL, sample.pitch);
        njCalcVector(NULL, &direction, &direction);
        if (movement->pathType == 4) {
            work->ang.x = 0;
            work->ang.z = 0;
        } else {
            work->ang.x = (s32)(10430.38043493439 * asinf(direction.z));
            work->ang.z = -(s32)(10430.38043493439 * atan2f(direction.x, direction.y));
        }
        player = (int)FindNearestPlayerIndex(&work->pos);
        if (player != -1) {
            direction = playertwp[player]->pos;
            njSubVector(&direction, &work->pos);
        } else {
            direction = movement->velocity;
        }
        njUnitMatrix(NULL);
        njRotateZ(NULL, work->ang.z);
        njRotateX(NULL, work->ang.x);
        njInvertMatrix(NULL);
        njCalcVector(NULL, &direction, &direction);
        work->ang.y = -(s32)(10430.38043493439 * atan2f(direction.z, direction.x));
        njPopMatrixEx();
        return;
    } else if ((s8)work->mode == 3) {
        njAddVector(&work->pos, &movement->velocity);
        return;
    }
}

void PathChainEnemyDestroy(task *tp)
{
    EnemyReleaseGroup( tp );
}


void PathChainEnemyDeadOut(task *task)
{
    DeadOut( task );
}

// Transform the local point in place using the enemy's position and Z-X-Y rotation.
void RailEnemyTransformPoint(taskwk *work, NJS_POINT3 *point)
{
    njPushMatrix(&nj_unit_matrix);
    njTranslateEx(& work -> pos );
    njRotateZ( 0 ,  work -> ang .z);
    njRotateX( 0 ,  work -> ang .x);
    njRotateY( 0 ,  work -> ang .y);
    njCalcPoint( 0 , point, point);
    njPopMatrixEx();
}

// Turn the shot toward the nearest player's collision center, limiting both pitch and yaw.
void RailEnemyAimVector(taskwk *work, const NJS_POINT3 *origin, NJS_VECTOR *velocity)
{
    NJS_POINT3 target;
    f32 distance;
    f32 height;
    Angle pitch;
    Angle yaw;
    target = playertwp[FindNearestPlayerIndex(&work->pos)]->cwp->info->center;
    distance = njDistanceP2P(origin, &target);
    height = target.y - origin->y;
    if (0.0f != distance) {
        pitch = (Angle)(10430.38043493439 * asinf(height / distance));
        yaw = (Angle)(10430.38043493439 * atan2f(origin->z - target.z, target.x - origin->x));
    } else {
        pitch = 0;
        yaw = work->ang.y;
    }
    pitch = AdjustAngle(0, pitch, 0x1800);
    yaw = AdjustAngle(work->ang.y, yaw, 0x800);
    njPushMatrix(&nj_unit_matrix);
    njRotateY(0, yaw);
    njRotateZ(0, pitch);
    njCalcPoint(0, velocity, velocity);
    njPopMatrixEx();
}

void RailEnemyUpdateAfterDelay(task *tp, taskwk *work, EnemyWork *enemy)
{
    NJS_POINT3 position;
    NJS_VECTOR velocity;
    position.x = 4.0f;
    position.y = 24.0f;
    position.z = 1.5f;
    RailEnemyTransformPoint(work, &position);
    velocity.x = (f32)(s8)work->smode;
    velocity.y = 0.0f;
    velocity.z = 0.0f;
    RailEnemyAimVector(work, &position, &velocity);
    SpawnChargedExpandingProjectile(tp, (f32)enemy->strength, &velocity, &position);
    position.x = 4.0f;
    position.y = 24.0f;
    position.z = -1.5f;
    RailEnemyTransformPoint(work, &position);
    velocity.x = (f32)(s8)work->smode;
    velocity.y = 0.0f;
    velocity.z = 0.0f;
    RailEnemyAimVector(work, &position, &velocity);
    SpawnChargedExpandingProjectile(tp, (f32)enemy->strength, &velocity, &position);
}

void RailEnemyUpdateActiveRecovery(task *tp, taskwk *work, EnemyWork *enemy)
{
    RailEnemyAfterActivation(tp, work, enemy);
    RailEnemyUpdateRecovery(tp, work, enemy);
    if (work->mode != 5) {
        if (!sa2GameState.timeStopMask)
            ++work->wtimer;
        if (enemy->progress >= enemy->minimum && enemy->progress <= enemy->maximum) {
            if (enemy->activationDelay <= 0) {
                RailEnemyUpdateAfterDelay(tp, work, enemy);
                enemy->activationDelay = 40;
            } else
                --enemy->activationDelay;
        }
    }
}

void RailEnemyPrepareRecovery(taskwk *work, EnemyWork *enemy)
{
    NJS_VECTOR direction;
    int player;
    f32 cosine = njCos(enemy->bobAngle);
    enemy->bobAngle += 0x400;
    work->pos.y += 0.2f * cosine;
    player = FindNearestPlayerIndex(&work->pos);
    work->ang.x = AdjustAngle(work->ang.x, 0, 0x100);
    work->ang.z = AdjustAngle(work->ang.z, 0, 0x100);
    if (player != -1) {
        direction = playertwp[player]->pos;
        njSubVector(&direction, &work->pos);
    } else {
        direction = enemy->velocity;
    }
    njPushMatrixEx();
    njUnitMatrix(0);
    njRotateZ(0, work->ang.z);
    njRotateX(0, work->ang.x);
    njInvertMatrix(0);
    njCalcVector(0, &direction, &direction);
    work->ang.y = -(s32)(10430.38043493439 * atan2f(direction.z, direction.x));
    njPopMatrixEx();
}

#include "samt/core.h"
#include "samt/sonic/c_colli/ccl_info.h"

CCL_INFO chain_enemy_collision_shapes_10 = {
ASSET_chain_enemy_collision_shapes_10
};

#include "samt/sonic/path.h"

size_assert(PATH_TABLE, 20);

PATH_TABLE cannons_core_eggman_chain_enemy_route_points[17] = {
ASSET_cannons_core_eggman_chain_enemy_route_points
};

#include <common/chain_enemy_work.h>
#include <samt/ninja/njmath.h>
#include <samt/sonic/player.h>
#include <samt/sonic/task.h>

extern void Dead(task *tp);
extern void RailEnemyAfterActivation(task *tp, taskwk *work, EnemyWork *enemy);
extern void RailEnemyPrepareRecovery(taskwk *work, EnemyWork *enemy);
extern void RailEnemyUpdateRecovery(task *tp, taskwk *work, EnemyWork *enemy);
extern void RailEnemyUpdateAfterDelay(task *tp, taskwk *work, EnemyWork *enemy);

// Advance recovery and run the delayed update when the activation counter expires.
void RailEnemyRecover(task *tp, taskwk *work, EnemyWork *enemy)
{
    RailEnemyPrepareRecovery(work, enemy);
    RailEnemyUpdateRecovery(tp, work, enemy);

    if (work->mode != 5) {
        if (!sa2GameState.timeStopMask) {
            ++work->wtimer;
        }
        if (enemy->activationDelay <= 0) {
            RailEnemyUpdateAfterDelay(tp, work, enemy);
            enemy->activationDelay = 40;
        } else {
            --enemy->activationDelay;
        }
    }
}
/** Activate the rail enemy when either player enters the range around its offset home position. */
void RailEnemyTryActivate(task *tp, taskwk *work, EnemyWork *enemy)
{
    NJS_VECTOR position = enemy->homePosition;
    int player;

    njAddVector(&position, &enemy->originalScale);
    for (player = 0; player < 2; ++player) {
        if (playertwp[player]) {
            if (njDistanceP2P(&playertwp[player]->pos, &position) < enemy->speed) {
                work->mode = 2;
                Dead(tp);
                RailEnemyAfterActivation(tp, work, enemy);
            }
        }
    }
}


extern NJS_MOTION cannons_core_knuckles_keyframe_tracks_motion_01;
extern NJS_MOTION cannons_core_knuckles_keyframe_tracks_motion_02;

void RailEnemyDisp(task *tp)
{
    u8 framePad[40]; // stack padding
    taskwk *work = tp->twp;
    EnemyWork *enemy = (EnemyWork *)tp->mwp;

    ApplyIndexedLight(9);
    if (work->mode != 1) {
        chain_enemy_signed_halfword_12[9] =
            (chain_enemy_signed_halfword_12[9] & 0xC000) | ((enemy->textureFrame >> 1) + 4);
        njPushMatrixEx();
        njTranslateEx(&work->pos);
        njRotateZ(NULL, work->ang.z);
        njRotateX(NULL, work->ang.x);
        njRotateY(NULL, work->ang.y + 0x8000);
        njSetTexture(&chain_enemy_texture_list_02);
        njCnkDrawCachedShapeMotion(&chain_enemy_chunk_object_26, &cannons_core_knuckles_keyframe_tracks_motion_01,
            &cannons_core_knuckles_keyframe_tracks_motion_02, enemy->animation.frame);
        njPopMatrixEx();
        if (work->btimer & 2) {
            EnemyDrawShadow(work, enemy);
        }
    }
    ApplyIndexedLight(defaultObjectLightIndex);
}

#include "src/OBJECT/shared/assets/scene/cameras/angle_paths.inc"

#include "assets/stg38D/keyframe_tracks.inc"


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

#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

extern NJS_MKEY_F cannons_core_knuckles_keyframe_tracks_float_keys[2];
extern NJS_MKEY_A cannons_core_knuckles_keyframe_tracks_angle_keys_01_01[2];
extern NJS_MKEY_A cannons_core_knuckles_keyframe_tracks_angle_keys_02_01[5];

NJS_MKEY_F cannons_core_knuckles_keyframe_tracks_float_keys[2] = {
ASSET_cannons_core_knuckles_keyframe_tracks_float_keys
};

NJS_MKEY_A cannons_core_knuckles_keyframe_tracks_angle_keys_01_01[2] = {
ASSET_cannons_core_knuckles_keyframe_tracks_angle_keys_01_01
};

NJS_MKEY_A cannons_core_knuckles_keyframe_tracks_angle_keys_02_01[5] = {
ASSET_cannons_core_knuckles_keyframe_tracks_angle_keys_02_01
};

NJS_MKEY_A cannons_core_knuckles_keyframe_tracks_angle_keys_01_02[4] = {
ASSET_cannons_core_knuckles_keyframe_tracks_angle_keys_01_02
};

NJS_MKEY_A cannons_core_knuckles_keyframe_tracks_angle_keys_02_02[5] = {
ASSET_cannons_core_knuckles_keyframe_tracks_angle_keys_02_02
};

NJS_MDATA2 cannons_core_knuckles_keyframe_tracks_01_motion_tracks[5] = {
#include "assets/stg38D/cannons_core_knuckles_keyframe_tracks_01_motion_tracks.inc"
    { cannons_core_knuckles_keyframe_tracks_01_motion_tracks_fields_0(cannons_core_knuckles_keyframe_tracks_float_keys, NULL) },
    { cannons_core_knuckles_keyframe_tracks_01_motion_tracks_fields_1(NULL, cannons_core_knuckles_keyframe_tracks_angle_keys_01_01) },
    { cannons_core_knuckles_keyframe_tracks_01_motion_tracks_fields_2(NULL, cannons_core_knuckles_keyframe_tracks_angle_keys_02_01) },
    { cannons_core_knuckles_keyframe_tracks_01_motion_tracks_fields_3(NULL, cannons_core_knuckles_keyframe_tracks_angle_keys_01_02) },
    { cannons_core_knuckles_keyframe_tracks_01_motion_tracks_fields_4(NULL, cannons_core_knuckles_keyframe_tracks_angle_keys_02_02) },
};

NJS_MOTION cannons_core_knuckles_keyframe_tracks_motion_01 = {
#include "assets/stg38D/cannons_core_knuckles_keyframe_tracks_motion_01.inc"
    cannons_core_knuckles_keyframe_tracks_motion_01_fields_0(cannons_core_knuckles_keyframe_tracks_01_motion_tracks)
};

NJS_VECTOR cannons_core_knuckles_keyframe_tracks_shape[68] = {
ASSET_cannons_core_knuckles_keyframe_tracks_shape
};

NJS_VECTOR cannons_core_knuckles_keyframe_tracks_shape_01[68] = {
ASSET_cannons_core_knuckles_keyframe_tracks_shape_01
};

NJS_VECTOR cannons_core_knuckles_keyframe_tracks_shape_02[68] = {
ASSET_cannons_core_knuckles_keyframe_tracks_shape_02
};

NJS_VECTOR cannons_core_knuckles_keyframe_tracks_shape_03[68] = {
ASSET_cannons_core_knuckles_keyframe_tracks_shape_03
};

NJS_MKEY_P cannons_core_knuckles_keyframe_tracks_shape_keys[4] = {
#include "assets/stg38D/cannons_core_knuckles_keyframe_tracks_shape_keys.inc"
    { cannons_core_knuckles_keyframe_tracks_shape_keys_fields_0(cannons_core_knuckles_keyframe_tracks_shape) },
    { cannons_core_knuckles_keyframe_tracks_shape_keys_fields_1(cannons_core_knuckles_keyframe_tracks_shape_01) },
    { cannons_core_knuckles_keyframe_tracks_shape_keys_fields_2(cannons_core_knuckles_keyframe_tracks_shape_02) },
    { cannons_core_knuckles_keyframe_tracks_shape_keys_fields_3(cannons_core_knuckles_keyframe_tracks_shape_03) },
};

NJS_MDATA2 cannons_core_knuckles_keyframe_tracks_02_motion_tracks[5] = {
#include "assets/stg38D/cannons_core_knuckles_keyframe_tracks_02_motion_tracks.inc"
    { cannons_core_knuckles_keyframe_tracks_02_motion_tracks_fields_0(cannons_core_knuckles_keyframe_tracks_shape_keys, NULL) },
    { cannons_core_knuckles_keyframe_tracks_02_motion_tracks_fields_1(NULL, NULL) },
    { cannons_core_knuckles_keyframe_tracks_02_motion_tracks_fields_2(NULL, NULL) },
    { cannons_core_knuckles_keyframe_tracks_02_motion_tracks_fields_3(NULL, NULL) },
    { cannons_core_knuckles_keyframe_tracks_02_motion_tracks_fields_4(NULL, NULL) },
};

NJS_MOTION cannons_core_knuckles_keyframe_tracks_motion_02 = {
#include "assets/stg38D/cannons_core_knuckles_keyframe_tracks_motion_02.inc"
    cannons_core_knuckles_keyframe_tracks_motion_02_fields_0(cannons_core_knuckles_keyframe_tracks_02_motion_tracks)
};

#include "src/OBJECT/shared/assets/enemy/path/path_enemy_collision.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#include "samt/sonic/path.h"

#include <MAIN/enemy_animation.h>

extern PATH_TAG cannons_core_eggman_angle_paths_routes_01;
extern PATH_TAG cannons_core_eggman_angle_paths_routes_02;
extern PATH_TAG cannons_core_eggman_angle_paths_routes_03;
extern PATH_TAG cannons_core_eggman_angle_paths_routes_04;
extern PATH_TAG cannons_core_eggman_angle_paths_routes_05;
extern PATH_TAG cannons_core_eggman_angle_paths_routes_06;
extern PATH_TAG cannons_core_eggman_angle_paths_routes_07;
extern PATH_TAG cannons_core_eggman_angle_paths_routes_08;
extern PATH_TAG cannons_core_eggman_angle_paths_routes_09;
extern PATH_TAG cannons_core_eggman_angle_paths_routes_10;
extern PATH_TAG cannons_core_eggman_angle_paths_routes_11;
extern PATH_TAG cannons_core_eggman_angle_paths_routes_12;
extern NJS_MOTION cannons_core_knuckles_keyframe_tracks_motion_01;

PATH_TAG *chain_enemy_route_pointers[12] = {
    &cannons_core_eggman_angle_paths_routes_01, &cannons_core_eggman_angle_paths_routes_02,
    &cannons_core_eggman_angle_paths_routes_03, &cannons_core_eggman_angle_paths_routes_04,
    &cannons_core_eggman_angle_paths_routes_05, &cannons_core_eggman_angle_paths_routes_06,
    &cannons_core_eggman_angle_paths_routes_07, &cannons_core_eggman_angle_paths_routes_08,
    &cannons_core_eggman_angle_paths_routes_09, &cannons_core_eggman_angle_paths_routes_10,
    &cannons_core_eggman_angle_paths_routes_11, &cannons_core_eggman_angle_paths_routes_12
};

EnemyMotionEntry chain_enemy_resource_descriptor_03[1] = {
#include "assets/stg38D/chain_enemy_resource_descriptor_03.inc"
    { chain_enemy_resource_descriptor_03_fields_0(&cannons_core_knuckles_keyframe_tracks_motion_01) },
};

#include "assets/stg43D/chain_enemy_transform_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)
#define CNK_NINJA_WEIGHT(index, weight) (((Uint32)(weight) << 16) | (index))

extern NJS_CNK_OBJECT cosmic_wall_chain_enemy_model_trio_object_07;
extern Sint16 chain_enemy_signed_halfword_11[1657];
extern struct ChainEnemyTransformMeshModel1FlaggedNormalVertices12 cosmic_wall_chain_enemy_transform_models_model_01_vertices;
extern NJS_CNK_MODEL cosmic_wall_chain_enemy_transform_models_model_01;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_23;
extern NJS_MKEY_A cosmic_wall_chain_enemy_transform_models_angle_keys_01[4];
extern NJS_MKEY_A cosmic_wall_chain_enemy_transform_models_angle_keys_02[4];
extern NJS_MKEY_A cosmic_wall_chain_enemy_transform_models_angle_keys_03[4];
extern NJS_MDATA2 cosmic_wall_chain_enemy_transform_models_01_motion_tracks[31];
extern NJS_MOTION cosmic_wall_chain_enemy_transform_models_motion_01;
extern NJS_MKEY_A cosmic_wall_chain_enemy_transform_models_angle_keys_04[4];
extern NJS_MKEY_A cosmic_wall_chain_enemy_transform_models_angle_keys_05[5];
extern NJS_MDATA2 cosmic_wall_chain_enemy_transform_models_02_motion_tracks[31];
extern NJS_MOTION cosmic_wall_chain_enemy_transform_models_motion_02;
extern NJS_MKEY_A cosmic_wall_chain_enemy_transform_models_angle_keys_06[11];
extern NJS_MKEY_A cosmic_wall_chain_enemy_transform_models_angle_keys_07[11];
extern NJS_MKEY_A cosmic_wall_chain_enemy_transform_models_angle_keys_08[11];
extern NJS_MDATA2 cosmic_wall_chain_enemy_transform_models_03_motion_tracks[31];
extern NJS_MOTION cosmic_wall_chain_enemy_transform_models_motion_03;
extern Sint16 cosmic_wall_chain_enemy_transform_models_model_02_polygons[51];
extern struct ChainEnemyTransformMeshModel2NormalVertices8 cosmic_wall_chain_enemy_transform_models_model_02_vertices;
extern NJS_CNK_MODEL cosmic_wall_chain_enemy_transform_models_model_02;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_24;
extern NJS_MDATA2 cosmic_wall_chain_enemy_transform_models_motion_tracks[1];
extern NJS_MOTION chain_enemy_motion_11;

struct ChainEnemyTransformMeshModel1FlaggedNormalVertices12 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalNinjaVertex vertices[12];
    } block_0;
    Uint32 end;
} cosmic_wall_chain_enemy_transform_models_model_01_vertices = {
ASSET_cosmic_wall_chain_enemy_transform_models_model_01_vertices
};

NJS_CNK_MODEL cosmic_wall_chain_enemy_transform_models_model_01 = {
#include "assets/stg43D/cosmic_wall_chain_enemy_transform_models_model_01.inc"
    cosmic_wall_chain_enemy_transform_models_model_01_fields_0((Sint32 *)&cosmic_wall_chain_enemy_transform_models_model_01_vertices, chain_enemy_signed_halfword_11)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_23 = {
#include "assets/stg43D/chain_enemy_chunk_object_23.inc"
    chain_enemy_chunk_object_23_fields_0(&cosmic_wall_chain_enemy_transform_models_model_01, &cosmic_wall_chain_enemy_model_trio_object_07, NULL)
};

NJS_MKEY_A cosmic_wall_chain_enemy_transform_models_angle_keys_01[4] = {
ASSET_cosmic_wall_chain_enemy_transform_models_angle_keys_01
};

NJS_MKEY_A cosmic_wall_chain_enemy_transform_models_angle_keys_02[4] = {
ASSET_cosmic_wall_chain_enemy_transform_models_angle_keys_02
};

NJS_MKEY_A cosmic_wall_chain_enemy_transform_models_angle_keys_03[4] = {
ASSET_cosmic_wall_chain_enemy_transform_models_angle_keys_03
};

NJS_MDATA2 cosmic_wall_chain_enemy_transform_models_01_motion_tracks[31] = {
#include "assets/stg43D/cosmic_wall_chain_enemy_transform_models_01_motion_tracks.inc"
    { cosmic_wall_chain_enemy_transform_models_01_motion_tracks_fields_0(NULL, NULL) },
    { cosmic_wall_chain_enemy_transform_models_01_motion_tracks_fields_1(NULL, NULL) },
    { cosmic_wall_chain_enemy_transform_models_01_motion_tracks_fields_2(NULL, NULL) },
    { cosmic_wall_chain_enemy_transform_models_01_motion_tracks_fields_3(NULL, NULL) },
    { cosmic_wall_chain_enemy_transform_models_01_motion_tracks_fields_4(NULL, NULL) },
    { cosmic_wall_chain_enemy_transform_models_01_motion_tracks_fields_5(NULL, NULL) },
    { cosmic_wall_chain_enemy_transform_models_01_motion_tracks_fields_6(NULL, NULL) },
    { cosmic_wall_chain_enemy_transform_models_01_motion_tracks_fields_7(NULL, NULL) },
    { cosmic_wall_chain_enemy_transform_models_01_motion_tracks_fields_8(NULL, cosmic_wall_chain_enemy_transform_models_angle_keys_01) },
    { cosmic_wall_chain_enemy_transform_models_01_motion_tracks_fields_9(NULL, cosmic_wall_chain_enemy_transform_models_angle_keys_02) },
    { cosmic_wall_chain_enemy_transform_models_01_motion_tracks_fields_10(NULL, cosmic_wall_chain_enemy_transform_models_angle_keys_03) },
    { cosmic_wall_chain_enemy_transform_models_01_motion_tracks_fields_11(NULL, NULL) },
    { cosmic_wall_chain_enemy_transform_models_01_motion_tracks_fields_12(NULL, NULL) },
    { cosmic_wall_chain_enemy_transform_models_01_motion_tracks_fields_13(NULL, NULL) },
    { cosmic_wall_chain_enemy_transform_models_01_motion_tracks_fields_14(NULL, NULL) },
    { cosmic_wall_chain_enemy_transform_models_01_motion_tracks_fields_15(NULL, NULL) },
    { cosmic_wall_chain_enemy_transform_models_01_motion_tracks_fields_16(NULL, NULL) },
    { cosmic_wall_chain_enemy_transform_models_01_motion_tracks_fields_17(NULL, NULL) },
    { cosmic_wall_chain_enemy_transform_models_01_motion_tracks_fields_18(NULL, NULL) },
    { cosmic_wall_chain_enemy_transform_models_01_motion_tracks_fields_19(NULL, NULL) },
    { cosmic_wall_chain_enemy_transform_models_01_motion_tracks_fields_20(NULL, NULL) },
    { cosmic_wall_chain_enemy_transform_models_01_motion_tracks_fields_21(NULL, NULL) },
    { cosmic_wall_chain_enemy_transform_models_01_motion_tracks_fields_22(NULL, NULL) },
    { cosmic_wall_chain_enemy_transform_models_01_motion_tracks_fields_23(NULL, NULL) },
    { cosmic_wall_chain_enemy_transform_models_01_motion_tracks_fields_24(NULL, NULL) },
    { cosmic_wall_chain_enemy_transform_models_01_motion_tracks_fields_25(NULL, NULL) },
    { cosmic_wall_chain_enemy_transform_models_01_motion_tracks_fields_26(NULL, NULL) },
    { cosmic_wall_chain_enemy_transform_models_01_motion_tracks_fields_27(NULL, NULL) },
    { cosmic_wall_chain_enemy_transform_models_01_motion_tracks_fields_28(NULL, NULL) },
    { cosmic_wall_chain_enemy_transform_models_01_motion_tracks_fields_29(NULL, NULL) },
    { cosmic_wall_chain_enemy_transform_models_01_motion_tracks_fields_30(NULL, NULL) },
};

NJS_MOTION cosmic_wall_chain_enemy_transform_models_motion_01 = {
#include "assets/stg43D/cosmic_wall_chain_enemy_transform_models_motion_01.inc"
    cosmic_wall_chain_enemy_transform_models_motion_01_fields_0(cosmic_wall_chain_enemy_transform_models_01_motion_tracks)
};

NJS_MKEY_A cosmic_wall_chain_enemy_transform_models_angle_keys_04[4] = {
ASSET_cosmic_wall_chain_enemy_transform_models_angle_keys_04
};

NJS_MKEY_A cosmic_wall_chain_enemy_transform_models_angle_keys_05[5] = {
ASSET_cosmic_wall_chain_enemy_transform_models_angle_keys_05
};

NJS_MDATA2 cosmic_wall_chain_enemy_transform_models_02_motion_tracks[31] = {
#include "assets/stg43D/cosmic_wall_chain_enemy_transform_models_02_motion_tracks.inc"
    { cosmic_wall_chain_enemy_transform_models_02_motion_tracks_fields_0(NULL, NULL) },
    { cosmic_wall_chain_enemy_transform_models_02_motion_tracks_fields_1(NULL, NULL) },
    { cosmic_wall_chain_enemy_transform_models_02_motion_tracks_fields_2(NULL, NULL) },
    { cosmic_wall_chain_enemy_transform_models_02_motion_tracks_fields_3(NULL, NULL) },
    { cosmic_wall_chain_enemy_transform_models_02_motion_tracks_fields_4(NULL, NULL) },
    { cosmic_wall_chain_enemy_transform_models_02_motion_tracks_fields_5(NULL, NULL) },
    { cosmic_wall_chain_enemy_transform_models_02_motion_tracks_fields_6(NULL, NULL) },
    { cosmic_wall_chain_enemy_transform_models_02_motion_tracks_fields_7(NULL, NULL) },
    { cosmic_wall_chain_enemy_transform_models_02_motion_tracks_fields_8(NULL, NULL) },
    { cosmic_wall_chain_enemy_transform_models_02_motion_tracks_fields_9(NULL, cosmic_wall_chain_enemy_transform_models_angle_keys_04) },
    { cosmic_wall_chain_enemy_transform_models_02_motion_tracks_fields_10(NULL, cosmic_wall_chain_enemy_transform_models_angle_keys_05) },
    { cosmic_wall_chain_enemy_transform_models_02_motion_tracks_fields_11(NULL, NULL) },
    { cosmic_wall_chain_enemy_transform_models_02_motion_tracks_fields_12(NULL, NULL) },
    { cosmic_wall_chain_enemy_transform_models_02_motion_tracks_fields_13(NULL, NULL) },
    { cosmic_wall_chain_enemy_transform_models_02_motion_tracks_fields_14(NULL, NULL) },
    { cosmic_wall_chain_enemy_transform_models_02_motion_tracks_fields_15(NULL, NULL) },
    { cosmic_wall_chain_enemy_transform_models_02_motion_tracks_fields_16(NULL, NULL) },
    { cosmic_wall_chain_enemy_transform_models_02_motion_tracks_fields_17(NULL, NULL) },
    { cosmic_wall_chain_enemy_transform_models_02_motion_tracks_fields_18(NULL, NULL) },
    { cosmic_wall_chain_enemy_transform_models_02_motion_tracks_fields_19(NULL, NULL) },
    { cosmic_wall_chain_enemy_transform_models_02_motion_tracks_fields_20(NULL, NULL) },
    { cosmic_wall_chain_enemy_transform_models_02_motion_tracks_fields_21(NULL, NULL) },
    { cosmic_wall_chain_enemy_transform_models_02_motion_tracks_fields_22(NULL, NULL) },
    { cosmic_wall_chain_enemy_transform_models_02_motion_tracks_fields_23(NULL, NULL) },
    { cosmic_wall_chain_enemy_transform_models_02_motion_tracks_fields_24(NULL, NULL) },
    { cosmic_wall_chain_enemy_transform_models_02_motion_tracks_fields_25(NULL, NULL) },
    { cosmic_wall_chain_enemy_transform_models_02_motion_tracks_fields_26(NULL, NULL) },
    { cosmic_wall_chain_enemy_transform_models_02_motion_tracks_fields_27(NULL, NULL) },
    { cosmic_wall_chain_enemy_transform_models_02_motion_tracks_fields_28(NULL, NULL) },
    { cosmic_wall_chain_enemy_transform_models_02_motion_tracks_fields_29(NULL, NULL) },
    { cosmic_wall_chain_enemy_transform_models_02_motion_tracks_fields_30(NULL, NULL) },
};

NJS_MOTION cosmic_wall_chain_enemy_transform_models_motion_02 = {
#include "assets/stg43D/cosmic_wall_chain_enemy_transform_models_motion_02.inc"
    cosmic_wall_chain_enemy_transform_models_motion_02_fields_0(cosmic_wall_chain_enemy_transform_models_02_motion_tracks)
};

NJS_MKEY_A cosmic_wall_chain_enemy_transform_models_angle_keys_06[11] = {
ASSET_cosmic_wall_chain_enemy_transform_models_angle_keys_06
};

NJS_MKEY_A cosmic_wall_chain_enemy_transform_models_angle_keys_07[11] = {
ASSET_cosmic_wall_chain_enemy_transform_models_angle_keys_07
};

NJS_MKEY_A cosmic_wall_chain_enemy_transform_models_angle_keys_08[11] = {
ASSET_cosmic_wall_chain_enemy_transform_models_angle_keys_08
};

NJS_MDATA2 cosmic_wall_chain_enemy_transform_models_03_motion_tracks[31] = {
#include "assets/stg43D/cosmic_wall_chain_enemy_transform_models_03_motion_tracks.inc"
    { cosmic_wall_chain_enemy_transform_models_03_motion_tracks_fields_0(NULL, NULL) },
    { cosmic_wall_chain_enemy_transform_models_03_motion_tracks_fields_1(NULL, NULL) },
    { cosmic_wall_chain_enemy_transform_models_03_motion_tracks_fields_2(NULL, NULL) },
    { cosmic_wall_chain_enemy_transform_models_03_motion_tracks_fields_3(NULL, NULL) },
    { cosmic_wall_chain_enemy_transform_models_03_motion_tracks_fields_4(NULL, NULL) },
    { cosmic_wall_chain_enemy_transform_models_03_motion_tracks_fields_5(NULL, NULL) },
    { cosmic_wall_chain_enemy_transform_models_03_motion_tracks_fields_6(NULL, NULL) },
    { cosmic_wall_chain_enemy_transform_models_03_motion_tracks_fields_7(NULL, NULL) },
    { cosmic_wall_chain_enemy_transform_models_03_motion_tracks_fields_8(NULL, cosmic_wall_chain_enemy_transform_models_angle_keys_06) },
    { cosmic_wall_chain_enemy_transform_models_03_motion_tracks_fields_9(NULL, cosmic_wall_chain_enemy_transform_models_angle_keys_07) },
    { cosmic_wall_chain_enemy_transform_models_03_motion_tracks_fields_10(NULL, cosmic_wall_chain_enemy_transform_models_angle_keys_08) },
    { cosmic_wall_chain_enemy_transform_models_03_motion_tracks_fields_11(NULL, NULL) },
    { cosmic_wall_chain_enemy_transform_models_03_motion_tracks_fields_12(NULL, NULL) },
    { cosmic_wall_chain_enemy_transform_models_03_motion_tracks_fields_13(NULL, NULL) },
    { cosmic_wall_chain_enemy_transform_models_03_motion_tracks_fields_14(NULL, NULL) },
    { cosmic_wall_chain_enemy_transform_models_03_motion_tracks_fields_15(NULL, NULL) },
    { cosmic_wall_chain_enemy_transform_models_03_motion_tracks_fields_16(NULL, NULL) },
    { cosmic_wall_chain_enemy_transform_models_03_motion_tracks_fields_17(NULL, NULL) },
    { cosmic_wall_chain_enemy_transform_models_03_motion_tracks_fields_18(NULL, NULL) },
    { cosmic_wall_chain_enemy_transform_models_03_motion_tracks_fields_19(NULL, NULL) },
    { cosmic_wall_chain_enemy_transform_models_03_motion_tracks_fields_20(NULL, NULL) },
    { cosmic_wall_chain_enemy_transform_models_03_motion_tracks_fields_21(NULL, NULL) },
    { cosmic_wall_chain_enemy_transform_models_03_motion_tracks_fields_22(NULL, NULL) },
    { cosmic_wall_chain_enemy_transform_models_03_motion_tracks_fields_23(NULL, NULL) },
    { cosmic_wall_chain_enemy_transform_models_03_motion_tracks_fields_24(NULL, NULL) },
    { cosmic_wall_chain_enemy_transform_models_03_motion_tracks_fields_25(NULL, NULL) },
    { cosmic_wall_chain_enemy_transform_models_03_motion_tracks_fields_26(NULL, NULL) },
    { cosmic_wall_chain_enemy_transform_models_03_motion_tracks_fields_27(NULL, NULL) },
    { cosmic_wall_chain_enemy_transform_models_03_motion_tracks_fields_28(NULL, NULL) },
    { cosmic_wall_chain_enemy_transform_models_03_motion_tracks_fields_29(NULL, NULL) },
    { cosmic_wall_chain_enemy_transform_models_03_motion_tracks_fields_30(NULL, NULL) },
};

NJS_MOTION cosmic_wall_chain_enemy_transform_models_motion_03 = {
#include "assets/stg43D/cosmic_wall_chain_enemy_transform_models_motion_03.inc"
    cosmic_wall_chain_enemy_transform_models_motion_03_fields_0(cosmic_wall_chain_enemy_transform_models_03_motion_tracks)
};

Sint16 cosmic_wall_chain_enemy_transform_models_model_02_polygons[51] = {
ASSET_cosmic_wall_chain_enemy_transform_models_model_02_polygons
};

struct ChainEnemyTransformMeshModel2NormalVertices8 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalVertex vertices[8];
    } block_0;
    Uint32 end;
} cosmic_wall_chain_enemy_transform_models_model_02_vertices = {
ASSET_cosmic_wall_chain_enemy_transform_models_model_02_vertices
};

NJS_CNK_MODEL cosmic_wall_chain_enemy_transform_models_model_02 = {
#include "assets/stg43D/cosmic_wall_chain_enemy_transform_models_model_02.inc"
    cosmic_wall_chain_enemy_transform_models_model_02_fields_0((Sint32 *)&cosmic_wall_chain_enemy_transform_models_model_02_vertices, cosmic_wall_chain_enemy_transform_models_model_02_polygons)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_24 = {
#include "assets/stg43D/chain_enemy_chunk_object_24.inc"
    chain_enemy_chunk_object_24_fields_0(&cosmic_wall_chain_enemy_transform_models_model_02, NULL, NULL)
};

NJS_MDATA2 cosmic_wall_chain_enemy_transform_models_motion_tracks[1] = {
#include "assets/stg43D/cosmic_wall_chain_enemy_transform_models_motion_tracks.inc"
    { cosmic_wall_chain_enemy_transform_models_motion_tracks_fields_0(NULL, NULL) },
};

NJS_MOTION chain_enemy_motion_11 = {
#include "assets/stg43D/chain_enemy_motion_11.inc"
    chain_enemy_motion_11_fields_0(cosmic_wall_chain_enemy_transform_models_motion_tracks)
};

#include "assets/stg43D/chain_enemy_vector_mo.inc"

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

extern NJS_VECTOR cosmic_wall_chain_enemy_vector_motion_small_vectors_01[8];
extern NJS_VECTOR cosmic_wall_chain_enemy_vector_motion_small_vectors_02[8];
extern NJS_VECTOR cosmic_wall_chain_enemy_vector_motion_small_vectors_03[8];
extern NJS_VECTOR cosmic_wall_chain_enemy_vector_motion_small_vectors_04[8];
extern NJS_MKEY_P cosmic_wall_chain_enemy_vector_motion_small_shape_keys[10];
extern NJS_MDATA2 cosmic_wall_chain_enemy_vector_motion_small_motion_tracks[1];
extern NJS_MOTION chain_enemy_motion_12;

NJS_VECTOR cosmic_wall_chain_enemy_vector_motion_small_vectors_01[8] = {
ASSET_cosmic_wall_chain_enemy_vector_motion_small_vectors_01
};

NJS_VECTOR cosmic_wall_chain_enemy_vector_motion_small_vectors_02[8] = {
ASSET_cosmic_wall_chain_enemy_vector_motion_small_vectors_02
};

NJS_VECTOR cosmic_wall_chain_enemy_vector_motion_small_vectors_03[8] = {
ASSET_cosmic_wall_chain_enemy_vector_motion_small_vectors_03
};

NJS_VECTOR cosmic_wall_chain_enemy_vector_motion_small_vectors_04[8] = {
ASSET_cosmic_wall_chain_enemy_vector_motion_small_vectors_04
};

NJS_MKEY_P cosmic_wall_chain_enemy_vector_motion_small_shape_keys[10] = {
#include "assets/stg43D/cosmic_wall_chain_enemy_vector_motion_small_shape_keys.inc"
    { cosmic_wall_chain_enemy_vector_motion_small_shape_keys_fields_0(cosmic_wall_chain_enemy_vector_motion_small_vectors_01) },
    { cosmic_wall_chain_enemy_vector_motion_small_shape_keys_fields_1(cosmic_wall_chain_enemy_vector_motion_small_vectors_03) },
    { cosmic_wall_chain_enemy_vector_motion_small_shape_keys_fields_2(cosmic_wall_chain_enemy_vector_motion_small_vectors_01) },
    { cosmic_wall_chain_enemy_vector_motion_small_shape_keys_fields_3(cosmic_wall_chain_enemy_vector_motion_small_vectors_02) },
    { cosmic_wall_chain_enemy_vector_motion_small_shape_keys_fields_4(cosmic_wall_chain_enemy_vector_motion_small_vectors_01) },
    { cosmic_wall_chain_enemy_vector_motion_small_shape_keys_fields_5(cosmic_wall_chain_enemy_vector_motion_small_vectors_02) },
    { cosmic_wall_chain_enemy_vector_motion_small_shape_keys_fields_6(cosmic_wall_chain_enemy_vector_motion_small_vectors_01) },
    { cosmic_wall_chain_enemy_vector_motion_small_shape_keys_fields_7(cosmic_wall_chain_enemy_vector_motion_small_vectors_02) },
    { cosmic_wall_chain_enemy_vector_motion_small_shape_keys_fields_8(cosmic_wall_chain_enemy_vector_motion_small_vectors_03) },
    { cosmic_wall_chain_enemy_vector_motion_small_shape_keys_fields_9(cosmic_wall_chain_enemy_vector_motion_small_vectors_04) },
};

NJS_MDATA2 cosmic_wall_chain_enemy_vector_motion_small_motion_tracks[1] = {
#include "assets/stg43D/cosmic_wall_chain_enemy_vector_motion_small_motion_tracks.inc"
    { cosmic_wall_chain_enemy_vector_motion_small_motion_tracks_fields_0(cosmic_wall_chain_enemy_vector_motion_small_shape_keys, NULL) },
};

NJS_MOTION chain_enemy_motion_12 = {
#include "assets/stg43D/chain_enemy_motion_12.inc"
    chain_enemy_motion_12_fields_0(cosmic_wall_chain_enemy_vector_motion_small_motion_tracks)
};

#include "OBJECT/chunk_geometry.h"

#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)

Sint16 cosmic_wall_chain_enemy_vector_motion_small_model_polygons[51] = {
ASSET_cosmic_wall_chain_enemy_vector_motion_small_model_polygons
};

struct ChainEnemyVectorMotionSmallNormalVertices8 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalVertex vertices[8];
    } block_0;
    Uint32 end;
} cosmic_wall_chain_enemy_vector_motion_small_model_vertices = {
ASSET_cosmic_wall_chain_enemy_vector_motion_small_model_vertices
};

NJS_CNK_MODEL cosmic_wall_chain_enemy_vector_motion_small_model = {
#include "assets/stg43D/cosmic_wall_chain_enemy_vector_motion_small_model.inc"
    cosmic_wall_chain_enemy_vector_motion_small_model_fields_0((Sint32 *)&cosmic_wall_chain_enemy_vector_motion_small_model_vertices, cosmic_wall_chain_enemy_vector_motion_small_model_polygons)
};

#include "assets/stg43D/chain_enemy_object.inc"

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

extern NJS_CNK_MODEL cosmic_wall_chain_enemy_vector_motion_small_model;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_25;

NJS_CNK_OBJECT chain_enemy_chunk_object_25 = {
#include "assets/stg43D/chain_enemy_chunk_object_25.inc"
    chain_enemy_chunk_object_25_fields_0(&cosmic_wall_chain_enemy_vector_motion_small_model, NULL, NULL)
};

#ifndef __cdecl
#define __cdecl
#endif

extern NJS_MDATA2 cosmic_wall_chain_enemy_object_motion_tracks_01[1];
extern NJS_MOTION chain_enemy_motion_13;

NJS_MDATA2 cosmic_wall_chain_enemy_object_motion_tracks_01[1] = {
#include "assets/stg43D/cosmic_wall_chain_enemy_object_motion_tracks_01.inc"
    { cosmic_wall_chain_enemy_object_motion_tracks_01_fields_0(NULL, NULL) },
};

NJS_MOTION chain_enemy_motion_13 = {
#include "assets/stg43D/chain_enemy_motion_13.inc"
    chain_enemy_motion_13_fields_0(cosmic_wall_chain_enemy_object_motion_tracks_01)
};

NJS_VECTOR cosmic_wall_chain_enemy_object_vectors_01[8] = {
ASSET_cosmic_wall_chain_enemy_object_vectors_01
};

NJS_VECTOR cosmic_wall_chain_enemy_object_vectors_02[8] = {
ASSET_cosmic_wall_chain_enemy_object_vectors_02
};

NJS_VECTOR cosmic_wall_chain_enemy_object_vectors_03[8] = {
ASSET_cosmic_wall_chain_enemy_object_vectors_03
};

NJS_VECTOR cosmic_wall_chain_enemy_object_vectors_04[8] = {
ASSET_cosmic_wall_chain_enemy_object_vectors_04
};

NJS_MKEY_P cosmic_wall_chain_enemy_object_shape_keys[10] = {
#include "assets/stg43D/cosmic_wall_chain_enemy_object_shape_keys.inc"
    { cosmic_wall_chain_enemy_object_shape_keys_fields_0(cosmic_wall_chain_enemy_object_vectors_01) },
    { cosmic_wall_chain_enemy_object_shape_keys_fields_1(cosmic_wall_chain_enemy_object_vectors_03) },
    { cosmic_wall_chain_enemy_object_shape_keys_fields_2(cosmic_wall_chain_enemy_object_vectors_01) },
    { cosmic_wall_chain_enemy_object_shape_keys_fields_3(cosmic_wall_chain_enemy_object_vectors_02) },
    { cosmic_wall_chain_enemy_object_shape_keys_fields_4(cosmic_wall_chain_enemy_object_vectors_01) },
    { cosmic_wall_chain_enemy_object_shape_keys_fields_5(cosmic_wall_chain_enemy_object_vectors_02) },
    { cosmic_wall_chain_enemy_object_shape_keys_fields_6(cosmic_wall_chain_enemy_object_vectors_01) },
    { cosmic_wall_chain_enemy_object_shape_keys_fields_7(cosmic_wall_chain_enemy_object_vectors_02) },
    { cosmic_wall_chain_enemy_object_shape_keys_fields_8(cosmic_wall_chain_enemy_object_vectors_03) },
    { cosmic_wall_chain_enemy_object_shape_keys_fields_9(cosmic_wall_chain_enemy_object_vectors_04) },
};

NJS_MDATA2 cosmic_wall_chain_enemy_object_motion_tracks_02[1] = {
#include "assets/stg43D/cosmic_wall_chain_enemy_object_motion_tracks_02.inc"
    { cosmic_wall_chain_enemy_object_motion_tracks_02_fields_0(cosmic_wall_chain_enemy_object_shape_keys, NULL) },
};

NJS_MOTION chain_enemy_motion_14 = {
#include "assets/stg43D/chain_enemy_motion_14.inc"
    chain_enemy_motion_14_fields_0(cosmic_wall_chain_enemy_object_motion_tracks_02)
};

#include "assets/stg43D/chain_path_enemy_mode.inc"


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

#include "OBJECT/chunk_geometry.h"
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[43];
    Uint32 end;
} CnkNormalStream43;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[55];
    Uint32 end;
} CnkNormalStream55;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[36];
    Uint32 end;
} CnkNormalStream36;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[11];
    Uint32 end;
} CnkNormalStream11;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[68];
    Uint32 end;
} CnkNormalStream68;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkNormalStream43[(sizeof(CnkNormalStream43) == 1044) ? 1 : -1];
typedef char CheckSize_CnkNormalStream55[(sizeof(CnkNormalStream55) == 1332) ? 1 : -1];
typedef char CheckSize_CnkNormalStream36[(sizeof(CnkNormalStream36) == 876) ? 1 : -1];
typedef char CheckSize_CnkNormalStream11[(sizeof(CnkNormalStream11) == 276) ? 1 : -1];
typedef char CheckSize_CnkNormalStream68[(sizeof(CnkNormalStream68) == 1644) ? 1 : -1];
extern Sint16 cosmic_wall_chain_path_enemy_models_01_model_polygon_commands[440];
extern CnkNormalStream43 cosmic_wall_chain_path_enemy_models_vertex_commands_01;
extern NJS_CNK_MODEL cosmic_wall_chain_path_enemy_models_01_model;
extern NJS_CNK_OBJECT cosmic_wall_chain_path_enemy_models_object_01;
extern Sint16 cosmic_wall_chain_path_enemy_models_02_model_polygon_commands[494];
extern CnkNormalStream55 cosmic_wall_chain_path_enemy_models_vertex_commands_02;
extern NJS_CNK_MODEL cosmic_wall_chain_path_enemy_models_02_model;
extern NJS_CNK_OBJECT cosmic_wall_chain_path_enemy_models_object_02;
extern Sint16 cosmic_wall_chain_path_enemy_models_03_model_polygon_commands[308];
extern CnkNormalStream36 cosmic_wall_chain_path_enemy_models_vertex_commands_03;
extern NJS_CNK_MODEL cosmic_wall_chain_path_enemy_models_03_model;
extern NJS_CNK_OBJECT cosmic_wall_chain_path_enemy_models_object_03;
extern Sint16 cosmic_wall_chain_path_enemy_models_04_model_polygon_commands[114];
extern CnkNormalStream11 cosmic_wall_chain_path_enemy_models_vertex_commands_04;
extern NJS_CNK_MODEL cosmic_wall_chain_path_enemy_models_04_model;
extern NJS_CNK_OBJECT cosmic_wall_chain_path_enemy_models_object_04;
extern Sint16 chain_enemy_signed_halfword_12[532];
extern CnkNormalStream68 cosmic_wall_chain_path_enemy_models_vertex_commands_05;
extern NJS_CNK_MODEL cosmic_wall_chain_path_enemy_models_model;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_26;

Sint16 cosmic_wall_chain_path_enemy_models_01_model_polygon_commands[440] = {
ASSET_cosmic_wall_chain_path_enemy_models_01_model_polygon_commands
};

CnkNormalStream43 cosmic_wall_chain_path_enemy_models_vertex_commands_01 = {
ASSET_cosmic_wall_chain_path_enemy_models_vertex_commands_01
};

NJS_CNK_MODEL cosmic_wall_chain_path_enemy_models_01_model = {
#include "assets/stg43D/cosmic_wall_chain_path_enemy_models_01_model.inc"
    cosmic_wall_chain_path_enemy_models_01_model_fields_0((Sint32*)&cosmic_wall_chain_path_enemy_models_vertex_commands_01, cosmic_wall_chain_path_enemy_models_01_model_polygon_commands)
};

NJS_CNK_OBJECT cosmic_wall_chain_path_enemy_models_object_01 = {
#include "assets/stg43D/cosmic_wall_chain_path_enemy_models_object_01.inc"
    cosmic_wall_chain_path_enemy_models_object_01_fields_0(&cosmic_wall_chain_path_enemy_models_01_model, NULL, NULL)
};

Sint16 cosmic_wall_chain_path_enemy_models_02_model_polygon_commands[494] = {
ASSET_cosmic_wall_chain_path_enemy_models_02_model_polygon_commands
};

CnkNormalStream55 cosmic_wall_chain_path_enemy_models_vertex_commands_02 = {
ASSET_cosmic_wall_chain_path_enemy_models_vertex_commands_02
};

NJS_CNK_MODEL cosmic_wall_chain_path_enemy_models_02_model = {
#include "assets/stg43D/cosmic_wall_chain_path_enemy_models_02_model.inc"
    cosmic_wall_chain_path_enemy_models_02_model_fields_0((Sint32*)&cosmic_wall_chain_path_enemy_models_vertex_commands_02, cosmic_wall_chain_path_enemy_models_02_model_polygon_commands)
};

NJS_CNK_OBJECT cosmic_wall_chain_path_enemy_models_object_02 = {
#include "assets/stg43D/cosmic_wall_chain_path_enemy_models_object_02.inc"
    cosmic_wall_chain_path_enemy_models_object_02_fields_0(&cosmic_wall_chain_path_enemy_models_02_model, &cosmic_wall_chain_path_enemy_models_object_01, NULL)
};

Sint16 cosmic_wall_chain_path_enemy_models_03_model_polygon_commands[308] = {
ASSET_cosmic_wall_chain_path_enemy_models_03_model_polygon_commands
};

CnkNormalStream36 cosmic_wall_chain_path_enemy_models_vertex_commands_03 = {
ASSET_cosmic_wall_chain_path_enemy_models_vertex_commands_03
};

NJS_CNK_MODEL cosmic_wall_chain_path_enemy_models_03_model = {
#include "assets/stg43D/cosmic_wall_chain_path_enemy_models_03_model.inc"
    cosmic_wall_chain_path_enemy_models_03_model_fields_0((Sint32*)&cosmic_wall_chain_path_enemy_models_vertex_commands_03, cosmic_wall_chain_path_enemy_models_03_model_polygon_commands)
};

NJS_CNK_OBJECT cosmic_wall_chain_path_enemy_models_object_03 = {
#include "assets/stg43D/cosmic_wall_chain_path_enemy_models_object_03.inc"
    cosmic_wall_chain_path_enemy_models_object_03_fields_0(&cosmic_wall_chain_path_enemy_models_03_model, NULL, &cosmic_wall_chain_path_enemy_models_object_02)
};

Sint16 cosmic_wall_chain_path_enemy_models_04_model_polygon_commands[114] = {
ASSET_cosmic_wall_chain_path_enemy_models_04_model_polygon_commands
};

CnkNormalStream11 cosmic_wall_chain_path_enemy_models_vertex_commands_04 = {
ASSET_cosmic_wall_chain_path_enemy_models_vertex_commands_04
};

NJS_CNK_MODEL cosmic_wall_chain_path_enemy_models_04_model = {
#include "assets/stg43D/cosmic_wall_chain_path_enemy_models_04_model.inc"
    cosmic_wall_chain_path_enemy_models_04_model_fields_0((Sint32*)&cosmic_wall_chain_path_enemy_models_vertex_commands_04, cosmic_wall_chain_path_enemy_models_04_model_polygon_commands)
};

NJS_CNK_OBJECT cosmic_wall_chain_path_enemy_models_object_04 = {
#include "assets/stg43D/cosmic_wall_chain_path_enemy_models_object_04.inc"
    cosmic_wall_chain_path_enemy_models_object_04_fields_0(&cosmic_wall_chain_path_enemy_models_04_model, &cosmic_wall_chain_path_enemy_models_object_03, NULL)
};

Sint16 chain_enemy_signed_halfword_12[532] = {
ASSET_chain_enemy_signed_halfword_12
};

CnkNormalStream68 cosmic_wall_chain_path_enemy_models_vertex_commands_05 = {
ASSET_cosmic_wall_chain_path_enemy_models_vertex_commands_05
};

NJS_CNK_MODEL cosmic_wall_chain_path_enemy_models_model = {
#include "assets/stg43D/cosmic_wall_chain_path_enemy_models_model.inc"
    cosmic_wall_chain_path_enemy_models_model_fields_0((Sint32*)&cosmic_wall_chain_path_enemy_models_vertex_commands_05, chain_enemy_signed_halfword_12)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_26 = {
#include "assets/stg43D/chain_enemy_chunk_object_26.inc"
    chain_enemy_chunk_object_26_fields_0(&cosmic_wall_chain_path_enemy_models_model, &cosmic_wall_chain_path_enemy_models_object_04, NULL)
};

/* Chain Enemy shape motion. */
NJS_VECTOR cosmic_wall_chain_path_enemy_models_vectors_01[68] = {
ASSET_cosmic_wall_chain_path_enemy_models_vectors_01
};

NJS_VECTOR cosmic_wall_chain_path_enemy_models_vectors_02[68] = {
ASSET_cosmic_wall_chain_path_enemy_models_vectors_02
};

NJS_VECTOR cosmic_wall_chain_path_enemy_models_vectors_03[68] = {
ASSET_cosmic_wall_chain_path_enemy_models_vectors_03
};

NJS_VECTOR cosmic_wall_chain_path_enemy_models_vectors_04[68] = {
ASSET_cosmic_wall_chain_path_enemy_models_vectors_04
};

NJS_VECTOR cosmic_wall_chain_path_enemy_models_vectors_05[68] = {
ASSET_cosmic_wall_chain_path_enemy_models_vectors_05
};

NJS_VECTOR cosmic_wall_chain_path_enemy_models_vectors_06[68] = {
ASSET_cosmic_wall_chain_path_enemy_models_vectors_06
};

NJS_MKEY_P cosmic_wall_chain_path_enemy_models_shape_keys[6] = {
#include "assets/stg43D/cosmic_wall_chain_path_enemy_models_shape_keys.inc"
    { cosmic_wall_chain_path_enemy_models_shape_keys_fields_0(cosmic_wall_chain_path_enemy_models_vectors_01) },
    { cosmic_wall_chain_path_enemy_models_shape_keys_fields_1(cosmic_wall_chain_path_enemy_models_vectors_02) },
    { cosmic_wall_chain_path_enemy_models_shape_keys_fields_2(cosmic_wall_chain_path_enemy_models_vectors_03) },
    { cosmic_wall_chain_path_enemy_models_shape_keys_fields_3(cosmic_wall_chain_path_enemy_models_vectors_04) },
    { cosmic_wall_chain_path_enemy_models_shape_keys_fields_4(cosmic_wall_chain_path_enemy_models_vectors_05) },
    { cosmic_wall_chain_path_enemy_models_shape_keys_fields_5(cosmic_wall_chain_path_enemy_models_vectors_06) },
};

NJS_MDATA2 cosmic_wall_chain_path_enemy_models_motion_tracks[5] = {
#include "assets/stg43D/cosmic_wall_chain_path_enemy_models_motion_tracks.inc"
    { cosmic_wall_chain_path_enemy_models_motion_tracks_fields_0(cosmic_wall_chain_path_enemy_models_shape_keys, 0) },
    { cosmic_wall_chain_path_enemy_models_motion_tracks_fields_1(0, 0) },
    { cosmic_wall_chain_path_enemy_models_motion_tracks_fields_2(0, 0) },
    { cosmic_wall_chain_path_enemy_models_motion_tracks_fields_3(0, 0) },
    { cosmic_wall_chain_path_enemy_models_motion_tracks_fields_4(0, 0) },
};

NJS_MOTION chain_enemy_motion_15 = {
#include "assets/stg43D/chain_enemy_motion_15.inc"
    chain_enemy_motion_15_fields_0(cosmic_wall_chain_path_enemy_models_motion_tracks)
};

#include "assets/stg43D/angle_keyframes.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "OBJECT/chunk_geometry.h"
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

extern NJS_MKEY_A cosmic_wall_angle_keyframes_angle_keys[11];

NJS_MKEY_A cosmic_wall_angle_keyframes_angle_keys[11] = {
ASSET_cosmic_wall_angle_keyframes_angle_keys
};

NJS_MKEY_A cosmic_wall_angle_keyframes_angle_keys_01[6] = {
ASSET_cosmic_wall_angle_keyframes_angle_keys_01
};

NJS_MKEY_A cosmic_wall_angle_keyframes_angle_keys_02[11] = {
ASSET_cosmic_wall_angle_keyframes_angle_keys_02
};

NJS_MDATA2 cosmic_wall_angle_keyframes_motion_tracks[5] = {
#include "assets/stg43D/cosmic_wall_angle_keyframes_motion_tracks.inc"
    { cosmic_wall_angle_keyframes_motion_tracks_fields_0(NULL, NULL) },
    { cosmic_wall_angle_keyframes_motion_tracks_fields_1(NULL, NULL) },
    { cosmic_wall_angle_keyframes_motion_tracks_fields_2(NULL, cosmic_wall_angle_keyframes_angle_keys) },
    { cosmic_wall_angle_keyframes_motion_tracks_fields_3(NULL, cosmic_wall_angle_keyframes_angle_keys_01) },
    { cosmic_wall_angle_keyframes_motion_tracks_fields_4(NULL, cosmic_wall_angle_keyframes_angle_keys_02) },
};

NJS_MOTION cosmic_wall_angle_keyframes_motion = {
#include "assets/stg43D/cosmic_wall_angle_keyframes_motion.inc"
    cosmic_wall_angle_keyframes_motion_fields_0(cosmic_wall_angle_keyframes_motion_tracks)
};

#define CNK_COMMAND_ALIGN 0
#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)

extern Sint16 cosmic_wall_angle_keyframes_01_model_polygons[440];
extern struct AngleKeyframes1NormalVertices43 cosmic_wall_angle_keyframes_01_model_vertices;
extern NJS_CNK_MODEL cosmic_wall_angle_keyframes_01_model;
extern NJS_CNK_OBJECT cosmic_wall_angle_keyframes_object_01;
extern Sint16 cosmic_wall_angle_keyframes_model_polygons[494];
extern struct AngleKeyframesNormalVertices55 cosmic_wall_angle_keyframes_model_vertices;
extern NJS_CNK_MODEL cosmic_wall_angle_keyframes_model;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_27;
extern Sint16 cosmic_wall_angle_keyframes_02_model_polygons[308];
extern struct AngleKeyframes2NormalVertices36 cosmic_wall_angle_keyframes_02_model_vertices;
extern NJS_CNK_MODEL cosmic_wall_angle_keyframes_02_model;
extern NJS_CNK_OBJECT cosmic_wall_angle_keyframes_object_02;

Sint16 cosmic_wall_angle_keyframes_01_model_polygons[440] = {
ASSET_cosmic_wall_angle_keyframes_01_model_polygons
};

struct AngleKeyframes1NormalVertices43 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalVertex vertices[43];
    } block_0;
    Uint32 end;
} cosmic_wall_angle_keyframes_01_model_vertices = {
ASSET_cosmic_wall_angle_keyframes_01_model_vertices
};

NJS_CNK_MODEL cosmic_wall_angle_keyframes_01_model = {
#include "assets/stg43D/cosmic_wall_angle_keyframes_01_model.inc"
    cosmic_wall_angle_keyframes_01_model_fields_0((Sint32 *)&cosmic_wall_angle_keyframes_01_model_vertices, cosmic_wall_angle_keyframes_01_model_polygons)
};

NJS_CNK_OBJECT cosmic_wall_angle_keyframes_object_01 = {
#include "assets/stg43D/cosmic_wall_angle_keyframes_object_01.inc"
    cosmic_wall_angle_keyframes_object_01_fields_0(&cosmic_wall_angle_keyframes_01_model, NULL, NULL)
};

Sint16 cosmic_wall_angle_keyframes_model_polygons[494] = {
ASSET_cosmic_wall_angle_keyframes_model_polygons
};

struct AngleKeyframesNormalVertices55 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalVertex vertices[55];
    } block_0;
    Uint32 end;
} cosmic_wall_angle_keyframes_model_vertices = {
ASSET_cosmic_wall_angle_keyframes_model_vertices
};

NJS_CNK_MODEL cosmic_wall_angle_keyframes_model = {
#include "assets/stg43D/cosmic_wall_angle_keyframes_model.inc"
    cosmic_wall_angle_keyframes_model_fields_0((Sint32 *)&cosmic_wall_angle_keyframes_model_vertices, cosmic_wall_angle_keyframes_model_polygons)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_27 = {
#include "assets/stg43D/chain_enemy_chunk_object_27.inc"
    chain_enemy_chunk_object_27_fields_0(&cosmic_wall_angle_keyframes_model, &cosmic_wall_angle_keyframes_object_01, NULL)
};

Sint16 cosmic_wall_angle_keyframes_02_model_polygons[308] = {
ASSET_cosmic_wall_angle_keyframes_02_model_polygons
};

struct AngleKeyframes2NormalVertices36 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalVertex vertices[36];
    } block_0;
    Uint32 end;
} cosmic_wall_angle_keyframes_02_model_vertices = {
ASSET_cosmic_wall_angle_keyframes_02_model_vertices
};

NJS_CNK_MODEL cosmic_wall_angle_keyframes_02_model = {
#include "assets/stg43D/cosmic_wall_angle_keyframes_02_model.inc"
    cosmic_wall_angle_keyframes_02_model_fields_0((Sint32 *)&cosmic_wall_angle_keyframes_02_model_vertices, cosmic_wall_angle_keyframes_02_model_polygons)
};

NJS_CNK_OBJECT cosmic_wall_angle_keyframes_object_02 = {
#include "assets/stg43D/cosmic_wall_angle_keyframes_object_02.inc"
    cosmic_wall_angle_keyframes_object_02_fields_0(&cosmic_wall_angle_keyframes_02_model, NULL, &chain_enemy_chunk_object_27)
};

#include "OBJECT/chunk_geometry.h"

Sint16 cosmic_wall_weighted_chunk_models_01_model_polygon_commands[113] = {
ASSET_lbl_43_data_B8FC4
};

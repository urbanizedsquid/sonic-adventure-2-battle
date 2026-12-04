#include <OBJECT/chain_enemy_geometry.h>

#include "assets/stg24D/chain_enemy_fragment_models.inc"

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

#include <OBJECT/chunk_geometry.h>

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[72];
    Uint32 end;
} CnkDiffuseStream72;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[74];
    Uint32 end;
} CnkDiffuseStream74;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[58];
    Uint32 end;
} CnkDiffuseStream58;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream72[(sizeof(CnkDiffuseStream72) == 1164) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream74[(sizeof(CnkDiffuseStream74) == 1196) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream58[(sizeof(CnkDiffuseStream58) == 940) ? 1 : -1];
extern NJS_MKEY_A eternal_engine_chain_enemy_fragment_models_angle_keys_1[17];
extern NJS_MKEY_A eternal_engine_chain_enemy_fragment_models_angle_keys_2[17];
extern NJS_MKEY_A eternal_engine_chain_enemy_fragment_models_angle_keys_3[17];
extern NJS_MKEY_A eternal_engine_chain_enemy_fragment_models_angle_keys_4[17];
extern NJS_MKEY_A eternal_engine_chain_enemy_fragment_models_angle_keys_5[17];
extern NJS_MKEY_A eternal_engine_chain_enemy_fragment_models_angle_keys_6[17];
extern NJS_MDATA2 eternal_engine_chain_enemy_fragment_models_motion_1_tracks[11];
extern NJS_MOTION eternal_engine_chain_enemy_fragment_models_motion_1;
extern Sint16 chain_enemy_signed_halfword_14[438];
extern CnkDiffuseStream72 eternal_engine_chain_enemy_fragment_models_vertex_commands_1;
extern NJS_CNK_MODEL chain_enemy_chunk_model_04;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_31;
extern Sint16 chain_enemy_signed_halfword_15[430];
extern CnkDiffuseStream74 eternal_engine_chain_enemy_fragment_models_vertex_commands_2;
extern NJS_CNK_MODEL chain_enemy_chunk_model_05;
extern Sint16 chain_enemy_signed_halfword_16[456];
extern CnkDiffuseStream58 eternal_engine_chain_enemy_fragment_models_vertex_commands_3;
extern NJS_CNK_MODEL chain_enemy_chunk_model_06;
extern Sint16 eternal_engine_chain_enemy_fragment_models_chunk_object_1_model_polygons[440];
extern CnkNormalStream43 eternal_engine_chain_enemy_fragment_models_chunk_object_1_model_vertices;
extern NJS_CNK_MODEL eternal_engine_chain_enemy_fragment_models_chunk_object_1_model;
extern NJS_CNK_OBJECT eternal_engine_chain_enemy_fragment_models_chunk_object_1;
extern Sint16 eternal_engine_chain_enemy_fragment_models_chunk_object_2_model_polygons[494];
extern CnkNormalStream55 eternal_engine_chain_enemy_fragment_models_chunk_object_2_model_vertices;
extern NJS_CNK_MODEL eternal_engine_chain_enemy_fragment_models_chunk_object_2_model;
extern NJS_CNK_OBJECT eternal_engine_chain_enemy_fragment_models_chunk_object_2;
extern Sint16 eternal_engine_chain_enemy_fragment_models_chunk_object_3_model_polygons[308];
extern CnkNormalStream36 eternal_engine_chain_enemy_fragment_models_chunk_object_3_model_vertices;
extern NJS_CNK_MODEL eternal_engine_chain_enemy_fragment_models_chunk_object_3_model;
extern NJS_CNK_OBJECT eternal_engine_chain_enemy_fragment_models_chunk_object_3;
extern Sint16 eternal_engine_chain_enemy_fragment_models_chunk_object_4_model_polygons[114];
extern CnkNormalStream11 eternal_engine_chain_enemy_fragment_models_chunk_object_4_model_vertices;
extern NJS_CNK_MODEL eternal_engine_chain_enemy_fragment_models_chunk_object_4_model;
extern NJS_CNK_OBJECT eternal_engine_chain_enemy_fragment_models_chunk_object_4;
extern Sint16 chain_enemy_signed_halfword_17[554];
extern CnkNormalStream68 eternal_engine_chain_enemy_fragment_models_chunk_model_5_vertices;
extern NJS_CNK_MODEL eternal_engine_chain_enemy_fragment_models_chunk_model_5;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_32;
extern NJS_MKEY_A eternal_engine_chain_enemy_fragment_models_angle_keys_7[3];
extern NJS_MKEY_A eternal_engine_chain_enemy_fragment_models_angle_keys_8[3];
extern NJS_MKEY_A eternal_engine_chain_enemy_fragment_models_angle_keys_9[3];
extern NJS_MDATA2 eternal_engine_chain_enemy_fragment_models_motion_2_tracks[5];
extern NJS_MOTION eternal_engine_chain_enemy_fragment_models_motion_2;

NJS_MKEY_A eternal_engine_chain_enemy_fragment_models_angle_keys_1[17] = {
ASSET_eternal_engine_chain_enemy_fragment_models_angle_keys_1
};

NJS_MKEY_A eternal_engine_chain_enemy_fragment_models_angle_keys_2[17] = {
ASSET_eternal_engine_chain_enemy_fragment_models_angle_keys_2
};

NJS_MKEY_A eternal_engine_chain_enemy_fragment_models_angle_keys_3[17] = {
ASSET_eternal_engine_chain_enemy_fragment_models_angle_keys_3
};

NJS_MKEY_A eternal_engine_chain_enemy_fragment_models_angle_keys_4[17] = {
ASSET_eternal_engine_chain_enemy_fragment_models_angle_keys_4
};

NJS_MKEY_A eternal_engine_chain_enemy_fragment_models_angle_keys_5[17] = {
ASSET_eternal_engine_chain_enemy_fragment_models_angle_keys_5
};

NJS_MKEY_A eternal_engine_chain_enemy_fragment_models_angle_keys_6[17] = {
ASSET_eternal_engine_chain_enemy_fragment_models_angle_keys_6
};

NJS_MDATA2 eternal_engine_chain_enemy_fragment_models_motion_1_tracks[11] = {
#include "assets/stg24D/eternal_engine_chain_enemy_fragment_models_motion_1_tracks.inc"
    { eternal_engine_chain_enemy_fragment_models_motion_1_tracks_fields_0(NULL, NULL) },
    { eternal_engine_chain_enemy_fragment_models_motion_1_tracks_fields_1(NULL, NULL) },
    { eternal_engine_chain_enemy_fragment_models_motion_1_tracks_fields_2(NULL, NULL) },
    { eternal_engine_chain_enemy_fragment_models_motion_1_tracks_fields_3(NULL, eternal_engine_chain_enemy_fragment_models_angle_keys_1) },
    { eternal_engine_chain_enemy_fragment_models_motion_1_tracks_fields_4(NULL, eternal_engine_chain_enemy_fragment_models_angle_keys_2) },
    { eternal_engine_chain_enemy_fragment_models_motion_1_tracks_fields_5(NULL, eternal_engine_chain_enemy_fragment_models_angle_keys_3) },
    { eternal_engine_chain_enemy_fragment_models_motion_1_tracks_fields_6(NULL, NULL) },
    { eternal_engine_chain_enemy_fragment_models_motion_1_tracks_fields_7(NULL, NULL) },
    { eternal_engine_chain_enemy_fragment_models_motion_1_tracks_fields_8(NULL, eternal_engine_chain_enemy_fragment_models_angle_keys_4) },
    { eternal_engine_chain_enemy_fragment_models_motion_1_tracks_fields_9(NULL, eternal_engine_chain_enemy_fragment_models_angle_keys_5) },
    { eternal_engine_chain_enemy_fragment_models_motion_1_tracks_fields_10(NULL, eternal_engine_chain_enemy_fragment_models_angle_keys_6) },
};

NJS_MOTION eternal_engine_chain_enemy_fragment_models_motion_1 = {
#include "assets/stg24D/eternal_engine_chain_enemy_fragment_models_motion_1.inc"
    eternal_engine_chain_enemy_fragment_models_motion_1_fields_0(eternal_engine_chain_enemy_fragment_models_motion_1_tracks)
};

Sint16 chain_enemy_signed_halfword_14[438] = {
ASSET_chain_enemy_signed_halfword_14
};

CnkDiffuseStream72 eternal_engine_chain_enemy_fragment_models_vertex_commands_1 = {
ASSET_eternal_engine_chain_enemy_fragment_models_vertex_commands_1
};

NJS_CNK_MODEL chain_enemy_chunk_model_04 = {
#include "assets/stg24D/chain_enemy_chunk_model_04.inc"
    chain_enemy_chunk_model_04_fields_0((Sint32*)&eternal_engine_chain_enemy_fragment_models_vertex_commands_1, chain_enemy_signed_halfword_14)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_31 = {
#include "assets/stg24D/chain_enemy_chunk_object_31.inc"
    chain_enemy_chunk_object_31_fields_0(&chain_enemy_chunk_model_04, NULL, NULL)
};

Sint16 chain_enemy_signed_halfword_15[430] = {
ASSET_chain_enemy_signed_halfword_15
};

CnkDiffuseStream74 eternal_engine_chain_enemy_fragment_models_vertex_commands_2 = {
ASSET_eternal_engine_chain_enemy_fragment_models_vertex_commands_2
};

NJS_CNK_MODEL chain_enemy_chunk_model_05 = {
#include "assets/stg24D/chain_enemy_chunk_model_05.inc"
    chain_enemy_chunk_model_05_fields_0((Sint32*)&eternal_engine_chain_enemy_fragment_models_vertex_commands_2, chain_enemy_signed_halfword_15)
};

Sint16 chain_enemy_signed_halfword_16[456] = {
ASSET_chain_enemy_signed_halfword_16
};

CnkDiffuseStream58 eternal_engine_chain_enemy_fragment_models_vertex_commands_3 = {
ASSET_eternal_engine_chain_enemy_fragment_models_vertex_commands_3
};

NJS_CNK_MODEL chain_enemy_chunk_model_06 = {
#include "assets/stg24D/chain_enemy_chunk_model_06.inc"
    chain_enemy_chunk_model_06_fields_0((Sint32*)&eternal_engine_chain_enemy_fragment_models_vertex_commands_3, chain_enemy_signed_halfword_16)
};

Sint16 eternal_engine_chain_enemy_fragment_models_chunk_object_1_model_polygons[440] = {
ASSET_eternal_engine_chain_enemy_fragment_models_chunk_object_1_model_polygons
};

CnkNormalStream43 eternal_engine_chain_enemy_fragment_models_chunk_object_1_model_vertices = {
ASSET_eternal_engine_chain_enemy_fragment_models_chunk_object_1_model_vertices
};

NJS_CNK_MODEL eternal_engine_chain_enemy_fragment_models_chunk_object_1_model = {
#include "assets/stg24D/eternal/engine_chain_enemy_fragment_models_chunk_object_1_model.inc"
    engine_chain_enemy_fragment_models_chunk_object_1_model_fields_0((Sint32*)&eternal_engine_chain_enemy_fragment_models_chunk_object_1_model_vertices, eternal_engine_chain_enemy_fragment_models_chunk_object_1_model_polygons)
};

NJS_CNK_OBJECT eternal_engine_chain_enemy_fragment_models_chunk_object_1 = {
#include "assets/stg24D/eternal_engine_chain_enemy_fragment_models_chunk_object_1.inc"
    eternal_engine_chain_enemy_fragment_models_chunk_object_1_fields_0(&eternal_engine_chain_enemy_fragment_models_chunk_object_1_model, NULL, NULL)
};

Sint16 eternal_engine_chain_enemy_fragment_models_chunk_object_2_model_polygons[494] = {
ASSET_eternal_engine_chain_enemy_fragment_models_chunk_object_2_model_polygons
};

CnkNormalStream55 eternal_engine_chain_enemy_fragment_models_chunk_object_2_model_vertices = {
ASSET_eternal_engine_chain_enemy_fragment_models_chunk_object_2_model_vertices
};

NJS_CNK_MODEL eternal_engine_chain_enemy_fragment_models_chunk_object_2_model = {
#include "assets/stg24D/eternal/engine_chain_enemy_fragment_models_chunk_object_2_model.inc"
    engine_chain_enemy_fragment_models_chunk_object_2_model_fields_0((Sint32*)&eternal_engine_chain_enemy_fragment_models_chunk_object_2_model_vertices, eternal_engine_chain_enemy_fragment_models_chunk_object_2_model_polygons)
};

NJS_CNK_OBJECT eternal_engine_chain_enemy_fragment_models_chunk_object_2 = {
#include "assets/stg24D/eternal_engine_chain_enemy_fragment_models_chunk_object_2.inc"
    eternal_engine_chain_enemy_fragment_models_chunk_object_2_fields_0(&eternal_engine_chain_enemy_fragment_models_chunk_object_2_model, &eternal_engine_chain_enemy_fragment_models_chunk_object_1, NULL)
};

Sint16 eternal_engine_chain_enemy_fragment_models_chunk_object_3_model_polygons[308] = {
ASSET_eternal_engine_chain_enemy_fragment_models_chunk_object_3_model_polygons
};

CnkNormalStream36 eternal_engine_chain_enemy_fragment_models_chunk_object_3_model_vertices = {
ASSET_eternal_engine_chain_enemy_fragment_models_chunk_object_3_model_vertices
};

NJS_CNK_MODEL eternal_engine_chain_enemy_fragment_models_chunk_object_3_model = {
#include "assets/stg24D/eternal/engine_chain_enemy_fragment_models_chunk_object_3_model.inc"
    engine_chain_enemy_fragment_models_chunk_object_3_model_fields_0((Sint32*)&eternal_engine_chain_enemy_fragment_models_chunk_object_3_model_vertices, eternal_engine_chain_enemy_fragment_models_chunk_object_3_model_polygons)
};

NJS_CNK_OBJECT eternal_engine_chain_enemy_fragment_models_chunk_object_3 = {
#include "assets/stg24D/eternal_engine_chain_enemy_fragment_models_chunk_object_3.inc"
    eternal_engine_chain_enemy_fragment_models_chunk_object_3_fields_0(&eternal_engine_chain_enemy_fragment_models_chunk_object_3_model, NULL, &eternal_engine_chain_enemy_fragment_models_chunk_object_2)
};

Sint16 eternal_engine_chain_enemy_fragment_models_chunk_object_4_model_polygons[114] = {
ASSET_eternal_engine_chain_enemy_fragment_models_chunk_object_4_model_polygons
};

CnkNormalStream11 eternal_engine_chain_enemy_fragment_models_chunk_object_4_model_vertices = {
ASSET_eternal_engine_chain_enemy_fragment_models_chunk_object_4_model_vertices
};

NJS_CNK_MODEL eternal_engine_chain_enemy_fragment_models_chunk_object_4_model = {
#include "assets/stg24D/eternal/engine_chain_enemy_fragment_models_chunk_object_4_model.inc"
    engine_chain_enemy_fragment_models_chunk_object_4_model_fields_0((Sint32*)&eternal_engine_chain_enemy_fragment_models_chunk_object_4_model_vertices, eternal_engine_chain_enemy_fragment_models_chunk_object_4_model_polygons)
};

NJS_CNK_OBJECT eternal_engine_chain_enemy_fragment_models_chunk_object_4 = {
#include "assets/stg24D/eternal_engine_chain_enemy_fragment_models_chunk_object_4.inc"
    eternal_engine_chain_enemy_fragment_models_chunk_object_4_fields_0(&eternal_engine_chain_enemy_fragment_models_chunk_object_4_model, &eternal_engine_chain_enemy_fragment_models_chunk_object_3, NULL)
};

Sint16 chain_enemy_signed_halfword_17[554] = {
ASSET_chain_enemy_signed_halfword_17
};

CnkNormalStream68 eternal_engine_chain_enemy_fragment_models_chunk_model_5_vertices = {
ASSET_eternal_engine_chain_enemy_fragment_models_chunk_model_5_vertices
};

NJS_CNK_MODEL eternal_engine_chain_enemy_fragment_models_chunk_model_5 = {
#include "assets/stg24D/eternal_engine_chain_enemy_fragment_models_chunk_model_5.inc"
    eternal_engine_chain_enemy_fragment_models_chunk_model_5_fields_0((Sint32*)&eternal_engine_chain_enemy_fragment_models_chunk_model_5_vertices, chain_enemy_signed_halfword_17)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_32 = {
#include "assets/stg24D/chain_enemy_chunk_object_32.inc"
    chain_enemy_chunk_object_32_fields_0(&eternal_engine_chain_enemy_fragment_models_chunk_model_5, &eternal_engine_chain_enemy_fragment_models_chunk_object_4, NULL)
};

NJS_MKEY_A eternal_engine_chain_enemy_fragment_models_angle_keys_7[3] = {
ASSET_eternal_engine_chain_enemy_fragment_models_angle_keys_7
};

NJS_MKEY_A eternal_engine_chain_enemy_fragment_models_angle_keys_8[3] = {
ASSET_eternal_engine_chain_enemy_fragment_models_angle_keys_8
};

NJS_MKEY_A eternal_engine_chain_enemy_fragment_models_angle_keys_9[3] = {
ASSET_eternal_engine_chain_enemy_fragment_models_angle_keys_9
};

NJS_MDATA2 eternal_engine_chain_enemy_fragment_models_motion_2_tracks[5] = {
#include "assets/stg24D/eternal_engine_chain_enemy_fragment_models_motion_2_tracks.inc"
    { eternal_engine_chain_enemy_fragment_models_motion_2_tracks_fields_0(NULL, NULL) },
    { eternal_engine_chain_enemy_fragment_models_motion_2_tracks_fields_1(NULL, NULL) },
    { eternal_engine_chain_enemy_fragment_models_motion_2_tracks_fields_2(NULL, eternal_engine_chain_enemy_fragment_models_angle_keys_7) },
    { eternal_engine_chain_enemy_fragment_models_motion_2_tracks_fields_3(NULL, eternal_engine_chain_enemy_fragment_models_angle_keys_8) },
    { eternal_engine_chain_enemy_fragment_models_motion_2_tracks_fields_4(NULL, eternal_engine_chain_enemy_fragment_models_angle_keys_9) },
};

NJS_MOTION eternal_engine_chain_enemy_fragment_models_motion_2 = {
#include "assets/stg24D/eternal_engine_chain_enemy_fragment_models_motion_2.inc"
    eternal_engine_chain_enemy_fragment_models_motion_2_fields_0(eternal_engine_chain_enemy_fragment_models_motion_2_tracks)
};

NJS_VECTOR eternal_engine_chain_enemy_fragment_models_vectors_1[68] = {
ASSET_eternal_engine_chain_enemy_fragment_models_vectors_1
};

NJS_VECTOR eternal_engine_chain_enemy_fragment_models_vectors_2[68] = {
ASSET_eternal_engine_chain_enemy_fragment_models_vectors_2
};

NJS_VECTOR eternal_engine_chain_enemy_fragment_models_vectors_3[68] = {
ASSET_eternal_engine_chain_enemy_fragment_models_vectors_3
};

NJS_MKEY_P eternal_engine_chain_enemy_fragment_models_point_keys[3] = {
#include "assets/stg24D/eternal_engine_chain_enemy_fragment_models_point_keys.inc"
    { eternal_engine_chain_enemy_fragment_models_point_keys_fields_0(eternal_engine_chain_enemy_fragment_models_vectors_1) },
    { eternal_engine_chain_enemy_fragment_models_point_keys_fields_1(eternal_engine_chain_enemy_fragment_models_vectors_2) },
    { eternal_engine_chain_enemy_fragment_models_point_keys_fields_2(eternal_engine_chain_enemy_fragment_models_vectors_3) },
};

NJS_MDATA2 eternal_engine_chain_enemy_fragment_models_motion_tracks_3[5] = {
#include "assets/stg24D/eternal_engine_chain_enemy_fragment_models_motion_tracks_3.inc"
    { eternal_engine_chain_enemy_fragment_models_motion_tracks_3_fields_0(eternal_engine_chain_enemy_fragment_models_point_keys, NULL) },
    { eternal_engine_chain_enemy_fragment_models_motion_tracks_3_fields_1(NULL, NULL) },
    { eternal_engine_chain_enemy_fragment_models_motion_tracks_3_fields_2(NULL, NULL) },
    { eternal_engine_chain_enemy_fragment_models_motion_tracks_3_fields_3(NULL, NULL) },
    { eternal_engine_chain_enemy_fragment_models_motion_tracks_3_fields_4(NULL, NULL) },
};

NJS_MOTION chain_enemy_motion_16 = {
#include "assets/stg24D/chain_enemy_motion_16.inc"
    chain_enemy_motion_16_fields_0(eternal_engine_chain_enemy_fragment_models_motion_tracks_3)
};

#include "assets/stg24D/chain_enemy_fragment_models_part_02.inc"

#include "src/STAGE/shared/assets/transform_motion_secondary.inc"

/* Secondary transform vertex keyframes and their motion table. */

extern NJS_VECTOR eternal_engine_transform_motion_secondary_vectors_1[68];
extern NJS_VECTOR eternal_engine_transform_motion_secondary_vectors_2[68];
extern NJS_VECTOR eternal_engine_transform_motion_secondary_vectors_3[68];
extern NJS_MKEY_P eternal_engine_transform_motion_secondary_point_keys[3];
extern NJS_MDATA2 eternal_engine_transform_motion_secondary_motion_tracks[5];
extern NJS_MOTION chain_enemy_motion_17;

NJS_VECTOR eternal_engine_transform_motion_secondary_vectors_1[68] = {
ASSET_eternal_engine_transform_motion_secondary_vectors_1
};

NJS_VECTOR eternal_engine_transform_motion_secondary_vectors_2[68] = {
ASSET_eternal_engine_transform_motion_secondary_vectors_2
};

NJS_VECTOR eternal_engine_transform_motion_secondary_vectors_3[68] = {
ASSET_eternal_engine_transform_motion_secondary_vectors_3
};

NJS_MKEY_P eternal_engine_transform_motion_secondary_point_keys[3] = {
#include "assets/stg24D/eternal_engine_transform_motion_secondary_point_keys.inc"
    { eternal_engine_transform_motion_secondary_point_keys_fields_0(eternal_engine_transform_motion_secondary_vectors_1) },
    { eternal_engine_transform_motion_secondary_point_keys_fields_1(eternal_engine_transform_motion_secondary_vectors_2) },
    { eternal_engine_transform_motion_secondary_point_keys_fields_2(eternal_engine_transform_motion_secondary_vectors_3) },
};

NJS_MDATA2 eternal_engine_transform_motion_secondary_motion_tracks[5] = {
#include "assets/stg24D/eternal_engine_transform_motion_secondary_motion_tracks.inc"
    { eternal_engine_transform_motion_secondary_motion_tracks_fields_0(eternal_engine_transform_motion_secondary_point_keys, NULL) },
    { eternal_engine_transform_motion_secondary_motion_tracks_fields_1(NULL, NULL) },
    { eternal_engine_transform_motion_secondary_motion_tracks_fields_2(NULL, NULL) },
    { eternal_engine_transform_motion_secondary_motion_tracks_fields_3(NULL, NULL) },
    { eternal_engine_transform_motion_secondary_motion_tracks_fields_4(NULL, NULL) },
};

NJS_MOTION chain_enemy_motion_17 = {
#include "assets/stg24D/chain_enemy_motion_17.inc"
    chain_enemy_motion_17_fields_0(eternal_engine_transform_motion_secondary_motion_tracks)
};

#include "assets/stg08D/ground_enemy_model_motion.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;
size_assert(CnkNormalStream24, 588);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[22];
    Uint32 end;
} CnkNormalStream22;
size_assert(CnkNormalStream22, 540);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[14];
    Uint32 end;
} CnkNormalStream14;
size_assert(CnkNormalStream14, 348);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[28];
    Uint32 end;
} CnkNormalStream28;
size_assert(CnkNormalStream28, 684);

extern NJS_CNK_OBJECT security_hall_vertex_models_chunk_object_6;
extern Sint16 security_hall_vertex_models_signed_halfwords[184];
extern CnkNormalStream28 security_hall_vertex_models_vertex_list_7;
extern NJS_CNK_MODEL textured_ground_enemy_chunk_model_02;
extern NJS_CNK_OBJECT textured_ground_enemy_chunk_object_02;
extern NJS_MKEY_F security_hall_ground_enemy_model_motion_1_node_1_position_keys[5];
extern NJS_MKEY_F security_hall_ground_enemy_model_motion_1_node_3_position_keys[5];
extern NJS_MKEY_F security_hall_ground_enemy_model_motion_1_node_4_position_keys[5];
extern NJS_MKEY_F security_hall_ground_enemy_model_motion_1_node_6_position_keys[5];
extern NJS_MKEY_A security_hall_ground_enemy_model_motion_1_node_6_rotation_keys[5];
extern NJS_MDATA2 security_hall_ground_enemy_model_motion_1_tracks[7];
extern NJS_MOTION security_hall_ground_enemy_model_motion_1;
extern NJS_MKEY_F security_hall_ground_enemy_model_motion_2_node_1_position_keys[2];
extern NJS_MKEY_F security_hall_ground_enemy_model_motion_2_node_3_position_keys[2];
extern NJS_MKEY_F security_hall_ground_enemy_model_motion_2_node_4_position_keys[2];
extern NJS_MDATA2 security_hall_ground_enemy_model_motion_2_tracks[7];
extern NJS_MOTION security_hall_ground_enemy_model_motion_2;

NJS_CNK_MODEL textured_ground_enemy_chunk_model_02 = {
#include "assets/stg08D/textured_ground_enemy_chunk_model_02.inc"
    textured_ground_enemy_chunk_model_02_fields_0((Sint32*)&security_hall_vertex_models_vertex_list_7, security_hall_vertex_models_signed_halfwords)
};

NJS_CNK_OBJECT textured_ground_enemy_chunk_object_02 = {
#include "assets/stg08D/textured_ground_enemy_chunk_object_02.inc"
    textured_ground_enemy_chunk_object_02_fields_0(&textured_ground_enemy_chunk_model_02, &security_hall_vertex_models_chunk_object_6, NULL)
};

NJS_MKEY_F security_hall_ground_enemy_model_motion_1_node_1_position_keys[5] = {
ASSET_security_hall_ground_enemy_model_motion_1_node_1_position_keys
};

NJS_MKEY_F security_hall_ground_enemy_model_motion_1_node_3_position_keys[5] = {
ASSET_security_hall_ground_enemy_model_motion_1_node_3_position_keys
};

NJS_MKEY_F security_hall_ground_enemy_model_motion_1_node_4_position_keys[5] = {
ASSET_security_hall_ground_enemy_model_motion_1_node_4_position_keys
};

NJS_MKEY_F security_hall_ground_enemy_model_motion_1_node_6_position_keys[5] = {
ASSET_security_hall_ground_enemy_model_motion_1_node_6_position_keys
};

NJS_MKEY_A security_hall_ground_enemy_model_motion_1_node_6_rotation_keys[5] = {
ASSET_security_hall_ground_enemy_model_motion_1_node_6_rotation_keys
};

NJS_MDATA2 security_hall_ground_enemy_model_motion_1_tracks[7] = {
#include "assets/stg08D/security_hall_ground_enemy_model_motion_1_tracks.inc"
    { security_hall_ground_enemy_model_motion_1_tracks_fields_0(NULL, NULL) },
    { security_hall_ground_enemy_model_motion_1_tracks_fields_1(security_hall_ground_enemy_model_motion_1_node_1_position_keys, NULL) },
    { security_hall_ground_enemy_model_motion_1_tracks_fields_2(NULL, NULL) },
    { security_hall_ground_enemy_model_motion_1_tracks_fields_3(security_hall_ground_enemy_model_motion_1_node_3_position_keys, NULL) },
    { security_hall_ground_enemy_model_motion_1_tracks_fields_4(security_hall_ground_enemy_model_motion_1_node_4_position_keys, NULL) },
    { security_hall_ground_enemy_model_motion_1_tracks_fields_5(NULL, NULL) },
    { security_hall_ground_enemy_model_motion_1_tracks_fields_6(security_hall_ground_enemy_model_motion_1_node_6_position_keys, security_hall_ground_enemy_model_motion_1_node_6_rotation_keys) },
};

NJS_MOTION security_hall_ground_enemy_model_motion_1 = {
#include "assets/stg08D/security_hall_ground_enemy_model_motion_1.inc"
    security_hall_ground_enemy_model_motion_1_fields_0(security_hall_ground_enemy_model_motion_1_tracks)
};

NJS_MKEY_F security_hall_ground_enemy_model_motion_2_node_1_position_keys[2] = {
ASSET_security_hall_ground_enemy_model_motion_2_node_1_position_keys
};

NJS_MKEY_F security_hall_ground_enemy_model_motion_2_node_3_position_keys[2] = {
ASSET_security_hall_ground_enemy_model_motion_2_node_3_position_keys
};

NJS_MKEY_F security_hall_ground_enemy_model_motion_2_node_4_position_keys[2] = {
ASSET_security_hall_ground_enemy_model_motion_2_node_4_position_keys
};

NJS_MDATA2 security_hall_ground_enemy_model_motion_2_tracks[7] = {
#include "assets/stg08D/security_hall_ground_enemy_model_motion_2_tracks.inc"
    { security_hall_ground_enemy_model_motion_2_tracks_fields_0(NULL, NULL) },
    { security_hall_ground_enemy_model_motion_2_tracks_fields_1(security_hall_ground_enemy_model_motion_2_node_1_position_keys, NULL) },
    { security_hall_ground_enemy_model_motion_2_tracks_fields_2(NULL, NULL) },
    { security_hall_ground_enemy_model_motion_2_tracks_fields_3(security_hall_ground_enemy_model_motion_2_node_3_position_keys, NULL) },
    { security_hall_ground_enemy_model_motion_2_tracks_fields_4(security_hall_ground_enemy_model_motion_2_node_4_position_keys, NULL) },
    { security_hall_ground_enemy_model_motion_2_tracks_fields_5(NULL, NULL) },
    { security_hall_ground_enemy_model_motion_2_tracks_fields_6(NULL, NULL) },
};

NJS_MOTION security_hall_ground_enemy_model_motion_2 = {
#include "assets/stg08D/security_hall_ground_enemy_model_motion_2.inc"
    security_hall_ground_enemy_model_motion_2_fields_0(security_hall_ground_enemy_model_motion_2_tracks)
};



#include "src/OBJECT/shared/assets/scene/prop_geometry/weighted_chunk_models.inc"

#include "src/OBJECT/shared/assets/enemy/chain/chain_enemy_chunk_models.inc"

#include "src/STAGE/stg35_cannons_core_eggman/assets/chain_enemy_model_banks.inc"

#include "assets/stg35D/chain_enemy.inc"

#include "assets/stg35D/transform_motion_seco.inc"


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

extern NJS_MKEY_A cannons_core_eggman_transform_motion_secondary_angle_keys_01[3];
extern NJS_MKEY_A cannons_core_eggman_transform_motion_secondary_angle_keys_02[3];
extern NJS_MDATA2 cannons_core_eggman_transform_motion_secondary_motion_tracks[5];
extern NJS_MOTION cannons_core_eggman_transform_motion_secondary_motion;


NJS_MKEY_A cannons_core_eggman_transform_motion_secondary_angle_keys_01[3] = {
ASSET_cannons_core_eggman_transform_motion_secondary_angle_keys_01
};


NJS_MKEY_A cannons_core_eggman_transform_motion_secondary_angle_keys_02[3] = {
ASSET_cannons_core_eggman_transform_motion_secondary_angle_keys_02
};


NJS_MDATA2 cannons_core_eggman_transform_motion_secondary_motion_tracks[5] = {
#include "assets/stg35D/cannons/core_eggman_transform_motion_secondary_motion_tracks.inc"
    core_eggman_transform_motion_secondary_motion_tracks_fields_0(cannons_core_eggman_transform_motion_secondary_angle_keys_01, cannons_core_eggman_transform_motion_secondary_angle_keys_02),
};


NJS_MOTION cannons_core_eggman_transform_motion_secondary_motion = {
#include "assets/stg35D/cannons_core_eggman_transform_motion_secondary_motion.inc"
    cannons_core_eggman_transform_motion_secondary_motion_fields_0(cannons_core_eggman_transform_motion_secondary_motion_tracks)
};

NJS_VECTOR cannons_core_eggman_transform_motion_secondary_vectors_01[68] = {
ASSET_cannons_core_eggman_transform_motion_secondary_vectors_01
};

NJS_VECTOR cannons_core_eggman_transform_motion_secondary_vectors_02[68] = {
ASSET_cannons_core_eggman_transform_motion_secondary_vectors_02
};

NJS_VECTOR cannons_core_eggman_transform_motion_secondary_vectors_03[68] = {
ASSET_cannons_core_eggman_transform_motion_secondary_vectors_03
};

NJS_MKEY_P cannons_core_eggman_transform_motion_secondary_shape_keys[3] = {
#include "assets/stg35D/cannons_core_eggman_transform_motion_secondary_shape_keys.inc"
    { cannons_core_eggman_transform_motion_secondary_shape_keys_fields_0(cannons_core_eggman_transform_motion_secondary_vectors_01) },
    { cannons_core_eggman_transform_motion_secondary_shape_keys_fields_1(cannons_core_eggman_transform_motion_secondary_vectors_02) },
    { cannons_core_eggman_transform_motion_secondary_shape_keys_fields_2(cannons_core_eggman_transform_motion_secondary_vectors_03) },
};

NJS_MDATA2 cannons_core_eggman_transform_motion_secondary_motion_tracks_02[5] = {
#include "assets/stg35D/cannons/core_eggman_transform_motion_secondary_motion_tracks_02.inc"
    core_eggman_transform_motion_secondary_motion_tracks_02_fields_0(cannons_core_eggman_transform_motion_secondary_shape_keys),
};

NJS_MOTION chain_enemy_motion_17 = {
#include "assets/stg35D/chain_enemy_motion_17.inc"
    chain_enemy_motion_17_fields_0(cannons_core_eggman_transform_motion_secondary_motion_tracks_02)
};

#include "assets/stg35D/chain_enemy_assets.inc"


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

#include <OBJECT/chunk_geometry.h>
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkNormalStream43[(sizeof(CnkNormalStream43) == 1044) ? 1 : -1];
typedef char CheckSize_CnkNormalStream55[(sizeof(CnkNormalStream55) == 1332) ? 1 : -1];
typedef char CheckSize_CnkNormalStream36[(sizeof(CnkNormalStream36) == 876) ? 1 : -1];
typedef char CheckSize_CnkNormalStream11[(sizeof(CnkNormalStream11) == 276) ? 1 : -1];
typedef char CheckSize_CnkNormalStream66[(sizeof(CnkNormalStream66) == 1596) ? 1 : -1];
extern Sint16 cannons_core_eggman_chain_enemy_01_model_polygon_commands[440];
extern CnkNormalStream43 cannons_core_eggman_chain_enemy_models_vertex_commands_01;
extern NJS_CNK_MODEL cannons_core_eggman_chain_enemy_01_model;
extern NJS_CNK_OBJECT cannons_core_eggman_chain_enemy_object_01;
extern Sint16 cannons_core_eggman_chain_enemy_02_model_polygon_commands[494];
extern CnkNormalStream55 cannons_core_eggman_chain_enemy_models_vertex_commands_02;
extern NJS_CNK_MODEL cannons_core_eggman_chain_enemy_02_model;
extern NJS_CNK_OBJECT cannons_core_eggman_chain_enemy_object_02;
extern Sint16 cannons_core_eggman_chain_enemy_03_model_polygon_commands[308];
extern CnkNormalStream36 cannons_core_eggman_chain_enemy_models_vertex_commands_03;
extern NJS_CNK_MODEL cannons_core_eggman_chain_enemy_03_model;
extern NJS_CNK_OBJECT cannons_core_eggman_chain_enemy_object_03;
extern Sint16 cannons_core_eggman_chain_enemy_model_04_polygon_commands[114];
extern CnkNormalStream11 cannons_core_eggman_chain_enemy_models_vertex_commands_04;
extern NJS_CNK_MODEL cannons_core_eggman_chain_enemy_model_04;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_33;
extern NJS_MKEY_A cannons_core_eggman_chain_enemy_models_angle_keys_01[5];
extern NJS_MKEY_A cannons_core_eggman_chain_enemy_models_angle_keys_02[7];
extern NJS_MKEY_A cannons_core_eggman_chain_enemy_models_angle_keys_03[5];
extern NJS_MDATA2 cannons_core_eggman_chain_enemy_motion_tracks_01[4];
extern NJS_MOTION chain_enemy_motion_18;
extern NJS_MKEY_A cannons_core_eggman_chain_enemy_models_angle_keys_04[4];
extern NJS_MKEY_A cannons_core_eggman_chain_enemy_models_angle_keys_05[4];
extern NJS_MKEY_A cannons_core_eggman_chain_enemy_models_angle_keys_06[4];
extern NJS_MKEY_A cannons_core_eggman_chain_enemy_models_angle_keys_07[4];
extern NJS_MKEY_A cannons_core_eggman_chain_enemy_models_angle_keys_08[4];
extern NJS_MKEY_A cannons_core_eggman_chain_enemy_models_angle_keys_09[4];
extern NJS_MDATA2 cannons_core_eggman_chain_enemy_01_motion_tracks[11];
extern NJS_MOTION cannons_core_eggman_chain_enemy_motion_01;
extern Sint16 cannons_core_eggman_chain_enemy_04_model_polygon_commands[440];
extern CnkNormalStream43 cannons_core_eggman_chain_enemy_models_vertex_commands_05;
extern NJS_CNK_MODEL cannons_core_eggman_chain_enemy_04_model;
extern NJS_CNK_OBJECT cannons_core_eggman_chain_enemy_object_04;
extern Sint16 cannons_core_eggman_chain_enemy_05_model_polygon_commands[494];
extern CnkNormalStream55 cannons_core_eggman_chain_enemy_models_vertex_commands_06;
extern NJS_CNK_MODEL cannons_core_eggman_chain_enemy_05_model;
extern NJS_CNK_OBJECT cannons_core_eggman_chain_enemy_object_05;
extern Sint16 cannons_core_eggman_chain_enemy_06_model_polygon_commands[308];
extern CnkNormalStream36 cannons_core_eggman_chain_enemy_models_vertex_commands_07;
extern NJS_CNK_MODEL cannons_core_eggman_chain_enemy_06_model;
extern NJS_CNK_OBJECT cannons_core_eggman_chain_enemy_object_06;
extern Sint16 cannons_core_eggman_chain_enemy_07_model_polygon_commands[114];
extern CnkNormalStream11 cannons_core_eggman_chain_enemy_models_vertex_commands_08;
extern NJS_CNK_MODEL cannons_core_eggman_chain_enemy_07_model;
extern NJS_CNK_OBJECT cannons_core_eggman_chain_enemy_object_07;
extern Sint16 chain_enemy_signed_halfword_18[424];
extern CnkNormalStream66 cannons_core_eggman_chain_enemy_models_vertex_commands_09;
extern NJS_CNK_MODEL cannons_core_eggman_chain_enemy_model_09;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_34;
extern NJS_MKEY_F cannons_core_eggman_chain_enemy_models_float_keys_01[12];
extern NJS_MKEY_A cannons_core_eggman_chain_enemy_models_angle_keys_10[12];
extern NJS_MKEY_A cannons_core_eggman_chain_enemy_models_angle_keys_11[12];
extern NJS_MKEY_F cannons_core_eggman_chain_enemy_models_float_keys_02[12];
extern NJS_MKEY_A cannons_core_eggman_chain_enemy_models_angle_keys_12[12];
extern NJS_MKEY_A cannons_core_eggman_chain_enemy_models_angle_keys_13[11];
extern NJS_MDATA2 cannons_core_eggman_chain_enemy_02_motion_tracks[5];
extern NJS_MOTION cannons_core_eggman_chain_enemy_motion_02;
extern NJS_VECTOR cannons_core_eggman_chain_enemy_vector_motion_vectors_01[66];
extern NJS_VECTOR cannons_core_eggman_chain_enemy_vector_motion_vectors_02[66];
extern NJS_VECTOR cannons_core_eggman_chain_enemy_vector_motion_vectors_03[66];
extern NJS_VECTOR cannons_core_eggman_chain_enemy_vector_motion_vectors_04[66];
extern NJS_VECTOR cannons_core_eggman_chain_enemy_vector_motion_vectors_05[66];
extern NJS_VECTOR cannons_core_eggman_chain_enemy_vector_motion_vectors_06[66];
extern NJS_VECTOR cannons_core_eggman_chain_enemy_vector_motion_vectors_07[66];
extern NJS_MKEY_P cannons_core_eggman_chain_enemy_shape_keys[7];
extern NJS_MDATA2 cannons_core_eggman_chain_enemy_motion_tracks_04[5];
extern NJS_MOTION chain_enemy_motion_19;


Sint16 cannons_core_eggman_chain_enemy_01_model_polygon_commands[440] = {
ASSET_cannons_core_eggman_chain_enemy_01_model_polygon_commands
};


CnkNormalStream43 cannons_core_eggman_chain_enemy_models_vertex_commands_01 = {
ASSET_cannons_core_eggman_chain_enemy_models_vertex_commands_01
};


NJS_CNK_MODEL cannons_core_eggman_chain_enemy_01_model = {
#include "assets/stg35D/cannons_core_eggman_chain_enemy_01_model.inc"
    cannons_core_eggman_chain_enemy_01_model_fields_0((Sint32*)&cannons_core_eggman_chain_enemy_models_vertex_commands_01, cannons_core_eggman_chain_enemy_01_model_polygon_commands)
};


NJS_CNK_OBJECT cannons_core_eggman_chain_enemy_object_01 = {
#include "assets/stg35D/cannons_core_eggman_chain_enemy_object_01.inc"
    cannons_core_eggman_chain_enemy_object_01_fields_0(&cannons_core_eggman_chain_enemy_01_model, NULL, NULL)
};


Sint16 cannons_core_eggman_chain_enemy_02_model_polygon_commands[494] = {
ASSET_cannons_core_eggman_chain_enemy_02_model_polygon_commands
};


CnkNormalStream55 cannons_core_eggman_chain_enemy_models_vertex_commands_02 = {
ASSET_cannons_core_eggman_chain_enemy_models_vertex_commands_02
};


NJS_CNK_MODEL cannons_core_eggman_chain_enemy_02_model = {
#include "assets/stg35D/cannons_core_eggman_chain_enemy_02_model.inc"
    cannons_core_eggman_chain_enemy_02_model_fields_0((Sint32*)&cannons_core_eggman_chain_enemy_models_vertex_commands_02, cannons_core_eggman_chain_enemy_02_model_polygon_commands)
};


NJS_CNK_OBJECT cannons_core_eggman_chain_enemy_object_02 = {
#include "assets/stg35D/cannons_core_eggman_chain_enemy_object_02.inc"
    cannons_core_eggman_chain_enemy_object_02_fields_0(&cannons_core_eggman_chain_enemy_02_model, &cannons_core_eggman_chain_enemy_object_01, NULL)
};


Sint16 cannons_core_eggman_chain_enemy_03_model_polygon_commands[308] = {
ASSET_cannons_core_eggman_chain_enemy_03_model_polygon_commands
};


CnkNormalStream36 cannons_core_eggman_chain_enemy_models_vertex_commands_03 = {
ASSET_cannons_core_eggman_chain_enemy_models_vertex_commands_03
};


NJS_CNK_MODEL cannons_core_eggman_chain_enemy_03_model = {
#include "assets/stg35D/cannons_core_eggman_chain_enemy_03_model.inc"
    cannons_core_eggman_chain_enemy_03_model_fields_0((Sint32*)&cannons_core_eggman_chain_enemy_models_vertex_commands_03, cannons_core_eggman_chain_enemy_03_model_polygon_commands)
};


NJS_CNK_OBJECT cannons_core_eggman_chain_enemy_object_03 = {
#include "assets/stg35D/cannons_core_eggman_chain_enemy_object_03.inc"
    cannons_core_eggman_chain_enemy_object_03_fields_0(&cannons_core_eggman_chain_enemy_03_model, NULL, &cannons_core_eggman_chain_enemy_object_02)
};


Sint16 cannons_core_eggman_chain_enemy_model_04_polygon_commands[114] = {
ASSET_cannons_core_eggman_chain_enemy_model_04_polygon_commands
};


CnkNormalStream11 cannons_core_eggman_chain_enemy_models_vertex_commands_04 = {
ASSET_cannons_core_eggman_chain_enemy_models_vertex_commands_04
};


NJS_CNK_MODEL cannons_core_eggman_chain_enemy_model_04 = {
#include "assets/stg35D/cannons_core_eggman_chain_enemy_model_04.inc"
    cannons_core_eggman_chain_enemy_model_04_fields_0((Sint32*)&cannons_core_eggman_chain_enemy_models_vertex_commands_04, cannons_core_eggman_chain_enemy_model_04_polygon_commands)
};


NJS_CNK_OBJECT chain_enemy_chunk_object_33 = {
#include "assets/stg35D/chain_enemy_chunk_object_33.inc"
    chain_enemy_chunk_object_33_fields_0(&cannons_core_eggman_chain_enemy_model_04, &cannons_core_eggman_chain_enemy_object_03, NULL)
};


NJS_MKEY_A cannons_core_eggman_chain_enemy_models_angle_keys_01[5] = {
ASSET_cannons_core_eggman_chain_enemy_models_angle_keys_01
};


NJS_MKEY_A cannons_core_eggman_chain_enemy_models_angle_keys_02[7] = {
ASSET_cannons_core_eggman_chain_enemy_models_angle_keys_02
};


NJS_MKEY_A cannons_core_eggman_chain_enemy_models_angle_keys_03[5] = {
ASSET_cannons_core_eggman_chain_enemy_models_angle_keys_03
};


NJS_MDATA2 cannons_core_eggman_chain_enemy_motion_tracks_01[4] = {
#include "assets/stg35D/cannons_core_eggman_chain_enemy_motion_tracks_01.inc"
    { cannons_core_eggman_chain_enemy_motion_tracks_01_fields_0(NULL, NULL) },
    { cannons_core_eggman_chain_enemy_motion_tracks_01_fields_1(NULL, cannons_core_eggman_chain_enemy_models_angle_keys_01) },
    { cannons_core_eggman_chain_enemy_motion_tracks_01_fields_2(NULL, cannons_core_eggman_chain_enemy_models_angle_keys_02) },
    { cannons_core_eggman_chain_enemy_motion_tracks_01_fields_3(NULL, cannons_core_eggman_chain_enemy_models_angle_keys_03) },
};


NJS_MOTION chain_enemy_motion_18 = {
#include "assets/stg35D/chain_enemy_motion_18.inc"
    chain_enemy_motion_18_fields_0(cannons_core_eggman_chain_enemy_motion_tracks_01)
};


NJS_MKEY_A cannons_core_eggman_chain_enemy_models_angle_keys_04[4] = {
ASSET_cannons_core_eggman_chain_enemy_models_angle_keys_04
};


NJS_MKEY_A cannons_core_eggman_chain_enemy_models_angle_keys_05[4] = {
ASSET_cannons_core_eggman_chain_enemy_models_angle_keys_05
};


NJS_MKEY_A cannons_core_eggman_chain_enemy_models_angle_keys_06[4] = {
ASSET_cannons_core_eggman_chain_enemy_models_angle_keys_06
};


NJS_MKEY_A cannons_core_eggman_chain_enemy_models_angle_keys_07[4] = {
ASSET_cannons_core_eggman_chain_enemy_models_angle_keys_07
};


NJS_MKEY_A cannons_core_eggman_chain_enemy_models_angle_keys_08[4] = {
ASSET_cannons_core_eggman_chain_enemy_models_angle_keys_08
};


NJS_MKEY_A cannons_core_eggman_chain_enemy_models_angle_keys_09[4] = {
ASSET_cannons_core_eggman_chain_enemy_models_angle_keys_09
};


NJS_MDATA2 cannons_core_eggman_chain_enemy_01_motion_tracks[11] = {
#include "assets/stg35D/cannons_core_eggman_chain_enemy_01_motion_tracks.inc"
    { cannons_core_eggman_chain_enemy_01_motion_tracks_fields_0(NULL, NULL) },
    { cannons_core_eggman_chain_enemy_01_motion_tracks_fields_1(NULL, NULL) },
    { cannons_core_eggman_chain_enemy_01_motion_tracks_fields_2(NULL, NULL) },
    { cannons_core_eggman_chain_enemy_01_motion_tracks_fields_3(NULL, cannons_core_eggman_chain_enemy_models_angle_keys_04) },
    { cannons_core_eggman_chain_enemy_01_motion_tracks_fields_4(NULL, cannons_core_eggman_chain_enemy_models_angle_keys_05) },
    { cannons_core_eggman_chain_enemy_01_motion_tracks_fields_5(NULL, cannons_core_eggman_chain_enemy_models_angle_keys_06) },
    { cannons_core_eggman_chain_enemy_01_motion_tracks_fields_6(NULL, NULL) },
    { cannons_core_eggman_chain_enemy_01_motion_tracks_fields_7(NULL, NULL) },
    { cannons_core_eggman_chain_enemy_01_motion_tracks_fields_8(NULL, cannons_core_eggman_chain_enemy_models_angle_keys_07) },
    { cannons_core_eggman_chain_enemy_01_motion_tracks_fields_9(NULL, cannons_core_eggman_chain_enemy_models_angle_keys_08) },
    { cannons_core_eggman_chain_enemy_01_motion_tracks_fields_10(NULL, cannons_core_eggman_chain_enemy_models_angle_keys_09) },
};


NJS_MOTION cannons_core_eggman_chain_enemy_motion_01 = {
#include "assets/stg35D/cannons_core_eggman_chain_enemy_motion_01.inc"
    cannons_core_eggman_chain_enemy_motion_01_fields_0(cannons_core_eggman_chain_enemy_01_motion_tracks)
};


Sint16 cannons_core_eggman_chain_enemy_04_model_polygon_commands[440] = {
ASSET_cannons_core_eggman_chain_enemy_04_model_polygon_commands
};


CnkNormalStream43 cannons_core_eggman_chain_enemy_models_vertex_commands_05 = {
ASSET_cannons_core_eggman_chain_enemy_models_vertex_commands_05
};


NJS_CNK_MODEL cannons_core_eggman_chain_enemy_04_model = {
#include "assets/stg35D/cannons_core_eggman_chain_enemy_04_model.inc"
    cannons_core_eggman_chain_enemy_04_model_fields_0((Sint32*)&cannons_core_eggman_chain_enemy_models_vertex_commands_05, cannons_core_eggman_chain_enemy_04_model_polygon_commands)
};


NJS_CNK_OBJECT cannons_core_eggman_chain_enemy_object_04 = {
#include "assets/stg35D/cannons_core_eggman_chain_enemy_object_04.inc"
    cannons_core_eggman_chain_enemy_object_04_fields_0(&cannons_core_eggman_chain_enemy_04_model, NULL, NULL)
};


Sint16 cannons_core_eggman_chain_enemy_05_model_polygon_commands[494] = {
ASSET_cannons_core_eggman_chain_enemy_05_model_polygon_commands
};


CnkNormalStream55 cannons_core_eggman_chain_enemy_models_vertex_commands_06 = {
ASSET_cannons_core_eggman_chain_enemy_models_vertex_commands_06
};


NJS_CNK_MODEL cannons_core_eggman_chain_enemy_05_model = {
#include "assets/stg35D/cannons_core_eggman_chain_enemy_05_model.inc"
    cannons_core_eggman_chain_enemy_05_model_fields_0((Sint32*)&cannons_core_eggman_chain_enemy_models_vertex_commands_06, cannons_core_eggman_chain_enemy_05_model_polygon_commands)
};


NJS_CNK_OBJECT cannons_core_eggman_chain_enemy_object_05 = {
#include "assets/stg35D/cannons_core_eggman_chain_enemy_object_05.inc"
    cannons_core_eggman_chain_enemy_object_05_fields_0(&cannons_core_eggman_chain_enemy_05_model, &cannons_core_eggman_chain_enemy_object_04, NULL)
};


Sint16 cannons_core_eggman_chain_enemy_06_model_polygon_commands[308] = {
ASSET_cannons_core_eggman_chain_enemy_06_model_polygon_commands
};


CnkNormalStream36 cannons_core_eggman_chain_enemy_models_vertex_commands_07 = {
ASSET_cannons_core_eggman_chain_enemy_models_vertex_commands_07
};


NJS_CNK_MODEL cannons_core_eggman_chain_enemy_06_model = {
#include "assets/stg35D/cannons_core_eggman_chain_enemy_06_model.inc"
    cannons_core_eggman_chain_enemy_06_model_fields_0((Sint32*)&cannons_core_eggman_chain_enemy_models_vertex_commands_07, cannons_core_eggman_chain_enemy_06_model_polygon_commands)
};


NJS_CNK_OBJECT cannons_core_eggman_chain_enemy_object_06 = {
#include "assets/stg35D/cannons_core_eggman_chain_enemy_object_06.inc"
    cannons_core_eggman_chain_enemy_object_06_fields_0(&cannons_core_eggman_chain_enemy_06_model, NULL, &cannons_core_eggman_chain_enemy_object_05)
};


Sint16 cannons_core_eggman_chain_enemy_07_model_polygon_commands[114] = {
ASSET_cannons_core_eggman_chain_enemy_07_model_polygon_commands
};


CnkNormalStream11 cannons_core_eggman_chain_enemy_models_vertex_commands_08 = {
ASSET_cannons_core_eggman_chain_enemy_models_vertex_commands_08
};


NJS_CNK_MODEL cannons_core_eggman_chain_enemy_07_model = {
#include "assets/stg35D/cannons_core_eggman_chain_enemy_07_model.inc"
    cannons_core_eggman_chain_enemy_07_model_fields_0((Sint32*)&cannons_core_eggman_chain_enemy_models_vertex_commands_08, cannons_core_eggman_chain_enemy_07_model_polygon_commands)
};


NJS_CNK_OBJECT cannons_core_eggman_chain_enemy_object_07 = {
#include "assets/stg35D/cannons_core_eggman_chain_enemy_object_07.inc"
    cannons_core_eggman_chain_enemy_object_07_fields_0(&cannons_core_eggman_chain_enemy_07_model, &cannons_core_eggman_chain_enemy_object_06, NULL)
};


Sint16 chain_enemy_signed_halfword_18[424] = {
ASSET_chain_enemy_signed_halfword_18
};


CnkNormalStream66 cannons_core_eggman_chain_enemy_models_vertex_commands_09 = {
ASSET_cannons_core_eggman_chain_enemy_models_vertex_commands_09
};


NJS_CNK_MODEL cannons_core_eggman_chain_enemy_model_09 = {
#include "assets/stg35D/cannons_core_eggman_chain_enemy_model_09.inc"
    cannons_core_eggman_chain_enemy_model_09_fields_0((Sint32*)&cannons_core_eggman_chain_enemy_models_vertex_commands_09, chain_enemy_signed_halfword_18)
};


NJS_CNK_OBJECT chain_enemy_chunk_object_34 = {
#include "assets/stg35D/chain_enemy_chunk_object_34.inc"
    chain_enemy_chunk_object_34_fields_0(&cannons_core_eggman_chain_enemy_model_09, &cannons_core_eggman_chain_enemy_object_07, NULL)
};


NJS_MKEY_F cannons_core_eggman_chain_enemy_models_float_keys_01[12] = {
ASSET_cannons_core_eggman_chain_enemy_models_float_keys_01
};


NJS_MKEY_A cannons_core_eggman_chain_enemy_models_angle_keys_10[12] = {
ASSET_cannons_core_eggman_chain_enemy_models_angle_keys_10
};


NJS_MKEY_A cannons_core_eggman_chain_enemy_models_angle_keys_11[12] = {
ASSET_cannons_core_eggman_chain_enemy_models_angle_keys_11
};


NJS_MKEY_F cannons_core_eggman_chain_enemy_models_float_keys_02[12] = {
ASSET_cannons_core_eggman_chain_enemy_models_float_keys_02
};


NJS_MKEY_A cannons_core_eggman_chain_enemy_models_angle_keys_12[12] = {
ASSET_cannons_core_eggman_chain_enemy_models_angle_keys_12
};


NJS_MKEY_A cannons_core_eggman_chain_enemy_models_angle_keys_13[11] = {
ASSET_cannons_core_eggman_chain_enemy_models_angle_keys_13
};


NJS_MDATA2 cannons_core_eggman_chain_enemy_02_motion_tracks[5] = {
#include "assets/stg35D/cannons_core_eggman_chain_enemy_02_motion_tracks.inc"
    { cannons_core_eggman_chain_enemy_02_motion_tracks_fields_0(NULL, NULL) },
    { cannons_core_eggman_chain_enemy_02_motion_tracks_fields_1(cannons_core_eggman_chain_enemy_models_float_keys_01, cannons_core_eggman_chain_enemy_models_angle_keys_10) },
    { cannons_core_eggman_chain_enemy_02_motion_tracks_fields_2(NULL, cannons_core_eggman_chain_enemy_models_angle_keys_11) },
    { cannons_core_eggman_chain_enemy_02_motion_tracks_fields_3(cannons_core_eggman_chain_enemy_models_float_keys_02, cannons_core_eggman_chain_enemy_models_angle_keys_12) },
    { cannons_core_eggman_chain_enemy_02_motion_tracks_fields_4(NULL, cannons_core_eggman_chain_enemy_models_angle_keys_13) },
};


NJS_MOTION cannons_core_eggman_chain_enemy_motion_02 = {
#include "assets/stg35D/cannons_core_eggman_chain_enemy_motion_02.inc"
    cannons_core_eggman_chain_enemy_motion_02_fields_0(cannons_core_eggman_chain_enemy_02_motion_tracks)
};


NJS_VECTOR cannons_core_eggman_chain_enemy_vector_motion_vectors_01[66] = {
ASSET_cannons_core_eggman_chain_enemy_vector_motion_vectors_01
};


NJS_VECTOR cannons_core_eggman_chain_enemy_vector_motion_vectors_02[66] = {
ASSET_cannons_core_eggman_chain_enemy_vector_motion_vectors_02
};


NJS_VECTOR cannons_core_eggman_chain_enemy_vector_motion_vectors_03[66] = {
ASSET_cannons_core_eggman_chain_enemy_vector_motion_vectors_03
};


NJS_VECTOR cannons_core_eggman_chain_enemy_vector_motion_vectors_04[66] = {
ASSET_cannons_core_eggman_chain_enemy_vector_motion_vectors_04
};


NJS_VECTOR cannons_core_eggman_chain_enemy_vector_motion_vectors_05[66] = {
ASSET_cannons_core_eggman_chain_enemy_vector_motion_vectors_05
};


NJS_VECTOR cannons_core_eggman_chain_enemy_vector_motion_vectors_06[66] = {
ASSET_cannons_core_eggman_chain_enemy_vector_motion_vectors_06
};


NJS_VECTOR cannons_core_eggman_chain_enemy_vector_motion_vectors_07[66] = {
ASSET_cannons_core_eggman_chain_enemy_vector_motion_vectors_07
};


NJS_MKEY_P cannons_core_eggman_chain_enemy_shape_keys[7] = {
#include "assets/stg35D/cannons_core_eggman_chain_enemy_shape_keys.inc"
    { cannons_core_eggman_chain_enemy_shape_keys_fields_0(cannons_core_eggman_chain_enemy_vector_motion_vectors_01) },
    { cannons_core_eggman_chain_enemy_shape_keys_fields_1(cannons_core_eggman_chain_enemy_vector_motion_vectors_02) },
    { cannons_core_eggman_chain_enemy_shape_keys_fields_2(cannons_core_eggman_chain_enemy_vector_motion_vectors_03) },
    { cannons_core_eggman_chain_enemy_shape_keys_fields_3(cannons_core_eggman_chain_enemy_vector_motion_vectors_04) },
    { cannons_core_eggman_chain_enemy_shape_keys_fields_4(cannons_core_eggman_chain_enemy_vector_motion_vectors_05) },
    { cannons_core_eggman_chain_enemy_shape_keys_fields_5(cannons_core_eggman_chain_enemy_vector_motion_vectors_06) },
    { cannons_core_eggman_chain_enemy_shape_keys_fields_6(cannons_core_eggman_chain_enemy_vector_motion_vectors_07) },
};


NJS_MDATA2 cannons_core_eggman_chain_enemy_motion_tracks_04[5] = {
#include "assets/stg35D/cannons_core_eggman_chain_enemy_motion_tracks_04.inc"
    { cannons_core_eggman_chain_enemy_motion_tracks_04_fields_0(cannons_core_eggman_chain_enemy_shape_keys, NULL) },
    { cannons_core_eggman_chain_enemy_motion_tracks_04_fields_1(NULL, NULL) },
    { cannons_core_eggman_chain_enemy_motion_tracks_04_fields_2(NULL, NULL) },
    { cannons_core_eggman_chain_enemy_motion_tracks_04_fields_3(NULL, NULL) },
    { cannons_core_eggman_chain_enemy_motion_tracks_04_fields_4(NULL, NULL) },
};


NJS_MOTION chain_enemy_motion_19 = {
#include "assets/stg35D/chain_enemy_motion_19.inc"
    chain_enemy_motion_19_fields_0(cannons_core_eggman_chain_enemy_motion_tracks_04)
};

/* Chain enemy shape keys shared with Stage00 and Stage22. */


#include "assets/stg22D/chain_enemy_shape_keys.inc"

NJS_MKEY_F crazy_gadget_chain_enemy_shape_keys_float_keys_1[7] = {
ASSET_crazy_gadget_chain_enemy_shape_keys_float_keys_1
};

NJS_MKEY_A cannons_core_eggman_chain_enemy_shape_keys_angle_keys_1[2] = {
ASSET_crazy_gadget_chain_enemy_shape_keys_angle_keys_1
};

NJS_MKEY_A cannons_core_eggman_chain_enemy_shape_keys_angle_keys_2[7] = {
ASSET_crazy_gadget_chain_enemy_shape_keys_angle_keys_2
};

NJS_MKEY_F crazy_gadget_chain_enemy_shape_keys_float_keys_2[2] = {
ASSET_crazy_gadget_chain_enemy_shape_keys_float_keys_2
};

NJS_MKEY_A cannons_core_eggman_chain_enemy_shape_keys_angle_keys_3[7] = {
ASSET_crazy_gadget_chain_enemy_shape_keys_angle_keys_3
};

NJS_MKEY_A cannons_core_eggman_chain_enemy_shape_keys_angle_keys_4[7] = {
ASSET_crazy_gadget_chain_enemy_shape_keys_angle_keys_4
};
#undef crazy_gadget_chain_enemy_shape_keys_float_keys_2
#undef crazy_gadget_chain_enemy_shape_keys_float_keys_1

NJS_MDATA2 cannons_core_eggman_chain_enemy_03_motion_tracks[5] = {
#include "assets/stg35D/cannons_core_eggman_chain_enemy_03_motion_tracks.inc"
    { cannons_core_eggman_chain_enemy_03_motion_tracks_fields_0(NULL, NULL) },
    { cannons_core_eggman_chain_enemy_03_motion_tracks_fields_1(crazy_gadget_chain_enemy_shape_keys_float_keys_1, cannons_core_eggman_chain_enemy_shape_keys_angle_keys_1) },
    { cannons_core_eggman_chain_enemy_03_motion_tracks_fields_2(NULL, cannons_core_eggman_chain_enemy_shape_keys_angle_keys_2) },
    { cannons_core_eggman_chain_enemy_03_motion_tracks_fields_3(crazy_gadget_chain_enemy_shape_keys_float_keys_2, cannons_core_eggman_chain_enemy_shape_keys_angle_keys_3) },
    { cannons_core_eggman_chain_enemy_03_motion_tracks_fields_4(NULL, cannons_core_eggman_chain_enemy_shape_keys_angle_keys_4) },
};
NJS_MOTION cannons_core_eggman_chain_enemy_motion_03 = {
#include "assets/stg35D/cannons_core_eggman_chain_enemy_motion_03.inc"
    cannons_core_eggman_chain_enemy_motion_03_fields_0(cannons_core_eggman_chain_enemy_03_motion_tracks)
};

#include "assets/stg35D/chain_enemy_vector_mo.inc"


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

extern NJS_VECTOR cannons_core_eggman_chain_enemy_vector_motion_secondary_vectors_01[66];
extern NJS_VECTOR cannons_core_eggman_chain_enemy_vector_motion_secondary_vectors_02[66];
extern NJS_VECTOR cannons_core_eggman_chain_enemy_vector_motion_secondary_vectors_03[66];
extern NJS_VECTOR cannons_core_eggman_chain_enemy_vector_motion_secondary_vectors_04[66];
extern NJS_MKEY_P cannons_core_eggman_chain_enemy_vector_motion_secondary_shape_keys[4];
extern NJS_MDATA2 cannons_core_eggman_chain_enemy_vector_motion_secondary_motion_tracks[5];
extern NJS_MOTION chain_enemy_motion_20;


NJS_VECTOR cannons_core_eggman_chain_enemy_vector_motion_secondary_vectors_01[66] = {
ASSET_cannons_core_eggman_chain_enemy_vector_motion_secondary_vectors_01
};


NJS_VECTOR cannons_core_eggman_chain_enemy_vector_motion_secondary_vectors_02[66] = {
ASSET_cannons_core_eggman_chain_enemy_vector_motion_secondary_vectors_02
};


NJS_VECTOR cannons_core_eggman_chain_enemy_vector_motion_secondary_vectors_03[66] = {
ASSET_cannons_core_eggman_chain_enemy_vector_motion_secondary_vectors_03
};


NJS_VECTOR cannons_core_eggman_chain_enemy_vector_motion_secondary_vectors_04[66] = {
ASSET_cannons_core_eggman_chain_enemy_vector_motion_secondary_vectors_04
};


NJS_MKEY_P cannons_core_eggman_chain_enemy_vector_motion_secondary_shape_keys[4] = {
#include "assets/stg35D/cannons_core_eggman_chain_enemy_vector_motion_secondary/shape_keys.inc"
    shape_keys_fields_0(cannons_core_eggman_chain_enemy_vector_motion_secondary_vectors_01, cannons_core_eggman_chain_enemy_vector_motion_secondary_vectors_02, cannons_core_eggman_chain_enemy_vector_motion_secondary_vectors_03, cannons_core_eggman_chain_enemy_vector_motion_secondary_vectors_04)
};


NJS_MDATA2 cannons_core_eggman_chain_enemy_vector_motion_secondary_motion_tracks[5] = {
#include "assets/stg35D/cannons_core_eggman_chain_enemy_vector_motion_secondary/motion_tracks.inc"
    motion_tracks_fields_0(cannons_core_eggman_chain_enemy_vector_motion_secondary_shape_keys)
};


NJS_MOTION chain_enemy_motion_20 = {
#include "assets/stg35D/chain_enemy_motion_20.inc"
    chain_enemy_motion_20_fields_0(cannons_core_eggman_chain_enemy_vector_motion_secondary_motion_tracks)
};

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

NJS_CNK_MODEL *chain_enemy_chunk_model_pointers_02[1] = { NULL };


#include "MAIN/enemy_types.h"

size_assert(EnemyMotionEntry, 0x10);
extern NJS_MOTION cannons_core_eggman_chunk_scene_motion;
extern NJS_MOTION cannons_core_eggman_chunk_model_hierarchy_motion_03;
extern NJS_MOTION cannons_core_eggman_chunk_model_hierarchy_motion_01;
extern NJS_MOTION cannons_core_eggman_chunk_model_hierarchy_motion_02;
extern NJS_MOTION cannons_core_eggman_chain_enemy_angle_motion_and_model_motion;
extern NJS_MOTION cannons_core_eggman_weighted_chunk_models_motion_02;
extern NJS_MOTION cannons_core_eggman_weighted_chunk_models_motion_01;
extern NJS_MOTION cannons_core_eggman_weighted_chunk_models_motion_03;
extern NJS_MOTION cannons_core_eggman_chain_enemy_transform_models_motion;
extern NJS_MOTION cannons_core_eggman_transform_motion_secondary_motion;
extern NJS_MOTION chain_enemy_motion_18;
extern NJS_MOTION cannons_core_eggman_chain_enemy_motion_01;
extern NJS_MOTION cannons_core_eggman_chain_enemy_motion_02;
extern NJS_MOTION cannons_core_eggman_chain_enemy_motion_03;

EnemyMotionEntry chain_enemy_resource_descriptor_02[17] = {
#include "assets/stg35D/chain_enemy_resource_descriptor_02.inc"
    { chain_enemy_resource_descriptor_02_fields_0(&cannons_core_eggman_chunk_scene_motion) },
    { chain_enemy_resource_descriptor_02_fields_1(&cannons_core_eggman_chunk_model_hierarchy_motion_03) },
    { chain_enemy_resource_descriptor_02_fields_2(&cannons_core_eggman_chunk_model_hierarchy_motion_01) },
    { chain_enemy_resource_descriptor_02_fields_3(&cannons_core_eggman_chunk_model_hierarchy_motion_02) },
    { chain_enemy_resource_descriptor_02_fields_4(&cannons_core_eggman_chunk_model_hierarchy_motion_02) },
    { chain_enemy_resource_descriptor_02_fields_5(&cannons_core_eggman_chain_enemy_angle_motion_and_model_motion) },
    { chain_enemy_resource_descriptor_02_fields_6(&cannons_core_eggman_weighted_chunk_models_motion_02) },
    { chain_enemy_resource_descriptor_02_fields_7(&cannons_core_eggman_weighted_chunk_models_motion_01) },
    { chain_enemy_resource_descriptor_02_fields_8(&cannons_core_eggman_weighted_chunk_models_motion_03) },
    { chain_enemy_resource_descriptor_02_fields_9(&cannons_core_eggman_chain_enemy_transform_models_motion) },
    { chain_enemy_resource_descriptor_02_fields_10(&cannons_core_eggman_chain_enemy_transform_models_motion) },
    { chain_enemy_resource_descriptor_02_fields_11(&cannons_core_eggman_transform_motion_secondary_motion) },
    { chain_enemy_resource_descriptor_02_fields_12(&chain_enemy_motion_18) },
    { chain_enemy_resource_descriptor_02_fields_13(&cannons_core_eggman_chain_enemy_motion_01) },
    { chain_enemy_resource_descriptor_02_fields_14(&cannons_core_eggman_chain_enemy_motion_02) },
    { chain_enemy_resource_descriptor_02_fields_15(&cannons_core_eggman_chain_enemy_motion_03) },
    { chain_enemy_resource_descriptor_02_fields_16(&cannons_core_eggman_chain_enemy_motion_02) },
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

/* The shared chain enemy collision and path records use this stage's public symbol. */
#include "assets/stg00D/chain_enemy_path_data.inc"

#include "samt/sonic/c_colli/ccl_info.h"

CCL_INFO chain_enemy_collision_shapes_10 = {
    0, 0, 7, 33, 0x00908400u, { 0.0f, 0.0f, 0.0f }, 5.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0,
};

#include "samt/core.h"
#include "samt/sonic/path.h"


extern PATH_TABLE cannons_core_eggman_chain_enemy_route_points[17];

PATH_TABLE cannons_core_eggman_chain_enemy_route_points[17] = {
ASSET_eternal_engine_chain_enemy_route_paths_route_1_points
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

/** Eggman's Cannon's Core rail enemy shape motion and scrolling texture. */

extern NJS_MOTION cannons_core_eggman_transform_motion_motion_01;
extern NJS_MOTION cannons_core_eggman_transform_motion_motion_02;

void RailEnemyDisp(task *tp)
{
    u8 pad[40]; // stack padding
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
        njCnkDrawCachedShapeMotion(&chain_enemy_chunk_object_26, &cannons_core_eggman_transform_motion_motion_01,
            &cannons_core_eggman_transform_motion_motion_02, enemy->animation.frame);
        njPopMatrixEx();
        if (work->btimer & 2) {
            EnemyDrawShadow(work, enemy);
        }
    }
    ApplyIndexedLight(defaultObjectLightIndex);
}

#include "src/OBJECT/shared/assets/scene/cameras/angle_paths.inc"

#include "assets/stg35D/transform_motion.inc"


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

extern NJS_MKEY_F cannons_core_eggman_transform_motion_float_keys[2];
extern NJS_MKEY_A cannons_core_eggman_transform_motion_angle_keys_01[2];
extern NJS_MKEY_A cannons_core_eggman_transform_motion_angle_keys_02[5];
extern NJS_MKEY_A cannons_core_eggman_transform_motion_angle_keys_03[4];
extern NJS_MKEY_A cannons_core_eggman_transform_motion_angle_keys_04[5];
extern NJS_MDATA2 cannons_core_eggman_transform_motion_01_motion_tracks[5];
extern NJS_MOTION cannons_core_eggman_transform_motion_motion_01;


NJS_MKEY_F cannons_core_eggman_transform_motion_float_keys[2] = {
ASSET_cannons_core_eggman_transform_motion_float_keys
};


NJS_MKEY_A cannons_core_eggman_transform_motion_angle_keys_01[2] = {
ASSET_cannons_core_eggman_transform_motion_angle_keys_01
};


NJS_MKEY_A cannons_core_eggman_transform_motion_angle_keys_02[5] = {
ASSET_cannons_core_eggman_transform_motion_angle_keys_02
};


NJS_MKEY_A cannons_core_eggman_transform_motion_angle_keys_03[4] = {
ASSET_cannons_core_eggman_transform_motion_angle_keys_03
};


NJS_MKEY_A cannons_core_eggman_transform_motion_angle_keys_04[5] = {
ASSET_cannons_core_eggman_transform_motion_angle_keys_04
};


NJS_MDATA2 cannons_core_eggman_transform_motion_01_motion_tracks[5] = {
#include "assets/stg35D/cannons_core_eggman_transform_motion_01_motion_tracks.inc"
    { cannons_core_eggman_transform_motion_01_motion_tracks_fields_0(cannons_core_eggman_transform_motion_float_keys, NULL) },
    { cannons_core_eggman_transform_motion_01_motion_tracks_fields_1(NULL, cannons_core_eggman_transform_motion_angle_keys_01) },
    { cannons_core_eggman_transform_motion_01_motion_tracks_fields_2(NULL, cannons_core_eggman_transform_motion_angle_keys_02) },
    { cannons_core_eggman_transform_motion_01_motion_tracks_fields_3(NULL, cannons_core_eggman_transform_motion_angle_keys_03) },
    { cannons_core_eggman_transform_motion_01_motion_tracks_fields_4(NULL, cannons_core_eggman_transform_motion_angle_keys_04) },
};


NJS_MOTION cannons_core_eggman_transform_motion_motion_01 = {
#include "assets/stg35D/cannons_core_eggman_transform_motion_motion_01.inc"
    cannons_core_eggman_transform_motion_motion_01_fields_0(cannons_core_eggman_transform_motion_01_motion_tracks)
};

NJS_VECTOR cannons_core_eggman_transform_motion_vectors_01[68] = {
ASSET_cannons_core_eggman_transform_motion_vectors_01
};

NJS_VECTOR cannons_core_eggman_transform_motion_vectors_02[68] = {
ASSET_cannons_core_eggman_transform_motion_vectors_02
};

NJS_VECTOR cannons_core_eggman_transform_motion_vectors_03[68] = {
ASSET_cannons_core_eggman_transform_motion_vectors_03
};

NJS_VECTOR cannons_core_eggman_transform_motion_vectors_04[68] = {
ASSET_cannons_core_eggman_transform_motion_vectors_04
};

NJS_MKEY_P cannons_core_eggman_transform_motion_shape_keys[4] = {
#include "assets/stg35D/cannons_core_eggman_transform_motion_shape_keys.inc"
    { cannons_core_eggman_transform_motion_shape_keys_fields_0(cannons_core_eggman_transform_motion_vectors_01) },
    { cannons_core_eggman_transform_motion_shape_keys_fields_1(cannons_core_eggman_transform_motion_vectors_02) },
    { cannons_core_eggman_transform_motion_shape_keys_fields_2(cannons_core_eggman_transform_motion_vectors_03) },
    { cannons_core_eggman_transform_motion_shape_keys_fields_3(cannons_core_eggman_transform_motion_vectors_04) },
};

NJS_MDATA2 cannons_core_eggman_transform_motion_02_motion_tracks[5] = {
#include "assets/stg35D/cannons_core_eggman_transform_motion_02_motion_tracks.inc"
    { cannons_core_eggman_transform_motion_02_motion_tracks_fields_0(cannons_core_eggman_transform_motion_shape_keys, NULL) },
    { cannons_core_eggman_transform_motion_02_motion_tracks_fields_1(NULL, NULL) },
    { cannons_core_eggman_transform_motion_02_motion_tracks_fields_2(NULL, NULL) },
    { cannons_core_eggman_transform_motion_02_motion_tracks_fields_3(NULL, NULL) },
    { cannons_core_eggman_transform_motion_02_motion_tracks_fields_4(NULL, NULL) },
};

NJS_MOTION cannons_core_eggman_transform_motion_motion_02 = {
#include "assets/stg35D/cannons_core_eggman_transform_motion_motion_02.inc"
    cannons_core_eggman_transform_motion_motion_02_fields_0(cannons_core_eggman_transform_motion_02_motion_tracks)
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
extern NJS_MOTION cannons_core_eggman_transform_motion_motion_01;

PATH_TAG *chain_enemy_route_pointers[12] = {
    &cannons_core_eggman_angle_paths_routes_01, &cannons_core_eggman_angle_paths_routes_02, &cannons_core_eggman_angle_paths_routes_03,
    &cannons_core_eggman_angle_paths_routes_04, &cannons_core_eggman_angle_paths_routes_05, &cannons_core_eggman_angle_paths_routes_06,
    &cannons_core_eggman_angle_paths_routes_07, &cannons_core_eggman_angle_paths_routes_08, &cannons_core_eggman_angle_paths_routes_09,
    &cannons_core_eggman_angle_paths_routes_10, &cannons_core_eggman_angle_paths_routes_11, &cannons_core_eggman_angle_paths_routes_12,
};

EnemyMotionEntry chain_enemy_resource_descriptor_03[1] = {
#include "assets/stg35D/chain_enemy_resource_descriptor_03.inc"
    { chain_enemy_resource_descriptor_03_fields_0(&cannons_core_eggman_transform_motion_motion_01) },
};

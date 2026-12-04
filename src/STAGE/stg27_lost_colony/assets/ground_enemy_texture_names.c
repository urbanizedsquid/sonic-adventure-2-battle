/* Lost Colony Ground Enemy texture names, chunk models, and motion resources. */

#include "OBJECT/chunk_geometry.h"

char lost_colony_gun_num03_label[10] __attribute__((aligned(4))) = "gun_num03";

char lost_colony_enemy_01_label_3[9] __attribute__((aligned(4))) = "enemy_01";

char lost_colony_gun01_label_3[6] __attribute__((aligned(4))) = "gun01";

char lost_colony_gun_logo001_label_4[12] __attribute__((aligned(4))) = "gun_logo001";

char lost_colony_enemy2_label_2[7] __attribute__((aligned(4))) = "enemy2";

char lost_colony_enemy3_label[7] __attribute__((aligned(4))) = "enemy3";

char lost_colony_enemy4_label[7] __attribute__((aligned(4))) = "enemy4";

NJS_TEXNAME lost_colony_ground_enemy_texture_names[7] = {
#include "assets/stg27D/lost_colony_ground_enemy_texture_names.inc"
    { lost_colony_ground_enemy_texture_names_fields_0(lost_colony_gun_num03_label) },
    { lost_colony_ground_enemy_texture_names_fields_1(lost_colony_enemy_01_label_3) },
    { lost_colony_ground_enemy_texture_names_fields_2(lost_colony_gun01_label_3) },
    { lost_colony_ground_enemy_texture_names_fields_3(lost_colony_gun_logo001_label_4) },
    { lost_colony_ground_enemy_texture_names_fields_4(lost_colony_enemy2_label_2) },
    { lost_colony_ground_enemy_texture_names_fields_5(lost_colony_enemy3_label) },
    { lost_colony_ground_enemy_texture_names_fields_6(lost_colony_enemy4_label) },
};

NJS_TEXLIST textured_ground_enemy_texture_list_01 = {
#include "assets/stg27D/textured_ground_enemy_texture_list_01.inc"
    textured_ground_enemy_texture_list_01_fields_0(lost_colony_ground_enemy_texture_names)
};

#include "assets/stg27D/vertex_models_position_tracks.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
#include "OBJECT/chunk_normal_stream16.h"
size_assert(CnkNormalStream16,396);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[22];
    Uint32 end;
} CnkNormalStream22;
size_assert(CnkNormalStream22,540);
#include "OBJECT/kumi_chunk_streams.h"
size_assert(CnkNormalStream24,588);
#include "OBJECT/chunk_normal_stream28.h"
size_assert(CnkNormalStream28,684);
extern Sint16 lost_colony_vertex_models_signed_halfwords_1[165];
extern CnkNormalStream24 lost_colony_vertex_models_vertex_commands_1;
extern NJS_CNK_MODEL lost_colony_vertex_models_chunk_models_1;
extern NJS_CNK_OBJECT lost_colony_vertex_models_chunk_objects_1;
extern Sint16 lost_colony_vertex_models_signed_halfwords_2[173];
extern CnkNormalStream22 lost_colony_vertex_models_vertex_commands_2;
extern NJS_CNK_MODEL lost_colony_vertex_models_chunk_models_2;
extern NJS_CNK_OBJECT lost_colony_vertex_models_chunk_objects_2;
extern Sint16 lost_colony_vertex_models_signed_halfwords_3[223];
extern CnkNormalStream24 lost_colony_vertex_models_vertex_commands_3;
extern NJS_CNK_MODEL lost_colony_vertex_models_chunk_models_3;
extern NJS_CNK_OBJECT lost_colony_vertex_models_chunk_objects_3;
extern Sint16 lost_colony_vertex_models_signed_halfwords_4[203];
extern CnkNormalStream22 lost_colony_vertex_models_vertex_commands_4;
extern NJS_CNK_MODEL lost_colony_vertex_models_chunk_models_4;
extern NJS_CNK_OBJECT lost_colony_vertex_models_chunk_objects_4;
extern Sint16 lost_colony_vertex_models_signed_halfwords_5[131];
extern CnkNormalStream16 lost_colony_vertex_models_vertex_commands_5;
extern NJS_CNK_MODEL lost_colony_vertex_models_chunk_models_5;
extern NJS_CNK_OBJECT lost_colony_vertex_models_chunk_objects_5;
extern Sint16 lost_colony_vertex_models_signed_halfwords_6[183];
extern CnkNormalStream28 lost_colony_vertex_models_vertex_commands_6;

Sint16 lost_colony_vertex_models_signed_halfwords_1[165] = {
ASSET_lost_colony_vertex_models_signed_halfwords_1
};

CnkNormalStream24 lost_colony_vertex_models_vertex_commands_1 = {
ASSET_lost_colony_vertex_models_vertex_commands_1
};

NJS_CNK_MODEL lost_colony_vertex_models_chunk_models_1 = {
#include "assets/stg27D/lost_colony_vertex_models_chunk_models_1.inc"
    lost_colony_vertex_models_chunk_models_1_fields_0((Sint32*)&lost_colony_vertex_models_vertex_commands_1, lost_colony_vertex_models_signed_halfwords_1)
};

NJS_CNK_OBJECT lost_colony_vertex_models_chunk_objects_1 = {
#include "assets/stg27D/lost_colony_vertex_models_chunk_objects_1.inc"
    lost_colony_vertex_models_chunk_objects_1_fields_0(&lost_colony_vertex_models_chunk_models_1, NULL, NULL)
};

Sint16 lost_colony_vertex_models_signed_halfwords_2[173] = {
ASSET_lost_colony_vertex_models_signed_halfwords_2
};

CnkNormalStream22 lost_colony_vertex_models_vertex_commands_2 = {
ASSET_lost_colony_vertex_models_vertex_commands_2
};

NJS_CNK_MODEL lost_colony_vertex_models_chunk_models_2 = {
#include "assets/stg27D/lost_colony_vertex_models_chunk_models_2.inc"
    lost_colony_vertex_models_chunk_models_2_fields_0((Sint32*)&lost_colony_vertex_models_vertex_commands_2, lost_colony_vertex_models_signed_halfwords_2)
};

NJS_CNK_OBJECT lost_colony_vertex_models_chunk_objects_2 = {
#include "assets/stg27D/lost_colony_vertex_models_chunk_objects_2.inc"
    lost_colony_vertex_models_chunk_objects_2_fields_0(&lost_colony_vertex_models_chunk_models_2, &lost_colony_vertex_models_chunk_objects_1, NULL)
};

Sint16 lost_colony_vertex_models_signed_halfwords_3[223] = {
ASSET_lost_colony_vertex_models_signed_halfwords_3
};

CnkNormalStream24 lost_colony_vertex_models_vertex_commands_3 = {
ASSET_lost_colony_vertex_models_vertex_commands_3
};

NJS_CNK_MODEL lost_colony_vertex_models_chunk_models_3 = {
#include "assets/stg27D/lost_colony_vertex_models_chunk_models_3.inc"
    lost_colony_vertex_models_chunk_models_3_fields_0((Sint32*)&lost_colony_vertex_models_vertex_commands_3, lost_colony_vertex_models_signed_halfwords_3)
};

NJS_CNK_OBJECT lost_colony_vertex_models_chunk_objects_3 = {
#include "assets/stg27D/lost_colony_vertex_models_chunk_objects_3.inc"
    lost_colony_vertex_models_chunk_objects_3_fields_0(&lost_colony_vertex_models_chunk_models_3, NULL, &lost_colony_vertex_models_chunk_objects_2)
};

Sint16 lost_colony_vertex_models_signed_halfwords_4[203] = {
ASSET_lost_colony_vertex_models_signed_halfwords_4
};

CnkNormalStream22 lost_colony_vertex_models_vertex_commands_4 = {
ASSET_lost_colony_vertex_models_vertex_commands_4
};

NJS_CNK_MODEL lost_colony_vertex_models_chunk_models_4 = {
#include "assets/stg27D/lost_colony_vertex_models_chunk_models_4.inc"
    lost_colony_vertex_models_chunk_models_4_fields_0((Sint32*)&lost_colony_vertex_models_vertex_commands_4, lost_colony_vertex_models_signed_halfwords_4)
};

NJS_CNK_OBJECT lost_colony_vertex_models_chunk_objects_4 = {
#include "assets/stg27D/lost_colony_vertex_models_chunk_objects_4.inc"
    lost_colony_vertex_models_chunk_objects_4_fields_0(&lost_colony_vertex_models_chunk_models_4, NULL, NULL)
};

Sint16 lost_colony_vertex_models_signed_halfwords_5[131] = {
ASSET_lost_colony_vertex_models_signed_halfwords_5
};

CnkNormalStream16 lost_colony_vertex_models_vertex_commands_5 = {
ASSET_lost_colony_vertex_models_vertex_commands_5
};

NJS_CNK_MODEL lost_colony_vertex_models_chunk_models_5 = {
#include "assets/stg27D/lost_colony_vertex_models_chunk_models_5.inc"
    lost_colony_vertex_models_chunk_models_5_fields_0((Sint32*)&lost_colony_vertex_models_vertex_commands_5, lost_colony_vertex_models_signed_halfwords_5)
};

NJS_CNK_OBJECT lost_colony_vertex_models_chunk_objects_5 = {
#include "assets/stg27D/lost_colony_vertex_models_chunk_objects_5.inc"
    lost_colony_vertex_models_chunk_objects_5_fields_0(&lost_colony_vertex_models_chunk_models_5, &lost_colony_vertex_models_chunk_objects_4, &lost_colony_vertex_models_chunk_objects_3)
};

Sint16 lost_colony_vertex_models_signed_halfwords_6[183] = {
ASSET_lost_colony_vertex_models_signed_halfwords_6
};

CnkNormalStream28 lost_colony_vertex_models_vertex_commands_6 = {
ASSET_lost_colony_vertex_models_vertex_commands_6
};

#include "samt/ninja/njmotion.h"
#include "samt/sonic/uvcng.h"

NJS_CNK_MODEL textured_ground_enemy_chunk_model_01 = {
#include "assets/stg27D/textured_ground_enemy_chunk_model_01.inc"
    textured_ground_enemy_chunk_model_01_fields_0((Sint32*)&lost_colony_vertex_models_vertex_commands_6, lost_colony_vertex_models_signed_halfwords_6)
};

NJS_CNK_OBJECT textured_ground_enemy_chunk_object_01 = {
#include "assets/stg27D/textured_ground_enemy_chunk_object_01.inc"
    textured_ground_enemy_chunk_object_01_fields_0(&textured_ground_enemy_chunk_model_01, &lost_colony_vertex_models_chunk_objects_5, NULL)
};

NJS_MKEY_F lost_colony_vertex_models_motion_node_1_position_keys[2] = {
ASSET_lost_colony_vertex_models_motion_node_1_position_keys
};

NJS_MKEY_F lost_colony_vertex_models_motion_node_3_position_keys[2] = {
ASSET_lost_colony_vertex_models_motion_node_3_position_keys
};

NJS_MKEY_F lost_colony_vertex_models_motion_node_4_position_keys[2] = {
ASSET_lost_colony_vertex_models_motion_node_4_position_keys
};

NJS_MDATA2 lost_colony_vertex_models_motion_tracks[6] = {
#include "assets/stg27D/lost_colony_vertex_models_motion_tracks.inc"
    { lost_colony_vertex_models_motion_tracks_fields_0(NULL, NULL) },
    { lost_colony_vertex_models_motion_tracks_fields_1(lost_colony_vertex_models_motion_node_1_position_keys, NULL) },
    { lost_colony_vertex_models_motion_tracks_fields_2(NULL, NULL) },
    { lost_colony_vertex_models_motion_tracks_fields_3(lost_colony_vertex_models_motion_node_3_position_keys, NULL) },
    { lost_colony_vertex_models_motion_tracks_fields_4(lost_colony_vertex_models_motion_node_4_position_keys, NULL) },
    { lost_colony_vertex_models_motion_tracks_fields_5(NULL, NULL) },
};

NJS_MOTION lost_colony_vertex_models_motion = {
#include "assets/stg27D/lost_colony_vertex_models_motion.inc"
    lost_colony_vertex_models_motion_fields_0(lost_colony_vertex_models_motion_tracks)
};

typedef struct {
    Sint16 stripCount;
    Sint16 frameCount;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[12];
    } stripAt101;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[7];
    } stripAt138;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[7];
    } stripAt160;
} GroundEnemyAttackUvProgram;
size_assert(GroundEnemyAttackUvProgram, 120);

GroundEnemyAttackUvProgram lost_colony_vertex_models_uv_program = {
ASSET_lost_colony_vertex_models_uv_program
};

UVCHANGEINFO textured_ground_enemy_bytes_01 = {
#include "assets/stg27D/textured_ground_enemy_bytes_01.inc"
    textured_ground_enemy_bytes_01_fields_0(NULL, (Sint16 *)&lost_colony_vertex_models_uv_program, NULL, NULL, NULL)
};

#include "assets/stg27D/ninja_meshes.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
#include "OBJECT/chunk_normal_stream14.h"
size_assert(CnkNormalStream14,348);
size_assert(CnkNormalStream22,540);
size_assert(CnkNormalStream24,588);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[25];
    Uint32 end;
} CnkNormalStream25;
size_assert(CnkNormalStream25,612);
size_assert(CnkNormalStream28,684);
extern Sint16 lost_colony_ninja_meshes_chunk_object_1_model_polygon_list[245];
extern CnkNormalStream25 lost_colony_ninja_meshes_vertex_list_1;
extern NJS_CNK_MODEL lost_colony_ninja_meshes_chunk_object_1_model;
extern NJS_CNK_OBJECT lost_colony_ninja_meshes_chunk_object_1;
extern Sint16 lost_colony_ninja_meshes_chunk_object_2_model_polygon_list[165];
extern CnkNormalStream24 lost_colony_ninja_meshes_vertex_list_2;
extern NJS_CNK_MODEL lost_colony_ninja_meshes_chunk_object_2_model;
extern NJS_CNK_OBJECT lost_colony_ninja_meshes_chunk_object_2;
extern Sint16 lost_colony_ninja_meshes_chunk_object_3_model_polygon_list[161];
extern CnkNormalStream22 lost_colony_ninja_meshes_vertex_list_3;
extern NJS_CNK_MODEL lost_colony_ninja_meshes_chunk_object_3_model;
extern NJS_CNK_OBJECT lost_colony_ninja_meshes_chunk_object_3;
extern Sint16 lost_colony_ninja_meshes_chunk_object_4_model_polygon_list[223];
extern CnkNormalStream24 lost_colony_ninja_meshes_vertex_list_4;
extern NJS_CNK_MODEL lost_colony_ninja_meshes_chunk_object_4_model;
extern NJS_CNK_OBJECT lost_colony_ninja_meshes_chunk_object_4;
extern Sint16 lost_colony_ninja_meshes_chunk_object_5_model_polygon_list[203];
extern CnkNormalStream22 lost_colony_ninja_meshes_vertex_list_5;
extern NJS_CNK_MODEL lost_colony_ninja_meshes_chunk_object_5_model;
extern NJS_CNK_OBJECT lost_colony_ninja_meshes_chunk_object_5;
extern Sint16 lost_colony_ninja_meshes_chunk_object_6_model_polygon_list[119];
extern CnkNormalStream14 lost_colony_ninja_meshes_vertex_list_6;
extern NJS_CNK_MODEL lost_colony_ninja_meshes_chunk_object_6_model;
extern NJS_CNK_OBJECT lost_colony_ninja_meshes_chunk_object_6;
extern Sint16 lost_colony_ninja_meshes_signed_halfwords[183];
extern CnkNormalStream28 lost_colony_ninja_meshes_vertex_list_7;

Sint16 lost_colony_ninja_meshes_chunk_object_1_model_polygon_list[245] = {
ASSET_lost_colony_ninja_meshes_chunk_object_1_model_polygon_list
};

CnkNormalStream25 lost_colony_ninja_meshes_vertex_list_1 = {
ASSET_lost_colony_ninja_meshes_vertex_list_1
};

NJS_CNK_MODEL lost_colony_ninja_meshes_chunk_object_1_model = {
#include "assets/stg27D/lost_colony_ninja_meshes_chunk_object_1_model.inc"
    lost_colony_ninja_meshes_chunk_object_1_model_fields_0((Sint32*)&lost_colony_ninja_meshes_vertex_list_1, lost_colony_ninja_meshes_chunk_object_1_model_polygon_list)
};

NJS_CNK_OBJECT lost_colony_ninja_meshes_chunk_object_1 = {
#include "assets/stg27D/lost_colony_ninja_meshes_chunk_object_1.inc"
    lost_colony_ninja_meshes_chunk_object_1_fields_0(&lost_colony_ninja_meshes_chunk_object_1_model, NULL, NULL)
};

Sint16 lost_colony_ninja_meshes_chunk_object_2_model_polygon_list[165] = {
ASSET_lost_colony_ninja_meshes_chunk_object_2_model_polygon_list
};

CnkNormalStream24 lost_colony_ninja_meshes_vertex_list_2 = {
ASSET_lost_colony_ninja_meshes_vertex_list_2
};

NJS_CNK_MODEL lost_colony_ninja_meshes_chunk_object_2_model = {
#include "assets/stg27D/lost_colony_ninja_meshes_chunk_object_2_model.inc"
    lost_colony_ninja_meshes_chunk_object_2_model_fields_0((Sint32*)&lost_colony_ninja_meshes_vertex_list_2, lost_colony_ninja_meshes_chunk_object_2_model_polygon_list)
};

NJS_CNK_OBJECT lost_colony_ninja_meshes_chunk_object_2 = {
#include "assets/stg27D/lost_colony_ninja_meshes_chunk_object_2.inc"
    lost_colony_ninja_meshes_chunk_object_2_fields_0(&lost_colony_ninja_meshes_chunk_object_2_model, NULL, NULL)
};

Sint16 lost_colony_ninja_meshes_chunk_object_3_model_polygon_list[161] = {
ASSET_lost_colony_ninja_meshes_chunk_object_3_model_polygon_list
};

CnkNormalStream22 lost_colony_ninja_meshes_vertex_list_3 = {
ASSET_lost_colony_ninja_meshes_vertex_list_3
};

NJS_CNK_MODEL lost_colony_ninja_meshes_chunk_object_3_model = {
#include "assets/stg27D/lost_colony_ninja_meshes_chunk_object_3_model.inc"
    lost_colony_ninja_meshes_chunk_object_3_model_fields_0((Sint32*)&lost_colony_ninja_meshes_vertex_list_3, lost_colony_ninja_meshes_chunk_object_3_model_polygon_list)
};

NJS_CNK_OBJECT lost_colony_ninja_meshes_chunk_object_3 = {
#include "assets/stg27D/lost_colony_ninja_meshes_chunk_object_3.inc"
    lost_colony_ninja_meshes_chunk_object_3_fields_0(&lost_colony_ninja_meshes_chunk_object_3_model, &lost_colony_ninja_meshes_chunk_object_2, &lost_colony_ninja_meshes_chunk_object_1)
};

Sint16 lost_colony_ninja_meshes_chunk_object_4_model_polygon_list[223] = {
ASSET_lost_colony_ninja_meshes_chunk_object_4_model_polygon_list
};

CnkNormalStream24 lost_colony_ninja_meshes_vertex_list_4 = {
ASSET_lost_colony_ninja_meshes_vertex_list_4
};

NJS_CNK_MODEL lost_colony_ninja_meshes_chunk_object_4_model = {
#include "assets/stg27D/lost_colony_ninja_meshes_chunk_object_4_model.inc"
    lost_colony_ninja_meshes_chunk_object_4_model_fields_0((Sint32*)&lost_colony_ninja_meshes_vertex_list_4, lost_colony_ninja_meshes_chunk_object_4_model_polygon_list)
};

NJS_CNK_OBJECT lost_colony_ninja_meshes_chunk_object_4 = {
#include "assets/stg27D/lost_colony_ninja_meshes_chunk_object_4.inc"
    lost_colony_ninja_meshes_chunk_object_4_fields_0(&lost_colony_ninja_meshes_chunk_object_4_model, NULL, &lost_colony_ninja_meshes_chunk_object_3)
};

Sint16 lost_colony_ninja_meshes_chunk_object_5_model_polygon_list[203] = {
ASSET_lost_colony_ninja_meshes_chunk_object_5_model_polygon_list
};

CnkNormalStream22 lost_colony_ninja_meshes_vertex_list_5 = {
ASSET_lost_colony_ninja_meshes_vertex_list_5
};

NJS_CNK_MODEL lost_colony_ninja_meshes_chunk_object_5_model = {
#include "assets/stg27D/lost_colony_ninja_meshes_chunk_object_5_model.inc"
    lost_colony_ninja_meshes_chunk_object_5_model_fields_0((Sint32*)&lost_colony_ninja_meshes_vertex_list_5, lost_colony_ninja_meshes_chunk_object_5_model_polygon_list)
};

NJS_CNK_OBJECT lost_colony_ninja_meshes_chunk_object_5 = {
#include "assets/stg27D/lost_colony_ninja_meshes_chunk_object_5.inc"
    lost_colony_ninja_meshes_chunk_object_5_fields_0(&lost_colony_ninja_meshes_chunk_object_5_model, NULL, NULL)
};

Sint16 lost_colony_ninja_meshes_chunk_object_6_model_polygon_list[119] = {
ASSET_lost_colony_ninja_meshes_chunk_object_6_model_polygon_list
};

CnkNormalStream14 lost_colony_ninja_meshes_vertex_list_6 = {
ASSET_lost_colony_ninja_meshes_vertex_list_6
};

NJS_CNK_MODEL lost_colony_ninja_meshes_chunk_object_6_model = {
#include "assets/stg27D/lost_colony_ninja_meshes_chunk_object_6_model.inc"
    lost_colony_ninja_meshes_chunk_object_6_model_fields_0((Sint32*)&lost_colony_ninja_meshes_vertex_list_6, lost_colony_ninja_meshes_chunk_object_6_model_polygon_list)
};

NJS_CNK_OBJECT lost_colony_ninja_meshes_chunk_object_6 = {
#include "assets/stg27D/lost_colony_ninja_meshes_chunk_object_6.inc"
    lost_colony_ninja_meshes_chunk_object_6_fields_0(&lost_colony_ninja_meshes_chunk_object_6_model, &lost_colony_ninja_meshes_chunk_object_5, &lost_colony_ninja_meshes_chunk_object_4)
};

Sint16 lost_colony_ninja_meshes_signed_halfwords[183] = {
ASSET_lost_colony_ninja_meshes_signed_halfwords
};

CnkNormalStream28 lost_colony_ninja_meshes_vertex_list_7 = {
ASSET_lost_colony_ninja_meshes_vertex_list_7
};

#include "assets/stg27D/f015_model_motion.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"


size_assert(CnkNormalStream24, 588);
size_assert(CnkNormalStream22, 540);
size_assert(CnkNormalStream14, 348);
size_assert(CnkNormalStream28, 684);

extern NJS_CNK_OBJECT lost_colony_ninja_meshes_chunk_object_6;
extern Sint16 lost_colony_ninja_meshes_signed_halfwords[183];
extern CnkNormalStream28 lost_colony_ninja_meshes_vertex_list_7;
extern NJS_CNK_MODEL textured_ground_enemy_chunk_model_02;
extern NJS_CNK_OBJECT textured_ground_enemy_chunk_object_02;
extern NJS_MKEY_F lost_colony_f015_model_motion_1_node_1_position_keys[5];
extern NJS_MKEY_F lost_colony_f015_model_motion_1_node_3_position_keys[5];
extern NJS_MKEY_F lost_colony_f015_model_motion_1_node_4_position_keys[5];
extern NJS_MKEY_F lost_colony_f015_model_motion_1_node_6_position_keys[5];
extern NJS_MKEY_A lost_colony_f015_model_motion_1_node_6_rotation_keys[5];
extern NJS_MDATA2 lost_colony_f015_model_motion_1_tracks[7];
extern NJS_MOTION lost_colony_f015_model_motion_1;
extern NJS_MKEY_F lost_colony_f015_model_motion_2_node_1_position_keys[2];
extern NJS_MKEY_F lost_colony_f015_model_motion_2_node_3_position_keys[2];
extern NJS_MKEY_F lost_colony_f015_model_motion_2_node_4_position_keys[2];
extern NJS_MDATA2 lost_colony_f015_model_motion_2_tracks[7];
extern NJS_MOTION lost_colony_f015_model_motion_2;

NJS_CNK_MODEL textured_ground_enemy_chunk_model_02 = {
#include "assets/stg27D/textured_ground_enemy_chunk_model_02.inc"
    textured_ground_enemy_chunk_model_02_fields_0((Sint32*)&lost_colony_ninja_meshes_vertex_list_7, lost_colony_ninja_meshes_signed_halfwords)
};

NJS_CNK_OBJECT textured_ground_enemy_chunk_object_02 = {
#include "assets/stg27D/textured_ground_enemy_chunk_object_02.inc"
    textured_ground_enemy_chunk_object_02_fields_0(&textured_ground_enemy_chunk_model_02, &lost_colony_ninja_meshes_chunk_object_6, NULL)
};

NJS_MKEY_F lost_colony_f015_model_motion_1_node_1_position_keys[5] = {
ASSET_lost_colony_f015_model_motion_1_node_1_position_keys
};

NJS_MKEY_F lost_colony_f015_model_motion_1_node_3_position_keys[5] = {
ASSET_lost_colony_f015_model_motion_1_node_3_position_keys
};

NJS_MKEY_F lost_colony_f015_model_motion_1_node_4_position_keys[5] = {
ASSET_lost_colony_f015_model_motion_1_node_4_position_keys
};

NJS_MKEY_F lost_colony_f015_model_motion_1_node_6_position_keys[5] = {
ASSET_lost_colony_f015_model_motion_1_node_6_position_keys
};

NJS_MKEY_A lost_colony_f015_model_motion_1_node_6_rotation_keys[5] = {
ASSET_lost_colony_f015_model_motion_1_node_6_rotation_keys
};

NJS_MDATA2 lost_colony_f015_model_motion_1_tracks[7] = {
#include "assets/stg27D/lost_colony_f015_model_motion_1_tracks.inc"
    { lost_colony_f015_model_motion_1_tracks_fields_0(NULL, NULL) },
    { lost_colony_f015_model_motion_1_tracks_fields_1(lost_colony_f015_model_motion_1_node_1_position_keys, NULL) },
    { lost_colony_f015_model_motion_1_tracks_fields_2(NULL, NULL) },
    { lost_colony_f015_model_motion_1_tracks_fields_3(lost_colony_f015_model_motion_1_node_3_position_keys, NULL) },
    { lost_colony_f015_model_motion_1_tracks_fields_4(lost_colony_f015_model_motion_1_node_4_position_keys, NULL) },
    { lost_colony_f015_model_motion_1_tracks_fields_5(NULL, NULL) },
    { lost_colony_f015_model_motion_1_tracks_fields_6(lost_colony_f015_model_motion_1_node_6_position_keys, lost_colony_f015_model_motion_1_node_6_rotation_keys) },
};

NJS_MOTION lost_colony_f015_model_motion_1 = {
#include "assets/stg27D/lost_colony_f015_model_motion_1.inc"
    lost_colony_f015_model_motion_1_fields_0(lost_colony_f015_model_motion_1_tracks)
};

NJS_MKEY_F lost_colony_f015_model_motion_2_node_1_position_keys[2] = {
ASSET_lost_colony_f015_model_motion_2_node_1_position_keys
};

NJS_MKEY_F lost_colony_f015_model_motion_2_node_3_position_keys[2] = {
ASSET_lost_colony_f015_model_motion_2_node_3_position_keys
};

NJS_MKEY_F lost_colony_f015_model_motion_2_node_4_position_keys[2] = {
ASSET_lost_colony_f015_model_motion_2_node_4_position_keys
};

NJS_MDATA2 lost_colony_f015_model_motion_2_tracks[7] = {
#include "assets/stg27D/lost_colony_f015_model_motion_2_tracks.inc"
    { lost_colony_f015_model_motion_2_tracks_fields_0(NULL, NULL) },
    { lost_colony_f015_model_motion_2_tracks_fields_1(lost_colony_f015_model_motion_2_node_1_position_keys, NULL) },
    { lost_colony_f015_model_motion_2_tracks_fields_2(NULL, NULL) },
    { lost_colony_f015_model_motion_2_tracks_fields_3(lost_colony_f015_model_motion_2_node_3_position_keys, NULL) },
    { lost_colony_f015_model_motion_2_tracks_fields_4(lost_colony_f015_model_motion_2_node_4_position_keys, NULL) },
    { lost_colony_f015_model_motion_2_tracks_fields_5(NULL, NULL) },
    { lost_colony_f015_model_motion_2_tracks_fields_6(NULL, NULL) },
};

NJS_MOTION lost_colony_f015_model_motion_2 = {
#include "assets/stg27D/lost_colony_f015_model_motion_2.inc"
    lost_colony_f015_model_motion_2_fields_0(lost_colony_f015_model_motion_2_tracks)
};

/* Bind the shared resource definitions to the Stage27 symbols. */
#define shared_ground_enemy_variant_three_ground_enemy_uvprogram_records lost_colony_ground_enemy_variant_three_resource_payload_1
#define jungle_ground_enemy_variant_textures_data lost_colony_ground_enemy_variant_three_resource_payload_2
#define shared_ground_enemy_variant_three_vertex_commands_7 lost_colony_shared_ground_enemy_variant_three_vertex_commands_7
#define green_forest_ground_enemy_variant_three_chunk_objects_6_model lost_colony_ground_enemy_variant_three_resource_payload_3
#define shared_ground_enemy_variant_three_chunk_objects_6 lost_colony_shared_ground_enemy_variant_three_chunk_objects_6
#define shared_ground_enemy_variant_three_signed_halfwords_2 lost_colony_ground_enemy_variant_three_resource_payload_4
#define shared_ground_enemy_variant_three_vertex_commands_8 lost_colony_shared_ground_enemy_variant_three_vertex_commands_8
#define green_forest_ground_enemy_variant_three_chunk_objects_7_model lost_colony_ground_enemy_variant_three_resource_payload_5
#define shared_ground_enemy_variant_three_chunk_objects_7 lost_colony_shared_ground_enemy_variant_three_chunk_objects_7
#define shared_ground_enemy_variant_three_signed_halfwords_3 lost_colony_ground_enemy_variant_three_resource_payload_6
#define shared_ground_enemy_variant_three_vertex_commands_9 lost_colony_shared_ground_enemy_variant_three_vertex_commands_9
#define green_forest_ground_enemy_variant_three_chunk_objects_8_model lost_colony_ground_enemy_variant_three_resource_payload_7
#define shared_ground_enemy_variant_three_chunk_objects_8 lost_colony_shared_ground_enemy_variant_three_chunk_objects_8
#define shared_ground_enemy_variant_three_signed_halfwords_4 lost_colony_ground_enemy_variant_three_resource_payload_8
#define shared_ground_enemy_variant_three_vertex_commands_10 lost_colony_shared_ground_enemy_variant_three_vertex_commands_10
#define green_forest_ground_enemy_variant_three_chunk_objects_9_model lost_colony_ground_enemy_variant_three_resource_payload_9
#define shared_ground_enemy_variant_three_chunk_objects_9 lost_colony_shared_ground_enemy_variant_three_chunk_objects_9
#define cannons_core_knuckles_ground_enemy_model_motion_model_polygon_commands lost_colony_ground_enemy_model_motion_model_polygon_commands
#define shared_ground_enemy_variant_three_vertex_commands_11 lost_colony_shared_ground_enemy_variant_three_vertex_commands_11
#define green_forest_ground_enemy_model_motion_chunk_object_model lost_colony_ground_enemy_variant_three_resource_payload_10
#include <src/OBJECT/shared/assets/enemy/ground/ground_enemy_variant_three.inc>

/* Bind the shared resource definitions to the Stage27 symbols. */
#define cannons_core_knuckles_ground_enemy_model_motion_object lost_colony_cannons_core_knuckles_ground_enemy_model_motion_object
#define cannons_core_knuckles_textured_ground_enemy_chunk_model_03_polygon_commands lost_colony_textured_ground_enemy_chunk_model_03_polygon_commands
#define cannons_core_knuckles_ground_enemy_model_motion_vertex_commands lost_colony_cannons_core_knuckles_ground_enemy_model_motion_vertex_commands
#define cannons_core_knuckles_ground_enemy_model_motion_float_keys_01 lost_colony_cannons_core_knuckles_ground_enemy_model_motion_float_keys_01
#define cannons_core_knuckles_ground_enemy_model_motion_float_keys_02 lost_colony_cannons_core_knuckles_ground_enemy_model_motion_float_keys_02
#define cannons_core_knuckles_ground_enemy_model_motion_motion_tracks lost_colony_cannons_core_knuckles_ground_enemy_model_motion_motion_tracks
#define cannons_core_knuckles_ground_enemy_model_motion_motion lost_colony_cannons_core_knuckles_ground_enemy_model_motion_motion
#undef cannons_core_knuckles_ground_enemy_model_motion_model
#define cannons_core_knuckles_ground_enemy_model_motion_model lost_colony_ground_enemy_variant_three_resource_payload_10
#define shared_ground_enemy_variant_three_chunk_objects_9 lost_colony_shared_ground_enemy_variant_three_chunk_objects_9
#define shared_ground_enemy_variant_three_chunk_objects_8 lost_colony_shared_ground_enemy_variant_three_chunk_objects_8
#include "src/OBJECT/shared/assets/enemy/ground/ground_enemy_model_motion.inc"

/* Bind the shared resource definitions to the Stage27 symbols. */
#define AquaticMine2pKumiThirdVariantEmitterF015Uvprogram lost_colony_kumi_third_variant_emitter_resource_payload
#define AquaticMine2pKumiThirdVariantEmitterTextureNames lost_colony_AquaticMine2pKumiThirdVariantEmitterTextureNames
#define enemy_variant_four_chunk_models_1_polygon_commands lost_colony_ground_enemy_mode_1_models_chunk_object_1_model_polygon_list
#define shared_third_ground_enemy_material_animation_vertices_copy lost_colony_ground_enemy_mode_1_models_chunk_object_1_model_vertices
#define textured_ground_enemy_archive_name_enemy_01 lost_colony_enemy_01_label_3
#define textured_ground_enemy_archive_name_gun01 lost_colony_gun01_label_3
#define textured_ground_enemy_archive_name_gun_logo001 lost_colony_gun_logo001_label_4
#define textured_ground_enemy_archive_name_enemy2 lost_colony_enemy2_label_2
#define textured_ground_enemy_archive_name_enemy3 lost_colony_enemy3_label
#define textured_ground_enemy_archive_name_enemy4 lost_colony_enemy4_label
#include "src/OBJECT/shared/assets/enemy/kumi/kumi_third_variant_emitter_resources.inc"

#include "assets/stg27D/ground_enemy_mode_1_m.inc"

#include "src/OBJECT/shared/assets/enemy/ground/ground_enemy_mode_1_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/uvcng.h"


GroundEnemyAttackUvProgram lost_colony_ground_enemy_mode_1_models_uv_program = {
ASSET_lost_colony_ground_enemy_mode_1_models_uv_program
};

UVCHANGEINFO textured_ground_enemy_resource_descriptor_01 = {
#include "assets/stg27D/textured_ground_enemy_resource_descriptor_01.inc"
    textured_ground_enemy_resource_descriptor_01_fields_0(NULL, (Sint16 *)&lost_colony_ground_enemy_mode_1_models_uv_program, NULL, NULL, NULL)
};

/* Bind the shared data to the native Lost Colony references. */
#define textured_ground_enemy_model_table_01_entry_00 lost_colony_vertex_models_chunk_models_1
#define textured_ground_enemy_model_table_01_entry_01 lost_colony_vertex_models_chunk_models_2
#define textured_ground_enemy_model_table_01_entry_02 lost_colony_vertex_models_chunk_models_3
#define textured_ground_enemy_model_table_01_entry_03 lost_colony_vertex_models_chunk_models_4
#define textured_ground_enemy_model_table_01_entry_04 lost_colony_vertex_models_chunk_models_5
#define prison_lane_ground_enemy_mode_1_models_chunk_object_1_model lost_colony_ground_enemy_mode_1_models_chunk_object_1_model
#define prison_lane_ground_enemy_mode_1_models_chunk_object_2_model lost_colony_ground_enemy_mode_1_models_chunk_object_2_model
#define prison_lane_ground_enemy_mode_1_models_chunk_object_3_model lost_colony_ground_enemy_mode_1_models_chunk_object_3_model
#define prison_lane_ground_enemy_mode_1_models_chunk_object_4_model lost_colony_ground_enemy_mode_1_models_chunk_object_4_model
#define prison_lane_ground_enemy_mode_1_models_chunk_object_5_model lost_colony_ground_enemy_mode_1_models_chunk_object_5_model
#define shared_ground_enemy_models_and_motions_chunk_models_1 lost_colony_ninja_meshes_chunk_object_1_model
#define shared_ground_enemy_models_and_motions_chunk_models_2 lost_colony_ninja_meshes_chunk_object_2_model
#define shared_ground_enemy_models_and_motions_chunk_models_3 lost_colony_ninja_meshes_chunk_object_3_model
#define shared_ground_enemy_models_and_motions_chunk_models_4 lost_colony_ninja_meshes_chunk_object_4_model
#define shared_ground_enemy_models_and_motions_chunk_models_5 lost_colony_ninja_meshes_chunk_object_5_model
#define shared_ground_enemy_models_and_motions_chunk_models_6 lost_colony_ninja_meshes_chunk_object_6_model
#define prison_lane_ground_enemy_variant_three_chunk_object_1_model lost_colony_ground_enemy_variant_three_resource_payload_3
#define prison_lane_ground_enemy_variant_three_chunk_object_2_model lost_colony_ground_enemy_variant_three_resource_payload_5
#define prison_lane_ground_enemy_variant_three_chunk_object_3_model lost_colony_ground_enemy_variant_three_resource_payload_7
#define prison_lane_ground_enemy_variant_three_chunk_object_4_model lost_colony_ground_enemy_variant_three_resource_payload_9
#define prison_lane_ground_enemy_variant_three_chunk_object_5_model lost_colony_ground_enemy_variant_three_resource_payload_10
#define shared_ground_enemy_variant_one_motions_copy lost_colony_vertex_models_motion
#define shared_ground_enemy_models_and_motions_motions_2 lost_colony_f015_model_motion_2
#define shared_ground_enemy_models_and_motions_motions_1 lost_colony_f015_model_motion_1
#define prison_lane_ground_enemy_variant_three_motion lost_colony_cannons_core_knuckles_ground_enemy_model_motion_motion
#define prison_lane_ground_enemy_mode_1_models_motion lost_colony_ground_enemy_mode_1_models_motion
#include "src/OBJECT/shared/assets/enemy/ground/ground_enemy_runtime.inc"

char textured_ground_enemy_e_t_emitex_name[] __attribute__((aligned(4))) = "E_T_EMITEX";
char textured_ground_enemy_man_tex_name[] __attribute__((aligned(4))) = "ManTex";

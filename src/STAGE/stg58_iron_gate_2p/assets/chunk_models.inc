#include "assets/stg58D/chunk_models_polygon_streams.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
#include <STAGE/stg30_final_rush/patrol_shooter_geometry.h>
size_assert(CnkNormalStream11,276);
size_assert(CnkNormalStream12,300);
size_assert(CnkNormalStream21,516);
size_assert(CnkNormalStream22,540);
size_assert(CnkNormalStream23,564);
size_assert(CnkNormalStream31,756);
extern NJS_CNK_MODEL iron_gate_2p_chunk_models_01_model;
extern NJS_CNK_OBJECT iron_gate_2p_chunk_models_object_01;
extern Sint16 iron_gate_2p_chunk_models_02_model_polygons[239];
extern CnkNormalStream22 iron_gate_2p_chunk_models_02_vertices;
extern NJS_CNK_MODEL iron_gate_2p_chunk_models_02_model;
extern NJS_CNK_OBJECT iron_gate_2p_chunk_models_object_02;
extern Sint16 iron_gate_2p_chunk_models_03_model_polygons[163];
extern CnkNormalStream12 iron_gate_2p_chunk_models_03_vertices;
extern NJS_CNK_MODEL iron_gate_2p_chunk_models_03_model;
extern NJS_CNK_OBJECT iron_gate_2p_chunk_models_object_03;
extern Sint16 iron_gate_2p_chunk_models_04_model_polygons[155];
extern CnkNormalStream21 iron_gate_2p_chunk_models_04_vertices;
extern NJS_CNK_MODEL iron_gate_2p_chunk_models_04_model;
extern NJS_CNK_OBJECT iron_gate_2p_chunk_models_object_04;
extern Sint16 iron_gate_2p_chunk_models_05_model_polygons[163];
extern CnkNormalStream23 iron_gate_2p_chunk_models_05_vertices;
extern NJS_CNK_MODEL iron_gate_2p_chunk_models_05_model;
extern NJS_CNK_OBJECT iron_gate_2p_chunk_models_object_05;
extern Sint16 iron_gate_2p_chunk_models_06_model_polygons[141];
extern CnkNormalStream12 iron_gate_2p_chunk_models_06_vertices;
extern NJS_CNK_MODEL iron_gate_2p_chunk_models_06_model;
extern NJS_CNK_OBJECT iron_gate_2p_chunk_models_object_06;
extern Sint16 iron_gate_2p_chunk_models_07_model_polygons[123];
extern CnkNormalStream11 iron_gate_2p_chunk_models_07_vertices;
extern NJS_CNK_MODEL iron_gate_2p_chunk_models_07_model;
extern NJS_CNK_OBJECT iron_gate_2p_chunk_models_object_07;
extern Sint16 iron_gate_2p_chunk_models_08_model_polygons[239];
extern CnkNormalStream22 iron_gate_2p_chunk_models_08_vertices;
extern NJS_CNK_MODEL iron_gate_2p_chunk_models_08_model;
extern NJS_CNK_OBJECT iron_gate_2p_chunk_models_object_08;
extern Sint16 iron_gate_2p_chunk_models_09_model_polygons[163];
extern CnkNormalStream12 iron_gate_2p_chunk_models_09_vertices;
extern NJS_CNK_MODEL iron_gate_2p_chunk_models_09_model;
extern NJS_CNK_OBJECT iron_gate_2p_chunk_models_object_09;
extern Sint16 iron_gate_2p_chunk_models_10_model_polygons[155];
extern CnkNormalStream23 iron_gate_2p_chunk_models_10_vertices;
extern NJS_CNK_MODEL iron_gate_2p_chunk_models_10_model;
extern NJS_CNK_OBJECT iron_gate_2p_chunk_models_object_10;
extern Sint16 iron_gate_2p_chunk_models_11_model_polygons[135];
extern CnkNormalStream12 iron_gate_2p_chunk_models_11_vertices;
extern NJS_CNK_MODEL iron_gate_2p_chunk_models_11_model;
extern NJS_CNK_OBJECT iron_gate_2p_chunk_models_object_11;
extern Sint16 iron_gate_2p_chunk_models_model_12_polygons[251];
extern CnkNormalStream31 iron_gate_2p_chunk_models_12_vertices;
extern NJS_CNK_MODEL iron_gate_2p_chunk_models_model_12;
extern Sint16 iron_gate_2p_chunk_models_01_model_polygons[124];
extern CnkNormalStream11 iron_gate_2p_chunk_models_01_model_vertices;

NJS_CNK_MODEL iron_gate_2p_chunk_models_01_model = {
#include "assets/stg58D/iron_gate_2p_chunk_models_01_model.inc"
    iron_gate_2p_chunk_models_01_model_fields_0((Sint32*)&iron_gate_2p_chunk_models_01_model_vertices, iron_gate_2p_chunk_models_01_model_polygons)
};

NJS_CNK_OBJECT iron_gate_2p_chunk_models_object_01 = {
#include "assets/stg58D/iron_gate_2p_chunk_models_object_01.inc"
    iron_gate_2p_chunk_models_object_01_fields_0(&iron_gate_2p_chunk_models_01_model, NULL, NULL)
};

Sint16 iron_gate_2p_chunk_models_02_model_polygons[239] = {
ASSET_iron_gate_2p_chunk_models_02_model_polygons
};

CnkNormalStream22 iron_gate_2p_chunk_models_02_vertices = {
ASSET_iron_gate_2p_chunk_models_02_vertices
};

NJS_CNK_MODEL iron_gate_2p_chunk_models_02_model = {
#include "assets/stg58D/iron_gate_2p_chunk_models_02_model.inc"
    iron_gate_2p_chunk_models_02_model_fields_0((Sint32*)&iron_gate_2p_chunk_models_02_vertices, iron_gate_2p_chunk_models_02_model_polygons)
};

NJS_CNK_OBJECT iron_gate_2p_chunk_models_object_02 = {
#include "assets/stg58D/iron_gate_2p_chunk_models_object_02.inc"
    iron_gate_2p_chunk_models_object_02_fields_0(&iron_gate_2p_chunk_models_02_model, &iron_gate_2p_chunk_models_object_01, NULL)
};

Sint16 iron_gate_2p_chunk_models_03_model_polygons[163] = {
ASSET_iron_gate_2p_chunk_models_03_model_polygons
};

CnkNormalStream12 iron_gate_2p_chunk_models_03_vertices = {
ASSET_iron_gate_2p_chunk_models_03_vertices
};

NJS_CNK_MODEL iron_gate_2p_chunk_models_03_model = {
#include "assets/stg58D/iron_gate_2p_chunk_models_03_model.inc"
    iron_gate_2p_chunk_models_03_model_fields_0((Sint32*)&iron_gate_2p_chunk_models_03_vertices, iron_gate_2p_chunk_models_03_model_polygons)
};

NJS_CNK_OBJECT iron_gate_2p_chunk_models_object_03 = {
#include "assets/stg58D/iron_gate_2p_chunk_models_object_03.inc"
    iron_gate_2p_chunk_models_object_03_fields_0(&iron_gate_2p_chunk_models_03_model, &iron_gate_2p_chunk_models_object_02, NULL)
};

Sint16 iron_gate_2p_chunk_models_04_model_polygons[155] = {
ASSET_iron_gate_2p_chunk_models_04_model_polygons
};

CnkNormalStream21 iron_gate_2p_chunk_models_04_vertices = {
ASSET_iron_gate_2p_chunk_models_04_vertices
};

NJS_CNK_MODEL iron_gate_2p_chunk_models_04_model = {
#include "assets/stg58D/iron_gate_2p_chunk_models_04_model.inc"
    iron_gate_2p_chunk_models_04_model_fields_0((Sint32*)&iron_gate_2p_chunk_models_04_vertices, iron_gate_2p_chunk_models_04_model_polygons)
};

NJS_CNK_OBJECT iron_gate_2p_chunk_models_object_04 = {
#include "assets/stg58D/iron_gate_2p_chunk_models_object_04.inc"
    iron_gate_2p_chunk_models_object_04_fields_0(&iron_gate_2p_chunk_models_04_model, NULL, NULL)
};

Sint16 iron_gate_2p_chunk_models_05_model_polygons[163] = {
ASSET_iron_gate_2p_chunk_models_05_model_polygons
};

CnkNormalStream23 iron_gate_2p_chunk_models_05_vertices = {
ASSET_iron_gate_2p_chunk_models_05_vertices
};

NJS_CNK_MODEL iron_gate_2p_chunk_models_05_model = {
#include "assets/stg58D/iron_gate_2p_chunk_models_05_model.inc"
    iron_gate_2p_chunk_models_05_model_fields_0((Sint32*)&iron_gate_2p_chunk_models_05_vertices, iron_gate_2p_chunk_models_05_model_polygons)
};

NJS_CNK_OBJECT iron_gate_2p_chunk_models_object_05 = {
#include "assets/stg58D/iron_gate_2p_chunk_models_object_05.inc"
    iron_gate_2p_chunk_models_object_05_fields_0(&iron_gate_2p_chunk_models_05_model, &iron_gate_2p_chunk_models_object_04, NULL)
};

Sint16 iron_gate_2p_chunk_models_06_model_polygons[141] = {
ASSET_iron_gate_2p_chunk_models_06_model_polygons
};

CnkNormalStream12 iron_gate_2p_chunk_models_06_vertices = {
ASSET_iron_gate_2p_chunk_models_06_vertices
};

NJS_CNK_MODEL iron_gate_2p_chunk_models_06_model = {
#include "assets/stg58D/iron_gate_2p_chunk_models_06_model.inc"
    iron_gate_2p_chunk_models_06_model_fields_0((Sint32*)&iron_gate_2p_chunk_models_06_vertices, iron_gate_2p_chunk_models_06_model_polygons)
};

NJS_CNK_OBJECT iron_gate_2p_chunk_models_object_06 = {
#include "assets/stg58D/iron_gate_2p_chunk_models_object_06.inc"
    iron_gate_2p_chunk_models_object_06_fields_0(&iron_gate_2p_chunk_models_06_model, &iron_gate_2p_chunk_models_object_05, &iron_gate_2p_chunk_models_object_03)
};

Sint16 iron_gate_2p_chunk_models_07_model_polygons[123] = {
ASSET_iron_gate_2p_chunk_models_07_model_polygons
};

CnkNormalStream11 iron_gate_2p_chunk_models_07_vertices = {
ASSET_iron_gate_2p_chunk_models_07_vertices
};

NJS_CNK_MODEL iron_gate_2p_chunk_models_07_model = {
#include "assets/stg58D/iron_gate_2p_chunk_models_07_model.inc"
    iron_gate_2p_chunk_models_07_model_fields_0((Sint32*)&iron_gate_2p_chunk_models_07_vertices, iron_gate_2p_chunk_models_07_model_polygons)
};

NJS_CNK_OBJECT iron_gate_2p_chunk_models_object_07 = {
#include "assets/stg58D/iron_gate_2p_chunk_models_object_07.inc"
    iron_gate_2p_chunk_models_object_07_fields_0(&iron_gate_2p_chunk_models_07_model, NULL, NULL)
};

Sint16 iron_gate_2p_chunk_models_08_model_polygons[239] = {
ASSET_iron_gate_2p_chunk_models_08_model_polygons
};

CnkNormalStream22 iron_gate_2p_chunk_models_08_vertices = {
ASSET_iron_gate_2p_chunk_models_08_vertices
};

NJS_CNK_MODEL iron_gate_2p_chunk_models_08_model = {
#include "assets/stg58D/iron_gate_2p_chunk_models_08_model.inc"
    iron_gate_2p_chunk_models_08_model_fields_0((Sint32*)&iron_gate_2p_chunk_models_08_vertices, iron_gate_2p_chunk_models_08_model_polygons)
};

NJS_CNK_OBJECT iron_gate_2p_chunk_models_object_08 = {
#include "assets/stg58D/iron_gate_2p_chunk_models_object_08.inc"
    iron_gate_2p_chunk_models_object_08_fields_0(&iron_gate_2p_chunk_models_08_model, &iron_gate_2p_chunk_models_object_07, NULL)
};

Sint16 iron_gate_2p_chunk_models_09_model_polygons[163] = {
ASSET_iron_gate_2p_chunk_models_09_model_polygons
};

CnkNormalStream12 iron_gate_2p_chunk_models_09_vertices = {
ASSET_iron_gate_2p_chunk_models_09_vertices
};

NJS_CNK_MODEL iron_gate_2p_chunk_models_09_model = {
#include "assets/stg58D/iron_gate_2p_chunk_models_09_model.inc"
    iron_gate_2p_chunk_models_09_model_fields_0((Sint32*)&iron_gate_2p_chunk_models_09_vertices, iron_gate_2p_chunk_models_09_model_polygons)
};

NJS_CNK_OBJECT iron_gate_2p_chunk_models_object_09 = {
#include "assets/stg58D/iron_gate_2p_chunk_models_object_09.inc"
    iron_gate_2p_chunk_models_object_09_fields_0(&iron_gate_2p_chunk_models_09_model, &iron_gate_2p_chunk_models_object_08, &iron_gate_2p_chunk_models_object_06)
};

Sint16 iron_gate_2p_chunk_models_10_model_polygons[155] = {
ASSET_iron_gate_2p_chunk_models_10_model_polygons
};

CnkNormalStream23 iron_gate_2p_chunk_models_10_vertices = {
ASSET_iron_gate_2p_chunk_models_10_vertices
};

NJS_CNK_MODEL iron_gate_2p_chunk_models_10_model = {
#include "assets/stg58D/iron_gate_2p_chunk_models_10_model.inc"
    iron_gate_2p_chunk_models_10_model_fields_0((Sint32*)&iron_gate_2p_chunk_models_10_vertices, iron_gate_2p_chunk_models_10_model_polygons)
};

NJS_CNK_OBJECT iron_gate_2p_chunk_models_object_10 = {
#include "assets/stg58D/iron_gate_2p_chunk_models_object_10.inc"
    iron_gate_2p_chunk_models_object_10_fields_0(&iron_gate_2p_chunk_models_10_model, NULL, NULL)
};

Sint16 iron_gate_2p_chunk_models_11_model_polygons[135] = {
ASSET_iron_gate_2p_chunk_models_11_model_polygons
};

CnkNormalStream12 iron_gate_2p_chunk_models_11_vertices = {
ASSET_iron_gate_2p_chunk_models_11_vertices
};

NJS_CNK_MODEL iron_gate_2p_chunk_models_11_model = {
#include "assets/stg58D/iron_gate_2p_chunk_models_11_model.inc"
    iron_gate_2p_chunk_models_11_model_fields_0((Sint32*)&iron_gate_2p_chunk_models_11_vertices, iron_gate_2p_chunk_models_11_model_polygons)
};

NJS_CNK_OBJECT iron_gate_2p_chunk_models_object_11 = {
#include "assets/stg58D/iron_gate_2p_chunk_models_object_11.inc"
    iron_gate_2p_chunk_models_object_11_fields_0(&iron_gate_2p_chunk_models_11_model, &iron_gate_2p_chunk_models_object_10, &iron_gate_2p_chunk_models_object_09)
};

Sint16 iron_gate_2p_chunk_models_model_12_polygons[251] = {
ASSET_iron_gate_2p_chunk_models_model_12_polygons
};

CnkNormalStream31 iron_gate_2p_chunk_models_12_vertices = {
ASSET_iron_gate_2p_chunk_models_12_vertices
};

NJS_CNK_MODEL iron_gate_2p_chunk_models_model_12 = {
#include "assets/stg58D/iron_gate_2p_chunk_models_model_12.inc"
    iron_gate_2p_chunk_models_model_12_fields_0((Sint32*)&iron_gate_2p_chunk_models_12_vertices, iron_gate_2p_chunk_models_model_12_polygons)
};

/* Bind the shared resource definitions to the Stage58 symbols. */
#define radical_highway_flying_enemy_linked_models_signed_halfwords iron_gate_2p_flying_enemy_linked_models_chunk_models_polygon_stream
#define radical_highway_flying_enemy_linked_models_vertex_commands iron_gate_2p_flying_enemy_linked_models_vertex_commands
#define radical_highway_flying_enemy_linked_models_chunk_models iron_gate_2p_flying_enemy_linked_models_chunk_models
#define radical_highway_flying_enemy_linked_models_chunk_objects iron_gate_2p_flying_enemy_linked_models_chunk_objects
#define shared_flying_enemy_models_chunk_models_12 iron_gate_2p_chunk_models_model_12
#define shared_flying_enemy_models_chunk_objects_11 iron_gate_2p_chunk_models_object_11
#include "src/STAGE/shared/assets/enemy/kumi/flying_enemy_linked_models.inc"

/* Preserve the Stage58 label for the shared Golem vertex stream. */
#define patrolShooterAttachmentPolygonCommands stg58_golem_vertex_records_resource_storage
#include "src/OBJECT/shared/assets/enemy/patrol/patrol_shooter_attachment_polygons.inc"

/* Bind the shared resource definitions to the Stage58 symbols. */
#define radical_highway_flying_enemy_motion_vertex_list iron_gate_2p_flying_enemy_motion_vertex_list
#define radical_highway_flying_enemy_motion_chunk_model iron_gate_2p_flying_enemy_motion_chunk_model
#define radical_highway_flying_enemy_motion_node_0_position_keys iron_gate_2p_flying_enemy_motion_node_0_position_keys
#define radical_highway_flying_enemy_motion_node_0_rotation_keys iron_gate_2p_flying_enemy_motion_node_0_rotation_keys
#define radical_highway_flying_enemy_motion_node_1_position_keys iron_gate_2p_flying_enemy_motion_node_1_position_keys
#define radical_highway_flying_enemy_motion_node_3_rotation_keys iron_gate_2p_flying_enemy_motion_node_3_rotation_keys
#define radical_highway_flying_enemy_motion_node_4_rotation_keys iron_gate_2p_flying_enemy_motion_node_4_rotation_keys
#define radical_highway_flying_enemy_motion_node_5_rotation_keys iron_gate_2p_flying_enemy_motion_node_5_rotation_keys
#define radical_highway_flying_enemy_motion_node_6_rotation_keys iron_gate_2p_flying_enemy_motion_node_6_rotation_keys
#define radical_highway_flying_enemy_motion_node_7_rotation_keys iron_gate_2p_flying_enemy_motion_node_7_rotation_keys
#define radical_highway_flying_enemy_motion_node_8_rotation_keys iron_gate_2p_flying_enemy_motion_node_8_rotation_keys
#define radical_highway_flying_enemy_motion_node_9_rotation_keys iron_gate_2p_flying_enemy_motion_node_9_rotation_keys
#define radical_highway_flying_enemy_motion_node_11_rotation_keys iron_gate_2p_flying_enemy_motion_node_11_rotation_keys
#define radical_highway_flying_enemy_motion_node_12_rotation_keys iron_gate_2p_flying_enemy_motion_node_12_rotation_keys
#define radical_highway_flying_enemy_motion_node_13_rotation_keys iron_gate_2p_flying_enemy_motion_node_13_rotation_keys
#define radical_highway_flying_enemy_motion_tracks iron_gate_2p_flying_enemy_motion_tracks
#define radical_highway_flying_enemy_motion iron_gate_2p_flying_enemy_motion
#define patrolShooterAttachmentPolygonCommands stg58_golem_vertex_records_resource_storage
#define radical_highway_flying_enemy_linked_models_chunk_objects iron_gate_2p_flying_enemy_linked_models_chunk_objects
#include "src/STAGE/shared/assets/enemy/kumi/flying_enemy_motion.inc"

#include "assets/stg58D/chunk_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"

/* SDK scene geometry and resource records, in original order. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
extern NJS_MKEY_F iron_gate_2p_vertex_float_keys_01[8];
extern NJS_MKEY_A iron_gate_2p_vertex_angle_keys_01[8];
extern NJS_MKEY_A iron_gate_2p_vertex_angle_keys_02[8];
extern NJS_MKEY_A iron_gate_2p_vertex_angle_keys_03[8];
extern NJS_MKEY_A iron_gate_2p_vertex_angle_keys_04[8];
extern NJS_MKEY_A iron_gate_2p_vertex_angle_keys_05[8];
extern NJS_MKEY_A iron_gate_2p_vertex_angle_keys_06[8];
extern NJS_MKEY_A iron_gate_2p_vertex_angle_keys_07[8];
extern NJS_MKEY_A iron_gate_2p_vertex_angle_keys_08[8];
extern NJS_MKEY_F iron_gate_2p_vertex_float_keys_02[8];
extern NJS_MKEY_A iron_gate_2p_vertex_angle_keys_09[8];
extern NJS_MKEY_A iron_gate_2p_vertex_angle_keys_10[8];
extern NJS_MKEY_A iron_gate_2p_vertex_angle_keys_11[8];
extern NJS_MDATA2 iron_gate_2p_vertex_01_motion_tracks[14];
extern NJS_MOTION iron_gate_2p_vertex_motion_01;
extern NJS_MKEY_A iron_gate_2p_vertex_angle_keys_12[9];
extern NJS_MKEY_F iron_gate_2p_vertex_float_keys_03[9];
extern NJS_MKEY_A iron_gate_2p_vertex_angle_keys_13[9];
extern NJS_MKEY_A iron_gate_2p_vertex_angle_keys_14[9];
extern NJS_MKEY_A iron_gate_2p_vertex_angle_keys_15[9];
extern NJS_MKEY_A iron_gate_2p_vertex_angle_keys_16[9];
extern NJS_MKEY_A iron_gate_2p_vertex_angle_keys_17[9];
extern NJS_MKEY_A iron_gate_2p_vertex_angle_keys_18[9];
extern NJS_MKEY_A iron_gate_2p_vertex_angle_keys_19[9];
extern NJS_MKEY_F iron_gate_2p_vertex_float_keys_04[9];
extern NJS_MKEY_A iron_gate_2p_vertex_angle_keys_20[9];
extern NJS_MKEY_A iron_gate_2p_vertex_angle_keys_21[9];
extern NJS_MKEY_A iron_gate_2p_vertex_angle_keys_22[9];
extern NJS_MDATA2 iron_gate_2p_vertex_02_motion_tracks[14];
extern NJS_MOTION iron_gate_2p_vertex_motion_02;
extern NJS_MKEY_A iron_gate_2p_vertex_angle_keys_23[3];
extern NJS_MKEY_F iron_gate_2p_vertex_float_keys_05[3];
extern NJS_MKEY_A iron_gate_2p_vertex_angle_keys_24[3];
extern NJS_MKEY_A iron_gate_2p_vertex_angle_keys_25[3];
extern NJS_MKEY_A iron_gate_2p_vertex_angle_keys_26[3];
extern NJS_MKEY_A iron_gate_2p_vertex_angle_keys_27[3];
extern NJS_MKEY_A iron_gate_2p_vertex_angle_keys_28[3];
extern NJS_MKEY_A iron_gate_2p_vertex_angle_keys_29[3];
extern NJS_MDATA2 iron_gate_2p_vertex_03_motion_tracks[14];
extern NJS_MOTION iron_gate_2p_vertex_motion_03;
extern NJS_MKEY_F iron_gate_2p_vertex_float_keys_06[11];
extern NJS_MKEY_A iron_gate_2p_vertex_angle_keys_30[11];
extern NJS_MKEY_F iron_gate_2p_vertex_float_keys_07[10];
extern NJS_MKEY_F iron_gate_2p_vertex_float_keys_08[2];
extern NJS_MKEY_A iron_gate_2p_vertex_angle_keys_31[11];
extern NJS_MKEY_A iron_gate_2p_vertex_angle_keys_32[11];
extern NJS_MKEY_A iron_gate_2p_vertex_angle_keys_33[11];
extern NJS_MKEY_A iron_gate_2p_vertex_angle_keys_34[11];
extern NJS_MKEY_A iron_gate_2p_vertex_angle_keys_35[11];
extern NJS_MKEY_A iron_gate_2p_vertex_angle_keys_36[11];
extern NJS_MKEY_A iron_gate_2p_vertex_angle_keys_37[11];
extern NJS_MKEY_F iron_gate_2p_vertex_float_keys_09[10];
extern NJS_MKEY_F iron_gate_2p_vertex_float_keys_10[11];
extern NJS_MKEY_A iron_gate_2p_vertex_angle_keys_38[11];
extern NJS_MKEY_A iron_gate_2p_vertex_angle_keys_39[11];
extern NJS_MKEY_A iron_gate_2p_vertex_angle_keys_40[11];
extern NJS_MDATA2 iron_gate_2p_vertex_04_motion_tracks[14];
extern NJS_MOTION iron_gate_2p_vertex_motion_04;
extern NJS_MKEY_F iron_gate_2p_vertex_float_keys_11[2];
extern NJS_MKEY_A iron_gate_2p_vertex_angle_keys_41[2];
extern NJS_MKEY_F iron_gate_2p_vertex_float_keys_12[2];
extern NJS_MKEY_A iron_gate_2p_vertex_angle_keys_42[2];
extern NJS_MKEY_A iron_gate_2p_vertex_angle_keys_43[2];
extern NJS_MKEY_A iron_gate_2p_vertex_angle_keys_44[2];
extern NJS_MKEY_A iron_gate_2p_vertex_angle_keys_45[2];
extern NJS_MKEY_A iron_gate_2p_vertex_angle_keys_46[2];
extern NJS_MKEY_A iron_gate_2p_vertex_angle_keys_47[2];
extern NJS_MKEY_A iron_gate_2p_vertex_angle_keys_48[2];
extern NJS_MKEY_F iron_gate_2p_vertex_float_keys_13[2];
extern NJS_MKEY_A iron_gate_2p_vertex_angle_keys_49[2];
extern NJS_MKEY_A iron_gate_2p_vertex_angle_keys_50[2];
extern NJS_MKEY_A iron_gate_2p_vertex_angle_keys_51[2];
extern NJS_MDATA2 iron_gate_2p_vertex_05_motion_tracks[14];
extern NJS_MOTION iron_gate_2p_vertex_motion_05;
extern NJS_MKEY_F iron_gate_2p_vertex_float_keys_14[5];
extern NJS_MKEY_A iron_gate_2p_vertex_angle_keys_52[5];
extern NJS_MKEY_F iron_gate_2p_vertex_float_keys_15[5];
extern NJS_MKEY_F iron_gate_2p_vertex_float_keys_16[2];
extern NJS_MKEY_A iron_gate_2p_vertex_angle_keys_53[5];
extern NJS_MKEY_A iron_gate_2p_vertex_angle_keys_54[5];
extern NJS_MKEY_A iron_gate_2p_vertex_angle_keys_55[5];
extern NJS_MKEY_A iron_gate_2p_vertex_angle_keys_56[5];
extern NJS_MKEY_A iron_gate_2p_vertex_angle_keys_57[5];
extern NJS_MKEY_A iron_gate_2p_vertex_angle_keys_58[5];
extern NJS_MKEY_A iron_gate_2p_vertex_angle_keys_59[5];
extern NJS_MKEY_A iron_gate_2p_vertex_angle_keys_60[5];
extern NJS_MKEY_A iron_gate_2p_vertex_angle_keys_61[5];
extern NJS_MKEY_A iron_gate_2p_vertex_angle_keys_62[5];
extern NJS_MDATA2 iron_gate_2p_vertex_06_motion_tracks[14];
extern NJS_MOTION iron_gate_2p_vertex_motion_06;
extern NJS_MKEY_F iron_gate_2p_vertex_float_keys_17[4];
extern NJS_MKEY_A iron_gate_2p_vertex_angle_keys_63[4];
extern NJS_MKEY_F iron_gate_2p_vertex_float_keys_18[4];
extern NJS_MKEY_A iron_gate_2p_vertex_angle_keys_64[4];
extern NJS_MKEY_A iron_gate_2p_vertex_angle_keys_65[4];
extern NJS_MKEY_A iron_gate_2p_vertex_angle_keys_66[4];
extern NJS_MKEY_A iron_gate_2p_vertex_angle_keys_67[4];
extern NJS_MKEY_A iron_gate_2p_vertex_angle_keys_68[4];
extern NJS_MKEY_A iron_gate_2p_vertex_angle_keys_69[4];
extern NJS_MKEY_A iron_gate_2p_vertex_angle_keys_70[4];
extern NJS_MKEY_A iron_gate_2p_vertex_angle_keys_71[4];
extern NJS_MKEY_A iron_gate_2p_vertex_angle_keys_72[4];
extern NJS_MKEY_A iron_gate_2p_vertex_angle_keys_73[4];
extern NJS_MDATA2 iron_gate_2p_vertex_07_motion_tracks[14];
extern NJS_MOTION iron_gate_2p_vertex_motion_07;
extern NJS_MKEY_F iron_gate_2p_vertex_float_keys_19[8];
extern NJS_MKEY_A iron_gate_2p_vertex_angle_keys_74[8];
extern NJS_MKEY_F iron_gate_2p_vertex_float_keys_20[2];
extern NJS_MKEY_A iron_gate_2p_vertex_angle_keys_75[8];
extern NJS_MKEY_A iron_gate_2p_vertex_angle_keys_76[8];
extern NJS_MKEY_A iron_gate_2p_vertex_angle_keys_77[8];
extern NJS_MKEY_A iron_gate_2p_vertex_angle_keys_78[8];
extern NJS_MKEY_A iron_gate_2p_vertex_angle_keys_79[8];
extern NJS_MKEY_A iron_gate_2p_vertex_angle_keys_80[8];
extern NJS_MKEY_A iron_gate_2p_vertex_angle_keys_81[8];
extern NJS_MKEY_A iron_gate_2p_vertex_angle_keys_82[8];
extern NJS_MKEY_A iron_gate_2p_vertex_angle_keys_83[8];
extern NJS_MKEY_A iron_gate_2p_vertex_angle_keys_84[8];
extern NJS_MDATA2 iron_gate_2p_vertex_08_motion_tracks[14];
extern NJS_MOTION iron_gate_2p_vertex_motion_08;
extern NJS_MKEY_F iron_gate_2p_vertex_float_keys_21[4];
extern NJS_MKEY_A iron_gate_2p_vertex_angle_keys_85[4];
extern NJS_MKEY_F iron_gate_2p_vertex_float_keys_22[4];
extern NJS_MKEY_A iron_gate_2p_vertex_angle_keys_86[4];
extern NJS_MKEY_A iron_gate_2p_vertex_angle_keys_87[4];
extern NJS_MKEY_A iron_gate_2p_vertex_angle_keys_88[4];
extern NJS_MKEY_A iron_gate_2p_vertex_angle_keys_89[4];
extern NJS_MKEY_A iron_gate_2p_vertex_angle_keys_90[4];
extern NJS_MKEY_A iron_gate_2p_vertex_angle_keys_91[4];
extern NJS_MKEY_A iron_gate_2p_vertex_angle_keys_92[4];
extern NJS_MKEY_A iron_gate_2p_vertex_angle_keys_93[4];
extern NJS_MDATA2 iron_gate_2p_vertex_09_motion_tracks[14];
extern NJS_MOTION iron_gate_2p_vertex_motion_09;
extern NJS_MKEY_F iron_gate_2p_vertex_float_keys_23[13];
extern NJS_MKEY_A iron_gate_2p_vertex_angle_keys_94[13];
extern NJS_MKEY_F iron_gate_2p_vertex_float_keys_24[13];
extern NJS_MKEY_A iron_gate_2p_vertex_angle_keys_95[13];
extern NJS_MKEY_A iron_gate_2p_vertex_angle_keys_96[13];
extern NJS_MKEY_A iron_gate_2p_vertex_angle_keys_97[13];
extern NJS_MKEY_A iron_gate_2p_vertex_angle_keys_98[13];
extern NJS_MKEY_A iron_gate_2p_vertex_angle_keys_99[13];
extern NJS_MKEY_A iron_gate_2p_vertex_angle_keys_100[13];
extern NJS_MKEY_A iron_gate_2p_vertex_angle_keys_101[13];
extern NJS_MKEY_F iron_gate_2p_vertex_float_keys_25[3];
extern NJS_MKEY_A iron_gate_2p_vertex_angle_keys_102[13];
extern NJS_MKEY_A iron_gate_2p_vertex_angle_keys_103[13];
extern NJS_MKEY_A iron_gate_2p_vertex_angle_keys_104[13];
extern NJS_MDATA2 iron_gate_2p_vertex_10_motion_tracks[14];
extern NJS_MOTION iron_gate_2p_vertex_motion_10;
extern NJS_MKEY_F iron_gate_2p_vertex_float_keys_26[9];
extern NJS_MKEY_A iron_gate_2p_vertex_angle_keys_105[9];
extern NJS_MKEY_F iron_gate_2p_vertex_float_keys_27[9];
extern NJS_MKEY_A iron_gate_2p_vertex_angle_keys_106[9];
extern NJS_MKEY_A iron_gate_2p_vertex_angle_keys_107[9];
extern NJS_MKEY_A iron_gate_2p_vertex_angle_keys_108[9];
extern NJS_MKEY_A iron_gate_2p_vertex_angle_keys_109[9];
extern NJS_MKEY_A iron_gate_2p_vertex_angle_keys_110[9];
extern NJS_MKEY_A iron_gate_2p_vertex_angle_keys_111[9];
extern NJS_MKEY_A iron_gate_2p_vertex_angle_keys_112[9];
extern NJS_MKEY_F iron_gate_2p_vertex_float_keys_28[9];
extern NJS_MKEY_A iron_gate_2p_vertex_angle_keys_113[9];
extern NJS_MKEY_A iron_gate_2p_vertex_angle_keys_114[9];
extern NJS_MKEY_A iron_gate_2p_vertex_angle_keys_115[9];
extern NJS_MDATA2 iron_gate_2p_vertex_11_motion_tracks[14];
extern NJS_MOTION iron_gate_2p_vertex_motion_11;
extern NJS_MKEY_F iron_gate_2p_vertex_float_keys_29[5];
extern NJS_MKEY_A iron_gate_2p_vertex_angle_keys_116[5];
extern NJS_MKEY_F iron_gate_2p_vertex_float_keys_30[5];
extern NJS_MKEY_A iron_gate_2p_vertex_angle_keys_117[5];
extern NJS_MKEY_A iron_gate_2p_vertex_angle_keys_118[5];
extern NJS_MKEY_A iron_gate_2p_vertex_angle_keys_119[5];
extern NJS_MKEY_A iron_gate_2p_vertex_angle_keys_120[5];
extern NJS_MKEY_A iron_gate_2p_vertex_angle_keys_121[5];
extern NJS_MKEY_A iron_gate_2p_vertex_angle_keys_122[5];
extern NJS_MKEY_A iron_gate_2p_vertex_angle_keys_123[5];
extern NJS_MKEY_A iron_gate_2p_vertex_angle_keys_124[5];
extern NJS_MDATA2 iron_gate_2p_vertex_12_motion_tracks[14];
extern NJS_MOTION iron_gate_2p_vertex_motion_12;

NJS_MKEY_F iron_gate_2p_vertex_float_keys_01[8] = {
ASSET_iron_gate_2p_vertex_float_keys_01
};

NJS_MKEY_A iron_gate_2p_vertex_angle_keys_01[8] = {
ASSET_iron_gate_2p_vertex_angle_keys_01
};

NJS_MKEY_A iron_gate_2p_vertex_angle_keys_02[8] = {
ASSET_iron_gate_2p_vertex_angle_keys_02
};

NJS_MKEY_A iron_gate_2p_vertex_angle_keys_03[8] = {
ASSET_iron_gate_2p_vertex_angle_keys_03
};

NJS_MKEY_A iron_gate_2p_vertex_angle_keys_04[8] = {
ASSET_iron_gate_2p_vertex_angle_keys_04
};

NJS_MKEY_A iron_gate_2p_vertex_angle_keys_05[8] = {
ASSET_iron_gate_2p_vertex_angle_keys_05
};

NJS_MKEY_A iron_gate_2p_vertex_angle_keys_06[8] = {
ASSET_iron_gate_2p_vertex_angle_keys_06
};

NJS_MKEY_A iron_gate_2p_vertex_angle_keys_07[8] = {
ASSET_iron_gate_2p_vertex_angle_keys_07
};

NJS_MKEY_A iron_gate_2p_vertex_angle_keys_08[8] = {
ASSET_iron_gate_2p_vertex_angle_keys_08
};

NJS_MKEY_F iron_gate_2p_vertex_float_keys_02[8] = {
ASSET_iron_gate_2p_vertex_float_keys_02
};

NJS_MKEY_A iron_gate_2p_vertex_angle_keys_09[8] = {
ASSET_iron_gate_2p_vertex_angle_keys_09
};

NJS_MKEY_A iron_gate_2p_vertex_angle_keys_10[8] = {
ASSET_iron_gate_2p_vertex_angle_keys_10
};

NJS_MKEY_A iron_gate_2p_vertex_angle_keys_11[8] = {
ASSET_iron_gate_2p_vertex_angle_keys_11
};

NJS_MDATA2 iron_gate_2p_vertex_01_motion_tracks[14] = {
#include "assets/stg58D/iron_gate_2p_vertex_01_motion_tracks.inc"
    { iron_gate_2p_vertex_01_motion_tracks_fields_0(iron_gate_2p_vertex_float_keys_01, iron_gate_2p_vertex_angle_keys_01) },
    { iron_gate_2p_vertex_01_motion_tracks_fields_1(NULL, NULL) },
    { iron_gate_2p_vertex_01_motion_tracks_fields_2(NULL, NULL) },
    { iron_gate_2p_vertex_01_motion_tracks_fields_3(NULL, iron_gate_2p_vertex_angle_keys_02) },
    { iron_gate_2p_vertex_01_motion_tracks_fields_4(NULL, iron_gate_2p_vertex_angle_keys_03) },
    { iron_gate_2p_vertex_01_motion_tracks_fields_5(NULL, iron_gate_2p_vertex_angle_keys_04) },
    { iron_gate_2p_vertex_01_motion_tracks_fields_6(NULL, iron_gate_2p_vertex_angle_keys_05) },
    { iron_gate_2p_vertex_01_motion_tracks_fields_7(NULL, iron_gate_2p_vertex_angle_keys_06) },
    { iron_gate_2p_vertex_01_motion_tracks_fields_8(NULL, iron_gate_2p_vertex_angle_keys_07) },
    { iron_gate_2p_vertex_01_motion_tracks_fields_9(NULL, iron_gate_2p_vertex_angle_keys_08) },
    { iron_gate_2p_vertex_01_motion_tracks_fields_10(iron_gate_2p_vertex_float_keys_02, NULL) },
    { iron_gate_2p_vertex_01_motion_tracks_fields_11(NULL, iron_gate_2p_vertex_angle_keys_09) },
    { iron_gate_2p_vertex_01_motion_tracks_fields_12(NULL, iron_gate_2p_vertex_angle_keys_10) },
    { iron_gate_2p_vertex_01_motion_tracks_fields_13(NULL, iron_gate_2p_vertex_angle_keys_11) },
};

NJS_MOTION iron_gate_2p_vertex_motion_01 = {
#include "assets/stg58D/iron_gate_2p_vertex_motion_01.inc"
    iron_gate_2p_vertex_motion_01_fields_0(iron_gate_2p_vertex_01_motion_tracks)
};

NJS_MKEY_A iron_gate_2p_vertex_angle_keys_12[9] = {
ASSET_iron_gate_2p_vertex_angle_keys_12
};

NJS_MKEY_F iron_gate_2p_vertex_float_keys_03[9] = {
ASSET_iron_gate_2p_vertex_float_keys_03
};

NJS_MKEY_A iron_gate_2p_vertex_angle_keys_13[9] = {
ASSET_iron_gate_2p_vertex_angle_keys_13
};

NJS_MKEY_A iron_gate_2p_vertex_angle_keys_14[9] = {
ASSET_iron_gate_2p_vertex_angle_keys_14
};

NJS_MKEY_A iron_gate_2p_vertex_angle_keys_15[9] = {
ASSET_iron_gate_2p_vertex_angle_keys_15
};

NJS_MKEY_A iron_gate_2p_vertex_angle_keys_16[9] = {
ASSET_iron_gate_2p_vertex_angle_keys_16
};

NJS_MKEY_A iron_gate_2p_vertex_angle_keys_17[9] = {
ASSET_iron_gate_2p_vertex_angle_keys_17
};

NJS_MKEY_A iron_gate_2p_vertex_angle_keys_18[9] = {
ASSET_iron_gate_2p_vertex_angle_keys_18
};

NJS_MKEY_A iron_gate_2p_vertex_angle_keys_19[9] = {
ASSET_iron_gate_2p_vertex_angle_keys_19
};

NJS_MKEY_F iron_gate_2p_vertex_float_keys_04[9] = {
ASSET_iron_gate_2p_vertex_float_keys_04
};

NJS_MKEY_A iron_gate_2p_vertex_angle_keys_20[9] = {
ASSET_iron_gate_2p_vertex_angle_keys_20
};

NJS_MKEY_A iron_gate_2p_vertex_angle_keys_21[9] = {
ASSET_iron_gate_2p_vertex_angle_keys_21
};

NJS_MKEY_A iron_gate_2p_vertex_angle_keys_22[9] = {
ASSET_iron_gate_2p_vertex_angle_keys_22
};

NJS_MDATA2 iron_gate_2p_vertex_02_motion_tracks[14] = {
#include "assets/stg58D/iron_gate_2p_vertex_02_motion_tracks.inc"
    { iron_gate_2p_vertex_02_motion_tracks_fields_0(NULL, iron_gate_2p_vertex_angle_keys_12) },
    { iron_gate_2p_vertex_02_motion_tracks_fields_1(iron_gate_2p_vertex_float_keys_03, NULL) },
    { iron_gate_2p_vertex_02_motion_tracks_fields_2(NULL, NULL) },
    { iron_gate_2p_vertex_02_motion_tracks_fields_3(NULL, iron_gate_2p_vertex_angle_keys_13) },
    { iron_gate_2p_vertex_02_motion_tracks_fields_4(NULL, iron_gate_2p_vertex_angle_keys_14) },
    { iron_gate_2p_vertex_02_motion_tracks_fields_5(NULL, iron_gate_2p_vertex_angle_keys_15) },
    { iron_gate_2p_vertex_02_motion_tracks_fields_6(NULL, iron_gate_2p_vertex_angle_keys_16) },
    { iron_gate_2p_vertex_02_motion_tracks_fields_7(NULL, iron_gate_2p_vertex_angle_keys_17) },
    { iron_gate_2p_vertex_02_motion_tracks_fields_8(NULL, iron_gate_2p_vertex_angle_keys_18) },
    { iron_gate_2p_vertex_02_motion_tracks_fields_9(NULL, iron_gate_2p_vertex_angle_keys_19) },
    { iron_gate_2p_vertex_02_motion_tracks_fields_10(iron_gate_2p_vertex_float_keys_04, NULL) },
    { iron_gate_2p_vertex_02_motion_tracks_fields_11(NULL, iron_gate_2p_vertex_angle_keys_20) },
    { iron_gate_2p_vertex_02_motion_tracks_fields_12(NULL, iron_gate_2p_vertex_angle_keys_21) },
    { iron_gate_2p_vertex_02_motion_tracks_fields_13(NULL, iron_gate_2p_vertex_angle_keys_22) },
};

NJS_MOTION iron_gate_2p_vertex_motion_02 = {
#include "assets/stg58D/iron_gate_2p_vertex_motion_02.inc"
    iron_gate_2p_vertex_motion_02_fields_0(iron_gate_2p_vertex_02_motion_tracks)
};

NJS_MKEY_A iron_gate_2p_vertex_angle_keys_23[3] = {
ASSET_iron_gate_2p_vertex_angle_keys_23
};

NJS_MKEY_F iron_gate_2p_vertex_float_keys_05[3] = {
ASSET_iron_gate_2p_vertex_float_keys_05
};

NJS_MKEY_A iron_gate_2p_vertex_angle_keys_24[3] = {
ASSET_iron_gate_2p_vertex_angle_keys_24
};

NJS_MKEY_A iron_gate_2p_vertex_angle_keys_25[3] = {
ASSET_iron_gate_2p_vertex_angle_keys_25
};

NJS_MKEY_A iron_gate_2p_vertex_angle_keys_26[3] = {
ASSET_iron_gate_2p_vertex_angle_keys_26
};

NJS_MKEY_A iron_gate_2p_vertex_angle_keys_27[3] = {
ASSET_iron_gate_2p_vertex_angle_keys_27
};

NJS_MKEY_A iron_gate_2p_vertex_angle_keys_28[3] = {
ASSET_iron_gate_2p_vertex_angle_keys_28
};

NJS_MKEY_A iron_gate_2p_vertex_angle_keys_29[3] = {
ASSET_iron_gate_2p_vertex_angle_keys_29
};

NJS_MDATA2 iron_gate_2p_vertex_03_motion_tracks[14] = {
#include "assets/stg58D/iron_gate_2p_vertex_03_motion_tracks.inc"
    { iron_gate_2p_vertex_03_motion_tracks_fields_0(NULL, iron_gate_2p_vertex_angle_keys_23) },
    { iron_gate_2p_vertex_03_motion_tracks_fields_1(iron_gate_2p_vertex_float_keys_05, NULL) },
    { iron_gate_2p_vertex_03_motion_tracks_fields_2(NULL, NULL) },
    { iron_gate_2p_vertex_03_motion_tracks_fields_3(NULL, NULL) },
    { iron_gate_2p_vertex_03_motion_tracks_fields_4(NULL, NULL) },
    { iron_gate_2p_vertex_03_motion_tracks_fields_5(NULL, iron_gate_2p_vertex_angle_keys_24) },
    { iron_gate_2p_vertex_03_motion_tracks_fields_6(NULL, iron_gate_2p_vertex_angle_keys_25) },
    { iron_gate_2p_vertex_03_motion_tracks_fields_7(NULL, iron_gate_2p_vertex_angle_keys_26) },
    { iron_gate_2p_vertex_03_motion_tracks_fields_8(NULL, NULL) },
    { iron_gate_2p_vertex_03_motion_tracks_fields_9(NULL, NULL) },
    { iron_gate_2p_vertex_03_motion_tracks_fields_10(NULL, NULL) },
    { iron_gate_2p_vertex_03_motion_tracks_fields_11(NULL, iron_gate_2p_vertex_angle_keys_27) },
    { iron_gate_2p_vertex_03_motion_tracks_fields_12(NULL, iron_gate_2p_vertex_angle_keys_28) },
    { iron_gate_2p_vertex_03_motion_tracks_fields_13(NULL, iron_gate_2p_vertex_angle_keys_29) },
};

NJS_MOTION iron_gate_2p_vertex_motion_03 = {
#include "assets/stg58D/iron_gate_2p_vertex_motion_03.inc"
    iron_gate_2p_vertex_motion_03_fields_0(iron_gate_2p_vertex_03_motion_tracks)
};

NJS_MKEY_F iron_gate_2p_vertex_float_keys_06[11] = {
ASSET_iron_gate_2p_vertex_float_keys_06
};

NJS_MKEY_A iron_gate_2p_vertex_angle_keys_30[11] = {
ASSET_iron_gate_2p_vertex_angle_keys_30
};

NJS_MKEY_F iron_gate_2p_vertex_float_keys_07[10] = {
ASSET_iron_gate_2p_vertex_float_keys_07
};

NJS_MKEY_F iron_gate_2p_vertex_float_keys_08[2] = {
ASSET_iron_gate_2p_vertex_float_keys_08
};

NJS_MKEY_A iron_gate_2p_vertex_angle_keys_31[11] = {
ASSET_iron_gate_2p_vertex_angle_keys_31
};

NJS_MKEY_A iron_gate_2p_vertex_angle_keys_32[11] = {
ASSET_iron_gate_2p_vertex_angle_keys_32
};

NJS_MKEY_A iron_gate_2p_vertex_angle_keys_33[11] = {
ASSET_iron_gate_2p_vertex_angle_keys_33
};

NJS_MKEY_A iron_gate_2p_vertex_angle_keys_34[11] = {
ASSET_iron_gate_2p_vertex_angle_keys_34
};

NJS_MKEY_A iron_gate_2p_vertex_angle_keys_35[11] = {
ASSET_iron_gate_2p_vertex_angle_keys_35
};

NJS_MKEY_A iron_gate_2p_vertex_angle_keys_36[11] = {
ASSET_iron_gate_2p_vertex_angle_keys_36
};

NJS_MKEY_A iron_gate_2p_vertex_angle_keys_37[11] = {
ASSET_iron_gate_2p_vertex_angle_keys_37
};

NJS_MKEY_F iron_gate_2p_vertex_float_keys_09[10] = {
ASSET_iron_gate_2p_vertex_float_keys_09
};

NJS_MKEY_F iron_gate_2p_vertex_float_keys_10[11] = {
ASSET_iron_gate_2p_vertex_float_keys_10
};

NJS_MKEY_A iron_gate_2p_vertex_angle_keys_38[11] = {
ASSET_iron_gate_2p_vertex_angle_keys_38
};

NJS_MKEY_A iron_gate_2p_vertex_angle_keys_39[11] = {
ASSET_iron_gate_2p_vertex_angle_keys_39
};

NJS_MKEY_A iron_gate_2p_vertex_angle_keys_40[11] = {
ASSET_iron_gate_2p_vertex_angle_keys_40
};

NJS_MDATA2 iron_gate_2p_vertex_04_motion_tracks[14] = {
#include "assets/stg58D/iron_gate_2p_vertex_04_motion_tracks.inc"
    { iron_gate_2p_vertex_04_motion_tracks_fields_0(iron_gate_2p_vertex_float_keys_06, iron_gate_2p_vertex_angle_keys_30) },
    { iron_gate_2p_vertex_04_motion_tracks_fields_1(iron_gate_2p_vertex_float_keys_07, NULL) },
    { iron_gate_2p_vertex_04_motion_tracks_fields_2(iron_gate_2p_vertex_float_keys_08, NULL) },
    { iron_gate_2p_vertex_04_motion_tracks_fields_3(NULL, iron_gate_2p_vertex_angle_keys_31) },
    { iron_gate_2p_vertex_04_motion_tracks_fields_4(NULL, iron_gate_2p_vertex_angle_keys_32) },
    { iron_gate_2p_vertex_04_motion_tracks_fields_5(NULL, iron_gate_2p_vertex_angle_keys_33) },
    { iron_gate_2p_vertex_04_motion_tracks_fields_6(NULL, iron_gate_2p_vertex_angle_keys_34) },
    { iron_gate_2p_vertex_04_motion_tracks_fields_7(NULL, iron_gate_2p_vertex_angle_keys_35) },
    { iron_gate_2p_vertex_04_motion_tracks_fields_8(NULL, iron_gate_2p_vertex_angle_keys_36) },
    { iron_gate_2p_vertex_04_motion_tracks_fields_9(NULL, iron_gate_2p_vertex_angle_keys_37) },
    { iron_gate_2p_vertex_04_motion_tracks_fields_10(iron_gate_2p_vertex_float_keys_09, NULL) },
    { iron_gate_2p_vertex_04_motion_tracks_fields_11(iron_gate_2p_vertex_float_keys_10, iron_gate_2p_vertex_angle_keys_38) },
    { iron_gate_2p_vertex_04_motion_tracks_fields_12(NULL, iron_gate_2p_vertex_angle_keys_39) },
    { iron_gate_2p_vertex_04_motion_tracks_fields_13(NULL, iron_gate_2p_vertex_angle_keys_40) },
};

NJS_MOTION iron_gate_2p_vertex_motion_04 = {
#include "assets/stg58D/iron_gate_2p_vertex_motion_04.inc"
    iron_gate_2p_vertex_motion_04_fields_0(iron_gate_2p_vertex_04_motion_tracks)
};

NJS_MKEY_F iron_gate_2p_vertex_float_keys_11[2] = {
ASSET_iron_gate_2p_vertex_float_keys_11
};

NJS_MKEY_A iron_gate_2p_vertex_angle_keys_41[2] = {
ASSET_iron_gate_2p_vertex_angle_keys_41
};

NJS_MKEY_F iron_gate_2p_vertex_float_keys_12[2] = {
ASSET_iron_gate_2p_vertex_float_keys_12
};

NJS_MKEY_A iron_gate_2p_vertex_angle_keys_42[2] = {
ASSET_iron_gate_2p_vertex_angle_keys_42
};

NJS_MKEY_A iron_gate_2p_vertex_angle_keys_43[2] = {
ASSET_iron_gate_2p_vertex_angle_keys_43
};

NJS_MKEY_A iron_gate_2p_vertex_angle_keys_44[2] = {
ASSET_iron_gate_2p_vertex_angle_keys_44
};

NJS_MKEY_A iron_gate_2p_vertex_angle_keys_45[2] = {
ASSET_iron_gate_2p_vertex_angle_keys_45
};

NJS_MKEY_A iron_gate_2p_vertex_angle_keys_46[2] = {
ASSET_iron_gate_2p_vertex_angle_keys_46
};

NJS_MKEY_A iron_gate_2p_vertex_angle_keys_47[2] = {
ASSET_iron_gate_2p_vertex_angle_keys_47
};

NJS_MKEY_A iron_gate_2p_vertex_angle_keys_48[2] = {
ASSET_iron_gate_2p_vertex_angle_keys_48
};

NJS_MKEY_F iron_gate_2p_vertex_float_keys_13[2] = {
ASSET_iron_gate_2p_vertex_float_keys_13
};

NJS_MKEY_A iron_gate_2p_vertex_angle_keys_49[2] = {
ASSET_iron_gate_2p_vertex_angle_keys_49
};

NJS_MKEY_A iron_gate_2p_vertex_angle_keys_50[2] = {
ASSET_iron_gate_2p_vertex_angle_keys_50
};

NJS_MKEY_A iron_gate_2p_vertex_angle_keys_51[2] = {
ASSET_iron_gate_2p_vertex_angle_keys_51
};

NJS_MDATA2 iron_gate_2p_vertex_05_motion_tracks[14] = {
#include "assets/stg58D/iron_gate_2p_vertex_05_motion_tracks.inc"
    { iron_gate_2p_vertex_05_motion_tracks_fields_0(iron_gate_2p_vertex_float_keys_11, iron_gate_2p_vertex_angle_keys_41) },
    { iron_gate_2p_vertex_05_motion_tracks_fields_1(NULL, NULL) },
    { iron_gate_2p_vertex_05_motion_tracks_fields_2(iron_gate_2p_vertex_float_keys_12, NULL) },
    { iron_gate_2p_vertex_05_motion_tracks_fields_3(NULL, iron_gate_2p_vertex_angle_keys_42) },
    { iron_gate_2p_vertex_05_motion_tracks_fields_4(NULL, iron_gate_2p_vertex_angle_keys_43) },
    { iron_gate_2p_vertex_05_motion_tracks_fields_5(NULL, iron_gate_2p_vertex_angle_keys_44) },
    { iron_gate_2p_vertex_05_motion_tracks_fields_6(NULL, iron_gate_2p_vertex_angle_keys_45) },
    { iron_gate_2p_vertex_05_motion_tracks_fields_7(NULL, iron_gate_2p_vertex_angle_keys_46) },
    { iron_gate_2p_vertex_05_motion_tracks_fields_8(NULL, iron_gate_2p_vertex_angle_keys_47) },
    { iron_gate_2p_vertex_05_motion_tracks_fields_9(NULL, iron_gate_2p_vertex_angle_keys_48) },
    { iron_gate_2p_vertex_05_motion_tracks_fields_10(NULL, NULL) },
    { iron_gate_2p_vertex_05_motion_tracks_fields_11(iron_gate_2p_vertex_float_keys_13, iron_gate_2p_vertex_angle_keys_49) },
    { iron_gate_2p_vertex_05_motion_tracks_fields_12(NULL, iron_gate_2p_vertex_angle_keys_50) },
    { iron_gate_2p_vertex_05_motion_tracks_fields_13(NULL, iron_gate_2p_vertex_angle_keys_51) },
};

NJS_MOTION iron_gate_2p_vertex_motion_05 = {
#include "assets/stg58D/iron_gate_2p_vertex_motion_05.inc"
    iron_gate_2p_vertex_motion_05_fields_0(iron_gate_2p_vertex_05_motion_tracks)
};

NJS_MKEY_F iron_gate_2p_vertex_float_keys_14[5] = {
ASSET_iron_gate_2p_vertex_float_keys_14
};

NJS_MKEY_A iron_gate_2p_vertex_angle_keys_52[5] = {
ASSET_iron_gate_2p_vertex_angle_keys_52
};

NJS_MKEY_F iron_gate_2p_vertex_float_keys_15[5] = {
ASSET_iron_gate_2p_vertex_float_keys_15
};

NJS_MKEY_F iron_gate_2p_vertex_float_keys_16[2] = {
ASSET_iron_gate_2p_vertex_float_keys_16
};

NJS_MKEY_A iron_gate_2p_vertex_angle_keys_53[5] = {
ASSET_iron_gate_2p_vertex_angle_keys_53
};

NJS_MKEY_A iron_gate_2p_vertex_angle_keys_54[5] = {
ASSET_iron_gate_2p_vertex_angle_keys_54
};

NJS_MKEY_A iron_gate_2p_vertex_angle_keys_55[5] = {
ASSET_iron_gate_2p_vertex_angle_keys_55
};

NJS_MKEY_A iron_gate_2p_vertex_angle_keys_56[5] = {
ASSET_iron_gate_2p_vertex_angle_keys_56
};

NJS_MKEY_A iron_gate_2p_vertex_angle_keys_57[5] = {
ASSET_iron_gate_2p_vertex_angle_keys_57
};

NJS_MKEY_A iron_gate_2p_vertex_angle_keys_58[5] = {
ASSET_iron_gate_2p_vertex_angle_keys_58
};

NJS_MKEY_A iron_gate_2p_vertex_angle_keys_59[5] = {
ASSET_iron_gate_2p_vertex_angle_keys_59
};

NJS_MKEY_A iron_gate_2p_vertex_angle_keys_60[5] = {
ASSET_iron_gate_2p_vertex_angle_keys_60
};

NJS_MKEY_A iron_gate_2p_vertex_angle_keys_61[5] = {
ASSET_iron_gate_2p_vertex_angle_keys_61
};

NJS_MKEY_A iron_gate_2p_vertex_angle_keys_62[5] = {
ASSET_iron_gate_2p_vertex_angle_keys_62
};

NJS_MDATA2 iron_gate_2p_vertex_06_motion_tracks[14] = {
#include "assets/stg58D/iron_gate_2p_vertex_06_motion_tracks.inc"
    { iron_gate_2p_vertex_06_motion_tracks_fields_0(iron_gate_2p_vertex_float_keys_14, iron_gate_2p_vertex_angle_keys_52) },
    { iron_gate_2p_vertex_06_motion_tracks_fields_1(iron_gate_2p_vertex_float_keys_15, NULL) },
    { iron_gate_2p_vertex_06_motion_tracks_fields_2(iron_gate_2p_vertex_float_keys_16, NULL) },
    { iron_gate_2p_vertex_06_motion_tracks_fields_3(NULL, iron_gate_2p_vertex_angle_keys_53) },
    { iron_gate_2p_vertex_06_motion_tracks_fields_4(NULL, iron_gate_2p_vertex_angle_keys_54) },
    { iron_gate_2p_vertex_06_motion_tracks_fields_5(NULL, iron_gate_2p_vertex_angle_keys_55) },
    { iron_gate_2p_vertex_06_motion_tracks_fields_6(NULL, iron_gate_2p_vertex_angle_keys_56) },
    { iron_gate_2p_vertex_06_motion_tracks_fields_7(NULL, iron_gate_2p_vertex_angle_keys_57) },
    { iron_gate_2p_vertex_06_motion_tracks_fields_8(NULL, iron_gate_2p_vertex_angle_keys_58) },
    { iron_gate_2p_vertex_06_motion_tracks_fields_9(NULL, iron_gate_2p_vertex_angle_keys_59) },
    { iron_gate_2p_vertex_06_motion_tracks_fields_10(NULL, NULL) },
    { iron_gate_2p_vertex_06_motion_tracks_fields_11(NULL, iron_gate_2p_vertex_angle_keys_60) },
    { iron_gate_2p_vertex_06_motion_tracks_fields_12(NULL, iron_gate_2p_vertex_angle_keys_61) },
    { iron_gate_2p_vertex_06_motion_tracks_fields_13(NULL, iron_gate_2p_vertex_angle_keys_62) },
};

NJS_MOTION iron_gate_2p_vertex_motion_06 = {
#include "assets/stg58D/iron_gate_2p_vertex_motion_06.inc"
    iron_gate_2p_vertex_motion_06_fields_0(iron_gate_2p_vertex_06_motion_tracks)
};

NJS_MKEY_F iron_gate_2p_vertex_float_keys_17[4] = {
ASSET_iron_gate_2p_vertex_float_keys_17
};

NJS_MKEY_A iron_gate_2p_vertex_angle_keys_63[4] = {
ASSET_iron_gate_2p_vertex_angle_keys_63
};

NJS_MKEY_F iron_gate_2p_vertex_float_keys_18[4] = {
ASSET_iron_gate_2p_vertex_float_keys_18
};

NJS_MKEY_A iron_gate_2p_vertex_angle_keys_64[4] = {
ASSET_iron_gate_2p_vertex_angle_keys_64
};

NJS_MKEY_A iron_gate_2p_vertex_angle_keys_65[4] = {
ASSET_iron_gate_2p_vertex_angle_keys_65
};

NJS_MKEY_A iron_gate_2p_vertex_angle_keys_66[4] = {
ASSET_iron_gate_2p_vertex_angle_keys_66
};

NJS_MKEY_A iron_gate_2p_vertex_angle_keys_67[4] = {
ASSET_iron_gate_2p_vertex_angle_keys_67
};

NJS_MKEY_A iron_gate_2p_vertex_angle_keys_68[4] = {
ASSET_iron_gate_2p_vertex_angle_keys_68
};

NJS_MKEY_A iron_gate_2p_vertex_angle_keys_69[4] = {
ASSET_iron_gate_2p_vertex_angle_keys_69
};

NJS_MKEY_A iron_gate_2p_vertex_angle_keys_70[4] = {
ASSET_iron_gate_2p_vertex_angle_keys_70
};

NJS_MKEY_A iron_gate_2p_vertex_angle_keys_71[4] = {
ASSET_iron_gate_2p_vertex_angle_keys_71
};

NJS_MKEY_A iron_gate_2p_vertex_angle_keys_72[4] = {
ASSET_iron_gate_2p_vertex_angle_keys_72
};

NJS_MKEY_A iron_gate_2p_vertex_angle_keys_73[4] = {
ASSET_iron_gate_2p_vertex_angle_keys_73
};

NJS_MDATA2 iron_gate_2p_vertex_07_motion_tracks[14] = {
#include "assets/stg58D/iron_gate_2p_vertex_07_motion_tracks.inc"
    { iron_gate_2p_vertex_07_motion_tracks_fields_0(iron_gate_2p_vertex_float_keys_17, iron_gate_2p_vertex_angle_keys_63) },
    { iron_gate_2p_vertex_07_motion_tracks_fields_1(iron_gate_2p_vertex_float_keys_18, NULL) },
    { iron_gate_2p_vertex_07_motion_tracks_fields_2(NULL, NULL) },
    { iron_gate_2p_vertex_07_motion_tracks_fields_3(NULL, iron_gate_2p_vertex_angle_keys_64) },
    { iron_gate_2p_vertex_07_motion_tracks_fields_4(NULL, iron_gate_2p_vertex_angle_keys_65) },
    { iron_gate_2p_vertex_07_motion_tracks_fields_5(NULL, iron_gate_2p_vertex_angle_keys_66) },
    { iron_gate_2p_vertex_07_motion_tracks_fields_6(NULL, iron_gate_2p_vertex_angle_keys_67) },
    { iron_gate_2p_vertex_07_motion_tracks_fields_7(NULL, iron_gate_2p_vertex_angle_keys_68) },
    { iron_gate_2p_vertex_07_motion_tracks_fields_8(NULL, iron_gate_2p_vertex_angle_keys_69) },
    { iron_gate_2p_vertex_07_motion_tracks_fields_9(NULL, iron_gate_2p_vertex_angle_keys_70) },
    { iron_gate_2p_vertex_07_motion_tracks_fields_10(NULL, NULL) },
    { iron_gate_2p_vertex_07_motion_tracks_fields_11(NULL, iron_gate_2p_vertex_angle_keys_71) },
    { iron_gate_2p_vertex_07_motion_tracks_fields_12(NULL, iron_gate_2p_vertex_angle_keys_72) },
    { iron_gate_2p_vertex_07_motion_tracks_fields_13(NULL, iron_gate_2p_vertex_angle_keys_73) },
};

NJS_MOTION iron_gate_2p_vertex_motion_07 = {
#include "assets/stg58D/iron_gate_2p_vertex_motion_07.inc"
    iron_gate_2p_vertex_motion_07_fields_0(iron_gate_2p_vertex_07_motion_tracks)
};

NJS_MKEY_F iron_gate_2p_vertex_float_keys_19[8] = {
ASSET_iron_gate_2p_vertex_float_keys_19
};

NJS_MKEY_A iron_gate_2p_vertex_angle_keys_74[8] = {
ASSET_iron_gate_2p_vertex_angle_keys_74
};

NJS_MKEY_F iron_gate_2p_vertex_float_keys_20[2] = {
ASSET_iron_gate_2p_vertex_float_keys_20
};

NJS_MKEY_A iron_gate_2p_vertex_angle_keys_75[8] = {
ASSET_iron_gate_2p_vertex_angle_keys_75
};

NJS_MKEY_A iron_gate_2p_vertex_angle_keys_76[8] = {
ASSET_iron_gate_2p_vertex_angle_keys_76
};

NJS_MKEY_A iron_gate_2p_vertex_angle_keys_77[8] = {
ASSET_iron_gate_2p_vertex_angle_keys_77
};

NJS_MKEY_A iron_gate_2p_vertex_angle_keys_78[8] = {
ASSET_iron_gate_2p_vertex_angle_keys_78
};

NJS_MKEY_A iron_gate_2p_vertex_angle_keys_79[8] = {
ASSET_iron_gate_2p_vertex_angle_keys_79
};

NJS_MKEY_A iron_gate_2p_vertex_angle_keys_80[8] = {
ASSET_iron_gate_2p_vertex_angle_keys_80
};

NJS_MKEY_A iron_gate_2p_vertex_angle_keys_81[8] = {
ASSET_iron_gate_2p_vertex_angle_keys_81
};

NJS_MKEY_A iron_gate_2p_vertex_angle_keys_82[8] = {
ASSET_iron_gate_2p_vertex_angle_keys_82
};

NJS_MKEY_A iron_gate_2p_vertex_angle_keys_83[8] = {
ASSET_iron_gate_2p_vertex_angle_keys_83
};

NJS_MKEY_A iron_gate_2p_vertex_angle_keys_84[8] = {
ASSET_iron_gate_2p_vertex_angle_keys_84
};

NJS_MDATA2 iron_gate_2p_vertex_08_motion_tracks[14] = {
#include "assets/stg58D/iron_gate_2p_vertex_08_motion_tracks.inc"
    { iron_gate_2p_vertex_08_motion_tracks_fields_0(iron_gate_2p_vertex_float_keys_19, iron_gate_2p_vertex_angle_keys_74) },
    { iron_gate_2p_vertex_08_motion_tracks_fields_1(NULL, NULL) },
    { iron_gate_2p_vertex_08_motion_tracks_fields_2(iron_gate_2p_vertex_float_keys_20, NULL) },
    { iron_gate_2p_vertex_08_motion_tracks_fields_3(NULL, iron_gate_2p_vertex_angle_keys_75) },
    { iron_gate_2p_vertex_08_motion_tracks_fields_4(NULL, iron_gate_2p_vertex_angle_keys_76) },
    { iron_gate_2p_vertex_08_motion_tracks_fields_5(NULL, iron_gate_2p_vertex_angle_keys_77) },
    { iron_gate_2p_vertex_08_motion_tracks_fields_6(NULL, iron_gate_2p_vertex_angle_keys_78) },
    { iron_gate_2p_vertex_08_motion_tracks_fields_7(NULL, iron_gate_2p_vertex_angle_keys_79) },
    { iron_gate_2p_vertex_08_motion_tracks_fields_8(NULL, iron_gate_2p_vertex_angle_keys_80) },
    { iron_gate_2p_vertex_08_motion_tracks_fields_9(NULL, iron_gate_2p_vertex_angle_keys_81) },
    { iron_gate_2p_vertex_08_motion_tracks_fields_10(NULL, NULL) },
    { iron_gate_2p_vertex_08_motion_tracks_fields_11(NULL, iron_gate_2p_vertex_angle_keys_82) },
    { iron_gate_2p_vertex_08_motion_tracks_fields_12(NULL, iron_gate_2p_vertex_angle_keys_83) },
    { iron_gate_2p_vertex_08_motion_tracks_fields_13(NULL, iron_gate_2p_vertex_angle_keys_84) },
};

NJS_MOTION iron_gate_2p_vertex_motion_08 = {
#include "assets/stg58D/iron_gate_2p_vertex_motion_08.inc"
    iron_gate_2p_vertex_motion_08_fields_0(iron_gate_2p_vertex_08_motion_tracks)
};

NJS_MKEY_F iron_gate_2p_vertex_float_keys_21[4] = {
ASSET_iron_gate_2p_vertex_float_keys_21
};

NJS_MKEY_A iron_gate_2p_vertex_angle_keys_85[4] = {
ASSET_iron_gate_2p_vertex_angle_keys_85
};

NJS_MKEY_F iron_gate_2p_vertex_float_keys_22[4] = {
ASSET_iron_gate_2p_vertex_float_keys_22
};

NJS_MKEY_A iron_gate_2p_vertex_angle_keys_86[4] = {
ASSET_iron_gate_2p_vertex_angle_keys_86
};

NJS_MKEY_A iron_gate_2p_vertex_angle_keys_87[4] = {
ASSET_iron_gate_2p_vertex_angle_keys_87
};

NJS_MKEY_A iron_gate_2p_vertex_angle_keys_88[4] = {
ASSET_iron_gate_2p_vertex_angle_keys_88
};

NJS_MKEY_A iron_gate_2p_vertex_angle_keys_89[4] = {
ASSET_iron_gate_2p_vertex_angle_keys_89
};

NJS_MKEY_A iron_gate_2p_vertex_angle_keys_90[4] = {
ASSET_iron_gate_2p_vertex_angle_keys_90
};

NJS_MKEY_A iron_gate_2p_vertex_angle_keys_91[4] = {
ASSET_iron_gate_2p_vertex_angle_keys_91
};

NJS_MKEY_A iron_gate_2p_vertex_angle_keys_92[4] = {
ASSET_iron_gate_2p_vertex_angle_keys_92
};

NJS_MKEY_A iron_gate_2p_vertex_angle_keys_93[4] = {
ASSET_iron_gate_2p_vertex_angle_keys_93
};

NJS_MDATA2 iron_gate_2p_vertex_09_motion_tracks[14] = {
#include "assets/stg58D/iron_gate_2p_vertex_09_motion_tracks.inc"
    { iron_gate_2p_vertex_09_motion_tracks_fields_0(iron_gate_2p_vertex_float_keys_21, iron_gate_2p_vertex_angle_keys_85) },
    { iron_gate_2p_vertex_09_motion_tracks_fields_1(iron_gate_2p_vertex_float_keys_22, NULL) },
    { iron_gate_2p_vertex_09_motion_tracks_fields_2(NULL, NULL) },
    { iron_gate_2p_vertex_09_motion_tracks_fields_3(NULL, iron_gate_2p_vertex_angle_keys_86) },
    { iron_gate_2p_vertex_09_motion_tracks_fields_4(NULL, iron_gate_2p_vertex_angle_keys_87) },
    { iron_gate_2p_vertex_09_motion_tracks_fields_5(NULL, iron_gate_2p_vertex_angle_keys_88) },
    { iron_gate_2p_vertex_09_motion_tracks_fields_6(NULL, iron_gate_2p_vertex_angle_keys_89) },
    { iron_gate_2p_vertex_09_motion_tracks_fields_7(NULL, iron_gate_2p_vertex_angle_keys_90) },
    { iron_gate_2p_vertex_09_motion_tracks_fields_8(NULL, NULL) },
    { iron_gate_2p_vertex_09_motion_tracks_fields_9(NULL, NULL) },
    { iron_gate_2p_vertex_09_motion_tracks_fields_10(NULL, NULL) },
    { iron_gate_2p_vertex_09_motion_tracks_fields_11(NULL, iron_gate_2p_vertex_angle_keys_91) },
    { iron_gate_2p_vertex_09_motion_tracks_fields_12(NULL, iron_gate_2p_vertex_angle_keys_92) },
    { iron_gate_2p_vertex_09_motion_tracks_fields_13(NULL, iron_gate_2p_vertex_angle_keys_93) },
};

NJS_MOTION iron_gate_2p_vertex_motion_09 = {
#include "assets/stg58D/iron_gate_2p_vertex_motion_09.inc"
    iron_gate_2p_vertex_motion_09_fields_0(iron_gate_2p_vertex_09_motion_tracks)
};

NJS_MKEY_F iron_gate_2p_vertex_float_keys_23[13] = {
ASSET_iron_gate_2p_vertex_float_keys_23
};

NJS_MKEY_A iron_gate_2p_vertex_angle_keys_94[13] = {
ASSET_iron_gate_2p_vertex_angle_keys_94
};

NJS_MKEY_F iron_gate_2p_vertex_float_keys_24[13] = {
ASSET_iron_gate_2p_vertex_float_keys_24
};

NJS_MKEY_A iron_gate_2p_vertex_angle_keys_95[13] = {
ASSET_iron_gate_2p_vertex_angle_keys_95
};

NJS_MKEY_A iron_gate_2p_vertex_angle_keys_96[13] = {
ASSET_iron_gate_2p_vertex_angle_keys_96
};

NJS_MKEY_A iron_gate_2p_vertex_angle_keys_97[13] = {
ASSET_iron_gate_2p_vertex_angle_keys_97
};

NJS_MKEY_A iron_gate_2p_vertex_angle_keys_98[13] = {
ASSET_iron_gate_2p_vertex_angle_keys_98
};

NJS_MKEY_A iron_gate_2p_vertex_angle_keys_99[13] = {
ASSET_iron_gate_2p_vertex_angle_keys_99
};

NJS_MKEY_A iron_gate_2p_vertex_angle_keys_100[13] = {
ASSET_iron_gate_2p_vertex_angle_keys_100
};

NJS_MKEY_A iron_gate_2p_vertex_angle_keys_101[13] = {
ASSET_iron_gate_2p_vertex_angle_keys_101
};

NJS_MKEY_F iron_gate_2p_vertex_float_keys_25[3] = {
ASSET_iron_gate_2p_vertex_float_keys_25
};

NJS_MKEY_A iron_gate_2p_vertex_angle_keys_102[13] = {
ASSET_iron_gate_2p_vertex_angle_keys_102
};

NJS_MKEY_A iron_gate_2p_vertex_angle_keys_103[13] = {
ASSET_iron_gate_2p_vertex_angle_keys_103
};

NJS_MKEY_A iron_gate_2p_vertex_angle_keys_104[13] = {
ASSET_iron_gate_2p_vertex_angle_keys_104
};

NJS_MDATA2 iron_gate_2p_vertex_10_motion_tracks[14] = {
#include "assets/stg58D/iron_gate_2p_vertex_10_motion_tracks.inc"
    { iron_gate_2p_vertex_10_motion_tracks_fields_0(iron_gate_2p_vertex_float_keys_23, iron_gate_2p_vertex_angle_keys_94) },
    { iron_gate_2p_vertex_10_motion_tracks_fields_1(iron_gate_2p_vertex_float_keys_24, NULL) },
    { iron_gate_2p_vertex_10_motion_tracks_fields_2(NULL, NULL) },
    { iron_gate_2p_vertex_10_motion_tracks_fields_3(NULL, iron_gate_2p_vertex_angle_keys_95) },
    { iron_gate_2p_vertex_10_motion_tracks_fields_4(NULL, iron_gate_2p_vertex_angle_keys_96) },
    { iron_gate_2p_vertex_10_motion_tracks_fields_5(NULL, iron_gate_2p_vertex_angle_keys_97) },
    { iron_gate_2p_vertex_10_motion_tracks_fields_6(NULL, iron_gate_2p_vertex_angle_keys_98) },
    { iron_gate_2p_vertex_10_motion_tracks_fields_7(NULL, iron_gate_2p_vertex_angle_keys_99) },
    { iron_gate_2p_vertex_10_motion_tracks_fields_8(NULL, iron_gate_2p_vertex_angle_keys_100) },
    { iron_gate_2p_vertex_10_motion_tracks_fields_9(NULL, iron_gate_2p_vertex_angle_keys_101) },
    { iron_gate_2p_vertex_10_motion_tracks_fields_10(iron_gate_2p_vertex_float_keys_25, NULL) },
    { iron_gate_2p_vertex_10_motion_tracks_fields_11(NULL, iron_gate_2p_vertex_angle_keys_102) },
    { iron_gate_2p_vertex_10_motion_tracks_fields_12(NULL, iron_gate_2p_vertex_angle_keys_103) },
    { iron_gate_2p_vertex_10_motion_tracks_fields_13(NULL, iron_gate_2p_vertex_angle_keys_104) },
};

NJS_MOTION iron_gate_2p_vertex_motion_10 = {
#include "assets/stg58D/iron_gate_2p_vertex_motion_10.inc"
    iron_gate_2p_vertex_motion_10_fields_0(iron_gate_2p_vertex_10_motion_tracks)
};

NJS_MKEY_F iron_gate_2p_vertex_float_keys_26[9] = {
ASSET_iron_gate_2p_vertex_float_keys_26
};

NJS_MKEY_A iron_gate_2p_vertex_angle_keys_105[9] = {
ASSET_iron_gate_2p_vertex_angle_keys_105
};

NJS_MKEY_F iron_gate_2p_vertex_float_keys_27[9] = {
ASSET_iron_gate_2p_vertex_float_keys_27
};

NJS_MKEY_A iron_gate_2p_vertex_angle_keys_106[9] = {
ASSET_iron_gate_2p_vertex_angle_keys_106
};

NJS_MKEY_A iron_gate_2p_vertex_angle_keys_107[9] = {
ASSET_iron_gate_2p_vertex_angle_keys_107
};

NJS_MKEY_A iron_gate_2p_vertex_angle_keys_108[9] = {
ASSET_iron_gate_2p_vertex_angle_keys_108
};

NJS_MKEY_A iron_gate_2p_vertex_angle_keys_109[9] = {
ASSET_iron_gate_2p_vertex_angle_keys_109
};

NJS_MKEY_A iron_gate_2p_vertex_angle_keys_110[9] = {
ASSET_iron_gate_2p_vertex_angle_keys_110
};

NJS_MKEY_A iron_gate_2p_vertex_angle_keys_111[9] = {
ASSET_iron_gate_2p_vertex_angle_keys_111
};

NJS_MKEY_A iron_gate_2p_vertex_angle_keys_112[9] = {
ASSET_iron_gate_2p_vertex_angle_keys_112
};

NJS_MKEY_F iron_gate_2p_vertex_float_keys_28[9] = {
ASSET_iron_gate_2p_vertex_float_keys_28
};

NJS_MKEY_A iron_gate_2p_vertex_angle_keys_113[9] = {
ASSET_iron_gate_2p_vertex_angle_keys_113
};

NJS_MKEY_A iron_gate_2p_vertex_angle_keys_114[9] = {
ASSET_iron_gate_2p_vertex_angle_keys_114
};

NJS_MKEY_A iron_gate_2p_vertex_angle_keys_115[9] = {
ASSET_iron_gate_2p_vertex_angle_keys_115
};

NJS_MDATA2 iron_gate_2p_vertex_11_motion_tracks[14] = {
#include "assets/stg58D/iron_gate_2p_vertex_11_motion_tracks.inc"
    { iron_gate_2p_vertex_11_motion_tracks_fields_0(iron_gate_2p_vertex_float_keys_26, iron_gate_2p_vertex_angle_keys_105) },
    { iron_gate_2p_vertex_11_motion_tracks_fields_1(iron_gate_2p_vertex_float_keys_27, NULL) },
    { iron_gate_2p_vertex_11_motion_tracks_fields_2(NULL, NULL) },
    { iron_gate_2p_vertex_11_motion_tracks_fields_3(NULL, iron_gate_2p_vertex_angle_keys_106) },
    { iron_gate_2p_vertex_11_motion_tracks_fields_4(NULL, iron_gate_2p_vertex_angle_keys_107) },
    { iron_gate_2p_vertex_11_motion_tracks_fields_5(NULL, iron_gate_2p_vertex_angle_keys_108) },
    { iron_gate_2p_vertex_11_motion_tracks_fields_6(NULL, iron_gate_2p_vertex_angle_keys_109) },
    { iron_gate_2p_vertex_11_motion_tracks_fields_7(NULL, iron_gate_2p_vertex_angle_keys_110) },
    { iron_gate_2p_vertex_11_motion_tracks_fields_8(NULL, iron_gate_2p_vertex_angle_keys_111) },
    { iron_gate_2p_vertex_11_motion_tracks_fields_9(NULL, iron_gate_2p_vertex_angle_keys_112) },
    { iron_gate_2p_vertex_11_motion_tracks_fields_10(iron_gate_2p_vertex_float_keys_28, NULL) },
    { iron_gate_2p_vertex_11_motion_tracks_fields_11(NULL, iron_gate_2p_vertex_angle_keys_113) },
    { iron_gate_2p_vertex_11_motion_tracks_fields_12(NULL, iron_gate_2p_vertex_angle_keys_114) },
    { iron_gate_2p_vertex_11_motion_tracks_fields_13(NULL, iron_gate_2p_vertex_angle_keys_115) },
};

NJS_MOTION iron_gate_2p_vertex_motion_11 = {
#include "assets/stg58D/iron_gate_2p_vertex_motion_11.inc"
    iron_gate_2p_vertex_motion_11_fields_0(iron_gate_2p_vertex_11_motion_tracks)
};

NJS_MKEY_F iron_gate_2p_vertex_float_keys_29[5] = {
ASSET_iron_gate_2p_vertex_float_keys_29
};

NJS_MKEY_A iron_gate_2p_vertex_angle_keys_116[5] = {
ASSET_iron_gate_2p_vertex_angle_keys_116
};

NJS_MKEY_F iron_gate_2p_vertex_float_keys_30[5] = {
ASSET_iron_gate_2p_vertex_float_keys_30
};

NJS_MKEY_A iron_gate_2p_vertex_angle_keys_117[5] = {
ASSET_iron_gate_2p_vertex_angle_keys_117
};

NJS_MKEY_A iron_gate_2p_vertex_angle_keys_118[5] = {
ASSET_iron_gate_2p_vertex_angle_keys_118
};

NJS_MKEY_A iron_gate_2p_vertex_angle_keys_119[5] = {
ASSET_iron_gate_2p_vertex_angle_keys_119
};

NJS_MKEY_A iron_gate_2p_vertex_angle_keys_120[5] = {
ASSET_iron_gate_2p_vertex_angle_keys_120
};

NJS_MKEY_A iron_gate_2p_vertex_angle_keys_121[5] = {
ASSET_iron_gate_2p_vertex_angle_keys_121
};

NJS_MKEY_A iron_gate_2p_vertex_angle_keys_122[5] = {
ASSET_iron_gate_2p_vertex_angle_keys_122
};

NJS_MKEY_A iron_gate_2p_vertex_angle_keys_123[5] = {
ASSET_iron_gate_2p_vertex_angle_keys_123
};

NJS_MKEY_A iron_gate_2p_vertex_angle_keys_124[5] = {
ASSET_iron_gate_2p_vertex_angle_keys_124
};

NJS_MDATA2 iron_gate_2p_vertex_12_motion_tracks[14] = {
#include "assets/stg58D/iron_gate_2p_vertex_12_motion_tracks.inc"
    { iron_gate_2p_vertex_12_motion_tracks_fields_0(iron_gate_2p_vertex_float_keys_29, iron_gate_2p_vertex_angle_keys_116) },
    { iron_gate_2p_vertex_12_motion_tracks_fields_1(iron_gate_2p_vertex_float_keys_30, NULL) },
    { iron_gate_2p_vertex_12_motion_tracks_fields_2(NULL, NULL) },
    { iron_gate_2p_vertex_12_motion_tracks_fields_3(NULL, iron_gate_2p_vertex_angle_keys_117) },
    { iron_gate_2p_vertex_12_motion_tracks_fields_4(NULL, iron_gate_2p_vertex_angle_keys_118) },
    { iron_gate_2p_vertex_12_motion_tracks_fields_5(NULL, iron_gate_2p_vertex_angle_keys_119) },
    { iron_gate_2p_vertex_12_motion_tracks_fields_6(NULL, iron_gate_2p_vertex_angle_keys_120) },
    { iron_gate_2p_vertex_12_motion_tracks_fields_7(NULL, iron_gate_2p_vertex_angle_keys_121) },
    { iron_gate_2p_vertex_12_motion_tracks_fields_8(NULL, NULL) },
    { iron_gate_2p_vertex_12_motion_tracks_fields_9(NULL, NULL) },
    { iron_gate_2p_vertex_12_motion_tracks_fields_10(NULL, NULL) },
    { iron_gate_2p_vertex_12_motion_tracks_fields_11(NULL, iron_gate_2p_vertex_angle_keys_122) },
    { iron_gate_2p_vertex_12_motion_tracks_fields_12(NULL, iron_gate_2p_vertex_angle_keys_123) },
    { iron_gate_2p_vertex_12_motion_tracks_fields_13(NULL, iron_gate_2p_vertex_angle_keys_124) },
};

NJS_MOTION iron_gate_2p_vertex_motion_12 = {
#include "assets/stg58D/iron_gate_2p_vertex_motion_12.inc"
    iron_gate_2p_vertex_motion_12_fields_0(iron_gate_2p_vertex_12_motion_tracks)
};

/* Bind the F010 collision and motion tables to the Stage58 resources. */
#define mad_space_scene_303_model AiEnemyModelSlot0ChunkModel
#define mad_space_scene_304_model AiEnemyModelSlot1ChunkModel
#define mad_space_scene_305_model AiEnemyModelSlot2ChunkModel
#define mad_space_scene_306_model AiEnemyModelSlot3ChunkModel
#define mad_space_scene_307_model AiEnemyModelSlot4ChunkModel
#define mad_space_scene_308_model AiEnemyModelSlot5ChunkModel
#define mad_space_scene_309_model AiEnemyModelSlot6ChunkModel
#define mad_space_scene_310_model AiEnemyModelSlot7ChunkModel
#define mad_space_scene_311_model AiEnemyModelSlot8ChunkModel
#define mad_space_scene_312_model AiEnemyModelSlot10ChunkModel
#define mad_space_scene_313_model AiEnemyModelSlot11ChunkModel
#define mad_space_scene_model_171 AiEnemyModelSlot12ChunkModel
#define mad_space_scene_314_model iron_gate_2p_variant_models_chunk_object_model_chunk_model
#define mad_space_scene_model_173 iron_gate_2p_ai_enemy_chunk_object_01_model
#define mad_space_scene_motion_11 iron_gate_2p_flying_enemy_motion
#define mad_space_scene_motion_21 iron_gate_2p_vertex_motion_10
#define mad_space_scene_motion_20 iron_gate_2p_vertex_motion_09
#define mad_space_scene_motion_12 iron_gate_2p_vertex_motion_01
#define mad_space_scene_motion_23 iron_gate_2p_vertex_motion_12
#define mad_space_scene_motion_22 iron_gate_2p_vertex_motion_11
#define mad_space_scene_motion_14 iron_gate_2p_vertex_motion_03
#define mad_space_scene_motion_13 iron_gate_2p_vertex_motion_02
#define mad_space_scene_motion_16 iron_gate_2p_vertex_motion_05
#define mad_space_scene_motion_15 iron_gate_2p_vertex_motion_04
#define mad_space_scene_motion_17 iron_gate_2p_vertex_motion_06
#define mad_space_scene_motion_18 iron_gate_2p_vertex_motion_07
#define mad_space_scene_motion_19 iron_gate_2p_vertex_motion_08
#include "src/STAGE/shared/assets/patrol_shooter_collision_models_and_motions.inc"

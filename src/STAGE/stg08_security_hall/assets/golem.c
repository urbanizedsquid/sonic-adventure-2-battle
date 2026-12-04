/** Golem model and stage-specific bindings for Security Hall's Golem actor. */
#include "assets/stg08D/golem.inc"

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
#include <OBJECT/chunk_geometry.h>
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[11];
    Uint32 end;
} CnkNormalStream11;
typedef char CheckSize_CnkNormalStream11[(sizeof(CnkNormalStream11) == 276) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[22];
    Uint32 end;
} CnkNormalStream22;
typedef char CheckSize_CnkNormalStream22[(sizeof(CnkNormalStream22) == 540) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[12];
    Uint32 end;
} CnkNormalStream12;
typedef char CheckSize_CnkNormalStream12[(sizeof(CnkNormalStream12) == 300) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[33];
    Uint32 end;
} CnkNormalStream33;
typedef char CheckSize_CnkNormalStream33[(sizeof(CnkNormalStream33) == 804) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[14];
    Uint32 end;
} CnkNormalStream14;
typedef char CheckSize_CnkNormalStream14[(sizeof(CnkNormalStream14) == 348) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[39];
    Uint32 end;
} CnkNormalStream39;
typedef char CheckSize_CnkNormalStream39[(sizeof(CnkNormalStream39) == 948) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[31];
    Uint32 end;
} CnkNormalStream31;
typedef char CheckSize_CnkNormalStream31[(sizeof(CnkNormalStream31) == 756) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[46];
    Uint32 end;
} CnkNormalStream46;
typedef char CheckSize_CnkNormalStream46[(sizeof(CnkNormalStream46) == 1116) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[18];
    Uint32 end;
} CnkNormalStream18;
typedef char CheckSize_CnkNormalStream18[(sizeof(CnkNormalStream18) == 444) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[21];
    Uint32 end;
} CnkNormalStream21;
typedef char CheckSize_CnkNormalStream21[(sizeof(CnkNormalStream21) == 516) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[23];
    Uint32 end;
} CnkNormalStream23;
typedef char CheckSize_CnkNormalStream23[(sizeof(CnkNormalStream23) == 564) ? 1 : -1];
extern char security_hall_enemy2_label_4[7];
extern char security_hall_enemy_01_label_4[9];
extern char security_hall_gun01_label_5[6];
extern char security_hall_gun_logo001_label_4[12];
extern char security_hall_gun_num02_label[10];
extern NJS_TEXNAME security_hall_golem_texture_names[5];
extern NJS_TEXLIST ai_enemy_texture_list;
extern Sint16 security_hall_golem_chunk_object_1_model_polygon_list[124];
extern CnkNormalStream11 security_hall_golem_vertex_list_1;
extern NJS_CNK_MODEL security_hall_golem_chunk_object_1_model;
extern NJS_CNK_OBJECT security_hall_golem_chunk_object_1;
extern Sint16 security_hall_golem_chunk_object_2_model_polygon_list[240];
extern CnkNormalStream22 security_hall_golem_vertex_list_2;
extern NJS_CNK_MODEL security_hall_golem_chunk_object_2_model;
extern NJS_CNK_OBJECT security_hall_golem_chunk_object_2;
extern Sint16 security_hall_golem_chunk_object_3_model_polygon_list[164];
extern CnkNormalStream12 security_hall_golem_vertex_list_3;
extern NJS_CNK_MODEL security_hall_golem_chunk_object_3_model;
extern NJS_CNK_OBJECT security_hall_golem_chunk_object_3;
extern Sint16 security_hall_golem_chunk_object_4_model_polygon_list[288];
extern CnkNormalStream33 security_hall_golem_vertex_list_4;
extern NJS_CNK_MODEL security_hall_golem_chunk_object_4_model;
extern NJS_CNK_OBJECT security_hall_golem_chunk_object_4;
extern Sint16 security_hall_golem_chunk_object_5_model_polygon_list[94];
extern CnkNormalStream14 security_hall_golem_vertex_list_5;
extern NJS_CNK_MODEL security_hall_golem_chunk_object_5_model;
extern NJS_CNK_OBJECT security_hall_golem_chunk_object_5;
extern Sint16 security_hall_golem_chunk_object_6_model_polygon_list[142];
extern CnkNormalStream12 security_hall_golem_vertex_list_6;
extern NJS_CNK_MODEL security_hall_golem_chunk_object_6_model;
extern NJS_CNK_OBJECT security_hall_golem_chunk_object_6;
extern Sint16 security_hall_golem_chunk_object_7_model_polygon_list[124];
extern CnkNormalStream11 security_hall_golem_vertex_list_7;
extern NJS_CNK_MODEL security_hall_golem_chunk_object_7_model;
extern NJS_CNK_OBJECT security_hall_golem_chunk_object_7;
extern Sint16 security_hall_golem_chunk_object_8_model_polygon_list[240];
extern CnkNormalStream22 security_hall_golem_vertex_list_8;
extern NJS_CNK_MODEL security_hall_golem_chunk_object_8_model;
extern NJS_CNK_OBJECT security_hall_golem_chunk_object_8;
extern Sint16 security_hall_golem_chunk_object_9_model_polygon_list[164];
extern CnkNormalStream12 security_hall_golem_vertex_list_9;
extern NJS_CNK_MODEL security_hall_golem_chunk_object_9_model;
extern NJS_CNK_OBJECT security_hall_golem_chunk_object_9;
extern Sint16 security_hall_golem_chunk_object_10_model_polygon_list[246];
extern CnkNormalStream39 security_hall_golem_vertex_list_10;
extern NJS_CNK_MODEL security_hall_golem_chunk_object_10_model;
extern NJS_CNK_OBJECT security_hall_golem_chunk_object_10;
extern Sint16 security_hall_golem_chunk_object_11_model_polygon_list[136];
extern CnkNormalStream12 security_hall_golem_vertex_list_11;
extern NJS_CNK_MODEL security_hall_golem_chunk_object_11_model;
extern NJS_CNK_OBJECT security_hall_golem_chunk_object_11;
extern Sint16 security_hall_golem_chunk_model_12_polygon_list[252];
extern CnkNormalStream31 security_hall_golem_vertex_list_12;
extern NJS_CNK_MODEL security_hall_golem_chunk_model_12;
extern NJS_CNK_OBJECT golem_chunk_object_01;
extern Sint16 security_hall_golem_chunk_object_12_model_polygon_list[442];
extern CnkNormalStream46 security_hall_golem_vertex_list_13;
extern NJS_CNK_MODEL security_hall_golem_chunk_object_12_model;
extern NJS_CNK_OBJECT security_hall_golem_chunk_object_12;
extern Sint16 security_hall_golem_chunk_model_14_polygon_list[164];
extern CnkNormalStream18 security_hall_golem_vertex_list_14;
extern NJS_CNK_MODEL security_hall_golem_chunk_model_14;
extern NJS_CNK_OBJECT ai_enemy_chunk_object_01;
extern Sint16 security_hall_golem_chunk_object_13_model_polygon_list[124];
extern CnkNormalStream11 security_hall_golem_vertex_list_15;
extern NJS_CNK_MODEL security_hall_golem_chunk_object_13_model;
extern NJS_CNK_OBJECT security_hall_golem_chunk_object_13;
extern Sint16 security_hall_golem_chunk_object_14_model_polygon_list[240];
extern CnkNormalStream22 security_hall_golem_vertex_list_16;
extern NJS_CNK_MODEL security_hall_golem_chunk_object_14_model;
extern NJS_CNK_OBJECT security_hall_golem_chunk_object_14;
extern Sint16 security_hall_golem_chunk_object_15_model_polygon_list[164];
extern CnkNormalStream12 security_hall_golem_vertex_list_17;
extern NJS_CNK_MODEL security_hall_golem_chunk_object_15_model;
extern NJS_CNK_OBJECT security_hall_golem_chunk_object_15;
extern Sint16 security_hall_golem_chunk_object_16_model_polygon_list[156];
extern CnkNormalStream21 security_hall_golem_vertex_list_18;
extern NJS_CNK_MODEL security_hall_golem_chunk_object_16_model;
extern NJS_CNK_OBJECT security_hall_golem_chunk_object_16;
extern Sint16 security_hall_golem_chunk_object_17_model_polygon_list[164];
extern CnkNormalStream23 security_hall_golem_vertex_list_19;
extern NJS_CNK_MODEL security_hall_golem_chunk_object_17_model;
extern NJS_CNK_OBJECT security_hall_golem_chunk_object_17;
extern Sint16 security_hall_golem_chunk_object_18_model_polygon_list[142];
extern CnkNormalStream12 security_hall_golem_vertex_list_20;
extern NJS_CNK_MODEL security_hall_golem_chunk_object_18_model;
extern NJS_CNK_OBJECT security_hall_golem_chunk_object_18;
extern Sint16 security_hall_golem_chunk_object_19_model_polygon_list[124];
extern CnkNormalStream11 security_hall_golem_vertex_list_21;
extern NJS_CNK_MODEL security_hall_golem_chunk_object_19_model;
extern NJS_CNK_OBJECT security_hall_golem_chunk_object_19;
extern Sint16 security_hall_golem_chunk_object_20_model_polygon_list[240];
extern CnkNormalStream22 security_hall_golem_vertex_list_22;
extern NJS_CNK_MODEL security_hall_golem_chunk_object_20_model;
extern NJS_CNK_OBJECT security_hall_golem_chunk_object_20;
extern Sint16 security_hall_golem_chunk_object_21_model_polygon_list[164];
extern CnkNormalStream12 security_hall_golem_vertex_list_23;
extern NJS_CNK_MODEL security_hall_golem_chunk_object_21_model;
extern NJS_CNK_OBJECT security_hall_golem_chunk_object_21;
extern Sint16 security_hall_golem_chunk_object_22_model_polygon_list[246];
extern CnkNormalStream39 security_hall_golem_vertex_list_24;
extern NJS_CNK_MODEL security_hall_golem_chunk_object_22_model;
extern NJS_CNK_OBJECT security_hall_golem_chunk_object_22;
extern Sint16 security_hall_golem_chunk_object_23_model_polygon_list[136];
extern CnkNormalStream12 security_hall_golem_vertex_list_25;
extern NJS_CNK_MODEL security_hall_golem_chunk_object_23_model;
extern NJS_CNK_OBJECT security_hall_golem_chunk_object_23;
extern Sint16 security_hall_golem_chunk_model_26_polygon_list[252];
extern CnkNormalStream31 security_hall_golem_vertex_list_26;
extern NJS_CNK_MODEL security_hall_golem_chunk_model_26;
extern NJS_CNK_OBJECT golem_chunk_object_02;
extern Sint16 security_hall_golem_chunk_object_24_model_polygon_list[442];
extern CnkNormalStream46 security_hall_golem_vertex_list_27;
extern NJS_CNK_MODEL security_hall_golem_chunk_object_24_model;
extern NJS_CNK_OBJECT security_hall_golem_chunk_object_24;
extern Sint16 security_hall_golem_chunk_model_28_polygon_list[164];
extern CnkNormalStream18 security_hall_golem_vertex_list_28;
extern NJS_CNK_MODEL security_hall_golem_chunk_model_28;
extern NJS_CNK_OBJECT ai_enemy_chunk_object_02;
extern Sint16 security_hall_golem_chunk_object_25_model_polygon_list[124];
extern CnkNormalStream11 security_hall_golem_vertex_list_29;
extern NJS_CNK_MODEL security_hall_golem_chunk_object_25_model;
extern NJS_CNK_OBJECT security_hall_golem_chunk_object_25;
extern Sint16 security_hall_golem_chunk_object_26_model_polygon_list[240];
extern CnkNormalStream22 security_hall_golem_vertex_list_30;
extern NJS_CNK_MODEL security_hall_golem_chunk_object_26_model;
extern NJS_CNK_OBJECT security_hall_golem_chunk_object_26;
extern Sint16 security_hall_golem_chunk_object_27_model_polygon_list[164];
extern CnkNormalStream12 security_hall_golem_vertex_list_31;
extern NJS_CNK_MODEL security_hall_golem_chunk_object_27_model;
extern NJS_CNK_OBJECT security_hall_golem_chunk_object_27;
extern Sint16 security_hall_golem_chunk_object_28_model_polygon_list[156];
extern CnkNormalStream21 security_hall_golem_vertex_list_32;
extern NJS_CNK_MODEL security_hall_golem_chunk_object_28_model;
extern NJS_CNK_OBJECT security_hall_golem_chunk_object_28;
extern Sint16 security_hall_golem_chunk_object_29_model_polygon_list[164];
extern CnkNormalStream23 security_hall_golem_vertex_list_33;
extern NJS_CNK_MODEL security_hall_golem_chunk_object_29_model;
extern NJS_CNK_OBJECT security_hall_golem_chunk_object_29;
extern Sint16 security_hall_golem_chunk_object_30_model_polygon_list[142];
extern CnkNormalStream12 security_hall_golem_vertex_list_34;
extern NJS_CNK_MODEL security_hall_golem_chunk_object_30_model;
extern NJS_CNK_OBJECT security_hall_golem_chunk_object_30;
extern Sint16 security_hall_golem_chunk_object_31_model_polygon_list[124];
extern CnkNormalStream11 security_hall_golem_vertex_list_35;
extern NJS_CNK_MODEL security_hall_golem_chunk_object_31_model;
extern NJS_CNK_OBJECT security_hall_golem_chunk_object_31;
extern Sint16 security_hall_golem_chunk_object_32_model_polygon_list[240];
extern CnkNormalStream22 security_hall_golem_vertex_list_36;
extern NJS_CNK_MODEL security_hall_golem_chunk_object_32_model;
extern NJS_CNK_OBJECT security_hall_golem_chunk_object_32;
extern Sint16 security_hall_golem_chunk_object_33_model_polygon_list[164];
extern CnkNormalStream12 security_hall_golem_vertex_list_37;
extern NJS_CNK_MODEL security_hall_golem_chunk_object_33_model;
extern NJS_CNK_OBJECT security_hall_golem_chunk_object_33;
extern Sint16 security_hall_golem_chunk_object_34_model_polygon_list[156];
extern CnkNormalStream23 security_hall_golem_vertex_list_38;
extern NJS_CNK_MODEL security_hall_golem_chunk_object_34_model;
extern NJS_CNK_OBJECT security_hall_golem_chunk_object_34;
extern Sint16 security_hall_golem_chunk_object_35_model_polygon_list[136];
extern CnkNormalStream12 security_hall_golem_vertex_list_39;
extern NJS_CNK_MODEL security_hall_golem_chunk_object_35_model;
extern NJS_CNK_OBJECT security_hall_golem_chunk_object_35;
extern Sint16 security_hall_golem_chunk_model_40_polygon_list[252];
extern CnkNormalStream31 security_hall_golem_vertex_list_40;
extern NJS_CNK_MODEL security_hall_golem_chunk_model_40;
extern NJS_CNK_OBJECT golem_chunk_object_03;
extern Sint16 security_hall_golem_chunk_object_36_model_polygon_list[442];
extern CnkNormalStream46 security_hall_golem_vertex_list_41;
extern NJS_CNK_MODEL security_hall_golem_chunk_object_36_model;
extern NJS_CNK_OBJECT security_hall_golem_chunk_object_36;
extern Sint16 security_hall_golem_chunk_model_42_polygon_list[164];
extern CnkNormalStream18 security_hall_golem_vertex_list_42;
extern NJS_CNK_MODEL security_hall_golem_chunk_model_42;
extern NJS_CNK_OBJECT ai_enemy_chunk_object_03;
extern NJS_MKEY_F security_hall_golem_motion_1_node_0_position_keys[14];
extern NJS_MKEY_A security_hall_golem_motion_1_node_0_rotation_keys[14];
extern NJS_MKEY_F security_hall_golem_motion_1_node_1_position_keys[7];
extern NJS_MKEY_A security_hall_golem_motion_1_node_3_rotation_keys[14];
extern NJS_MKEY_A security_hall_golem_motion_1_node_4_rotation_keys[14];
extern NJS_MKEY_A security_hall_golem_motion_1_node_5_rotation_keys[14];
extern NJS_MKEY_A security_hall_golem_motion_1_node_6_rotation_keys[13];
extern NJS_MKEY_A security_hall_golem_motion_1_node_7_rotation_keys[14];
extern NJS_MKEY_A security_hall_golem_motion_1_node_8_rotation_keys[14];
extern NJS_MKEY_A security_hall_golem_motion_1_node_9_rotation_keys[14];
extern NJS_MKEY_A security_hall_golem_motion_1_node_11_rotation_keys[14];
extern NJS_MKEY_A security_hall_golem_motion_1_node_12_rotation_keys[13];
extern NJS_MKEY_A security_hall_golem_motion_1_node_13_rotation_keys[14];
extern NJS_MDATA2 security_hall_golem_motion_1_tracks[14];
extern NJS_MOTION security_hall_golem_motion_1;
extern NJS_MKEY_F security_hall_golem_motion_2_node_0_position_keys[8];
extern NJS_MKEY_A security_hall_golem_motion_2_node_0_rotation_keys[8];
extern NJS_MKEY_A security_hall_golem_motion_2_node_3_rotation_keys[8];
extern NJS_MKEY_A security_hall_golem_motion_2_node_4_rotation_keys[8];
extern NJS_MKEY_A security_hall_golem_motion_2_node_5_rotation_keys[8];
extern NJS_MKEY_A security_hall_golem_motion_2_node_6_rotation_keys[8];
extern NJS_MKEY_A security_hall_golem_motion_2_node_7_rotation_keys[8];
extern NJS_MKEY_A security_hall_golem_motion_2_node_8_rotation_keys[8];
extern NJS_MKEY_A security_hall_golem_motion_2_node_9_rotation_keys[8];
extern NJS_MKEY_F security_hall_golem_motion_2_node_10_position_keys[8];
extern NJS_MKEY_A security_hall_golem_motion_2_node_11_rotation_keys[8];
extern NJS_MKEY_A security_hall_golem_motion_2_node_12_rotation_keys[8];
extern NJS_MKEY_A security_hall_golem_motion_2_node_13_rotation_keys[8];
extern NJS_MDATA2 security_hall_golem_motion_2_tracks[14];
extern NJS_MOTION security_hall_golem_motion_2;
extern NJS_MKEY_A security_hall_golem_motion_3_node_0_rotation_keys[9];
extern NJS_MKEY_F security_hall_golem_motion_3_node_1_position_keys[9];
extern NJS_MKEY_A security_hall_golem_motion_3_node_3_rotation_keys[9];
extern NJS_MKEY_A security_hall_golem_motion_3_node_4_rotation_keys[9];
extern NJS_MKEY_A security_hall_golem_motion_3_node_5_rotation_keys[9];
extern NJS_MKEY_A security_hall_golem_motion_3_node_6_rotation_keys[9];
extern NJS_MKEY_A security_hall_golem_motion_3_node_7_rotation_keys[9];
extern NJS_MKEY_A security_hall_golem_motion_3_node_8_rotation_keys[9];
extern NJS_MKEY_A security_hall_golem_motion_3_node_9_rotation_keys[9];
extern NJS_MKEY_F security_hall_golem_motion_3_node_10_position_keys[9];
extern NJS_MKEY_A security_hall_golem_motion_3_node_11_rotation_keys[9];
extern NJS_MKEY_A security_hall_golem_motion_3_node_12_rotation_keys[9];
extern NJS_MKEY_A security_hall_golem_motion_3_node_13_rotation_keys[9];
extern NJS_MDATA2 security_hall_golem_motion_3_tracks[14];
extern NJS_MOTION security_hall_golem_motion_3;
extern NJS_MKEY_A security_hall_golem_motion_4_node_0_rotation_keys[3];
extern NJS_MKEY_F security_hall_golem_motion_4_node_1_position_keys[3];
extern NJS_MKEY_A security_hall_golem_motion_4_node_5_rotation_keys[3];
extern NJS_MKEY_A security_hall_golem_motion_4_node_6_rotation_keys[3];
extern NJS_MKEY_A security_hall_golem_motion_4_node_7_rotation_keys[3];
extern NJS_MKEY_A security_hall_golem_motion_4_node_11_rotation_keys[3];
extern NJS_MKEY_A security_hall_golem_motion_4_node_12_rotation_keys[3];
extern NJS_MKEY_A security_hall_golem_motion_4_node_13_rotation_keys[3];
extern NJS_MDATA2 security_hall_golem_motion_4_tracks[14];
extern NJS_MOTION security_hall_golem_motion_4;
extern NJS_MKEY_F security_hall_golem_motion_5_node_0_position_keys[11];
extern NJS_MKEY_A security_hall_golem_motion_5_node_0_rotation_keys[11];
extern NJS_MKEY_F security_hall_golem_motion_5_node_1_position_keys[10];
extern NJS_MKEY_F security_hall_golem_motion_5_node_2_position_keys[2];
extern NJS_MKEY_A security_hall_golem_motion_5_node_3_rotation_keys[11];
extern NJS_MKEY_A security_hall_golem_motion_5_node_4_rotation_keys[11];
extern NJS_MKEY_A security_hall_golem_motion_5_node_5_rotation_keys[11];
extern NJS_MKEY_A security_hall_golem_motion_5_node_6_rotation_keys[11];
extern NJS_MKEY_A security_hall_golem_motion_5_node_7_rotation_keys[11];
extern NJS_MKEY_A security_hall_golem_motion_5_node_8_rotation_keys[11];
extern NJS_MKEY_A security_hall_golem_motion_5_node_9_rotation_keys[11];
extern NJS_MKEY_F security_hall_golem_motion_5_node_10_position_keys[10];
extern NJS_MKEY_F security_hall_golem_motion_5_node_11_position_keys[11];
extern NJS_MKEY_A security_hall_golem_motion_5_node_11_rotation_keys[11];
extern NJS_MKEY_A security_hall_golem_motion_5_node_12_rotation_keys[11];
extern NJS_MKEY_A security_hall_golem_motion_5_node_13_rotation_keys[11];
extern NJS_MDATA2 security_hall_golem_motion_5_tracks[14];
extern NJS_MOTION security_hall_golem_motion_5;
extern NJS_MKEY_F security_hall_golem_motion_6_node_0_position_keys[2];
extern NJS_MKEY_A security_hall_golem_motion_6_node_0_rotation_keys[2];
extern NJS_MKEY_F security_hall_golem_motion_6_node_2_position_keys[2];
extern NJS_MKEY_A security_hall_golem_motion_6_node_3_rotation_keys[2];
extern NJS_MKEY_A security_hall_golem_motion_6_node_4_rotation_keys[2];
extern NJS_MKEY_A security_hall_golem_motion_6_node_5_rotation_keys[2];
extern NJS_MKEY_A security_hall_golem_motion_6_node_6_rotation_keys[2];
extern NJS_MKEY_A security_hall_golem_motion_6_node_7_rotation_keys[2];
extern NJS_MKEY_A security_hall_golem_motion_6_node_8_rotation_keys[2];
extern NJS_MKEY_A security_hall_golem_motion_6_node_9_rotation_keys[2];
extern NJS_MKEY_F security_hall_golem_motion_6_node_11_position_keys[2];
extern NJS_MKEY_A security_hall_golem_motion_6_node_11_rotation_keys[2];
extern NJS_MKEY_A security_hall_golem_motion_6_node_12_rotation_keys[2];
extern NJS_MKEY_A security_hall_golem_motion_6_node_13_rotation_keys[2];
extern NJS_MDATA2 security_hall_golem_motion_6_tracks[14];
extern NJS_MOTION security_hall_golem_motion_6;
extern NJS_MKEY_F security_hall_golem_motion_7_node_0_position_keys[5];
extern NJS_MKEY_A security_hall_golem_motion_7_node_0_rotation_keys[5];
extern NJS_MKEY_F security_hall_golem_motion_7_node_1_position_keys[5];
extern NJS_MKEY_F security_hall_golem_motion_7_node_2_position_keys[2];
extern NJS_MKEY_A security_hall_golem_motion_7_node_3_rotation_keys[5];
extern NJS_MKEY_A security_hall_golem_motion_7_node_4_rotation_keys[5];
extern NJS_MKEY_A security_hall_golem_motion_7_node_5_rotation_keys[5];
extern NJS_MKEY_A security_hall_golem_motion_7_node_6_rotation_keys[5];
extern NJS_MKEY_A security_hall_golem_motion_7_node_7_rotation_keys[5];
extern NJS_MKEY_A security_hall_golem_motion_7_node_8_rotation_keys[5];
extern NJS_MKEY_A security_hall_golem_motion_7_node_9_rotation_keys[5];
extern NJS_MKEY_A security_hall_golem_motion_7_node_11_rotation_keys[5];
extern NJS_MKEY_A security_hall_golem_motion_7_node_12_rotation_keys[5];
extern NJS_MKEY_A security_hall_golem_motion_7_node_13_rotation_keys[5];
extern NJS_MDATA2 security_hall_golem_motion_7_tracks[14];
extern NJS_MOTION security_hall_golem_motion_7;
extern NJS_MKEY_F security_hall_golem_motion_8_node_0_position_keys[4];
extern NJS_MKEY_A security_hall_golem_motion_8_node_0_rotation_keys[4];
extern NJS_MKEY_F security_hall_golem_motion_8_node_1_position_keys[4];
extern NJS_MKEY_A security_hall_golem_motion_8_node_3_rotation_keys[4];
extern NJS_MKEY_A security_hall_golem_motion_8_node_4_rotation_keys[4];
extern NJS_MKEY_A security_hall_golem_motion_8_node_5_rotation_keys[4];
extern NJS_MKEY_A security_hall_golem_motion_8_node_6_rotation_keys[4];
extern NJS_MKEY_A security_hall_golem_motion_8_node_7_rotation_keys[4];
extern NJS_MKEY_A security_hall_golem_motion_8_node_8_rotation_keys[4];
extern NJS_MKEY_A security_hall_golem_motion_8_node_9_rotation_keys[4];
extern NJS_MKEY_A security_hall_golem_motion_8_node_11_rotation_keys[4];
extern NJS_MKEY_A security_hall_golem_motion_8_node_12_rotation_keys[4];
extern NJS_MKEY_A security_hall_golem_motion_8_node_13_rotation_keys[4];
extern NJS_MDATA2 security_hall_golem_motion_8_tracks[14];
extern NJS_MOTION security_hall_golem_motion_8;
extern NJS_MKEY_F security_hall_golem_motion_9_node_0_position_keys[8];
extern NJS_MKEY_A security_hall_golem_motion_9_node_0_rotation_keys[8];
extern NJS_MKEY_F security_hall_golem_motion_9_node_2_position_keys[2];
extern NJS_MKEY_A security_hall_golem_motion_9_node_3_rotation_keys[8];
extern NJS_MKEY_A security_hall_golem_motion_9_node_4_rotation_keys[8];
extern NJS_MKEY_A security_hall_golem_motion_9_node_5_rotation_keys[8];
extern NJS_MKEY_A security_hall_golem_motion_9_node_6_rotation_keys[8];
extern NJS_MKEY_A security_hall_golem_motion_9_node_7_rotation_keys[8];
extern NJS_MKEY_A security_hall_golem_motion_9_node_8_rotation_keys[8];
extern NJS_MKEY_A security_hall_golem_motion_9_node_9_rotation_keys[8];
extern NJS_MKEY_A security_hall_golem_motion_9_node_11_rotation_keys[8];
extern NJS_MKEY_A security_hall_golem_motion_9_node_12_rotation_keys[8];
extern NJS_MKEY_A security_hall_golem_motion_9_node_13_rotation_keys[8];
extern NJS_MDATA2 security_hall_golem_motion_9_tracks[14];
extern NJS_MOTION security_hall_golem_motion_9;
extern NJS_MKEY_F security_hall_golem_motion_10_node_0_position_keys[4];
extern NJS_MKEY_A security_hall_golem_motion_10_node_0_rotation_keys[4];
extern NJS_MKEY_F security_hall_golem_motion_10_node_1_position_keys[4];
extern NJS_MKEY_A security_hall_golem_motion_10_node_3_rotation_keys[4];
extern NJS_MKEY_A security_hall_golem_motion_10_node_4_rotation_keys[4];
extern NJS_MKEY_A security_hall_golem_motion_10_node_5_rotation_keys[4];
extern NJS_MKEY_A security_hall_golem_motion_10_node_6_rotation_keys[4];
extern NJS_MKEY_A security_hall_golem_motion_10_node_7_rotation_keys[4];
extern NJS_MKEY_A security_hall_golem_motion_10_node_11_rotation_keys[4];
extern NJS_MKEY_A security_hall_golem_motion_10_node_12_rotation_keys[4];
extern NJS_MKEY_A security_hall_golem_motion_10_node_13_rotation_keys[4];
extern NJS_MDATA2 security_hall_golem_motion_10_tracks[14];
extern NJS_MOTION security_hall_golem_motion_10;
extern NJS_MKEY_F security_hall_golem_motion_11_node_0_position_keys[13];
extern NJS_MKEY_A security_hall_golem_motion_11_node_0_rotation_keys[13];
extern NJS_MKEY_F security_hall_golem_motion_11_node_1_position_keys[13];
extern NJS_MKEY_A security_hall_golem_motion_11_node_3_rotation_keys[13];
extern NJS_MKEY_A security_hall_golem_motion_11_node_4_rotation_keys[13];
extern NJS_MKEY_A security_hall_golem_motion_11_node_5_rotation_keys[13];
extern NJS_MKEY_A security_hall_golem_motion_11_node_6_rotation_keys[13];
extern NJS_MKEY_A security_hall_golem_motion_11_node_7_rotation_keys[13];
extern NJS_MKEY_A security_hall_golem_motion_11_node_8_rotation_keys[13];
extern NJS_MKEY_A security_hall_golem_motion_11_node_9_rotation_keys[13];
extern NJS_MKEY_F security_hall_golem_motion_11_node_10_position_keys[3];
extern NJS_MKEY_A security_hall_golem_motion_11_node_11_rotation_keys[13];
extern NJS_MKEY_A security_hall_golem_motion_11_node_12_rotation_keys[13];
extern NJS_MKEY_A security_hall_golem_motion_11_node_13_rotation_keys[13];
extern NJS_MDATA2 security_hall_golem_motion_11_tracks[14];
extern NJS_MOTION security_hall_golem_motion_11;
extern NJS_MKEY_F security_hall_golem_motion_12_node_0_position_keys[9];
extern NJS_MKEY_A security_hall_golem_motion_12_node_0_rotation_keys[9];
extern NJS_MKEY_F security_hall_golem_motion_12_node_1_position_keys[9];
extern NJS_MKEY_A security_hall_golem_motion_12_node_3_rotation_keys[9];
extern NJS_MKEY_A security_hall_golem_motion_12_node_4_rotation_keys[9];
extern NJS_MKEY_A security_hall_golem_motion_12_node_5_rotation_keys[9];
extern NJS_MKEY_A security_hall_golem_motion_12_node_6_rotation_keys[9];
extern NJS_MKEY_A security_hall_golem_motion_12_node_7_rotation_keys[9];
extern NJS_MKEY_A security_hall_golem_motion_12_node_8_rotation_keys[9];
extern NJS_MKEY_A security_hall_golem_motion_12_node_9_rotation_keys[9];
extern NJS_MKEY_F security_hall_golem_motion_12_node_10_position_keys[9];
extern NJS_MKEY_A security_hall_golem_motion_12_node_11_rotation_keys[9];
extern NJS_MKEY_A security_hall_golem_motion_12_node_12_rotation_keys[9];
extern NJS_MKEY_A security_hall_golem_motion_12_node_13_rotation_keys[9];
extern NJS_MDATA2 security_hall_golem_motion_12_tracks[14];
extern NJS_MOTION security_hall_golem_motion_12;
extern NJS_MKEY_F security_hall_golem_motion_13_node_0_position_keys[5];
extern NJS_MKEY_A security_hall_golem_motion_13_node_0_rotation_keys[5];
extern NJS_MKEY_F security_hall_golem_motion_13_node_1_position_keys[5];
extern NJS_MKEY_A security_hall_golem_motion_13_node_3_rotation_keys[5];
extern NJS_MKEY_A security_hall_golem_motion_13_node_4_rotation_keys[5];
extern NJS_MKEY_A security_hall_golem_motion_13_node_5_rotation_keys[5];
extern NJS_MKEY_A security_hall_golem_motion_13_node_6_rotation_keys[5];
extern NJS_MKEY_A security_hall_golem_motion_13_node_7_rotation_keys[5];
extern NJS_MKEY_A security_hall_golem_motion_13_node_11_rotation_keys[5];
extern NJS_MKEY_A security_hall_golem_motion_13_node_12_rotation_keys[5];
extern NJS_MKEY_A security_hall_golem_motion_13_node_13_rotation_keys[5];
extern NJS_MDATA2 security_hall_golem_motion_13_tracks[14];
extern NJS_MOTION security_hall_golem_motion_13;

char security_hall_enemy_01_label_4[9] __attribute__((aligned(4))) = "enemy_01";

char security_hall_gun01_label_5[6] __attribute__((aligned(4))) = "gun01";

char security_hall_gun_logo001_label_4[12] __attribute__((aligned(4))) = "gun_logo001";

char security_hall_gun_num02_label[10] __attribute__((aligned(4))) = "gun_num02";

NJS_TEXNAME security_hall_golem_texture_names[5] = {
#include "assets/stg08D/security_hall_golem_texture_names.inc"
    { security_hall_golem_texture_names_fields_0(security_hall_enemy2_label_4) },
    { security_hall_golem_texture_names_fields_1(security_hall_enemy_01_label_4) },
    { security_hall_golem_texture_names_fields_2(security_hall_gun01_label_5) },
    { security_hall_golem_texture_names_fields_3(security_hall_gun_logo001_label_4) },
    { security_hall_golem_texture_names_fields_4(security_hall_gun_num02_label) },
};

NJS_TEXLIST ai_enemy_texture_list = {
#include "assets/stg08D/ai_enemy_texture_list.inc"
    ai_enemy_texture_list_fields_0(security_hall_golem_texture_names)
};

Sint16 security_hall_golem_chunk_object_1_model_polygon_list[124] = {
ASSET_security_hall_golem_chunk_object_1_model_polygon_list
};

CnkNormalStream11 security_hall_golem_vertex_list_1 = {
ASSET_security_hall_golem_vertex_list_1
};

NJS_CNK_MODEL security_hall_golem_chunk_object_1_model = {
#include "assets/stg08D/security_hall_golem_chunk_object_1_model.inc"
    security_hall_golem_chunk_object_1_model_fields_0((Sint32*)&security_hall_golem_vertex_list_1, security_hall_golem_chunk_object_1_model_polygon_list)
};

NJS_CNK_OBJECT security_hall_golem_chunk_object_1 = {
#include "assets/stg08D/security_hall_golem_chunk_object_1.inc"
    security_hall_golem_chunk_object_1_fields_0(&security_hall_golem_chunk_object_1_model, NULL, NULL)
};

Sint16 security_hall_golem_chunk_object_2_model_polygon_list[240] = {
ASSET_security_hall_golem_chunk_object_2_model_polygon_list
};

CnkNormalStream22 security_hall_golem_vertex_list_2 = {
ASSET_security_hall_golem_vertex_list_2
};

NJS_CNK_MODEL security_hall_golem_chunk_object_2_model = {
#include "assets/stg08D/security_hall_golem_chunk_object_2_model.inc"
    security_hall_golem_chunk_object_2_model_fields_0((Sint32*)&security_hall_golem_vertex_list_2, security_hall_golem_chunk_object_2_model_polygon_list)
};

NJS_CNK_OBJECT security_hall_golem_chunk_object_2 = {
#include "assets/stg08D/security_hall_golem_chunk_object_2.inc"
    security_hall_golem_chunk_object_2_fields_0(&security_hall_golem_chunk_object_2_model, &security_hall_golem_chunk_object_1, NULL)
};

Sint16 security_hall_golem_chunk_object_3_model_polygon_list[164] = {
ASSET_security_hall_golem_chunk_object_3_model_polygon_list
};

CnkNormalStream12 security_hall_golem_vertex_list_3 = {
ASSET_security_hall_golem_vertex_list_3
};

NJS_CNK_MODEL security_hall_golem_chunk_object_3_model = {
#include "assets/stg08D/security_hall_golem_chunk_object_3_model.inc"
    security_hall_golem_chunk_object_3_model_fields_0((Sint32*)&security_hall_golem_vertex_list_3, security_hall_golem_chunk_object_3_model_polygon_list)
};

NJS_CNK_OBJECT security_hall_golem_chunk_object_3 = {
#include "assets/stg08D/security_hall_golem_chunk_object_3.inc"
    security_hall_golem_chunk_object_3_fields_0(&security_hall_golem_chunk_object_3_model, &security_hall_golem_chunk_object_2, NULL)
};

Sint16 security_hall_golem_chunk_object_4_model_polygon_list[288] = {
ASSET_security_hall_golem_chunk_object_4_model_polygon_list
};

CnkNormalStream33 security_hall_golem_vertex_list_4 = {
ASSET_security_hall_golem_vertex_list_4
};

NJS_CNK_MODEL security_hall_golem_chunk_object_4_model = {
#include "assets/stg08D/security_hall_golem_chunk_object_4_model.inc"
    security_hall_golem_chunk_object_4_model_fields_0((Sint32*)&security_hall_golem_vertex_list_4, security_hall_golem_chunk_object_4_model_polygon_list)
};

NJS_CNK_OBJECT security_hall_golem_chunk_object_4 = {
#include "assets/stg08D/security_hall_golem_chunk_object_4.inc"
    security_hall_golem_chunk_object_4_fields_0(&security_hall_golem_chunk_object_4_model, NULL, NULL)
};

Sint16 security_hall_golem_chunk_object_5_model_polygon_list[94] = {
ASSET_security_hall_golem_chunk_object_5_model_polygon_list
};

CnkNormalStream14 security_hall_golem_vertex_list_5 = {
ASSET_security_hall_golem_vertex_list_5
};

NJS_CNK_MODEL security_hall_golem_chunk_object_5_model = {
#include "assets/stg08D/security_hall_golem_chunk_object_5_model.inc"
    security_hall_golem_chunk_object_5_model_fields_0((Sint32*)&security_hall_golem_vertex_list_5, security_hall_golem_chunk_object_5_model_polygon_list)
};

NJS_CNK_OBJECT security_hall_golem_chunk_object_5 = {
#include "assets/stg08D/security_hall_golem_chunk_object_5.inc"
    security_hall_golem_chunk_object_5_fields_0(&security_hall_golem_chunk_object_5_model, &security_hall_golem_chunk_object_4, NULL)
};

Sint16 security_hall_golem_chunk_object_6_model_polygon_list[142] = {
ASSET_security_hall_golem_chunk_object_6_model_polygon_list
};

CnkNormalStream12 security_hall_golem_vertex_list_6 = {
ASSET_security_hall_golem_vertex_list_6
};

NJS_CNK_MODEL security_hall_golem_chunk_object_6_model = {
#include "assets/stg08D/security_hall_golem_chunk_object_6_model.inc"
    security_hall_golem_chunk_object_6_model_fields_0((Sint32*)&security_hall_golem_vertex_list_6, security_hall_golem_chunk_object_6_model_polygon_list)
};

NJS_CNK_OBJECT security_hall_golem_chunk_object_6 = {
#include "assets/stg08D/security_hall_golem_chunk_object_6.inc"
    security_hall_golem_chunk_object_6_fields_0(&security_hall_golem_chunk_object_6_model, &security_hall_golem_chunk_object_5, &security_hall_golem_chunk_object_3)
};

Sint16 security_hall_golem_chunk_object_7_model_polygon_list[124] = {
ASSET_security_hall_golem_chunk_object_7_model_polygon_list
};

CnkNormalStream11 security_hall_golem_vertex_list_7 = {
ASSET_security_hall_golem_vertex_list_7
};

NJS_CNK_MODEL security_hall_golem_chunk_object_7_model = {
#include "assets/stg08D/security_hall_golem_chunk_object_7_model.inc"
    security_hall_golem_chunk_object_7_model_fields_0((Sint32*)&security_hall_golem_vertex_list_7, security_hall_golem_chunk_object_7_model_polygon_list)
};

NJS_CNK_OBJECT security_hall_golem_chunk_object_7 = {
#include "assets/stg08D/security_hall_golem_chunk_object_7.inc"
    security_hall_golem_chunk_object_7_fields_0(&security_hall_golem_chunk_object_7_model, NULL, NULL)
};

Sint16 security_hall_golem_chunk_object_8_model_polygon_list[240] = {
ASSET_security_hall_golem_chunk_object_8_model_polygon_list
};

CnkNormalStream22 security_hall_golem_vertex_list_8 = {
ASSET_security_hall_golem_vertex_list_8
};

NJS_CNK_MODEL security_hall_golem_chunk_object_8_model = {
#include "assets/stg08D/security_hall_golem_chunk_object_8_model.inc"
    security_hall_golem_chunk_object_8_model_fields_0((Sint32*)&security_hall_golem_vertex_list_8, security_hall_golem_chunk_object_8_model_polygon_list)
};

NJS_CNK_OBJECT security_hall_golem_chunk_object_8 = {
#include "assets/stg08D/security_hall_golem_chunk_object_8.inc"
    security_hall_golem_chunk_object_8_fields_0(&security_hall_golem_chunk_object_8_model, &security_hall_golem_chunk_object_7, NULL)
};

Sint16 security_hall_golem_chunk_object_9_model_polygon_list[164] = {
ASSET_security_hall_golem_chunk_object_9_model_polygon_list
};

CnkNormalStream12 security_hall_golem_vertex_list_9 = {
ASSET_security_hall_golem_vertex_list_9
};

NJS_CNK_MODEL security_hall_golem_chunk_object_9_model = {
#include "assets/stg08D/security_hall_golem_chunk_object_9_model.inc"
    security_hall_golem_chunk_object_9_model_fields_0((Sint32*)&security_hall_golem_vertex_list_9, security_hall_golem_chunk_object_9_model_polygon_list)
};

NJS_CNK_OBJECT security_hall_golem_chunk_object_9 = {
#include "assets/stg08D/security_hall_golem_chunk_object_9.inc"
    security_hall_golem_chunk_object_9_fields_0(&security_hall_golem_chunk_object_9_model, &security_hall_golem_chunk_object_8, &security_hall_golem_chunk_object_6)
};

Sint16 security_hall_golem_chunk_object_10_model_polygon_list[246] = {
ASSET_security_hall_golem_chunk_object_10_model_polygon_list
};

CnkNormalStream39 security_hall_golem_vertex_list_10 = {
ASSET_security_hall_golem_vertex_list_10
};

NJS_CNK_MODEL security_hall_golem_chunk_object_10_model = {
#include "assets/stg08D/security_hall_golem_chunk_object_10_model.inc"
    security_hall_golem_chunk_object_10_model_fields_0((Sint32*)&security_hall_golem_vertex_list_10, security_hall_golem_chunk_object_10_model_polygon_list)
};

NJS_CNK_OBJECT security_hall_golem_chunk_object_10 = {
#include "assets/stg08D/security_hall_golem_chunk_object_10.inc"
    security_hall_golem_chunk_object_10_fields_0(&security_hall_golem_chunk_object_10_model, NULL, NULL)
};

Sint16 security_hall_golem_chunk_object_11_model_polygon_list[136] = {
ASSET_security_hall_golem_chunk_object_11_model_polygon_list
};

CnkNormalStream12 security_hall_golem_vertex_list_11 = {
ASSET_security_hall_golem_vertex_list_11
};

NJS_CNK_MODEL security_hall_golem_chunk_object_11_model = {
#include "assets/stg08D/security_hall_golem_chunk_object_11_model.inc"
    security_hall_golem_chunk_object_11_model_fields_0((Sint32*)&security_hall_golem_vertex_list_11, security_hall_golem_chunk_object_11_model_polygon_list)
};

NJS_CNK_OBJECT security_hall_golem_chunk_object_11 = {
#include "assets/stg08D/security_hall_golem_chunk_object_11.inc"
    security_hall_golem_chunk_object_11_fields_0(&security_hall_golem_chunk_object_11_model, &security_hall_golem_chunk_object_10, &security_hall_golem_chunk_object_9)
};

Sint16 security_hall_golem_chunk_model_12_polygon_list[252] = {
ASSET_security_hall_golem_chunk_model_12_polygon_list
};

CnkNormalStream31 security_hall_golem_vertex_list_12 = {
ASSET_security_hall_golem_vertex_list_12
};

NJS_CNK_MODEL security_hall_golem_chunk_model_12 = {
#include "assets/stg08D/security_hall_golem_chunk_model_12.inc"
    security_hall_golem_chunk_model_12_fields_0((Sint32*)&security_hall_golem_vertex_list_12, security_hall_golem_chunk_model_12_polygon_list)
};

NJS_CNK_OBJECT golem_chunk_object_01 = {
#include "assets/stg08D/golem_chunk_object_01.inc"
    golem_chunk_object_01_fields_0(&security_hall_golem_chunk_model_12, NULL, NULL)
};

Sint16 security_hall_golem_chunk_object_12_model_polygon_list[442] = {
ASSET_security_hall_golem_chunk_object_12_model_polygon_list
};

CnkNormalStream46 security_hall_golem_vertex_list_13 = {
ASSET_security_hall_golem_vertex_list_13
};

NJS_CNK_MODEL security_hall_golem_chunk_object_12_model = {
#include "assets/stg08D/security_hall_golem_chunk_object_12_model.inc"
    security_hall_golem_chunk_object_12_model_fields_0((Sint32*)&security_hall_golem_vertex_list_13, security_hall_golem_chunk_object_12_model_polygon_list)
};

NJS_CNK_OBJECT security_hall_golem_chunk_object_12 = {
#include "assets/stg08D/security_hall_golem_chunk_object_12.inc"
    security_hall_golem_chunk_object_12_fields_0(&security_hall_golem_chunk_object_12_model, &golem_chunk_object_01, &security_hall_golem_chunk_object_11)
};

Sint16 security_hall_golem_chunk_model_14_polygon_list[164] = {
ASSET_security_hall_golem_chunk_model_14_polygon_list
};

CnkNormalStream18 security_hall_golem_vertex_list_14 = {
ASSET_security_hall_golem_vertex_list_14
};

NJS_CNK_MODEL security_hall_golem_chunk_model_14 = {
#include "assets/stg08D/security_hall_golem_chunk_model_14.inc"
    security_hall_golem_chunk_model_14_fields_0((Sint32*)&security_hall_golem_vertex_list_14, security_hall_golem_chunk_model_14_polygon_list)
};

NJS_CNK_OBJECT ai_enemy_chunk_object_01 = {
#include "assets/stg08D/ai_enemy_chunk_object_01.inc"
    ai_enemy_chunk_object_01_fields_0(&security_hall_golem_chunk_model_14, &security_hall_golem_chunk_object_12, NULL)
};

Sint16 security_hall_golem_chunk_object_13_model_polygon_list[124] = {
ASSET_security_hall_golem_chunk_object_13_model_polygon_list
};

CnkNormalStream11 security_hall_golem_vertex_list_15 = {
ASSET_security_hall_golem_vertex_list_15
};

NJS_CNK_MODEL security_hall_golem_chunk_object_13_model = {
#include "assets/stg08D/security_hall_golem_chunk_object_13_model.inc"
    security_hall_golem_chunk_object_13_model_fields_0((Sint32*)&security_hall_golem_vertex_list_15, security_hall_golem_chunk_object_13_model_polygon_list)
};

NJS_CNK_OBJECT security_hall_golem_chunk_object_13 = {
#include "assets/stg08D/security_hall_golem_chunk_object_13.inc"
    security_hall_golem_chunk_object_13_fields_0(&security_hall_golem_chunk_object_13_model, NULL, NULL)
};

Sint16 security_hall_golem_chunk_object_14_model_polygon_list[240] = {
ASSET_security_hall_golem_chunk_object_14_model_polygon_list
};

CnkNormalStream22 security_hall_golem_vertex_list_16 = {
ASSET_security_hall_golem_vertex_list_16
};

NJS_CNK_MODEL security_hall_golem_chunk_object_14_model = {
#include "assets/stg08D/security_hall_golem_chunk_object_14_model.inc"
    security_hall_golem_chunk_object_14_model_fields_0((Sint32*)&security_hall_golem_vertex_list_16, security_hall_golem_chunk_object_14_model_polygon_list)
};

NJS_CNK_OBJECT security_hall_golem_chunk_object_14 = {
#include "assets/stg08D/security_hall_golem_chunk_object_14.inc"
    security_hall_golem_chunk_object_14_fields_0(&security_hall_golem_chunk_object_14_model, &security_hall_golem_chunk_object_13, NULL)
};

Sint16 security_hall_golem_chunk_object_15_model_polygon_list[164] = {
ASSET_security_hall_golem_chunk_object_15_model_polygon_list
};

CnkNormalStream12 security_hall_golem_vertex_list_17 = {
ASSET_security_hall_golem_vertex_list_17
};

NJS_CNK_MODEL security_hall_golem_chunk_object_15_model = {
#include "assets/stg08D/security_hall_golem_chunk_object_15_model.inc"
    security_hall_golem_chunk_object_15_model_fields_0((Sint32*)&security_hall_golem_vertex_list_17, security_hall_golem_chunk_object_15_model_polygon_list)
};

NJS_CNK_OBJECT security_hall_golem_chunk_object_15 = {
#include "assets/stg08D/security_hall_golem_chunk_object_15.inc"
    security_hall_golem_chunk_object_15_fields_0(&security_hall_golem_chunk_object_15_model, &security_hall_golem_chunk_object_14, NULL)
};

Sint16 security_hall_golem_chunk_object_16_model_polygon_list[156] = {
ASSET_security_hall_golem_chunk_object_16_model_polygon_list
};

CnkNormalStream21 security_hall_golem_vertex_list_18 = {
ASSET_security_hall_golem_vertex_list_18
};

NJS_CNK_MODEL security_hall_golem_chunk_object_16_model = {
#include "assets/stg08D/security_hall_golem_chunk_object_16_model.inc"
    security_hall_golem_chunk_object_16_model_fields_0((Sint32*)&security_hall_golem_vertex_list_18, security_hall_golem_chunk_object_16_model_polygon_list)
};

NJS_CNK_OBJECT security_hall_golem_chunk_object_16 = {
#include "assets/stg08D/security_hall_golem_chunk_object_16.inc"
    security_hall_golem_chunk_object_16_fields_0(&security_hall_golem_chunk_object_16_model, NULL, NULL)
};

Sint16 security_hall_golem_chunk_object_17_model_polygon_list[164] = {
ASSET_security_hall_golem_chunk_object_17_model_polygon_list
};

CnkNormalStream23 security_hall_golem_vertex_list_19 = {
ASSET_security_hall_golem_vertex_list_19
};

NJS_CNK_MODEL security_hall_golem_chunk_object_17_model = {
#include "assets/stg08D/security_hall_golem_chunk_object_17_model.inc"
    security_hall_golem_chunk_object_17_model_fields_0((Sint32*)&security_hall_golem_vertex_list_19, security_hall_golem_chunk_object_17_model_polygon_list)
};

NJS_CNK_OBJECT security_hall_golem_chunk_object_17 = {
#include "assets/stg08D/security_hall_golem_chunk_object_17.inc"
    security_hall_golem_chunk_object_17_fields_0(&security_hall_golem_chunk_object_17_model, &security_hall_golem_chunk_object_16, NULL)
};

Sint16 security_hall_golem_chunk_object_18_model_polygon_list[142] = {
ASSET_security_hall_golem_chunk_object_18_model_polygon_list
};

CnkNormalStream12 security_hall_golem_vertex_list_20 = {
ASSET_security_hall_golem_vertex_list_20
};

NJS_CNK_MODEL security_hall_golem_chunk_object_18_model = {
#include "assets/stg08D/security_hall_golem_chunk_object_18_model.inc"
    security_hall_golem_chunk_object_18_model_fields_0((Sint32*)&security_hall_golem_vertex_list_20, security_hall_golem_chunk_object_18_model_polygon_list)
};

NJS_CNK_OBJECT security_hall_golem_chunk_object_18 = {
#include "assets/stg08D/security_hall_golem_chunk_object_18.inc"
    security_hall_golem_chunk_object_18_fields_0(&security_hall_golem_chunk_object_18_model, &security_hall_golem_chunk_object_17, &security_hall_golem_chunk_object_15)
};

Sint16 security_hall_golem_chunk_object_19_model_polygon_list[124] = {
ASSET_security_hall_golem_chunk_object_19_model_polygon_list
};

CnkNormalStream11 security_hall_golem_vertex_list_21 = {
ASSET_security_hall_golem_vertex_list_21
};

NJS_CNK_MODEL security_hall_golem_chunk_object_19_model = {
#include "assets/stg08D/security_hall_golem_chunk_object_19_model.inc"
    security_hall_golem_chunk_object_19_model_fields_0((Sint32*)&security_hall_golem_vertex_list_21, security_hall_golem_chunk_object_19_model_polygon_list)
};

NJS_CNK_OBJECT security_hall_golem_chunk_object_19 = {
#include "assets/stg08D/security_hall_golem_chunk_object_19.inc"
    security_hall_golem_chunk_object_19_fields_0(&security_hall_golem_chunk_object_19_model, NULL, NULL)
};

Sint16 security_hall_golem_chunk_object_20_model_polygon_list[240] = {
ASSET_security_hall_golem_chunk_object_20_model_polygon_list
};

CnkNormalStream22 security_hall_golem_vertex_list_22 = {
ASSET_security_hall_golem_vertex_list_22
};

NJS_CNK_MODEL security_hall_golem_chunk_object_20_model = {
#include "assets/stg08D/security_hall_golem_chunk_object_20_model.inc"
    security_hall_golem_chunk_object_20_model_fields_0((Sint32*)&security_hall_golem_vertex_list_22, security_hall_golem_chunk_object_20_model_polygon_list)
};

NJS_CNK_OBJECT security_hall_golem_chunk_object_20 = {
#include "assets/stg08D/security_hall_golem_chunk_object_20.inc"
    security_hall_golem_chunk_object_20_fields_0(&security_hall_golem_chunk_object_20_model, &security_hall_golem_chunk_object_19, NULL)
};

Sint16 security_hall_golem_chunk_object_21_model_polygon_list[164] = {
ASSET_security_hall_golem_chunk_object_21_model_polygon_list
};

CnkNormalStream12 security_hall_golem_vertex_list_23 = {
ASSET_security_hall_golem_vertex_list_23
};

NJS_CNK_MODEL security_hall_golem_chunk_object_21_model = {
#include "assets/stg08D/security_hall_golem_chunk_object_21_model.inc"
    security_hall_golem_chunk_object_21_model_fields_0((Sint32*)&security_hall_golem_vertex_list_23, security_hall_golem_chunk_object_21_model_polygon_list)
};

NJS_CNK_OBJECT security_hall_golem_chunk_object_21 = {
#include "assets/stg08D/security_hall_golem_chunk_object_21.inc"
    security_hall_golem_chunk_object_21_fields_0(&security_hall_golem_chunk_object_21_model, &security_hall_golem_chunk_object_20, &security_hall_golem_chunk_object_18)
};

Sint16 security_hall_golem_chunk_object_22_model_polygon_list[246] = {
ASSET_security_hall_golem_chunk_object_22_model_polygon_list
};

CnkNormalStream39 security_hall_golem_vertex_list_24 = {
ASSET_security_hall_golem_vertex_list_24
};

NJS_CNK_MODEL security_hall_golem_chunk_object_22_model = {
#include "assets/stg08D/security_hall_golem_chunk_object_22_model.inc"
    security_hall_golem_chunk_object_22_model_fields_0((Sint32*)&security_hall_golem_vertex_list_24, security_hall_golem_chunk_object_22_model_polygon_list)
};

NJS_CNK_OBJECT security_hall_golem_chunk_object_22 = {
#include "assets/stg08D/security_hall_golem_chunk_object_22.inc"
    security_hall_golem_chunk_object_22_fields_0(&security_hall_golem_chunk_object_22_model, NULL, NULL)
};

Sint16 security_hall_golem_chunk_object_23_model_polygon_list[136] = {
ASSET_security_hall_golem_chunk_object_23_model_polygon_list
};

CnkNormalStream12 security_hall_golem_vertex_list_25 = {
ASSET_security_hall_golem_vertex_list_25
};

NJS_CNK_MODEL security_hall_golem_chunk_object_23_model = {
#include "assets/stg08D/security_hall_golem_chunk_object_23_model.inc"
    security_hall_golem_chunk_object_23_model_fields_0((Sint32*)&security_hall_golem_vertex_list_25, security_hall_golem_chunk_object_23_model_polygon_list)
};

NJS_CNK_OBJECT security_hall_golem_chunk_object_23 = {
#include "assets/stg08D/security_hall_golem_chunk_object_23.inc"
    security_hall_golem_chunk_object_23_fields_0(&security_hall_golem_chunk_object_23_model, &security_hall_golem_chunk_object_22, &security_hall_golem_chunk_object_21)
};

Sint16 security_hall_golem_chunk_model_26_polygon_list[252] = {
ASSET_security_hall_golem_chunk_model_26_polygon_list
};

CnkNormalStream31 security_hall_golem_vertex_list_26 = {
ASSET_security_hall_golem_vertex_list_26
};

NJS_CNK_MODEL security_hall_golem_chunk_model_26 = {
#include "assets/stg08D/security_hall_golem_chunk_model_26.inc"
    security_hall_golem_chunk_model_26_fields_0((Sint32*)&security_hall_golem_vertex_list_26, security_hall_golem_chunk_model_26_polygon_list)
};

NJS_CNK_OBJECT golem_chunk_object_02 = {
#include "assets/stg08D/golem_chunk_object_02.inc"
    golem_chunk_object_02_fields_0(&security_hall_golem_chunk_model_26, NULL, NULL)
};

Sint16 security_hall_golem_chunk_object_24_model_polygon_list[442] = {
ASSET_security_hall_golem_chunk_object_24_model_polygon_list
};

CnkNormalStream46 security_hall_golem_vertex_list_27 = {
ASSET_security_hall_golem_vertex_list_27
};

NJS_CNK_MODEL security_hall_golem_chunk_object_24_model = {
#include "assets/stg08D/security_hall_golem_chunk_object_24_model.inc"
    security_hall_golem_chunk_object_24_model_fields_0((Sint32*)&security_hall_golem_vertex_list_27, security_hall_golem_chunk_object_24_model_polygon_list)
};

NJS_CNK_OBJECT security_hall_golem_chunk_object_24 = {
#include "assets/stg08D/security_hall_golem_chunk_object_24.inc"
    security_hall_golem_chunk_object_24_fields_0(&security_hall_golem_chunk_object_24_model, &golem_chunk_object_02, &security_hall_golem_chunk_object_23)
};

Sint16 security_hall_golem_chunk_model_28_polygon_list[164] = {
ASSET_security_hall_golem_chunk_model_28_polygon_list
};

CnkNormalStream18 security_hall_golem_vertex_list_28 = {
ASSET_security_hall_golem_vertex_list_28
};

NJS_CNK_MODEL security_hall_golem_chunk_model_28 = {
#include "assets/stg08D/security_hall_golem_chunk_model_28.inc"
    security_hall_golem_chunk_model_28_fields_0((Sint32*)&security_hall_golem_vertex_list_28, security_hall_golem_chunk_model_28_polygon_list)
};

NJS_CNK_OBJECT ai_enemy_chunk_object_02 = {
#include "assets/stg08D/ai_enemy_chunk_object_02.inc"
    ai_enemy_chunk_object_02_fields_0(&security_hall_golem_chunk_model_28, &security_hall_golem_chunk_object_24, NULL)
};

Sint16 security_hall_golem_chunk_object_25_model_polygon_list[124] = {
ASSET_security_hall_golem_chunk_object_25_model_polygon_list
};

CnkNormalStream11 security_hall_golem_vertex_list_29 = {
ASSET_security_hall_golem_vertex_list_29
};

NJS_CNK_MODEL security_hall_golem_chunk_object_25_model = {
#include "assets/stg08D/security_hall_golem_chunk_object_25_model.inc"
    security_hall_golem_chunk_object_25_model_fields_0((Sint32*)&security_hall_golem_vertex_list_29, security_hall_golem_chunk_object_25_model_polygon_list)
};

NJS_CNK_OBJECT security_hall_golem_chunk_object_25 = {
#include "assets/stg08D/security_hall_golem_chunk_object_25.inc"
    security_hall_golem_chunk_object_25_fields_0(&security_hall_golem_chunk_object_25_model, NULL, NULL)
};

Sint16 security_hall_golem_chunk_object_26_model_polygon_list[240] = {
ASSET_security_hall_golem_chunk_object_26_model_polygon_list
};

CnkNormalStream22 security_hall_golem_vertex_list_30 = {
ASSET_security_hall_golem_vertex_list_30
};

NJS_CNK_MODEL security_hall_golem_chunk_object_26_model = {
#include "assets/stg08D/security_hall_golem_chunk_object_26_model.inc"
    security_hall_golem_chunk_object_26_model_fields_0((Sint32*)&security_hall_golem_vertex_list_30, security_hall_golem_chunk_object_26_model_polygon_list)
};

NJS_CNK_OBJECT security_hall_golem_chunk_object_26 = {
#include "assets/stg08D/security_hall_golem_chunk_object_26.inc"
    security_hall_golem_chunk_object_26_fields_0(&security_hall_golem_chunk_object_26_model, &security_hall_golem_chunk_object_25, NULL)
};

Sint16 security_hall_golem_chunk_object_27_model_polygon_list[164] = {
ASSET_security_hall_golem_chunk_object_27_model_polygon_list
};

CnkNormalStream12 security_hall_golem_vertex_list_31 = {
ASSET_security_hall_golem_vertex_list_31
};

NJS_CNK_MODEL security_hall_golem_chunk_object_27_model = {
#include "assets/stg08D/security_hall_golem_chunk_object_27_model.inc"
    security_hall_golem_chunk_object_27_model_fields_0((Sint32*)&security_hall_golem_vertex_list_31, security_hall_golem_chunk_object_27_model_polygon_list)
};

NJS_CNK_OBJECT security_hall_golem_chunk_object_27 = {
#include "assets/stg08D/security_hall_golem_chunk_object_27.inc"
    security_hall_golem_chunk_object_27_fields_0(&security_hall_golem_chunk_object_27_model, &security_hall_golem_chunk_object_26, NULL)
};

Sint16 security_hall_golem_chunk_object_28_model_polygon_list[156] = {
ASSET_security_hall_golem_chunk_object_28_model_polygon_list
};

CnkNormalStream21 security_hall_golem_vertex_list_32 = {
ASSET_security_hall_golem_vertex_list_32
};

NJS_CNK_MODEL security_hall_golem_chunk_object_28_model = {
#include "assets/stg08D/security_hall_golem_chunk_object_28_model.inc"
    security_hall_golem_chunk_object_28_model_fields_0((Sint32*)&security_hall_golem_vertex_list_32, security_hall_golem_chunk_object_28_model_polygon_list)
};

NJS_CNK_OBJECT security_hall_golem_chunk_object_28 = {
#include "assets/stg08D/security_hall_golem_chunk_object_28.inc"
    security_hall_golem_chunk_object_28_fields_0(&security_hall_golem_chunk_object_28_model, NULL, NULL)
};

Sint16 security_hall_golem_chunk_object_29_model_polygon_list[164] = {
ASSET_security_hall_golem_chunk_object_29_model_polygon_list
};

CnkNormalStream23 security_hall_golem_vertex_list_33 = {
ASSET_security_hall_golem_vertex_list_33
};

NJS_CNK_MODEL security_hall_golem_chunk_object_29_model = {
#include "assets/stg08D/security_hall_golem_chunk_object_29_model.inc"
    security_hall_golem_chunk_object_29_model_fields_0((Sint32*)&security_hall_golem_vertex_list_33, security_hall_golem_chunk_object_29_model_polygon_list)
};

NJS_CNK_OBJECT security_hall_golem_chunk_object_29 = {
#include "assets/stg08D/security_hall_golem_chunk_object_29.inc"
    security_hall_golem_chunk_object_29_fields_0(&security_hall_golem_chunk_object_29_model, &security_hall_golem_chunk_object_28, NULL)
};

Sint16 security_hall_golem_chunk_object_30_model_polygon_list[142] = {
ASSET_security_hall_golem_chunk_object_30_model_polygon_list
};

CnkNormalStream12 security_hall_golem_vertex_list_34 = {
ASSET_security_hall_golem_vertex_list_34
};

NJS_CNK_MODEL security_hall_golem_chunk_object_30_model = {
#include "assets/stg08D/security_hall_golem_chunk_object_30_model.inc"
    security_hall_golem_chunk_object_30_model_fields_0((Sint32*)&security_hall_golem_vertex_list_34, security_hall_golem_chunk_object_30_model_polygon_list)
};

NJS_CNK_OBJECT security_hall_golem_chunk_object_30 = {
#include "assets/stg08D/security_hall_golem_chunk_object_30.inc"
    security_hall_golem_chunk_object_30_fields_0(&security_hall_golem_chunk_object_30_model, &security_hall_golem_chunk_object_29, &security_hall_golem_chunk_object_27)
};

Sint16 security_hall_golem_chunk_object_31_model_polygon_list[124] = {
ASSET_security_hall_golem_chunk_object_31_model_polygon_list
};

CnkNormalStream11 security_hall_golem_vertex_list_35 = {
ASSET_security_hall_golem_vertex_list_35
};

NJS_CNK_MODEL security_hall_golem_chunk_object_31_model = {
#include "assets/stg08D/security_hall_golem_chunk_object_31_model.inc"
    security_hall_golem_chunk_object_31_model_fields_0((Sint32*)&security_hall_golem_vertex_list_35, security_hall_golem_chunk_object_31_model_polygon_list)
};

NJS_CNK_OBJECT security_hall_golem_chunk_object_31 = {
#include "assets/stg08D/security_hall_golem_chunk_object_31.inc"
    security_hall_golem_chunk_object_31_fields_0(&security_hall_golem_chunk_object_31_model, NULL, NULL)
};

Sint16 security_hall_golem_chunk_object_32_model_polygon_list[240] = {
ASSET_security_hall_golem_chunk_object_32_model_polygon_list
};

CnkNormalStream22 security_hall_golem_vertex_list_36 = {
ASSET_security_hall_golem_vertex_list_36
};

NJS_CNK_MODEL security_hall_golem_chunk_object_32_model = {
#include "assets/stg08D/security_hall_golem_chunk_object_32_model.inc"
    security_hall_golem_chunk_object_32_model_fields_0((Sint32*)&security_hall_golem_vertex_list_36, security_hall_golem_chunk_object_32_model_polygon_list)
};

NJS_CNK_OBJECT security_hall_golem_chunk_object_32 = {
#include "assets/stg08D/security_hall_golem_chunk_object_32.inc"
    security_hall_golem_chunk_object_32_fields_0(&security_hall_golem_chunk_object_32_model, &security_hall_golem_chunk_object_31, NULL)
};

Sint16 security_hall_golem_chunk_object_33_model_polygon_list[164] = {
ASSET_security_hall_golem_chunk_object_33_model_polygon_list
};

CnkNormalStream12 security_hall_golem_vertex_list_37 = {
ASSET_security_hall_golem_vertex_list_37
};

NJS_CNK_MODEL security_hall_golem_chunk_object_33_model = {
#include "assets/stg08D/security_hall_golem_chunk_object_33_model.inc"
    security_hall_golem_chunk_object_33_model_fields_0((Sint32*)&security_hall_golem_vertex_list_37, security_hall_golem_chunk_object_33_model_polygon_list)
};

NJS_CNK_OBJECT security_hall_golem_chunk_object_33 = {
#include "assets/stg08D/security_hall_golem_chunk_object_33.inc"
    security_hall_golem_chunk_object_33_fields_0(&security_hall_golem_chunk_object_33_model, &security_hall_golem_chunk_object_32, &security_hall_golem_chunk_object_30)
};

Sint16 security_hall_golem_chunk_object_34_model_polygon_list[156] = {
ASSET_security_hall_golem_chunk_object_34_model_polygon_list
};

CnkNormalStream23 security_hall_golem_vertex_list_38 = {
ASSET_security_hall_golem_vertex_list_38
};

NJS_CNK_MODEL security_hall_golem_chunk_object_34_model = {
#include "assets/stg08D/security_hall_golem_chunk_object_34_model.inc"
    security_hall_golem_chunk_object_34_model_fields_0((Sint32*)&security_hall_golem_vertex_list_38, security_hall_golem_chunk_object_34_model_polygon_list)
};

NJS_CNK_OBJECT security_hall_golem_chunk_object_34 = {
#include "assets/stg08D/security_hall_golem_chunk_object_34.inc"
    security_hall_golem_chunk_object_34_fields_0(&security_hall_golem_chunk_object_34_model, NULL, NULL)
};

Sint16 security_hall_golem_chunk_object_35_model_polygon_list[136] = {
ASSET_security_hall_golem_chunk_object_35_model_polygon_list
};

CnkNormalStream12 security_hall_golem_vertex_list_39 = {
ASSET_security_hall_golem_vertex_list_39
};

NJS_CNK_MODEL security_hall_golem_chunk_object_35_model = {
#include "assets/stg08D/security_hall_golem_chunk_object_35_model.inc"
    security_hall_golem_chunk_object_35_model_fields_0((Sint32*)&security_hall_golem_vertex_list_39, security_hall_golem_chunk_object_35_model_polygon_list)
};

NJS_CNK_OBJECT security_hall_golem_chunk_object_35 = {
#include "assets/stg08D/security_hall_golem_chunk_object_35.inc"
    security_hall_golem_chunk_object_35_fields_0(&security_hall_golem_chunk_object_35_model, &security_hall_golem_chunk_object_34, &security_hall_golem_chunk_object_33)
};

Sint16 security_hall_golem_chunk_model_40_polygon_list[252] = {
ASSET_security_hall_golem_chunk_model_40_polygon_list
};

CnkNormalStream31 security_hall_golem_vertex_list_40 = {
ASSET_security_hall_golem_vertex_list_40
};

NJS_CNK_MODEL security_hall_golem_chunk_model_40 = {
#include "assets/stg08D/security_hall_golem_chunk_model_40.inc"
    security_hall_golem_chunk_model_40_fields_0((Sint32*)&security_hall_golem_vertex_list_40, security_hall_golem_chunk_model_40_polygon_list)
};

NJS_CNK_OBJECT golem_chunk_object_03 = {
#include "assets/stg08D/golem_chunk_object_03.inc"
    golem_chunk_object_03_fields_0(&security_hall_golem_chunk_model_40, NULL, NULL)
};

Sint16 security_hall_golem_chunk_object_36_model_polygon_list[442] = {
ASSET_security_hall_golem_chunk_object_36_model_polygon_list
};

CnkNormalStream46 security_hall_golem_vertex_list_41 = {
ASSET_security_hall_golem_vertex_list_41
};

NJS_CNK_MODEL security_hall_golem_chunk_object_36_model = {
#include "assets/stg08D/security_hall_golem_chunk_object_36_model.inc"
    security_hall_golem_chunk_object_36_model_fields_0((Sint32*)&security_hall_golem_vertex_list_41, security_hall_golem_chunk_object_36_model_polygon_list)
};

NJS_CNK_OBJECT security_hall_golem_chunk_object_36 = {
#include "assets/stg08D/security_hall_golem_chunk_object_36.inc"
    security_hall_golem_chunk_object_36_fields_0(&security_hall_golem_chunk_object_36_model, &golem_chunk_object_03, &security_hall_golem_chunk_object_35)
};

Sint16 security_hall_golem_chunk_model_42_polygon_list[164] = {
ASSET_security_hall_golem_chunk_model_42_polygon_list
};

CnkNormalStream18 security_hall_golem_vertex_list_42 = {
ASSET_security_hall_golem_vertex_list_42
};

NJS_CNK_MODEL security_hall_golem_chunk_model_42 = {
#include "assets/stg08D/security_hall_golem_chunk_model_42.inc"
    security_hall_golem_chunk_model_42_fields_0((Sint32*)&security_hall_golem_vertex_list_42, security_hall_golem_chunk_model_42_polygon_list)
};

NJS_CNK_OBJECT ai_enemy_chunk_object_03 = {
#include "assets/stg08D/ai_enemy_chunk_object_03.inc"
    ai_enemy_chunk_object_03_fields_0(&security_hall_golem_chunk_model_42, &security_hall_golem_chunk_object_36, NULL)
};

NJS_MKEY_F security_hall_golem_motion_1_node_0_position_keys[14] = {
ASSET_security_hall_golem_motion_1_node_0_position_keys
};

NJS_MKEY_A security_hall_golem_motion_1_node_0_rotation_keys[14] = {
ASSET_security_hall_golem_motion_1_node_0_rotation_keys
};

NJS_MKEY_F security_hall_golem_motion_1_node_1_position_keys[7] = {
ASSET_security_hall_golem_motion_1_node_1_position_keys
};

NJS_MKEY_A security_hall_golem_motion_1_node_3_rotation_keys[14] = {
ASSET_security_hall_golem_motion_1_node_3_rotation_keys
};

NJS_MKEY_A security_hall_golem_motion_1_node_4_rotation_keys[14] = {
ASSET_security_hall_golem_motion_1_node_4_rotation_keys
};

NJS_MKEY_A security_hall_golem_motion_1_node_5_rotation_keys[14] = {
ASSET_security_hall_golem_motion_1_node_5_rotation_keys
};

NJS_MKEY_A security_hall_golem_motion_1_node_6_rotation_keys[13] = {
ASSET_security_hall_golem_motion_1_node_6_rotation_keys
};

NJS_MKEY_A security_hall_golem_motion_1_node_7_rotation_keys[14] = {
ASSET_security_hall_golem_motion_1_node_7_rotation_keys
};

NJS_MKEY_A security_hall_golem_motion_1_node_8_rotation_keys[14] = {
ASSET_security_hall_golem_motion_1_node_8_rotation_keys
};

NJS_MKEY_A security_hall_golem_motion_1_node_9_rotation_keys[14] = {
ASSET_security_hall_golem_motion_1_node_9_rotation_keys
};

NJS_MKEY_A security_hall_golem_motion_1_node_11_rotation_keys[14] = {
ASSET_security_hall_golem_motion_1_node_11_rotation_keys
};

NJS_MKEY_A security_hall_golem_motion_1_node_12_rotation_keys[13] = {
ASSET_security_hall_golem_motion_1_node_12_rotation_keys
};

NJS_MKEY_A security_hall_golem_motion_1_node_13_rotation_keys[14] = {
ASSET_security_hall_golem_motion_1_node_13_rotation_keys
};

NJS_MDATA2 security_hall_golem_motion_1_tracks[14] = {
#include "assets/stg08D/security_hall_golem_motion_1_tracks.inc"
    { security_hall_golem_motion_1_tracks_fields_0(security_hall_golem_motion_1_node_0_position_keys, security_hall_golem_motion_1_node_0_rotation_keys) },
    { security_hall_golem_motion_1_tracks_fields_1(security_hall_golem_motion_1_node_1_position_keys, NULL) },
    { security_hall_golem_motion_1_tracks_fields_2(NULL, NULL) },
    { security_hall_golem_motion_1_tracks_fields_3(NULL, security_hall_golem_motion_1_node_3_rotation_keys) },
    { security_hall_golem_motion_1_tracks_fields_4(NULL, security_hall_golem_motion_1_node_4_rotation_keys) },
    { security_hall_golem_motion_1_tracks_fields_5(NULL, security_hall_golem_motion_1_node_5_rotation_keys) },
    { security_hall_golem_motion_1_tracks_fields_6(NULL, security_hall_golem_motion_1_node_6_rotation_keys) },
    { security_hall_golem_motion_1_tracks_fields_7(NULL, security_hall_golem_motion_1_node_7_rotation_keys) },
    { security_hall_golem_motion_1_tracks_fields_8(NULL, security_hall_golem_motion_1_node_8_rotation_keys) },
    { security_hall_golem_motion_1_tracks_fields_9(NULL, security_hall_golem_motion_1_node_9_rotation_keys) },
    { security_hall_golem_motion_1_tracks_fields_10(NULL, NULL) },
    { security_hall_golem_motion_1_tracks_fields_11(NULL, security_hall_golem_motion_1_node_11_rotation_keys) },
    { security_hall_golem_motion_1_tracks_fields_12(NULL, security_hall_golem_motion_1_node_12_rotation_keys) },
    { security_hall_golem_motion_1_tracks_fields_13(NULL, security_hall_golem_motion_1_node_13_rotation_keys) },
};

NJS_MOTION security_hall_golem_motion_1 = {
#include "assets/stg08D/security_hall_golem_motion_1.inc"
    security_hall_golem_motion_1_fields_0(security_hall_golem_motion_1_tracks)
};

NJS_MKEY_F security_hall_golem_motion_2_node_0_position_keys[8] = {
ASSET_security_hall_golem_motion_2_node_0_position_keys
};

NJS_MKEY_A security_hall_golem_motion_2_node_0_rotation_keys[8] = {
ASSET_security_hall_golem_motion_2_node_0_rotation_keys
};

NJS_MKEY_A security_hall_golem_motion_2_node_3_rotation_keys[8] = {
ASSET_security_hall_golem_motion_2_node_3_rotation_keys
};

NJS_MKEY_A security_hall_golem_motion_2_node_4_rotation_keys[8] = {
ASSET_security_hall_golem_motion_2_node_4_rotation_keys
};

NJS_MKEY_A security_hall_golem_motion_2_node_5_rotation_keys[8] = {
ASSET_security_hall_golem_motion_2_node_5_rotation_keys
};

NJS_MKEY_A security_hall_golem_motion_2_node_6_rotation_keys[8] = {
ASSET_security_hall_golem_motion_2_node_6_rotation_keys
};

NJS_MKEY_A security_hall_golem_motion_2_node_7_rotation_keys[8] = {
ASSET_security_hall_golem_motion_2_node_7_rotation_keys
};

NJS_MKEY_A security_hall_golem_motion_2_node_8_rotation_keys[8] = {
ASSET_security_hall_golem_motion_2_node_8_rotation_keys
};

NJS_MKEY_A security_hall_golem_motion_2_node_9_rotation_keys[8] = {
ASSET_security_hall_golem_motion_2_node_9_rotation_keys
};

NJS_MKEY_F security_hall_golem_motion_2_node_10_position_keys[8] = {
ASSET_security_hall_golem_motion_2_node_10_position_keys
};

NJS_MKEY_A security_hall_golem_motion_2_node_11_rotation_keys[8] = {
ASSET_security_hall_golem_motion_2_node_11_rotation_keys
};

NJS_MKEY_A security_hall_golem_motion_2_node_12_rotation_keys[8] = {
ASSET_security_hall_golem_motion_2_node_12_rotation_keys
};

NJS_MKEY_A security_hall_golem_motion_2_node_13_rotation_keys[8] = {
ASSET_security_hall_golem_motion_2_node_13_rotation_keys
};

NJS_MDATA2 security_hall_golem_motion_2_tracks[14] = {
#include "assets/stg08D/security_hall_golem_motion_2_tracks.inc"
    { security_hall_golem_motion_2_tracks_fields_0(security_hall_golem_motion_2_node_0_position_keys, security_hall_golem_motion_2_node_0_rotation_keys) },
    { security_hall_golem_motion_2_tracks_fields_1(NULL, NULL) },
    { security_hall_golem_motion_2_tracks_fields_2(NULL, NULL) },
    { security_hall_golem_motion_2_tracks_fields_3(NULL, security_hall_golem_motion_2_node_3_rotation_keys) },
    { security_hall_golem_motion_2_tracks_fields_4(NULL, security_hall_golem_motion_2_node_4_rotation_keys) },
    { security_hall_golem_motion_2_tracks_fields_5(NULL, security_hall_golem_motion_2_node_5_rotation_keys) },
    { security_hall_golem_motion_2_tracks_fields_6(NULL, security_hall_golem_motion_2_node_6_rotation_keys) },
    { security_hall_golem_motion_2_tracks_fields_7(NULL, security_hall_golem_motion_2_node_7_rotation_keys) },
    { security_hall_golem_motion_2_tracks_fields_8(NULL, security_hall_golem_motion_2_node_8_rotation_keys) },
    { security_hall_golem_motion_2_tracks_fields_9(NULL, security_hall_golem_motion_2_node_9_rotation_keys) },
    { security_hall_golem_motion_2_tracks_fields_10(security_hall_golem_motion_2_node_10_position_keys, NULL) },
    { security_hall_golem_motion_2_tracks_fields_11(NULL, security_hall_golem_motion_2_node_11_rotation_keys) },
    { security_hall_golem_motion_2_tracks_fields_12(NULL, security_hall_golem_motion_2_node_12_rotation_keys) },
    { security_hall_golem_motion_2_tracks_fields_13(NULL, security_hall_golem_motion_2_node_13_rotation_keys) },
};

NJS_MOTION security_hall_golem_motion_2 = {
#include "assets/stg08D/security_hall_golem_motion_2.inc"
    security_hall_golem_motion_2_fields_0(security_hall_golem_motion_2_tracks)
};

NJS_MKEY_A security_hall_golem_motion_3_node_0_rotation_keys[9] = {
ASSET_security_hall_golem_motion_3_node_0_rotation_keys
};

NJS_MKEY_F security_hall_golem_motion_3_node_1_position_keys[9] = {
ASSET_security_hall_golem_motion_3_node_1_position_keys
};

NJS_MKEY_A security_hall_golem_motion_3_node_3_rotation_keys[9] = {
ASSET_security_hall_golem_motion_3_node_3_rotation_keys
};

NJS_MKEY_A security_hall_golem_motion_3_node_4_rotation_keys[9] = {
ASSET_security_hall_golem_motion_3_node_4_rotation_keys
};

NJS_MKEY_A security_hall_golem_motion_3_node_5_rotation_keys[9] = {
ASSET_security_hall_golem_motion_3_node_5_rotation_keys
};

NJS_MKEY_A security_hall_golem_motion_3_node_6_rotation_keys[9] = {
ASSET_security_hall_golem_motion_3_node_6_rotation_keys
};

NJS_MKEY_A security_hall_golem_motion_3_node_7_rotation_keys[9] = {
ASSET_security_hall_golem_motion_3_node_7_rotation_keys
};

NJS_MKEY_A security_hall_golem_motion_3_node_8_rotation_keys[9] = {
ASSET_security_hall_golem_motion_3_node_8_rotation_keys
};

NJS_MKEY_A security_hall_golem_motion_3_node_9_rotation_keys[9] = {
ASSET_security_hall_golem_motion_3_node_9_rotation_keys
};

NJS_MKEY_F security_hall_golem_motion_3_node_10_position_keys[9] = {
ASSET_security_hall_golem_motion_3_node_10_position_keys
};

NJS_MKEY_A security_hall_golem_motion_3_node_11_rotation_keys[9] = {
ASSET_security_hall_golem_motion_3_node_11_rotation_keys
};

NJS_MKEY_A security_hall_golem_motion_3_node_12_rotation_keys[9] = {
ASSET_security_hall_golem_motion_3_node_12_rotation_keys
};

NJS_MKEY_A security_hall_golem_motion_3_node_13_rotation_keys[9] = {
ASSET_security_hall_golem_motion_3_node_13_rotation_keys
};

NJS_MDATA2 security_hall_golem_motion_3_tracks[14] = {
#include "assets/stg08D/security_hall_golem_motion_3_tracks.inc"
    { security_hall_golem_motion_3_tracks_fields_0(NULL, security_hall_golem_motion_3_node_0_rotation_keys) },
    { security_hall_golem_motion_3_tracks_fields_1(security_hall_golem_motion_3_node_1_position_keys, NULL) },
    { security_hall_golem_motion_3_tracks_fields_2(NULL, NULL) },
    { security_hall_golem_motion_3_tracks_fields_3(NULL, security_hall_golem_motion_3_node_3_rotation_keys) },
    { security_hall_golem_motion_3_tracks_fields_4(NULL, security_hall_golem_motion_3_node_4_rotation_keys) },
    { security_hall_golem_motion_3_tracks_fields_5(NULL, security_hall_golem_motion_3_node_5_rotation_keys) },
    { security_hall_golem_motion_3_tracks_fields_6(NULL, security_hall_golem_motion_3_node_6_rotation_keys) },
    { security_hall_golem_motion_3_tracks_fields_7(NULL, security_hall_golem_motion_3_node_7_rotation_keys) },
    { security_hall_golem_motion_3_tracks_fields_8(NULL, security_hall_golem_motion_3_node_8_rotation_keys) },
    { security_hall_golem_motion_3_tracks_fields_9(NULL, security_hall_golem_motion_3_node_9_rotation_keys) },
    { security_hall_golem_motion_3_tracks_fields_10(security_hall_golem_motion_3_node_10_position_keys, NULL) },
    { security_hall_golem_motion_3_tracks_fields_11(NULL, security_hall_golem_motion_3_node_11_rotation_keys) },
    { security_hall_golem_motion_3_tracks_fields_12(NULL, security_hall_golem_motion_3_node_12_rotation_keys) },
    { security_hall_golem_motion_3_tracks_fields_13(NULL, security_hall_golem_motion_3_node_13_rotation_keys) },
};

NJS_MOTION security_hall_golem_motion_3 = {
#include "assets/stg08D/security_hall_golem_motion_3.inc"
    security_hall_golem_motion_3_fields_0(security_hall_golem_motion_3_tracks)
};

NJS_MKEY_A security_hall_golem_motion_4_node_0_rotation_keys[3] = {
ASSET_security_hall_golem_motion_4_node_0_rotation_keys
};

NJS_MKEY_F security_hall_golem_motion_4_node_1_position_keys[3] = {
ASSET_security_hall_golem_motion_4_node_1_position_keys
};

NJS_MKEY_A security_hall_golem_motion_4_node_5_rotation_keys[3] = {
ASSET_security_hall_golem_motion_4_node_5_rotation_keys
};

NJS_MKEY_A security_hall_golem_motion_4_node_6_rotation_keys[3] = {
ASSET_security_hall_golem_motion_4_node_6_rotation_keys
};

NJS_MKEY_A security_hall_golem_motion_4_node_7_rotation_keys[3] = {
ASSET_security_hall_golem_motion_4_node_7_rotation_keys
};

NJS_MKEY_A security_hall_golem_motion_4_node_11_rotation_keys[3] = {
ASSET_security_hall_golem_motion_4_node_11_rotation_keys
};

NJS_MKEY_A security_hall_golem_motion_4_node_12_rotation_keys[3] = {
ASSET_security_hall_golem_motion_4_node_12_rotation_keys
};

NJS_MKEY_A security_hall_golem_motion_4_node_13_rotation_keys[3] = {
ASSET_security_hall_golem_motion_4_node_13_rotation_keys
};

NJS_MDATA2 security_hall_golem_motion_4_tracks[14] = {
#include "assets/stg08D/security_hall_golem_motion_4_tracks.inc"
    { security_hall_golem_motion_4_tracks_fields_0(NULL, security_hall_golem_motion_4_node_0_rotation_keys) },
    { security_hall_golem_motion_4_tracks_fields_1(security_hall_golem_motion_4_node_1_position_keys, NULL) },
    { security_hall_golem_motion_4_tracks_fields_2(NULL, NULL) },
    { security_hall_golem_motion_4_tracks_fields_3(NULL, NULL) },
    { security_hall_golem_motion_4_tracks_fields_4(NULL, NULL) },
    { security_hall_golem_motion_4_tracks_fields_5(NULL, security_hall_golem_motion_4_node_5_rotation_keys) },
    { security_hall_golem_motion_4_tracks_fields_6(NULL, security_hall_golem_motion_4_node_6_rotation_keys) },
    { security_hall_golem_motion_4_tracks_fields_7(NULL, security_hall_golem_motion_4_node_7_rotation_keys) },
    { security_hall_golem_motion_4_tracks_fields_8(NULL, NULL) },
    { security_hall_golem_motion_4_tracks_fields_9(NULL, NULL) },
    { security_hall_golem_motion_4_tracks_fields_10(NULL, NULL) },
    { security_hall_golem_motion_4_tracks_fields_11(NULL, security_hall_golem_motion_4_node_11_rotation_keys) },
    { security_hall_golem_motion_4_tracks_fields_12(NULL, security_hall_golem_motion_4_node_12_rotation_keys) },
    { security_hall_golem_motion_4_tracks_fields_13(NULL, security_hall_golem_motion_4_node_13_rotation_keys) },
};

NJS_MOTION security_hall_golem_motion_4 = {
#include "assets/stg08D/security_hall_golem_motion_4.inc"
    security_hall_golem_motion_4_fields_0(security_hall_golem_motion_4_tracks)
};

NJS_MKEY_F security_hall_golem_motion_5_node_0_position_keys[11] = {
ASSET_security_hall_golem_motion_5_node_0_position_keys
};

NJS_MKEY_A security_hall_golem_motion_5_node_0_rotation_keys[11] = {
ASSET_security_hall_golem_motion_5_node_0_rotation_keys
};

NJS_MKEY_F security_hall_golem_motion_5_node_1_position_keys[10] = {
ASSET_security_hall_golem_motion_5_node_1_position_keys
};

NJS_MKEY_F security_hall_golem_motion_5_node_2_position_keys[2] = {
ASSET_security_hall_golem_motion_5_node_2_position_keys
};

NJS_MKEY_A security_hall_golem_motion_5_node_3_rotation_keys[11] = {
ASSET_security_hall_golem_motion_5_node_3_rotation_keys
};

NJS_MKEY_A security_hall_golem_motion_5_node_4_rotation_keys[11] = {
ASSET_security_hall_golem_motion_5_node_4_rotation_keys
};

NJS_MKEY_A security_hall_golem_motion_5_node_5_rotation_keys[11] = {
ASSET_security_hall_golem_motion_5_node_5_rotation_keys
};

NJS_MKEY_A security_hall_golem_motion_5_node_6_rotation_keys[11] = {
ASSET_security_hall_golem_motion_5_node_6_rotation_keys
};

NJS_MKEY_A security_hall_golem_motion_5_node_7_rotation_keys[11] = {
ASSET_security_hall_golem_motion_5_node_7_rotation_keys
};

NJS_MKEY_A security_hall_golem_motion_5_node_8_rotation_keys[11] = {
ASSET_security_hall_golem_motion_5_node_8_rotation_keys
};

NJS_MKEY_A security_hall_golem_motion_5_node_9_rotation_keys[11] = {
ASSET_security_hall_golem_motion_5_node_9_rotation_keys
};

NJS_MKEY_F security_hall_golem_motion_5_node_10_position_keys[10] = {
ASSET_security_hall_golem_motion_5_node_10_position_keys
};

NJS_MKEY_F security_hall_golem_motion_5_node_11_position_keys[11] = {
ASSET_security_hall_golem_motion_5_node_11_position_keys
};

NJS_MKEY_A security_hall_golem_motion_5_node_11_rotation_keys[11] = {
ASSET_security_hall_golem_motion_5_node_11_rotation_keys
};

NJS_MKEY_A security_hall_golem_motion_5_node_12_rotation_keys[11] = {
ASSET_security_hall_golem_motion_5_node_12_rotation_keys
};

NJS_MKEY_A security_hall_golem_motion_5_node_13_rotation_keys[11] = {
ASSET_security_hall_golem_motion_5_node_13_rotation_keys
};

NJS_MDATA2 security_hall_golem_motion_5_tracks[14] = {
#include "assets/stg08D/security_hall_golem_motion_5_tracks.inc"
    { security_hall_golem_motion_5_tracks_fields_0(security_hall_golem_motion_5_node_0_position_keys, security_hall_golem_motion_5_node_0_rotation_keys) },
    { security_hall_golem_motion_5_tracks_fields_1(security_hall_golem_motion_5_node_1_position_keys, NULL) },
    { security_hall_golem_motion_5_tracks_fields_2(security_hall_golem_motion_5_node_2_position_keys, NULL) },
    { security_hall_golem_motion_5_tracks_fields_3(NULL, security_hall_golem_motion_5_node_3_rotation_keys) },
    { security_hall_golem_motion_5_tracks_fields_4(NULL, security_hall_golem_motion_5_node_4_rotation_keys) },
    { security_hall_golem_motion_5_tracks_fields_5(NULL, security_hall_golem_motion_5_node_5_rotation_keys) },
    { security_hall_golem_motion_5_tracks_fields_6(NULL, security_hall_golem_motion_5_node_6_rotation_keys) },
    { security_hall_golem_motion_5_tracks_fields_7(NULL, security_hall_golem_motion_5_node_7_rotation_keys) },
    { security_hall_golem_motion_5_tracks_fields_8(NULL, security_hall_golem_motion_5_node_8_rotation_keys) },
    { security_hall_golem_motion_5_tracks_fields_9(NULL, security_hall_golem_motion_5_node_9_rotation_keys) },
    { security_hall_golem_motion_5_tracks_fields_10(security_hall_golem_motion_5_node_10_position_keys, NULL) },
    { security_hall_golem_motion_5_tracks_fields_11(security_hall_golem_motion_5_node_11_position_keys, security_hall_golem_motion_5_node_11_rotation_keys) },
    { security_hall_golem_motion_5_tracks_fields_12(NULL, security_hall_golem_motion_5_node_12_rotation_keys) },
    { security_hall_golem_motion_5_tracks_fields_13(NULL, security_hall_golem_motion_5_node_13_rotation_keys) },
};

NJS_MOTION security_hall_golem_motion_5 = {
#include "assets/stg08D/security_hall_golem_motion_5.inc"
    security_hall_golem_motion_5_fields_0(security_hall_golem_motion_5_tracks)
};

NJS_MKEY_F security_hall_golem_motion_6_node_0_position_keys[2] = {
ASSET_security_hall_golem_motion_6_node_0_position_keys
};

NJS_MKEY_A security_hall_golem_motion_6_node_0_rotation_keys[2] = {
ASSET_security_hall_golem_motion_6_node_0_rotation_keys
};

NJS_MKEY_F security_hall_golem_motion_6_node_2_position_keys[2] = {
ASSET_security_hall_golem_motion_6_node_2_position_keys
};

NJS_MKEY_A security_hall_golem_motion_6_node_3_rotation_keys[2] = {
ASSET_security_hall_golem_motion_6_node_3_rotation_keys
};

NJS_MKEY_A security_hall_golem_motion_6_node_4_rotation_keys[2] = {
ASSET_security_hall_golem_motion_6_node_4_rotation_keys
};

NJS_MKEY_A security_hall_golem_motion_6_node_5_rotation_keys[2] = {
ASSET_security_hall_golem_motion_6_node_5_rotation_keys
};

NJS_MKEY_A security_hall_golem_motion_6_node_6_rotation_keys[2] = {
ASSET_security_hall_golem_motion_6_node_6_rotation_keys
};

NJS_MKEY_A security_hall_golem_motion_6_node_7_rotation_keys[2] = {
ASSET_security_hall_golem_motion_6_node_7_rotation_keys
};

NJS_MKEY_A security_hall_golem_motion_6_node_8_rotation_keys[2] = {
ASSET_security_hall_golem_motion_6_node_8_rotation_keys
};

NJS_MKEY_A security_hall_golem_motion_6_node_9_rotation_keys[2] = {
ASSET_security_hall_golem_motion_6_node_9_rotation_keys
};

NJS_MKEY_F security_hall_golem_motion_6_node_11_position_keys[2] = {
ASSET_security_hall_golem_motion_6_node_11_position_keys
};

NJS_MKEY_A security_hall_golem_motion_6_node_11_rotation_keys[2] = {
ASSET_security_hall_golem_motion_6_node_11_rotation_keys
};

NJS_MKEY_A security_hall_golem_motion_6_node_12_rotation_keys[2] = {
ASSET_security_hall_golem_motion_6_node_12_rotation_keys
};

NJS_MKEY_A security_hall_golem_motion_6_node_13_rotation_keys[2] = {
ASSET_security_hall_golem_motion_6_node_13_rotation_keys
};

NJS_MDATA2 security_hall_golem_motion_6_tracks[14] = {
#include "assets/stg08D/security_hall_golem_motion_6_tracks.inc"
    { security_hall_golem_motion_6_tracks_fields_0(security_hall_golem_motion_6_node_0_position_keys, security_hall_golem_motion_6_node_0_rotation_keys) },
    { security_hall_golem_motion_6_tracks_fields_1(NULL, NULL) },
    { security_hall_golem_motion_6_tracks_fields_2(security_hall_golem_motion_6_node_2_position_keys, NULL) },
    { security_hall_golem_motion_6_tracks_fields_3(NULL, security_hall_golem_motion_6_node_3_rotation_keys) },
    { security_hall_golem_motion_6_tracks_fields_4(NULL, security_hall_golem_motion_6_node_4_rotation_keys) },
    { security_hall_golem_motion_6_tracks_fields_5(NULL, security_hall_golem_motion_6_node_5_rotation_keys) },
    { security_hall_golem_motion_6_tracks_fields_6(NULL, security_hall_golem_motion_6_node_6_rotation_keys) },
    { security_hall_golem_motion_6_tracks_fields_7(NULL, security_hall_golem_motion_6_node_7_rotation_keys) },
    { security_hall_golem_motion_6_tracks_fields_8(NULL, security_hall_golem_motion_6_node_8_rotation_keys) },
    { security_hall_golem_motion_6_tracks_fields_9(NULL, security_hall_golem_motion_6_node_9_rotation_keys) },
    { security_hall_golem_motion_6_tracks_fields_10(NULL, NULL) },
    { security_hall_golem_motion_6_tracks_fields_11(security_hall_golem_motion_6_node_11_position_keys, security_hall_golem_motion_6_node_11_rotation_keys) },
    { security_hall_golem_motion_6_tracks_fields_12(NULL, security_hall_golem_motion_6_node_12_rotation_keys) },
    { security_hall_golem_motion_6_tracks_fields_13(NULL, security_hall_golem_motion_6_node_13_rotation_keys) },
};

NJS_MOTION security_hall_golem_motion_6 = {
#include "assets/stg08D/security_hall_golem_motion_6.inc"
    security_hall_golem_motion_6_fields_0(security_hall_golem_motion_6_tracks)
};

NJS_MKEY_F security_hall_golem_motion_7_node_0_position_keys[5] = {
ASSET_security_hall_golem_motion_7_node_0_position_keys
};

NJS_MKEY_A security_hall_golem_motion_7_node_0_rotation_keys[5] = {
ASSET_security_hall_golem_motion_7_node_0_rotation_keys
};

NJS_MKEY_F security_hall_golem_motion_7_node_1_position_keys[5] = {
ASSET_security_hall_golem_motion_7_node_1_position_keys
};

NJS_MKEY_F security_hall_golem_motion_7_node_2_position_keys[2] = {
ASSET_security_hall_golem_motion_7_node_2_position_keys
};

NJS_MKEY_A security_hall_golem_motion_7_node_3_rotation_keys[5] = {
ASSET_security_hall_golem_motion_7_node_3_rotation_keys
};

NJS_MKEY_A security_hall_golem_motion_7_node_4_rotation_keys[5] = {
ASSET_security_hall_golem_motion_7_node_4_rotation_keys
};

NJS_MKEY_A security_hall_golem_motion_7_node_5_rotation_keys[5] = {
ASSET_security_hall_golem_motion_7_node_5_rotation_keys
};

NJS_MKEY_A security_hall_golem_motion_7_node_6_rotation_keys[5] = {
ASSET_security_hall_golem_motion_7_node_6_rotation_keys
};

NJS_MKEY_A security_hall_golem_motion_7_node_7_rotation_keys[5] = {
ASSET_security_hall_golem_motion_7_node_7_rotation_keys
};

NJS_MKEY_A security_hall_golem_motion_7_node_8_rotation_keys[5] = {
ASSET_security_hall_golem_motion_7_node_8_rotation_keys
};

NJS_MKEY_A security_hall_golem_motion_7_node_9_rotation_keys[5] = {
ASSET_security_hall_golem_motion_7_node_9_rotation_keys
};

NJS_MKEY_A security_hall_golem_motion_7_node_11_rotation_keys[5] = {
ASSET_security_hall_golem_motion_7_node_11_rotation_keys
};

NJS_MKEY_A security_hall_golem_motion_7_node_12_rotation_keys[5] = {
ASSET_security_hall_golem_motion_7_node_12_rotation_keys
};

NJS_MKEY_A security_hall_golem_motion_7_node_13_rotation_keys[5] = {
ASSET_security_hall_golem_motion_7_node_13_rotation_keys
};

NJS_MDATA2 security_hall_golem_motion_7_tracks[14] = {
#include "assets/stg08D/security_hall_golem_motion_7_tracks.inc"
    { security_hall_golem_motion_7_tracks_fields_0(security_hall_golem_motion_7_node_0_position_keys, security_hall_golem_motion_7_node_0_rotation_keys) },
    { security_hall_golem_motion_7_tracks_fields_1(security_hall_golem_motion_7_node_1_position_keys, NULL) },
    { security_hall_golem_motion_7_tracks_fields_2(security_hall_golem_motion_7_node_2_position_keys, NULL) },
    { security_hall_golem_motion_7_tracks_fields_3(NULL, security_hall_golem_motion_7_node_3_rotation_keys) },
    { security_hall_golem_motion_7_tracks_fields_4(NULL, security_hall_golem_motion_7_node_4_rotation_keys) },
    { security_hall_golem_motion_7_tracks_fields_5(NULL, security_hall_golem_motion_7_node_5_rotation_keys) },
    { security_hall_golem_motion_7_tracks_fields_6(NULL, security_hall_golem_motion_7_node_6_rotation_keys) },
    { security_hall_golem_motion_7_tracks_fields_7(NULL, security_hall_golem_motion_7_node_7_rotation_keys) },
    { security_hall_golem_motion_7_tracks_fields_8(NULL, security_hall_golem_motion_7_node_8_rotation_keys) },
    { security_hall_golem_motion_7_tracks_fields_9(NULL, security_hall_golem_motion_7_node_9_rotation_keys) },
    { security_hall_golem_motion_7_tracks_fields_10(NULL, NULL) },
    { security_hall_golem_motion_7_tracks_fields_11(NULL, security_hall_golem_motion_7_node_11_rotation_keys) },
    { security_hall_golem_motion_7_tracks_fields_12(NULL, security_hall_golem_motion_7_node_12_rotation_keys) },
    { security_hall_golem_motion_7_tracks_fields_13(NULL, security_hall_golem_motion_7_node_13_rotation_keys) },
};

NJS_MOTION security_hall_golem_motion_7 = {
#include "assets/stg08D/security_hall_golem_motion_7.inc"
    security_hall_golem_motion_7_fields_0(security_hall_golem_motion_7_tracks)
};

NJS_MKEY_F security_hall_golem_motion_8_node_0_position_keys[4] = {
ASSET_security_hall_golem_motion_8_node_0_position_keys
};

NJS_MKEY_A security_hall_golem_motion_8_node_0_rotation_keys[4] = {
ASSET_security_hall_golem_motion_8_node_0_rotation_keys
};

NJS_MKEY_F security_hall_golem_motion_8_node_1_position_keys[4] = {
ASSET_security_hall_golem_motion_8_node_1_position_keys
};

NJS_MKEY_A security_hall_golem_motion_8_node_3_rotation_keys[4] = {
ASSET_security_hall_golem_motion_8_node_3_rotation_keys
};

NJS_MKEY_A security_hall_golem_motion_8_node_4_rotation_keys[4] = {
ASSET_security_hall_golem_motion_8_node_4_rotation_keys
};

NJS_MKEY_A security_hall_golem_motion_8_node_5_rotation_keys[4] = {
ASSET_security_hall_golem_motion_8_node_5_rotation_keys
};

NJS_MKEY_A security_hall_golem_motion_8_node_6_rotation_keys[4] = {
ASSET_security_hall_golem_motion_8_node_6_rotation_keys
};

NJS_MKEY_A security_hall_golem_motion_8_node_7_rotation_keys[4] = {
ASSET_security_hall_golem_motion_8_node_7_rotation_keys
};

NJS_MKEY_A security_hall_golem_motion_8_node_8_rotation_keys[4] = {
ASSET_security_hall_golem_motion_8_node_8_rotation_keys
};

NJS_MKEY_A security_hall_golem_motion_8_node_9_rotation_keys[4] = {
ASSET_security_hall_golem_motion_8_node_9_rotation_keys
};

NJS_MKEY_A security_hall_golem_motion_8_node_11_rotation_keys[4] = {
ASSET_security_hall_golem_motion_8_node_11_rotation_keys
};

NJS_MKEY_A security_hall_golem_motion_8_node_12_rotation_keys[4] = {
ASSET_security_hall_golem_motion_8_node_12_rotation_keys
};

NJS_MKEY_A security_hall_golem_motion_8_node_13_rotation_keys[4] = {
ASSET_security_hall_golem_motion_8_node_13_rotation_keys
};

NJS_MDATA2 security_hall_golem_motion_8_tracks[14] = {
#include "assets/stg08D/security_hall_golem_motion_8_tracks.inc"
    { security_hall_golem_motion_8_tracks_fields_0(security_hall_golem_motion_8_node_0_position_keys, security_hall_golem_motion_8_node_0_rotation_keys) },
    { security_hall_golem_motion_8_tracks_fields_1(security_hall_golem_motion_8_node_1_position_keys, NULL) },
    { security_hall_golem_motion_8_tracks_fields_2(NULL, NULL) },
    { security_hall_golem_motion_8_tracks_fields_3(NULL, security_hall_golem_motion_8_node_3_rotation_keys) },
    { security_hall_golem_motion_8_tracks_fields_4(NULL, security_hall_golem_motion_8_node_4_rotation_keys) },
    { security_hall_golem_motion_8_tracks_fields_5(NULL, security_hall_golem_motion_8_node_5_rotation_keys) },
    { security_hall_golem_motion_8_tracks_fields_6(NULL, security_hall_golem_motion_8_node_6_rotation_keys) },
    { security_hall_golem_motion_8_tracks_fields_7(NULL, security_hall_golem_motion_8_node_7_rotation_keys) },
    { security_hall_golem_motion_8_tracks_fields_8(NULL, security_hall_golem_motion_8_node_8_rotation_keys) },
    { security_hall_golem_motion_8_tracks_fields_9(NULL, security_hall_golem_motion_8_node_9_rotation_keys) },
    { security_hall_golem_motion_8_tracks_fields_10(NULL, NULL) },
    { security_hall_golem_motion_8_tracks_fields_11(NULL, security_hall_golem_motion_8_node_11_rotation_keys) },
    { security_hall_golem_motion_8_tracks_fields_12(NULL, security_hall_golem_motion_8_node_12_rotation_keys) },
    { security_hall_golem_motion_8_tracks_fields_13(NULL, security_hall_golem_motion_8_node_13_rotation_keys) },
};

NJS_MOTION security_hall_golem_motion_8 = {
#include "assets/stg08D/security_hall_golem_motion_8.inc"
    security_hall_golem_motion_8_fields_0(security_hall_golem_motion_8_tracks)
};

NJS_MKEY_F security_hall_golem_motion_9_node_0_position_keys[8] = {
ASSET_security_hall_golem_motion_9_node_0_position_keys
};

NJS_MKEY_A security_hall_golem_motion_9_node_0_rotation_keys[8] = {
ASSET_security_hall_golem_motion_9_node_0_rotation_keys
};

NJS_MKEY_F security_hall_golem_motion_9_node_2_position_keys[2] = {
ASSET_security_hall_golem_motion_9_node_2_position_keys
};

NJS_MKEY_A security_hall_golem_motion_9_node_3_rotation_keys[8] = {
ASSET_security_hall_golem_motion_9_node_3_rotation_keys
};

NJS_MKEY_A security_hall_golem_motion_9_node_4_rotation_keys[8] = {
ASSET_security_hall_golem_motion_9_node_4_rotation_keys
};

NJS_MKEY_A security_hall_golem_motion_9_node_5_rotation_keys[8] = {
ASSET_security_hall_golem_motion_9_node_5_rotation_keys
};

NJS_MKEY_A security_hall_golem_motion_9_node_6_rotation_keys[8] = {
ASSET_security_hall_golem_motion_9_node_6_rotation_keys
};

NJS_MKEY_A security_hall_golem_motion_9_node_7_rotation_keys[8] = {
ASSET_security_hall_golem_motion_9_node_7_rotation_keys
};

NJS_MKEY_A security_hall_golem_motion_9_node_8_rotation_keys[8] = {
ASSET_security_hall_golem_motion_9_node_8_rotation_keys
};

NJS_MKEY_A security_hall_golem_motion_9_node_9_rotation_keys[8] = {
ASSET_security_hall_golem_motion_9_node_9_rotation_keys
};

NJS_MKEY_A security_hall_golem_motion_9_node_11_rotation_keys[8] = {
ASSET_security_hall_golem_motion_9_node_11_rotation_keys
};

NJS_MKEY_A security_hall_golem_motion_9_node_12_rotation_keys[8] = {
ASSET_security_hall_golem_motion_9_node_12_rotation_keys
};

NJS_MKEY_A security_hall_golem_motion_9_node_13_rotation_keys[8] = {
ASSET_security_hall_golem_motion_9_node_13_rotation_keys
};

NJS_MDATA2 security_hall_golem_motion_9_tracks[14] = {
#include "assets/stg08D/security_hall_golem_motion_9_tracks.inc"
    { security_hall_golem_motion_9_tracks_fields_0(security_hall_golem_motion_9_node_0_position_keys, security_hall_golem_motion_9_node_0_rotation_keys) },
    { security_hall_golem_motion_9_tracks_fields_1(NULL, NULL) },
    { security_hall_golem_motion_9_tracks_fields_2(security_hall_golem_motion_9_node_2_position_keys, NULL) },
    { security_hall_golem_motion_9_tracks_fields_3(NULL, security_hall_golem_motion_9_node_3_rotation_keys) },
    { security_hall_golem_motion_9_tracks_fields_4(NULL, security_hall_golem_motion_9_node_4_rotation_keys) },
    { security_hall_golem_motion_9_tracks_fields_5(NULL, security_hall_golem_motion_9_node_5_rotation_keys) },
    { security_hall_golem_motion_9_tracks_fields_6(NULL, security_hall_golem_motion_9_node_6_rotation_keys) },
    { security_hall_golem_motion_9_tracks_fields_7(NULL, security_hall_golem_motion_9_node_7_rotation_keys) },
    { security_hall_golem_motion_9_tracks_fields_8(NULL, security_hall_golem_motion_9_node_8_rotation_keys) },
    { security_hall_golem_motion_9_tracks_fields_9(NULL, security_hall_golem_motion_9_node_9_rotation_keys) },
    { security_hall_golem_motion_9_tracks_fields_10(NULL, NULL) },
    { security_hall_golem_motion_9_tracks_fields_11(NULL, security_hall_golem_motion_9_node_11_rotation_keys) },
    { security_hall_golem_motion_9_tracks_fields_12(NULL, security_hall_golem_motion_9_node_12_rotation_keys) },
    { security_hall_golem_motion_9_tracks_fields_13(NULL, security_hall_golem_motion_9_node_13_rotation_keys) },
};

NJS_MOTION security_hall_golem_motion_9 = {
#include "assets/stg08D/security_hall_golem_motion_9.inc"
    security_hall_golem_motion_9_fields_0(security_hall_golem_motion_9_tracks)
};

NJS_MKEY_F security_hall_golem_motion_10_node_0_position_keys[4] = {
ASSET_security_hall_golem_motion_10_node_0_position_keys
};

NJS_MKEY_A security_hall_golem_motion_10_node_0_rotation_keys[4] = {
ASSET_security_hall_golem_motion_10_node_0_rotation_keys
};

NJS_MKEY_F security_hall_golem_motion_10_node_1_position_keys[4] = {
ASSET_security_hall_golem_motion_10_node_1_position_keys
};

NJS_MKEY_A security_hall_golem_motion_10_node_3_rotation_keys[4] = {
ASSET_security_hall_golem_motion_10_node_3_rotation_keys
};

NJS_MKEY_A security_hall_golem_motion_10_node_4_rotation_keys[4] = {
ASSET_security_hall_golem_motion_10_node_4_rotation_keys
};

NJS_MKEY_A security_hall_golem_motion_10_node_5_rotation_keys[4] = {
ASSET_security_hall_golem_motion_10_node_5_rotation_keys
};

NJS_MKEY_A security_hall_golem_motion_10_node_6_rotation_keys[4] = {
ASSET_security_hall_golem_motion_10_node_6_rotation_keys
};

NJS_MKEY_A security_hall_golem_motion_10_node_7_rotation_keys[4] = {
ASSET_security_hall_golem_motion_10_node_7_rotation_keys
};

NJS_MKEY_A security_hall_golem_motion_10_node_11_rotation_keys[4] = {
ASSET_security_hall_golem_motion_10_node_11_rotation_keys
};

NJS_MKEY_A security_hall_golem_motion_10_node_12_rotation_keys[4] = {
ASSET_security_hall_golem_motion_10_node_12_rotation_keys
};

NJS_MKEY_A security_hall_golem_motion_10_node_13_rotation_keys[4] = {
ASSET_security_hall_golem_motion_10_node_13_rotation_keys
};

NJS_MDATA2 security_hall_golem_motion_10_tracks[14] = {
#include "assets/stg08D/security_hall_golem_motion_10_tracks.inc"
    { security_hall_golem_motion_10_tracks_fields_0(security_hall_golem_motion_10_node_0_position_keys, security_hall_golem_motion_10_node_0_rotation_keys) },
    { security_hall_golem_motion_10_tracks_fields_1(security_hall_golem_motion_10_node_1_position_keys, NULL) },
    { security_hall_golem_motion_10_tracks_fields_2(NULL, NULL) },
    { security_hall_golem_motion_10_tracks_fields_3(NULL, security_hall_golem_motion_10_node_3_rotation_keys) },
    { security_hall_golem_motion_10_tracks_fields_4(NULL, security_hall_golem_motion_10_node_4_rotation_keys) },
    { security_hall_golem_motion_10_tracks_fields_5(NULL, security_hall_golem_motion_10_node_5_rotation_keys) },
    { security_hall_golem_motion_10_tracks_fields_6(NULL, security_hall_golem_motion_10_node_6_rotation_keys) },
    { security_hall_golem_motion_10_tracks_fields_7(NULL, security_hall_golem_motion_10_node_7_rotation_keys) },
    { security_hall_golem_motion_10_tracks_fields_8(NULL, NULL) },
    { security_hall_golem_motion_10_tracks_fields_9(NULL, NULL) },
    { security_hall_golem_motion_10_tracks_fields_10(NULL, NULL) },
    { security_hall_golem_motion_10_tracks_fields_11(NULL, security_hall_golem_motion_10_node_11_rotation_keys) },
    { security_hall_golem_motion_10_tracks_fields_12(NULL, security_hall_golem_motion_10_node_12_rotation_keys) },
    { security_hall_golem_motion_10_tracks_fields_13(NULL, security_hall_golem_motion_10_node_13_rotation_keys) },
};

NJS_MOTION security_hall_golem_motion_10 = {
#include "assets/stg08D/security_hall_golem_motion_10.inc"
    security_hall_golem_motion_10_fields_0(security_hall_golem_motion_10_tracks)
};

NJS_MKEY_F security_hall_golem_motion_11_node_0_position_keys[13] = {
ASSET_security_hall_golem_motion_11_node_0_position_keys
};

NJS_MKEY_A security_hall_golem_motion_11_node_0_rotation_keys[13] = {
ASSET_security_hall_golem_motion_11_node_0_rotation_keys
};

NJS_MKEY_F security_hall_golem_motion_11_node_1_position_keys[13] = {
ASSET_security_hall_golem_motion_11_node_1_position_keys
};

NJS_MKEY_A security_hall_golem_motion_11_node_3_rotation_keys[13] = {
ASSET_security_hall_golem_motion_11_node_3_rotation_keys
};

NJS_MKEY_A security_hall_golem_motion_11_node_4_rotation_keys[13] = {
ASSET_security_hall_golem_motion_11_node_4_rotation_keys
};

NJS_MKEY_A security_hall_golem_motion_11_node_5_rotation_keys[13] = {
ASSET_security_hall_golem_motion_11_node_5_rotation_keys
};

NJS_MKEY_A security_hall_golem_motion_11_node_6_rotation_keys[13] = {
ASSET_security_hall_golem_motion_11_node_6_rotation_keys
};

NJS_MKEY_A security_hall_golem_motion_11_node_7_rotation_keys[13] = {
ASSET_security_hall_golem_motion_11_node_7_rotation_keys
};

NJS_MKEY_A security_hall_golem_motion_11_node_8_rotation_keys[13] = {
ASSET_security_hall_golem_motion_11_node_8_rotation_keys
};

NJS_MKEY_A security_hall_golem_motion_11_node_9_rotation_keys[13] = {
ASSET_security_hall_golem_motion_11_node_9_rotation_keys
};

NJS_MKEY_F security_hall_golem_motion_11_node_10_position_keys[3] = {
ASSET_security_hall_golem_motion_11_node_10_position_keys
};

NJS_MKEY_A security_hall_golem_motion_11_node_11_rotation_keys[13] = {
ASSET_security_hall_golem_motion_11_node_11_rotation_keys
};

NJS_MKEY_A security_hall_golem_motion_11_node_12_rotation_keys[13] = {
ASSET_security_hall_golem_motion_11_node_12_rotation_keys
};

NJS_MKEY_A security_hall_golem_motion_11_node_13_rotation_keys[13] = {
ASSET_security_hall_golem_motion_11_node_13_rotation_keys
};

NJS_MDATA2 security_hall_golem_motion_11_tracks[14] = {
#include "assets/stg08D/security_hall_golem_motion_11_tracks.inc"
    { security_hall_golem_motion_11_tracks_fields_0(security_hall_golem_motion_11_node_0_position_keys, security_hall_golem_motion_11_node_0_rotation_keys) },
    { security_hall_golem_motion_11_tracks_fields_1(security_hall_golem_motion_11_node_1_position_keys, NULL) },
    { security_hall_golem_motion_11_tracks_fields_2(NULL, NULL) },
    { security_hall_golem_motion_11_tracks_fields_3(NULL, security_hall_golem_motion_11_node_3_rotation_keys) },
    { security_hall_golem_motion_11_tracks_fields_4(NULL, security_hall_golem_motion_11_node_4_rotation_keys) },
    { security_hall_golem_motion_11_tracks_fields_5(NULL, security_hall_golem_motion_11_node_5_rotation_keys) },
    { security_hall_golem_motion_11_tracks_fields_6(NULL, security_hall_golem_motion_11_node_6_rotation_keys) },
    { security_hall_golem_motion_11_tracks_fields_7(NULL, security_hall_golem_motion_11_node_7_rotation_keys) },
    { security_hall_golem_motion_11_tracks_fields_8(NULL, security_hall_golem_motion_11_node_8_rotation_keys) },
    { security_hall_golem_motion_11_tracks_fields_9(NULL, security_hall_golem_motion_11_node_9_rotation_keys) },
    { security_hall_golem_motion_11_tracks_fields_10(security_hall_golem_motion_11_node_10_position_keys, NULL) },
    { security_hall_golem_motion_11_tracks_fields_11(NULL, security_hall_golem_motion_11_node_11_rotation_keys) },
    { security_hall_golem_motion_11_tracks_fields_12(NULL, security_hall_golem_motion_11_node_12_rotation_keys) },
    { security_hall_golem_motion_11_tracks_fields_13(NULL, security_hall_golem_motion_11_node_13_rotation_keys) },
};

NJS_MOTION security_hall_golem_motion_11 = {
#include "assets/stg08D/security_hall_golem_motion_11.inc"
    security_hall_golem_motion_11_fields_0(security_hall_golem_motion_11_tracks)
};

NJS_MKEY_F security_hall_golem_motion_12_node_0_position_keys[9] = {
ASSET_security_hall_golem_motion_12_node_0_position_keys
};

NJS_MKEY_A security_hall_golem_motion_12_node_0_rotation_keys[9] = {
ASSET_security_hall_golem_motion_12_node_0_rotation_keys
};

NJS_MKEY_F security_hall_golem_motion_12_node_1_position_keys[9] = {
ASSET_security_hall_golem_motion_12_node_1_position_keys
};

NJS_MKEY_A security_hall_golem_motion_12_node_3_rotation_keys[9] = {
ASSET_security_hall_golem_motion_12_node_3_rotation_keys
};

NJS_MKEY_A security_hall_golem_motion_12_node_4_rotation_keys[9] = {
ASSET_security_hall_golem_motion_12_node_4_rotation_keys
};

NJS_MKEY_A security_hall_golem_motion_12_node_5_rotation_keys[9] = {
ASSET_security_hall_golem_motion_12_node_5_rotation_keys
};

NJS_MKEY_A security_hall_golem_motion_12_node_6_rotation_keys[9] = {
ASSET_security_hall_golem_motion_12_node_6_rotation_keys
};

NJS_MKEY_A security_hall_golem_motion_12_node_7_rotation_keys[9] = {
ASSET_security_hall_golem_motion_12_node_7_rotation_keys
};

NJS_MKEY_A security_hall_golem_motion_12_node_8_rotation_keys[9] = {
ASSET_security_hall_golem_motion_12_node_8_rotation_keys
};

NJS_MKEY_A security_hall_golem_motion_12_node_9_rotation_keys[9] = {
ASSET_security_hall_golem_motion_12_node_9_rotation_keys
};

NJS_MKEY_F security_hall_golem_motion_12_node_10_position_keys[9] = {
ASSET_security_hall_golem_motion_12_node_10_position_keys
};

NJS_MKEY_A security_hall_golem_motion_12_node_11_rotation_keys[9] = {
ASSET_security_hall_golem_motion_12_node_11_rotation_keys
};

NJS_MKEY_A security_hall_golem_motion_12_node_12_rotation_keys[9] = {
ASSET_security_hall_golem_motion_12_node_12_rotation_keys
};

NJS_MKEY_A security_hall_golem_motion_12_node_13_rotation_keys[9] = {
ASSET_security_hall_golem_motion_12_node_13_rotation_keys
};

NJS_MDATA2 security_hall_golem_motion_12_tracks[14] = {
#include "assets/stg08D/security_hall_golem_motion_12_tracks.inc"
    { security_hall_golem_motion_12_tracks_fields_0(security_hall_golem_motion_12_node_0_position_keys, security_hall_golem_motion_12_node_0_rotation_keys) },
    { security_hall_golem_motion_12_tracks_fields_1(security_hall_golem_motion_12_node_1_position_keys, NULL) },
    { security_hall_golem_motion_12_tracks_fields_2(NULL, NULL) },
    { security_hall_golem_motion_12_tracks_fields_3(NULL, security_hall_golem_motion_12_node_3_rotation_keys) },
    { security_hall_golem_motion_12_tracks_fields_4(NULL, security_hall_golem_motion_12_node_4_rotation_keys) },
    { security_hall_golem_motion_12_tracks_fields_5(NULL, security_hall_golem_motion_12_node_5_rotation_keys) },
    { security_hall_golem_motion_12_tracks_fields_6(NULL, security_hall_golem_motion_12_node_6_rotation_keys) },
    { security_hall_golem_motion_12_tracks_fields_7(NULL, security_hall_golem_motion_12_node_7_rotation_keys) },
    { security_hall_golem_motion_12_tracks_fields_8(NULL, security_hall_golem_motion_12_node_8_rotation_keys) },
    { security_hall_golem_motion_12_tracks_fields_9(NULL, security_hall_golem_motion_12_node_9_rotation_keys) },
    { security_hall_golem_motion_12_tracks_fields_10(security_hall_golem_motion_12_node_10_position_keys, NULL) },
    { security_hall_golem_motion_12_tracks_fields_11(NULL, security_hall_golem_motion_12_node_11_rotation_keys) },
    { security_hall_golem_motion_12_tracks_fields_12(NULL, security_hall_golem_motion_12_node_12_rotation_keys) },
    { security_hall_golem_motion_12_tracks_fields_13(NULL, security_hall_golem_motion_12_node_13_rotation_keys) },
};

NJS_MOTION security_hall_golem_motion_12 = {
#include "assets/stg08D/security_hall_golem_motion_12.inc"
    security_hall_golem_motion_12_fields_0(security_hall_golem_motion_12_tracks)
};

NJS_MKEY_F security_hall_golem_motion_13_node_0_position_keys[5] = {
ASSET_security_hall_golem_motion_13_node_0_position_keys
};

NJS_MKEY_A security_hall_golem_motion_13_node_0_rotation_keys[5] = {
ASSET_security_hall_golem_motion_13_node_0_rotation_keys
};

NJS_MKEY_F security_hall_golem_motion_13_node_1_position_keys[5] = {
ASSET_security_hall_golem_motion_13_node_1_position_keys
};

NJS_MKEY_A security_hall_golem_motion_13_node_3_rotation_keys[5] = {
ASSET_security_hall_golem_motion_13_node_3_rotation_keys
};

NJS_MKEY_A security_hall_golem_motion_13_node_4_rotation_keys[5] = {
ASSET_security_hall_golem_motion_13_node_4_rotation_keys
};

NJS_MKEY_A security_hall_golem_motion_13_node_5_rotation_keys[5] = {
ASSET_security_hall_golem_motion_13_node_5_rotation_keys
};

NJS_MKEY_A security_hall_golem_motion_13_node_6_rotation_keys[5] = {
ASSET_security_hall_golem_motion_13_node_6_rotation_keys
};

NJS_MKEY_A security_hall_golem_motion_13_node_7_rotation_keys[5] = {
ASSET_security_hall_golem_motion_13_node_7_rotation_keys
};

NJS_MKEY_A security_hall_golem_motion_13_node_11_rotation_keys[5] = {
ASSET_security_hall_golem_motion_13_node_11_rotation_keys
};

NJS_MKEY_A security_hall_golem_motion_13_node_12_rotation_keys[5] = {
ASSET_security_hall_golem_motion_13_node_12_rotation_keys
};

NJS_MKEY_A security_hall_golem_motion_13_node_13_rotation_keys[5] = {
ASSET_security_hall_golem_motion_13_node_13_rotation_keys
};

NJS_MDATA2 security_hall_golem_motion_13_tracks[14] = {
#include "assets/stg08D/security_hall_golem_motion_13_tracks.inc"
    { security_hall_golem_motion_13_tracks_fields_0(security_hall_golem_motion_13_node_0_position_keys, security_hall_golem_motion_13_node_0_rotation_keys) },
    { security_hall_golem_motion_13_tracks_fields_1(security_hall_golem_motion_13_node_1_position_keys, NULL) },
    { security_hall_golem_motion_13_tracks_fields_2(NULL, NULL) },
    { security_hall_golem_motion_13_tracks_fields_3(NULL, security_hall_golem_motion_13_node_3_rotation_keys) },
    { security_hall_golem_motion_13_tracks_fields_4(NULL, security_hall_golem_motion_13_node_4_rotation_keys) },
    { security_hall_golem_motion_13_tracks_fields_5(NULL, security_hall_golem_motion_13_node_5_rotation_keys) },
    { security_hall_golem_motion_13_tracks_fields_6(NULL, security_hall_golem_motion_13_node_6_rotation_keys) },
    { security_hall_golem_motion_13_tracks_fields_7(NULL, security_hall_golem_motion_13_node_7_rotation_keys) },
    { security_hall_golem_motion_13_tracks_fields_8(NULL, NULL) },
    { security_hall_golem_motion_13_tracks_fields_9(NULL, NULL) },
    { security_hall_golem_motion_13_tracks_fields_10(NULL, NULL) },
    { security_hall_golem_motion_13_tracks_fields_11(NULL, security_hall_golem_motion_13_node_11_rotation_keys) },
    { security_hall_golem_motion_13_tracks_fields_12(NULL, security_hall_golem_motion_13_node_12_rotation_keys) },
    { security_hall_golem_motion_13_tracks_fields_13(NULL, security_hall_golem_motion_13_node_13_rotation_keys) },
};

NJS_MOTION security_hall_golem_motion_13 = {
#include "assets/stg08D/security_hall_golem_motion_13.inc"
    security_hall_golem_motion_13_fields_0(security_hall_golem_motion_13_tracks)
};

/* Golem hit volumes and null-terminated breakup model list. */
CCL_INFO ai_enemy_collision_shapes[4] = {
ASSET_ai_enemy_collision_shapes
};
NJS_CNK_MODEL *ai_enemy_chunk_model_pointers[16] = {
#include "assets/stg08D/ai_enemy_chunk_model_pointers.inc"
    ai_enemy_chunk_model_pointers_fields_0(&security_hall_golem_chunk_object_1_model, &security_hall_golem_chunk_object_2_model, &security_hall_golem_chunk_object_3_model, &security_hall_golem_chunk_object_4_model, &security_hall_golem_chunk_object_5_model, &security_hall_golem_chunk_object_6_model, &security_hall_golem_chunk_object_7_model, &security_hall_golem_chunk_object_8_model, &security_hall_golem_chunk_object_9_model, &security_hall_golem_chunk_object_2_model, &security_hall_golem_chunk_object_10_model, &security_hall_golem_chunk_object_11_model, &security_hall_golem_chunk_model_12, &security_hall_golem_chunk_object_12_model, &security_hall_golem_chunk_model_14),
};

/* Existing enemy/quad record definitions; unknown animation controls remain explicit and uncredited. */
#include <OBJECT/enemy_motion_entry_gc.h>

extern NJS_MOTION security_hall_golem_motion_1;
extern NJS_MOTION security_hall_golem_motion_2;
extern NJS_MOTION security_hall_golem_motion_3;
extern NJS_MOTION security_hall_golem_motion_4;
extern NJS_MOTION security_hall_golem_motion_5;
extern NJS_MOTION security_hall_golem_motion_6;
extern NJS_MOTION security_hall_golem_motion_7;
extern NJS_MOTION security_hall_golem_motion_8;
extern NJS_MOTION security_hall_golem_motion_9;
extern NJS_MOTION security_hall_golem_motion_10;
extern NJS_MOTION security_hall_golem_motion_11;
extern NJS_MOTION security_hall_golem_motion_12;
extern NJS_MOTION security_hall_golem_motion_13;

GC_GolemMotionEntry ai_enemy_resource_descriptor[17] = {
#include "assets/stg08D/ai_enemy_resource_descriptor.inc"
    { ai_enemy_resource_descriptor_fields_0(&security_hall_golem_motion_1) },
    { ai_enemy_resource_descriptor_fields_1(&security_hall_golem_motion_11) },
    { ai_enemy_resource_descriptor_fields_2(&security_hall_golem_motion_11) },
    { ai_enemy_resource_descriptor_fields_3(&security_hall_golem_motion_10) },
    { ai_enemy_resource_descriptor_fields_4(&security_hall_golem_motion_10) },
    { ai_enemy_resource_descriptor_fields_5(&security_hall_golem_motion_2) },
    { ai_enemy_resource_descriptor_fields_6(&security_hall_golem_motion_13) },
    { ai_enemy_resource_descriptor_fields_7(&security_hall_golem_motion_12) },
    { ai_enemy_resource_descriptor_fields_8(&security_hall_golem_motion_4) },
    { ai_enemy_resource_descriptor_fields_9(&security_hall_golem_motion_4) },
    { ai_enemy_resource_descriptor_fields_10(&security_hall_golem_motion_3) },
    { ai_enemy_resource_descriptor_fields_11(&security_hall_golem_motion_6) },
    { ai_enemy_resource_descriptor_fields_12(&security_hall_golem_motion_5) },
    { ai_enemy_resource_descriptor_fields_13(&security_hall_golem_motion_5) },
    { ai_enemy_resource_descriptor_fields_14(&security_hall_golem_motion_7) },
    { ai_enemy_resource_descriptor_fields_15(&security_hall_golem_motion_8) },
    { ai_enemy_resource_descriptor_fields_16(&security_hall_golem_motion_9) },
};

char ai_enemy_e_aitex_name[8] __attribute__((aligned(4))) = "E_AITEX";
char ai_enemy_man_tex_name[7] __attribute__((aligned(4))) = "ManTex";

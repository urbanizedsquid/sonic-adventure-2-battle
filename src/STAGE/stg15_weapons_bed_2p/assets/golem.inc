#include "assets/stg15D/golem.inc"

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
extern char weapons_bed_2p_enemy2_label_3[7];
extern char weapons_bed_2p_enemy_01_label_4[9];
extern char weapons_bed_2p_gun01_label_4[6];
extern char weapons_bed_2p_gun_logo001_label_4[12];
extern char weapons_bed_2p_gun_num02_label_3[10];
extern NJS_TEXNAME weapons_bed_2p_golem_texture_names[5];
extern NJS_TEXLIST ai_enemy_texture_list;
extern Sint16 weapons_bed_2p_golem_polygons_1[124];
extern CnkNormalStream11 weapons_bed_2p_golem_vertices_1;
extern NJS_CNK_MODEL weapons_bed_2p_golem_chunk_object_1_model;
extern NJS_CNK_OBJECT weapons_bed_2p_golem_chunk_object_1;
extern Sint16 weapons_bed_2p_golem_polygons_2[240];
extern CnkNormalStream22 weapons_bed_2p_golem_vertices_2;
extern NJS_CNK_MODEL weapons_bed_2p_golem_chunk_object_2_model;
extern NJS_CNK_OBJECT weapons_bed_2p_golem_chunk_object_2;
extern Sint16 weapons_bed_2p_golem_polygons_3[164];
extern CnkNormalStream12 weapons_bed_2p_golem_vertices_3;
extern NJS_CNK_MODEL weapons_bed_2p_golem_chunk_object_3_model;
extern NJS_CNK_OBJECT weapons_bed_2p_golem_chunk_object_3;
extern Sint16 weapons_bed_2p_golem_polygons_4[288];
extern CnkNormalStream33 weapons_bed_2p_golem_vertices_4;
extern NJS_CNK_MODEL weapons_bed_2p_golem_chunk_object_4_model;
extern NJS_CNK_OBJECT weapons_bed_2p_golem_chunk_object_4;
extern Sint16 weapons_bed_2p_golem_polygons_5[94];
extern CnkNormalStream14 weapons_bed_2p_golem_vertices_5;
extern NJS_CNK_MODEL weapons_bed_2p_golem_chunk_object_5_model;
extern NJS_CNK_OBJECT weapons_bed_2p_golem_chunk_object_5;
extern Sint16 weapons_bed_2p_golem_polygons_6[142];
extern CnkNormalStream12 weapons_bed_2p_golem_vertices_6;
extern NJS_CNK_MODEL weapons_bed_2p_golem_chunk_object_6_model;
extern NJS_CNK_OBJECT weapons_bed_2p_golem_chunk_object_6;
extern Sint16 weapons_bed_2p_golem_polygons_7[124];
extern CnkNormalStream11 weapons_bed_2p_golem_vertices_7;
extern NJS_CNK_MODEL weapons_bed_2p_golem_chunk_object_7_model;
extern NJS_CNK_OBJECT weapons_bed_2p_golem_chunk_object_7;
extern Sint16 weapons_bed_2p_golem_polygons_8[240];
extern CnkNormalStream22 weapons_bed_2p_golem_vertices_8;
extern NJS_CNK_MODEL weapons_bed_2p_golem_chunk_object_8_model;
extern NJS_CNK_OBJECT weapons_bed_2p_golem_chunk_object_8;
extern Sint16 weapons_bed_2p_golem_polygons_9[164];
extern CnkNormalStream12 weapons_bed_2p_golem_vertices_9;
extern NJS_CNK_MODEL weapons_bed_2p_golem_chunk_object_9_model;
extern NJS_CNK_OBJECT weapons_bed_2p_golem_chunk_object_9;
extern Sint16 weapons_bed_2p_golem_polygons_10[246];
extern CnkNormalStream39 weapons_bed_2p_golem_vertices_10;
extern NJS_CNK_MODEL weapons_bed_2p_golem_chunk_object_10_model;
extern NJS_CNK_OBJECT weapons_bed_2p_golem_chunk_object_10;
extern Sint16 weapons_bed_2p_golem_polygons_11[136];
extern CnkNormalStream12 weapons_bed_2p_golem_vertices_11;
extern NJS_CNK_MODEL weapons_bed_2p_golem_chunk_object_11_model;
extern NJS_CNK_OBJECT weapons_bed_2p_golem_chunk_object_11;
extern Sint16 weapons_bed_2p_golem_polygons_12[252];
extern CnkNormalStream31 weapons_bed_2p_golem_vertices_12;
extern NJS_CNK_MODEL weapons_bed_2p_golem_chunk_model_12;
extern NJS_CNK_OBJECT golem_chunk_object_01;
extern Sint16 weapons_bed_2p_golem_polygons_13[442];
extern CnkNormalStream46 weapons_bed_2p_golem_vertices_13;
extern NJS_CNK_MODEL weapons_bed_2p_golem_chunk_object_12_model;
extern NJS_CNK_OBJECT weapons_bed_2p_golem_chunk_object_12;
extern Sint16 weapons_bed_2p_golem_polygons_14[164];
extern CnkNormalStream18 weapons_bed_2p_golem_vertices_14;
extern NJS_CNK_MODEL weapons_bed_2p_golem_chunk_model_14;
extern NJS_CNK_OBJECT ai_enemy_chunk_object_01;
extern Sint16 weapons_bed_2p_golem_chunk_object_13_model_polygons[124];
extern CnkNormalStream11 weapons_bed_2p_golem_chunk_object_13_model_vertices;
extern NJS_CNK_MODEL weapons_bed_2p_golem_chunk_object_13_model;
extern NJS_CNK_OBJECT weapons_bed_2p_golem_chunk_object_13;
extern Sint16 weapons_bed_2p_golem_chunk_object_14_model_polygons[240];
extern CnkNormalStream22 weapons_bed_2p_golem_chunk_object_14_model_vertices;
extern NJS_CNK_MODEL weapons_bed_2p_golem_chunk_object_14_model;
extern NJS_CNK_OBJECT weapons_bed_2p_golem_chunk_object_14;
extern Sint16 weapons_bed_2p_golem_chunk_object_15_model_polygons[164];
extern CnkNormalStream12 weapons_bed_2p_golem_chunk_object_15_model_vertices;
extern NJS_CNK_MODEL weapons_bed_2p_golem_chunk_object_15_model;
extern NJS_CNK_OBJECT weapons_bed_2p_golem_chunk_object_15;
extern Sint16 weapons_bed_2p_golem_chunk_object_16_model_polygons[156];
extern CnkNormalStream21 weapons_bed_2p_golem_chunk_object_16_model_vertices;
extern NJS_CNK_MODEL weapons_bed_2p_golem_chunk_object_16_model;
extern NJS_CNK_OBJECT weapons_bed_2p_golem_chunk_object_16;
extern Sint16 weapons_bed_2p_golem_chunk_object_17_model_polygons[164];
extern CnkNormalStream23 weapons_bed_2p_golem_chunk_object_17_model_vertices;
extern NJS_CNK_MODEL weapons_bed_2p_golem_chunk_object_17_model;
extern NJS_CNK_OBJECT weapons_bed_2p_golem_chunk_object_17;
extern Sint16 weapons_bed_2p_golem_chunk_object_18_model_polygons[142];
extern CnkNormalStream12 weapons_bed_2p_golem_chunk_object_18_model_vertices;
extern NJS_CNK_MODEL weapons_bed_2p_golem_chunk_object_18_model;
extern NJS_CNK_OBJECT weapons_bed_2p_golem_chunk_object_18;
extern Sint16 weapons_bed_2p_golem_chunk_object_19_model_polygons[124];
extern CnkNormalStream11 weapons_bed_2p_golem_chunk_object_19_model_vertices;
extern NJS_CNK_MODEL weapons_bed_2p_golem_chunk_object_19_model;
extern NJS_CNK_OBJECT weapons_bed_2p_golem_chunk_object_19;
extern Sint16 weapons_bed_2p_golem_chunk_object_20_model_polygons[240];
extern CnkNormalStream22 weapons_bed_2p_golem_chunk_object_20_model_vertices;
extern NJS_CNK_MODEL weapons_bed_2p_golem_chunk_object_20_model;
extern NJS_CNK_OBJECT weapons_bed_2p_golem_chunk_object_20;
extern Sint16 weapons_bed_2p_golem_chunk_object_21_model_polygons[164];
extern CnkNormalStream12 weapons_bed_2p_golem_chunk_object_21_model_vertices;
extern NJS_CNK_MODEL weapons_bed_2p_golem_chunk_object_21_model;
extern NJS_CNK_OBJECT weapons_bed_2p_golem_chunk_object_21;
extern Sint16 weapons_bed_2p_golem_chunk_object_22_model_polygons[246];
extern CnkNormalStream39 weapons_bed_2p_golem_chunk_object_22_model_vertices;
extern NJS_CNK_MODEL weapons_bed_2p_golem_chunk_object_22_model;
extern NJS_CNK_OBJECT weapons_bed_2p_golem_chunk_object_22;
extern Sint16 weapons_bed_2p_golem_chunk_object_23_model_polygons[136];
extern CnkNormalStream12 weapons_bed_2p_golem_chunk_object_23_model_vertices;
extern NJS_CNK_MODEL weapons_bed_2p_golem_chunk_object_23_model;
extern NJS_CNK_OBJECT weapons_bed_2p_golem_chunk_object_23;
extern Sint16 weapons_bed_2p_golem_chunk_model_26_polygons[252];
extern CnkNormalStream31 weapons_bed_2p_golem_chunk_model_26_vertices;
extern NJS_CNK_MODEL weapons_bed_2p_golem_chunk_model_26;
extern NJS_CNK_OBJECT golem_chunk_object_02;
extern Sint16 weapons_bed_2p_golem_chunk_object_24_model_polygons[442];
extern CnkNormalStream46 weapons_bed_2p_golem_chunk_object_24_model_vertices;
extern NJS_CNK_MODEL weapons_bed_2p_golem_chunk_object_24_model;
extern NJS_CNK_OBJECT weapons_bed_2p_golem_chunk_object_24;
extern Sint16 weapons_bed_2p_golem_chunk_model_28_polygons[164];
extern CnkNormalStream18 weapons_bed_2p_golem_chunk_model_28_vertices;
extern NJS_CNK_MODEL weapons_bed_2p_golem_chunk_model_28;
extern NJS_CNK_OBJECT ai_enemy_chunk_object_02;
extern Sint16 weapons_bed_2p_golem_chunk_object_25_model_polygons[124];
extern CnkNormalStream11 weapons_bed_2p_golem_chunk_object_25_model_vertices;
extern NJS_CNK_MODEL weapons_bed_2p_golem_chunk_object_25_model;
extern NJS_CNK_OBJECT weapons_bed_2p_golem_chunk_object_25;
extern Sint16 weapons_bed_2p_golem_chunk_object_26_model_polygons[240];
extern CnkNormalStream22 weapons_bed_2p_golem_chunk_object_26_model_vertices;
extern NJS_CNK_MODEL weapons_bed_2p_golem_chunk_object_26_model;
extern NJS_CNK_OBJECT weapons_bed_2p_golem_chunk_object_26;
extern Sint16 weapons_bed_2p_golem_chunk_object_27_model_polygons[164];
extern CnkNormalStream12 weapons_bed_2p_golem_chunk_object_27_model_vertices;
extern NJS_CNK_MODEL weapons_bed_2p_golem_chunk_object_27_model;
extern NJS_CNK_OBJECT weapons_bed_2p_golem_chunk_object_27;
extern Sint16 weapons_bed_2p_golem_chunk_object_28_model_polygons[156];
extern CnkNormalStream21 weapons_bed_2p_golem_chunk_object_28_model_vertices;
extern NJS_CNK_MODEL weapons_bed_2p_golem_chunk_object_28_model;
extern NJS_CNK_OBJECT weapons_bed_2p_golem_chunk_object_28;
extern Sint16 weapons_bed_2p_golem_chunk_object_29_model_polygons[164];
extern CnkNormalStream23 weapons_bed_2p_golem_chunk_object_29_model_vertices;
extern NJS_CNK_MODEL weapons_bed_2p_golem_chunk_object_29_model;
extern NJS_CNK_OBJECT weapons_bed_2p_golem_chunk_object_29;
extern Sint16 weapons_bed_2p_golem_chunk_object_30_model_polygons[142];
extern CnkNormalStream12 weapons_bed_2p_golem_chunk_object_30_model_vertices;
extern NJS_CNK_MODEL weapons_bed_2p_golem_chunk_object_30_model;
extern NJS_CNK_OBJECT weapons_bed_2p_golem_chunk_object_30;
extern Sint16 weapons_bed_2p_golem_chunk_object_31_model_polygons[124];
extern CnkNormalStream11 weapons_bed_2p_golem_chunk_object_31_model_vertices;
extern NJS_CNK_MODEL weapons_bed_2p_golem_chunk_object_31_model;
extern NJS_CNK_OBJECT weapons_bed_2p_golem_chunk_object_31;
extern Sint16 weapons_bed_2p_golem_chunk_object_32_model_polygons[240];
extern CnkNormalStream22 weapons_bed_2p_golem_chunk_object_32_model_vertices;
extern NJS_CNK_MODEL weapons_bed_2p_golem_chunk_object_32_model;
extern NJS_CNK_OBJECT weapons_bed_2p_golem_chunk_object_32;
extern Sint16 weapons_bed_2p_golem_chunk_object_33_model_polygons[164];
extern CnkNormalStream12 weapons_bed_2p_golem_chunk_object_33_model_vertices;
extern NJS_CNK_MODEL weapons_bed_2p_golem_chunk_object_33_model;
extern NJS_CNK_OBJECT weapons_bed_2p_golem_chunk_object_33;
extern Sint16 weapons_bed_2p_golem_chunk_object_34_model_polygons[156];
extern CnkNormalStream23 weapons_bed_2p_golem_chunk_object_34_model_vertices;
extern NJS_CNK_MODEL weapons_bed_2p_golem_chunk_object_34_model;
extern NJS_CNK_OBJECT weapons_bed_2p_golem_chunk_object_34;
extern Sint16 weapons_bed_2p_golem_chunk_object_35_model_polygons[136];
extern CnkNormalStream12 weapons_bed_2p_golem_chunk_object_35_model_vertices;
extern NJS_CNK_MODEL weapons_bed_2p_golem_chunk_object_35_model;
extern NJS_CNK_OBJECT weapons_bed_2p_golem_chunk_object_35;
extern Sint16 weapons_bed_2p_golem_chunk_model_40_polygons[252];
extern CnkNormalStream31 weapons_bed_2p_golem_chunk_model_40_vertices;
extern NJS_CNK_MODEL weapons_bed_2p_golem_chunk_model_40;
extern NJS_CNK_OBJECT golem_chunk_object_03;
extern Sint16 weapons_bed_2p_golem_chunk_object_36_model_polygons[442];
extern CnkNormalStream46 weapons_bed_2p_golem_chunk_object_36_model_vertices;
extern NJS_CNK_MODEL weapons_bed_2p_golem_chunk_object_36_model;
extern NJS_CNK_OBJECT weapons_bed_2p_golem_chunk_object_36;
extern Sint16 weapons_bed_2p_golem_chunk_model_42_polygons[164];
extern CnkNormalStream18 weapons_bed_2p_golem_chunk_model_42_vertices;
extern NJS_CNK_MODEL weapons_bed_2p_golem_chunk_model_42;
extern NJS_CNK_OBJECT ai_enemy_chunk_object_03;
extern NJS_MKEY_F weapons_bed_2p_golem_float_keys_1[14];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_1[14];
extern NJS_MKEY_F weapons_bed_2p_golem_float_keys_2[7];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_2[14];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_3[14];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_4[14];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_5[13];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_6[14];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_7[14];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_8[14];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_9[14];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_10[13];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_11[14];
extern NJS_MDATA2 weapons_bed_2p_golem_motion_1_tracks[14];
extern NJS_MOTION weapons_bed_2p_golem_motion_1;
extern NJS_MKEY_F weapons_bed_2p_golem_float_keys_3[8];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_12[8];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_13[8];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_14[8];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_15[8];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_16[8];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_17[8];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_18[8];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_19[8];
extern NJS_MKEY_F weapons_bed_2p_golem_float_keys_4[8];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_20[8];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_21[8];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_22[8];
extern NJS_MDATA2 weapons_bed_2p_golem_motion_2_tracks[14];
extern NJS_MOTION weapons_bed_2p_golem_motion_2;
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_23[9];
extern NJS_MKEY_F weapons_bed_2p_golem_float_keys_5[9];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_24[9];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_25[9];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_26[9];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_27[9];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_28[9];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_29[9];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_30[9];
extern NJS_MKEY_F weapons_bed_2p_golem_float_keys_6[9];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_31[9];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_32[9];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_33[9];
extern NJS_MDATA2 weapons_bed_2p_golem_motion_3_tracks[14];
extern NJS_MOTION weapons_bed_2p_golem_motion_3;
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_34[3];
extern NJS_MKEY_F weapons_bed_2p_golem_float_keys_7[3];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_35[3];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_36[3];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_37[3];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_38[3];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_39[3];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_40[3];
extern NJS_MDATA2 weapons_bed_2p_golem_motion_4_tracks[14];
extern NJS_MOTION weapons_bed_2p_golem_motion_4;
extern NJS_MKEY_F weapons_bed_2p_golem_float_keys_8[11];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_41[11];
extern NJS_MKEY_F weapons_bed_2p_golem_float_keys_9[10];
extern NJS_MKEY_F weapons_bed_2p_golem_float_keys_10[2];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_42[11];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_43[11];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_44[11];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_45[11];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_46[11];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_47[11];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_48[11];
extern NJS_MKEY_F weapons_bed_2p_golem_float_keys_11[10];
extern NJS_MKEY_F weapons_bed_2p_golem_float_keys_12[11];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_49[11];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_50[11];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_51[11];
extern NJS_MDATA2 weapons_bed_2p_golem_motion_5_tracks[14];
extern NJS_MOTION weapons_bed_2p_golem_motion_5;
extern NJS_MKEY_F weapons_bed_2p_golem_float_keys_13[2];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_52[2];
extern NJS_MKEY_F weapons_bed_2p_golem_float_keys_14[2];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_53[2];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_54[2];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_55[2];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_56[2];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_57[2];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_58[2];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_59[2];
extern NJS_MKEY_F weapons_bed_2p_golem_float_keys_15[2];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_60[2];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_61[2];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_62[2];
extern NJS_MDATA2 weapons_bed_2p_golem_motion_6_tracks[14];
extern NJS_MOTION weapons_bed_2p_golem_motion_6;
extern NJS_MKEY_F weapons_bed_2p_golem_float_keys_16[5];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_63[5];
extern NJS_MKEY_F weapons_bed_2p_golem_float_keys_17[5];
extern NJS_MKEY_F weapons_bed_2p_golem_float_keys_18[2];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_64[5];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_65[5];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_66[5];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_67[5];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_68[5];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_69[5];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_70[5];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_71[5];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_72[5];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_73[5];
extern NJS_MDATA2 weapons_bed_2p_golem_motion_7_tracks[14];
extern NJS_MOTION weapons_bed_2p_golem_motion_7;
extern NJS_MKEY_F weapons_bed_2p_golem_float_keys_19[4];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_74[4];
extern NJS_MKEY_F weapons_bed_2p_golem_float_keys_20[4];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_75[4];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_76[4];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_77[4];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_78[4];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_79[4];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_80[4];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_81[4];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_82[4];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_83[4];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_84[4];
extern NJS_MDATA2 weapons_bed_2p_golem_motion_8_tracks[14];
extern NJS_MOTION weapons_bed_2p_golem_motion_8;
extern NJS_MKEY_F weapons_bed_2p_golem_float_keys_21[8];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_85[8];
extern NJS_MKEY_F weapons_bed_2p_golem_float_keys_22[2];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_86[8];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_87[8];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_88[8];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_89[8];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_90[8];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_91[8];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_92[8];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_93[8];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_94[8];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_95[8];
extern NJS_MDATA2 weapons_bed_2p_golem_motion_9_tracks[14];
extern NJS_MOTION weapons_bed_2p_golem_motion_9;
extern NJS_MKEY_F weapons_bed_2p_golem_float_keys_23[4];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_96[4];
extern NJS_MKEY_F weapons_bed_2p_golem_float_keys_24[4];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_97[4];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_98[4];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_99[4];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_100[4];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_101[4];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_102[4];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_103[4];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_104[4];
extern NJS_MDATA2 weapons_bed_2p_golem_motion_10_tracks[14];
extern NJS_MOTION weapons_bed_2p_golem_motion_10;
extern NJS_MKEY_F weapons_bed_2p_golem_float_keys_25[13];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_105[13];
extern NJS_MKEY_F weapons_bed_2p_golem_float_keys_26[13];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_106[13];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_107[13];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_108[13];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_109[13];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_110[13];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_111[13];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_112[13];
extern NJS_MKEY_F weapons_bed_2p_golem_float_keys_27[3];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_113[13];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_114[13];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_115[13];
extern NJS_MDATA2 weapons_bed_2p_golem_motion_11_tracks[14];
extern NJS_MOTION weapons_bed_2p_golem_motion_11;
extern NJS_MKEY_F weapons_bed_2p_golem_float_keys_28[9];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_116[9];
extern NJS_MKEY_F weapons_bed_2p_golem_float_keys_29[9];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_117[9];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_118[9];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_119[9];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_120[9];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_121[9];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_122[9];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_123[9];
extern NJS_MKEY_F weapons_bed_2p_golem_float_keys_30[9];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_124[9];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_125[9];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_126[9];
extern NJS_MDATA2 weapons_bed_2p_golem_motion_12_tracks[14];
extern NJS_MOTION weapons_bed_2p_golem_motion_12;
extern NJS_MKEY_F weapons_bed_2p_golem_float_keys_31[5];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_127[5];
extern NJS_MKEY_F weapons_bed_2p_golem_float_keys_32[5];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_128[5];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_129[5];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_130[5];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_131[5];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_132[5];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_133[5];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_134[5];
extern NJS_MKEY_A weapons_bed_2p_golem_angle_keys_135[5];
extern NJS_MDATA2 weapons_bed_2p_golem_motion_13_tracks[14];
extern NJS_MOTION weapons_bed_2p_golem_motion_13;

char weapons_bed_2p_enemy_01_label_4[9] __attribute__((aligned(4))) = "enemy_01";

char weapons_bed_2p_gun01_label_4[6] __attribute__((aligned(4))) = "gun01";

char weapons_bed_2p_gun_logo001_label_4[12] __attribute__((aligned(4))) = "gun_logo001";

char weapons_bed_2p_gun_num02_label_3[10] __attribute__((aligned(4))) = "gun_num02";

NJS_TEXNAME weapons_bed_2p_golem_texture_names[5] = {
#include "assets/stg15D/weapons_bed_2p_golem_texture_names.inc"
    { weapons_bed_2p_golem_texture_names_fields_0(weapons_bed_2p_enemy2_label_3) },
    { weapons_bed_2p_golem_texture_names_fields_1(weapons_bed_2p_enemy_01_label_4) },
    { weapons_bed_2p_golem_texture_names_fields_2(weapons_bed_2p_gun01_label_4) },
    { weapons_bed_2p_golem_texture_names_fields_3(weapons_bed_2p_gun_logo001_label_4) },
    { weapons_bed_2p_golem_texture_names_fields_4(weapons_bed_2p_gun_num02_label_3) },
};

NJS_TEXLIST ai_enemy_texture_list = {
#include "assets/stg15D/ai_enemy_texture_list.inc"
    ai_enemy_texture_list_fields_0(weapons_bed_2p_golem_texture_names)
};

Sint16 weapons_bed_2p_golem_polygons_1[124] = {
ASSET_weapons_bed_2p_golem_polygons_1
};

CnkNormalStream11 weapons_bed_2p_golem_vertices_1 = {
ASSET_weapons_bed_2p_golem_vertices_1
};

NJS_CNK_MODEL weapons_bed_2p_golem_chunk_object_1_model = {
#include "assets/stg15D/weapons_bed_2p_golem_chunk_object_1_model.inc"
    weapons_bed_2p_golem_chunk_object_1_model_fields_0((Sint32*)&weapons_bed_2p_golem_vertices_1, weapons_bed_2p_golem_polygons_1)
};

NJS_CNK_OBJECT weapons_bed_2p_golem_chunk_object_1 = {
#include "assets/stg15D/weapons_bed_2p_golem_chunk_object_1.inc"
    weapons_bed_2p_golem_chunk_object_1_fields_0(&weapons_bed_2p_golem_chunk_object_1_model, NULL, NULL)
};

Sint16 weapons_bed_2p_golem_polygons_2[240] = {
ASSET_weapons_bed_2p_golem_polygons_2
};

CnkNormalStream22 weapons_bed_2p_golem_vertices_2 = {
ASSET_weapons_bed_2p_golem_vertices_2
};

NJS_CNK_MODEL weapons_bed_2p_golem_chunk_object_2_model = {
#include "assets/stg15D/weapons_bed_2p_golem_chunk_object_2_model.inc"
    weapons_bed_2p_golem_chunk_object_2_model_fields_0((Sint32*)&weapons_bed_2p_golem_vertices_2, weapons_bed_2p_golem_polygons_2)
};

NJS_CNK_OBJECT weapons_bed_2p_golem_chunk_object_2 = {
#include "assets/stg15D/weapons_bed_2p_golem_chunk_object_2.inc"
    weapons_bed_2p_golem_chunk_object_2_fields_0(&weapons_bed_2p_golem_chunk_object_2_model, &weapons_bed_2p_golem_chunk_object_1, NULL)
};

Sint16 weapons_bed_2p_golem_polygons_3[164] = {
ASSET_weapons_bed_2p_golem_polygons_3
};

CnkNormalStream12 weapons_bed_2p_golem_vertices_3 = {
ASSET_weapons_bed_2p_golem_vertices_3
};

NJS_CNK_MODEL weapons_bed_2p_golem_chunk_object_3_model = {
#include "assets/stg15D/weapons_bed_2p_golem_chunk_object_3_model.inc"
    weapons_bed_2p_golem_chunk_object_3_model_fields_0((Sint32*)&weapons_bed_2p_golem_vertices_3, weapons_bed_2p_golem_polygons_3)
};

NJS_CNK_OBJECT weapons_bed_2p_golem_chunk_object_3 = {
#include "assets/stg15D/weapons_bed_2p_golem_chunk_object_3.inc"
    weapons_bed_2p_golem_chunk_object_3_fields_0(&weapons_bed_2p_golem_chunk_object_3_model, &weapons_bed_2p_golem_chunk_object_2, NULL)
};

Sint16 weapons_bed_2p_golem_polygons_4[288] = {
ASSET_weapons_bed_2p_golem_polygons_4
};

CnkNormalStream33 weapons_bed_2p_golem_vertices_4 = {
ASSET_weapons_bed_2p_golem_vertices_4
};

NJS_CNK_MODEL weapons_bed_2p_golem_chunk_object_4_model = {
#include "assets/stg15D/weapons_bed_2p_golem_chunk_object_4_model.inc"
    weapons_bed_2p_golem_chunk_object_4_model_fields_0((Sint32*)&weapons_bed_2p_golem_vertices_4, weapons_bed_2p_golem_polygons_4)
};

NJS_CNK_OBJECT weapons_bed_2p_golem_chunk_object_4 = {
#include "assets/stg15D/weapons_bed_2p_golem_chunk_object_4.inc"
    weapons_bed_2p_golem_chunk_object_4_fields_0(&weapons_bed_2p_golem_chunk_object_4_model, NULL, NULL)
};

Sint16 weapons_bed_2p_golem_polygons_5[94] = {
ASSET_weapons_bed_2p_golem_polygons_5
};

CnkNormalStream14 weapons_bed_2p_golem_vertices_5 = {
ASSET_weapons_bed_2p_golem_vertices_5
};

NJS_CNK_MODEL weapons_bed_2p_golem_chunk_object_5_model = {
#include "assets/stg15D/weapons_bed_2p_golem_chunk_object_5_model.inc"
    weapons_bed_2p_golem_chunk_object_5_model_fields_0((Sint32*)&weapons_bed_2p_golem_vertices_5, weapons_bed_2p_golem_polygons_5)
};

NJS_CNK_OBJECT weapons_bed_2p_golem_chunk_object_5 = {
#include "assets/stg15D/weapons_bed_2p_golem_chunk_object_5.inc"
    weapons_bed_2p_golem_chunk_object_5_fields_0(&weapons_bed_2p_golem_chunk_object_5_model, &weapons_bed_2p_golem_chunk_object_4, NULL)
};

Sint16 weapons_bed_2p_golem_polygons_6[142] = {
ASSET_weapons_bed_2p_golem_polygons_6
};

CnkNormalStream12 weapons_bed_2p_golem_vertices_6 = {
ASSET_weapons_bed_2p_golem_vertices_6
};

NJS_CNK_MODEL weapons_bed_2p_golem_chunk_object_6_model = {
#include "assets/stg15D/weapons_bed_2p_golem_chunk_object_6_model.inc"
    weapons_bed_2p_golem_chunk_object_6_model_fields_0((Sint32*)&weapons_bed_2p_golem_vertices_6, weapons_bed_2p_golem_polygons_6)
};

NJS_CNK_OBJECT weapons_bed_2p_golem_chunk_object_6 = {
#include "assets/stg15D/weapons_bed_2p_golem_chunk_object_6.inc"
    weapons_bed_2p_golem_chunk_object_6_fields_0(&weapons_bed_2p_golem_chunk_object_6_model, &weapons_bed_2p_golem_chunk_object_5, &weapons_bed_2p_golem_chunk_object_3)
};

Sint16 weapons_bed_2p_golem_polygons_7[124] = {
ASSET_weapons_bed_2p_golem_polygons_7
};

CnkNormalStream11 weapons_bed_2p_golem_vertices_7 = {
ASSET_weapons_bed_2p_golem_vertices_7
};

NJS_CNK_MODEL weapons_bed_2p_golem_chunk_object_7_model = {
#include "assets/stg15D/weapons_bed_2p_golem_chunk_object_7_model.inc"
    weapons_bed_2p_golem_chunk_object_7_model_fields_0((Sint32*)&weapons_bed_2p_golem_vertices_7, weapons_bed_2p_golem_polygons_7)
};

NJS_CNK_OBJECT weapons_bed_2p_golem_chunk_object_7 = {
#include "assets/stg15D/weapons_bed_2p_golem_chunk_object_7.inc"
    weapons_bed_2p_golem_chunk_object_7_fields_0(&weapons_bed_2p_golem_chunk_object_7_model, NULL, NULL)
};

Sint16 weapons_bed_2p_golem_polygons_8[240] = {
ASSET_weapons_bed_2p_golem_polygons_8
};

CnkNormalStream22 weapons_bed_2p_golem_vertices_8 = {
ASSET_weapons_bed_2p_golem_vertices_8
};

NJS_CNK_MODEL weapons_bed_2p_golem_chunk_object_8_model = {
#include "assets/stg15D/weapons_bed_2p_golem_chunk_object_8_model.inc"
    weapons_bed_2p_golem_chunk_object_8_model_fields_0((Sint32*)&weapons_bed_2p_golem_vertices_8, weapons_bed_2p_golem_polygons_8)
};

NJS_CNK_OBJECT weapons_bed_2p_golem_chunk_object_8 = {
#include "assets/stg15D/weapons_bed_2p_golem_chunk_object_8.inc"
    weapons_bed_2p_golem_chunk_object_8_fields_0(&weapons_bed_2p_golem_chunk_object_8_model, &weapons_bed_2p_golem_chunk_object_7, NULL)
};

Sint16 weapons_bed_2p_golem_polygons_9[164] = {
ASSET_weapons_bed_2p_golem_polygons_9
};

CnkNormalStream12 weapons_bed_2p_golem_vertices_9 = {
ASSET_weapons_bed_2p_golem_vertices_9
};

NJS_CNK_MODEL weapons_bed_2p_golem_chunk_object_9_model = {
#include "assets/stg15D/weapons_bed_2p_golem_chunk_object_9_model.inc"
    weapons_bed_2p_golem_chunk_object_9_model_fields_0((Sint32*)&weapons_bed_2p_golem_vertices_9, weapons_bed_2p_golem_polygons_9)
};

NJS_CNK_OBJECT weapons_bed_2p_golem_chunk_object_9 = {
#include "assets/stg15D/weapons_bed_2p_golem_chunk_object_9.inc"
    weapons_bed_2p_golem_chunk_object_9_fields_0(&weapons_bed_2p_golem_chunk_object_9_model, &weapons_bed_2p_golem_chunk_object_8, &weapons_bed_2p_golem_chunk_object_6)
};

Sint16 weapons_bed_2p_golem_polygons_10[246] = {
ASSET_weapons_bed_2p_golem_polygons_10
};

CnkNormalStream39 weapons_bed_2p_golem_vertices_10 = {
ASSET_weapons_bed_2p_golem_vertices_10
};

NJS_CNK_MODEL weapons_bed_2p_golem_chunk_object_10_model = {
#include "assets/stg15D/weapons_bed_2p_golem_chunk_object_10_model.inc"
    weapons_bed_2p_golem_chunk_object_10_model_fields_0((Sint32*)&weapons_bed_2p_golem_vertices_10, weapons_bed_2p_golem_polygons_10)
};

NJS_CNK_OBJECT weapons_bed_2p_golem_chunk_object_10 = {
#include "assets/stg15D/weapons_bed_2p_golem_chunk_object_10.inc"
    weapons_bed_2p_golem_chunk_object_10_fields_0(&weapons_bed_2p_golem_chunk_object_10_model, NULL, NULL)
};

Sint16 weapons_bed_2p_golem_polygons_11[136] = {
ASSET_weapons_bed_2p_golem_polygons_11
};

CnkNormalStream12 weapons_bed_2p_golem_vertices_11 = {
ASSET_weapons_bed_2p_golem_vertices_11
};

NJS_CNK_MODEL weapons_bed_2p_golem_chunk_object_11_model = {
#include "assets/stg15D/weapons_bed_2p_golem_chunk_object_11_model.inc"
    weapons_bed_2p_golem_chunk_object_11_model_fields_0((Sint32*)&weapons_bed_2p_golem_vertices_11, weapons_bed_2p_golem_polygons_11)
};

NJS_CNK_OBJECT weapons_bed_2p_golem_chunk_object_11 = {
#include "assets/stg15D/weapons_bed_2p_golem_chunk_object_11.inc"
    weapons_bed_2p_golem_chunk_object_11_fields_0(&weapons_bed_2p_golem_chunk_object_11_model, &weapons_bed_2p_golem_chunk_object_10, &weapons_bed_2p_golem_chunk_object_9)
};

Sint16 weapons_bed_2p_golem_polygons_12[252] = {
ASSET_weapons_bed_2p_golem_polygons_12
};

CnkNormalStream31 weapons_bed_2p_golem_vertices_12 = {
ASSET_weapons_bed_2p_golem_vertices_12
};

NJS_CNK_MODEL weapons_bed_2p_golem_chunk_model_12 = {
#include "assets/stg15D/weapons_bed_2p_golem_chunk_model_12.inc"
    weapons_bed_2p_golem_chunk_model_12_fields_0((Sint32*)&weapons_bed_2p_golem_vertices_12, weapons_bed_2p_golem_polygons_12)
};

NJS_CNK_OBJECT golem_chunk_object_01 = {
#include "assets/stg15D/golem_chunk_object_01.inc"
    golem_chunk_object_01_fields_0(&weapons_bed_2p_golem_chunk_model_12, NULL, NULL)
};

Sint16 weapons_bed_2p_golem_polygons_13[442] = {
ASSET_weapons_bed_2p_golem_polygons_13
};

CnkNormalStream46 weapons_bed_2p_golem_vertices_13 = {
ASSET_weapons_bed_2p_golem_vertices_13
};

NJS_CNK_MODEL weapons_bed_2p_golem_chunk_object_12_model = {
#include "assets/stg15D/weapons_bed_2p_golem_chunk_object_12_model.inc"
    weapons_bed_2p_golem_chunk_object_12_model_fields_0((Sint32*)&weapons_bed_2p_golem_vertices_13, weapons_bed_2p_golem_polygons_13)
};

NJS_CNK_OBJECT weapons_bed_2p_golem_chunk_object_12 = {
#include "assets/stg15D/weapons_bed_2p_golem_chunk_object_12.inc"
    weapons_bed_2p_golem_chunk_object_12_fields_0(&weapons_bed_2p_golem_chunk_object_12_model, &golem_chunk_object_01, &weapons_bed_2p_golem_chunk_object_11)
};

Sint16 weapons_bed_2p_golem_polygons_14[164] = {
ASSET_weapons_bed_2p_golem_polygons_14
};

CnkNormalStream18 weapons_bed_2p_golem_vertices_14 = {
ASSET_weapons_bed_2p_golem_vertices_14
};

NJS_CNK_MODEL weapons_bed_2p_golem_chunk_model_14 = {
#include "assets/stg15D/weapons_bed_2p_golem_chunk_model_14.inc"
    weapons_bed_2p_golem_chunk_model_14_fields_0((Sint32*)&weapons_bed_2p_golem_vertices_14, weapons_bed_2p_golem_polygons_14)
};

NJS_CNK_OBJECT ai_enemy_chunk_object_01 = {
#include "assets/stg15D/ai_enemy_chunk_object_01.inc"
    ai_enemy_chunk_object_01_fields_0(&weapons_bed_2p_golem_chunk_model_14, &weapons_bed_2p_golem_chunk_object_12, NULL)
};

Sint16 weapons_bed_2p_golem_chunk_object_13_model_polygons[124] = {
ASSET_weapons_bed_2p_golem_chunk_object_13_model_polygons
};

CnkNormalStream11 weapons_bed_2p_golem_chunk_object_13_model_vertices = {
ASSET_weapons_bed_2p_golem_chunk_object_13_model_vertices
};

NJS_CNK_MODEL weapons_bed_2p_golem_chunk_object_13_model = {
#include "assets/stg15D/weapons_bed_2p_golem_chunk_object_13_model.inc"
    weapons_bed_2p_golem_chunk_object_13_model_fields_0((Sint32*)&weapons_bed_2p_golem_chunk_object_13_model_vertices, weapons_bed_2p_golem_chunk_object_13_model_polygons)
};

NJS_CNK_OBJECT weapons_bed_2p_golem_chunk_object_13 = {
#include "assets/stg15D/weapons_bed_2p_golem_chunk_object_13.inc"
    weapons_bed_2p_golem_chunk_object_13_fields_0(&weapons_bed_2p_golem_chunk_object_13_model, NULL, NULL)
};

Sint16 weapons_bed_2p_golem_chunk_object_14_model_polygons[240] = {
ASSET_weapons_bed_2p_golem_chunk_object_14_model_polygons
};

CnkNormalStream22 weapons_bed_2p_golem_chunk_object_14_model_vertices = {
ASSET_weapons_bed_2p_golem_chunk_object_14_model_vertices
};

NJS_CNK_MODEL weapons_bed_2p_golem_chunk_object_14_model = {
#include "assets/stg15D/weapons_bed_2p_golem_chunk_object_14_model.inc"
    weapons_bed_2p_golem_chunk_object_14_model_fields_0((Sint32*)&weapons_bed_2p_golem_chunk_object_14_model_vertices, weapons_bed_2p_golem_chunk_object_14_model_polygons)
};

NJS_CNK_OBJECT weapons_bed_2p_golem_chunk_object_14 = {
#include "assets/stg15D/weapons_bed_2p_golem_chunk_object_14.inc"
    weapons_bed_2p_golem_chunk_object_14_fields_0(&weapons_bed_2p_golem_chunk_object_14_model, &weapons_bed_2p_golem_chunk_object_13, NULL)
};

Sint16 weapons_bed_2p_golem_chunk_object_15_model_polygons[164] = {
ASSET_weapons_bed_2p_golem_chunk_object_15_model_polygons
};

CnkNormalStream12 weapons_bed_2p_golem_chunk_object_15_model_vertices = {
ASSET_weapons_bed_2p_golem_chunk_object_15_model_vertices
};

NJS_CNK_MODEL weapons_bed_2p_golem_chunk_object_15_model = {
#include "assets/stg15D/weapons_bed_2p_golem_chunk_object_15_model.inc"
    weapons_bed_2p_golem_chunk_object_15_model_fields_0((Sint32*)&weapons_bed_2p_golem_chunk_object_15_model_vertices, weapons_bed_2p_golem_chunk_object_15_model_polygons)
};

NJS_CNK_OBJECT weapons_bed_2p_golem_chunk_object_15 = {
#include "assets/stg15D/weapons_bed_2p_golem_chunk_object_15.inc"
    weapons_bed_2p_golem_chunk_object_15_fields_0(&weapons_bed_2p_golem_chunk_object_15_model, &weapons_bed_2p_golem_chunk_object_14, NULL)
};

Sint16 weapons_bed_2p_golem_chunk_object_16_model_polygons[156] = {
ASSET_weapons_bed_2p_golem_chunk_object_16_model_polygons
};

CnkNormalStream21 weapons_bed_2p_golem_chunk_object_16_model_vertices = {
ASSET_weapons_bed_2p_golem_chunk_object_16_model_vertices
};

NJS_CNK_MODEL weapons_bed_2p_golem_chunk_object_16_model = {
#include "assets/stg15D/weapons_bed_2p_golem_chunk_object_16_model.inc"
    weapons_bed_2p_golem_chunk_object_16_model_fields_0((Sint32*)&weapons_bed_2p_golem_chunk_object_16_model_vertices, weapons_bed_2p_golem_chunk_object_16_model_polygons)
};

NJS_CNK_OBJECT weapons_bed_2p_golem_chunk_object_16 = {
#include "assets/stg15D/weapons_bed_2p_golem_chunk_object_16.inc"
    weapons_bed_2p_golem_chunk_object_16_fields_0(&weapons_bed_2p_golem_chunk_object_16_model, NULL, NULL)
};

Sint16 weapons_bed_2p_golem_chunk_object_17_model_polygons[164] = {
ASSET_weapons_bed_2p_golem_chunk_object_17_model_polygons
};

CnkNormalStream23 weapons_bed_2p_golem_chunk_object_17_model_vertices = {
ASSET_weapons_bed_2p_golem_chunk_object_17_model_vertices
};

NJS_CNK_MODEL weapons_bed_2p_golem_chunk_object_17_model = {
#include "assets/stg15D/weapons_bed_2p_golem_chunk_object_17_model.inc"
    weapons_bed_2p_golem_chunk_object_17_model_fields_0((Sint32*)&weapons_bed_2p_golem_chunk_object_17_model_vertices, weapons_bed_2p_golem_chunk_object_17_model_polygons)
};

NJS_CNK_OBJECT weapons_bed_2p_golem_chunk_object_17 = {
#include "assets/stg15D/weapons_bed_2p_golem_chunk_object_17.inc"
    weapons_bed_2p_golem_chunk_object_17_fields_0(&weapons_bed_2p_golem_chunk_object_17_model, &weapons_bed_2p_golem_chunk_object_16, NULL)
};

Sint16 weapons_bed_2p_golem_chunk_object_18_model_polygons[142] = {
ASSET_weapons_bed_2p_golem_chunk_object_18_model_polygons
};

CnkNormalStream12 weapons_bed_2p_golem_chunk_object_18_model_vertices = {
ASSET_weapons_bed_2p_golem_chunk_object_18_model_vertices
};

NJS_CNK_MODEL weapons_bed_2p_golem_chunk_object_18_model = {
#include "assets/stg15D/weapons_bed_2p_golem_chunk_object_18_model.inc"
    weapons_bed_2p_golem_chunk_object_18_model_fields_0((Sint32*)&weapons_bed_2p_golem_chunk_object_18_model_vertices, weapons_bed_2p_golem_chunk_object_18_model_polygons)
};

NJS_CNK_OBJECT weapons_bed_2p_golem_chunk_object_18 = {
#include "assets/stg15D/weapons_bed_2p_golem_chunk_object_18.inc"
    weapons_bed_2p_golem_chunk_object_18_fields_0(&weapons_bed_2p_golem_chunk_object_18_model, &weapons_bed_2p_golem_chunk_object_17, &weapons_bed_2p_golem_chunk_object_15)
};

Sint16 weapons_bed_2p_golem_chunk_object_19_model_polygons[124] = {
ASSET_weapons_bed_2p_golem_chunk_object_19_model_polygons
};

CnkNormalStream11 weapons_bed_2p_golem_chunk_object_19_model_vertices = {
ASSET_weapons_bed_2p_golem_chunk_object_19_model_vertices
};

NJS_CNK_MODEL weapons_bed_2p_golem_chunk_object_19_model = {
#include "assets/stg15D/weapons_bed_2p_golem_chunk_object_19_model.inc"
    weapons_bed_2p_golem_chunk_object_19_model_fields_0((Sint32*)&weapons_bed_2p_golem_chunk_object_19_model_vertices, weapons_bed_2p_golem_chunk_object_19_model_polygons)
};

NJS_CNK_OBJECT weapons_bed_2p_golem_chunk_object_19 = {
#include "assets/stg15D/weapons_bed_2p_golem_chunk_object_19.inc"
    weapons_bed_2p_golem_chunk_object_19_fields_0(&weapons_bed_2p_golem_chunk_object_19_model, NULL, NULL)
};

Sint16 weapons_bed_2p_golem_chunk_object_20_model_polygons[240] = {
ASSET_weapons_bed_2p_golem_chunk_object_20_model_polygons
};

CnkNormalStream22 weapons_bed_2p_golem_chunk_object_20_model_vertices = {
ASSET_weapons_bed_2p_golem_chunk_object_20_model_vertices
};

NJS_CNK_MODEL weapons_bed_2p_golem_chunk_object_20_model = {
#include "assets/stg15D/weapons_bed_2p_golem_chunk_object_20_model.inc"
    weapons_bed_2p_golem_chunk_object_20_model_fields_0((Sint32*)&weapons_bed_2p_golem_chunk_object_20_model_vertices, weapons_bed_2p_golem_chunk_object_20_model_polygons)
};

NJS_CNK_OBJECT weapons_bed_2p_golem_chunk_object_20 = {
#include "assets/stg15D/weapons_bed_2p_golem_chunk_object_20.inc"
    weapons_bed_2p_golem_chunk_object_20_fields_0(&weapons_bed_2p_golem_chunk_object_20_model, &weapons_bed_2p_golem_chunk_object_19, NULL)
};

Sint16 weapons_bed_2p_golem_chunk_object_21_model_polygons[164] = {
ASSET_weapons_bed_2p_golem_chunk_object_21_model_polygons
};

CnkNormalStream12 weapons_bed_2p_golem_chunk_object_21_model_vertices = {
ASSET_weapons_bed_2p_golem_chunk_object_21_model_vertices
};

NJS_CNK_MODEL weapons_bed_2p_golem_chunk_object_21_model = {
#include "assets/stg15D/weapons_bed_2p_golem_chunk_object_21_model.inc"
    weapons_bed_2p_golem_chunk_object_21_model_fields_0((Sint32*)&weapons_bed_2p_golem_chunk_object_21_model_vertices, weapons_bed_2p_golem_chunk_object_21_model_polygons)
};

NJS_CNK_OBJECT weapons_bed_2p_golem_chunk_object_21 = {
#include "assets/stg15D/weapons_bed_2p_golem_chunk_object_21.inc"
    weapons_bed_2p_golem_chunk_object_21_fields_0(&weapons_bed_2p_golem_chunk_object_21_model, &weapons_bed_2p_golem_chunk_object_20, &weapons_bed_2p_golem_chunk_object_18)
};

Sint16 weapons_bed_2p_golem_chunk_object_22_model_polygons[246] = {
ASSET_weapons_bed_2p_golem_chunk_object_22_model_polygons
};

CnkNormalStream39 weapons_bed_2p_golem_chunk_object_22_model_vertices = {
ASSET_weapons_bed_2p_golem_chunk_object_22_model_vertices
};

NJS_CNK_MODEL weapons_bed_2p_golem_chunk_object_22_model = {
#include "assets/stg15D/weapons_bed_2p_golem_chunk_object_22_model.inc"
    weapons_bed_2p_golem_chunk_object_22_model_fields_0((Sint32*)&weapons_bed_2p_golem_chunk_object_22_model_vertices, weapons_bed_2p_golem_chunk_object_22_model_polygons)
};

NJS_CNK_OBJECT weapons_bed_2p_golem_chunk_object_22 = {
#include "assets/stg15D/weapons_bed_2p_golem_chunk_object_22.inc"
    weapons_bed_2p_golem_chunk_object_22_fields_0(&weapons_bed_2p_golem_chunk_object_22_model, NULL, NULL)
};

Sint16 weapons_bed_2p_golem_chunk_object_23_model_polygons[136] = {
ASSET_weapons_bed_2p_golem_chunk_object_23_model_polygons
};

CnkNormalStream12 weapons_bed_2p_golem_chunk_object_23_model_vertices = {
ASSET_weapons_bed_2p_golem_chunk_object_23_model_vertices
};

NJS_CNK_MODEL weapons_bed_2p_golem_chunk_object_23_model = {
#include "assets/stg15D/weapons_bed_2p_golem_chunk_object_23_model.inc"
    weapons_bed_2p_golem_chunk_object_23_model_fields_0((Sint32*)&weapons_bed_2p_golem_chunk_object_23_model_vertices, weapons_bed_2p_golem_chunk_object_23_model_polygons)
};

NJS_CNK_OBJECT weapons_bed_2p_golem_chunk_object_23 = {
#include "assets/stg15D/weapons_bed_2p_golem_chunk_object_23.inc"
    weapons_bed_2p_golem_chunk_object_23_fields_0(&weapons_bed_2p_golem_chunk_object_23_model, &weapons_bed_2p_golem_chunk_object_22, &weapons_bed_2p_golem_chunk_object_21)
};

Sint16 weapons_bed_2p_golem_chunk_model_26_polygons[252] = {
ASSET_weapons_bed_2p_golem_chunk_model_26_polygons
};

CnkNormalStream31 weapons_bed_2p_golem_chunk_model_26_vertices = {
ASSET_weapons_bed_2p_golem_chunk_model_26_vertices
};

NJS_CNK_MODEL weapons_bed_2p_golem_chunk_model_26 = {
#include "assets/stg15D/weapons_bed_2p_golem_chunk_model_26.inc"
    weapons_bed_2p_golem_chunk_model_26_fields_0((Sint32*)&weapons_bed_2p_golem_chunk_model_26_vertices, weapons_bed_2p_golem_chunk_model_26_polygons)
};

NJS_CNK_OBJECT golem_chunk_object_02 = {
#include "assets/stg15D/golem_chunk_object_02.inc"
    golem_chunk_object_02_fields_0(&weapons_bed_2p_golem_chunk_model_26, NULL, NULL)
};

Sint16 weapons_bed_2p_golem_chunk_object_24_model_polygons[442] = {
ASSET_weapons_bed_2p_golem_chunk_object_24_model_polygons
};

CnkNormalStream46 weapons_bed_2p_golem_chunk_object_24_model_vertices = {
ASSET_weapons_bed_2p_golem_chunk_object_24_model_vertices
};

NJS_CNK_MODEL weapons_bed_2p_golem_chunk_object_24_model = {
#include "assets/stg15D/weapons_bed_2p_golem_chunk_object_24_model.inc"
    weapons_bed_2p_golem_chunk_object_24_model_fields_0((Sint32*)&weapons_bed_2p_golem_chunk_object_24_model_vertices, weapons_bed_2p_golem_chunk_object_24_model_polygons)
};

NJS_CNK_OBJECT weapons_bed_2p_golem_chunk_object_24 = {
#include "assets/stg15D/weapons_bed_2p_golem_chunk_object_24.inc"
    weapons_bed_2p_golem_chunk_object_24_fields_0(&weapons_bed_2p_golem_chunk_object_24_model, &golem_chunk_object_02, &weapons_bed_2p_golem_chunk_object_23)
};

Sint16 weapons_bed_2p_golem_chunk_model_28_polygons[164] = {
ASSET_weapons_bed_2p_golem_chunk_model_28_polygons
};

CnkNormalStream18 weapons_bed_2p_golem_chunk_model_28_vertices = {
ASSET_weapons_bed_2p_golem_chunk_model_28_vertices
};

NJS_CNK_MODEL weapons_bed_2p_golem_chunk_model_28 = {
#include "assets/stg15D/weapons_bed_2p_golem_chunk_model_28.inc"
    weapons_bed_2p_golem_chunk_model_28_fields_0((Sint32*)&weapons_bed_2p_golem_chunk_model_28_vertices, weapons_bed_2p_golem_chunk_model_28_polygons)
};

NJS_CNK_OBJECT ai_enemy_chunk_object_02 = {
#include "assets/stg15D/ai_enemy_chunk_object_02.inc"
    ai_enemy_chunk_object_02_fields_0(&weapons_bed_2p_golem_chunk_model_28, &weapons_bed_2p_golem_chunk_object_24, NULL)
};

Sint16 weapons_bed_2p_golem_chunk_object_25_model_polygons[124] = {
ASSET_weapons_bed_2p_golem_chunk_object_25_model_polygons
};

CnkNormalStream11 weapons_bed_2p_golem_chunk_object_25_model_vertices = {
ASSET_weapons_bed_2p_golem_chunk_object_25_model_vertices
};

NJS_CNK_MODEL weapons_bed_2p_golem_chunk_object_25_model = {
#include "assets/stg15D/weapons_bed_2p_golem_chunk_object_25_model.inc"
    weapons_bed_2p_golem_chunk_object_25_model_fields_0((Sint32*)&weapons_bed_2p_golem_chunk_object_25_model_vertices, weapons_bed_2p_golem_chunk_object_25_model_polygons)
};

NJS_CNK_OBJECT weapons_bed_2p_golem_chunk_object_25 = {
#include "assets/stg15D/weapons_bed_2p_golem_chunk_object_25.inc"
    weapons_bed_2p_golem_chunk_object_25_fields_0(&weapons_bed_2p_golem_chunk_object_25_model, NULL, NULL)
};

Sint16 weapons_bed_2p_golem_chunk_object_26_model_polygons[240] = {
ASSET_weapons_bed_2p_golem_chunk_object_26_model_polygons
};

CnkNormalStream22 weapons_bed_2p_golem_chunk_object_26_model_vertices = {
ASSET_weapons_bed_2p_golem_chunk_object_26_model_vertices
};

NJS_CNK_MODEL weapons_bed_2p_golem_chunk_object_26_model = {
#include "assets/stg15D/weapons_bed_2p_golem_chunk_object_26_model.inc"
    weapons_bed_2p_golem_chunk_object_26_model_fields_0((Sint32*)&weapons_bed_2p_golem_chunk_object_26_model_vertices, weapons_bed_2p_golem_chunk_object_26_model_polygons)
};

NJS_CNK_OBJECT weapons_bed_2p_golem_chunk_object_26 = {
#include "assets/stg15D/weapons_bed_2p_golem_chunk_object_26.inc"
    weapons_bed_2p_golem_chunk_object_26_fields_0(&weapons_bed_2p_golem_chunk_object_26_model, &weapons_bed_2p_golem_chunk_object_25, NULL)
};

Sint16 weapons_bed_2p_golem_chunk_object_27_model_polygons[164] = {
ASSET_weapons_bed_2p_golem_chunk_object_27_model_polygons
};

CnkNormalStream12 weapons_bed_2p_golem_chunk_object_27_model_vertices = {
ASSET_weapons_bed_2p_golem_chunk_object_27_model_vertices
};

NJS_CNK_MODEL weapons_bed_2p_golem_chunk_object_27_model = {
#include "assets/stg15D/weapons_bed_2p_golem_chunk_object_27_model.inc"
    weapons_bed_2p_golem_chunk_object_27_model_fields_0((Sint32*)&weapons_bed_2p_golem_chunk_object_27_model_vertices, weapons_bed_2p_golem_chunk_object_27_model_polygons)
};

NJS_CNK_OBJECT weapons_bed_2p_golem_chunk_object_27 = {
#include "assets/stg15D/weapons_bed_2p_golem_chunk_object_27.inc"
    weapons_bed_2p_golem_chunk_object_27_fields_0(&weapons_bed_2p_golem_chunk_object_27_model, &weapons_bed_2p_golem_chunk_object_26, NULL)
};

Sint16 weapons_bed_2p_golem_chunk_object_28_model_polygons[156] = {
ASSET_weapons_bed_2p_golem_chunk_object_28_model_polygons
};

CnkNormalStream21 weapons_bed_2p_golem_chunk_object_28_model_vertices = {
ASSET_weapons_bed_2p_golem_chunk_object_28_model_vertices
};

NJS_CNK_MODEL weapons_bed_2p_golem_chunk_object_28_model = {
#include "assets/stg15D/weapons_bed_2p_golem_chunk_object_28_model.inc"
    weapons_bed_2p_golem_chunk_object_28_model_fields_0((Sint32*)&weapons_bed_2p_golem_chunk_object_28_model_vertices, weapons_bed_2p_golem_chunk_object_28_model_polygons)
};

NJS_CNK_OBJECT weapons_bed_2p_golem_chunk_object_28 = {
#include "assets/stg15D/weapons_bed_2p_golem_chunk_object_28.inc"
    weapons_bed_2p_golem_chunk_object_28_fields_0(&weapons_bed_2p_golem_chunk_object_28_model, NULL, NULL)
};

Sint16 weapons_bed_2p_golem_chunk_object_29_model_polygons[164] = {
ASSET_weapons_bed_2p_golem_chunk_object_29_model_polygons
};

CnkNormalStream23 weapons_bed_2p_golem_chunk_object_29_model_vertices = {
ASSET_weapons_bed_2p_golem_chunk_object_29_model_vertices
};

NJS_CNK_MODEL weapons_bed_2p_golem_chunk_object_29_model = {
#include "assets/stg15D/weapons_bed_2p_golem_chunk_object_29_model.inc"
    weapons_bed_2p_golem_chunk_object_29_model_fields_0((Sint32*)&weapons_bed_2p_golem_chunk_object_29_model_vertices, weapons_bed_2p_golem_chunk_object_29_model_polygons)
};

NJS_CNK_OBJECT weapons_bed_2p_golem_chunk_object_29 = {
#include "assets/stg15D/weapons_bed_2p_golem_chunk_object_29.inc"
    weapons_bed_2p_golem_chunk_object_29_fields_0(&weapons_bed_2p_golem_chunk_object_29_model, &weapons_bed_2p_golem_chunk_object_28, NULL)
};

Sint16 weapons_bed_2p_golem_chunk_object_30_model_polygons[142] = {
ASSET_weapons_bed_2p_golem_chunk_object_30_model_polygons
};

CnkNormalStream12 weapons_bed_2p_golem_chunk_object_30_model_vertices = {
ASSET_weapons_bed_2p_golem_chunk_object_30_model_vertices
};

NJS_CNK_MODEL weapons_bed_2p_golem_chunk_object_30_model = {
#include "assets/stg15D/weapons_bed_2p_golem_chunk_object_30_model.inc"
    weapons_bed_2p_golem_chunk_object_30_model_fields_0((Sint32*)&weapons_bed_2p_golem_chunk_object_30_model_vertices, weapons_bed_2p_golem_chunk_object_30_model_polygons)
};

NJS_CNK_OBJECT weapons_bed_2p_golem_chunk_object_30 = {
#include "assets/stg15D/weapons_bed_2p_golem_chunk_object_30.inc"
    weapons_bed_2p_golem_chunk_object_30_fields_0(&weapons_bed_2p_golem_chunk_object_30_model, &weapons_bed_2p_golem_chunk_object_29, &weapons_bed_2p_golem_chunk_object_27)
};

Sint16 weapons_bed_2p_golem_chunk_object_31_model_polygons[124] = {
ASSET_weapons_bed_2p_golem_chunk_object_31_model_polygons
};

CnkNormalStream11 weapons_bed_2p_golem_chunk_object_31_model_vertices = {
ASSET_weapons_bed_2p_golem_chunk_object_31_model_vertices
};

NJS_CNK_MODEL weapons_bed_2p_golem_chunk_object_31_model = {
#include "assets/stg15D/weapons_bed_2p_golem_chunk_object_31_model.inc"
    weapons_bed_2p_golem_chunk_object_31_model_fields_0((Sint32*)&weapons_bed_2p_golem_chunk_object_31_model_vertices, weapons_bed_2p_golem_chunk_object_31_model_polygons)
};

NJS_CNK_OBJECT weapons_bed_2p_golem_chunk_object_31 = {
#include "assets/stg15D/weapons_bed_2p_golem_chunk_object_31.inc"
    weapons_bed_2p_golem_chunk_object_31_fields_0(&weapons_bed_2p_golem_chunk_object_31_model, NULL, NULL)
};

Sint16 weapons_bed_2p_golem_chunk_object_32_model_polygons[240] = {
ASSET_weapons_bed_2p_golem_chunk_object_32_model_polygons
};

CnkNormalStream22 weapons_bed_2p_golem_chunk_object_32_model_vertices = {
ASSET_weapons_bed_2p_golem_chunk_object_32_model_vertices
};

NJS_CNK_MODEL weapons_bed_2p_golem_chunk_object_32_model = {
#include "assets/stg15D/weapons_bed_2p_golem_chunk_object_32_model.inc"
    weapons_bed_2p_golem_chunk_object_32_model_fields_0((Sint32*)&weapons_bed_2p_golem_chunk_object_32_model_vertices, weapons_bed_2p_golem_chunk_object_32_model_polygons)
};

NJS_CNK_OBJECT weapons_bed_2p_golem_chunk_object_32 = {
#include "assets/stg15D/weapons_bed_2p_golem_chunk_object_32.inc"
    weapons_bed_2p_golem_chunk_object_32_fields_0(&weapons_bed_2p_golem_chunk_object_32_model, &weapons_bed_2p_golem_chunk_object_31, NULL)
};

Sint16 weapons_bed_2p_golem_chunk_object_33_model_polygons[164] = {
ASSET_weapons_bed_2p_golem_chunk_object_33_model_polygons
};

CnkNormalStream12 weapons_bed_2p_golem_chunk_object_33_model_vertices = {
ASSET_weapons_bed_2p_golem_chunk_object_33_model_vertices
};

NJS_CNK_MODEL weapons_bed_2p_golem_chunk_object_33_model = {
#include "assets/stg15D/weapons_bed_2p_golem_chunk_object_33_model.inc"
    weapons_bed_2p_golem_chunk_object_33_model_fields_0((Sint32*)&weapons_bed_2p_golem_chunk_object_33_model_vertices, weapons_bed_2p_golem_chunk_object_33_model_polygons)
};

NJS_CNK_OBJECT weapons_bed_2p_golem_chunk_object_33 = {
#include "assets/stg15D/weapons_bed_2p_golem_chunk_object_33.inc"
    weapons_bed_2p_golem_chunk_object_33_fields_0(&weapons_bed_2p_golem_chunk_object_33_model, &weapons_bed_2p_golem_chunk_object_32, &weapons_bed_2p_golem_chunk_object_30)
};

Sint16 weapons_bed_2p_golem_chunk_object_34_model_polygons[156] = {
ASSET_weapons_bed_2p_golem_chunk_object_34_model_polygons
};

CnkNormalStream23 weapons_bed_2p_golem_chunk_object_34_model_vertices = {
ASSET_weapons_bed_2p_golem_chunk_object_34_model_vertices
};

NJS_CNK_MODEL weapons_bed_2p_golem_chunk_object_34_model = {
#include "assets/stg15D/weapons_bed_2p_golem_chunk_object_34_model.inc"
    weapons_bed_2p_golem_chunk_object_34_model_fields_0((Sint32*)&weapons_bed_2p_golem_chunk_object_34_model_vertices, weapons_bed_2p_golem_chunk_object_34_model_polygons)
};

NJS_CNK_OBJECT weapons_bed_2p_golem_chunk_object_34 = {
#include "assets/stg15D/weapons_bed_2p_golem_chunk_object_34.inc"
    weapons_bed_2p_golem_chunk_object_34_fields_0(&weapons_bed_2p_golem_chunk_object_34_model, NULL, NULL)
};

Sint16 weapons_bed_2p_golem_chunk_object_35_model_polygons[136] = {
ASSET_weapons_bed_2p_golem_chunk_object_35_model_polygons
};

CnkNormalStream12 weapons_bed_2p_golem_chunk_object_35_model_vertices = {
ASSET_weapons_bed_2p_golem_chunk_object_35_model_vertices
};

NJS_CNK_MODEL weapons_bed_2p_golem_chunk_object_35_model = {
#include "assets/stg15D/weapons_bed_2p_golem_chunk_object_35_model.inc"
    weapons_bed_2p_golem_chunk_object_35_model_fields_0((Sint32*)&weapons_bed_2p_golem_chunk_object_35_model_vertices, weapons_bed_2p_golem_chunk_object_35_model_polygons)
};

NJS_CNK_OBJECT weapons_bed_2p_golem_chunk_object_35 = {
#include "assets/stg15D/weapons_bed_2p_golem_chunk_object_35.inc"
    weapons_bed_2p_golem_chunk_object_35_fields_0(&weapons_bed_2p_golem_chunk_object_35_model, &weapons_bed_2p_golem_chunk_object_34, &weapons_bed_2p_golem_chunk_object_33)
};

Sint16 weapons_bed_2p_golem_chunk_model_40_polygons[252] = {
ASSET_weapons_bed_2p_golem_chunk_model_40_polygons
};

CnkNormalStream31 weapons_bed_2p_golem_chunk_model_40_vertices = {
ASSET_weapons_bed_2p_golem_chunk_model_40_vertices
};

NJS_CNK_MODEL weapons_bed_2p_golem_chunk_model_40 = {
#include "assets/stg15D/weapons_bed_2p_golem_chunk_model_40.inc"
    weapons_bed_2p_golem_chunk_model_40_fields_0((Sint32*)&weapons_bed_2p_golem_chunk_model_40_vertices, weapons_bed_2p_golem_chunk_model_40_polygons)
};

NJS_CNK_OBJECT golem_chunk_object_03 = {
#include "assets/stg15D/golem_chunk_object_03.inc"
    golem_chunk_object_03_fields_0(&weapons_bed_2p_golem_chunk_model_40, NULL, NULL)
};

Sint16 weapons_bed_2p_golem_chunk_object_36_model_polygons[442] = {
ASSET_weapons_bed_2p_golem_chunk_object_36_model_polygons
};

CnkNormalStream46 weapons_bed_2p_golem_chunk_object_36_model_vertices = {
ASSET_weapons_bed_2p_golem_chunk_object_36_model_vertices
};

NJS_CNK_MODEL weapons_bed_2p_golem_chunk_object_36_model = {
#include "assets/stg15D/weapons_bed_2p_golem_chunk_object_36_model.inc"
    weapons_bed_2p_golem_chunk_object_36_model_fields_0((Sint32*)&weapons_bed_2p_golem_chunk_object_36_model_vertices, weapons_bed_2p_golem_chunk_object_36_model_polygons)
};

NJS_CNK_OBJECT weapons_bed_2p_golem_chunk_object_36 = {
#include "assets/stg15D/weapons_bed_2p_golem_chunk_object_36.inc"
    weapons_bed_2p_golem_chunk_object_36_fields_0(&weapons_bed_2p_golem_chunk_object_36_model, &golem_chunk_object_03, &weapons_bed_2p_golem_chunk_object_35)
};

Sint16 weapons_bed_2p_golem_chunk_model_42_polygons[164] = {
ASSET_weapons_bed_2p_golem_chunk_model_42_polygons
};

CnkNormalStream18 weapons_bed_2p_golem_chunk_model_42_vertices = {
ASSET_weapons_bed_2p_golem_chunk_model_42_vertices
};

NJS_CNK_MODEL weapons_bed_2p_golem_chunk_model_42 = {
#include "assets/stg15D/weapons_bed_2p_golem_chunk_model_42.inc"
    weapons_bed_2p_golem_chunk_model_42_fields_0((Sint32*)&weapons_bed_2p_golem_chunk_model_42_vertices, weapons_bed_2p_golem_chunk_model_42_polygons)
};

NJS_CNK_OBJECT ai_enemy_chunk_object_03 = {
#include "assets/stg15D/ai_enemy_chunk_object_03.inc"
    ai_enemy_chunk_object_03_fields_0(&weapons_bed_2p_golem_chunk_model_42, &weapons_bed_2p_golem_chunk_object_36, NULL)
};

NJS_MKEY_F weapons_bed_2p_golem_float_keys_1[14] = {
ASSET_weapons_bed_2p_golem_float_keys_1
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_1[14] = {
ASSET_weapons_bed_2p_golem_angle_keys_1
};

NJS_MKEY_F weapons_bed_2p_golem_float_keys_2[7] = {
ASSET_weapons_bed_2p_golem_float_keys_2
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_2[14] = {
ASSET_weapons_bed_2p_golem_angle_keys_2
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_3[14] = {
ASSET_weapons_bed_2p_golem_angle_keys_3
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_4[14] = {
ASSET_weapons_bed_2p_golem_angle_keys_4
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_5[13] = {
ASSET_weapons_bed_2p_golem_angle_keys_5
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_6[14] = {
ASSET_weapons_bed_2p_golem_angle_keys_6
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_7[14] = {
ASSET_weapons_bed_2p_golem_angle_keys_7
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_8[14] = {
ASSET_weapons_bed_2p_golem_angle_keys_8
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_9[14] = {
ASSET_weapons_bed_2p_golem_angle_keys_9
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_10[13] = {
ASSET_weapons_bed_2p_golem_angle_keys_10
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_11[14] = {
ASSET_weapons_bed_2p_golem_angle_keys_11
};

NJS_MDATA2 weapons_bed_2p_golem_motion_1_tracks[14] = {
#include "assets/stg15D/weapons_bed_2p_golem_motion_1_tracks.inc"
    { weapons_bed_2p_golem_motion_1_tracks_fields_0(weapons_bed_2p_golem_float_keys_1, weapons_bed_2p_golem_angle_keys_1) },
    { weapons_bed_2p_golem_motion_1_tracks_fields_1(weapons_bed_2p_golem_float_keys_2, NULL) },
    { weapons_bed_2p_golem_motion_1_tracks_fields_2(NULL, NULL) },
    { weapons_bed_2p_golem_motion_1_tracks_fields_3(NULL, weapons_bed_2p_golem_angle_keys_2) },
    { weapons_bed_2p_golem_motion_1_tracks_fields_4(NULL, weapons_bed_2p_golem_angle_keys_3) },
    { weapons_bed_2p_golem_motion_1_tracks_fields_5(NULL, weapons_bed_2p_golem_angle_keys_4) },
    { weapons_bed_2p_golem_motion_1_tracks_fields_6(NULL, weapons_bed_2p_golem_angle_keys_5) },
    { weapons_bed_2p_golem_motion_1_tracks_fields_7(NULL, weapons_bed_2p_golem_angle_keys_6) },
    { weapons_bed_2p_golem_motion_1_tracks_fields_8(NULL, weapons_bed_2p_golem_angle_keys_7) },
    { weapons_bed_2p_golem_motion_1_tracks_fields_9(NULL, weapons_bed_2p_golem_angle_keys_8) },
    { weapons_bed_2p_golem_motion_1_tracks_fields_10(NULL, NULL) },
    { weapons_bed_2p_golem_motion_1_tracks_fields_11(NULL, weapons_bed_2p_golem_angle_keys_9) },
    { weapons_bed_2p_golem_motion_1_tracks_fields_12(NULL, weapons_bed_2p_golem_angle_keys_10) },
    { weapons_bed_2p_golem_motion_1_tracks_fields_13(NULL, weapons_bed_2p_golem_angle_keys_11) },
};

NJS_MOTION weapons_bed_2p_golem_motion_1 = {
#include "assets/stg15D/weapons_bed_2p_golem_motion_1.inc"
    weapons_bed_2p_golem_motion_1_fields_0(weapons_bed_2p_golem_motion_1_tracks)
};

NJS_MKEY_F weapons_bed_2p_golem_float_keys_3[8] = {
ASSET_weapons_bed_2p_golem_float_keys_3
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_12[8] = {
ASSET_weapons_bed_2p_golem_angle_keys_12
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_13[8] = {
ASSET_weapons_bed_2p_golem_angle_keys_13
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_14[8] = {
ASSET_weapons_bed_2p_golem_angle_keys_14
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_15[8] = {
ASSET_weapons_bed_2p_golem_angle_keys_15
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_16[8] = {
ASSET_weapons_bed_2p_golem_angle_keys_16
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_17[8] = {
ASSET_weapons_bed_2p_golem_angle_keys_17
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_18[8] = {
ASSET_weapons_bed_2p_golem_angle_keys_18
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_19[8] = {
ASSET_weapons_bed_2p_golem_angle_keys_19
};

NJS_MKEY_F weapons_bed_2p_golem_float_keys_4[8] = {
ASSET_weapons_bed_2p_golem_float_keys_4
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_20[8] = {
ASSET_weapons_bed_2p_golem_angle_keys_20
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_21[8] = {
ASSET_weapons_bed_2p_golem_angle_keys_21
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_22[8] = {
ASSET_weapons_bed_2p_golem_angle_keys_22
};

NJS_MDATA2 weapons_bed_2p_golem_motion_2_tracks[14] = {
#include "assets/stg15D/weapons_bed_2p_golem_motion_2_tracks.inc"
    { weapons_bed_2p_golem_motion_2_tracks_fields_0(weapons_bed_2p_golem_float_keys_3, weapons_bed_2p_golem_angle_keys_12) },
    { weapons_bed_2p_golem_motion_2_tracks_fields_1(NULL, NULL) },
    { weapons_bed_2p_golem_motion_2_tracks_fields_2(NULL, NULL) },
    { weapons_bed_2p_golem_motion_2_tracks_fields_3(NULL, weapons_bed_2p_golem_angle_keys_13) },
    { weapons_bed_2p_golem_motion_2_tracks_fields_4(NULL, weapons_bed_2p_golem_angle_keys_14) },
    { weapons_bed_2p_golem_motion_2_tracks_fields_5(NULL, weapons_bed_2p_golem_angle_keys_15) },
    { weapons_bed_2p_golem_motion_2_tracks_fields_6(NULL, weapons_bed_2p_golem_angle_keys_16) },
    { weapons_bed_2p_golem_motion_2_tracks_fields_7(NULL, weapons_bed_2p_golem_angle_keys_17) },
    { weapons_bed_2p_golem_motion_2_tracks_fields_8(NULL, weapons_bed_2p_golem_angle_keys_18) },
    { weapons_bed_2p_golem_motion_2_tracks_fields_9(NULL, weapons_bed_2p_golem_angle_keys_19) },
    { weapons_bed_2p_golem_motion_2_tracks_fields_10(weapons_bed_2p_golem_float_keys_4, NULL) },
    { weapons_bed_2p_golem_motion_2_tracks_fields_11(NULL, weapons_bed_2p_golem_angle_keys_20) },
    { weapons_bed_2p_golem_motion_2_tracks_fields_12(NULL, weapons_bed_2p_golem_angle_keys_21) },
    { weapons_bed_2p_golem_motion_2_tracks_fields_13(NULL, weapons_bed_2p_golem_angle_keys_22) },
};

NJS_MOTION weapons_bed_2p_golem_motion_2 = {
#include "assets/stg15D/weapons_bed_2p_golem_motion_2.inc"
    weapons_bed_2p_golem_motion_2_fields_0(weapons_bed_2p_golem_motion_2_tracks)
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_23[9] = {
ASSET_weapons_bed_2p_golem_angle_keys_23
};

NJS_MKEY_F weapons_bed_2p_golem_float_keys_5[9] = {
ASSET_weapons_bed_2p_golem_float_keys_5
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_24[9] = {
ASSET_weapons_bed_2p_golem_angle_keys_24
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_25[9] = {
ASSET_weapons_bed_2p_golem_angle_keys_25
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_26[9] = {
ASSET_weapons_bed_2p_golem_angle_keys_26
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_27[9] = {
ASSET_weapons_bed_2p_golem_angle_keys_27
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_28[9] = {
ASSET_weapons_bed_2p_golem_angle_keys_28
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_29[9] = {
ASSET_weapons_bed_2p_golem_angle_keys_29
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_30[9] = {
ASSET_weapons_bed_2p_golem_angle_keys_30
};

NJS_MKEY_F weapons_bed_2p_golem_float_keys_6[9] = {
ASSET_weapons_bed_2p_golem_float_keys_6
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_31[9] = {
ASSET_weapons_bed_2p_golem_angle_keys_31
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_32[9] = {
ASSET_weapons_bed_2p_golem_angle_keys_32
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_33[9] = {
ASSET_weapons_bed_2p_golem_angle_keys_33
};

NJS_MDATA2 weapons_bed_2p_golem_motion_3_tracks[14] = {
#include "assets/stg15D/weapons_bed_2p_golem_motion_3_tracks.inc"
    { weapons_bed_2p_golem_motion_3_tracks_fields_0(NULL, weapons_bed_2p_golem_angle_keys_23) },
    { weapons_bed_2p_golem_motion_3_tracks_fields_1(weapons_bed_2p_golem_float_keys_5, NULL) },
    { weapons_bed_2p_golem_motion_3_tracks_fields_2(NULL, NULL) },
    { weapons_bed_2p_golem_motion_3_tracks_fields_3(NULL, weapons_bed_2p_golem_angle_keys_24) },
    { weapons_bed_2p_golem_motion_3_tracks_fields_4(NULL, weapons_bed_2p_golem_angle_keys_25) },
    { weapons_bed_2p_golem_motion_3_tracks_fields_5(NULL, weapons_bed_2p_golem_angle_keys_26) },
    { weapons_bed_2p_golem_motion_3_tracks_fields_6(NULL, weapons_bed_2p_golem_angle_keys_27) },
    { weapons_bed_2p_golem_motion_3_tracks_fields_7(NULL, weapons_bed_2p_golem_angle_keys_28) },
    { weapons_bed_2p_golem_motion_3_tracks_fields_8(NULL, weapons_bed_2p_golem_angle_keys_29) },
    { weapons_bed_2p_golem_motion_3_tracks_fields_9(NULL, weapons_bed_2p_golem_angle_keys_30) },
    { weapons_bed_2p_golem_motion_3_tracks_fields_10(weapons_bed_2p_golem_float_keys_6, NULL) },
    { weapons_bed_2p_golem_motion_3_tracks_fields_11(NULL, weapons_bed_2p_golem_angle_keys_31) },
    { weapons_bed_2p_golem_motion_3_tracks_fields_12(NULL, weapons_bed_2p_golem_angle_keys_32) },
    { weapons_bed_2p_golem_motion_3_tracks_fields_13(NULL, weapons_bed_2p_golem_angle_keys_33) },
};

NJS_MOTION weapons_bed_2p_golem_motion_3 = {
#include "assets/stg15D/weapons_bed_2p_golem_motion_3.inc"
    weapons_bed_2p_golem_motion_3_fields_0(weapons_bed_2p_golem_motion_3_tracks)
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_34[3] = {
ASSET_weapons_bed_2p_golem_angle_keys_34
};

NJS_MKEY_F weapons_bed_2p_golem_float_keys_7[3] = {
ASSET_weapons_bed_2p_golem_float_keys_7
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_35[3] = {
ASSET_weapons_bed_2p_golem_angle_keys_35
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_36[3] = {
ASSET_weapons_bed_2p_golem_angle_keys_36
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_37[3] = {
ASSET_weapons_bed_2p_golem_angle_keys_37
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_38[3] = {
ASSET_weapons_bed_2p_golem_angle_keys_38
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_39[3] = {
ASSET_weapons_bed_2p_golem_angle_keys_39
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_40[3] = {
ASSET_weapons_bed_2p_golem_angle_keys_40
};

NJS_MDATA2 weapons_bed_2p_golem_motion_4_tracks[14] = {
#include "assets/stg15D/weapons_bed_2p_golem_motion_4_tracks.inc"
    { weapons_bed_2p_golem_motion_4_tracks_fields_0(NULL, weapons_bed_2p_golem_angle_keys_34) },
    { weapons_bed_2p_golem_motion_4_tracks_fields_1(weapons_bed_2p_golem_float_keys_7, NULL) },
    { weapons_bed_2p_golem_motion_4_tracks_fields_2(NULL, NULL) },
    { weapons_bed_2p_golem_motion_4_tracks_fields_3(NULL, NULL) },
    { weapons_bed_2p_golem_motion_4_tracks_fields_4(NULL, NULL) },
    { weapons_bed_2p_golem_motion_4_tracks_fields_5(NULL, weapons_bed_2p_golem_angle_keys_35) },
    { weapons_bed_2p_golem_motion_4_tracks_fields_6(NULL, weapons_bed_2p_golem_angle_keys_36) },
    { weapons_bed_2p_golem_motion_4_tracks_fields_7(NULL, weapons_bed_2p_golem_angle_keys_37) },
    { weapons_bed_2p_golem_motion_4_tracks_fields_8(NULL, NULL) },
    { weapons_bed_2p_golem_motion_4_tracks_fields_9(NULL, NULL) },
    { weapons_bed_2p_golem_motion_4_tracks_fields_10(NULL, NULL) },
    { weapons_bed_2p_golem_motion_4_tracks_fields_11(NULL, weapons_bed_2p_golem_angle_keys_38) },
    { weapons_bed_2p_golem_motion_4_tracks_fields_12(NULL, weapons_bed_2p_golem_angle_keys_39) },
    { weapons_bed_2p_golem_motion_4_tracks_fields_13(NULL, weapons_bed_2p_golem_angle_keys_40) },
};

NJS_MOTION weapons_bed_2p_golem_motion_4 = {
#include "assets/stg15D/weapons_bed_2p_golem_motion_4.inc"
    weapons_bed_2p_golem_motion_4_fields_0(weapons_bed_2p_golem_motion_4_tracks)
};

NJS_MKEY_F weapons_bed_2p_golem_float_keys_8[11] = {
ASSET_weapons_bed_2p_golem_float_keys_8
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_41[11] = {
ASSET_weapons_bed_2p_golem_angle_keys_41
};

NJS_MKEY_F weapons_bed_2p_golem_float_keys_9[10] = {
ASSET_weapons_bed_2p_golem_float_keys_9
};

NJS_MKEY_F weapons_bed_2p_golem_float_keys_10[2] = {
ASSET_weapons_bed_2p_golem_float_keys_10
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_42[11] = {
ASSET_weapons_bed_2p_golem_angle_keys_42
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_43[11] = {
ASSET_weapons_bed_2p_golem_angle_keys_43
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_44[11] = {
ASSET_weapons_bed_2p_golem_angle_keys_44
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_45[11] = {
ASSET_weapons_bed_2p_golem_angle_keys_45
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_46[11] = {
ASSET_weapons_bed_2p_golem_angle_keys_46
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_47[11] = {
ASSET_weapons_bed_2p_golem_angle_keys_47
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_48[11] = {
ASSET_weapons_bed_2p_golem_angle_keys_48
};

NJS_MKEY_F weapons_bed_2p_golem_float_keys_11[10] = {
ASSET_weapons_bed_2p_golem_float_keys_11
};

NJS_MKEY_F weapons_bed_2p_golem_float_keys_12[11] = {
ASSET_weapons_bed_2p_golem_float_keys_12
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_49[11] = {
ASSET_weapons_bed_2p_golem_angle_keys_49
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_50[11] = {
ASSET_weapons_bed_2p_golem_angle_keys_50
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_51[11] = {
ASSET_weapons_bed_2p_golem_angle_keys_51
};

NJS_MDATA2 weapons_bed_2p_golem_motion_5_tracks[14] = {
#include "assets/stg15D/weapons_bed_2p_golem_motion_5_tracks.inc"
    { weapons_bed_2p_golem_motion_5_tracks_fields_0(weapons_bed_2p_golem_float_keys_8, weapons_bed_2p_golem_angle_keys_41) },
    { weapons_bed_2p_golem_motion_5_tracks_fields_1(weapons_bed_2p_golem_float_keys_9, NULL) },
    { weapons_bed_2p_golem_motion_5_tracks_fields_2(weapons_bed_2p_golem_float_keys_10, NULL) },
    { weapons_bed_2p_golem_motion_5_tracks_fields_3(NULL, weapons_bed_2p_golem_angle_keys_42) },
    { weapons_bed_2p_golem_motion_5_tracks_fields_4(NULL, weapons_bed_2p_golem_angle_keys_43) },
    { weapons_bed_2p_golem_motion_5_tracks_fields_5(NULL, weapons_bed_2p_golem_angle_keys_44) },
    { weapons_bed_2p_golem_motion_5_tracks_fields_6(NULL, weapons_bed_2p_golem_angle_keys_45) },
    { weapons_bed_2p_golem_motion_5_tracks_fields_7(NULL, weapons_bed_2p_golem_angle_keys_46) },
    { weapons_bed_2p_golem_motion_5_tracks_fields_8(NULL, weapons_bed_2p_golem_angle_keys_47) },
    { weapons_bed_2p_golem_motion_5_tracks_fields_9(NULL, weapons_bed_2p_golem_angle_keys_48) },
    { weapons_bed_2p_golem_motion_5_tracks_fields_10(weapons_bed_2p_golem_float_keys_11, NULL) },
    { weapons_bed_2p_golem_motion_5_tracks_fields_11(weapons_bed_2p_golem_float_keys_12, weapons_bed_2p_golem_angle_keys_49) },
    { weapons_bed_2p_golem_motion_5_tracks_fields_12(NULL, weapons_bed_2p_golem_angle_keys_50) },
    { weapons_bed_2p_golem_motion_5_tracks_fields_13(NULL, weapons_bed_2p_golem_angle_keys_51) },
};

NJS_MOTION weapons_bed_2p_golem_motion_5 = {
#include "assets/stg15D/weapons_bed_2p_golem_motion_5.inc"
    weapons_bed_2p_golem_motion_5_fields_0(weapons_bed_2p_golem_motion_5_tracks)
};

NJS_MKEY_F weapons_bed_2p_golem_float_keys_13[2] = {
ASSET_weapons_bed_2p_golem_float_keys_13
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_52[2] = {
ASSET_weapons_bed_2p_golem_angle_keys_52
};

NJS_MKEY_F weapons_bed_2p_golem_float_keys_14[2] = {
ASSET_weapons_bed_2p_golem_float_keys_14
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_53[2] = {
ASSET_weapons_bed_2p_golem_angle_keys_53
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_54[2] = {
ASSET_weapons_bed_2p_golem_angle_keys_54
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_55[2] = {
ASSET_weapons_bed_2p_golem_angle_keys_55
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_56[2] = {
ASSET_weapons_bed_2p_golem_angle_keys_56
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_57[2] = {
ASSET_weapons_bed_2p_golem_angle_keys_57
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_58[2] = {
ASSET_weapons_bed_2p_golem_angle_keys_58
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_59[2] = {
ASSET_weapons_bed_2p_golem_angle_keys_59
};

NJS_MKEY_F weapons_bed_2p_golem_float_keys_15[2] = {
ASSET_weapons_bed_2p_golem_float_keys_15
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_60[2] = {
ASSET_weapons_bed_2p_golem_angle_keys_60
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_61[2] = {
ASSET_weapons_bed_2p_golem_angle_keys_61
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_62[2] = {
ASSET_weapons_bed_2p_golem_angle_keys_62
};

NJS_MDATA2 weapons_bed_2p_golem_motion_6_tracks[14] = {
#include "assets/stg15D/weapons_bed_2p_golem_motion_6_tracks.inc"
    { weapons_bed_2p_golem_motion_6_tracks_fields_0(weapons_bed_2p_golem_float_keys_13, weapons_bed_2p_golem_angle_keys_52) },
    { weapons_bed_2p_golem_motion_6_tracks_fields_1(NULL, NULL) },
    { weapons_bed_2p_golem_motion_6_tracks_fields_2(weapons_bed_2p_golem_float_keys_14, NULL) },
    { weapons_bed_2p_golem_motion_6_tracks_fields_3(NULL, weapons_bed_2p_golem_angle_keys_53) },
    { weapons_bed_2p_golem_motion_6_tracks_fields_4(NULL, weapons_bed_2p_golem_angle_keys_54) },
    { weapons_bed_2p_golem_motion_6_tracks_fields_5(NULL, weapons_bed_2p_golem_angle_keys_55) },
    { weapons_bed_2p_golem_motion_6_tracks_fields_6(NULL, weapons_bed_2p_golem_angle_keys_56) },
    { weapons_bed_2p_golem_motion_6_tracks_fields_7(NULL, weapons_bed_2p_golem_angle_keys_57) },
    { weapons_bed_2p_golem_motion_6_tracks_fields_8(NULL, weapons_bed_2p_golem_angle_keys_58) },
    { weapons_bed_2p_golem_motion_6_tracks_fields_9(NULL, weapons_bed_2p_golem_angle_keys_59) },
    { weapons_bed_2p_golem_motion_6_tracks_fields_10(NULL, NULL) },
    { weapons_bed_2p_golem_motion_6_tracks_fields_11(weapons_bed_2p_golem_float_keys_15, weapons_bed_2p_golem_angle_keys_60) },
    { weapons_bed_2p_golem_motion_6_tracks_fields_12(NULL, weapons_bed_2p_golem_angle_keys_61) },
    { weapons_bed_2p_golem_motion_6_tracks_fields_13(NULL, weapons_bed_2p_golem_angle_keys_62) },
};

NJS_MOTION weapons_bed_2p_golem_motion_6 = {
#include "assets/stg15D/weapons_bed_2p_golem_motion_6.inc"
    weapons_bed_2p_golem_motion_6_fields_0(weapons_bed_2p_golem_motion_6_tracks)
};

NJS_MKEY_F weapons_bed_2p_golem_float_keys_16[5] = {
ASSET_weapons_bed_2p_golem_float_keys_16
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_63[5] = {
ASSET_weapons_bed_2p_golem_angle_keys_63
};

NJS_MKEY_F weapons_bed_2p_golem_float_keys_17[5] = {
ASSET_weapons_bed_2p_golem_float_keys_17
};

NJS_MKEY_F weapons_bed_2p_golem_float_keys_18[2] = {
ASSET_weapons_bed_2p_golem_float_keys_18
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_64[5] = {
ASSET_weapons_bed_2p_golem_angle_keys_64
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_65[5] = {
ASSET_weapons_bed_2p_golem_angle_keys_65
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_66[5] = {
ASSET_weapons_bed_2p_golem_angle_keys_66
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_67[5] = {
ASSET_weapons_bed_2p_golem_angle_keys_67
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_68[5] = {
ASSET_weapons_bed_2p_golem_angle_keys_68
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_69[5] = {
ASSET_weapons_bed_2p_golem_angle_keys_69
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_70[5] = {
ASSET_weapons_bed_2p_golem_angle_keys_70
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_71[5] = {
ASSET_weapons_bed_2p_golem_angle_keys_71
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_72[5] = {
ASSET_weapons_bed_2p_golem_angle_keys_72
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_73[5] = {
ASSET_weapons_bed_2p_golem_angle_keys_73
};

NJS_MDATA2 weapons_bed_2p_golem_motion_7_tracks[14] = {
#include "assets/stg15D/weapons_bed_2p_golem_motion_7_tracks.inc"
    { weapons_bed_2p_golem_motion_7_tracks_fields_0(weapons_bed_2p_golem_float_keys_16, weapons_bed_2p_golem_angle_keys_63) },
    { weapons_bed_2p_golem_motion_7_tracks_fields_1(weapons_bed_2p_golem_float_keys_17, NULL) },
    { weapons_bed_2p_golem_motion_7_tracks_fields_2(weapons_bed_2p_golem_float_keys_18, NULL) },
    { weapons_bed_2p_golem_motion_7_tracks_fields_3(NULL, weapons_bed_2p_golem_angle_keys_64) },
    { weapons_bed_2p_golem_motion_7_tracks_fields_4(NULL, weapons_bed_2p_golem_angle_keys_65) },
    { weapons_bed_2p_golem_motion_7_tracks_fields_5(NULL, weapons_bed_2p_golem_angle_keys_66) },
    { weapons_bed_2p_golem_motion_7_tracks_fields_6(NULL, weapons_bed_2p_golem_angle_keys_67) },
    { weapons_bed_2p_golem_motion_7_tracks_fields_7(NULL, weapons_bed_2p_golem_angle_keys_68) },
    { weapons_bed_2p_golem_motion_7_tracks_fields_8(NULL, weapons_bed_2p_golem_angle_keys_69) },
    { weapons_bed_2p_golem_motion_7_tracks_fields_9(NULL, weapons_bed_2p_golem_angle_keys_70) },
    { weapons_bed_2p_golem_motion_7_tracks_fields_10(NULL, NULL) },
    { weapons_bed_2p_golem_motion_7_tracks_fields_11(NULL, weapons_bed_2p_golem_angle_keys_71) },
    { weapons_bed_2p_golem_motion_7_tracks_fields_12(NULL, weapons_bed_2p_golem_angle_keys_72) },
    { weapons_bed_2p_golem_motion_7_tracks_fields_13(NULL, weapons_bed_2p_golem_angle_keys_73) },
};

NJS_MOTION weapons_bed_2p_golem_motion_7 = {
#include "assets/stg15D/weapons_bed_2p_golem_motion_7.inc"
    weapons_bed_2p_golem_motion_7_fields_0(weapons_bed_2p_golem_motion_7_tracks)
};

NJS_MKEY_F weapons_bed_2p_golem_float_keys_19[4] = {
ASSET_weapons_bed_2p_golem_float_keys_19
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_74[4] = {
ASSET_weapons_bed_2p_golem_angle_keys_74
};

NJS_MKEY_F weapons_bed_2p_golem_float_keys_20[4] = {
ASSET_weapons_bed_2p_golem_float_keys_20
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_75[4] = {
ASSET_weapons_bed_2p_golem_angle_keys_75
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_76[4] = {
ASSET_weapons_bed_2p_golem_angle_keys_76
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_77[4] = {
ASSET_weapons_bed_2p_golem_angle_keys_77
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_78[4] = {
ASSET_weapons_bed_2p_golem_angle_keys_78
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_79[4] = {
ASSET_weapons_bed_2p_golem_angle_keys_79
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_80[4] = {
ASSET_weapons_bed_2p_golem_angle_keys_80
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_81[4] = {
ASSET_weapons_bed_2p_golem_angle_keys_81
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_82[4] = {
ASSET_weapons_bed_2p_golem_angle_keys_82
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_83[4] = {
ASSET_weapons_bed_2p_golem_angle_keys_83
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_84[4] = {
ASSET_weapons_bed_2p_golem_angle_keys_84
};

NJS_MDATA2 weapons_bed_2p_golem_motion_8_tracks[14] = {
#include "assets/stg15D/weapons_bed_2p_golem_motion_8_tracks.inc"
    { weapons_bed_2p_golem_motion_8_tracks_fields_0(weapons_bed_2p_golem_float_keys_19, weapons_bed_2p_golem_angle_keys_74) },
    { weapons_bed_2p_golem_motion_8_tracks_fields_1(weapons_bed_2p_golem_float_keys_20, NULL) },
    { weapons_bed_2p_golem_motion_8_tracks_fields_2(NULL, NULL) },
    { weapons_bed_2p_golem_motion_8_tracks_fields_3(NULL, weapons_bed_2p_golem_angle_keys_75) },
    { weapons_bed_2p_golem_motion_8_tracks_fields_4(NULL, weapons_bed_2p_golem_angle_keys_76) },
    { weapons_bed_2p_golem_motion_8_tracks_fields_5(NULL, weapons_bed_2p_golem_angle_keys_77) },
    { weapons_bed_2p_golem_motion_8_tracks_fields_6(NULL, weapons_bed_2p_golem_angle_keys_78) },
    { weapons_bed_2p_golem_motion_8_tracks_fields_7(NULL, weapons_bed_2p_golem_angle_keys_79) },
    { weapons_bed_2p_golem_motion_8_tracks_fields_8(NULL, weapons_bed_2p_golem_angle_keys_80) },
    { weapons_bed_2p_golem_motion_8_tracks_fields_9(NULL, weapons_bed_2p_golem_angle_keys_81) },
    { weapons_bed_2p_golem_motion_8_tracks_fields_10(NULL, NULL) },
    { weapons_bed_2p_golem_motion_8_tracks_fields_11(NULL, weapons_bed_2p_golem_angle_keys_82) },
    { weapons_bed_2p_golem_motion_8_tracks_fields_12(NULL, weapons_bed_2p_golem_angle_keys_83) },
    { weapons_bed_2p_golem_motion_8_tracks_fields_13(NULL, weapons_bed_2p_golem_angle_keys_84) },
};

NJS_MOTION weapons_bed_2p_golem_motion_8 = {
#include "assets/stg15D/weapons_bed_2p_golem_motion_8.inc"
    weapons_bed_2p_golem_motion_8_fields_0(weapons_bed_2p_golem_motion_8_tracks)
};

NJS_MKEY_F weapons_bed_2p_golem_float_keys_21[8] = {
ASSET_weapons_bed_2p_golem_float_keys_21
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_85[8] = {
ASSET_weapons_bed_2p_golem_angle_keys_85
};

NJS_MKEY_F weapons_bed_2p_golem_float_keys_22[2] = {
ASSET_weapons_bed_2p_golem_float_keys_22
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_86[8] = {
ASSET_weapons_bed_2p_golem_angle_keys_86
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_87[8] = {
ASSET_weapons_bed_2p_golem_angle_keys_87
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_88[8] = {
ASSET_weapons_bed_2p_golem_angle_keys_88
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_89[8] = {
ASSET_weapons_bed_2p_golem_angle_keys_89
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_90[8] = {
ASSET_weapons_bed_2p_golem_angle_keys_90
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_91[8] = {
ASSET_weapons_bed_2p_golem_angle_keys_91
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_92[8] = {
ASSET_weapons_bed_2p_golem_angle_keys_92
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_93[8] = {
ASSET_weapons_bed_2p_golem_angle_keys_93
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_94[8] = {
ASSET_weapons_bed_2p_golem_angle_keys_94
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_95[8] = {
ASSET_weapons_bed_2p_golem_angle_keys_95
};

NJS_MDATA2 weapons_bed_2p_golem_motion_9_tracks[14] = {
#include "assets/stg15D/weapons_bed_2p_golem_motion_9_tracks.inc"
    { weapons_bed_2p_golem_motion_9_tracks_fields_0(weapons_bed_2p_golem_float_keys_21, weapons_bed_2p_golem_angle_keys_85) },
    { weapons_bed_2p_golem_motion_9_tracks_fields_1(NULL, NULL) },
    { weapons_bed_2p_golem_motion_9_tracks_fields_2(weapons_bed_2p_golem_float_keys_22, NULL) },
    { weapons_bed_2p_golem_motion_9_tracks_fields_3(NULL, weapons_bed_2p_golem_angle_keys_86) },
    { weapons_bed_2p_golem_motion_9_tracks_fields_4(NULL, weapons_bed_2p_golem_angle_keys_87) },
    { weapons_bed_2p_golem_motion_9_tracks_fields_5(NULL, weapons_bed_2p_golem_angle_keys_88) },
    { weapons_bed_2p_golem_motion_9_tracks_fields_6(NULL, weapons_bed_2p_golem_angle_keys_89) },
    { weapons_bed_2p_golem_motion_9_tracks_fields_7(NULL, weapons_bed_2p_golem_angle_keys_90) },
    { weapons_bed_2p_golem_motion_9_tracks_fields_8(NULL, weapons_bed_2p_golem_angle_keys_91) },
    { weapons_bed_2p_golem_motion_9_tracks_fields_9(NULL, weapons_bed_2p_golem_angle_keys_92) },
    { weapons_bed_2p_golem_motion_9_tracks_fields_10(NULL, NULL) },
    { weapons_bed_2p_golem_motion_9_tracks_fields_11(NULL, weapons_bed_2p_golem_angle_keys_93) },
    { weapons_bed_2p_golem_motion_9_tracks_fields_12(NULL, weapons_bed_2p_golem_angle_keys_94) },
    { weapons_bed_2p_golem_motion_9_tracks_fields_13(NULL, weapons_bed_2p_golem_angle_keys_95) },
};

NJS_MOTION weapons_bed_2p_golem_motion_9 = {
#include "assets/stg15D/weapons_bed_2p_golem_motion_9.inc"
    weapons_bed_2p_golem_motion_9_fields_0(weapons_bed_2p_golem_motion_9_tracks)
};

NJS_MKEY_F weapons_bed_2p_golem_float_keys_23[4] = {
ASSET_weapons_bed_2p_golem_float_keys_23
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_96[4] = {
ASSET_weapons_bed_2p_golem_angle_keys_96
};

NJS_MKEY_F weapons_bed_2p_golem_float_keys_24[4] = {
ASSET_weapons_bed_2p_golem_float_keys_24
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_97[4] = {
ASSET_weapons_bed_2p_golem_angle_keys_97
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_98[4] = {
ASSET_weapons_bed_2p_golem_angle_keys_98
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_99[4] = {
ASSET_weapons_bed_2p_golem_angle_keys_99
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_100[4] = {
ASSET_weapons_bed_2p_golem_angle_keys_100
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_101[4] = {
ASSET_weapons_bed_2p_golem_angle_keys_101
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_102[4] = {
ASSET_weapons_bed_2p_golem_angle_keys_102
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_103[4] = {
ASSET_weapons_bed_2p_golem_angle_keys_103
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_104[4] = {
ASSET_weapons_bed_2p_golem_angle_keys_104
};

NJS_MDATA2 weapons_bed_2p_golem_motion_10_tracks[14] = {
#include "assets/stg15D/weapons_bed_2p_golem_motion_10_tracks.inc"
    { weapons_bed_2p_golem_motion_10_tracks_fields_0(weapons_bed_2p_golem_float_keys_23, weapons_bed_2p_golem_angle_keys_96) },
    { weapons_bed_2p_golem_motion_10_tracks_fields_1(weapons_bed_2p_golem_float_keys_24, NULL) },
    { weapons_bed_2p_golem_motion_10_tracks_fields_2(NULL, NULL) },
    { weapons_bed_2p_golem_motion_10_tracks_fields_3(NULL, weapons_bed_2p_golem_angle_keys_97) },
    { weapons_bed_2p_golem_motion_10_tracks_fields_4(NULL, weapons_bed_2p_golem_angle_keys_98) },
    { weapons_bed_2p_golem_motion_10_tracks_fields_5(NULL, weapons_bed_2p_golem_angle_keys_99) },
    { weapons_bed_2p_golem_motion_10_tracks_fields_6(NULL, weapons_bed_2p_golem_angle_keys_100) },
    { weapons_bed_2p_golem_motion_10_tracks_fields_7(NULL, weapons_bed_2p_golem_angle_keys_101) },
    { weapons_bed_2p_golem_motion_10_tracks_fields_8(NULL, NULL) },
    { weapons_bed_2p_golem_motion_10_tracks_fields_9(NULL, NULL) },
    { weapons_bed_2p_golem_motion_10_tracks_fields_10(NULL, NULL) },
    { weapons_bed_2p_golem_motion_10_tracks_fields_11(NULL, weapons_bed_2p_golem_angle_keys_102) },
    { weapons_bed_2p_golem_motion_10_tracks_fields_12(NULL, weapons_bed_2p_golem_angle_keys_103) },
    { weapons_bed_2p_golem_motion_10_tracks_fields_13(NULL, weapons_bed_2p_golem_angle_keys_104) },
};

NJS_MOTION weapons_bed_2p_golem_motion_10 = {
#include "assets/stg15D/weapons_bed_2p_golem_motion_10.inc"
    weapons_bed_2p_golem_motion_10_fields_0(weapons_bed_2p_golem_motion_10_tracks)
};

NJS_MKEY_F weapons_bed_2p_golem_float_keys_25[13] = {
ASSET_weapons_bed_2p_golem_float_keys_25
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_105[13] = {
ASSET_weapons_bed_2p_golem_angle_keys_105
};

NJS_MKEY_F weapons_bed_2p_golem_float_keys_26[13] = {
ASSET_weapons_bed_2p_golem_float_keys_26
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_106[13] = {
ASSET_weapons_bed_2p_golem_angle_keys_106
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_107[13] = {
ASSET_weapons_bed_2p_golem_angle_keys_107
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_108[13] = {
ASSET_weapons_bed_2p_golem_angle_keys_108
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_109[13] = {
ASSET_weapons_bed_2p_golem_angle_keys_109
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_110[13] = {
ASSET_weapons_bed_2p_golem_angle_keys_110
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_111[13] = {
ASSET_weapons_bed_2p_golem_angle_keys_111
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_112[13] = {
ASSET_weapons_bed_2p_golem_angle_keys_112
};

NJS_MKEY_F weapons_bed_2p_golem_float_keys_27[3] = {
ASSET_weapons_bed_2p_golem_float_keys_27
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_113[13] = {
ASSET_weapons_bed_2p_golem_angle_keys_113
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_114[13] = {
ASSET_weapons_bed_2p_golem_angle_keys_114
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_115[13] = {
ASSET_weapons_bed_2p_golem_angle_keys_115
};

NJS_MDATA2 weapons_bed_2p_golem_motion_11_tracks[14] = {
#include "assets/stg15D/weapons_bed_2p_golem_motion_11_tracks.inc"
    { weapons_bed_2p_golem_motion_11_tracks_fields_0(weapons_bed_2p_golem_float_keys_25, weapons_bed_2p_golem_angle_keys_105) },
    { weapons_bed_2p_golem_motion_11_tracks_fields_1(weapons_bed_2p_golem_float_keys_26, NULL) },
    { weapons_bed_2p_golem_motion_11_tracks_fields_2(NULL, NULL) },
    { weapons_bed_2p_golem_motion_11_tracks_fields_3(NULL, weapons_bed_2p_golem_angle_keys_106) },
    { weapons_bed_2p_golem_motion_11_tracks_fields_4(NULL, weapons_bed_2p_golem_angle_keys_107) },
    { weapons_bed_2p_golem_motion_11_tracks_fields_5(NULL, weapons_bed_2p_golem_angle_keys_108) },
    { weapons_bed_2p_golem_motion_11_tracks_fields_6(NULL, weapons_bed_2p_golem_angle_keys_109) },
    { weapons_bed_2p_golem_motion_11_tracks_fields_7(NULL, weapons_bed_2p_golem_angle_keys_110) },
    { weapons_bed_2p_golem_motion_11_tracks_fields_8(NULL, weapons_bed_2p_golem_angle_keys_111) },
    { weapons_bed_2p_golem_motion_11_tracks_fields_9(NULL, weapons_bed_2p_golem_angle_keys_112) },
    { weapons_bed_2p_golem_motion_11_tracks_fields_10(weapons_bed_2p_golem_float_keys_27, NULL) },
    { weapons_bed_2p_golem_motion_11_tracks_fields_11(NULL, weapons_bed_2p_golem_angle_keys_113) },
    { weapons_bed_2p_golem_motion_11_tracks_fields_12(NULL, weapons_bed_2p_golem_angle_keys_114) },
    { weapons_bed_2p_golem_motion_11_tracks_fields_13(NULL, weapons_bed_2p_golem_angle_keys_115) },
};

NJS_MOTION weapons_bed_2p_golem_motion_11 = {
#include "assets/stg15D/weapons_bed_2p_golem_motion_11.inc"
    weapons_bed_2p_golem_motion_11_fields_0(weapons_bed_2p_golem_motion_11_tracks)
};

NJS_MKEY_F weapons_bed_2p_golem_float_keys_28[9] = {
ASSET_weapons_bed_2p_golem_float_keys_28
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_116[9] = {
ASSET_weapons_bed_2p_golem_angle_keys_116
};

NJS_MKEY_F weapons_bed_2p_golem_float_keys_29[9] = {
ASSET_weapons_bed_2p_golem_float_keys_29
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_117[9] = {
ASSET_weapons_bed_2p_golem_angle_keys_117
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_118[9] = {
ASSET_weapons_bed_2p_golem_angle_keys_118
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_119[9] = {
ASSET_weapons_bed_2p_golem_angle_keys_119
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_120[9] = {
ASSET_weapons_bed_2p_golem_angle_keys_120
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_121[9] = {
ASSET_weapons_bed_2p_golem_angle_keys_121
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_122[9] = {
ASSET_weapons_bed_2p_golem_angle_keys_122
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_123[9] = {
ASSET_weapons_bed_2p_golem_angle_keys_123
};

NJS_MKEY_F weapons_bed_2p_golem_float_keys_30[9] = {
ASSET_weapons_bed_2p_golem_float_keys_30
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_124[9] = {
ASSET_weapons_bed_2p_golem_angle_keys_124
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_125[9] = {
ASSET_weapons_bed_2p_golem_angle_keys_125
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_126[9] = {
ASSET_weapons_bed_2p_golem_angle_keys_126
};

NJS_MDATA2 weapons_bed_2p_golem_motion_12_tracks[14] = {
#include "assets/stg15D/weapons_bed_2p_golem_motion_12_tracks.inc"
    { weapons_bed_2p_golem_motion_12_tracks_fields_0(weapons_bed_2p_golem_float_keys_28, weapons_bed_2p_golem_angle_keys_116) },
    { weapons_bed_2p_golem_motion_12_tracks_fields_1(weapons_bed_2p_golem_float_keys_29, NULL) },
    { weapons_bed_2p_golem_motion_12_tracks_fields_2(NULL, NULL) },
    { weapons_bed_2p_golem_motion_12_tracks_fields_3(NULL, weapons_bed_2p_golem_angle_keys_117) },
    { weapons_bed_2p_golem_motion_12_tracks_fields_4(NULL, weapons_bed_2p_golem_angle_keys_118) },
    { weapons_bed_2p_golem_motion_12_tracks_fields_5(NULL, weapons_bed_2p_golem_angle_keys_119) },
    { weapons_bed_2p_golem_motion_12_tracks_fields_6(NULL, weapons_bed_2p_golem_angle_keys_120) },
    { weapons_bed_2p_golem_motion_12_tracks_fields_7(NULL, weapons_bed_2p_golem_angle_keys_121) },
    { weapons_bed_2p_golem_motion_12_tracks_fields_8(NULL, weapons_bed_2p_golem_angle_keys_122) },
    { weapons_bed_2p_golem_motion_12_tracks_fields_9(NULL, weapons_bed_2p_golem_angle_keys_123) },
    { weapons_bed_2p_golem_motion_12_tracks_fields_10(weapons_bed_2p_golem_float_keys_30, NULL) },
    { weapons_bed_2p_golem_motion_12_tracks_fields_11(NULL, weapons_bed_2p_golem_angle_keys_124) },
    { weapons_bed_2p_golem_motion_12_tracks_fields_12(NULL, weapons_bed_2p_golem_angle_keys_125) },
    { weapons_bed_2p_golem_motion_12_tracks_fields_13(NULL, weapons_bed_2p_golem_angle_keys_126) },
};

NJS_MOTION weapons_bed_2p_golem_motion_12 = {
#include "assets/stg15D/weapons_bed_2p_golem_motion_12.inc"
    weapons_bed_2p_golem_motion_12_fields_0(weapons_bed_2p_golem_motion_12_tracks)
};

NJS_MKEY_F weapons_bed_2p_golem_float_keys_31[5] = {
ASSET_weapons_bed_2p_golem_float_keys_31
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_127[5] = {
ASSET_weapons_bed_2p_golem_angle_keys_127
};

NJS_MKEY_F weapons_bed_2p_golem_float_keys_32[5] = {
ASSET_weapons_bed_2p_golem_float_keys_32
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_128[5] = {
ASSET_weapons_bed_2p_golem_angle_keys_128
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_129[5] = {
ASSET_weapons_bed_2p_golem_angle_keys_129
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_130[5] = {
ASSET_weapons_bed_2p_golem_angle_keys_130
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_131[5] = {
ASSET_weapons_bed_2p_golem_angle_keys_131
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_132[5] = {
ASSET_weapons_bed_2p_golem_angle_keys_132
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_133[5] = {
ASSET_weapons_bed_2p_golem_angle_keys_133
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_134[5] = {
ASSET_weapons_bed_2p_golem_angle_keys_134
};

NJS_MKEY_A weapons_bed_2p_golem_angle_keys_135[5] = {
ASSET_weapons_bed_2p_golem_angle_keys_135
};

NJS_MDATA2 weapons_bed_2p_golem_motion_13_tracks[14] = {
#include "assets/stg15D/weapons_bed_2p_golem_motion_13_tracks.inc"
    { weapons_bed_2p_golem_motion_13_tracks_fields_0(weapons_bed_2p_golem_float_keys_31, weapons_bed_2p_golem_angle_keys_127) },
    { weapons_bed_2p_golem_motion_13_tracks_fields_1(weapons_bed_2p_golem_float_keys_32, NULL) },
    { weapons_bed_2p_golem_motion_13_tracks_fields_2(NULL, NULL) },
    { weapons_bed_2p_golem_motion_13_tracks_fields_3(NULL, weapons_bed_2p_golem_angle_keys_128) },
    { weapons_bed_2p_golem_motion_13_tracks_fields_4(NULL, weapons_bed_2p_golem_angle_keys_129) },
    { weapons_bed_2p_golem_motion_13_tracks_fields_5(NULL, weapons_bed_2p_golem_angle_keys_130) },
    { weapons_bed_2p_golem_motion_13_tracks_fields_6(NULL, weapons_bed_2p_golem_angle_keys_131) },
    { weapons_bed_2p_golem_motion_13_tracks_fields_7(NULL, weapons_bed_2p_golem_angle_keys_132) },
    { weapons_bed_2p_golem_motion_13_tracks_fields_8(NULL, NULL) },
    { weapons_bed_2p_golem_motion_13_tracks_fields_9(NULL, NULL) },
    { weapons_bed_2p_golem_motion_13_tracks_fields_10(NULL, NULL) },
    { weapons_bed_2p_golem_motion_13_tracks_fields_11(NULL, weapons_bed_2p_golem_angle_keys_133) },
    { weapons_bed_2p_golem_motion_13_tracks_fields_12(NULL, weapons_bed_2p_golem_angle_keys_134) },
    { weapons_bed_2p_golem_motion_13_tracks_fields_13(NULL, weapons_bed_2p_golem_angle_keys_135) },
};

NJS_MOTION weapons_bed_2p_golem_motion_13 = {
#include "assets/stg15D/weapons_bed_2p_golem_motion_13.inc"
    weapons_bed_2p_golem_motion_13_fields_0(weapons_bed_2p_golem_motion_13_tracks)
};

#define AiEnemyModelSlot0ChunkModel weapons_bed_2p_golem_chunk_object_1_model
#define AiEnemyModelSlot1ChunkModel weapons_bed_2p_golem_chunk_object_2_model
#define AiEnemyModelSlot2ChunkModel weapons_bed_2p_golem_chunk_object_3_model
#define AiEnemyModelSlot3ChunkModel weapons_bed_2p_golem_chunk_object_4_model
#define AiEnemyModelSlot4ChunkModel weapons_bed_2p_golem_chunk_object_5_model
#define AiEnemyModelSlot5ChunkModel weapons_bed_2p_golem_chunk_object_6_model
#define AiEnemyModelSlot6ChunkModel weapons_bed_2p_golem_chunk_object_7_model
#define AiEnemyModelSlot7ChunkModel weapons_bed_2p_golem_chunk_object_8_model
#define AiEnemyModelSlot8ChunkModel weapons_bed_2p_golem_chunk_object_9_model
#define AiEnemyModelSlot10ChunkModel weapons_bed_2p_golem_chunk_object_10_model
#define AiEnemyModelSlot11ChunkModel weapons_bed_2p_golem_chunk_object_11_model
#define AiEnemyModelSlot12ChunkModel weapons_bed_2p_golem_chunk_model_12
#define prison_lane_stage_resources_chunk_models_1 weapons_bed_2p_golem_chunk_object_12_model
#define prison_lane_stage_resources_chunk_models_2 weapons_bed_2p_golem_chunk_model_14
#define prison_lane_flying_enemy_motion_motion weapons_bed_2p_golem_motion_1
#define shared_vertex_resources_motion_10 weapons_bed_2p_golem_motion_11
#define shared_vertex_resources_motion_9 weapons_bed_2p_golem_motion_10
#define shared_vertex_resources_motion_1 weapons_bed_2p_golem_motion_2
#define shared_vertex_resources_motion_12 weapons_bed_2p_golem_motion_13
#define shared_vertex_resources_motion_11 weapons_bed_2p_golem_motion_12
#define shared_vertex_resources_motion_3 weapons_bed_2p_golem_motion_4
#define shared_vertex_resources_motion_2 weapons_bed_2p_golem_motion_3
#define shared_vertex_resources_motion_5 weapons_bed_2p_golem_motion_6
#define shared_vertex_resources_motion_4 weapons_bed_2p_golem_motion_5
#define shared_vertex_resources_motion_6 weapons_bed_2p_golem_motion_7
#define shared_vertex_resources_motion_7 weapons_bed_2p_golem_motion_8
#define shared_vertex_resources_motion_8 weapons_bed_2p_golem_motion_9
#include "src/OBJECT/shared/assets/enemy/boss/golem_runtime.inc"

char ai_enemy_e_aitex_name[8] __attribute__((aligned(4))) = "E_AITEX";
char ai_enemy_man_tex_name[7] __attribute__((aligned(4))) = "ManTex";

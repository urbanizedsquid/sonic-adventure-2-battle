#include "assets/stg46D/golem.inc"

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
extern char dry_lagoon_2p_golem_enemy2_name[7];
extern char dry_lagoon_2p_golem_enemy_01_name[9];
extern char dry_lagoon_2p_golem_gun01_name[6];
extern char dry_lagoon_2p_golem_gun_logo001_name[12];
extern char dry_lagoon_2p_golem_gun_num02_name[10];
extern NJS_TEXNAME dry_lagoon_2p_golem_texture_names[5];
extern NJS_TEXLIST ai_enemy_texture_list;

char dry_lagoon_2p_golem_enemy2_name[7] __attribute__((aligned(4))) = "enemy2";

char dry_lagoon_2p_golem_enemy_01_name[9] __attribute__((aligned(4))) = "enemy_01";

char dry_lagoon_2p_golem_gun01_name[6] __attribute__((aligned(4))) = "gun01";

char dry_lagoon_2p_golem_gun_logo001_name[12] __attribute__((aligned(4))) = "gun_logo001";

char dry_lagoon_2p_golem_gun_num02_name[10] __attribute__((aligned(4))) = "gun_num02";

NJS_TEXNAME dry_lagoon_2p_golem_texture_names[5] = {
#include "assets/stg46D/dry_lagoon_2p_golem_texture_names.inc"
    { dry_lagoon_2p_golem_texture_names_fields_0(dry_lagoon_2p_golem_enemy2_name) },
    { dry_lagoon_2p_golem_texture_names_fields_1(dry_lagoon_2p_golem_enemy_01_name) },
    { dry_lagoon_2p_golem_texture_names_fields_2(dry_lagoon_2p_golem_gun01_name) },
    { dry_lagoon_2p_golem_texture_names_fields_3(dry_lagoon_2p_golem_gun_logo001_name) },
    { dry_lagoon_2p_golem_texture_names_fields_4(dry_lagoon_2p_golem_gun_num02_name) },
};

NJS_TEXLIST ai_enemy_texture_list = {
#include "assets/stg46D/ai_enemy_texture_list.inc"
    ai_enemy_texture_list_fields_0(dry_lagoon_2p_golem_texture_names)
};

#ifndef __cdecl
#endif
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
extern Sint16 dry_lagoon_2p_golem_01_model_polygons[124];
extern CnkNormalStream11 dry_lagoon_2p_golem_01_vertices;
extern NJS_CNK_MODEL dry_lagoon_2p_golem_01_model;
extern NJS_CNK_OBJECT dry_lagoon_2p_golem_object_01;
extern Sint16 dry_lagoon_2p_golem_02_model_polygons[240];
extern CnkNormalStream22 dry_lagoon_2p_golem_02_vertices;
extern NJS_CNK_MODEL dry_lagoon_2p_golem_02_model;
extern NJS_CNK_OBJECT dry_lagoon_2p_golem_object_02;
extern Sint16 dry_lagoon_2p_golem_03_model_polygons[164];
extern CnkNormalStream12 dry_lagoon_2p_golem_03_vertices;
extern NJS_CNK_MODEL dry_lagoon_2p_golem_03_model;
extern NJS_CNK_OBJECT dry_lagoon_2p_golem_object_03;
extern Sint16 dry_lagoon_2p_golem_04_model_polygons[288];
extern CnkNormalStream33 dry_lagoon_2p_golem_04_vertices;
extern NJS_CNK_MODEL dry_lagoon_2p_golem_04_model;
extern NJS_CNK_OBJECT dry_lagoon_2p_golem_object_04;
extern Sint16 dry_lagoon_2p_golem_05_model_polygons[94];
extern CnkNormalStream14 dry_lagoon_2p_golem_05_vertices;
extern NJS_CNK_MODEL dry_lagoon_2p_golem_05_model;
extern NJS_CNK_OBJECT dry_lagoon_2p_golem_object_05;
extern Sint16 dry_lagoon_2p_golem_06_model_polygons[142];
extern CnkNormalStream12 dry_lagoon_2p_golem_06_vertices;
extern NJS_CNK_MODEL dry_lagoon_2p_golem_06_model;
extern NJS_CNK_OBJECT dry_lagoon_2p_golem_object_06;
extern Sint16 dry_lagoon_2p_golem_07_model_polygons[124];
extern CnkNormalStream11 dry_lagoon_2p_golem_07_vertices;
extern NJS_CNK_MODEL dry_lagoon_2p_golem_07_model;
extern NJS_CNK_OBJECT dry_lagoon_2p_golem_object_07;
extern Sint16 dry_lagoon_2p_golem_08_model_polygons[240];
extern CnkNormalStream22 dry_lagoon_2p_golem_08_vertices;
extern NJS_CNK_MODEL dry_lagoon_2p_golem_08_model;
extern NJS_CNK_OBJECT dry_lagoon_2p_golem_object_08;
extern Sint16 dry_lagoon_2p_golem_09_model_polygons[164];
extern CnkNormalStream12 dry_lagoon_2p_golem_09_vertices;
extern NJS_CNK_MODEL dry_lagoon_2p_golem_09_model;
extern NJS_CNK_OBJECT dry_lagoon_2p_golem_object_09;
extern Sint16 dry_lagoon_2p_golem_10_model_polygons[246];
extern CnkNormalStream39 dry_lagoon_2p_golem_10_vertices;
extern NJS_CNK_MODEL dry_lagoon_2p_golem_10_model;
extern NJS_CNK_OBJECT dry_lagoon_2p_golem_object_10;
extern Sint16 dry_lagoon_2p_golem_11_model_polygons[136];
extern CnkNormalStream12 dry_lagoon_2p_golem_11_vertices;
extern NJS_CNK_MODEL dry_lagoon_2p_golem_11_model;
extern NJS_CNK_OBJECT dry_lagoon_2p_golem_object_11;
extern Sint16 dry_lagoon_2p_golem_model_01_polygons[252];
extern CnkNormalStream31 dry_lagoon_2p_golem_12_vertices;
extern NJS_CNK_MODEL dry_lagoon_2p_golem_model_01;
extern NJS_CNK_OBJECT golem_chunk_object_01;
extern Sint16 dry_lagoon_2p_golem_12_model_polygons[442];
extern CnkNormalStream46 dry_lagoon_2p_golem_13_vertices;
extern NJS_CNK_MODEL dry_lagoon_2p_golem_12_model;
extern NJS_CNK_OBJECT dry_lagoon_2p_golem_object_12;
extern Sint16 dry_lagoon_2p_golem_model_02_polygons[164];
extern CnkNormalStream18 dry_lagoon_2p_golem_14_vertices;
extern NJS_CNK_MODEL dry_lagoon_2p_golem_model_02;
extern NJS_CNK_OBJECT ai_enemy_chunk_object_01;
extern Sint16 dry_lagoon_2p_golem_13_model_polygons[124];
extern CnkNormalStream11 dry_lagoon_2p_golem_15_vertices;
extern NJS_CNK_MODEL dry_lagoon_2p_golem_13_model;
extern NJS_CNK_OBJECT dry_lagoon_2p_golem_object_13;
extern Sint16 dry_lagoon_2p_golem_14_model_polygons[240];
extern CnkNormalStream22 dry_lagoon_2p_golem_16_vertices;
extern NJS_CNK_MODEL dry_lagoon_2p_golem_14_model;
extern NJS_CNK_OBJECT dry_lagoon_2p_golem_object_14;
extern Sint16 dry_lagoon_2p_golem_15_model_polygons[164];
extern CnkNormalStream12 dry_lagoon_2p_golem_17_vertices;
extern NJS_CNK_MODEL dry_lagoon_2p_golem_15_model;
extern NJS_CNK_OBJECT dry_lagoon_2p_golem_object_15;
extern Sint16 dry_lagoon_2p_golem_16_model_polygons[156];
extern CnkNormalStream21 dry_lagoon_2p_golem_18_vertices;
extern NJS_CNK_MODEL dry_lagoon_2p_golem_16_model;
extern NJS_CNK_OBJECT dry_lagoon_2p_golem_object_16;
extern Sint16 dry_lagoon_2p_golem_17_model_polygons[164];
extern CnkNormalStream23 dry_lagoon_2p_golem_19_vertices;
extern NJS_CNK_MODEL dry_lagoon_2p_golem_17_model;
extern NJS_CNK_OBJECT dry_lagoon_2p_golem_object_17;
extern Sint16 dry_lagoon_2p_golem_18_model_polygons[142];
extern CnkNormalStream12 dry_lagoon_2p_golem_20_vertices;
extern NJS_CNK_MODEL dry_lagoon_2p_golem_18_model;
extern NJS_CNK_OBJECT dry_lagoon_2p_golem_object_18;
extern Sint16 dry_lagoon_2p_golem_19_model_polygons[124];
extern CnkNormalStream11 dry_lagoon_2p_golem_21_vertices;
extern NJS_CNK_MODEL dry_lagoon_2p_golem_19_model;
extern NJS_CNK_OBJECT dry_lagoon_2p_golem_object_19;
extern Sint16 dry_lagoon_2p_golem_20_model_polygons[240];
extern CnkNormalStream22 dry_lagoon_2p_golem_22_vertices;
extern NJS_CNK_MODEL dry_lagoon_2p_golem_20_model;
extern NJS_CNK_OBJECT dry_lagoon_2p_golem_object_20;
extern Sint16 dry_lagoon_2p_golem_21_model_polygons[164];
extern CnkNormalStream12 dry_lagoon_2p_golem_23_vertices;
extern NJS_CNK_MODEL dry_lagoon_2p_golem_21_model;
extern NJS_CNK_OBJECT dry_lagoon_2p_golem_object_21;
extern Sint16 dry_lagoon_2p_golem_22_model_polygons[246];
extern CnkNormalStream39 dry_lagoon_2p_golem_24_vertices;
extern NJS_CNK_MODEL dry_lagoon_2p_golem_22_model;
extern NJS_CNK_OBJECT dry_lagoon_2p_golem_object_22;
extern Sint16 dry_lagoon_2p_golem_23_model_polygons[136];
extern CnkNormalStream12 dry_lagoon_2p_golem_25_vertices;
extern NJS_CNK_MODEL dry_lagoon_2p_golem_23_model;
extern NJS_CNK_OBJECT dry_lagoon_2p_golem_object_23;
extern Sint16 dry_lagoon_2p_golem_model_03_polygons[252];
extern CnkNormalStream31 dry_lagoon_2p_golem_26_vertices;
extern NJS_CNK_MODEL dry_lagoon_2p_golem_model_03;
extern NJS_CNK_OBJECT golem_chunk_object_02;
extern Sint16 dry_lagoon_2p_golem_24_model_polygons[442];
extern CnkNormalStream46 dry_lagoon_2p_golem_27_vertices;
extern NJS_CNK_MODEL dry_lagoon_2p_golem_24_model;
extern NJS_CNK_OBJECT dry_lagoon_2p_golem_object_24;
extern Sint16 dry_lagoon_2p_golem_model_04_polygons[164];
extern CnkNormalStream18 dry_lagoon_2p_golem_28_vertices;
extern NJS_CNK_MODEL dry_lagoon_2p_golem_model_04;
extern NJS_CNK_OBJECT ai_enemy_chunk_object_02;
extern Sint16 dry_lagoon_2p_golem_25_model_polygons[124];
extern CnkNormalStream11 dry_lagoon_2p_golem_29_vertices;
extern NJS_CNK_MODEL dry_lagoon_2p_golem_25_model;
extern NJS_CNK_OBJECT dry_lagoon_2p_golem_object_25;
extern Sint16 dry_lagoon_2p_golem_26_model_polygons[240];
extern CnkNormalStream22 dry_lagoon_2p_golem_30_vertices;
extern NJS_CNK_MODEL dry_lagoon_2p_golem_26_model;
extern NJS_CNK_OBJECT dry_lagoon_2p_golem_object_26;
extern Sint16 dry_lagoon_2p_golem_27_model_polygons[164];
extern CnkNormalStream12 dry_lagoon_2p_golem_31_vertices;
extern NJS_CNK_MODEL dry_lagoon_2p_golem_27_model;
extern NJS_CNK_OBJECT dry_lagoon_2p_golem_object_27;
extern Sint16 dry_lagoon_2p_golem_28_model_polygons[156];
extern CnkNormalStream21 dry_lagoon_2p_golem_32_vertices;
extern NJS_CNK_MODEL dry_lagoon_2p_golem_28_model;
extern NJS_CNK_OBJECT dry_lagoon_2p_golem_object_28;
extern Sint16 dry_lagoon_2p_golem_29_model_polygons[164];
extern CnkNormalStream23 dry_lagoon_2p_golem_33_vertices;
extern NJS_CNK_MODEL dry_lagoon_2p_golem_29_model;
extern NJS_CNK_OBJECT dry_lagoon_2p_golem_object_29;
extern Sint16 dry_lagoon_2p_golem_30_model_polygons[142];
extern CnkNormalStream12 dry_lagoon_2p_golem_34_vertices;
extern NJS_CNK_MODEL dry_lagoon_2p_golem_30_model;
extern NJS_CNK_OBJECT dry_lagoon_2p_golem_object_30;
extern Sint16 dry_lagoon_2p_golem_31_model_polygons[124];
extern CnkNormalStream11 dry_lagoon_2p_golem_35_vertices;
extern NJS_CNK_MODEL dry_lagoon_2p_golem_31_model;
extern NJS_CNK_OBJECT dry_lagoon_2p_golem_object_31;
extern Sint16 dry_lagoon_2p_golem_32_model_polygons[240];
extern CnkNormalStream22 dry_lagoon_2p_golem_36_vertices;
extern NJS_CNK_MODEL dry_lagoon_2p_golem_32_model;
extern NJS_CNK_OBJECT dry_lagoon_2p_golem_object_32;
extern Sint16 dry_lagoon_2p_golem_33_model_polygons[164];
extern CnkNormalStream12 dry_lagoon_2p_golem_37_vertices;
extern NJS_CNK_MODEL dry_lagoon_2p_golem_33_model;
extern NJS_CNK_OBJECT dry_lagoon_2p_golem_object_33;
extern Sint16 dry_lagoon_2p_golem_34_model_polygons[156];
extern CnkNormalStream23 dry_lagoon_2p_golem_38_vertices;
extern NJS_CNK_MODEL dry_lagoon_2p_golem_34_model;
extern NJS_CNK_OBJECT dry_lagoon_2p_golem_object_34;
extern Sint16 dry_lagoon_2p_golem_35_model_polygons[136];
extern CnkNormalStream12 dry_lagoon_2p_golem_39_vertices;
extern NJS_CNK_MODEL dry_lagoon_2p_golem_35_model;
extern NJS_CNK_OBJECT dry_lagoon_2p_golem_object_35;
extern Sint16 dry_lagoon_2p_golem_model_05_polygons[252];
extern CnkNormalStream31 dry_lagoon_2p_golem_40_vertices;
extern NJS_CNK_MODEL dry_lagoon_2p_golem_model_05;
extern NJS_CNK_OBJECT golem_chunk_object_03;
extern Sint16 dry_lagoon_2p_golem_36_model_polygons[442];
extern CnkNormalStream46 dry_lagoon_2p_golem_41_vertices;
extern NJS_CNK_MODEL dry_lagoon_2p_golem_36_model;
extern NJS_CNK_OBJECT dry_lagoon_2p_golem_object_36;
extern Sint16 dry_lagoon_2p_golem_model_06_polygons[164];
extern CnkNormalStream18 dry_lagoon_2p_golem_42_vertices;
extern NJS_CNK_MODEL dry_lagoon_2p_golem_model_06;
extern NJS_CNK_OBJECT ai_enemy_chunk_object_03;
extern NJS_MKEY_F dry_lagoon_2p_golem_vector_keys_01[14];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_01[14];
extern NJS_MKEY_F dry_lagoon_2p_golem_vector_keys_02[7];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_02[14];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_03[14];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_04[14];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_05[13];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_06[14];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_07[14];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_08[14];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_09[14];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_10[13];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_11[14];
extern NJS_MDATA2 dry_lagoon_2p_golem_01_motion_tracks[14];
extern NJS_MOTION dry_lagoon_2p_golem_motion_01;
extern NJS_MKEY_F dry_lagoon_2p_golem_vector_keys_03[8];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_12[8];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_13[8];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_14[8];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_15[8];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_16[8];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_17[8];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_18[8];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_19[8];
extern NJS_MKEY_F dry_lagoon_2p_golem_vector_keys_04[8];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_20[8];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_21[8];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_22[8];
extern NJS_MDATA2 dry_lagoon_2p_golem_02_motion_tracks[14];
extern NJS_MOTION dry_lagoon_2p_golem_motion_02;
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_23[9];
extern NJS_MKEY_F dry_lagoon_2p_golem_vector_keys_05[9];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_24[9];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_25[9];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_26[9];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_27[9];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_28[9];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_29[9];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_30[9];
extern NJS_MKEY_F dry_lagoon_2p_golem_vector_keys_06[9];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_31[9];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_32[9];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_33[9];
extern NJS_MDATA2 dry_lagoon_2p_golem_03_motion_tracks[14];
extern NJS_MOTION dry_lagoon_2p_golem_motion_03;
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_34[3];
extern NJS_MKEY_F dry_lagoon_2p_golem_vector_keys_07[3];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_35[3];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_36[3];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_37[3];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_38[3];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_39[3];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_40[3];
extern NJS_MDATA2 dry_lagoon_2p_golem_04_motion_tracks[14];
extern NJS_MOTION dry_lagoon_2p_golem_motion_04;
extern NJS_MKEY_F dry_lagoon_2p_golem_vector_keys_08[11];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_41[11];
extern NJS_MKEY_F dry_lagoon_2p_golem_vector_keys_09[10];
extern NJS_MKEY_F dry_lagoon_2p_golem_vector_keys_10[2];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_42[11];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_43[11];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_44[11];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_45[11];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_46[11];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_47[11];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_48[11];
extern NJS_MKEY_F dry_lagoon_2p_golem_vector_keys_11[10];
extern NJS_MKEY_F dry_lagoon_2p_golem_vector_keys_12[11];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_49[11];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_50[11];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_51[11];
extern NJS_MDATA2 dry_lagoon_2p_golem_05_motion_tracks[14];
extern NJS_MOTION dry_lagoon_2p_golem_motion_05;
extern NJS_MKEY_F dry_lagoon_2p_golem_vector_keys_13[2];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_52[2];
extern NJS_MKEY_F dry_lagoon_2p_golem_vector_keys_14[2];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_53[2];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_54[2];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_55[2];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_56[2];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_57[2];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_58[2];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_59[2];
extern NJS_MKEY_F dry_lagoon_2p_golem_vector_keys_15[2];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_60[2];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_61[2];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_62[2];
extern NJS_MDATA2 dry_lagoon_2p_golem_06_motion_tracks[14];
extern NJS_MOTION dry_lagoon_2p_golem_motion_06;
extern NJS_MKEY_F dry_lagoon_2p_golem_vector_keys_16[5];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_63[5];
extern NJS_MKEY_F dry_lagoon_2p_golem_vector_keys_17[5];
extern NJS_MKEY_F dry_lagoon_2p_golem_vector_keys_18[2];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_64[5];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_65[5];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_66[5];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_67[5];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_68[5];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_69[5];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_70[5];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_71[5];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_72[5];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_73[5];
extern NJS_MDATA2 dry_lagoon_2p_golem_07_motion_tracks[14];
extern NJS_MOTION dry_lagoon_2p_golem_motion_07;
extern NJS_MKEY_F dry_lagoon_2p_golem_vector_keys_19[4];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_74[4];
extern NJS_MKEY_F dry_lagoon_2p_golem_vector_keys_20[4];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_75[4];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_76[4];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_77[4];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_78[4];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_79[4];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_80[4];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_81[4];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_82[4];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_83[4];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_84[4];
extern NJS_MDATA2 dry_lagoon_2p_golem_08_motion_tracks[14];
extern NJS_MOTION dry_lagoon_2p_golem_motion_08;
extern NJS_MKEY_F dry_lagoon_2p_golem_vector_keys_21[8];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_85[8];
extern NJS_MKEY_F dry_lagoon_2p_golem_vector_keys_22[2];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_86[8];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_87[8];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_88[8];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_89[8];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_90[8];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_91[8];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_92[8];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_93[8];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_94[8];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_95[8];
extern NJS_MDATA2 dry_lagoon_2p_golem_09_motion_tracks[14];
extern NJS_MOTION dry_lagoon_2p_golem_motion_09;
extern NJS_MKEY_F dry_lagoon_2p_golem_vector_keys_23[4];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_96[4];
extern NJS_MKEY_F dry_lagoon_2p_golem_vector_keys_24[4];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_97[4];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_98[4];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_99[4];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_100[4];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_101[4];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_102[4];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_103[4];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_104[4];
extern NJS_MDATA2 dry_lagoon_2p_golem_10_motion_tracks[14];
extern NJS_MOTION dry_lagoon_2p_golem_motion_10;
extern NJS_MKEY_F dry_lagoon_2p_golem_vector_keys_25[13];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_105[13];
extern NJS_MKEY_F dry_lagoon_2p_golem_vector_keys_26[13];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_106[13];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_107[13];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_108[13];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_109[13];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_110[13];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_111[13];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_112[13];
extern NJS_MKEY_F dry_lagoon_2p_golem_vector_keys_27[3];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_113[13];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_114[13];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_115[13];
extern NJS_MDATA2 dry_lagoon_2p_golem_11_motion_tracks[14];
extern NJS_MOTION dry_lagoon_2p_golem_motion_11;
extern NJS_MKEY_F dry_lagoon_2p_golem_vector_keys_28[9];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_116[9];
extern NJS_MKEY_F dry_lagoon_2p_golem_vector_keys_29[9];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_117[9];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_118[9];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_119[9];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_120[9];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_121[9];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_122[9];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_123[9];
extern NJS_MKEY_F dry_lagoon_2p_golem_vector_keys_30[9];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_124[9];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_125[9];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_126[9];
extern NJS_MDATA2 dry_lagoon_2p_golem_12_motion_tracks[14];
extern NJS_MOTION dry_lagoon_2p_golem_motion_12;
extern NJS_MKEY_F dry_lagoon_2p_golem_vector_keys_31[5];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_127[5];
extern NJS_MKEY_F dry_lagoon_2p_golem_vector_keys_32[5];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_128[5];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_129[5];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_130[5];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_131[5];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_132[5];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_133[5];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_134[5];
extern NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_135[5];
extern NJS_MDATA2 dry_lagoon_2p_golem_13_motion_tracks[14];
extern NJS_MOTION dry_lagoon_2p_golem_motion_13;

Sint16 dry_lagoon_2p_golem_01_model_polygons[124] = {
ASSET_dry_lagoon_2p_golem_01_model_polygons
};

CnkNormalStream11 dry_lagoon_2p_golem_01_vertices = {
ASSET_dry_lagoon_2p_golem_01_vertices
};

NJS_CNK_MODEL dry_lagoon_2p_golem_01_model = {
#include "assets/stg46D/dry_lagoon_2p_golem_01_model.inc"
    dry_lagoon_2p_golem_01_model_fields_0((Sint32*)&dry_lagoon_2p_golem_01_vertices, dry_lagoon_2p_golem_01_model_polygons)
};

NJS_CNK_OBJECT dry_lagoon_2p_golem_object_01 = {
#include "assets/stg46D/dry_lagoon_2p_golem_object_01.inc"
    dry_lagoon_2p_golem_object_01_fields_0(&dry_lagoon_2p_golem_01_model, NULL, NULL)
};

Sint16 dry_lagoon_2p_golem_02_model_polygons[240] = {
ASSET_dry_lagoon_2p_golem_02_model_polygons
};

CnkNormalStream22 dry_lagoon_2p_golem_02_vertices = {
ASSET_dry_lagoon_2p_golem_02_vertices
};

NJS_CNK_MODEL dry_lagoon_2p_golem_02_model = {
#include "assets/stg46D/dry_lagoon_2p_golem_02_model.inc"
    dry_lagoon_2p_golem_02_model_fields_0((Sint32*)&dry_lagoon_2p_golem_02_vertices, dry_lagoon_2p_golem_02_model_polygons)
};

NJS_CNK_OBJECT dry_lagoon_2p_golem_object_02 = {
#include "assets/stg46D/dry_lagoon_2p_golem_object_02.inc"
    dry_lagoon_2p_golem_object_02_fields_0(&dry_lagoon_2p_golem_02_model, &dry_lagoon_2p_golem_object_01, NULL)
};

Sint16 dry_lagoon_2p_golem_03_model_polygons[164] = {
ASSET_dry_lagoon_2p_golem_03_model_polygons
};

CnkNormalStream12 dry_lagoon_2p_golem_03_vertices = {
ASSET_dry_lagoon_2p_golem_03_vertices
};

NJS_CNK_MODEL dry_lagoon_2p_golem_03_model = {
#include "assets/stg46D/dry_lagoon_2p_golem_03_model.inc"
    dry_lagoon_2p_golem_03_model_fields_0((Sint32*)&dry_lagoon_2p_golem_03_vertices, dry_lagoon_2p_golem_03_model_polygons)
};

NJS_CNK_OBJECT dry_lagoon_2p_golem_object_03 = {
#include "assets/stg46D/dry_lagoon_2p_golem_object_03.inc"
    dry_lagoon_2p_golem_object_03_fields_0(&dry_lagoon_2p_golem_03_model, &dry_lagoon_2p_golem_object_02, NULL)
};

Sint16 dry_lagoon_2p_golem_04_model_polygons[288] = {
ASSET_dry_lagoon_2p_golem_04_model_polygons
};

CnkNormalStream33 dry_lagoon_2p_golem_04_vertices = {
ASSET_dry_lagoon_2p_golem_04_vertices
};

NJS_CNK_MODEL dry_lagoon_2p_golem_04_model = {
#include "assets/stg46D/dry_lagoon_2p_golem_04_model.inc"
    dry_lagoon_2p_golem_04_model_fields_0((Sint32*)&dry_lagoon_2p_golem_04_vertices, dry_lagoon_2p_golem_04_model_polygons)
};

NJS_CNK_OBJECT dry_lagoon_2p_golem_object_04 = {
#include "assets/stg46D/dry_lagoon_2p_golem_object_04.inc"
    dry_lagoon_2p_golem_object_04_fields_0(&dry_lagoon_2p_golem_04_model, NULL, NULL)
};

Sint16 dry_lagoon_2p_golem_05_model_polygons[94] = {
ASSET_dry_lagoon_2p_golem_05_model_polygons
};

CnkNormalStream14 dry_lagoon_2p_golem_05_vertices = {
ASSET_dry_lagoon_2p_golem_05_vertices
};

NJS_CNK_MODEL dry_lagoon_2p_golem_05_model = {
#include "assets/stg46D/dry_lagoon_2p_golem_05_model.inc"
    dry_lagoon_2p_golem_05_model_fields_0((Sint32*)&dry_lagoon_2p_golem_05_vertices, dry_lagoon_2p_golem_05_model_polygons)
};

NJS_CNK_OBJECT dry_lagoon_2p_golem_object_05 = {
#include "assets/stg46D/dry_lagoon_2p_golem_object_05.inc"
    dry_lagoon_2p_golem_object_05_fields_0(&dry_lagoon_2p_golem_05_model, &dry_lagoon_2p_golem_object_04, NULL)
};

Sint16 dry_lagoon_2p_golem_06_model_polygons[142] = {
ASSET_dry_lagoon_2p_golem_06_model_polygons
};

CnkNormalStream12 dry_lagoon_2p_golem_06_vertices = {
ASSET_dry_lagoon_2p_golem_06_vertices
};

NJS_CNK_MODEL dry_lagoon_2p_golem_06_model = {
#include "assets/stg46D/dry_lagoon_2p_golem_06_model.inc"
    dry_lagoon_2p_golem_06_model_fields_0((Sint32*)&dry_lagoon_2p_golem_06_vertices, dry_lagoon_2p_golem_06_model_polygons)
};

NJS_CNK_OBJECT dry_lagoon_2p_golem_object_06 = {
#include "assets/stg46D/dry_lagoon_2p_golem_object_06.inc"
    dry_lagoon_2p_golem_object_06_fields_0(&dry_lagoon_2p_golem_06_model, &dry_lagoon_2p_golem_object_05, &dry_lagoon_2p_golem_object_03)
};

Sint16 dry_lagoon_2p_golem_07_model_polygons[124] = {
ASSET_dry_lagoon_2p_golem_07_model_polygons
};

CnkNormalStream11 dry_lagoon_2p_golem_07_vertices = {
ASSET_dry_lagoon_2p_golem_07_vertices
};

NJS_CNK_MODEL dry_lagoon_2p_golem_07_model = {
#include "assets/stg46D/dry_lagoon_2p_golem_07_model.inc"
    dry_lagoon_2p_golem_07_model_fields_0((Sint32*)&dry_lagoon_2p_golem_07_vertices, dry_lagoon_2p_golem_07_model_polygons)
};

NJS_CNK_OBJECT dry_lagoon_2p_golem_object_07 = {
#include "assets/stg46D/dry_lagoon_2p_golem_object_07.inc"
    dry_lagoon_2p_golem_object_07_fields_0(&dry_lagoon_2p_golem_07_model, NULL, NULL)
};

Sint16 dry_lagoon_2p_golem_08_model_polygons[240] = {
ASSET_dry_lagoon_2p_golem_08_model_polygons
};

CnkNormalStream22 dry_lagoon_2p_golem_08_vertices = {
ASSET_dry_lagoon_2p_golem_08_vertices
};

NJS_CNK_MODEL dry_lagoon_2p_golem_08_model = {
#include "assets/stg46D/dry_lagoon_2p_golem_08_model.inc"
    dry_lagoon_2p_golem_08_model_fields_0((Sint32*)&dry_lagoon_2p_golem_08_vertices, dry_lagoon_2p_golem_08_model_polygons)
};

NJS_CNK_OBJECT dry_lagoon_2p_golem_object_08 = {
#include "assets/stg46D/dry_lagoon_2p_golem_object_08.inc"
    dry_lagoon_2p_golem_object_08_fields_0(&dry_lagoon_2p_golem_08_model, &dry_lagoon_2p_golem_object_07, NULL)
};

Sint16 dry_lagoon_2p_golem_09_model_polygons[164] = {
ASSET_dry_lagoon_2p_golem_09_model_polygons
};

CnkNormalStream12 dry_lagoon_2p_golem_09_vertices = {
ASSET_dry_lagoon_2p_golem_09_vertices
};

NJS_CNK_MODEL dry_lagoon_2p_golem_09_model = {
#include "assets/stg46D/dry_lagoon_2p_golem_09_model.inc"
    dry_lagoon_2p_golem_09_model_fields_0((Sint32*)&dry_lagoon_2p_golem_09_vertices, dry_lagoon_2p_golem_09_model_polygons)
};

NJS_CNK_OBJECT dry_lagoon_2p_golem_object_09 = {
#include "assets/stg46D/dry_lagoon_2p_golem_object_09.inc"
    dry_lagoon_2p_golem_object_09_fields_0(&dry_lagoon_2p_golem_09_model, &dry_lagoon_2p_golem_object_08, &dry_lagoon_2p_golem_object_06)
};

Sint16 dry_lagoon_2p_golem_10_model_polygons[246] = {
ASSET_dry_lagoon_2p_golem_10_model_polygons
};

CnkNormalStream39 dry_lagoon_2p_golem_10_vertices = {
ASSET_dry_lagoon_2p_golem_10_vertices
};

NJS_CNK_MODEL dry_lagoon_2p_golem_10_model = {
#include "assets/stg46D/dry_lagoon_2p_golem_10_model.inc"
    dry_lagoon_2p_golem_10_model_fields_0((Sint32*)&dry_lagoon_2p_golem_10_vertices, dry_lagoon_2p_golem_10_model_polygons)
};

NJS_CNK_OBJECT dry_lagoon_2p_golem_object_10 = {
#include "assets/stg46D/dry_lagoon_2p_golem_object_10.inc"
    dry_lagoon_2p_golem_object_10_fields_0(&dry_lagoon_2p_golem_10_model, NULL, NULL)
};

Sint16 dry_lagoon_2p_golem_11_model_polygons[136] = {
ASSET_dry_lagoon_2p_golem_11_model_polygons
};

CnkNormalStream12 dry_lagoon_2p_golem_11_vertices = {
ASSET_dry_lagoon_2p_golem_11_vertices
};

NJS_CNK_MODEL dry_lagoon_2p_golem_11_model = {
#include "assets/stg46D/dry_lagoon_2p_golem_11_model.inc"
    dry_lagoon_2p_golem_11_model_fields_0((Sint32*)&dry_lagoon_2p_golem_11_vertices, dry_lagoon_2p_golem_11_model_polygons)
};

NJS_CNK_OBJECT dry_lagoon_2p_golem_object_11 = {
#include "assets/stg46D/dry_lagoon_2p_golem_object_11.inc"
    dry_lagoon_2p_golem_object_11_fields_0(&dry_lagoon_2p_golem_11_model, &dry_lagoon_2p_golem_object_10, &dry_lagoon_2p_golem_object_09)
};

Sint16 dry_lagoon_2p_golem_model_01_polygons[252] = {
ASSET_dry_lagoon_2p_golem_model_01_polygons
};

CnkNormalStream31 dry_lagoon_2p_golem_12_vertices = {
ASSET_dry_lagoon_2p_golem_12_vertices
};

NJS_CNK_MODEL dry_lagoon_2p_golem_model_01 = {
#include "assets/stg46D/dry_lagoon_2p_golem_model_01.inc"
    dry_lagoon_2p_golem_model_01_fields_0((Sint32*)&dry_lagoon_2p_golem_12_vertices, dry_lagoon_2p_golem_model_01_polygons)
};

NJS_CNK_OBJECT golem_chunk_object_01 = {
#include "assets/stg46D/golem_chunk_object_01.inc"
    golem_chunk_object_01_fields_0(&dry_lagoon_2p_golem_model_01, NULL, NULL)
};

Sint16 dry_lagoon_2p_golem_12_model_polygons[442] = {
ASSET_dry_lagoon_2p_golem_12_model_polygons
};

CnkNormalStream46 dry_lagoon_2p_golem_13_vertices = {
ASSET_dry_lagoon_2p_golem_13_vertices
};

NJS_CNK_MODEL dry_lagoon_2p_golem_12_model = {
#include "assets/stg46D/dry_lagoon_2p_golem_12_model.inc"
    dry_lagoon_2p_golem_12_model_fields_0((Sint32*)&dry_lagoon_2p_golem_13_vertices, dry_lagoon_2p_golem_12_model_polygons)
};

NJS_CNK_OBJECT dry_lagoon_2p_golem_object_12 = {
#include "assets/stg46D/dry_lagoon_2p_golem_object_12.inc"
    dry_lagoon_2p_golem_object_12_fields_0(&dry_lagoon_2p_golem_12_model, &golem_chunk_object_01, &dry_lagoon_2p_golem_object_11)
};

Sint16 dry_lagoon_2p_golem_model_02_polygons[164] = {
ASSET_dry_lagoon_2p_golem_model_02_polygons
};

CnkNormalStream18 dry_lagoon_2p_golem_14_vertices = {
ASSET_dry_lagoon_2p_golem_14_vertices
};

NJS_CNK_MODEL dry_lagoon_2p_golem_model_02 = {
#include "assets/stg46D/dry_lagoon_2p_golem_model_02.inc"
    dry_lagoon_2p_golem_model_02_fields_0((Sint32*)&dry_lagoon_2p_golem_14_vertices, dry_lagoon_2p_golem_model_02_polygons)
};

NJS_CNK_OBJECT ai_enemy_chunk_object_01 = {
#include "assets/stg46D/ai_enemy_chunk_object_01.inc"
    ai_enemy_chunk_object_01_fields_0(&dry_lagoon_2p_golem_model_02, &dry_lagoon_2p_golem_object_12, NULL)
};

Sint16 dry_lagoon_2p_golem_13_model_polygons[124] = {
ASSET_dry_lagoon_2p_golem_13_model_polygons
};

CnkNormalStream11 dry_lagoon_2p_golem_15_vertices = {
ASSET_dry_lagoon_2p_golem_15_vertices
};

NJS_CNK_MODEL dry_lagoon_2p_golem_13_model = {
#include "assets/stg46D/dry_lagoon_2p_golem_13_model.inc"
    dry_lagoon_2p_golem_13_model_fields_0((Sint32*)&dry_lagoon_2p_golem_15_vertices, dry_lagoon_2p_golem_13_model_polygons)
};

NJS_CNK_OBJECT dry_lagoon_2p_golem_object_13 = {
#include "assets/stg46D/dry_lagoon_2p_golem_object_13.inc"
    dry_lagoon_2p_golem_object_13_fields_0(&dry_lagoon_2p_golem_13_model, NULL, NULL)
};

Sint16 dry_lagoon_2p_golem_14_model_polygons[240] = {
ASSET_dry_lagoon_2p_golem_14_model_polygons
};

CnkNormalStream22 dry_lagoon_2p_golem_16_vertices = {
ASSET_dry_lagoon_2p_golem_16_vertices
};

NJS_CNK_MODEL dry_lagoon_2p_golem_14_model = {
#include "assets/stg46D/dry_lagoon_2p_golem_14_model.inc"
    dry_lagoon_2p_golem_14_model_fields_0((Sint32*)&dry_lagoon_2p_golem_16_vertices, dry_lagoon_2p_golem_14_model_polygons)
};

NJS_CNK_OBJECT dry_lagoon_2p_golem_object_14 = {
#include "assets/stg46D/dry_lagoon_2p_golem_object_14.inc"
    dry_lagoon_2p_golem_object_14_fields_0(&dry_lagoon_2p_golem_14_model, &dry_lagoon_2p_golem_object_13, NULL)
};

Sint16 dry_lagoon_2p_golem_15_model_polygons[164] = {
ASSET_dry_lagoon_2p_golem_15_model_polygons
};

CnkNormalStream12 dry_lagoon_2p_golem_17_vertices = {
ASSET_dry_lagoon_2p_golem_17_vertices
};

NJS_CNK_MODEL dry_lagoon_2p_golem_15_model = {
#include "assets/stg46D/dry_lagoon_2p_golem_15_model.inc"
    dry_lagoon_2p_golem_15_model_fields_0((Sint32*)&dry_lagoon_2p_golem_17_vertices, dry_lagoon_2p_golem_15_model_polygons)
};

NJS_CNK_OBJECT dry_lagoon_2p_golem_object_15 = {
#include "assets/stg46D/dry_lagoon_2p_golem_object_15.inc"
    dry_lagoon_2p_golem_object_15_fields_0(&dry_lagoon_2p_golem_15_model, &dry_lagoon_2p_golem_object_14, NULL)
};

Sint16 dry_lagoon_2p_golem_16_model_polygons[156] = {
ASSET_dry_lagoon_2p_golem_16_model_polygons
};

CnkNormalStream21 dry_lagoon_2p_golem_18_vertices = {
ASSET_dry_lagoon_2p_golem_18_vertices
};

NJS_CNK_MODEL dry_lagoon_2p_golem_16_model = {
#include "assets/stg46D/dry_lagoon_2p_golem_16_model.inc"
    dry_lagoon_2p_golem_16_model_fields_0((Sint32*)&dry_lagoon_2p_golem_18_vertices, dry_lagoon_2p_golem_16_model_polygons)
};

NJS_CNK_OBJECT dry_lagoon_2p_golem_object_16 = {
#include "assets/stg46D/dry_lagoon_2p_golem_object_16.inc"
    dry_lagoon_2p_golem_object_16_fields_0(&dry_lagoon_2p_golem_16_model, NULL, NULL)
};

Sint16 dry_lagoon_2p_golem_17_model_polygons[164] = {
ASSET_dry_lagoon_2p_golem_17_model_polygons
};

CnkNormalStream23 dry_lagoon_2p_golem_19_vertices = {
ASSET_dry_lagoon_2p_golem_19_vertices
};

NJS_CNK_MODEL dry_lagoon_2p_golem_17_model = {
#include "assets/stg46D/dry_lagoon_2p_golem_17_model.inc"
    dry_lagoon_2p_golem_17_model_fields_0((Sint32*)&dry_lagoon_2p_golem_19_vertices, dry_lagoon_2p_golem_17_model_polygons)
};

NJS_CNK_OBJECT dry_lagoon_2p_golem_object_17 = {
#include "assets/stg46D/dry_lagoon_2p_golem_object_17.inc"
    dry_lagoon_2p_golem_object_17_fields_0(&dry_lagoon_2p_golem_17_model, &dry_lagoon_2p_golem_object_16, NULL)
};

Sint16 dry_lagoon_2p_golem_18_model_polygons[142] = {
ASSET_dry_lagoon_2p_golem_18_model_polygons
};

CnkNormalStream12 dry_lagoon_2p_golem_20_vertices = {
ASSET_dry_lagoon_2p_golem_20_vertices
};

NJS_CNK_MODEL dry_lagoon_2p_golem_18_model = {
#include "assets/stg46D/dry_lagoon_2p_golem_18_model.inc"
    dry_lagoon_2p_golem_18_model_fields_0((Sint32*)&dry_lagoon_2p_golem_20_vertices, dry_lagoon_2p_golem_18_model_polygons)
};

NJS_CNK_OBJECT dry_lagoon_2p_golem_object_18 = {
#include "assets/stg46D/dry_lagoon_2p_golem_object_18.inc"
    dry_lagoon_2p_golem_object_18_fields_0(&dry_lagoon_2p_golem_18_model, &dry_lagoon_2p_golem_object_17, &dry_lagoon_2p_golem_object_15)
};

Sint16 dry_lagoon_2p_golem_19_model_polygons[124] = {
ASSET_dry_lagoon_2p_golem_19_model_polygons
};

CnkNormalStream11 dry_lagoon_2p_golem_21_vertices = {
ASSET_dry_lagoon_2p_golem_21_vertices
};

NJS_CNK_MODEL dry_lagoon_2p_golem_19_model = {
#include "assets/stg46D/dry_lagoon_2p_golem_19_model.inc"
    dry_lagoon_2p_golem_19_model_fields_0((Sint32*)&dry_lagoon_2p_golem_21_vertices, dry_lagoon_2p_golem_19_model_polygons)
};

NJS_CNK_OBJECT dry_lagoon_2p_golem_object_19 = {
#include "assets/stg46D/dry_lagoon_2p_golem_object_19.inc"
    dry_lagoon_2p_golem_object_19_fields_0(&dry_lagoon_2p_golem_19_model, NULL, NULL)
};

Sint16 dry_lagoon_2p_golem_20_model_polygons[240] = {
ASSET_dry_lagoon_2p_golem_20_model_polygons
};

CnkNormalStream22 dry_lagoon_2p_golem_22_vertices = {
ASSET_dry_lagoon_2p_golem_22_vertices
};

NJS_CNK_MODEL dry_lagoon_2p_golem_20_model = {
#include "assets/stg46D/dry_lagoon_2p_golem_20_model.inc"
    dry_lagoon_2p_golem_20_model_fields_0((Sint32*)&dry_lagoon_2p_golem_22_vertices, dry_lagoon_2p_golem_20_model_polygons)
};

NJS_CNK_OBJECT dry_lagoon_2p_golem_object_20 = {
#include "assets/stg46D/dry_lagoon_2p_golem_object_20.inc"
    dry_lagoon_2p_golem_object_20_fields_0(&dry_lagoon_2p_golem_20_model, &dry_lagoon_2p_golem_object_19, NULL)
};

Sint16 dry_lagoon_2p_golem_21_model_polygons[164] = {
ASSET_dry_lagoon_2p_golem_21_model_polygons
};

CnkNormalStream12 dry_lagoon_2p_golem_23_vertices = {
ASSET_dry_lagoon_2p_golem_23_vertices
};

NJS_CNK_MODEL dry_lagoon_2p_golem_21_model = {
#include "assets/stg46D/dry_lagoon_2p_golem_21_model.inc"
    dry_lagoon_2p_golem_21_model_fields_0((Sint32*)&dry_lagoon_2p_golem_23_vertices, dry_lagoon_2p_golem_21_model_polygons)
};

NJS_CNK_OBJECT dry_lagoon_2p_golem_object_21 = {
#include "assets/stg46D/dry_lagoon_2p_golem_object_21.inc"
    dry_lagoon_2p_golem_object_21_fields_0(&dry_lagoon_2p_golem_21_model, &dry_lagoon_2p_golem_object_20, &dry_lagoon_2p_golem_object_18)
};

Sint16 dry_lagoon_2p_golem_22_model_polygons[246] = {
ASSET_dry_lagoon_2p_golem_22_model_polygons
};

CnkNormalStream39 dry_lagoon_2p_golem_24_vertices = {
ASSET_dry_lagoon_2p_golem_24_vertices
};

NJS_CNK_MODEL dry_lagoon_2p_golem_22_model = {
#include "assets/stg46D/dry_lagoon_2p_golem_22_model.inc"
    dry_lagoon_2p_golem_22_model_fields_0((Sint32*)&dry_lagoon_2p_golem_24_vertices, dry_lagoon_2p_golem_22_model_polygons)
};

NJS_CNK_OBJECT dry_lagoon_2p_golem_object_22 = {
#include "assets/stg46D/dry_lagoon_2p_golem_object_22.inc"
    dry_lagoon_2p_golem_object_22_fields_0(&dry_lagoon_2p_golem_22_model, NULL, NULL)
};

Sint16 dry_lagoon_2p_golem_23_model_polygons[136] = {
ASSET_dry_lagoon_2p_golem_23_model_polygons
};

CnkNormalStream12 dry_lagoon_2p_golem_25_vertices = {
ASSET_dry_lagoon_2p_golem_25_vertices
};

NJS_CNK_MODEL dry_lagoon_2p_golem_23_model = {
#include "assets/stg46D/dry_lagoon_2p_golem_23_model.inc"
    dry_lagoon_2p_golem_23_model_fields_0((Sint32*)&dry_lagoon_2p_golem_25_vertices, dry_lagoon_2p_golem_23_model_polygons)
};

NJS_CNK_OBJECT dry_lagoon_2p_golem_object_23 = {
#include "assets/stg46D/dry_lagoon_2p_golem_object_23.inc"
    dry_lagoon_2p_golem_object_23_fields_0(&dry_lagoon_2p_golem_23_model, &dry_lagoon_2p_golem_object_22, &dry_lagoon_2p_golem_object_21)
};

Sint16 dry_lagoon_2p_golem_model_03_polygons[252] = {
ASSET_dry_lagoon_2p_golem_model_03_polygons
};

CnkNormalStream31 dry_lagoon_2p_golem_26_vertices = {
ASSET_dry_lagoon_2p_golem_26_vertices
};

NJS_CNK_MODEL dry_lagoon_2p_golem_model_03 = {
#include "assets/stg46D/dry_lagoon_2p_golem_model_03.inc"
    dry_lagoon_2p_golem_model_03_fields_0((Sint32*)&dry_lagoon_2p_golem_26_vertices, dry_lagoon_2p_golem_model_03_polygons)
};

NJS_CNK_OBJECT golem_chunk_object_02 = {
#include "assets/stg46D/golem_chunk_object_02.inc"
    golem_chunk_object_02_fields_0(&dry_lagoon_2p_golem_model_03, NULL, NULL)
};

Sint16 dry_lagoon_2p_golem_24_model_polygons[442] = {
ASSET_dry_lagoon_2p_golem_24_model_polygons
};

CnkNormalStream46 dry_lagoon_2p_golem_27_vertices = {
ASSET_dry_lagoon_2p_golem_27_vertices
};

NJS_CNK_MODEL dry_lagoon_2p_golem_24_model = {
#include "assets/stg46D/dry_lagoon_2p_golem_24_model.inc"
    dry_lagoon_2p_golem_24_model_fields_0((Sint32*)&dry_lagoon_2p_golem_27_vertices, dry_lagoon_2p_golem_24_model_polygons)
};

NJS_CNK_OBJECT dry_lagoon_2p_golem_object_24 = {
#include "assets/stg46D/dry_lagoon_2p_golem_object_24.inc"
    dry_lagoon_2p_golem_object_24_fields_0(&dry_lagoon_2p_golem_24_model, &golem_chunk_object_02, &dry_lagoon_2p_golem_object_23)
};

Sint16 dry_lagoon_2p_golem_model_04_polygons[164] = {
ASSET_dry_lagoon_2p_golem_model_04_polygons
};

CnkNormalStream18 dry_lagoon_2p_golem_28_vertices = {
ASSET_dry_lagoon_2p_golem_28_vertices
};

NJS_CNK_MODEL dry_lagoon_2p_golem_model_04 = {
#include "assets/stg46D/dry_lagoon_2p_golem_model_04.inc"
    dry_lagoon_2p_golem_model_04_fields_0((Sint32*)&dry_lagoon_2p_golem_28_vertices, dry_lagoon_2p_golem_model_04_polygons)
};

NJS_CNK_OBJECT ai_enemy_chunk_object_02 = {
#include "assets/stg46D/ai_enemy_chunk_object_02.inc"
    ai_enemy_chunk_object_02_fields_0(&dry_lagoon_2p_golem_model_04, &dry_lagoon_2p_golem_object_24, NULL)
};

Sint16 dry_lagoon_2p_golem_25_model_polygons[124] = {
ASSET_dry_lagoon_2p_golem_25_model_polygons
};

CnkNormalStream11 dry_lagoon_2p_golem_29_vertices = {
ASSET_dry_lagoon_2p_golem_29_vertices
};

NJS_CNK_MODEL dry_lagoon_2p_golem_25_model = {
#include "assets/stg46D/dry_lagoon_2p_golem_25_model.inc"
    dry_lagoon_2p_golem_25_model_fields_0((Sint32*)&dry_lagoon_2p_golem_29_vertices, dry_lagoon_2p_golem_25_model_polygons)
};

NJS_CNK_OBJECT dry_lagoon_2p_golem_object_25 = {
#include "assets/stg46D/dry_lagoon_2p_golem_object_25.inc"
    dry_lagoon_2p_golem_object_25_fields_0(&dry_lagoon_2p_golem_25_model, NULL, NULL)
};

Sint16 dry_lagoon_2p_golem_26_model_polygons[240] = {
ASSET_dry_lagoon_2p_golem_26_model_polygons
};

CnkNormalStream22 dry_lagoon_2p_golem_30_vertices = {
ASSET_dry_lagoon_2p_golem_30_vertices
};

NJS_CNK_MODEL dry_lagoon_2p_golem_26_model = {
#include "assets/stg46D/dry_lagoon_2p_golem_26_model.inc"
    dry_lagoon_2p_golem_26_model_fields_0((Sint32*)&dry_lagoon_2p_golem_30_vertices, dry_lagoon_2p_golem_26_model_polygons)
};

NJS_CNK_OBJECT dry_lagoon_2p_golem_object_26 = {
#include "assets/stg46D/dry_lagoon_2p_golem_object_26.inc"
    dry_lagoon_2p_golem_object_26_fields_0(&dry_lagoon_2p_golem_26_model, &dry_lagoon_2p_golem_object_25, NULL)
};

Sint16 dry_lagoon_2p_golem_27_model_polygons[164] = {
ASSET_dry_lagoon_2p_golem_27_model_polygons
};

CnkNormalStream12 dry_lagoon_2p_golem_31_vertices = {
ASSET_dry_lagoon_2p_golem_31_vertices
};

NJS_CNK_MODEL dry_lagoon_2p_golem_27_model = {
#include "assets/stg46D/dry_lagoon_2p_golem_27_model.inc"
    dry_lagoon_2p_golem_27_model_fields_0((Sint32*)&dry_lagoon_2p_golem_31_vertices, dry_lagoon_2p_golem_27_model_polygons)
};

NJS_CNK_OBJECT dry_lagoon_2p_golem_object_27 = {
#include "assets/stg46D/dry_lagoon_2p_golem_object_27.inc"
    dry_lagoon_2p_golem_object_27_fields_0(&dry_lagoon_2p_golem_27_model, &dry_lagoon_2p_golem_object_26, NULL)
};

Sint16 dry_lagoon_2p_golem_28_model_polygons[156] = {
ASSET_dry_lagoon_2p_golem_28_model_polygons
};

CnkNormalStream21 dry_lagoon_2p_golem_32_vertices = {
ASSET_dry_lagoon_2p_golem_32_vertices
};

NJS_CNK_MODEL dry_lagoon_2p_golem_28_model = {
#include "assets/stg46D/dry_lagoon_2p_golem_28_model.inc"
    dry_lagoon_2p_golem_28_model_fields_0((Sint32*)&dry_lagoon_2p_golem_32_vertices, dry_lagoon_2p_golem_28_model_polygons)
};

NJS_CNK_OBJECT dry_lagoon_2p_golem_object_28 = {
#include "assets/stg46D/dry_lagoon_2p_golem_object_28.inc"
    dry_lagoon_2p_golem_object_28_fields_0(&dry_lagoon_2p_golem_28_model, NULL, NULL)
};

Sint16 dry_lagoon_2p_golem_29_model_polygons[164] = {
ASSET_dry_lagoon_2p_golem_29_model_polygons
};

CnkNormalStream23 dry_lagoon_2p_golem_33_vertices = {
ASSET_dry_lagoon_2p_golem_33_vertices
};

NJS_CNK_MODEL dry_lagoon_2p_golem_29_model = {
#include "assets/stg46D/dry_lagoon_2p_golem_29_model.inc"
    dry_lagoon_2p_golem_29_model_fields_0((Sint32*)&dry_lagoon_2p_golem_33_vertices, dry_lagoon_2p_golem_29_model_polygons)
};

NJS_CNK_OBJECT dry_lagoon_2p_golem_object_29 = {
#include "assets/stg46D/dry_lagoon_2p_golem_object_29.inc"
    dry_lagoon_2p_golem_object_29_fields_0(&dry_lagoon_2p_golem_29_model, &dry_lagoon_2p_golem_object_28, NULL)
};

Sint16 dry_lagoon_2p_golem_30_model_polygons[142] = {
ASSET_dry_lagoon_2p_golem_30_model_polygons
};

CnkNormalStream12 dry_lagoon_2p_golem_34_vertices = {
ASSET_dry_lagoon_2p_golem_34_vertices
};

NJS_CNK_MODEL dry_lagoon_2p_golem_30_model = {
#include "assets/stg46D/dry_lagoon_2p_golem_30_model.inc"
    dry_lagoon_2p_golem_30_model_fields_0((Sint32*)&dry_lagoon_2p_golem_34_vertices, dry_lagoon_2p_golem_30_model_polygons)
};

NJS_CNK_OBJECT dry_lagoon_2p_golem_object_30 = {
#include "assets/stg46D/dry_lagoon_2p_golem_object_30.inc"
    dry_lagoon_2p_golem_object_30_fields_0(&dry_lagoon_2p_golem_30_model, &dry_lagoon_2p_golem_object_29, &dry_lagoon_2p_golem_object_27)
};

Sint16 dry_lagoon_2p_golem_31_model_polygons[124] = {
ASSET_dry_lagoon_2p_golem_31_model_polygons
};

CnkNormalStream11 dry_lagoon_2p_golem_35_vertices = {
ASSET_dry_lagoon_2p_golem_35_vertices
};

NJS_CNK_MODEL dry_lagoon_2p_golem_31_model = {
#include "assets/stg46D/dry_lagoon_2p_golem_31_model.inc"
    dry_lagoon_2p_golem_31_model_fields_0((Sint32*)&dry_lagoon_2p_golem_35_vertices, dry_lagoon_2p_golem_31_model_polygons)
};

NJS_CNK_OBJECT dry_lagoon_2p_golem_object_31 = {
#include "assets/stg46D/dry_lagoon_2p_golem_object_31.inc"
    dry_lagoon_2p_golem_object_31_fields_0(&dry_lagoon_2p_golem_31_model, NULL, NULL)
};

Sint16 dry_lagoon_2p_golem_32_model_polygons[240] = {
ASSET_dry_lagoon_2p_golem_32_model_polygons
};

CnkNormalStream22 dry_lagoon_2p_golem_36_vertices = {
ASSET_dry_lagoon_2p_golem_36_vertices
};

NJS_CNK_MODEL dry_lagoon_2p_golem_32_model = {
#include "assets/stg46D/dry_lagoon_2p_golem_32_model.inc"
    dry_lagoon_2p_golem_32_model_fields_0((Sint32*)&dry_lagoon_2p_golem_36_vertices, dry_lagoon_2p_golem_32_model_polygons)
};

NJS_CNK_OBJECT dry_lagoon_2p_golem_object_32 = {
#include "assets/stg46D/dry_lagoon_2p_golem_object_32.inc"
    dry_lagoon_2p_golem_object_32_fields_0(&dry_lagoon_2p_golem_32_model, &dry_lagoon_2p_golem_object_31, NULL)
};

Sint16 dry_lagoon_2p_golem_33_model_polygons[164] = {
ASSET_dry_lagoon_2p_golem_33_model_polygons
};

CnkNormalStream12 dry_lagoon_2p_golem_37_vertices = {
ASSET_dry_lagoon_2p_golem_37_vertices
};

NJS_CNK_MODEL dry_lagoon_2p_golem_33_model = {
#include "assets/stg46D/dry_lagoon_2p_golem_33_model.inc"
    dry_lagoon_2p_golem_33_model_fields_0((Sint32*)&dry_lagoon_2p_golem_37_vertices, dry_lagoon_2p_golem_33_model_polygons)
};

NJS_CNK_OBJECT dry_lagoon_2p_golem_object_33 = {
#include "assets/stg46D/dry_lagoon_2p_golem_object_33.inc"
    dry_lagoon_2p_golem_object_33_fields_0(&dry_lagoon_2p_golem_33_model, &dry_lagoon_2p_golem_object_32, &dry_lagoon_2p_golem_object_30)
};

Sint16 dry_lagoon_2p_golem_34_model_polygons[156] = {
ASSET_dry_lagoon_2p_golem_34_model_polygons
};

CnkNormalStream23 dry_lagoon_2p_golem_38_vertices = {
ASSET_dry_lagoon_2p_golem_38_vertices
};

NJS_CNK_MODEL dry_lagoon_2p_golem_34_model = {
#include "assets/stg46D/dry_lagoon_2p_golem_34_model.inc"
    dry_lagoon_2p_golem_34_model_fields_0((Sint32*)&dry_lagoon_2p_golem_38_vertices, dry_lagoon_2p_golem_34_model_polygons)
};

NJS_CNK_OBJECT dry_lagoon_2p_golem_object_34 = {
#include "assets/stg46D/dry_lagoon_2p_golem_object_34.inc"
    dry_lagoon_2p_golem_object_34_fields_0(&dry_lagoon_2p_golem_34_model, NULL, NULL)
};

Sint16 dry_lagoon_2p_golem_35_model_polygons[136] = {
ASSET_dry_lagoon_2p_golem_35_model_polygons
};

CnkNormalStream12 dry_lagoon_2p_golem_39_vertices = {
ASSET_dry_lagoon_2p_golem_39_vertices
};

NJS_CNK_MODEL dry_lagoon_2p_golem_35_model = {
#include "assets/stg46D/dry_lagoon_2p_golem_35_model.inc"
    dry_lagoon_2p_golem_35_model_fields_0((Sint32*)&dry_lagoon_2p_golem_39_vertices, dry_lagoon_2p_golem_35_model_polygons)
};

NJS_CNK_OBJECT dry_lagoon_2p_golem_object_35 = {
#include "assets/stg46D/dry_lagoon_2p_golem_object_35.inc"
    dry_lagoon_2p_golem_object_35_fields_0(&dry_lagoon_2p_golem_35_model, &dry_lagoon_2p_golem_object_34, &dry_lagoon_2p_golem_object_33)
};

Sint16 dry_lagoon_2p_golem_model_05_polygons[252] = {
ASSET_dry_lagoon_2p_golem_model_05_polygons
};

CnkNormalStream31 dry_lagoon_2p_golem_40_vertices = {
ASSET_dry_lagoon_2p_golem_40_vertices
};

NJS_CNK_MODEL dry_lagoon_2p_golem_model_05 = {
#include "assets/stg46D/dry_lagoon_2p_golem_model_05.inc"
    dry_lagoon_2p_golem_model_05_fields_0((Sint32*)&dry_lagoon_2p_golem_40_vertices, dry_lagoon_2p_golem_model_05_polygons)
};

NJS_CNK_OBJECT golem_chunk_object_03 = {
#include "assets/stg46D/golem_chunk_object_03.inc"
    golem_chunk_object_03_fields_0(&dry_lagoon_2p_golem_model_05, NULL, NULL)
};

Sint16 dry_lagoon_2p_golem_36_model_polygons[442] = {
ASSET_dry_lagoon_2p_golem_36_model_polygons
};

CnkNormalStream46 dry_lagoon_2p_golem_41_vertices = {
ASSET_dry_lagoon_2p_golem_41_vertices
};

NJS_CNK_MODEL dry_lagoon_2p_golem_36_model = {
#include "assets/stg46D/dry_lagoon_2p_golem_36_model.inc"
    dry_lagoon_2p_golem_36_model_fields_0((Sint32*)&dry_lagoon_2p_golem_41_vertices, dry_lagoon_2p_golem_36_model_polygons)
};

NJS_CNK_OBJECT dry_lagoon_2p_golem_object_36 = {
#include "assets/stg46D/dry_lagoon_2p_golem_object_36.inc"
    dry_lagoon_2p_golem_object_36_fields_0(&dry_lagoon_2p_golem_36_model, &golem_chunk_object_03, &dry_lagoon_2p_golem_object_35)
};

Sint16 dry_lagoon_2p_golem_model_06_polygons[164] = {
ASSET_dry_lagoon_2p_golem_model_06_polygons
};

CnkNormalStream18 dry_lagoon_2p_golem_42_vertices = {
ASSET_dry_lagoon_2p_golem_42_vertices
};

NJS_CNK_MODEL dry_lagoon_2p_golem_model_06 = {
#include "assets/stg46D/dry_lagoon_2p_golem_model_06.inc"
    dry_lagoon_2p_golem_model_06_fields_0((Sint32*)&dry_lagoon_2p_golem_42_vertices, dry_lagoon_2p_golem_model_06_polygons)
};

NJS_CNK_OBJECT ai_enemy_chunk_object_03 = {
#include "assets/stg46D/ai_enemy_chunk_object_03.inc"
    ai_enemy_chunk_object_03_fields_0(&dry_lagoon_2p_golem_model_06, &dry_lagoon_2p_golem_object_36, NULL)
};

NJS_MKEY_F dry_lagoon_2p_golem_vector_keys_01[14] = {
ASSET_dry_lagoon_2p_golem_vector_keys_01
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_01[14] = {
ASSET_dry_lagoon_2p_golem_angle_keys_01
};

NJS_MKEY_F dry_lagoon_2p_golem_vector_keys_02[7] = {
ASSET_dry_lagoon_2p_golem_vector_keys_02
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_02[14] = {
ASSET_dry_lagoon_2p_golem_angle_keys_02
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_03[14] = {
ASSET_dry_lagoon_2p_golem_angle_keys_03
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_04[14] = {
ASSET_dry_lagoon_2p_golem_angle_keys_04
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_05[13] = {
ASSET_dry_lagoon_2p_golem_angle_keys_05
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_06[14] = {
ASSET_dry_lagoon_2p_golem_angle_keys_06
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_07[14] = {
ASSET_dry_lagoon_2p_golem_angle_keys_07
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_08[14] = {
ASSET_dry_lagoon_2p_golem_angle_keys_08
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_09[14] = {
ASSET_dry_lagoon_2p_golem_angle_keys_09
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_10[13] = {
ASSET_dry_lagoon_2p_golem_angle_keys_10
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_11[14] = {
ASSET_dry_lagoon_2p_golem_angle_keys_11
};

NJS_MDATA2 dry_lagoon_2p_golem_01_motion_tracks[14] = {
#include "assets/stg46D/dry_lagoon_2p_golem_01_motion_tracks.inc"
    { dry_lagoon_2p_golem_01_motion_tracks_fields_0(dry_lagoon_2p_golem_vector_keys_01, dry_lagoon_2p_golem_angle_keys_01) },
    { dry_lagoon_2p_golem_01_motion_tracks_fields_1(dry_lagoon_2p_golem_vector_keys_02, NULL) },
    { dry_lagoon_2p_golem_01_motion_tracks_fields_2(NULL, NULL) },
    { dry_lagoon_2p_golem_01_motion_tracks_fields_3(NULL, dry_lagoon_2p_golem_angle_keys_02) },
    { dry_lagoon_2p_golem_01_motion_tracks_fields_4(NULL, dry_lagoon_2p_golem_angle_keys_03) },
    { dry_lagoon_2p_golem_01_motion_tracks_fields_5(NULL, dry_lagoon_2p_golem_angle_keys_04) },
    { dry_lagoon_2p_golem_01_motion_tracks_fields_6(NULL, dry_lagoon_2p_golem_angle_keys_05) },
    { dry_lagoon_2p_golem_01_motion_tracks_fields_7(NULL, dry_lagoon_2p_golem_angle_keys_06) },
    { dry_lagoon_2p_golem_01_motion_tracks_fields_8(NULL, dry_lagoon_2p_golem_angle_keys_07) },
    { dry_lagoon_2p_golem_01_motion_tracks_fields_9(NULL, dry_lagoon_2p_golem_angle_keys_08) },
    { dry_lagoon_2p_golem_01_motion_tracks_fields_10(NULL, NULL) },
    { dry_lagoon_2p_golem_01_motion_tracks_fields_11(NULL, dry_lagoon_2p_golem_angle_keys_09) },
    { dry_lagoon_2p_golem_01_motion_tracks_fields_12(NULL, dry_lagoon_2p_golem_angle_keys_10) },
    { dry_lagoon_2p_golem_01_motion_tracks_fields_13(NULL, dry_lagoon_2p_golem_angle_keys_11) },
};

NJS_MOTION dry_lagoon_2p_golem_motion_01 = {
#include "assets/stg46D/dry_lagoon_2p_golem_motion_01.inc"
    dry_lagoon_2p_golem_motion_01_fields_0(dry_lagoon_2p_golem_01_motion_tracks)
};

NJS_MKEY_F dry_lagoon_2p_golem_vector_keys_03[8] = {
ASSET_dry_lagoon_2p_golem_vector_keys_03
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_12[8] = {
ASSET_dry_lagoon_2p_golem_angle_keys_12
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_13[8] = {
ASSET_dry_lagoon_2p_golem_angle_keys_13
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_14[8] = {
ASSET_dry_lagoon_2p_golem_angle_keys_14
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_15[8] = {
ASSET_dry_lagoon_2p_golem_angle_keys_15
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_16[8] = {
ASSET_dry_lagoon_2p_golem_angle_keys_16
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_17[8] = {
ASSET_dry_lagoon_2p_golem_angle_keys_17
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_18[8] = {
ASSET_dry_lagoon_2p_golem_angle_keys_18
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_19[8] = {
ASSET_dry_lagoon_2p_golem_angle_keys_19
};

NJS_MKEY_F dry_lagoon_2p_golem_vector_keys_04[8] = {
ASSET_dry_lagoon_2p_golem_vector_keys_04
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_20[8] = {
ASSET_dry_lagoon_2p_golem_angle_keys_20
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_21[8] = {
ASSET_dry_lagoon_2p_golem_angle_keys_21
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_22[8] = {
ASSET_dry_lagoon_2p_golem_angle_keys_22
};

NJS_MDATA2 dry_lagoon_2p_golem_02_motion_tracks[14] = {
#include "assets/stg46D/dry_lagoon_2p_golem_02_motion_tracks.inc"
    { dry_lagoon_2p_golem_02_motion_tracks_fields_0(dry_lagoon_2p_golem_vector_keys_03, dry_lagoon_2p_golem_angle_keys_12) },
    { dry_lagoon_2p_golem_02_motion_tracks_fields_1(NULL, NULL) },
    { dry_lagoon_2p_golem_02_motion_tracks_fields_2(NULL, NULL) },
    { dry_lagoon_2p_golem_02_motion_tracks_fields_3(NULL, dry_lagoon_2p_golem_angle_keys_13) },
    { dry_lagoon_2p_golem_02_motion_tracks_fields_4(NULL, dry_lagoon_2p_golem_angle_keys_14) },
    { dry_lagoon_2p_golem_02_motion_tracks_fields_5(NULL, dry_lagoon_2p_golem_angle_keys_15) },
    { dry_lagoon_2p_golem_02_motion_tracks_fields_6(NULL, dry_lagoon_2p_golem_angle_keys_16) },
    { dry_lagoon_2p_golem_02_motion_tracks_fields_7(NULL, dry_lagoon_2p_golem_angle_keys_17) },
    { dry_lagoon_2p_golem_02_motion_tracks_fields_8(NULL, dry_lagoon_2p_golem_angle_keys_18) },
    { dry_lagoon_2p_golem_02_motion_tracks_fields_9(NULL, dry_lagoon_2p_golem_angle_keys_19) },
    { dry_lagoon_2p_golem_02_motion_tracks_fields_10(dry_lagoon_2p_golem_vector_keys_04, NULL) },
    { dry_lagoon_2p_golem_02_motion_tracks_fields_11(NULL, dry_lagoon_2p_golem_angle_keys_20) },
    { dry_lagoon_2p_golem_02_motion_tracks_fields_12(NULL, dry_lagoon_2p_golem_angle_keys_21) },
    { dry_lagoon_2p_golem_02_motion_tracks_fields_13(NULL, dry_lagoon_2p_golem_angle_keys_22) },
};

NJS_MOTION dry_lagoon_2p_golem_motion_02 = {
#include "assets/stg46D/dry_lagoon_2p_golem_motion_02.inc"
    dry_lagoon_2p_golem_motion_02_fields_0(dry_lagoon_2p_golem_02_motion_tracks)
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_23[9] = {
ASSET_dry_lagoon_2p_golem_angle_keys_23
};

NJS_MKEY_F dry_lagoon_2p_golem_vector_keys_05[9] = {
ASSET_dry_lagoon_2p_golem_vector_keys_05
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_24[9] = {
ASSET_dry_lagoon_2p_golem_angle_keys_24
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_25[9] = {
ASSET_dry_lagoon_2p_golem_angle_keys_25
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_26[9] = {
ASSET_dry_lagoon_2p_golem_angle_keys_26
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_27[9] = {
ASSET_dry_lagoon_2p_golem_angle_keys_27
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_28[9] = {
ASSET_dry_lagoon_2p_golem_angle_keys_28
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_29[9] = {
ASSET_dry_lagoon_2p_golem_angle_keys_29
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_30[9] = {
ASSET_dry_lagoon_2p_golem_angle_keys_30
};

NJS_MKEY_F dry_lagoon_2p_golem_vector_keys_06[9] = {
ASSET_dry_lagoon_2p_golem_vector_keys_06
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_31[9] = {
ASSET_dry_lagoon_2p_golem_angle_keys_31
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_32[9] = {
ASSET_dry_lagoon_2p_golem_angle_keys_32
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_33[9] = {
ASSET_dry_lagoon_2p_golem_angle_keys_33
};

NJS_MDATA2 dry_lagoon_2p_golem_03_motion_tracks[14] = {
#include "assets/stg46D/dry_lagoon_2p_golem_03_motion_tracks.inc"
    { dry_lagoon_2p_golem_03_motion_tracks_fields_0(NULL, dry_lagoon_2p_golem_angle_keys_23) },
    { dry_lagoon_2p_golem_03_motion_tracks_fields_1(dry_lagoon_2p_golem_vector_keys_05, NULL) },
    { dry_lagoon_2p_golem_03_motion_tracks_fields_2(NULL, NULL) },
    { dry_lagoon_2p_golem_03_motion_tracks_fields_3(NULL, dry_lagoon_2p_golem_angle_keys_24) },
    { dry_lagoon_2p_golem_03_motion_tracks_fields_4(NULL, dry_lagoon_2p_golem_angle_keys_25) },
    { dry_lagoon_2p_golem_03_motion_tracks_fields_5(NULL, dry_lagoon_2p_golem_angle_keys_26) },
    { dry_lagoon_2p_golem_03_motion_tracks_fields_6(NULL, dry_lagoon_2p_golem_angle_keys_27) },
    { dry_lagoon_2p_golem_03_motion_tracks_fields_7(NULL, dry_lagoon_2p_golem_angle_keys_28) },
    { dry_lagoon_2p_golem_03_motion_tracks_fields_8(NULL, dry_lagoon_2p_golem_angle_keys_29) },
    { dry_lagoon_2p_golem_03_motion_tracks_fields_9(NULL, dry_lagoon_2p_golem_angle_keys_30) },
    { dry_lagoon_2p_golem_03_motion_tracks_fields_10(dry_lagoon_2p_golem_vector_keys_06, NULL) },
    { dry_lagoon_2p_golem_03_motion_tracks_fields_11(NULL, dry_lagoon_2p_golem_angle_keys_31) },
    { dry_lagoon_2p_golem_03_motion_tracks_fields_12(NULL, dry_lagoon_2p_golem_angle_keys_32) },
    { dry_lagoon_2p_golem_03_motion_tracks_fields_13(NULL, dry_lagoon_2p_golem_angle_keys_33) },
};

NJS_MOTION dry_lagoon_2p_golem_motion_03 = {
#include "assets/stg46D/dry_lagoon_2p_golem_motion_03.inc"
    dry_lagoon_2p_golem_motion_03_fields_0(dry_lagoon_2p_golem_03_motion_tracks)
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_34[3] = {
ASSET_dry_lagoon_2p_golem_angle_keys_34
};

NJS_MKEY_F dry_lagoon_2p_golem_vector_keys_07[3] = {
ASSET_dry_lagoon_2p_golem_vector_keys_07
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_35[3] = {
ASSET_dry_lagoon_2p_golem_angle_keys_35
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_36[3] = {
ASSET_dry_lagoon_2p_golem_angle_keys_36
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_37[3] = {
ASSET_dry_lagoon_2p_golem_angle_keys_37
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_38[3] = {
ASSET_dry_lagoon_2p_golem_angle_keys_38
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_39[3] = {
ASSET_dry_lagoon_2p_golem_angle_keys_39
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_40[3] = {
ASSET_dry_lagoon_2p_golem_angle_keys_40
};

NJS_MDATA2 dry_lagoon_2p_golem_04_motion_tracks[14] = {
#include "assets/stg46D/dry_lagoon_2p_golem_04_motion_tracks.inc"
    { dry_lagoon_2p_golem_04_motion_tracks_fields_0(NULL, dry_lagoon_2p_golem_angle_keys_34) },
    { dry_lagoon_2p_golem_04_motion_tracks_fields_1(dry_lagoon_2p_golem_vector_keys_07, NULL) },
    { dry_lagoon_2p_golem_04_motion_tracks_fields_2(NULL, NULL) },
    { dry_lagoon_2p_golem_04_motion_tracks_fields_3(NULL, NULL) },
    { dry_lagoon_2p_golem_04_motion_tracks_fields_4(NULL, NULL) },
    { dry_lagoon_2p_golem_04_motion_tracks_fields_5(NULL, dry_lagoon_2p_golem_angle_keys_35) },
    { dry_lagoon_2p_golem_04_motion_tracks_fields_6(NULL, dry_lagoon_2p_golem_angle_keys_36) },
    { dry_lagoon_2p_golem_04_motion_tracks_fields_7(NULL, dry_lagoon_2p_golem_angle_keys_37) },
    { dry_lagoon_2p_golem_04_motion_tracks_fields_8(NULL, NULL) },
    { dry_lagoon_2p_golem_04_motion_tracks_fields_9(NULL, NULL) },
    { dry_lagoon_2p_golem_04_motion_tracks_fields_10(NULL, NULL) },
    { dry_lagoon_2p_golem_04_motion_tracks_fields_11(NULL, dry_lagoon_2p_golem_angle_keys_38) },
    { dry_lagoon_2p_golem_04_motion_tracks_fields_12(NULL, dry_lagoon_2p_golem_angle_keys_39) },
    { dry_lagoon_2p_golem_04_motion_tracks_fields_13(NULL, dry_lagoon_2p_golem_angle_keys_40) },
};

NJS_MOTION dry_lagoon_2p_golem_motion_04 = {
#include "assets/stg46D/dry_lagoon_2p_golem_motion_04.inc"
    dry_lagoon_2p_golem_motion_04_fields_0(dry_lagoon_2p_golem_04_motion_tracks)
};

NJS_MKEY_F dry_lagoon_2p_golem_vector_keys_08[11] = {
ASSET_dry_lagoon_2p_golem_vector_keys_08
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_41[11] = {
ASSET_dry_lagoon_2p_golem_angle_keys_41
};

NJS_MKEY_F dry_lagoon_2p_golem_vector_keys_09[10] = {
ASSET_dry_lagoon_2p_golem_vector_keys_09
};

NJS_MKEY_F dry_lagoon_2p_golem_vector_keys_10[2] = {
ASSET_dry_lagoon_2p_golem_vector_keys_10
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_42[11] = {
ASSET_dry_lagoon_2p_golem_angle_keys_42
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_43[11] = {
ASSET_dry_lagoon_2p_golem_angle_keys_43
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_44[11] = {
ASSET_dry_lagoon_2p_golem_angle_keys_44
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_45[11] = {
ASSET_dry_lagoon_2p_golem_angle_keys_45
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_46[11] = {
ASSET_dry_lagoon_2p_golem_angle_keys_46
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_47[11] = {
ASSET_dry_lagoon_2p_golem_angle_keys_47
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_48[11] = {
ASSET_dry_lagoon_2p_golem_angle_keys_48
};

NJS_MKEY_F dry_lagoon_2p_golem_vector_keys_11[10] = {
ASSET_dry_lagoon_2p_golem_vector_keys_11
};

NJS_MKEY_F dry_lagoon_2p_golem_vector_keys_12[11] = {
ASSET_dry_lagoon_2p_golem_vector_keys_12
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_49[11] = {
ASSET_dry_lagoon_2p_golem_angle_keys_49
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_50[11] = {
ASSET_dry_lagoon_2p_golem_angle_keys_50
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_51[11] = {
ASSET_dry_lagoon_2p_golem_angle_keys_51
};

NJS_MDATA2 dry_lagoon_2p_golem_05_motion_tracks[14] = {
#include "assets/stg46D/dry_lagoon_2p_golem_05_motion_tracks.inc"
    { dry_lagoon_2p_golem_05_motion_tracks_fields_0(dry_lagoon_2p_golem_vector_keys_08, dry_lagoon_2p_golem_angle_keys_41) },
    { dry_lagoon_2p_golem_05_motion_tracks_fields_1(dry_lagoon_2p_golem_vector_keys_09, NULL) },
    { dry_lagoon_2p_golem_05_motion_tracks_fields_2(dry_lagoon_2p_golem_vector_keys_10, NULL) },
    { dry_lagoon_2p_golem_05_motion_tracks_fields_3(NULL, dry_lagoon_2p_golem_angle_keys_42) },
    { dry_lagoon_2p_golem_05_motion_tracks_fields_4(NULL, dry_lagoon_2p_golem_angle_keys_43) },
    { dry_lagoon_2p_golem_05_motion_tracks_fields_5(NULL, dry_lagoon_2p_golem_angle_keys_44) },
    { dry_lagoon_2p_golem_05_motion_tracks_fields_6(NULL, dry_lagoon_2p_golem_angle_keys_45) },
    { dry_lagoon_2p_golem_05_motion_tracks_fields_7(NULL, dry_lagoon_2p_golem_angle_keys_46) },
    { dry_lagoon_2p_golem_05_motion_tracks_fields_8(NULL, dry_lagoon_2p_golem_angle_keys_47) },
    { dry_lagoon_2p_golem_05_motion_tracks_fields_9(NULL, dry_lagoon_2p_golem_angle_keys_48) },
    { dry_lagoon_2p_golem_05_motion_tracks_fields_10(dry_lagoon_2p_golem_vector_keys_11, NULL) },
    { dry_lagoon_2p_golem_05_motion_tracks_fields_11(dry_lagoon_2p_golem_vector_keys_12, dry_lagoon_2p_golem_angle_keys_49) },
    { dry_lagoon_2p_golem_05_motion_tracks_fields_12(NULL, dry_lagoon_2p_golem_angle_keys_50) },
    { dry_lagoon_2p_golem_05_motion_tracks_fields_13(NULL, dry_lagoon_2p_golem_angle_keys_51) },
};

NJS_MOTION dry_lagoon_2p_golem_motion_05 = {
#include "assets/stg46D/dry_lagoon_2p_golem_motion_05.inc"
    dry_lagoon_2p_golem_motion_05_fields_0(dry_lagoon_2p_golem_05_motion_tracks)
};

NJS_MKEY_F dry_lagoon_2p_golem_vector_keys_13[2] = {
ASSET_dry_lagoon_2p_golem_vector_keys_13
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_52[2] = {
ASSET_dry_lagoon_2p_golem_angle_keys_52
};

NJS_MKEY_F dry_lagoon_2p_golem_vector_keys_14[2] = {
ASSET_dry_lagoon_2p_golem_vector_keys_14
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_53[2] = {
ASSET_dry_lagoon_2p_golem_angle_keys_53
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_54[2] = {
ASSET_dry_lagoon_2p_golem_angle_keys_54
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_55[2] = {
ASSET_dry_lagoon_2p_golem_angle_keys_55
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_56[2] = {
ASSET_dry_lagoon_2p_golem_angle_keys_56
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_57[2] = {
ASSET_dry_lagoon_2p_golem_angle_keys_57
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_58[2] = {
ASSET_dry_lagoon_2p_golem_angle_keys_58
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_59[2] = {
ASSET_dry_lagoon_2p_golem_angle_keys_59
};

NJS_MKEY_F dry_lagoon_2p_golem_vector_keys_15[2] = {
ASSET_dry_lagoon_2p_golem_vector_keys_15
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_60[2] = {
ASSET_dry_lagoon_2p_golem_angle_keys_60
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_61[2] = {
ASSET_dry_lagoon_2p_golem_angle_keys_61
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_62[2] = {
ASSET_dry_lagoon_2p_golem_angle_keys_62
};

NJS_MDATA2 dry_lagoon_2p_golem_06_motion_tracks[14] = {
#include "assets/stg46D/dry_lagoon_2p_golem_06_motion_tracks.inc"
    { dry_lagoon_2p_golem_06_motion_tracks_fields_0(dry_lagoon_2p_golem_vector_keys_13, dry_lagoon_2p_golem_angle_keys_52) },
    { dry_lagoon_2p_golem_06_motion_tracks_fields_1(NULL, NULL) },
    { dry_lagoon_2p_golem_06_motion_tracks_fields_2(dry_lagoon_2p_golem_vector_keys_14, NULL) },
    { dry_lagoon_2p_golem_06_motion_tracks_fields_3(NULL, dry_lagoon_2p_golem_angle_keys_53) },
    { dry_lagoon_2p_golem_06_motion_tracks_fields_4(NULL, dry_lagoon_2p_golem_angle_keys_54) },
    { dry_lagoon_2p_golem_06_motion_tracks_fields_5(NULL, dry_lagoon_2p_golem_angle_keys_55) },
    { dry_lagoon_2p_golem_06_motion_tracks_fields_6(NULL, dry_lagoon_2p_golem_angle_keys_56) },
    { dry_lagoon_2p_golem_06_motion_tracks_fields_7(NULL, dry_lagoon_2p_golem_angle_keys_57) },
    { dry_lagoon_2p_golem_06_motion_tracks_fields_8(NULL, dry_lagoon_2p_golem_angle_keys_58) },
    { dry_lagoon_2p_golem_06_motion_tracks_fields_9(NULL, dry_lagoon_2p_golem_angle_keys_59) },
    { dry_lagoon_2p_golem_06_motion_tracks_fields_10(NULL, NULL) },
    { dry_lagoon_2p_golem_06_motion_tracks_fields_11(dry_lagoon_2p_golem_vector_keys_15, dry_lagoon_2p_golem_angle_keys_60) },
    { dry_lagoon_2p_golem_06_motion_tracks_fields_12(NULL, dry_lagoon_2p_golem_angle_keys_61) },
    { dry_lagoon_2p_golem_06_motion_tracks_fields_13(NULL, dry_lagoon_2p_golem_angle_keys_62) },
};

NJS_MOTION dry_lagoon_2p_golem_motion_06 = {
#include "assets/stg46D/dry_lagoon_2p_golem_motion_06.inc"
    dry_lagoon_2p_golem_motion_06_fields_0(dry_lagoon_2p_golem_06_motion_tracks)
};

NJS_MKEY_F dry_lagoon_2p_golem_vector_keys_16[5] = {
ASSET_dry_lagoon_2p_golem_vector_keys_16
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_63[5] = {
ASSET_dry_lagoon_2p_golem_angle_keys_63
};

NJS_MKEY_F dry_lagoon_2p_golem_vector_keys_17[5] = {
ASSET_dry_lagoon_2p_golem_vector_keys_17
};

NJS_MKEY_F dry_lagoon_2p_golem_vector_keys_18[2] = {
ASSET_dry_lagoon_2p_golem_vector_keys_18
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_64[5] = {
ASSET_dry_lagoon_2p_golem_angle_keys_64
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_65[5] = {
ASSET_dry_lagoon_2p_golem_angle_keys_65
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_66[5] = {
ASSET_dry_lagoon_2p_golem_angle_keys_66
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_67[5] = {
ASSET_dry_lagoon_2p_golem_angle_keys_67
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_68[5] = {
ASSET_dry_lagoon_2p_golem_angle_keys_68
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_69[5] = {
ASSET_dry_lagoon_2p_golem_angle_keys_69
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_70[5] = {
ASSET_dry_lagoon_2p_golem_angle_keys_70
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_71[5] = {
ASSET_dry_lagoon_2p_golem_angle_keys_71
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_72[5] = {
ASSET_dry_lagoon_2p_golem_angle_keys_72
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_73[5] = {
ASSET_dry_lagoon_2p_golem_angle_keys_73
};

NJS_MDATA2 dry_lagoon_2p_golem_07_motion_tracks[14] = {
#include "assets/stg46D/dry_lagoon_2p_golem_07_motion_tracks.inc"
    { dry_lagoon_2p_golem_07_motion_tracks_fields_0(dry_lagoon_2p_golem_vector_keys_16, dry_lagoon_2p_golem_angle_keys_63) },
    { dry_lagoon_2p_golem_07_motion_tracks_fields_1(dry_lagoon_2p_golem_vector_keys_17, NULL) },
    { dry_lagoon_2p_golem_07_motion_tracks_fields_2(dry_lagoon_2p_golem_vector_keys_18, NULL) },
    { dry_lagoon_2p_golem_07_motion_tracks_fields_3(NULL, dry_lagoon_2p_golem_angle_keys_64) },
    { dry_lagoon_2p_golem_07_motion_tracks_fields_4(NULL, dry_lagoon_2p_golem_angle_keys_65) },
    { dry_lagoon_2p_golem_07_motion_tracks_fields_5(NULL, dry_lagoon_2p_golem_angle_keys_66) },
    { dry_lagoon_2p_golem_07_motion_tracks_fields_6(NULL, dry_lagoon_2p_golem_angle_keys_67) },
    { dry_lagoon_2p_golem_07_motion_tracks_fields_7(NULL, dry_lagoon_2p_golem_angle_keys_68) },
    { dry_lagoon_2p_golem_07_motion_tracks_fields_8(NULL, dry_lagoon_2p_golem_angle_keys_69) },
    { dry_lagoon_2p_golem_07_motion_tracks_fields_9(NULL, dry_lagoon_2p_golem_angle_keys_70) },
    { dry_lagoon_2p_golem_07_motion_tracks_fields_10(NULL, NULL) },
    { dry_lagoon_2p_golem_07_motion_tracks_fields_11(NULL, dry_lagoon_2p_golem_angle_keys_71) },
    { dry_lagoon_2p_golem_07_motion_tracks_fields_12(NULL, dry_lagoon_2p_golem_angle_keys_72) },
    { dry_lagoon_2p_golem_07_motion_tracks_fields_13(NULL, dry_lagoon_2p_golem_angle_keys_73) },
};

NJS_MOTION dry_lagoon_2p_golem_motion_07 = {
#include "assets/stg46D/dry_lagoon_2p_golem_motion_07.inc"
    dry_lagoon_2p_golem_motion_07_fields_0(dry_lagoon_2p_golem_07_motion_tracks)
};

NJS_MKEY_F dry_lagoon_2p_golem_vector_keys_19[4] = {
ASSET_dry_lagoon_2p_golem_vector_keys_19
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_74[4] = {
ASSET_dry_lagoon_2p_golem_angle_keys_74
};

NJS_MKEY_F dry_lagoon_2p_golem_vector_keys_20[4] = {
ASSET_dry_lagoon_2p_golem_vector_keys_20
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_75[4] = {
ASSET_dry_lagoon_2p_golem_angle_keys_75
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_76[4] = {
ASSET_dry_lagoon_2p_golem_angle_keys_76
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_77[4] = {
ASSET_dry_lagoon_2p_golem_angle_keys_77
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_78[4] = {
ASSET_dry_lagoon_2p_golem_angle_keys_78
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_79[4] = {
ASSET_dry_lagoon_2p_golem_angle_keys_79
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_80[4] = {
ASSET_dry_lagoon_2p_golem_angle_keys_80
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_81[4] = {
ASSET_dry_lagoon_2p_golem_angle_keys_81
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_82[4] = {
ASSET_dry_lagoon_2p_golem_angle_keys_82
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_83[4] = {
ASSET_dry_lagoon_2p_golem_angle_keys_83
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_84[4] = {
ASSET_dry_lagoon_2p_golem_angle_keys_84
};

NJS_MDATA2 dry_lagoon_2p_golem_08_motion_tracks[14] = {
#include "assets/stg46D/dry_lagoon_2p_golem_08_motion_tracks.inc"
    { dry_lagoon_2p_golem_08_motion_tracks_fields_0(dry_lagoon_2p_golem_vector_keys_19, dry_lagoon_2p_golem_angle_keys_74) },
    { dry_lagoon_2p_golem_08_motion_tracks_fields_1(dry_lagoon_2p_golem_vector_keys_20, NULL) },
    { dry_lagoon_2p_golem_08_motion_tracks_fields_2(NULL, NULL) },
    { dry_lagoon_2p_golem_08_motion_tracks_fields_3(NULL, dry_lagoon_2p_golem_angle_keys_75) },
    { dry_lagoon_2p_golem_08_motion_tracks_fields_4(NULL, dry_lagoon_2p_golem_angle_keys_76) },
    { dry_lagoon_2p_golem_08_motion_tracks_fields_5(NULL, dry_lagoon_2p_golem_angle_keys_77) },
    { dry_lagoon_2p_golem_08_motion_tracks_fields_6(NULL, dry_lagoon_2p_golem_angle_keys_78) },
    { dry_lagoon_2p_golem_08_motion_tracks_fields_7(NULL, dry_lagoon_2p_golem_angle_keys_79) },
    { dry_lagoon_2p_golem_08_motion_tracks_fields_8(NULL, dry_lagoon_2p_golem_angle_keys_80) },
    { dry_lagoon_2p_golem_08_motion_tracks_fields_9(NULL, dry_lagoon_2p_golem_angle_keys_81) },
    { dry_lagoon_2p_golem_08_motion_tracks_fields_10(NULL, NULL) },
    { dry_lagoon_2p_golem_08_motion_tracks_fields_11(NULL, dry_lagoon_2p_golem_angle_keys_82) },
    { dry_lagoon_2p_golem_08_motion_tracks_fields_12(NULL, dry_lagoon_2p_golem_angle_keys_83) },
    { dry_lagoon_2p_golem_08_motion_tracks_fields_13(NULL, dry_lagoon_2p_golem_angle_keys_84) },
};

NJS_MOTION dry_lagoon_2p_golem_motion_08 = {
#include "assets/stg46D/dry_lagoon_2p_golem_motion_08.inc"
    dry_lagoon_2p_golem_motion_08_fields_0(dry_lagoon_2p_golem_08_motion_tracks)
};

NJS_MKEY_F dry_lagoon_2p_golem_vector_keys_21[8] = {
ASSET_dry_lagoon_2p_golem_vector_keys_21
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_85[8] = {
ASSET_dry_lagoon_2p_golem_angle_keys_85
};

NJS_MKEY_F dry_lagoon_2p_golem_vector_keys_22[2] = {
ASSET_dry_lagoon_2p_golem_vector_keys_22
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_86[8] = {
ASSET_dry_lagoon_2p_golem_angle_keys_86
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_87[8] = {
ASSET_dry_lagoon_2p_golem_angle_keys_87
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_88[8] = {
ASSET_dry_lagoon_2p_golem_angle_keys_88
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_89[8] = {
ASSET_dry_lagoon_2p_golem_angle_keys_89
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_90[8] = {
ASSET_dry_lagoon_2p_golem_angle_keys_90
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_91[8] = {
ASSET_dry_lagoon_2p_golem_angle_keys_91
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_92[8] = {
ASSET_dry_lagoon_2p_golem_angle_keys_92
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_93[8] = {
ASSET_dry_lagoon_2p_golem_angle_keys_93
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_94[8] = {
ASSET_dry_lagoon_2p_golem_angle_keys_94
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_95[8] = {
ASSET_dry_lagoon_2p_golem_angle_keys_95
};

NJS_MDATA2 dry_lagoon_2p_golem_09_motion_tracks[14] = {
#include "assets/stg46D/dry_lagoon_2p_golem_09_motion_tracks.inc"
    { dry_lagoon_2p_golem_09_motion_tracks_fields_0(dry_lagoon_2p_golem_vector_keys_21, dry_lagoon_2p_golem_angle_keys_85) },
    { dry_lagoon_2p_golem_09_motion_tracks_fields_1(NULL, NULL) },
    { dry_lagoon_2p_golem_09_motion_tracks_fields_2(dry_lagoon_2p_golem_vector_keys_22, NULL) },
    { dry_lagoon_2p_golem_09_motion_tracks_fields_3(NULL, dry_lagoon_2p_golem_angle_keys_86) },
    { dry_lagoon_2p_golem_09_motion_tracks_fields_4(NULL, dry_lagoon_2p_golem_angle_keys_87) },
    { dry_lagoon_2p_golem_09_motion_tracks_fields_5(NULL, dry_lagoon_2p_golem_angle_keys_88) },
    { dry_lagoon_2p_golem_09_motion_tracks_fields_6(NULL, dry_lagoon_2p_golem_angle_keys_89) },
    { dry_lagoon_2p_golem_09_motion_tracks_fields_7(NULL, dry_lagoon_2p_golem_angle_keys_90) },
    { dry_lagoon_2p_golem_09_motion_tracks_fields_8(NULL, dry_lagoon_2p_golem_angle_keys_91) },
    { dry_lagoon_2p_golem_09_motion_tracks_fields_9(NULL, dry_lagoon_2p_golem_angle_keys_92) },
    { dry_lagoon_2p_golem_09_motion_tracks_fields_10(NULL, NULL) },
    { dry_lagoon_2p_golem_09_motion_tracks_fields_11(NULL, dry_lagoon_2p_golem_angle_keys_93) },
    { dry_lagoon_2p_golem_09_motion_tracks_fields_12(NULL, dry_lagoon_2p_golem_angle_keys_94) },
    { dry_lagoon_2p_golem_09_motion_tracks_fields_13(NULL, dry_lagoon_2p_golem_angle_keys_95) },
};

NJS_MOTION dry_lagoon_2p_golem_motion_09 = {
#include "assets/stg46D/dry_lagoon_2p_golem_motion_09.inc"
    dry_lagoon_2p_golem_motion_09_fields_0(dry_lagoon_2p_golem_09_motion_tracks)
};

NJS_MKEY_F dry_lagoon_2p_golem_vector_keys_23[4] = {
ASSET_dry_lagoon_2p_golem_vector_keys_23
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_96[4] = {
ASSET_dry_lagoon_2p_golem_angle_keys_96
};

NJS_MKEY_F dry_lagoon_2p_golem_vector_keys_24[4] = {
ASSET_dry_lagoon_2p_golem_vector_keys_24
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_97[4] = {
ASSET_dry_lagoon_2p_golem_angle_keys_97
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_98[4] = {
ASSET_dry_lagoon_2p_golem_angle_keys_98
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_99[4] = {
ASSET_dry_lagoon_2p_golem_angle_keys_99
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_100[4] = {
ASSET_dry_lagoon_2p_golem_angle_keys_100
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_101[4] = {
ASSET_dry_lagoon_2p_golem_angle_keys_101
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_102[4] = {
ASSET_dry_lagoon_2p_golem_angle_keys_102
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_103[4] = {
ASSET_dry_lagoon_2p_golem_angle_keys_103
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_104[4] = {
ASSET_dry_lagoon_2p_golem_angle_keys_104
};

NJS_MDATA2 dry_lagoon_2p_golem_10_motion_tracks[14] = {
#include "assets/stg46D/dry_lagoon_2p_golem_10_motion_tracks.inc"
    { dry_lagoon_2p_golem_10_motion_tracks_fields_0(dry_lagoon_2p_golem_vector_keys_23, dry_lagoon_2p_golem_angle_keys_96) },
    { dry_lagoon_2p_golem_10_motion_tracks_fields_1(dry_lagoon_2p_golem_vector_keys_24, NULL) },
    { dry_lagoon_2p_golem_10_motion_tracks_fields_2(NULL, NULL) },
    { dry_lagoon_2p_golem_10_motion_tracks_fields_3(NULL, dry_lagoon_2p_golem_angle_keys_97) },
    { dry_lagoon_2p_golem_10_motion_tracks_fields_4(NULL, dry_lagoon_2p_golem_angle_keys_98) },
    { dry_lagoon_2p_golem_10_motion_tracks_fields_5(NULL, dry_lagoon_2p_golem_angle_keys_99) },
    { dry_lagoon_2p_golem_10_motion_tracks_fields_6(NULL, dry_lagoon_2p_golem_angle_keys_100) },
    { dry_lagoon_2p_golem_10_motion_tracks_fields_7(NULL, dry_lagoon_2p_golem_angle_keys_101) },
    { dry_lagoon_2p_golem_10_motion_tracks_fields_8(NULL, NULL) },
    { dry_lagoon_2p_golem_10_motion_tracks_fields_9(NULL, NULL) },
    { dry_lagoon_2p_golem_10_motion_tracks_fields_10(NULL, NULL) },
    { dry_lagoon_2p_golem_10_motion_tracks_fields_11(NULL, dry_lagoon_2p_golem_angle_keys_102) },
    { dry_lagoon_2p_golem_10_motion_tracks_fields_12(NULL, dry_lagoon_2p_golem_angle_keys_103) },
    { dry_lagoon_2p_golem_10_motion_tracks_fields_13(NULL, dry_lagoon_2p_golem_angle_keys_104) },
};

NJS_MOTION dry_lagoon_2p_golem_motion_10 = {
#include "assets/stg46D/dry_lagoon_2p_golem_motion_10.inc"
    dry_lagoon_2p_golem_motion_10_fields_0(dry_lagoon_2p_golem_10_motion_tracks)
};

NJS_MKEY_F dry_lagoon_2p_golem_vector_keys_25[13] = {
ASSET_dry_lagoon_2p_golem_vector_keys_25
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_105[13] = {
ASSET_dry_lagoon_2p_golem_angle_keys_105
};

NJS_MKEY_F dry_lagoon_2p_golem_vector_keys_26[13] = {
ASSET_dry_lagoon_2p_golem_vector_keys_26
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_106[13] = {
ASSET_dry_lagoon_2p_golem_angle_keys_106
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_107[13] = {
ASSET_dry_lagoon_2p_golem_angle_keys_107
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_108[13] = {
ASSET_dry_lagoon_2p_golem_angle_keys_108
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_109[13] = {
ASSET_dry_lagoon_2p_golem_angle_keys_109
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_110[13] = {
ASSET_dry_lagoon_2p_golem_angle_keys_110
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_111[13] = {
ASSET_dry_lagoon_2p_golem_angle_keys_111
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_112[13] = {
ASSET_dry_lagoon_2p_golem_angle_keys_112
};

NJS_MKEY_F dry_lagoon_2p_golem_vector_keys_27[3] = {
ASSET_dry_lagoon_2p_golem_vector_keys_27
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_113[13] = {
ASSET_dry_lagoon_2p_golem_angle_keys_113
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_114[13] = {
ASSET_dry_lagoon_2p_golem_angle_keys_114
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_115[13] = {
ASSET_dry_lagoon_2p_golem_angle_keys_115
};

NJS_MDATA2 dry_lagoon_2p_golem_11_motion_tracks[14] = {
#include "assets/stg46D/dry_lagoon_2p_golem_11_motion_tracks.inc"
    { dry_lagoon_2p_golem_11_motion_tracks_fields_0(dry_lagoon_2p_golem_vector_keys_25, dry_lagoon_2p_golem_angle_keys_105) },
    { dry_lagoon_2p_golem_11_motion_tracks_fields_1(dry_lagoon_2p_golem_vector_keys_26, NULL) },
    { dry_lagoon_2p_golem_11_motion_tracks_fields_2(NULL, NULL) },
    { dry_lagoon_2p_golem_11_motion_tracks_fields_3(NULL, dry_lagoon_2p_golem_angle_keys_106) },
    { dry_lagoon_2p_golem_11_motion_tracks_fields_4(NULL, dry_lagoon_2p_golem_angle_keys_107) },
    { dry_lagoon_2p_golem_11_motion_tracks_fields_5(NULL, dry_lagoon_2p_golem_angle_keys_108) },
    { dry_lagoon_2p_golem_11_motion_tracks_fields_6(NULL, dry_lagoon_2p_golem_angle_keys_109) },
    { dry_lagoon_2p_golem_11_motion_tracks_fields_7(NULL, dry_lagoon_2p_golem_angle_keys_110) },
    { dry_lagoon_2p_golem_11_motion_tracks_fields_8(NULL, dry_lagoon_2p_golem_angle_keys_111) },
    { dry_lagoon_2p_golem_11_motion_tracks_fields_9(NULL, dry_lagoon_2p_golem_angle_keys_112) },
    { dry_lagoon_2p_golem_11_motion_tracks_fields_10(dry_lagoon_2p_golem_vector_keys_27, NULL) },
    { dry_lagoon_2p_golem_11_motion_tracks_fields_11(NULL, dry_lagoon_2p_golem_angle_keys_113) },
    { dry_lagoon_2p_golem_11_motion_tracks_fields_12(NULL, dry_lagoon_2p_golem_angle_keys_114) },
    { dry_lagoon_2p_golem_11_motion_tracks_fields_13(NULL, dry_lagoon_2p_golem_angle_keys_115) },
};

NJS_MOTION dry_lagoon_2p_golem_motion_11 = {
#include "assets/stg46D/dry_lagoon_2p_golem_motion_11.inc"
    dry_lagoon_2p_golem_motion_11_fields_0(dry_lagoon_2p_golem_11_motion_tracks)
};

NJS_MKEY_F dry_lagoon_2p_golem_vector_keys_28[9] = {
ASSET_dry_lagoon_2p_golem_vector_keys_28
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_116[9] = {
ASSET_dry_lagoon_2p_golem_angle_keys_116
};

NJS_MKEY_F dry_lagoon_2p_golem_vector_keys_29[9] = {
ASSET_dry_lagoon_2p_golem_vector_keys_29
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_117[9] = {
ASSET_dry_lagoon_2p_golem_angle_keys_117
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_118[9] = {
ASSET_dry_lagoon_2p_golem_angle_keys_118
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_119[9] = {
ASSET_dry_lagoon_2p_golem_angle_keys_119
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_120[9] = {
ASSET_dry_lagoon_2p_golem_angle_keys_120
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_121[9] = {
ASSET_dry_lagoon_2p_golem_angle_keys_121
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_122[9] = {
ASSET_dry_lagoon_2p_golem_angle_keys_122
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_123[9] = {
ASSET_dry_lagoon_2p_golem_angle_keys_123
};

NJS_MKEY_F dry_lagoon_2p_golem_vector_keys_30[9] = {
ASSET_dry_lagoon_2p_golem_vector_keys_30
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_124[9] = {
ASSET_dry_lagoon_2p_golem_angle_keys_124
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_125[9] = {
ASSET_dry_lagoon_2p_golem_angle_keys_125
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_126[9] = {
ASSET_dry_lagoon_2p_golem_angle_keys_126
};

NJS_MDATA2 dry_lagoon_2p_golem_12_motion_tracks[14] = {
#include "assets/stg46D/dry_lagoon_2p_golem_12_motion_tracks.inc"
    { dry_lagoon_2p_golem_12_motion_tracks_fields_0(dry_lagoon_2p_golem_vector_keys_28, dry_lagoon_2p_golem_angle_keys_116) },
    { dry_lagoon_2p_golem_12_motion_tracks_fields_1(dry_lagoon_2p_golem_vector_keys_29, NULL) },
    { dry_lagoon_2p_golem_12_motion_tracks_fields_2(NULL, NULL) },
    { dry_lagoon_2p_golem_12_motion_tracks_fields_3(NULL, dry_lagoon_2p_golem_angle_keys_117) },
    { dry_lagoon_2p_golem_12_motion_tracks_fields_4(NULL, dry_lagoon_2p_golem_angle_keys_118) },
    { dry_lagoon_2p_golem_12_motion_tracks_fields_5(NULL, dry_lagoon_2p_golem_angle_keys_119) },
    { dry_lagoon_2p_golem_12_motion_tracks_fields_6(NULL, dry_lagoon_2p_golem_angle_keys_120) },
    { dry_lagoon_2p_golem_12_motion_tracks_fields_7(NULL, dry_lagoon_2p_golem_angle_keys_121) },
    { dry_lagoon_2p_golem_12_motion_tracks_fields_8(NULL, dry_lagoon_2p_golem_angle_keys_122) },
    { dry_lagoon_2p_golem_12_motion_tracks_fields_9(NULL, dry_lagoon_2p_golem_angle_keys_123) },
    { dry_lagoon_2p_golem_12_motion_tracks_fields_10(dry_lagoon_2p_golem_vector_keys_30, NULL) },
    { dry_lagoon_2p_golem_12_motion_tracks_fields_11(NULL, dry_lagoon_2p_golem_angle_keys_124) },
    { dry_lagoon_2p_golem_12_motion_tracks_fields_12(NULL, dry_lagoon_2p_golem_angle_keys_125) },
    { dry_lagoon_2p_golem_12_motion_tracks_fields_13(NULL, dry_lagoon_2p_golem_angle_keys_126) },
};

NJS_MOTION dry_lagoon_2p_golem_motion_12 = {
#include "assets/stg46D/dry_lagoon_2p_golem_motion_12.inc"
    dry_lagoon_2p_golem_motion_12_fields_0(dry_lagoon_2p_golem_12_motion_tracks)
};

NJS_MKEY_F dry_lagoon_2p_golem_vector_keys_31[5] = {
ASSET_dry_lagoon_2p_golem_vector_keys_31
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_127[5] = {
ASSET_dry_lagoon_2p_golem_angle_keys_127
};

NJS_MKEY_F dry_lagoon_2p_golem_vector_keys_32[5] = {
ASSET_dry_lagoon_2p_golem_vector_keys_32
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_128[5] = {
ASSET_dry_lagoon_2p_golem_angle_keys_128
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_129[5] = {
ASSET_dry_lagoon_2p_golem_angle_keys_129
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_130[5] = {
ASSET_dry_lagoon_2p_golem_angle_keys_130
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_131[5] = {
ASSET_dry_lagoon_2p_golem_angle_keys_131
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_132[5] = {
ASSET_dry_lagoon_2p_golem_angle_keys_132
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_133[5] = {
ASSET_dry_lagoon_2p_golem_angle_keys_133
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_134[5] = {
ASSET_dry_lagoon_2p_golem_angle_keys_134
};

NJS_MKEY_A dry_lagoon_2p_golem_angle_keys_135[5] = {
ASSET_dry_lagoon_2p_golem_angle_keys_135
};

NJS_MDATA2 dry_lagoon_2p_golem_13_motion_tracks[14] = {
#include "assets/stg46D/dry_lagoon_2p_golem_13_motion_tracks.inc"
    { dry_lagoon_2p_golem_13_motion_tracks_fields_0(dry_lagoon_2p_golem_vector_keys_31, dry_lagoon_2p_golem_angle_keys_127) },
    { dry_lagoon_2p_golem_13_motion_tracks_fields_1(dry_lagoon_2p_golem_vector_keys_32, NULL) },
    { dry_lagoon_2p_golem_13_motion_tracks_fields_2(NULL, NULL) },
    { dry_lagoon_2p_golem_13_motion_tracks_fields_3(NULL, dry_lagoon_2p_golem_angle_keys_128) },
    { dry_lagoon_2p_golem_13_motion_tracks_fields_4(NULL, dry_lagoon_2p_golem_angle_keys_129) },
    { dry_lagoon_2p_golem_13_motion_tracks_fields_5(NULL, dry_lagoon_2p_golem_angle_keys_130) },
    { dry_lagoon_2p_golem_13_motion_tracks_fields_6(NULL, dry_lagoon_2p_golem_angle_keys_131) },
    { dry_lagoon_2p_golem_13_motion_tracks_fields_7(NULL, dry_lagoon_2p_golem_angle_keys_132) },
    { dry_lagoon_2p_golem_13_motion_tracks_fields_8(NULL, NULL) },
    { dry_lagoon_2p_golem_13_motion_tracks_fields_9(NULL, NULL) },
    { dry_lagoon_2p_golem_13_motion_tracks_fields_10(NULL, NULL) },
    { dry_lagoon_2p_golem_13_motion_tracks_fields_11(NULL, dry_lagoon_2p_golem_angle_keys_133) },
    { dry_lagoon_2p_golem_13_motion_tracks_fields_12(NULL, dry_lagoon_2p_golem_angle_keys_134) },
    { dry_lagoon_2p_golem_13_motion_tracks_fields_13(NULL, dry_lagoon_2p_golem_angle_keys_135) },
};

NJS_MOTION dry_lagoon_2p_golem_motion_13 = {
#include "assets/stg46D/dry_lagoon_2p_golem_motion_13.inc"
    dry_lagoon_2p_golem_motion_13_fields_0(dry_lagoon_2p_golem_13_motion_tracks)
};

/* Golem hit volumes and null-terminated breakup model list. */
CCL_INFO ai_enemy_collision_shapes[4] = {
ASSET_ai_enemy_collision_shapes
};
NJS_CNK_MODEL *ai_enemy_chunk_model_pointers[16] = {
#include "assets/stg46D/ai_enemy_chunk_model_pointers.inc"
    ai_enemy_chunk_model_pointers_fields_0(&dry_lagoon_2p_golem_01_model, &dry_lagoon_2p_golem_02_model, &dry_lagoon_2p_golem_03_model, &dry_lagoon_2p_golem_04_model, &dry_lagoon_2p_golem_05_model, &dry_lagoon_2p_golem_06_model, &dry_lagoon_2p_golem_07_model, &dry_lagoon_2p_golem_08_model, &dry_lagoon_2p_golem_09_model, &dry_lagoon_2p_golem_02_model, &dry_lagoon_2p_golem_10_model, &dry_lagoon_2p_golem_11_model, &dry_lagoon_2p_golem_model_01, &dry_lagoon_2p_golem_12_model, &dry_lagoon_2p_golem_model_02),
};
#include <OBJECT/enemy_motion_entry_gc.h>
GC_GolemMotionEntry ai_enemy_resource_descriptor[17] = {
#include "assets/stg46D/ai_enemy_resource_descriptor.inc"
    { ai_enemy_resource_descriptor_fields_0(&dry_lagoon_2p_golem_motion_01) },
    { ai_enemy_resource_descriptor_fields_1(&dry_lagoon_2p_golem_motion_11) },
    { ai_enemy_resource_descriptor_fields_2(&dry_lagoon_2p_golem_motion_11) },
    { ai_enemy_resource_descriptor_fields_3(&dry_lagoon_2p_golem_motion_10) },
    { ai_enemy_resource_descriptor_fields_4(&dry_lagoon_2p_golem_motion_10) },
    { ai_enemy_resource_descriptor_fields_5(&dry_lagoon_2p_golem_motion_02) },
    { ai_enemy_resource_descriptor_fields_6(&dry_lagoon_2p_golem_motion_13) },
    { ai_enemy_resource_descriptor_fields_7(&dry_lagoon_2p_golem_motion_12) },
    { ai_enemy_resource_descriptor_fields_8(&dry_lagoon_2p_golem_motion_04) },
    { ai_enemy_resource_descriptor_fields_9(&dry_lagoon_2p_golem_motion_04) },
    { ai_enemy_resource_descriptor_fields_10(&dry_lagoon_2p_golem_motion_03) },
    { ai_enemy_resource_descriptor_fields_11(&dry_lagoon_2p_golem_motion_06) },
    { ai_enemy_resource_descriptor_fields_12(&dry_lagoon_2p_golem_motion_05) },
    { ai_enemy_resource_descriptor_fields_13(&dry_lagoon_2p_golem_motion_05) },
    { ai_enemy_resource_descriptor_fields_14(&dry_lagoon_2p_golem_motion_07) },
    { ai_enemy_resource_descriptor_fields_15(&dry_lagoon_2p_golem_motion_08) },
    { ai_enemy_resource_descriptor_fields_16(&dry_lagoon_2p_golem_motion_09) },
};

char ai_enemy_e_aitex_name[8] __attribute__((aligned(4))) = "E_AITEX";
char ai_enemy_man_tex_name[7] __attribute__((aligned(4))) = "ManTex";

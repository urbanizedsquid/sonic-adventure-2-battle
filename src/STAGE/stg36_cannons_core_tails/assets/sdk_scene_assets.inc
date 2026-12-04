#include "assets/stg36D/sdk_scene_assets.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"

/* SDK scene geometry and resource records, in original order. */
typedef struct CnkNormalStream11 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[11];
    Uint32 end;
} CnkNormalStream11;
size_assert(CnkNormalStream11, 276);

typedef struct CnkNormalStream12 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[12];
    Uint32 end;
} CnkNormalStream12;
size_assert(CnkNormalStream12, 300);

typedef struct CnkNormalStream14 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[14];
    Uint32 end;
} CnkNormalStream14;
size_assert(CnkNormalStream14, 348);

typedef struct CnkNormalStream22 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[22];
    Uint32 end;
} CnkNormalStream22;
size_assert(CnkNormalStream22, 540);

typedef struct CnkNormalStream39 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[39];
    Uint32 end;
} CnkNormalStream39;
size_assert(CnkNormalStream39, 948);

typedef struct CnkNormalStream6 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[6];
    Uint32 end;
} CnkNormalStream6;
size_assert(CnkNormalStream6, 156);

extern char cannons_core_tails_sdk_saru_body_name[10];
extern NJS_TEXNAME cannons_core_tails_sdk_scene_texture_names[3];
extern NJS_TEXLIST cannons_core_tails_sdk_scene_texture_list;
extern Sint16 cannons_core_tails_sdk_scene_01_model_polygon_commands[420];
extern CnkNormalStream39 cannons_core_tails_sdk_scene_vertex_commands_01;
extern NJS_CNK_MODEL cannons_core_tails_sdk_scene_01_model;
extern NJS_CNK_OBJECT cannons_core_tails_sdk_scene_object_01;
extern Sint16 cannons_core_tails_sdk_scene_02_model_polygon_commands[160];
extern CnkNormalStream14 cannons_core_tails_sdk_scene_vertex_commands_02;
extern NJS_CNK_MODEL cannons_core_tails_sdk_scene_02_model;
extern NJS_CNK_OBJECT cannons_core_tails_sdk_scene_object_02;
extern Sint16 cannons_core_tails_sdk_scene_03_model_polygon_commands[60];
extern CnkNormalStream6 cannons_core_tails_sdk_scene_vertex_commands_03;
extern NJS_CNK_MODEL cannons_core_tails_sdk_scene_03_model;
extern NJS_CNK_OBJECT cannons_core_tails_sdk_scene_object_03;
extern Sint16 cannons_core_tails_sdk_scene_04_model_polygon_commands[54];
extern CnkNormalStream6 cannons_core_tails_sdk_scene_vertex_commands_04;
extern NJS_CNK_MODEL cannons_core_tails_sdk_scene_04_model;
extern NJS_CNK_OBJECT cannons_core_tails_sdk_scene_object_04;
extern Sint16 cannons_core_tails_sdk_scene_05_model_polygon_commands[160];
extern CnkNormalStream14 cannons_core_tails_sdk_scene_vertex_commands_05;
extern NJS_CNK_MODEL cannons_core_tails_sdk_scene_05_model;
extern NJS_CNK_OBJECT cannons_core_tails_sdk_scene_object_05;
extern Sint16 cannons_core_tails_sdk_scene_06_model_polygon_commands[60];
extern CnkNormalStream6 cannons_core_tails_sdk_scene_vertex_commands_06;
extern NJS_CNK_MODEL cannons_core_tails_sdk_scene_06_model;
extern NJS_CNK_OBJECT cannons_core_tails_sdk_scene_object_06;
extern Sint16 cannons_core_tails_sdk_scene_07_model_polygon_commands[54];
extern CnkNormalStream6 cannons_core_tails_sdk_scene_vertex_commands_07;
extern NJS_CNK_MODEL cannons_core_tails_sdk_scene_07_model;
extern NJS_CNK_OBJECT cannons_core_tails_sdk_scene_object_07;
extern Sint16 cannons_core_tails_sdk_scene_08_model_polygon_commands[146];
extern CnkNormalStream11 cannons_core_tails_sdk_scene_vertex_commands_08;
extern NJS_CNK_MODEL cannons_core_tails_sdk_scene_08_model;
extern NJS_CNK_OBJECT cannons_core_tails_sdk_scene_object_08;
extern Sint16 cannons_core_tails_sdk_scene_09_model_polygon_commands[64];
extern CnkNormalStream6 cannons_core_tails_sdk_scene_vertex_commands_09;
extern NJS_CNK_MODEL cannons_core_tails_sdk_scene_09_model;
extern NJS_CNK_OBJECT cannons_core_tails_sdk_scene_object_09;
extern Sint16 cannons_core_tails_sdk_scene_10_model_polygon_commands[40];
extern CnkNormalStream6 cannons_core_tails_sdk_scene_vertex_commands_10;
extern NJS_CNK_MODEL cannons_core_tails_sdk_scene_10_model;
extern NJS_CNK_OBJECT cannons_core_tails_sdk_scene_object_10;
extern Sint16 cannons_core_tails_sdk_scene_11_model_polygon_commands[146];
extern CnkNormalStream11 cannons_core_tails_sdk_scene_vertex_commands_11;
extern NJS_CNK_MODEL cannons_core_tails_sdk_scene_11_model;
extern NJS_CNK_OBJECT cannons_core_tails_sdk_scene_object_11;
extern Sint16 cannons_core_tails_sdk_scene_12_model_polygon_commands[64];
extern CnkNormalStream6 cannons_core_tails_sdk_scene_vertex_commands_12;
extern NJS_CNK_MODEL cannons_core_tails_sdk_scene_12_model;
extern NJS_CNK_OBJECT cannons_core_tails_sdk_scene_object_12;
extern Sint16 cannons_core_tails_sdk_scene_13_model_polygon_commands[40];
extern CnkNormalStream6 cannons_core_tails_sdk_scene_vertex_commands_13;
extern NJS_CNK_MODEL cannons_core_tails_sdk_scene_13_model;
extern NJS_CNK_OBJECT cannons_core_tails_sdk_scene_object_13;
extern Sint16 cannons_core_tails_sdk_scene_14_model_polygon_commands[170];
extern CnkNormalStream22 cannons_core_tails_sdk_scene_vertex_commands_14;
extern NJS_CNK_MODEL cannons_core_tails_sdk_scene_14_model;
extern NJS_CNK_OBJECT cannons_core_tails_sdk_scene_object_14;
extern Sint16 cannons_core_tails_sdk_scene_15_model_polygon_commands[126];
extern CnkNormalStream12 cannons_core_tails_sdk_scene_vertex_commands_15;
extern NJS_CNK_MODEL cannons_core_tails_sdk_scene_15_model;
extern NJS_CNK_OBJECT cannons_core_tails_sdk_scene_object_15;
extern NJS_MKEY_F cannons_core_tails_sdk_scene_float_keys_01[3];
extern NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_01[3];
extern NJS_MKEY_F cannons_core_tails_sdk_scene_float_keys_02[3];
extern NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_02[3];
extern NJS_MKEY_F cannons_core_tails_sdk_scene_float_keys_03[3];
extern NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_03[3];
extern NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_04[3];
extern NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_05[3];
extern NJS_MKEY_F cannons_core_tails_sdk_scene_float_keys_04[3];
extern NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_06[3];
extern NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_07[3];
extern NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_08[3];
extern NJS_MKEY_F cannons_core_tails_sdk_scene_float_keys_05[2];
extern NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_09[3];
extern NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_10[3];
extern NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_11[3];
extern NJS_MKEY_F cannons_core_tails_sdk_scene_float_keys_06[2];
extern NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_12[3];
extern NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_13[3];
extern NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_14[3];
extern NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_15[3];
extern NJS_MDATA2 cannons_core_tails_sdk_scene_01_motion_tracks[15];
extern NJS_MOTION cannons_core_tails_sdk_scene_motion_01;
extern NJS_MKEY_F cannons_core_tails_sdk_scene_float_keys_07[3];
extern NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_16[3];
extern NJS_MKEY_F cannons_core_tails_sdk_scene_float_keys_08[3];
extern NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_17[3];
extern NJS_MKEY_F cannons_core_tails_sdk_scene_float_keys_09[3];
extern NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_18[3];
extern NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_19[3];
extern NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_20[3];
extern NJS_MKEY_F cannons_core_tails_sdk_scene_float_keys_10[3];
extern NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_21[3];
extern NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_22[3];
extern NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_23[3];
extern NJS_MKEY_F cannons_core_tails_sdk_scene_float_keys_11[2];
extern NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_24[3];
extern NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_25[3];
extern NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_26[3];
extern NJS_MKEY_F cannons_core_tails_sdk_scene_float_keys_12[2];
extern NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_27[3];
extern NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_28[3];
extern NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_29[3];
extern NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_30[3];
extern NJS_MDATA2 cannons_core_tails_sdk_scene_02_motion_tracks[15];
extern NJS_MOTION cannons_core_tails_sdk_scene_motion_02;
extern NJS_MKEY_F cannons_core_tails_sdk_scene_float_keys_13[5];
extern NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_31[5];
extern NJS_MKEY_F cannons_core_tails_sdk_scene_float_keys_14[5];
extern NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_32[5];
extern NJS_MKEY_F cannons_core_tails_sdk_scene_float_keys_15[5];
extern NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_33[5];
extern NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_34[5];
extern NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_35[5];
extern NJS_MKEY_F cannons_core_tails_sdk_scene_float_keys_16[5];
extern NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_36[5];
extern NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_37[5];
extern NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_38[5];
extern NJS_MKEY_F cannons_core_tails_sdk_scene_float_keys_17[2];
extern NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_39[5];
extern NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_40[5];
extern NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_41[5];
extern NJS_MKEY_F cannons_core_tails_sdk_scene_float_keys_18[2];
extern NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_42[5];
extern NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_43[5];
extern NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_44[5];
extern NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_45[5];
extern NJS_MDATA2 cannons_core_tails_sdk_scene_03_motion_tracks[15];
extern NJS_MOTION cannons_core_tails_sdk_scene_motion_03;
extern NJS_MKEY_F cannons_core_tails_sdk_scene_float_keys_19[4];
extern NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_46[4];
extern NJS_MDATA2 cannons_core_tails_sdk_scene_04_motion_tracks[1];
extern NJS_MOTION cannons_core_tails_sdk_scene_motion_04;
extern NJS_MKEY_F cannons_core_tails_sdk_scene_float_keys_20[4];
extern NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_47[4];
extern NJS_MKEY_F cannons_core_tails_sdk_scene_float_keys_21[4];
extern NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_48[4];
extern NJS_MKEY_F cannons_core_tails_sdk_scene_float_keys_22[4];
extern NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_49[4];
extern NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_50[4];
extern NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_51[4];
extern NJS_MKEY_F cannons_core_tails_sdk_scene_float_keys_23[4];
extern NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_52[4];
extern NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_53[4];
extern NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_54[4];
extern NJS_MKEY_F cannons_core_tails_sdk_scene_float_keys_24[2];
extern NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_55[4];
extern NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_56[4];
extern NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_57[4];
extern NJS_MKEY_F cannons_core_tails_sdk_scene_float_keys_25[2];
extern NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_58[4];
extern NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_59[4];
extern NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_60[4];
extern NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_61[4];
extern NJS_MDATA2 cannons_core_tails_sdk_scene_05_motion_tracks[15];
extern NJS_MOTION cannons_core_tails_sdk_scene_motion_05;
extern NJS_MKEY_F cannons_core_tails_sdk_scene_float_keys_26[8];
extern NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_62[8];
extern NJS_MDATA2 cannons_core_tails_sdk_scene_06_motion_tracks[1];
extern NJS_MOTION cannons_core_tails_sdk_scene_motion_06;
extern NJS_MKEY_F cannons_core_tails_sdk_scene_float_keys_27[8];
extern NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_63[8];
extern NJS_MKEY_F cannons_core_tails_sdk_scene_float_keys_28[8];
extern NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_64[8];
extern NJS_MKEY_F cannons_core_tails_sdk_scene_float_keys_29[8];
extern NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_65[8];
extern NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_66[8];
extern NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_67[8];
extern NJS_MKEY_F cannons_core_tails_sdk_scene_float_keys_30[8];
extern NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_68[8];
extern NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_69[8];
extern NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_70[8];
extern NJS_MKEY_F cannons_core_tails_sdk_scene_float_keys_31[2];
extern NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_71[8];
extern NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_72[8];
extern NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_73[8];
extern NJS_MKEY_F cannons_core_tails_sdk_scene_float_keys_32[2];
extern NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_74[8];
extern NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_75[8];
extern NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_76[8];
extern NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_77[8];
extern NJS_MDATA2 cannons_core_tails_sdk_scene_07_motion_tracks[15];
extern NJS_MOTION cannons_core_tails_sdk_scene_motion_07;
extern NJS_MKEY_F cannons_core_tails_sdk_scene_float_keys_33[6];
extern NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_78[6];
extern NJS_MDATA2 cannons_core_tails_sdk_scene_08_motion_tracks[1];
extern NJS_MOTION cannons_core_tails_sdk_scene_motion_08;
extern NJS_MKEY_F cannons_core_tails_sdk_scene_float_keys_34[10];
extern NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_79[10];
extern NJS_MKEY_F cannons_core_tails_sdk_scene_float_keys_35[10];
extern NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_80[10];
extern NJS_MKEY_F cannons_core_tails_sdk_scene_float_keys_36[10];
extern NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_81[10];
extern NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_82[10];
extern NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_83[10];
extern NJS_MKEY_F cannons_core_tails_sdk_scene_float_keys_37[10];
extern NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_84[10];
extern NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_85[10];
extern NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_86[10];
extern NJS_MKEY_F cannons_core_tails_sdk_scene_float_keys_38[2];
extern NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_87[10];
extern NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_88[10];
extern NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_89[10];
extern NJS_MKEY_F cannons_core_tails_sdk_scene_float_keys_39[2];
extern NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_90[10];
extern NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_91[10];
extern NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_92[10];
extern NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_93[10];
extern NJS_MDATA2 cannons_core_tails_sdk_scene_09_motion_tracks[15];
extern NJS_MOTION cannons_core_tails_sdk_scene_motion_09;
extern NJS_MKEY_F cannons_core_tails_sdk_scene_float_keys_40[6];
extern NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_94[6];
extern NJS_MDATA2 cannons_core_tails_sdk_scene_10_motion_tracks[1];
extern NJS_MOTION cannons_core_tails_sdk_scene_motion_10;
extern NJS_MKEY_F cannons_core_tails_sdk_scene_float_keys_41[9];
extern NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_95[9];
extern NJS_MKEY_F cannons_core_tails_sdk_scene_float_keys_42[9];
extern NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_96[9];
extern NJS_MKEY_F cannons_core_tails_sdk_scene_float_keys_43[9];
extern NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_97[9];
extern NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_98[9];
extern NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_99[9];
extern NJS_MKEY_F cannons_core_tails_sdk_scene_float_keys_44[9];
extern NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_100[9];
extern NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_101[9];
extern NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_102[9];
extern NJS_MKEY_F cannons_core_tails_sdk_scene_float_keys_45[2];
extern NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_103[9];
extern NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_104[9];
extern NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_105[9];
extern NJS_MKEY_F cannons_core_tails_sdk_scene_float_keys_46[2];
extern NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_106[9];
extern NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_107[9];
extern NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_108[9];
extern NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_109[9];
extern NJS_MDATA2 cannons_core_tails_sdk_scene_11_motion_tracks[15];
extern NJS_MOTION cannons_core_tails_sdk_scene_motion_11;
extern char cannons_core_tails_saru_texture_names_saru_all_name[9];
extern char cannons_core_tails_saru_texture_names_saru_eye_name[9];

char cannons_core_tails_sdk_saru_body_name[10] __attribute__((aligned(4))) = "saru_body";

NJS_TEXNAME cannons_core_tails_sdk_scene_texture_names[3] = {
#include "assets/stg36D/cannons_core_tails_sdk_scene_texture_names.inc"
    { cannons_core_tails_sdk_scene_texture_names_fields_0(cannons_core_tails_saru_texture_names_saru_all_name) },
    { cannons_core_tails_sdk_scene_texture_names_fields_1(cannons_core_tails_saru_texture_names_saru_eye_name) },
    { cannons_core_tails_sdk_scene_texture_names_fields_2(cannons_core_tails_sdk_saru_body_name) },
};

NJS_TEXLIST cannons_core_tails_sdk_scene_texture_list = {
#include "assets/stg36D/cannons_core_tails_sdk_scene_texture_list.inc"
    cannons_core_tails_sdk_scene_texture_list_fields_0(cannons_core_tails_sdk_scene_texture_names)
};

Sint16 cannons_core_tails_sdk_scene_01_model_polygon_commands[420] = {
ASSET_cannons_core_tails_sdk_scene_01_model_polygon_commands
};

CnkNormalStream39 cannons_core_tails_sdk_scene_vertex_commands_01 = {
ASSET_cannons_core_tails_sdk_scene_vertex_commands_01
};

NJS_CNK_MODEL cannons_core_tails_sdk_scene_01_model = {
#include "assets/stg36D/cannons_core_tails_sdk_scene_01_model.inc"
    cannons_core_tails_sdk_scene_01_model_fields_0((Sint32*)&cannons_core_tails_sdk_scene_vertex_commands_01, cannons_core_tails_sdk_scene_01_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_sdk_scene_object_01 = {
#include "assets/stg36D/cannons_core_tails_sdk_scene_object_01.inc"
    cannons_core_tails_sdk_scene_object_01_fields_0(&cannons_core_tails_sdk_scene_01_model, NULL, NULL)
};

Sint16 cannons_core_tails_sdk_scene_02_model_polygon_commands[160] = {
ASSET_cannons_core_tails_sdk_scene_02_model_polygon_commands
};

CnkNormalStream14 cannons_core_tails_sdk_scene_vertex_commands_02 = {
ASSET_cannons_core_tails_sdk_scene_vertex_commands_02
};

NJS_CNK_MODEL cannons_core_tails_sdk_scene_02_model = {
#include "assets/stg36D/cannons_core_tails_sdk_scene_02_model.inc"
    cannons_core_tails_sdk_scene_02_model_fields_0((Sint32*)&cannons_core_tails_sdk_scene_vertex_commands_02, cannons_core_tails_sdk_scene_02_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_sdk_scene_object_02 = {
#include "assets/stg36D/cannons_core_tails_sdk_scene_object_02.inc"
    cannons_core_tails_sdk_scene_object_02_fields_0(&cannons_core_tails_sdk_scene_02_model, NULL, NULL)
};

Sint16 cannons_core_tails_sdk_scene_03_model_polygon_commands[60] = {
ASSET_cannons_core_tails_sdk_scene_03_model_polygon_commands
};

CnkNormalStream6 cannons_core_tails_sdk_scene_vertex_commands_03 = {
ASSET_cannons_core_tails_sdk_scene_vertex_commands_03
};

NJS_CNK_MODEL cannons_core_tails_sdk_scene_03_model = {
#include "assets/stg36D/cannons_core_tails_sdk_scene_03_model.inc"
    cannons_core_tails_sdk_scene_03_model_fields_0((Sint32*)&cannons_core_tails_sdk_scene_vertex_commands_03, cannons_core_tails_sdk_scene_03_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_sdk_scene_object_03 = {
#include "assets/stg36D/cannons_core_tails_sdk_scene_object_03.inc"
    cannons_core_tails_sdk_scene_object_03_fields_0(&cannons_core_tails_sdk_scene_03_model, &cannons_core_tails_sdk_scene_object_02, NULL)
};

Sint16 cannons_core_tails_sdk_scene_04_model_polygon_commands[54] = {
ASSET_cannons_core_tails_sdk_scene_04_model_polygon_commands
};

CnkNormalStream6 cannons_core_tails_sdk_scene_vertex_commands_04 = {
ASSET_cannons_core_tails_sdk_scene_vertex_commands_04
};

NJS_CNK_MODEL cannons_core_tails_sdk_scene_04_model = {
#include "assets/stg36D/cannons_core_tails_sdk_scene_04_model.inc"
    cannons_core_tails_sdk_scene_04_model_fields_0((Sint32*)&cannons_core_tails_sdk_scene_vertex_commands_04, cannons_core_tails_sdk_scene_04_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_sdk_scene_object_04 = {
#include "assets/stg36D/cannons_core_tails_sdk_scene_object_04.inc"
    cannons_core_tails_sdk_scene_object_04_fields_0(&cannons_core_tails_sdk_scene_04_model, &cannons_core_tails_sdk_scene_object_03, &cannons_core_tails_sdk_scene_object_01)
};

Sint16 cannons_core_tails_sdk_scene_05_model_polygon_commands[160] = {
ASSET_cannons_core_tails_sdk_scene_05_model_polygon_commands
};

CnkNormalStream14 cannons_core_tails_sdk_scene_vertex_commands_05 = {
ASSET_cannons_core_tails_sdk_scene_vertex_commands_05
};

NJS_CNK_MODEL cannons_core_tails_sdk_scene_05_model = {
#include "assets/stg36D/cannons_core_tails_sdk_scene_05_model.inc"
    cannons_core_tails_sdk_scene_05_model_fields_0((Sint32*)&cannons_core_tails_sdk_scene_vertex_commands_05, cannons_core_tails_sdk_scene_05_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_sdk_scene_object_05 = {
#include "assets/stg36D/cannons_core_tails_sdk_scene_object_05.inc"
    cannons_core_tails_sdk_scene_object_05_fields_0(&cannons_core_tails_sdk_scene_05_model, NULL, NULL)
};

Sint16 cannons_core_tails_sdk_scene_06_model_polygon_commands[60] = {
ASSET_cannons_core_tails_sdk_scene_06_model_polygon_commands
};

CnkNormalStream6 cannons_core_tails_sdk_scene_vertex_commands_06 = {
ASSET_cannons_core_tails_sdk_scene_vertex_commands_06
};

NJS_CNK_MODEL cannons_core_tails_sdk_scene_06_model = {
#include "assets/stg36D/cannons_core_tails_sdk_scene_06_model.inc"
    cannons_core_tails_sdk_scene_06_model_fields_0((Sint32*)&cannons_core_tails_sdk_scene_vertex_commands_06, cannons_core_tails_sdk_scene_06_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_sdk_scene_object_06 = {
#include "assets/stg36D/cannons_core_tails_sdk_scene_object_06.inc"
    cannons_core_tails_sdk_scene_object_06_fields_0(&cannons_core_tails_sdk_scene_06_model, &cannons_core_tails_sdk_scene_object_05, NULL)
};

Sint16 cannons_core_tails_sdk_scene_07_model_polygon_commands[54] = {
ASSET_cannons_core_tails_sdk_scene_07_model_polygon_commands
};

CnkNormalStream6 cannons_core_tails_sdk_scene_vertex_commands_07 = {
ASSET_cannons_core_tails_sdk_scene_vertex_commands_07
};

NJS_CNK_MODEL cannons_core_tails_sdk_scene_07_model = {
#include "assets/stg36D/cannons_core_tails_sdk_scene_07_model.inc"
    cannons_core_tails_sdk_scene_07_model_fields_0((Sint32*)&cannons_core_tails_sdk_scene_vertex_commands_07, cannons_core_tails_sdk_scene_07_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_sdk_scene_object_07 = {
#include "assets/stg36D/cannons_core_tails_sdk_scene_object_07.inc"
    cannons_core_tails_sdk_scene_object_07_fields_0(&cannons_core_tails_sdk_scene_07_model, &cannons_core_tails_sdk_scene_object_06, &cannons_core_tails_sdk_scene_object_04)
};

Sint16 cannons_core_tails_sdk_scene_08_model_polygon_commands[146] = {
ASSET_cannons_core_tails_sdk_scene_08_model_polygon_commands
};

CnkNormalStream11 cannons_core_tails_sdk_scene_vertex_commands_08 = {
ASSET_cannons_core_tails_sdk_scene_vertex_commands_08
};

NJS_CNK_MODEL cannons_core_tails_sdk_scene_08_model = {
#include "assets/stg36D/cannons_core_tails_sdk_scene_08_model.inc"
    cannons_core_tails_sdk_scene_08_model_fields_0((Sint32*)&cannons_core_tails_sdk_scene_vertex_commands_08, cannons_core_tails_sdk_scene_08_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_sdk_scene_object_08 = {
#include "assets/stg36D/cannons_core_tails_sdk_scene_object_08.inc"
    cannons_core_tails_sdk_scene_object_08_fields_0(&cannons_core_tails_sdk_scene_08_model, NULL, NULL)
};

Sint16 cannons_core_tails_sdk_scene_09_model_polygon_commands[64] = {
ASSET_cannons_core_tails_sdk_scene_09_model_polygon_commands
};

CnkNormalStream6 cannons_core_tails_sdk_scene_vertex_commands_09 = {
ASSET_cannons_core_tails_sdk_scene_vertex_commands_09
};

NJS_CNK_MODEL cannons_core_tails_sdk_scene_09_model = {
#include "assets/stg36D/cannons_core_tails_sdk_scene_09_model.inc"
    cannons_core_tails_sdk_scene_09_model_fields_0((Sint32*)&cannons_core_tails_sdk_scene_vertex_commands_09, cannons_core_tails_sdk_scene_09_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_sdk_scene_object_09 = {
#include "assets/stg36D/cannons_core_tails_sdk_scene_object_09.inc"
    cannons_core_tails_sdk_scene_object_09_fields_0(&cannons_core_tails_sdk_scene_09_model, &cannons_core_tails_sdk_scene_object_08, NULL)
};

Sint16 cannons_core_tails_sdk_scene_10_model_polygon_commands[40] = {
ASSET_cannons_core_tails_sdk_scene_10_model_polygon_commands
};

CnkNormalStream6 cannons_core_tails_sdk_scene_vertex_commands_10 = {
ASSET_cannons_core_tails_sdk_scene_vertex_commands_10
};

NJS_CNK_MODEL cannons_core_tails_sdk_scene_10_model = {
#include "assets/stg36D/cannons_core_tails_sdk_scene_10_model.inc"
    cannons_core_tails_sdk_scene_10_model_fields_0((Sint32*)&cannons_core_tails_sdk_scene_vertex_commands_10, cannons_core_tails_sdk_scene_10_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_sdk_scene_object_10 = {
#include "assets/stg36D/cannons_core_tails_sdk_scene_object_10.inc"
    cannons_core_tails_sdk_scene_object_10_fields_0(&cannons_core_tails_sdk_scene_10_model, &cannons_core_tails_sdk_scene_object_09, &cannons_core_tails_sdk_scene_object_07)
};

Sint16 cannons_core_tails_sdk_scene_11_model_polygon_commands[146] = {
ASSET_cannons_core_tails_sdk_scene_11_model_polygon_commands
};

CnkNormalStream11 cannons_core_tails_sdk_scene_vertex_commands_11 = {
ASSET_cannons_core_tails_sdk_scene_vertex_commands_11
};

NJS_CNK_MODEL cannons_core_tails_sdk_scene_11_model = {
#include "assets/stg36D/cannons_core_tails_sdk_scene_11_model.inc"
    cannons_core_tails_sdk_scene_11_model_fields_0((Sint32*)&cannons_core_tails_sdk_scene_vertex_commands_11, cannons_core_tails_sdk_scene_11_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_sdk_scene_object_11 = {
#include "assets/stg36D/cannons_core_tails_sdk_scene_object_11.inc"
    cannons_core_tails_sdk_scene_object_11_fields_0(&cannons_core_tails_sdk_scene_11_model, NULL, NULL)
};

Sint16 cannons_core_tails_sdk_scene_12_model_polygon_commands[64] = {
ASSET_cannons_core_tails_sdk_scene_12_model_polygon_commands
};

CnkNormalStream6 cannons_core_tails_sdk_scene_vertex_commands_12 = {
ASSET_cannons_core_tails_sdk_scene_vertex_commands_12
};

NJS_CNK_MODEL cannons_core_tails_sdk_scene_12_model = {
#include "assets/stg36D/cannons_core_tails_sdk_scene_12_model.inc"
    cannons_core_tails_sdk_scene_12_model_fields_0((Sint32*)&cannons_core_tails_sdk_scene_vertex_commands_12, cannons_core_tails_sdk_scene_12_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_sdk_scene_object_12 = {
#include "assets/stg36D/cannons_core_tails_sdk_scene_object_12.inc"
    cannons_core_tails_sdk_scene_object_12_fields_0(&cannons_core_tails_sdk_scene_12_model, &cannons_core_tails_sdk_scene_object_11, NULL)
};

Sint16 cannons_core_tails_sdk_scene_13_model_polygon_commands[40] = {
ASSET_cannons_core_tails_sdk_scene_13_model_polygon_commands
};

CnkNormalStream6 cannons_core_tails_sdk_scene_vertex_commands_13 = {
ASSET_cannons_core_tails_sdk_scene_vertex_commands_13
};

NJS_CNK_MODEL cannons_core_tails_sdk_scene_13_model = {
#include "assets/stg36D/cannons_core_tails_sdk_scene_13_model.inc"
    cannons_core_tails_sdk_scene_13_model_fields_0((Sint32*)&cannons_core_tails_sdk_scene_vertex_commands_13, cannons_core_tails_sdk_scene_13_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_sdk_scene_object_13 = {
#include "assets/stg36D/cannons_core_tails_sdk_scene_object_13.inc"
    cannons_core_tails_sdk_scene_object_13_fields_0(&cannons_core_tails_sdk_scene_13_model, &cannons_core_tails_sdk_scene_object_12, &cannons_core_tails_sdk_scene_object_10)
};

Sint16 cannons_core_tails_sdk_scene_14_model_polygon_commands[170] = {
ASSET_cannons_core_tails_sdk_scene_14_model_polygon_commands
};

CnkNormalStream22 cannons_core_tails_sdk_scene_vertex_commands_14 = {
ASSET_cannons_core_tails_sdk_scene_vertex_commands_14
};

NJS_CNK_MODEL cannons_core_tails_sdk_scene_14_model = {
#include "assets/stg36D/cannons_core_tails_sdk_scene_14_model.inc"
    cannons_core_tails_sdk_scene_14_model_fields_0((Sint32*)&cannons_core_tails_sdk_scene_vertex_commands_14, cannons_core_tails_sdk_scene_14_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_sdk_scene_object_14 = {
#include "assets/stg36D/cannons_core_tails_sdk_scene_object_14.inc"
    cannons_core_tails_sdk_scene_object_14_fields_0(&cannons_core_tails_sdk_scene_14_model, NULL, &cannons_core_tails_sdk_scene_object_13)
};

Sint16 cannons_core_tails_sdk_scene_15_model_polygon_commands[126] = {
ASSET_cannons_core_tails_sdk_scene_15_model_polygon_commands
};

CnkNormalStream12 cannons_core_tails_sdk_scene_vertex_commands_15 = {
ASSET_cannons_core_tails_sdk_scene_vertex_commands_15
};

NJS_CNK_MODEL cannons_core_tails_sdk_scene_15_model = {
#include "assets/stg36D/cannons_core_tails_sdk_scene_15_model.inc"
    cannons_core_tails_sdk_scene_15_model_fields_0((Sint32*)&cannons_core_tails_sdk_scene_vertex_commands_15, cannons_core_tails_sdk_scene_15_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_sdk_scene_object_15 = {
#include "assets/stg36D/cannons_core_tails_sdk_scene_object_15.inc"
    cannons_core_tails_sdk_scene_object_15_fields_0(&cannons_core_tails_sdk_scene_15_model, &cannons_core_tails_sdk_scene_object_14, NULL)
};

NJS_MKEY_F cannons_core_tails_sdk_scene_float_keys_01[3] = {
ASSET_cannons_core_tails_sdk_scene_float_keys_01
};

NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_01[3] = {
ASSET_cannons_core_tails_sdk_scene_angle_keys_01
};

NJS_MKEY_F cannons_core_tails_sdk_scene_float_keys_02[3] = {
ASSET_cannons_core_tails_sdk_scene_float_keys_02
};

NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_02[3] = {
ASSET_cannons_core_tails_sdk_scene_angle_keys_02
};

NJS_MKEY_F cannons_core_tails_sdk_scene_float_keys_03[3] = {
ASSET_cannons_core_tails_sdk_scene_float_keys_03
};

NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_03[3] = {
ASSET_cannons_core_tails_sdk_scene_angle_keys_03
};

NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_04[3] = {
ASSET_cannons_core_tails_sdk_scene_angle_keys_04
};

NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_05[3] = {
ASSET_cannons_core_tails_sdk_scene_angle_keys_05
};

NJS_MKEY_F cannons_core_tails_sdk_scene_float_keys_04[3] = {
ASSET_cannons_core_tails_sdk_scene_float_keys_04
};

NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_06[3] = {
ASSET_cannons_core_tails_sdk_scene_angle_keys_06
};

NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_07[3] = {
ASSET_cannons_core_tails_sdk_scene_angle_keys_07
};

NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_08[3] = {
ASSET_cannons_core_tails_sdk_scene_angle_keys_08
};

NJS_MKEY_F cannons_core_tails_sdk_scene_float_keys_05[2] = {
ASSET_cannons_core_tails_sdk_scene_float_keys_05
};

NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_09[3] = {
ASSET_cannons_core_tails_sdk_scene_angle_keys_09
};

NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_10[3] = {
ASSET_cannons_core_tails_sdk_scene_angle_keys_10
};

NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_11[3] = {
ASSET_cannons_core_tails_sdk_scene_angle_keys_11
};

NJS_MKEY_F cannons_core_tails_sdk_scene_float_keys_06[2] = {
ASSET_cannons_core_tails_sdk_scene_float_keys_06
};

NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_12[3] = {
ASSET_cannons_core_tails_sdk_scene_angle_keys_12
};

NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_13[3] = {
ASSET_cannons_core_tails_sdk_scene_angle_keys_13
};

NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_14[3] = {
ASSET_cannons_core_tails_sdk_scene_angle_keys_14
};

NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_15[3] = {
ASSET_cannons_core_tails_sdk_scene_angle_keys_15
};

NJS_MDATA2 cannons_core_tails_sdk_scene_01_motion_tracks[15] = {
#include "assets/stg36D/cannons_core_tails_sdk_scene_01_motion_tracks.inc"
    { cannons_core_tails_sdk_scene_01_motion_tracks_fields_0(cannons_core_tails_sdk_scene_float_keys_01, cannons_core_tails_sdk_scene_angle_keys_01) },
    { cannons_core_tails_sdk_scene_01_motion_tracks_fields_1(cannons_core_tails_sdk_scene_float_keys_02, cannons_core_tails_sdk_scene_angle_keys_02) },
    { cannons_core_tails_sdk_scene_01_motion_tracks_fields_2(cannons_core_tails_sdk_scene_float_keys_03, cannons_core_tails_sdk_scene_angle_keys_03) },
    { cannons_core_tails_sdk_scene_01_motion_tracks_fields_3(NULL, cannons_core_tails_sdk_scene_angle_keys_04) },
    { cannons_core_tails_sdk_scene_01_motion_tracks_fields_4(NULL, cannons_core_tails_sdk_scene_angle_keys_05) },
    { cannons_core_tails_sdk_scene_01_motion_tracks_fields_5(cannons_core_tails_sdk_scene_float_keys_04, cannons_core_tails_sdk_scene_angle_keys_06) },
    { cannons_core_tails_sdk_scene_01_motion_tracks_fields_6(NULL, cannons_core_tails_sdk_scene_angle_keys_07) },
    { cannons_core_tails_sdk_scene_01_motion_tracks_fields_7(NULL, cannons_core_tails_sdk_scene_angle_keys_08) },
    { cannons_core_tails_sdk_scene_01_motion_tracks_fields_8(cannons_core_tails_sdk_scene_float_keys_05, cannons_core_tails_sdk_scene_angle_keys_09) },
    { cannons_core_tails_sdk_scene_01_motion_tracks_fields_9(NULL, cannons_core_tails_sdk_scene_angle_keys_10) },
    { cannons_core_tails_sdk_scene_01_motion_tracks_fields_10(NULL, cannons_core_tails_sdk_scene_angle_keys_11) },
    { cannons_core_tails_sdk_scene_01_motion_tracks_fields_11(cannons_core_tails_sdk_scene_float_keys_06, cannons_core_tails_sdk_scene_angle_keys_12) },
    { cannons_core_tails_sdk_scene_01_motion_tracks_fields_12(NULL, cannons_core_tails_sdk_scene_angle_keys_13) },
    { cannons_core_tails_sdk_scene_01_motion_tracks_fields_13(NULL, cannons_core_tails_sdk_scene_angle_keys_14) },
    { cannons_core_tails_sdk_scene_01_motion_tracks_fields_14(NULL, cannons_core_tails_sdk_scene_angle_keys_15) },
};

NJS_MOTION cannons_core_tails_sdk_scene_motion_01 = {
#include "assets/stg36D/cannons_core_tails_sdk_scene_motion_01.inc"
    cannons_core_tails_sdk_scene_motion_01_fields_0(cannons_core_tails_sdk_scene_01_motion_tracks)
};

NJS_MKEY_F cannons_core_tails_sdk_scene_float_keys_07[3] = {
ASSET_cannons_core_tails_sdk_scene_float_keys_07
};

NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_16[3] = {
ASSET_cannons_core_tails_sdk_scene_angle_keys_16
};

NJS_MKEY_F cannons_core_tails_sdk_scene_float_keys_08[3] = {
ASSET_cannons_core_tails_sdk_scene_float_keys_08
};

NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_17[3] = {
ASSET_cannons_core_tails_sdk_scene_angle_keys_17
};

NJS_MKEY_F cannons_core_tails_sdk_scene_float_keys_09[3] = {
ASSET_cannons_core_tails_sdk_scene_float_keys_09
};

NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_18[3] = {
ASSET_cannons_core_tails_sdk_scene_angle_keys_18
};

NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_19[3] = {
ASSET_cannons_core_tails_sdk_scene_angle_keys_19
};

NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_20[3] = {
ASSET_cannons_core_tails_sdk_scene_angle_keys_20
};

NJS_MKEY_F cannons_core_tails_sdk_scene_float_keys_10[3] = {
ASSET_cannons_core_tails_sdk_scene_float_keys_10
};

NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_21[3] = {
ASSET_cannons_core_tails_sdk_scene_angle_keys_21
};

NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_22[3] = {
ASSET_cannons_core_tails_sdk_scene_angle_keys_22
};

NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_23[3] = {
ASSET_cannons_core_tails_sdk_scene_angle_keys_23
};

NJS_MKEY_F cannons_core_tails_sdk_scene_float_keys_11[2] = {
ASSET_cannons_core_tails_sdk_scene_float_keys_11
};

NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_24[3] = {
ASSET_cannons_core_tails_sdk_scene_angle_keys_24
};

NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_25[3] = {
ASSET_cannons_core_tails_sdk_scene_angle_keys_25
};

NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_26[3] = {
ASSET_cannons_core_tails_sdk_scene_angle_keys_26
};

NJS_MKEY_F cannons_core_tails_sdk_scene_float_keys_12[2] = {
ASSET_cannons_core_tails_sdk_scene_float_keys_12
};

NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_27[3] = {
ASSET_cannons_core_tails_sdk_scene_angle_keys_27
};

NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_28[3] = {
ASSET_cannons_core_tails_sdk_scene_angle_keys_28
};

NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_29[3] = {
ASSET_cannons_core_tails_sdk_scene_angle_keys_29
};

NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_30[3] = {
ASSET_cannons_core_tails_sdk_scene_angle_keys_30
};

NJS_MDATA2 cannons_core_tails_sdk_scene_02_motion_tracks[15] = {
#include "assets/stg36D/cannons_core_tails_sdk_scene_02_motion_tracks.inc"
    { cannons_core_tails_sdk_scene_02_motion_tracks_fields_0(cannons_core_tails_sdk_scene_float_keys_07, cannons_core_tails_sdk_scene_angle_keys_16) },
    { cannons_core_tails_sdk_scene_02_motion_tracks_fields_1(cannons_core_tails_sdk_scene_float_keys_08, cannons_core_tails_sdk_scene_angle_keys_17) },
    { cannons_core_tails_sdk_scene_02_motion_tracks_fields_2(cannons_core_tails_sdk_scene_float_keys_09, cannons_core_tails_sdk_scene_angle_keys_18) },
    { cannons_core_tails_sdk_scene_02_motion_tracks_fields_3(NULL, cannons_core_tails_sdk_scene_angle_keys_19) },
    { cannons_core_tails_sdk_scene_02_motion_tracks_fields_4(NULL, cannons_core_tails_sdk_scene_angle_keys_20) },
    { cannons_core_tails_sdk_scene_02_motion_tracks_fields_5(cannons_core_tails_sdk_scene_float_keys_10, cannons_core_tails_sdk_scene_angle_keys_21) },
    { cannons_core_tails_sdk_scene_02_motion_tracks_fields_6(NULL, cannons_core_tails_sdk_scene_angle_keys_22) },
    { cannons_core_tails_sdk_scene_02_motion_tracks_fields_7(NULL, cannons_core_tails_sdk_scene_angle_keys_23) },
    { cannons_core_tails_sdk_scene_02_motion_tracks_fields_8(cannons_core_tails_sdk_scene_float_keys_11, cannons_core_tails_sdk_scene_angle_keys_24) },
    { cannons_core_tails_sdk_scene_02_motion_tracks_fields_9(NULL, cannons_core_tails_sdk_scene_angle_keys_25) },
    { cannons_core_tails_sdk_scene_02_motion_tracks_fields_10(NULL, cannons_core_tails_sdk_scene_angle_keys_26) },
    { cannons_core_tails_sdk_scene_02_motion_tracks_fields_11(cannons_core_tails_sdk_scene_float_keys_12, cannons_core_tails_sdk_scene_angle_keys_27) },
    { cannons_core_tails_sdk_scene_02_motion_tracks_fields_12(NULL, cannons_core_tails_sdk_scene_angle_keys_28) },
    { cannons_core_tails_sdk_scene_02_motion_tracks_fields_13(NULL, cannons_core_tails_sdk_scene_angle_keys_29) },
    { cannons_core_tails_sdk_scene_02_motion_tracks_fields_14(NULL, cannons_core_tails_sdk_scene_angle_keys_30) },
};

NJS_MOTION cannons_core_tails_sdk_scene_motion_02 = {
#include "assets/stg36D/cannons_core_tails_sdk_scene_motion_02.inc"
    cannons_core_tails_sdk_scene_motion_02_fields_0(cannons_core_tails_sdk_scene_02_motion_tracks)
};

NJS_MKEY_F cannons_core_tails_sdk_scene_float_keys_13[5] = {
ASSET_cannons_core_tails_sdk_scene_float_keys_13
};

NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_31[5] = {
ASSET_cannons_core_tails_sdk_scene_angle_keys_31
};

NJS_MKEY_F cannons_core_tails_sdk_scene_float_keys_14[5] = {
ASSET_cannons_core_tails_sdk_scene_float_keys_14
};

NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_32[5] = {
ASSET_cannons_core_tails_sdk_scene_angle_keys_32
};

NJS_MKEY_F cannons_core_tails_sdk_scene_float_keys_15[5] = {
ASSET_cannons_core_tails_sdk_scene_float_keys_15
};

NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_33[5] = {
ASSET_cannons_core_tails_sdk_scene_angle_keys_33
};

NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_34[5] = {
ASSET_cannons_core_tails_sdk_scene_angle_keys_34
};

NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_35[5] = {
ASSET_cannons_core_tails_sdk_scene_angle_keys_35
};

NJS_MKEY_F cannons_core_tails_sdk_scene_float_keys_16[5] = {
ASSET_cannons_core_tails_sdk_scene_float_keys_16
};

NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_36[5] = {
ASSET_cannons_core_tails_sdk_scene_angle_keys_36
};

NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_37[5] = {
ASSET_cannons_core_tails_sdk_scene_angle_keys_37
};

NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_38[5] = {
ASSET_cannons_core_tails_sdk_scene_angle_keys_38
};

NJS_MKEY_F cannons_core_tails_sdk_scene_float_keys_17[2] = {
ASSET_cannons_core_tails_sdk_scene_float_keys_17
};

NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_39[5] = {
ASSET_cannons_core_tails_sdk_scene_angle_keys_39
};

NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_40[5] = {
ASSET_cannons_core_tails_sdk_scene_angle_keys_40
};

NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_41[5] = {
ASSET_cannons_core_tails_sdk_scene_angle_keys_41
};

NJS_MKEY_F cannons_core_tails_sdk_scene_float_keys_18[2] = {
ASSET_cannons_core_tails_sdk_scene_float_keys_18
};

NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_42[5] = {
ASSET_cannons_core_tails_sdk_scene_angle_keys_42
};

NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_43[5] = {
ASSET_cannons_core_tails_sdk_scene_angle_keys_43
};

NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_44[5] = {
ASSET_cannons_core_tails_sdk_scene_angle_keys_44
};

NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_45[5] = {
ASSET_cannons_core_tails_sdk_scene_angle_keys_45
};

NJS_MDATA2 cannons_core_tails_sdk_scene_03_motion_tracks[15] = {
#include "assets/stg36D/cannons_core_tails_sdk_scene_03_motion_tracks.inc"
    { cannons_core_tails_sdk_scene_03_motion_tracks_fields_0(cannons_core_tails_sdk_scene_float_keys_13, cannons_core_tails_sdk_scene_angle_keys_31) },
    { cannons_core_tails_sdk_scene_03_motion_tracks_fields_1(cannons_core_tails_sdk_scene_float_keys_14, cannons_core_tails_sdk_scene_angle_keys_32) },
    { cannons_core_tails_sdk_scene_03_motion_tracks_fields_2(cannons_core_tails_sdk_scene_float_keys_15, cannons_core_tails_sdk_scene_angle_keys_33) },
    { cannons_core_tails_sdk_scene_03_motion_tracks_fields_3(NULL, cannons_core_tails_sdk_scene_angle_keys_34) },
    { cannons_core_tails_sdk_scene_03_motion_tracks_fields_4(NULL, cannons_core_tails_sdk_scene_angle_keys_35) },
    { cannons_core_tails_sdk_scene_03_motion_tracks_fields_5(cannons_core_tails_sdk_scene_float_keys_16, cannons_core_tails_sdk_scene_angle_keys_36) },
    { cannons_core_tails_sdk_scene_03_motion_tracks_fields_6(NULL, cannons_core_tails_sdk_scene_angle_keys_37) },
    { cannons_core_tails_sdk_scene_03_motion_tracks_fields_7(NULL, cannons_core_tails_sdk_scene_angle_keys_38) },
    { cannons_core_tails_sdk_scene_03_motion_tracks_fields_8(cannons_core_tails_sdk_scene_float_keys_17, cannons_core_tails_sdk_scene_angle_keys_39) },
    { cannons_core_tails_sdk_scene_03_motion_tracks_fields_9(NULL, cannons_core_tails_sdk_scene_angle_keys_40) },
    { cannons_core_tails_sdk_scene_03_motion_tracks_fields_10(NULL, cannons_core_tails_sdk_scene_angle_keys_41) },
    { cannons_core_tails_sdk_scene_03_motion_tracks_fields_11(cannons_core_tails_sdk_scene_float_keys_18, cannons_core_tails_sdk_scene_angle_keys_42) },
    { cannons_core_tails_sdk_scene_03_motion_tracks_fields_12(NULL, cannons_core_tails_sdk_scene_angle_keys_43) },
    { cannons_core_tails_sdk_scene_03_motion_tracks_fields_13(NULL, cannons_core_tails_sdk_scene_angle_keys_44) },
    { cannons_core_tails_sdk_scene_03_motion_tracks_fields_14(NULL, cannons_core_tails_sdk_scene_angle_keys_45) },
};

NJS_MOTION cannons_core_tails_sdk_scene_motion_03 = {
#include "assets/stg36D/cannons_core_tails_sdk_scene_motion_03.inc"
    cannons_core_tails_sdk_scene_motion_03_fields_0(cannons_core_tails_sdk_scene_03_motion_tracks)
};

NJS_MKEY_F cannons_core_tails_sdk_scene_float_keys_19[4] = {
ASSET_cannons_core_tails_sdk_scene_float_keys_19
};

NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_46[4] = {
ASSET_cannons_core_tails_sdk_scene_angle_keys_46
};

NJS_MDATA2 cannons_core_tails_sdk_scene_04_motion_tracks[1] = {
#include "assets/stg36D/cannons_core_tails_sdk_scene_04_motion_tracks.inc"
    { cannons_core_tails_sdk_scene_04_motion_tracks_fields_0(cannons_core_tails_sdk_scene_float_keys_19, cannons_core_tails_sdk_scene_angle_keys_46) },
};

NJS_MOTION cannons_core_tails_sdk_scene_motion_04 = {
#include "assets/stg36D/cannons_core_tails_sdk_scene_motion_04.inc"
    cannons_core_tails_sdk_scene_motion_04_fields_0(cannons_core_tails_sdk_scene_04_motion_tracks)
};

NJS_MKEY_F cannons_core_tails_sdk_scene_float_keys_20[4] = {
ASSET_cannons_core_tails_sdk_scene_float_keys_20
};

NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_47[4] = {
ASSET_cannons_core_tails_sdk_scene_angle_keys_47
};

NJS_MKEY_F cannons_core_tails_sdk_scene_float_keys_21[4] = {
ASSET_cannons_core_tails_sdk_scene_float_keys_21
};

NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_48[4] = {
ASSET_cannons_core_tails_sdk_scene_angle_keys_48
};

NJS_MKEY_F cannons_core_tails_sdk_scene_float_keys_22[4] = {
ASSET_cannons_core_tails_sdk_scene_float_keys_22
};

NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_49[4] = {
ASSET_cannons_core_tails_sdk_scene_angle_keys_49
};

NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_50[4] = {
ASSET_cannons_core_tails_sdk_scene_angle_keys_50
};

NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_51[4] = {
ASSET_cannons_core_tails_sdk_scene_angle_keys_51
};

NJS_MKEY_F cannons_core_tails_sdk_scene_float_keys_23[4] = {
ASSET_cannons_core_tails_sdk_scene_float_keys_23
};

NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_52[4] = {
ASSET_cannons_core_tails_sdk_scene_angle_keys_52
};

NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_53[4] = {
ASSET_cannons_core_tails_sdk_scene_angle_keys_53
};

NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_54[4] = {
ASSET_cannons_core_tails_sdk_scene_angle_keys_54
};

NJS_MKEY_F cannons_core_tails_sdk_scene_float_keys_24[2] = {
ASSET_cannons_core_tails_sdk_scene_float_keys_24
};

NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_55[4] = {
ASSET_cannons_core_tails_sdk_scene_angle_keys_55
};

NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_56[4] = {
ASSET_cannons_core_tails_sdk_scene_angle_keys_56
};

NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_57[4] = {
ASSET_cannons_core_tails_sdk_scene_angle_keys_57
};

NJS_MKEY_F cannons_core_tails_sdk_scene_float_keys_25[2] = {
ASSET_cannons_core_tails_sdk_scene_float_keys_25
};

NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_58[4] = {
ASSET_cannons_core_tails_sdk_scene_angle_keys_58
};

NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_59[4] = {
ASSET_cannons_core_tails_sdk_scene_angle_keys_59
};

NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_60[4] = {
ASSET_cannons_core_tails_sdk_scene_angle_keys_60
};

NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_61[4] = {
ASSET_cannons_core_tails_sdk_scene_angle_keys_61
};

NJS_MDATA2 cannons_core_tails_sdk_scene_05_motion_tracks[15] = {
#include "assets/stg36D/cannons_core_tails_sdk_scene_05_motion_tracks.inc"
    { cannons_core_tails_sdk_scene_05_motion_tracks_fields_0(cannons_core_tails_sdk_scene_float_keys_20, cannons_core_tails_sdk_scene_angle_keys_47) },
    { cannons_core_tails_sdk_scene_05_motion_tracks_fields_1(cannons_core_tails_sdk_scene_float_keys_21, cannons_core_tails_sdk_scene_angle_keys_48) },
    { cannons_core_tails_sdk_scene_05_motion_tracks_fields_2(cannons_core_tails_sdk_scene_float_keys_22, cannons_core_tails_sdk_scene_angle_keys_49) },
    { cannons_core_tails_sdk_scene_05_motion_tracks_fields_3(NULL, cannons_core_tails_sdk_scene_angle_keys_50) },
    { cannons_core_tails_sdk_scene_05_motion_tracks_fields_4(NULL, cannons_core_tails_sdk_scene_angle_keys_51) },
    { cannons_core_tails_sdk_scene_05_motion_tracks_fields_5(cannons_core_tails_sdk_scene_float_keys_23, cannons_core_tails_sdk_scene_angle_keys_52) },
    { cannons_core_tails_sdk_scene_05_motion_tracks_fields_6(NULL, cannons_core_tails_sdk_scene_angle_keys_53) },
    { cannons_core_tails_sdk_scene_05_motion_tracks_fields_7(NULL, cannons_core_tails_sdk_scene_angle_keys_54) },
    { cannons_core_tails_sdk_scene_05_motion_tracks_fields_8(cannons_core_tails_sdk_scene_float_keys_24, cannons_core_tails_sdk_scene_angle_keys_55) },
    { cannons_core_tails_sdk_scene_05_motion_tracks_fields_9(NULL, cannons_core_tails_sdk_scene_angle_keys_56) },
    { cannons_core_tails_sdk_scene_05_motion_tracks_fields_10(NULL, cannons_core_tails_sdk_scene_angle_keys_57) },
    { cannons_core_tails_sdk_scene_05_motion_tracks_fields_11(cannons_core_tails_sdk_scene_float_keys_25, cannons_core_tails_sdk_scene_angle_keys_58) },
    { cannons_core_tails_sdk_scene_05_motion_tracks_fields_12(NULL, cannons_core_tails_sdk_scene_angle_keys_59) },
    { cannons_core_tails_sdk_scene_05_motion_tracks_fields_13(NULL, cannons_core_tails_sdk_scene_angle_keys_60) },
    { cannons_core_tails_sdk_scene_05_motion_tracks_fields_14(NULL, cannons_core_tails_sdk_scene_angle_keys_61) },
};

NJS_MOTION cannons_core_tails_sdk_scene_motion_05 = {
#include "assets/stg36D/cannons_core_tails_sdk_scene_motion_05.inc"
    cannons_core_tails_sdk_scene_motion_05_fields_0(cannons_core_tails_sdk_scene_05_motion_tracks)
};

NJS_MKEY_F cannons_core_tails_sdk_scene_float_keys_26[8] = {
ASSET_cannons_core_tails_sdk_scene_float_keys_26
};

NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_62[8] = {
ASSET_cannons_core_tails_sdk_scene_angle_keys_62
};

NJS_MDATA2 cannons_core_tails_sdk_scene_06_motion_tracks[1] = {
#include "assets/stg36D/cannons_core_tails_sdk_scene_06_motion_tracks.inc"
    { cannons_core_tails_sdk_scene_06_motion_tracks_fields_0(cannons_core_tails_sdk_scene_float_keys_26, cannons_core_tails_sdk_scene_angle_keys_62) },
};

NJS_MOTION cannons_core_tails_sdk_scene_motion_06 = {
#include "assets/stg36D/cannons_core_tails_sdk_scene_motion_06.inc"
    cannons_core_tails_sdk_scene_motion_06_fields_0(cannons_core_tails_sdk_scene_06_motion_tracks)
};

NJS_MKEY_F cannons_core_tails_sdk_scene_float_keys_27[8] = {
ASSET_cannons_core_tails_sdk_scene_float_keys_27
};

NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_63[8] = {
ASSET_cannons_core_tails_sdk_scene_angle_keys_63
};

NJS_MKEY_F cannons_core_tails_sdk_scene_float_keys_28[8] = {
ASSET_cannons_core_tails_sdk_scene_float_keys_28
};

NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_64[8] = {
ASSET_cannons_core_tails_sdk_scene_angle_keys_64
};

NJS_MKEY_F cannons_core_tails_sdk_scene_float_keys_29[8] = {
ASSET_cannons_core_tails_sdk_scene_float_keys_29
};

NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_65[8] = {
ASSET_cannons_core_tails_sdk_scene_angle_keys_65
};

NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_66[8] = {
ASSET_cannons_core_tails_sdk_scene_angle_keys_66
};

NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_67[8] = {
ASSET_cannons_core_tails_sdk_scene_angle_keys_67
};

NJS_MKEY_F cannons_core_tails_sdk_scene_float_keys_30[8] = {
ASSET_cannons_core_tails_sdk_scene_float_keys_30
};

NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_68[8] = {
ASSET_cannons_core_tails_sdk_scene_angle_keys_68
};

NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_69[8] = {
ASSET_cannons_core_tails_sdk_scene_angle_keys_69
};

NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_70[8] = {
ASSET_cannons_core_tails_sdk_scene_angle_keys_70
};

NJS_MKEY_F cannons_core_tails_sdk_scene_float_keys_31[2] = {
ASSET_cannons_core_tails_sdk_scene_float_keys_31
};

NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_71[8] = {
ASSET_cannons_core_tails_sdk_scene_angle_keys_71
};

NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_72[8] = {
ASSET_cannons_core_tails_sdk_scene_angle_keys_72
};

NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_73[8] = {
ASSET_cannons_core_tails_sdk_scene_angle_keys_73
};

NJS_MKEY_F cannons_core_tails_sdk_scene_float_keys_32[2] = {
ASSET_cannons_core_tails_sdk_scene_float_keys_32
};

NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_74[8] = {
ASSET_cannons_core_tails_sdk_scene_angle_keys_74
};

NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_75[8] = {
ASSET_cannons_core_tails_sdk_scene_angle_keys_75
};

NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_76[8] = {
ASSET_cannons_core_tails_sdk_scene_angle_keys_76
};

NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_77[8] = {
ASSET_cannons_core_tails_sdk_scene_angle_keys_77
};

NJS_MDATA2 cannons_core_tails_sdk_scene_07_motion_tracks[15] = {
#include "assets/stg36D/cannons_core_tails_sdk_scene_07_motion_tracks.inc"
    { cannons_core_tails_sdk_scene_07_motion_tracks_fields_0(cannons_core_tails_sdk_scene_float_keys_27, cannons_core_tails_sdk_scene_angle_keys_63) },
    { cannons_core_tails_sdk_scene_07_motion_tracks_fields_1(cannons_core_tails_sdk_scene_float_keys_28, cannons_core_tails_sdk_scene_angle_keys_64) },
    { cannons_core_tails_sdk_scene_07_motion_tracks_fields_2(cannons_core_tails_sdk_scene_float_keys_29, cannons_core_tails_sdk_scene_angle_keys_65) },
    { cannons_core_tails_sdk_scene_07_motion_tracks_fields_3(NULL, cannons_core_tails_sdk_scene_angle_keys_66) },
    { cannons_core_tails_sdk_scene_07_motion_tracks_fields_4(NULL, cannons_core_tails_sdk_scene_angle_keys_67) },
    { cannons_core_tails_sdk_scene_07_motion_tracks_fields_5(cannons_core_tails_sdk_scene_float_keys_30, cannons_core_tails_sdk_scene_angle_keys_68) },
    { cannons_core_tails_sdk_scene_07_motion_tracks_fields_6(NULL, cannons_core_tails_sdk_scene_angle_keys_69) },
    { cannons_core_tails_sdk_scene_07_motion_tracks_fields_7(NULL, cannons_core_tails_sdk_scene_angle_keys_70) },
    { cannons_core_tails_sdk_scene_07_motion_tracks_fields_8(cannons_core_tails_sdk_scene_float_keys_31, cannons_core_tails_sdk_scene_angle_keys_71) },
    { cannons_core_tails_sdk_scene_07_motion_tracks_fields_9(NULL, cannons_core_tails_sdk_scene_angle_keys_72) },
    { cannons_core_tails_sdk_scene_07_motion_tracks_fields_10(NULL, cannons_core_tails_sdk_scene_angle_keys_73) },
    { cannons_core_tails_sdk_scene_07_motion_tracks_fields_11(cannons_core_tails_sdk_scene_float_keys_32, cannons_core_tails_sdk_scene_angle_keys_74) },
    { cannons_core_tails_sdk_scene_07_motion_tracks_fields_12(NULL, cannons_core_tails_sdk_scene_angle_keys_75) },
    { cannons_core_tails_sdk_scene_07_motion_tracks_fields_13(NULL, cannons_core_tails_sdk_scene_angle_keys_76) },
    { cannons_core_tails_sdk_scene_07_motion_tracks_fields_14(NULL, cannons_core_tails_sdk_scene_angle_keys_77) },
};

NJS_MOTION cannons_core_tails_sdk_scene_motion_07 = {
#include "assets/stg36D/cannons_core_tails_sdk_scene_motion_07.inc"
    cannons_core_tails_sdk_scene_motion_07_fields_0(cannons_core_tails_sdk_scene_07_motion_tracks)
};

NJS_MKEY_F cannons_core_tails_sdk_scene_float_keys_33[6] = {
ASSET_cannons_core_tails_sdk_scene_float_keys_33
};

NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_78[6] = {
ASSET_cannons_core_tails_sdk_scene_angle_keys_78
};

NJS_MDATA2 cannons_core_tails_sdk_scene_08_motion_tracks[1] = {
#include "assets/stg36D/cannons_core_tails_sdk_scene_08_motion_tracks.inc"
    { cannons_core_tails_sdk_scene_08_motion_tracks_fields_0(cannons_core_tails_sdk_scene_float_keys_33, cannons_core_tails_sdk_scene_angle_keys_78) },
};

NJS_MOTION cannons_core_tails_sdk_scene_motion_08 = {
#include "assets/stg36D/cannons_core_tails_sdk_scene_motion_08.inc"
    cannons_core_tails_sdk_scene_motion_08_fields_0(cannons_core_tails_sdk_scene_08_motion_tracks)
};

NJS_MKEY_F cannons_core_tails_sdk_scene_float_keys_34[10] = {
ASSET_cannons_core_tails_sdk_scene_float_keys_34
};

NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_79[10] = {
ASSET_cannons_core_tails_sdk_scene_angle_keys_79
};

NJS_MKEY_F cannons_core_tails_sdk_scene_float_keys_35[10] = {
ASSET_cannons_core_tails_sdk_scene_float_keys_35
};

NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_80[10] = {
ASSET_cannons_core_tails_sdk_scene_angle_keys_80
};

NJS_MKEY_F cannons_core_tails_sdk_scene_float_keys_36[10] = {
ASSET_cannons_core_tails_sdk_scene_float_keys_36
};

NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_81[10] = {
ASSET_cannons_core_tails_sdk_scene_angle_keys_81
};

NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_82[10] = {
ASSET_cannons_core_tails_sdk_scene_angle_keys_82
};

NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_83[10] = {
ASSET_cannons_core_tails_sdk_scene_angle_keys_83
};

NJS_MKEY_F cannons_core_tails_sdk_scene_float_keys_37[10] = {
ASSET_cannons_core_tails_sdk_scene_float_keys_37
};

NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_84[10] = {
ASSET_cannons_core_tails_sdk_scene_angle_keys_84
};

NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_85[10] = {
ASSET_cannons_core_tails_sdk_scene_angle_keys_85
};

NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_86[10] = {
ASSET_cannons_core_tails_sdk_scene_angle_keys_86
};

NJS_MKEY_F cannons_core_tails_sdk_scene_float_keys_38[2] = {
ASSET_cannons_core_tails_sdk_scene_float_keys_38
};

NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_87[10] = {
ASSET_cannons_core_tails_sdk_scene_angle_keys_87
};

NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_88[10] = {
ASSET_cannons_core_tails_sdk_scene_angle_keys_88
};

NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_89[10] = {
ASSET_cannons_core_tails_sdk_scene_angle_keys_89
};

NJS_MKEY_F cannons_core_tails_sdk_scene_float_keys_39[2] = {
ASSET_cannons_core_tails_sdk_scene_float_keys_39
};

NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_90[10] = {
ASSET_cannons_core_tails_sdk_scene_angle_keys_90
};

NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_91[10] = {
ASSET_cannons_core_tails_sdk_scene_angle_keys_91
};

NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_92[10] = {
ASSET_cannons_core_tails_sdk_scene_angle_keys_92
};

NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_93[10] = {
ASSET_cannons_core_tails_sdk_scene_angle_keys_93
};

NJS_MDATA2 cannons_core_tails_sdk_scene_09_motion_tracks[15] = {
#include "assets/stg36D/cannons_core_tails_sdk_scene_09_motion_tracks.inc"
    { cannons_core_tails_sdk_scene_09_motion_tracks_fields_0(cannons_core_tails_sdk_scene_float_keys_34, cannons_core_tails_sdk_scene_angle_keys_79) },
    { cannons_core_tails_sdk_scene_09_motion_tracks_fields_1(cannons_core_tails_sdk_scene_float_keys_35, cannons_core_tails_sdk_scene_angle_keys_80) },
    { cannons_core_tails_sdk_scene_09_motion_tracks_fields_2(cannons_core_tails_sdk_scene_float_keys_36, cannons_core_tails_sdk_scene_angle_keys_81) },
    { cannons_core_tails_sdk_scene_09_motion_tracks_fields_3(NULL, cannons_core_tails_sdk_scene_angle_keys_82) },
    { cannons_core_tails_sdk_scene_09_motion_tracks_fields_4(NULL, cannons_core_tails_sdk_scene_angle_keys_83) },
    { cannons_core_tails_sdk_scene_09_motion_tracks_fields_5(cannons_core_tails_sdk_scene_float_keys_37, cannons_core_tails_sdk_scene_angle_keys_84) },
    { cannons_core_tails_sdk_scene_09_motion_tracks_fields_6(NULL, cannons_core_tails_sdk_scene_angle_keys_85) },
    { cannons_core_tails_sdk_scene_09_motion_tracks_fields_7(NULL, cannons_core_tails_sdk_scene_angle_keys_86) },
    { cannons_core_tails_sdk_scene_09_motion_tracks_fields_8(cannons_core_tails_sdk_scene_float_keys_38, cannons_core_tails_sdk_scene_angle_keys_87) },
    { cannons_core_tails_sdk_scene_09_motion_tracks_fields_9(NULL, cannons_core_tails_sdk_scene_angle_keys_88) },
    { cannons_core_tails_sdk_scene_09_motion_tracks_fields_10(NULL, cannons_core_tails_sdk_scene_angle_keys_89) },
    { cannons_core_tails_sdk_scene_09_motion_tracks_fields_11(cannons_core_tails_sdk_scene_float_keys_39, cannons_core_tails_sdk_scene_angle_keys_90) },
    { cannons_core_tails_sdk_scene_09_motion_tracks_fields_12(NULL, cannons_core_tails_sdk_scene_angle_keys_91) },
    { cannons_core_tails_sdk_scene_09_motion_tracks_fields_13(NULL, cannons_core_tails_sdk_scene_angle_keys_92) },
    { cannons_core_tails_sdk_scene_09_motion_tracks_fields_14(NULL, cannons_core_tails_sdk_scene_angle_keys_93) },
};

NJS_MOTION cannons_core_tails_sdk_scene_motion_09 = {
#include "assets/stg36D/cannons_core_tails_sdk_scene_motion_09.inc"
    cannons_core_tails_sdk_scene_motion_09_fields_0(cannons_core_tails_sdk_scene_09_motion_tracks)
};

NJS_MKEY_F cannons_core_tails_sdk_scene_float_keys_40[6] = {
ASSET_cannons_core_tails_sdk_scene_float_keys_40
};

NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_94[6] = {
ASSET_cannons_core_tails_sdk_scene_angle_keys_94
};

NJS_MDATA2 cannons_core_tails_sdk_scene_10_motion_tracks[1] = {
#include "assets/stg36D/cannons_core_tails_sdk_scene_10_motion_tracks.inc"
    { cannons_core_tails_sdk_scene_10_motion_tracks_fields_0(cannons_core_tails_sdk_scene_float_keys_40, cannons_core_tails_sdk_scene_angle_keys_94) },
};

NJS_MOTION cannons_core_tails_sdk_scene_motion_10 = {
#include "assets/stg36D/cannons_core_tails_sdk_scene_motion_10.inc"
    cannons_core_tails_sdk_scene_motion_10_fields_0(cannons_core_tails_sdk_scene_10_motion_tracks)
};

NJS_MKEY_F cannons_core_tails_sdk_scene_float_keys_41[9] = {
ASSET_cannons_core_tails_sdk_scene_float_keys_41
};

NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_95[9] = {
ASSET_cannons_core_tails_sdk_scene_angle_keys_95
};

NJS_MKEY_F cannons_core_tails_sdk_scene_float_keys_42[9] = {
ASSET_cannons_core_tails_sdk_scene_float_keys_42
};

NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_96[9] = {
ASSET_cannons_core_tails_sdk_scene_angle_keys_96
};

NJS_MKEY_F cannons_core_tails_sdk_scene_float_keys_43[9] = {
ASSET_cannons_core_tails_sdk_scene_float_keys_43
};

NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_97[9] = {
ASSET_cannons_core_tails_sdk_scene_angle_keys_97
};

NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_98[9] = {
ASSET_cannons_core_tails_sdk_scene_angle_keys_98
};

NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_99[9] = {
ASSET_cannons_core_tails_sdk_scene_angle_keys_99
};

NJS_MKEY_F cannons_core_tails_sdk_scene_float_keys_44[9] = {
ASSET_cannons_core_tails_sdk_scene_float_keys_44
};

NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_100[9] = {
ASSET_cannons_core_tails_sdk_scene_angle_keys_100
};

NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_101[9] = {
ASSET_cannons_core_tails_sdk_scene_angle_keys_101
};

NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_102[9] = {
ASSET_cannons_core_tails_sdk_scene_angle_keys_102
};

NJS_MKEY_F cannons_core_tails_sdk_scene_float_keys_45[2] = {
ASSET_cannons_core_tails_sdk_scene_float_keys_45
};

NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_103[9] = {
ASSET_cannons_core_tails_sdk_scene_angle_keys_103
};

NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_104[9] = {
ASSET_cannons_core_tails_sdk_scene_angle_keys_104
};

NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_105[9] = {
ASSET_cannons_core_tails_sdk_scene_angle_keys_105
};

NJS_MKEY_F cannons_core_tails_sdk_scene_float_keys_46[2] = {
ASSET_cannons_core_tails_sdk_scene_float_keys_46
};

NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_106[9] = {
ASSET_cannons_core_tails_sdk_scene_angle_keys_106
};

NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_107[9] = {
ASSET_cannons_core_tails_sdk_scene_angle_keys_107
};

NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_108[9] = {
ASSET_cannons_core_tails_sdk_scene_angle_keys_108
};

NJS_MKEY_A cannons_core_tails_sdk_scene_angle_keys_109[9] = {
ASSET_cannons_core_tails_sdk_scene_angle_keys_109
};

NJS_MDATA2 cannons_core_tails_sdk_scene_11_motion_tracks[15] = {
#include "assets/stg36D/cannons_core_tails_sdk_scene_11_motion_tracks.inc"
    { cannons_core_tails_sdk_scene_11_motion_tracks_fields_0(cannons_core_tails_sdk_scene_float_keys_41, cannons_core_tails_sdk_scene_angle_keys_95) },
    { cannons_core_tails_sdk_scene_11_motion_tracks_fields_1(cannons_core_tails_sdk_scene_float_keys_42, cannons_core_tails_sdk_scene_angle_keys_96) },
    { cannons_core_tails_sdk_scene_11_motion_tracks_fields_2(cannons_core_tails_sdk_scene_float_keys_43, cannons_core_tails_sdk_scene_angle_keys_97) },
    { cannons_core_tails_sdk_scene_11_motion_tracks_fields_3(NULL, cannons_core_tails_sdk_scene_angle_keys_98) },
    { cannons_core_tails_sdk_scene_11_motion_tracks_fields_4(NULL, cannons_core_tails_sdk_scene_angle_keys_99) },
    { cannons_core_tails_sdk_scene_11_motion_tracks_fields_5(cannons_core_tails_sdk_scene_float_keys_44, cannons_core_tails_sdk_scene_angle_keys_100) },
    { cannons_core_tails_sdk_scene_11_motion_tracks_fields_6(NULL, cannons_core_tails_sdk_scene_angle_keys_101) },
    { cannons_core_tails_sdk_scene_11_motion_tracks_fields_7(NULL, cannons_core_tails_sdk_scene_angle_keys_102) },
    { cannons_core_tails_sdk_scene_11_motion_tracks_fields_8(cannons_core_tails_sdk_scene_float_keys_45, cannons_core_tails_sdk_scene_angle_keys_103) },
    { cannons_core_tails_sdk_scene_11_motion_tracks_fields_9(NULL, cannons_core_tails_sdk_scene_angle_keys_104) },
    { cannons_core_tails_sdk_scene_11_motion_tracks_fields_10(NULL, cannons_core_tails_sdk_scene_angle_keys_105) },
    { cannons_core_tails_sdk_scene_11_motion_tracks_fields_11(cannons_core_tails_sdk_scene_float_keys_46, cannons_core_tails_sdk_scene_angle_keys_106) },
    { cannons_core_tails_sdk_scene_11_motion_tracks_fields_12(NULL, cannons_core_tails_sdk_scene_angle_keys_107) },
    { cannons_core_tails_sdk_scene_11_motion_tracks_fields_13(NULL, cannons_core_tails_sdk_scene_angle_keys_108) },
    { cannons_core_tails_sdk_scene_11_motion_tracks_fields_14(NULL, cannons_core_tails_sdk_scene_angle_keys_109) },
};

NJS_MOTION cannons_core_tails_sdk_scene_motion_11 = {
#include "assets/stg36D/cannons_core_tails_sdk_scene_motion_11.inc"
    cannons_core_tails_sdk_scene_motion_11_fields_0(cannons_core_tails_sdk_scene_11_motion_tracks)
};

#define hidden_base_e_saru_collision_shapes CannonsCoreTailsESaruCharacters_01
#define hidden_base_e_saru_chunk_model_table stg36_esaru_check_damage_pointer_table
#define hidden_base_e_saru_gc_golem_motion_entry_records CannonsCoreTailsESaruCharacters_03
#define shared_e_saru_chunk_models_2 cannons_core_tails_sdk_scene_02_model
#define saru_chunk_model_table_slot_02 cannons_core_tails_sdk_scene_03_model
#define saru_chunk_model_table_slot_03 cannons_core_tails_sdk_scene_04_model
#define saru_chunk_model_table_slot_04 cannons_core_tails_sdk_scene_05_model
#define saru_chunk_model_table_slot_05 cannons_core_tails_sdk_scene_06_model
#define saru_chunk_model_table_slot_06 cannons_core_tails_sdk_scene_07_model
#define saru_chunk_model_table_slot_07 cannons_core_tails_sdk_scene_08_model
#define saru_chunk_model_table_slot_08 cannons_core_tails_sdk_scene_09_model
#define saru_chunk_model_table_slot_09 cannons_core_tails_sdk_scene_10_model
#define saru_chunk_model_table_slot_10 cannons_core_tails_sdk_scene_11_model
#define saru_chunk_model_table_slot_11 cannons_core_tails_sdk_scene_12_model
#define saru_chunk_model_table_slot_12 cannons_core_tails_sdk_scene_13_model
#define saru_chunk_model_table_slot_13 cannons_core_tails_sdk_scene_14_model
#define hidden_base_e_saru_chunk_object_model cannons_core_tails_sdk_scene_15_model
#define hidden_base_e_saru_motion_1 cannons_core_tails_sdk_scene_motion_01
#define hidden_base_e_saru_motion_2 cannons_core_tails_sdk_scene_motion_02
#define hidden_base_e_saru_motion_11 cannons_core_tails_sdk_scene_motion_11
#define hidden_base_e_saru_motion_3 cannons_core_tails_sdk_scene_motion_03
#define hidden_base_e_saru_motion_5 cannons_core_tails_sdk_scene_motion_05
#define hidden_base_e_saru_motion_9 cannons_core_tails_sdk_scene_motion_09
#define hidden_base_e_saru_motion_7 cannons_core_tails_sdk_scene_motion_07
#define shared_e_saru_chunk_models_1 cannons_core_tails_sdk_scene_01_model
#include "src/STAGE/shared/assets/scene/animation/monkey_motion_registry.inc"

char cannons_core_tails_monkey_motion_registry_e_sarutex_name[10] __attribute__((aligned(4))) = "E_SARUTEX";
char cannons_core_tails_monkey_motion_registry_mantex_name[7] __attribute__((aligned(4))) = "ManTex";
char TobitiriTaskName[9] __attribute__((aligned(4))) = "Tobitiri";

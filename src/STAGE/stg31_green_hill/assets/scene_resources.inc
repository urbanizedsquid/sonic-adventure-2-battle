#include "assets/stg31D/scene_resources.inc"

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

extern char green_hill_scene_saru_all_texture_name[9];
extern char green_hill_scene_saru_eye_texture_name[9];
extern char green_hill_scene_saru_body_texture_name[10];
extern NJS_TEXNAME green_hill_scene_texture_descriptors[3];
extern NJS_TEXLIST green_hill_scene_texture_list;
extern Sint16 green_hill_scene_01_model_polygon_commands[420];
extern CnkNormalStream39 green_hill_scene_vertex_commands_01;
extern NJS_CNK_MODEL green_hill_scene_01_model;
extern NJS_CNK_OBJECT green_hill_scene_object_01;
extern Sint16 green_hill_scene_02_model_polygon_commands[160];
extern CnkNormalStream14 green_hill_scene_vertex_commands_02;
extern NJS_CNK_MODEL green_hill_scene_02_model;
extern NJS_CNK_OBJECT green_hill_scene_object_02;
extern Sint16 green_hill_scene_03_model_polygon_commands[60];
extern CnkNormalStream6 green_hill_scene_vertex_commands_03;
extern NJS_CNK_MODEL green_hill_scene_03_model;
extern NJS_CNK_OBJECT green_hill_scene_object_03;
extern Sint16 green_hill_scene_04_model_polygon_commands[54];
extern CnkNormalStream6 green_hill_scene_vertex_commands_04;
extern NJS_CNK_MODEL green_hill_scene_04_model;
extern NJS_CNK_OBJECT green_hill_scene_object_04;
extern Sint16 green_hill_scene_05_model_polygon_commands[160];
extern CnkNormalStream14 green_hill_scene_vertex_commands_05;
extern NJS_CNK_MODEL green_hill_scene_05_model;
extern NJS_CNK_OBJECT green_hill_scene_object_05;
extern Sint16 green_hill_scene_06_model_polygon_commands[60];
extern CnkNormalStream6 green_hill_scene_vertex_commands_06;
extern NJS_CNK_MODEL green_hill_scene_06_model;
extern NJS_CNK_OBJECT green_hill_scene_object_06;
extern Sint16 green_hill_scene_07_model_polygon_commands[54];
extern CnkNormalStream6 green_hill_scene_vertex_commands_07;
extern NJS_CNK_MODEL green_hill_scene_07_model;
extern NJS_CNK_OBJECT green_hill_scene_object_07;
extern Sint16 green_hill_scene_08_model_polygon_commands[146];
extern CnkNormalStream11 green_hill_scene_vertex_commands_08;
extern NJS_CNK_MODEL green_hill_scene_08_model;
extern NJS_CNK_OBJECT green_hill_scene_object_08;
extern Sint16 green_hill_scene_09_model_polygon_commands[64];
extern CnkNormalStream6 green_hill_scene_vertex_commands_09;
extern NJS_CNK_MODEL green_hill_scene_09_model;
extern NJS_CNK_OBJECT green_hill_scene_object_09;
extern Sint16 green_hill_scene_10_model_polygon_commands[40];
extern CnkNormalStream6 green_hill_scene_vertex_commands_10;
extern NJS_CNK_MODEL green_hill_scene_10_model;
extern NJS_CNK_OBJECT green_hill_scene_object_10;
extern Sint16 green_hill_scene_11_model_polygon_commands[146];
extern CnkNormalStream11 green_hill_scene_vertex_commands_11;
extern NJS_CNK_MODEL green_hill_scene_11_model;
extern NJS_CNK_OBJECT green_hill_scene_object_11;
extern Sint16 green_hill_scene_12_model_polygon_commands[64];
extern CnkNormalStream6 green_hill_scene_vertex_commands_12;
extern NJS_CNK_MODEL green_hill_scene_12_model;
extern NJS_CNK_OBJECT green_hill_scene_object_12;
extern Sint16 green_hill_scene_13_model_polygon_commands[40];
extern CnkNormalStream6 green_hill_scene_vertex_commands_13;
extern NJS_CNK_MODEL green_hill_scene_13_model;
extern NJS_CNK_OBJECT green_hill_scene_object_13;
extern Sint16 green_hill_scene_14_model_polygon_commands[170];
extern CnkNormalStream22 green_hill_scene_vertex_commands_14;
extern NJS_CNK_MODEL green_hill_scene_14_model;
extern NJS_CNK_OBJECT green_hill_scene_object_14;
extern Sint16 green_hill_scene_15_model_polygon_commands[126];
extern CnkNormalStream12 green_hill_scene_vertex_commands_15;
extern NJS_CNK_MODEL green_hill_scene_15_model;
extern NJS_CNK_OBJECT green_hill_scene_object_15;
extern NJS_MKEY_F green_hill_scene_float_keys_01[3];
extern NJS_MKEY_A green_hill_scene_angle_keys_01[3];
extern NJS_MKEY_F green_hill_scene_float_keys_02[3];
extern NJS_MKEY_A green_hill_scene_angle_keys_02[3];
extern NJS_MKEY_F green_hill_scene_float_keys_03[3];
extern NJS_MKEY_A green_hill_scene_angle_keys_03[3];
extern NJS_MKEY_A green_hill_scene_angle_keys_04[3];
extern NJS_MKEY_A green_hill_scene_angle_keys_05[3];
extern NJS_MKEY_F green_hill_scene_float_keys_04[3];
extern NJS_MKEY_A green_hill_scene_angle_keys_06[3];
extern NJS_MKEY_A green_hill_scene_angle_keys_07[3];
extern NJS_MKEY_A green_hill_scene_angle_keys_08[3];
extern NJS_MKEY_F green_hill_scene_float_keys_05[2];
extern NJS_MKEY_A green_hill_scene_angle_keys_09[3];
extern NJS_MKEY_A green_hill_scene_angle_keys_10[3];
extern NJS_MKEY_A green_hill_scene_angle_keys_11[3];
extern NJS_MKEY_F green_hill_scene_float_keys_06[2];
extern NJS_MKEY_A green_hill_scene_angle_keys_12[3];
extern NJS_MKEY_A green_hill_scene_angle_keys_13[3];
extern NJS_MKEY_A green_hill_scene_angle_keys_14[3];
extern NJS_MKEY_A green_hill_scene_angle_keys_15[3];
extern NJS_MDATA2 green_hill_scene_01_motion_tracks[15];
extern NJS_MOTION green_hill_scene_motion_01;
extern NJS_MKEY_F green_hill_scene_float_keys_07[3];
extern NJS_MKEY_A green_hill_scene_angle_keys_16[3];
extern NJS_MKEY_F green_hill_scene_float_keys_08[3];
extern NJS_MKEY_A green_hill_scene_angle_keys_17[3];
extern NJS_MKEY_F green_hill_scene_float_keys_09[3];
extern NJS_MKEY_A green_hill_scene_angle_keys_18[3];
extern NJS_MKEY_A green_hill_scene_angle_keys_19[3];
extern NJS_MKEY_A green_hill_scene_angle_keys_20[3];
extern NJS_MKEY_F green_hill_scene_float_keys_10[3];
extern NJS_MKEY_A green_hill_scene_angle_keys_21[3];
extern NJS_MKEY_A green_hill_scene_angle_keys_22[3];
extern NJS_MKEY_A green_hill_scene_angle_keys_23[3];
extern NJS_MKEY_F green_hill_scene_float_keys_11[2];
extern NJS_MKEY_A green_hill_scene_angle_keys_24[3];
extern NJS_MKEY_A green_hill_scene_angle_keys_25[3];
extern NJS_MKEY_A green_hill_scene_angle_keys_26[3];
extern NJS_MKEY_F green_hill_scene_float_keys_12[2];
extern NJS_MKEY_A green_hill_scene_angle_keys_27[3];
extern NJS_MKEY_A green_hill_scene_angle_keys_28[3];
extern NJS_MKEY_A green_hill_scene_angle_keys_29[3];
extern NJS_MKEY_A green_hill_scene_angle_keys_30[3];
extern NJS_MDATA2 green_hill_scene_02_motion_tracks[15];
extern NJS_MOTION green_hill_scene_motion_02;
extern NJS_MKEY_F green_hill_scene_float_keys_13[5];
extern NJS_MKEY_A green_hill_scene_angle_keys_31[5];
extern NJS_MKEY_F green_hill_scene_float_keys_14[5];
extern NJS_MKEY_A green_hill_scene_angle_keys_32[5];
extern NJS_MKEY_F green_hill_scene_float_keys_15[5];
extern NJS_MKEY_A green_hill_scene_angle_keys_33[5];
extern NJS_MKEY_A green_hill_scene_angle_keys_34[5];
extern NJS_MKEY_A green_hill_scene_angle_keys_35[5];
extern NJS_MKEY_F green_hill_scene_float_keys_16[5];
extern NJS_MKEY_A green_hill_scene_angle_keys_36[5];
extern NJS_MKEY_A green_hill_scene_angle_keys_37[5];
extern NJS_MKEY_A green_hill_scene_angle_keys_38[5];
extern NJS_MKEY_F green_hill_scene_float_keys_17[2];
extern NJS_MKEY_A green_hill_scene_angle_keys_39[5];
extern NJS_MKEY_A green_hill_scene_angle_keys_40[5];
extern NJS_MKEY_A green_hill_scene_angle_keys_41[5];
extern NJS_MKEY_F green_hill_scene_float_keys_18[2];
extern NJS_MKEY_A green_hill_scene_angle_keys_42[5];
extern NJS_MKEY_A green_hill_scene_angle_keys_43[5];
extern NJS_MKEY_A green_hill_scene_angle_keys_44[5];
extern NJS_MKEY_A green_hill_scene_angle_keys_45[5];
extern NJS_MDATA2 green_hill_scene_03_motion_tracks[15];
extern NJS_MOTION green_hill_scene_motion_03;
extern NJS_MKEY_F green_hill_scene_float_keys_19[4];
extern NJS_MKEY_A green_hill_scene_angle_keys_46[4];
extern NJS_MDATA2 green_hill_scene_04_motion_tracks[1];
extern NJS_MOTION green_hill_scene_motion_04;
extern NJS_MKEY_F green_hill_scene_float_keys_20[4];
extern NJS_MKEY_A green_hill_scene_angle_keys_47[4];
extern NJS_MKEY_F green_hill_scene_float_keys_21[4];
extern NJS_MKEY_A green_hill_scene_angle_keys_48[4];
extern NJS_MKEY_F green_hill_scene_float_keys_22[4];
extern NJS_MKEY_A green_hill_scene_angle_keys_49[4];
extern NJS_MKEY_A green_hill_scene_angle_keys_50[4];
extern NJS_MKEY_A green_hill_scene_angle_keys_51[4];
extern NJS_MKEY_F green_hill_scene_float_keys_23[4];
extern NJS_MKEY_A green_hill_scene_angle_keys_52[4];
extern NJS_MKEY_A green_hill_scene_angle_keys_53[4];
extern NJS_MKEY_A green_hill_scene_angle_keys_54[4];
extern NJS_MKEY_F green_hill_scene_float_keys_24[2];
extern NJS_MKEY_A green_hill_scene_angle_keys_55[4];
extern NJS_MKEY_A green_hill_scene_angle_keys_56[4];
extern NJS_MKEY_A green_hill_scene_angle_keys_57[4];
extern NJS_MKEY_F green_hill_scene_float_keys_25[2];
extern NJS_MKEY_A green_hill_scene_angle_keys_58[4];
extern NJS_MKEY_A green_hill_scene_angle_keys_59[4];
extern NJS_MKEY_A green_hill_scene_angle_keys_60[4];
extern NJS_MKEY_A green_hill_scene_angle_keys_61[4];
extern NJS_MDATA2 green_hill_scene_05_motion_tracks[15];
extern NJS_MOTION green_hill_scene_motion_05;
extern NJS_MKEY_F green_hill_scene_float_keys_26[8];
extern NJS_MKEY_A green_hill_scene_angle_keys_62[8];
extern NJS_MDATA2 green_hill_scene_06_motion_tracks[1];
extern NJS_MOTION green_hill_scene_motion_06;
extern NJS_MKEY_F green_hill_scene_float_keys_27[8];
extern NJS_MKEY_A green_hill_scene_angle_keys_63[8];
extern NJS_MKEY_F green_hill_scene_float_keys_28[8];
extern NJS_MKEY_A green_hill_scene_angle_keys_64[8];
extern NJS_MKEY_F green_hill_scene_float_keys_29[8];
extern NJS_MKEY_A green_hill_scene_angle_keys_65[8];
extern NJS_MKEY_A green_hill_scene_angle_keys_66[8];
extern NJS_MKEY_A green_hill_scene_angle_keys_67[8];
extern NJS_MKEY_F green_hill_scene_float_keys_30[8];
extern NJS_MKEY_A green_hill_scene_angle_keys_68[8];
extern NJS_MKEY_A green_hill_scene_angle_keys_69[8];
extern NJS_MKEY_A green_hill_scene_angle_keys_70[8];
extern NJS_MKEY_F green_hill_scene_float_keys_31[2];
extern NJS_MKEY_A green_hill_scene_angle_keys_71[8];
extern NJS_MKEY_A green_hill_scene_angle_keys_72[8];
extern NJS_MKEY_A green_hill_scene_angle_keys_73[8];
extern NJS_MKEY_F green_hill_scene_float_keys_32[2];
extern NJS_MKEY_A green_hill_scene_angle_keys_74[8];
extern NJS_MKEY_A green_hill_scene_angle_keys_75[8];
extern NJS_MKEY_A green_hill_scene_angle_keys_76[8];
extern NJS_MKEY_A green_hill_scene_angle_keys_77[8];
extern NJS_MDATA2 green_hill_scene_07_motion_tracks[15];
extern NJS_MOTION green_hill_scene_motion_07;
extern NJS_MKEY_F green_hill_scene_float_keys_33[6];
extern NJS_MKEY_A green_hill_scene_angle_keys_78[6];
extern NJS_MDATA2 green_hill_scene_08_motion_tracks[1];
extern NJS_MOTION green_hill_scene_motion_08;
extern NJS_MKEY_F green_hill_scene_float_keys_34[10];
extern NJS_MKEY_A green_hill_scene_angle_keys_79[10];
extern NJS_MKEY_F green_hill_scene_float_keys_35[10];
extern NJS_MKEY_A green_hill_scene_angle_keys_80[10];
extern NJS_MKEY_F green_hill_scene_float_keys_36[10];
extern NJS_MKEY_A green_hill_scene_angle_keys_81[10];
extern NJS_MKEY_A green_hill_scene_angle_keys_82[10];
extern NJS_MKEY_A green_hill_scene_angle_keys_83[10];
extern NJS_MKEY_F green_hill_scene_float_keys_37[10];
extern NJS_MKEY_A green_hill_scene_angle_keys_84[10];
extern NJS_MKEY_A green_hill_scene_angle_keys_85[10];
extern NJS_MKEY_A green_hill_scene_angle_keys_86[10];
extern NJS_MKEY_F green_hill_scene_float_keys_38[2];
extern NJS_MKEY_A green_hill_scene_angle_keys_87[10];
extern NJS_MKEY_A green_hill_scene_angle_keys_88[10];
extern NJS_MKEY_A green_hill_scene_angle_keys_89[10];
extern NJS_MKEY_F green_hill_scene_float_keys_39[2];
extern NJS_MKEY_A green_hill_scene_angle_keys_90[10];
extern NJS_MKEY_A green_hill_scene_angle_keys_91[10];
extern NJS_MKEY_A green_hill_scene_angle_keys_92[10];
extern NJS_MKEY_A green_hill_scene_angle_keys_93[10];
extern NJS_MDATA2 green_hill_scene_09_motion_tracks[15];
extern NJS_MOTION green_hill_scene_motion_09;
extern NJS_MKEY_F green_hill_scene_float_keys_40[6];
extern NJS_MKEY_A green_hill_scene_angle_keys_94[6];
extern NJS_MDATA2 green_hill_scene_10_motion_tracks[1];
extern NJS_MOTION green_hill_scene_motion_10;
extern NJS_MKEY_F green_hill_scene_float_keys_41[9];
extern NJS_MKEY_A green_hill_scene_angle_keys_95[9];
extern NJS_MKEY_F green_hill_scene_float_keys_42[9];
extern NJS_MKEY_A green_hill_scene_angle_keys_96[9];
extern NJS_MKEY_F green_hill_scene_float_keys_43[9];
extern NJS_MKEY_A green_hill_scene_angle_keys_97[9];
extern NJS_MKEY_A green_hill_scene_angle_keys_98[9];
extern NJS_MKEY_A green_hill_scene_angle_keys_99[9];
extern NJS_MKEY_F green_hill_scene_float_keys_44[9];
extern NJS_MKEY_A green_hill_scene_angle_keys_100[9];
extern NJS_MKEY_A green_hill_scene_angle_keys_101[9];
extern NJS_MKEY_A green_hill_scene_angle_keys_102[9];
extern NJS_MKEY_F green_hill_scene_float_keys_45[2];
extern NJS_MKEY_A green_hill_scene_angle_keys_103[9];
extern NJS_MKEY_A green_hill_scene_angle_keys_104[9];
extern NJS_MKEY_A green_hill_scene_angle_keys_105[9];
extern NJS_MKEY_F green_hill_scene_float_keys_46[2];
extern NJS_MKEY_A green_hill_scene_angle_keys_106[9];
extern NJS_MKEY_A green_hill_scene_angle_keys_107[9];
extern NJS_MKEY_A green_hill_scene_angle_keys_108[9];
extern NJS_MKEY_A green_hill_scene_angle_keys_109[9];
extern NJS_MDATA2 green_hill_scene_11_motion_tracks[15];
extern NJS_MOTION green_hill_scene_motion_11;

char green_hill_scene_saru_all_texture_name[9] __attribute__((aligned(4))) = "saru_all";

char green_hill_scene_saru_eye_texture_name[9] __attribute__((aligned(4))) = "saru_eye";

char green_hill_scene_saru_body_texture_name[10] __attribute__((aligned(4))) = "saru_body";

NJS_TEXNAME green_hill_scene_texture_descriptors[3] = {
#include "assets/stg31D/green_hill_scene_texture_descriptors.inc"
    { green_hill_scene_texture_descriptors_fields_0(green_hill_scene_saru_all_texture_name) },
    { green_hill_scene_texture_descriptors_fields_1(green_hill_scene_saru_eye_texture_name) },
    { green_hill_scene_texture_descriptors_fields_2(green_hill_scene_saru_body_texture_name) },
};

NJS_TEXLIST green_hill_scene_texture_list = {
#include "assets/stg31D/green_hill_scene_texture_list.inc"
    green_hill_scene_texture_list_fields_0(green_hill_scene_texture_descriptors)
};

Sint16 green_hill_scene_01_model_polygon_commands[420] = {
ASSET_green_hill_scene_01_model_polygon_commands
};

CnkNormalStream39 green_hill_scene_vertex_commands_01 = {
ASSET_green_hill_scene_vertex_commands_01
};

NJS_CNK_MODEL green_hill_scene_01_model = {
#include "assets/stg31D/green_hill_scene_01_model.inc"
    green_hill_scene_01_model_fields_0((Sint32*)&green_hill_scene_vertex_commands_01, green_hill_scene_01_model_polygon_commands)
};

NJS_CNK_OBJECT green_hill_scene_object_01 = {
#include "assets/stg31D/green_hill_scene_object_01.inc"
    green_hill_scene_object_01_fields_0(&green_hill_scene_01_model, NULL, NULL)
};

Sint16 green_hill_scene_02_model_polygon_commands[160] = {
ASSET_green_hill_scene_02_model_polygon_commands
};

CnkNormalStream14 green_hill_scene_vertex_commands_02 = {
ASSET_green_hill_scene_vertex_commands_02
};

NJS_CNK_MODEL green_hill_scene_02_model = {
#include "assets/stg31D/green_hill_scene_02_model.inc"
    green_hill_scene_02_model_fields_0((Sint32*)&green_hill_scene_vertex_commands_02, green_hill_scene_02_model_polygon_commands)
};

NJS_CNK_OBJECT green_hill_scene_object_02 = {
#include "assets/stg31D/green_hill_scene_object_02.inc"
    green_hill_scene_object_02_fields_0(&green_hill_scene_02_model, NULL, NULL)
};

Sint16 green_hill_scene_03_model_polygon_commands[60] = {
ASSET_green_hill_scene_03_model_polygon_commands
};

CnkNormalStream6 green_hill_scene_vertex_commands_03 = {
ASSET_green_hill_scene_vertex_commands_03
};

NJS_CNK_MODEL green_hill_scene_03_model = {
#include "assets/stg31D/green_hill_scene_03_model.inc"
    green_hill_scene_03_model_fields_0((Sint32*)&green_hill_scene_vertex_commands_03, green_hill_scene_03_model_polygon_commands)
};

NJS_CNK_OBJECT green_hill_scene_object_03 = {
#include "assets/stg31D/green_hill_scene_object_03.inc"
    green_hill_scene_object_03_fields_0(&green_hill_scene_03_model, &green_hill_scene_object_02, NULL)
};

Sint16 green_hill_scene_04_model_polygon_commands[54] = {
ASSET_green_hill_scene_04_model_polygon_commands
};

CnkNormalStream6 green_hill_scene_vertex_commands_04 = {
ASSET_green_hill_scene_vertex_commands_04
};

NJS_CNK_MODEL green_hill_scene_04_model = {
#include "assets/stg31D/green_hill_scene_04_model.inc"
    green_hill_scene_04_model_fields_0((Sint32*)&green_hill_scene_vertex_commands_04, green_hill_scene_04_model_polygon_commands)
};

NJS_CNK_OBJECT green_hill_scene_object_04 = {
#include "assets/stg31D/green_hill_scene_object_04.inc"
    green_hill_scene_object_04_fields_0(&green_hill_scene_04_model, &green_hill_scene_object_03, &green_hill_scene_object_01)
};

Sint16 green_hill_scene_05_model_polygon_commands[160] = {
ASSET_green_hill_scene_05_model_polygon_commands
};

CnkNormalStream14 green_hill_scene_vertex_commands_05 = {
ASSET_green_hill_scene_vertex_commands_05
};

NJS_CNK_MODEL green_hill_scene_05_model = {
#include "assets/stg31D/green_hill_scene_05_model.inc"
    green_hill_scene_05_model_fields_0((Sint32*)&green_hill_scene_vertex_commands_05, green_hill_scene_05_model_polygon_commands)
};

NJS_CNK_OBJECT green_hill_scene_object_05 = {
#include "assets/stg31D/green_hill_scene_object_05.inc"
    green_hill_scene_object_05_fields_0(&green_hill_scene_05_model, NULL, NULL)
};

Sint16 green_hill_scene_06_model_polygon_commands[60] = {
ASSET_green_hill_scene_06_model_polygon_commands
};

CnkNormalStream6 green_hill_scene_vertex_commands_06 = {
ASSET_green_hill_scene_vertex_commands_06
};

NJS_CNK_MODEL green_hill_scene_06_model = {
#include "assets/stg31D/green_hill_scene_06_model.inc"
    green_hill_scene_06_model_fields_0((Sint32*)&green_hill_scene_vertex_commands_06, green_hill_scene_06_model_polygon_commands)
};

NJS_CNK_OBJECT green_hill_scene_object_06 = {
#include "assets/stg31D/green_hill_scene_object_06.inc"
    green_hill_scene_object_06_fields_0(&green_hill_scene_06_model, &green_hill_scene_object_05, NULL)
};

Sint16 green_hill_scene_07_model_polygon_commands[54] = {
ASSET_green_hill_scene_07_model_polygon_commands
};

CnkNormalStream6 green_hill_scene_vertex_commands_07 = {
ASSET_green_hill_scene_vertex_commands_07
};

NJS_CNK_MODEL green_hill_scene_07_model = {
#include "assets/stg31D/green_hill_scene_07_model.inc"
    green_hill_scene_07_model_fields_0((Sint32*)&green_hill_scene_vertex_commands_07, green_hill_scene_07_model_polygon_commands)
};

NJS_CNK_OBJECT green_hill_scene_object_07 = {
#include "assets/stg31D/green_hill_scene_object_07.inc"
    green_hill_scene_object_07_fields_0(&green_hill_scene_07_model, &green_hill_scene_object_06, &green_hill_scene_object_04)
};

Sint16 green_hill_scene_08_model_polygon_commands[146] = {
ASSET_green_hill_scene_08_model_polygon_commands
};

CnkNormalStream11 green_hill_scene_vertex_commands_08 = {
ASSET_green_hill_scene_vertex_commands_08
};

NJS_CNK_MODEL green_hill_scene_08_model = {
#include "assets/stg31D/green_hill_scene_08_model.inc"
    green_hill_scene_08_model_fields_0((Sint32*)&green_hill_scene_vertex_commands_08, green_hill_scene_08_model_polygon_commands)
};

NJS_CNK_OBJECT green_hill_scene_object_08 = {
#include "assets/stg31D/green_hill_scene_object_08.inc"
    green_hill_scene_object_08_fields_0(&green_hill_scene_08_model, NULL, NULL)
};

Sint16 green_hill_scene_09_model_polygon_commands[64] = {
ASSET_green_hill_scene_09_model_polygon_commands
};

CnkNormalStream6 green_hill_scene_vertex_commands_09 = {
ASSET_green_hill_scene_vertex_commands_09
};

NJS_CNK_MODEL green_hill_scene_09_model = {
#include "assets/stg31D/green_hill_scene_09_model.inc"
    green_hill_scene_09_model_fields_0((Sint32*)&green_hill_scene_vertex_commands_09, green_hill_scene_09_model_polygon_commands)
};

NJS_CNK_OBJECT green_hill_scene_object_09 = {
#include "assets/stg31D/green_hill_scene_object_09.inc"
    green_hill_scene_object_09_fields_0(&green_hill_scene_09_model, &green_hill_scene_object_08, NULL)
};

Sint16 green_hill_scene_10_model_polygon_commands[40] = {
ASSET_green_hill_scene_10_model_polygon_commands
};

CnkNormalStream6 green_hill_scene_vertex_commands_10 = {
ASSET_green_hill_scene_vertex_commands_10
};

NJS_CNK_MODEL green_hill_scene_10_model = {
#include "assets/stg31D/green_hill_scene_10_model.inc"
    green_hill_scene_10_model_fields_0((Sint32*)&green_hill_scene_vertex_commands_10, green_hill_scene_10_model_polygon_commands)
};

NJS_CNK_OBJECT green_hill_scene_object_10 = {
#include "assets/stg31D/green_hill_scene_object_10.inc"
    green_hill_scene_object_10_fields_0(&green_hill_scene_10_model, &green_hill_scene_object_09, &green_hill_scene_object_07)
};

Sint16 green_hill_scene_11_model_polygon_commands[146] = {
ASSET_green_hill_scene_11_model_polygon_commands
};

CnkNormalStream11 green_hill_scene_vertex_commands_11 = {
ASSET_green_hill_scene_vertex_commands_11
};

NJS_CNK_MODEL green_hill_scene_11_model = {
#include "assets/stg31D/green_hill_scene_11_model.inc"
    green_hill_scene_11_model_fields_0((Sint32*)&green_hill_scene_vertex_commands_11, green_hill_scene_11_model_polygon_commands)
};

NJS_CNK_OBJECT green_hill_scene_object_11 = {
#include "assets/stg31D/green_hill_scene_object_11.inc"
    green_hill_scene_object_11_fields_0(&green_hill_scene_11_model, NULL, NULL)
};

Sint16 green_hill_scene_12_model_polygon_commands[64] = {
ASSET_green_hill_scene_12_model_polygon_commands
};

CnkNormalStream6 green_hill_scene_vertex_commands_12 = {
ASSET_green_hill_scene_vertex_commands_12
};

NJS_CNK_MODEL green_hill_scene_12_model = {
#include "assets/stg31D/green_hill_scene_12_model.inc"
    green_hill_scene_12_model_fields_0((Sint32*)&green_hill_scene_vertex_commands_12, green_hill_scene_12_model_polygon_commands)
};

NJS_CNK_OBJECT green_hill_scene_object_12 = {
#include "assets/stg31D/green_hill_scene_object_12.inc"
    green_hill_scene_object_12_fields_0(&green_hill_scene_12_model, &green_hill_scene_object_11, NULL)
};

Sint16 green_hill_scene_13_model_polygon_commands[40] = {
ASSET_green_hill_scene_13_model_polygon_commands
};

CnkNormalStream6 green_hill_scene_vertex_commands_13 = {
ASSET_green_hill_scene_vertex_commands_13
};

NJS_CNK_MODEL green_hill_scene_13_model = {
#include "assets/stg31D/green_hill_scene_13_model.inc"
    green_hill_scene_13_model_fields_0((Sint32*)&green_hill_scene_vertex_commands_13, green_hill_scene_13_model_polygon_commands)
};

NJS_CNK_OBJECT green_hill_scene_object_13 = {
#include "assets/stg31D/green_hill_scene_object_13.inc"
    green_hill_scene_object_13_fields_0(&green_hill_scene_13_model, &green_hill_scene_object_12, &green_hill_scene_object_10)
};

Sint16 green_hill_scene_14_model_polygon_commands[170] = {
ASSET_green_hill_scene_14_model_polygon_commands
};

CnkNormalStream22 green_hill_scene_vertex_commands_14 = {
ASSET_green_hill_scene_vertex_commands_14
};

NJS_CNK_MODEL green_hill_scene_14_model = {
#include "assets/stg31D/green_hill_scene_14_model.inc"
    green_hill_scene_14_model_fields_0((Sint32*)&green_hill_scene_vertex_commands_14, green_hill_scene_14_model_polygon_commands)
};

NJS_CNK_OBJECT green_hill_scene_object_14 = {
#include "assets/stg31D/green_hill_scene_object_14.inc"
    green_hill_scene_object_14_fields_0(&green_hill_scene_14_model, NULL, &green_hill_scene_object_13)
};

Sint16 green_hill_scene_15_model_polygon_commands[126] = {
ASSET_green_hill_scene_15_model_polygon_commands
};

CnkNormalStream12 green_hill_scene_vertex_commands_15 = {
ASSET_green_hill_scene_vertex_commands_15
};

NJS_CNK_MODEL green_hill_scene_15_model = {
#include "assets/stg31D/green_hill_scene_15_model.inc"
    green_hill_scene_15_model_fields_0((Sint32*)&green_hill_scene_vertex_commands_15, green_hill_scene_15_model_polygon_commands)
};

NJS_CNK_OBJECT green_hill_scene_object_15 = {
#include "assets/stg31D/green_hill_scene_object_15.inc"
    green_hill_scene_object_15_fields_0(&green_hill_scene_15_model, &green_hill_scene_object_14, NULL)
};

NJS_MKEY_F green_hill_scene_float_keys_01[3] = {
ASSET_green_hill_scene_float_keys_01
};

NJS_MKEY_A green_hill_scene_angle_keys_01[3] = {
ASSET_green_hill_scene_angle_keys_01
};

NJS_MKEY_F green_hill_scene_float_keys_02[3] = {
ASSET_green_hill_scene_float_keys_02
};

NJS_MKEY_A green_hill_scene_angle_keys_02[3] = {
ASSET_green_hill_scene_angle_keys_02
};

NJS_MKEY_F green_hill_scene_float_keys_03[3] = {
ASSET_green_hill_scene_float_keys_03
};

NJS_MKEY_A green_hill_scene_angle_keys_03[3] = {
ASSET_green_hill_scene_angle_keys_03
};

NJS_MKEY_A green_hill_scene_angle_keys_04[3] = {
ASSET_green_hill_scene_angle_keys_04
};

NJS_MKEY_A green_hill_scene_angle_keys_05[3] = {
ASSET_green_hill_scene_angle_keys_05
};

NJS_MKEY_F green_hill_scene_float_keys_04[3] = {
ASSET_green_hill_scene_float_keys_04
};

NJS_MKEY_A green_hill_scene_angle_keys_06[3] = {
ASSET_green_hill_scene_angle_keys_06
};

NJS_MKEY_A green_hill_scene_angle_keys_07[3] = {
ASSET_green_hill_scene_angle_keys_07
};

NJS_MKEY_A green_hill_scene_angle_keys_08[3] = {
ASSET_green_hill_scene_angle_keys_08
};

NJS_MKEY_F green_hill_scene_float_keys_05[2] = {
ASSET_green_hill_scene_float_keys_05
};

NJS_MKEY_A green_hill_scene_angle_keys_09[3] = {
ASSET_green_hill_scene_angle_keys_09
};

NJS_MKEY_A green_hill_scene_angle_keys_10[3] = {
ASSET_green_hill_scene_angle_keys_10
};

NJS_MKEY_A green_hill_scene_angle_keys_11[3] = {
ASSET_green_hill_scene_angle_keys_11
};

NJS_MKEY_F green_hill_scene_float_keys_06[2] = {
ASSET_green_hill_scene_float_keys_06
};

NJS_MKEY_A green_hill_scene_angle_keys_12[3] = {
ASSET_green_hill_scene_angle_keys_12
};

NJS_MKEY_A green_hill_scene_angle_keys_13[3] = {
ASSET_green_hill_scene_angle_keys_13
};

NJS_MKEY_A green_hill_scene_angle_keys_14[3] = {
ASSET_green_hill_scene_angle_keys_14
};

NJS_MKEY_A green_hill_scene_angle_keys_15[3] = {
ASSET_green_hill_scene_angle_keys_15
};

NJS_MDATA2 green_hill_scene_01_motion_tracks[15] = {
#include "assets/stg31D/green_hill_scene_01_motion_tracks.inc"
    { green_hill_scene_01_motion_tracks_fields_0(green_hill_scene_float_keys_01, green_hill_scene_angle_keys_01) },
    { green_hill_scene_01_motion_tracks_fields_1(green_hill_scene_float_keys_02, green_hill_scene_angle_keys_02) },
    { green_hill_scene_01_motion_tracks_fields_2(green_hill_scene_float_keys_03, green_hill_scene_angle_keys_03) },
    { green_hill_scene_01_motion_tracks_fields_3(NULL, green_hill_scene_angle_keys_04) },
    { green_hill_scene_01_motion_tracks_fields_4(NULL, green_hill_scene_angle_keys_05) },
    { green_hill_scene_01_motion_tracks_fields_5(green_hill_scene_float_keys_04, green_hill_scene_angle_keys_06) },
    { green_hill_scene_01_motion_tracks_fields_6(NULL, green_hill_scene_angle_keys_07) },
    { green_hill_scene_01_motion_tracks_fields_7(NULL, green_hill_scene_angle_keys_08) },
    { green_hill_scene_01_motion_tracks_fields_8(green_hill_scene_float_keys_05, green_hill_scene_angle_keys_09) },
    { green_hill_scene_01_motion_tracks_fields_9(NULL, green_hill_scene_angle_keys_10) },
    { green_hill_scene_01_motion_tracks_fields_10(NULL, green_hill_scene_angle_keys_11) },
    { green_hill_scene_01_motion_tracks_fields_11(green_hill_scene_float_keys_06, green_hill_scene_angle_keys_12) },
    { green_hill_scene_01_motion_tracks_fields_12(NULL, green_hill_scene_angle_keys_13) },
    { green_hill_scene_01_motion_tracks_fields_13(NULL, green_hill_scene_angle_keys_14) },
    { green_hill_scene_01_motion_tracks_fields_14(NULL, green_hill_scene_angle_keys_15) },
};

NJS_MOTION green_hill_scene_motion_01 = {
#include "assets/stg31D/green_hill_scene_motion_01.inc"
    green_hill_scene_motion_01_fields_0(green_hill_scene_01_motion_tracks)
};

NJS_MKEY_F green_hill_scene_float_keys_07[3] = {
ASSET_green_hill_scene_float_keys_07
};

NJS_MKEY_A green_hill_scene_angle_keys_16[3] = {
ASSET_green_hill_scene_angle_keys_16
};

NJS_MKEY_F green_hill_scene_float_keys_08[3] = {
ASSET_green_hill_scene_float_keys_08
};

NJS_MKEY_A green_hill_scene_angle_keys_17[3] = {
ASSET_green_hill_scene_angle_keys_17
};

NJS_MKEY_F green_hill_scene_float_keys_09[3] = {
ASSET_green_hill_scene_float_keys_09
};

NJS_MKEY_A green_hill_scene_angle_keys_18[3] = {
ASSET_green_hill_scene_angle_keys_18
};

NJS_MKEY_A green_hill_scene_angle_keys_19[3] = {
ASSET_green_hill_scene_angle_keys_19
};

NJS_MKEY_A green_hill_scene_angle_keys_20[3] = {
ASSET_green_hill_scene_angle_keys_20
};

NJS_MKEY_F green_hill_scene_float_keys_10[3] = {
ASSET_green_hill_scene_float_keys_10
};

NJS_MKEY_A green_hill_scene_angle_keys_21[3] = {
ASSET_green_hill_scene_angle_keys_21
};

NJS_MKEY_A green_hill_scene_angle_keys_22[3] = {
ASSET_green_hill_scene_angle_keys_22
};

NJS_MKEY_A green_hill_scene_angle_keys_23[3] = {
ASSET_green_hill_scene_angle_keys_23
};

NJS_MKEY_F green_hill_scene_float_keys_11[2] = {
ASSET_green_hill_scene_float_keys_11
};

NJS_MKEY_A green_hill_scene_angle_keys_24[3] = {
ASSET_green_hill_scene_angle_keys_24
};

NJS_MKEY_A green_hill_scene_angle_keys_25[3] = {
ASSET_green_hill_scene_angle_keys_25
};

NJS_MKEY_A green_hill_scene_angle_keys_26[3] = {
ASSET_green_hill_scene_angle_keys_26
};

NJS_MKEY_F green_hill_scene_float_keys_12[2] = {
ASSET_green_hill_scene_float_keys_12
};

NJS_MKEY_A green_hill_scene_angle_keys_27[3] = {
ASSET_green_hill_scene_angle_keys_27
};

NJS_MKEY_A green_hill_scene_angle_keys_28[3] = {
ASSET_green_hill_scene_angle_keys_28
};

NJS_MKEY_A green_hill_scene_angle_keys_29[3] = {
ASSET_green_hill_scene_angle_keys_29
};

NJS_MKEY_A green_hill_scene_angle_keys_30[3] = {
ASSET_green_hill_scene_angle_keys_30
};

NJS_MDATA2 green_hill_scene_02_motion_tracks[15] = {
#include "assets/stg31D/green_hill_scene_02_motion_tracks.inc"
    { green_hill_scene_02_motion_tracks_fields_0(green_hill_scene_float_keys_07, green_hill_scene_angle_keys_16) },
    { green_hill_scene_02_motion_tracks_fields_1(green_hill_scene_float_keys_08, green_hill_scene_angle_keys_17) },
    { green_hill_scene_02_motion_tracks_fields_2(green_hill_scene_float_keys_09, green_hill_scene_angle_keys_18) },
    { green_hill_scene_02_motion_tracks_fields_3(NULL, green_hill_scene_angle_keys_19) },
    { green_hill_scene_02_motion_tracks_fields_4(NULL, green_hill_scene_angle_keys_20) },
    { green_hill_scene_02_motion_tracks_fields_5(green_hill_scene_float_keys_10, green_hill_scene_angle_keys_21) },
    { green_hill_scene_02_motion_tracks_fields_6(NULL, green_hill_scene_angle_keys_22) },
    { green_hill_scene_02_motion_tracks_fields_7(NULL, green_hill_scene_angle_keys_23) },
    { green_hill_scene_02_motion_tracks_fields_8(green_hill_scene_float_keys_11, green_hill_scene_angle_keys_24) },
    { green_hill_scene_02_motion_tracks_fields_9(NULL, green_hill_scene_angle_keys_25) },
    { green_hill_scene_02_motion_tracks_fields_10(NULL, green_hill_scene_angle_keys_26) },
    { green_hill_scene_02_motion_tracks_fields_11(green_hill_scene_float_keys_12, green_hill_scene_angle_keys_27) },
    { green_hill_scene_02_motion_tracks_fields_12(NULL, green_hill_scene_angle_keys_28) },
    { green_hill_scene_02_motion_tracks_fields_13(NULL, green_hill_scene_angle_keys_29) },
    { green_hill_scene_02_motion_tracks_fields_14(NULL, green_hill_scene_angle_keys_30) },
};

NJS_MOTION green_hill_scene_motion_02 = {
#include "assets/stg31D/green_hill_scene_motion_02.inc"
    green_hill_scene_motion_02_fields_0(green_hill_scene_02_motion_tracks)
};

NJS_MKEY_F green_hill_scene_float_keys_13[5] = {
ASSET_green_hill_scene_float_keys_13
};

NJS_MKEY_A green_hill_scene_angle_keys_31[5] = {
ASSET_green_hill_scene_angle_keys_31
};

NJS_MKEY_F green_hill_scene_float_keys_14[5] = {
ASSET_green_hill_scene_float_keys_14
};

NJS_MKEY_A green_hill_scene_angle_keys_32[5] = {
ASSET_green_hill_scene_angle_keys_32
};

NJS_MKEY_F green_hill_scene_float_keys_15[5] = {
ASSET_green_hill_scene_float_keys_15
};

NJS_MKEY_A green_hill_scene_angle_keys_33[5] = {
ASSET_green_hill_scene_angle_keys_33
};

NJS_MKEY_A green_hill_scene_angle_keys_34[5] = {
ASSET_green_hill_scene_angle_keys_34
};

NJS_MKEY_A green_hill_scene_angle_keys_35[5] = {
ASSET_green_hill_scene_angle_keys_35
};

NJS_MKEY_F green_hill_scene_float_keys_16[5] = {
ASSET_green_hill_scene_float_keys_16
};

NJS_MKEY_A green_hill_scene_angle_keys_36[5] = {
ASSET_green_hill_scene_angle_keys_36
};

NJS_MKEY_A green_hill_scene_angle_keys_37[5] = {
ASSET_green_hill_scene_angle_keys_37
};

NJS_MKEY_A green_hill_scene_angle_keys_38[5] = {
ASSET_green_hill_scene_angle_keys_38
};

NJS_MKEY_F green_hill_scene_float_keys_17[2] = {
ASSET_green_hill_scene_float_keys_17
};

NJS_MKEY_A green_hill_scene_angle_keys_39[5] = {
ASSET_green_hill_scene_angle_keys_39
};

NJS_MKEY_A green_hill_scene_angle_keys_40[5] = {
ASSET_green_hill_scene_angle_keys_40
};

NJS_MKEY_A green_hill_scene_angle_keys_41[5] = {
ASSET_green_hill_scene_angle_keys_41
};

NJS_MKEY_F green_hill_scene_float_keys_18[2] = {
ASSET_green_hill_scene_float_keys_18
};

NJS_MKEY_A green_hill_scene_angle_keys_42[5] = {
ASSET_green_hill_scene_angle_keys_42
};

NJS_MKEY_A green_hill_scene_angle_keys_43[5] = {
ASSET_green_hill_scene_angle_keys_43
};

NJS_MKEY_A green_hill_scene_angle_keys_44[5] = {
ASSET_green_hill_scene_angle_keys_44
};

NJS_MKEY_A green_hill_scene_angle_keys_45[5] = {
ASSET_green_hill_scene_angle_keys_45
};

NJS_MDATA2 green_hill_scene_03_motion_tracks[15] = {
#include "assets/stg31D/green_hill_scene_03_motion_tracks.inc"
    { green_hill_scene_03_motion_tracks_fields_0(green_hill_scene_float_keys_13, green_hill_scene_angle_keys_31) },
    { green_hill_scene_03_motion_tracks_fields_1(green_hill_scene_float_keys_14, green_hill_scene_angle_keys_32) },
    { green_hill_scene_03_motion_tracks_fields_2(green_hill_scene_float_keys_15, green_hill_scene_angle_keys_33) },
    { green_hill_scene_03_motion_tracks_fields_3(NULL, green_hill_scene_angle_keys_34) },
    { green_hill_scene_03_motion_tracks_fields_4(NULL, green_hill_scene_angle_keys_35) },
    { green_hill_scene_03_motion_tracks_fields_5(green_hill_scene_float_keys_16, green_hill_scene_angle_keys_36) },
    { green_hill_scene_03_motion_tracks_fields_6(NULL, green_hill_scene_angle_keys_37) },
    { green_hill_scene_03_motion_tracks_fields_7(NULL, green_hill_scene_angle_keys_38) },
    { green_hill_scene_03_motion_tracks_fields_8(green_hill_scene_float_keys_17, green_hill_scene_angle_keys_39) },
    { green_hill_scene_03_motion_tracks_fields_9(NULL, green_hill_scene_angle_keys_40) },
    { green_hill_scene_03_motion_tracks_fields_10(NULL, green_hill_scene_angle_keys_41) },
    { green_hill_scene_03_motion_tracks_fields_11(green_hill_scene_float_keys_18, green_hill_scene_angle_keys_42) },
    { green_hill_scene_03_motion_tracks_fields_12(NULL, green_hill_scene_angle_keys_43) },
    { green_hill_scene_03_motion_tracks_fields_13(NULL, green_hill_scene_angle_keys_44) },
    { green_hill_scene_03_motion_tracks_fields_14(NULL, green_hill_scene_angle_keys_45) },
};

NJS_MOTION green_hill_scene_motion_03 = {
#include "assets/stg31D/green_hill_scene_motion_03.inc"
    green_hill_scene_motion_03_fields_0(green_hill_scene_03_motion_tracks)
};

NJS_MKEY_F green_hill_scene_float_keys_19[4] = {
ASSET_green_hill_scene_float_keys_19
};

NJS_MKEY_A green_hill_scene_angle_keys_46[4] = {
ASSET_green_hill_scene_angle_keys_46
};

NJS_MDATA2 green_hill_scene_04_motion_tracks[1] = {
#include "assets/stg31D/green_hill_scene_04_motion_tracks.inc"
    { green_hill_scene_04_motion_tracks_fields_0(green_hill_scene_float_keys_19, green_hill_scene_angle_keys_46) },
};

NJS_MOTION green_hill_scene_motion_04 = {
#include "assets/stg31D/green_hill_scene_motion_04.inc"
    green_hill_scene_motion_04_fields_0(green_hill_scene_04_motion_tracks)
};

NJS_MKEY_F green_hill_scene_float_keys_20[4] = {
ASSET_green_hill_scene_float_keys_20
};

NJS_MKEY_A green_hill_scene_angle_keys_47[4] = {
ASSET_green_hill_scene_angle_keys_47
};

NJS_MKEY_F green_hill_scene_float_keys_21[4] = {
ASSET_green_hill_scene_float_keys_21
};

NJS_MKEY_A green_hill_scene_angle_keys_48[4] = {
ASSET_green_hill_scene_angle_keys_48
};

NJS_MKEY_F green_hill_scene_float_keys_22[4] = {
ASSET_green_hill_scene_float_keys_22
};

NJS_MKEY_A green_hill_scene_angle_keys_49[4] = {
ASSET_green_hill_scene_angle_keys_49
};

NJS_MKEY_A green_hill_scene_angle_keys_50[4] = {
ASSET_green_hill_scene_angle_keys_50
};

NJS_MKEY_A green_hill_scene_angle_keys_51[4] = {
ASSET_green_hill_scene_angle_keys_51
};

NJS_MKEY_F green_hill_scene_float_keys_23[4] = {
ASSET_green_hill_scene_float_keys_23
};

NJS_MKEY_A green_hill_scene_angle_keys_52[4] = {
ASSET_green_hill_scene_angle_keys_52
};

NJS_MKEY_A green_hill_scene_angle_keys_53[4] = {
ASSET_green_hill_scene_angle_keys_53
};

NJS_MKEY_A green_hill_scene_angle_keys_54[4] = {
ASSET_green_hill_scene_angle_keys_54
};

NJS_MKEY_F green_hill_scene_float_keys_24[2] = {
ASSET_green_hill_scene_float_keys_24
};

NJS_MKEY_A green_hill_scene_angle_keys_55[4] = {
ASSET_green_hill_scene_angle_keys_55
};

NJS_MKEY_A green_hill_scene_angle_keys_56[4] = {
ASSET_green_hill_scene_angle_keys_56
};

NJS_MKEY_A green_hill_scene_angle_keys_57[4] = {
ASSET_green_hill_scene_angle_keys_57
};

NJS_MKEY_F green_hill_scene_float_keys_25[2] = {
ASSET_green_hill_scene_float_keys_25
};

NJS_MKEY_A green_hill_scene_angle_keys_58[4] = {
ASSET_green_hill_scene_angle_keys_58
};

NJS_MKEY_A green_hill_scene_angle_keys_59[4] = {
ASSET_green_hill_scene_angle_keys_59
};

NJS_MKEY_A green_hill_scene_angle_keys_60[4] = {
ASSET_green_hill_scene_angle_keys_60
};

NJS_MKEY_A green_hill_scene_angle_keys_61[4] = {
ASSET_green_hill_scene_angle_keys_61
};

NJS_MDATA2 green_hill_scene_05_motion_tracks[15] = {
#include "assets/stg31D/green_hill_scene_05_motion_tracks.inc"
    { green_hill_scene_05_motion_tracks_fields_0(green_hill_scene_float_keys_20, green_hill_scene_angle_keys_47) },
    { green_hill_scene_05_motion_tracks_fields_1(green_hill_scene_float_keys_21, green_hill_scene_angle_keys_48) },
    { green_hill_scene_05_motion_tracks_fields_2(green_hill_scene_float_keys_22, green_hill_scene_angle_keys_49) },
    { green_hill_scene_05_motion_tracks_fields_3(NULL, green_hill_scene_angle_keys_50) },
    { green_hill_scene_05_motion_tracks_fields_4(NULL, green_hill_scene_angle_keys_51) },
    { green_hill_scene_05_motion_tracks_fields_5(green_hill_scene_float_keys_23, green_hill_scene_angle_keys_52) },
    { green_hill_scene_05_motion_tracks_fields_6(NULL, green_hill_scene_angle_keys_53) },
    { green_hill_scene_05_motion_tracks_fields_7(NULL, green_hill_scene_angle_keys_54) },
    { green_hill_scene_05_motion_tracks_fields_8(green_hill_scene_float_keys_24, green_hill_scene_angle_keys_55) },
    { green_hill_scene_05_motion_tracks_fields_9(NULL, green_hill_scene_angle_keys_56) },
    { green_hill_scene_05_motion_tracks_fields_10(NULL, green_hill_scene_angle_keys_57) },
    { green_hill_scene_05_motion_tracks_fields_11(green_hill_scene_float_keys_25, green_hill_scene_angle_keys_58) },
    { green_hill_scene_05_motion_tracks_fields_12(NULL, green_hill_scene_angle_keys_59) },
    { green_hill_scene_05_motion_tracks_fields_13(NULL, green_hill_scene_angle_keys_60) },
    { green_hill_scene_05_motion_tracks_fields_14(NULL, green_hill_scene_angle_keys_61) },
};

NJS_MOTION green_hill_scene_motion_05 = {
#include "assets/stg31D/green_hill_scene_motion_05.inc"
    green_hill_scene_motion_05_fields_0(green_hill_scene_05_motion_tracks)
};

NJS_MKEY_F green_hill_scene_float_keys_26[8] = {
ASSET_green_hill_scene_float_keys_26
};

NJS_MKEY_A green_hill_scene_angle_keys_62[8] = {
ASSET_green_hill_scene_angle_keys_62
};

NJS_MDATA2 green_hill_scene_06_motion_tracks[1] = {
#include "assets/stg31D/green_hill_scene_06_motion_tracks.inc"
    { green_hill_scene_06_motion_tracks_fields_0(green_hill_scene_float_keys_26, green_hill_scene_angle_keys_62) },
};

NJS_MOTION green_hill_scene_motion_06 = {
#include "assets/stg31D/green_hill_scene_motion_06.inc"
    green_hill_scene_motion_06_fields_0(green_hill_scene_06_motion_tracks)
};

NJS_MKEY_F green_hill_scene_float_keys_27[8] = {
ASSET_green_hill_scene_float_keys_27
};

NJS_MKEY_A green_hill_scene_angle_keys_63[8] = {
ASSET_green_hill_scene_angle_keys_63
};

NJS_MKEY_F green_hill_scene_float_keys_28[8] = {
ASSET_green_hill_scene_float_keys_28
};

NJS_MKEY_A green_hill_scene_angle_keys_64[8] = {
ASSET_green_hill_scene_angle_keys_64
};

NJS_MKEY_F green_hill_scene_float_keys_29[8] = {
ASSET_green_hill_scene_float_keys_29
};

NJS_MKEY_A green_hill_scene_angle_keys_65[8] = {
ASSET_green_hill_scene_angle_keys_65
};

NJS_MKEY_A green_hill_scene_angle_keys_66[8] = {
ASSET_green_hill_scene_angle_keys_66
};

NJS_MKEY_A green_hill_scene_angle_keys_67[8] = {
ASSET_green_hill_scene_angle_keys_67
};

NJS_MKEY_F green_hill_scene_float_keys_30[8] = {
ASSET_green_hill_scene_float_keys_30
};

NJS_MKEY_A green_hill_scene_angle_keys_68[8] = {
ASSET_green_hill_scene_angle_keys_68
};

NJS_MKEY_A green_hill_scene_angle_keys_69[8] = {
ASSET_green_hill_scene_angle_keys_69
};

NJS_MKEY_A green_hill_scene_angle_keys_70[8] = {
ASSET_green_hill_scene_angle_keys_70
};

NJS_MKEY_F green_hill_scene_float_keys_31[2] = {
ASSET_green_hill_scene_float_keys_31
};

NJS_MKEY_A green_hill_scene_angle_keys_71[8] = {
ASSET_green_hill_scene_angle_keys_71
};

NJS_MKEY_A green_hill_scene_angle_keys_72[8] = {
ASSET_green_hill_scene_angle_keys_72
};

NJS_MKEY_A green_hill_scene_angle_keys_73[8] = {
ASSET_green_hill_scene_angle_keys_73
};

NJS_MKEY_F green_hill_scene_float_keys_32[2] = {
ASSET_green_hill_scene_float_keys_32
};

NJS_MKEY_A green_hill_scene_angle_keys_74[8] = {
ASSET_green_hill_scene_angle_keys_74
};

NJS_MKEY_A green_hill_scene_angle_keys_75[8] = {
ASSET_green_hill_scene_angle_keys_75
};

NJS_MKEY_A green_hill_scene_angle_keys_76[8] = {
ASSET_green_hill_scene_angle_keys_76
};

NJS_MKEY_A green_hill_scene_angle_keys_77[8] = {
ASSET_green_hill_scene_angle_keys_77
};

NJS_MDATA2 green_hill_scene_07_motion_tracks[15] = {
#include "assets/stg31D/green_hill_scene_07_motion_tracks.inc"
    { green_hill_scene_07_motion_tracks_fields_0(green_hill_scene_float_keys_27, green_hill_scene_angle_keys_63) },
    { green_hill_scene_07_motion_tracks_fields_1(green_hill_scene_float_keys_28, green_hill_scene_angle_keys_64) },
    { green_hill_scene_07_motion_tracks_fields_2(green_hill_scene_float_keys_29, green_hill_scene_angle_keys_65) },
    { green_hill_scene_07_motion_tracks_fields_3(NULL, green_hill_scene_angle_keys_66) },
    { green_hill_scene_07_motion_tracks_fields_4(NULL, green_hill_scene_angle_keys_67) },
    { green_hill_scene_07_motion_tracks_fields_5(green_hill_scene_float_keys_30, green_hill_scene_angle_keys_68) },
    { green_hill_scene_07_motion_tracks_fields_6(NULL, green_hill_scene_angle_keys_69) },
    { green_hill_scene_07_motion_tracks_fields_7(NULL, green_hill_scene_angle_keys_70) },
    { green_hill_scene_07_motion_tracks_fields_8(green_hill_scene_float_keys_31, green_hill_scene_angle_keys_71) },
    { green_hill_scene_07_motion_tracks_fields_9(NULL, green_hill_scene_angle_keys_72) },
    { green_hill_scene_07_motion_tracks_fields_10(NULL, green_hill_scene_angle_keys_73) },
    { green_hill_scene_07_motion_tracks_fields_11(green_hill_scene_float_keys_32, green_hill_scene_angle_keys_74) },
    { green_hill_scene_07_motion_tracks_fields_12(NULL, green_hill_scene_angle_keys_75) },
    { green_hill_scene_07_motion_tracks_fields_13(NULL, green_hill_scene_angle_keys_76) },
    { green_hill_scene_07_motion_tracks_fields_14(NULL, green_hill_scene_angle_keys_77) },
};

NJS_MOTION green_hill_scene_motion_07 = {
#include "assets/stg31D/green_hill_scene_motion_07.inc"
    green_hill_scene_motion_07_fields_0(green_hill_scene_07_motion_tracks)
};

NJS_MKEY_F green_hill_scene_float_keys_33[6] = {
ASSET_green_hill_scene_float_keys_33
};

NJS_MKEY_A green_hill_scene_angle_keys_78[6] = {
ASSET_green_hill_scene_angle_keys_78
};

NJS_MDATA2 green_hill_scene_08_motion_tracks[1] = {
#include "assets/stg31D/green_hill_scene_08_motion_tracks.inc"
    { green_hill_scene_08_motion_tracks_fields_0(green_hill_scene_float_keys_33, green_hill_scene_angle_keys_78) },
};

NJS_MOTION green_hill_scene_motion_08 = {
#include "assets/stg31D/green_hill_scene_motion_08.inc"
    green_hill_scene_motion_08_fields_0(green_hill_scene_08_motion_tracks)
};

NJS_MKEY_F green_hill_scene_float_keys_34[10] = {
ASSET_green_hill_scene_float_keys_34
};

NJS_MKEY_A green_hill_scene_angle_keys_79[10] = {
ASSET_green_hill_scene_angle_keys_79
};

NJS_MKEY_F green_hill_scene_float_keys_35[10] = {
ASSET_green_hill_scene_float_keys_35
};

NJS_MKEY_A green_hill_scene_angle_keys_80[10] = {
ASSET_green_hill_scene_angle_keys_80
};

NJS_MKEY_F green_hill_scene_float_keys_36[10] = {
ASSET_green_hill_scene_float_keys_36
};

NJS_MKEY_A green_hill_scene_angle_keys_81[10] = {
ASSET_green_hill_scene_angle_keys_81
};

NJS_MKEY_A green_hill_scene_angle_keys_82[10] = {
ASSET_green_hill_scene_angle_keys_82
};

NJS_MKEY_A green_hill_scene_angle_keys_83[10] = {
ASSET_green_hill_scene_angle_keys_83
};

NJS_MKEY_F green_hill_scene_float_keys_37[10] = {
ASSET_green_hill_scene_float_keys_37
};

NJS_MKEY_A green_hill_scene_angle_keys_84[10] = {
ASSET_green_hill_scene_angle_keys_84
};

NJS_MKEY_A green_hill_scene_angle_keys_85[10] = {
ASSET_green_hill_scene_angle_keys_85
};

NJS_MKEY_A green_hill_scene_angle_keys_86[10] = {
ASSET_green_hill_scene_angle_keys_86
};

NJS_MKEY_F green_hill_scene_float_keys_38[2] = {
ASSET_green_hill_scene_float_keys_38
};

NJS_MKEY_A green_hill_scene_angle_keys_87[10] = {
ASSET_green_hill_scene_angle_keys_87
};

NJS_MKEY_A green_hill_scene_angle_keys_88[10] = {
ASSET_green_hill_scene_angle_keys_88
};

NJS_MKEY_A green_hill_scene_angle_keys_89[10] = {
ASSET_green_hill_scene_angle_keys_89
};

NJS_MKEY_F green_hill_scene_float_keys_39[2] = {
ASSET_green_hill_scene_float_keys_39
};

NJS_MKEY_A green_hill_scene_angle_keys_90[10] = {
ASSET_green_hill_scene_angle_keys_90
};

NJS_MKEY_A green_hill_scene_angle_keys_91[10] = {
ASSET_green_hill_scene_angle_keys_91
};

NJS_MKEY_A green_hill_scene_angle_keys_92[10] = {
ASSET_green_hill_scene_angle_keys_92
};

NJS_MKEY_A green_hill_scene_angle_keys_93[10] = {
ASSET_green_hill_scene_angle_keys_93
};

NJS_MDATA2 green_hill_scene_09_motion_tracks[15] = {
#include "assets/stg31D/green_hill_scene_09_motion_tracks.inc"
    { green_hill_scene_09_motion_tracks_fields_0(green_hill_scene_float_keys_34, green_hill_scene_angle_keys_79) },
    { green_hill_scene_09_motion_tracks_fields_1(green_hill_scene_float_keys_35, green_hill_scene_angle_keys_80) },
    { green_hill_scene_09_motion_tracks_fields_2(green_hill_scene_float_keys_36, green_hill_scene_angle_keys_81) },
    { green_hill_scene_09_motion_tracks_fields_3(NULL, green_hill_scene_angle_keys_82) },
    { green_hill_scene_09_motion_tracks_fields_4(NULL, green_hill_scene_angle_keys_83) },
    { green_hill_scene_09_motion_tracks_fields_5(green_hill_scene_float_keys_37, green_hill_scene_angle_keys_84) },
    { green_hill_scene_09_motion_tracks_fields_6(NULL, green_hill_scene_angle_keys_85) },
    { green_hill_scene_09_motion_tracks_fields_7(NULL, green_hill_scene_angle_keys_86) },
    { green_hill_scene_09_motion_tracks_fields_8(green_hill_scene_float_keys_38, green_hill_scene_angle_keys_87) },
    { green_hill_scene_09_motion_tracks_fields_9(NULL, green_hill_scene_angle_keys_88) },
    { green_hill_scene_09_motion_tracks_fields_10(NULL, green_hill_scene_angle_keys_89) },
    { green_hill_scene_09_motion_tracks_fields_11(green_hill_scene_float_keys_39, green_hill_scene_angle_keys_90) },
    { green_hill_scene_09_motion_tracks_fields_12(NULL, green_hill_scene_angle_keys_91) },
    { green_hill_scene_09_motion_tracks_fields_13(NULL, green_hill_scene_angle_keys_92) },
    { green_hill_scene_09_motion_tracks_fields_14(NULL, green_hill_scene_angle_keys_93) },
};

NJS_MOTION green_hill_scene_motion_09 = {
#include "assets/stg31D/green_hill_scene_motion_09.inc"
    green_hill_scene_motion_09_fields_0(green_hill_scene_09_motion_tracks)
};

NJS_MKEY_F green_hill_scene_float_keys_40[6] = {
ASSET_green_hill_scene_float_keys_40
};

NJS_MKEY_A green_hill_scene_angle_keys_94[6] = {
ASSET_green_hill_scene_angle_keys_94
};

NJS_MDATA2 green_hill_scene_10_motion_tracks[1] = {
#include "assets/stg31D/green_hill_scene_10_motion_tracks.inc"
    { green_hill_scene_10_motion_tracks_fields_0(green_hill_scene_float_keys_40, green_hill_scene_angle_keys_94) },
};

NJS_MOTION green_hill_scene_motion_10 = {
#include "assets/stg31D/green_hill_scene_motion_10.inc"
    green_hill_scene_motion_10_fields_0(green_hill_scene_10_motion_tracks)
};

NJS_MKEY_F green_hill_scene_float_keys_41[9] = {
ASSET_green_hill_scene_float_keys_41
};

NJS_MKEY_A green_hill_scene_angle_keys_95[9] = {
ASSET_green_hill_scene_angle_keys_95
};

NJS_MKEY_F green_hill_scene_float_keys_42[9] = {
ASSET_green_hill_scene_float_keys_42
};

NJS_MKEY_A green_hill_scene_angle_keys_96[9] = {
ASSET_green_hill_scene_angle_keys_96
};

NJS_MKEY_F green_hill_scene_float_keys_43[9] = {
ASSET_green_hill_scene_float_keys_43
};

NJS_MKEY_A green_hill_scene_angle_keys_97[9] = {
ASSET_green_hill_scene_angle_keys_97
};

NJS_MKEY_A green_hill_scene_angle_keys_98[9] = {
ASSET_green_hill_scene_angle_keys_98
};

NJS_MKEY_A green_hill_scene_angle_keys_99[9] = {
ASSET_green_hill_scene_angle_keys_99
};

NJS_MKEY_F green_hill_scene_float_keys_44[9] = {
ASSET_green_hill_scene_float_keys_44
};

NJS_MKEY_A green_hill_scene_angle_keys_100[9] = {
ASSET_green_hill_scene_angle_keys_100
};

NJS_MKEY_A green_hill_scene_angle_keys_101[9] = {
ASSET_green_hill_scene_angle_keys_101
};

NJS_MKEY_A green_hill_scene_angle_keys_102[9] = {
ASSET_green_hill_scene_angle_keys_102
};

NJS_MKEY_F green_hill_scene_float_keys_45[2] = {
ASSET_green_hill_scene_float_keys_45
};

NJS_MKEY_A green_hill_scene_angle_keys_103[9] = {
ASSET_green_hill_scene_angle_keys_103
};

NJS_MKEY_A green_hill_scene_angle_keys_104[9] = {
ASSET_green_hill_scene_angle_keys_104
};

NJS_MKEY_A green_hill_scene_angle_keys_105[9] = {
ASSET_green_hill_scene_angle_keys_105
};

NJS_MKEY_F green_hill_scene_float_keys_46[2] = {
ASSET_green_hill_scene_float_keys_46
};

NJS_MKEY_A green_hill_scene_angle_keys_106[9] = {
ASSET_green_hill_scene_angle_keys_106
};

NJS_MKEY_A green_hill_scene_angle_keys_107[9] = {
ASSET_green_hill_scene_angle_keys_107
};

NJS_MKEY_A green_hill_scene_angle_keys_108[9] = {
ASSET_green_hill_scene_angle_keys_108
};

NJS_MKEY_A green_hill_scene_angle_keys_109[9] = {
ASSET_green_hill_scene_angle_keys_109
};

NJS_MDATA2 green_hill_scene_11_motion_tracks[15] = {
#include "assets/stg31D/green_hill_scene_11_motion_tracks.inc"
    { green_hill_scene_11_motion_tracks_fields_0(green_hill_scene_float_keys_41, green_hill_scene_angle_keys_95) },
    { green_hill_scene_11_motion_tracks_fields_1(green_hill_scene_float_keys_42, green_hill_scene_angle_keys_96) },
    { green_hill_scene_11_motion_tracks_fields_2(green_hill_scene_float_keys_43, green_hill_scene_angle_keys_97) },
    { green_hill_scene_11_motion_tracks_fields_3(NULL, green_hill_scene_angle_keys_98) },
    { green_hill_scene_11_motion_tracks_fields_4(NULL, green_hill_scene_angle_keys_99) },
    { green_hill_scene_11_motion_tracks_fields_5(green_hill_scene_float_keys_44, green_hill_scene_angle_keys_100) },
    { green_hill_scene_11_motion_tracks_fields_6(NULL, green_hill_scene_angle_keys_101) },
    { green_hill_scene_11_motion_tracks_fields_7(NULL, green_hill_scene_angle_keys_102) },
    { green_hill_scene_11_motion_tracks_fields_8(green_hill_scene_float_keys_45, green_hill_scene_angle_keys_103) },
    { green_hill_scene_11_motion_tracks_fields_9(NULL, green_hill_scene_angle_keys_104) },
    { green_hill_scene_11_motion_tracks_fields_10(NULL, green_hill_scene_angle_keys_105) },
    { green_hill_scene_11_motion_tracks_fields_11(green_hill_scene_float_keys_46, green_hill_scene_angle_keys_106) },
    { green_hill_scene_11_motion_tracks_fields_12(NULL, green_hill_scene_angle_keys_107) },
    { green_hill_scene_11_motion_tracks_fields_13(NULL, green_hill_scene_angle_keys_108) },
    { green_hill_scene_11_motion_tracks_fields_14(NULL, green_hill_scene_angle_keys_109) },
};

NJS_MOTION green_hill_scene_motion_11 = {
#include "assets/stg31D/green_hill_scene_motion_11.inc"
    green_hill_scene_motion_11_fields_0(green_hill_scene_11_motion_tracks)
};


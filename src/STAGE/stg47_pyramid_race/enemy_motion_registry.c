#include "assets/stg47D/scene_resources.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"

/* SDK scene geometry and resource records, in original order. */
typedef struct CnkDiffuseStream10 {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[10];
    Uint32 end;
} CnkDiffuseStream10;
size_assert(CnkDiffuseStream10, 172);

typedef struct CnkNormalStream10 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[10];
    Uint32 end;
} CnkNormalStream10;
size_assert(CnkNormalStream10, 252);

typedef struct CnkNormalStream13 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[13];
    Uint32 end;
} CnkNormalStream13;
size_assert(CnkNormalStream13, 324);

typedef struct CnkNormalStream16 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;
size_assert(CnkNormalStream16, 396);

typedef struct CnkNormalStream4 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[4];
    Uint32 end;
} CnkNormalStream4;
size_assert(CnkNormalStream4, 108);

typedef struct CnkNormalStream6 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[6];
    Uint32 end;
} CnkNormalStream6;
size_assert(CnkNormalStream6, 156);

typedef struct CnkNormalStream60 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[60];
    Uint32 end;
} CnkNormalStream60;
size_assert(CnkNormalStream60, 1452);

typedef struct CnkNormalStream8 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[8];
    Uint32 end;
} CnkNormalStream8;
size_assert(CnkNormalStream8, 204);

typedef struct CnkNormalStream96 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[96];
    Uint32 end;
} CnkNormalStream96;
size_assert(CnkNormalStream96, 2316);

extern char short_pyramid_2p_gora1_name[6];
extern char short_pyramid_2p_saru_all_name[9];
extern char short_pyramid_2p_saru_body_name[10];
extern char pyramid_race_e1000_texture_name[6];
extern char short_pyramid_2p_e1000bb_name[8];
extern char short_pyramid_2p_e1000eye_name[9];
extern char short_pyramid_2p_e1000gun_name[9];
extern NJS_TEXNAME short_pyramid_2p_scene_texture_names[7];
extern NJS_TEXLIST short_pyramid_2p_scene_texture_list;
extern Sint16 short_pyramid_2p_scene_01_model_polygon_commands[192];
extern CnkNormalStream16 short_pyramid_2p_scene_vertex_commands_01;
extern NJS_CNK_MODEL short_pyramid_2p_scene_01_model;
extern NJS_CNK_OBJECT short_pyramid_2p_scene_object_01;
extern Sint16 short_pyramid_2p_scene_02_model_polygon_commands[38];
extern CnkNormalStream4 short_pyramid_2p_scene_vertex_commands_02;
extern NJS_CNK_MODEL short_pyramid_2p_scene_02_model;
extern NJS_CNK_OBJECT short_pyramid_2p_scene_object_02;
extern Sint16 short_pyramid_2p_scene_03_model_polygon_commands[184];
extern CnkNormalStream13 short_pyramid_2p_scene_vertex_commands_03;
extern NJS_CNK_MODEL short_pyramid_2p_scene_03_model;
extern NJS_CNK_OBJECT short_pyramid_2p_scene_object_03;
extern Sint16 short_pyramid_2p_scene_04_model_polygon_commands[104];
extern CnkNormalStream10 short_pyramid_2p_scene_vertex_commands_04;
extern NJS_CNK_MODEL short_pyramid_2p_scene_04_model;
extern NJS_CNK_OBJECT short_pyramid_2p_scene_object_04;
extern Sint16 short_pyramid_2p_scene_05_model_polygon_commands[48];
extern CnkNormalStream6 short_pyramid_2p_scene_vertex_commands_05;
extern NJS_CNK_MODEL short_pyramid_2p_scene_05_model;
extern NJS_CNK_OBJECT short_pyramid_2p_scene_object_05;
extern Sint16 short_pyramid_2p_scene_06_model_polygon_commands[192];
extern CnkNormalStream16 short_pyramid_2p_scene_vertex_commands_06;
extern NJS_CNK_MODEL short_pyramid_2p_scene_06_model;
extern NJS_CNK_OBJECT short_pyramid_2p_scene_object_06;
extern Sint16 short_pyramid_2p_scene_07_model_polygon_commands[38];
extern CnkNormalStream4 short_pyramid_2p_scene_vertex_commands_07;
extern NJS_CNK_MODEL short_pyramid_2p_scene_07_model;
extern NJS_CNK_OBJECT short_pyramid_2p_scene_object_07;
extern Sint16 short_pyramid_2p_scene_08_model_polygon_commands[184];
extern CnkNormalStream13 short_pyramid_2p_scene_vertex_commands_08;
extern NJS_CNK_MODEL short_pyramid_2p_scene_08_model;
extern NJS_CNK_OBJECT short_pyramid_2p_scene_object_08;
extern Sint16 short_pyramid_2p_scene_09_model_polygon_commands[104];
extern CnkNormalStream10 short_pyramid_2p_scene_vertex_commands_09;
extern NJS_CNK_MODEL short_pyramid_2p_scene_09_model;
extern NJS_CNK_OBJECT short_pyramid_2p_scene_object_09;
extern Sint16 short_pyramid_2p_scene_10_model_polygon_commands[48];
extern CnkNormalStream6 short_pyramid_2p_scene_vertex_commands_10;
extern NJS_CNK_MODEL short_pyramid_2p_scene_10_model;
extern NJS_CNK_OBJECT short_pyramid_2p_scene_object_10;
extern Sint16 short_pyramid_2p_scene_11_model_polygon_commands[58];
extern CnkNormalStream8 short_pyramid_2p_scene_vertex_commands_11;
extern NJS_CNK_MODEL short_pyramid_2p_scene_11_model;
extern NJS_CNK_OBJECT short_pyramid_2p_scene_object_11;
extern Sint16 short_pyramid_2p_scene_12_model_polygon_commands[128];
extern CnkNormalStream10 short_pyramid_2p_scene_vertex_commands_12;
extern NJS_CNK_MODEL short_pyramid_2p_scene_12_model;
extern NJS_CNK_OBJECT short_pyramid_2p_scene_object_12;
extern Sint16 short_pyramid_2p_scene_13_model_polygon_commands[430];
extern CnkNormalStream60 short_pyramid_2p_scene_vertex_commands_13;
extern NJS_CNK_MODEL short_pyramid_2p_scene_13_model;
extern NJS_CNK_OBJECT short_pyramid_2p_scene_object_13;
extern Sint16 short_pyramid_2p_scene_14_model_polygon_commands[936];
extern CnkNormalStream96 short_pyramid_2p_scene_vertex_commands_14;
extern NJS_CNK_MODEL short_pyramid_2p_scene_14_model;
extern NJS_CNK_OBJECT short_pyramid_2p_scene_object_14;
extern NJS_MKEY_F short_pyramid_2p_scene_float_keys_01[2];
extern NJS_MKEY_F short_pyramid_2p_scene_float_keys_02[2];
extern NJS_MKEY_A short_pyramid_2p_scene_angle_keys_01[2];
extern NJS_MKEY_A short_pyramid_2p_scene_angle_keys_02[2];
extern NJS_MKEY_A short_pyramid_2p_scene_angle_keys_03[2];
extern NJS_MKEY_A short_pyramid_2p_scene_angle_keys_04[2];
extern NJS_MKEY_A short_pyramid_2p_scene_angle_keys_05[2];
extern NJS_MKEY_A short_pyramid_2p_scene_angle_keys_06[2];
extern NJS_MKEY_A short_pyramid_2p_scene_angle_keys_07[2];
extern NJS_MKEY_A short_pyramid_2p_scene_angle_keys_08[2];
extern NJS_MKEY_A short_pyramid_2p_scene_angle_keys_09[2];
extern NJS_MKEY_A short_pyramid_2p_scene_angle_keys_10[2];
extern NJS_MKEY_A short_pyramid_2p_scene_angle_keys_11[2];
extern NJS_MDATA2 short_pyramid_2p_scene_01_motion_tracks[14];
extern NJS_MOTION short_pyramid_2p_scene_motion_01;
extern NJS_MKEY_F short_pyramid_2p_scene_float_keys_03[7];
extern NJS_MKEY_A short_pyramid_2p_scene_angle_keys_12[7];
extern NJS_MKEY_F short_pyramid_2p_scene_float_keys_04[7];
extern NJS_MKEY_A short_pyramid_2p_scene_angle_keys_13[7];
extern NJS_MKEY_A short_pyramid_2p_scene_angle_keys_14[7];
extern NJS_MKEY_A short_pyramid_2p_scene_angle_keys_15[7];
extern NJS_MKEY_A short_pyramid_2p_scene_angle_keys_16[7];
extern NJS_MKEY_A short_pyramid_2p_scene_angle_keys_17[7];
extern NJS_MKEY_A short_pyramid_2p_scene_angle_keys_18[7];
extern NJS_MKEY_A short_pyramid_2p_scene_angle_keys_19[7];
extern NJS_MKEY_A short_pyramid_2p_scene_angle_keys_20[7];
extern NJS_MKEY_A short_pyramid_2p_scene_angle_keys_21[7];
extern NJS_MKEY_A short_pyramid_2p_scene_angle_keys_22[7];
extern NJS_MKEY_A short_pyramid_2p_scene_angle_keys_23[5];
extern NJS_MDATA2 short_pyramid_2p_scene_02_motion_tracks[14];
extern NJS_MOTION short_pyramid_2p_scene_motion_02;
extern NJS_MKEY_F short_pyramid_2p_scene_float_keys_05[2];
extern NJS_MKEY_A short_pyramid_2p_scene_angle_keys_24[2];
extern NJS_MKEY_F short_pyramid_2p_scene_float_keys_06[2];
extern NJS_MKEY_A short_pyramid_2p_scene_angle_keys_25[2];
extern NJS_MKEY_A short_pyramid_2p_scene_angle_keys_26[2];
extern NJS_MKEY_A short_pyramid_2p_scene_angle_keys_27[2];
extern NJS_MKEY_A short_pyramid_2p_scene_angle_keys_28[2];
extern NJS_MKEY_A short_pyramid_2p_scene_angle_keys_29[2];
extern NJS_MKEY_A short_pyramid_2p_scene_angle_keys_30[2];
extern NJS_MKEY_A short_pyramid_2p_scene_angle_keys_31[2];
extern NJS_MKEY_A short_pyramid_2p_scene_angle_keys_32[2];
extern NJS_MKEY_A short_pyramid_2p_scene_angle_keys_33[2];
extern NJS_MKEY_A short_pyramid_2p_scene_angle_keys_34[2];
extern NJS_MKEY_A short_pyramid_2p_scene_angle_keys_35[2];
extern NJS_MDATA2 short_pyramid_2p_scene_03_motion_tracks[14];
extern NJS_MOTION short_pyramid_2p_scene_motion_03;
extern NJS_MKEY_F short_pyramid_2p_scene_float_keys_07[2];
extern NJS_MKEY_A short_pyramid_2p_scene_angle_keys_36[2];
extern NJS_MKEY_F short_pyramid_2p_scene_float_keys_08[2];
extern NJS_MKEY_A short_pyramid_2p_scene_angle_keys_37[2];
extern NJS_MKEY_A short_pyramid_2p_scene_angle_keys_38[2];
extern NJS_MKEY_A short_pyramid_2p_scene_angle_keys_39[2];
extern NJS_MKEY_A short_pyramid_2p_scene_angle_keys_40[2];
extern NJS_MKEY_A short_pyramid_2p_scene_angle_keys_41[2];
extern NJS_MKEY_A short_pyramid_2p_scene_angle_keys_42[2];
extern NJS_MKEY_A short_pyramid_2p_scene_angle_keys_43[2];
extern NJS_MKEY_A short_pyramid_2p_scene_angle_keys_44[2];
extern NJS_MKEY_A short_pyramid_2p_scene_angle_keys_45[2];
extern NJS_MKEY_A short_pyramid_2p_scene_angle_keys_46[2];
extern NJS_MKEY_A short_pyramid_2p_scene_angle_keys_47[2];
extern NJS_MDATA2 short_pyramid_2p_scene_04_motion_tracks[14];
extern NJS_MOTION short_pyramid_2p_scene_motion_04;
extern NJS_MKEY_F short_pyramid_2p_scene_float_keys_09[3];
extern NJS_MKEY_A short_pyramid_2p_scene_angle_keys_48[3];
extern NJS_MKEY_F short_pyramid_2p_scene_float_keys_10[3];
extern NJS_MKEY_A short_pyramid_2p_scene_angle_keys_49[3];
extern NJS_MKEY_A short_pyramid_2p_scene_angle_keys_50[3];
extern NJS_MKEY_A short_pyramid_2p_scene_angle_keys_51[3];
extern NJS_MKEY_A short_pyramid_2p_scene_angle_keys_52[3];
extern NJS_MKEY_A short_pyramid_2p_scene_angle_keys_53[3];
extern NJS_MKEY_A short_pyramid_2p_scene_angle_keys_54[3];
extern NJS_MKEY_A short_pyramid_2p_scene_angle_keys_55[3];
extern NJS_MKEY_A short_pyramid_2p_scene_angle_keys_56[3];
extern NJS_MKEY_A short_pyramid_2p_scene_angle_keys_57[3];
extern NJS_MKEY_A short_pyramid_2p_scene_angle_keys_58[3];
extern NJS_MKEY_A short_pyramid_2p_scene_angle_keys_59[3];
extern NJS_MDATA2 short_pyramid_2p_scene_05_motion_tracks[14];
extern NJS_MOTION short_pyramid_2p_scene_motion_05;
extern NJS_MKEY_F short_pyramid_2p_scene_float_keys_11[3];
extern NJS_MKEY_F short_pyramid_2p_scene_float_keys_12[3];
extern NJS_MKEY_A short_pyramid_2p_scene_angle_keys_60[3];
extern NJS_MKEY_A short_pyramid_2p_scene_angle_keys_61[3];
extern NJS_MKEY_A short_pyramid_2p_scene_angle_keys_62[3];
extern NJS_MKEY_A short_pyramid_2p_scene_angle_keys_63[3];
extern NJS_MKEY_A short_pyramid_2p_scene_angle_keys_64[3];
extern NJS_MKEY_A short_pyramid_2p_scene_angle_keys_65[3];
extern NJS_MKEY_A short_pyramid_2p_scene_angle_keys_66[3];
extern NJS_MKEY_A short_pyramid_2p_scene_angle_keys_67[3];
extern NJS_MKEY_A short_pyramid_2p_scene_angle_keys_68[3];
extern NJS_MKEY_A short_pyramid_2p_scene_angle_keys_69[3];
extern NJS_MKEY_A short_pyramid_2p_scene_angle_keys_70[3];
extern NJS_MDATA2 short_pyramid_2p_scene_06_motion_tracks[14];
extern NJS_MOTION short_pyramid_2p_scene_motion_06;
extern NJS_MKEY_F short_pyramid_2p_scene_float_keys_13[3];
extern NJS_MKEY_F short_pyramid_2p_scene_float_keys_14[3];
extern NJS_MKEY_A short_pyramid_2p_scene_angle_keys_71[3];
extern NJS_MKEY_A short_pyramid_2p_scene_angle_keys_72[3];
extern NJS_MKEY_A short_pyramid_2p_scene_angle_keys_73[3];
extern NJS_MKEY_A short_pyramid_2p_scene_angle_keys_74[3];
extern NJS_MKEY_A short_pyramid_2p_scene_angle_keys_75[3];
extern NJS_MKEY_A short_pyramid_2p_scene_angle_keys_76[3];
extern NJS_MKEY_A short_pyramid_2p_scene_angle_keys_77[3];
extern NJS_MKEY_A short_pyramid_2p_scene_angle_keys_78[3];
extern NJS_MKEY_A short_pyramid_2p_scene_angle_keys_79[3];
extern NJS_MKEY_A short_pyramid_2p_scene_angle_keys_80[3];
extern NJS_MKEY_A short_pyramid_2p_scene_angle_keys_81[3];
extern NJS_MDATA2 short_pyramid_2p_scene_07_motion_tracks[14];
extern NJS_MOTION short_pyramid_2p_scene_motion_07;
extern NJS_MKEY_F short_pyramid_2p_scene_float_keys_15[6];
extern NJS_MKEY_A short_pyramid_2p_scene_angle_keys_82[6];
extern NJS_MKEY_F short_pyramid_2p_scene_float_keys_16[6];
extern NJS_MKEY_A short_pyramid_2p_scene_angle_keys_83[6];
extern NJS_MKEY_A short_pyramid_2p_scene_angle_keys_84[6];
extern NJS_MKEY_A short_pyramid_2p_scene_angle_keys_85[6];
extern NJS_MKEY_A short_pyramid_2p_scene_angle_keys_86[6];
extern NJS_MKEY_A short_pyramid_2p_scene_angle_keys_87[6];
extern NJS_MKEY_A short_pyramid_2p_scene_angle_keys_88[5];
extern NJS_MKEY_A short_pyramid_2p_scene_angle_keys_89[6];
extern NJS_MKEY_A short_pyramid_2p_scene_angle_keys_90[6];
extern NJS_MKEY_A short_pyramid_2p_scene_angle_keys_91[6];
extern NJS_MKEY_A short_pyramid_2p_scene_angle_keys_92[6];
extern NJS_MKEY_A short_pyramid_2p_scene_angle_keys_93[6];
extern NJS_MDATA2 short_pyramid_2p_scene_08_motion_tracks[14];
extern NJS_MOTION short_pyramid_2p_scene_motion_08;
extern Sint16 short_pyramid_2p_scene_15_model_polygon_commands[44];
extern CnkDiffuseStream10 short_pyramid_2p_scene_vertex_commands_15;
extern NJS_CNK_MODEL short_pyramid_2p_scene_15_model;
extern NJS_CNK_OBJECT short_pyramid_2p_scene_object_15;

char short_pyramid_2p_gora1_name[6] __attribute__((aligned(4))) = "gora1";

char short_pyramid_2p_saru_all_name[9] __attribute__((aligned(4))) = "saru_all";

char short_pyramid_2p_saru_body_name[10] __attribute__((aligned(4))) = "saru_body";

char pyramid_race_e1000_texture_name[6] __attribute__((aligned(4))) = "e1000";

char short_pyramid_2p_e1000bb_name[8] __attribute__((aligned(4))) = "e1000bb";

char short_pyramid_2p_e1000eye_name[9] __attribute__((aligned(4))) = "e1000eye";

char short_pyramid_2p_e1000gun_name[9] __attribute__((aligned(4))) = "e1000gun";

NJS_TEXNAME short_pyramid_2p_scene_texture_names[7] = {
#include "assets/stg47D/short_pyramid_2p_scene_texture_names.inc"
    { short_pyramid_2p_scene_texture_names_fields_0(short_pyramid_2p_gora1_name) },
    { short_pyramid_2p_scene_texture_names_fields_1(short_pyramid_2p_saru_all_name) },
    { short_pyramid_2p_scene_texture_names_fields_2(short_pyramid_2p_saru_body_name) },
    { short_pyramid_2p_scene_texture_names_fields_3(pyramid_race_e1000_texture_name) },
    { short_pyramid_2p_scene_texture_names_fields_4(short_pyramid_2p_e1000bb_name) },
    { short_pyramid_2p_scene_texture_names_fields_5(short_pyramid_2p_e1000eye_name) },
    { short_pyramid_2p_scene_texture_names_fields_6(short_pyramid_2p_e1000gun_name) },
};

NJS_TEXLIST short_pyramid_2p_scene_texture_list = {
#include "assets/stg47D/short_pyramid_2p_scene_texture_list.inc"
    short_pyramid_2p_scene_texture_list_fields_0(short_pyramid_2p_scene_texture_names)
};

Sint16 short_pyramid_2p_scene_01_model_polygon_commands[192] = {
ASSET_short_pyramid_2p_scene_01_model_polygon_commands
};

CnkNormalStream16 short_pyramid_2p_scene_vertex_commands_01 = {
ASSET_short_pyramid_2p_scene_vertex_commands_01
};

NJS_CNK_MODEL short_pyramid_2p_scene_01_model = {
#include "assets/stg47D/short_pyramid_2p_scene_01_model.inc"
    short_pyramid_2p_scene_01_model_fields_0((Sint32*)&short_pyramid_2p_scene_vertex_commands_01, short_pyramid_2p_scene_01_model_polygon_commands)
};

NJS_CNK_OBJECT short_pyramid_2p_scene_object_01 = {
#include "assets/stg47D/short_pyramid_2p_scene_object_01.inc"
    short_pyramid_2p_scene_object_01_fields_0(&short_pyramid_2p_scene_01_model, NULL, NULL)
};

Sint16 short_pyramid_2p_scene_02_model_polygon_commands[38] = {
ASSET_short_pyramid_2p_scene_02_model_polygon_commands
};

CnkNormalStream4 short_pyramid_2p_scene_vertex_commands_02 = {
ASSET_short_pyramid_2p_scene_vertex_commands_02
};

NJS_CNK_MODEL short_pyramid_2p_scene_02_model = {
#include "assets/stg47D/short_pyramid_2p_scene_02_model.inc"
    short_pyramid_2p_scene_02_model_fields_0((Sint32*)&short_pyramid_2p_scene_vertex_commands_02, short_pyramid_2p_scene_02_model_polygon_commands)
};

NJS_CNK_OBJECT short_pyramid_2p_scene_object_02 = {
#include "assets/stg47D/short_pyramid_2p_scene_object_02.inc"
    short_pyramid_2p_scene_object_02_fields_0(&short_pyramid_2p_scene_02_model, &short_pyramid_2p_scene_object_01, NULL)
};

Sint16 short_pyramid_2p_scene_03_model_polygon_commands[184] = {
ASSET_short_pyramid_2p_scene_03_model_polygon_commands
};

CnkNormalStream13 short_pyramid_2p_scene_vertex_commands_03 = {
ASSET_short_pyramid_2p_scene_vertex_commands_03
};

NJS_CNK_MODEL short_pyramid_2p_scene_03_model = {
#include "assets/stg47D/short_pyramid_2p_scene_03_model.inc"
    short_pyramid_2p_scene_03_model_fields_0((Sint32*)&short_pyramid_2p_scene_vertex_commands_03, short_pyramid_2p_scene_03_model_polygon_commands)
};

NJS_CNK_OBJECT short_pyramid_2p_scene_object_03 = {
#include "assets/stg47D/short_pyramid_2p_scene_object_03.inc"
    short_pyramid_2p_scene_object_03_fields_0(&short_pyramid_2p_scene_03_model, NULL, NULL)
};

Sint16 short_pyramid_2p_scene_04_model_polygon_commands[104] = {
ASSET_short_pyramid_2p_scene_04_model_polygon_commands
};

CnkNormalStream10 short_pyramid_2p_scene_vertex_commands_04 = {
ASSET_short_pyramid_2p_scene_vertex_commands_04
};

NJS_CNK_MODEL short_pyramid_2p_scene_04_model = {
#include "assets/stg47D/short_pyramid_2p_scene_04_model.inc"
    short_pyramid_2p_scene_04_model_fields_0((Sint32*)&short_pyramid_2p_scene_vertex_commands_04, short_pyramid_2p_scene_04_model_polygon_commands)
};

NJS_CNK_OBJECT short_pyramid_2p_scene_object_04 = {
#include "assets/stg47D/short_pyramid_2p_scene_object_04.inc"
    short_pyramid_2p_scene_object_04_fields_0(&short_pyramid_2p_scene_04_model, &short_pyramid_2p_scene_object_03, NULL)
};

Sint16 short_pyramid_2p_scene_05_model_polygon_commands[48] = {
ASSET_short_pyramid_2p_scene_05_model_polygon_commands
};

CnkNormalStream6 short_pyramid_2p_scene_vertex_commands_05 = {
ASSET_short_pyramid_2p_scene_vertex_commands_05
};

NJS_CNK_MODEL short_pyramid_2p_scene_05_model = {
#include "assets/stg47D/short_pyramid_2p_scene_05_model.inc"
    short_pyramid_2p_scene_05_model_fields_0((Sint32*)&short_pyramid_2p_scene_vertex_commands_05, short_pyramid_2p_scene_05_model_polygon_commands)
};

NJS_CNK_OBJECT short_pyramid_2p_scene_object_05 = {
#include "assets/stg47D/short_pyramid_2p_scene_object_05.inc"
    short_pyramid_2p_scene_object_05_fields_0(&short_pyramid_2p_scene_05_model, &short_pyramid_2p_scene_object_04, &short_pyramid_2p_scene_object_02)
};

Sint16 short_pyramid_2p_scene_06_model_polygon_commands[192] = {
ASSET_short_pyramid_2p_scene_06_model_polygon_commands
};

CnkNormalStream16 short_pyramid_2p_scene_vertex_commands_06 = {
ASSET_short_pyramid_2p_scene_vertex_commands_06
};

NJS_CNK_MODEL short_pyramid_2p_scene_06_model = {
#include "assets/stg47D/short_pyramid_2p_scene_06_model.inc"
    short_pyramid_2p_scene_06_model_fields_0((Sint32*)&short_pyramid_2p_scene_vertex_commands_06, short_pyramid_2p_scene_06_model_polygon_commands)
};

NJS_CNK_OBJECT short_pyramid_2p_scene_object_06 = {
#include "assets/stg47D/short_pyramid_2p_scene_object_06.inc"
    short_pyramid_2p_scene_object_06_fields_0(&short_pyramid_2p_scene_06_model, NULL, NULL)
};

Sint16 short_pyramid_2p_scene_07_model_polygon_commands[38] = {
ASSET_short_pyramid_2p_scene_07_model_polygon_commands
};

CnkNormalStream4 short_pyramid_2p_scene_vertex_commands_07 = {
ASSET_short_pyramid_2p_scene_vertex_commands_07
};

NJS_CNK_MODEL short_pyramid_2p_scene_07_model = {
#include "assets/stg47D/short_pyramid_2p_scene_07_model.inc"
    short_pyramid_2p_scene_07_model_fields_0((Sint32*)&short_pyramid_2p_scene_vertex_commands_07, short_pyramid_2p_scene_07_model_polygon_commands)
};

NJS_CNK_OBJECT short_pyramid_2p_scene_object_07 = {
#include "assets/stg47D/short_pyramid_2p_scene_object_07.inc"
    short_pyramid_2p_scene_object_07_fields_0(&short_pyramid_2p_scene_07_model, &short_pyramid_2p_scene_object_06, &short_pyramid_2p_scene_object_05)
};

Sint16 short_pyramid_2p_scene_08_model_polygon_commands[184] = {
ASSET_short_pyramid_2p_scene_08_model_polygon_commands
};

CnkNormalStream13 short_pyramid_2p_scene_vertex_commands_08 = {
ASSET_short_pyramid_2p_scene_vertex_commands_08
};

NJS_CNK_MODEL short_pyramid_2p_scene_08_model = {
#include "assets/stg47D/short_pyramid_2p_scene_08_model.inc"
    short_pyramid_2p_scene_08_model_fields_0((Sint32*)&short_pyramid_2p_scene_vertex_commands_08, short_pyramid_2p_scene_08_model_polygon_commands)
};

NJS_CNK_OBJECT short_pyramid_2p_scene_object_08 = {
#include "assets/stg47D/short_pyramid_2p_scene_object_08.inc"
    short_pyramid_2p_scene_object_08_fields_0(&short_pyramid_2p_scene_08_model, NULL, NULL)
};

Sint16 short_pyramid_2p_scene_09_model_polygon_commands[104] = {
ASSET_short_pyramid_2p_scene_09_model_polygon_commands
};

CnkNormalStream10 short_pyramid_2p_scene_vertex_commands_09 = {
ASSET_short_pyramid_2p_scene_vertex_commands_09
};

NJS_CNK_MODEL short_pyramid_2p_scene_09_model = {
#include "assets/stg47D/short_pyramid_2p_scene_09_model.inc"
    short_pyramid_2p_scene_09_model_fields_0((Sint32*)&short_pyramid_2p_scene_vertex_commands_09, short_pyramid_2p_scene_09_model_polygon_commands)
};

NJS_CNK_OBJECT short_pyramid_2p_scene_object_09 = {
#include "assets/stg47D/short_pyramid_2p_scene_object_09.inc"
    short_pyramid_2p_scene_object_09_fields_0(&short_pyramid_2p_scene_09_model, &short_pyramid_2p_scene_object_08, NULL)
};

Sint16 short_pyramid_2p_scene_10_model_polygon_commands[48] = {
ASSET_short_pyramid_2p_scene_10_model_polygon_commands
};

CnkNormalStream6 short_pyramid_2p_scene_vertex_commands_10 = {
ASSET_short_pyramid_2p_scene_vertex_commands_10
};

NJS_CNK_MODEL short_pyramid_2p_scene_10_model = {
#include "assets/stg47D/short_pyramid_2p_scene_10_model.inc"
    short_pyramid_2p_scene_10_model_fields_0((Sint32*)&short_pyramid_2p_scene_vertex_commands_10, short_pyramid_2p_scene_10_model_polygon_commands)
};

NJS_CNK_OBJECT short_pyramid_2p_scene_object_10 = {
#include "assets/stg47D/short_pyramid_2p_scene_object_10.inc"
    short_pyramid_2p_scene_object_10_fields_0(&short_pyramid_2p_scene_10_model, &short_pyramid_2p_scene_object_09, &short_pyramid_2p_scene_object_07)
};

Sint16 short_pyramid_2p_scene_11_model_polygon_commands[58] = {
ASSET_short_pyramid_2p_scene_11_model_polygon_commands
};

CnkNormalStream8 short_pyramid_2p_scene_vertex_commands_11 = {
ASSET_short_pyramid_2p_scene_vertex_commands_11
};

NJS_CNK_MODEL short_pyramid_2p_scene_11_model = {
#include "assets/stg47D/short_pyramid_2p_scene_11_model.inc"
    short_pyramid_2p_scene_11_model_fields_0((Sint32*)&short_pyramid_2p_scene_vertex_commands_11, short_pyramid_2p_scene_11_model_polygon_commands)
};

NJS_CNK_OBJECT short_pyramid_2p_scene_object_11 = {
#include "assets/stg47D/short_pyramid_2p_scene_object_11.inc"
    short_pyramid_2p_scene_object_11_fields_0(&short_pyramid_2p_scene_11_model, NULL, &short_pyramid_2p_scene_object_10)
};

Sint16 short_pyramid_2p_scene_12_model_polygon_commands[128] = {
ASSET_short_pyramid_2p_scene_12_model_polygon_commands
};

CnkNormalStream10 short_pyramid_2p_scene_vertex_commands_12 = {
ASSET_short_pyramid_2p_scene_vertex_commands_12
};

NJS_CNK_MODEL short_pyramid_2p_scene_12_model = {
#include "assets/stg47D/short_pyramid_2p_scene_12_model.inc"
    short_pyramid_2p_scene_12_model_fields_0((Sint32*)&short_pyramid_2p_scene_vertex_commands_12, short_pyramid_2p_scene_12_model_polygon_commands)
};

NJS_CNK_OBJECT short_pyramid_2p_scene_object_12 = {
#include "assets/stg47D/short_pyramid_2p_scene_object_12.inc"
    short_pyramid_2p_scene_object_12_fields_0(&short_pyramid_2p_scene_12_model, NULL, NULL)
};

Sint16 short_pyramid_2p_scene_13_model_polygon_commands[430] = {
ASSET_short_pyramid_2p_scene_13_model_polygon_commands
};

CnkNormalStream60 short_pyramid_2p_scene_vertex_commands_13 = {
ASSET_short_pyramid_2p_scene_vertex_commands_13
};

NJS_CNK_MODEL short_pyramid_2p_scene_13_model = {
#include "assets/stg47D/short_pyramid_2p_scene_13_model.inc"
    short_pyramid_2p_scene_13_model_fields_0((Sint32*)&short_pyramid_2p_scene_vertex_commands_13, short_pyramid_2p_scene_13_model_polygon_commands)
};

NJS_CNK_OBJECT short_pyramid_2p_scene_object_13 = {
#include "assets/stg47D/short_pyramid_2p_scene_object_13.inc"
    short_pyramid_2p_scene_object_13_fields_0(&short_pyramid_2p_scene_13_model, &short_pyramid_2p_scene_object_12, &short_pyramid_2p_scene_object_11)
};

Sint16 short_pyramid_2p_scene_14_model_polygon_commands[936] = {
ASSET_short_pyramid_2p_scene_14_model_polygon_commands
};

CnkNormalStream96 short_pyramid_2p_scene_vertex_commands_14 = {
ASSET_short_pyramid_2p_scene_vertex_commands_14
};

NJS_CNK_MODEL short_pyramid_2p_scene_14_model = {
#include "assets/stg47D/short_pyramid_2p_scene_14_model.inc"
    short_pyramid_2p_scene_14_model_fields_0((Sint32*)&short_pyramid_2p_scene_vertex_commands_14, short_pyramid_2p_scene_14_model_polygon_commands)
};

NJS_CNK_OBJECT short_pyramid_2p_scene_object_14 = {
#include "assets/stg47D/short_pyramid_2p_scene_object_14.inc"
    short_pyramid_2p_scene_object_14_fields_0(&short_pyramid_2p_scene_14_model, &short_pyramid_2p_scene_object_13, NULL)
};

NJS_MKEY_F short_pyramid_2p_scene_float_keys_01[2] = {
ASSET_short_pyramid_2p_scene_float_keys_01
};

NJS_MKEY_F short_pyramid_2p_scene_float_keys_02[2] = {
ASSET_short_pyramid_2p_scene_float_keys_02
};

NJS_MKEY_A short_pyramid_2p_scene_angle_keys_01[2] = {
ASSET_short_pyramid_2p_scene_angle_keys_01
};

NJS_MKEY_A short_pyramid_2p_scene_angle_keys_02[2] = {
ASSET_short_pyramid_2p_scene_angle_keys_02
};

NJS_MKEY_A short_pyramid_2p_scene_angle_keys_03[2] = {
ASSET_short_pyramid_2p_scene_angle_keys_03
};

NJS_MKEY_A short_pyramid_2p_scene_angle_keys_04[2] = {
ASSET_short_pyramid_2p_scene_angle_keys_04
};

NJS_MKEY_A short_pyramid_2p_scene_angle_keys_05[2] = {
ASSET_short_pyramid_2p_scene_angle_keys_05
};

NJS_MKEY_A short_pyramid_2p_scene_angle_keys_06[2] = {
ASSET_short_pyramid_2p_scene_angle_keys_06
};

NJS_MKEY_A short_pyramid_2p_scene_angle_keys_07[2] = {
ASSET_short_pyramid_2p_scene_angle_keys_07
};

NJS_MKEY_A short_pyramid_2p_scene_angle_keys_08[2] = {
ASSET_short_pyramid_2p_scene_angle_keys_08
};

NJS_MKEY_A short_pyramid_2p_scene_angle_keys_09[2] = {
ASSET_short_pyramid_2p_scene_angle_keys_09
};

NJS_MKEY_A short_pyramid_2p_scene_angle_keys_10[2] = {
ASSET_short_pyramid_2p_scene_angle_keys_10
};

NJS_MKEY_A short_pyramid_2p_scene_angle_keys_11[2] = {
ASSET_short_pyramid_2p_scene_angle_keys_11
};

NJS_MDATA2 short_pyramid_2p_scene_01_motion_tracks[14] = {
#include "assets/stg47D/short_pyramid_2p_scene_01_motion_tracks.inc"
    { short_pyramid_2p_scene_01_motion_tracks_fields_0(short_pyramid_2p_scene_float_keys_01, NULL) },
    { short_pyramid_2p_scene_01_motion_tracks_fields_1(short_pyramid_2p_scene_float_keys_02, NULL) },
    { short_pyramid_2p_scene_01_motion_tracks_fields_2(NULL, short_pyramid_2p_scene_angle_keys_01) },
    { short_pyramid_2p_scene_01_motion_tracks_fields_3(NULL, NULL) },
    { short_pyramid_2p_scene_01_motion_tracks_fields_4(NULL, short_pyramid_2p_scene_angle_keys_02) },
    { short_pyramid_2p_scene_01_motion_tracks_fields_5(NULL, short_pyramid_2p_scene_angle_keys_03) },
    { short_pyramid_2p_scene_01_motion_tracks_fields_6(NULL, short_pyramid_2p_scene_angle_keys_04) },
    { short_pyramid_2p_scene_01_motion_tracks_fields_7(NULL, short_pyramid_2p_scene_angle_keys_05) },
    { short_pyramid_2p_scene_01_motion_tracks_fields_8(NULL, short_pyramid_2p_scene_angle_keys_06) },
    { short_pyramid_2p_scene_01_motion_tracks_fields_9(NULL, short_pyramid_2p_scene_angle_keys_07) },
    { short_pyramid_2p_scene_01_motion_tracks_fields_10(NULL, short_pyramid_2p_scene_angle_keys_08) },
    { short_pyramid_2p_scene_01_motion_tracks_fields_11(NULL, short_pyramid_2p_scene_angle_keys_09) },
    { short_pyramid_2p_scene_01_motion_tracks_fields_12(NULL, short_pyramid_2p_scene_angle_keys_10) },
    { short_pyramid_2p_scene_01_motion_tracks_fields_13(NULL, short_pyramid_2p_scene_angle_keys_11) },
};

NJS_MOTION short_pyramid_2p_scene_motion_01 = {
#include "assets/stg47D/short_pyramid_2p_scene_motion_01.inc"
    short_pyramid_2p_scene_motion_01_fields_0(short_pyramid_2p_scene_01_motion_tracks)
};

NJS_MKEY_F short_pyramid_2p_scene_float_keys_03[7] = {
ASSET_short_pyramid_2p_scene_float_keys_03
};

NJS_MKEY_A short_pyramid_2p_scene_angle_keys_12[7] = {
ASSET_short_pyramid_2p_scene_angle_keys_12
};

NJS_MKEY_F short_pyramid_2p_scene_float_keys_04[7] = {
ASSET_short_pyramid_2p_scene_float_keys_04
};

NJS_MKEY_A short_pyramid_2p_scene_angle_keys_13[7] = {
ASSET_short_pyramid_2p_scene_angle_keys_13
};

NJS_MKEY_A short_pyramid_2p_scene_angle_keys_14[7] = {
ASSET_short_pyramid_2p_scene_angle_keys_14
};

NJS_MKEY_A short_pyramid_2p_scene_angle_keys_15[7] = {
ASSET_short_pyramid_2p_scene_angle_keys_15
};

NJS_MKEY_A short_pyramid_2p_scene_angle_keys_16[7] = {
ASSET_short_pyramid_2p_scene_angle_keys_16
};

NJS_MKEY_A short_pyramid_2p_scene_angle_keys_17[7] = {
ASSET_short_pyramid_2p_scene_angle_keys_17
};

NJS_MKEY_A short_pyramid_2p_scene_angle_keys_18[7] = {
ASSET_short_pyramid_2p_scene_angle_keys_18
};

NJS_MKEY_A short_pyramid_2p_scene_angle_keys_19[7] = {
ASSET_short_pyramid_2p_scene_angle_keys_19
};

NJS_MKEY_A short_pyramid_2p_scene_angle_keys_20[7] = {
ASSET_short_pyramid_2p_scene_angle_keys_20
};

NJS_MKEY_A short_pyramid_2p_scene_angle_keys_21[7] = {
ASSET_short_pyramid_2p_scene_angle_keys_21
};

NJS_MKEY_A short_pyramid_2p_scene_angle_keys_22[7] = {
ASSET_short_pyramid_2p_scene_angle_keys_22
};

NJS_MKEY_A short_pyramid_2p_scene_angle_keys_23[5] = {
ASSET_short_pyramid_2p_scene_angle_keys_23
};

NJS_MDATA2 short_pyramid_2p_scene_02_motion_tracks[14] = {
#include "assets/stg47D/short_pyramid_2p_scene_02_motion_tracks.inc"
    { short_pyramid_2p_scene_02_motion_tracks_fields_0(short_pyramid_2p_scene_float_keys_03, short_pyramid_2p_scene_angle_keys_12) },
    { short_pyramid_2p_scene_02_motion_tracks_fields_1(short_pyramid_2p_scene_float_keys_04, NULL) },
    { short_pyramid_2p_scene_02_motion_tracks_fields_2(NULL, short_pyramid_2p_scene_angle_keys_13) },
    { short_pyramid_2p_scene_02_motion_tracks_fields_3(NULL, NULL) },
    { short_pyramid_2p_scene_02_motion_tracks_fields_4(NULL, short_pyramid_2p_scene_angle_keys_14) },
    { short_pyramid_2p_scene_02_motion_tracks_fields_5(NULL, short_pyramid_2p_scene_angle_keys_15) },
    { short_pyramid_2p_scene_02_motion_tracks_fields_6(NULL, short_pyramid_2p_scene_angle_keys_16) },
    { short_pyramid_2p_scene_02_motion_tracks_fields_7(NULL, short_pyramid_2p_scene_angle_keys_17) },
    { short_pyramid_2p_scene_02_motion_tracks_fields_8(NULL, short_pyramid_2p_scene_angle_keys_18) },
    { short_pyramid_2p_scene_02_motion_tracks_fields_9(NULL, short_pyramid_2p_scene_angle_keys_19) },
    { short_pyramid_2p_scene_02_motion_tracks_fields_10(NULL, short_pyramid_2p_scene_angle_keys_20) },
    { short_pyramid_2p_scene_02_motion_tracks_fields_11(NULL, short_pyramid_2p_scene_angle_keys_21) },
    { short_pyramid_2p_scene_02_motion_tracks_fields_12(NULL, short_pyramid_2p_scene_angle_keys_22) },
    { short_pyramid_2p_scene_02_motion_tracks_fields_13(NULL, short_pyramid_2p_scene_angle_keys_23) },
};

NJS_MOTION short_pyramid_2p_scene_motion_02 = {
#include "assets/stg47D/short_pyramid_2p_scene_motion_02.inc"
    short_pyramid_2p_scene_motion_02_fields_0(short_pyramid_2p_scene_02_motion_tracks)
};

NJS_MKEY_F short_pyramid_2p_scene_float_keys_05[2] = {
ASSET_short_pyramid_2p_scene_float_keys_05
};

NJS_MKEY_A short_pyramid_2p_scene_angle_keys_24[2] = {
ASSET_short_pyramid_2p_scene_angle_keys_24
};

NJS_MKEY_F short_pyramid_2p_scene_float_keys_06[2] = {
ASSET_short_pyramid_2p_scene_float_keys_06
};

NJS_MKEY_A short_pyramid_2p_scene_angle_keys_25[2] = {
ASSET_short_pyramid_2p_scene_angle_keys_25
};

NJS_MKEY_A short_pyramid_2p_scene_angle_keys_26[2] = {
ASSET_short_pyramid_2p_scene_angle_keys_26
};

NJS_MKEY_A short_pyramid_2p_scene_angle_keys_27[2] = {
ASSET_short_pyramid_2p_scene_angle_keys_27
};

NJS_MKEY_A short_pyramid_2p_scene_angle_keys_28[2] = {
ASSET_short_pyramid_2p_scene_angle_keys_28
};

NJS_MKEY_A short_pyramid_2p_scene_angle_keys_29[2] = {
ASSET_short_pyramid_2p_scene_angle_keys_29
};

NJS_MKEY_A short_pyramid_2p_scene_angle_keys_30[2] = {
ASSET_short_pyramid_2p_scene_angle_keys_30
};

NJS_MKEY_A short_pyramid_2p_scene_angle_keys_31[2] = {
ASSET_short_pyramid_2p_scene_angle_keys_31
};

NJS_MKEY_A short_pyramid_2p_scene_angle_keys_32[2] = {
ASSET_short_pyramid_2p_scene_angle_keys_32
};

NJS_MKEY_A short_pyramid_2p_scene_angle_keys_33[2] = {
ASSET_short_pyramid_2p_scene_angle_keys_33
};

NJS_MKEY_A short_pyramid_2p_scene_angle_keys_34[2] = {
ASSET_short_pyramid_2p_scene_angle_keys_34
};

NJS_MKEY_A short_pyramid_2p_scene_angle_keys_35[2] = {
ASSET_short_pyramid_2p_scene_angle_keys_35
};

NJS_MDATA2 short_pyramid_2p_scene_03_motion_tracks[14] = {
#include "assets/stg47D/short_pyramid_2p_scene_03_motion_tracks.inc"
    { short_pyramid_2p_scene_03_motion_tracks_fields_0(short_pyramid_2p_scene_float_keys_05, short_pyramid_2p_scene_angle_keys_24) },
    { short_pyramid_2p_scene_03_motion_tracks_fields_1(short_pyramid_2p_scene_float_keys_06, NULL) },
    { short_pyramid_2p_scene_03_motion_tracks_fields_2(NULL, short_pyramid_2p_scene_angle_keys_25) },
    { short_pyramid_2p_scene_03_motion_tracks_fields_3(NULL, NULL) },
    { short_pyramid_2p_scene_03_motion_tracks_fields_4(NULL, short_pyramid_2p_scene_angle_keys_26) },
    { short_pyramid_2p_scene_03_motion_tracks_fields_5(NULL, short_pyramid_2p_scene_angle_keys_27) },
    { short_pyramid_2p_scene_03_motion_tracks_fields_6(NULL, short_pyramid_2p_scene_angle_keys_28) },
    { short_pyramid_2p_scene_03_motion_tracks_fields_7(NULL, short_pyramid_2p_scene_angle_keys_29) },
    { short_pyramid_2p_scene_03_motion_tracks_fields_8(NULL, short_pyramid_2p_scene_angle_keys_30) },
    { short_pyramid_2p_scene_03_motion_tracks_fields_9(NULL, short_pyramid_2p_scene_angle_keys_31) },
    { short_pyramid_2p_scene_03_motion_tracks_fields_10(NULL, short_pyramid_2p_scene_angle_keys_32) },
    { short_pyramid_2p_scene_03_motion_tracks_fields_11(NULL, short_pyramid_2p_scene_angle_keys_33) },
    { short_pyramid_2p_scene_03_motion_tracks_fields_12(NULL, short_pyramid_2p_scene_angle_keys_34) },
    { short_pyramid_2p_scene_03_motion_tracks_fields_13(NULL, short_pyramid_2p_scene_angle_keys_35) },
};

NJS_MOTION short_pyramid_2p_scene_motion_03 = {
#include "assets/stg47D/short_pyramid_2p_scene_motion_03.inc"
    short_pyramid_2p_scene_motion_03_fields_0(short_pyramid_2p_scene_03_motion_tracks)
};

NJS_MKEY_F short_pyramid_2p_scene_float_keys_07[2] = {
ASSET_short_pyramid_2p_scene_float_keys_07
};

NJS_MKEY_A short_pyramid_2p_scene_angle_keys_36[2] = {
ASSET_short_pyramid_2p_scene_angle_keys_36
};

NJS_MKEY_F short_pyramid_2p_scene_float_keys_08[2] = {
ASSET_short_pyramid_2p_scene_float_keys_08
};

NJS_MKEY_A short_pyramid_2p_scene_angle_keys_37[2] = {
ASSET_short_pyramid_2p_scene_angle_keys_37
};

NJS_MKEY_A short_pyramid_2p_scene_angle_keys_38[2] = {
ASSET_short_pyramid_2p_scene_angle_keys_38
};

NJS_MKEY_A short_pyramid_2p_scene_angle_keys_39[2] = {
ASSET_short_pyramid_2p_scene_angle_keys_39
};

NJS_MKEY_A short_pyramid_2p_scene_angle_keys_40[2] = {
ASSET_short_pyramid_2p_scene_angle_keys_40
};

NJS_MKEY_A short_pyramid_2p_scene_angle_keys_41[2] = {
ASSET_short_pyramid_2p_scene_angle_keys_41
};

NJS_MKEY_A short_pyramid_2p_scene_angle_keys_42[2] = {
ASSET_short_pyramid_2p_scene_angle_keys_42
};

NJS_MKEY_A short_pyramid_2p_scene_angle_keys_43[2] = {
ASSET_short_pyramid_2p_scene_angle_keys_43
};

NJS_MKEY_A short_pyramid_2p_scene_angle_keys_44[2] = {
ASSET_short_pyramid_2p_scene_angle_keys_44
};

NJS_MKEY_A short_pyramid_2p_scene_angle_keys_45[2] = {
ASSET_short_pyramid_2p_scene_angle_keys_45
};

NJS_MKEY_A short_pyramid_2p_scene_angle_keys_46[2] = {
ASSET_short_pyramid_2p_scene_angle_keys_46
};

NJS_MKEY_A short_pyramid_2p_scene_angle_keys_47[2] = {
ASSET_short_pyramid_2p_scene_angle_keys_47
};

NJS_MDATA2 short_pyramid_2p_scene_04_motion_tracks[14] = {
#include "assets/stg47D/short_pyramid_2p_scene_04_motion_tracks.inc"
    { short_pyramid_2p_scene_04_motion_tracks_fields_0(short_pyramid_2p_scene_float_keys_07, short_pyramid_2p_scene_angle_keys_36) },
    { short_pyramid_2p_scene_04_motion_tracks_fields_1(short_pyramid_2p_scene_float_keys_08, NULL) },
    { short_pyramid_2p_scene_04_motion_tracks_fields_2(NULL, short_pyramid_2p_scene_angle_keys_37) },
    { short_pyramid_2p_scene_04_motion_tracks_fields_3(NULL, NULL) },
    { short_pyramid_2p_scene_04_motion_tracks_fields_4(NULL, short_pyramid_2p_scene_angle_keys_38) },
    { short_pyramid_2p_scene_04_motion_tracks_fields_5(NULL, short_pyramid_2p_scene_angle_keys_39) },
    { short_pyramid_2p_scene_04_motion_tracks_fields_6(NULL, short_pyramid_2p_scene_angle_keys_40) },
    { short_pyramid_2p_scene_04_motion_tracks_fields_7(NULL, short_pyramid_2p_scene_angle_keys_41) },
    { short_pyramid_2p_scene_04_motion_tracks_fields_8(NULL, short_pyramid_2p_scene_angle_keys_42) },
    { short_pyramid_2p_scene_04_motion_tracks_fields_9(NULL, short_pyramid_2p_scene_angle_keys_43) },
    { short_pyramid_2p_scene_04_motion_tracks_fields_10(NULL, short_pyramid_2p_scene_angle_keys_44) },
    { short_pyramid_2p_scene_04_motion_tracks_fields_11(NULL, short_pyramid_2p_scene_angle_keys_45) },
    { short_pyramid_2p_scene_04_motion_tracks_fields_12(NULL, short_pyramid_2p_scene_angle_keys_46) },
    { short_pyramid_2p_scene_04_motion_tracks_fields_13(NULL, short_pyramid_2p_scene_angle_keys_47) },
};

NJS_MOTION short_pyramid_2p_scene_motion_04 = {
#include "assets/stg47D/short_pyramid_2p_scene_motion_04.inc"
    short_pyramid_2p_scene_motion_04_fields_0(short_pyramid_2p_scene_04_motion_tracks)
};

NJS_MKEY_F short_pyramid_2p_scene_float_keys_09[3] = {
ASSET_short_pyramid_2p_scene_float_keys_09
};

NJS_MKEY_A short_pyramid_2p_scene_angle_keys_48[3] = {
ASSET_short_pyramid_2p_scene_angle_keys_48
};

NJS_MKEY_F short_pyramid_2p_scene_float_keys_10[3] = {
ASSET_short_pyramid_2p_scene_float_keys_10
};

NJS_MKEY_A short_pyramid_2p_scene_angle_keys_49[3] = {
ASSET_short_pyramid_2p_scene_angle_keys_49
};

NJS_MKEY_A short_pyramid_2p_scene_angle_keys_50[3] = {
ASSET_short_pyramid_2p_scene_angle_keys_50
};

NJS_MKEY_A short_pyramid_2p_scene_angle_keys_51[3] = {
ASSET_short_pyramid_2p_scene_angle_keys_51
};

NJS_MKEY_A short_pyramid_2p_scene_angle_keys_52[3] = {
ASSET_short_pyramid_2p_scene_angle_keys_52
};

NJS_MKEY_A short_pyramid_2p_scene_angle_keys_53[3] = {
ASSET_short_pyramid_2p_scene_angle_keys_53
};

NJS_MKEY_A short_pyramid_2p_scene_angle_keys_54[3] = {
ASSET_short_pyramid_2p_scene_angle_keys_54
};

NJS_MKEY_A short_pyramid_2p_scene_angle_keys_55[3] = {
ASSET_short_pyramid_2p_scene_angle_keys_55
};

NJS_MKEY_A short_pyramid_2p_scene_angle_keys_56[3] = {
ASSET_short_pyramid_2p_scene_angle_keys_56
};

NJS_MKEY_A short_pyramid_2p_scene_angle_keys_57[3] = {
ASSET_short_pyramid_2p_scene_angle_keys_57
};

NJS_MKEY_A short_pyramid_2p_scene_angle_keys_58[3] = {
ASSET_short_pyramid_2p_scene_angle_keys_58
};

NJS_MKEY_A short_pyramid_2p_scene_angle_keys_59[3] = {
ASSET_short_pyramid_2p_scene_angle_keys_59
};

NJS_MDATA2 short_pyramid_2p_scene_05_motion_tracks[14] = {
#include "assets/stg47D/short_pyramid_2p_scene_05_motion_tracks.inc"
    { short_pyramid_2p_scene_05_motion_tracks_fields_0(short_pyramid_2p_scene_float_keys_09, short_pyramid_2p_scene_angle_keys_48) },
    { short_pyramid_2p_scene_05_motion_tracks_fields_1(short_pyramid_2p_scene_float_keys_10, NULL) },
    { short_pyramid_2p_scene_05_motion_tracks_fields_2(NULL, short_pyramid_2p_scene_angle_keys_49) },
    { short_pyramid_2p_scene_05_motion_tracks_fields_3(NULL, NULL) },
    { short_pyramid_2p_scene_05_motion_tracks_fields_4(NULL, short_pyramid_2p_scene_angle_keys_50) },
    { short_pyramid_2p_scene_05_motion_tracks_fields_5(NULL, short_pyramid_2p_scene_angle_keys_51) },
    { short_pyramid_2p_scene_05_motion_tracks_fields_6(NULL, short_pyramid_2p_scene_angle_keys_52) },
    { short_pyramid_2p_scene_05_motion_tracks_fields_7(NULL, short_pyramid_2p_scene_angle_keys_53) },
    { short_pyramid_2p_scene_05_motion_tracks_fields_8(NULL, short_pyramid_2p_scene_angle_keys_54) },
    { short_pyramid_2p_scene_05_motion_tracks_fields_9(NULL, short_pyramid_2p_scene_angle_keys_55) },
    { short_pyramid_2p_scene_05_motion_tracks_fields_10(NULL, short_pyramid_2p_scene_angle_keys_56) },
    { short_pyramid_2p_scene_05_motion_tracks_fields_11(NULL, short_pyramid_2p_scene_angle_keys_57) },
    { short_pyramid_2p_scene_05_motion_tracks_fields_12(NULL, short_pyramid_2p_scene_angle_keys_58) },
    { short_pyramid_2p_scene_05_motion_tracks_fields_13(NULL, short_pyramid_2p_scene_angle_keys_59) },
};

NJS_MOTION short_pyramid_2p_scene_motion_05 = {
#include "assets/stg47D/short_pyramid_2p_scene_motion_05.inc"
    short_pyramid_2p_scene_motion_05_fields_0(short_pyramid_2p_scene_05_motion_tracks)
};

NJS_MKEY_F short_pyramid_2p_scene_float_keys_11[3] = {
ASSET_short_pyramid_2p_scene_float_keys_11
};

NJS_MKEY_F short_pyramid_2p_scene_float_keys_12[3] = {
ASSET_short_pyramid_2p_scene_float_keys_12
};

NJS_MKEY_A short_pyramid_2p_scene_angle_keys_60[3] = {
ASSET_short_pyramid_2p_scene_angle_keys_60
};

NJS_MKEY_A short_pyramid_2p_scene_angle_keys_61[3] = {
ASSET_short_pyramid_2p_scene_angle_keys_61
};

NJS_MKEY_A short_pyramid_2p_scene_angle_keys_62[3] = {
ASSET_short_pyramid_2p_scene_angle_keys_62
};

NJS_MKEY_A short_pyramid_2p_scene_angle_keys_63[3] = {
ASSET_short_pyramid_2p_scene_angle_keys_63
};

NJS_MKEY_A short_pyramid_2p_scene_angle_keys_64[3] = {
ASSET_short_pyramid_2p_scene_angle_keys_64
};

NJS_MKEY_A short_pyramid_2p_scene_angle_keys_65[3] = {
ASSET_short_pyramid_2p_scene_angle_keys_65
};

NJS_MKEY_A short_pyramid_2p_scene_angle_keys_66[3] = {
ASSET_short_pyramid_2p_scene_angle_keys_66
};

NJS_MKEY_A short_pyramid_2p_scene_angle_keys_67[3] = {
ASSET_short_pyramid_2p_scene_angle_keys_67
};

NJS_MKEY_A short_pyramid_2p_scene_angle_keys_68[3] = {
ASSET_short_pyramid_2p_scene_angle_keys_68
};

NJS_MKEY_A short_pyramid_2p_scene_angle_keys_69[3] = {
ASSET_short_pyramid_2p_scene_angle_keys_69
};

NJS_MKEY_A short_pyramid_2p_scene_angle_keys_70[3] = {
ASSET_short_pyramid_2p_scene_angle_keys_70
};

NJS_MDATA2 short_pyramid_2p_scene_06_motion_tracks[14] = {
#include "assets/stg47D/short_pyramid_2p_scene_06_motion_tracks.inc"
    { short_pyramid_2p_scene_06_motion_tracks_fields_0(short_pyramid_2p_scene_float_keys_11, NULL) },
    { short_pyramid_2p_scene_06_motion_tracks_fields_1(short_pyramid_2p_scene_float_keys_12, NULL) },
    { short_pyramid_2p_scene_06_motion_tracks_fields_2(NULL, short_pyramid_2p_scene_angle_keys_60) },
    { short_pyramid_2p_scene_06_motion_tracks_fields_3(NULL, NULL) },
    { short_pyramid_2p_scene_06_motion_tracks_fields_4(NULL, short_pyramid_2p_scene_angle_keys_61) },
    { short_pyramid_2p_scene_06_motion_tracks_fields_5(NULL, short_pyramid_2p_scene_angle_keys_62) },
    { short_pyramid_2p_scene_06_motion_tracks_fields_6(NULL, short_pyramid_2p_scene_angle_keys_63) },
    { short_pyramid_2p_scene_06_motion_tracks_fields_7(NULL, short_pyramid_2p_scene_angle_keys_64) },
    { short_pyramid_2p_scene_06_motion_tracks_fields_8(NULL, short_pyramid_2p_scene_angle_keys_65) },
    { short_pyramid_2p_scene_06_motion_tracks_fields_9(NULL, short_pyramid_2p_scene_angle_keys_66) },
    { short_pyramid_2p_scene_06_motion_tracks_fields_10(NULL, short_pyramid_2p_scene_angle_keys_67) },
    { short_pyramid_2p_scene_06_motion_tracks_fields_11(NULL, short_pyramid_2p_scene_angle_keys_68) },
    { short_pyramid_2p_scene_06_motion_tracks_fields_12(NULL, short_pyramid_2p_scene_angle_keys_69) },
    { short_pyramid_2p_scene_06_motion_tracks_fields_13(NULL, short_pyramid_2p_scene_angle_keys_70) },
};

NJS_MOTION short_pyramid_2p_scene_motion_06 = {
#include "assets/stg47D/short_pyramid_2p_scene_motion_06.inc"
    short_pyramid_2p_scene_motion_06_fields_0(short_pyramid_2p_scene_06_motion_tracks)
};

NJS_MKEY_F short_pyramid_2p_scene_float_keys_13[3] = {
ASSET_short_pyramid_2p_scene_float_keys_13
};

NJS_MKEY_F short_pyramid_2p_scene_float_keys_14[3] = {
ASSET_short_pyramid_2p_scene_float_keys_14
};

NJS_MKEY_A short_pyramid_2p_scene_angle_keys_71[3] = {
ASSET_short_pyramid_2p_scene_angle_keys_71
};

NJS_MKEY_A short_pyramid_2p_scene_angle_keys_72[3] = {
ASSET_short_pyramid_2p_scene_angle_keys_72
};

NJS_MKEY_A short_pyramid_2p_scene_angle_keys_73[3] = {
ASSET_short_pyramid_2p_scene_angle_keys_73
};

NJS_MKEY_A short_pyramid_2p_scene_angle_keys_74[3] = {
ASSET_short_pyramid_2p_scene_angle_keys_74
};

NJS_MKEY_A short_pyramid_2p_scene_angle_keys_75[3] = {
ASSET_short_pyramid_2p_scene_angle_keys_75
};

NJS_MKEY_A short_pyramid_2p_scene_angle_keys_76[3] = {
ASSET_short_pyramid_2p_scene_angle_keys_76
};

NJS_MKEY_A short_pyramid_2p_scene_angle_keys_77[3] = {
ASSET_short_pyramid_2p_scene_angle_keys_77
};

NJS_MKEY_A short_pyramid_2p_scene_angle_keys_78[3] = {
ASSET_short_pyramid_2p_scene_angle_keys_78
};

NJS_MKEY_A short_pyramid_2p_scene_angle_keys_79[3] = {
ASSET_short_pyramid_2p_scene_angle_keys_79
};

NJS_MKEY_A short_pyramid_2p_scene_angle_keys_80[3] = {
ASSET_short_pyramid_2p_scene_angle_keys_80
};

NJS_MKEY_A short_pyramid_2p_scene_angle_keys_81[3] = {
ASSET_short_pyramid_2p_scene_angle_keys_81
};

NJS_MDATA2 short_pyramid_2p_scene_07_motion_tracks[14] = {
#include "assets/stg47D/short_pyramid_2p_scene_07_motion_tracks.inc"
    { short_pyramid_2p_scene_07_motion_tracks_fields_0(short_pyramid_2p_scene_float_keys_13, NULL) },
    { short_pyramid_2p_scene_07_motion_tracks_fields_1(short_pyramid_2p_scene_float_keys_14, NULL) },
    { short_pyramid_2p_scene_07_motion_tracks_fields_2(NULL, short_pyramid_2p_scene_angle_keys_71) },
    { short_pyramid_2p_scene_07_motion_tracks_fields_3(NULL, NULL) },
    { short_pyramid_2p_scene_07_motion_tracks_fields_4(NULL, short_pyramid_2p_scene_angle_keys_72) },
    { short_pyramid_2p_scene_07_motion_tracks_fields_5(NULL, short_pyramid_2p_scene_angle_keys_73) },
    { short_pyramid_2p_scene_07_motion_tracks_fields_6(NULL, short_pyramid_2p_scene_angle_keys_74) },
    { short_pyramid_2p_scene_07_motion_tracks_fields_7(NULL, short_pyramid_2p_scene_angle_keys_75) },
    { short_pyramid_2p_scene_07_motion_tracks_fields_8(NULL, short_pyramid_2p_scene_angle_keys_76) },
    { short_pyramid_2p_scene_07_motion_tracks_fields_9(NULL, short_pyramid_2p_scene_angle_keys_77) },
    { short_pyramid_2p_scene_07_motion_tracks_fields_10(NULL, short_pyramid_2p_scene_angle_keys_78) },
    { short_pyramid_2p_scene_07_motion_tracks_fields_11(NULL, short_pyramid_2p_scene_angle_keys_79) },
    { short_pyramid_2p_scene_07_motion_tracks_fields_12(NULL, short_pyramid_2p_scene_angle_keys_80) },
    { short_pyramid_2p_scene_07_motion_tracks_fields_13(NULL, short_pyramid_2p_scene_angle_keys_81) },
};

NJS_MOTION short_pyramid_2p_scene_motion_07 = {
#include "assets/stg47D/short_pyramid_2p_scene_motion_07.inc"
    short_pyramid_2p_scene_motion_07_fields_0(short_pyramid_2p_scene_07_motion_tracks)
};

NJS_MKEY_F short_pyramid_2p_scene_float_keys_15[6] = {
ASSET_short_pyramid_2p_scene_float_keys_15
};

NJS_MKEY_A short_pyramid_2p_scene_angle_keys_82[6] = {
ASSET_short_pyramid_2p_scene_angle_keys_82
};

NJS_MKEY_F short_pyramid_2p_scene_float_keys_16[6] = {
ASSET_short_pyramid_2p_scene_float_keys_16
};

NJS_MKEY_A short_pyramid_2p_scene_angle_keys_83[6] = {
ASSET_short_pyramid_2p_scene_angle_keys_83
};

NJS_MKEY_A short_pyramid_2p_scene_angle_keys_84[6] = {
ASSET_short_pyramid_2p_scene_angle_keys_84
};

NJS_MKEY_A short_pyramid_2p_scene_angle_keys_85[6] = {
ASSET_short_pyramid_2p_scene_angle_keys_85
};

NJS_MKEY_A short_pyramid_2p_scene_angle_keys_86[6] = {
ASSET_short_pyramid_2p_scene_angle_keys_86
};

NJS_MKEY_A short_pyramid_2p_scene_angle_keys_87[6] = {
ASSET_short_pyramid_2p_scene_angle_keys_87
};

NJS_MKEY_A short_pyramid_2p_scene_angle_keys_88[5] = {
ASSET_short_pyramid_2p_scene_angle_keys_88
};

NJS_MKEY_A short_pyramid_2p_scene_angle_keys_89[6] = {
ASSET_short_pyramid_2p_scene_angle_keys_89
};

NJS_MKEY_A short_pyramid_2p_scene_angle_keys_90[6] = {
ASSET_short_pyramid_2p_scene_angle_keys_90
};

NJS_MKEY_A short_pyramid_2p_scene_angle_keys_91[6] = {
ASSET_short_pyramid_2p_scene_angle_keys_91
};

NJS_MKEY_A short_pyramid_2p_scene_angle_keys_92[6] = {
ASSET_short_pyramid_2p_scene_angle_keys_92
};

NJS_MKEY_A short_pyramid_2p_scene_angle_keys_93[6] = {
ASSET_short_pyramid_2p_scene_angle_keys_93
};

NJS_MDATA2 short_pyramid_2p_scene_08_motion_tracks[14] = {
#include "assets/stg47D/short_pyramid_2p_scene_08_motion_tracks.inc"
    { short_pyramid_2p_scene_08_motion_tracks_fields_0(short_pyramid_2p_scene_float_keys_15, short_pyramid_2p_scene_angle_keys_82) },
    { short_pyramid_2p_scene_08_motion_tracks_fields_1(short_pyramid_2p_scene_float_keys_16, NULL) },
    { short_pyramid_2p_scene_08_motion_tracks_fields_2(NULL, short_pyramid_2p_scene_angle_keys_83) },
    { short_pyramid_2p_scene_08_motion_tracks_fields_3(NULL, NULL) },
    { short_pyramid_2p_scene_08_motion_tracks_fields_4(NULL, short_pyramid_2p_scene_angle_keys_84) },
    { short_pyramid_2p_scene_08_motion_tracks_fields_5(NULL, short_pyramid_2p_scene_angle_keys_85) },
    { short_pyramid_2p_scene_08_motion_tracks_fields_6(NULL, short_pyramid_2p_scene_angle_keys_86) },
    { short_pyramid_2p_scene_08_motion_tracks_fields_7(NULL, short_pyramid_2p_scene_angle_keys_87) },
    { short_pyramid_2p_scene_08_motion_tracks_fields_8(NULL, short_pyramid_2p_scene_angle_keys_88) },
    { short_pyramid_2p_scene_08_motion_tracks_fields_9(NULL, short_pyramid_2p_scene_angle_keys_89) },
    { short_pyramid_2p_scene_08_motion_tracks_fields_10(NULL, short_pyramid_2p_scene_angle_keys_90) },
    { short_pyramid_2p_scene_08_motion_tracks_fields_11(NULL, short_pyramid_2p_scene_angle_keys_91) },
    { short_pyramid_2p_scene_08_motion_tracks_fields_12(NULL, short_pyramid_2p_scene_angle_keys_92) },
    { short_pyramid_2p_scene_08_motion_tracks_fields_13(NULL, short_pyramid_2p_scene_angle_keys_93) },
};

NJS_MOTION short_pyramid_2p_scene_motion_08 = {
#include "assets/stg47D/short_pyramid_2p_scene_motion_08.inc"
    short_pyramid_2p_scene_motion_08_fields_0(short_pyramid_2p_scene_08_motion_tracks)
};

Sint16 short_pyramid_2p_scene_15_model_polygon_commands[44] = {
ASSET_short_pyramid_2p_scene_15_model_polygon_commands
};

CnkDiffuseStream10 short_pyramid_2p_scene_vertex_commands_15 = {
ASSET_short_pyramid_2p_scene_vertex_commands_15
};

NJS_CNK_MODEL short_pyramid_2p_scene_15_model = {
#include "assets/stg47D/short_pyramid_2p_scene_15_model.inc"
    short_pyramid_2p_scene_15_model_fields_0((Sint32*)&short_pyramid_2p_scene_vertex_commands_15, short_pyramid_2p_scene_15_model_polygon_commands)
};

NJS_CNK_OBJECT short_pyramid_2p_scene_object_15 = {
#include "assets/stg47D/short_pyramid_2p_scene_object_15.inc"
    short_pyramid_2p_scene_object_15_fields_0(&short_pyramid_2p_scene_15_model, NULL, NULL)
};

#include "assets/stg47D/enemy_motion_registry.inc"

#include "OBJECT/chunk_geometry.h"
#include "common/enemy_work.h"
#include "samt/sonic/c_colli/ccl_info.h"

extern NJS_CNK_MODEL short_pyramid_2p_scene_01_model;
extern NJS_CNK_MODEL short_pyramid_2p_scene_02_model;
extern NJS_CNK_MODEL short_pyramid_2p_scene_03_model;
extern NJS_CNK_MODEL short_pyramid_2p_scene_04_model;
extern NJS_CNK_MODEL short_pyramid_2p_scene_05_model;
extern NJS_CNK_MODEL short_pyramid_2p_scene_06_model;
extern NJS_CNK_MODEL short_pyramid_2p_scene_07_model;
extern NJS_CNK_MODEL short_pyramid_2p_scene_08_model;
extern NJS_CNK_MODEL short_pyramid_2p_scene_09_model;
extern NJS_CNK_MODEL short_pyramid_2p_scene_10_model;
extern NJS_CNK_MODEL short_pyramid_2p_scene_12_model;
extern NJS_CNK_MODEL short_pyramid_2p_scene_13_model;
extern NJS_CNK_MODEL short_pyramid_2p_scene_14_model;
extern NJS_MOTION short_pyramid_2p_scene_motion_01;
extern NJS_MOTION short_pyramid_2p_scene_motion_06;
extern NJS_MOTION short_pyramid_2p_scene_motion_08;
extern NJS_MOTION short_pyramid_2p_scene_motion_02;
extern NJS_MOTION short_pyramid_2p_scene_motion_07;
extern NJS_MOTION short_pyramid_2p_scene_motion_03;
extern NJS_MOTION short_pyramid_2p_scene_motion_04;
extern NJS_MOTION short_pyramid_2p_scene_motion_05;

CCL_INFO short_pyramid_2p_enemy_motion_registry_collision_shapes[1] = {
ASSET_short_pyramid_2p_enemy_motion_registry_collision_shapes
};

NJS_CNK_MODEL *short_pyramid_2p_enemy_motion_registry_model_table[] = {
#include "assets/stg47D/short_pyramid_2p_enemy_motion_registry_model_table.inc"
    short_pyramid_2p_enemy_motion_registry_model_table_fields_0(&short_pyramid_2p_scene_01_model, &short_pyramid_2p_scene_02_model, &short_pyramid_2p_scene_03_model, &short_pyramid_2p_scene_04_model, &short_pyramid_2p_scene_05_model, &short_pyramid_2p_scene_06_model, &short_pyramid_2p_scene_07_model, &short_pyramid_2p_scene_08_model, &short_pyramid_2p_scene_09_model, &short_pyramid_2p_scene_10_model, &short_pyramid_2p_scene_12_model, &short_pyramid_2p_scene_13_model, &short_pyramid_2p_scene_14_model),
};

EnemyMotionEntry short_pyramid_2p_enemy_motion_registry_enemy_motion_entry_values[] = {
    {&short_pyramid_2p_scene_motion_01, 3, 0, 0.25f, 0.05f},
    {&short_pyramid_2p_scene_motion_06, 4, 2, 0.125f, 0.11f},
    {&short_pyramid_2p_scene_motion_08, 3, 2, 0.125f, 0.11f},
    {&short_pyramid_2p_scene_motion_02, 4, 2, 1.0f, 0.11f},
    {&short_pyramid_2p_scene_motion_07, 4, 0, 1.0f, 0.05f},
    {&short_pyramid_2p_scene_motion_03, 3, 5, 0.125f, 0.11f},
    {&short_pyramid_2p_scene_motion_04, 3, 6, 0.125f, 0.11f},
    {&short_pyramid_2p_scene_motion_05, 4, 6, 1.0f, 0.11f},
};

char short_pyramid_2p_enemy_motion_registry_e_1000tex_name[] __attribute__((aligned(4))) = "E_1000TEX";
char short_pyramid_2p_enemy_motion_registry_mantex_name[] __attribute__((aligned(4))) = "ManTex";

#include <MAIN/enemy_local.h>
#include <MAIN/game_state.h>

s32 CheckRangeOut(task *tp);
void Enemy1000Init(task *tp, taskwk *work);
void Enemy1000EnterRetirement(taskwk *work, EnemyWork *enemy);
void Enemy1000DeadOut(task *tp);
void Enemy1000WaitForTarget(task *tp, taskwk *work, EnemyWork *enemy);
void Enemy1000FireStationary(task *tp, taskwk *work, EnemyWork *enemy);
void Enemy1000Patrol(task *tp, taskwk *work, EnemyWork *enemy);
void Enemy1000FireMoving(task *tp, taskwk *work, EnemyWork *enemy);

/** Runs the placed shooter's stationary or patrol behavior until defeat removes it. */
void Enemy1000(task *tp)
{
    taskwk *work = tp->twp;
    EnemyWork *enemy = (EnemyWork *)tp->mwp;

    if (work->mode && CheckRangeOut(tp))
        return;

    switch (work->mode) {
    case 0:
        Enemy1000Init(tp, work);
        return;
    case 1:
        Enemy1000WaitForTarget(tp, work, enemy);
        break;
    case 2:
        Enemy1000FireStationary(tp, work, enemy);
        break;
    case 3:
        Enemy1000Patrol(tp, work, enemy);
        break;
    case 4:
        Enemy1000FireMoving(tp, work, enemy);
        break;
    case 5:
        Enemy1000EnterRetirement(work, enemy);
        /* Fall through to the common retirement. */
    case 6:
        Enemy1000DeadOut(tp);
        return;
    }

    if (!sa2GameState.timeStopMask) {
        EnemySavePositionAndReward(work, enemy);
        EnemyUpdateAnimation(&enemy->animation);
    }
    CCL_Entry(tp);
}

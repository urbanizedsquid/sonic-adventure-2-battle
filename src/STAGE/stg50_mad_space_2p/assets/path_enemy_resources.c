
#include "assets/stg50D/path_enemy_resources.inc"

#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"

/* SDK scene geometry and resource records, in original order. */
typedef struct CnkNormalStream12 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[12];
    Uint32 end;
} CnkNormalStream12;
size_assert(CnkNormalStream12, 300);

typedef struct CnkNormalStream19 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[19];
    Uint32 end;
} CnkNormalStream19;
size_assert(CnkNormalStream19, 468);

typedef struct CnkNormalStream20 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[20];
    Uint32 end;
} CnkNormalStream20;
size_assert(CnkNormalStream20, 492);

typedef struct CnkNormalStream25 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[25];
    Uint32 end;
} CnkNormalStream25;
size_assert(CnkNormalStream25, 612);

typedef struct CnkNormalStream35 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[35];
    Uint32 end;
} CnkNormalStream35;
size_assert(CnkNormalStream35, 852);

typedef struct CnkNormalStream42 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[42];
    Uint32 end;
} CnkNormalStream42;
size_assert(CnkNormalStream42, 1020);

typedef struct CnkNormalStream43 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[43];
    Uint32 end;
} CnkNormalStream43;
size_assert(CnkNormalStream43, 1044);

typedef struct CnkNormalStream44 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[44];
    Uint32 end;
} CnkNormalStream44;
size_assert(CnkNormalStream44, 1068);

typedef struct CnkNormalStream51 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[51];
    Uint32 end;
} CnkNormalStream51;
size_assert(CnkNormalStream51, 1236);

typedef struct CnkNormalStream54 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[54];
    Uint32 end;
} CnkNormalStream54;
size_assert(CnkNormalStream54, 1308);

typedef struct CnkNormalStream55 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[55];
    Uint32 end;
} CnkNormalStream55;
size_assert(CnkNormalStream55, 1332);

typedef struct CnkNormalStream6 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[6];
    Uint32 end;
} CnkNormalStream6;
size_assert(CnkNormalStream6, 156);

typedef struct CnkPositionStream10 {
    Uint32 header;
    Uint32 range;
    NJS_POINT3 vertices[10];
    Uint32 end;
} CnkPositionStream10;
size_assert(CnkPositionStream10, 132);

extern char mad_space_2p_path_enemy_enemy_01_name[9];
extern char mad_space_2p_path_enemy_gun01_name[6];
extern char mad_space_2p_path_enemy_gun_logo001_name[12];
extern char mad_space_2p_path_enemy_gun_num01_name[10];
extern NJS_TEXNAME mad_space_2p_path_enemy_texture_names_01[4];
extern NJS_TEXLIST PathEnemyTextures0;
extern char mad_space_2p_path_enemy_enemy2_name[7];
extern char mad_space_2p_path_enemy_gun_num04_name[10];
extern NJS_TEXNAME mad_space_2p_path_enemy_texture_names_02[5];
extern NJS_TEXLIST PathEnemyTextures1;
extern Sint16 mad_space_2p_path_enemy_damage_model4_polygon_commands[358];
extern CnkNormalStream35 mad_space_2p_path_enemy_vertices_01;
extern NJS_CNK_MODEL PathEnemyDamageModel4;
extern NJS_CNK_OBJECT mad_space_2p_path_enemy_object_01;
extern Sint16 mad_space_2p_path_enemy_damage_model5_polygon_commands[632];
extern CnkNormalStream54 mad_space_2p_path_enemy_vertices_02;
extern NJS_CNK_MODEL PathEnemyDamageModel5;
extern NJS_CNK_OBJECT mad_space_2p_path_enemy_object_02;
extern Sint16 mad_space_2p_path_enemy_damage_model6_polygon_commands[360];
extern CnkNormalStream42 mad_space_2p_path_enemy_vertices_03;
extern NJS_CNK_MODEL PathEnemyDamageModel6;
extern NJS_CNK_OBJECT mad_space_2p_path_enemy_object_03;
extern NJS_CNK_OBJECT PathEnemyVariant1ChunkObject;
extern Sint16 mad_space_2p_path_enemy_damage_model0_polygon_commands[642];
extern CnkNormalStream55 mad_space_2p_path_enemy_vertices_04;
extern NJS_CNK_MODEL PathEnemyDamageModel0;
extern NJS_CNK_OBJECT mad_space_2p_path_enemy_object_04;
extern Sint16 mad_space_2p_path_enemy_damage_model1_polygon_commands[218];
extern CnkNormalStream25 mad_space_2p_path_enemy_vertices_05;
extern NJS_CNK_MODEL PathEnemyDamageModel1;
extern NJS_CNK_OBJECT mad_space_2p_path_enemy_object_05;
extern Sint16 mad_space_2p_path_enemy_damage_model2_polygon_commands[466];
extern CnkNormalStream51 mad_space_2p_path_enemy_vertices_06;
extern NJS_CNK_MODEL PathEnemyDamageModel2;
extern NJS_CNK_OBJECT mad_space_2p_path_enemy_object_06;
extern Sint16 mad_space_2p_path_enemy_damage_model3_polygon_commands[360];
extern CnkNormalStream42 mad_space_2p_path_enemy_vertices_07;
extern NJS_CNK_MODEL PathEnemyDamageModel3;
extern NJS_CNK_OBJECT mad_space_2p_path_enemy_object_07;
extern NJS_CNK_OBJECT PathEnemyVariant0ChunkObject;
extern Sint16 mad_space_2p_path_enemy_damage_model7_polygon_commands[102];
extern CnkNormalStream12 mad_space_2p_path_enemy_vertices_08;
extern NJS_CNK_MODEL PathEnemyDamageModel7;
extern NJS_CNK_OBJECT mad_space_2p_path_enemy_object_08;
extern Sint16 mad_space_2p_path_enemy_damage_model8_polygon_commands[158];
extern CnkNormalStream19 mad_space_2p_path_enemy_vertices_09;
extern NJS_CNK_MODEL PathEnemyDamageModel8;
extern NJS_CNK_OBJECT mad_space_2p_path_enemy_object_09;
extern Sint16 mad_space_2p_path_enemy_damage_model9_polygon_commands[164];
extern CnkNormalStream19 mad_space_2p_path_enemy_vertices_10;
extern NJS_CNK_MODEL PathEnemyDamageModel9;
extern NJS_CNK_OBJECT mad_space_2p_path_enemy_object_10;
extern Sint16 mad_space_2p_path_enemy_damage_model10_polygon_commands[102];
extern CnkNormalStream12 mad_space_2p_path_enemy_vertices_11;
extern NJS_CNK_MODEL PathEnemyDamageModel10;
extern NJS_CNK_OBJECT mad_space_2p_path_enemy_object_11;
extern Sint16 mad_space_2p_path_enemy_damage_model11_polygon_commands[354];
extern CnkNormalStream44 mad_space_2p_path_enemy_vertices_12;
extern NJS_CNK_MODEL PathEnemyDamageModel11;
extern NJS_CNK_OBJECT mad_space_2p_path_enemy_object_12;
extern Sint16 mad_space_2p_path_enemy_damage_model12_polygon_commands[58];
extern CnkNormalStream6 mad_space_2p_path_enemy_vertices_13;
extern NJS_CNK_MODEL PathEnemyDamageModel12;
extern NJS_CNK_OBJECT mad_space_2p_path_enemy_object_13;
extern Sint16 mad_space_2p_path_enemy_damage_model13_polygon_commands[58];
extern CnkNormalStream6 mad_space_2p_path_enemy_vertices_14;
extern NJS_CNK_MODEL PathEnemyDamageModel13;
extern NJS_CNK_OBJECT mad_space_2p_path_enemy_object_14;
extern Sint16 mad_space_2p_path_enemy_damage_model14_polygon_commands[354];
extern CnkNormalStream44 mad_space_2p_path_enemy_vertices_15;
extern NJS_CNK_MODEL PathEnemyDamageModel14;
extern NJS_CNK_OBJECT mad_space_2p_path_enemy_object_15;
extern Sint16 mad_space_2p_path_enemy_damage_model15_polygon_commands[66];
extern CnkNormalStream12 mad_space_2p_path_enemy_vertices_16;
extern NJS_CNK_MODEL PathEnemyDamageModel15;
extern NJS_CNK_OBJECT mad_space_2p_path_enemy_object_16;
extern Sint16 mad_space_2p_path_enemy_damage_model16_polygon_commands[208];
extern CnkNormalStream20 mad_space_2p_path_enemy_vertices_17;
extern NJS_CNK_MODEL PathEnemyDamageModel16;
extern NJS_CNK_OBJECT mad_space_2p_path_enemy_object_17;
extern Sint16 mad_space_2p_path_enemy_damage_model17_polygon_commands[446];
extern CnkNormalStream43 mad_space_2p_path_enemy_vertices_18;
extern NJS_CNK_MODEL PathEnemyDamageModel17;
extern NJS_CNK_OBJECT PathEnemyVariant2ChunkObject;
extern Sint16 mad_space_2p_path_enemy_damage_model18_polygon_commands[102];
extern CnkNormalStream12 mad_space_2p_path_enemy_vertices_19;
extern NJS_CNK_MODEL PathEnemyDamageModel18;
extern NJS_CNK_OBJECT mad_space_2p_path_enemy_object_18;
extern Sint16 mad_space_2p_path_enemy_damage_model19_polygon_commands[158];
extern CnkNormalStream19 mad_space_2p_path_enemy_vertices_20;
extern NJS_CNK_MODEL PathEnemyDamageModel19;
extern NJS_CNK_OBJECT mad_space_2p_path_enemy_object_19;
extern Sint16 mad_space_2p_path_enemy_damage_model20_polygon_commands[164];
extern CnkNormalStream19 mad_space_2p_path_enemy_vertices_21;
extern NJS_CNK_MODEL PathEnemyDamageModel20;
extern NJS_CNK_OBJECT mad_space_2p_path_enemy_object_20;
extern Sint16 mad_space_2p_path_enemy_damage_model21_polygon_commands[102];
extern CnkNormalStream12 mad_space_2p_path_enemy_vertices_22;
extern NJS_CNK_MODEL PathEnemyDamageModel21;
extern NJS_CNK_OBJECT mad_space_2p_path_enemy_object_21;
extern Sint16 mad_space_2p_path_enemy_damage_model22_polygon_commands[354];
extern CnkNormalStream44 mad_space_2p_path_enemy_vertices_23;
extern NJS_CNK_MODEL PathEnemyDamageModel22;
extern NJS_CNK_OBJECT mad_space_2p_path_enemy_object_22;
extern Sint16 mad_space_2p_path_enemy_damage_model23_polygon_commands[354];
extern CnkNormalStream44 mad_space_2p_path_enemy_vertices_24;
extern NJS_CNK_MODEL PathEnemyDamageModel23;
extern NJS_CNK_OBJECT mad_space_2p_path_enemy_object_23;
extern Sint16 mad_space_2p_path_enemy_damage_model24_polygon_commands[58];
extern CnkNormalStream6 mad_space_2p_path_enemy_vertices_25;
extern NJS_CNK_MODEL PathEnemyDamageModel24;
extern NJS_CNK_OBJECT mad_space_2p_path_enemy_object_24;
extern Sint16 mad_space_2p_path_enemy_damage_model25_polygon_commands[58];
extern CnkNormalStream6 mad_space_2p_path_enemy_vertices_26;
extern NJS_CNK_MODEL PathEnemyDamageModel25;
extern NJS_CNK_OBJECT mad_space_2p_path_enemy_object_25;
extern Sint16 mad_space_2p_path_enemy_damage_model26_polygon_commands[66];
extern CnkNormalStream12 mad_space_2p_path_enemy_vertices_27;
extern NJS_CNK_MODEL PathEnemyDamageModel26;
extern NJS_CNK_OBJECT mad_space_2p_path_enemy_object_26;
extern Sint16 mad_space_2p_path_enemy_damage_model27_polygon_commands[208];
extern CnkNormalStream20 mad_space_2p_path_enemy_vertices_28;
extern NJS_CNK_MODEL PathEnemyDamageModel27;
extern NJS_CNK_OBJECT mad_space_2p_path_enemy_object_27;
extern Sint16 mad_space_2p_path_enemy_damage_model28_polygon_commands[446];
extern CnkNormalStream43 mad_space_2p_path_enemy_vertices_29;
extern NJS_CNK_MODEL PathEnemyDamageModel28;
extern NJS_CNK_OBJECT PathEnemyVariant3ChunkObject;
extern Sint16 mad_space_2p_path_enemy_polygons[54];
extern CnkPositionStream10 mad_space_2p_path_enemy_vertices;
extern NJS_CNK_MODEL mad_space_2p_path_enemy_model;
extern NJS_CNK_OBJECT PathEnemyShadowObject;
extern NJS_MKEY_F mad_space_2p_path_enemy_vector_keys_01[3];
extern NJS_MDATA2 mad_space_2p_path_enemy_motion_tracks_01[4];
extern NJS_MOTION PathEnemyMotion2;
extern NJS_MKEY_F mad_space_2p_path_enemy_vector_keys_02[5];
extern NJS_MKEY_F mad_space_2p_path_enemy_vector_keys_03[5];
extern NJS_MKEY_F mad_space_2p_path_enemy_vector_keys_04[5];
extern NJS_MDATA2 mad_space_2p_path_enemy_motion_tracks_02[5];
extern NJS_MOTION PathEnemyMotion1;
extern NJS_MKEY_F mad_space_2p_path_enemy_vector_keys_05[4];
extern NJS_MDATA2 mad_space_2p_path_enemy_motion_tracks_03[5];
extern NJS_MOTION PathEnemyMotion0;
extern NJS_MKEY_F mad_space_2p_path_enemy_vector_keys_06[4];
extern NJS_MKEY_F mad_space_2p_path_enemy_vector_keys_07[4];
extern NJS_MKEY_F mad_space_2p_path_enemy_vector_keys_08[4];
extern NJS_MDATA2 mad_space_2p_path_enemy_motion_tracks_04[11];
extern NJS_MOTION PathEnemyMotion3;
extern NJS_MKEY_F mad_space_2p_path_enemy_vector_keys_09[4];
extern NJS_MKEY_F mad_space_2p_path_enemy_vector_keys_10[4];
extern NJS_MKEY_F mad_space_2p_path_enemy_vector_keys_11[4];
extern NJS_MDATA2 mad_space_2p_path_enemy_motion_tracks_05[11];
extern NJS_MOTION PathEnemyMotion4;

char TimedBurstTextureArchive[9] __attribute__((aligned(4))) = "E_EXPTEX";
char TimedBurstTextureTaskName[7] __attribute__((aligned(4))) = "ManTex";
char mad_space_2p_path_enemy_enemy_01_name[9] __attribute__((aligned(8))) = "enemy_01";

char mad_space_2p_path_enemy_gun01_name[6] __attribute__((aligned(4))) = "gun01";

char mad_space_2p_path_enemy_gun_logo001_name[12] __attribute__((aligned(4))) = "gun_logo001";

char mad_space_2p_path_enemy_gun_num01_name[10] __attribute__((aligned(4))) = "gun_num01";

NJS_TEXNAME mad_space_2p_path_enemy_texture_names_01[4] = {
#include "assets/stg50D/mad_space_2p_path_enemy_texture_names_01.inc"
    { mad_space_2p_path_enemy_texture_names_01_fields_0(mad_space_2p_path_enemy_enemy_01_name) },
    { mad_space_2p_path_enemy_texture_names_01_fields_1(mad_space_2p_path_enemy_gun01_name) },
    { mad_space_2p_path_enemy_texture_names_01_fields_2(mad_space_2p_path_enemy_gun_logo001_name) },
    { mad_space_2p_path_enemy_texture_names_01_fields_3(mad_space_2p_path_enemy_gun_num01_name) },
};

NJS_TEXLIST PathEnemyTextures0 = {
#include "assets/stg50D/PathEnemyTextures0.inc"
    PathEnemyTextures0_fields_0(mad_space_2p_path_enemy_texture_names_01)
};

char mad_space_2p_path_enemy_enemy2_name[7] __attribute__((aligned(4))) = "enemy2";

char mad_space_2p_path_enemy_gun_num04_name[10] __attribute__((aligned(4))) = "gun_num04";

NJS_TEXNAME mad_space_2p_path_enemy_texture_names_02[5] = {
#include "assets/stg50D/mad_space_2p_path_enemy_texture_names_02.inc"
    { mad_space_2p_path_enemy_texture_names_02_fields_0(mad_space_2p_path_enemy_enemy2_name) },
    { mad_space_2p_path_enemy_texture_names_02_fields_1(mad_space_2p_path_enemy_enemy_01_name) },
    { mad_space_2p_path_enemy_texture_names_02_fields_2(mad_space_2p_path_enemy_gun01_name) },
    { mad_space_2p_path_enemy_texture_names_02_fields_3(mad_space_2p_path_enemy_gun_logo001_name) },
    { mad_space_2p_path_enemy_texture_names_02_fields_4(mad_space_2p_path_enemy_gun_num04_name) },
};

NJS_TEXLIST PathEnemyTextures1 = {
#include "assets/stg50D/PathEnemyTextures1.inc"
    PathEnemyTextures1_fields_0(mad_space_2p_path_enemy_texture_names_02)
};

Sint16 mad_space_2p_path_enemy_damage_model4_polygon_commands[358] = {
ASSET_lbl_50_data_7A5AC
};

CnkNormalStream35 mad_space_2p_path_enemy_vertices_01 = {
ASSET_mad_space_2p_path_enemy_vertices_01
};

NJS_CNK_MODEL PathEnemyDamageModel4 = {
#include "assets/stg50D/PathEnemyDamageModel4.inc"
    PathEnemyDamageModel4_fields_0((Sint32*)&mad_space_2p_path_enemy_vertices_01, mad_space_2p_path_enemy_damage_model4_polygon_commands)
};

NJS_CNK_OBJECT mad_space_2p_path_enemy_object_01 = {
#include "assets/stg50D/mad_space_2p_path_enemy_object_01.inc"
    mad_space_2p_path_enemy_object_01_fields_0(&PathEnemyDamageModel4, NULL, NULL)
};

Sint16 mad_space_2p_path_enemy_damage_model5_polygon_commands[632] = {
ASSET_lbl_50_data_7AC1C
};

CnkNormalStream54 mad_space_2p_path_enemy_vertices_02 = {
ASSET_mad_space_2p_path_enemy_vertices_02
};

NJS_CNK_MODEL PathEnemyDamageModel5 = {
#include "assets/stg50D/PathEnemyDamageModel5.inc"
    PathEnemyDamageModel5_fields_0((Sint32*)&mad_space_2p_path_enemy_vertices_02, mad_space_2p_path_enemy_damage_model5_polygon_commands)
};

NJS_CNK_OBJECT mad_space_2p_path_enemy_object_02 = {
#include "assets/stg50D/mad_space_2p_path_enemy_object_02.inc"
    mad_space_2p_path_enemy_object_02_fields_0(&PathEnemyDamageModel5, NULL, &mad_space_2p_path_enemy_object_01)
};

Sint16 mad_space_2p_path_enemy_damage_model6_polygon_commands[360] = {
ASSET_lbl_50_data_7B678
};

CnkNormalStream42 mad_space_2p_path_enemy_vertices_03 = {
ASSET_mad_space_2p_path_enemy_vertices_03
};

NJS_CNK_MODEL PathEnemyDamageModel6 = {
#include "assets/stg50D/PathEnemyDamageModel6.inc"
    PathEnemyDamageModel6_fields_0((Sint32*)&mad_space_2p_path_enemy_vertices_03, mad_space_2p_path_enemy_damage_model6_polygon_commands)
};

NJS_CNK_OBJECT mad_space_2p_path_enemy_object_03 = {
#include "assets/stg50D/mad_space_2p_path_enemy_object_03.inc"
    mad_space_2p_path_enemy_object_03_fields_0(&PathEnemyDamageModel6, NULL, &mad_space_2p_path_enemy_object_02)
};

NJS_CNK_OBJECT PathEnemyVariant1ChunkObject = {
#include "assets/stg50D/shared_path_enemy_resources_chunk_objects_copy_1.inc"
    shared_path_enemy_resources_chunk_objects_copy_1_fields_0(NULL, &mad_space_2p_path_enemy_object_03, NULL)
};

Sint16 mad_space_2p_path_enemy_damage_model0_polygon_commands[642] = {
ASSET_lbl_50_data_7BDCC
};

CnkNormalStream55 mad_space_2p_path_enemy_vertices_04 = {
ASSET_mad_space_2p_path_enemy_vertices_04
};

NJS_CNK_MODEL PathEnemyDamageModel0 = {
#include "assets/stg50D/PathEnemyDamageModel0.inc"
    PathEnemyDamageModel0_fields_0((Sint32*)&mad_space_2p_path_enemy_vertices_04, mad_space_2p_path_enemy_damage_model0_polygon_commands)
};

NJS_CNK_OBJECT mad_space_2p_path_enemy_object_04 = {
#include "assets/stg50D/mad_space_2p_path_enemy_object_04.inc"
    mad_space_2p_path_enemy_object_04_fields_0(&PathEnemyDamageModel0, NULL, NULL)
};

Sint16 mad_space_2p_path_enemy_damage_model1_polygon_commands[218] = {
ASSET_lbl_50_data_7C854
};

CnkNormalStream25 mad_space_2p_path_enemy_vertices_05 = {
ASSET_mad_space_2p_path_enemy_vertices_05
};

NJS_CNK_MODEL PathEnemyDamageModel1 = {
#include "assets/stg50D/PathEnemyDamageModel1.inc"
    PathEnemyDamageModel1_fields_0((Sint32*)&mad_space_2p_path_enemy_vertices_05, mad_space_2p_path_enemy_damage_model1_polygon_commands)
};

NJS_CNK_OBJECT mad_space_2p_path_enemy_object_05 = {
#include "assets/stg50D/mad_space_2p_path_enemy_object_05.inc"
    mad_space_2p_path_enemy_object_05_fields_0(&PathEnemyDamageModel1, NULL, &mad_space_2p_path_enemy_object_04)
};

Sint16 mad_space_2p_path_enemy_damage_model2_polygon_commands[466] = {
ASSET_lbl_50_data_7CCBC
};

CnkNormalStream51 mad_space_2p_path_enemy_vertices_06 = {
ASSET_mad_space_2p_path_enemy_vertices_06
};

NJS_CNK_MODEL PathEnemyDamageModel2 = {
#include "assets/stg50D/PathEnemyDamageModel2.inc"
    PathEnemyDamageModel2_fields_0((Sint32*)&mad_space_2p_path_enemy_vertices_06, mad_space_2p_path_enemy_damage_model2_polygon_commands)
};

NJS_CNK_OBJECT mad_space_2p_path_enemy_object_06 = {
#include "assets/stg50D/mad_space_2p_path_enemy_object_06.inc"
    mad_space_2p_path_enemy_object_06_fields_0(&PathEnemyDamageModel2, NULL, &mad_space_2p_path_enemy_object_05)
};

Sint16 mad_space_2p_path_enemy_damage_model3_polygon_commands[360] = {
ASSET_lbl_50_data_7D584
};

CnkNormalStream42 mad_space_2p_path_enemy_vertices_07 = {
ASSET_mad_space_2p_path_enemy_vertices_07
};

NJS_CNK_MODEL PathEnemyDamageModel3 = {
#include "assets/stg50D/PathEnemyDamageModel3.inc"
    PathEnemyDamageModel3_fields_0((Sint32*)&mad_space_2p_path_enemy_vertices_07, mad_space_2p_path_enemy_damage_model3_polygon_commands)
};

NJS_CNK_OBJECT mad_space_2p_path_enemy_object_07 = {
#include "assets/stg50D/mad_space_2p_path_enemy_object_07.inc"
    mad_space_2p_path_enemy_object_07_fields_0(&PathEnemyDamageModel3, NULL, &mad_space_2p_path_enemy_object_06)
};

NJS_CNK_OBJECT PathEnemyVariant0ChunkObject = {
#include "assets/stg50D/shared_path_enemy_resources_chunk_objects_copy_2.inc"
    shared_path_enemy_resources_chunk_objects_copy_2_fields_0(NULL, &mad_space_2p_path_enemy_object_07, NULL)
};

Sint16 mad_space_2p_path_enemy_damage_model7_polygon_commands[102] = {
ASSET_lbl_50_data_7DCD8
};

CnkNormalStream12 mad_space_2p_path_enemy_vertices_08 = {
ASSET_mad_space_2p_path_enemy_vertices_08
};

NJS_CNK_MODEL PathEnemyDamageModel7 = {
#include "assets/stg50D/PathEnemyDamageModel7.inc"
    PathEnemyDamageModel7_fields_0((Sint32*)&mad_space_2p_path_enemy_vertices_08, mad_space_2p_path_enemy_damage_model7_polygon_commands)
};

NJS_CNK_OBJECT mad_space_2p_path_enemy_object_08 = {
#include "assets/stg50D/mad_space_2p_path_enemy_object_08.inc"
    mad_space_2p_path_enemy_object_08_fields_0(&PathEnemyDamageModel7, NULL, NULL)
};

Sint16 mad_space_2p_path_enemy_damage_model8_polygon_commands[158] = {
ASSET_lbl_50_data_7DF20
};

CnkNormalStream19 mad_space_2p_path_enemy_vertices_09 = {
ASSET_mad_space_2p_path_enemy_vertices_09
};

NJS_CNK_MODEL PathEnemyDamageModel8 = {
#include "assets/stg50D/PathEnemyDamageModel8.inc"
    PathEnemyDamageModel8_fields_0((Sint32*)&mad_space_2p_path_enemy_vertices_09, mad_space_2p_path_enemy_damage_model8_polygon_commands)
};

NJS_CNK_OBJECT mad_space_2p_path_enemy_object_09 = {
#include "assets/stg50D/mad_space_2p_path_enemy_object_09.inc"
    mad_space_2p_path_enemy_object_09_fields_0(&PathEnemyDamageModel8, NULL, &mad_space_2p_path_enemy_object_08)
};

Sint16 mad_space_2p_path_enemy_damage_model9_polygon_commands[164] = {
ASSET_lbl_50_data_7E280
};

CnkNormalStream19 mad_space_2p_path_enemy_vertices_10 = {
ASSET_mad_space_2p_path_enemy_vertices_10
};

NJS_CNK_MODEL PathEnemyDamageModel9 = {
#include "assets/stg50D/PathEnemyDamageModel9.inc"
    PathEnemyDamageModel9_fields_0((Sint32*)&mad_space_2p_path_enemy_vertices_10, mad_space_2p_path_enemy_damage_model9_polygon_commands)
};

NJS_CNK_OBJECT mad_space_2p_path_enemy_object_10 = {
#include "assets/stg50D/mad_space_2p_path_enemy_object_10.inc"
    mad_space_2p_path_enemy_object_10_fields_0(&PathEnemyDamageModel9, NULL, &mad_space_2p_path_enemy_object_09)
};

Sint16 mad_space_2p_path_enemy_damage_model10_polygon_commands[102] = {
ASSET_lbl_50_data_7E5EC
};

CnkNormalStream12 mad_space_2p_path_enemy_vertices_11 = {
ASSET_mad_space_2p_path_enemy_vertices_11
};

NJS_CNK_MODEL PathEnemyDamageModel10 = {
#include "assets/stg50D/PathEnemyDamageModel10.inc"
    PathEnemyDamageModel10_fields_0((Sint32*)&mad_space_2p_path_enemy_vertices_11, mad_space_2p_path_enemy_damage_model10_polygon_commands)
};

NJS_CNK_OBJECT mad_space_2p_path_enemy_object_11 = {
#include "assets/stg50D/mad_space_2p_path_enemy_object_11.inc"
    mad_space_2p_path_enemy_object_11_fields_0(&PathEnemyDamageModel10, NULL, &mad_space_2p_path_enemy_object_10)
};

Sint16 mad_space_2p_path_enemy_damage_model11_polygon_commands[354] = {
ASSET_lbl_50_data_7E834
};

CnkNormalStream44 mad_space_2p_path_enemy_vertices_12 = {
ASSET_mad_space_2p_path_enemy_vertices_12
};

NJS_CNK_MODEL PathEnemyDamageModel11 = {
#include "assets/stg50D/PathEnemyDamageModel11.inc"
    PathEnemyDamageModel11_fields_0((Sint32*)&mad_space_2p_path_enemy_vertices_12, mad_space_2p_path_enemy_damage_model11_polygon_commands)
};

NJS_CNK_OBJECT mad_space_2p_path_enemy_object_12 = {
#include "assets/stg50D/mad_space_2p_path_enemy_object_12.inc"
    mad_space_2p_path_enemy_object_12_fields_0(&PathEnemyDamageModel11, NULL, NULL)
};

Sint16 mad_space_2p_path_enemy_damage_model12_polygon_commands[58] = {
ASSET_lbl_50_data_7EF74
};

CnkNormalStream6 mad_space_2p_path_enemy_vertices_13 = {
ASSET_mad_space_2p_path_enemy_vertices_13
};

NJS_CNK_MODEL PathEnemyDamageModel12 = {
#include "assets/stg50D/PathEnemyDamageModel12.inc"
    PathEnemyDamageModel12_fields_0((Sint32*)&mad_space_2p_path_enemy_vertices_13, mad_space_2p_path_enemy_damage_model12_polygon_commands)
};

NJS_CNK_OBJECT mad_space_2p_path_enemy_object_13 = {
#include "assets/stg50D/mad_space_2p_path_enemy_object_13.inc"
    mad_space_2p_path_enemy_object_13_fields_0(&PathEnemyDamageModel12, NULL, &mad_space_2p_path_enemy_object_12)
};

Sint16 mad_space_2p_path_enemy_damage_model13_polygon_commands[58] = {
ASSET_lbl_50_data_7F0D4
};

CnkNormalStream6 mad_space_2p_path_enemy_vertices_14 = {
ASSET_mad_space_2p_path_enemy_vertices_14
};

NJS_CNK_MODEL PathEnemyDamageModel13 = {
#include "assets/stg50D/PathEnemyDamageModel13.inc"
    PathEnemyDamageModel13_fields_0((Sint32*)&mad_space_2p_path_enemy_vertices_14, mad_space_2p_path_enemy_damage_model13_polygon_commands)
};

NJS_CNK_OBJECT mad_space_2p_path_enemy_object_14 = {
#include "assets/stg50D/mad_space_2p_path_enemy_object_14.inc"
    mad_space_2p_path_enemy_object_14_fields_0(&PathEnemyDamageModel13, NULL, &mad_space_2p_path_enemy_object_13)
};

Sint16 mad_space_2p_path_enemy_damage_model14_polygon_commands[354] = {
ASSET_lbl_50_data_7F234
};

CnkNormalStream44 mad_space_2p_path_enemy_vertices_15 = {
ASSET_mad_space_2p_path_enemy_vertices_15
};

NJS_CNK_MODEL PathEnemyDamageModel14 = {
#include "assets/stg50D/PathEnemyDamageModel14.inc"
    PathEnemyDamageModel14_fields_0((Sint32*)&mad_space_2p_path_enemy_vertices_15, mad_space_2p_path_enemy_damage_model14_polygon_commands)
};

NJS_CNK_OBJECT mad_space_2p_path_enemy_object_15 = {
#include "assets/stg50D/mad_space_2p_path_enemy_object_15.inc"
    mad_space_2p_path_enemy_object_15_fields_0(&PathEnemyDamageModel14, NULL, &mad_space_2p_path_enemy_object_14)
};

Sint16 mad_space_2p_path_enemy_damage_model15_polygon_commands[66] = {
ASSET_lbl_50_data_7F974
};

CnkNormalStream12 mad_space_2p_path_enemy_vertices_16 = {
ASSET_mad_space_2p_path_enemy_vertices_16
};

NJS_CNK_MODEL PathEnemyDamageModel15 = {
#include "assets/stg50D/PathEnemyDamageModel15.inc"
    PathEnemyDamageModel15_fields_0((Sint32*)&mad_space_2p_path_enemy_vertices_16, mad_space_2p_path_enemy_damage_model15_polygon_commands)
};

NJS_CNK_OBJECT mad_space_2p_path_enemy_object_16 = {
#include "assets/stg50D/mad_space_2p_path_enemy_object_16.inc"
    mad_space_2p_path_enemy_object_16_fields_0(&PathEnemyDamageModel15, &mad_space_2p_path_enemy_object_15, NULL)
};

Sint16 mad_space_2p_path_enemy_damage_model16_polygon_commands[208] = {
ASSET_lbl_50_data_7FB74
};

CnkNormalStream20 mad_space_2p_path_enemy_vertices_17 = {
ASSET_mad_space_2p_path_enemy_vertices_17
};

NJS_CNK_MODEL PathEnemyDamageModel16 = {
#include "assets/stg50D/PathEnemyDamageModel16.inc"
    PathEnemyDamageModel16_fields_0((Sint32*)&mad_space_2p_path_enemy_vertices_17, mad_space_2p_path_enemy_damage_model16_polygon_commands)
};

NJS_CNK_OBJECT mad_space_2p_path_enemy_object_17 = {
#include "assets/stg50D/mad_space_2p_path_enemy_object_17.inc"
    mad_space_2p_path_enemy_object_17_fields_0(&PathEnemyDamageModel16, &mad_space_2p_path_enemy_object_16, &mad_space_2p_path_enemy_object_11)
};

Sint16 mad_space_2p_path_enemy_damage_model17_polygon_commands[446] = {
ASSET_lbl_50_data_7FF50
};

CnkNormalStream43 mad_space_2p_path_enemy_vertices_18 = {
ASSET_mad_space_2p_path_enemy_vertices_18
};

NJS_CNK_MODEL PathEnemyDamageModel17 = {
#include "assets/stg50D/PathEnemyDamageModel17.inc"
    PathEnemyDamageModel17_fields_0((Sint32*)&mad_space_2p_path_enemy_vertices_18, mad_space_2p_path_enemy_damage_model17_polygon_commands)
};

NJS_CNK_OBJECT PathEnemyVariant2ChunkObject = {
#include "assets/stg50D/shared_path_enemy_resources_chunk_objects_copy_3.inc"
    shared_path_enemy_resources_chunk_objects_copy_3_fields_0(&PathEnemyDamageModel17, &mad_space_2p_path_enemy_object_17, NULL)
};

Sint16 mad_space_2p_path_enemy_damage_model18_polygon_commands[102] = {
ASSET_lbl_50_data_80730
};

CnkNormalStream12 mad_space_2p_path_enemy_vertices_19 = {
ASSET_mad_space_2p_path_enemy_vertices_19
};

NJS_CNK_MODEL PathEnemyDamageModel18 = {
#include "assets/stg50D/PathEnemyDamageModel18.inc"
    PathEnemyDamageModel18_fields_0((Sint32*)&mad_space_2p_path_enemy_vertices_19, mad_space_2p_path_enemy_damage_model18_polygon_commands)
};

NJS_CNK_OBJECT mad_space_2p_path_enemy_object_18 = {
#include "assets/stg50D/mad_space_2p_path_enemy_object_18.inc"
    mad_space_2p_path_enemy_object_18_fields_0(&PathEnemyDamageModel18, NULL, NULL)
};

Sint16 mad_space_2p_path_enemy_damage_model19_polygon_commands[158] = {
ASSET_lbl_50_data_80978
};

CnkNormalStream19 mad_space_2p_path_enemy_vertices_20 = {
ASSET_mad_space_2p_path_enemy_vertices_20
};

NJS_CNK_MODEL PathEnemyDamageModel19 = {
#include "assets/stg50D/PathEnemyDamageModel19.inc"
    PathEnemyDamageModel19_fields_0((Sint32*)&mad_space_2p_path_enemy_vertices_20, mad_space_2p_path_enemy_damage_model19_polygon_commands)
};

NJS_CNK_OBJECT mad_space_2p_path_enemy_object_19 = {
#include "assets/stg50D/mad_space_2p_path_enemy_object_19.inc"
    mad_space_2p_path_enemy_object_19_fields_0(&PathEnemyDamageModel19, NULL, &mad_space_2p_path_enemy_object_18)
};

Sint16 mad_space_2p_path_enemy_damage_model20_polygon_commands[164] = {
ASSET_lbl_50_data_80CD8
};

CnkNormalStream19 mad_space_2p_path_enemy_vertices_21 = {
ASSET_mad_space_2p_path_enemy_vertices_21
};

NJS_CNK_MODEL PathEnemyDamageModel20 = {
#include "assets/stg50D/PathEnemyDamageModel20.inc"
    PathEnemyDamageModel20_fields_0((Sint32*)&mad_space_2p_path_enemy_vertices_21, mad_space_2p_path_enemy_damage_model20_polygon_commands)
};

NJS_CNK_OBJECT mad_space_2p_path_enemy_object_20 = {
#include "assets/stg50D/mad_space_2p_path_enemy_object_20.inc"
    mad_space_2p_path_enemy_object_20_fields_0(&PathEnemyDamageModel20, NULL, &mad_space_2p_path_enemy_object_19)
};

Sint16 mad_space_2p_path_enemy_damage_model21_polygon_commands[102] = {
ASSET_lbl_50_data_81044
};

CnkNormalStream12 mad_space_2p_path_enemy_vertices_22 = {
ASSET_mad_space_2p_path_enemy_vertices_22
};

NJS_CNK_MODEL PathEnemyDamageModel21 = {
#include "assets/stg50D/PathEnemyDamageModel21.inc"
    PathEnemyDamageModel21_fields_0((Sint32*)&mad_space_2p_path_enemy_vertices_22, mad_space_2p_path_enemy_damage_model21_polygon_commands)
};

NJS_CNK_OBJECT mad_space_2p_path_enemy_object_21 = {
#include "assets/stg50D/mad_space_2p_path_enemy_object_21.inc"
    mad_space_2p_path_enemy_object_21_fields_0(&PathEnemyDamageModel21, NULL, &mad_space_2p_path_enemy_object_20)
};

Sint16 mad_space_2p_path_enemy_damage_model22_polygon_commands[354] = {
ASSET_lbl_50_data_8128C
};

CnkNormalStream44 mad_space_2p_path_enemy_vertices_23 = {
ASSET_mad_space_2p_path_enemy_vertices_23
};

NJS_CNK_MODEL PathEnemyDamageModel22 = {
#include "assets/stg50D/PathEnemyDamageModel22.inc"
    PathEnemyDamageModel22_fields_0((Sint32*)&mad_space_2p_path_enemy_vertices_23, mad_space_2p_path_enemy_damage_model22_polygon_commands)
};

NJS_CNK_OBJECT mad_space_2p_path_enemy_object_22 = {
#include "assets/stg50D/mad_space_2p_path_enemy_object_22.inc"
    mad_space_2p_path_enemy_object_22_fields_0(&PathEnemyDamageModel22, NULL, NULL)
};

Sint16 mad_space_2p_path_enemy_damage_model23_polygon_commands[354] = {
ASSET_lbl_50_data_819CC
};

CnkNormalStream44 mad_space_2p_path_enemy_vertices_24 = {
ASSET_mad_space_2p_path_enemy_vertices_24
};

NJS_CNK_MODEL PathEnemyDamageModel23 = {
#include "assets/stg50D/PathEnemyDamageModel23.inc"
    PathEnemyDamageModel23_fields_0((Sint32*)&mad_space_2p_path_enemy_vertices_24, mad_space_2p_path_enemy_damage_model23_polygon_commands)
};

NJS_CNK_OBJECT mad_space_2p_path_enemy_object_23 = {
#include "assets/stg50D/mad_space_2p_path_enemy_object_23.inc"
    mad_space_2p_path_enemy_object_23_fields_0(&PathEnemyDamageModel23, NULL, &mad_space_2p_path_enemy_object_22)
};

Sint16 mad_space_2p_path_enemy_damage_model24_polygon_commands[58] = {
ASSET_lbl_50_data_8210C
};

CnkNormalStream6 mad_space_2p_path_enemy_vertices_25 = {
ASSET_mad_space_2p_path_enemy_vertices_25
};

NJS_CNK_MODEL PathEnemyDamageModel24 = {
#include "assets/stg50D/PathEnemyDamageModel24.inc"
    PathEnemyDamageModel24_fields_0((Sint32*)&mad_space_2p_path_enemy_vertices_25, mad_space_2p_path_enemy_damage_model24_polygon_commands)
};

NJS_CNK_OBJECT mad_space_2p_path_enemy_object_24 = {
#include "assets/stg50D/mad_space_2p_path_enemy_object_24.inc"
    mad_space_2p_path_enemy_object_24_fields_0(&PathEnemyDamageModel24, NULL, &mad_space_2p_path_enemy_object_23)
};

Sint16 mad_space_2p_path_enemy_damage_model25_polygon_commands[58] = {
ASSET_lbl_50_data_8226C
};

CnkNormalStream6 mad_space_2p_path_enemy_vertices_26 = {
ASSET_mad_space_2p_path_enemy_vertices_26
};

NJS_CNK_MODEL PathEnemyDamageModel25 = {
#include "assets/stg50D/PathEnemyDamageModel25.inc"
    PathEnemyDamageModel25_fields_0((Sint32*)&mad_space_2p_path_enemy_vertices_26, mad_space_2p_path_enemy_damage_model25_polygon_commands)
};

NJS_CNK_OBJECT mad_space_2p_path_enemy_object_25 = {
#include "assets/stg50D/mad_space_2p_path_enemy_object_25.inc"
    mad_space_2p_path_enemy_object_25_fields_0(&PathEnemyDamageModel25, NULL, &mad_space_2p_path_enemy_object_24)
};

Sint16 mad_space_2p_path_enemy_damage_model26_polygon_commands[66] = {
ASSET_lbl_50_data_823CC
};

CnkNormalStream12 mad_space_2p_path_enemy_vertices_27 = {
ASSET_mad_space_2p_path_enemy_vertices_27
};

NJS_CNK_MODEL PathEnemyDamageModel26 = {
#include "assets/stg50D/PathEnemyDamageModel26.inc"
    PathEnemyDamageModel26_fields_0((Sint32*)&mad_space_2p_path_enemy_vertices_27, mad_space_2p_path_enemy_damage_model26_polygon_commands)
};

NJS_CNK_OBJECT mad_space_2p_path_enemy_object_26 = {
#include "assets/stg50D/mad_space_2p_path_enemy_object_26.inc"
    mad_space_2p_path_enemy_object_26_fields_0(&PathEnemyDamageModel26, &mad_space_2p_path_enemy_object_25, NULL)
};

Sint16 mad_space_2p_path_enemy_damage_model27_polygon_commands[208] = {
ASSET_lbl_50_data_825CC
};

CnkNormalStream20 mad_space_2p_path_enemy_vertices_28 = {
ASSET_mad_space_2p_path_enemy_vertices_28
};

NJS_CNK_MODEL PathEnemyDamageModel27 = {
#include "assets/stg50D/PathEnemyDamageModel27.inc"
    PathEnemyDamageModel27_fields_0((Sint32*)&mad_space_2p_path_enemy_vertices_28, mad_space_2p_path_enemy_damage_model27_polygon_commands)
};

NJS_CNK_OBJECT mad_space_2p_path_enemy_object_27 = {
#include "assets/stg50D/mad_space_2p_path_enemy_object_27.inc"
    mad_space_2p_path_enemy_object_27_fields_0(&PathEnemyDamageModel27, &mad_space_2p_path_enemy_object_26, &mad_space_2p_path_enemy_object_21)
};

Sint16 mad_space_2p_path_enemy_damage_model28_polygon_commands[446] = {
ASSET_lbl_50_data_829A8
};

CnkNormalStream43 mad_space_2p_path_enemy_vertices_29 = {
ASSET_mad_space_2p_path_enemy_vertices_29
};

NJS_CNK_MODEL PathEnemyDamageModel28 = {
#include "assets/stg50D/PathEnemyDamageModel28.inc"
    PathEnemyDamageModel28_fields_0((Sint32*)&mad_space_2p_path_enemy_vertices_29, mad_space_2p_path_enemy_damage_model28_polygon_commands)
};

NJS_CNK_OBJECT PathEnemyVariant3ChunkObject = {
#include "assets/stg50D/shared_path_enemy_resources_chunk_objects_copy_4.inc"
    shared_path_enemy_resources_chunk_objects_copy_4_fields_0(&PathEnemyDamageModel28, &mad_space_2p_path_enemy_object_27, NULL)
};

Sint16 mad_space_2p_path_enemy_polygons[54] = {
ASSET_mad_space_2p_path_enemy_polygons
};

CnkPositionStream10 mad_space_2p_path_enemy_vertices = {
ASSET_mad_space_2p_path_enemy_vertices
};

NJS_CNK_MODEL mad_space_2p_path_enemy_model = {
#include "assets/stg50D/mad_space_2p_path_enemy_model.inc"
    mad_space_2p_path_enemy_model_fields_0((Sint32*)&mad_space_2p_path_enemy_vertices, mad_space_2p_path_enemy_polygons)
};

NJS_CNK_OBJECT PathEnemyShadowObject = {
#include "assets/stg50D/PathEnemyShadowObject.inc"
    PathEnemyShadowObject_fields_0(&mad_space_2p_path_enemy_model, NULL, NULL)
};

NJS_MKEY_F mad_space_2p_path_enemy_vector_keys_01[3] = {
ASSET_mad_space_2p_path_enemy_vector_keys_01
};

NJS_MDATA2 mad_space_2p_path_enemy_motion_tracks_01[4] = {
#include "assets/stg50D/mad_space_2p_path_enemy_motion_tracks_01.inc"
    { mad_space_2p_path_enemy_motion_tracks_01_fields_0(NULL, NULL) },
    { mad_space_2p_path_enemy_motion_tracks_01_fields_1(NULL, NULL) },
    { mad_space_2p_path_enemy_motion_tracks_01_fields_2(mad_space_2p_path_enemy_vector_keys_01, NULL) },
    { mad_space_2p_path_enemy_motion_tracks_01_fields_3(NULL, NULL) },
};

NJS_MOTION PathEnemyMotion2 = {
#include "assets/stg50D/PathEnemyMotion2.inc"
    PathEnemyMotion2_fields_0(mad_space_2p_path_enemy_motion_tracks_01)
};

NJS_MKEY_F mad_space_2p_path_enemy_vector_keys_02[5] = {
ASSET_mad_space_2p_path_enemy_vector_keys_02
};

NJS_MKEY_F mad_space_2p_path_enemy_vector_keys_03[5] = {
ASSET_mad_space_2p_path_enemy_vector_keys_03
};

NJS_MKEY_F mad_space_2p_path_enemy_vector_keys_04[5] = {
ASSET_mad_space_2p_path_enemy_vector_keys_04
};

NJS_MDATA2 mad_space_2p_path_enemy_motion_tracks_02[5] = {
#include "assets/stg50D/mad_space_2p_path_enemy_motion_tracks_02.inc"
    { mad_space_2p_path_enemy_motion_tracks_02_fields_0(NULL, NULL) },
    { mad_space_2p_path_enemy_motion_tracks_02_fields_1(NULL, NULL) },
    { mad_space_2p_path_enemy_motion_tracks_02_fields_2(mad_space_2p_path_enemy_vector_keys_02, NULL) },
    { mad_space_2p_path_enemy_motion_tracks_02_fields_3(mad_space_2p_path_enemy_vector_keys_03, NULL) },
    { mad_space_2p_path_enemy_motion_tracks_02_fields_4(mad_space_2p_path_enemy_vector_keys_04, NULL) },
};

NJS_MOTION PathEnemyMotion1 = {
#include "assets/stg50D/PathEnemyMotion1.inc"
    PathEnemyMotion1_fields_0(mad_space_2p_path_enemy_motion_tracks_02)
};

NJS_MKEY_F mad_space_2p_path_enemy_vector_keys_05[4] = {
ASSET_mad_space_2p_path_enemy_vector_keys_05
};

NJS_MDATA2 mad_space_2p_path_enemy_motion_tracks_03[5] = {
#include "assets/stg50D/mad_space_2p_path_enemy_motion_tracks_03.inc"
    { mad_space_2p_path_enemy_motion_tracks_03_fields_0(NULL, NULL) },
    { mad_space_2p_path_enemy_motion_tracks_03_fields_1(NULL, NULL) },
    { mad_space_2p_path_enemy_motion_tracks_03_fields_2(NULL, NULL) },
    { mad_space_2p_path_enemy_motion_tracks_03_fields_3(NULL, NULL) },
    { mad_space_2p_path_enemy_motion_tracks_03_fields_4(mad_space_2p_path_enemy_vector_keys_05, NULL) },
};

NJS_MOTION PathEnemyMotion0 = {
#include "assets/stg50D/PathEnemyMotion0.inc"
    PathEnemyMotion0_fields_0(mad_space_2p_path_enemy_motion_tracks_03)
};

NJS_MKEY_F mad_space_2p_path_enemy_vector_keys_06[4] = {
ASSET_mad_space_2p_path_enemy_vector_keys_06
};

NJS_MKEY_F mad_space_2p_path_enemy_vector_keys_07[4] = {
ASSET_mad_space_2p_path_enemy_vector_keys_07
};

NJS_MKEY_F mad_space_2p_path_enemy_vector_keys_08[4] = {
ASSET_mad_space_2p_path_enemy_vector_keys_08
};

NJS_MDATA2 mad_space_2p_path_enemy_motion_tracks_04[11] = {
#include "assets/stg50D/mad_space_2p_path_enemy_motion_tracks_04.inc"
    { mad_space_2p_path_enemy_motion_tracks_04_fields_0(mad_space_2p_path_enemy_vector_keys_06, NULL) },
    { mad_space_2p_path_enemy_motion_tracks_04_fields_1(mad_space_2p_path_enemy_vector_keys_07, NULL) },
    { mad_space_2p_path_enemy_motion_tracks_04_fields_2(mad_space_2p_path_enemy_vector_keys_08, NULL) },
    { mad_space_2p_path_enemy_motion_tracks_04_fields_3(NULL, NULL) },
    { mad_space_2p_path_enemy_motion_tracks_04_fields_4(NULL, NULL) },
    { mad_space_2p_path_enemy_motion_tracks_04_fields_5(NULL, NULL) },
    { mad_space_2p_path_enemy_motion_tracks_04_fields_6(NULL, NULL) },
    { mad_space_2p_path_enemy_motion_tracks_04_fields_7(NULL, NULL) },
    { mad_space_2p_path_enemy_motion_tracks_04_fields_8(NULL, NULL) },
    { mad_space_2p_path_enemy_motion_tracks_04_fields_9(NULL, NULL) },
    { mad_space_2p_path_enemy_motion_tracks_04_fields_10(NULL, NULL) },
};

NJS_MOTION PathEnemyMotion3 = {
#include "assets/stg50D/PathEnemyMotion3.inc"
    PathEnemyMotion3_fields_0(mad_space_2p_path_enemy_motion_tracks_04)
};

NJS_MKEY_F mad_space_2p_path_enemy_vector_keys_09[4] = {
ASSET_mad_space_2p_path_enemy_vector_keys_09
};

NJS_MKEY_F mad_space_2p_path_enemy_vector_keys_10[4] = {
ASSET_mad_space_2p_path_enemy_vector_keys_10
};

NJS_MKEY_F mad_space_2p_path_enemy_vector_keys_11[4] = {
ASSET_mad_space_2p_path_enemy_vector_keys_11
};

NJS_MDATA2 mad_space_2p_path_enemy_motion_tracks_05[11] = {
#include "assets/stg50D/mad_space_2p_path_enemy_motion_tracks_05.inc"
    { mad_space_2p_path_enemy_motion_tracks_05_fields_0(mad_space_2p_path_enemy_vector_keys_09, NULL) },
    { mad_space_2p_path_enemy_motion_tracks_05_fields_1(mad_space_2p_path_enemy_vector_keys_10, NULL) },
    { mad_space_2p_path_enemy_motion_tracks_05_fields_2(mad_space_2p_path_enemy_vector_keys_11, NULL) },
    { mad_space_2p_path_enemy_motion_tracks_05_fields_3(NULL, NULL) },
    { mad_space_2p_path_enemy_motion_tracks_05_fields_4(NULL, NULL) },
    { mad_space_2p_path_enemy_motion_tracks_05_fields_5(NULL, NULL) },
    { mad_space_2p_path_enemy_motion_tracks_05_fields_6(NULL, NULL) },
    { mad_space_2p_path_enemy_motion_tracks_05_fields_7(NULL, NULL) },
    { mad_space_2p_path_enemy_motion_tracks_05_fields_8(NULL, NULL) },
    { mad_space_2p_path_enemy_motion_tracks_05_fields_9(NULL, NULL) },
    { mad_space_2p_path_enemy_motion_tracks_05_fields_10(NULL, NULL) },
};

NJS_MOTION PathEnemyMotion4 = {
#include "assets/stg50D/PathEnemyMotion4.inc"
    PathEnemyMotion4_fields_0(mad_space_2p_path_enemy_motion_tracks_05)
};

#include "MAIN/path_local.h"


ShortAnglePathPoint mad_space_2p_path_enemy_short_angle_path_points_01[17] = {
ASSET_mad_space_2p_path_enemy_short_angle_path_points_01
};

PATH_TAG PathEnemyRoute0 = {
#include "assets/stg50D/PathEnemyRoute0.inc"
    PathEnemyRoute0_fields_0(mad_space_2p_path_enemy_short_angle_path_points_01, NULL)
};

ShortAnglePathPoint mad_space_2p_path_enemy_short_angle_path_points_02[13] = {
ASSET_mad_space_2p_path_enemy_short_angle_path_points_02
};

PATH_TAG PathEnemyRoute1 = {
#include "assets/stg50D/PathEnemyRoute1.inc"
    PathEnemyRoute1_fields_0(mad_space_2p_path_enemy_short_angle_path_points_02, NULL)
};

ShortAnglePathPoint mad_space_2p_path_enemy_short_angle_path_points_03[27] = {
ASSET_mad_space_2p_path_enemy_short_angle_path_points_03
};

PATH_TAG PathEnemyRoute2 = {
#include "assets/stg50D/PathEnemyRoute2.inc"
    PathEnemyRoute2_fields_0(mad_space_2p_path_enemy_short_angle_path_points_03, NULL)
};

ShortAnglePathPoint mad_space_2p_path_enemy_short_angle_path_points_04[16] = {
ASSET_mad_space_2p_path_enemy_short_angle_path_points_04
};

PATH_TAG PathEnemyRoute3 = {
#include "assets/stg50D/PathEnemyRoute3.inc"
    PathEnemyRoute3_fields_0(mad_space_2p_path_enemy_short_angle_path_points_04, NULL)
};

ShortAnglePathPoint mad_space_2p_path_enemy_short_angle_path_points_05[67] = {
ASSET_mad_space_2p_path_enemy_short_angle_path_points_05
};

PATH_TAG PathEnemyRoute4 = {
#include "assets/stg50D/PathEnemyRoute4.inc"
    PathEnemyRoute4_fields_0(mad_space_2p_path_enemy_short_angle_path_points_05, NULL)
};

ShortAnglePathPoint mad_space_2p_path_enemy_short_angle_path_points_06[32] = {
ASSET_mad_space_2p_path_enemy_short_angle_path_points_06
};

PATH_TAG PathEnemyRoute5 = {
#include "assets/stg50D/PathEnemyRoute5.inc"
    PathEnemyRoute5_fields_0(mad_space_2p_path_enemy_short_angle_path_points_06, NULL)
};

ShortAnglePathPoint mad_space_2p_path_enemy_short_angle_path_points_07[4] = {
ASSET_mad_space_2p_path_enemy_short_angle_path_points_07
};

PATH_TAG PathEnemyRoute6 = {
#include "assets/stg50D/PathEnemyRoute6.inc"
    PathEnemyRoute6_fields_0(mad_space_2p_path_enemy_short_angle_path_points_07, NULL)
};

ShortAnglePathPoint mad_space_2p_path_enemy_short_angle_path_points_08[11] = {
ASSET_mad_space_2p_path_enemy_short_angle_path_points_08
};

PATH_TAG PathEnemyRoute7 = {
#include "assets/stg50D/PathEnemyRoute7.inc"
    PathEnemyRoute7_fields_0(mad_space_2p_path_enemy_short_angle_path_points_08, NULL)
};

ShortAnglePathPoint mad_space_2p_path_enemy_short_angle_path_points_09[25] = {
ASSET_mad_space_2p_path_enemy_short_angle_path_points_09
};

PATH_TAG PathEnemyRoute8 = {
#include "assets/stg50D/PathEnemyRoute8.inc"
    PathEnemyRoute8_fields_0(mad_space_2p_path_enemy_short_angle_path_points_09, NULL)
};

ShortAnglePathPoint mad_space_2p_path_enemy_short_angle_path_points_10[17] = {
ASSET_mad_space_2p_path_enemy_short_angle_path_points_10
};

PATH_TAG PathEnemyRoute9 = {
#include "assets/stg50D/PathEnemyRoute9.inc"
    PathEnemyRoute9_fields_0(mad_space_2p_path_enemy_short_angle_path_points_10, NULL)
};

ShortAnglePathPoint mad_space_2p_path_enemy_short_angle_path_points_11[11] = {
ASSET_mad_space_2p_path_enemy_short_angle_path_points_11
};

PATH_TAG PathEnemyRoute10 = {
#include "assets/stg50D/PathEnemyRoute10.inc"
    PathEnemyRoute10_fields_0(mad_space_2p_path_enemy_short_angle_path_points_11, NULL)
};

ShortAnglePathPoint mad_space_2p_path_enemy_short_angle_path_points_12[27] = {
ASSET_mad_space_2p_path_enemy_short_angle_path_points_12
};

PATH_TAG PathEnemyRoute11 = {
#include "assets/stg50D/PathEnemyRoute11.inc"
    PathEnemyRoute11_fields_0(mad_space_2p_path_enemy_short_angle_path_points_12, NULL)
};

#include "src/OBJECT/shared/assets/enemy/path/path_enemy_collision_shapes.inc"

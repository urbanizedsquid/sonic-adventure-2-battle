#include "assets/stg07D/path_enemy_textures_and_polygons.inc"

#include "OBJECT/chunk_geometry.h"

#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)

char TimedBurstTextureArchive[9] __attribute__((aligned(4))) = "E_EXPTEX";
char TimedBurstTextureTaskName[7] __attribute__((aligned(4))) = "ManTex";
char aquatic_mine_enemy_01_label_1[9] __attribute__((aligned(8))) = "enemy_01";
char aquatic_mine_gun01_label_1[6] __attribute__((aligned(4))) = "gun01";
char aquatic_mine_gun_logo001_label_1[12] __attribute__((aligned(4))) = "gun_logo001";
char aquatic_mine_gun_num01_label_1[10] __attribute__((aligned(4))) = "gun_num01";

NJS_TEXNAME aquatic_mine_path_enemy_textures_and_polygons_texture_names_1[4] = {
    { aquatic_mine_enemy_01_label_1, NJD_TEXATTR_TYPE_FILE, 0 },
    { aquatic_mine_gun01_label_1, NJD_TEXATTR_TYPE_FILE, 0 },
    { aquatic_mine_gun_logo001_label_1, NJD_TEXATTR_TYPE_FILE, 0 },
    { aquatic_mine_gun_num01_label_1, NJD_TEXATTR_TYPE_FILE, 0 },
};

NJS_TEXLIST PathEnemyTextures0 = {
#include "assets/stg07D/PathEnemyTextures0.inc"
    PathEnemyTextures0_fields_0(aquatic_mine_path_enemy_textures_and_polygons_texture_names_1)
};

char aquatic_mine_enemy2_label_1[7] __attribute__((aligned(4))) = "enemy2";
char aquatic_mine_gun_num04_label[10] __attribute__((aligned(4))) = "gun_num04";

NJS_TEXNAME aquatic_mine_path_enemy_textures_and_polygons_texture_names_2[5] = {
    { aquatic_mine_enemy2_label_1, NJD_TEXATTR_TYPE_FILE, 0 },
    { aquatic_mine_enemy_01_label_1, NJD_TEXATTR_TYPE_FILE, 0 },
    { aquatic_mine_gun01_label_1, NJD_TEXATTR_TYPE_FILE, 0 },
    { aquatic_mine_gun_logo001_label_1, NJD_TEXATTR_TYPE_FILE, 0 },
    { aquatic_mine_gun_num04_label, NJD_TEXATTR_TYPE_FILE, 0 },
};

NJS_TEXLIST PathEnemyTextures1 = {
#include "assets/stg07D/PathEnemyTextures1.inc"
    PathEnemyTextures1_fields_0(aquatic_mine_path_enemy_textures_and_polygons_texture_names_2)
};

Sint16 aquatic_mine_path_enemy_textures_and_polygons_signed_halfwords[358] = {
ASSET_aquatic_mine_path_enemy_textures_and_polygons_signed_halfwords
};

#include "assets/stg07D/path_enemy.inc"

#include "samt/core.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/land.h"
#ifndef __cdecl
#define __cdecl
#endif
/* Every retained definition below has a model/mesh count or SDK pointer-graph role. */
#include "OBJECT/chunk_geometry.h"
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
#define CNK_VERTEX_INDEX(index) (index)
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[35];
    Uint32 end;
} CnkNormalStream35;
typedef char CheckSize_CnkNormalStream35[(sizeof(CnkNormalStream35) == 852) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[54];
    Uint32 end;
} CnkNormalStream54;
typedef char CheckSize_CnkNormalStream54[(sizeof(CnkNormalStream54) == 1308) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[42];
    Uint32 end;
} CnkNormalStream42;
typedef char CheckSize_CnkNormalStream42[(sizeof(CnkNormalStream42) == 1020) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[55];
    Uint32 end;
} CnkNormalStream55;
typedef char CheckSize_CnkNormalStream55[(sizeof(CnkNormalStream55) == 1332) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[25];
    Uint32 end;
} CnkNormalStream25;
typedef char CheckSize_CnkNormalStream25[(sizeof(CnkNormalStream25) == 612) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[51];
    Uint32 end;
} CnkNormalStream51;
typedef char CheckSize_CnkNormalStream51[(sizeof(CnkNormalStream51) == 1236) ? 1 : -1];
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
    CnkNormalVertex vertices[19];
    Uint32 end;
} CnkNormalStream19;
typedef char CheckSize_CnkNormalStream19[(sizeof(CnkNormalStream19) == 468) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[44];
    Uint32 end;
} CnkNormalStream44;
typedef char CheckSize_CnkNormalStream44[(sizeof(CnkNormalStream44) == 1068) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[6];
    Uint32 end;
} CnkNormalStream6;
typedef char CheckSize_CnkNormalStream6[(sizeof(CnkNormalStream6) == 156) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[20];
    Uint32 end;
} CnkNormalStream20;
typedef char CheckSize_CnkNormalStream20[(sizeof(CnkNormalStream20) == 492) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[43];
    Uint32 end;
} CnkNormalStream43;
typedef char CheckSize_CnkNormalStream43[(sizeof(CnkNormalStream43) == 1044) ? 1 : -1];
extern Sint16 aquatic_mine_path_enemy_textures_and_polygons_signed_halfwords[358];
extern CnkNormalStream35 aquatic_mine_path_enemy_vertex_list_1;
extern NJS_CNK_MODEL PathEnemyDamageModel4;
extern NJS_CNK_OBJECT aquatic_mine_path_enemy_chunk_object_1;
extern Sint16 aquatic_mine_path_enemy_signed_halfwords_1[631];
extern CnkNormalStream54 aquatic_mine_path_enemy_vertex_list_2;
extern NJS_CNK_MODEL PathEnemyDamageModel5;
extern NJS_CNK_OBJECT aquatic_mine_path_enemy_chunk_object_2;
extern Sint16 aquatic_mine_path_enemy_signed_halfwords_2[359];
extern CnkNormalStream42 aquatic_mine_path_enemy_vertex_list_3;
extern NJS_CNK_MODEL PathEnemyDamageModel6;
extern NJS_CNK_OBJECT aquatic_mine_path_enemy_chunk_object_3;
extern NJS_CNK_OBJECT PathEnemyObject1;
extern Sint16 aquatic_mine_path_enemy_signed_halfwords_3[641];
extern CnkNormalStream55 aquatic_mine_path_enemy_vertex_list_4;
extern NJS_CNK_MODEL PathEnemyDamageModel0;
extern NJS_CNK_OBJECT aquatic_mine_path_enemy_chunk_object_4;
extern Sint16 aquatic_mine_path_enemy_signed_halfwords_4[217];
extern CnkNormalStream25 aquatic_mine_path_enemy_vertex_list_5;
extern NJS_CNK_MODEL PathEnemyDamageModel1;
extern NJS_CNK_OBJECT aquatic_mine_path_enemy_chunk_object_5;
extern Sint16 aquatic_mine_path_enemy_signed_halfwords_5[465];
extern CnkNormalStream51 aquatic_mine_path_enemy_vertex_list_6;
extern NJS_CNK_MODEL PathEnemyDamageModel2;
extern NJS_CNK_OBJECT aquatic_mine_path_enemy_chunk_object_6;
extern Sint16 aquatic_mine_path_enemy_signed_halfwords_6[359];
extern CnkNormalStream42 aquatic_mine_path_enemy_vertex_list_7;
extern NJS_CNK_MODEL PathEnemyDamageModel3;
extern NJS_CNK_OBJECT aquatic_mine_path_enemy_chunk_object_7;
extern NJS_CNK_OBJECT PathEnemyObject0;
extern Sint16 aquatic_mine_path_enemy_signed_halfwords_7[101];
extern CnkNormalStream12 aquatic_mine_path_enemy_vertex_list_8;
extern NJS_CNK_MODEL PathEnemyDamageModel7;
extern NJS_CNK_OBJECT aquatic_mine_path_enemy_chunk_object_8;
extern Sint16 aquatic_mine_path_enemy_signed_halfwords_8[157];
extern CnkNormalStream19 aquatic_mine_path_enemy_vertex_list_9;
extern NJS_CNK_MODEL PathEnemyDamageModel8;
extern NJS_CNK_OBJECT aquatic_mine_path_enemy_chunk_object_9;
extern Sint16 aquatic_mine_path_enemy_signed_halfwords_9[163];
extern CnkNormalStream19 aquatic_mine_path_enemy_vertex_list_10;
extern NJS_CNK_MODEL PathEnemyDamageModel9;
extern NJS_CNK_OBJECT aquatic_mine_path_enemy_chunk_object_10;
extern Sint16 aquatic_mine_path_enemy_signed_halfwords_10[101];
extern CnkNormalStream12 aquatic_mine_path_enemy_vertex_list_11;
extern NJS_CNK_MODEL PathEnemyDamageModel10;
extern NJS_CNK_OBJECT aquatic_mine_path_enemy_chunk_object_11;
extern Sint16 aquatic_mine_path_enemy_signed_halfwords_11[353];
extern CnkNormalStream44 aquatic_mine_path_enemy_vertex_list_12;
extern NJS_CNK_MODEL PathEnemyDamageModel11;
extern NJS_CNK_OBJECT aquatic_mine_path_enemy_chunk_object_12;
extern Sint16 aquatic_mine_path_enemy_signed_halfwords_12[57];
extern CnkNormalStream6 aquatic_mine_path_enemy_vertex_list_13;
extern NJS_CNK_MODEL PathEnemyDamageModel12;
extern NJS_CNK_OBJECT aquatic_mine_path_enemy_chunk_object_13;
extern Sint16 aquatic_mine_path_enemy_signed_halfwords_13[57];
extern CnkNormalStream6 aquatic_mine_path_enemy_vertex_list_14;
extern NJS_CNK_MODEL PathEnemyDamageModel13;
extern NJS_CNK_OBJECT aquatic_mine_path_enemy_chunk_object_14;
extern Sint16 aquatic_mine_path_enemy_signed_halfwords_14[353];
extern CnkNormalStream44 aquatic_mine_path_enemy_vertex_list_15;
extern NJS_CNK_MODEL PathEnemyDamageModel14;
extern NJS_CNK_OBJECT aquatic_mine_path_enemy_chunk_object_15;
extern Sint16 aquatic_mine_path_enemy_signed_halfwords_15[65];
extern CnkNormalStream12 aquatic_mine_path_enemy_vertex_list_16;
extern NJS_CNK_MODEL PathEnemyDamageModel15;
extern NJS_CNK_OBJECT aquatic_mine_path_enemy_chunk_object_16;
extern Sint16 aquatic_mine_path_enemy_signed_halfwords_16[207];
extern CnkNormalStream20 aquatic_mine_path_enemy_vertex_list_17;
extern NJS_CNK_MODEL PathEnemyDamageModel16;
extern NJS_CNK_OBJECT aquatic_mine_path_enemy_chunk_object_17;
extern Sint16 aquatic_mine_path_enemy_signed_halfwords_17[445];
extern CnkNormalStream43 aquatic_mine_path_enemy_vertex_list_18;
extern NJS_CNK_MODEL PathEnemyDamageModel17;
extern NJS_CNK_OBJECT PathEnemyObject2;
extern Sint16 aquatic_mine_path_enemy_signed_halfwords_18[101];
extern CnkNormalStream12 aquatic_mine_path_enemy_vertex_list_19;
extern NJS_CNK_MODEL PathEnemyDamageModel18;
extern NJS_CNK_OBJECT aquatic_mine_path_enemy_chunk_object_18;
extern Sint16 aquatic_mine_path_enemy_signed_halfwords_19[157];
extern CnkNormalStream19 aquatic_mine_path_enemy_vertex_list_20;
extern NJS_CNK_MODEL PathEnemyDamageModel19;
extern NJS_CNK_OBJECT aquatic_mine_path_enemy_chunk_object_19;
extern Sint16 aquatic_mine_path_enemy_signed_halfwords_20[163];
extern CnkNormalStream19 aquatic_mine_path_enemy_vertex_list_21;
extern NJS_CNK_MODEL PathEnemyDamageModel20;
extern NJS_CNK_OBJECT aquatic_mine_path_enemy_chunk_object_20;
extern Sint16 aquatic_mine_path_enemy_signed_halfwords_21[101];
extern CnkNormalStream12 aquatic_mine_path_enemy_vertex_list_22;
extern NJS_CNK_MODEL PathEnemyDamageModel21;
extern NJS_CNK_OBJECT aquatic_mine_path_enemy_chunk_object_21;
extern Sint16 aquatic_mine_path_enemy_signed_halfwords_22[353];
extern CnkNormalStream44 aquatic_mine_path_enemy_vertex_list_23;
extern NJS_CNK_MODEL PathEnemyDamageModel22;
extern NJS_CNK_OBJECT aquatic_mine_path_enemy_chunk_object_22;
extern Sint16 aquatic_mine_path_enemy_signed_halfwords_23[353];
extern CnkNormalStream44 aquatic_mine_path_enemy_vertex_list_24;
extern NJS_CNK_MODEL PathEnemyDamageModel23;
extern NJS_CNK_OBJECT aquatic_mine_path_enemy_chunk_object_23;
extern Sint16 aquatic_mine_path_enemy_signed_halfwords_24[57];
extern CnkNormalStream6 aquatic_mine_path_enemy_vertex_list_25;
extern NJS_CNK_MODEL PathEnemyDamageModel24;
extern NJS_CNK_OBJECT aquatic_mine_path_enemy_chunk_object_24;
extern Sint16 aquatic_mine_path_enemy_signed_halfwords_25[57];
extern CnkNormalStream6 aquatic_mine_path_enemy_vertex_list_26;
extern NJS_CNK_MODEL PathEnemyDamageModel25;
extern NJS_CNK_OBJECT aquatic_mine_path_enemy_chunk_object_25;
extern Sint16 aquatic_mine_path_enemy_signed_halfwords_26[65];
extern CnkNormalStream12 aquatic_mine_path_enemy_vertex_list_27;
extern NJS_CNK_MODEL PathEnemyDamageModel26;
extern NJS_CNK_OBJECT aquatic_mine_path_enemy_chunk_object_26;
extern Sint16 aquatic_mine_path_enemy_signed_halfwords_27[207];
extern CnkNormalStream20 aquatic_mine_path_enemy_vertex_list_28;
extern NJS_CNK_MODEL PathEnemyDamageModel27;
extern NJS_CNK_OBJECT aquatic_mine_path_enemy_chunk_object_27;
extern Sint16 aquatic_mine_path_enemy_signed_halfwords_28[445];
extern CnkNormalStream43 aquatic_mine_path_enemy_vertex_list_29;
extern NJS_CNK_MODEL PathEnemyDamageModel28;
extern NJS_CNK_OBJECT PathEnemyObject3;

CnkNormalStream35 aquatic_mine_path_enemy_vertex_list_1 = {
ASSET_aquatic_mine_path_enemy_vertex_list_1
};

NJS_CNK_MODEL PathEnemyDamageModel4 = {
#include "assets/stg07D/PathEnemyDamageModel4.inc"
    PathEnemyDamageModel4_fields_0((Sint32*)&aquatic_mine_path_enemy_vertex_list_1, aquatic_mine_path_enemy_textures_and_polygons_signed_halfwords)
};

NJS_CNK_OBJECT aquatic_mine_path_enemy_chunk_object_1 = {
#include "assets/stg07D/aquatic_mine_path_enemy_chunk_object_1.inc"
    aquatic_mine_path_enemy_chunk_object_1_fields_0(&PathEnemyDamageModel4, NULL, NULL)
};

Sint16 aquatic_mine_path_enemy_signed_halfwords_1[631] = {
ASSET_aquatic_mine_path_enemy_signed_halfwords_1
};

CnkNormalStream54 aquatic_mine_path_enemy_vertex_list_2 = {
ASSET_aquatic_mine_path_enemy_vertex_list_2
};

NJS_CNK_MODEL PathEnemyDamageModel5 = {
#include "assets/stg07D/PathEnemyDamageModel5.inc"
    PathEnemyDamageModel5_fields_0((Sint32*)&aquatic_mine_path_enemy_vertex_list_2, aquatic_mine_path_enemy_signed_halfwords_1)
};

NJS_CNK_OBJECT aquatic_mine_path_enemy_chunk_object_2 = {
#include "assets/stg07D/aquatic_mine_path_enemy_chunk_object_2.inc"
    aquatic_mine_path_enemy_chunk_object_2_fields_0(&PathEnemyDamageModel5, NULL, &aquatic_mine_path_enemy_chunk_object_1)
};

Sint16 aquatic_mine_path_enemy_signed_halfwords_2[359] = {
ASSET_aquatic_mine_path_enemy_signed_halfwords_2
};

CnkNormalStream42 aquatic_mine_path_enemy_vertex_list_3 = {
ASSET_aquatic_mine_path_enemy_vertex_list_3
};

NJS_CNK_MODEL PathEnemyDamageModel6 = {
#include "assets/stg07D/PathEnemyDamageModel6.inc"
    PathEnemyDamageModel6_fields_0((Sint32*)&aquatic_mine_path_enemy_vertex_list_3, aquatic_mine_path_enemy_signed_halfwords_2)
};

NJS_CNK_OBJECT aquatic_mine_path_enemy_chunk_object_3 = {
#include "assets/stg07D/aquatic_mine_path_enemy_chunk_object_3.inc"
    aquatic_mine_path_enemy_chunk_object_3_fields_0(&PathEnemyDamageModel6, NULL, &aquatic_mine_path_enemy_chunk_object_2)
};

NJS_CNK_OBJECT PathEnemyObject1 = {
#include "assets/stg07D/PathEnemyObject1.inc"
    PathEnemyObject1_fields_0(NULL, &aquatic_mine_path_enemy_chunk_object_3, NULL)
};

Sint16 aquatic_mine_path_enemy_signed_halfwords_3[641] = {
ASSET_aquatic_mine_path_enemy_signed_halfwords_3
};

CnkNormalStream55 aquatic_mine_path_enemy_vertex_list_4 = {
ASSET_aquatic_mine_path_enemy_vertex_list_4
};

NJS_CNK_MODEL PathEnemyDamageModel0 = {
#include "assets/stg07D/PathEnemyDamageModel0.inc"
    PathEnemyDamageModel0_fields_0((Sint32*)&aquatic_mine_path_enemy_vertex_list_4, aquatic_mine_path_enemy_signed_halfwords_3)
};

NJS_CNK_OBJECT aquatic_mine_path_enemy_chunk_object_4 = {
#include "assets/stg07D/aquatic_mine_path_enemy_chunk_object_4.inc"
    aquatic_mine_path_enemy_chunk_object_4_fields_0(&PathEnemyDamageModel0, NULL, NULL)
};

Sint16 aquatic_mine_path_enemy_signed_halfwords_4[217] = {
ASSET_aquatic_mine_path_enemy_signed_halfwords_4
};

CnkNormalStream25 aquatic_mine_path_enemy_vertex_list_5 = {
ASSET_aquatic_mine_path_enemy_vertex_list_5
};

NJS_CNK_MODEL PathEnemyDamageModel1 = {
#include "assets/stg07D/PathEnemyDamageModel1.inc"
    PathEnemyDamageModel1_fields_0((Sint32*)&aquatic_mine_path_enemy_vertex_list_5, aquatic_mine_path_enemy_signed_halfwords_4)
};

NJS_CNK_OBJECT aquatic_mine_path_enemy_chunk_object_5 = {
#include "assets/stg07D/aquatic_mine_path_enemy_chunk_object_5.inc"
    aquatic_mine_path_enemy_chunk_object_5_fields_0(&PathEnemyDamageModel1, NULL, &aquatic_mine_path_enemy_chunk_object_4)
};

Sint16 aquatic_mine_path_enemy_signed_halfwords_5[465] = {
ASSET_aquatic_mine_path_enemy_signed_halfwords_5
};

CnkNormalStream51 aquatic_mine_path_enemy_vertex_list_6 = {
ASSET_aquatic_mine_path_enemy_vertex_list_6
};

NJS_CNK_MODEL PathEnemyDamageModel2 = {
#include "assets/stg07D/PathEnemyDamageModel2.inc"
    PathEnemyDamageModel2_fields_0((Sint32*)&aquatic_mine_path_enemy_vertex_list_6, aquatic_mine_path_enemy_signed_halfwords_5)
};

NJS_CNK_OBJECT aquatic_mine_path_enemy_chunk_object_6 = {
#include "assets/stg07D/aquatic_mine_path_enemy_chunk_object_6.inc"
    aquatic_mine_path_enemy_chunk_object_6_fields_0(&PathEnemyDamageModel2, NULL, &aquatic_mine_path_enemy_chunk_object_5)
};

Sint16 aquatic_mine_path_enemy_signed_halfwords_6[359] = {
ASSET_aquatic_mine_path_enemy_signed_halfwords_6
};

CnkNormalStream42 aquatic_mine_path_enemy_vertex_list_7 = {
ASSET_aquatic_mine_path_enemy_vertex_list_7
};

NJS_CNK_MODEL PathEnemyDamageModel3 = {
#include "assets/stg07D/PathEnemyDamageModel3.inc"
    PathEnemyDamageModel3_fields_0((Sint32*)&aquatic_mine_path_enemy_vertex_list_7, aquatic_mine_path_enemy_signed_halfwords_6)
};

NJS_CNK_OBJECT aquatic_mine_path_enemy_chunk_object_7 = {
#include "assets/stg07D/aquatic_mine_path_enemy_chunk_object_7.inc"
    aquatic_mine_path_enemy_chunk_object_7_fields_0(&PathEnemyDamageModel3, NULL, &aquatic_mine_path_enemy_chunk_object_6)
};

NJS_CNK_OBJECT PathEnemyObject0 = {
#include "assets/stg07D/PathEnemyObject0.inc"
    PathEnemyObject0_fields_0(NULL, &aquatic_mine_path_enemy_chunk_object_7, NULL)
};

Sint16 aquatic_mine_path_enemy_signed_halfwords_7[101] = {
ASSET_aquatic_mine_path_enemy_signed_halfwords_7
};

CnkNormalStream12 aquatic_mine_path_enemy_vertex_list_8 = {
ASSET_aquatic_mine_path_enemy_vertex_list_8
};

NJS_CNK_MODEL PathEnemyDamageModel7 = {
#include "assets/stg07D/PathEnemyDamageModel7.inc"
    PathEnemyDamageModel7_fields_0((Sint32*)&aquatic_mine_path_enemy_vertex_list_8, aquatic_mine_path_enemy_signed_halfwords_7)
};

NJS_CNK_OBJECT aquatic_mine_path_enemy_chunk_object_8 = {
#include "assets/stg07D/aquatic_mine_path_enemy_chunk_object_8.inc"
    aquatic_mine_path_enemy_chunk_object_8_fields_0(&PathEnemyDamageModel7, NULL, NULL)
};

Sint16 aquatic_mine_path_enemy_signed_halfwords_8[157] = {
ASSET_aquatic_mine_path_enemy_signed_halfwords_8
};

CnkNormalStream19 aquatic_mine_path_enemy_vertex_list_9 = {
ASSET_aquatic_mine_path_enemy_vertex_list_9
};

NJS_CNK_MODEL PathEnemyDamageModel8 = {
#include "assets/stg07D/PathEnemyDamageModel8.inc"
    PathEnemyDamageModel8_fields_0((Sint32*)&aquatic_mine_path_enemy_vertex_list_9, aquatic_mine_path_enemy_signed_halfwords_8)
};

NJS_CNK_OBJECT aquatic_mine_path_enemy_chunk_object_9 = {
#include "assets/stg07D/aquatic_mine_path_enemy_chunk_object_9.inc"
    aquatic_mine_path_enemy_chunk_object_9_fields_0(&PathEnemyDamageModel8, NULL, &aquatic_mine_path_enemy_chunk_object_8)
};

Sint16 aquatic_mine_path_enemy_signed_halfwords_9[163] = {
ASSET_aquatic_mine_path_enemy_signed_halfwords_9
};

CnkNormalStream19 aquatic_mine_path_enemy_vertex_list_10 = {
ASSET_aquatic_mine_path_enemy_vertex_list_10
};

NJS_CNK_MODEL PathEnemyDamageModel9 = {
#include "assets/stg07D/PathEnemyDamageModel9.inc"
    PathEnemyDamageModel9_fields_0((Sint32*)&aquatic_mine_path_enemy_vertex_list_10, aquatic_mine_path_enemy_signed_halfwords_9)
};

NJS_CNK_OBJECT aquatic_mine_path_enemy_chunk_object_10 = {
#include "assets/stg07D/aquatic_mine_path_enemy_chunk_object_10.inc"
    aquatic_mine_path_enemy_chunk_object_10_fields_0(&PathEnemyDamageModel9, NULL, &aquatic_mine_path_enemy_chunk_object_9)
};

Sint16 aquatic_mine_path_enemy_signed_halfwords_10[101] = {
ASSET_aquatic_mine_path_enemy_signed_halfwords_10
};

CnkNormalStream12 aquatic_mine_path_enemy_vertex_list_11 = {
ASSET_aquatic_mine_path_enemy_vertex_list_11
};

NJS_CNK_MODEL PathEnemyDamageModel10 = {
#include "assets/stg07D/PathEnemyDamageModel10.inc"
    PathEnemyDamageModel10_fields_0((Sint32*)&aquatic_mine_path_enemy_vertex_list_11, aquatic_mine_path_enemy_signed_halfwords_10)
};

NJS_CNK_OBJECT aquatic_mine_path_enemy_chunk_object_11 = {
#include "assets/stg07D/aquatic_mine_path_enemy_chunk_object_11.inc"
    aquatic_mine_path_enemy_chunk_object_11_fields_0(&PathEnemyDamageModel10, NULL, &aquatic_mine_path_enemy_chunk_object_10)
};

Sint16 aquatic_mine_path_enemy_signed_halfwords_11[353] = {
ASSET_aquatic_mine_path_enemy_signed_halfwords_11
};

CnkNormalStream44 aquatic_mine_path_enemy_vertex_list_12 = {
ASSET_aquatic_mine_path_enemy_vertex_list_12
};

NJS_CNK_MODEL PathEnemyDamageModel11 = {
#include "assets/stg07D/PathEnemyDamageModel11.inc"
    PathEnemyDamageModel11_fields_0((Sint32*)&aquatic_mine_path_enemy_vertex_list_12, aquatic_mine_path_enemy_signed_halfwords_11)
};

NJS_CNK_OBJECT aquatic_mine_path_enemy_chunk_object_12 = {
#include "assets/stg07D/aquatic_mine_path_enemy_chunk_object_12.inc"
    aquatic_mine_path_enemy_chunk_object_12_fields_0(&PathEnemyDamageModel11, NULL, NULL)
};

Sint16 aquatic_mine_path_enemy_signed_halfwords_12[57] = {
ASSET_aquatic_mine_path_enemy_signed_halfwords_12
};

CnkNormalStream6 aquatic_mine_path_enemy_vertex_list_13 = {
ASSET_aquatic_mine_path_enemy_vertex_list_13
};

NJS_CNK_MODEL PathEnemyDamageModel12 = {
#include "assets/stg07D/PathEnemyDamageModel12.inc"
    PathEnemyDamageModel12_fields_0((Sint32*)&aquatic_mine_path_enemy_vertex_list_13, aquatic_mine_path_enemy_signed_halfwords_12)
};

NJS_CNK_OBJECT aquatic_mine_path_enemy_chunk_object_13 = {
#include "assets/stg07D/aquatic_mine_path_enemy_chunk_object_13.inc"
    aquatic_mine_path_enemy_chunk_object_13_fields_0(&PathEnemyDamageModel12, NULL, &aquatic_mine_path_enemy_chunk_object_12)
};

Sint16 aquatic_mine_path_enemy_signed_halfwords_13[57] = {
ASSET_aquatic_mine_path_enemy_signed_halfwords_13
};

CnkNormalStream6 aquatic_mine_path_enemy_vertex_list_14 = {
ASSET_aquatic_mine_path_enemy_vertex_list_14
};

NJS_CNK_MODEL PathEnemyDamageModel13 = {
#include "assets/stg07D/PathEnemyDamageModel13.inc"
    PathEnemyDamageModel13_fields_0((Sint32*)&aquatic_mine_path_enemy_vertex_list_14, aquatic_mine_path_enemy_signed_halfwords_13)
};

NJS_CNK_OBJECT aquatic_mine_path_enemy_chunk_object_14 = {
#include "assets/stg07D/aquatic_mine_path_enemy_chunk_object_14.inc"
    aquatic_mine_path_enemy_chunk_object_14_fields_0(&PathEnemyDamageModel13, NULL, &aquatic_mine_path_enemy_chunk_object_13)
};

Sint16 aquatic_mine_path_enemy_signed_halfwords_14[353] = {
ASSET_aquatic_mine_path_enemy_signed_halfwords_14
};

CnkNormalStream44 aquatic_mine_path_enemy_vertex_list_15 = {
ASSET_aquatic_mine_path_enemy_vertex_list_15
};

NJS_CNK_MODEL PathEnemyDamageModel14 = {
#include "assets/stg07D/PathEnemyDamageModel14.inc"
    PathEnemyDamageModel14_fields_0((Sint32*)&aquatic_mine_path_enemy_vertex_list_15, aquatic_mine_path_enemy_signed_halfwords_14)
};

NJS_CNK_OBJECT aquatic_mine_path_enemy_chunk_object_15 = {
#include "assets/stg07D/aquatic_mine_path_enemy_chunk_object_15.inc"
    aquatic_mine_path_enemy_chunk_object_15_fields_0(&PathEnemyDamageModel14, NULL, &aquatic_mine_path_enemy_chunk_object_14)
};

Sint16 aquatic_mine_path_enemy_signed_halfwords_15[65] = {
ASSET_aquatic_mine_path_enemy_signed_halfwords_15
};

CnkNormalStream12 aquatic_mine_path_enemy_vertex_list_16 = {
ASSET_aquatic_mine_path_enemy_vertex_list_16
};

NJS_CNK_MODEL PathEnemyDamageModel15 = {
#include "assets/stg07D/PathEnemyDamageModel15.inc"
    PathEnemyDamageModel15_fields_0((Sint32*)&aquatic_mine_path_enemy_vertex_list_16, aquatic_mine_path_enemy_signed_halfwords_15)
};

NJS_CNK_OBJECT aquatic_mine_path_enemy_chunk_object_16 = {
#include "assets/stg07D/aquatic_mine_path_enemy_chunk_object_16.inc"
    aquatic_mine_path_enemy_chunk_object_16_fields_0(&PathEnemyDamageModel15, &aquatic_mine_path_enemy_chunk_object_15, NULL)
};

Sint16 aquatic_mine_path_enemy_signed_halfwords_16[207] = {
ASSET_aquatic_mine_path_enemy_signed_halfwords_16
};

CnkNormalStream20 aquatic_mine_path_enemy_vertex_list_17 = {
ASSET_aquatic_mine_path_enemy_vertex_list_17
};

NJS_CNK_MODEL PathEnemyDamageModel16 = {
#include "assets/stg07D/PathEnemyDamageModel16.inc"
    PathEnemyDamageModel16_fields_0((Sint32*)&aquatic_mine_path_enemy_vertex_list_17, aquatic_mine_path_enemy_signed_halfwords_16)
};

NJS_CNK_OBJECT aquatic_mine_path_enemy_chunk_object_17 = {
#include "assets/stg07D/aquatic_mine_path_enemy_chunk_object_17.inc"
    aquatic_mine_path_enemy_chunk_object_17_fields_0(&PathEnemyDamageModel16, &aquatic_mine_path_enemy_chunk_object_16, &aquatic_mine_path_enemy_chunk_object_11)
};

Sint16 aquatic_mine_path_enemy_signed_halfwords_17[445] = {
ASSET_aquatic_mine_path_enemy_signed_halfwords_17
};

CnkNormalStream43 aquatic_mine_path_enemy_vertex_list_18 = {
ASSET_aquatic_mine_path_enemy_vertex_list_18
};

NJS_CNK_MODEL PathEnemyDamageModel17 = {
#include "assets/stg07D/PathEnemyDamageModel17.inc"
    PathEnemyDamageModel17_fields_0((Sint32*)&aquatic_mine_path_enemy_vertex_list_18, aquatic_mine_path_enemy_signed_halfwords_17)
};

NJS_CNK_OBJECT PathEnemyObject2 = {
#include "assets/stg07D/PathEnemyObject2.inc"
    PathEnemyObject2_fields_0(&PathEnemyDamageModel17, &aquatic_mine_path_enemy_chunk_object_17, NULL)
};

Sint16 aquatic_mine_path_enemy_signed_halfwords_18[101] = {
ASSET_aquatic_mine_path_enemy_signed_halfwords_18
};

CnkNormalStream12 aquatic_mine_path_enemy_vertex_list_19 = {
ASSET_aquatic_mine_path_enemy_vertex_list_19
};

NJS_CNK_MODEL PathEnemyDamageModel18 = {
#include "assets/stg07D/PathEnemyDamageModel18.inc"
    PathEnemyDamageModel18_fields_0((Sint32*)&aquatic_mine_path_enemy_vertex_list_19, aquatic_mine_path_enemy_signed_halfwords_18)
};

NJS_CNK_OBJECT aquatic_mine_path_enemy_chunk_object_18 = {
#include "assets/stg07D/aquatic_mine_path_enemy_chunk_object_18.inc"
    aquatic_mine_path_enemy_chunk_object_18_fields_0(&PathEnemyDamageModel18, NULL, NULL)
};

Sint16 aquatic_mine_path_enemy_signed_halfwords_19[157] = {
ASSET_aquatic_mine_path_enemy_signed_halfwords_19
};

CnkNormalStream19 aquatic_mine_path_enemy_vertex_list_20 = {
ASSET_aquatic_mine_path_enemy_vertex_list_20
};

NJS_CNK_MODEL PathEnemyDamageModel19 = {
#include "assets/stg07D/PathEnemyDamageModel19.inc"
    PathEnemyDamageModel19_fields_0((Sint32*)&aquatic_mine_path_enemy_vertex_list_20, aquatic_mine_path_enemy_signed_halfwords_19)
};

NJS_CNK_OBJECT aquatic_mine_path_enemy_chunk_object_19 = {
#include "assets/stg07D/aquatic_mine_path_enemy_chunk_object_19.inc"
    aquatic_mine_path_enemy_chunk_object_19_fields_0(&PathEnemyDamageModel19, NULL, &aquatic_mine_path_enemy_chunk_object_18)
};

Sint16 aquatic_mine_path_enemy_signed_halfwords_20[163] = {
ASSET_aquatic_mine_path_enemy_signed_halfwords_20
};

CnkNormalStream19 aquatic_mine_path_enemy_vertex_list_21 = {
ASSET_aquatic_mine_path_enemy_vertex_list_21
};

NJS_CNK_MODEL PathEnemyDamageModel20 = {
#include "assets/stg07D/PathEnemyDamageModel20.inc"
    PathEnemyDamageModel20_fields_0((Sint32*)&aquatic_mine_path_enemy_vertex_list_21, aquatic_mine_path_enemy_signed_halfwords_20)
};

NJS_CNK_OBJECT aquatic_mine_path_enemy_chunk_object_20 = {
#include "assets/stg07D/aquatic_mine_path_enemy_chunk_object_20.inc"
    aquatic_mine_path_enemy_chunk_object_20_fields_0(&PathEnemyDamageModel20, NULL, &aquatic_mine_path_enemy_chunk_object_19)
};

Sint16 aquatic_mine_path_enemy_signed_halfwords_21[101] = {
ASSET_aquatic_mine_path_enemy_signed_halfwords_21
};

CnkNormalStream12 aquatic_mine_path_enemy_vertex_list_22 = {
ASSET_aquatic_mine_path_enemy_vertex_list_22
};

NJS_CNK_MODEL PathEnemyDamageModel21 = {
#include "assets/stg07D/PathEnemyDamageModel21.inc"
    PathEnemyDamageModel21_fields_0((Sint32*)&aquatic_mine_path_enemy_vertex_list_22, aquatic_mine_path_enemy_signed_halfwords_21)
};

NJS_CNK_OBJECT aquatic_mine_path_enemy_chunk_object_21 = {
#include "assets/stg07D/aquatic_mine_path_enemy_chunk_object_21.inc"
    aquatic_mine_path_enemy_chunk_object_21_fields_0(&PathEnemyDamageModel21, NULL, &aquatic_mine_path_enemy_chunk_object_20)
};

Sint16 aquatic_mine_path_enemy_signed_halfwords_22[353] = {
ASSET_aquatic_mine_path_enemy_signed_halfwords_22
};

CnkNormalStream44 aquatic_mine_path_enemy_vertex_list_23 = {
ASSET_aquatic_mine_path_enemy_vertex_list_23
};

NJS_CNK_MODEL PathEnemyDamageModel22 = {
#include "assets/stg07D/PathEnemyDamageModel22.inc"
    PathEnemyDamageModel22_fields_0((Sint32*)&aquatic_mine_path_enemy_vertex_list_23, aquatic_mine_path_enemy_signed_halfwords_22)
};

NJS_CNK_OBJECT aquatic_mine_path_enemy_chunk_object_22 = {
#include "assets/stg07D/aquatic_mine_path_enemy_chunk_object_22.inc"
    aquatic_mine_path_enemy_chunk_object_22_fields_0(&PathEnemyDamageModel22, NULL, NULL)
};

Sint16 aquatic_mine_path_enemy_signed_halfwords_23[353] = {
ASSET_aquatic_mine_path_enemy_signed_halfwords_23
};

CnkNormalStream44 aquatic_mine_path_enemy_vertex_list_24 = {
ASSET_aquatic_mine_path_enemy_vertex_list_24
};

NJS_CNK_MODEL PathEnemyDamageModel23 = {
#include "assets/stg07D/PathEnemyDamageModel23.inc"
    PathEnemyDamageModel23_fields_0((Sint32*)&aquatic_mine_path_enemy_vertex_list_24, aquatic_mine_path_enemy_signed_halfwords_23)
};

NJS_CNK_OBJECT aquatic_mine_path_enemy_chunk_object_23 = {
#include "assets/stg07D/aquatic_mine_path_enemy_chunk_object_23.inc"
    aquatic_mine_path_enemy_chunk_object_23_fields_0(&PathEnemyDamageModel23, NULL, &aquatic_mine_path_enemy_chunk_object_22)
};

Sint16 aquatic_mine_path_enemy_signed_halfwords_24[57] = {
ASSET_aquatic_mine_path_enemy_signed_halfwords_24
};

CnkNormalStream6 aquatic_mine_path_enemy_vertex_list_25 = {
ASSET_aquatic_mine_path_enemy_vertex_list_25
};

NJS_CNK_MODEL PathEnemyDamageModel24 = {
#include "assets/stg07D/PathEnemyDamageModel24.inc"
    PathEnemyDamageModel24_fields_0((Sint32*)&aquatic_mine_path_enemy_vertex_list_25, aquatic_mine_path_enemy_signed_halfwords_24)
};

NJS_CNK_OBJECT aquatic_mine_path_enemy_chunk_object_24 = {
#include "assets/stg07D/aquatic_mine_path_enemy_chunk_object_24.inc"
    aquatic_mine_path_enemy_chunk_object_24_fields_0(&PathEnemyDamageModel24, NULL, &aquatic_mine_path_enemy_chunk_object_23)
};

Sint16 aquatic_mine_path_enemy_signed_halfwords_25[57] = {
ASSET_aquatic_mine_path_enemy_signed_halfwords_25
};

CnkNormalStream6 aquatic_mine_path_enemy_vertex_list_26 = {
ASSET_aquatic_mine_path_enemy_vertex_list_26
};

NJS_CNK_MODEL PathEnemyDamageModel25 = {
#include "assets/stg07D/PathEnemyDamageModel25.inc"
    PathEnemyDamageModel25_fields_0((Sint32*)&aquatic_mine_path_enemy_vertex_list_26, aquatic_mine_path_enemy_signed_halfwords_25)
};

NJS_CNK_OBJECT aquatic_mine_path_enemy_chunk_object_25 = {
#include "assets/stg07D/aquatic_mine_path_enemy_chunk_object_25.inc"
    aquatic_mine_path_enemy_chunk_object_25_fields_0(&PathEnemyDamageModel25, NULL, &aquatic_mine_path_enemy_chunk_object_24)
};

Sint16 aquatic_mine_path_enemy_signed_halfwords_26[65] = {
ASSET_aquatic_mine_path_enemy_signed_halfwords_26
};

CnkNormalStream12 aquatic_mine_path_enemy_vertex_list_27 = {
ASSET_aquatic_mine_path_enemy_vertex_list_27
};

NJS_CNK_MODEL PathEnemyDamageModel26 = {
#include "assets/stg07D/PathEnemyDamageModel26.inc"
    PathEnemyDamageModel26_fields_0((Sint32*)&aquatic_mine_path_enemy_vertex_list_27, aquatic_mine_path_enemy_signed_halfwords_26)
};

NJS_CNK_OBJECT aquatic_mine_path_enemy_chunk_object_26 = {
#include "assets/stg07D/aquatic_mine_path_enemy_chunk_object_26.inc"
    aquatic_mine_path_enemy_chunk_object_26_fields_0(&PathEnemyDamageModel26, &aquatic_mine_path_enemy_chunk_object_25, NULL)
};

Sint16 aquatic_mine_path_enemy_signed_halfwords_27[207] = {
ASSET_aquatic_mine_path_enemy_signed_halfwords_27
};

CnkNormalStream20 aquatic_mine_path_enemy_vertex_list_28 = {
ASSET_aquatic_mine_path_enemy_vertex_list_28
};

NJS_CNK_MODEL PathEnemyDamageModel27 = {
#include "assets/stg07D/PathEnemyDamageModel27.inc"
    PathEnemyDamageModel27_fields_0((Sint32*)&aquatic_mine_path_enemy_vertex_list_28, aquatic_mine_path_enemy_signed_halfwords_27)
};

NJS_CNK_OBJECT aquatic_mine_path_enemy_chunk_object_27 = {
#include "assets/stg07D/aquatic_mine_path_enemy_chunk_object_27.inc"
    aquatic_mine_path_enemy_chunk_object_27_fields_0(&PathEnemyDamageModel27, &aquatic_mine_path_enemy_chunk_object_26, &aquatic_mine_path_enemy_chunk_object_21)
};

Sint16 aquatic_mine_path_enemy_signed_halfwords_28[445] = {
ASSET_aquatic_mine_path_enemy_signed_halfwords_28
};

CnkNormalStream43 aquatic_mine_path_enemy_vertex_list_29 = {
ASSET_aquatic_mine_path_enemy_vertex_list_29
};

NJS_CNK_MODEL PathEnemyDamageModel28 = {
#include "assets/stg07D/PathEnemyDamageModel28.inc"
    PathEnemyDamageModel28_fields_0((Sint32*)&aquatic_mine_path_enemy_vertex_list_29, aquatic_mine_path_enemy_signed_halfwords_28)
};

NJS_CNK_OBJECT PathEnemyObject3 = {
#include "assets/stg07D/PathEnemyObject3.inc"
    PathEnemyObject3_fields_0(&PathEnemyDamageModel28, &aquatic_mine_path_enemy_chunk_object_27, NULL)
};

#include "assets/stg36D/ninja_resources.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "OBJECT/enemy_motion_and_textured_quad_gc.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"
/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"
#include <STAGE/stage_texture_binding.h>
typedef struct {
    Uint16 count;
    Uint16 countPadding;
    OBJ_ITEMENTRY *entries;
} StageItemTableGC;
typedef char CheckSize_StageItemTableGC[(sizeof(StageItemTableGC) == 8) ? 1 : -1];
typedef struct {
    Uint32 flags;
    void *entries;
} StagePlayerRegion;
typedef char CheckSize_StagePlayerRegion[(sizeof(StagePlayerRegion) == 8) ? 1 : -1];
typedef struct {Sint32 axis[3];} StageAxisMap;
typedef char CheckSize_StageAxisMap[(sizeof(StageAxisMap) == 12) ? 1 : -1];
typedef struct {
    Uint32 bindingWord;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *drawModel;
} SpringAssetBinding;
typedef char CheckSize_SpringAssetBinding[(sizeof(SpringAssetBinding) == 16) ? 1 : -1];
typedef struct {
    Uint32 flags;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *clip;
} ClipTextureBinding;
typedef char CheckSize_ClipTextureBinding[(sizeof(ClipTextureBinding) == 16) ? 1 : -1];
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#include "OBJECT/chunk_geometry.h"
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24) == 24) ? 1 : -1];
typedef struct {
    Uint32 packed;
    NJS_POINT3 **slot;
} CONTROL_SLOT;
typedef char CheckSize_CONTROL_SLOT[(sizeof(CONTROL_SLOT) == 8) ? 1 : -1];
typedef struct {
    NJS_TEXLIST *list;
    Uint32 reserved;
} TextureListReference;
typedef char CheckSize_TextureListReference[(sizeof(TextureListReference) == 8) ? 1 : -1];

typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];

typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern char cannons_core_tails_ninja_gora1_name[6];
extern char cannons_core_tails_ninja_saru_all_name[9];
extern char cannons_core_tails_ninja_saru_body_name[10];
extern char cannons_core_tails_e1000_texture_name[6];
extern char cannons_core_tails_ninja_e1000bb_name[8];

char cannons_core_tails_ninja_gora1_name[6] __attribute__((aligned(4))) = "gora1";

char cannons_core_tails_ninja_saru_all_name[9] __attribute__((aligned(4))) = "saru_all";

char cannons_core_tails_ninja_saru_body_name[10] __attribute__((aligned(4))) = "saru_body";

char cannons_core_tails_e1000_texture_name[6] __attribute__((aligned(4))) = "e1000";

char cannons_core_tails_ninja_e1000bb_name[8] __attribute__((aligned(4))) = "e1000bb";

#undef GX_PRIMITIVE
#undef GX_INDEX3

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

extern char cannons_core_tails_ninja_e1000eye_name[9];
extern char cannons_core_tails_ninja_e1000gun_name[9];
extern NJS_TEXNAME cannons_core_tails_ninja_texture_names[7];
extern NJS_TEXLIST cannons_core_tails_ninja_texture_list;
extern Sint16 cannons_core_tails_ninja_01_model_polygon_commands[192];
extern CnkNormalStream16 cannons_core_tails_ninja_vertex_commands_01;
extern NJS_CNK_MODEL cannons_core_tails_ninja_01_model;
extern NJS_CNK_OBJECT cannons_core_tails_ninja_object_01;
extern Sint16 cannons_core_tails_ninja_02_model_polygon_commands[38];
extern CnkNormalStream4 cannons_core_tails_ninja_vertex_commands_02;
extern NJS_CNK_MODEL cannons_core_tails_ninja_02_model;
extern NJS_CNK_OBJECT cannons_core_tails_ninja_object_02;
extern Sint16 cannons_core_tails_ninja_03_model_polygon_commands[184];
extern CnkNormalStream13 cannons_core_tails_ninja_vertex_commands_03;
extern NJS_CNK_MODEL cannons_core_tails_ninja_03_model;
extern NJS_CNK_OBJECT cannons_core_tails_ninja_object_03;
extern Sint16 cannons_core_tails_ninja_04_model_polygon_commands[104];
extern CnkNormalStream10 cannons_core_tails_ninja_vertex_commands_04;
extern NJS_CNK_MODEL cannons_core_tails_ninja_04_model;
extern NJS_CNK_OBJECT cannons_core_tails_ninja_object_04;
extern Sint16 cannons_core_tails_ninja_05_model_polygon_commands[48];
extern CnkNormalStream6 cannons_core_tails_ninja_vertex_commands_05;
extern NJS_CNK_MODEL cannons_core_tails_ninja_05_model;
extern NJS_CNK_OBJECT cannons_core_tails_ninja_object_05;
extern Sint16 cannons_core_tails_ninja_06_model_polygon_commands[192];
extern CnkNormalStream16 cannons_core_tails_ninja_vertex_commands_06;
extern NJS_CNK_MODEL cannons_core_tails_ninja_06_model;
extern NJS_CNK_OBJECT cannons_core_tails_ninja_object_06;
extern Sint16 cannons_core_tails_ninja_07_model_polygon_commands[38];
extern CnkNormalStream4 cannons_core_tails_ninja_vertex_commands_07;
extern NJS_CNK_MODEL cannons_core_tails_ninja_07_model;
extern NJS_CNK_OBJECT cannons_core_tails_ninja_object_07;
extern Sint16 cannons_core_tails_ninja_08_model_polygon_commands[184];
extern CnkNormalStream13 cannons_core_tails_ninja_vertex_commands_08;
extern NJS_CNK_MODEL cannons_core_tails_ninja_08_model;
extern NJS_CNK_OBJECT cannons_core_tails_ninja_object_08;
extern Sint16 cannons_core_tails_ninja_09_model_polygon_commands[104];
extern CnkNormalStream10 cannons_core_tails_ninja_vertex_commands_09;
extern NJS_CNK_MODEL cannons_core_tails_ninja_09_model;
extern NJS_CNK_OBJECT cannons_core_tails_ninja_object_09;
extern Sint16 cannons_core_tails_ninja_10_model_polygon_commands[48];
extern CnkNormalStream6 cannons_core_tails_ninja_vertex_commands_10;
extern NJS_CNK_MODEL cannons_core_tails_ninja_10_model;
extern NJS_CNK_OBJECT cannons_core_tails_ninja_object_10;
extern Sint16 cannons_core_tails_ninja_11_model_polygon_commands[58];
extern CnkNormalStream8 cannons_core_tails_ninja_vertex_commands_11;
extern NJS_CNK_MODEL cannons_core_tails_ninja_11_model;
extern NJS_CNK_OBJECT cannons_core_tails_ninja_object_11;
extern Sint16 cannons_core_tails_ninja_12_model_polygon_commands[128];
extern CnkNormalStream10 cannons_core_tails_ninja_vertex_commands_12;
extern NJS_CNK_MODEL cannons_core_tails_ninja_12_model;
extern NJS_CNK_OBJECT cannons_core_tails_ninja_object_12;
extern Sint16 cannons_core_tails_ninja_13_model_polygon_commands[430];
extern CnkNormalStream60 cannons_core_tails_ninja_vertex_commands_13;
extern NJS_CNK_MODEL cannons_core_tails_ninja_13_model;
extern NJS_CNK_OBJECT cannons_core_tails_ninja_object_13;
extern Sint16 cannons_core_tails_ninja_14_model_polygon_commands[936];
extern CnkNormalStream96 cannons_core_tails_ninja_vertex_commands_14;
extern NJS_CNK_MODEL cannons_core_tails_ninja_14_model;
extern NJS_CNK_OBJECT cannons_core_tails_ninja_object_14;
extern NJS_MKEY_F cannons_core_tails_ninja_float_keys_01[2];
extern NJS_MKEY_F cannons_core_tails_ninja_float_keys_02[2];
extern NJS_MKEY_A cannons_core_tails_ninja_angle_keys_01[2];
extern NJS_MKEY_A cannons_core_tails_ninja_angle_keys_02[2];
extern NJS_MKEY_A cannons_core_tails_ninja_angle_keys_03[2];
extern NJS_MKEY_A cannons_core_tails_ninja_angle_keys_04[2];
extern NJS_MKEY_A cannons_core_tails_ninja_angle_keys_05[2];
extern NJS_MKEY_A cannons_core_tails_ninja_angle_keys_06[2];
extern NJS_MKEY_A cannons_core_tails_ninja_angle_keys_07[2];
extern NJS_MKEY_A cannons_core_tails_ninja_angle_keys_08[2];
extern NJS_MKEY_A cannons_core_tails_ninja_angle_keys_09[2];
extern NJS_MKEY_A cannons_core_tails_ninja_angle_keys_10[2];
extern NJS_MKEY_A cannons_core_tails_ninja_angle_keys_11[2];
extern NJS_MDATA2 cannons_core_tails_ninja_01_motion_tracks[14];
extern NJS_MOTION cannons_core_tails_ninja_motion_01;
extern NJS_MKEY_F cannons_core_tails_ninja_float_keys_03[7];
extern NJS_MKEY_A cannons_core_tails_ninja_angle_keys_12[7];
extern NJS_MKEY_F cannons_core_tails_ninja_float_keys_04[7];
extern NJS_MKEY_A cannons_core_tails_ninja_angle_keys_13[7];
extern NJS_MKEY_A cannons_core_tails_ninja_angle_keys_14[7];
extern NJS_MKEY_A cannons_core_tails_ninja_angle_keys_15[7];
extern NJS_MKEY_A cannons_core_tails_ninja_angle_keys_16[7];
extern NJS_MKEY_A cannons_core_tails_ninja_angle_keys_17[7];
extern NJS_MKEY_A cannons_core_tails_ninja_angle_keys_18[7];
extern NJS_MKEY_A cannons_core_tails_ninja_angle_keys_19[7];
extern NJS_MKEY_A cannons_core_tails_ninja_angle_keys_20[7];
extern NJS_MKEY_A cannons_core_tails_ninja_angle_keys_21[7];
extern NJS_MKEY_A cannons_core_tails_ninja_angle_keys_22[7];
extern NJS_MKEY_A cannons_core_tails_ninja_angle_keys_23[5];
extern NJS_MDATA2 cannons_core_tails_ninja_02_motion_tracks[14];
extern NJS_MOTION cannons_core_tails_ninja_motion_02;
extern NJS_MKEY_F cannons_core_tails_ninja_float_keys_05[2];
extern NJS_MKEY_A cannons_core_tails_ninja_angle_keys_24[2];
extern NJS_MKEY_F cannons_core_tails_ninja_float_keys_06[2];
extern NJS_MKEY_A cannons_core_tails_ninja_angle_keys_25[2];
extern NJS_MKEY_A cannons_core_tails_ninja_angle_keys_26[2];
extern NJS_MKEY_A cannons_core_tails_ninja_angle_keys_27[2];
extern NJS_MKEY_A cannons_core_tails_ninja_angle_keys_28[2];
extern NJS_MKEY_A cannons_core_tails_ninja_angle_keys_29[2];
extern NJS_MKEY_A cannons_core_tails_ninja_angle_keys_30[2];
extern NJS_MKEY_A cannons_core_tails_ninja_angle_keys_31[2];
extern NJS_MKEY_A cannons_core_tails_ninja_angle_keys_32[2];
extern NJS_MKEY_A cannons_core_tails_ninja_angle_keys_33[2];
extern NJS_MKEY_A cannons_core_tails_ninja_angle_keys_34[2];
extern NJS_MKEY_A cannons_core_tails_ninja_angle_keys_35[2];
extern NJS_MDATA2 cannons_core_tails_ninja_03_motion_tracks[14];
extern NJS_MOTION cannons_core_tails_ninja_motion_03;
extern NJS_MKEY_F cannons_core_tails_ninja_float_keys_07[2];
extern NJS_MKEY_A cannons_core_tails_ninja_angle_keys_36[2];
extern NJS_MKEY_F cannons_core_tails_ninja_float_keys_08[2];
extern NJS_MKEY_A cannons_core_tails_ninja_angle_keys_37[2];
extern NJS_MKEY_A cannons_core_tails_ninja_angle_keys_38[2];
extern NJS_MKEY_A cannons_core_tails_ninja_angle_keys_39[2];
extern NJS_MKEY_A cannons_core_tails_ninja_angle_keys_40[2];
extern NJS_MKEY_A cannons_core_tails_ninja_angle_keys_41[2];
extern NJS_MKEY_A cannons_core_tails_ninja_angle_keys_42[2];
extern NJS_MKEY_A cannons_core_tails_ninja_angle_keys_43[2];
extern NJS_MKEY_A cannons_core_tails_ninja_angle_keys_44[2];
extern NJS_MKEY_A cannons_core_tails_ninja_angle_keys_45[2];
extern NJS_MKEY_A cannons_core_tails_ninja_angle_keys_46[2];
extern NJS_MKEY_A cannons_core_tails_ninja_angle_keys_47[2];
extern NJS_MDATA2 cannons_core_tails_ninja_04_motion_tracks[14];
extern NJS_MOTION cannons_core_tails_ninja_motion_04;
extern NJS_MKEY_F cannons_core_tails_ninja_float_keys_09[3];
extern NJS_MKEY_A cannons_core_tails_ninja_angle_keys_48[3];
extern NJS_MKEY_F cannons_core_tails_ninja_float_keys_10[3];
extern NJS_MKEY_A cannons_core_tails_ninja_angle_keys_49[3];
extern NJS_MKEY_A cannons_core_tails_ninja_angle_keys_50[3];
extern NJS_MKEY_A cannons_core_tails_ninja_angle_keys_51[3];
extern NJS_MKEY_A cannons_core_tails_ninja_angle_keys_52[3];
extern NJS_MKEY_A cannons_core_tails_ninja_angle_keys_53[3];
extern NJS_MKEY_A cannons_core_tails_ninja_angle_keys_54[3];
extern NJS_MKEY_A cannons_core_tails_ninja_angle_keys_55[3];
extern NJS_MKEY_A cannons_core_tails_ninja_angle_keys_56[3];
extern NJS_MKEY_A cannons_core_tails_ninja_angle_keys_57[3];
extern NJS_MKEY_A cannons_core_tails_ninja_angle_keys_58[3];
extern NJS_MKEY_A cannons_core_tails_ninja_angle_keys_59[3];
extern NJS_MDATA2 cannons_core_tails_ninja_05_motion_tracks[14];
extern NJS_MOTION cannons_core_tails_ninja_motion_05;
extern NJS_MKEY_F cannons_core_tails_ninja_float_keys_11[3];
extern NJS_MKEY_F cannons_core_tails_ninja_float_keys_12[3];
extern NJS_MKEY_A cannons_core_tails_ninja_angle_keys_60[3];
extern NJS_MKEY_A cannons_core_tails_ninja_angle_keys_61[3];
extern NJS_MKEY_A cannons_core_tails_ninja_angle_keys_62[3];
extern NJS_MKEY_A cannons_core_tails_ninja_angle_keys_63[3];
extern NJS_MKEY_A cannons_core_tails_ninja_angle_keys_64[3];
extern NJS_MKEY_A cannons_core_tails_ninja_angle_keys_65[3];
extern NJS_MKEY_A cannons_core_tails_ninja_angle_keys_66[3];
extern NJS_MKEY_A cannons_core_tails_ninja_angle_keys_67[3];
extern NJS_MKEY_A cannons_core_tails_ninja_angle_keys_68[3];
extern NJS_MKEY_A cannons_core_tails_ninja_angle_keys_69[3];
extern NJS_MKEY_A cannons_core_tails_ninja_angle_keys_70[3];
extern NJS_MDATA2 cannons_core_tails_ninja_06_motion_tracks[14];
extern NJS_MOTION cannons_core_tails_ninja_motion_06;
extern NJS_MKEY_F cannons_core_tails_ninja_float_keys_13[3];
extern NJS_MKEY_F cannons_core_tails_ninja_float_keys_14[3];
extern NJS_MKEY_A cannons_core_tails_ninja_angle_keys_71[3];
extern NJS_MKEY_A cannons_core_tails_ninja_angle_keys_72[3];
extern NJS_MKEY_A cannons_core_tails_ninja_angle_keys_73[3];
extern NJS_MKEY_A cannons_core_tails_ninja_angle_keys_74[3];
extern NJS_MKEY_A cannons_core_tails_ninja_angle_keys_75[3];
extern NJS_MKEY_A cannons_core_tails_ninja_angle_keys_76[3];
extern NJS_MKEY_A cannons_core_tails_ninja_angle_keys_77[3];
extern NJS_MKEY_A cannons_core_tails_ninja_angle_keys_78[3];
extern NJS_MKEY_A cannons_core_tails_ninja_angle_keys_79[3];
extern NJS_MKEY_A cannons_core_tails_ninja_angle_keys_80[3];
extern NJS_MKEY_A cannons_core_tails_ninja_angle_keys_81[3];
extern NJS_MDATA2 cannons_core_tails_ninja_07_motion_tracks[14];
extern NJS_MOTION cannons_core_tails_ninja_motion_07;
extern NJS_MKEY_F cannons_core_tails_ninja_float_keys_15[6];
extern NJS_MKEY_A cannons_core_tails_ninja_angle_keys_82[6];
extern NJS_MKEY_F cannons_core_tails_ninja_float_keys_16[6];
extern NJS_MKEY_A cannons_core_tails_ninja_angle_keys_83[6];
extern NJS_MKEY_A cannons_core_tails_ninja_angle_keys_84[6];
extern NJS_MKEY_A cannons_core_tails_ninja_angle_keys_85[6];
extern NJS_MKEY_A cannons_core_tails_ninja_angle_keys_86[6];
extern NJS_MKEY_A cannons_core_tails_ninja_angle_keys_87[6];
extern NJS_MKEY_A cannons_core_tails_ninja_angle_keys_88[5];
extern NJS_MKEY_A cannons_core_tails_ninja_angle_keys_89[6];
extern NJS_MKEY_A cannons_core_tails_ninja_angle_keys_90[6];
extern NJS_MKEY_A cannons_core_tails_ninja_angle_keys_91[6];
extern NJS_MKEY_A cannons_core_tails_ninja_angle_keys_92[6];
extern NJS_MKEY_A cannons_core_tails_ninja_angle_keys_93[6];
extern NJS_MDATA2 cannons_core_tails_ninja_08_motion_tracks[14];
extern NJS_MOTION cannons_core_tails_ninja_motion_08;
extern Sint16 cannons_core_tails_ninja_15_model_polygon_commands[44];
extern CnkDiffuseStream10 cannons_core_tails_ninja_vertex_commands_15;
extern NJS_CNK_MODEL cannons_core_tails_ninja_15_model;
extern NJS_CNK_OBJECT cannons_core_tails_ninja_object_15;
extern char cannons_core_tails_ninja_gora1_name[6];
extern char cannons_core_tails_ninja_saru_all_name[9];
extern char cannons_core_tails_ninja_saru_body_name[10];
extern char cannons_core_tails_e1000_texture_name[6];
extern char cannons_core_tails_ninja_e1000bb_name[8];

char cannons_core_tails_ninja_e1000eye_name[9] __attribute__((aligned(4))) = "e1000eye";

char cannons_core_tails_ninja_e1000gun_name[9] __attribute__((aligned(4))) = "e1000gun";

NJS_TEXNAME cannons_core_tails_ninja_texture_names[7] = {
#include "assets/stg36D/cannons_core_tails_ninja_texture_names.inc"
    { cannons_core_tails_ninja_texture_names_fields_0(cannons_core_tails_ninja_gora1_name) },
    { cannons_core_tails_ninja_texture_names_fields_1(cannons_core_tails_ninja_saru_all_name) },
    { cannons_core_tails_ninja_texture_names_fields_2(cannons_core_tails_ninja_saru_body_name) },
    { cannons_core_tails_ninja_texture_names_fields_3(cannons_core_tails_e1000_texture_name) },
    { cannons_core_tails_ninja_texture_names_fields_4(cannons_core_tails_ninja_e1000bb_name) },
    { cannons_core_tails_ninja_texture_names_fields_5(cannons_core_tails_ninja_e1000eye_name) },
    { cannons_core_tails_ninja_texture_names_fields_6(cannons_core_tails_ninja_e1000gun_name) },
};

NJS_TEXLIST cannons_core_tails_ninja_texture_list = {
#include "assets/stg36D/cannons_core_tails_ninja_texture_list.inc"
    cannons_core_tails_ninja_texture_list_fields_0(cannons_core_tails_ninja_texture_names)
};

Sint16 cannons_core_tails_ninja_01_model_polygon_commands[192] = {
ASSET_cannons_core_tails_ninja_01_model_polygon_commands
};

CnkNormalStream16 cannons_core_tails_ninja_vertex_commands_01 = {
ASSET_cannons_core_tails_ninja_vertex_commands_01
};

NJS_CNK_MODEL cannons_core_tails_ninja_01_model = {
#include "assets/stg36D/cannons_core_tails_ninja_01_model.inc"
    cannons_core_tails_ninja_01_model_fields_0((Sint32*)&cannons_core_tails_ninja_vertex_commands_01, cannons_core_tails_ninja_01_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_ninja_object_01 = {
#include "assets/stg36D/cannons_core_tails_ninja_object_01.inc"
    cannons_core_tails_ninja_object_01_fields_0(&cannons_core_tails_ninja_01_model, NULL, NULL)
};

Sint16 cannons_core_tails_ninja_02_model_polygon_commands[38] = {
ASSET_cannons_core_tails_ninja_02_model_polygon_commands
};

CnkNormalStream4 cannons_core_tails_ninja_vertex_commands_02 = {
ASSET_cannons_core_tails_ninja_vertex_commands_02
};

NJS_CNK_MODEL cannons_core_tails_ninja_02_model = {
#include "assets/stg36D/cannons_core_tails_ninja_02_model.inc"
    cannons_core_tails_ninja_02_model_fields_0((Sint32*)&cannons_core_tails_ninja_vertex_commands_02, cannons_core_tails_ninja_02_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_ninja_object_02 = {
#include "assets/stg36D/cannons_core_tails_ninja_object_02.inc"
    cannons_core_tails_ninja_object_02_fields_0(&cannons_core_tails_ninja_02_model, &cannons_core_tails_ninja_object_01, NULL)
};

Sint16 cannons_core_tails_ninja_03_model_polygon_commands[184] = {
ASSET_cannons_core_tails_ninja_03_model_polygon_commands
};

CnkNormalStream13 cannons_core_tails_ninja_vertex_commands_03 = {
ASSET_cannons_core_tails_ninja_vertex_commands_03
};

NJS_CNK_MODEL cannons_core_tails_ninja_03_model = {
#include "assets/stg36D/cannons_core_tails_ninja_03_model.inc"
    cannons_core_tails_ninja_03_model_fields_0((Sint32*)&cannons_core_tails_ninja_vertex_commands_03, cannons_core_tails_ninja_03_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_ninja_object_03 = {
#include "assets/stg36D/cannons_core_tails_ninja_object_03.inc"
    cannons_core_tails_ninja_object_03_fields_0(&cannons_core_tails_ninja_03_model, NULL, NULL)
};

Sint16 cannons_core_tails_ninja_04_model_polygon_commands[104] = {
ASSET_cannons_core_tails_ninja_04_model_polygon_commands
};

CnkNormalStream10 cannons_core_tails_ninja_vertex_commands_04 = {
ASSET_cannons_core_tails_ninja_vertex_commands_04
};

NJS_CNK_MODEL cannons_core_tails_ninja_04_model = {
#include "assets/stg36D/cannons_core_tails_ninja_04_model.inc"
    cannons_core_tails_ninja_04_model_fields_0((Sint32*)&cannons_core_tails_ninja_vertex_commands_04, cannons_core_tails_ninja_04_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_ninja_object_04 = {
#include "assets/stg36D/cannons_core_tails_ninja_object_04.inc"
    cannons_core_tails_ninja_object_04_fields_0(&cannons_core_tails_ninja_04_model, &cannons_core_tails_ninja_object_03, NULL)
};

Sint16 cannons_core_tails_ninja_05_model_polygon_commands[48] = {
ASSET_cannons_core_tails_ninja_05_model_polygon_commands
};

CnkNormalStream6 cannons_core_tails_ninja_vertex_commands_05 = {
ASSET_cannons_core_tails_ninja_vertex_commands_05
};

NJS_CNK_MODEL cannons_core_tails_ninja_05_model = {
#include "assets/stg36D/cannons_core_tails_ninja_05_model.inc"
    cannons_core_tails_ninja_05_model_fields_0((Sint32*)&cannons_core_tails_ninja_vertex_commands_05, cannons_core_tails_ninja_05_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_ninja_object_05 = {
#include "assets/stg36D/cannons_core_tails_ninja_object_05.inc"
    cannons_core_tails_ninja_object_05_fields_0(&cannons_core_tails_ninja_05_model, &cannons_core_tails_ninja_object_04, &cannons_core_tails_ninja_object_02)
};

Sint16 cannons_core_tails_ninja_06_model_polygon_commands[192] = {
ASSET_cannons_core_tails_ninja_06_model_polygon_commands
};

CnkNormalStream16 cannons_core_tails_ninja_vertex_commands_06 = {
ASSET_cannons_core_tails_ninja_vertex_commands_06
};

NJS_CNK_MODEL cannons_core_tails_ninja_06_model = {
#include "assets/stg36D/cannons_core_tails_ninja_06_model.inc"
    cannons_core_tails_ninja_06_model_fields_0((Sint32*)&cannons_core_tails_ninja_vertex_commands_06, cannons_core_tails_ninja_06_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_ninja_object_06 = {
#include "assets/stg36D/cannons_core_tails_ninja_object_06.inc"
    cannons_core_tails_ninja_object_06_fields_0(&cannons_core_tails_ninja_06_model, NULL, NULL)
};

Sint16 cannons_core_tails_ninja_07_model_polygon_commands[38] = {
ASSET_cannons_core_tails_ninja_07_model_polygon_commands
};

CnkNormalStream4 cannons_core_tails_ninja_vertex_commands_07 = {
ASSET_cannons_core_tails_ninja_vertex_commands_07
};

NJS_CNK_MODEL cannons_core_tails_ninja_07_model = {
#include "assets/stg36D/cannons_core_tails_ninja_07_model.inc"
    cannons_core_tails_ninja_07_model_fields_0((Sint32*)&cannons_core_tails_ninja_vertex_commands_07, cannons_core_tails_ninja_07_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_ninja_object_07 = {
#include "assets/stg36D/cannons_core_tails_ninja_object_07.inc"
    cannons_core_tails_ninja_object_07_fields_0(&cannons_core_tails_ninja_07_model, &cannons_core_tails_ninja_object_06, &cannons_core_tails_ninja_object_05)
};

Sint16 cannons_core_tails_ninja_08_model_polygon_commands[184] = {
ASSET_cannons_core_tails_ninja_08_model_polygon_commands
};

CnkNormalStream13 cannons_core_tails_ninja_vertex_commands_08 = {
ASSET_cannons_core_tails_ninja_vertex_commands_08
};

NJS_CNK_MODEL cannons_core_tails_ninja_08_model = {
#include "assets/stg36D/cannons_core_tails_ninja_08_model.inc"
    cannons_core_tails_ninja_08_model_fields_0((Sint32*)&cannons_core_tails_ninja_vertex_commands_08, cannons_core_tails_ninja_08_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_ninja_object_08 = {
#include "assets/stg36D/cannons_core_tails_ninja_object_08.inc"
    cannons_core_tails_ninja_object_08_fields_0(&cannons_core_tails_ninja_08_model, NULL, NULL)
};

Sint16 cannons_core_tails_ninja_09_model_polygon_commands[104] = {
ASSET_cannons_core_tails_ninja_09_model_polygon_commands
};

CnkNormalStream10 cannons_core_tails_ninja_vertex_commands_09 = {
ASSET_cannons_core_tails_ninja_vertex_commands_09
};

NJS_CNK_MODEL cannons_core_tails_ninja_09_model = {
#include "assets/stg36D/cannons_core_tails_ninja_09_model.inc"
    cannons_core_tails_ninja_09_model_fields_0((Sint32*)&cannons_core_tails_ninja_vertex_commands_09, cannons_core_tails_ninja_09_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_ninja_object_09 = {
#include "assets/stg36D/cannons_core_tails_ninja_object_09.inc"
    cannons_core_tails_ninja_object_09_fields_0(&cannons_core_tails_ninja_09_model, &cannons_core_tails_ninja_object_08, NULL)
};

Sint16 cannons_core_tails_ninja_10_model_polygon_commands[48] = {
ASSET_cannons_core_tails_ninja_10_model_polygon_commands
};

CnkNormalStream6 cannons_core_tails_ninja_vertex_commands_10 = {
ASSET_cannons_core_tails_ninja_vertex_commands_10
};

NJS_CNK_MODEL cannons_core_tails_ninja_10_model = {
#include "assets/stg36D/cannons_core_tails_ninja_10_model.inc"
    cannons_core_tails_ninja_10_model_fields_0((Sint32*)&cannons_core_tails_ninja_vertex_commands_10, cannons_core_tails_ninja_10_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_ninja_object_10 = {
#include "assets/stg36D/cannons_core_tails_ninja_object_10.inc"
    cannons_core_tails_ninja_object_10_fields_0(&cannons_core_tails_ninja_10_model, &cannons_core_tails_ninja_object_09, &cannons_core_tails_ninja_object_07)
};

Sint16 cannons_core_tails_ninja_11_model_polygon_commands[58] = {
ASSET_cannons_core_tails_ninja_11_model_polygon_commands
};

CnkNormalStream8 cannons_core_tails_ninja_vertex_commands_11 = {
ASSET_cannons_core_tails_ninja_vertex_commands_11
};

NJS_CNK_MODEL cannons_core_tails_ninja_11_model = {
#include "assets/stg36D/cannons_core_tails_ninja_11_model.inc"
    cannons_core_tails_ninja_11_model_fields_0((Sint32*)&cannons_core_tails_ninja_vertex_commands_11, cannons_core_tails_ninja_11_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_ninja_object_11 = {
#include "assets/stg36D/cannons_core_tails_ninja_object_11.inc"
    cannons_core_tails_ninja_object_11_fields_0(&cannons_core_tails_ninja_11_model, NULL, &cannons_core_tails_ninja_object_10)
};

Sint16 cannons_core_tails_ninja_12_model_polygon_commands[128] = {
ASSET_cannons_core_tails_ninja_12_model_polygon_commands
};

CnkNormalStream10 cannons_core_tails_ninja_vertex_commands_12 = {
ASSET_cannons_core_tails_ninja_vertex_commands_12
};

NJS_CNK_MODEL cannons_core_tails_ninja_12_model = {
#include "assets/stg36D/cannons_core_tails_ninja_12_model.inc"
    cannons_core_tails_ninja_12_model_fields_0((Sint32*)&cannons_core_tails_ninja_vertex_commands_12, cannons_core_tails_ninja_12_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_ninja_object_12 = {
#include "assets/stg36D/cannons_core_tails_ninja_object_12.inc"
    cannons_core_tails_ninja_object_12_fields_0(&cannons_core_tails_ninja_12_model, NULL, NULL)
};

Sint16 cannons_core_tails_ninja_13_model_polygon_commands[430] = {
ASSET_cannons_core_tails_ninja_13_model_polygon_commands
};

CnkNormalStream60 cannons_core_tails_ninja_vertex_commands_13 = {
ASSET_cannons_core_tails_ninja_vertex_commands_13
};

NJS_CNK_MODEL cannons_core_tails_ninja_13_model = {
#include "assets/stg36D/cannons_core_tails_ninja_13_model.inc"
    cannons_core_tails_ninja_13_model_fields_0((Sint32*)&cannons_core_tails_ninja_vertex_commands_13, cannons_core_tails_ninja_13_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_ninja_object_13 = {
#include "assets/stg36D/cannons_core_tails_ninja_object_13.inc"
    cannons_core_tails_ninja_object_13_fields_0(&cannons_core_tails_ninja_13_model, &cannons_core_tails_ninja_object_12, &cannons_core_tails_ninja_object_11)
};

Sint16 cannons_core_tails_ninja_14_model_polygon_commands[936] = {
ASSET_cannons_core_tails_ninja_14_model_polygon_commands
};

CnkNormalStream96 cannons_core_tails_ninja_vertex_commands_14 = {
ASSET_cannons_core_tails_ninja_vertex_commands_14
};

NJS_CNK_MODEL cannons_core_tails_ninja_14_model = {
#include "assets/stg36D/cannons_core_tails_ninja_14_model.inc"
    cannons_core_tails_ninja_14_model_fields_0((Sint32*)&cannons_core_tails_ninja_vertex_commands_14, cannons_core_tails_ninja_14_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_ninja_object_14 = {
#include "assets/stg36D/cannons_core_tails_ninja_object_14.inc"
    cannons_core_tails_ninja_object_14_fields_0(&cannons_core_tails_ninja_14_model, &cannons_core_tails_ninja_object_13, NULL)
};

NJS_MKEY_F cannons_core_tails_ninja_float_keys_01[2] = {
ASSET_cannons_core_tails_ninja_float_keys_01
};

NJS_MKEY_F cannons_core_tails_ninja_float_keys_02[2] = {
ASSET_cannons_core_tails_ninja_float_keys_02
};

NJS_MKEY_A cannons_core_tails_ninja_angle_keys_01[2] = {
ASSET_cannons_core_tails_ninja_angle_keys_01
};

NJS_MKEY_A cannons_core_tails_ninja_angle_keys_02[2] = {
ASSET_cannons_core_tails_ninja_angle_keys_02
};

NJS_MKEY_A cannons_core_tails_ninja_angle_keys_03[2] = {
ASSET_cannons_core_tails_ninja_angle_keys_03
};

NJS_MKEY_A cannons_core_tails_ninja_angle_keys_04[2] = {
ASSET_cannons_core_tails_ninja_angle_keys_04
};

NJS_MKEY_A cannons_core_tails_ninja_angle_keys_05[2] = {
ASSET_cannons_core_tails_ninja_angle_keys_05
};

NJS_MKEY_A cannons_core_tails_ninja_angle_keys_06[2] = {
ASSET_cannons_core_tails_ninja_angle_keys_06
};

NJS_MKEY_A cannons_core_tails_ninja_angle_keys_07[2] = {
ASSET_cannons_core_tails_ninja_angle_keys_07
};

NJS_MKEY_A cannons_core_tails_ninja_angle_keys_08[2] = {
ASSET_cannons_core_tails_ninja_angle_keys_08
};

NJS_MKEY_A cannons_core_tails_ninja_angle_keys_09[2] = {
ASSET_cannons_core_tails_ninja_angle_keys_09
};

NJS_MKEY_A cannons_core_tails_ninja_angle_keys_10[2] = {
ASSET_cannons_core_tails_ninja_angle_keys_10
};

NJS_MKEY_A cannons_core_tails_ninja_angle_keys_11[2] = {
ASSET_cannons_core_tails_ninja_angle_keys_11
};

NJS_MDATA2 cannons_core_tails_ninja_01_motion_tracks[14] = {
#include "assets/stg36D/cannons_core_tails_ninja_01_motion_tracks.inc"
    { cannons_core_tails_ninja_01_motion_tracks_fields_0(cannons_core_tails_ninja_float_keys_01, NULL) },
    { cannons_core_tails_ninja_01_motion_tracks_fields_1(cannons_core_tails_ninja_float_keys_02, NULL) },
    { cannons_core_tails_ninja_01_motion_tracks_fields_2(NULL, cannons_core_tails_ninja_angle_keys_01) },
    { cannons_core_tails_ninja_01_motion_tracks_fields_3(NULL, NULL) },
    { cannons_core_tails_ninja_01_motion_tracks_fields_4(NULL, cannons_core_tails_ninja_angle_keys_02) },
    { cannons_core_tails_ninja_01_motion_tracks_fields_5(NULL, cannons_core_tails_ninja_angle_keys_03) },
    { cannons_core_tails_ninja_01_motion_tracks_fields_6(NULL, cannons_core_tails_ninja_angle_keys_04) },
    { cannons_core_tails_ninja_01_motion_tracks_fields_7(NULL, cannons_core_tails_ninja_angle_keys_05) },
    { cannons_core_tails_ninja_01_motion_tracks_fields_8(NULL, cannons_core_tails_ninja_angle_keys_06) },
    { cannons_core_tails_ninja_01_motion_tracks_fields_9(NULL, cannons_core_tails_ninja_angle_keys_07) },
    { cannons_core_tails_ninja_01_motion_tracks_fields_10(NULL, cannons_core_tails_ninja_angle_keys_08) },
    { cannons_core_tails_ninja_01_motion_tracks_fields_11(NULL, cannons_core_tails_ninja_angle_keys_09) },
    { cannons_core_tails_ninja_01_motion_tracks_fields_12(NULL, cannons_core_tails_ninja_angle_keys_10) },
    { cannons_core_tails_ninja_01_motion_tracks_fields_13(NULL, cannons_core_tails_ninja_angle_keys_11) },
};

NJS_MOTION cannons_core_tails_ninja_motion_01 = {
#include "assets/stg36D/cannons_core_tails_ninja_motion_01.inc"
    cannons_core_tails_ninja_motion_01_fields_0(cannons_core_tails_ninja_01_motion_tracks)
};

NJS_MKEY_F cannons_core_tails_ninja_float_keys_03[7] = {
ASSET_cannons_core_tails_ninja_float_keys_03
};

NJS_MKEY_A cannons_core_tails_ninja_angle_keys_12[7] = {
ASSET_cannons_core_tails_ninja_angle_keys_12
};

NJS_MKEY_F cannons_core_tails_ninja_float_keys_04[7] = {
ASSET_cannons_core_tails_ninja_float_keys_04
};

NJS_MKEY_A cannons_core_tails_ninja_angle_keys_13[7] = {
ASSET_cannons_core_tails_ninja_angle_keys_13
};

NJS_MKEY_A cannons_core_tails_ninja_angle_keys_14[7] = {
ASSET_cannons_core_tails_ninja_angle_keys_14
};

NJS_MKEY_A cannons_core_tails_ninja_angle_keys_15[7] = {
ASSET_cannons_core_tails_ninja_angle_keys_15
};

NJS_MKEY_A cannons_core_tails_ninja_angle_keys_16[7] = {
ASSET_cannons_core_tails_ninja_angle_keys_16
};

NJS_MKEY_A cannons_core_tails_ninja_angle_keys_17[7] = {
ASSET_cannons_core_tails_ninja_angle_keys_17
};

NJS_MKEY_A cannons_core_tails_ninja_angle_keys_18[7] = {
ASSET_cannons_core_tails_ninja_angle_keys_18
};

NJS_MKEY_A cannons_core_tails_ninja_angle_keys_19[7] = {
ASSET_cannons_core_tails_ninja_angle_keys_19
};

NJS_MKEY_A cannons_core_tails_ninja_angle_keys_20[7] = {
ASSET_cannons_core_tails_ninja_angle_keys_20
};

NJS_MKEY_A cannons_core_tails_ninja_angle_keys_21[7] = {
ASSET_cannons_core_tails_ninja_angle_keys_21
};

NJS_MKEY_A cannons_core_tails_ninja_angle_keys_22[7] = {
ASSET_cannons_core_tails_ninja_angle_keys_22
};

NJS_MKEY_A cannons_core_tails_ninja_angle_keys_23[5] = {
ASSET_cannons_core_tails_ninja_angle_keys_23
};

NJS_MDATA2 cannons_core_tails_ninja_02_motion_tracks[14] = {
#include "assets/stg36D/cannons_core_tails_ninja_02_motion_tracks.inc"
    { cannons_core_tails_ninja_02_motion_tracks_fields_0(cannons_core_tails_ninja_float_keys_03, cannons_core_tails_ninja_angle_keys_12) },
    { cannons_core_tails_ninja_02_motion_tracks_fields_1(cannons_core_tails_ninja_float_keys_04, NULL) },
    { cannons_core_tails_ninja_02_motion_tracks_fields_2(NULL, cannons_core_tails_ninja_angle_keys_13) },
    { cannons_core_tails_ninja_02_motion_tracks_fields_3(NULL, NULL) },
    { cannons_core_tails_ninja_02_motion_tracks_fields_4(NULL, cannons_core_tails_ninja_angle_keys_14) },
    { cannons_core_tails_ninja_02_motion_tracks_fields_5(NULL, cannons_core_tails_ninja_angle_keys_15) },
    { cannons_core_tails_ninja_02_motion_tracks_fields_6(NULL, cannons_core_tails_ninja_angle_keys_16) },
    { cannons_core_tails_ninja_02_motion_tracks_fields_7(NULL, cannons_core_tails_ninja_angle_keys_17) },
    { cannons_core_tails_ninja_02_motion_tracks_fields_8(NULL, cannons_core_tails_ninja_angle_keys_18) },
    { cannons_core_tails_ninja_02_motion_tracks_fields_9(NULL, cannons_core_tails_ninja_angle_keys_19) },
    { cannons_core_tails_ninja_02_motion_tracks_fields_10(NULL, cannons_core_tails_ninja_angle_keys_20) },
    { cannons_core_tails_ninja_02_motion_tracks_fields_11(NULL, cannons_core_tails_ninja_angle_keys_21) },
    { cannons_core_tails_ninja_02_motion_tracks_fields_12(NULL, cannons_core_tails_ninja_angle_keys_22) },
    { cannons_core_tails_ninja_02_motion_tracks_fields_13(NULL, cannons_core_tails_ninja_angle_keys_23) },
};

NJS_MOTION cannons_core_tails_ninja_motion_02 = {
#include "assets/stg36D/cannons_core_tails_ninja_motion_02.inc"
    cannons_core_tails_ninja_motion_02_fields_0(cannons_core_tails_ninja_02_motion_tracks)
};

NJS_MKEY_F cannons_core_tails_ninja_float_keys_05[2] = {
ASSET_cannons_core_tails_ninja_float_keys_05
};

NJS_MKEY_A cannons_core_tails_ninja_angle_keys_24[2] = {
ASSET_cannons_core_tails_ninja_angle_keys_24
};

NJS_MKEY_F cannons_core_tails_ninja_float_keys_06[2] = {
ASSET_cannons_core_tails_ninja_float_keys_06
};

NJS_MKEY_A cannons_core_tails_ninja_angle_keys_25[2] = {
ASSET_cannons_core_tails_ninja_angle_keys_25
};

NJS_MKEY_A cannons_core_tails_ninja_angle_keys_26[2] = {
ASSET_cannons_core_tails_ninja_angle_keys_26
};

NJS_MKEY_A cannons_core_tails_ninja_angle_keys_27[2] = {
ASSET_cannons_core_tails_ninja_angle_keys_27
};

NJS_MKEY_A cannons_core_tails_ninja_angle_keys_28[2] = {
ASSET_cannons_core_tails_ninja_angle_keys_28
};

NJS_MKEY_A cannons_core_tails_ninja_angle_keys_29[2] = {
ASSET_cannons_core_tails_ninja_angle_keys_29
};

NJS_MKEY_A cannons_core_tails_ninja_angle_keys_30[2] = {
ASSET_cannons_core_tails_ninja_angle_keys_30
};

NJS_MKEY_A cannons_core_tails_ninja_angle_keys_31[2] = {
ASSET_cannons_core_tails_ninja_angle_keys_31
};

NJS_MKEY_A cannons_core_tails_ninja_angle_keys_32[2] = {
ASSET_cannons_core_tails_ninja_angle_keys_32
};

NJS_MKEY_A cannons_core_tails_ninja_angle_keys_33[2] = {
ASSET_cannons_core_tails_ninja_angle_keys_33
};

NJS_MKEY_A cannons_core_tails_ninja_angle_keys_34[2] = {
ASSET_cannons_core_tails_ninja_angle_keys_34
};

NJS_MKEY_A cannons_core_tails_ninja_angle_keys_35[2] = {
ASSET_cannons_core_tails_ninja_angle_keys_35
};

NJS_MDATA2 cannons_core_tails_ninja_03_motion_tracks[14] = {
#include "assets/stg36D/cannons_core_tails_ninja_03_motion_tracks.inc"
    { cannons_core_tails_ninja_03_motion_tracks_fields_0(cannons_core_tails_ninja_float_keys_05, cannons_core_tails_ninja_angle_keys_24) },
    { cannons_core_tails_ninja_03_motion_tracks_fields_1(cannons_core_tails_ninja_float_keys_06, NULL) },
    { cannons_core_tails_ninja_03_motion_tracks_fields_2(NULL, cannons_core_tails_ninja_angle_keys_25) },
    { cannons_core_tails_ninja_03_motion_tracks_fields_3(NULL, NULL) },
    { cannons_core_tails_ninja_03_motion_tracks_fields_4(NULL, cannons_core_tails_ninja_angle_keys_26) },
    { cannons_core_tails_ninja_03_motion_tracks_fields_5(NULL, cannons_core_tails_ninja_angle_keys_27) },
    { cannons_core_tails_ninja_03_motion_tracks_fields_6(NULL, cannons_core_tails_ninja_angle_keys_28) },
    { cannons_core_tails_ninja_03_motion_tracks_fields_7(NULL, cannons_core_tails_ninja_angle_keys_29) },
    { cannons_core_tails_ninja_03_motion_tracks_fields_8(NULL, cannons_core_tails_ninja_angle_keys_30) },
    { cannons_core_tails_ninja_03_motion_tracks_fields_9(NULL, cannons_core_tails_ninja_angle_keys_31) },
    { cannons_core_tails_ninja_03_motion_tracks_fields_10(NULL, cannons_core_tails_ninja_angle_keys_32) },
    { cannons_core_tails_ninja_03_motion_tracks_fields_11(NULL, cannons_core_tails_ninja_angle_keys_33) },
    { cannons_core_tails_ninja_03_motion_tracks_fields_12(NULL, cannons_core_tails_ninja_angle_keys_34) },
    { cannons_core_tails_ninja_03_motion_tracks_fields_13(NULL, cannons_core_tails_ninja_angle_keys_35) },
};

NJS_MOTION cannons_core_tails_ninja_motion_03 = {
#include "assets/stg36D/cannons_core_tails_ninja_motion_03.inc"
    cannons_core_tails_ninja_motion_03_fields_0(cannons_core_tails_ninja_03_motion_tracks)
};

NJS_MKEY_F cannons_core_tails_ninja_float_keys_07[2] = {
ASSET_cannons_core_tails_ninja_float_keys_07
};

NJS_MKEY_A cannons_core_tails_ninja_angle_keys_36[2] = {
ASSET_cannons_core_tails_ninja_angle_keys_36
};

NJS_MKEY_F cannons_core_tails_ninja_float_keys_08[2] = {
ASSET_cannons_core_tails_ninja_float_keys_08
};

NJS_MKEY_A cannons_core_tails_ninja_angle_keys_37[2] = {
ASSET_cannons_core_tails_ninja_angle_keys_37
};

NJS_MKEY_A cannons_core_tails_ninja_angle_keys_38[2] = {
ASSET_cannons_core_tails_ninja_angle_keys_38
};

NJS_MKEY_A cannons_core_tails_ninja_angle_keys_39[2] = {
ASSET_cannons_core_tails_ninja_angle_keys_39
};

NJS_MKEY_A cannons_core_tails_ninja_angle_keys_40[2] = {
ASSET_cannons_core_tails_ninja_angle_keys_40
};

NJS_MKEY_A cannons_core_tails_ninja_angle_keys_41[2] = {
ASSET_cannons_core_tails_ninja_angle_keys_41
};

NJS_MKEY_A cannons_core_tails_ninja_angle_keys_42[2] = {
ASSET_cannons_core_tails_ninja_angle_keys_42
};

NJS_MKEY_A cannons_core_tails_ninja_angle_keys_43[2] = {
ASSET_cannons_core_tails_ninja_angle_keys_43
};

NJS_MKEY_A cannons_core_tails_ninja_angle_keys_44[2] = {
ASSET_cannons_core_tails_ninja_angle_keys_44
};

NJS_MKEY_A cannons_core_tails_ninja_angle_keys_45[2] = {
ASSET_cannons_core_tails_ninja_angle_keys_45
};

NJS_MKEY_A cannons_core_tails_ninja_angle_keys_46[2] = {
ASSET_cannons_core_tails_ninja_angle_keys_46
};

NJS_MKEY_A cannons_core_tails_ninja_angle_keys_47[2] = {
ASSET_cannons_core_tails_ninja_angle_keys_47
};

NJS_MDATA2 cannons_core_tails_ninja_04_motion_tracks[14] = {
#include "assets/stg36D/cannons_core_tails_ninja_04_motion_tracks.inc"
    { cannons_core_tails_ninja_04_motion_tracks_fields_0(cannons_core_tails_ninja_float_keys_07, cannons_core_tails_ninja_angle_keys_36) },
    { cannons_core_tails_ninja_04_motion_tracks_fields_1(cannons_core_tails_ninja_float_keys_08, NULL) },
    { cannons_core_tails_ninja_04_motion_tracks_fields_2(NULL, cannons_core_tails_ninja_angle_keys_37) },
    { cannons_core_tails_ninja_04_motion_tracks_fields_3(NULL, NULL) },
    { cannons_core_tails_ninja_04_motion_tracks_fields_4(NULL, cannons_core_tails_ninja_angle_keys_38) },
    { cannons_core_tails_ninja_04_motion_tracks_fields_5(NULL, cannons_core_tails_ninja_angle_keys_39) },
    { cannons_core_tails_ninja_04_motion_tracks_fields_6(NULL, cannons_core_tails_ninja_angle_keys_40) },
    { cannons_core_tails_ninja_04_motion_tracks_fields_7(NULL, cannons_core_tails_ninja_angle_keys_41) },
    { cannons_core_tails_ninja_04_motion_tracks_fields_8(NULL, cannons_core_tails_ninja_angle_keys_42) },
    { cannons_core_tails_ninja_04_motion_tracks_fields_9(NULL, cannons_core_tails_ninja_angle_keys_43) },
    { cannons_core_tails_ninja_04_motion_tracks_fields_10(NULL, cannons_core_tails_ninja_angle_keys_44) },
    { cannons_core_tails_ninja_04_motion_tracks_fields_11(NULL, cannons_core_tails_ninja_angle_keys_45) },
    { cannons_core_tails_ninja_04_motion_tracks_fields_12(NULL, cannons_core_tails_ninja_angle_keys_46) },
    { cannons_core_tails_ninja_04_motion_tracks_fields_13(NULL, cannons_core_tails_ninja_angle_keys_47) },
};

NJS_MOTION cannons_core_tails_ninja_motion_04 = {
#include "assets/stg36D/cannons_core_tails_ninja_motion_04.inc"
    cannons_core_tails_ninja_motion_04_fields_0(cannons_core_tails_ninja_04_motion_tracks)
};

NJS_MKEY_F cannons_core_tails_ninja_float_keys_09[3] = {
ASSET_cannons_core_tails_ninja_float_keys_09
};

NJS_MKEY_A cannons_core_tails_ninja_angle_keys_48[3] = {
ASSET_cannons_core_tails_ninja_angle_keys_48
};

NJS_MKEY_F cannons_core_tails_ninja_float_keys_10[3] = {
ASSET_cannons_core_tails_ninja_float_keys_10
};

NJS_MKEY_A cannons_core_tails_ninja_angle_keys_49[3] = {
ASSET_cannons_core_tails_ninja_angle_keys_49
};

NJS_MKEY_A cannons_core_tails_ninja_angle_keys_50[3] = {
ASSET_cannons_core_tails_ninja_angle_keys_50
};

NJS_MKEY_A cannons_core_tails_ninja_angle_keys_51[3] = {
ASSET_cannons_core_tails_ninja_angle_keys_51
};

NJS_MKEY_A cannons_core_tails_ninja_angle_keys_52[3] = {
ASSET_cannons_core_tails_ninja_angle_keys_52
};

NJS_MKEY_A cannons_core_tails_ninja_angle_keys_53[3] = {
ASSET_cannons_core_tails_ninja_angle_keys_53
};

NJS_MKEY_A cannons_core_tails_ninja_angle_keys_54[3] = {
ASSET_cannons_core_tails_ninja_angle_keys_54
};

NJS_MKEY_A cannons_core_tails_ninja_angle_keys_55[3] = {
ASSET_cannons_core_tails_ninja_angle_keys_55
};

NJS_MKEY_A cannons_core_tails_ninja_angle_keys_56[3] = {
ASSET_cannons_core_tails_ninja_angle_keys_56
};

NJS_MKEY_A cannons_core_tails_ninja_angle_keys_57[3] = {
ASSET_cannons_core_tails_ninja_angle_keys_57
};

NJS_MKEY_A cannons_core_tails_ninja_angle_keys_58[3] = {
ASSET_cannons_core_tails_ninja_angle_keys_58
};

NJS_MKEY_A cannons_core_tails_ninja_angle_keys_59[3] = {
ASSET_cannons_core_tails_ninja_angle_keys_59
};

NJS_MDATA2 cannons_core_tails_ninja_05_motion_tracks[14] = {
#include "assets/stg36D/cannons_core_tails_ninja_05_motion_tracks.inc"
    { cannons_core_tails_ninja_05_motion_tracks_fields_0(cannons_core_tails_ninja_float_keys_09, cannons_core_tails_ninja_angle_keys_48) },
    { cannons_core_tails_ninja_05_motion_tracks_fields_1(cannons_core_tails_ninja_float_keys_10, NULL) },
    { cannons_core_tails_ninja_05_motion_tracks_fields_2(NULL, cannons_core_tails_ninja_angle_keys_49) },
    { cannons_core_tails_ninja_05_motion_tracks_fields_3(NULL, NULL) },
    { cannons_core_tails_ninja_05_motion_tracks_fields_4(NULL, cannons_core_tails_ninja_angle_keys_50) },
    { cannons_core_tails_ninja_05_motion_tracks_fields_5(NULL, cannons_core_tails_ninja_angle_keys_51) },
    { cannons_core_tails_ninja_05_motion_tracks_fields_6(NULL, cannons_core_tails_ninja_angle_keys_52) },
    { cannons_core_tails_ninja_05_motion_tracks_fields_7(NULL, cannons_core_tails_ninja_angle_keys_53) },
    { cannons_core_tails_ninja_05_motion_tracks_fields_8(NULL, cannons_core_tails_ninja_angle_keys_54) },
    { cannons_core_tails_ninja_05_motion_tracks_fields_9(NULL, cannons_core_tails_ninja_angle_keys_55) },
    { cannons_core_tails_ninja_05_motion_tracks_fields_10(NULL, cannons_core_tails_ninja_angle_keys_56) },
    { cannons_core_tails_ninja_05_motion_tracks_fields_11(NULL, cannons_core_tails_ninja_angle_keys_57) },
    { cannons_core_tails_ninja_05_motion_tracks_fields_12(NULL, cannons_core_tails_ninja_angle_keys_58) },
    { cannons_core_tails_ninja_05_motion_tracks_fields_13(NULL, cannons_core_tails_ninja_angle_keys_59) },
};

NJS_MOTION cannons_core_tails_ninja_motion_05 = {
#include "assets/stg36D/cannons_core_tails_ninja_motion_05.inc"
    cannons_core_tails_ninja_motion_05_fields_0(cannons_core_tails_ninja_05_motion_tracks)
};

NJS_MKEY_F cannons_core_tails_ninja_float_keys_11[3] = {
ASSET_cannons_core_tails_ninja_float_keys_11
};

NJS_MKEY_F cannons_core_tails_ninja_float_keys_12[3] = {
ASSET_cannons_core_tails_ninja_float_keys_12
};

NJS_MKEY_A cannons_core_tails_ninja_angle_keys_60[3] = {
ASSET_cannons_core_tails_ninja_angle_keys_60
};

NJS_MKEY_A cannons_core_tails_ninja_angle_keys_61[3] = {
ASSET_cannons_core_tails_ninja_angle_keys_61
};

NJS_MKEY_A cannons_core_tails_ninja_angle_keys_62[3] = {
ASSET_cannons_core_tails_ninja_angle_keys_62
};

NJS_MKEY_A cannons_core_tails_ninja_angle_keys_63[3] = {
ASSET_cannons_core_tails_ninja_angle_keys_63
};

NJS_MKEY_A cannons_core_tails_ninja_angle_keys_64[3] = {
ASSET_cannons_core_tails_ninja_angle_keys_64
};

NJS_MKEY_A cannons_core_tails_ninja_angle_keys_65[3] = {
ASSET_cannons_core_tails_ninja_angle_keys_65
};

NJS_MKEY_A cannons_core_tails_ninja_angle_keys_66[3] = {
ASSET_cannons_core_tails_ninja_angle_keys_66
};

NJS_MKEY_A cannons_core_tails_ninja_angle_keys_67[3] = {
ASSET_cannons_core_tails_ninja_angle_keys_67
};

NJS_MKEY_A cannons_core_tails_ninja_angle_keys_68[3] = {
ASSET_cannons_core_tails_ninja_angle_keys_68
};

NJS_MKEY_A cannons_core_tails_ninja_angle_keys_69[3] = {
ASSET_cannons_core_tails_ninja_angle_keys_69
};

NJS_MKEY_A cannons_core_tails_ninja_angle_keys_70[3] = {
ASSET_cannons_core_tails_ninja_angle_keys_70
};

NJS_MDATA2 cannons_core_tails_ninja_06_motion_tracks[14] = {
#include "assets/stg36D/cannons_core_tails_ninja_06_motion_tracks.inc"
    { cannons_core_tails_ninja_06_motion_tracks_fields_0(cannons_core_tails_ninja_float_keys_11, NULL) },
    { cannons_core_tails_ninja_06_motion_tracks_fields_1(cannons_core_tails_ninja_float_keys_12, NULL) },
    { cannons_core_tails_ninja_06_motion_tracks_fields_2(NULL, cannons_core_tails_ninja_angle_keys_60) },
    { cannons_core_tails_ninja_06_motion_tracks_fields_3(NULL, NULL) },
    { cannons_core_tails_ninja_06_motion_tracks_fields_4(NULL, cannons_core_tails_ninja_angle_keys_61) },
    { cannons_core_tails_ninja_06_motion_tracks_fields_5(NULL, cannons_core_tails_ninja_angle_keys_62) },
    { cannons_core_tails_ninja_06_motion_tracks_fields_6(NULL, cannons_core_tails_ninja_angle_keys_63) },
    { cannons_core_tails_ninja_06_motion_tracks_fields_7(NULL, cannons_core_tails_ninja_angle_keys_64) },
    { cannons_core_tails_ninja_06_motion_tracks_fields_8(NULL, cannons_core_tails_ninja_angle_keys_65) },
    { cannons_core_tails_ninja_06_motion_tracks_fields_9(NULL, cannons_core_tails_ninja_angle_keys_66) },
    { cannons_core_tails_ninja_06_motion_tracks_fields_10(NULL, cannons_core_tails_ninja_angle_keys_67) },
    { cannons_core_tails_ninja_06_motion_tracks_fields_11(NULL, cannons_core_tails_ninja_angle_keys_68) },
    { cannons_core_tails_ninja_06_motion_tracks_fields_12(NULL, cannons_core_tails_ninja_angle_keys_69) },
    { cannons_core_tails_ninja_06_motion_tracks_fields_13(NULL, cannons_core_tails_ninja_angle_keys_70) },
};

NJS_MOTION cannons_core_tails_ninja_motion_06 = {
#include "assets/stg36D/cannons_core_tails_ninja_motion_06.inc"
    cannons_core_tails_ninja_motion_06_fields_0(cannons_core_tails_ninja_06_motion_tracks)
};

NJS_MKEY_F cannons_core_tails_ninja_float_keys_13[3] = {
ASSET_cannons_core_tails_ninja_float_keys_13
};

NJS_MKEY_F cannons_core_tails_ninja_float_keys_14[3] = {
ASSET_cannons_core_tails_ninja_float_keys_14
};

NJS_MKEY_A cannons_core_tails_ninja_angle_keys_71[3] = {
ASSET_cannons_core_tails_ninja_angle_keys_71
};

NJS_MKEY_A cannons_core_tails_ninja_angle_keys_72[3] = {
ASSET_cannons_core_tails_ninja_angle_keys_72
};

NJS_MKEY_A cannons_core_tails_ninja_angle_keys_73[3] = {
ASSET_cannons_core_tails_ninja_angle_keys_73
};

NJS_MKEY_A cannons_core_tails_ninja_angle_keys_74[3] = {
ASSET_cannons_core_tails_ninja_angle_keys_74
};

NJS_MKEY_A cannons_core_tails_ninja_angle_keys_75[3] = {
ASSET_cannons_core_tails_ninja_angle_keys_75
};

NJS_MKEY_A cannons_core_tails_ninja_angle_keys_76[3] = {
ASSET_cannons_core_tails_ninja_angle_keys_76
};

NJS_MKEY_A cannons_core_tails_ninja_angle_keys_77[3] = {
ASSET_cannons_core_tails_ninja_angle_keys_77
};

NJS_MKEY_A cannons_core_tails_ninja_angle_keys_78[3] = {
ASSET_cannons_core_tails_ninja_angle_keys_78
};

NJS_MKEY_A cannons_core_tails_ninja_angle_keys_79[3] = {
ASSET_cannons_core_tails_ninja_angle_keys_79
};

NJS_MKEY_A cannons_core_tails_ninja_angle_keys_80[3] = {
ASSET_cannons_core_tails_ninja_angle_keys_80
};

NJS_MKEY_A cannons_core_tails_ninja_angle_keys_81[3] = {
ASSET_cannons_core_tails_ninja_angle_keys_81
};

NJS_MDATA2 cannons_core_tails_ninja_07_motion_tracks[14] = {
#include "assets/stg36D/cannons_core_tails_ninja_07_motion_tracks.inc"
    { cannons_core_tails_ninja_07_motion_tracks_fields_0(cannons_core_tails_ninja_float_keys_13, NULL) },
    { cannons_core_tails_ninja_07_motion_tracks_fields_1(cannons_core_tails_ninja_float_keys_14, NULL) },
    { cannons_core_tails_ninja_07_motion_tracks_fields_2(NULL, cannons_core_tails_ninja_angle_keys_71) },
    { cannons_core_tails_ninja_07_motion_tracks_fields_3(NULL, NULL) },
    { cannons_core_tails_ninja_07_motion_tracks_fields_4(NULL, cannons_core_tails_ninja_angle_keys_72) },
    { cannons_core_tails_ninja_07_motion_tracks_fields_5(NULL, cannons_core_tails_ninja_angle_keys_73) },
    { cannons_core_tails_ninja_07_motion_tracks_fields_6(NULL, cannons_core_tails_ninja_angle_keys_74) },
    { cannons_core_tails_ninja_07_motion_tracks_fields_7(NULL, cannons_core_tails_ninja_angle_keys_75) },
    { cannons_core_tails_ninja_07_motion_tracks_fields_8(NULL, cannons_core_tails_ninja_angle_keys_76) },
    { cannons_core_tails_ninja_07_motion_tracks_fields_9(NULL, cannons_core_tails_ninja_angle_keys_77) },
    { cannons_core_tails_ninja_07_motion_tracks_fields_10(NULL, cannons_core_tails_ninja_angle_keys_78) },
    { cannons_core_tails_ninja_07_motion_tracks_fields_11(NULL, cannons_core_tails_ninja_angle_keys_79) },
    { cannons_core_tails_ninja_07_motion_tracks_fields_12(NULL, cannons_core_tails_ninja_angle_keys_80) },
    { cannons_core_tails_ninja_07_motion_tracks_fields_13(NULL, cannons_core_tails_ninja_angle_keys_81) },
};

NJS_MOTION cannons_core_tails_ninja_motion_07 = {
#include "assets/stg36D/cannons_core_tails_ninja_motion_07.inc"
    cannons_core_tails_ninja_motion_07_fields_0(cannons_core_tails_ninja_07_motion_tracks)
};

NJS_MKEY_F cannons_core_tails_ninja_float_keys_15[6] = {
ASSET_cannons_core_tails_ninja_float_keys_15
};

NJS_MKEY_A cannons_core_tails_ninja_angle_keys_82[6] = {
ASSET_cannons_core_tails_ninja_angle_keys_82
};

NJS_MKEY_F cannons_core_tails_ninja_float_keys_16[6] = {
ASSET_cannons_core_tails_ninja_float_keys_16
};

NJS_MKEY_A cannons_core_tails_ninja_angle_keys_83[6] = {
ASSET_cannons_core_tails_ninja_angle_keys_83
};

NJS_MKEY_A cannons_core_tails_ninja_angle_keys_84[6] = {
ASSET_cannons_core_tails_ninja_angle_keys_84
};

NJS_MKEY_A cannons_core_tails_ninja_angle_keys_85[6] = {
ASSET_cannons_core_tails_ninja_angle_keys_85
};

NJS_MKEY_A cannons_core_tails_ninja_angle_keys_86[6] = {
ASSET_cannons_core_tails_ninja_angle_keys_86
};

NJS_MKEY_A cannons_core_tails_ninja_angle_keys_87[6] = {
ASSET_cannons_core_tails_ninja_angle_keys_87
};

NJS_MKEY_A cannons_core_tails_ninja_angle_keys_88[5] = {
ASSET_cannons_core_tails_ninja_angle_keys_88
};

NJS_MKEY_A cannons_core_tails_ninja_angle_keys_89[6] = {
ASSET_cannons_core_tails_ninja_angle_keys_89
};

NJS_MKEY_A cannons_core_tails_ninja_angle_keys_90[6] = {
ASSET_cannons_core_tails_ninja_angle_keys_90
};

NJS_MKEY_A cannons_core_tails_ninja_angle_keys_91[6] = {
ASSET_cannons_core_tails_ninja_angle_keys_91
};

NJS_MKEY_A cannons_core_tails_ninja_angle_keys_92[6] = {
ASSET_cannons_core_tails_ninja_angle_keys_92
};

NJS_MKEY_A cannons_core_tails_ninja_angle_keys_93[6] = {
ASSET_cannons_core_tails_ninja_angle_keys_93
};

NJS_MDATA2 cannons_core_tails_ninja_08_motion_tracks[14] = {
#include "assets/stg36D/cannons_core_tails_ninja_08_motion_tracks.inc"
    { cannons_core_tails_ninja_08_motion_tracks_fields_0(cannons_core_tails_ninja_float_keys_15, cannons_core_tails_ninja_angle_keys_82) },
    { cannons_core_tails_ninja_08_motion_tracks_fields_1(cannons_core_tails_ninja_float_keys_16, NULL) },
    { cannons_core_tails_ninja_08_motion_tracks_fields_2(NULL, cannons_core_tails_ninja_angle_keys_83) },
    { cannons_core_tails_ninja_08_motion_tracks_fields_3(NULL, NULL) },
    { cannons_core_tails_ninja_08_motion_tracks_fields_4(NULL, cannons_core_tails_ninja_angle_keys_84) },
    { cannons_core_tails_ninja_08_motion_tracks_fields_5(NULL, cannons_core_tails_ninja_angle_keys_85) },
    { cannons_core_tails_ninja_08_motion_tracks_fields_6(NULL, cannons_core_tails_ninja_angle_keys_86) },
    { cannons_core_tails_ninja_08_motion_tracks_fields_7(NULL, cannons_core_tails_ninja_angle_keys_87) },
    { cannons_core_tails_ninja_08_motion_tracks_fields_8(NULL, cannons_core_tails_ninja_angle_keys_88) },
    { cannons_core_tails_ninja_08_motion_tracks_fields_9(NULL, cannons_core_tails_ninja_angle_keys_89) },
    { cannons_core_tails_ninja_08_motion_tracks_fields_10(NULL, cannons_core_tails_ninja_angle_keys_90) },
    { cannons_core_tails_ninja_08_motion_tracks_fields_11(NULL, cannons_core_tails_ninja_angle_keys_91) },
    { cannons_core_tails_ninja_08_motion_tracks_fields_12(NULL, cannons_core_tails_ninja_angle_keys_92) },
    { cannons_core_tails_ninja_08_motion_tracks_fields_13(NULL, cannons_core_tails_ninja_angle_keys_93) },
};

NJS_MOTION cannons_core_tails_ninja_motion_08 = {
#include "assets/stg36D/cannons_core_tails_ninja_motion_08.inc"
    cannons_core_tails_ninja_motion_08_fields_0(cannons_core_tails_ninja_08_motion_tracks)
};

Sint16 cannons_core_tails_ninja_15_model_polygon_commands[44] = {
ASSET_cannons_core_tails_ninja_15_model_polygon_commands
};

CnkDiffuseStream10 cannons_core_tails_ninja_vertex_commands_15 = {
ASSET_cannons_core_tails_ninja_vertex_commands_15
};

NJS_CNK_MODEL cannons_core_tails_ninja_15_model = {
#include "assets/stg36D/cannons_core_tails_ninja_15_model.inc"
    cannons_core_tails_ninja_15_model_fields_0((Sint32*)&cannons_core_tails_ninja_vertex_commands_15, cannons_core_tails_ninja_15_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_tails_ninja_object_15 = {
#include "assets/stg36D/cannons_core_tails_ninja_object_15.inc"
    cannons_core_tails_ninja_object_15_fields_0(&cannons_core_tails_ninja_15_model, NULL, NULL)
};

CCL_INFO cannons_core_tails_ninja_collision_shapes = {
ASSET_cannons_core_tails_ninja_collision_shapes
};

NJS_CNK_MODEL *cannons_core_tails_ninja_model_table[14] = {
#include "assets/stg36D/cannons_core_tails_ninja_model_table.inc"
    cannons_core_tails_ninja_model_table_fields_0(&cannons_core_tails_ninja_01_model, &cannons_core_tails_ninja_02_model, &cannons_core_tails_ninja_03_model, &cannons_core_tails_ninja_04_model, &cannons_core_tails_ninja_05_model, &cannons_core_tails_ninja_06_model, &cannons_core_tails_ninja_07_model, &cannons_core_tails_ninja_08_model, &cannons_core_tails_ninja_09_model, &cannons_core_tails_ninja_10_model, &cannons_core_tails_ninja_12_model, &cannons_core_tails_ninja_13_model, &cannons_core_tails_ninja_14_model),
};

EnemyMotionEntry cannons_core_tails_ninja_enemy_motion_entry_values[8] = {
#include "assets/stg36D/cannons_core_tails_ninja_enemy_motion_entry_values.inc"
    { cannons_core_tails_ninja_enemy_motion_entry_values_fields_0(&cannons_core_tails_ninja_motion_01) },
    { cannons_core_tails_ninja_enemy_motion_entry_values_fields_1(&cannons_core_tails_ninja_motion_06) },
    { cannons_core_tails_ninja_enemy_motion_entry_values_fields_2(&cannons_core_tails_ninja_motion_08) },
    { cannons_core_tails_ninja_enemy_motion_entry_values_fields_3(&cannons_core_tails_ninja_motion_02) },
    { cannons_core_tails_ninja_enemy_motion_entry_values_fields_4(&cannons_core_tails_ninja_motion_07) },
    { cannons_core_tails_ninja_enemy_motion_entry_values_fields_5(&cannons_core_tails_ninja_motion_03) },
    { cannons_core_tails_ninja_enemy_motion_entry_values_fields_6(&cannons_core_tails_ninja_motion_04) },
    { cannons_core_tails_ninja_enemy_motion_entry_values_fields_7(&cannons_core_tails_ninja_motion_05) },
};

#include <MAIN/enemy_local.h>
#include <MAIN/game_state.h>
#include <common/enemy_work.h>

char stg36_e_1000_tex_name[10] __attribute__((aligned(4))) = "E_1000TEX";
char stg36_man_tex_name[7] __attribute__((aligned(4))) = "ManTex";

struct Task;
struct Work;
struct Enemy;
struct Extra;

extern struct Extra *stg36_enemy_transform_state_word_storage;
extern NJS_MATRIX cannons_core_tails_enemy_transform_state_matrix_01;
extern NJS_MATRIX cannons_core_tails_enemy_transform_state_matrix_02;
extern NJS_CNK_OBJECT cannons_core_tails_ninja_object_11;
extern NJS_CNK_OBJECT cannons_core_tails_ninja_object_15;
extern NJS_TEXLIST cannons_core_tails_ninja_texture_list;
extern s8 defaultObjectLightIndex;

void Enemy1000Init(struct Task *, struct Work *);
void Enemy1000EnterDeadOut(struct Work *, struct Enemy *);
void Enemy1000DeadOut(struct Task *);
void Enemy1000WaitForTarget(struct Task *, struct Work *, struct Enemy *);
void Enemy1000StationaryAttack(struct Task *, struct Work *, struct Enemy *);
void Enemy1000Patrol(struct Task *, struct Work *, struct Enemy *);
void Enemy1000MovingAttack(struct Task *, struct Work *, struct Enemy *);
void Enemy1000MotionCallback(NJS_CNK_OBJECT *);
void ApplyIndexedLight(s32);
void njSetChunkMotionCallback(void (*)(NJS_CNK_OBJECT *));
void njCnkDrawCachedMotion(NJS_CNK_OBJECT *, NJS_MOTION *, f32);
void njCnkDrawCachedMotionLink(NJS_CNK_OBJECT *, const NJS_MOTION_LINK *, f32);

static_assert(offsetof(EnemyWork, textureFrame) == 0x4E);
static_assert(offsetof(EnemyWork, textureFrameV) == 0x50);
static_assert(offsetof(EnemyWork, animation) == 0x1E0);

#define E1000_DISPLAY_TASK struct Task
#define E1000_DISPLAY_ARGUMENT enemyTask
#define E1000_DISPLAY_TASK_VIEW
#define E1000_DISPLAY_EFFECT_WORK stg36_enemy_transform_state_word_storage
#define E1000_DISPLAY_EFFECT_OPERAND (struct Extra *)tp->awp
#define E1000_MOTION_CALLBACK Enemy1000MotionCallback
#define E1000_DISPLAY_VIEW_MATRIX &cannons_core_tails_enemy_transform_state_matrix_01
#define E1000_DISPLAY_HIDDEN_OBJECT &cannons_core_tails_ninja_object_11
#define E1000_DISPLAY_EFFECT_MODEL cannons_core_tails_ninja_object_15.model
#define E1000_DISPLAY_TEXTURE_U enemy->textureFrame
#define E1000_DISPLAY_TEXTURE_V enemy->textureFrameV
#define E1000_DISPLAY_TEXTURE_LIST &cannons_core_tails_ninja_texture_list
#define E1000_DISPLAY_ATTACHMENT_MATRIX &cannons_core_tails_enemy_transform_state_matrix_02
#define E1000_DISPATCH_TASK (struct Task *)tp
#define E1000_DISPATCH_WORK (struct Work *)work
#define E1000_DISPATCH_ENEMY (struct Enemy *)enemy
#define E1000_INITIALIZE Enemy1000Init
#define E1000_ENTER_REMOVAL Enemy1000EnterDeadOut

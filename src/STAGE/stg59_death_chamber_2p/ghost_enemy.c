
#include "assets/stg59D/ghost_models.inc"

#include "OBJECT/chunk_geometry.h"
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

#define __cdecl
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[12];
    Uint32 end;
} CnkNormalStream12;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[56];
    Uint32 end;
} CnkNormalStream56;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[140];
    Uint32 end;
} CnkNormalStream140;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[15];
    Uint32 end;
} CnkNormalStream15;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[99];
    Uint32 end;
} CnkNormalStream99;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[101];
    Uint32 end;
} CnkNormalStream101;
typedef char CheckSize_CnkNormalStream12[(sizeof(CnkNormalStream12) == 300) ? 1 : -1];
typedef char CheckSize_CnkNormalStream56[(sizeof(CnkNormalStream56) == 1356) ? 1 : -1];
typedef char CheckSize_CnkNormalStream140[(sizeof(CnkNormalStream140) == 3372) ? 1 : -1];
typedef char CheckSize_CnkNormalStream15[(sizeof(CnkNormalStream15) == 372) ? 1 : -1];
typedef char CheckSize_CnkNormalStream99[(sizeof(CnkNormalStream99) == 2388) ? 1 : -1];
typedef char CheckSize_CnkNormalStream101[(sizeof(CnkNormalStream101) == 2436) ? 1 : -1];
extern Sint16 death_chamber_2p_ghost_models_01_model_polygon_commands[50];
extern CnkNormalStream12 death_chamber_2p_ghost_models_vertex_commands_01;
extern NJS_CNK_MODEL death_chamber_2p_ghost_models_01_model;
extern NJS_CNK_OBJECT death_chamber_2p_ghost_models_object_01;
extern Sint16 death_chamber_2p_ghost_models_02_model_polygon_commands[50];
extern CnkNormalStream12 death_chamber_2p_ghost_models_vertex_commands_02;
extern NJS_CNK_MODEL death_chamber_2p_ghost_models_02_model;
extern NJS_CNK_OBJECT death_chamber_2p_ghost_models_object_02;
extern Sint16 death_chamber_2p_ghost_models_03_model_polygon_commands[502];
extern CnkNormalStream56 death_chamber_2p_ghost_models_vertex_commands_03;
extern NJS_CNK_MODEL death_chamber_2p_ghost_models_03_model;
extern NJS_CNK_OBJECT death_chamber_2p_ghost_models_object_03;
extern char death_chamber_2p_ghost_models_obake01_name[8];
extern char death_chamber_2p_ghost_models_obake02_name[8];
extern char death_chamber_2p_ghost_models_obake_eye01_name[12];
extern Sint16 death_chamber_2p_ghost_models_04_model_polygon_commands[1176];
extern CnkNormalStream140 death_chamber_2p_ghost_models_vertex_commands_04;
extern NJS_CNK_MODEL death_chamber_2p_ghost_models_04_model;
extern NJS_CNK_OBJECT death_chamber_2p_ghost_models_object_04;
extern NJS_TEXNAME death_chamber_2p_ghost_models_texture_names_01[3];
extern NJS_TEXLIST ghost_enemy_texture_list_01;
extern char death_chamber_2p_ghost_models_obake_eye02_name[12];
extern NJS_TEXNAME death_chamber_2p_ghost_models_texture_names_02[3];
extern NJS_TEXLIST ghost_enemy_texture_list_02;
extern char death_chamber_2p_ghost_models_obake_eye03_name[12];
extern NJS_TEXNAME death_chamber_2p_ghost_models_texture_names_03[3];
extern NJS_TEXLIST ghost_enemy_texture_list_03;
extern Sint16 death_chamber_2p_ghost_models_05_model_polygon_commands[74];
extern CnkNormalStream15 death_chamber_2p_ghost_models_vertex_commands_05;
extern NJS_CNK_MODEL death_chamber_2p_ghost_models_05_model;
extern NJS_CNK_OBJECT death_chamber_2p_ghost_models_object_05;
extern Sint16 death_chamber_2p_ghost_models_06_model_polygon_commands[74];
extern CnkNormalStream15 death_chamber_2p_ghost_models_vertex_commands_06;
extern NJS_CNK_MODEL death_chamber_2p_ghost_models_06_model;
extern NJS_CNK_OBJECT death_chamber_2p_ghost_models_object_06;
extern Sint16 death_chamber_2p_ghost_models_07_model_polygon_commands[904];
extern CnkNormalStream99 death_chamber_2p_ghost_models_vertex_commands_07;
extern NJS_CNK_MODEL death_chamber_2p_ghost_models_07_model;
extern NJS_CNK_OBJECT death_chamber_2p_ghost_models_object_07;
extern Sint16 death_chamber_2p_ghost_models_08_model_polygon_commands[80];
extern CnkNormalStream15 death_chamber_2p_ghost_models_vertex_commands_08;
extern NJS_CNK_MODEL death_chamber_2p_ghost_models_08_model;
extern NJS_CNK_OBJECT death_chamber_2p_ghost_models_object_08;
extern Sint16 death_chamber_2p_ghost_models_09_model_polygon_commands[80];
extern CnkNormalStream15 death_chamber_2p_ghost_models_vertex_commands_09;
extern NJS_CNK_MODEL death_chamber_2p_ghost_models_09_model;
extern NJS_CNK_OBJECT death_chamber_2p_ghost_models_object_09;
extern Sint16 death_chamber_2p_ghost_models_10_model_polygon_commands[874];
extern CnkNormalStream101 death_chamber_2p_ghost_models_vertex_commands_10;
extern NJS_CNK_MODEL death_chamber_2p_ghost_models_10_model;
extern NJS_CNK_OBJECT death_chamber_2p_ghost_models_object_10;
extern Sint16 death_chamber_2p_ghost_models_11_model_polygon_commands[76];
extern CnkNormalStream15 death_chamber_2p_ghost_models_vertex_commands_11;
extern NJS_CNK_MODEL death_chamber_2p_ghost_models_11_model;
extern NJS_CNK_OBJECT death_chamber_2p_ghost_models_object_11;
extern Sint16 death_chamber_2p_ghost_models_12_model_polygon_commands[76];
extern CnkNormalStream15 death_chamber_2p_ghost_models_vertex_commands_12;
extern NJS_CNK_MODEL death_chamber_2p_ghost_models_12_model;
extern NJS_CNK_OBJECT death_chamber_2p_ghost_models_object_12;
extern Sint16 death_chamber_2p_ghost_models_model_13_polygon_commands[888];
extern CnkNormalStream99 death_chamber_2p_ghost_models_vertex_commands_13;
extern NJS_CNK_MODEL death_chamber_2p_ghost_models_model_13;
extern NJS_CNK_OBJECT ghost_enemy_chunk_object_01;
extern Sint16 death_chamber_2p_ghost_models_13_model_polygon_commands[74];
extern CnkNormalStream15 death_chamber_2p_ghost_models_vertex_commands_14;
extern NJS_CNK_MODEL death_chamber_2p_ghost_models_13_model;
extern NJS_CNK_OBJECT death_chamber_2p_ghost_models_object_13;
extern Sint16 death_chamber_2p_ghost_models_14_model_polygon_commands[74];
extern CnkNormalStream15 death_chamber_2p_ghost_models_vertex_commands_15;
extern NJS_CNK_MODEL death_chamber_2p_ghost_models_14_model;
extern NJS_CNK_OBJECT death_chamber_2p_ghost_models_object_14;
extern Sint16 death_chamber_2p_ghost_models_model_16_polygon_commands[882];
extern CnkNormalStream99 death_chamber_2p_ghost_models_vertex_commands_16;
extern NJS_CNK_MODEL death_chamber_2p_ghost_models_model_16;
extern NJS_CNK_OBJECT ghost_enemy_chunk_object_02;
extern Sint16 death_chamber_2p_ghost_models_15_model_polygon_commands[74];
extern CnkNormalStream15 death_chamber_2p_ghost_models_vertex_commands_17;
extern NJS_CNK_MODEL death_chamber_2p_ghost_models_15_model;
extern NJS_CNK_OBJECT death_chamber_2p_ghost_models_object_15;
extern Sint16 death_chamber_2p_ghost_models_16_model_polygon_commands[74];
extern CnkNormalStream15 death_chamber_2p_ghost_models_vertex_commands_18;
extern NJS_CNK_MODEL death_chamber_2p_ghost_models_16_model;
extern NJS_CNK_OBJECT death_chamber_2p_ghost_models_object_16;
extern Sint16 death_chamber_2p_ghost_models_model_19_polygon_commands[896];
extern CnkNormalStream99 death_chamber_2p_ghost_models_vertex_commands_19;
extern NJS_CNK_MODEL death_chamber_2p_ghost_models_model_19;
extern NJS_CNK_OBJECT ghost_enemy_chunk_object_03;
extern NJS_MKEY_A death_chamber_2p_ghost_models_angle_keys_01[2];
extern NJS_MKEY_A death_chamber_2p_ghost_models_angle_keys_02[2];
extern NJS_MDATA2 death_chamber_2p_ghost_models_motion_tracks_01[3];
extern NJS_MOTION ghost_enemy_motion_01;
extern NJS_MKEY_A death_chamber_2p_ghost_models_angle_keys_03[2];
extern NJS_MKEY_A death_chamber_2p_ghost_models_angle_keys_04[2];
extern NJS_MDATA2 death_chamber_2p_ghost_models_motion_tracks_02[3];
extern NJS_MOTION ghost_enemy_motion_02;

Sint16 death_chamber_2p_ghost_models_01_model_polygon_commands[50] = {
ASSET_death_chamber_2p_ghost_models_01_model_polygon_commands
};

CnkNormalStream12 death_chamber_2p_ghost_models_vertex_commands_01 = {
ASSET_death_chamber_2p_ghost_models_vertex_commands_01
};

NJS_CNK_MODEL death_chamber_2p_ghost_models_01_model = {
#include "assets/stg59D/death_chamber_2p_ghost_models_01_model.inc"
    death_chamber_2p_ghost_models_01_model_fields_0((Sint32*)&death_chamber_2p_ghost_models_vertex_commands_01, death_chamber_2p_ghost_models_01_model_polygon_commands)
};

NJS_CNK_OBJECT death_chamber_2p_ghost_models_object_01 = {
#include "assets/stg59D/death_chamber_2p_ghost_models_object_01.inc"
    death_chamber_2p_ghost_models_object_01_fields_0(&death_chamber_2p_ghost_models_01_model, NULL, NULL)
};

Sint16 death_chamber_2p_ghost_models_02_model_polygon_commands[50] = {
ASSET_death_chamber_2p_ghost_models_02_model_polygon_commands
};

CnkNormalStream12 death_chamber_2p_ghost_models_vertex_commands_02 = {
ASSET_death_chamber_2p_ghost_models_vertex_commands_02
};

NJS_CNK_MODEL death_chamber_2p_ghost_models_02_model = {
#include "assets/stg59D/death_chamber_2p_ghost_models_02_model.inc"
    death_chamber_2p_ghost_models_02_model_fields_0((Sint32*)&death_chamber_2p_ghost_models_vertex_commands_02, death_chamber_2p_ghost_models_02_model_polygon_commands)
};

NJS_CNK_OBJECT death_chamber_2p_ghost_models_object_02 = {
#include "assets/stg59D/death_chamber_2p_ghost_models_object_02.inc"
    death_chamber_2p_ghost_models_object_02_fields_0(&death_chamber_2p_ghost_models_02_model, NULL, &death_chamber_2p_ghost_models_object_01)
};

Sint16 death_chamber_2p_ghost_models_03_model_polygon_commands[502] = {
ASSET_death_chamber_2p_ghost_models_03_model_polygon_commands
};

CnkNormalStream56 death_chamber_2p_ghost_models_vertex_commands_03 = {
ASSET_death_chamber_2p_ghost_models_vertex_commands_03
};

NJS_CNK_MODEL death_chamber_2p_ghost_models_03_model = {
#include "assets/stg59D/death_chamber_2p_ghost_models_03_model.inc"
    death_chamber_2p_ghost_models_03_model_fields_0((Sint32*)&death_chamber_2p_ghost_models_vertex_commands_03, death_chamber_2p_ghost_models_03_model_polygon_commands)
};

NJS_CNK_OBJECT death_chamber_2p_ghost_models_object_03 = {
#include "assets/stg59D/death_chamber_2p_ghost_models_object_03.inc"
    death_chamber_2p_ghost_models_object_03_fields_0(&death_chamber_2p_ghost_models_03_model, &death_chamber_2p_ghost_models_object_02, NULL)
};

char death_chamber_2p_ghost_models_obake01_name[8] __attribute__((aligned(4))) = "obake01";

char death_chamber_2p_ghost_models_obake02_name[8] __attribute__((aligned(4))) = "obake02";

char death_chamber_2p_ghost_models_obake_eye01_name[12] __attribute__((aligned(4))) = "obake_eye01";

Sint16 death_chamber_2p_ghost_models_04_model_polygon_commands[1176] = {
ASSET_death_chamber_2p_ghost_models_04_model_polygon_commands
};

CnkNormalStream140 death_chamber_2p_ghost_models_vertex_commands_04 = {
ASSET_death_chamber_2p_ghost_models_vertex_commands_04
};

NJS_CNK_MODEL death_chamber_2p_ghost_models_04_model = {
#include "assets/stg59D/death_chamber_2p_ghost_models_04_model.inc"
    death_chamber_2p_ghost_models_04_model_fields_0((Sint32*)&death_chamber_2p_ghost_models_vertex_commands_04, death_chamber_2p_ghost_models_04_model_polygon_commands)
};

NJS_CNK_OBJECT death_chamber_2p_ghost_models_object_04 = {
#include "assets/stg59D/death_chamber_2p_ghost_models_object_04.inc"
    death_chamber_2p_ghost_models_object_04_fields_0(&death_chamber_2p_ghost_models_04_model, NULL, NULL)
};

NJS_TEXNAME death_chamber_2p_ghost_models_texture_names_01[3] = {
#include "assets/stg59D/death_chamber_2p_ghost_models_texture_names_01.inc"
    { death_chamber_2p_ghost_models_texture_names_01_fields_0(death_chamber_2p_ghost_models_obake01_name) },
    { death_chamber_2p_ghost_models_texture_names_01_fields_1(death_chamber_2p_ghost_models_obake02_name) },
    { death_chamber_2p_ghost_models_texture_names_01_fields_2(death_chamber_2p_ghost_models_obake_eye01_name) },
};

NJS_TEXLIST ghost_enemy_texture_list_01 = {
#include "assets/stg59D/ghost_enemy_texture_list_01.inc"
    ghost_enemy_texture_list_01_fields_0(death_chamber_2p_ghost_models_texture_names_01)
};

char death_chamber_2p_ghost_models_obake_eye02_name[12] __attribute__((aligned(4))) = "obake_eye02";

NJS_TEXNAME death_chamber_2p_ghost_models_texture_names_02[3] = {
#include "assets/stg59D/death_chamber_2p_ghost_models_texture_names_02.inc"
    { death_chamber_2p_ghost_models_texture_names_02_fields_0(death_chamber_2p_ghost_models_obake01_name) },
    { death_chamber_2p_ghost_models_texture_names_02_fields_1(death_chamber_2p_ghost_models_obake02_name) },
    { death_chamber_2p_ghost_models_texture_names_02_fields_2(death_chamber_2p_ghost_models_obake_eye02_name) },
};

NJS_TEXLIST ghost_enemy_texture_list_02 = {
#include "assets/stg59D/ghost_enemy_texture_list_02.inc"
    ghost_enemy_texture_list_02_fields_0(death_chamber_2p_ghost_models_texture_names_02)
};

char death_chamber_2p_ghost_models_obake_eye03_name[12] __attribute__((aligned(4))) = "obake_eye03";

NJS_TEXNAME death_chamber_2p_ghost_models_texture_names_03[3] = {
#include "assets/stg59D/death_chamber_2p_ghost_models_texture_names_03.inc"
    { death_chamber_2p_ghost_models_texture_names_03_fields_0(death_chamber_2p_ghost_models_obake01_name) },
    { death_chamber_2p_ghost_models_texture_names_03_fields_1(death_chamber_2p_ghost_models_obake02_name) },
    { death_chamber_2p_ghost_models_texture_names_03_fields_2(death_chamber_2p_ghost_models_obake_eye03_name) },
};

NJS_TEXLIST ghost_enemy_texture_list_03 = {
#include "assets/stg59D/ghost_enemy_texture_list_03.inc"
    ghost_enemy_texture_list_03_fields_0(death_chamber_2p_ghost_models_texture_names_03)
};

Sint16 death_chamber_2p_ghost_models_05_model_polygon_commands[74] = {
ASSET_death_chamber_2p_ghost_models_05_model_polygon_commands
};

CnkNormalStream15 death_chamber_2p_ghost_models_vertex_commands_05 = {
ASSET_death_chamber_2p_ghost_models_vertex_commands_05
};

NJS_CNK_MODEL death_chamber_2p_ghost_models_05_model = {
#include "assets/stg59D/death_chamber_2p_ghost_models_05_model.inc"
    death_chamber_2p_ghost_models_05_model_fields_0((Sint32*)&death_chamber_2p_ghost_models_vertex_commands_05, death_chamber_2p_ghost_models_05_model_polygon_commands)
};

NJS_CNK_OBJECT death_chamber_2p_ghost_models_object_05 = {
#include "assets/stg59D/death_chamber_2p_ghost_models_object_05.inc"
    death_chamber_2p_ghost_models_object_05_fields_0(&death_chamber_2p_ghost_models_05_model, NULL, NULL)
};

Sint16 death_chamber_2p_ghost_models_06_model_polygon_commands[74] = {
ASSET_death_chamber_2p_ghost_models_06_model_polygon_commands
};

CnkNormalStream15 death_chamber_2p_ghost_models_vertex_commands_06 = {
ASSET_death_chamber_2p_ghost_models_vertex_commands_06
};

NJS_CNK_MODEL death_chamber_2p_ghost_models_06_model = {
#include "assets/stg59D/death_chamber_2p_ghost_models_06_model.inc"
    death_chamber_2p_ghost_models_06_model_fields_0((Sint32*)&death_chamber_2p_ghost_models_vertex_commands_06, death_chamber_2p_ghost_models_06_model_polygon_commands)
};

NJS_CNK_OBJECT death_chamber_2p_ghost_models_object_06 = {
#include "assets/stg59D/death_chamber_2p_ghost_models_object_06.inc"
    death_chamber_2p_ghost_models_object_06_fields_0(&death_chamber_2p_ghost_models_06_model, NULL, &death_chamber_2p_ghost_models_object_05)
};

Sint16 death_chamber_2p_ghost_models_07_model_polygon_commands[904] = {
ASSET_death_chamber_2p_ghost_models_07_model_polygon_commands
};

CnkNormalStream99 death_chamber_2p_ghost_models_vertex_commands_07 = {
ASSET_death_chamber_2p_ghost_models_vertex_commands_07
};

NJS_CNK_MODEL death_chamber_2p_ghost_models_07_model = {
#include "assets/stg59D/death_chamber_2p_ghost_models_07_model.inc"
    death_chamber_2p_ghost_models_07_model_fields_0((Sint32*)&death_chamber_2p_ghost_models_vertex_commands_07, death_chamber_2p_ghost_models_07_model_polygon_commands)
};

NJS_CNK_OBJECT death_chamber_2p_ghost_models_object_07 = {
#include "assets/stg59D/death_chamber_2p_ghost_models_object_07.inc"
    death_chamber_2p_ghost_models_object_07_fields_0(&death_chamber_2p_ghost_models_07_model, &death_chamber_2p_ghost_models_object_06, NULL)
};

Sint16 death_chamber_2p_ghost_models_08_model_polygon_commands[80] = {
ASSET_death_chamber_2p_ghost_models_08_model_polygon_commands
};

CnkNormalStream15 death_chamber_2p_ghost_models_vertex_commands_08 = {
ASSET_death_chamber_2p_ghost_models_vertex_commands_08
};

NJS_CNK_MODEL death_chamber_2p_ghost_models_08_model = {
#include "assets/stg59D/death_chamber_2p_ghost_models_08_model.inc"
    death_chamber_2p_ghost_models_08_model_fields_0((Sint32*)&death_chamber_2p_ghost_models_vertex_commands_08, death_chamber_2p_ghost_models_08_model_polygon_commands)
};

NJS_CNK_OBJECT death_chamber_2p_ghost_models_object_08 = {
#include "assets/stg59D/death_chamber_2p_ghost_models_object_08.inc"
    death_chamber_2p_ghost_models_object_08_fields_0(&death_chamber_2p_ghost_models_08_model, NULL, NULL)
};

Sint16 death_chamber_2p_ghost_models_09_model_polygon_commands[80] = {
ASSET_death_chamber_2p_ghost_models_09_model_polygon_commands
};

CnkNormalStream15 death_chamber_2p_ghost_models_vertex_commands_09 = {
ASSET_death_chamber_2p_ghost_models_vertex_commands_09
};

NJS_CNK_MODEL death_chamber_2p_ghost_models_09_model = {
#include "assets/stg59D/death_chamber_2p_ghost_models_09_model.inc"
    death_chamber_2p_ghost_models_09_model_fields_0((Sint32*)&death_chamber_2p_ghost_models_vertex_commands_09, death_chamber_2p_ghost_models_09_model_polygon_commands)
};

NJS_CNK_OBJECT death_chamber_2p_ghost_models_object_09 = {
#include "assets/stg59D/death_chamber_2p_ghost_models_object_09.inc"
    death_chamber_2p_ghost_models_object_09_fields_0(&death_chamber_2p_ghost_models_09_model, NULL, &death_chamber_2p_ghost_models_object_08)
};

Sint16 death_chamber_2p_ghost_models_10_model_polygon_commands[874] = {
ASSET_death_chamber_2p_ghost_models_10_model_polygon_commands
};

CnkNormalStream101 death_chamber_2p_ghost_models_vertex_commands_10 = {
ASSET_death_chamber_2p_ghost_models_vertex_commands_10
};

NJS_CNK_MODEL death_chamber_2p_ghost_models_10_model = {
#include "assets/stg59D/death_chamber_2p_ghost_models_10_model.inc"
    death_chamber_2p_ghost_models_10_model_fields_0((Sint32*)&death_chamber_2p_ghost_models_vertex_commands_10, death_chamber_2p_ghost_models_10_model_polygon_commands)
};

NJS_CNK_OBJECT death_chamber_2p_ghost_models_object_10 = {
#include "assets/stg59D/death_chamber_2p_ghost_models_object_10.inc"
    death_chamber_2p_ghost_models_object_10_fields_0(&death_chamber_2p_ghost_models_10_model, &death_chamber_2p_ghost_models_object_09, NULL)
};

Sint16 death_chamber_2p_ghost_models_11_model_polygon_commands[76] = {
ASSET_death_chamber_2p_ghost_models_11_model_polygon_commands
};

CnkNormalStream15 death_chamber_2p_ghost_models_vertex_commands_11 = {
ASSET_death_chamber_2p_ghost_models_vertex_commands_11
};

NJS_CNK_MODEL death_chamber_2p_ghost_models_11_model = {
#include "assets/stg59D/death_chamber_2p_ghost_models_11_model.inc"
    death_chamber_2p_ghost_models_11_model_fields_0((Sint32*)&death_chamber_2p_ghost_models_vertex_commands_11, death_chamber_2p_ghost_models_11_model_polygon_commands)
};

NJS_CNK_OBJECT death_chamber_2p_ghost_models_object_11 = {
#include "assets/stg59D/death_chamber_2p_ghost_models_object_11.inc"
    death_chamber_2p_ghost_models_object_11_fields_0(&death_chamber_2p_ghost_models_11_model, NULL, NULL)
};

Sint16 death_chamber_2p_ghost_models_12_model_polygon_commands[76] = {
ASSET_death_chamber_2p_ghost_models_12_model_polygon_commands
};

CnkNormalStream15 death_chamber_2p_ghost_models_vertex_commands_12 = {
ASSET_death_chamber_2p_ghost_models_vertex_commands_12
};

NJS_CNK_MODEL death_chamber_2p_ghost_models_12_model = {
#include "assets/stg59D/death_chamber_2p_ghost_models_12_model.inc"
    death_chamber_2p_ghost_models_12_model_fields_0((Sint32*)&death_chamber_2p_ghost_models_vertex_commands_12, death_chamber_2p_ghost_models_12_model_polygon_commands)
};

NJS_CNK_OBJECT death_chamber_2p_ghost_models_object_12 = {
#include "assets/stg59D/death_chamber_2p_ghost_models_object_12.inc"
    death_chamber_2p_ghost_models_object_12_fields_0(&death_chamber_2p_ghost_models_12_model, NULL, &death_chamber_2p_ghost_models_object_11)
};

Sint16 death_chamber_2p_ghost_models_model_13_polygon_commands[888] = {
ASSET_death_chamber_2p_ghost_models_model_13_polygon_commands
};

CnkNormalStream99 death_chamber_2p_ghost_models_vertex_commands_13 = {
ASSET_death_chamber_2p_ghost_models_vertex_commands_13
};

NJS_CNK_MODEL death_chamber_2p_ghost_models_model_13 = {
#include "assets/stg59D/death_chamber_2p_ghost_models_model_13.inc"
    death_chamber_2p_ghost_models_model_13_fields_0((Sint32*)&death_chamber_2p_ghost_models_vertex_commands_13, death_chamber_2p_ghost_models_model_13_polygon_commands)
};

NJS_CNK_OBJECT ghost_enemy_chunk_object_01 = {
#include "assets/stg59D/ghost_enemy_chunk_object_01.inc"
    ghost_enemy_chunk_object_01_fields_0(&death_chamber_2p_ghost_models_model_13, &death_chamber_2p_ghost_models_object_12, NULL)
};

Sint16 death_chamber_2p_ghost_models_13_model_polygon_commands[74] = {
ASSET_death_chamber_2p_ghost_models_13_model_polygon_commands
};

CnkNormalStream15 death_chamber_2p_ghost_models_vertex_commands_14 = {
ASSET_death_chamber_2p_ghost_models_vertex_commands_14
};

NJS_CNK_MODEL death_chamber_2p_ghost_models_13_model = {
#include "assets/stg59D/death_chamber_2p_ghost_models_13_model.inc"
    death_chamber_2p_ghost_models_13_model_fields_0((Sint32*)&death_chamber_2p_ghost_models_vertex_commands_14, death_chamber_2p_ghost_models_13_model_polygon_commands)
};

NJS_CNK_OBJECT death_chamber_2p_ghost_models_object_13 = {
#include "assets/stg59D/death_chamber_2p_ghost_models_object_13.inc"
    death_chamber_2p_ghost_models_object_13_fields_0(&death_chamber_2p_ghost_models_13_model, NULL, NULL)
};

Sint16 death_chamber_2p_ghost_models_14_model_polygon_commands[74] = {
ASSET_death_chamber_2p_ghost_models_14_model_polygon_commands
};

CnkNormalStream15 death_chamber_2p_ghost_models_vertex_commands_15 = {
ASSET_death_chamber_2p_ghost_models_vertex_commands_15
};

NJS_CNK_MODEL death_chamber_2p_ghost_models_14_model = {
#include "assets/stg59D/death_chamber_2p_ghost_models_14_model.inc"
    death_chamber_2p_ghost_models_14_model_fields_0((Sint32*)&death_chamber_2p_ghost_models_vertex_commands_15, death_chamber_2p_ghost_models_14_model_polygon_commands)
};

NJS_CNK_OBJECT death_chamber_2p_ghost_models_object_14 = {
#include "assets/stg59D/death_chamber_2p_ghost_models_object_14.inc"
    death_chamber_2p_ghost_models_object_14_fields_0(&death_chamber_2p_ghost_models_14_model, NULL, &death_chamber_2p_ghost_models_object_13)
};

Sint16 death_chamber_2p_ghost_models_model_16_polygon_commands[882] = {
ASSET_death_chamber_2p_ghost_models_model_16_polygon_commands
};

CnkNormalStream99 death_chamber_2p_ghost_models_vertex_commands_16 = {
ASSET_death_chamber_2p_ghost_models_vertex_commands_16
};

NJS_CNK_MODEL death_chamber_2p_ghost_models_model_16 = {
#include "assets/stg59D/death_chamber_2p_ghost_models_model_16.inc"
    death_chamber_2p_ghost_models_model_16_fields_0((Sint32*)&death_chamber_2p_ghost_models_vertex_commands_16, death_chamber_2p_ghost_models_model_16_polygon_commands)
};

NJS_CNK_OBJECT ghost_enemy_chunk_object_02 = {
#include "assets/stg59D/ghost_enemy_chunk_object_02.inc"
    ghost_enemy_chunk_object_02_fields_0(&death_chamber_2p_ghost_models_model_16, &death_chamber_2p_ghost_models_object_14, NULL)
};

Sint16 death_chamber_2p_ghost_models_15_model_polygon_commands[74] = {
ASSET_death_chamber_2p_ghost_models_15_model_polygon_commands
};

CnkNormalStream15 death_chamber_2p_ghost_models_vertex_commands_17 = {
ASSET_death_chamber_2p_ghost_models_vertex_commands_17
};

NJS_CNK_MODEL death_chamber_2p_ghost_models_15_model = {
#include "assets/stg59D/death_chamber_2p_ghost_models_15_model.inc"
    death_chamber_2p_ghost_models_15_model_fields_0((Sint32*)&death_chamber_2p_ghost_models_vertex_commands_17, death_chamber_2p_ghost_models_15_model_polygon_commands)
};

NJS_CNK_OBJECT death_chamber_2p_ghost_models_object_15 = {
#include "assets/stg59D/death_chamber_2p_ghost_models_object_15.inc"
    death_chamber_2p_ghost_models_object_15_fields_0(&death_chamber_2p_ghost_models_15_model, NULL, NULL)
};

Sint16 death_chamber_2p_ghost_models_16_model_polygon_commands[74] = {
ASSET_death_chamber_2p_ghost_models_16_model_polygon_commands
};

CnkNormalStream15 death_chamber_2p_ghost_models_vertex_commands_18 = {
ASSET_death_chamber_2p_ghost_models_vertex_commands_18
};

NJS_CNK_MODEL death_chamber_2p_ghost_models_16_model = {
#include "assets/stg59D/death_chamber_2p_ghost_models_16_model.inc"
    death_chamber_2p_ghost_models_16_model_fields_0((Sint32*)&death_chamber_2p_ghost_models_vertex_commands_18, death_chamber_2p_ghost_models_16_model_polygon_commands)
};

NJS_CNK_OBJECT death_chamber_2p_ghost_models_object_16 = {
#include "assets/stg59D/death_chamber_2p_ghost_models_object_16.inc"
    death_chamber_2p_ghost_models_object_16_fields_0(&death_chamber_2p_ghost_models_16_model, NULL, &death_chamber_2p_ghost_models_object_15)
};

Sint16 death_chamber_2p_ghost_models_model_19_polygon_commands[896] = {
ASSET_death_chamber_2p_ghost_models_model_19_polygon_commands
};

CnkNormalStream99 death_chamber_2p_ghost_models_vertex_commands_19 = {
ASSET_death_chamber_2p_ghost_models_vertex_commands_19
};

NJS_CNK_MODEL death_chamber_2p_ghost_models_model_19 = {
#include "assets/stg59D/death_chamber_2p_ghost_models_model_19.inc"
    death_chamber_2p_ghost_models_model_19_fields_0((Sint32*)&death_chamber_2p_ghost_models_vertex_commands_19, death_chamber_2p_ghost_models_model_19_polygon_commands)
};

NJS_CNK_OBJECT ghost_enemy_chunk_object_03 = {
#include "assets/stg59D/ghost_enemy_chunk_object_03.inc"
    ghost_enemy_chunk_object_03_fields_0(&death_chamber_2p_ghost_models_model_19, &death_chamber_2p_ghost_models_object_16, NULL)
};

NJS_MKEY_A death_chamber_2p_ghost_models_angle_keys_01[2] = {
ASSET_death_chamber_2p_ghost_models_angle_keys_01
};

NJS_MKEY_A death_chamber_2p_ghost_models_angle_keys_02[2] = {
ASSET_death_chamber_2p_ghost_models_angle_keys_02
};

NJS_MDATA2 death_chamber_2p_ghost_models_motion_tracks_01[3] = {
#include "assets/stg59D/death_chamber_2p_ghost_models_motion_tracks_01.inc"
    { death_chamber_2p_ghost_models_motion_tracks_01_fields_0(NULL, NULL) },
    { death_chamber_2p_ghost_models_motion_tracks_01_fields_1(NULL, death_chamber_2p_ghost_models_angle_keys_01) },
    { death_chamber_2p_ghost_models_motion_tracks_01_fields_2(NULL, death_chamber_2p_ghost_models_angle_keys_02) },
};

NJS_MOTION ghost_enemy_motion_01 = {
#include "assets/stg59D/ghost_enemy_motion_01.inc"
    ghost_enemy_motion_01_fields_0(death_chamber_2p_ghost_models_motion_tracks_01)
};

NJS_MKEY_A death_chamber_2p_ghost_models_angle_keys_03[2] = {
ASSET_death_chamber_2p_ghost_models_angle_keys_03
};

NJS_MKEY_A death_chamber_2p_ghost_models_angle_keys_04[2] = {
ASSET_death_chamber_2p_ghost_models_angle_keys_04
};

NJS_MDATA2 death_chamber_2p_ghost_models_motion_tracks_02[3] = {
#include "assets/stg59D/death_chamber_2p_ghost_models_motion_tracks_02.inc"
    { death_chamber_2p_ghost_models_motion_tracks_02_fields_0(NULL, NULL) },
    { death_chamber_2p_ghost_models_motion_tracks_02_fields_1(NULL, death_chamber_2p_ghost_models_angle_keys_03) },
    { death_chamber_2p_ghost_models_motion_tracks_02_fields_2(NULL, death_chamber_2p_ghost_models_angle_keys_04) },
};

NJS_MOTION ghost_enemy_motion_02 = {
#include "assets/stg59D/ghost_enemy_motion_02.inc"
    ghost_enemy_motion_02_fields_0(death_chamber_2p_ghost_models_motion_tracks_02)
};


extern NJS_MKEY_A death_chamber_2p_ghost_transform_motions_angle_keys_01[3];
extern NJS_MKEY_F death_chamber_2p_ghost_transform_motions_float_keys_01[3];
extern NJS_MKEY_A death_chamber_2p_ghost_transform_motions_angle_keys_02[3];
extern NJS_MKEY_F death_chamber_2p_ghost_transform_motions_float_keys_02[3];
extern NJS_MKEY_A death_chamber_2p_ghost_transform_motions_angle_keys_03[3];
extern NJS_MKEY_F death_chamber_2p_ghost_transform_motions_float_keys_03[3];
extern NJS_MDATA3 death_chamber_2p_ghost_models_motion_tracks_03[3];
extern NJS_MOTION ghost_enemy_motion_03;
extern NJS_MKEY_A death_chamber_2p_ghost_transform_motions_angle_keys_04[4];
extern NJS_MKEY_F death_chamber_2p_ghost_transform_motions_float_keys_04[4];
extern NJS_MKEY_A death_chamber_2p_ghost_transform_motions_angle_keys_05[4];
extern NJS_MKEY_F death_chamber_2p_ghost_transform_motions_float_keys_05[4];
extern NJS_MKEY_A death_chamber_2p_ghost_transform_motions_angle_keys_06[4];
extern NJS_MKEY_F death_chamber_2p_ghost_transform_motions_float_keys_06[4];
extern NJS_MDATA3 death_chamber_2p_ghost_models_motion_tracks_04[3];
extern NJS_MOTION ghost_enemy_motion_04;

NJS_MKEY_A death_chamber_2p_ghost_transform_motions_angle_keys_01[3] = {
ASSET_death_chamber_2p_ghost_transform_motions_angle_keys_01
};

NJS_MKEY_F death_chamber_2p_ghost_transform_motions_float_keys_01[3] = {
ASSET_death_chamber_2p_ghost_transform_motions_float_keys_01
};

NJS_MKEY_A death_chamber_2p_ghost_transform_motions_angle_keys_02[3] = {
ASSET_death_chamber_2p_ghost_transform_motions_angle_keys_02
};

NJS_MKEY_F death_chamber_2p_ghost_transform_motions_float_keys_02[3] = {
ASSET_death_chamber_2p_ghost_transform_motions_float_keys_02
};

NJS_MKEY_A death_chamber_2p_ghost_transform_motions_angle_keys_03[3] = {
ASSET_death_chamber_2p_ghost_transform_motions_angle_keys_03
};

NJS_MKEY_F death_chamber_2p_ghost_transform_motions_float_keys_03[3] = {
ASSET_death_chamber_2p_ghost_transform_motions_float_keys_03
};

NJS_MDATA3 death_chamber_2p_ghost_models_motion_tracks_03[3] = {
#include "assets/stg59D/death_chamber_2p_ghost_models_motion_tracks_03.inc"
    { death_chamber_2p_ghost_models_motion_tracks_03_fields_0(NULL, death_chamber_2p_ghost_transform_motions_angle_keys_01, death_chamber_2p_ghost_transform_motions_float_keys_01) },
    { death_chamber_2p_ghost_models_motion_tracks_03_fields_1(NULL, death_chamber_2p_ghost_transform_motions_angle_keys_02, death_chamber_2p_ghost_transform_motions_float_keys_02) },
    { death_chamber_2p_ghost_models_motion_tracks_03_fields_2(NULL, death_chamber_2p_ghost_transform_motions_angle_keys_03, death_chamber_2p_ghost_transform_motions_float_keys_03) },
};

NJS_MOTION ghost_enemy_motion_03 = {
#include "assets/stg59D/ghost_enemy_motion_03.inc"
    ghost_enemy_motion_03_fields_0(death_chamber_2p_ghost_models_motion_tracks_03)
};

NJS_MKEY_A death_chamber_2p_ghost_transform_motions_angle_keys_04[4] = {
ASSET_death_chamber_2p_ghost_transform_motions_angle_keys_04
};

NJS_MKEY_F death_chamber_2p_ghost_transform_motions_float_keys_04[4] = {
ASSET_death_chamber_2p_ghost_transform_motions_float_keys_04
};

NJS_MKEY_A death_chamber_2p_ghost_transform_motions_angle_keys_05[4] = {
ASSET_death_chamber_2p_ghost_transform_motions_angle_keys_05
};

NJS_MKEY_F death_chamber_2p_ghost_transform_motions_float_keys_05[4] = {
ASSET_death_chamber_2p_ghost_transform_motions_float_keys_05
};

NJS_MKEY_A death_chamber_2p_ghost_transform_motions_angle_keys_06[4] = {
ASSET_death_chamber_2p_ghost_transform_motions_angle_keys_06
};

NJS_MKEY_F death_chamber_2p_ghost_transform_motions_float_keys_06[4] = {
ASSET_death_chamber_2p_ghost_transform_motions_float_keys_06
};

NJS_MDATA3 death_chamber_2p_ghost_models_motion_tracks_04[3] = {
#include "assets/stg59D/death_chamber_2p_ghost_models_motion_tracks_04.inc"
    { death_chamber_2p_ghost_models_motion_tracks_04_fields_0(NULL, death_chamber_2p_ghost_transform_motions_angle_keys_04, death_chamber_2p_ghost_transform_motions_float_keys_04) },
    { death_chamber_2p_ghost_models_motion_tracks_04_fields_1(NULL, death_chamber_2p_ghost_transform_motions_angle_keys_05, death_chamber_2p_ghost_transform_motions_float_keys_05) },
    { death_chamber_2p_ghost_models_motion_tracks_04_fields_2(NULL, death_chamber_2p_ghost_transform_motions_angle_keys_06, death_chamber_2p_ghost_transform_motions_float_keys_06) },
};

NJS_MOTION ghost_enemy_motion_04 = {
#include "assets/stg59D/ghost_enemy_motion_04.inc"
    ghost_enemy_motion_04_fields_0(death_chamber_2p_ghost_models_motion_tracks_04)
};


extern NJS_VECTOR death_chamber_2p_ghost_vector_motion_vectors_01[99];
extern NJS_VECTOR death_chamber_2p_ghost_vector_motion_vectors_02[99];
extern NJS_VECTOR death_chamber_2p_ghost_vector_motion_vectors_03[99];
extern NJS_MKEY_P death_chamber_2p_ghost_models_shape_keys[3];
extern NJS_MDATA2 death_chamber_2p_ghost_models_motion_tracks_05[3];
extern NJS_MOTION ghost_enemy_motion_05;

NJS_VECTOR death_chamber_2p_ghost_vector_motion_vectors_01[99] = {
ASSET_death_chamber_2p_ghost_vector_motion_vectors_01
};

NJS_VECTOR death_chamber_2p_ghost_vector_motion_vectors_02[99] = {
ASSET_death_chamber_2p_ghost_vector_motion_vectors_02
};

NJS_VECTOR death_chamber_2p_ghost_vector_motion_vectors_03[99] = {
ASSET_death_chamber_2p_ghost_vector_motion_vectors_03
};

NJS_MKEY_P death_chamber_2p_ghost_models_shape_keys[3] = {
#include "assets/stg59D/death_chamber_2p_ghost_models_shape_keys.inc"
    { death_chamber_2p_ghost_models_shape_keys_fields_0(death_chamber_2p_ghost_vector_motion_vectors_01) },
    { death_chamber_2p_ghost_models_shape_keys_fields_1(death_chamber_2p_ghost_vector_motion_vectors_02) },
    { death_chamber_2p_ghost_models_shape_keys_fields_2(death_chamber_2p_ghost_vector_motion_vectors_03) },
};

NJS_MDATA2 death_chamber_2p_ghost_models_motion_tracks_05[3] = {
#include "assets/stg59D/death_chamber_2p_ghost_models_motion_tracks_05.inc"
    { death_chamber_2p_ghost_models_motion_tracks_05_fields_0(death_chamber_2p_ghost_models_shape_keys, NULL) },
    { death_chamber_2p_ghost_models_motion_tracks_05_fields_1(NULL, NULL) },
    { death_chamber_2p_ghost_models_motion_tracks_05_fields_2(NULL, NULL) },
};

NJS_MOTION ghost_enemy_motion_05 = {
#include "assets/stg59D/ghost_enemy_motion_05.inc"
    ghost_enemy_motion_05_fields_0(death_chamber_2p_ghost_models_motion_tracks_05)
};


extern NJS_MKEY_A death_chamber_2p_ghost_rotation_motion_angle_keys[3];
extern NJS_MDATA2 death_chamber_2p_ghost_models_motion_tracks_06[3];
extern NJS_MOTION ghost_enemy_motion_06;

NJS_MKEY_A death_chamber_2p_ghost_rotation_motion_angle_keys[3] = {
ASSET_death_chamber_2p_ghost_rotation_motion_angle_keys
};

NJS_MDATA2 death_chamber_2p_ghost_models_motion_tracks_06[3] = {
#include "assets/stg59D/death_chamber_2p_ghost_models_motion_tracks_06.inc"
    { death_chamber_2p_ghost_models_motion_tracks_06_fields_0(NULL, death_chamber_2p_ghost_rotation_motion_angle_keys) },
    { death_chamber_2p_ghost_models_motion_tracks_06_fields_1(NULL, NULL) },
    { death_chamber_2p_ghost_models_motion_tracks_06_fields_2(NULL, NULL) },
};

NJS_MOTION ghost_enemy_motion_06 = {
#include "assets/stg59D/ghost_enemy_motion_06.inc"
    ghost_enemy_motion_06_fields_0(death_chamber_2p_ghost_models_motion_tracks_06)
};

CCL_INFO ghost_enemy_collision_shapes[6] = {
ASSET_ghost_enemy_collision_shapes
};

NJS_CNK_OBJECT *ghost_enemy_chunk_object_pointers_01[1] = { &death_chamber_2p_ghost_models_object_04 };
NJS_CNK_OBJECT *ghost_enemy_chunk_object_pointers_02[3] = { &death_chamber_2p_ghost_models_object_03, &death_chamber_2p_ghost_models_object_02, &death_chamber_2p_ghost_models_object_01 };
NJS_CNK_OBJECT *ghost_enemy_chunk_object_pointers_03[3] = { &death_chamber_2p_ghost_models_object_07, &death_chamber_2p_ghost_models_object_06, &death_chamber_2p_ghost_models_object_05 };
NJS_CNK_OBJECT *ghost_enemy_chunk_object_pointers_04[3] = { &death_chamber_2p_ghost_models_object_10, &death_chamber_2p_ghost_models_object_09, &death_chamber_2p_ghost_models_object_08 };
NJS_CNK_OBJECT *ghost_enemy_chunk_object_pointers_05[3] = { &ghost_enemy_chunk_object_01, &death_chamber_2p_ghost_models_object_12, &death_chamber_2p_ghost_models_object_11 };


/** Shared Ghost behavior includes ambush and grab variants plus a path-following enemy. */
#include "assets/stg49D/ghost_enemy.inc"
#include <common/ghost_enemy_texture_tasks.h>

void GhostTextureDestructor(task *unused)
    {
        njReleaseTextureList(&ghost_enemy_texture_list_01);
        njReleaseTextureList(&ghost_enemy_texture_list_02);
        njReleaseTextureList(&ghost_enemy_texture_list_03);
        ghost_enemy_task_pointer = 0;
    }

    void GhostTextureExec(task *tp)

{
}


#include "common/ghost_enemy.h"

f32 fabsf(f32);
f32 atan2f(f32, f32);
f32 powf(f32, f32);

/* Resource names and task label precede this unit's dispatch tables. */
char ghost_enemy_e_ghostex_name[] = {ASSET_ghost_enemy_e_ghostex_name};
char ghost_enemy_e_ghostex2_name[] = {ASSET_ghost_enemy_e_ghostex2_name};
char ghost_enemy_e_ghostex3_name[] = {ASSET_ghost_enemy_e_ghostex3_name};
char ghost_enemy_man_tex_name[] = {ASSET_ghost_enemy_man_tex_name};


#define GHOST_FACING_ANGLE_SCALE (65536.0 / (2.0 * NJD_PI))



void GhostInitPulsingReform(reformwk *control)
{
    control->mode = 1;
    control->inten = 0.9f;
    control->freq = 0x4000;
    control->speed = 0x1000;
}

void GhostInitSlowReform(reformwk *control)
{
    control->mode = 3;
    control->inten = 0.95f;
    control->freq = 0x6000;
    control->speed = 0x280;
}

void GhostInitTransitionReform(reformwk *control)
{
    control->mode = 0;
    control->inten = 0.98f;
    control->freq = 0x3000;
    control->speed = 0x1400;
}

void GhostInitDefaultReform(reformwk *control)
{
    control->mode = 0;
    control->inten = 0.98f;
    control->freq = 0x3000;
    control->speed = 0x1400;
}

void GhostInitScareReform(reformwk *control)
{
    control->mode = 0;
    control->inten = 0.9f;
    control->freq = 0x3000;
    control->speed = 0xBCC;
}

void GhostInit(task *tp, taskwk *work)
{
    EnemyWork *motion;
    GhostResources *enemy = syCalloc(1, sizeof(GhostResources));
    NJS_CNK_OBJECT **resource;
    EnemyAnimation *segment;
    int i;
    if (!enemy)
        return;
    tp->awp = (anywk *)enemy;
    work->smode = (s8)njRoundOff(work->scl.x);
    if (work->smode >= 7 || work->smode < 0)
        work->smode = 0;
    switch (work->smode) {
    case 0:
    case 1:
    case 3:
    case 5:
    case 6:
        motion = EnemyAllocWork(tp);
        break;
    case 2:
    case 4:
        motion = EnemyInitRewardGroup(tp);
        break;
    }
    switch (work->smode) {
    case 1:
        motion->deformation[0] = 0.0f;
        break;

    case 0:
        CCL_Init(tp, &ghost_enemy_collision_shapes[1], 1, 2);
        if (work->cwp)
            work->cwp->colli_range = 6.0f;
        motion->deformation[0] = 0.0f;
        break;

    case 3:
        CCL_Init(tp, &ghost_enemy_collision_shapes[1], 1, 2);
        if (work->cwp)
            work->cwp->colli_range = 8.0f;
        motion->deformation[0] = 0.0f;
        break;

    case 2:
    case 5:
        CCL_Init(tp, &ghost_enemy_collision_shapes[4], 1, 2);
        if (work->cwp)
            work->cwp->colli_range = 8.0f;
        motion->deformation[0] = 0.0f;
        break;

    case 6:
        CCL_Init(tp, &ghost_enemy_collision_shapes[5], 1, 3);
        motion->deformation[0] = 0.0f;
        break;

    case 4:
        CCL_Init(tp, &ghost_enemy_collision_shapes[2], 3, 2);
        work->cwp->info[0].attr &= ~0x10;
        work->cwp->info[1].attr |= 0x10;
        work->cwp->info[2].attr |= 0x10;
        motion->deformation[0] = 0.0f;
        break;
    }
    segment = enemy->segments;
    motion->animation.request = 0;
    switch (work->smode) {
    case 1:
        resource = ghost_enemy_chunk_object_pointers_05;
        break;
    case 0:
        resource = ghost_enemy_chunk_object_pointers_02;
        break;
    case 4:
        resource = ghost_enemy_chunk_object_pointers_01;
        break;
    case 2:
    case 3:
    case 5:
    case 6:
        resource = ghost_enemy_chunk_object_pointers_04;
        break;
    }
    for (i = 0; i < 3; ++i) {
        reformwk *loaded = CreateReformWork(*resource++);
        enemy->resources[i] = loaded;
        if (work->smode == 4) {
            GhostInitSlowReform(loaded);
            segment->object = loaded->workobj;
            break;
        }
        if (work->smode == 0)
            GhostInitPulsingReform(loaded);
        else if (work->smode == 6)
            GhostInitScareReform(loaded);
        else
            GhostInitDefaultReform(loaded);
        segment->object = loaded->workobj;
        ++segment;
    }
    if (work->smode != 4) {
        enemy->resources[0]->workobj->child = enemy->resources[1]->workobj;
        enemy->resources[1]->workobj->sibling = enemy->resources[2]->workobj;
    }
    work->ang.x = 0;
    work->ang.z = 0;
    motion->viewRangeSquared = (50.0f + work->scl.y) * (50.0f + work->scl.y);
    motion->viewAngle = 0x71C7;
    motion->nearRangeSquared = (50.0f + work->scl.y) * (50.0f + work->scl.y);
    motion->motion.spd.x = 1.0f;
    motion->targetAngularVelocity = 0x300;
    work->scl.x = 1.0f;
    work->scl.y = 1.0f;
    EnemySetHomePosition(work, motion);
    if (work->smode == 0)
        work->mode = 3;
    else if (work->smode == 5)
        work->mode = 10;
    else if (work->smode == 1)
        work->mode = 4;
    else if (work->smode == 2) {
        work->mode = 6;
        motion->animation.request = 2;
    } else if (work->smode == 4)
        work->mode = 11;
    else if (work->smode == 6)
        work->mode = 14;
    else
        work->mode = 6;
    motion->physics.vertical_offset = -6.0f;
    tp->disp_dely = GhostDisp;
    tp->dest = GhostDestructor;
    if (&ghost_enemy_texture_list_01 && !ghost_enemy_task_pointer) {
        LoadNamedTextureList(ghost_enemy_e_ghostex_name, &ghost_enemy_texture_list_01);
        LoadNamedTextureList(ghost_enemy_e_ghostex2_name, &ghost_enemy_texture_list_02);
        LoadNamedTextureList(ghost_enemy_e_ghostex3_name, &ghost_enemy_texture_list_03);
        ghost_enemy_task_pointer =
            CreateElementalTask(0, 0, GhostTextureExec, ghost_enemy_man_tex_name);
        ghost_enemy_task_pointer->dest = GhostTextureDestructor;
    }
}

void GhostUpdateFacing(taskwk *work, EnemyWork *enemy)
{
    if (!sa2GameState.timeStopMask) {
        if (work->flag & 0x1000)
            EnemyTurnToHome(work, enemy);
        else if (work->flag & 0x2000) {
            int player = FindNearestPlayerIndex(&work->pos);
            if (player == 0)
                goto track;
            if (player != 1)
                return;
        track:
            EnemyTurnToPlayer(work, enemy, player);
        }
    }
}

void GhostCheckHomeRange(taskwk *work, EnemyWork *enemy)
{
    if (!sa2GameState.timeStopMask) {
        float distance = EnemyHomeDistanceSquared(work, enemy);
        if (distance > powf(100.0f + work->scl.z, 2.0f))
            work->flag |= 0x1000;
        else
            work->flag &= ~0x1000;
    }
}

void GhostDisappear(task *task, taskwk *work, EnemyWork *enemy)
{
    if (enemy->deformation[0] > -1.0f) {
        enemy->deformation[0] -= 0.02f;
        work->scl.y += 0.03f;
    } else {
        work->mode = 17;
        if (task->ocp)
            Dead(task);
    }
}

void GhostSetPositionFromPlayer(int player, taskwk *work)
{
    NJS_VECTOR offset;
    float scale;
    njPushMatrixEx();
    njUnitMatrix(0);
    njTranslateEx(&playertwp[player]->cwp->info->center);
    switch (playerpwp[player]->basechar) {

    case 0:
    case 1:
    case 2:
    case 4:
    case 5:
        scale = 2.1f;
        offset.x = -6.0253f;
        offset.y = -3.5609999f;
        offset.z = 0.0f;
        break;

    case 6:
    case 7:
        scale = 7.0f;
        offset.x = -6.0253f;
        offset.y = -13.561f;
        offset.z = 0.0f;
        break;
    }
    work->scl.x = scale;
    work->ang = playertwp[player]->ang;
    work->ang.y = -work->ang.y;
    njRotateY(0, work->ang.y);
    njCalcPoint(0, &offset, &work->pos);
    njPopMatrixEx();
}
/** Resolve contact as a grab for the grabbing variant or apply the current phase's damage rules. */
void GhostCheckPlayerContact(task *tp, taskwk *work, EnemyWork *enemy)
{
    colliwk *collision = work->cwp;
    s32 playerIndex;
    if (work->smode == 3 && (collision->flag & 1)) {
        playerIndex = IsThisTaskPlayer(collision->hit_cwp->mytask);
        if (playerIndex != -1) {
            SetInputP(playerIndex, 22, 0);
            work->mode = 8;
            work->wtimer = 0;
            enemy->animation.request = 4;
            collision->info[0].attr |= 0x10;
            work->btimer = (u8)playerIndex;
            GhostSetPositionFromPlayer(playerIndex, work);
            SE_CallAtPoint(0x4016, 0, 0, 127, &work->pos);
            return;
        }
    } else if (EnemyCheckDamage(work, enemy)) {
        if (!work->cwp)
            return;
        if (work->mode == 11) {
            s32 count;
            work->mode = 12;
            work->cwp->info[0].attr |= 0x10;
            work->wtimer = 0;
            enemy->activationDelay = 60;
            work->flag &= ~4;
            for (count = 12; count > 0; --count)
                AL_CreateSphericalParticleBurst(&work->pos, 20.0f, 1.4f, 10.0f);
        } else if (work->mode == 12) {
            work->flag &= ~4;
            if (enemy->activationDelay <= 0) {
                s32 count;
                work->mode = 13;
                work->cwp->info[1].attr |= 0x10;
                work->wtimer = 0;
                enemy->activationDelay = 60;
                work->flag &= ~4;
                for (count = 6; count > 0; --count)
                    AL_CreateSphericalParticleBurst(&work->pos, 5.0f, 0.9f, 5.0f);
            }
        } else if (work->mode == 13) {
            if (enemy->activationDelay <= 0) {
                s32 score;
                work->mode = 16;
                work->cwp->info[2].attr |= 0x10;
                work->wtimer = 0;
                EnemySetHomePosition(work, enemy);
                score = 300;
                if (player_touch_attacks(tp))
                    score *= 2;
                AddEnemyTechniqueScore(score);
                EnemyOnDefeated(work, enemy);
            }
        } else if (work->smode != 4 || enemy->activationDelay <= 0) {
            work->mode = 16;
            work->cwp->info[0].attr |= 0x10;
            work->wtimer = 0;
            EnemySetHomePosition(work, enemy);
            if (work->smode == 2) {
                s32 score;
                score = 100;
                if (player_touch_attacks(tp))
                    score *= 2;
                AddEnemyTechniqueScore(score);
            }
            EnemyOnDefeated(work, enemy);
        }
    }
    if (work->smode == 4 && enemy->activationDelay > 0)
        --enemy->activationDelay;
}

void GhostCheckPlayerRange(taskwk *work, EnemyWork *enemy)
{
    int result;
    switch (work->smode) {
    case 0:
    case 1:
        result = EnemyScanVisiblePlayer(work, enemy);
        break;
    default:
        result = EnemyFindPlayerNearBody(work, enemy);
        break;
    }
    if (result)
        work->flag |= 0x2000;
    else
        work->flag &= ~0x2000;
}

void GhostMove(taskwk *work, EnemyWork *enemy)
{
    f32 component;
    if (!sa2GameState.timeStopMask) {
        enemy->motion.spd.x += enemy->motion.acc.x;
        enemy->motion.spd.z += enemy->motion.acc.z;
        if (work->mode == 11)
            enemy->motion.spd.x = 0.1f;
        else {
            component = enemy->motion.spd.x;
            if (component > 1.0f && work->mode == 7) {
                if (component > 2.5f)
                    enemy->motion.spd.x = 2.5f;
            } else if (component > 1.0f)
                enemy->motion.spd.x = 1.0f;
            else if (component < 0.2f)
                enemy->motion.spd.x = 0.2f;
        }
        work->pos.x +=
            enemy->motion.spd.x * njCos(work->ang.y) + enemy->motion.spd.z * njSin(work->ang.y);
        work->pos.y += enemy->motion.spd.y;
        work->pos.z +=
            -(enemy->motion.spd.x * njSin(work->ang.y)) + enemy->motion.spd.z * njCos(work->ang.y);
        EnemyUpdateGroundContact(work, enemy);
        if (enemy->physics.contacts.hit[2].onpos <
            enemy->physics.contacts.pos.y + enemy->physics.vertical_offset) {
            enemy->motion.spd.y -= 0.05f;
            if ((component = enemy->motion.spd.y) < -2.0f)
                enemy->motion.spd.y = -2.0f;
        } else {
            enemy->motion.spd.y *= 0.95f;
            if (fabsf(enemy->motion.spd.y) < 0.1f)
                enemy->motion.spd.y = 0.0f;
        }
    }
}

void GhostOrbit(taskwk *work, EnemyWork *enemy)
{
    EnemyWork *orbit = (EnemyWork *)enemy;
    OrbitSteering steering;
    if (sa2GameState.timeStopMask)
        return;
    steering.radius = 100.0f + work->scl.z;
    if (orbit->activationDelay == 0) {
        orbit->activationDelay = (s16)(300.0f + 10.0f * (0.000030517578125f * rand()));
        switch ((s32)njRoundOff(3.0f * (0.000030517578125f * rand()))) {

        case 0:
            orbit->targetAngularVelocity = (s32)(19660.8f / (2.0f * (3.141592f * steering.radius)));
            orbit->animation.request = 1;
            break;

        case 1:
            orbit->targetAngularVelocity =
                (s32)(-19660.8f / (2.0f * (3.141592f * steering.radius)));
            orbit->animation.request = 1;
            break;

        case 2:
        case 3:
            orbit->targetAngularVelocity = 0;
            orbit->animation.request = 0;
            break;
        }
    } else
        --orbit->activationDelay;
    orbit->motion.ang_spd.y =
        AdjustAngle(orbit->motion.ang_spd.y, orbit->targetAngularVelocity, 64);
    steering.facing = orbit->motion.ang_aim.y;
    if (SubAngle(0, orbit->targetAngularVelocity) > 0)
        steering.facing += 0x4000;
    else if (SubAngle(0, orbit->targetAngularVelocity) < 0)
        steering.facing += 0xC000;
    else if (SubAngle(0, orbit->targetAngularVelocity) == 0)
        steering.facing += 0x8000;
    work->ang.y = AdjustAngle(work->ang.y, steering.facing, 1024);
    orbit->motion.ang_aim.y += orbit->motion.ang_spd.y;
    work->pos.x = orbit->homePosition.x + steering.radius * njCos(orbit->motion.ang_aim.y);
    work->pos.z = orbit->homePosition.z + -steering.radius * njSin(orbit->motion.ang_aim.y);
}

void GhostBrake(taskwk *work, EnemyWork *enemy)
{
    if (!sa2GameState.timeStopMask) {
        enemy->motion.spd.x *= 0.9f;
        work->pos.x += enemy->motion.spd.x * njCos(work->ang.y);
        work->pos.z += -enemy->motion.spd.x * njSin(work->ang.y);
    }
}

void GhostDestructor(task *task)
{
    GhostResources *work = (GhostResources *)task->awp;
    int i;
    EnemyReleaseGroup(task);
    for (i = 0; i < 3; i++) {
        if (work->resources[i]) {
            FreeReformWork(work->resources[i]);
            work->resources[i] = 0;
        }
    }
}

void GhostFreeTask(task *task)
{
    FreeTask(task);
}

void GhostStartScare(taskwk *work, EnemyWork *enemy)
{
    s32 playerIndex;
    s32 playerMode;
    taskwk **playerSlot;
    taskwk *player;
    work->mode = 5;
    work->wtimer = 0;
    enemy->animation.request = 3;
    playerIndex = FindNearestPlayerIndex(&work->pos);
    playerSlot = &playertwp[playerIndex];
    player = *playerSlot;
    work->ang.y = (s32)(GHOST_FACING_ANGLE_SCALE *
                        atan2f(player->pos.x - work->pos.x, player->pos.z - work->pos.z)) -
                  0x4000;
    enemy->motion.spd.x = 2.0f;
    playerMode = (s8)player->mode;
    SE_CallAtPoint(0x4014, 0, 0, 127, &work->pos);
    if ((player->flag & 3) && playerMode < 59) {
        s32 voice = -1;
        s32 sound = -1;
        SetInputP(playerIndex, 33, 80);
        switch ((s8)playerpwp[playerIndex]->character) {
        case 0:
            sound = 0x300D;
            break;
        case 4:
            sound = 0x300C;
            break;
        case 5:
            sound = 0x301D;
            break;
        case 1:
            voice = 0x622;
            break;
        case 6:
            voice = 0x691;
            break;
        case 7:
            voice = 0x690;
            break;
        }
        if (sound != -1)
            SE_CallAtPoint(sound, 0, 0, 127, &(*playerSlot)->pos);
        if (voice != -1)
            voice_play_priority_2(voice);
    }
    SetPlayerRumblePulsed(playerIndex, 7, 44, 64);
}
/** Wait for a visible player to enter range before triggering the scare. */
void GhostWaitForScare(task *task, taskwk *work, EnemyWork *enemy)
{
    if (EnemyScanVisiblePlayer(work, enemy)) {
        work->flag |= 0x2000;
        GhostStartScare(work, enemy);
    } else
        work->flag &= ~0x2000;
    if (!sa2GameState.timeStopMask)
        work->wtimer++;
    GhostCheckPlayerContact(task, work, enemy);
}
/** Patrol around the home position and select the chase or grab approach for this variant. */
void GhostPatrol(task *tp, taskwk *work, EnemyWork *enemy)
{
    s32 oldYaw;
    GhostCheckHomeRange(work, enemy);
    GhostCheckPlayerRange(work, enemy);
    if (work->flag & 0x2000) {
        if (work->smode == 2) {
            work->mode = 2;
            enemy->animation.request = 2;
            work->wtimer = 0;
        } else if (work->smode == 3) {
            work->mode = 7;
            enemy->animation.request = 2;
            work->wtimer = 0;
        }
    }
    if (enemy->deformation[0] >= 0.0f) {
        oldYaw = work->ang.y;
        GhostUpdateFacing(work, enemy);
        if (DiffAngle(oldYaw, work->ang.y) > 128 && enemy->motion.spd.x > 0.2f)
            enemy->motion.spd.x *= 0.9f;
        GhostMove(work, enemy);
        if (DiffAngle(oldYaw, work->ang.y) < 1024)
            enemy->animation.request = 1;
        else
            enemy->animation.request = 0;
    }
    if (!sa2GameState.timeStopMask)
        work->wtimer++;
    if (work->smode != 3) {
        if (enemy->deformation[0] < 0.0f) {
            enemy->deformation[0] += 0.02f;
            work->cwp->info[0].attr |= 0x10;
        } else if (work->smode != 4) {
            enemy->deformation[0] = 0.0f;
            work->cwp->info[0].attr &= ~0x10;
        }
    }
    GhostCheckPlayerContact(tp, work, (struct EnemyWork *)enemy);
}
/** Pursue the player and fade back to the home position if the chase times out. */
void GhostChasePlayer(task *tp, taskwk *work, EnemyWork *enemy)
{
    s32 oldYaw;
    work->flag &= ~0x1000;
    work->flag |= 0x2000;
    oldYaw = work->ang.y;
    GhostUpdateFacing(work, enemy);
    if (DiffAngle(oldYaw, work->ang.y) > 128 && enemy->motion.spd.x > 0.2f)
        enemy->motion.spd.x *= 0.9f;
    enemy->motion.acc.x = 0.1f;
    GhostMove(work, enemy);
    if (enemy->motion.spd.x >= 0.2f)
        enemy->animation.request = 1;
    else
        enemy->animation.request = 0;
    if (!sa2GameState.timeStopMask)
        work->wtimer++;
    if (work->wtimer > 600 && work->mode == 2) {
        work->cwp->info[0].attr |= 0x10;
        enemy->deformation[0] -= 0.02f;
        if (enemy->deformation[0] <= -1.0f) {
            work->pos = enemy->homePosition;
            work->mode = 6;
            work->wtimer = 0;
            enemy->animation.request = 0;
            enemy->motion.acc.x = 0.0f;
        }
    }
    GhostCheckPlayerContact(tp, work, (struct EnemyWork *)enemy);
}
/** Pursue the player until the timer starts a fade and return to the home position. */
void GhostChaseAndReturn(task *tp, taskwk *work, EnemyWork *enemy)
{
    s32 oldYaw;
    work->flag &= ~0x1000;
    work->flag |= 0x2000;
    oldYaw = work->ang.y;
    GhostUpdateFacing(work, enemy);
    if (DiffAngle(oldYaw, work->ang.y) > 128 && enemy->motion.spd.x > 0.2f)
        enemy->motion.spd.x *= 0.9f;
    enemy->motion.acc.x = 0.1f;
    GhostMove(work, enemy);
    if (!sa2GameState.timeStopMask)
        work->wtimer++;
    if (work->wtimer > 600) {
        work->cwp->info[0].attr |= 0x10;
        enemy->deformation[0] -= 0.02f;
        if (enemy->deformation[0] <= -1.0f) {
            work->pos = enemy->homePosition;
            work->mode = 6;
            work->wtimer = 0;
            enemy->animation.request = 0;
        }
    }
    GhostCheckPlayerContact(tp, work, (struct EnemyWork *)enemy);
}
/** Orbit the home position and trigger a scare when the player enters range. */
void GhostOrbitAndScare(task *tp, taskwk *work, EnemyWork *enemy)
{
    GhostOrbit(work, enemy);
    GhostCheckPlayerRange(work, enemy);
    if (work->flag & 0x2000)
        GhostStartScare(work, enemy);
    if (!sa2GameState.timeStopMask)
        work->wtimer++;
    GhostCheckPlayerContact(tp, work, enemy);
}
/** Brake after the scare, then fade and choose the next state for this variant. */
void GhostFadeAfterScare(taskwk *work, EnemyWork *enemy)
{
    GhostBrake(work, enemy);
    if (!sa2GameState.timeStopMask) {
        if (work->wtimer++ >= 20) {
            if (enemy->deformation[0] <= -1.0f) {
                if (work->smode == 6)
                    work->mode = 17;
                else if (work->smode == 1)
                    work->mode = 16;
                else
                    work->mode = 15;
                work->wtimer = 0;
            } else
                enemy->deformation[0] -= 0.04f;
        }
    }
}
/** Follow the grabbed player until their grab state ends, then start the release motion. */
void GhostHoldPlayer(taskwk *work, EnemyWork *motion)
{
    if (playertwp[work->btimer]->mode != 38) {
        work->mode = 9;
        work->wtimer = 0;
        motion->motion.acc.x = 0.0f;
        motion->animation.request = 6;
        motion->animation.frame = (f32)ghost_enemy_motion_04.nbFrame - 1.0f;
        SE_CallAtPoint(0x4015, 0, 0, 127, &work->pos);
    } else
        GhostSetPositionFromPlayer(work->btimer, work);
    if ((work->wtimer & 127) == 0)
        SetPlayerRumblePulsed(work->btimer, 2, 20, 48);
}
/** Fade out before moving back to the saved home position. */
void GhostFadeToHome(taskwk *work, EnemyWork *enemy)
{
    if (!sa2GameState.timeStopMask)
        work->wtimer++;
    if (enemy->deformation[0] <= -1.0f) {
        work->pos = enemy->homePosition;
        work->mode = 6;
        work->wtimer = 0;
        enemy->animation.request = 0;
        enemy->motion.acc.x = 0.0f;
    } else
        enemy->deformation[0] -= 0.02f;
}

void GhostWatchPlayer(task *tp, taskwk *work, EnemyWork *enemy)
{
    GhostCheckPlayerRange(work, enemy);
    GhostUpdateFacing(work, enemy);
    if (!sa2GameState.timeStopMask)
        work->wtimer++;
    GhostCheckPlayerContact(tp, work, enemy);
}
/** Check contact and trigger another scare if the ghost is still waiting for damage. */
void GhostWaitForDamage(task *tp, taskwk *work, EnemyWork *enemy)
{
    if (!sa2GameState.timeStopMask)
        work->wtimer++;
    GhostCheckPlayerContact(tp, work, enemy);
    if (work->mode == 16)
        GhostStartScare(work, enemy);
}

void GhostDisp(task *self)
{
    u8 render_frame_padding[56]; // stack padding
    taskwk *work = self->twp;
    EnemyWork *enemy = (EnemyWork *)(void *)self->mwp;
    GhostResources *resource = (GhostResources *)(void *)self->awp;
    s32 request;
    s16 phase;
    ApplyIndexedLight(9);
    if ((s8)work->mode != 4) {
        SaveControl3D();
        OffControl3D(4);
        OnControl3D(0x800);
        SaveConstantAttr();
        if (enemy->deformation[0] < 0.0f) {
            SetConstantAttrBits(0, 0x800);
            {
                f32 opacity = enemy->deformation[0];
                constant_material_set(opacity, 0.0f, 0.0f, 0.0f);
            }
        }
        OffConstantAttr(0, 0x7700);
        njPushMatrixEx();
        njTranslateEx(&work->pos);
        njRotateY(NULL, work->ang.y + 0x4000);
        if (1.0f != work->scl.y)
            njScale(NULL, 1.0f, work->scl.y, 1.0f);
        if (&ghost_enemy_texture_list_01) {
            if (enemy->animation.request == 0 || enemy->animation.request == 1) {
                phase = enemy->textureFrame;
                if ((phase & 7) > 4)
                    njSetTexture(&ghost_enemy_texture_list_03);
                else if (phase & 8)
                    njSetTexture(&ghost_enemy_texture_list_02);
                else
                    njSetTexture(&ghost_enemy_texture_list_01);
            } else
                njSetTexture(&ghost_enemy_texture_list_01);
        }
        request = enemy->animation.request;
        if (request == 4 || request == 6) {
            njCnkDrawCachedShapeMotion(&ghost_enemy_chunk_object_02, &ghost_enemy_motion_04,
                                       &ghost_enemy_motion_05, enemy->animation.frame);
        } else if (request == 5) {
            njCnkDrawCachedMotion(&ghost_enemy_chunk_object_03, &ghost_enemy_motion_06,
                                  enemy->animation.frame);
        } else if (request == 3) {
            njCnkDrawCachedMotion(&ghost_enemy_chunk_object_01, &ghost_enemy_motion_03,
                                  enemy->animation.frame);
        } else if ((s8)work->mode == 12) {
            njCnkDrawCachedMotion(resource->segments[0].object, &ghost_enemy_motion_01,
                                  enemy->animation.frame);
        } else if ((s8)work->mode == 13 || (s8)work->mode == 2) {
            njCnkDrawCachedMotion(resource->segments[0].object, &ghost_enemy_motion_02,
                                  enemy->animation.frame);
        } else
            njCnkDrawCachedObject(resource->segments[0].object);
        njPopMatrixEx();
        constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
        LoadConstantAttr();
        LoadControl3D();
    }
    ApplyIndexedLight(defaultObjectLightIndex);
}

void GhostInitTransitionSegments(GhostResources *enemy)
{
    int i;
    NJS_CNK_OBJECT **resource;
    EnemyAnimation *segment = enemy->segments;
    resource = ghost_enemy_chunk_object_pointers_03;
    for (i = 0; i < 3; ++i) {
        reformwk *loaded = CreateReformWork(*resource++);
        enemy->resources[i] = loaded;
        GhostInitTransitionReform((reformwk *)loaded);
        segment->object = loaded->workobj;
        ++segment;
    }
    enemy->resources[0]->workobj->child = enemy->resources[1]->workobj;
    enemy->resources[1]->workobj->sibling = enemy->resources[2]->workobj;
}

void GhostInitChaseSegments(GhostResources *enemy)
{
    int i;
    NJS_CNK_OBJECT **resource;
    EnemyAnimation *segment = enemy->segments;
    resource = ghost_enemy_chunk_object_pointers_04;
    for (i = 0; i < 3; ++i) {
        reformwk *loaded = CreateReformWork(*resource++);
        enemy->resources[i] = loaded;
        GhostInitDefaultReform((reformwk *)loaded);
        segment->object = loaded->workobj;
        ++segment;
    }
    enemy->resources[0]->workobj->child = enemy->resources[1]->workobj;
    enemy->resources[1]->workobj->sibling = enemy->resources[2]->workobj;
}

void ObjectEGhost(task *tp)
{
    taskwk *work = tp->twp;
    EnemyWork *motion = (EnemyWork *)tp->mwp;
    GhostResources *enemy = (GhostResources *)tp->awp;
    EnemyAnimation *segment = enemy->segments;
    int i;
    if (work->mode && !tp->ptp && CheckRangeOut(tp))
        return;
    switch (work->mode) {
    case 0:
        GhostInit(tp, work);
        return;
    case 6:
        GhostPatrol(tp, work, motion);
        break;
    case 1:
        GhostPatrol(tp, work, motion);
        break;
    case 2:
        GhostChasePlayer(tp, work, motion);
        break;
    case 3:
        GhostOrbitAndScare(tp, work, motion);
        break;
    case 4:
        GhostWaitForScare(tp, work, motion);
        break;
    case 5:
        GhostFadeAfterScare(work, motion);
        break;
    case 7:
        GhostChaseAndReturn(tp, work, motion);
        break;
    case 8:
        GhostHoldPlayer(work, motion);
        break;
    case 9:
        GhostFadeToHome(work, motion);
        break;
    case 10:
        GhostWatchPlayer(tp, work, motion);
        break;

    case 11:
        GhostPatrol(tp, work, motion);
        if (work->mode == 12) {
            int count;
            for (count = 0; count < 3; ++count) {
                if (enemy->resources[count]) {
                    FreeReformWork(enemy->resources[count]);
                    enemy->resources[count] = 0;
                }
            }
            GhostInitTransitionSegments(enemy);
            work->cwp->info[0].attr |= 0x10;
            work->cwp->info[1].attr &= ~0x10;
            work->cwp->info[2].attr |= 0x10;
        }
        break;

    case 12:
        GhostPatrol(tp, work, motion);
        if (work->mode == 13) {
            int count;
            for (count = 0; count < 3; ++count) {
                if (enemy->resources[count]) {
                    FreeReformWork(enemy->resources[count]);
                    enemy->resources[count] = 0;
                }
            }
            GhostInitChaseSegments(enemy);
            work->cwp->info[0].attr |= 0x10;
            work->cwp->info[1].attr |= 0x10;
            work->cwp->info[2].attr &= ~0x10;
        }
        break;
    case 13:
        GhostChasePlayer(tp, work, motion);
        break;
    case 14:
        GhostWaitForDamage(tp, work, motion);
        break;
    case 16:
        GhostDisappear(tp, work, motion);
        break;
    case 17:
        GhostFreeTask(tp);
        return;
    }
    if (!sa2GameState.timeStopMask) {
        EnemySavePositionAndReward(work, motion);
        for (i = 0; i < 3; ++i) {
            segment->request = motion->animation.request;
            if (enemy->resources[i]) {
                if (work->smode == 4) {
                    if (segment->request == 1)
                        enemy->resources[i]->mode = 4;
                    else
                        enemy->resources[i]->mode = 3;
                } else if (work->smode == 0) {
                    if (segment->request == 1) {
                        enemy->resources[i]->mode = 2;
                        if (enemy->resources[i]->phase > 0x10000) {
                            SE_CallV2_Timer(0x4023, work, 1, 20, 15, &work->pos);
                            enemy->resources[i]->phase &= 0xFFFF;
                        }
                    } else
                        enemy->resources[i]->mode = 1;
                }
                UpdateReformVertices(enemy->resources[i]);
            }
            ++segment;
        }
        if (work->mode == 11) {
            if (motion->textureFrame <= 0 && motion->blinkTimer <= 0) {
                motion->textureFrame = 16;
                motion->blinkTimer = (s16)(300.0f + 0.000030517578125f * (f32)rand() * 120.0f);
            } else if (motion->blinkTimer == 0)
                --motion->textureFrame;
            else
                --motion->blinkTimer;
        } else {
            if (motion->textureFrame <= 0 && motion->blinkTimer <= 0) {
                motion->textureFrame =
                    (s16)(20.0f + 0.000030517578125f * (f32)rand() * 40.0f) & 0xFFF8;
                motion->blinkTimer = (s16)(4.0f + 0.000030517578125f * (f32)rand() * 20.0f);
            } else if (motion->blinkTimer == 0)
                --motion->textureFrame;
            else
                --motion->blinkTimer;
        }
        if (motion->animation.request == 3) {
            motion->animation.frame += 0.1f;
            while (motion->animation.frame > (f32)ghost_enemy_motion_03.nbFrame - 1.0f)
                motion->animation.frame = (f32)ghost_enemy_motion_03.nbFrame - 1.0f;
        } else if (motion->animation.request == 4) {
            motion->animation.frame += 0.1f;
            if (motion->animation.frame > (f32)ghost_enemy_motion_04.nbFrame - 1.0f) {
                motion->animation.frame = 0.0f;
                motion->animation.request = 5;
            }
        } else if (motion->animation.request == 5) {
            motion->animation.frame += 0.1f;
            while (motion->animation.frame > (f32)ghost_enemy_motion_06.nbFrame)
                motion->animation.frame -= (f32)ghost_enemy_motion_06.nbFrame;
        } else if (motion->animation.request == 6) {
            f32 currentFrame;
            motion->animation.frame -= 0.05f;
            currentFrame = motion->animation.frame;
            if (currentFrame < 0.0f)
                motion->animation.frame = 0.0f;
        } else if (work->mode == 12) {
            motion->animation.frame += 0.2f;
            while (motion->animation.frame >= (f32)ghost_enemy_motion_01.nbFrame)
                motion->animation.frame -= (f32)ghost_enemy_motion_01.nbFrame;
        } else if (work->mode == 13 || work->mode == 2) {
            motion->animation.frame += 0.2f;
            while (motion->animation.frame >= (f32)ghost_enemy_motion_02.nbFrame)
                motion->animation.frame -= (f32)ghost_enemy_motion_02.nbFrame;
        }
    }
    motion->movementFlags &= ~0x200;
    CCL_Entry(tp);
}


/* Original read-only scalar owners, declared before their consumers above. */


#include <sa2b_types.h>
#include <samt/sonic/task.h>

task *ghost_enemy_task_pointer;

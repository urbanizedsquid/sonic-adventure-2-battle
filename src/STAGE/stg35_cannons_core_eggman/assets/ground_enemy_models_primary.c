#include "assets/stg35D/ground_enemy_models_primary.inc"
#include "assets/stg35D/vertex_models.inc"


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

#include "OBJECT/chunk_geometry.h"
#include "OBJECT/chunk_normal_stream24.h"
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[22];
    Uint32 end;
} CnkNormalStream22;
#include "OBJECT/chunk_normal_stream16.h"
#include "OBJECT/chunk_normal_stream28.h"
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkNormalStream24[(sizeof(CnkNormalStream24) == 588) ? 1 : -1];
typedef char CheckSize_CnkNormalStream22[(sizeof(CnkNormalStream22) == 540) ? 1 : -1];
typedef char CheckSize_CnkNormalStream16[(sizeof(CnkNormalStream16) == 396) ? 1 : -1];
typedef char CheckSize_CnkNormalStream28[(sizeof(CnkNormalStream28) == 684) ? 1 : -1];
extern char cannons_core_eggman_ground_enemy_models_primary_gun_num03_name[10];
extern char cannons_core_eggman_ground_enemy_models_primary_enemy_01_name[9];
extern char cannons_core_eggman_ground_enemy_models_primary_gun01_name[6];
extern char cannons_core_eggman_ground_enemy_models_primary_gun_logo001_name[12];
extern char cannons_core_eggman_ground_enemy_models_primary_enemy2_name[7];
extern char cannons_core_eggman_ground_enemy_models_primary_enemy3_name[7];
extern char cannons_core_eggman_ground_enemy_models_primary_enemy4_name[7];
extern NJS_TEXNAME cannons_core_eggman_ground_enemy_models_primary_texture_names[7];
extern NJS_TEXLIST textured_ground_enemy_texture_list_01;
extern Sint16 cannons_core_eggman_ground_enemy_models_primary_01_model_polygon_commands[166];
extern CnkNormalStream24 cannons_core_eggman_ground_enemy_models_primary_vertex_commands_01;
extern NJS_CNK_MODEL cannons_core_eggman_ground_enemy_models_primary_01_model;
extern NJS_CNK_MODEL cannons_core_eggman_ground_enemy_models_primary_01_model;
extern NJS_CNK_OBJECT cannons_core_eggman_ground_enemy_models_primary_object_01;
extern Sint16 cannons_core_eggman_ground_enemy_models_primary_02_model_polygon_commands[174];
extern CnkNormalStream22 cannons_core_eggman_ground_enemy_models_primary_vertex_commands_02;
extern NJS_CNK_MODEL cannons_core_eggman_ground_enemy_models_primary_02_model;
extern NJS_CNK_OBJECT cannons_core_eggman_ground_enemy_models_primary_object_02;
extern Sint16 cannons_core_eggman_ground_enemy_models_primary_03_model_polygon_commands[224];
extern CnkNormalStream24 cannons_core_eggman_ground_enemy_models_primary_vertex_commands_03;
extern NJS_CNK_MODEL cannons_core_eggman_ground_enemy_models_primary_03_model;
extern NJS_CNK_OBJECT cannons_core_eggman_ground_enemy_models_primary_object_03;
extern Sint16 cannons_core_eggman_ground_enemy_models_primary_04_model_polygon_commands[204];
extern CnkNormalStream22 cannons_core_eggman_ground_enemy_models_primary_vertex_commands_04;
extern NJS_CNK_MODEL cannons_core_eggman_ground_enemy_models_primary_04_model;
extern NJS_CNK_OBJECT cannons_core_eggman_ground_enemy_models_primary_object_04;
extern Sint16 cannons_core_eggman_ground_enemy_models_primary_05_model_polygon_commands[132];
extern CnkNormalStream16 cannons_core_eggman_ground_enemy_models_primary_vertex_commands_05;
extern NJS_CNK_MODEL cannons_core_eggman_ground_enemy_models_primary_05_model;
extern NJS_CNK_OBJECT cannons_core_eggman_ground_enemy_models_primary_object_05;
extern Sint16 cannons_core_eggman_textured_ground_enemy_chunk_model_01_polygon_commands[184];
extern CnkNormalStream28 cannons_core_eggman_ground_enemy_models_primary_vertex_commands_06;
extern NJS_CNK_MODEL textured_ground_enemy_chunk_model_01;
extern NJS_CNK_OBJECT textured_ground_enemy_chunk_object_01;
extern NJS_MKEY_F cannons_core_eggman_ground_enemy_models_primary_float_keys_01[2];
extern NJS_MKEY_F cannons_core_eggman_ground_enemy_models_primary_float_keys_02[2];
extern NJS_MKEY_F cannons_core_eggman_ground_enemy_models_primary_float_keys_03[2];
extern NJS_MDATA2 cannons_core_eggman_ground_enemy_models_primary_motion_tracks[6];
extern NJS_MOTION cannons_core_eggman_ground_enemy_models_primary_motion;

char cannons_core_eggman_ground_enemy_models_primary_gun_num03_name[10] __attribute__((aligned(4))) = "gun_num03";

char cannons_core_eggman_ground_enemy_models_primary_enemy_01_name[9] __attribute__((aligned(4))) = "enemy_01";

char cannons_core_eggman_ground_enemy_models_primary_gun01_name[6] __attribute__((aligned(4))) = "gun01";

char cannons_core_eggman_ground_enemy_models_primary_gun_logo001_name[12] __attribute__((aligned(4))) = "gun_logo001";

char cannons_core_eggman_ground_enemy_models_primary_enemy2_name[7] __attribute__((aligned(4))) = "enemy2";

char cannons_core_eggman_ground_enemy_models_primary_enemy3_name[7] __attribute__((aligned(4))) = "enemy3";

char cannons_core_eggman_ground_enemy_models_primary_enemy4_name[7] __attribute__((aligned(4))) = "enemy4";

NJS_TEXNAME cannons_core_eggman_ground_enemy_models_primary_texture_names[7] = {
    { cannons_core_eggman_ground_enemy_models_primary_gun_num03_name, 0x0u, 0x0u },
    { cannons_core_eggman_ground_enemy_models_primary_enemy_01_name, 0x0u, 0x0u },
    { cannons_core_eggman_ground_enemy_models_primary_gun01_name, 0x0u, 0x0u },
    { cannons_core_eggman_ground_enemy_models_primary_gun_logo001_name, 0x0u, 0x0u },
    { cannons_core_eggman_ground_enemy_models_primary_enemy2_name, 0x0u, 0x0u },
    { cannons_core_eggman_ground_enemy_models_primary_enemy3_name, 0x0u, 0x0u },
    { cannons_core_eggman_ground_enemy_models_primary_enemy4_name, 0x0u, 0x0u }
};

NJS_TEXLIST textured_ground_enemy_texture_list_01 = {
#include "assets/stg35D/textured_ground_enemy_texture_list_01.inc"
    textured_ground_enemy_texture_list_01_fields_0(cannons_core_eggman_ground_enemy_models_primary_texture_names)
};

Sint16 cannons_core_eggman_ground_enemy_models_primary_01_model_polygon_commands[166] = {
ASSET_cannons_core_eggman_ground_enemy_models_primary_01_model_polygon_commands
};

CnkNormalStream24 cannons_core_eggman_ground_enemy_models_primary_vertex_commands_01 = {
ASSET_cannons_core_eggman_ground_enemy_models_primary_vertex_commands_01
};

NJS_CNK_MODEL cannons_core_eggman_ground_enemy_models_primary_01_model = {
#include "assets/stg35D/cannons_core_eggman_ground_enemy_models_primary_01_model.inc"
    cannons_core_eggman_ground_enemy_models_primary_01_model_fields_0((Sint32*)&cannons_core_eggman_ground_enemy_models_primary_vertex_commands_01, cannons_core_eggman_ground_enemy_models_primary_01_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_eggman_ground_enemy_models_primary_object_01 = {
#include "assets/stg35D/cannons_core_eggman_ground_enemy_models_primary_object_01.inc"
    cannons_core_eggman_ground_enemy_models_primary_object_01_fields_0(&cannons_core_eggman_ground_enemy_models_primary_01_model, NULL, NULL)
};

Sint16 cannons_core_eggman_ground_enemy_models_primary_02_model_polygon_commands[174] = {
ASSET_cannons_core_eggman_ground_enemy_models_primary_02_model_polygon_commands
};

CnkNormalStream22 cannons_core_eggman_ground_enemy_models_primary_vertex_commands_02 = {
ASSET_cannons_core_eggman_ground_enemy_models_primary_vertex_commands_02
};

NJS_CNK_MODEL cannons_core_eggman_ground_enemy_models_primary_02_model = {
#include "assets/stg35D/cannons_core_eggman_ground_enemy_models_primary_02_model.inc"
    cannons_core_eggman_ground_enemy_models_primary_02_model_fields_0((Sint32*)&cannons_core_eggman_ground_enemy_models_primary_vertex_commands_02, cannons_core_eggman_ground_enemy_models_primary_02_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_eggman_ground_enemy_models_primary_object_02 = {
#include "assets/stg35D/cannons_core_eggman_ground_enemy_models_primary_object_02.inc"
    cannons_core_eggman_ground_enemy_models_primary_object_02_fields_0(&cannons_core_eggman_ground_enemy_models_primary_02_model, &cannons_core_eggman_ground_enemy_models_primary_object_01, NULL)
};

Sint16 cannons_core_eggman_ground_enemy_models_primary_03_model_polygon_commands[224] = {
ASSET_cannons_core_eggman_ground_enemy_models_primary_03_model_polygon_commands
};

CnkNormalStream24 cannons_core_eggman_ground_enemy_models_primary_vertex_commands_03 = {
ASSET_cannons_core_eggman_ground_enemy_models_primary_vertex_commands_03
};

NJS_CNK_MODEL cannons_core_eggman_ground_enemy_models_primary_03_model = {
#include "assets/stg35D/cannons_core_eggman_ground_enemy_models_primary_03_model.inc"
    cannons_core_eggman_ground_enemy_models_primary_03_model_fields_0((Sint32*)&cannons_core_eggman_ground_enemy_models_primary_vertex_commands_03, cannons_core_eggman_ground_enemy_models_primary_03_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_eggman_ground_enemy_models_primary_object_03 = {
#include "assets/stg35D/cannons_core_eggman_ground_enemy_models_primary_object_03.inc"
    cannons_core_eggman_ground_enemy_models_primary_object_03_fields_0(&cannons_core_eggman_ground_enemy_models_primary_03_model, NULL, &cannons_core_eggman_ground_enemy_models_primary_object_02)
};

Sint16 cannons_core_eggman_ground_enemy_models_primary_04_model_polygon_commands[204] = {
ASSET_cannons_core_eggman_ground_enemy_models_primary_04_model_polygon_commands
};

CnkNormalStream22 cannons_core_eggman_ground_enemy_models_primary_vertex_commands_04 = {
ASSET_cannons_core_eggman_ground_enemy_models_primary_vertex_commands_04
};

NJS_CNK_MODEL cannons_core_eggman_ground_enemy_models_primary_04_model = {
#include "assets/stg35D/cannons_core_eggman_ground_enemy_models_primary_04_model.inc"
    cannons_core_eggman_ground_enemy_models_primary_04_model_fields_0((Sint32*)&cannons_core_eggman_ground_enemy_models_primary_vertex_commands_04, cannons_core_eggman_ground_enemy_models_primary_04_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_eggman_ground_enemy_models_primary_object_04 = {
#include "assets/stg35D/cannons_core_eggman_ground_enemy_models_primary_object_04.inc"
    cannons_core_eggman_ground_enemy_models_primary_object_04_fields_0(&cannons_core_eggman_ground_enemy_models_primary_04_model, NULL, NULL)
};

Sint16 cannons_core_eggman_ground_enemy_models_primary_05_model_polygon_commands[132] = {
ASSET_cannons_core_eggman_ground_enemy_models_primary_05_model_polygon_commands
};

CnkNormalStream16 cannons_core_eggman_ground_enemy_models_primary_vertex_commands_05 = {
ASSET_cannons_core_eggman_ground_enemy_models_primary_vertex_commands_05
};

NJS_CNK_MODEL cannons_core_eggman_ground_enemy_models_primary_05_model = {
#include "assets/stg35D/cannons_core_eggman_ground_enemy_models_primary_05_model.inc"
    cannons_core_eggman_ground_enemy_models_primary_05_model_fields_0((Sint32*)&cannons_core_eggman_ground_enemy_models_primary_vertex_commands_05, cannons_core_eggman_ground_enemy_models_primary_05_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_eggman_ground_enemy_models_primary_object_05 = {
#include "assets/stg35D/cannons_core_eggman_ground_enemy_models_primary_object_05.inc"
    cannons_core_eggman_ground_enemy_models_primary_object_05_fields_0(&cannons_core_eggman_ground_enemy_models_primary_05_model, &cannons_core_eggman_ground_enemy_models_primary_object_04, &cannons_core_eggman_ground_enemy_models_primary_object_03)
};

Sint16 cannons_core_eggman_textured_ground_enemy_chunk_model_01_polygon_commands[184] = {
ASSET_lbl_35_data_105204
};

CnkNormalStream28 cannons_core_eggman_ground_enemy_models_primary_vertex_commands_06 = {
ASSET_cannons_core_eggman_ground_enemy_models_primary_vertex_commands_06
};

NJS_CNK_MODEL textured_ground_enemy_chunk_model_01 = {
#include "assets/stg35D/textured_ground_enemy_chunk_model_01.inc"
    textured_ground_enemy_chunk_model_01_fields_0((Sint32*)&cannons_core_eggman_ground_enemy_models_primary_vertex_commands_06, cannons_core_eggman_textured_ground_enemy_chunk_model_01_polygon_commands)
};

NJS_CNK_OBJECT textured_ground_enemy_chunk_object_01 = {
#include "assets/stg35D/textured_ground_enemy_chunk_object_01.inc"
    textured_ground_enemy_chunk_object_01_fields_0(&textured_ground_enemy_chunk_model_01, &cannons_core_eggman_ground_enemy_models_primary_object_05, NULL)
};

NJS_MKEY_F cannons_core_eggman_ground_enemy_models_primary_float_keys_01[2] = {
ASSET_cannons_core_eggman_ground_enemy_models_primary_float_keys_01
};

NJS_MKEY_F cannons_core_eggman_ground_enemy_models_primary_float_keys_02[2] = {
ASSET_cannons_core_eggman_ground_enemy_models_primary_float_keys_02
};

NJS_MKEY_F cannons_core_eggman_ground_enemy_models_primary_float_keys_03[2] = {
ASSET_cannons_core_eggman_ground_enemy_models_primary_float_keys_03
};

NJS_MDATA2 cannons_core_eggman_ground_enemy_models_primary_motion_tracks[6] = {
#include "assets/stg35D/cannons/core_eggman_ground_enemy_models_primary_motion_tracks.inc"
    core_eggman_ground_enemy_models_primary_motion_tracks_fields_0(cannons_core_eggman_ground_enemy_models_primary_float_keys_01, cannons_core_eggman_ground_enemy_models_primary_float_keys_02, cannons_core_eggman_ground_enemy_models_primary_float_keys_03),
};

NJS_MOTION cannons_core_eggman_ground_enemy_models_primary_motion = {
#include "assets/stg35D/cannons_core_eggman_ground_enemy_models_primary_motion.inc"
    cannons_core_eggman_ground_enemy_models_primary_motion_fields_0(cannons_core_eggman_ground_enemy_models_primary_motion_tracks)
};

#include <samt/sonic/uvcng.h>
#include "OBJECT/ground_enemy_attack_uv.h"

GroundEnemyAttackUvProgram cannons_core_eggman_ground_enemy_models_primary_ground_enemy_attack_uv_program = {
ASSET_cannons_core_eggman_ground_enemy_models_primary_ground_enemy_attack_uv_program
};

UVCHANGEINFO textured_ground_enemy_bytes_01 = {
#include "assets/stg35D/textured_ground_enemy_bytes_01.inc"
    textured_ground_enemy_bytes_01_fields_0(NULL, (Sint16 *)&cannons_core_eggman_ground_enemy_models_primary_ground_enemy_attack_uv_program, NULL, NULL, NULL)
};

#include "assets/stg35D/ground_enemy_motion_p.inc"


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

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[25];
    Uint32 end;
} CnkNormalStream25;
#include "OBJECT/chunk_normal_stream14.h"
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkNormalStream25[(sizeof(CnkNormalStream25) == 612) ? 1 : -1];
typedef char CheckSize_CnkNormalStream24[(sizeof(CnkNormalStream24) == 588) ? 1 : -1];
typedef char CheckSize_CnkNormalStream22[(sizeof(CnkNormalStream22) == 540) ? 1 : -1];
typedef char CheckSize_CnkNormalStream14[(sizeof(CnkNormalStream14) == 348) ? 1 : -1];
typedef char CheckSize_CnkNormalStream28[(sizeof(CnkNormalStream28) == 684) ? 1 : -1];
extern Sint16 cannons_core_eggman_ground_enemy_motion_pair_01_model_polygon_commands[246];
extern CnkNormalStream25 cannons_core_eggman_ground_enemy_motion_pair_vertex_commands_01;
extern NJS_CNK_MODEL cannons_core_eggman_ground_enemy_motion_pair_01_model;
extern NJS_CNK_MODEL cannons_core_eggman_ground_enemy_motion_pair_01_model;
extern NJS_CNK_OBJECT cannons_core_eggman_ground_enemy_motion_pair_object_01;
extern Sint16 cannons_core_eggman_ground_enemy_motion_pair_02_model_polygon_commands[166];
extern CnkNormalStream24 cannons_core_eggman_ground_enemy_motion_pair_vertex_commands_02;
extern NJS_CNK_MODEL cannons_core_eggman_ground_enemy_motion_pair_02_model;
extern NJS_CNK_OBJECT cannons_core_eggman_ground_enemy_motion_pair_object_02;
extern Sint16 cannons_core_eggman_ground_enemy_motion_pair_03_model_polygon_commands[162];
extern CnkNormalStream22 cannons_core_eggman_ground_enemy_motion_pair_vertex_commands_03;
extern NJS_CNK_MODEL cannons_core_eggman_ground_enemy_motion_pair_03_model;
extern NJS_CNK_OBJECT cannons_core_eggman_ground_enemy_motion_pair_object_03;
extern Sint16 cannons_core_eggman_ground_enemy_motion_pair_04_model_polygon_commands[224];
extern CnkNormalStream24 cannons_core_eggman_ground_enemy_motion_pair_vertex_commands_04;
extern NJS_CNK_MODEL cannons_core_eggman_ground_enemy_motion_pair_04_model;
extern NJS_CNK_OBJECT cannons_core_eggman_ground_enemy_motion_pair_object_04;
extern Sint16 cannons_core_eggman_ground_enemy_motion_pair_05_model_polygon_commands[204];
extern CnkNormalStream22 cannons_core_eggman_ground_enemy_motion_pair_vertex_commands_05;
extern NJS_CNK_MODEL cannons_core_eggman_ground_enemy_motion_pair_05_model;
extern NJS_CNK_OBJECT cannons_core_eggman_ground_enemy_motion_pair_object_05;
extern Sint16 cannons_core_eggman_ground_enemy_motion_pair_06_model_polygon_commands[120];
extern CnkNormalStream14 cannons_core_eggman_ground_enemy_motion_pair_vertex_commands_06;
extern NJS_CNK_MODEL cannons_core_eggman_ground_enemy_motion_pair_06_model;
extern NJS_CNK_OBJECT cannons_core_eggman_ground_enemy_motion_pair_object_06;
extern Sint16 cannons_core_eggman_textured_ground_enemy_chunk_model_02_polygon_commands[184];
extern CnkNormalStream28 cannons_core_eggman_ground_enemy_motion_pair_vertex_commands_07;
extern NJS_CNK_MODEL textured_ground_enemy_chunk_model_02;
extern NJS_CNK_OBJECT textured_ground_enemy_chunk_object_02;
extern NJS_MKEY_F cannons_core_eggman_ground_enemy_motion_pair_float_keys_01[5];
extern NJS_MKEY_F cannons_core_eggman_ground_enemy_motion_pair_float_keys_02[5];
extern NJS_MKEY_F cannons_core_eggman_ground_enemy_motion_pair_float_keys_03[5];
extern NJS_MKEY_F cannons_core_eggman_ground_enemy_motion_pair_float_keys_04[5];
extern NJS_MKEY_A cannons_core_eggman_ground_enemy_motion_pair_angle_keys[5];
extern NJS_MDATA2 cannons_core_eggman_ground_enemy_motion_pair_01_motion_tracks[7];
extern NJS_MOTION cannons_core_eggman_ground_enemy_motion_pair_motion_01;
extern NJS_MKEY_F cannons_core_eggman_ground_enemy_motion_pair_float_keys_05[2];
extern NJS_MKEY_F cannons_core_eggman_ground_enemy_motion_pair_float_keys_06[2];
extern NJS_MKEY_F cannons_core_eggman_ground_enemy_motion_pair_float_keys_07[2];
extern NJS_MDATA2 cannons_core_eggman_ground_enemy_motion_pair_02_motion_tracks[7];
extern NJS_MOTION cannons_core_eggman_ground_enemy_motion_pair_motion_02;

Sint16 cannons_core_eggman_ground_enemy_motion_pair_01_model_polygon_commands[246] = {
ASSET_cannons_core_eggman_ground_enemy_motion_pair_01_model_polygon_commands
};

CnkNormalStream25 cannons_core_eggman_ground_enemy_motion_pair_vertex_commands_01 = {
ASSET_cannons_core_eggman_ground_enemy_motion_pair_vertex_commands_01
};

NJS_CNK_MODEL cannons_core_eggman_ground_enemy_motion_pair_01_model = {
#include "assets/stg35D/cannons_core_eggman_ground_enemy_motion_pair_01_model.inc"
    cannons_core_eggman_ground_enemy_motion_pair_01_model_fields_0((Sint32*)&cannons_core_eggman_ground_enemy_motion_pair_vertex_commands_01, cannons_core_eggman_ground_enemy_motion_pair_01_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_eggman_ground_enemy_motion_pair_object_01 = {
#include "assets/stg35D/cannons_core_eggman_ground_enemy_motion_pair_object_01.inc"
    cannons_core_eggman_ground_enemy_motion_pair_object_01_fields_0(&cannons_core_eggman_ground_enemy_motion_pair_01_model, NULL, NULL)
};

Sint16 cannons_core_eggman_ground_enemy_motion_pair_02_model_polygon_commands[166] = {
ASSET_cannons_core_eggman_ground_enemy_motion_pair_02_model_polygon_commands
};

CnkNormalStream24 cannons_core_eggman_ground_enemy_motion_pair_vertex_commands_02 = {
ASSET_cannons_core_eggman_ground_enemy_motion_pair_vertex_commands_02
};

NJS_CNK_MODEL cannons_core_eggman_ground_enemy_motion_pair_02_model = {
#include "assets/stg35D/cannons_core_eggman_ground_enemy_motion_pair_02_model.inc"
    cannons_core_eggman_ground_enemy_motion_pair_02_model_fields_0((Sint32*)&cannons_core_eggman_ground_enemy_motion_pair_vertex_commands_02, cannons_core_eggman_ground_enemy_motion_pair_02_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_eggman_ground_enemy_motion_pair_object_02 = {
#include "assets/stg35D/cannons_core_eggman_ground_enemy_motion_pair_object_02.inc"
    cannons_core_eggman_ground_enemy_motion_pair_object_02_fields_0(&cannons_core_eggman_ground_enemy_motion_pair_02_model, NULL, NULL)
};

Sint16 cannons_core_eggman_ground_enemy_motion_pair_03_model_polygon_commands[162] = {
ASSET_cannons_core_eggman_ground_enemy_motion_pair_03_model_polygon_commands
};

CnkNormalStream22 cannons_core_eggman_ground_enemy_motion_pair_vertex_commands_03 = {
ASSET_cannons_core_eggman_ground_enemy_motion_pair_vertex_commands_03
};

NJS_CNK_MODEL cannons_core_eggman_ground_enemy_motion_pair_03_model = {
#include "assets/stg35D/cannons_core_eggman_ground_enemy_motion_pair_03_model.inc"
    cannons_core_eggman_ground_enemy_motion_pair_03_model_fields_0((Sint32*)&cannons_core_eggman_ground_enemy_motion_pair_vertex_commands_03, cannons_core_eggman_ground_enemy_motion_pair_03_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_eggman_ground_enemy_motion_pair_object_03 = {
#include "assets/stg35D/cannons_core_eggman_ground_enemy_motion_pair_object_03.inc"
    cannons_core_eggman_ground_enemy_motion_pair_object_03_fields_0(&cannons_core_eggman_ground_enemy_motion_pair_03_model, &cannons_core_eggman_ground_enemy_motion_pair_object_02, &cannons_core_eggman_ground_enemy_motion_pair_object_01)
};

Sint16 cannons_core_eggman_ground_enemy_motion_pair_04_model_polygon_commands[224] = {
ASSET_cannons_core_eggman_ground_enemy_motion_pair_04_model_polygon_commands
};

CnkNormalStream24 cannons_core_eggman_ground_enemy_motion_pair_vertex_commands_04 = {
ASSET_cannons_core_eggman_ground_enemy_motion_pair_vertex_commands_04
};

NJS_CNK_MODEL cannons_core_eggman_ground_enemy_motion_pair_04_model = {
#include "assets/stg35D/cannons_core_eggman_ground_enemy_motion_pair_04_model.inc"
    cannons_core_eggman_ground_enemy_motion_pair_04_model_fields_0((Sint32*)&cannons_core_eggman_ground_enemy_motion_pair_vertex_commands_04, cannons_core_eggman_ground_enemy_motion_pair_04_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_eggman_ground_enemy_motion_pair_object_04 = {
#include "assets/stg35D/cannons_core_eggman_ground_enemy_motion_pair_object_04.inc"
    cannons_core_eggman_ground_enemy_motion_pair_object_04_fields_0(&cannons_core_eggman_ground_enemy_motion_pair_04_model, NULL, &cannons_core_eggman_ground_enemy_motion_pair_object_03)
};

Sint16 cannons_core_eggman_ground_enemy_motion_pair_05_model_polygon_commands[204] = {
ASSET_cannons_core_eggman_ground_enemy_motion_pair_05_model_polygon_commands
};

CnkNormalStream22 cannons_core_eggman_ground_enemy_motion_pair_vertex_commands_05 = {
ASSET_cannons_core_eggman_ground_enemy_motion_pair_vertex_commands_05
};

NJS_CNK_MODEL cannons_core_eggman_ground_enemy_motion_pair_05_model = {
#include "assets/stg35D/cannons_core_eggman_ground_enemy_motion_pair_05_model.inc"
    cannons_core_eggman_ground_enemy_motion_pair_05_model_fields_0((Sint32*)&cannons_core_eggman_ground_enemy_motion_pair_vertex_commands_05, cannons_core_eggman_ground_enemy_motion_pair_05_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_eggman_ground_enemy_motion_pair_object_05 = {
#include "assets/stg35D/cannons_core_eggman_ground_enemy_motion_pair_object_05.inc"
    cannons_core_eggman_ground_enemy_motion_pair_object_05_fields_0(&cannons_core_eggman_ground_enemy_motion_pair_05_model, NULL, NULL)
};

Sint16 cannons_core_eggman_ground_enemy_motion_pair_06_model_polygon_commands[120] = {
ASSET_cannons_core_eggman_ground_enemy_motion_pair_06_model_polygon_commands
};

CnkNormalStream14 cannons_core_eggman_ground_enemy_motion_pair_vertex_commands_06 = {
ASSET_cannons_core_eggman_ground_enemy_motion_pair_vertex_commands_06
};

NJS_CNK_MODEL cannons_core_eggman_ground_enemy_motion_pair_06_model = {
#include "assets/stg35D/cannons_core_eggman_ground_enemy_motion_pair_06_model.inc"
    cannons_core_eggman_ground_enemy_motion_pair_06_model_fields_0((Sint32*)&cannons_core_eggman_ground_enemy_motion_pair_vertex_commands_06, cannons_core_eggman_ground_enemy_motion_pair_06_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_eggman_ground_enemy_motion_pair_object_06 = {
#include "assets/stg35D/cannons_core_eggman_ground_enemy_motion_pair_object_06.inc"
    cannons_core_eggman_ground_enemy_motion_pair_object_06_fields_0(&cannons_core_eggman_ground_enemy_motion_pair_06_model, &cannons_core_eggman_ground_enemy_motion_pair_object_05, &cannons_core_eggman_ground_enemy_motion_pair_object_04)
};

Sint16 cannons_core_eggman_textured_ground_enemy_chunk_model_02_polygon_commands[184] = {
ASSET_lbl_35_data_106F0C
};

CnkNormalStream28 cannons_core_eggman_ground_enemy_motion_pair_vertex_commands_07 = {
ASSET_cannons_core_eggman_ground_enemy_motion_pair_vertex_commands_07
};

NJS_CNK_MODEL textured_ground_enemy_chunk_model_02 = {
#include "assets/stg35D/textured_ground_enemy_chunk_model_02.inc"
    textured_ground_enemy_chunk_model_02_fields_0((Sint32*)&cannons_core_eggman_ground_enemy_motion_pair_vertex_commands_07, cannons_core_eggman_textured_ground_enemy_chunk_model_02_polygon_commands)
};

NJS_CNK_OBJECT textured_ground_enemy_chunk_object_02 = {
#include "assets/stg35D/textured_ground_enemy_chunk_object_02.inc"
    textured_ground_enemy_chunk_object_02_fields_0(&textured_ground_enemy_chunk_model_02, &cannons_core_eggman_ground_enemy_motion_pair_object_06, NULL)
};

NJS_MKEY_F cannons_core_eggman_ground_enemy_motion_pair_float_keys_01[5] = {
ASSET_cannons_core_eggman_ground_enemy_motion_pair_float_keys_01
};

NJS_MKEY_F cannons_core_eggman_ground_enemy_motion_pair_float_keys_02[5] = {
ASSET_cannons_core_eggman_ground_enemy_motion_pair_float_keys_02
};

NJS_MKEY_F cannons_core_eggman_ground_enemy_motion_pair_float_keys_03[5] = {
ASSET_cannons_core_eggman_ground_enemy_motion_pair_float_keys_03
};

NJS_MKEY_F cannons_core_eggman_ground_enemy_motion_pair_float_keys_04[5] = {
ASSET_cannons_core_eggman_ground_enemy_motion_pair_float_keys_04
};

NJS_MKEY_A cannons_core_eggman_ground_enemy_motion_pair_angle_keys[5] = {
ASSET_cannons_core_eggman_ground_enemy_motion_pair_angle_keys
};

NJS_MDATA2 cannons_core_eggman_ground_enemy_motion_pair_01_motion_tracks[7] = {
#include "assets/stg35D/cannons/core_eggman_ground_enemy_motion_pair_01_motion_tracks.inc"
    core_eggman_ground_enemy_motion_pair_01_motion_tracks_fields_0(cannons_core_eggman_ground_enemy_motion_pair_float_keys_01, cannons_core_eggman_ground_enemy_motion_pair_float_keys_02, cannons_core_eggman_ground_enemy_motion_pair_float_keys_03, cannons_core_eggman_ground_enemy_motion_pair_float_keys_04, cannons_core_eggman_ground_enemy_motion_pair_angle_keys),
};

NJS_MOTION cannons_core_eggman_ground_enemy_motion_pair_motion_01 = {
#include "assets/stg35D/cannons_core_eggman_ground_enemy_motion_pair_motion_01.inc"
    cannons_core_eggman_ground_enemy_motion_pair_motion_01_fields_0(cannons_core_eggman_ground_enemy_motion_pair_01_motion_tracks)
};

NJS_MKEY_F cannons_core_eggman_ground_enemy_motion_pair_float_keys_05[2] = {
ASSET_cannons_core_eggman_ground_enemy_motion_pair_float_keys_05
};

NJS_MKEY_F cannons_core_eggman_ground_enemy_motion_pair_float_keys_06[2] = {
ASSET_cannons_core_eggman_ground_enemy_motion_pair_float_keys_06
};

NJS_MKEY_F cannons_core_eggman_ground_enemy_motion_pair_float_keys_07[2] = {
ASSET_cannons_core_eggman_ground_enemy_motion_pair_float_keys_07
};

NJS_MDATA2 cannons_core_eggman_ground_enemy_motion_pair_02_motion_tracks[7] = {
#include "assets/stg35D/cannons/core_eggman_ground_enemy_motion_pair_02_motion_tracks.inc"
    core_eggman_ground_enemy_motion_pair_02_motion_tracks_fields_0(cannons_core_eggman_ground_enemy_motion_pair_float_keys_05, cannons_core_eggman_ground_enemy_motion_pair_float_keys_06, cannons_core_eggman_ground_enemy_motion_pair_float_keys_07),
};

NJS_MOTION cannons_core_eggman_ground_enemy_motion_pair_motion_02 = {
#include "assets/stg35D/cannons_core_eggman_ground_enemy_motion_pair_motion_02.inc"
    cannons_core_eggman_ground_enemy_motion_pair_motion_02_fields_0(cannons_core_eggman_ground_enemy_motion_pair_02_motion_tracks)
};

#include "assets/stg49D/kumi_variant_uv_program.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#include "samt/sonic/uvcng.h"

#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)

typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[12];
} KumiGroundEnemyUVStrip12;

typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[7];
} KumiGroundEnemyUVStrip7;

typedef struct {
    Sint16 stripnum;
    Sint16 stride;
    KumiGroundEnemyUVStrip12 firstStrip;
    KumiGroundEnemyUVStrip7 secondStrip;
    KumiGroundEnemyUVStrip7 thirdStrip;
} KumiGroundEnemyUVProgram;
size_assert(KumiGroundEnemyUVProgram, 120);

KumiGroundEnemyUVProgram stg35_kumi_variant_uv_program_resource_storage = {
ASSET_AquaticMine2pKumiVariantUvProgramGroundEnemyUvprogram
};

#include <MAIN/chunk_texture_animation.h>

ChunkMaterialAnimationGC textured_ground_enemy_bytes_02 = {
#include "assets/stg49D/textured_ground_enemy_bytes_02.inc"
    textured_ground_enemy_bytes_02_fields_0(NULL, (const ChunkAnimationKeys *)&stg35_kumi_variant_uv_program_resource_storage, NULL, NULL, NULL)
};

Sint16 cannons_core_eggman_ground_enemy_models_secondary_01_model_polygons[178] = {
ASSET_shared_ground_enemy_variant_three_chunk_models_1_polygon_commands
};

#include "assets/stg35D/ground_enemy_models_s.inc"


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

#include "OBJECT/chunk_geometry.h"
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[36];
    Uint32 end;
} CnkNormalStream36;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkNormalStream24[(sizeof(CnkNormalStream24) == 588) ? 1 : -1];
typedef char CheckSize_CnkNormalStream36[(sizeof(CnkNormalStream36) == 876) ? 1 : -1];
typedef char CheckSize_CnkNormalStream16[(sizeof(CnkNormalStream16) == 396) ? 1 : -1];
typedef char CheckSize_CnkNormalStream28[(sizeof(CnkNormalStream28) == 684) ? 1 : -1];
extern Sint16 cannons_core_eggman_ground_enemy_models_secondary_01_model_polygons[178];
extern CnkNormalStream24 cannons_core_eggman_ground_enemy_models_secondary_vertex_commands_01;
extern NJS_CNK_MODEL cannons_core_eggman_ground_enemy_models_secondary_01_model;
extern NJS_CNK_OBJECT cannons_core_eggman_ground_enemy_models_secondary_object_01;
extern Sint16 cannons_core_eggman_ground_enemy_models_secondary_02_model_polygon_commands[154];
extern CnkNormalStream24 cannons_core_eggman_ground_enemy_models_secondary_vertex_commands_02;
extern NJS_CNK_MODEL cannons_core_eggman_ground_enemy_models_secondary_02_model;
extern NJS_CNK_OBJECT cannons_core_eggman_ground_enemy_models_secondary_object_02;
extern Sint16 cannons_core_eggman_ground_enemy_models_secondary_03_model_polygon_commands[314];
extern CnkNormalStream36 cannons_core_eggman_ground_enemy_models_secondary_vertex_commands_03;
extern NJS_CNK_MODEL cannons_core_eggman_ground_enemy_models_secondary_03_model;
extern NJS_CNK_OBJECT cannons_core_eggman_ground_enemy_models_secondary_object_03;
extern Sint16 cannons_core_eggman_ground_enemy_models_secondary_04_model_polygon_commands[138];
extern CnkNormalStream16 cannons_core_eggman_ground_enemy_models_secondary_vertex_commands_04;
extern NJS_CNK_MODEL cannons_core_eggman_ground_enemy_models_secondary_04_model;
extern NJS_CNK_OBJECT cannons_core_eggman_ground_enemy_models_secondary_object_04;
extern Sint16 cannons_core_eggman_ground_enemy_models_secondary_05_model_polygon_commands[132];
extern CnkNormalStream16 cannons_core_eggman_ground_enemy_models_secondary_vertex_commands_05;
extern NJS_CNK_MODEL cannons_core_eggman_ground_enemy_models_secondary_05_model;
extern NJS_CNK_OBJECT cannons_core_eggman_ground_enemy_models_secondary_object_05;
extern Sint16 textured_ground_enemy_chunk_model_03_polygon_commands[184];
extern CnkNormalStream28 cannons_core_eggman_ground_enemy_models_secondary_vertex_commands_06;
extern NJS_CNK_MODEL textured_ground_enemy_chunk_model_03;
extern NJS_CNK_OBJECT textured_ground_enemy_chunk_object_03;
extern NJS_MKEY_F cannons_core_eggman_ground_enemy_models_secondary_float_keys_01[2];
extern NJS_MKEY_F cannons_core_eggman_ground_enemy_models_secondary_float_keys_02[2];
extern NJS_MDATA2 cannons_core_eggman_ground_enemy_models_secondary_motion_tracks[6];
extern NJS_MOTION cannons_core_eggman_ground_enemy_models_secondary_motion;

CnkNormalStream24 cannons_core_eggman_ground_enemy_models_secondary_vertex_commands_01 = {
ASSET_cannons_core_eggman_ground_enemy_models_secondary_vertex_commands_01
};

NJS_CNK_MODEL cannons_core_eggman_ground_enemy_models_secondary_01_model = {
#include "assets/stg35D/cannons_core_eggman_ground_enemy_models_secondary_01_model.inc"
    cannons_core_eggman_ground_enemy_models_secondary_01_model_fields_0((Sint32*)&cannons_core_eggman_ground_enemy_models_secondary_vertex_commands_01, cannons_core_eggman_ground_enemy_models_secondary_01_model_polygons)
};

NJS_CNK_OBJECT cannons_core_eggman_ground_enemy_models_secondary_object_01 = {
#include "assets/stg35D/cannons_core_eggman_ground_enemy_models_secondary_object_01.inc"
    cannons_core_eggman_ground_enemy_models_secondary_object_01_fields_0(&cannons_core_eggman_ground_enemy_models_secondary_01_model, NULL, NULL)
};

Sint16 cannons_core_eggman_ground_enemy_models_secondary_02_model_polygon_commands[154] = {
ASSET_cannons_core_eggman_ground_enemy_models_secondary_02_model_polygon_commands
};

CnkNormalStream24 cannons_core_eggman_ground_enemy_models_secondary_vertex_commands_02 = {
ASSET_cannons_core_eggman_ground_enemy_models_secondary_vertex_commands_02
};

NJS_CNK_MODEL cannons_core_eggman_ground_enemy_models_secondary_02_model = {
#include "assets/stg35D/cannons_core_eggman_ground_enemy_models_secondary_02_model.inc"
    cannons_core_eggman_ground_enemy_models_secondary_02_model_fields_0((Sint32*)&cannons_core_eggman_ground_enemy_models_secondary_vertex_commands_02, cannons_core_eggman_ground_enemy_models_secondary_02_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_eggman_ground_enemy_models_secondary_object_02 = {
#include "assets/stg35D/cannons_core_eggman_ground_enemy_models_secondary_object_02.inc"
    cannons_core_eggman_ground_enemy_models_secondary_object_02_fields_0(&cannons_core_eggman_ground_enemy_models_secondary_02_model, NULL, NULL)
};

Sint16 cannons_core_eggman_ground_enemy_models_secondary_03_model_polygon_commands[314] = {
ASSET_cannons_core_eggman_ground_enemy_models_secondary_03_model_polygon_commands
};

CnkNormalStream36 cannons_core_eggman_ground_enemy_models_secondary_vertex_commands_03 = {
ASSET_cannons_core_eggman_ground_enemy_models_secondary_vertex_commands_03
};

NJS_CNK_MODEL cannons_core_eggman_ground_enemy_models_secondary_03_model = {
#include "assets/stg35D/cannons_core_eggman_ground_enemy_models_secondary_03_model.inc"
    cannons_core_eggman_ground_enemy_models_secondary_03_model_fields_0((Sint32*)&cannons_core_eggman_ground_enemy_models_secondary_vertex_commands_03, cannons_core_eggman_ground_enemy_models_secondary_03_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_eggman_ground_enemy_models_secondary_object_03 = {
#include "assets/stg35D/cannons_core_eggman_ground_enemy_models_secondary_object_03.inc"
    cannons_core_eggman_ground_enemy_models_secondary_object_03_fields_0(&cannons_core_eggman_ground_enemy_models_secondary_03_model, &cannons_core_eggman_ground_enemy_models_secondary_object_02, &cannons_core_eggman_ground_enemy_models_secondary_object_01)
};

Sint16 cannons_core_eggman_ground_enemy_models_secondary_04_model_polygon_commands[138] = {
ASSET_cannons_core_eggman_ground_enemy_models_secondary_04_model_polygon_commands
};

CnkNormalStream16 cannons_core_eggman_ground_enemy_models_secondary_vertex_commands_04 = {
ASSET_cannons_core_eggman_ground_enemy_models_secondary_vertex_commands_04
};

NJS_CNK_MODEL cannons_core_eggman_ground_enemy_models_secondary_04_model = {
#include "assets/stg35D/cannons_core_eggman_ground_enemy_models_secondary_04_model.inc"
    cannons_core_eggman_ground_enemy_models_secondary_04_model_fields_0((Sint32*)&cannons_core_eggman_ground_enemy_models_secondary_vertex_commands_04, cannons_core_eggman_ground_enemy_models_secondary_04_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_eggman_ground_enemy_models_secondary_object_04 = {
#include "assets/stg35D/cannons_core_eggman_ground_enemy_models_secondary_object_04.inc"
    cannons_core_eggman_ground_enemy_models_secondary_object_04_fields_0(&cannons_core_eggman_ground_enemy_models_secondary_04_model, NULL, NULL)
};

Sint16 cannons_core_eggman_ground_enemy_models_secondary_05_model_polygon_commands[132] = {
ASSET_cannons_core_eggman_ground_enemy_models_secondary_05_model_polygon_commands
};

CnkNormalStream16 cannons_core_eggman_ground_enemy_models_secondary_vertex_commands_05 = {
ASSET_cannons_core_eggman_ground_enemy_models_secondary_vertex_commands_05
};

NJS_CNK_MODEL cannons_core_eggman_ground_enemy_models_secondary_05_model = {
#include "assets/stg35D/cannons_core_eggman_ground_enemy_models_secondary_05_model.inc"
    cannons_core_eggman_ground_enemy_models_secondary_05_model_fields_0((Sint32*)&cannons_core_eggman_ground_enemy_models_secondary_vertex_commands_05, cannons_core_eggman_ground_enemy_models_secondary_05_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_eggman_ground_enemy_models_secondary_object_05 = {
#include "assets/stg35D/cannons_core_eggman_ground_enemy_models_secondary_object_05.inc"
    cannons_core_eggman_ground_enemy_models_secondary_object_05_fields_0(&cannons_core_eggman_ground_enemy_models_secondary_05_model, &cannons_core_eggman_ground_enemy_models_secondary_object_04, &cannons_core_eggman_ground_enemy_models_secondary_object_03)
};

Sint16 textured_ground_enemy_chunk_model_03_polygon_commands[184] = {
ASSET_textured_ground_enemy_chunk_model_03_polygon_commands
};

CnkNormalStream28 cannons_core_eggman_ground_enemy_models_secondary_vertex_commands_06 = {
ASSET_cannons_core_eggman_ground_enemy_models_secondary_vertex_commands_06
};

NJS_CNK_MODEL textured_ground_enemy_chunk_model_03 = {
#include "assets/stg35D/textured_ground_enemy_chunk_model_03.inc"
    textured_ground_enemy_chunk_model_03_fields_0((Sint32*)&cannons_core_eggman_ground_enemy_models_secondary_vertex_commands_06, textured_ground_enemy_chunk_model_03_polygon_commands)
};

NJS_CNK_OBJECT textured_ground_enemy_chunk_object_03 = {
#include "assets/stg35D/textured_ground_enemy_chunk_object_03.inc"
    textured_ground_enemy_chunk_object_03_fields_0(&textured_ground_enemy_chunk_model_03, &cannons_core_eggman_ground_enemy_models_secondary_object_05, NULL)
};

NJS_MKEY_F cannons_core_eggman_ground_enemy_models_secondary_float_keys_01[2] = {
ASSET_cannons_core_eggman_ground_enemy_models_secondary_float_keys_01
};

NJS_MKEY_F cannons_core_eggman_ground_enemy_models_secondary_float_keys_02[2] = {
ASSET_cannons_core_eggman_ground_enemy_models_secondary_float_keys_02
};

NJS_MDATA2 cannons_core_eggman_ground_enemy_models_secondary_motion_tracks[6] = {
#include "assets/stg35D/cannons/core_eggman_ground_enemy_models_secondary_motion_tracks.inc"
    core_eggman_ground_enemy_models_secondary_motion_tracks_fields_0(cannons_core_eggman_ground_enemy_models_secondary_float_keys_01, cannons_core_eggman_ground_enemy_models_secondary_float_keys_02),
};

NJS_MOTION cannons_core_eggman_ground_enemy_models_secondary_motion = {
#include "assets/stg35D/cannons_core_eggman_ground_enemy_models_secondary_motion.inc"
    cannons_core_eggman_ground_enemy_models_secondary_motion_fields_0(cannons_core_eggman_ground_enemy_models_secondary_motion_tracks)
};

/* Bind the shared resource definitions to the Stage35 symbols. */

/* Keep the Stage03 bindings for the shared provider. */



#include "assets/stg38D/ground_enemy_emitter_assets.inc"

#include "OBJECT/chunk_geometry.h"

#include "include/MAIN/chunk_texture_animation.h"

#include "samt/sonic/uvcng.h"

#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)

#include <OBJECT/ground_enemy_material_uv.h>
#include "OBJECT/chunk_normal_stream24.h"
size_assert(CnkNormalStream24, 588);

extern char cannons_core_eggman_ground_enemy_models_primary_enemy_01_name[9];
extern char cannons_core_eggman_ground_enemy_models_primary_gun01_name[6];
extern char cannons_core_eggman_ground_enemy_models_primary_gun_logo001_name[12];
extern char cannons_core_eggman_ground_enemy_models_primary_enemy2_name[7];
extern char cannons_core_eggman_ground_enemy_models_primary_enemy3_name[7];
extern char cannons_core_eggman_ground_enemy_models_primary_enemy4_name[7];

GroundEnemyMaterialUvProgram cannons_core_eggman_ground_enemy_emitter_assets_material_uv_animation = {
ASSET_shared_ground_enemy_emitter_assets_material_uv_animation
};

typedef UVCHANGEINFO GroundEnemyEmitterMaterialAnimation;
#define GROUND_ENEMY_EMITTER_UV_KEYS(keys) ((s16 *)&(keys))

GroundEnemyEmitterMaterialAnimation textured_ground_enemy_bytes_03 = {
#include "assets/stg38D/textured_ground_enemy_bytes_03.inc"
    textured_ground_enemy_bytes_03_fields_0(NULL, GROUND_ENEMY_EMITTER_UV_KEYS(cannons_core_eggman_ground_enemy_emitter_assets_material_uv_animation), NULL, NULL, NULL)
};

#undef GROUND_ENEMY_EMITTER_UV_KEYS

NJS_TEXNAME stg35_ground_enemy_emitter_assets_pointer_table[6] = {
#include "assets/stg38D/shared_ground_enemy_emitter_assets_texture_names.inc"
    { shared_ground_enemy_emitter_assets_texture_names_fields_0(cannons_core_eggman_ground_enemy_models_primary_enemy_01_name) },
    { shared_ground_enemy_emitter_assets_texture_names_fields_1(cannons_core_eggman_ground_enemy_models_primary_gun01_name) },
    { shared_ground_enemy_emitter_assets_texture_names_fields_2(cannons_core_eggman_ground_enemy_models_primary_gun_logo001_name) },
    { shared_ground_enemy_emitter_assets_texture_names_fields_3(cannons_core_eggman_ground_enemy_models_primary_enemy2_name) },
    { shared_ground_enemy_emitter_assets_texture_names_fields_4(cannons_core_eggman_ground_enemy_models_primary_enemy3_name) },
    { shared_ground_enemy_emitter_assets_texture_names_fields_5(cannons_core_eggman_ground_enemy_models_primary_enemy4_name) },
};

NJS_TEXLIST textured_ground_enemy_texture_list_02 = {
#include "assets/stg38D/textured_ground_enemy_texture_list_02.inc"
    textured_ground_enemy_texture_list_02_fields_0(stg35_ground_enemy_emitter_assets_pointer_table)
};

#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)

Sint16 shared_ground_enemy_emitter_assets_signed_halfwords[176] = {
ASSET_shared_ground_enemy_emitter_assets_signed_halfwords
};

#undef CNK_COLOR
#undef CNK_INDEX_UV
#undef CNK_MATERIAL
#undef CNK_STRIPS
#undef CNK_STRIP_LENGTH
#undef CNK_TEXTURE

CnkNormalStream24 cannons_core_eggman_ground_enemy_emitter_assets_vertex_commands = {
ASSET_shared_ground_enemy_emitter_assets_vertex_commands
};

NJS_CNK_MODEL cannonscoreeggman_ground_enemy_models_primary_data = {
#include "assets/stg38D/cannons_core_knuckles_ground_enemy_emitter_model.inc"
    cannons_core_knuckles_ground_enemy_emitter_model_fields_0((Sint32 *)&cannons_core_eggman_ground_enemy_emitter_assets_vertex_commands, shared_ground_enemy_emitter_assets_signed_halfwords)
};

NJS_CNK_OBJECT cannons_core_eggman_ground_enemy_mode_1_assets_chunk_objects_3_sibling_object = {
#include "assets/stg38D/cannons_core_knuckles_ground_enemy_emitter_object.inc"
    cannons_core_knuckles_ground_enemy_emitter_object_fields_0(&cannonscoreeggman_ground_enemy_models_primary_data, NULL, NULL)
};



#include "assets/stg35D/ground_enemy_models_primary_signed_halfwords.inc"

/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */
#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <stddef.h>
#include "OBJECT/chunk_geometry.h"
#include "OBJECT/chunk_weighted_vertex.h"
typedef char CheckNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckWeightedVertex[(sizeof(CnkWeightedVertex)==28 && offsetof(CnkWeightedVertex,weight256)==24 && offsetof(CnkWeightedVertex,vertex_index)==26)?1:-1];
typedef char CheckModel[(sizeof(NJS_CNK_MODEL)==24)?1:-1];
typedef char CheckAngleKey[(sizeof(NJS_MKEY_A)==16 && offsetof(NJS_MKEY_A,key)==4)?1:-1];
typedef char CheckMotionData[(sizeof(NJS_MDATA3)==24 && offsetof(NJS_MDATA3,nb)==12)?1:-1];
typedef char CheckMotion[(sizeof(NJS_MOTION)==12 && offsetof(NJS_MOTION,nbFrame)==4 && offsetof(NJS_MOTION,type)==8 && offsetof(NJS_MOTION,inp_fn)==10)?1:-1];
typedef char CheckObject[(sizeof(NJS_CNK_OBJECT)==56 && offsetof(NJS_CNK_OBJECT,child)==44)?1:-1];
#define CNK_VERTEX_HEADER(type, flags, count, stride) ((type) | (flags) | ((1u+(count)*(stride))<<16))
#define CNK_VERTEX_RANGE(count, first) (((count)<<16)|(first))
#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)
#define CNK_CACHE_POLYGONS(slot) (NJD_CB_CP|((slot)<<8))
#define CNK_DRAW_CACHED_POLYGONS(slot) (NJD_CB_DP|((slot)<<8))
/* A zero halfword completes the serialized command's required word boundary. */
extern Sint16 cannons_core_eggman_ground_enemy_mode_1_assets_chunk_models_1_polygon_stream[112];

/* Original stg35D .data0x1094D0: polygons */
Sint16 cannons_core_eggman_ground_enemy_mode_1_assets_chunk_models_1_polygon_stream[112] = {
ASSET_ground_enemy_models_primary_signed_halfwords
};

/* Bind the shared definitions to the native Stage35 symbols. */

/* Keep the Stage03 bindings for the shared provider. */




#include "assets/stg21D/ground_enemy_mode_1_assets.inc"

#include "OBJECT/chunk_geometry.h"
#include "OBJECT/enemy_motion_and_textured_quad_gc.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "include/MAIN/chunk_texture_animation.h"

#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)

typedef struct {
    Uint32 header;
    Uint16 count;
    Uint16 first;
    CnkNormalVertex vertices[14];
    Uint32 end;
} CnkNormalVertexList14;

size_assert(CnkNormalVertexList14, 0x15C);

typedef struct {
    Uint32 header;
    Uint16 count;
    Uint16 first;
    CnkNormalVertex vertices[30];
    Uint32 end;
} CnkNormalVertexList30;

size_assert(CnkNormalVertexList30, 0x2DC);

typedef struct {
    Uint32 header;
    Uint16 count;
    Uint16 first;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalVertexList16;

size_assert(CnkNormalVertexList16, 0x18C);

typedef struct {
    Uint32 header;
    Uint16 count;
    Uint16 first;
    CnkNormalVertex vertices[44];
    Uint32 end;
} CnkNormalVertexList44;

size_assert(CnkNormalVertexList44, 0x42C);

typedef struct {
    Uint32 header;
    Uint16 count;
    Uint16 first;
    CnkNormalVertex vertices[28];
    Uint32 end;
} CnkNormalVertexList28;

size_assert(CnkNormalVertexList28, 0x2AC);

size_assert(CCL_INFO, 48);

extern Sint16 cannons_core_eggman_ground_enemy_mode_1_assets_chunk_models_1_polygon_stream[112];
extern NJS_CNK_OBJECT cannons_core_eggman_ground_enemy_mode_1_assets_chunk_objects_3_sibling_object;

CnkNormalVertexList14 cannons_core_eggman_ground_enemy_mode_1_assets_cnk_normal_vertex_list14_records = {
ASSET_shared_ground_enemy_mode_1_assets_cnk_normal_vertex_list14_records
};

NJS_CNK_MODEL cannons_core_eggman_ground_enemy_mode_1_assets_chunk_models_1 = {
#include "assets/stg21D/shared_ground_enemy_mode_1_assets_chunk_models_1.inc"
    shared_ground_enemy_mode_1_assets_chunk_models_1_fields_0((Sint32*)&cannons_core_eggman_ground_enemy_mode_1_assets_cnk_normal_vertex_list14_records, cannons_core_eggman_ground_enemy_mode_1_assets_chunk_models_1_polygon_stream)
};

NJS_CNK_OBJECT cannons_core_eggman_ground_enemy_mode_1_assets_chunk_objects_1 = {
#include "assets/stg21D/shared_ground_enemy_mode_1_assets_chunk_objects_1.inc"
    shared_ground_enemy_mode_1_assets_chunk_objects_1_fields_0(&cannons_core_eggman_ground_enemy_mode_1_assets_chunk_models_1, 0, 0)
};

Sint16 cannons_core_eggman_ground_enemy_mode_1_assets_chunk_models_2_polygon_stream[334] = {
ASSET_shared_ground_enemy_mode_1_assets_signed_halfwords_1
};

CnkNormalVertexList30 cannons_core_eggman_ground_enemy_mode_1_assets_cnk_normal_vertex_list30_records = {
ASSET_shared_ground_enemy_mode_1_assets_cnk_normal_vertex_list30_records
};

NJS_CNK_MODEL cannons_core_eggman_ground_enemy_mode_1_assets_chunk_models_2 = {
#include "assets/stg21D/shared_ground_enemy_mode_1_assets_chunk_models_2.inc"
    shared_ground_enemy_mode_1_assets_chunk_models_2_fields_0((Sint32*)&cannons_core_eggman_ground_enemy_mode_1_assets_cnk_normal_vertex_list30_records, cannons_core_eggman_ground_enemy_mode_1_assets_chunk_models_2_polygon_stream)
};

NJS_CNK_OBJECT cannons_core_eggman_ground_enemy_mode_1_assets_chunk_objects_2 = {
#include "assets/stg21D/shared_ground_enemy_mode_1_assets_chunk_objects_2.inc"
    shared_ground_enemy_mode_1_assets_chunk_objects_2_fields_0(&cannons_core_eggman_ground_enemy_mode_1_assets_chunk_models_2, 0, &cannons_core_eggman_ground_enemy_mode_1_assets_chunk_objects_1)
};

Sint16 cannons_core_eggman_ground_enemy_mode_1_assets_chunk_models_3_polygon_stream[130] = {
ASSET_shared_ground_enemy_mode_1_assets_signed_halfwords_2
};

CnkNormalVertexList16 cannons_core_eggman_ground_enemy_mode_1_assets_cnk_normal_vertex_list16_records = {
ASSET_shared_ground_enemy_mode_1_assets_cnk_normal_vertex_list16_records
};

NJS_CNK_MODEL cannons_core_eggman_ground_enemy_mode_1_assets_chunk_models_3 = {
#include "assets/stg21D/shared_ground_enemy_mode_1_assets_chunk_models_3.inc"
    shared_ground_enemy_mode_1_assets_chunk_models_3_fields_0((Sint32*)&cannons_core_eggman_ground_enemy_mode_1_assets_cnk_normal_vertex_list16_records, cannons_core_eggman_ground_enemy_mode_1_assets_chunk_models_3_polygon_stream)
};

NJS_CNK_OBJECT cannons_core_eggman_ground_enemy_mode_1_assets_chunk_objects_3 = {
#include "assets/stg21D/shared_ground_enemy_mode_1_assets_chunk_objects_3.inc"
    shared_ground_enemy_mode_1_assets_chunk_objects_3_fields_0(&cannons_core_eggman_ground_enemy_mode_1_assets_chunk_models_3, &cannons_core_eggman_ground_enemy_mode_1_assets_chunk_objects_2, &cannons_core_eggman_ground_enemy_mode_1_assets_chunk_objects_3_sibling_object)
};

Sint16 cannons_core_eggman_ground_enemy_mode_1_assets_chunk_models_4_polygon_stream[302] = {
ASSET_shared_ground_enemy_mode_1_assets_signed_halfwords_3
};

CnkNormalVertexList44 cannons_core_eggman_ground_enemy_mode_1_assets_cnk_normal_vertex_list44_records = {
ASSET_shared_ground_enemy_mode_1_assets_cnk_normal_vertex_list44_records
};

NJS_CNK_MODEL cannons_core_eggman_ground_enemy_mode_1_assets_chunk_models_4 = {
#include "assets/stg21D/shared_ground_enemy_mode_1_assets_chunk_models_4.inc"
    shared_ground_enemy_mode_1_assets_chunk_models_4_fields_0((Sint32*)&cannons_core_eggman_ground_enemy_mode_1_assets_cnk_normal_vertex_list44_records, cannons_core_eggman_ground_enemy_mode_1_assets_chunk_models_4_polygon_stream)
};

NJS_CNK_OBJECT cannons_core_eggman_ground_enemy_mode_1_assets_chunk_objects_4 = {
#include "assets/stg21D/shared_ground_enemy_mode_1_assets_chunk_objects_4.inc"
    shared_ground_enemy_mode_1_assets_chunk_objects_4_fields_0(&cannons_core_eggman_ground_enemy_mode_1_assets_chunk_models_4, 0, &cannons_core_eggman_ground_enemy_mode_1_assets_chunk_objects_3)
};

Sint16 cannons_core_eggman_textured_ground_enemy_chunk_model_04_polygon_stream[184] = {
ASSET_shared_ground_enemy_mode_1_assets_signed_halfwords_4
};

CnkNormalVertexList28 cannons_core_eggman_ground_enemy_mode_1_assets_cnk_normal_vertex_list28_records = {
ASSET_shared_ground_enemy_mode_1_assets_cnk_normal_vertex_list28_records
};

NJS_CNK_MODEL textured_ground_enemy_chunk_model_04 = {
#include "assets/stg21D/textured_ground_enemy_chunk_model_04.inc"
    textured_ground_enemy_chunk_model_04_fields_0((Sint32*)&cannons_core_eggman_ground_enemy_mode_1_assets_cnk_normal_vertex_list28_records, cannons_core_eggman_textured_ground_enemy_chunk_model_04_polygon_stream)
};

NJS_CNK_OBJECT textured_ground_enemy_chunk_object_04 = {
#include "assets/stg21D/textured_ground_enemy_chunk_object_04.inc"
    textured_ground_enemy_chunk_object_04_fields_0(&textured_ground_enemy_chunk_model_04, &cannons_core_eggman_ground_enemy_mode_1_assets_chunk_objects_4, 0)
};

NJS_MKEY_F shared_ground_enemy_mode_1_assets_float_keys_1_2[2] = {
ASSET_shared_ground_enemy_mode_1_assets_float_keys_1
};

NJS_MKEY_F shared_ground_enemy_mode_1_assets_float_keys_2_2[2] = {
ASSET_shared_ground_enemy_mode_1_assets_float_keys_2
};

NJS_MDATA2 cannons_core_eggman_ground_enemy_mode_1_assets_motion_tracks[6] = {
#include "assets/stg21D/shared_ground_enemy_mode_1_assets_motion_tracks.inc"
    { shared_ground_enemy_mode_1_assets_motion_tracks_fields_0(NULL, NULL) },
    { shared_ground_enemy_mode_1_assets_motion_tracks_fields_1(shared_ground_enemy_mode_1_assets_float_keys_1_2, NULL) },
    { shared_ground_enemy_mode_1_assets_motion_tracks_fields_2(shared_ground_enemy_mode_1_assets_float_keys_2_2, NULL) },
    { shared_ground_enemy_mode_1_assets_motion_tracks_fields_3(NULL, NULL) },
    { shared_ground_enemy_mode_1_assets_motion_tracks_fields_4(NULL, NULL) },
    { shared_ground_enemy_mode_1_assets_motion_tracks_fields_5(NULL, NULL) },
};

NJS_MOTION cannons_core_eggman_ground_enemy_mode_1_assets_motion = {
#include "assets/stg21D/shared_ground_enemy_mode_1_assets_motion.inc"
    shared_ground_enemy_mode_1_assets_motion_fields_0(cannons_core_eggman_ground_enemy_mode_1_assets_motion_tracks)
};

#include "OBJECT/ground_enemy_attack_uv.h"

GroundEnemyAttackUvProgram cannons_core_eggman_ground_enemy_mode_1_assets_ground_enemy_uvprogram_records = {
ASSET_shared_ground_enemy_mode_1_assets_ground_enemy_uvprogram_records
};

ChunkMaterialAnimationGC textured_ground_enemy_resource_descriptor_01 = {
#include "assets/stg21D/textured_ground_enemy_resource_descriptor_01.inc"
    textured_ground_enemy_resource_descriptor_01_fields_0(NULL, (const ChunkAnimationKeys *)&cannons_core_eggman_ground_enemy_mode_1_assets_ground_enemy_uvprogram_records, NULL, NULL, NULL)
};

CCL_INFO textured_ground_enemy_collision_shapes[4] = {
ASSET_textured_ground_enemy_collision_shapes
};

extern NJS_CNK_MODEL cannons_core_eggman_ground_enemy_models_primary_01_model;
extern NJS_CNK_MODEL cannons_core_eggman_ground_enemy_models_primary_02_model;
extern NJS_CNK_MODEL cannons_core_eggman_ground_enemy_models_primary_03_model;
extern NJS_CNK_MODEL cannons_core_eggman_ground_enemy_models_primary_04_model;
extern NJS_CNK_MODEL cannons_core_eggman_ground_enemy_models_primary_05_model;
extern NJS_CNK_MODEL textured_ground_enemy_chunk_model_01;
extern NJS_CNK_MODEL cannonscoreeggman_ground_enemy_models_primary_data;
extern NJS_CNK_MODEL cannons_core_eggman_ground_enemy_motion_pair_01_model;
extern NJS_CNK_MODEL cannons_core_eggman_ground_enemy_motion_pair_02_model;
extern NJS_CNK_MODEL cannons_core_eggman_ground_enemy_motion_pair_03_model;
extern NJS_CNK_MODEL cannons_core_eggman_ground_enemy_motion_pair_04_model;
extern NJS_CNK_MODEL cannons_core_eggman_ground_enemy_motion_pair_05_model;
extern NJS_CNK_MODEL cannons_core_eggman_ground_enemy_motion_pair_06_model;
extern NJS_CNK_MODEL textured_ground_enemy_chunk_model_02;
extern NJS_CNK_MODEL cannons_core_eggman_ground_enemy_models_secondary_01_model;
extern NJS_CNK_MODEL cannons_core_eggman_ground_enemy_models_secondary_02_model;
extern NJS_CNK_MODEL cannons_core_eggman_ground_enemy_models_secondary_03_model;
extern NJS_CNK_MODEL cannons_core_eggman_ground_enemy_models_secondary_04_model;
extern NJS_CNK_MODEL cannons_core_eggman_ground_enemy_models_secondary_05_model;
extern NJS_CNK_MODEL textured_ground_enemy_chunk_model_03;

NJS_CNK_MODEL *textured_ground_enemy_chunk_model_pointers_01[7] = {
#include "assets/stg21D/textured_ground_enemy_chunk_model_pointers_01.inc"
    textured_ground_enemy_chunk_model_pointers_01_fields_0(&cannons_core_eggman_ground_enemy_models_primary_01_model, &cannons_core_eggman_ground_enemy_models_primary_02_model, &cannons_core_eggman_ground_enemy_models_primary_03_model, &cannons_core_eggman_ground_enemy_models_primary_04_model, &cannons_core_eggman_ground_enemy_models_primary_05_model, &textured_ground_enemy_chunk_model_01),
};
NJS_CNK_MODEL *textured_ground_enemy_chunk_model_pointers_02[7] = {
#include "assets/stg21D/textured_ground_enemy_chunk_model_pointers_02.inc"
    textured_ground_enemy_chunk_model_pointers_02_fields_0(&cannonscoreeggman_ground_enemy_models_primary_data, &cannons_core_eggman_ground_enemy_mode_1_assets_chunk_models_1, &cannons_core_eggman_ground_enemy_mode_1_assets_chunk_models_2, &cannons_core_eggman_ground_enemy_mode_1_assets_chunk_models_3, &cannons_core_eggman_ground_enemy_mode_1_assets_chunk_models_4, &textured_ground_enemy_chunk_model_04),
};
NJS_CNK_MODEL *textured_ground_enemy_chunk_model_pointers_03[8] = {
#include "assets/stg21D/textured_ground_enemy_chunk_model_pointers_03.inc"
    textured_ground_enemy_chunk_model_pointers_03_fields_0(&cannons_core_eggman_ground_enemy_motion_pair_01_model, &cannons_core_eggman_ground_enemy_motion_pair_02_model, &cannons_core_eggman_ground_enemy_motion_pair_03_model, &cannons_core_eggman_ground_enemy_motion_pair_04_model, &cannons_core_eggman_ground_enemy_motion_pair_05_model, &cannons_core_eggman_ground_enemy_motion_pair_06_model, &textured_ground_enemy_chunk_model_02),
};
NJS_CNK_MODEL *textured_ground_enemy_chunk_model_pointers_04[7] = {
#include "assets/stg21D/textured_ground_enemy_chunk_model_pointers_04.inc"
    textured_ground_enemy_chunk_model_pointers_04_fields_0(&cannons_core_eggman_ground_enemy_models_secondary_01_model, &cannons_core_eggman_ground_enemy_models_secondary_02_model, &cannons_core_eggman_ground_enemy_models_secondary_03_model, &cannons_core_eggman_ground_enemy_models_secondary_04_model, &cannons_core_eggman_ground_enemy_models_secondary_05_model, &textured_ground_enemy_chunk_model_03),
};

extern NJS_MOTION cannons_core_eggman_ground_enemy_models_primary_motion;
extern NJS_MOTION cannons_core_eggman_ground_enemy_motion_pair_motion_02;
extern NJS_MOTION cannons_core_eggman_ground_enemy_motion_pair_motion_01;
extern NJS_MOTION cannons_core_eggman_ground_enemy_models_secondary_motion;

EnemyMotionEntry textured_ground_enemy_resource_descriptor_02[9] = {
#include "assets/stg21D/textured_ground_enemy_resource_descriptor_02.inc"
    { textured_ground_enemy_resource_descriptor_02_fields_0(&cannons_core_eggman_ground_enemy_models_primary_motion) },
    { textured_ground_enemy_resource_descriptor_02_fields_1(&cannons_core_eggman_ground_enemy_models_primary_motion) },
    { textured_ground_enemy_resource_descriptor_02_fields_2(&cannons_core_eggman_ground_enemy_motion_pair_motion_02) },
    { textured_ground_enemy_resource_descriptor_02_fields_3(&cannons_core_eggman_ground_enemy_motion_pair_motion_01) },
    { textured_ground_enemy_resource_descriptor_02_fields_4(&cannons_core_eggman_ground_enemy_motion_pair_motion_02) },
    { textured_ground_enemy_resource_descriptor_02_fields_5(&cannons_core_eggman_ground_enemy_models_secondary_motion) },
    { textured_ground_enemy_resource_descriptor_02_fields_6(&cannons_core_eggman_ground_enemy_models_secondary_motion) },
    { textured_ground_enemy_resource_descriptor_02_fields_7(&cannons_core_eggman_ground_enemy_mode_1_assets_motion) },
    { textured_ground_enemy_resource_descriptor_02_fields_8(&cannons_core_eggman_ground_enemy_mode_1_assets_motion) },
};

char textured_ground_enemy_e_t_emitex_name[11] __attribute__((aligned(4))) = "E_T_EMITEX";
char textured_ground_enemy_man_tex_name[7] __attribute__((aligned(4))) = "ManTex";

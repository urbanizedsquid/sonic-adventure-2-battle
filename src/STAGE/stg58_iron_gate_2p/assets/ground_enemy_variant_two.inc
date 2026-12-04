#include <OBJECT/chunk_normal_stream24.h>
#include <OBJECT/ground_enemy_chunk_streams.h>
#include <STAGE/stg30_final_rush/patrol_shooter_geometry.h>

#include <MAIN/chunk_texture_animation.h>

#include "assets/stg58D/ground_enemy_variant_two_position_tracks.inc"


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
    CnkNormalVertex vertices[25];
    Uint32 end;
} CnkNormalStream25;
#include "OBJECT/kumi_chunk_streams.h"
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[14];
    Uint32 end;
} CnkNormalStream14;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkNormalStream25[(sizeof(CnkNormalStream25) == 612) ? 1 : -1];
typedef char CheckSize_CnkNormalStream24[(sizeof(CnkNormalStream24) == 588) ? 1 : -1];
typedef char CheckSize_CnkNormalStream14[(sizeof(CnkNormalStream14) == 348) ? 1 : -1];
extern Sint16 iron_gate_2p_ground_enemy_variant_two_01_model_polygons[246];
extern CnkNormalStream25 iron_gate_2p_ground_enemy_variant_two_01_vertices;
extern NJS_CNK_MODEL iron_gate_2p_ground_enemy_variant_two_01_model;
extern NJS_CNK_MODEL iron_gate_2p_ground_enemy_variant_two_01_model;
extern NJS_CNK_OBJECT iron_gate_2p_ground_enemy_variant_two_object_01;
extern Sint16 iron_gate_2p_ground_enemy_variant_two_02_model_polygons[166];
extern CnkNormalStream24 iron_gate_2p_ground_enemy_variant_two_02_vertices;
extern NJS_CNK_MODEL iron_gate_2p_ground_enemy_variant_two_02_model;
extern NJS_CNK_OBJECT iron_gate_2p_ground_enemy_variant_two_object_02;
extern Sint16 iron_gate_2p_ground_enemy_variant_two_03_model_polygons[162];
extern CnkNormalStream22 iron_gate_2p_ground_enemy_variant_two_03_vertices;
extern NJS_CNK_MODEL iron_gate_2p_ground_enemy_variant_two_03_model;
extern NJS_CNK_OBJECT iron_gate_2p_ground_enemy_variant_two_object_03;
extern Sint16 iron_gate_2p_ground_enemy_variant_two_04_model_polygons[224];
extern CnkNormalStream24 iron_gate_2p_ground_enemy_variant_two_04_vertices;
extern NJS_CNK_MODEL iron_gate_2p_ground_enemy_variant_two_04_model;
extern NJS_CNK_OBJECT iron_gate_2p_ground_enemy_variant_two_object_04;
extern Sint16 iron_gate_2p_ground_enemy_variant_two_05_model_polygons[204];
extern CnkNormalStream22 iron_gate_2p_ground_enemy_variant_two_05_vertices;
extern NJS_CNK_MODEL iron_gate_2p_ground_enemy_variant_two_05_model;
extern NJS_CNK_OBJECT iron_gate_2p_ground_enemy_variant_two_object_05;
extern Sint16 iron_gate_2p_ground_enemy_variant_two_06_model_polygons[120];
extern CnkNormalStream14 iron_gate_2p_ground_enemy_variant_two_06_vertices;
extern NJS_CNK_MODEL iron_gate_2p_ground_enemy_variant_two_06_model;
extern NJS_CNK_OBJECT iron_gate_2p_ground_enemy_variant_two_object_06;
extern Sint16 iron_gate_2p_textured_ground_enemy_chunk_model_02_polygon_commands[184];
extern CnkNormalStream28 iron_gate_2p_ground_enemy_variant_two_vertices_07;
extern NJS_CNK_MODEL textured_ground_enemy_chunk_model_02;
extern NJS_CNK_OBJECT textured_ground_enemy_chunk_object_02;
extern NJS_MKEY_F iron_gate_2p_ground_enemy_variant_two_vector_keys_01[5];
extern NJS_MKEY_F iron_gate_2p_ground_enemy_variant_two_vector_keys_02[5];
extern NJS_MKEY_F iron_gate_2p_ground_enemy_variant_two_vector_keys_03[5];
extern NJS_MKEY_F iron_gate_2p_ground_enemy_variant_two_vector_keys_04[5];
extern NJS_MKEY_A iron_gate_2p_ground_enemy_variant_two_angle_keys[5];
extern NJS_MDATA2 iron_gate_2p_ground_enemy_variant_two_01_motion_tracks[7];
extern NJS_MOTION iron_gate_2p_ground_enemy_variant_two_motion_01;
extern NJS_MKEY_F iron_gate_2p_ground_enemy_variant_two_vector_keys_05[2];
extern NJS_MKEY_F iron_gate_2p_ground_enemy_variant_two_vector_keys_06[2];
extern NJS_MKEY_F iron_gate_2p_ground_enemy_variant_two_vector_keys_07[2];
extern NJS_MDATA2 iron_gate_2p_ground_enemy_variant_two_02_motion_tracks[7];
extern NJS_MOTION iron_gate_2p_ground_enemy_variant_two_motion_02;

Sint16 iron_gate_2p_ground_enemy_variant_two_01_model_polygons[246] = {
ASSET_iron_gate_2p_ground_enemy_variant_two_01_model_polygons
};

CnkNormalStream25 iron_gate_2p_ground_enemy_variant_two_01_vertices = {
ASSET_iron_gate_2p_ground_enemy_variant_two_01_vertices
};

NJS_CNK_MODEL iron_gate_2p_ground_enemy_variant_two_01_model = {
#include "assets/stg58D/iron_gate_2p_ground_enemy_variant_two_01_model.inc"
    iron_gate_2p_ground_enemy_variant_two_01_model_fields_0((Sint32*)&iron_gate_2p_ground_enemy_variant_two_01_vertices, iron_gate_2p_ground_enemy_variant_two_01_model_polygons)
};

NJS_CNK_OBJECT iron_gate_2p_ground_enemy_variant_two_object_01 = {
#include "assets/stg58D/iron_gate_2p_ground_enemy_variant_two_object_01.inc"
    iron_gate_2p_ground_enemy_variant_two_object_01_fields_0(&iron_gate_2p_ground_enemy_variant_two_01_model, NULL, NULL)
};

Sint16 iron_gate_2p_ground_enemy_variant_two_02_model_polygons[166] = {
ASSET_iron_gate_2p_ground_enemy_variant_two_02_model_polygons
};

CnkNormalStream24 iron_gate_2p_ground_enemy_variant_two_02_vertices = {
ASSET_iron_gate_2p_ground_enemy_variant_two_02_vertices
};

NJS_CNK_MODEL iron_gate_2p_ground_enemy_variant_two_02_model = {
#include "assets/stg58D/iron_gate_2p_ground_enemy_variant_two_02_model.inc"
    iron_gate_2p_ground_enemy_variant_two_02_model_fields_0((Sint32*)&iron_gate_2p_ground_enemy_variant_two_02_vertices, iron_gate_2p_ground_enemy_variant_two_02_model_polygons)
};

NJS_CNK_OBJECT iron_gate_2p_ground_enemy_variant_two_object_02 = {
#include "assets/stg58D/iron_gate_2p_ground_enemy_variant_two_object_02.inc"
    iron_gate_2p_ground_enemy_variant_two_object_02_fields_0(&iron_gate_2p_ground_enemy_variant_two_02_model, NULL, NULL)
};

Sint16 iron_gate_2p_ground_enemy_variant_two_03_model_polygons[162] = {
ASSET_iron_gate_2p_ground_enemy_variant_two_03_model_polygons
};

CnkNormalStream22 iron_gate_2p_ground_enemy_variant_two_03_vertices = {
ASSET_iron_gate_2p_ground_enemy_variant_two_03_vertices
};

NJS_CNK_MODEL iron_gate_2p_ground_enemy_variant_two_03_model = {
#include "assets/stg58D/iron_gate_2p_ground_enemy_variant_two_03_model.inc"
    iron_gate_2p_ground_enemy_variant_two_03_model_fields_0((Sint32*)&iron_gate_2p_ground_enemy_variant_two_03_vertices, iron_gate_2p_ground_enemy_variant_two_03_model_polygons)
};

NJS_CNK_OBJECT iron_gate_2p_ground_enemy_variant_two_object_03 = {
#include "assets/stg58D/iron_gate_2p_ground_enemy_variant_two_object_03.inc"
    iron_gate_2p_ground_enemy_variant_two_object_03_fields_0(&iron_gate_2p_ground_enemy_variant_two_03_model, &iron_gate_2p_ground_enemy_variant_two_object_02, &iron_gate_2p_ground_enemy_variant_two_object_01)
};

Sint16 iron_gate_2p_ground_enemy_variant_two_04_model_polygons[224] = {
ASSET_iron_gate_2p_ground_enemy_variant_two_04_model_polygons
};

CnkNormalStream24 iron_gate_2p_ground_enemy_variant_two_04_vertices = {
ASSET_iron_gate_2p_ground_enemy_variant_two_04_vertices
};

NJS_CNK_MODEL iron_gate_2p_ground_enemy_variant_two_04_model = {
#include "assets/stg58D/iron_gate_2p_ground_enemy_variant_two_04_model.inc"
    iron_gate_2p_ground_enemy_variant_two_04_model_fields_0((Sint32*)&iron_gate_2p_ground_enemy_variant_two_04_vertices, iron_gate_2p_ground_enemy_variant_two_04_model_polygons)
};

NJS_CNK_OBJECT iron_gate_2p_ground_enemy_variant_two_object_04 = {
#include "assets/stg58D/iron_gate_2p_ground_enemy_variant_two_object_04.inc"
    iron_gate_2p_ground_enemy_variant_two_object_04_fields_0(&iron_gate_2p_ground_enemy_variant_two_04_model, NULL, &iron_gate_2p_ground_enemy_variant_two_object_03)
};

Sint16 iron_gate_2p_ground_enemy_variant_two_05_model_polygons[204] = {
ASSET_iron_gate_2p_ground_enemy_variant_two_05_model_polygons
};

CnkNormalStream22 iron_gate_2p_ground_enemy_variant_two_05_vertices = {
ASSET_iron_gate_2p_ground_enemy_variant_two_05_vertices
};

NJS_CNK_MODEL iron_gate_2p_ground_enemy_variant_two_05_model = {
#include "assets/stg58D/iron_gate_2p_ground_enemy_variant_two_05_model.inc"
    iron_gate_2p_ground_enemy_variant_two_05_model_fields_0((Sint32*)&iron_gate_2p_ground_enemy_variant_two_05_vertices, iron_gate_2p_ground_enemy_variant_two_05_model_polygons)
};

NJS_CNK_OBJECT iron_gate_2p_ground_enemy_variant_two_object_05 = {
#include "assets/stg58D/iron_gate_2p_ground_enemy_variant_two_object_05.inc"
    iron_gate_2p_ground_enemy_variant_two_object_05_fields_0(&iron_gate_2p_ground_enemy_variant_two_05_model, NULL, NULL)
};

Sint16 iron_gate_2p_ground_enemy_variant_two_06_model_polygons[120] = {
ASSET_iron_gate_2p_ground_enemy_variant_two_06_model_polygons
};

CnkNormalStream14 iron_gate_2p_ground_enemy_variant_two_06_vertices = {
ASSET_iron_gate_2p_ground_enemy_variant_two_06_vertices
};

NJS_CNK_MODEL iron_gate_2p_ground_enemy_variant_two_06_model = {
#include "assets/stg58D/iron_gate_2p_ground_enemy_variant_two_06_model.inc"
    iron_gate_2p_ground_enemy_variant_two_06_model_fields_0((Sint32*)&iron_gate_2p_ground_enemy_variant_two_06_vertices, iron_gate_2p_ground_enemy_variant_two_06_model_polygons)
};

NJS_CNK_OBJECT iron_gate_2p_ground_enemy_variant_two_object_06 = {
#include "assets/stg58D/iron_gate_2p_ground_enemy_variant_two_object_06.inc"
    iron_gate_2p_ground_enemy_variant_two_object_06_fields_0(&iron_gate_2p_ground_enemy_variant_two_06_model, &iron_gate_2p_ground_enemy_variant_two_object_05, &iron_gate_2p_ground_enemy_variant_two_object_04)
};

Sint16 iron_gate_2p_textured_ground_enemy_chunk_model_02_polygon_commands[184] = {
ASSET_lbl_58_data_7CDE4
};

CnkNormalStream28 iron_gate_2p_ground_enemy_variant_two_vertices_07 = {
ASSET_iron_gate_2p_ground_enemy_variant_two_vertices_07
};

NJS_CNK_MODEL textured_ground_enemy_chunk_model_02 = {
#include "assets/stg58D/textured_ground_enemy_chunk_model_02.inc"
    textured_ground_enemy_chunk_model_02_fields_0((Sint32*)&iron_gate_2p_ground_enemy_variant_two_vertices_07, iron_gate_2p_textured_ground_enemy_chunk_model_02_polygon_commands)
};

NJS_CNK_OBJECT textured_ground_enemy_chunk_object_02 = {
#include "assets/stg58D/textured_ground_enemy_chunk_object_02.inc"
    textured_ground_enemy_chunk_object_02_fields_0(&textured_ground_enemy_chunk_model_02, &iron_gate_2p_ground_enemy_variant_two_object_06, NULL)
};

NJS_MKEY_F iron_gate_2p_ground_enemy_variant_two_vector_keys_01[5] = {
ASSET_iron_gate_2p_ground_enemy_variant_two_vector_keys_01
};

NJS_MKEY_F iron_gate_2p_ground_enemy_variant_two_vector_keys_02[5] = {
ASSET_iron_gate_2p_ground_enemy_variant_two_vector_keys_02
};

NJS_MKEY_F iron_gate_2p_ground_enemy_variant_two_vector_keys_03[5] = {
ASSET_iron_gate_2p_ground_enemy_variant_two_vector_keys_03
};

NJS_MKEY_F iron_gate_2p_ground_enemy_variant_two_vector_keys_04[5] = {
ASSET_iron_gate_2p_ground_enemy_variant_two_vector_keys_04
};

NJS_MKEY_A iron_gate_2p_ground_enemy_variant_two_angle_keys[5] = {
ASSET_iron_gate_2p_ground_enemy_variant_two_angle_keys
};

NJS_MDATA2 iron_gate_2p_ground_enemy_variant_two_01_motion_tracks[7] = {
#include "assets/stg58D/iron_gate_2p_ground_enemy_variant_two_01_motion_tracks.inc"
    { iron_gate_2p_ground_enemy_variant_two_01_motion_tracks_fields_0(NULL, NULL) },
    { iron_gate_2p_ground_enemy_variant_two_01_motion_tracks_fields_1(iron_gate_2p_ground_enemy_variant_two_vector_keys_01, NULL) },
    { iron_gate_2p_ground_enemy_variant_two_01_motion_tracks_fields_2(NULL, NULL) },
    { iron_gate_2p_ground_enemy_variant_two_01_motion_tracks_fields_3(iron_gate_2p_ground_enemy_variant_two_vector_keys_02, NULL) },
    { iron_gate_2p_ground_enemy_variant_two_01_motion_tracks_fields_4(iron_gate_2p_ground_enemy_variant_two_vector_keys_03, NULL) },
    { iron_gate_2p_ground_enemy_variant_two_01_motion_tracks_fields_5(NULL, NULL) },
    { iron_gate_2p_ground_enemy_variant_two_01_motion_tracks_fields_6(iron_gate_2p_ground_enemy_variant_two_vector_keys_04, iron_gate_2p_ground_enemy_variant_two_angle_keys) },
};

NJS_MOTION iron_gate_2p_ground_enemy_variant_two_motion_01 = {
#include "assets/stg58D/iron_gate_2p_ground_enemy_variant_two_motion_01.inc"
    iron_gate_2p_ground_enemy_variant_two_motion_01_fields_0(iron_gate_2p_ground_enemy_variant_two_01_motion_tracks)
};

NJS_MKEY_F iron_gate_2p_ground_enemy_variant_two_vector_keys_05[2] = {
ASSET_iron_gate_2p_ground_enemy_variant_two_vector_keys_05
};

NJS_MKEY_F iron_gate_2p_ground_enemy_variant_two_vector_keys_06[2] = {
ASSET_iron_gate_2p_ground_enemy_variant_two_vector_keys_06
};

NJS_MKEY_F iron_gate_2p_ground_enemy_variant_two_vector_keys_07[2] = {
ASSET_iron_gate_2p_ground_enemy_variant_two_vector_keys_07
};

NJS_MDATA2 iron_gate_2p_ground_enemy_variant_two_02_motion_tracks[7] = {
#include "assets/stg58D/iron_gate_2p_ground_enemy_variant_two_02_motion_tracks.inc"
    { iron_gate_2p_ground_enemy_variant_two_02_motion_tracks_fields_0(NULL, NULL) },
    { iron_gate_2p_ground_enemy_variant_two_02_motion_tracks_fields_1(iron_gate_2p_ground_enemy_variant_two_vector_keys_05, NULL) },
    { iron_gate_2p_ground_enemy_variant_two_02_motion_tracks_fields_2(NULL, NULL) },
    { iron_gate_2p_ground_enemy_variant_two_02_motion_tracks_fields_3(iron_gate_2p_ground_enemy_variant_two_vector_keys_06, NULL) },
    { iron_gate_2p_ground_enemy_variant_two_02_motion_tracks_fields_4(iron_gate_2p_ground_enemy_variant_two_vector_keys_07, NULL) },
    { iron_gate_2p_ground_enemy_variant_two_02_motion_tracks_fields_5(NULL, NULL) },
    { iron_gate_2p_ground_enemy_variant_two_02_motion_tracks_fields_6(NULL, NULL) },
};

NJS_MOTION iron_gate_2p_ground_enemy_variant_two_motion_02 = {
#include "assets/stg58D/iron_gate_2p_ground_enemy_variant_two_motion_02.inc"
    iron_gate_2p_ground_enemy_variant_two_motion_02_fields_0(iron_gate_2p_ground_enemy_variant_two_02_motion_tracks)
};

/* Bind the shared Kumi UV program to its Stage58 stream. */
#define AquaticMine2pKumiVariantUvProgramGroundEnemyUvprogram stg58_kumi_variant_uv_program_resource_storage
#define shared_ground_enemy_variant_three_chunk_models_1_polygon_commands iron_gate_2p_ground_enemy_variant_three_01_model_polygons
#include "src/OBJECT/shared/assets/enemy/kumi/kumi_variant_uv_program.inc"

#include "assets/stg58D/ground_enemy_variant_two_vertex_streams.inc"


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
    CnkNormalVertex vertices[36];
    Uint32 end;
} CnkNormalStream36;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkNormalStream24[(sizeof(CnkNormalStream24) == 588) ? 1 : -1];
typedef char CheckSize_CnkNormalStream36[(sizeof(CnkNormalStream36) == 876) ? 1 : -1];
extern Sint16 iron_gate_2p_ground_enemy_variant_three_01_model_polygons[178];
extern CnkNormalStream24 iron_gate_2p_ground_enemy_variant_three_01_vertices;
extern NJS_CNK_MODEL iron_gate_2p_ground_enemy_variant_three_01_model;
extern NJS_CNK_OBJECT iron_gate_2p_ground_enemy_variant_three_object_01;
extern Sint16 iron_gate_2p_ground_enemy_variant_three_02_model_polygons[154];
extern CnkNormalStream24 iron_gate_2p_ground_enemy_variant_three_02_vertices;
extern NJS_CNK_MODEL iron_gate_2p_ground_enemy_variant_three_02_model;
extern NJS_CNK_OBJECT iron_gate_2p_ground_enemy_variant_three_object_02;
extern Sint16 iron_gate_2p_ground_enemy_variant_three_03_model_polygons[314];
extern CnkNormalStream36 iron_gate_2p_ground_enemy_variant_three_03_vertices;
extern NJS_CNK_MODEL iron_gate_2p_ground_enemy_variant_three_03_model;
extern NJS_CNK_OBJECT iron_gate_2p_ground_enemy_variant_three_object_03;
extern Sint16 iron_gate_2p_ground_enemy_variant_three_04_model_polygons[138];
extern CnkNormalStream16 iron_gate_2p_ground_enemy_variant_three_04_vertices;
extern NJS_CNK_MODEL iron_gate_2p_ground_enemy_variant_three_04_model;
extern NJS_CNK_OBJECT iron_gate_2p_ground_enemy_variant_three_object_04;
extern Sint16 iron_gate_2p_ground_enemy_variant_three_05_model_polygons[132];
extern CnkNormalStream16 iron_gate_2p_ground_enemy_variant_three_05_vertices;
extern NJS_CNK_MODEL iron_gate_2p_ground_enemy_variant_three_05_model;
extern NJS_CNK_OBJECT iron_gate_2p_ground_enemy_variant_three_object_05;
extern Sint16 iron_gate_2p_textured_ground_enemy_chunk_model_03_polygon_commands[184];
extern CnkNormalStream28 iron_gate_2p_ground_enemy_variant_three_vertices_06;
extern NJS_CNK_MODEL textured_ground_enemy_chunk_model_03;
extern NJS_CNK_OBJECT textured_ground_enemy_chunk_object_03;
extern NJS_MKEY_F iron_gate_2p_ground_enemy_variant_three_vector_keys_01[2];
extern NJS_MKEY_F iron_gate_2p_ground_enemy_variant_three_vector_keys_02[2];
extern NJS_MDATA2 iron_gate_2p_ground_enemy_variant_three_motion_tracks[6];
extern NJS_MOTION iron_gate_2p_ground_enemy_variant_three_motion;

CnkNormalStream24 iron_gate_2p_ground_enemy_variant_three_01_vertices = {
ASSET_iron_gate_2p_ground_enemy_variant_three_01_vertices
};

NJS_CNK_MODEL iron_gate_2p_ground_enemy_variant_three_01_model = {
#include "assets/stg58D/iron_gate_2p_ground_enemy_variant_three_01_model.inc"
    iron_gate_2p_ground_enemy_variant_three_01_model_fields_0((Sint32*)&iron_gate_2p_ground_enemy_variant_three_01_vertices, iron_gate_2p_ground_enemy_variant_three_01_model_polygons)
};

NJS_CNK_OBJECT iron_gate_2p_ground_enemy_variant_three_object_01 = {
#include "assets/stg58D/iron_gate_2p_ground_enemy_variant_three_object_01.inc"
    iron_gate_2p_ground_enemy_variant_three_object_01_fields_0(&iron_gate_2p_ground_enemy_variant_three_01_model, NULL, NULL)
};

Sint16 iron_gate_2p_ground_enemy_variant_three_02_model_polygons[154] = {
ASSET_iron_gate_2p_ground_enemy_variant_three_02_model_polygons
};

CnkNormalStream24 iron_gate_2p_ground_enemy_variant_three_02_vertices = {
ASSET_iron_gate_2p_ground_enemy_variant_three_02_vertices
};

NJS_CNK_MODEL iron_gate_2p_ground_enemy_variant_three_02_model = {
#include "assets/stg58D/iron_gate_2p_ground_enemy_variant_three_02_model.inc"
    iron_gate_2p_ground_enemy_variant_three_02_model_fields_0((Sint32*)&iron_gate_2p_ground_enemy_variant_three_02_vertices, iron_gate_2p_ground_enemy_variant_three_02_model_polygons)
};

NJS_CNK_OBJECT iron_gate_2p_ground_enemy_variant_three_object_02 = {
#include "assets/stg58D/iron_gate_2p_ground_enemy_variant_three_object_02.inc"
    iron_gate_2p_ground_enemy_variant_three_object_02_fields_0(&iron_gate_2p_ground_enemy_variant_three_02_model, NULL, NULL)
};

Sint16 iron_gate_2p_ground_enemy_variant_three_03_model_polygons[314] = {
ASSET_iron_gate_2p_ground_enemy_variant_three_03_model_polygons
};

CnkNormalStream36 iron_gate_2p_ground_enemy_variant_three_03_vertices = {
ASSET_iron_gate_2p_ground_enemy_variant_three_03_vertices
};

NJS_CNK_MODEL iron_gate_2p_ground_enemy_variant_three_03_model = {
#include "assets/stg58D/iron_gate_2p_ground_enemy_variant_three_03_model.inc"
    iron_gate_2p_ground_enemy_variant_three_03_model_fields_0((Sint32*)&iron_gate_2p_ground_enemy_variant_three_03_vertices, iron_gate_2p_ground_enemy_variant_three_03_model_polygons)
};

NJS_CNK_OBJECT iron_gate_2p_ground_enemy_variant_three_object_03 = {
#include "assets/stg58D/iron_gate_2p_ground_enemy_variant_three_object_03.inc"
    iron_gate_2p_ground_enemy_variant_three_object_03_fields_0(&iron_gate_2p_ground_enemy_variant_three_03_model, &iron_gate_2p_ground_enemy_variant_three_object_02, &iron_gate_2p_ground_enemy_variant_three_object_01)
};

Sint16 iron_gate_2p_ground_enemy_variant_three_04_model_polygons[138] = {
ASSET_iron_gate_2p_ground_enemy_variant_three_04_model_polygons
};

CnkNormalStream16 iron_gate_2p_ground_enemy_variant_three_04_vertices = {
ASSET_iron_gate_2p_ground_enemy_variant_three_04_vertices
};

NJS_CNK_MODEL iron_gate_2p_ground_enemy_variant_three_04_model = {
#include "assets/stg58D/iron_gate_2p_ground_enemy_variant_three_04_model.inc"
    iron_gate_2p_ground_enemy_variant_three_04_model_fields_0((Sint32*)&iron_gate_2p_ground_enemy_variant_three_04_vertices, iron_gate_2p_ground_enemy_variant_three_04_model_polygons)
};

NJS_CNK_OBJECT iron_gate_2p_ground_enemy_variant_three_object_04 = {
#include "assets/stg58D/iron_gate_2p_ground_enemy_variant_three_object_04.inc"
    iron_gate_2p_ground_enemy_variant_three_object_04_fields_0(&iron_gate_2p_ground_enemy_variant_three_04_model, NULL, NULL)
};

Sint16 iron_gate_2p_ground_enemy_variant_three_05_model_polygons[132] = {
ASSET_iron_gate_2p_ground_enemy_variant_three_05_model_polygons
};

CnkNormalStream16 iron_gate_2p_ground_enemy_variant_three_05_vertices = {
ASSET_iron_gate_2p_ground_enemy_variant_three_05_vertices
};

NJS_CNK_MODEL iron_gate_2p_ground_enemy_variant_three_05_model = {
#include "assets/stg58D/iron_gate_2p_ground_enemy_variant_three_05_model.inc"
    iron_gate_2p_ground_enemy_variant_three_05_model_fields_0((Sint32*)&iron_gate_2p_ground_enemy_variant_three_05_vertices, iron_gate_2p_ground_enemy_variant_three_05_model_polygons)
};

NJS_CNK_OBJECT iron_gate_2p_ground_enemy_variant_three_object_05 = {
#include "assets/stg58D/iron_gate_2p_ground_enemy_variant_three_object_05.inc"
    iron_gate_2p_ground_enemy_variant_three_object_05_fields_0(&iron_gate_2p_ground_enemy_variant_three_05_model, &iron_gate_2p_ground_enemy_variant_three_object_04, &iron_gate_2p_ground_enemy_variant_three_object_03)
};

Sint16 iron_gate_2p_textured_ground_enemy_chunk_model_03_polygon_commands[184] = {
ASSET_lbl_58_data_7E9A8
};

CnkNormalStream28 iron_gate_2p_ground_enemy_variant_three_vertices_06 = {
ASSET_iron_gate_2p_ground_enemy_variant_three_vertices_06
};

NJS_CNK_MODEL textured_ground_enemy_chunk_model_03 = {
#include "assets/stg58D/textured_ground_enemy_chunk_model_03.inc"
    textured_ground_enemy_chunk_model_03_fields_0((Sint32*)&iron_gate_2p_ground_enemy_variant_three_vertices_06, iron_gate_2p_textured_ground_enemy_chunk_model_03_polygon_commands)
};

NJS_CNK_OBJECT textured_ground_enemy_chunk_object_03 = {
#include "assets/stg58D/textured_ground_enemy_chunk_object_03.inc"
    textured_ground_enemy_chunk_object_03_fields_0(&textured_ground_enemy_chunk_model_03, &iron_gate_2p_ground_enemy_variant_three_object_05, NULL)
};

NJS_MKEY_F iron_gate_2p_ground_enemy_variant_three_vector_keys_01[2] = {
ASSET_iron_gate_2p_ground_enemy_variant_three_vector_keys_01
};

NJS_MKEY_F iron_gate_2p_ground_enemy_variant_three_vector_keys_02[2] = {
ASSET_iron_gate_2p_ground_enemy_variant_three_vector_keys_02
};

NJS_MDATA2 iron_gate_2p_ground_enemy_variant_three_motion_tracks[6] = {
#include "assets/stg58D/iron_gate_2p_ground_enemy_variant_three_motion_tracks.inc"
    { iron_gate_2p_ground_enemy_variant_three_motion_tracks_fields_0(NULL, NULL) },
    { iron_gate_2p_ground_enemy_variant_three_motion_tracks_fields_1(iron_gate_2p_ground_enemy_variant_three_vector_keys_01, NULL) },
    { iron_gate_2p_ground_enemy_variant_three_motion_tracks_fields_2(NULL, NULL) },
    { iron_gate_2p_ground_enemy_variant_three_motion_tracks_fields_3(iron_gate_2p_ground_enemy_variant_three_vector_keys_02, NULL) },
    { iron_gate_2p_ground_enemy_variant_three_motion_tracks_fields_4(NULL, NULL) },
    { iron_gate_2p_ground_enemy_variant_three_motion_tracks_fields_5(NULL, NULL) },
};

NJS_MOTION iron_gate_2p_ground_enemy_variant_three_motion = {
#include "assets/stg58D/iron_gate_2p_ground_enemy_variant_three_motion.inc"
    iron_gate_2p_ground_enemy_variant_three_motion_fields_0(iron_gate_2p_ground_enemy_variant_three_motion_tracks)
};

/* Bind the shared resource definitions to the Stage58 symbols. */
#define AquaticMine2pKumiThirdVariantEmitterF015Uvprogram stg58_kumi_third_variant_emitter_resource_storage
#define AquaticMine2pKumiThirdVariantEmitterTextureNames stg58_kumi_third_variant_emitter_pointer_table
#define enemy_variant_four_chunk_models_1_polygon_commands iron_gate_2p_ground_enemy_variant_four_01_model_polygons
#define shared_third_ground_enemy_material_animation_vertices_copy iron_gate_2p_ground_enemy_variant_four_01_model_vertices
#define textured_ground_enemy_archive_name_enemy_01 white_jungle_enemy_01_label_2
#define textured_ground_enemy_archive_name_gun01 white_jungle_gun01_label_3
#define textured_ground_enemy_archive_name_gun_logo001 white_jungle_gun_logo001_label_2
#define textured_ground_enemy_archive_name_enemy2 white_jungle_enemy2_label_3
#define textured_ground_enemy_archive_name_enemy3 white_jungle_enemy3_label_2
#define textured_ground_enemy_archive_name_enemy4 white_jungle_enemy4_label
#include "src/OBJECT/shared/assets/enemy/kumi/kumi_third_variant_emitter_resources.inc"

#include "assets/stg58D/ground_enemy_variant_two.inc"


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
    CnkNormalVertex vertices[30];
    Uint32 end;
} CnkNormalStream30;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[44];
    Uint32 end;
} CnkNormalStream44;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkNormalStream24[(sizeof(CnkNormalStream24) == 588) ? 1 : -1];
typedef char CheckSize_CnkNormalStream14[(sizeof(CnkNormalStream14) == 348) ? 1 : -1];
typedef char CheckSize_CnkNormalStream30[(sizeof(CnkNormalStream30) == 732) ? 1 : -1];
typedef char CheckSize_CnkNormalStream44[(sizeof(CnkNormalStream44) == 1068) ? 1 : -1];
extern Sint16 iron_gate_2p_ground_enemy_variant_four_01_model_polygons[176];
extern CnkNormalStream24 iron_gate_2p_ground_enemy_variant_four_01_model_vertices;
extern NJS_CNK_MODEL iron_gate_2p_ground_enemy_variant_four_01_model;
extern NJS_CNK_OBJECT iron_gate_2p_ground_enemy_variant_four_object_01;
extern Sint16 iron_gate_2p_ground_enemy_variant_four_02_model_polygons[112];
extern CnkNormalStream14 iron_gate_2p_ground_enemy_variant_four_02_vertices;
extern NJS_CNK_MODEL iron_gate_2p_ground_enemy_variant_four_02_model;
extern NJS_CNK_OBJECT iron_gate_2p_ground_enemy_variant_four_object_02;
extern Sint16 iron_gate_2p_ground_enemy_variant_four_03_model_polygons[334];
extern CnkNormalStream30 iron_gate_2p_ground_enemy_variant_four_03_vertices;
extern NJS_CNK_MODEL iron_gate_2p_ground_enemy_variant_four_03_model;
extern NJS_CNK_OBJECT iron_gate_2p_ground_enemy_variant_four_object_03;
extern Sint16 iron_gate_2p_ground_enemy_variant_four_04_model_polygons[130];
extern CnkNormalStream16 iron_gate_2p_ground_enemy_variant_four_04_vertices;
extern NJS_CNK_MODEL iron_gate_2p_ground_enemy_variant_four_04_model;
extern NJS_CNK_OBJECT iron_gate_2p_ground_enemy_variant_four_object_04;
extern Sint16 iron_gate_2p_ground_enemy_variant_four_05_model_polygons[302];
extern CnkNormalStream44 iron_gate_2p_ground_enemy_variant_four_05_vertices;
extern NJS_CNK_MODEL iron_gate_2p_ground_enemy_variant_four_05_model;
extern NJS_CNK_OBJECT iron_gate_2p_ground_enemy_variant_four_object_05;
extern Sint16 iron_gate_2p_textured_ground_enemy_chunk_model_04_polygon_commands[184];
extern CnkNormalStream28 iron_gate_2p_ground_enemy_variant_four_vertices_05;
extern NJS_CNK_MODEL textured_ground_enemy_chunk_model_04;
extern NJS_CNK_OBJECT textured_ground_enemy_chunk_object_04;
extern NJS_MKEY_F iron_gate_2p_ground_enemy_variant_four_vector_keys_01[2];
extern NJS_MKEY_F iron_gate_2p_ground_enemy_variant_four_vector_keys_02[2];
extern NJS_MDATA2 iron_gate_2p_ground_enemy_variant_four_motion_tracks[6];
extern NJS_MOTION iron_gate_2p_ground_enemy_variant_four_motion;

NJS_CNK_MODEL iron_gate_2p_ground_enemy_variant_four_01_model = {
#include "assets/stg58D/iron_gate_2p_ground_enemy_variant_four_01_model.inc"
    iron_gate_2p_ground_enemy_variant_four_01_model_fields_0((Sint32*)&iron_gate_2p_ground_enemy_variant_four_01_model_vertices, iron_gate_2p_ground_enemy_variant_four_01_model_polygons)
};

NJS_CNK_OBJECT iron_gate_2p_ground_enemy_variant_four_object_01 = {
#include "assets/stg58D/iron_gate_2p_ground_enemy_variant_four_object_01.inc"
    iron_gate_2p_ground_enemy_variant_four_object_01_fields_0(&iron_gate_2p_ground_enemy_variant_four_01_model, NULL, NULL)
};

Sint16 iron_gate_2p_ground_enemy_variant_four_02_model_polygons[112] = {
ASSET_iron_gate_2p_ground_enemy_variant_four_02_model_polygons
};

CnkNormalStream14 iron_gate_2p_ground_enemy_variant_four_02_vertices = {
ASSET_iron_gate_2p_ground_enemy_variant_four_02_vertices
};

NJS_CNK_MODEL iron_gate_2p_ground_enemy_variant_four_02_model = {
#include "assets/stg58D/iron_gate_2p_ground_enemy_variant_four_02_model.inc"
    iron_gate_2p_ground_enemy_variant_four_02_model_fields_0((Sint32*)&iron_gate_2p_ground_enemy_variant_four_02_vertices, iron_gate_2p_ground_enemy_variant_four_02_model_polygons)
};

NJS_CNK_OBJECT iron_gate_2p_ground_enemy_variant_four_object_02 = {
#include "assets/stg58D/iron_gate_2p_ground_enemy_variant_four_object_02.inc"
    iron_gate_2p_ground_enemy_variant_four_object_02_fields_0(&iron_gate_2p_ground_enemy_variant_four_02_model, NULL, NULL)
};

Sint16 iron_gate_2p_ground_enemy_variant_four_03_model_polygons[334] = {
ASSET_iron_gate_2p_ground_enemy_variant_four_03_model_polygons
};

CnkNormalStream30 iron_gate_2p_ground_enemy_variant_four_03_vertices = {
ASSET_iron_gate_2p_ground_enemy_variant_four_03_vertices
};

NJS_CNK_MODEL iron_gate_2p_ground_enemy_variant_four_03_model = {
#include "assets/stg58D/iron_gate_2p_ground_enemy_variant_four_03_model.inc"
    iron_gate_2p_ground_enemy_variant_four_03_model_fields_0((Sint32*)&iron_gate_2p_ground_enemy_variant_four_03_vertices, iron_gate_2p_ground_enemy_variant_four_03_model_polygons)
};

NJS_CNK_OBJECT iron_gate_2p_ground_enemy_variant_four_object_03 = {
#include "assets/stg58D/iron_gate_2p_ground_enemy_variant_four_object_03.inc"
    iron_gate_2p_ground_enemy_variant_four_object_03_fields_0(&iron_gate_2p_ground_enemy_variant_four_03_model, NULL, &iron_gate_2p_ground_enemy_variant_four_object_02)
};

Sint16 iron_gate_2p_ground_enemy_variant_four_04_model_polygons[130] = {
ASSET_iron_gate_2p_ground_enemy_variant_four_04_model_polygons
};

CnkNormalStream16 iron_gate_2p_ground_enemy_variant_four_04_vertices = {
ASSET_iron_gate_2p_ground_enemy_variant_four_04_vertices
};

NJS_CNK_MODEL iron_gate_2p_ground_enemy_variant_four_04_model = {
#include "assets/stg58D/iron_gate_2p_ground_enemy_variant_four_04_model.inc"
    iron_gate_2p_ground_enemy_variant_four_04_model_fields_0((Sint32*)&iron_gate_2p_ground_enemy_variant_four_04_vertices, iron_gate_2p_ground_enemy_variant_four_04_model_polygons)
};

NJS_CNK_OBJECT iron_gate_2p_ground_enemy_variant_four_object_04 = {
#include "assets/stg58D/iron_gate_2p_ground_enemy_variant_four_object_04.inc"
    iron_gate_2p_ground_enemy_variant_four_object_04_fields_0(&iron_gate_2p_ground_enemy_variant_four_04_model, &iron_gate_2p_ground_enemy_variant_four_object_03, &iron_gate_2p_ground_enemy_variant_four_object_01)
};

Sint16 iron_gate_2p_ground_enemy_variant_four_05_model_polygons[302] = {
ASSET_iron_gate_2p_ground_enemy_variant_four_05_model_polygons
};

CnkNormalStream44 iron_gate_2p_ground_enemy_variant_four_05_vertices = {
ASSET_iron_gate_2p_ground_enemy_variant_four_05_vertices
};

NJS_CNK_MODEL iron_gate_2p_ground_enemy_variant_four_05_model = {
#include "assets/stg58D/iron_gate_2p_ground_enemy_variant_four_05_model.inc"
    iron_gate_2p_ground_enemy_variant_four_05_model_fields_0((Sint32*)&iron_gate_2p_ground_enemy_variant_four_05_vertices, iron_gate_2p_ground_enemy_variant_four_05_model_polygons)
};

NJS_CNK_OBJECT iron_gate_2p_ground_enemy_variant_four_object_05 = {
#include "assets/stg58D/iron_gate_2p_ground_enemy_variant_four_object_05.inc"
    iron_gate_2p_ground_enemy_variant_four_object_05_fields_0(&iron_gate_2p_ground_enemy_variant_four_05_model, NULL, &iron_gate_2p_ground_enemy_variant_four_object_04)
};

Sint16 iron_gate_2p_textured_ground_enemy_chunk_model_04_polygon_commands[184] = {
ASSET_lbl_58_data_805B4
};

CnkNormalStream28 iron_gate_2p_ground_enemy_variant_four_vertices_05 = {
ASSET_iron_gate_2p_ground_enemy_variant_four_vertices_05
};

NJS_CNK_MODEL textured_ground_enemy_chunk_model_04 = {
#include "assets/stg58D/textured_ground_enemy_chunk_model_04.inc"
    textured_ground_enemy_chunk_model_04_fields_0((Sint32*)&iron_gate_2p_ground_enemy_variant_four_vertices_05, iron_gate_2p_textured_ground_enemy_chunk_model_04_polygon_commands)
};

NJS_CNK_OBJECT textured_ground_enemy_chunk_object_04 = {
#include "assets/stg58D/textured_ground_enemy_chunk_object_04.inc"
    textured_ground_enemy_chunk_object_04_fields_0(&textured_ground_enemy_chunk_model_04, &iron_gate_2p_ground_enemy_variant_four_object_05, NULL)
};

NJS_MKEY_F iron_gate_2p_ground_enemy_variant_four_vector_keys_01[2] = {
ASSET_iron_gate_2p_ground_enemy_variant_four_vector_keys_01
};

NJS_MKEY_F iron_gate_2p_ground_enemy_variant_four_vector_keys_02[2] = {
ASSET_iron_gate_2p_ground_enemy_variant_four_vector_keys_02
};

NJS_MDATA2 iron_gate_2p_ground_enemy_variant_four_motion_tracks[6] = {
#include "assets/stg58D/iron_gate_2p_ground_enemy_variant_four_motion_tracks.inc"
    { iron_gate_2p_ground_enemy_variant_four_motion_tracks_fields_0(NULL, NULL) },
    { iron_gate_2p_ground_enemy_variant_four_motion_tracks_fields_1(iron_gate_2p_ground_enemy_variant_four_vector_keys_01, NULL) },
    { iron_gate_2p_ground_enemy_variant_four_motion_tracks_fields_2(iron_gate_2p_ground_enemy_variant_four_vector_keys_02, NULL) },
    { iron_gate_2p_ground_enemy_variant_four_motion_tracks_fields_3(NULL, NULL) },
    { iron_gate_2p_ground_enemy_variant_four_motion_tracks_fields_4(NULL, NULL) },
    { iron_gate_2p_ground_enemy_variant_four_motion_tracks_fields_5(NULL, NULL) },
};

NJS_MOTION iron_gate_2p_ground_enemy_variant_four_motion = {
#include "assets/stg58D/iron_gate_2p_ground_enemy_variant_four_motion.inc"
    iron_gate_2p_ground_enemy_variant_four_motion_fields_0(iron_gate_2p_ground_enemy_variant_four_motion_tracks)
};

#include "samt/sonic/c_colli/ccl_info.h"

#include "samt/sonic/uvcng.h"

#include "include/MAIN/chunk_texture_animation.h"

#include "OBJECT/enemy_motion_entry_gc.h"

typedef struct {
    s16 polygonOffset;
    s16 vertexCount;
    ChunkAnimationUV frames[1][12];
} GroundEnemyUvFrameStrip12;

typedef struct {
    s16 polygonOffset;
    s16 vertexCount;
    ChunkAnimationUV frames[1][7];
} GroundEnemyUvFrameStrip7;

typedef struct {
    s16 stripCount;
    s16 frameCount;
    GroundEnemyUvFrameStrip12 firstStrip;
    GroundEnemyUvFrameStrip7 secondStrip;
    GroundEnemyUvFrameStrip7 thirdStrip;
} GroundEnemyUvFrameProgram;
size_assert(GroundEnemyUvFrameProgram, 120);

extern NJS_CNK_MODEL textured_ground_enemy_chunk_model_01;
extern NJS_CNK_MODEL textured_ground_enemy_chunk_model_02;
extern NJS_CNK_MODEL textured_ground_enemy_chunk_model_03;
extern NJS_CNK_MODEL textured_ground_enemy_chunk_model_04;
extern NJS_CNK_MODEL iron_gate_2p_ground_enemy_variant_two_01_model;
extern NJS_CNK_MODEL iron_gate_2p_ground_enemy_variant_two_02_model;
extern NJS_CNK_MODEL iron_gate_2p_ground_enemy_variant_two_03_model;
extern NJS_CNK_MODEL iron_gate_2p_ground_enemy_variant_two_04_model;
extern NJS_CNK_MODEL iron_gate_2p_ground_enemy_variant_two_05_model;
extern NJS_CNK_MODEL iron_gate_2p_ground_enemy_variant_two_06_model;
extern NJS_MOTION iron_gate_2p_ground_enemy_variant_two_motion_01;
extern NJS_MOTION iron_gate_2p_ground_enemy_variant_two_motion_02;
extern NJS_CNK_MODEL iron_gate_2p_ground_enemy_variant_three_01_model;
extern NJS_CNK_MODEL iron_gate_2p_ground_enemy_variant_three_02_model;
extern NJS_CNK_MODEL iron_gate_2p_ground_enemy_variant_three_03_model;
extern NJS_CNK_MODEL iron_gate_2p_ground_enemy_variant_three_04_model;
extern NJS_CNK_MODEL iron_gate_2p_ground_enemy_variant_three_05_model;
extern NJS_MOTION iron_gate_2p_ground_enemy_variant_three_motion;
extern NJS_CNK_MODEL iron_gate_2p_ground_enemy_variant_four_01_model;
extern NJS_CNK_MODEL iron_gate_2p_ground_enemy_variant_four_02_model;
extern NJS_CNK_MODEL iron_gate_2p_ground_enemy_variant_four_03_model;
extern NJS_CNK_MODEL iron_gate_2p_ground_enemy_variant_four_04_model;
extern NJS_CNK_MODEL iron_gate_2p_ground_enemy_variant_four_05_model;
extern NJS_MOTION iron_gate_2p_ground_enemy_variant_four_motion;
extern NJS_CNK_MODEL white_jungle_ground_enemy_variant_one_chunk_object_1_model;
extern NJS_CNK_MODEL white_jungle_ground_enemy_variant_one_chunk_object_2_model;
extern NJS_CNK_MODEL white_jungle_ground_enemy_variant_one_chunk_object_3_model;
extern NJS_CNK_MODEL white_jungle_ground_enemy_variant_one_chunk_object_4_model;
extern NJS_CNK_MODEL white_jungle_ground_enemy_variant_one_chunk_object_5_model;
extern NJS_MOTION white_jungle_ground_enemy_variant_one_motion;

GroundEnemyUvFrameProgram iron_gate_2p_ground_enemy_variant_four_f015_uvprogram = {
ASSET_iron_gate_2p_ground_enemy_variant_four_f015_uvprogram
};

ChunkMaterialAnimationGC textured_ground_enemy_resource_descriptor_01 = {
#include "assets/stg58D/textured_ground_enemy_resource_descriptor_01.inc"
    textured_ground_enemy_resource_descriptor_01_fields_0(NULL, (const ChunkAnimationKeys *)&iron_gate_2p_ground_enemy_variant_four_f015_uvprogram, NULL, NULL, NULL)
};

CCL_INFO textured_ground_enemy_collision_shapes[4] = {
ASSET_textured_ground_enemy_collision_shapes
};

NJS_CNK_MODEL *textured_ground_enemy_chunk_model_pointers_01[7] = {
#include "assets/stg58D/textured_ground_enemy_chunk_model_pointers_01.inc"
    textured_ground_enemy_chunk_model_pointers_01_fields_0(&white_jungle_ground_enemy_variant_one_chunk_object_1_model, &white_jungle_ground_enemy_variant_one_chunk_object_2_model, &white_jungle_ground_enemy_variant_one_chunk_object_3_model, &white_jungle_ground_enemy_variant_one_chunk_object_4_model, &white_jungle_ground_enemy_variant_one_chunk_object_5_model, &textured_ground_enemy_chunk_model_01),
};

NJS_CNK_MODEL *textured_ground_enemy_chunk_model_pointers_02[7] = {
#include "assets/stg58D/textured_ground_enemy_chunk_model_pointers_02.inc"
    textured_ground_enemy_chunk_model_pointers_02_fields_0(&iron_gate_2p_ground_enemy_variant_four_01_model, &iron_gate_2p_ground_enemy_variant_four_02_model, &iron_gate_2p_ground_enemy_variant_four_03_model, &iron_gate_2p_ground_enemy_variant_four_04_model, &iron_gate_2p_ground_enemy_variant_four_05_model, &textured_ground_enemy_chunk_model_04),
};

NJS_CNK_MODEL *textured_ground_enemy_chunk_model_pointers_03[8] = {
#include "assets/stg58D/textured_ground_enemy_chunk_model_pointers_03.inc"
    textured_ground_enemy_chunk_model_pointers_03_fields_0(&iron_gate_2p_ground_enemy_variant_two_01_model, &iron_gate_2p_ground_enemy_variant_two_02_model, &iron_gate_2p_ground_enemy_variant_two_03_model, &iron_gate_2p_ground_enemy_variant_two_04_model, &iron_gate_2p_ground_enemy_variant_two_05_model, &iron_gate_2p_ground_enemy_variant_two_06_model, &textured_ground_enemy_chunk_model_02),
};

NJS_CNK_MODEL *textured_ground_enemy_chunk_model_pointers_04[7] = {
#include "assets/stg58D/textured_ground_enemy_chunk_model_pointers_04.inc"
    textured_ground_enemy_chunk_model_pointers_04_fields_0(&iron_gate_2p_ground_enemy_variant_three_01_model, &iron_gate_2p_ground_enemy_variant_three_02_model, &iron_gate_2p_ground_enemy_variant_three_03_model, &iron_gate_2p_ground_enemy_variant_three_04_model, &iron_gate_2p_ground_enemy_variant_three_05_model, &textured_ground_enemy_chunk_model_03),
};

GC_GolemMotionEntry textured_ground_enemy_resource_descriptor_02[9] = {
#include "assets/stg58D/textured_ground_enemy_resource_descriptor_02.inc"
    { textured_ground_enemy_resource_descriptor_02_fields_0(&white_jungle_ground_enemy_variant_one_motion) },
    { textured_ground_enemy_resource_descriptor_02_fields_1(&white_jungle_ground_enemy_variant_one_motion) },
    { textured_ground_enemy_resource_descriptor_02_fields_2(&iron_gate_2p_ground_enemy_variant_two_motion_02) },
    { textured_ground_enemy_resource_descriptor_02_fields_3(&iron_gate_2p_ground_enemy_variant_two_motion_01) },
    { textured_ground_enemy_resource_descriptor_02_fields_4(&iron_gate_2p_ground_enemy_variant_two_motion_02) },
    { textured_ground_enemy_resource_descriptor_02_fields_5(&iron_gate_2p_ground_enemy_variant_three_motion) },
    { textured_ground_enemy_resource_descriptor_02_fields_6(&iron_gate_2p_ground_enemy_variant_three_motion) },
    { textured_ground_enemy_resource_descriptor_02_fields_7(&iron_gate_2p_ground_enemy_variant_four_motion) },
    { textured_ground_enemy_resource_descriptor_02_fields_8(&iron_gate_2p_ground_enemy_variant_four_motion) },
};

char textured_ground_enemy_e_t_emitex_name[] __attribute__((aligned(4))) = "E_T_EMITEX";

char textured_ground_enemy_man_tex_name[] __attribute__((aligned(4))) = "ManTex";

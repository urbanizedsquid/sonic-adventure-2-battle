#include "assets/stg14D/ninja_meshes.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
#include <OBJECT/kumi_chunk_streams.h>
size_assert(CnkNormalStream24,588);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[25];
    Uint32 end;
} CnkNormalStream25;
size_assert(CnkNormalStream25,612);
size_assert(CnkNormalStream42,1020);
size_assert(CnkNormalStream49,1188);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[51];
    Uint32 end;
} CnkNormalStream51;
size_assert(CnkNormalStream51,1236);
size_assert(CnkNormalStream9,228);
extern Sint16 shared_ninja_meshes_polygon_list_1[365];
extern CnkNormalStream42 shared_ninja_meshes_vertex_commands_1;
extern NJS_CNK_MODEL shared_ninja_meshes_chunk_models_1;
extern NJS_CNK_OBJECT shared_ninja_meshes_chunk_objects_1;
extern Sint16 shared_ninja_meshes_polygon_list_2[457];
extern CnkNormalStream51 shared_ninja_meshes_vertex_commands_2;
extern NJS_CNK_MODEL shared_ninja_meshes_chunk_models_2;
extern NJS_CNK_OBJECT shared_ninja_meshes_chunk_objects_2;
extern Sint16 shared_ninja_meshes_polygon_list_3[217];
extern CnkNormalStream25 shared_ninja_meshes_vertex_commands_3;
extern NJS_CNK_MODEL shared_ninja_meshes_chunk_models_3;
extern NJS_CNK_OBJECT shared_ninja_meshes_chunk_objects_3;
extern Sint16 shared_ninja_meshes_polygon_list_4[275];
extern CnkNormalStream24 shared_ninja_meshes_vertex_commands_4;
extern NJS_CNK_MODEL shared_ninja_meshes_chunk_models_4;
extern NJS_CNK_OBJECT shared_ninja_meshes_chunk_objects_4;
extern Sint16 shared_ninja_meshes_polygon_list_5[535];
extern CnkNormalStream49 shared_ninja_meshes_vertex_commands_5;
extern NJS_CNK_MODEL shared_ninja_meshes_chunk_models_5;
extern NJS_CNK_OBJECT shared_ninja_meshes_chunk_objects_5;
extern Sint16 shared_ninja_meshes_polygon_list_6[93];
extern CnkNormalStream9 shared_ninja_meshes_vertex_commands_6;
extern NJS_CNK_MODEL shared_ninja_meshes_chunk_models_6;
extern NJS_CNK_OBJECT shared_ninja_meshes_chunk_objects_6;

Sint16 shared_ninja_meshes_polygon_list_1[365] = {
ASSET_shared_ninja_meshes_polygon_list_1
};

CnkNormalStream42 shared_ninja_meshes_vertex_commands_1 = {
ASSET_shared_ninja_meshes_vertex_commands_1
};

NJS_CNK_MODEL shared_ninja_meshes_chunk_models_1 = {
#include "assets/stg14D/shared_ninja_meshes_chunk_models_1.inc"
    shared_ninja_meshes_chunk_models_1_fields_0((Sint32*)&shared_ninja_meshes_vertex_commands_1, shared_ninja_meshes_polygon_list_1)
};

NJS_CNK_OBJECT shared_ninja_meshes_chunk_objects_1 = {
#include "assets/stg14D/shared_ninja_meshes_chunk_objects_1.inc"
    shared_ninja_meshes_chunk_objects_1_fields_0(&shared_ninja_meshes_chunk_models_1, NULL, NULL)
};

Sint16 shared_ninja_meshes_polygon_list_2[457] = {
ASSET_shared_ninja_meshes_polygon_list_2
};

CnkNormalStream51 shared_ninja_meshes_vertex_commands_2 = {
ASSET_shared_ninja_meshes_vertex_commands_2
};

NJS_CNK_MODEL shared_ninja_meshes_chunk_models_2 = {
#include "assets/stg14D/shared_ninja_meshes_chunk_models_2.inc"
    shared_ninja_meshes_chunk_models_2_fields_0((Sint32*)&shared_ninja_meshes_vertex_commands_2, shared_ninja_meshes_polygon_list_2)
};

NJS_CNK_OBJECT shared_ninja_meshes_chunk_objects_2 = {
#include "assets/stg14D/shared_ninja_meshes_chunk_objects_2.inc"
    shared_ninja_meshes_chunk_objects_2_fields_0(&shared_ninja_meshes_chunk_models_2, NULL, &shared_ninja_meshes_chunk_objects_1)
};

Sint16 shared_ninja_meshes_polygon_list_3[217] = {
ASSET_shared_ninja_meshes_polygon_list_3
};

CnkNormalStream25 shared_ninja_meshes_vertex_commands_3 = {
ASSET_shared_ninja_meshes_vertex_commands_3
};

NJS_CNK_MODEL shared_ninja_meshes_chunk_models_3 = {
#include "assets/stg14D/shared_ninja_meshes_chunk_models_3.inc"
    shared_ninja_meshes_chunk_models_3_fields_0((Sint32*)&shared_ninja_meshes_vertex_commands_3, shared_ninja_meshes_polygon_list_3)
};

NJS_CNK_OBJECT shared_ninja_meshes_chunk_objects_3 = {
#include "assets/stg14D/shared_ninja_meshes_chunk_objects_3.inc"
    shared_ninja_meshes_chunk_objects_3_fields_0(&shared_ninja_meshes_chunk_models_3, NULL, &shared_ninja_meshes_chunk_objects_2)
};

Sint16 shared_ninja_meshes_polygon_list_4[275] = {
ASSET_shared_ninja_meshes_polygon_list_4
};

CnkNormalStream24 shared_ninja_meshes_vertex_commands_4 = {
ASSET_shared_ninja_meshes_vertex_commands_4
};

NJS_CNK_MODEL shared_ninja_meshes_chunk_models_4 = {
#include "assets/stg14D/shared_ninja_meshes_chunk_models_4.inc"
    shared_ninja_meshes_chunk_models_4_fields_0((Sint32*)&shared_ninja_meshes_vertex_commands_4, shared_ninja_meshes_polygon_list_4)
};

NJS_CNK_OBJECT shared_ninja_meshes_chunk_objects_4 = {
#include "assets/stg14D/shared_ninja_meshes_chunk_objects_4.inc"
    shared_ninja_meshes_chunk_objects_4_fields_0(&shared_ninja_meshes_chunk_models_4, NULL, &shared_ninja_meshes_chunk_objects_3)
};

Sint16 shared_ninja_meshes_polygon_list_5[535] = {
ASSET_shared_ninja_meshes_polygon_list_5
};

CnkNormalStream49 shared_ninja_meshes_vertex_commands_5 = {
ASSET_shared_ninja_meshes_vertex_commands_5
};

NJS_CNK_MODEL shared_ninja_meshes_chunk_models_5 = {
#include "assets/stg14D/shared_ninja_meshes_chunk_models_5.inc"
    shared_ninja_meshes_chunk_models_5_fields_0((Sint32*)&shared_ninja_meshes_vertex_commands_5, shared_ninja_meshes_polygon_list_5)
};

NJS_CNK_OBJECT shared_ninja_meshes_chunk_objects_5 = {
#include "assets/stg14D/shared_ninja_meshes_chunk_objects_5.inc"
    shared_ninja_meshes_chunk_objects_5_fields_0(&shared_ninja_meshes_chunk_models_5, NULL, &shared_ninja_meshes_chunk_objects_4)
};

Sint16 shared_ninja_meshes_polygon_list_6[93] = {
ASSET_shared_ninja_meshes_polygon_list_6
};

CnkNormalStream9 shared_ninja_meshes_vertex_commands_6 = {
ASSET_shared_ninja_meshes_vertex_commands_6
};

NJS_CNK_MODEL shared_ninja_meshes_chunk_models_6 = {
#include "assets/stg14D/shared_ninja_meshes_chunk_models_6.inc"
    shared_ninja_meshes_chunk_models_6_fields_0((Sint32*)&shared_ninja_meshes_vertex_commands_6, shared_ninja_meshes_polygon_list_6)
};

NJS_CNK_OBJECT shared_ninja_meshes_chunk_objects_6 = {
#include "assets/stg14D/shared_ninja_meshes_chunk_objects_6.inc"
    shared_ninja_meshes_chunk_objects_6_fields_0(&shared_ninja_meshes_chunk_models_6, NULL, &shared_ninja_meshes_chunk_objects_5)
};

#include <OBJECT/kumi_chunk_streams.h>

#include "assets/stg49D/kumi_model_and_texture_controls.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

extern char aquatic_mine_2p_f003_models_enemy_01_texture_name[9];
extern char aquatic_mine_2p_f003_models_gun_logo001_texture_name[12];
extern char aquatic_mine_2p_f003_models_gun_num01_texture_name[10];
extern char aquatic_mine_2p_f003_texture_names_gun01_texture_name[6];
extern NJS_CNK_OBJECT shared_ninja_meshes_chunk_objects_6;

NJS_CNK_OBJECT kumi_enemy_chunk_object_02 = {
#include "assets/stg49D/kumi_enemy_chunk_object_02.inc"
    kumi_enemy_chunk_object_02_fields_0(NULL, &shared_ninja_meshes_chunk_objects_6, NULL)
};

NJS_MKEY_A aquatic_mine_2p_kumi_model_and_texture_controls_angle_keys[3] = {
ASSET_aquatic_mine_2p_kumi_model_and_texture_controls_angle_keys
};

NJS_MKEY_F aquatic_mine_2p_kumi_model_and_texture_controls_vector_keys_01[3] = {
ASSET_aquatic_mine_2p_kumi_model_and_texture_controls_vector_keys_01
};

NJS_MDATA2 aquatic_mine_2p_kumi_model_and_texture_controls_01_motion_tracks[7] = {
#include "assets/stg49D/aquatic/mine_2p_kumi_model_and_texture_controls_01_motion_tracks.inc"
    mine_2p_kumi_model_and_texture_controls_01_motion_tracks_fields_0(aquatic_mine_2p_kumi_model_and_texture_controls_angle_keys, aquatic_mine_2p_kumi_model_and_texture_controls_vector_keys_01),
};

NJS_MOTION aquatic_mine_2p_kumi_model_and_texture_controls_motion_01 = {
#include "assets/stg49D/aquatic_mine_2p_kumi_model_and_texture_controls_motion_01.inc"
    aquatic_mine_2p_kumi_model_and_texture_controls_motion_01_fields_0(aquatic_mine_2p_kumi_model_and_texture_controls_01_motion_tracks)
};

NJS_MKEY_F aquatic_mine_2p_kumi_model_and_texture_controls_vector_keys_02[5] = {
ASSET_aquatic_mine_2p_kumi_model_and_texture_controls_vector_keys_02
};

NJS_MKEY_F aquatic_mine_2p_kumi_model_and_texture_controls_vector_keys_03[5] = {
ASSET_aquatic_mine_2p_kumi_model_and_texture_controls_vector_keys_03
};

NJS_MDATA2 aquatic_mine_2p_kumi_model_and_texture_controls_02_motion_tracks[7] = {
#include "assets/stg49D/aquatic/mine_2p_kumi_model_and_texture_controls_02_motion_tracks.inc"
    mine_2p_kumi_model_and_texture_controls_02_motion_tracks_fields_0(aquatic_mine_2p_kumi_model_and_texture_controls_vector_keys_02, aquatic_mine_2p_kumi_model_and_texture_controls_vector_keys_03),
};

NJS_MOTION aquatic_mine_2p_kumi_model_and_texture_controls_motion_02 = {
#include "assets/stg49D/aquatic_mine_2p_kumi_model_and_texture_controls_motion_02.inc"
    aquatic_mine_2p_kumi_model_and_texture_controls_motion_02_fields_0(aquatic_mine_2p_kumi_model_and_texture_controls_02_motion_tracks)
};

NJS_TEXNAME aquatic_mine_2p_kumi_model_and_texture_controls_texture_names[4] = {
    { aquatic_mine_2p_f003_models_enemy_01_texture_name, 0x0u, 0x0u },
    { aquatic_mine_2p_f003_texture_names_gun01_texture_name, 0x0u, 0x0u },
    { aquatic_mine_2p_f003_models_gun_logo001_texture_name, 0x0u, 0x0u },
    { aquatic_mine_2p_f003_models_gun_num01_texture_name, 0x0u, 0x0u }
};

NJS_TEXLIST kumi_enemy_texture_list_02 = {
#include "assets/stg49D/kumi_enemy_texture_list_02.inc"
    kumi_enemy_texture_list_02_fields_0(aquatic_mine_2p_kumi_model_and_texture_controls_texture_names)
};

#include "assets/stg49D/kumi_model_and_texture_controls_vertex_streams.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[37];
    Uint32 end;
} CnkNormalStream37;
size_assert(CnkNormalStream37,900);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[56];
    Uint32 end;
} CnkNormalStream56;
size_assert(CnkNormalStream56,1356);
extern Sint16 aquatic_mine_2p_vertex_models_01_model_polygons[365];
extern CnkNormalStream42 aquatic_mine_2p_vertex_models_01_vertices;
extern NJS_CNK_MODEL aquatic_mine_2p_vertex_models_01_model;
extern NJS_CNK_OBJECT aquatic_mine_2p_vertex_models_object_01;
extern Sint16 aquatic_mine_2p_vertex_models_02_model_polygons[401];
extern CnkNormalStream37 aquatic_mine_2p_vertex_models_02_vertices;
extern NJS_CNK_MODEL aquatic_mine_2p_vertex_models_02_model;
extern NJS_CNK_OBJECT aquatic_mine_2p_vertex_models_object_02;
extern NJS_CNK_OBJECT aquatic_mine_2p_vertex_models_object_03;
extern Sint16 aquatic_mine_2p_vertex_models_04_model_polygons[93];
extern CnkNormalStream9 aquatic_mine_2p_vertex_models_03_vertices;
extern NJS_CNK_MODEL aquatic_mine_2p_vertex_models_04_model;
extern NJS_CNK_OBJECT aquatic_mine_2p_vertex_models_object_04;
extern Sint16 aquatic_mine_2p_vertex_models_05_model_polygons[275];
extern CnkNormalStream24 aquatic_mine_2p_vertex_models_04_vertices;
extern NJS_CNK_MODEL aquatic_mine_2p_vertex_models_05_model;
extern NJS_CNK_OBJECT aquatic_mine_2p_vertex_models_object_05;
extern Sint16 aquatic_mine_2p_vertex_models_06_model_polygons[597];
extern CnkNormalStream56 aquatic_mine_2p_vertex_models_05_vertices;
extern NJS_CNK_MODEL aquatic_mine_2p_vertex_models_06_model;
extern NJS_CNK_OBJECT aquatic_mine_2p_vertex_models_object_06;

Sint16 aquatic_mine_2p_vertex_models_01_model_polygons[365] = {
ASSET_aquatic_mine_2p_vertex_models_01_model_polygons
};

CnkNormalStream42 aquatic_mine_2p_vertex_models_01_vertices = {
ASSET_aquatic_mine_2p_vertex_models_01_vertices
};

NJS_CNK_MODEL aquatic_mine_2p_vertex_models_01_model = {
#include "assets/stg49D/aquatic_mine_2p_vertex_models_01_model.inc"
    aquatic_mine_2p_vertex_models_01_model_fields_0((Sint32*)&aquatic_mine_2p_vertex_models_01_vertices, aquatic_mine_2p_vertex_models_01_model_polygons)
};

NJS_CNK_OBJECT aquatic_mine_2p_vertex_models_object_01 = {
#include "assets/stg49D/aquatic_mine_2p_vertex_models_object_01.inc"
    aquatic_mine_2p_vertex_models_object_01_fields_0(&aquatic_mine_2p_vertex_models_01_model, NULL, NULL)
};

Sint16 aquatic_mine_2p_vertex_models_02_model_polygons[401] = {
ASSET_aquatic_mine_2p_vertex_models_02_model_polygons
};

CnkNormalStream37 aquatic_mine_2p_vertex_models_02_vertices = {
ASSET_aquatic_mine_2p_vertex_models_02_vertices
};

NJS_CNK_MODEL aquatic_mine_2p_vertex_models_02_model = {
#include "assets/stg49D/aquatic_mine_2p_vertex_models_02_model.inc"
    aquatic_mine_2p_vertex_models_02_model_fields_0((Sint32*)&aquatic_mine_2p_vertex_models_02_vertices, aquatic_mine_2p_vertex_models_02_model_polygons)
};

NJS_CNK_OBJECT aquatic_mine_2p_vertex_models_object_02 = {
#include "assets/stg49D/aquatic_mine_2p_vertex_models_object_02.inc"
    aquatic_mine_2p_vertex_models_object_02_fields_0(&aquatic_mine_2p_vertex_models_02_model, NULL, &aquatic_mine_2p_vertex_models_object_01)
};

NJS_CNK_OBJECT aquatic_mine_2p_vertex_models_object_03 = {
#include "assets/stg49D/aquatic_mine_2p_vertex_models_object_03.inc"
    aquatic_mine_2p_vertex_models_object_03_fields_0(NULL, NULL, &aquatic_mine_2p_vertex_models_object_02)
};

Sint16 aquatic_mine_2p_vertex_models_04_model_polygons[93] = {
ASSET_aquatic_mine_2p_vertex_models_04_model_polygons
};

CnkNormalStream9 aquatic_mine_2p_vertex_models_03_vertices = {
ASSET_aquatic_mine_2p_vertex_models_03_vertices
};

NJS_CNK_MODEL aquatic_mine_2p_vertex_models_04_model = {
#include "assets/stg49D/aquatic_mine_2p_vertex_models_04_model.inc"
    aquatic_mine_2p_vertex_models_04_model_fields_0((Sint32*)&aquatic_mine_2p_vertex_models_03_vertices, aquatic_mine_2p_vertex_models_04_model_polygons)
};

NJS_CNK_OBJECT aquatic_mine_2p_vertex_models_object_04 = {
#include "assets/stg49D/aquatic_mine_2p_vertex_models_object_04.inc"
    aquatic_mine_2p_vertex_models_object_04_fields_0(&aquatic_mine_2p_vertex_models_04_model, NULL, &aquatic_mine_2p_vertex_models_object_03)
};

Sint16 aquatic_mine_2p_vertex_models_05_model_polygons[275] = {
ASSET_aquatic_mine_2p_vertex_models_05_model_polygons
};

CnkNormalStream24 aquatic_mine_2p_vertex_models_04_vertices = {
ASSET_aquatic_mine_2p_vertex_models_04_vertices
};

NJS_CNK_MODEL aquatic_mine_2p_vertex_models_05_model = {
#include "assets/stg49D/aquatic_mine_2p_vertex_models_05_model.inc"
    aquatic_mine_2p_vertex_models_05_model_fields_0((Sint32*)&aquatic_mine_2p_vertex_models_04_vertices, aquatic_mine_2p_vertex_models_05_model_polygons)
};

NJS_CNK_OBJECT aquatic_mine_2p_vertex_models_object_05 = {
#include "assets/stg49D/aquatic_mine_2p_vertex_models_object_05.inc"
    aquatic_mine_2p_vertex_models_object_05_fields_0(&aquatic_mine_2p_vertex_models_05_model, NULL, &aquatic_mine_2p_vertex_models_object_04)
};

Sint16 aquatic_mine_2p_vertex_models_06_model_polygons[597] = {
ASSET_aquatic_mine_2p_vertex_models_06_model_polygons
};

CnkNormalStream56 aquatic_mine_2p_vertex_models_05_vertices = {
ASSET_aquatic_mine_2p_vertex_models_05_vertices
};

NJS_CNK_MODEL aquatic_mine_2p_vertex_models_06_model = {
#include "assets/stg49D/aquatic_mine_2p_vertex_models_06_model.inc"
    aquatic_mine_2p_vertex_models_06_model_fields_0((Sint32*)&aquatic_mine_2p_vertex_models_05_vertices, aquatic_mine_2p_vertex_models_06_model_polygons)
};

NJS_CNK_OBJECT aquatic_mine_2p_vertex_models_object_06 = {
#include "assets/stg49D/aquatic_mine_2p_vertex_models_object_06.inc"
    aquatic_mine_2p_vertex_models_object_06_fields_0(&aquatic_mine_2p_vertex_models_06_model, NULL, &aquatic_mine_2p_vertex_models_object_05)
};

#include "samt/sonic/c_colli/ccl_info.h"

#include "samt/sonic/uvcng.h"

#include "OBJECT/enemy_motion_entry_gc.h"

extern NJS_CNK_OBJECT aquatic_mine_2p_vertex_models_object_06;

NJS_CNK_OBJECT kumi_enemy_chunk_object_03 = {
#include "assets/stg49D/kumi_enemy_chunk_object_03.inc"
    kumi_enemy_chunk_object_03_fields_0(NULL, &aquatic_mine_2p_vertex_models_object_06, NULL)
};

NJS_MKEY_A aquatic_mine_2p_vertex_models_angle_keys[3] = {
ASSET_aquatic_mine_2p_vertex_models_angle_keys
};

NJS_MKEY_F aquatic_mine_2p_vertex_models_vector_keys_01[3] = {
ASSET_aquatic_mine_2p_vertex_models_vector_keys_01
};

NJS_MDATA2 aquatic_mine_2p_vertex_models_01_motion_tracks[7] = {
#include "assets/stg49D/aquatic_mine_2p_vertex_models_01_motion_tracks.inc"
    { aquatic_mine_2p_vertex_models_01_motion_tracks_fields_0(NULL, NULL) },
    { aquatic_mine_2p_vertex_models_01_motion_tracks_fields_1(NULL, NULL) },
    { aquatic_mine_2p_vertex_models_01_motion_tracks_fields_2(NULL, NULL) },
    { aquatic_mine_2p_vertex_models_01_motion_tracks_fields_3(NULL, aquatic_mine_2p_vertex_models_angle_keys) },
    { aquatic_mine_2p_vertex_models_01_motion_tracks_fields_4(NULL, NULL) },
    { aquatic_mine_2p_vertex_models_01_motion_tracks_fields_5(NULL, NULL) },
    { aquatic_mine_2p_vertex_models_01_motion_tracks_fields_6(aquatic_mine_2p_vertex_models_vector_keys_01, NULL) },
};

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[17];
    Uint32 end;
} CnkNormalStream17;
size_assert(CnkNormalStream17, 420);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[83];
    Uint32 end;
} CnkNormalStream83;
size_assert(CnkNormalStream83, 2004);

extern char aquatic_mine_2p_f003_models_enemy_01_texture_name[9];
extern NJS_MDATA2 aquatic_mine_2p_vertex_models_01_motion_tracks[7];

NJS_MOTION aquatic_mine_2p_vertex_models_motion_01 = {
#include "assets/stg49D/aquatic_mine_2p_vertex_models_motion_01.inc"
    aquatic_mine_2p_vertex_models_motion_01_fields_0(aquatic_mine_2p_vertex_models_01_motion_tracks)
};

char aquatic_mine_2p_vertex_models_sikake_01_128_name[14] __attribute__((aligned(4))) = "sikake_01_128";

NJS_TEXNAME aquatic_mine_2p_vertex_models_texture_names_01[2] = {
#include "assets/stg49D/aquatic_mine_2p_vertex_models_texture_names_01.inc"
    { aquatic_mine_2p_vertex_models_texture_names_01_fields_0(aquatic_mine_2p_f003_models_enemy_01_texture_name) },
    { aquatic_mine_2p_vertex_models_texture_names_01_fields_1(aquatic_mine_2p_vertex_models_sikake_01_128_name) },
};

NJS_TEXLIST kumi_enemy_texture_list_03 = {
#include "assets/stg49D/kumi_enemy_texture_list_03.inc"
    kumi_enemy_texture_list_03_fields_0(aquatic_mine_2p_vertex_models_texture_names_01)
};

Sint16 aquatic_mine_2p_vertex_models_07_model_polygons[168] = {
ASSET_aquatic_mine_2p_vertex_models_07_model_polygons
};

CnkNormalStream17 aquatic_mine_2p_vertex_models_06_vertices = {
ASSET_aquatic_mine_2p_vertex_models_06_vertices
};

NJS_CNK_MODEL aquatic_mine_2p_vertex_models_07_model = {
#include "assets/stg49D/aquatic_mine_2p_vertex_models_07_model.inc"
    aquatic_mine_2p_vertex_models_07_model_fields_0((Sint32*)&aquatic_mine_2p_vertex_models_06_vertices, aquatic_mine_2p_vertex_models_07_model_polygons)
};

NJS_CNK_OBJECT aquatic_mine_2p_vertex_models_object_07 = {
#include "assets/stg49D/aquatic_mine_2p_vertex_models_object_07.inc"
    aquatic_mine_2p_vertex_models_object_07_fields_0(&aquatic_mine_2p_vertex_models_07_model, NULL, NULL)
};

Sint16 aquatic_mine_2p_vertex_models_polygons[650] = {
ASSET_aquatic_mine_2p_vertex_models_polygons
};

CnkNormalStream83 aquatic_mine_2p_vertex_models_07_vertices = {
ASSET_aquatic_mine_2p_vertex_models_07_vertices
};

NJS_CNK_MODEL aquatic_mine_2p_vertex_models_model = {
#include "assets/stg49D/aquatic_mine_2p_vertex_models_model.inc"
    aquatic_mine_2p_vertex_models_model_fields_0((Sint32*)&aquatic_mine_2p_vertex_models_07_vertices, aquatic_mine_2p_vertex_models_polygons)
};

NJS_CNK_OBJECT kumi_enemy_chunk_object_04 = {
#include "assets/stg49D/kumi_enemy_chunk_object_04.inc"
    kumi_enemy_chunk_object_04_fields_0(&aquatic_mine_2p_vertex_models_model, &aquatic_mine_2p_vertex_models_object_07, NULL)
};

NJS_MKEY_F aquatic_mine_2p_vertex_models_vector_keys_02[3] = {
ASSET_aquatic_mine_2p_vertex_models_vector_keys_02
};

NJS_MDATA2 aquatic_mine_2p_vertex_models_02_motion_tracks[2] = {
#include "assets/stg49D/aquatic_mine_2p_vertex_models_02_motion_tracks.inc"
    { aquatic_mine_2p_vertex_models_02_motion_tracks_fields_0(NULL, NULL) },
    { aquatic_mine_2p_vertex_models_02_motion_tracks_fields_1(aquatic_mine_2p_vertex_models_vector_keys_02, NULL) },
};

NJS_MOTION aquatic_mine_2p_vertex_models_motion_02 = {
#include "assets/stg49D/aquatic_mine_2p_vertex_models_motion_02.inc"
    aquatic_mine_2p_vertex_models_motion_02_fields_0(aquatic_mine_2p_vertex_models_02_motion_tracks)
};

#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[66];
    Uint32 end;
} CnkNormalStream66;
size_assert(CnkNormalStream66, 1596);

char TextureNamePika01[7] __attribute__((aligned(4))) = "pika01";
char TextureNamePika02[7] __attribute__((aligned(4))) = "pika02";
char TextureNamePika03[7] __attribute__((aligned(4))) = "pika03";
char TextureNamePika04[7] __attribute__((aligned(4))) = "pika04";
char TextureNamePika05[7] __attribute__((aligned(4))) = "pika05";
char TextureNamePika06[7] __attribute__((aligned(4))) = "pika06";
char TextureNamePika07[7] __attribute__((aligned(4))) = "pika07";
char TextureNamePika08[7] __attribute__((aligned(4))) = "pika08";
char TextureNamePika09[7] __attribute__((aligned(4))) = "pika09";

NJS_TEXNAME aquatic_mine_2p_vertex_models_texture_names_02[9] = {
#include "assets/stg49D/aquatic_mine_2p_vertex_models_texture_names_02.inc"
    { aquatic_mine_2p_vertex_models_texture_names_02_fields_0(TextureNamePika01) },
    { aquatic_mine_2p_vertex_models_texture_names_02_fields_1(TextureNamePika02) },
    { aquatic_mine_2p_vertex_models_texture_names_02_fields_2(TextureNamePika03) },
    { aquatic_mine_2p_vertex_models_texture_names_02_fields_3(TextureNamePika04) },
    { aquatic_mine_2p_vertex_models_texture_names_02_fields_4(TextureNamePika05) },
    { aquatic_mine_2p_vertex_models_texture_names_02_fields_5(TextureNamePika06) },
    { aquatic_mine_2p_vertex_models_texture_names_02_fields_6(TextureNamePika07) },
    { aquatic_mine_2p_vertex_models_texture_names_02_fields_7(TextureNamePika08) },
    { aquatic_mine_2p_vertex_models_texture_names_02_fields_8(TextureNamePika09) },
};

NJS_TEXLIST kumi_enemy_texture_list_04 = {
#include "assets/stg49D/kumi_enemy_texture_list_04.inc"
    kumi_enemy_texture_list_04_fields_0(aquatic_mine_2p_vertex_models_texture_names_02)
};

Sint16 pool_quest_kumi_enemy_chunk_model_polygon_commands[498] = {
ASSET_lbl_49_data_9C184
};

CnkNormalStream66 aquatic_mine_2p_vertex_models_vertices = {
ASSET_aquatic_mine_2p_vertex_models_vertices
};

NJS_CNK_MODEL kumi_enemy_chunk_model = {
#include "assets/stg49D/kumi_enemy_chunk_model.inc"
    kumi_enemy_chunk_model_fields_0((Sint32*)&aquatic_mine_2p_vertex_models_vertices, pool_quest_kumi_enemy_chunk_model_polygon_commands)
};

NJS_CNK_OBJECT kumi_enemy_chunk_object_05 = {
#include "assets/stg49D/kumi_enemy_chunk_object_05.inc"
    kumi_enemy_chunk_object_05_fields_0(&kumi_enemy_chunk_model, NULL, NULL)
};

#define MATERIAL_UV_STREAM(blocks, frames) (blocks), (frames)
#define MATERIAL_UV_BLOCK(plist_halfword_offset, vertices) (plist_halfword_offset), (vertices)
#define MATERIAL_UV(u, v) (u), (v)

extern NJS_CNK_MODEL aquatic_mine_2p_f003_models_01_chunk_model;
extern NJS_CNK_MODEL pool_quest_kumi_guard_lbl_49_data_95764;
extern NJS_CNK_MODEL pool_quest_kumi_guard_lbl_49_data_95_c28;
extern NJS_CNK_MODEL pool_quest_kumi_guard_lbl_49_data_9654_c;
extern NJS_CNK_MODEL pool_quest_kumi_guard_gun_model;
extern NJS_MOTION pool_quest_kumi_guard_guard_motion;
extern NJS_MOTION aquatic_mine_2p_kumi_model_and_texture_controls_motion_01;
extern NJS_MOTION aquatic_mine_2p_kumi_model_and_texture_controls_motion_02;
extern NJS_MOTION aquatic_mine_2p_vertex_models_motion_01;
extern NJS_CNK_MODEL aquatic_mine_2p_vertex_models_07_model;
extern NJS_CNK_MODEL aquatic_mine_2p_vertex_models_model;
extern NJS_MOTION aquatic_mine_2p_vertex_models_motion_02;
extern NJS_TEXNAME aquatic_mine_2p_vertex_models_texture_names_02[9];
extern NJS_CNK_MODEL shared_ninja_meshes_chunk_models_1;
extern NJS_CNK_MODEL shared_ninja_meshes_chunk_models_2;
extern NJS_CNK_MODEL shared_ninja_meshes_chunk_models_3;
extern NJS_CNK_MODEL shared_ninja_meshes_chunk_models_4;
extern NJS_CNK_MODEL shared_ninja_meshes_chunk_models_5;
extern NJS_CNK_MODEL shared_ninja_meshes_chunk_models_6;
extern NJS_CNK_MODEL aquatic_mine_2p_vertex_models_01_model;
extern NJS_CNK_MODEL aquatic_mine_2p_vertex_models_02_model;
extern NJS_CNK_MODEL aquatic_mine_2p_vertex_models_04_model;
extern NJS_CNK_MODEL aquatic_mine_2p_vertex_models_05_model;
extern NJS_CNK_MODEL aquatic_mine_2p_vertex_models_06_model;

s16 aquaticmine_2p_kumi_model_and_texture_controls_halfwords[342] = {
ASSET_lbl_49_data_9CBF4
};

UVCHANGEINFO kumi_enemy_resource_descriptor_01 = {
#include "assets/stg49D/kumi_enemy_resource_descriptor_01.inc"
    kumi_enemy_resource_descriptor_01_fields_0(NULL, aquaticmine_2p_kumi_model_and_texture_controls_halfwords, NULL, NULL, NULL)
};

CCL_INFO kumi_enemy_collision_shapes[4] = {
ASSET_kumi_enemy_collision_shapes
};

NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_01[6] = {
#include "assets/stg49D/kumi_enemy_chunk_model_pointers_01.inc"
    kumi_enemy_chunk_model_pointers_01_fields_0(&pool_quest_kumi_guard_gun_model, &pool_quest_kumi_guard_lbl_49_data_95764, &pool_quest_kumi_guard_lbl_49_data_95_c28, &aquatic_mine_2p_f003_models_01_chunk_model, &pool_quest_kumi_guard_lbl_49_data_9654_c),
};

NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_02[7] = {
#include "assets/stg49D/kumi_enemy_chunk_model_pointers_02.inc"
    kumi_enemy_chunk_model_pointers_02_fields_0(&shared_ninja_meshes_chunk_models_2, &shared_ninja_meshes_chunk_models_3, &shared_ninja_meshes_chunk_models_4, &shared_ninja_meshes_chunk_models_1, &shared_ninja_meshes_chunk_models_5, &shared_ninja_meshes_chunk_models_6),
};

NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_03[6] = {
#include "assets/stg49D/kumi_enemy_chunk_model_pointers_03.inc"
    kumi_enemy_chunk_model_pointers_03_fields_0(&aquatic_mine_2p_vertex_models_02_model, &aquatic_mine_2p_vertex_models_04_model, &aquatic_mine_2p_vertex_models_05_model, &aquatic_mine_2p_vertex_models_01_model, &aquatic_mine_2p_vertex_models_06_model),
};

NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_04[3] = {
#include "assets/stg49D/kumi_enemy_chunk_model_pointers_04.inc"
    kumi_enemy_chunk_model_pointers_04_fields_0(&aquatic_mine_2p_vertex_models_07_model, &aquatic_mine_2p_vertex_models_model),
};

NJS_TEXLIST kumi_enemy_texture_list_05[9] = {
#include "assets/stg49D/kumi_enemy_texture_list_05.inc"
    { kumi_enemy_texture_list_05_fields_0(&aquatic_mine_2p_vertex_models_texture_names_02[0]) },
    { kumi_enemy_texture_list_05_fields_1(&aquatic_mine_2p_vertex_models_texture_names_02[1]) },
    { kumi_enemy_texture_list_05_fields_2(&aquatic_mine_2p_vertex_models_texture_names_02[2]) },
    { kumi_enemy_texture_list_05_fields_3(&aquatic_mine_2p_vertex_models_texture_names_02[3]) },
    { kumi_enemy_texture_list_05_fields_4(&aquatic_mine_2p_vertex_models_texture_names_02[4]) },
    { kumi_enemy_texture_list_05_fields_5(&aquatic_mine_2p_vertex_models_texture_names_02[5]) },
    { kumi_enemy_texture_list_05_fields_6(&aquatic_mine_2p_vertex_models_texture_names_02[6]) },
    { kumi_enemy_texture_list_05_fields_7(&aquatic_mine_2p_vertex_models_texture_names_02[7]) },
    { kumi_enemy_texture_list_05_fields_8(&aquatic_mine_2p_vertex_models_texture_names_02[8]) },
};

GC_GolemMotionEntry kumi_enemy_resource_descriptor_02[6] = {
#include "assets/stg49D/kumi_enemy_resource_descriptor_02.inc"
    { kumi_enemy_resource_descriptor_02_fields_0(&pool_quest_kumi_guard_guard_motion) },
    { kumi_enemy_resource_descriptor_02_fields_1(&aquatic_mine_2p_vertex_models_motion_01) },
    { kumi_enemy_resource_descriptor_02_fields_2(&aquatic_mine_2p_kumi_model_and_texture_controls_motion_01) },
    { kumi_enemy_resource_descriptor_02_fields_3(&aquatic_mine_2p_kumi_model_and_texture_controls_motion_02) },
    { kumi_enemy_resource_descriptor_02_fields_4(&aquatic_mine_2p_vertex_models_motion_02) },
    { kumi_enemy_resource_descriptor_02_fields_5(&aquatic_mine_2p_vertex_models_motion_02) },
};

char kumi_enemy_e_g_kumitex_name[] __attribute__((aligned(4))) = "E_G_KUMITEX";
char kumi_enemy_man_tex_name[] __attribute__((aligned(4))) = "ManTex";
char kumi_enemy_e_b_kumitex_name[] __attribute__((aligned(4))) = "E_B_KUMITEX";
char kumi_enemy_e_s_kumitex_name[] __attribute__((aligned(4))) = "E_S_KUMITEX";
char kumi_enemy_e_e_kumitex_name[] __attribute__((aligned(4))) = "E_E_KUMITEX";
char kumi_enemy_e_kumitex_name[] __attribute__((aligned(4))) = "E_KUMITEX";

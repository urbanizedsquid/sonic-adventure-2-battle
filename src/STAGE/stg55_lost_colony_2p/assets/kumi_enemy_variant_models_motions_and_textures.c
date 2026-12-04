#include "assets/stg13D/chunk_models.inc"

#include <OBJECT/kumi_chunk_streams.h>
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[25];
    Uint32 end;
} CnkNormalStream25;
size_assert(CnkNormalStream25,612);


typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[51];
    Uint32 end;
} CnkNormalStream51;
size_assert(CnkNormalStream51,1236);

extern Sint16 shared_chunk_models_polygon_list_1[365];
extern CnkNormalStream42 shared_chunk_models_vertex_commands_1;
extern NJS_CNK_MODEL shared_chunk_models_chunk_models_1;
extern NJS_CNK_OBJECT shared_chunk_models_chunk_objects_1;
extern Sint16 shared_chunk_models_polygon_list_2[457];
extern CnkNormalStream51 shared_chunk_models_vertex_commands_2;
extern NJS_CNK_MODEL shared_chunk_models_chunk_models_2;
extern NJS_CNK_OBJECT shared_chunk_models_chunk_objects_2;
extern Sint16 shared_chunk_models_polygon_list_3[217];
extern CnkNormalStream25 shared_chunk_models_vertex_commands_3;
extern NJS_CNK_MODEL shared_chunk_models_chunk_models_3;
extern NJS_CNK_OBJECT shared_chunk_models_chunk_objects_3;
extern Sint16 shared_chunk_models_polygon_list_4[275];
extern CnkNormalStream24 shared_chunk_models_vertex_commands_4;
extern NJS_CNK_MODEL shared_chunk_models_chunk_models_4;
extern NJS_CNK_OBJECT shared_chunk_models_chunk_objects_4;
extern Sint16 shared_chunk_models_polygon_list_5[535];
extern CnkNormalStream49 shared_chunk_models_vertex_commands_5;
extern NJS_CNK_MODEL shared_chunk_models_chunk_models_5;
extern NJS_CNK_OBJECT shared_chunk_models_chunk_objects_5;
extern Sint16 shared_chunk_models_polygon_list_6[93];
extern CnkNormalStream9 shared_chunk_models_vertex_commands_6;
extern NJS_CNK_MODEL shared_chunk_models_chunk_models_6;
extern NJS_CNK_OBJECT shared_chunk_models_chunk_objects_6;

Sint16 shared_chunk_models_polygon_list_1[365] = {
ASSET_shared_chunk_models_polygon_list_1
};

CnkNormalStream42 shared_chunk_models_vertex_commands_1 = {
ASSET_shared_chunk_models_vertex_commands_1
};

NJS_CNK_MODEL shared_chunk_models_chunk_models_1 = {
#include "assets/boss_fdogD/shared_chunk_models_chunk_models_1.inc"
    shared_chunk_models_chunk_models_1_fields_0((Sint32*)&shared_chunk_models_vertex_commands_1, shared_chunk_models_polygon_list_1)
};

NJS_CNK_OBJECT shared_chunk_models_chunk_objects_1 = {
#include "assets/boss_fdogD/shared_chunk_models_chunk_objects_1.inc"
    shared_chunk_models_chunk_objects_1_fields_0(&shared_chunk_models_chunk_models_1, NULL, NULL)
};

Sint16 shared_chunk_models_polygon_list_2[457] = {
ASSET_shared_chunk_models_polygon_list_2
};

CnkNormalStream51 shared_chunk_models_vertex_commands_2 = {
ASSET_shared_chunk_models_vertex_commands_2
};

NJS_CNK_MODEL shared_chunk_models_chunk_models_2 = {
#include "assets/boss_fdogD/shared_chunk_models_chunk_models_2.inc"
    shared_chunk_models_chunk_models_2_fields_0((Sint32*)&shared_chunk_models_vertex_commands_2, shared_chunk_models_polygon_list_2)
};

NJS_CNK_OBJECT shared_chunk_models_chunk_objects_2 = {
#include "assets/boss_fdogD/shared_chunk_models_chunk_objects_2.inc"
    shared_chunk_models_chunk_objects_2_fields_0(&shared_chunk_models_chunk_models_2, NULL, &shared_chunk_models_chunk_objects_1)
};

Sint16 shared_chunk_models_polygon_list_3[217] = {
ASSET_shared_chunk_models_polygon_list_3
};

CnkNormalStream25 shared_chunk_models_vertex_commands_3 = {
ASSET_shared_chunk_models_vertex_commands_3
};

NJS_CNK_MODEL shared_chunk_models_chunk_models_3 = {
#include "assets/boss_fdogD/shared_chunk_models_chunk_models_3.inc"
    shared_chunk_models_chunk_models_3_fields_0((Sint32*)&shared_chunk_models_vertex_commands_3, shared_chunk_models_polygon_list_3)
};

NJS_CNK_OBJECT shared_chunk_models_chunk_objects_3 = {
#include "assets/boss_fdogD/shared_chunk_models_chunk_objects_3.inc"
    shared_chunk_models_chunk_objects_3_fields_0(&shared_chunk_models_chunk_models_3, NULL, &shared_chunk_models_chunk_objects_2)
};

Sint16 shared_chunk_models_polygon_list_4[275] = {
ASSET_shared_chunk_models_polygon_list_4
};

CnkNormalStream24 shared_chunk_models_vertex_commands_4 = {
ASSET_shared_chunk_models_vertex_commands_4
};

NJS_CNK_MODEL shared_chunk_models_chunk_models_4 = {
#include "assets/boss_fdogD/shared_chunk_models_chunk_models_4.inc"
    shared_chunk_models_chunk_models_4_fields_0((Sint32*)&shared_chunk_models_vertex_commands_4, shared_chunk_models_polygon_list_4)
};

NJS_CNK_OBJECT shared_chunk_models_chunk_objects_4 = {
#include "assets/boss_fdogD/shared_chunk_models_chunk_objects_4.inc"
    shared_chunk_models_chunk_objects_4_fields_0(&shared_chunk_models_chunk_models_4, NULL, &shared_chunk_models_chunk_objects_3)
};

Sint16 shared_chunk_models_polygon_list_5[535] = {
ASSET_shared_chunk_models_polygon_list_5
};

CnkNormalStream49 shared_chunk_models_vertex_commands_5 = {
ASSET_shared_chunk_models_vertex_commands_5
};

NJS_CNK_MODEL shared_chunk_models_chunk_models_5 = {
#include "assets/boss_fdogD/shared_chunk_models_chunk_models_5.inc"
    shared_chunk_models_chunk_models_5_fields_0((Sint32*)&shared_chunk_models_vertex_commands_5, shared_chunk_models_polygon_list_5)
};

NJS_CNK_OBJECT shared_chunk_models_chunk_objects_5 = {
#include "assets/boss_fdogD/shared_chunk_models_chunk_objects_5.inc"
    shared_chunk_models_chunk_objects_5_fields_0(&shared_chunk_models_chunk_models_5, NULL, &shared_chunk_models_chunk_objects_4)
};

Sint16 shared_chunk_models_polygon_list_6[93] = {
ASSET_shared_chunk_models_polygon_list_6
};

CnkNormalStream9 shared_chunk_models_vertex_commands_6 = {
ASSET_shared_chunk_models_vertex_commands_6
};

NJS_CNK_MODEL shared_chunk_models_chunk_models_6 = {
#include "assets/boss_fdogD/shared_chunk_models_chunk_models_6.inc"
    shared_chunk_models_chunk_models_6_fields_0((Sint32*)&shared_chunk_models_vertex_commands_6, shared_chunk_models_polygon_list_6)
};

NJS_CNK_OBJECT shared_chunk_models_chunk_objects_6 = {
#include "assets/boss_fdogD/shared_chunk_models_chunk_objects_6.inc"
    shared_chunk_models_chunk_objects_6_fields_0(&shared_chunk_models_chunk_models_6, NULL, &shared_chunk_models_chunk_objects_5)
};

#include "OBJECT/chunk_geometry.h"

size_assert(NJS_CNK_OBJECT, 56);

extern NJS_CNK_OBJECT shared_chunk_models_chunk_objects_6;

NJS_CNK_OBJECT kumi_enemy_chunk_object_02 = {
#include "assets/stg55D/ku/mi_enemy_chunk_object_02.inc"
    mi_enemy_chunk_object_02_fields_0(&shared_chunk_models_chunk_objects_6)
};

#include "assets/stg55D/kumi_variant_texture.inc"

/* Keep the Stage11 bindings for the shared provider. */
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

extern char gunEnemyBodyTextureName[9];
extern char wild_canyon_2p_kumi_texture_names_gun01_name[6];
extern char gunEnemyLogoTextureName[12];
extern char gunEnemyNumberTextureName[10];

NJS_MKEY_A lost_colony_2p_kumi_variant_texture_models_angle_keys[3] = {
ASSET_lost_colony_2p_kumi_variant_texture_models_angle_keys
};

NJS_MKEY_F lost_colony_2p_kumi_variant_texture_models_float_keys_01[3] = {
ASSET_lost_colony_2p_kumi_variant_texture_models_float_keys_01
};

NJS_MDATA2 lost_colony_2p_kumi_variant_texture_models_01_motion_tracks[7] = {
#include "assets/stg55D/lost_colony_2p_kumi_variant_texture_models_01_motion_tracks.inc"
    { lost_colony_2p_kumi_variant_texture_models_01_motion_tracks_fields_0(NULL, NULL) },
    { lost_colony_2p_kumi_variant_texture_models_01_motion_tracks_fields_1(NULL, lost_colony_2p_kumi_variant_texture_models_angle_keys) },
    { lost_colony_2p_kumi_variant_texture_models_01_motion_tracks_fields_2(NULL, NULL) },
    { lost_colony_2p_kumi_variant_texture_models_01_motion_tracks_fields_3(NULL, NULL) },
    { lost_colony_2p_kumi_variant_texture_models_01_motion_tracks_fields_4(NULL, NULL) },
    { lost_colony_2p_kumi_variant_texture_models_01_motion_tracks_fields_5(NULL, NULL) },
    { lost_colony_2p_kumi_variant_texture_models_01_motion_tracks_fields_6(lost_colony_2p_kumi_variant_texture_models_float_keys_01, NULL) },
};

NJS_MOTION lost_colony_2p_kumi_variant_texture_models_motion_01 = {
#include "assets/stg55D/lost_colony_2p_kumi_variant_texture_models_motion_01.inc"
    lost_colony_2p_kumi_variant_texture_models_motion_01_fields_0(lost_colony_2p_kumi_variant_texture_models_01_motion_tracks)
};

NJS_MKEY_F lost_colony_2p_kumi_variant_texture_models_float_keys_02[5] = {
ASSET_lost_colony_2p_kumi_variant_texture_models_float_keys_02
};

NJS_MKEY_F lost_colony_2p_kumi_variant_texture_models_float_keys_03[5] = {
ASSET_lost_colony_2p_kumi_variant_texture_models_float_keys_03
};

NJS_MDATA2 lost_colony_2p_kumi_variant_texture_models_02_motion_tracks[7] = {
#include "assets/stg55D/lost_colony_2p_kumi_variant_texture_models_02_motion_tracks.inc"
    { lost_colony_2p_kumi_variant_texture_models_02_motion_tracks_fields_0(NULL, NULL) },
    { lost_colony_2p_kumi_variant_texture_models_02_motion_tracks_fields_1(NULL, NULL) },
    { lost_colony_2p_kumi_variant_texture_models_02_motion_tracks_fields_2(NULL, NULL) },
    { lost_colony_2p_kumi_variant_texture_models_02_motion_tracks_fields_3(NULL, NULL) },
    { lost_colony_2p_kumi_variant_texture_models_02_motion_tracks_fields_4(lost_colony_2p_kumi_variant_texture_models_float_keys_02, NULL) },
    { lost_colony_2p_kumi_variant_texture_models_02_motion_tracks_fields_5(lost_colony_2p_kumi_variant_texture_models_float_keys_03, NULL) },
    { lost_colony_2p_kumi_variant_texture_models_02_motion_tracks_fields_6(NULL, NULL) },
};

NJS_MOTION lost_colony_2p_kumi_variant_texture_models_motion_02 = {
#include "assets/stg55D/lost_colony_2p_kumi_variant_texture_models_motion_02.inc"
    lost_colony_2p_kumi_variant_texture_models_motion_02_fields_0(lost_colony_2p_kumi_variant_texture_models_02_motion_tracks)
};

NJS_TEXNAME lost_colony_2p_kumi_variant_texture_models_texture_names[4] = {
#include "assets/stg55D/lost_colony_2p_kumi_variant_texture_models_texture_names.inc"
    { lost_colony_2p_kumi_variant_texture_models_texture_names_fields_0(gunEnemyBodyTextureName) },
    { lost_colony_2p_kumi_variant_texture_models_texture_names_fields_1(wild_canyon_2p_kumi_texture_names_gun01_name) },
    { lost_colony_2p_kumi_variant_texture_models_texture_names_fields_2(gunEnemyLogoTextureName) },
    { lost_colony_2p_kumi_variant_texture_models_texture_names_fields_3(gunEnemyNumberTextureName) },
};

NJS_TEXLIST kumi_enemy_texture_list_02 = {
#include "assets/stg55D/kumi_enemy_texture_list_02.inc"
    kumi_enemy_texture_list_02_fields_0(lost_colony_2p_kumi_variant_texture_models_texture_names)
};

#include "assets/stg55D/object_meshes.inc"

#include "src/OBJECT/shared/assets/scene/models/object_mesh_tables.inc"

#include "samt/ninja/njmotion.h"

extern char gunEnemyBodyTextureName[9];
extern NJS_CNK_OBJECT KumiEnemyObject03Child1ChunkObject;

NJS_CNK_OBJECT kumi_enemy_chunk_object_03 = {
#include "assets/stg55D/kumi_enemy_chunk_object_03.inc"
    kumi_enemy_chunk_object_03_fields_0(NULL, &KumiEnemyObject03Child1ChunkObject, NULL)
};

NJS_MKEY_A lost_colony_2p_object_meshes_angle_keys[3] = {
ASSET_lost_colony_2p_object_meshes_angle_keys
};

NJS_MKEY_F lost_colony_2p_object_meshes_vector_keys[3] = {
ASSET_lost_colony_2p_object_meshes_vector_keys
};

NJS_MDATA2 lost_colony_2p_object_meshes_motion_tracks[7] = {
#include "assets/stg55D/lost_colony_2p_object_meshes_motion_tracks.inc"
    { lost_colony_2p_object_meshes_motion_tracks_fields_0(NULL, NULL) },
    { lost_colony_2p_object_meshes_motion_tracks_fields_1(NULL, NULL) },
    { lost_colony_2p_object_meshes_motion_tracks_fields_2(NULL, NULL) },
    { lost_colony_2p_object_meshes_motion_tracks_fields_3(NULL, lost_colony_2p_object_meshes_angle_keys) },
    { lost_colony_2p_object_meshes_motion_tracks_fields_4(NULL, NULL) },
    { lost_colony_2p_object_meshes_motion_tracks_fields_5(NULL, NULL) },
    { lost_colony_2p_object_meshes_motion_tracks_fields_6(lost_colony_2p_object_meshes_vector_keys, NULL) },
};

NJS_MOTION lost_colony_2p_object_meshes_motion = {
#include "assets/stg55D/lost_colony_2p_object_meshes_motion.inc"
    lost_colony_2p_object_meshes_motion_fields_0(lost_colony_2p_object_meshes_motion_tracks)
};

char lost_colony_2p_object_meshes_sikake_01_128_name[14] __attribute__((aligned(4))) = "sikake_01_128";

NJS_TEXNAME lost_colony_2p_object_meshes_texture_names[2] = {
#include "assets/stg55D/lost_colony_2p_object_meshes_texture_names.inc"
    { lost_colony_2p_object_meshes_texture_names_fields_0(gunEnemyBodyTextureName) },
    { lost_colony_2p_object_meshes_texture_names_fields_1(lost_colony_2p_object_meshes_sikake_01_128_name) },
};

NJS_TEXLIST kumi_enemy_texture_list_03 = {
#include "assets/stg55D/kumi_enemy_texture_list_03.inc"
    kumi_enemy_texture_list_03_fields_0(lost_colony_2p_object_meshes_texture_names)
};

#include "assets/stg55D/kumi_third_variant_as.inc"

/* The Metal Harbor mesh bank has the same two linked models and polygon streams. */
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[17];
    Uint32 end;
} CnkNormalStream17;
size_assert(CnkNormalStream17,420);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[83];
    Uint32 end;
} CnkNormalStream83;
size_assert(CnkNormalStream83,2004);
extern Sint16 lost_colony_2p_kumi_third_variant_model_polygon_commands[167];
extern CnkNormalStream17 lost_colony_2p_kumi_third_variant_vertex_commands_01;
extern NJS_CNK_MODEL lost_colony_2p_kumi_third_variant_model;
extern NJS_CNK_OBJECT lost_colony_2p_kumi_third_variant_object;
extern Sint16 lost_colony_2p_kumi_third_variant_model_02_polygon_commands[649];
extern CnkNormalStream83 lost_colony_2p_kumi_third_variant_vertex_commands_02;
extern NJS_CNK_MODEL lost_colony_2p_kumi_third_variant_model_02;

Sint16 lost_colony_2p_kumi_third_variant_model_polygon_commands[167] = {
ASSET_lost_colony_2p_kumi_third_variant_model_polygon_commands
};

CnkNormalStream17 lost_colony_2p_kumi_third_variant_vertex_commands_01 = {
ASSET_lost_colony_2p_kumi_third_variant_vertex_commands_01
};

NJS_CNK_MODEL lost_colony_2p_kumi_third_variant_model = {
#include "assets/stg55D/lost_colony_2p_kumi_third_variant_model.inc"
    lost_colony_2p_kumi_third_variant_model_fields_0((Sint32*)&lost_colony_2p_kumi_third_variant_vertex_commands_01, lost_colony_2p_kumi_third_variant_model_polygon_commands)
};

NJS_CNK_OBJECT lost_colony_2p_kumi_third_variant_object = {
#include "assets/stg55D/lost_colony_2p_kumi_third_variant_object.inc"
    lost_colony_2p_kumi_third_variant_object_fields_0(&lost_colony_2p_kumi_third_variant_model, NULL, NULL)
};

Sint16 lost_colony_2p_kumi_third_variant_model_02_polygon_commands[649] = {
ASSET_lost_colony_2p_kumi_third_variant_model_02_polygon_commands
};

CnkNormalStream83 lost_colony_2p_kumi_third_variant_vertex_commands_02 = {
ASSET_lost_colony_2p_kumi_third_variant_vertex_commands_02
};

NJS_CNK_MODEL lost_colony_2p_kumi_third_variant_model_02 = {
#include "assets/stg55D/lost_colony_2p_kumi_third_variant_model_02.inc"
    lost_colony_2p_kumi_third_variant_model_02_fields_0((Sint32*)&lost_colony_2p_kumi_third_variant_vertex_commands_02, lost_colony_2p_kumi_third_variant_model_02_polygon_commands)
};


size_assert(NJS_CNK_OBJECT, 56);
size_assert(NJS_MDATA2, 16);
size_assert(NJS_MOTION, 12);

NJS_CNK_OBJECT kumi_enemy_chunk_object_04 = {
#include "assets/stg55D/kumi_enemy_chunk_object_04.inc"
    kumi_enemy_chunk_object_04_fields_0(&lost_colony_2p_kumi_third_variant_model_02, &lost_colony_2p_kumi_third_variant_object, NULL)
};

NJS_MKEY_F lost_colony_2p_kumi_third_variant_float_keys[3] = {
ASSET_lost_colony_2p_kumi_third_variant_float_keys
};

NJS_MDATA2 lost_colony_2p_kumi_third_variant_motion_tracks[2] = {
#include "assets/stg55D/lost_colony_2p_kumi_third_variant_motion_tracks.inc"
    { lost_colony_2p_kumi_third_variant_motion_tracks_fields_0(NULL, NULL) },
    { lost_colony_2p_kumi_third_variant_motion_tracks_fields_1(lost_colony_2p_kumi_third_variant_float_keys, NULL) },
};

NJS_MOTION lost_colony_2p_kumi_third_variant_motion = {
#include "assets/stg55D/lost_colony_2p_kumi_third_variant_motion.inc"
    lost_colony_2p_kumi_third_variant_motion_fields_0(lost_colony_2p_kumi_third_variant_motion_tracks)
};

#include "assets/stg55D/kumi_texture_and_uv_p.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"



char lost_colony_2p_kumi_texture_and_uv_program_pika01_texture_name[7] __attribute__((aligned(4))) = "pika01";

char lost_colony_2p_kumi_texture_and_uv_program_pika02_texture_name[7] __attribute__((aligned(4))) = "pika02";

char lost_colony_2p_kumi_texture_and_uv_program_pika03_texture_name[7] __attribute__((aligned(4))) = "pika03";

char lost_colony_2p_kumi_texture_and_uv_program_pika04_texture_name[7] __attribute__((aligned(4))) = "pika04";

char lost_colony_2p_kumi_texture_and_uv_program_pika05_texture_name[7] __attribute__((aligned(4))) = "pika05";

char lost_colony_2p_kumi_texture_and_uv_program_pika06_texture_name[7] __attribute__((aligned(4))) = "pika06";

char lost_colony_2p_kumi_texture_and_uv_program_pika07_texture_name[7] __attribute__((aligned(4))) = "pika07";

char lost_colony_2p_kumi_texture_and_uv_program_pika08_texture_name[7] __attribute__((aligned(4))) = "pika08";

char lost_colony_2p_kumi_texture_and_uv_program_pika09_texture_name[7] __attribute__((aligned(4))) = "pika09";

NJS_TEXNAME LostColony2pKumiTextureAndUvProgramTextureNames_01[1] = {
#include "assets/stg55D/LostColony2pKumiTextureAndUvProgramTextureNames_01.inc"
    { LostColony2pKumiTextureAndUvProgramTextureNames_01_fields_0(lost_colony_2p_kumi_texture_and_uv_program_pika01_texture_name) },
};

NJS_TEXNAME LostColony2pKumiTextureAndUvProgramTextureNames_02[1] = {
#include "assets/stg55D/LostColony2pKumiTextureAndUvProgramTextureNames_02.inc"
    { LostColony2pKumiTextureAndUvProgramTextureNames_02_fields_0(lost_colony_2p_kumi_texture_and_uv_program_pika02_texture_name) },
};

NJS_TEXNAME LostColony2pKumiTextureAndUvProgramTextureNames_03[1] = {
#include "assets/stg55D/LostColony2pKumiTextureAndUvProgramTextureNames_03.inc"
    { LostColony2pKumiTextureAndUvProgramTextureNames_03_fields_0(lost_colony_2p_kumi_texture_and_uv_program_pika03_texture_name) },
};

NJS_TEXNAME LostColony2pKumiTextureAndUvProgramTextureNames_04[1] = {
#include "assets/stg55D/LostColony2pKumiTextureAndUvProgramTextureNames_04.inc"
    { LostColony2pKumiTextureAndUvProgramTextureNames_04_fields_0(lost_colony_2p_kumi_texture_and_uv_program_pika04_texture_name) },
};

NJS_TEXNAME LostColony2pKumiTextureAndUvProgramTextureNames_05[1] = {
#include "assets/stg55D/LostColony2pKumiTextureAndUvProgramTextureNames_05.inc"
    { LostColony2pKumiTextureAndUvProgramTextureNames_05_fields_0(lost_colony_2p_kumi_texture_and_uv_program_pika05_texture_name) },
};

NJS_TEXNAME LostColony2pKumiTextureAndUvProgramTextureNames_06[1] = {
#include "assets/stg55D/LostColony2pKumiTextureAndUvProgramTextureNames_06.inc"
    { LostColony2pKumiTextureAndUvProgramTextureNames_06_fields_0(lost_colony_2p_kumi_texture_and_uv_program_pika06_texture_name) },
};

NJS_TEXNAME LostColony2pKumiTextureAndUvProgramTextureNames_07[1] = {
#include "assets/stg55D/LostColony2pKumiTextureAndUvProgramTextureNames_07.inc"
    { LostColony2pKumiTextureAndUvProgramTextureNames_07_fields_0(lost_colony_2p_kumi_texture_and_uv_program_pika07_texture_name) },
};

NJS_TEXNAME LostColony2pKumiTextureAndUvProgramTextureNames_08[1] = {
#include "assets/stg55D/LostColony2pKumiTextureAndUvProgramTextureNames_08.inc"
    { LostColony2pKumiTextureAndUvProgramTextureNames_08_fields_0(lost_colony_2p_kumi_texture_and_uv_program_pika08_texture_name) },
};

NJS_TEXNAME LostColony2pKumiTextureAndUvProgramTextureNames_09[1] = {
#include "assets/stg55D/LostColony2pKumiTextureAndUvProgramTextureNames_09.inc"
    { LostColony2pKumiTextureAndUvProgramTextureNames_09_fields_0(lost_colony_2p_kumi_texture_and_uv_program_pika09_texture_name) },
};

NJS_TEXLIST kumi_enemy_texture_list_04 = {
#include "assets/stg55D/kumi_enemy_texture_list_04.inc"
    kumi_enemy_texture_list_04_fields_0(LostColony2pKumiTextureAndUvProgramTextureNames_01)
};

Sint16 lost_colony_2p_kumi_enemy_chunk_model_polygon_commands[498] = {
ASSET_lbl_55_data_7FCAC
};

#include "assets/stg55D/f003_effect_assets.inc"

#include "OBJECT/chunk_geometry.h"
#include "OBJECT/enemy_motion_entry_gc.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"

size_assert(NJS_CNK_MODEL, 24);
size_assert(NJS_CNK_OBJECT, 56);
size_assert(NJS_TEXNAME, 12);
size_assert(NJS_TEXLIST, 8);
size_assert(UVCHANGEINFO, 36);
size_assert(CCL_INFO, 48);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[66];
    Uint32 end;
} CnkNormalStream66;
size_assert(CnkNormalStream66, 1596);

#define MATERIAL_UV_STREAM(blocks, frames) (blocks), (frames)
#define MATERIAL_UV_BLOCK(plist_halfword_offset, vertices) (plist_halfword_offset), (vertices)
#define MATERIAL_UV(u, v) (u), (v)

extern NJS_CNK_MODEL KumiEnemyChild1ChunkModel;
extern NJS_CNK_MODEL KumiEnemyChild4ChunkModel;
extern NJS_CNK_MODEL KumiEnemyChild3ChunkModel;
extern NJS_CNK_MODEL KumiEnemyChild5ChunkModel;
extern NJS_CNK_MODEL KumiEnemyChild2ChunkModel;
extern NJS_CNK_MODEL shared_chunk_models_chunk_models_2;
extern NJS_CNK_MODEL shared_chunk_models_chunk_models_3;
extern NJS_CNK_MODEL shared_chunk_models_chunk_models_4;
extern NJS_CNK_MODEL shared_chunk_models_chunk_models_1;
extern NJS_CNK_MODEL shared_chunk_models_chunk_models_5;
extern NJS_CNK_MODEL shared_chunk_models_chunk_models_6;
extern NJS_CNK_MODEL KumiEnemyObject03Child5ChunkModel;
extern NJS_CNK_MODEL KumiEnemyObject03Child3ChunkModel;
extern NJS_CNK_MODEL KumiEnemyObject03Child2ChunkModel;
extern NJS_CNK_MODEL KumiEnemyObject03Child6ChunkModel;
extern NJS_CNK_MODEL KumiEnemyObject03Child1ChunkModel;
extern NJS_CNK_MODEL lost_colony_2p_kumi_third_variant_model;
extern NJS_CNK_MODEL lost_colony_2p_kumi_third_variant_model_02;

extern NJS_MOTION kumiEnemyVariantMotion;
extern NJS_MOTION lost_colony_2p_object_meshes_motion;
extern NJS_MOTION lost_colony_2p_kumi_variant_texture_models_motion_01;
extern NJS_MOTION lost_colony_2p_kumi_variant_texture_models_motion_02;
extern NJS_MOTION lost_colony_2p_kumi_third_variant_motion;

extern Sint16 lost_colony_2p_kumi_enemy_chunk_model_polygon_commands[498];
extern NJS_TEXNAME LostColony2pKumiTextureAndUvProgramTextureNames_01[1];
extern NJS_TEXNAME LostColony2pKumiTextureAndUvProgramTextureNames_02[1];
extern NJS_TEXNAME LostColony2pKumiTextureAndUvProgramTextureNames_03[1];
extern NJS_TEXNAME LostColony2pKumiTextureAndUvProgramTextureNames_04[1];
extern NJS_TEXNAME LostColony2pKumiTextureAndUvProgramTextureNames_05[1];
extern NJS_TEXNAME LostColony2pKumiTextureAndUvProgramTextureNames_06[1];
extern NJS_TEXNAME LostColony2pKumiTextureAndUvProgramTextureNames_07[1];
extern NJS_TEXNAME LostColony2pKumiTextureAndUvProgramTextureNames_08[1];
extern NJS_TEXNAME LostColony2pKumiTextureAndUvProgramTextureNames_09[1];

CnkNormalStream66 lost_colony_2p_f003_effect_vertex_commands = {
ASSET_lost_colony_2p_f003_effect_vertex_commands
};

NJS_CNK_MODEL kumi_enemy_chunk_model = {
#include "assets/stg55D/kumi_enemy_chunk_model.inc"
    kumi_enemy_chunk_model_fields_0((Sint32 *)&lost_colony_2p_f003_effect_vertex_commands, lost_colony_2p_kumi_enemy_chunk_model_polygon_commands)
};

NJS_CNK_OBJECT kumi_enemy_chunk_object_05 = {
#include "assets/stg55D/kumi_enemy_chunk_object_05.inc"
    kumi_enemy_chunk_object_05_fields_0(&kumi_enemy_chunk_model, NULL, NULL)
};

s16 lost_colony_2p_kumi_enemy_variant_models_motions_and_textur_halfwords[342] = {
ASSET_lbl_55_data_8071C
};

UVCHANGEINFO kumi_enemy_resource_descriptor_01 = {
#include "assets/stg55D/kumi_enemy_resource_descriptor_01.inc"
    kumi_enemy_resource_descriptor_01_fields_0(NULL, lost_colony_2p_kumi_enemy_variant_models_motions_and_textur_halfwords, NULL, NULL, NULL)
};

CCL_INFO kumi_enemy_collision_shapes[4] = {
ASSET_kumi_enemy_collision_shapes
};

NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_01[6] = {
#include "assets/stg55D/kumi_enemy_chunk_model_pointers_01.inc"
    kumi_enemy_chunk_model_pointers_01_fields_0(&KumiEnemyChild1ChunkModel, &KumiEnemyChild4ChunkModel, &KumiEnemyChild3ChunkModel, &KumiEnemyChild5ChunkModel, &KumiEnemyChild2ChunkModel),
};

NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_02[7] = {
#include "assets/stg55D/kumi_enemy_chunk_model_pointers_02.inc"
    kumi_enemy_chunk_model_pointers_02_fields_0(&shared_chunk_models_chunk_models_2, &shared_chunk_models_chunk_models_3, &shared_chunk_models_chunk_models_4, &shared_chunk_models_chunk_models_1, &shared_chunk_models_chunk_models_5, &shared_chunk_models_chunk_models_6),
};

NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_03[6] = {
#include "assets/stg55D/kumi_enemy_chunk_model_pointers_03.inc"
    kumi_enemy_chunk_model_pointers_03_fields_0(&KumiEnemyObject03Child5ChunkModel, &KumiEnemyObject03Child3ChunkModel, &KumiEnemyObject03Child2ChunkModel, &KumiEnemyObject03Child6ChunkModel, &KumiEnemyObject03Child1ChunkModel),
};

NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_04[3] = {
#include "assets/stg55D/kumi_enemy_chunk_model_pointers_04.inc"
    kumi_enemy_chunk_model_pointers_04_fields_0(&lost_colony_2p_kumi_third_variant_model, &lost_colony_2p_kumi_third_variant_model_02),
};

NJS_TEXLIST kumi_enemy_texture_list_05[9] = {
#include "assets/stg55D/kumi_enemy_texture_list_05.inc"
    { kumi_enemy_texture_list_05_fields_0(LostColony2pKumiTextureAndUvProgramTextureNames_01) },
    { kumi_enemy_texture_list_05_fields_1(LostColony2pKumiTextureAndUvProgramTextureNames_02) },
    { kumi_enemy_texture_list_05_fields_2(LostColony2pKumiTextureAndUvProgramTextureNames_03) },
    { kumi_enemy_texture_list_05_fields_3(LostColony2pKumiTextureAndUvProgramTextureNames_04) },
    { kumi_enemy_texture_list_05_fields_4(LostColony2pKumiTextureAndUvProgramTextureNames_05) },
    { kumi_enemy_texture_list_05_fields_5(LostColony2pKumiTextureAndUvProgramTextureNames_06) },
    { kumi_enemy_texture_list_05_fields_6(LostColony2pKumiTextureAndUvProgramTextureNames_07) },
    { kumi_enemy_texture_list_05_fields_7(LostColony2pKumiTextureAndUvProgramTextureNames_08) },
    { kumi_enemy_texture_list_05_fields_8(LostColony2pKumiTextureAndUvProgramTextureNames_09) },
};

GC_GolemMotionEntry kumi_enemy_resource_descriptor_02[6] = {
#include "assets/stg55D/kumi_enemy_resource_descriptor_02.inc"
    { kumi_enemy_resource_descriptor_02_fields_0(&kumiEnemyVariantMotion) },
    { kumi_enemy_resource_descriptor_02_fields_1(&lost_colony_2p_object_meshes_motion) },
    { kumi_enemy_resource_descriptor_02_fields_2(&lost_colony_2p_kumi_variant_texture_models_motion_01) },
    { kumi_enemy_resource_descriptor_02_fields_3(&lost_colony_2p_kumi_variant_texture_models_motion_02) },
    { kumi_enemy_resource_descriptor_02_fields_4(&lost_colony_2p_kumi_third_variant_motion) },
    { kumi_enemy_resource_descriptor_02_fields_5(&lost_colony_2p_kumi_third_variant_motion) },
};

char kumi_enemy_e_g_kumitex_name[] __attribute__((aligned(4))) = "E_G_KUMITEX";
char kumi_enemy_man_tex_name[] __attribute__((aligned(4))) = "ManTex";
char kumi_enemy_e_b_kumitex_name[] __attribute__((aligned(4))) = "E_B_KUMITEX";
char kumi_enemy_e_s_kumitex_name[] __attribute__((aligned(4))) = "E_S_KUMITEX";
char kumi_enemy_e_e_kumitex_name[] __attribute__((aligned(4))) = "E_E_KUMITEX";
char kumi_enemy_e_kumitex_name[] __attribute__((aligned(4))) = "E_KUMITEX";

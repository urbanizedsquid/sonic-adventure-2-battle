#if defined(KUMI_VARIANT_OWNS_CHUNK_MODELS)
#include "src/OBJECT/shared/assets/scene/models/chunk_models.inc"
#endif

#if defined(KUMI_VARIANT_ASSETS_METAL_HARBOR_2P)
#include "OBJECT/chunk_geometry.h"

size_assert(NJS_CNK_OBJECT, 56);

extern NJS_CNK_OBJECT shared_chunk_models_chunk_objects_6;

NJS_CNK_OBJECT kumi_enemy_chunk_object_02 = {
#include "assets/stg57D/kum/i_enemy_chunk_object_02.inc"
    i_enemy_chunk_object_02_fields_0(&shared_chunk_models_chunk_objects_6)
};

#include "assets/stg57D/kumi_variant_texture.inc"

/* Keep the Stage11 bindings for the shared provider. */
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

extern char gunEnemyBodyTextureName[9];
extern char egg_quarters_bomber_texture_list_bytes[6];
extern char gunEnemyLogoTextureName[12];
extern char gunEnemyNumberTextureName[10];

NJS_MKEY_A metal_harbor_2p_kumi_variant_texture_models_angle_keys[3] = {
ASSET_metal_harbor_2p_kumi_variant_texture_models_angle_keys
};

NJS_MKEY_F metal_harbor_2p_kumi_variant_texture_models_float_keys_01[3] = {
ASSET_metal_harbor_2p_kumi_variant_texture_models_float_keys_01
};

NJS_MDATA2 metal_harbor_2p_kumi_variant_texture_models_01_motion_tracks[7] = {
#include "assets/stg57D/metal/harbor_2p_kumi_variant_texture_models_01_motion_tracks.inc"
    harbor_2p_kumi_variant_texture_models_01_motion_tracks_fields_0(metal_harbor_2p_kumi_variant_texture_models_angle_keys, metal_harbor_2p_kumi_variant_texture_models_float_keys_01),
};

NJS_MOTION metal_harbor_2p_kumi_variant_texture_models_motion_01 = {
#include "assets/stg57D/metal_harbor_2p_kumi_variant_texture_models_motion_01.inc"
    metal_harbor_2p_kumi_variant_texture_models_motion_01_fields_0(metal_harbor_2p_kumi_variant_texture_models_01_motion_tracks)
};

NJS_MKEY_F metal_harbor_2p_kumi_variant_texture_models_float_keys_02[5] = {
ASSET_metal_harbor_2p_kumi_variant_texture_models_float_keys_02
};

NJS_MKEY_F metal_harbor_2p_kumi_variant_texture_models_float_keys_03[5] = {
ASSET_metal_harbor_2p_kumi_variant_texture_models_float_keys_03
};

NJS_MDATA2 metal_harbor_2p_kumi_variant_texture_models_02_motion_tracks[7] = {
#include "assets/stg57D/metal/harbor_2p_kumi_variant_texture_models_02_motion_tracks.inc"
    harbor_2p_kumi_variant_texture_models_02_motion_tracks_fields_0(metal_harbor_2p_kumi_variant_texture_models_float_keys_02, metal_harbor_2p_kumi_variant_texture_models_float_keys_03),
};

NJS_MOTION metal_harbor_2p_kumi_variant_texture_models_motion_02 = {
#include "assets/stg57D/metal_harbor_2p_kumi_variant_texture_models_motion_02.inc"
    metal_harbor_2p_kumi_variant_texture_models_motion_02_fields_0(metal_harbor_2p_kumi_variant_texture_models_02_motion_tracks)
};

NJS_TEXNAME metal_harbor_2p_kumi_variant_texture_models_texture_names[4] = {
#include "assets/stg57D/metal_harbor_2p_kumi_variant_texture_models_texture_names.inc"
    { metal_harbor_2p_kumi_variant_texture_models_texture_names_fields_0(gunEnemyBodyTextureName) },
    { metal_harbor_2p_kumi_variant_texture_models_texture_names_fields_1(egg_quarters_bomber_texture_list_bytes) },
    { metal_harbor_2p_kumi_variant_texture_models_texture_names_fields_2(gunEnemyLogoTextureName) },
    { metal_harbor_2p_kumi_variant_texture_models_texture_names_fields_3(gunEnemyNumberTextureName) },
};

NJS_TEXLIST kumi_enemy_texture_list_02 = {
#include "assets/stg57D/kumi_enemy_texture_list_02.inc"
    kumi_enemy_texture_list_02_fields_0(metal_harbor_2p_kumi_variant_texture_models_texture_names)
};

#include "assets/stg57D/object_meshes_angle_tracks.inc"

#include "src/OBJECT/shared/assets/scene/models/object_mesh_tables.inc"

extern char gunEnemyBodyTextureName[9];

NJS_CNK_OBJECT kumi_enemy_chunk_object_03 = {
#include "assets/stg57D/ku/mi_enemy_chunk_object_03.inc"
    mi_enemy_chunk_object_03_fields_0(&KumiEnemyObject03Child1ChunkObject)
};

NJS_MKEY_A metal_harbor_2p_object_meshes_angle_keys[3] = {
ASSET_metal_harbor_2p_object_meshes_angle_keys
};

NJS_MKEY_F metal_harbor_2p_object_meshes_vector_keys[3] = {
ASSET_metal_harbor_2p_object_meshes_vector_keys
};

NJS_MDATA2 metal_harbor_2p_object_meshes_motion_tracks[7] = {
#include "assets/stg57D/metal_harbor_2p_object_meshes_motion_tracks.inc"
    { metal_harbor_2p_object_meshes_motion_tracks_fields_0(NULL, NULL) },
    { metal_harbor_2p_object_meshes_motion_tracks_fields_1(NULL, NULL) },
    { metal_harbor_2p_object_meshes_motion_tracks_fields_2(NULL, NULL) },
    { metal_harbor_2p_object_meshes_motion_tracks_fields_3(NULL, metal_harbor_2p_object_meshes_angle_keys) },
    { metal_harbor_2p_object_meshes_motion_tracks_fields_4(NULL, NULL) },
    { metal_harbor_2p_object_meshes_motion_tracks_fields_5(NULL, NULL) },
    { metal_harbor_2p_object_meshes_motion_tracks_fields_6(metal_harbor_2p_object_meshes_vector_keys, NULL) },
};

NJS_MOTION metal_harbor_2p_object_meshes_motion = {
#include "assets/stg57D/metal_harbor_2p_object_meshes_motion.inc"
    metal_harbor_2p_object_meshes_motion_fields_0(metal_harbor_2p_object_meshes_motion_tracks)
};

char metal_harbor_2p_object_meshes_sikake_01_128_name[14] __attribute__((aligned(4))) = "sikake_01_128";

NJS_TEXNAME metal_harbor_2p_object_meshes_texture_names[2] = {
#include "assets/stg57D/metal_harbor_2p_object_meshes_texture_names.inc"
    { metal_harbor_2p_object_meshes_texture_names_fields_0(gunEnemyBodyTextureName) },
    { metal_harbor_2p_object_meshes_texture_names_fields_1(metal_harbor_2p_object_meshes_sikake_01_128_name) },
};

NJS_TEXLIST kumi_enemy_texture_list_03 = {
#include "assets/stg57D/kumi_enemy_texture_list_03.inc"
    kumi_enemy_texture_list_03_fields_0(metal_harbor_2p_object_meshes_texture_names)
};

#include "assets/stg57D/kumi_model_resources.inc"
#include "assets/stg57D/metal_harbor_2p_ninja_mesh_continuation_float_keys.inc"

#include "src/STAGE/shared/assets/scene/models/ninja_meshes.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"

NJS_CNK_OBJECT kumi_enemy_chunk_object_04 = {
#include "assets/stg57D/kumi_enemy_chunk_object_04.inc"
    kumi_enemy_chunk_object_04_fields_0(&shared_ninja_meshes_chunk_models_8, &shared_ninja_meshes_chunk_objects_7, NULL)
};

NJS_MKEY_F metal_harbor_2p_ninja_mesh_continuation_float_keys[3] = {
ASSET_metal_harbor_2p_ninja_mesh_continuation_float_keys
};

NJS_MDATA2 metal_harbor_2p_ninja_meshes_motion_tracks[2] = {
#include "assets/stg57D/metal_harbor_2p_ninja_meshes_motion_tracks.inc"
    { metal_harbor_2p_ninja_meshes_motion_tracks_fields_0(NULL, NULL) },
    { metal_harbor_2p_ninja_meshes_motion_tracks_fields_1(metal_harbor_2p_ninja_mesh_continuation_float_keys, NULL) },
};

NJS_MOTION metal_harbor_2p_ninja_meshes_motion = {
#include "assets/stg57D/metal_harbor_2p_ninja_meshes_motion.inc"
    metal_harbor_2p_ninja_meshes_motion_fields_0(metal_harbor_2p_ninja_meshes_motion_tracks)
};

#else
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

#define CNK_COMMAND_ALIGN 0

#endif
#if defined(KUMI_VARIANT_ASSETS_METAL_HARBOR_2P)
#define lost_colony_2p_kumi_texture_and_uv_program_pika01_texture_name metal_harbor_2p_ninja_meshes_pika01_name
#define lost_colony_2p_kumi_texture_and_uv_program_pika02_texture_name metal_harbor_2p_ninja_meshes_pika02_name
#define lost_colony_2p_kumi_texture_and_uv_program_pika03_texture_name metal_harbor_2p_ninja_meshes_pika03_name
#define lost_colony_2p_kumi_texture_and_uv_program_pika04_texture_name metal_harbor_2p_ninja_meshes_pika04_name
#define lost_colony_2p_kumi_texture_and_uv_program_pika05_texture_name metal_harbor_2p_ninja_meshes_pika05_name
#define lost_colony_2p_kumi_texture_and_uv_program_pika06_texture_name metal_harbor_2p_ninja_meshes_pika06_name
#define lost_colony_2p_kumi_texture_and_uv_program_pika07_texture_name metal_harbor_2p_ninja_meshes_pika07_name
#define lost_colony_2p_kumi_texture_and_uv_program_pika08_texture_name metal_harbor_2p_ninja_meshes_pika08_name
#define lost_colony_2p_kumi_texture_and_uv_program_pika09_texture_name metal_harbor_2p_ninja_meshes_pika09_name
#define LostColony2pKumiTextureAndUvProgramTextureNames_01 metal_harbor_2p_ninja_meshes_texture_names_04
#define LostColony2pKumiTextureAndUvProgramTextureNames_01_fields_0 metal_harbor_2p_ninja_meshes_texture_names_04_fields_0
#define LostColony2pKumiTextureAndUvProgramTextureNames_02 metal_harbor_2p_ninja_meshes_texture_names_05
#define LostColony2pKumiTextureAndUvProgramTextureNames_02_fields_0 metal_harbor_2p_ninja_meshes_texture_names_05_fields_0
#define LostColony2pKumiTextureAndUvProgramTextureNames_03 metal_harbor_2p_ninja_meshes_texture_names_06
#define LostColony2pKumiTextureAndUvProgramTextureNames_03_fields_0 metal_harbor_2p_ninja_meshes_texture_names_06_fields_0
#define LostColony2pKumiTextureAndUvProgramTextureNames_04 metal_harbor_2p_ninja_meshes_texture_names_07
#define LostColony2pKumiTextureAndUvProgramTextureNames_04_fields_0 metal_harbor_2p_ninja_meshes_texture_names_07_fields_0
#define LostColony2pKumiTextureAndUvProgramTextureNames_05 metal_harbor_2p_ninja_meshes_texture_names_08
#define LostColony2pKumiTextureAndUvProgramTextureNames_05_fields_0 metal_harbor_2p_ninja_meshes_texture_names_08_fields_0
#define LostColony2pKumiTextureAndUvProgramTextureNames_06 metal_harbor_2p_ninja_meshes_texture_names_09
#define LostColony2pKumiTextureAndUvProgramTextureNames_06_fields_0 metal_harbor_2p_ninja_meshes_texture_names_09_fields_0
#define LostColony2pKumiTextureAndUvProgramTextureNames_07 metal_harbor_2p_ninja_meshes_texture_names_10
#define LostColony2pKumiTextureAndUvProgramTextureNames_07_fields_0 metal_harbor_2p_ninja_meshes_texture_names_10_fields_0
#define LostColony2pKumiTextureAndUvProgramTextureNames_08 metal_harbor_2p_ninja_meshes_texture_names_11
#define LostColony2pKumiTextureAndUvProgramTextureNames_08_fields_0 metal_harbor_2p_ninja_meshes_texture_names_11_fields_0
#define LostColony2pKumiTextureAndUvProgramTextureNames_09 metal_harbor_2p_ninja_meshes_texture_names_12
#define LostColony2pKumiTextureAndUvProgramTextureNames_09_fields_0 metal_harbor_2p_ninja_meshes_texture_names_12_fields_0
#define lost_colony_2p_kumi_enemy_chunk_model_polygon_commands metal_harbor_2p_kumi_enemy_chunk_model_polygon_commands
#define ASSET_lbl_55_data_7FCAC ASSET_lbl_57_data_1942B4
#define lost_colony_2p_kumi_third_variant_model shared_ninja_meshes_chunk_models_7
#define lost_colony_2p_kumi_third_variant_model_02 shared_ninja_meshes_chunk_models_8
#define lost_colony_2p_object_meshes_motion metal_harbor_2p_object_meshes_motion
#define lost_colony_2p_kumi_variant_texture_models_motion_01 metal_harbor_2p_kumi_variant_texture_models_motion_01
#define lost_colony_2p_kumi_variant_texture_models_motion_02 metal_harbor_2p_kumi_variant_texture_models_motion_02
#define lost_colony_2p_kumi_third_variant_motion metal_harbor_2p_ninja_meshes_motion
#define lost_colony_2p_f003_effect_vertex_commands metal_harbor_2p_f003_effect_vertex_commands
#define ASSET_lost_colony_2p_f003_effect_vertex_commands ASSET_metal_harbor_2p_f003_effect_vertex_commands
#define lost_colony_2p_kumi_enemy_variant_models_motions_and_textur_halfwords metalharbor_2p_kumi_enemy_variant_models_motions_and_textur_halfwords
#define ASSET_lbl_55_data_8071C ASSET_lbl_57_data_194D24
#endif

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
#if defined(KUMI_VARIANT_ASSETS_METAL_HARBOR_2P)
#include "assets/stg57D/metal_harbor_2p_ninja_meshes_texture_names_04.inc"
#else
#include "assets/stg55D/LostColony2pKumiTextureAndUvProgramTextureNames_01.inc"
#endif
    { LostColony2pKumiTextureAndUvProgramTextureNames_01_fields_0(lost_colony_2p_kumi_texture_and_uv_program_pika01_texture_name) },
};

NJS_TEXNAME LostColony2pKumiTextureAndUvProgramTextureNames_02[1] = {
#if defined(KUMI_VARIANT_ASSETS_METAL_HARBOR_2P)
#include "assets/stg57D/metal_harbor_2p_ninja_meshes_texture_names_05.inc"
#else
#include "assets/stg55D/LostColony2pKumiTextureAndUvProgramTextureNames_02.inc"
#endif
    { LostColony2pKumiTextureAndUvProgramTextureNames_02_fields_0(lost_colony_2p_kumi_texture_and_uv_program_pika02_texture_name) },
};

NJS_TEXNAME LostColony2pKumiTextureAndUvProgramTextureNames_03[1] = {
#if defined(KUMI_VARIANT_ASSETS_METAL_HARBOR_2P)
#include "assets/stg57D/metal_harbor_2p_ninja_meshes_texture_names_06.inc"
#else
#include "assets/stg55D/LostColony2pKumiTextureAndUvProgramTextureNames_03.inc"
#endif
    { LostColony2pKumiTextureAndUvProgramTextureNames_03_fields_0(lost_colony_2p_kumi_texture_and_uv_program_pika03_texture_name) },
};

NJS_TEXNAME LostColony2pKumiTextureAndUvProgramTextureNames_04[1] = {
#if defined(KUMI_VARIANT_ASSETS_METAL_HARBOR_2P)
#include "assets/stg57D/metal_harbor_2p_ninja_meshes_texture_names_07.inc"
#else
#include "assets/stg55D/LostColony2pKumiTextureAndUvProgramTextureNames_04.inc"
#endif
    { LostColony2pKumiTextureAndUvProgramTextureNames_04_fields_0(lost_colony_2p_kumi_texture_and_uv_program_pika04_texture_name) },
};

NJS_TEXNAME LostColony2pKumiTextureAndUvProgramTextureNames_05[1] = {
#if defined(KUMI_VARIANT_ASSETS_METAL_HARBOR_2P)
#include "assets/stg57D/metal_harbor_2p_ninja_meshes_texture_names_08.inc"
#else
#include "assets/stg55D/LostColony2pKumiTextureAndUvProgramTextureNames_05.inc"
#endif
    { LostColony2pKumiTextureAndUvProgramTextureNames_05_fields_0(lost_colony_2p_kumi_texture_and_uv_program_pika05_texture_name) },
};

NJS_TEXNAME LostColony2pKumiTextureAndUvProgramTextureNames_06[1] = {
#if defined(KUMI_VARIANT_ASSETS_METAL_HARBOR_2P)
#include "assets/stg57D/metal_harbor_2p_ninja_meshes_texture_names_09.inc"
#else
#include "assets/stg55D/LostColony2pKumiTextureAndUvProgramTextureNames_06.inc"
#endif
    { LostColony2pKumiTextureAndUvProgramTextureNames_06_fields_0(lost_colony_2p_kumi_texture_and_uv_program_pika06_texture_name) },
};

NJS_TEXNAME LostColony2pKumiTextureAndUvProgramTextureNames_07[1] = {
#if defined(KUMI_VARIANT_ASSETS_METAL_HARBOR_2P)
#include "assets/stg57D/metal_harbor_2p_ninja_meshes_texture_names_10.inc"
#else
#include "assets/stg55D/LostColony2pKumiTextureAndUvProgramTextureNames_07.inc"
#endif
    { LostColony2pKumiTextureAndUvProgramTextureNames_07_fields_0(lost_colony_2p_kumi_texture_and_uv_program_pika07_texture_name) },
};

NJS_TEXNAME LostColony2pKumiTextureAndUvProgramTextureNames_08[1] = {
#if defined(KUMI_VARIANT_ASSETS_METAL_HARBOR_2P)
#include "assets/stg57D/metal_harbor_2p_ninja_meshes_texture_names_11.inc"
#else
#include "assets/stg55D/LostColony2pKumiTextureAndUvProgramTextureNames_08.inc"
#endif
    { LostColony2pKumiTextureAndUvProgramTextureNames_08_fields_0(lost_colony_2p_kumi_texture_and_uv_program_pika08_texture_name) },
};

NJS_TEXNAME LostColony2pKumiTextureAndUvProgramTextureNames_09[1] = {
#if defined(KUMI_VARIANT_ASSETS_METAL_HARBOR_2P)
#include "assets/stg57D/metal_harbor_2p_ninja_meshes_texture_names_12.inc"
#else
#include "assets/stg55D/LostColony2pKumiTextureAndUvProgramTextureNames_09.inc"
#endif
    { LostColony2pKumiTextureAndUvProgramTextureNames_09_fields_0(lost_colony_2p_kumi_texture_and_uv_program_pika09_texture_name) },
};

NJS_TEXLIST kumi_enemy_texture_list_04 = {
#if defined(KUMI_VARIANT_ASSETS_METAL_HARBOR_2P)
#include "assets/stg57D/kumi_enemy_texture_list_04.inc"
#else
#include "assets/stg55D/kumi_enemy_texture_list_04.inc"
#endif
    kumi_enemy_texture_list_04_fields_0(LostColony2pKumiTextureAndUvProgramTextureNames_01)
};

Sint16 lost_colony_2p_kumi_enemy_chunk_model_polygon_commands[498] = {
ASSET_lbl_55_data_7FCAC
};

#if defined(KUMI_VARIANT_ASSETS_METAL_HARBOR_2P)
#include "assets/stg57D/f003_effect_assets.inc"
#else
#include "assets/stg55D/f003_effect_assets.inc"
#endif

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
#if defined(KUMI_VARIANT_ASSETS_METAL_HARBOR_2P)
#include "assets/stg57D/kumi_enemy_chunk_model.inc"
#else
#include "assets/stg55D/kumi_enemy_chunk_model.inc"
#endif
    kumi_enemy_chunk_model_fields_0((Sint32 *)&lost_colony_2p_f003_effect_vertex_commands, lost_colony_2p_kumi_enemy_chunk_model_polygon_commands)
};

NJS_CNK_OBJECT kumi_enemy_chunk_object_05 = {
#if defined(KUMI_VARIANT_ASSETS_METAL_HARBOR_2P)
#include "assets/stg57D/kumi_enemy_chunk_object_05.inc"
#else
#include "assets/stg55D/kumi_enemy_chunk_object_05.inc"
#endif
    kumi_enemy_chunk_object_05_fields_0(&kumi_enemy_chunk_model, NULL, NULL)
};

s16 lost_colony_2p_kumi_enemy_variant_models_motions_and_textur_halfwords[342] = {
ASSET_lbl_55_data_8071C
};

UVCHANGEINFO kumi_enemy_resource_descriptor_01 = {
#if defined(KUMI_VARIANT_ASSETS_METAL_HARBOR_2P)
#include "assets/stg57D/kumi_enemy_resource_descriptor_01.inc"
#else
#include "assets/stg55D/kumi_enemy_resource_descriptor_01.inc"
#endif
    kumi_enemy_resource_descriptor_01_fields_0(NULL, lost_colony_2p_kumi_enemy_variant_models_motions_and_textur_halfwords, NULL, NULL, NULL)
};

CCL_INFO kumi_enemy_collision_shapes[4] = {
ASSET_kumi_enemy_collision_shapes
};

NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_01[6] = {
#if defined(KUMI_VARIANT_ASSETS_METAL_HARBOR_2P)
#include "assets/stg57D/kumi_enemy_chunk_model_pointers_01.inc"
#else
#include "assets/stg55D/kumi_enemy_chunk_model_pointers_01.inc"
#endif
    kumi_enemy_chunk_model_pointers_01_fields_0(&KumiEnemyChild1ChunkModel, &KumiEnemyChild4ChunkModel, &KumiEnemyChild3ChunkModel, &KumiEnemyChild5ChunkModel, &KumiEnemyChild2ChunkModel),
};

NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_02[7] = {
#if defined(KUMI_VARIANT_ASSETS_METAL_HARBOR_2P)
#include "assets/stg57D/kumi_enemy_chunk_model_pointers_02.inc"
#else
#include "assets/stg55D/kumi_enemy_chunk_model_pointers_02.inc"
#endif
    kumi_enemy_chunk_model_pointers_02_fields_0(&shared_chunk_models_chunk_models_2, &shared_chunk_models_chunk_models_3, &shared_chunk_models_chunk_models_4, &shared_chunk_models_chunk_models_1, &shared_chunk_models_chunk_models_5, &shared_chunk_models_chunk_models_6),
};

NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_03[6] = {
#if defined(KUMI_VARIANT_ASSETS_METAL_HARBOR_2P)
#include "assets/stg57D/kumi_enemy_chunk_model_pointers_03.inc"
#else
#include "assets/stg55D/kumi_enemy_chunk_model_pointers_03.inc"
#endif
    kumi_enemy_chunk_model_pointers_03_fields_0(&KumiEnemyObject03Child5ChunkModel, &KumiEnemyObject03Child3ChunkModel, &KumiEnemyObject03Child2ChunkModel, &KumiEnemyObject03Child6ChunkModel, &KumiEnemyObject03Child1ChunkModel),
};

NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_04[3] = {
#if defined(KUMI_VARIANT_ASSETS_METAL_HARBOR_2P)
#include "assets/stg57D/kumi_enemy_chunk_model_pointers_04.inc"
#else
#include "assets/stg55D/kumi_enemy_chunk_model_pointers_04.inc"
#endif
    kumi_enemy_chunk_model_pointers_04_fields_0(&lost_colony_2p_kumi_third_variant_model, &lost_colony_2p_kumi_third_variant_model_02),
};

NJS_TEXLIST kumi_enemy_texture_list_05[9] = {
#if defined(KUMI_VARIANT_ASSETS_METAL_HARBOR_2P)
#include "assets/stg57D/kumi_enemy_texture_list_05.inc"
#else
#include "assets/stg55D/kumi_enemy_texture_list_05.inc"
#endif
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
#if defined(KUMI_VARIANT_ASSETS_METAL_HARBOR_2P)
#include "assets/stg57D/kumi_enemy_resource_descriptor_02.inc"
#else
#include "assets/stg55D/kumi_enemy_resource_descriptor_02.inc"
#endif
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

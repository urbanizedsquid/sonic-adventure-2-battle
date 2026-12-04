#include "assets/stg52D/object_meshes.inc"

#include "src/OBJECT/shared/assets/scene/models/object_mesh_tables.inc"


#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#include "sa2b_types.h"
#include <stddef.h>
#include "samt/core.h"
#include "samt/ninja/njcommon.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/ninja/njdraw.h"
#include "samt/sonic/light.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njtexture.h"


extern NJS_CNK_OBJECT KumiEnemyObject03Child1ChunkObject;
extern NJS_CNK_OBJECT mad_space_kumi_second_variant_controls_object;
extern NJS_MKEY_A short_city_2p_object_meshes_angle_keys[3];
extern NJS_MKEY_F short_city_2p_object_meshes_vector_keys[3];
extern NJS_MDATA2 short_city_2p_object_meshes_motion_tracks[7];
extern char shared_enemy_num01_textures_enemy_01_texture_name[];
extern char short_city_2p_object_meshes_sikake_01_128_name[];
extern NJS_TEXNAME short_city_2p_object_meshes_texture_names[2];

NJS_CNK_OBJECT kumi_enemy_chunk_object_03 = {
#include "assets/stg52D/kumi_enemy_chunk_object_03.inc"
    kumi_enemy_chunk_object_03_fields_0(0, &KumiEnemyObject03Child1ChunkObject, 0)
};

NJS_MKEY_A short_city_2p_object_meshes_angle_keys[3] = {
ASSET_short_city_2p_object_meshes_angle_keys
};

NJS_MKEY_F short_city_2p_object_meshes_vector_keys[3] = {
ASSET_short_city_2p_object_meshes_vector_keys
};

NJS_MDATA2 short_city_2p_object_meshes_motion_tracks[7] = {
#include "assets/stg52D/short_city_2p_object_meshes_motion_tracks.inc"
    { short_city_2p_object_meshes_motion_tracks_fields_0(0, 0) },
    { short_city_2p_object_meshes_motion_tracks_fields_1(0, 0) },
    { short_city_2p_object_meshes_motion_tracks_fields_2(0, 0) },
    { short_city_2p_object_meshes_motion_tracks_fields_3(0, short_city_2p_object_meshes_angle_keys) },
    { short_city_2p_object_meshes_motion_tracks_fields_4(0, 0) },
    { short_city_2p_object_meshes_motion_tracks_fields_5(0, 0) },
    { short_city_2p_object_meshes_motion_tracks_fields_6(short_city_2p_object_meshes_vector_keys, 0) },
};

NJS_MOTION short_city_2p_object_meshes_motion = {
#include "assets/stg52D/short_city_2p_object_meshes_motion.inc"
    short_city_2p_object_meshes_motion_fields_0(short_city_2p_object_meshes_motion_tracks)
};

char short_city_2p_object_meshes_sikake_01_128_name[] = {
ASSET_short_city_2p_object_meshes_sikake_01_128_name
};

NJS_TEXNAME short_city_2p_object_meshes_texture_names[2] = {
#include "assets/stg52D/short_city_2p_object_meshes_texture_names.inc"
    { short_city_2p_object_meshes_texture_names_fields_0(shared_enemy_num01_textures_enemy_01_texture_name) },
    { short_city_2p_object_meshes_texture_names_fields_1(short_city_2p_object_meshes_sikake_01_128_name) },
};

NJS_TEXLIST kumi_enemy_texture_list_03 = {
#include "assets/stg52D/kumi_enemy_texture_list_03.inc"
    kumi_enemy_texture_list_03_fields_0(short_city_2p_object_meshes_texture_names)
};

#include "assets/stg52D/ninja_meshes.inc"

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
extern Sint16 short_city_2p_ninja_meshes_model_polygons[167];
extern CnkNormalStream17 short_city_2p_ninja_meshes_01_vertices;
extern NJS_CNK_MODEL short_city_2p_ninja_meshes_model;
extern NJS_CNK_OBJECT short_city_2p_ninja_meshes_object;
extern Sint16 short_city_2p_ninja_meshes_polygons[649];
extern CnkNormalStream83 short_city_2p_ninja_meshes_02_vertices;
extern NJS_CNK_MODEL short_city_2p_ninja_meshes_model_01;

Sint16 short_city_2p_ninja_meshes_model_polygons[167] = {
ASSET_short_city_2p_ninja_meshes_model_polygons
};

CnkNormalStream17 short_city_2p_ninja_meshes_01_vertices = {
ASSET_short_city_2p_ninja_meshes_01_vertices
};

NJS_CNK_MODEL short_city_2p_ninja_meshes_model = {
#include "assets/stg52D/short_city_2p_ninja_meshes_model.inc"
    short_city_2p_ninja_meshes_model_fields_0((Sint32*)&short_city_2p_ninja_meshes_01_vertices, short_city_2p_ninja_meshes_model_polygons)
};

NJS_CNK_OBJECT short_city_2p_ninja_meshes_object = {
#include "assets/stg52D/short_city_2p_ninja_meshes_object.inc"
    short_city_2p_ninja_meshes_object_fields_0(&short_city_2p_ninja_meshes_model, NULL, NULL)
};

Sint16 short_city_2p_ninja_meshes_polygons[649] = {
ASSET_short_city_2p_ninja_meshes_polygons
};

CnkNormalStream83 short_city_2p_ninja_meshes_02_vertices = {
ASSET_short_city_2p_ninja_meshes_02_vertices
};

NJS_CNK_MODEL short_city_2p_ninja_meshes_model_01 = {
#include "assets/stg52D/short_city_2p_ninja_meshes_model_01.inc"
    short_city_2p_ninja_meshes_model_01_fields_0((Sint32*)&short_city_2p_ninja_meshes_02_vertices, short_city_2p_ninja_meshes_polygons)
};

#include "samt/ninja/njmotion.h"

extern NJS_CNK_MODEL short_city_2p_ninja_meshes_model_01;
extern NJS_CNK_OBJECT short_city_2p_ninja_meshes_object;

NJS_CNK_OBJECT kumi_enemy_chunk_object_04 = {
#include "assets/stg52D/kum/i_enemy_chunk_object_04.inc"
    i_enemy_chunk_object_04_fields_0(&short_city_2p_ninja_meshes_model_01, &short_city_2p_ninja_meshes_object)
};

NJS_MKEY_F short_city_2p_ninja_meshes_vector_keys[3] = {
ASSET_short_city_2p_ninja_meshes_vector_keys
};

NJS_MDATA2 short_city_2p_ninja_meshes_motion_tracks[2] = {
#include "assets/stg52D/short_city_2p_ninja_meshes_motion_tracks.inc"
    { short_city_2p_ninja_meshes_motion_tracks_fields_0(NULL, NULL) },
    { short_city_2p_ninja_meshes_motion_tracks_fields_1(short_city_2p_ninja_meshes_vector_keys, NULL) },
};

NJS_MOTION short_city_2p_ninja_meshes_motion = {
#include "assets/stg52D/short_city_2p_ninja_meshes_motion.inc"
    short_city_2p_ninja_meshes_motion_fields_0(short_city_2p_ninja_meshes_motion_tracks)
};

#define cannons_core_knuckles_ninja_meshes_vector_keys short_city_2p_ninja_meshes_vector_keys
#define cannons_core_knuckles_ninja_meshes_motion_tracks short_city_2p_ninja_meshes_motion_tracks
#define cannons_core_knuckles_ninja_meshes_motion short_city_2p_ninja_meshes_motion
#define stg38_pika01_name stg52_pika01_name
#define stg38_pika02_name stg52_pika02_name
#define stg38_pika03_name stg52_pika03_name
#define stg38_pika04_name stg52_pika04_name
#define stg38_pika05_name stg52_pika05_name
#define stg38_pika06_name stg52_pika06_name
#define stg38_pika07_name stg52_pika07_name
#define stg38_pika08_name stg52_pika08_name
#define stg38_pika09_name stg52_pika09_name
#define stg38_kumi_texture_uv_assets_pointer_table stg52_path_bomber_effects_pointer_table








#define cannons_core_knuckles_kumi_enemy_chunk_model_polygon_stream downtown_race_kumi_enemy_chunk_model_polygon_stream
#define cannons_core_knuckles_kumi_texture_uv_assets_vertex_commands downtown_race_kumi_texture_uv_assets_vertex_commands
#define cannons_core_knuckles_kumi_texture_uv_assets_kumi_uv_program_records shortcity_2p_kumi_enemy_data
#define shared_ninja_meshes_chunk_models_8 short_city_2p_ninja_meshes_model_01
#define shared_ninja_meshes_chunk_objects_7 short_city_2p_ninja_meshes_object
#define cannons_core_knuckles_f003_models_05_model short_city_2p_path_bomber_gun_models_05_model
#define cannons_core_knuckles_f003_models_02_model short_city_2p_path_bomber_gun_models_02_model
#define cannons_core_knuckles_f003_models_03_model short_city_2p_path_bomber_gun_models_03_model
#define cannons_core_knuckles_f003_models_01_model short_city_2p_path_bomber_gun_models_01_model
#define cannons_core_knuckles_f003_models_04_model short_city_2p_path_bomber_gun_models_04_model
#define shared_ninja_meshes_chunk_models_7 short_city_2p_ninja_meshes_model
#define cannons_core_knuckles_f003_models_motion short_city_2p_path_bomber_gun_models_motion
#define cannons_core_knuckles_object_meshes_motion short_city_2p_object_meshes_motion
#define cannons_core_knuckles_kumi_variant_texture_models_motion_01 downtown_race_kumi_variant_texture_models_motion_01
#define cannons_core_knuckles_kumi_variant_texture_models_motion_02 downtown_race_kumi_variant_texture_models_motion_02
#include "src/OBJECT/shared/assets/enemy/kumi/kumi_texture_uv_assets.inc"

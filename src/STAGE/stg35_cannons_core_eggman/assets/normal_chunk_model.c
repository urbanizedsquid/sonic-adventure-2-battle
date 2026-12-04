#include "assets/stg35D/f003_turret_texture_l.inc"

#include "samt/core.h"
#include "samt/ninja/njtexture.h"

extern char gunEnemyBodyTextureName[9];
extern char gunEnemyLogoTextureName[12];
extern char gunEnemyNumberTextureName[10];

char cannons_core_eggman_f003_turret_texture_list_gun01_name[6] = {
ASSET_cannons_core_eggman_f003_turret_texture_list_gun01_name
};

NJS_TEXNAME cannons_core_eggman_f003_turret_texture_list_texture_names[4] = {
#include "assets/stg35D/cannons_core_eggman_f003_turret_texture_list_texture_names.inc"
    { cannons_core_eggman_f003_turret_texture_list_texture_names_fields_0(gunEnemyBodyTextureName) },
    { cannons_core_eggman_f003_turret_texture_list_texture_names_fields_1(cannons_core_eggman_f003_turret_texture_list_gun01_name) },
    { cannons_core_eggman_f003_turret_texture_list_texture_names_fields_2(gunEnemyLogoTextureName) },
    { cannons_core_eggman_f003_turret_texture_list_texture_names_fields_3(gunEnemyNumberTextureName) },
};

NJS_TEXLIST kumi_enemy_texture_list_01 = {
#include "assets/stg35D/kumi_enemy_texture_list_01.inc"
    kumi_enemy_texture_list_01_fields_0(cannons_core_eggman_f003_turret_texture_list_texture_names)
};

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

#include "assets/stg59D/enemy_object_links.inc"

#include "samt/core.h"
#include "samt/ninja/ninja.h"

extern NJS_CNK_OBJECT shared_chunk_models_chunk_objects_6;
extern NJS_CNK_OBJECT kumi_enemy_chunk_object_02;
extern NJS_MKEY_A cannons_core_eggman_enemy_object_links_angle_keys[3];
extern NJS_MKEY_F cannons_core_eggman_enemy_object_links_vector_keys_01[3];
extern NJS_MDATA2 cannons_core_eggman_enemy_object_links_01_motion_tracks[7];
extern NJS_MOTION cannons_core_eggman_normal_chunk_model_motion_01;
extern NJS_MKEY_F cannons_core_eggman_enemy_object_links_vector_keys_02[5];
extern NJS_MKEY_F cannons_core_eggman_enemy_object_links_vector_keys_03[5];
extern NJS_MDATA2 cannons_core_eggman_enemy_object_links_02_motion_tracks[7];
extern NJS_MOTION cannons_core_eggman_normal_chunk_model_motion_02;
extern NJS_TEXNAME stg35_enemy_object_links_pointer_table[4];
extern NJS_TEXLIST kumi_enemy_texture_list_02;
extern char gunEnemyBodyTextureName[9];
extern char gunEnemyLogoTextureName[12];
extern char gunEnemyNumberTextureName[10];
extern char cannons_core_eggman_f003_turret_texture_list_gun01_name[6];

NJS_CNK_OBJECT kumi_enemy_chunk_object_02 = {
#include "assets/stg59D/kumi_enemy_chunk_object_02.inc"
    kumi_enemy_chunk_object_02_fields_0(NULL, &shared_chunk_models_chunk_objects_6, NULL)
};

NJS_MKEY_A cannons_core_eggman_enemy_object_links_angle_keys[3] = {
ASSET_death_chamber_2p_enemy_object_links_angle_keys
};

NJS_MKEY_F cannons_core_eggman_enemy_object_links_vector_keys_01[3] = {
ASSET_death_chamber_2p_enemy_object_links_vector_keys_01
};

NJS_MDATA2 cannons_core_eggman_enemy_object_links_01_motion_tracks[7] = {
#include "assets/stg59D/death_chamber_2p_enemy_object_links_01_motion_tracks.inc"
    { death_chamber_2p_enemy_object_links_01_motion_tracks_fields_0(NULL, NULL) },
    { death_chamber_2p_enemy_object_links_01_motion_tracks_fields_1(NULL, cannons_core_eggman_enemy_object_links_angle_keys) },
    { death_chamber_2p_enemy_object_links_01_motion_tracks_fields_2(NULL, NULL) },
    { death_chamber_2p_enemy_object_links_01_motion_tracks_fields_3(NULL, NULL) },
    { death_chamber_2p_enemy_object_links_01_motion_tracks_fields_4(NULL, NULL) },
    { death_chamber_2p_enemy_object_links_01_motion_tracks_fields_5(NULL, NULL) },
    { death_chamber_2p_enemy_object_links_01_motion_tracks_fields_6(cannons_core_eggman_enemy_object_links_vector_keys_01, NULL) },
};

NJS_MOTION cannons_core_eggman_normal_chunk_model_motion_01 = {
#include "assets/stg59D/death_chamber_2p_enemy_object_links_motion_01.inc"
    death_chamber_2p_enemy_object_links_motion_01_fields_0(cannons_core_eggman_enemy_object_links_01_motion_tracks)
};

NJS_MKEY_F cannons_core_eggman_enemy_object_links_vector_keys_02[5] = {
ASSET_death_chamber_2p_enemy_object_links_vector_keys_02
};

NJS_MKEY_F cannons_core_eggman_enemy_object_links_vector_keys_03[5] = {
ASSET_death_chamber_2p_enemy_object_links_vector_keys_03
};

NJS_MDATA2 cannons_core_eggman_enemy_object_links_02_motion_tracks[7] = {
#include "assets/stg59D/death_chamber_2p_enemy_object_links_02_motion_tracks.inc"
    { death_chamber_2p_enemy_object_links_02_motion_tracks_fields_0(NULL, NULL) },
    { death_chamber_2p_enemy_object_links_02_motion_tracks_fields_1(NULL, NULL) },
    { death_chamber_2p_enemy_object_links_02_motion_tracks_fields_2(NULL, NULL) },
    { death_chamber_2p_enemy_object_links_02_motion_tracks_fields_3(NULL, NULL) },
    { death_chamber_2p_enemy_object_links_02_motion_tracks_fields_4(cannons_core_eggman_enemy_object_links_vector_keys_02, NULL) },
    { death_chamber_2p_enemy_object_links_02_motion_tracks_fields_5(cannons_core_eggman_enemy_object_links_vector_keys_03, NULL) },
    { death_chamber_2p_enemy_object_links_02_motion_tracks_fields_6(NULL, NULL) },
};

NJS_MOTION cannons_core_eggman_normal_chunk_model_motion_02 = {
#include "assets/stg59D/death_chamber_2p_enemy_object_links_motion_02.inc"
    death_chamber_2p_enemy_object_links_motion_02_fields_0(cannons_core_eggman_enemy_object_links_02_motion_tracks)
};

NJS_TEXNAME stg35_enemy_object_links_pointer_table[4] = {
#include "assets/stg59D/death_chamber_2p_enemy_object_links_texture_names.inc"
    { death_chamber_2p_enemy_object_links_texture_names_fields_0(gunEnemyBodyTextureName) },
    { death_chamber_2p_enemy_object_links_texture_names_fields_1(cannons_core_eggman_f003_turret_texture_list_gun01_name) },
    { death_chamber_2p_enemy_object_links_texture_names_fields_2(gunEnemyLogoTextureName) },
    { death_chamber_2p_enemy_object_links_texture_names_fields_3(gunEnemyNumberTextureName) },
};

NJS_TEXLIST kumi_enemy_texture_list_02 = {
#include "assets/stg59D/kumi_enemy_texture_list_02.inc"
    kumi_enemy_texture_list_02_fields_0(stg35_enemy_object_links_pointer_table)
};

#include "assets/stg35D/object_meshes.inc"

#include "src/OBJECT/shared/assets/scene/models/object_mesh_tables.inc"

extern NJS_CNK_OBJECT KumiEnemyObject03Child1ChunkObject;
extern NJS_CNK_OBJECT kumi_enemy_chunk_object_03;
extern NJS_MKEY_A cannons_core_eggman_object_meshes_angle_keys[3];
extern NJS_MKEY_F cannons_core_eggman_object_meshes_vector_keys[3];
extern NJS_MDATA2 cannons_core_eggman_object_meshes_motion_tracks[7];
extern NJS_MOTION cannons_core_eggman_object_meshes_motion;
extern char cannons_core_eggman_object_meshes_sikake_01_128_name[14];
extern NJS_TEXNAME cannons_core_eggman_object_meshes_texture_names[2];
extern NJS_TEXLIST kumi_enemy_texture_list_03;
extern char gunEnemyBodyTextureName[9];

NJS_CNK_OBJECT kumi_enemy_chunk_object_03 = {
#include "assets/stg35D/kumi_enemy_chunk_object_03.inc"
    kumi_enemy_chunk_object_03_fields_0(NULL, &KumiEnemyObject03Child1ChunkObject, NULL)
};

NJS_MKEY_A cannons_core_eggman_object_meshes_angle_keys[3] = {
ASSET_cannons_core_eggman_object_meshes_angle_keys
};

NJS_MKEY_F cannons_core_eggman_object_meshes_vector_keys[3] = {
ASSET_cannons_core_eggman_object_meshes_vector_keys
};

NJS_MDATA2 cannons_core_eggman_object_meshes_motion_tracks[7] = {
#include "assets/stg35D/cannons_core_eggman_object_meshes_motion_tracks.inc"
    { cannons_core_eggman_object_meshes_motion_tracks_fields_0(NULL, NULL) },
    { cannons_core_eggman_object_meshes_motion_tracks_fields_1(NULL, NULL) },
    { cannons_core_eggman_object_meshes_motion_tracks_fields_2(NULL, NULL) },
    { cannons_core_eggman_object_meshes_motion_tracks_fields_3(NULL, cannons_core_eggman_object_meshes_angle_keys) },
    { cannons_core_eggman_object_meshes_motion_tracks_fields_4(NULL, NULL) },
    { cannons_core_eggman_object_meshes_motion_tracks_fields_5(NULL, NULL) },
    { cannons_core_eggman_object_meshes_motion_tracks_fields_6(cannons_core_eggman_object_meshes_vector_keys, NULL) },
};

NJS_MOTION cannons_core_eggman_object_meshes_motion = {
#include "assets/stg35D/cannons_core_eggman_object_meshes_motion.inc"
    cannons_core_eggman_object_meshes_motion_fields_0(cannons_core_eggman_object_meshes_motion_tracks)
};

char cannons_core_eggman_object_meshes_sikake_01_128_name[14] __attribute__((aligned(4))) = "sikake_01_128";

NJS_TEXNAME cannons_core_eggman_object_meshes_texture_names[2] = {
#include "assets/stg35D/cannons_core_eggman_object_meshes_texture_names.inc"
    { cannons_core_eggman_object_meshes_texture_names_fields_0(gunEnemyBodyTextureName) },
    { cannons_core_eggman_object_meshes_texture_names_fields_1(cannons_core_eggman_object_meshes_sikake_01_128_name) },
};

NJS_TEXLIST kumi_enemy_texture_list_03 = {
#include "assets/stg35D/kumi_enemy_texture_list_03.inc"
    kumi_enemy_texture_list_03_fields_0(cannons_core_eggman_object_meshes_texture_names)
};

#include "assets/stg35D/ninja_meshes.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
#include "OBJECT/chunk_normal_stream17.h"
size_assert(CnkNormalStream17,420);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[83];
    Uint32 end;
} CnkNormalStream83;
size_assert(CnkNormalStream83,2004);
extern Sint16 cannons_core_eggman_ninja_meshes_model_polygons[167];
extern CnkNormalStream17 cannons_core_eggman_ninja_meshes_01_vertices;
extern NJS_CNK_MODEL cannons_core_eggman_ninja_meshes_model;
extern NJS_CNK_OBJECT cannons_core_eggman_ninja_meshes_object;
extern Sint16 cannons_core_eggman_ninja_meshes_model_02_polygons[649];
extern CnkNormalStream83 cannons_core_eggman_ninja_meshes_02_vertices;
extern NJS_CNK_MODEL cannons_core_eggman_ninja_meshes_model_02;

Sint16 cannons_core_eggman_ninja_meshes_model_polygons[167] = {
ASSET_cannons_core_eggman_ninja_meshes_model_polygons
};

CnkNormalStream17 cannons_core_eggman_ninja_meshes_01_vertices = {
ASSET_cannons_core_eggman_ninja_meshes_01_vertices
};

NJS_CNK_MODEL cannons_core_eggman_ninja_meshes_model = {
#include "assets/stg35D/cannons_core_eggman_ninja_meshes_model.inc"
    cannons_core_eggman_ninja_meshes_model_fields_0((Sint32*)&cannons_core_eggman_ninja_meshes_01_vertices, cannons_core_eggman_ninja_meshes_model_polygons)
};

NJS_CNK_OBJECT cannons_core_eggman_ninja_meshes_object = {
#include "assets/stg35D/cannons_core_eggman_ninja_meshes_object.inc"
    cannons_core_eggman_ninja_meshes_object_fields_0(&cannons_core_eggman_ninja_meshes_model, NULL, NULL)
};

Sint16 cannons_core_eggman_ninja_meshes_model_02_polygons[649] = {
ASSET_cannons_core_eggman_ninja_meshes_model_02_polygons
};

CnkNormalStream83 cannons_core_eggman_ninja_meshes_02_vertices = {
ASSET_cannons_core_eggman_ninja_meshes_02_vertices
};

NJS_CNK_MODEL cannons_core_eggman_ninja_meshes_model_02 = {
#include "assets/stg35D/cannons_core_eggman_ninja_meshes_model_02.inc"
    cannons_core_eggman_ninja_meshes_model_02_fields_0((Sint32*)&cannons_core_eggman_ninja_meshes_02_vertices, cannons_core_eggman_ninja_meshes_model_02_polygons)
};

size_assert(NJS_CNK_OBJECT, 56);
size_assert(NJS_MDATA2, 16);
size_assert(NJS_MOTION, 12);

NJS_CNK_OBJECT kumi_enemy_chunk_object_04 = {
#include "assets/stg35D/kumi_enemy_chunk_object_04.inc"
    kumi_enemy_chunk_object_04_fields_0(&cannons_core_eggman_ninja_meshes_model_02, &cannons_core_eggman_ninja_meshes_object, NULL)
};

NJS_MKEY_F cannons_core_eggman_ninja_meshes_vector_keys[3] = {
ASSET_cannons_core_eggman_ninja_meshes_vector_keys
};

NJS_MDATA2 cannons_core_eggman_ninja_meshes_motion_tracks[2] = {
#include "assets/stg35D/cannons_core_eggman_ninja_meshes_motion_tracks.inc"
    { cannons_core_eggman_ninja_meshes_motion_tracks_fields_0(NULL, NULL) },
    { cannons_core_eggman_ninja_meshes_motion_tracks_fields_1(cannons_core_eggman_ninja_meshes_vector_keys, NULL) },
};

NJS_MOTION cannons_core_eggman_ninja_meshes_motion = {
#include "assets/stg35D/cannons_core_eggman_ninja_meshes_motion.inc"
    cannons_core_eggman_ninja_meshes_motion_fields_0(cannons_core_eggman_ninja_meshes_motion_tracks)
};

#include "src/OBJECT/shared/assets/enemy/kumi/kumi_texture_and_uv_program.inc"

#include "assets/stg35D/normal_chunk_model_collisions.inc"

#include "src/STAGE/shared/assets/scene/prop_geometry/normal_chunk_model.inc"

#include "OBJECT/enemy_motion_entry_gc.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"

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
extern NJS_CNK_MODEL cannons_core_eggman_ninja_meshes_model;
extern NJS_CNK_MODEL cannons_core_eggman_ninja_meshes_model_02;
extern NJS_MOTION kumiEnemyVariantMotion;
extern NJS_MOTION cannons_core_eggman_object_meshes_motion;
extern NJS_MOTION cannons_core_eggman_normal_chunk_model_motion_01;
extern NJS_MOTION cannons_core_eggman_normal_chunk_model_motion_02;
extern NJS_MOTION cannons_core_eggman_ninja_meshes_motion;

s16 cannonscoreeggman_normal_chunk_model_halfwords[342] = {
ASSET_lbl_35_data_10394C
};

UVCHANGEINFO kumi_enemy_resource_descriptor_01 = {
#include "assets/stg35D/kumi_enemy_resource_descriptor_01.inc"
    kumi_enemy_resource_descriptor_01_fields_0(NULL, cannonscoreeggman_normal_chunk_model_halfwords, NULL, NULL, NULL)
};

CCL_INFO kumi_enemy_collision_shapes[4] = {
ASSET_kumi_enemy_collision_shapes
};

NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_01[6] = {
#include "assets/stg35D/kumi_enemy_chunk_model_pointers_01.inc"
    kumi_enemy_chunk_model_pointers_01_fields_0(&KumiEnemyChild1ChunkModel, &KumiEnemyChild4ChunkModel, &KumiEnemyChild3ChunkModel, &KumiEnemyChild5ChunkModel, &KumiEnemyChild2ChunkModel),
};

NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_02[7] = {
#include "assets/stg35D/kumi_enemy_chunk_model_pointers_02.inc"
    kumi_enemy_chunk_model_pointers_02_fields_0(&shared_chunk_models_chunk_models_2, &shared_chunk_models_chunk_models_3, &shared_chunk_models_chunk_models_4, &shared_chunk_models_chunk_models_1, &shared_chunk_models_chunk_models_5, &shared_chunk_models_chunk_models_6),
};

NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_03[6] = {
#include "assets/stg35D/kumi_enemy_chunk_model_pointers_03.inc"
    kumi_enemy_chunk_model_pointers_03_fields_0(&KumiEnemyObject03Child5ChunkModel, &KumiEnemyObject03Child3ChunkModel, &KumiEnemyObject03Child2ChunkModel, &KumiEnemyObject03Child6ChunkModel, &KumiEnemyObject03Child1ChunkModel),
};

NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_04[3] = {
#include "assets/stg35D/kumi_enemy_chunk_model_pointers_04.inc"
    kumi_enemy_chunk_model_pointers_04_fields_0(&cannons_core_eggman_ninja_meshes_model, &cannons_core_eggman_ninja_meshes_model_02),
};

NJS_TEXLIST kumi_enemy_texture_list_05[9] = {
#include "assets/stg35D/kumi_enemy_texture_list_05.inc"
    { kumi_enemy_texture_list_05_fields_0(cannons_core_eggman_normal_chunk_model_texture_names_01) },
    { kumi_enemy_texture_list_05_fields_1(cannons_core_eggman_normal_chunk_model_texture_names_02) },
    { kumi_enemy_texture_list_05_fields_2(cannons_core_eggman_normal_chunk_model_texture_names_03) },
    { kumi_enemy_texture_list_05_fields_3(cannons_core_eggman_normal_chunk_model_texture_names_04) },
    { kumi_enemy_texture_list_05_fields_4(cannons_core_eggman_normal_chunk_model_texture_names_05) },
    { kumi_enemy_texture_list_05_fields_5(cannons_core_eggman_normal_chunk_model_texture_names_06) },
    { kumi_enemy_texture_list_05_fields_6(cannons_core_eggman_normal_chunk_model_texture_names_07) },
    { kumi_enemy_texture_list_05_fields_7(cannons_core_eggman_normal_chunk_model_texture_names_08) },
    { kumi_enemy_texture_list_05_fields_8(cannons_core_eggman_normal_chunk_model_texture_names_09) },
};

GC_GolemMotionEntry kumi_enemy_resource_descriptor_02[6] = {
#include "assets/stg35D/kumi_enemy_resource_descriptor_02.inc"
    { kumi_enemy_resource_descriptor_02_fields_0(&kumiEnemyVariantMotion) },
    { kumi_enemy_resource_descriptor_02_fields_1(&cannons_core_eggman_object_meshes_motion) },
    { kumi_enemy_resource_descriptor_02_fields_2(&cannons_core_eggman_normal_chunk_model_motion_01) },
    { kumi_enemy_resource_descriptor_02_fields_3(&cannons_core_eggman_normal_chunk_model_motion_02) },
    { kumi_enemy_resource_descriptor_02_fields_4(&cannons_core_eggman_ninja_meshes_motion) },
    { kumi_enemy_resource_descriptor_02_fields_5(&cannons_core_eggman_ninja_meshes_motion) },
};

char kumi_enemy_e_g_kumitex_name[] __attribute__((aligned(4))) = "E_G_KUMITEX";
char kumi_enemy_man_tex_name[] __attribute__((aligned(4))) = "ManTex";
char kumi_enemy_e_b_kumitex_name[] __attribute__((aligned(4))) = "E_B_KUMITEX";
char kumi_enemy_e_s_kumitex_name[] __attribute__((aligned(4))) = "E_S_KUMITEX";
char kumi_enemy_e_e_kumitex_name[] __attribute__((aligned(4))) = "E_E_KUMITEX";
char kumi_enemy_e_kumitex_name[] __attribute__((aligned(4))) = "E_KUMITEX";

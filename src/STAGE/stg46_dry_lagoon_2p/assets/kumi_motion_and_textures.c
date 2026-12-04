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

#include "assets/stg46D/kumi_motion_and_textures.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/njtexture.h"

extern NJS_CNK_OBJECT shared_chunk_models_chunk_objects_6;
extern char gunEnemyBodyTextureName[9];
extern char dry_lagoon_2p_family_f003_models_gun01_texture_name[6];
extern char gunEnemyLogoTextureName[12];
extern char gunEnemyNumberTextureName[10];

NJS_CNK_OBJECT kumi_enemy_chunk_object_02 = {
#include "assets/stg46D/kumi_enemy_chunk_object_02.inc"
    kumi_enemy_chunk_object_02_fields_0(NULL, &shared_chunk_models_chunk_objects_6, NULL)
};

NJS_MKEY_A dry_lagoon_2p_kumi_motion_angle_keys[3] = {
ASSET_dry_lagoon_2p_kumi_motion_angle_keys
};

NJS_MKEY_F dry_lagoon_2p_kumi_motion_vector_keys_01[3] = {
ASSET_dry_lagoon_2p_kumi_motion_vector_keys_01
};

NJS_MDATA2 dry_lagoon_2p_kumi_motion_01_motion_tracks[7] = {
#include "assets/stg46D/dry_lagoon_2p_kumi_motion_01_motion_tracks.inc"
    { dry_lagoon_2p_kumi_motion_01_motion_tracks_fields_0(NULL, NULL) },
    { dry_lagoon_2p_kumi_motion_01_motion_tracks_fields_1(NULL, dry_lagoon_2p_kumi_motion_angle_keys) },
    { dry_lagoon_2p_kumi_motion_01_motion_tracks_fields_2(NULL, NULL) },
    { dry_lagoon_2p_kumi_motion_01_motion_tracks_fields_3(NULL, NULL) },
    { dry_lagoon_2p_kumi_motion_01_motion_tracks_fields_4(NULL, NULL) },
    { dry_lagoon_2p_kumi_motion_01_motion_tracks_fields_5(NULL, NULL) },
    { dry_lagoon_2p_kumi_motion_01_motion_tracks_fields_6(dry_lagoon_2p_kumi_motion_vector_keys_01, NULL) },
};

NJS_MOTION dry_lagoon_2p_kumi_motion_motion_01 = {
#include "assets/stg46D/dry_lagoon_2p_kumi_motion_motion_01.inc"
    dry_lagoon_2p_kumi_motion_motion_01_fields_0(dry_lagoon_2p_kumi_motion_01_motion_tracks)
};

NJS_MKEY_F dry_lagoon_2p_kumi_motion_vector_keys_02[5] = {
ASSET_dry_lagoon_2p_kumi_motion_vector_keys_02
};

NJS_MKEY_F dry_lagoon_2p_kumi_motion_vector_keys_03[5] = {
ASSET_dry_lagoon_2p_kumi_motion_vector_keys_03
};

NJS_MDATA2 dry_lagoon_2p_kumi_motion_02_motion_tracks[7] = {
#include "assets/stg46D/dry_lagoon_2p_kumi_motion_02_motion_tracks.inc"
    { dry_lagoon_2p_kumi_motion_02_motion_tracks_fields_0(NULL, NULL) },
    { dry_lagoon_2p_kumi_motion_02_motion_tracks_fields_1(NULL, NULL) },
    { dry_lagoon_2p_kumi_motion_02_motion_tracks_fields_2(NULL, NULL) },
    { dry_lagoon_2p_kumi_motion_02_motion_tracks_fields_3(NULL, NULL) },
    { dry_lagoon_2p_kumi_motion_02_motion_tracks_fields_4(dry_lagoon_2p_kumi_motion_vector_keys_02, NULL) },
    { dry_lagoon_2p_kumi_motion_02_motion_tracks_fields_5(dry_lagoon_2p_kumi_motion_vector_keys_03, NULL) },
    { dry_lagoon_2p_kumi_motion_02_motion_tracks_fields_6(NULL, NULL) },
};

NJS_MOTION dry_lagoon_2p_kumi_motion_motion_02 = {
#include "assets/stg46D/dry_lagoon_2p_kumi_motion_motion_02.inc"
    dry_lagoon_2p_kumi_motion_motion_02_fields_0(dry_lagoon_2p_kumi_motion_02_motion_tracks)
};

NJS_TEXNAME dry_lagoon_2p_kumi_motion_texture_names[4] = {
#include "assets/stg46D/dry_lagoon_2p_kumi_motion_texture_names.inc"
    { dry_lagoon_2p_kumi_motion_texture_names_fields_0(gunEnemyBodyTextureName) },
    { dry_lagoon_2p_kumi_motion_texture_names_fields_1(dry_lagoon_2p_family_f003_models_gun01_texture_name) },
    { dry_lagoon_2p_kumi_motion_texture_names_fields_2(gunEnemyLogoTextureName) },
    { dry_lagoon_2p_kumi_motion_texture_names_fields_3(gunEnemyNumberTextureName) },
};

NJS_TEXLIST kumi_enemy_texture_list_02 = {
#include "assets/stg46D/kumi_enemy_texture_list_02.inc"
    kumi_enemy_texture_list_02_fields_0(dry_lagoon_2p_kumi_motion_texture_names)
};

#include "assets/stg46D/kumi_motion_and_textures_motion_channels.inc"

#include "src/OBJECT/shared/assets/scene/models/object_mesh_tables.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/njtexture.h"

extern NJS_CNK_OBJECT KumiEnemyObject03Child1ChunkObject;
extern char gunEnemyBodyTextureName[9];

NJS_CNK_OBJECT kumi_enemy_chunk_object_03 = {
#include "assets/stg46D/kumi_enemy_chunk_object_03.inc"
    kumi_enemy_chunk_object_03_fields_0(NULL, &KumiEnemyObject03Child1ChunkObject, NULL)
};

NJS_MKEY_A dry_lagoon_2p_object_meshes_angle_keys[3] = {
ASSET_dry_lagoon_2p_object_meshes_angle_keys
};

NJS_MKEY_F dry_lagoon_2p_object_meshes_vector_keys[3] = {
ASSET_dry_lagoon_2p_object_meshes_vector_keys
};

NJS_MDATA2 dry_lagoon_2p_object_meshes_motion_tracks[7] = {
#include "assets/stg46D/dry_lagoon_2p_object_meshes_motion_tracks.inc"
    { dry_lagoon_2p_object_meshes_motion_tracks_fields_0(NULL, NULL) },
    { dry_lagoon_2p_object_meshes_motion_tracks_fields_1(NULL, NULL) },
    { dry_lagoon_2p_object_meshes_motion_tracks_fields_2(NULL, NULL) },
    { dry_lagoon_2p_object_meshes_motion_tracks_fields_3(NULL, dry_lagoon_2p_object_meshes_angle_keys) },
    { dry_lagoon_2p_object_meshes_motion_tracks_fields_4(NULL, NULL) },
    { dry_lagoon_2p_object_meshes_motion_tracks_fields_5(NULL, NULL) },
    { dry_lagoon_2p_object_meshes_motion_tracks_fields_6(dry_lagoon_2p_object_meshes_vector_keys, NULL) },
};

NJS_MOTION dry_lagoon_2p_object_meshes_motion = {
#include "assets/stg46D/dry_lagoon_2p_object_meshes_motion.inc"
    dry_lagoon_2p_object_meshes_motion_fields_0(dry_lagoon_2p_object_meshes_motion_tracks)
};

char dry_lagoon_2p_object_meshes_sikake_01_128_name[14] = {
ASSET_dry_lagoon_2p_object_meshes_sikake_01_128_name
};

NJS_TEXNAME dry_lagoon_2p_object_meshes_texture_names[2] = {
#include "assets/stg46D/dry_lagoon_2p_object_meshes_texture_names.inc"
    { dry_lagoon_2p_object_meshes_texture_names_fields_0(gunEnemyBodyTextureName) },
    { dry_lagoon_2p_object_meshes_texture_names_fields_1(dry_lagoon_2p_object_meshes_sikake_01_128_name) },
};

NJS_TEXLIST kumi_enemy_texture_list_03 = {
#include "assets/stg46D/kumi_enemy_texture_list_03.inc"
    kumi_enemy_texture_list_03_fields_0(dry_lagoon_2p_object_meshes_texture_names)
};

#include "assets/stg46D/ninja_meshes_position_tracks.inc"

#include "src/OBJECT/shared/assets/enemy/kumi/kumi_variant_three_meshes.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"


NJS_CNK_OBJECT kumi_enemy_chunk_object_04 = {
#include "assets/stg46D/kumi_enemy_chunk_object_04.inc"
    kumi_enemy_chunk_object_04_fields_0(&shared_ninja_meshes_chunk_models_10, &shared_ninja_meshes_chunk_objects_8, NULL)
};

NJS_MKEY_F dry_lagoon_2p_ninja_meshes_vector_keys[3] = {
ASSET_dry_lagoon_2p_ninja_meshes_vector_keys
};

NJS_MDATA2 dry_lagoon_2p_ninja_meshes_02_motion_tracks[2] = {
#include "assets/stg46D/dry_lagoon_2p_ninja_meshes_02_motion_tracks.inc"
    { dry_lagoon_2p_ninja_meshes_02_motion_tracks_fields_0(NULL, NULL) },
    { dry_lagoon_2p_ninja_meshes_02_motion_tracks_fields_1(dry_lagoon_2p_ninja_meshes_vector_keys, NULL) },
};

NJS_MOTION dry_lagoon_2p_ninja_meshes_motion_02 = {
#include "assets/stg46D/dry_lagoon_2p_ninja_meshes_motion_02.inc"
    dry_lagoon_2p_ninja_meshes_motion_02_fields_0(dry_lagoon_2p_ninja_meshes_02_motion_tracks)
};


/* Stage46 bindings for the shared Kumi effect and variants. */

#include "assets/stg15D/kumi_effect_and_variants.inc"

#include "OBJECT/chunk_geometry.h"
#include "OBJECT/enemy_motion_entry_gc.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include <include/MAIN/chunk_texture_animation.h>

size_assert(NJS_CNK_MODEL, 24);
size_assert(NJS_CNK_OBJECT, 56);
size_assert(NJS_TEXNAME, 12);
size_assert(NJS_TEXLIST, 8);
size_assert(ChunkMaterialAnimationGC, 36);
size_assert(CCL_INFO, 48);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[66];
    Uint32 end;
} CnkNormalStream66;
size_assert(CnkNormalStream66, 1596);

#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)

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
extern NJS_CNK_MODEL shared_ninja_meshes_chunk_models_9;
extern NJS_CNK_MODEL shared_ninja_meshes_chunk_models_10;

extern NJS_MOTION kumiEnemyVariantMotion;
extern NJS_MOTION dry_lagoon_2p_object_meshes_motion;
extern NJS_MOTION dry_lagoon_2p_kumi_motion_motion_01;
extern NJS_MOTION dry_lagoon_2p_kumi_motion_motion_02;
extern NJS_MOTION dry_lagoon_2p_ninja_meshes_motion_02;

char stg46_pika01_name[7] __attribute__((aligned(4))) = "pika01";
char stg46_pika02_name[7] __attribute__((aligned(4))) = "pika02";
char stg46_pika03_name[7] __attribute__((aligned(4))) = "pika03";
char stg46_pika04_name[7] __attribute__((aligned(4))) = "pika04";
char stg46_pika05_name[7] __attribute__((aligned(4))) = "pika05";
char stg46_pika06_name[7] __attribute__((aligned(4))) = "pika06";
char stg46_pika07_name[7] __attribute__((aligned(4))) = "pika07";
char stg46_pika08_name[7] __attribute__((aligned(4))) = "pika08";
char stg46_pika09_name[7] __attribute__((aligned(4))) = "pika09";

NJS_TEXNAME stg46_kumi_effect_and_variants_pointer_table[9] = {
#include "assets/stg15D/shared_kumi_effect_and_variants_texture_names.inc"
    { shared_kumi_effect_and_variants_texture_names_fields_0(stg46_pika01_name) },
    { shared_kumi_effect_and_variants_texture_names_fields_1(stg46_pika02_name) },
    { shared_kumi_effect_and_variants_texture_names_fields_2(stg46_pika03_name) },
    { shared_kumi_effect_and_variants_texture_names_fields_3(stg46_pika04_name) },
    { shared_kumi_effect_and_variants_texture_names_fields_4(stg46_pika05_name) },
    { shared_kumi_effect_and_variants_texture_names_fields_5(stg46_pika06_name) },
    { shared_kumi_effect_and_variants_texture_names_fields_6(stg46_pika07_name) },
    { shared_kumi_effect_and_variants_texture_names_fields_7(stg46_pika08_name) },
    { shared_kumi_effect_and_variants_texture_names_fields_8(stg46_pika09_name) },
};

NJS_TEXLIST kumi_enemy_texture_list_04 = {
#include "assets/stg15D/kumi_enemy_texture_list_04.inc"
    kumi_enemy_texture_list_04_fields_0(stg46_kumi_effect_and_variants_pointer_table)
};

Sint16 dry_lagoon_2p_kumi_enemy_chunk_model_polygon_stream[498] = {
ASSET_shared_kumi_effect_and_variants_signed_halfwords_1
};

CnkNormalStream66 dry_lagoon_2p_kumi_effect_and_variants_vertex_commands = {
ASSET_shared_kumi_effect_and_variants_vertex_commands
};

NJS_CNK_MODEL kumi_enemy_chunk_model = {
#include "assets/stg15D/kumi_enemy_chunk_model.inc"
    kumi_enemy_chunk_model_fields_0((Sint32 *)&dry_lagoon_2p_kumi_effect_and_variants_vertex_commands, dry_lagoon_2p_kumi_enemy_chunk_model_polygon_stream)
};

NJS_CNK_OBJECT kumi_enemy_chunk_object_05 = {
#include "assets/stg15D/kumi_enemy_chunk_object_05.inc"
    kumi_enemy_chunk_object_05_fields_0(&kumi_enemy_chunk_model, NULL, NULL)
};

s16 shared_kumi_effect_and_variants_signed_halfwords_2_2[342] = {
ASSET_shared_kumi_effect_and_variants_signed_halfwords_2
};

ChunkMaterialAnimationGC kumi_enemy_resource_descriptor_01 = {
#include "assets/stg15D/kumi_enemy_resource_descriptor_01.inc"
    kumi_enemy_resource_descriptor_01_fields_0(NULL, (const ChunkAnimationKeys *)shared_kumi_effect_and_variants_signed_halfwords_2_2, NULL, NULL, NULL)
};

CCL_INFO kumi_enemy_collision_shapes[4] = {
ASSET_kumi_enemy_collision_shapes
};

NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_01[6] = {
#include "assets/stg15D/kumi_enemy_chunk_model_pointers_01.inc"
    kumi_enemy_chunk_model_pointers_01_fields_0(&KumiEnemyChild1ChunkModel, &KumiEnemyChild4ChunkModel, &KumiEnemyChild3ChunkModel, &KumiEnemyChild5ChunkModel, &KumiEnemyChild2ChunkModel),
};

NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_02[7] = {
#include "assets/stg15D/kumi_enemy_chunk_model_pointers_02.inc"
    kumi_enemy_chunk_model_pointers_02_fields_0(&shared_chunk_models_chunk_models_2, &shared_chunk_models_chunk_models_3, &shared_chunk_models_chunk_models_4, &shared_chunk_models_chunk_models_1, &shared_chunk_models_chunk_models_5, &shared_chunk_models_chunk_models_6),
};

NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_03[6] = {
#include "assets/stg15D/kumi_enemy_chunk_model_pointers_03.inc"
    kumi_enemy_chunk_model_pointers_03_fields_0(&KumiEnemyObject03Child5ChunkModel, &KumiEnemyObject03Child3ChunkModel, &KumiEnemyObject03Child2ChunkModel, &KumiEnemyObject03Child6ChunkModel, &KumiEnemyObject03Child1ChunkModel),
};

NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_04[3] = {
#include "assets/stg15D/kumi_enemy_chunk_model_pointers_04.inc"
    kumi_enemy_chunk_model_pointers_04_fields_0(&shared_ninja_meshes_chunk_models_9, &shared_ninja_meshes_chunk_models_10),
};

NJS_TEXLIST kumi_enemy_texture_list_05[9] = {
#include "assets/stg15D/kumi_enemy_texture_list_05.inc"
    { kumi_enemy_texture_list_05_fields_0(&stg46_kumi_effect_and_variants_pointer_table[0]) },
    { kumi_enemy_texture_list_05_fields_1(&stg46_kumi_effect_and_variants_pointer_table[1]) },
    { kumi_enemy_texture_list_05_fields_2(&stg46_kumi_effect_and_variants_pointer_table[2]) },
    { kumi_enemy_texture_list_05_fields_3(&stg46_kumi_effect_and_variants_pointer_table[3]) },
    { kumi_enemy_texture_list_05_fields_4(&stg46_kumi_effect_and_variants_pointer_table[4]) },
    { kumi_enemy_texture_list_05_fields_5(&stg46_kumi_effect_and_variants_pointer_table[5]) },
    { kumi_enemy_texture_list_05_fields_6(&stg46_kumi_effect_and_variants_pointer_table[6]) },
    { kumi_enemy_texture_list_05_fields_7(&stg46_kumi_effect_and_variants_pointer_table[7]) },
    { kumi_enemy_texture_list_05_fields_8(&stg46_kumi_effect_and_variants_pointer_table[8]) },
};

GC_GolemMotionEntry kumi_enemy_resource_descriptor_02[6] = {
#include "assets/stg15D/kumi_enemy_resource_descriptor_02.inc"
    { kumi_enemy_resource_descriptor_02_fields_0(&kumiEnemyVariantMotion) },
    { kumi_enemy_resource_descriptor_02_fields_1(&dry_lagoon_2p_object_meshes_motion) },
    { kumi_enemy_resource_descriptor_02_fields_2(&dry_lagoon_2p_kumi_motion_motion_01) },
    { kumi_enemy_resource_descriptor_02_fields_3(&dry_lagoon_2p_kumi_motion_motion_02) },
    { kumi_enemy_resource_descriptor_02_fields_4(&dry_lagoon_2p_ninja_meshes_motion_02) },
    { kumi_enemy_resource_descriptor_02_fields_5(&dry_lagoon_2p_ninja_meshes_motion_02) },
};

char kumi_enemy_e_g_kumitex_name[] __attribute__((aligned(4))) = "E_G_KUMITEX";
char kumi_enemy_man_tex_name[] __attribute__((aligned(4))) = "ManTex";
char kumi_enemy_e_b_kumitex_name[] __attribute__((aligned(4))) = "E_B_KUMITEX";
char kumi_enemy_e_s_kumitex_name[] __attribute__((aligned(4))) = "E_S_KUMITEX";
char kumi_enemy_e_e_kumitex_name[] __attribute__((aligned(4))) = "E_E_KUMITEX";
char kumi_enemy_e_kumitex_name[] __attribute__((aligned(4))) = "E_KUMITEX";

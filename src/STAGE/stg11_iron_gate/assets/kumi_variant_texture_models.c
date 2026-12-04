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

/* Keep the Stage11 bindings for the shared provider. */

#include "assets/stg38D/kumi_variant_texture_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

extern NJS_CNK_OBJECT shared_chunk_models_chunk_objects_6;
extern char gunEnemyBodyTextureName[9];
extern char iron_gate_gun01_label_2[6];
extern char gunEnemyLogoTextureName[12];
extern char gunEnemyNumberTextureName[10];

NJS_CNK_OBJECT kumi_enemy_chunk_object_02 = {
#include "assets/stg38D/kumi_enemy_chunk_object_02.inc"
    kumi_enemy_chunk_object_02_fields_0(NULL, &shared_chunk_models_chunk_objects_6, NULL)
};

NJS_MKEY_A shared_kumi_variant_texture_models_angle_keys[3] = {
ASSET_shared_kumi_variant_texture_models_angle_keys
};

NJS_MKEY_F shared_kumi_variant_texture_models_float_keys_1[3] = {
ASSET_shared_kumi_variant_texture_models_float_keys_1
};

NJS_MDATA2 shared_kumi_variant_texture_models_motion_tracks_1[7] = {
#include "assets/stg38D/shared_kumi_variant_texture_models_motion_tracks_1.inc"
    { shared_kumi_variant_texture_models_motion_tracks_1_fields_0(NULL, NULL) },
    { shared_kumi_variant_texture_models_motion_tracks_1_fields_1(NULL, shared_kumi_variant_texture_models_angle_keys) },
    { shared_kumi_variant_texture_models_motion_tracks_1_fields_2(NULL, NULL) },
    { shared_kumi_variant_texture_models_motion_tracks_1_fields_3(NULL, NULL) },
    { shared_kumi_variant_texture_models_motion_tracks_1_fields_4(NULL, NULL) },
    { shared_kumi_variant_texture_models_motion_tracks_1_fields_5(NULL, NULL) },
    { shared_kumi_variant_texture_models_motion_tracks_1_fields_6(shared_kumi_variant_texture_models_float_keys_1, NULL) },
};

NJS_MOTION iron_gate_kumi_variant_texture_models_motion_01 = {
#include "assets/stg38D/cannons_core_knuckles_kumi_variant_texture_models_motion_01.inc"
    cannons_core_knuckles_kumi_variant_texture_models_motion_01_fields_0(shared_kumi_variant_texture_models_motion_tracks_1)
};

NJS_MKEY_F shared_kumi_variant_texture_models_float_keys_2[5] = {
ASSET_shared_kumi_variant_texture_models_float_keys_2
};

NJS_MKEY_F shared_kumi_variant_texture_models_float_keys_3[5] = {
ASSET_shared_kumi_variant_texture_models_float_keys_3
};

NJS_MDATA2 shared_kumi_variant_texture_models_motion_tracks_2[7] = {
#include "assets/stg38D/shared_kumi_variant_texture_models_motion_tracks_2.inc"
    { shared_kumi_variant_texture_models_motion_tracks_2_fields_0(NULL, NULL) },
    { shared_kumi_variant_texture_models_motion_tracks_2_fields_1(NULL, NULL) },
    { shared_kumi_variant_texture_models_motion_tracks_2_fields_2(NULL, NULL) },
    { shared_kumi_variant_texture_models_motion_tracks_2_fields_3(NULL, NULL) },
    { shared_kumi_variant_texture_models_motion_tracks_2_fields_4(shared_kumi_variant_texture_models_float_keys_2, NULL) },
    { shared_kumi_variant_texture_models_motion_tracks_2_fields_5(shared_kumi_variant_texture_models_float_keys_3, NULL) },
    { shared_kumi_variant_texture_models_motion_tracks_2_fields_6(NULL, NULL) },
};

NJS_MOTION iron_gate_kumi_variant_texture_models_motion_02 = {
#include "assets/stg38D/cannons_core_knuckles_kumi_variant_texture_models_motion_02.inc"
    cannons_core_knuckles_kumi_variant_texture_models_motion_02_fields_0(shared_kumi_variant_texture_models_motion_tracks_2)
};

NJS_TEXNAME shared_kumi_variant_texture_models_texture_names[4] = {
#include "assets/stg38D/shared_kumi_variant_texture_models_texture_names.inc"
    { shared_kumi_variant_texture_models_texture_names_fields_0(gunEnemyBodyTextureName) },
    { shared_kumi_variant_texture_models_texture_names_fields_1(iron_gate_gun01_label_2) },
    { shared_kumi_variant_texture_models_texture_names_fields_2(gunEnemyLogoTextureName) },
    { shared_kumi_variant_texture_models_texture_names_fields_3(gunEnemyNumberTextureName) },
};

NJS_TEXLIST kumi_enemy_texture_list_02 = {
#include "assets/stg38D/kumi_enemy_texture_list_02.inc"
    kumi_enemy_texture_list_02_fields_0(shared_kumi_variant_texture_models_texture_names)
};

#include "assets/stg11D/ninja_meshes.inc"

#include "assets/stg11D/ninja_meshes_polygon_streams.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
#include <OBJECT/kumi_chunk_streams.h>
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
extern Sint16 iron_gate_ninja_meshes_chunk_object_1_model_polygon_list[365];
extern CnkNormalStream42 iron_gate_ninja_meshes_vertex_list_1;
extern NJS_CNK_MODEL iron_gate_ninja_meshes_chunk_object_1_model;
extern NJS_CNK_OBJECT iron_gate_ninja_meshes_chunk_object_1;
extern Sint16 iron_gate_ninja_meshes_chunk_object_2_model_polygon_list[401];
extern CnkNormalStream37 iron_gate_ninja_meshes_vertex_list_2;
extern NJS_CNK_MODEL iron_gate_ninja_meshes_chunk_object_2_model;
extern NJS_CNK_OBJECT iron_gate_ninja_meshes_chunk_object_2;
extern NJS_CNK_OBJECT iron_gate_ninja_meshes_chunk_object_3;
extern Sint16 iron_gate_ninja_meshes_chunk_object_4_model_polygon_list[93];
extern CnkNormalStream9 iron_gate_ninja_meshes_vertex_list_3;
extern NJS_CNK_MODEL iron_gate_ninja_meshes_chunk_object_4_model;
extern NJS_CNK_OBJECT iron_gate_ninja_meshes_chunk_object_4;
extern Sint16 iron_gate_ninja_meshes_chunk_object_5_model_polygon_list[275];
extern CnkNormalStream24 iron_gate_ninja_meshes_vertex_list_4;
extern NJS_CNK_MODEL iron_gate_ninja_meshes_chunk_object_5_model;
extern NJS_CNK_OBJECT iron_gate_ninja_meshes_chunk_object_5;
extern Sint16 iron_gate_ninja_meshes_chunk_object_6_model_polygon_list[597];
extern CnkNormalStream56 iron_gate_ninja_meshes_vertex_list_5;
extern NJS_CNK_MODEL iron_gate_ninja_meshes_chunk_object_6_model;
extern NJS_CNK_OBJECT iron_gate_ninja_meshes_chunk_object_6;

Sint16 iron_gate_ninja_meshes_chunk_object_1_model_polygon_list[365] = {
ASSET_iron_gate_ninja_meshes_chunk_object_1_model_polygon_list
};

CnkNormalStream42 iron_gate_ninja_meshes_vertex_list_1 = {
ASSET_iron_gate_ninja_meshes_vertex_list_1
};

NJS_CNK_MODEL iron_gate_ninja_meshes_chunk_object_1_model = {
#include "assets/stg11D/iron_gate_ninja_meshes_chunk_object_1_model.inc"
    iron_gate_ninja_meshes_chunk_object_1_model_fields_0((Sint32*)&iron_gate_ninja_meshes_vertex_list_1, iron_gate_ninja_meshes_chunk_object_1_model_polygon_list)
};

NJS_CNK_OBJECT iron_gate_ninja_meshes_chunk_object_1 = {
#include "assets/stg11D/iron_gate_ninja_meshes_chunk_object_1.inc"
    iron_gate_ninja_meshes_chunk_object_1_fields_0(&iron_gate_ninja_meshes_chunk_object_1_model, NULL, NULL)
};

Sint16 iron_gate_ninja_meshes_chunk_object_2_model_polygon_list[401] = {
ASSET_iron_gate_ninja_meshes_chunk_object_2_model_polygon_list
};

CnkNormalStream37 iron_gate_ninja_meshes_vertex_list_2 = {
ASSET_iron_gate_ninja_meshes_vertex_list_2
};

NJS_CNK_MODEL iron_gate_ninja_meshes_chunk_object_2_model = {
#include "assets/stg11D/iron_gate_ninja_meshes_chunk_object_2_model.inc"
    iron_gate_ninja_meshes_chunk_object_2_model_fields_0((Sint32*)&iron_gate_ninja_meshes_vertex_list_2, iron_gate_ninja_meshes_chunk_object_2_model_polygon_list)
};

NJS_CNK_OBJECT iron_gate_ninja_meshes_chunk_object_2 = {
#include "assets/stg11D/iron_gate_ninja_meshes_chunk_object_2.inc"
    iron_gate_ninja_meshes_chunk_object_2_fields_0(&iron_gate_ninja_meshes_chunk_object_2_model, NULL, &iron_gate_ninja_meshes_chunk_object_1)
};

NJS_CNK_OBJECT iron_gate_ninja_meshes_chunk_object_3 = {
#include "assets/stg11D/iron_gate_ninja_meshes_chunk_object_3.inc"
    iron_gate_ninja_meshes_chunk_object_3_fields_0(NULL, NULL, &iron_gate_ninja_meshes_chunk_object_2)
};

Sint16 iron_gate_ninja_meshes_chunk_object_4_model_polygon_list[93] = {
ASSET_iron_gate_ninja_meshes_chunk_object_4_model_polygon_list
};

CnkNormalStream9 iron_gate_ninja_meshes_vertex_list_3 = {
ASSET_iron_gate_ninja_meshes_vertex_list_3
};

NJS_CNK_MODEL iron_gate_ninja_meshes_chunk_object_4_model = {
#include "assets/stg11D/iron_gate_ninja_meshes_chunk_object_4_model.inc"
    iron_gate_ninja_meshes_chunk_object_4_model_fields_0((Sint32*)&iron_gate_ninja_meshes_vertex_list_3, iron_gate_ninja_meshes_chunk_object_4_model_polygon_list)
};

NJS_CNK_OBJECT iron_gate_ninja_meshes_chunk_object_4 = {
#include "assets/stg11D/iron_gate_ninja_meshes_chunk_object_4.inc"
    iron_gate_ninja_meshes_chunk_object_4_fields_0(&iron_gate_ninja_meshes_chunk_object_4_model, NULL, &iron_gate_ninja_meshes_chunk_object_3)
};

Sint16 iron_gate_ninja_meshes_chunk_object_5_model_polygon_list[275] = {
ASSET_iron_gate_ninja_meshes_chunk_object_5_model_polygon_list
};

CnkNormalStream24 iron_gate_ninja_meshes_vertex_list_4 = {
ASSET_iron_gate_ninja_meshes_vertex_list_4
};

NJS_CNK_MODEL iron_gate_ninja_meshes_chunk_object_5_model = {
#include "assets/stg11D/iron_gate_ninja_meshes_chunk_object_5_model.inc"
    iron_gate_ninja_meshes_chunk_object_5_model_fields_0((Sint32*)&iron_gate_ninja_meshes_vertex_list_4, iron_gate_ninja_meshes_chunk_object_5_model_polygon_list)
};

NJS_CNK_OBJECT iron_gate_ninja_meshes_chunk_object_5 = {
#include "assets/stg11D/iron_gate_ninja_meshes_chunk_object_5.inc"
    iron_gate_ninja_meshes_chunk_object_5_fields_0(&iron_gate_ninja_meshes_chunk_object_5_model, NULL, &iron_gate_ninja_meshes_chunk_object_4)
};

Sint16 iron_gate_ninja_meshes_chunk_object_6_model_polygon_list[597] = {
ASSET_iron_gate_ninja_meshes_chunk_object_6_model_polygon_list
};

CnkNormalStream56 iron_gate_ninja_meshes_vertex_list_5 = {
ASSET_iron_gate_ninja_meshes_vertex_list_5
};

NJS_CNK_MODEL iron_gate_ninja_meshes_chunk_object_6_model = {
#include "assets/stg11D/iron_gate_ninja_meshes_chunk_object_6_model.inc"
    iron_gate_ninja_meshes_chunk_object_6_model_fields_0((Sint32*)&iron_gate_ninja_meshes_vertex_list_5, iron_gate_ninja_meshes_chunk_object_6_model_polygon_list)
};

NJS_CNK_OBJECT iron_gate_ninja_meshes_chunk_object_6 = {
#include "assets/stg11D/iron_gate_ninja_meshes_chunk_object_6.inc"
    iron_gate_ninja_meshes_chunk_object_6_fields_0(&iron_gate_ninja_meshes_chunk_object_6_model, NULL, &iron_gate_ninja_meshes_chunk_object_5)
};


extern NJS_CNK_OBJECT iron_gate_ninja_meshes_chunk_object_6;

NJS_CNK_OBJECT kumi_enemy_chunk_object_03 = {
#include "assets/stg11D/kumi_enemy_chunk_object_03.inc"
    kumi_enemy_chunk_object_03_fields_0(NULL, &iron_gate_ninja_meshes_chunk_object_6, NULL)
};

NJS_MKEY_A iron_gate_ninja_meshes_motion_node_3_rotation_keys[3] = {
ASSET_iron_gate_ninja_meshes_motion_node_3_rotation_keys
};

NJS_MKEY_F iron_gate_ninja_meshes_motion_node_6_position_keys[3] = {
ASSET_iron_gate_ninja_meshes_motion_node_6_position_keys
};

NJS_MDATA2 iron_gate_ninja_meshes_motion_tracks[7] = {
#include "assets/stg11D/iron_gate_ninja_meshes_motion_tracks.inc"
    { iron_gate_ninja_meshes_motion_tracks_fields_0(NULL, NULL) },
    { iron_gate_ninja_meshes_motion_tracks_fields_1(NULL, NULL) },
    { iron_gate_ninja_meshes_motion_tracks_fields_2(NULL, NULL) },
    { iron_gate_ninja_meshes_motion_tracks_fields_3(NULL, iron_gate_ninja_meshes_motion_node_3_rotation_keys) },
    { iron_gate_ninja_meshes_motion_tracks_fields_4(NULL, NULL) },
    { iron_gate_ninja_meshes_motion_tracks_fields_5(NULL, NULL) },
    { iron_gate_ninja_meshes_motion_tracks_fields_6(iron_gate_ninja_meshes_motion_node_6_position_keys, NULL) },
};

NJS_MOTION iron_gate_ninja_meshes_motion = {
#include "assets/stg11D/iron_gate_ninja_meshes_motion.inc"
    iron_gate_ninja_meshes_motion_fields_0(iron_gate_ninja_meshes_motion_tracks)
};


extern char gunEnemyBodyTextureName[9];

char iron_gate_sikake_01_128_label_2[14] __attribute__((aligned(4))) = "sikake_01_128";

NJS_TEXNAME iron_gate_kumi_texture_list_texture_names[2] = {
#include "assets/stg11D/iron_gate_kumi_texture_list_0bdd28_texture_names.inc"
    { iron_gate_kumi_texture_list_0bdd28_texture_names_fields_0(gunEnemyBodyTextureName) },
    { iron_gate_kumi_texture_list_0bdd28_texture_names_fields_1(iron_gate_sikake_01_128_label_2) },
};

NJS_TEXLIST kumi_enemy_texture_list_03 = {
#include "assets/stg11D/kumi_enemy_texture_list_03.inc"
    kumi_enemy_texture_list_03_fields_0(iron_gate_kumi_texture_list_texture_names)
};

#include "assets/stg18D/kumi_third_variant_assets.inc"

/* The Metal Harbor mesh bank has the same two linked models and polygon streams. */
#include "src/OBJECT/shared/assets/enemy/kumi/kumi_variant_three_meshes.inc"

size_assert(NJS_CNK_OBJECT, 56);
size_assert(NJS_MDATA2, 16);
size_assert(NJS_MOTION, 12);

NJS_CNK_OBJECT kumi_enemy_chunk_object_04 = {
#include "assets/stg00D/kumi_enemy_chunk_object_04.inc"
    kumi_enemy_chunk_object_04_fields_0(&shared_ninja_meshes_chunk_models_10, &shared_ninja_meshes_chunk_objects_8, NULL)
};

NJS_MKEY_F shared_kumi_third_variant_assets_float_keys[3] = {
ASSET_shared_kumi_third_variant_assets_float_keys
};

NJS_MDATA2 shared_kumi_third_variant_assets_motion_tracks[2] = {
#include "assets/stg00D/shared_kumi_third_variant_assets_motion_tracks.inc"
    { shared_kumi_third_variant_assets_motion_tracks_fields_0(NULL, NULL) },
    { shared_kumi_third_variant_assets_motion_tracks_fields_1(shared_kumi_third_variant_assets_float_keys, NULL) },
};

NJS_MOTION shared_kumi_third_variant_assets_motions = {
#include "assets/stg00D/shared_kumi_third_variant_assets_motions.inc"
    shared_kumi_third_variant_assets_motions_fields_0(shared_kumi_third_variant_assets_motion_tracks)
};

/* Keep the Stage11 bindings for the shared provider. */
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
extern NJS_CNK_MODEL iron_gate_ninja_meshes_chunk_object_2_model;
extern NJS_CNK_MODEL iron_gate_ninja_meshes_chunk_object_4_model;
extern NJS_CNK_MODEL iron_gate_ninja_meshes_chunk_object_5_model;
extern NJS_CNK_MODEL iron_gate_ninja_meshes_chunk_object_1_model;
extern NJS_CNK_MODEL iron_gate_ninja_meshes_chunk_object_6_model;
extern NJS_CNK_MODEL shared_ninja_meshes_chunk_models_9;
extern NJS_CNK_MODEL shared_ninja_meshes_chunk_models_10;

extern NJS_MOTION kumiEnemyVariantMotion;
extern NJS_MOTION iron_gate_ninja_meshes_motion;
extern NJS_MOTION iron_gate_kumi_variant_texture_models_motion_01;
extern NJS_MOTION iron_gate_kumi_variant_texture_models_motion_02;
extern NJS_MOTION shared_kumi_third_variant_assets_motions;

char shared_kumi_effect_and_variants_pika01_text[7] __attribute__((aligned(4))) = "pika01";
char shared_kumi_effect_and_variants_pika02_text[7] __attribute__((aligned(4))) = "pika02";
char shared_kumi_effect_and_variants_pika03_text[7] __attribute__((aligned(4))) = "pika03";
char shared_kumi_effect_and_variants_pika04_text[7] __attribute__((aligned(4))) = "pika04";
char shared_kumi_effect_and_variants_pika05_text[7] __attribute__((aligned(4))) = "pika05";
char shared_kumi_effect_and_variants_pika06_text[7] __attribute__((aligned(4))) = "pika06";
char shared_kumi_effect_and_variants_pika07_text[7] __attribute__((aligned(4))) = "pika07";
char shared_kumi_effect_and_variants_pika08_text[7] __attribute__((aligned(4))) = "pika08";
char shared_kumi_effect_and_variants_pika09_text[7] __attribute__((aligned(4))) = "pika09";

NJS_TEXNAME shared_kumi_effect_and_variants_texture_names[9] = {
#include "assets/stg15D/shared_kumi_effect_and_variants_texture_names.inc"
    { shared_kumi_effect_and_variants_texture_names_fields_0(shared_kumi_effect_and_variants_pika01_text) },
    { shared_kumi_effect_and_variants_texture_names_fields_1(shared_kumi_effect_and_variants_pika02_text) },
    { shared_kumi_effect_and_variants_texture_names_fields_2(shared_kumi_effect_and_variants_pika03_text) },
    { shared_kumi_effect_and_variants_texture_names_fields_3(shared_kumi_effect_and_variants_pika04_text) },
    { shared_kumi_effect_and_variants_texture_names_fields_4(shared_kumi_effect_and_variants_pika05_text) },
    { shared_kumi_effect_and_variants_texture_names_fields_5(shared_kumi_effect_and_variants_pika06_text) },
    { shared_kumi_effect_and_variants_texture_names_fields_6(shared_kumi_effect_and_variants_pika07_text) },
    { shared_kumi_effect_and_variants_texture_names_fields_7(shared_kumi_effect_and_variants_pika08_text) },
    { shared_kumi_effect_and_variants_texture_names_fields_8(shared_kumi_effect_and_variants_pika09_text) },
};

NJS_TEXLIST kumi_enemy_texture_list_04 = {
#include "assets/stg15D/kumi_enemy_texture_list_04.inc"
    kumi_enemy_texture_list_04_fields_0(shared_kumi_effect_and_variants_texture_names)
};

Sint16 shared_kumi_effect_and_variants_signed_halfwords_1[498] = {
ASSET_shared_kumi_effect_and_variants_signed_halfwords_1
};

CnkNormalStream66 shared_kumi_effect_and_variants_vertex_commands = {
ASSET_shared_kumi_effect_and_variants_vertex_commands
};

NJS_CNK_MODEL kumi_enemy_chunk_model = {
#include "assets/stg15D/kumi_enemy_chunk_model.inc"
    kumi_enemy_chunk_model_fields_0((Sint32 *)&shared_kumi_effect_and_variants_vertex_commands, shared_kumi_effect_and_variants_signed_halfwords_1)
};

NJS_CNK_OBJECT kumi_enemy_chunk_object_05 = {
#include "assets/stg15D/kumi_enemy_chunk_object_05.inc"
    kumi_enemy_chunk_object_05_fields_0(&kumi_enemy_chunk_model, NULL, NULL)
};

s16 shared_kumi_effect_and_variants_signed_halfwords_2[342] = {
ASSET_shared_kumi_effect_and_variants_signed_halfwords_2
};

ChunkMaterialAnimationGC kumi_enemy_resource_descriptor_01 = {
#include "assets/stg15D/kumi_enemy_resource_descriptor_01.inc"
    kumi_enemy_resource_descriptor_01_fields_0(NULL, (const ChunkAnimationKeys *)shared_kumi_effect_and_variants_signed_halfwords_2, NULL, NULL, NULL)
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
    kumi_enemy_chunk_model_pointers_03_fields_0(&iron_gate_ninja_meshes_chunk_object_2_model, &iron_gate_ninja_meshes_chunk_object_4_model, &iron_gate_ninja_meshes_chunk_object_5_model, &iron_gate_ninja_meshes_chunk_object_1_model, &iron_gate_ninja_meshes_chunk_object_6_model),
};

NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_04[3] = {
#include "assets/stg15D/kumi_enemy_chunk_model_pointers_04.inc"
    kumi_enemy_chunk_model_pointers_04_fields_0(&shared_ninja_meshes_chunk_models_9, &shared_ninja_meshes_chunk_models_10),
};

NJS_TEXLIST kumi_enemy_texture_list_05[9] = {
#include "assets/stg15D/kumi_enemy_texture_list_05.inc"
    { kumi_enemy_texture_list_05_fields_0(&shared_kumi_effect_and_variants_texture_names[0]) },
    { kumi_enemy_texture_list_05_fields_1(&shared_kumi_effect_and_variants_texture_names[1]) },
    { kumi_enemy_texture_list_05_fields_2(&shared_kumi_effect_and_variants_texture_names[2]) },
    { kumi_enemy_texture_list_05_fields_3(&shared_kumi_effect_and_variants_texture_names[3]) },
    { kumi_enemy_texture_list_05_fields_4(&shared_kumi_effect_and_variants_texture_names[4]) },
    { kumi_enemy_texture_list_05_fields_5(&shared_kumi_effect_and_variants_texture_names[5]) },
    { kumi_enemy_texture_list_05_fields_6(&shared_kumi_effect_and_variants_texture_names[6]) },
    { kumi_enemy_texture_list_05_fields_7(&shared_kumi_effect_and_variants_texture_names[7]) },
    { kumi_enemy_texture_list_05_fields_8(&shared_kumi_effect_and_variants_texture_names[8]) },
};

GC_GolemMotionEntry kumi_enemy_resource_descriptor_02[6] = {
#include "assets/stg15D/kumi_enemy_resource_descriptor_02.inc"
    { kumi_enemy_resource_descriptor_02_fields_0(&kumiEnemyVariantMotion) },
    { kumi_enemy_resource_descriptor_02_fields_1(&iron_gate_ninja_meshes_motion) },
    { kumi_enemy_resource_descriptor_02_fields_2(&iron_gate_kumi_variant_texture_models_motion_01) },
    { kumi_enemy_resource_descriptor_02_fields_3(&iron_gate_kumi_variant_texture_models_motion_02) },
    { kumi_enemy_resource_descriptor_02_fields_4(&shared_kumi_third_variant_assets_motions) },
    { kumi_enemy_resource_descriptor_02_fields_5(&shared_kumi_third_variant_assets_motions) },
};

char kumi_enemy_e_g_kumitex_name[] __attribute__((aligned(4))) = "E_G_KUMITEX";
char kumi_enemy_man_tex_name[] __attribute__((aligned(4))) = "ManTex";
char kumi_enemy_e_b_kumitex_name[] __attribute__((aligned(4))) = "E_B_KUMITEX";
char kumi_enemy_e_s_kumitex_name[] __attribute__((aligned(4))) = "E_S_KUMITEX";
char kumi_enemy_e_e_kumitex_name[] __attribute__((aligned(4))) = "E_E_KUMITEX";
char kumi_enemy_e_kumitex_name[] __attribute__((aligned(4))) = "E_KUMITEX";

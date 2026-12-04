#include "assets/stg26D/ninja_vertex_assets.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"

/* Ninja scene models, vertex commands, and their typed resources. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
#include "OBJECT/kumi_chunk_streams.h"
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
extern Sint16 egg_quarters_ninja_vertex_assets_chunk_object_1_model_polygon_list[366];
extern CnkNormalStream42 egg_quarters_ninja_vertex_assets_vertex_list_1;
extern NJS_CNK_MODEL egg_quarters_ninja_vertex_assets_chunk_object_1_model;
extern NJS_CNK_OBJECT egg_quarters_ninja_vertex_assets_chunk_object_1;
extern Sint16 egg_quarters_ninja_vertex_assets_chunk_object_2_model_polygon_list[458];
extern CnkNormalStream51 egg_quarters_ninja_vertex_assets_vertex_list_2;
extern NJS_CNK_MODEL egg_quarters_ninja_vertex_assets_chunk_object_2_model;
extern NJS_CNK_OBJECT egg_quarters_ninja_vertex_assets_chunk_object_2;
extern Sint16 egg_quarters_ninja_vertex_assets_chunk_object_3_model_polygon_list[218];
extern CnkNormalStream25 egg_quarters_ninja_vertex_assets_vertex_list_3;
extern NJS_CNK_MODEL egg_quarters_ninja_vertex_assets_chunk_object_3_model;
extern NJS_CNK_OBJECT egg_quarters_ninja_vertex_assets_chunk_object_3;
extern Sint16 egg_quarters_ninja_vertex_assets_chunk_object_4_model_polygon_list[276];
extern CnkNormalStream24 egg_quarters_ninja_vertex_assets_vertex_list_4;
extern NJS_CNK_MODEL egg_quarters_ninja_vertex_assets_chunk_object_4_model;
extern NJS_CNK_OBJECT egg_quarters_ninja_vertex_assets_chunk_object_4;
extern Sint16 egg_quarters_ninja_vertex_assets_chunk_object_5_model_polygon_list[536];
extern CnkNormalStream49 egg_quarters_ninja_vertex_assets_vertex_list_5;
extern NJS_CNK_MODEL egg_quarters_ninja_vertex_assets_chunk_object_5_model;
extern NJS_CNK_OBJECT egg_quarters_ninja_vertex_assets_chunk_object_5;
extern Sint16 egg_quarters_ninja_vertex_assets_chunk_object_6_model_polygon_list[94];
extern CnkNormalStream9 egg_quarters_ninja_vertex_assets_vertex_list_6;
extern NJS_CNK_MODEL egg_quarters_ninja_vertex_assets_chunk_object_6_model;
extern NJS_CNK_OBJECT egg_quarters_ninja_vertex_assets_chunk_object_6;

Sint16 egg_quarters_ninja_vertex_assets_chunk_object_1_model_polygon_list[366] = {
ASSET_egg_quarters_ninja_vertex_assets_chunk_object_1_model_polygon_list
};

CnkNormalStream42 egg_quarters_ninja_vertex_assets_vertex_list_1 = {
ASSET_egg_quarters_ninja_vertex_assets_vertex_list_1
};

NJS_CNK_MODEL egg_quarters_ninja_vertex_assets_chunk_object_1_model = {
#include "assets/stg26D/egg_quarters_ninja_vertex_assets_chunk_object_1_model.inc"
    egg_quarters_ninja_vertex_assets_chunk_object_1_model_fields_0((Sint32*)&egg_quarters_ninja_vertex_assets_vertex_list_1, egg_quarters_ninja_vertex_assets_chunk_object_1_model_polygon_list)
};

NJS_CNK_OBJECT egg_quarters_ninja_vertex_assets_chunk_object_1 = {
#include "assets/stg26D/egg_quarters_ninja_vertex_assets_chunk_object_1.inc"
    egg_quarters_ninja_vertex_assets_chunk_object_1_fields_0(&egg_quarters_ninja_vertex_assets_chunk_object_1_model, NULL, NULL)
};

Sint16 egg_quarters_ninja_vertex_assets_chunk_object_2_model_polygon_list[458] = {
ASSET_egg_quarters_ninja_vertex_assets_chunk_object_2_model_polygon_list
};

CnkNormalStream51 egg_quarters_ninja_vertex_assets_vertex_list_2 = {
ASSET_egg_quarters_ninja_vertex_assets_vertex_list_2
};

NJS_CNK_MODEL egg_quarters_ninja_vertex_assets_chunk_object_2_model = {
#include "assets/stg26D/egg_quarters_ninja_vertex_assets_chunk_object_2_model.inc"
    egg_quarters_ninja_vertex_assets_chunk_object_2_model_fields_0((Sint32*)&egg_quarters_ninja_vertex_assets_vertex_list_2, egg_quarters_ninja_vertex_assets_chunk_object_2_model_polygon_list)
};

NJS_CNK_OBJECT egg_quarters_ninja_vertex_assets_chunk_object_2 = {
#include "assets/stg26D/egg_quarters_ninja_vertex_assets_chunk_object_2.inc"
    egg_quarters_ninja_vertex_assets_chunk_object_2_fields_0(&egg_quarters_ninja_vertex_assets_chunk_object_2_model, NULL, &egg_quarters_ninja_vertex_assets_chunk_object_1)
};

Sint16 egg_quarters_ninja_vertex_assets_chunk_object_3_model_polygon_list[218] = {
ASSET_egg_quarters_ninja_vertex_assets_chunk_object_3_model_polygon_list
};

CnkNormalStream25 egg_quarters_ninja_vertex_assets_vertex_list_3 = {
ASSET_egg_quarters_ninja_vertex_assets_vertex_list_3
};

NJS_CNK_MODEL egg_quarters_ninja_vertex_assets_chunk_object_3_model = {
#include "assets/stg26D/egg_quarters_ninja_vertex_assets_chunk_object_3_model.inc"
    egg_quarters_ninja_vertex_assets_chunk_object_3_model_fields_0((Sint32*)&egg_quarters_ninja_vertex_assets_vertex_list_3, egg_quarters_ninja_vertex_assets_chunk_object_3_model_polygon_list)
};

NJS_CNK_OBJECT egg_quarters_ninja_vertex_assets_chunk_object_3 = {
#include "assets/stg26D/egg_quarters_ninja_vertex_assets_chunk_object_3.inc"
    egg_quarters_ninja_vertex_assets_chunk_object_3_fields_0(&egg_quarters_ninja_vertex_assets_chunk_object_3_model, NULL, &egg_quarters_ninja_vertex_assets_chunk_object_2)
};

Sint16 egg_quarters_ninja_vertex_assets_chunk_object_4_model_polygon_list[276] = {
ASSET_egg_quarters_ninja_vertex_assets_chunk_object_4_model_polygon_list
};

CnkNormalStream24 egg_quarters_ninja_vertex_assets_vertex_list_4 = {
ASSET_egg_quarters_ninja_vertex_assets_vertex_list_4
};

NJS_CNK_MODEL egg_quarters_ninja_vertex_assets_chunk_object_4_model = {
#include "assets/stg26D/egg_quarters_ninja_vertex_assets_chunk_object_4_model.inc"
    egg_quarters_ninja_vertex_assets_chunk_object_4_model_fields_0((Sint32*)&egg_quarters_ninja_vertex_assets_vertex_list_4, egg_quarters_ninja_vertex_assets_chunk_object_4_model_polygon_list)
};

NJS_CNK_OBJECT egg_quarters_ninja_vertex_assets_chunk_object_4 = {
#include "assets/stg26D/egg_quarters_ninja_vertex_assets_chunk_object_4.inc"
    egg_quarters_ninja_vertex_assets_chunk_object_4_fields_0(&egg_quarters_ninja_vertex_assets_chunk_object_4_model, NULL, &egg_quarters_ninja_vertex_assets_chunk_object_3)
};

Sint16 egg_quarters_ninja_vertex_assets_chunk_object_5_model_polygon_list[536] = {
ASSET_egg_quarters_ninja_vertex_assets_chunk_object_5_model_polygon_list
};

CnkNormalStream49 egg_quarters_ninja_vertex_assets_vertex_list_5 = {
ASSET_egg_quarters_ninja_vertex_assets_vertex_list_5
};

NJS_CNK_MODEL egg_quarters_ninja_vertex_assets_chunk_object_5_model = {
#include "assets/stg26D/egg_quarters_ninja_vertex_assets_chunk_object_5_model.inc"
    egg_quarters_ninja_vertex_assets_chunk_object_5_model_fields_0((Sint32*)&egg_quarters_ninja_vertex_assets_vertex_list_5, egg_quarters_ninja_vertex_assets_chunk_object_5_model_polygon_list)
};

NJS_CNK_OBJECT egg_quarters_ninja_vertex_assets_chunk_object_5 = {
#include "assets/stg26D/egg_quarters_ninja_vertex_assets_chunk_object_5.inc"
    egg_quarters_ninja_vertex_assets_chunk_object_5_fields_0(&egg_quarters_ninja_vertex_assets_chunk_object_5_model, NULL, &egg_quarters_ninja_vertex_assets_chunk_object_4)
};

Sint16 egg_quarters_ninja_vertex_assets_chunk_object_6_model_polygon_list[94] = {
ASSET_egg_quarters_ninja_vertex_assets_chunk_object_6_model_polygon_list
};

CnkNormalStream9 egg_quarters_ninja_vertex_assets_vertex_list_6 = {
ASSET_egg_quarters_ninja_vertex_assets_vertex_list_6
};

NJS_CNK_MODEL egg_quarters_ninja_vertex_assets_chunk_object_6_model = {
#include "assets/stg26D/egg_quarters_ninja_vertex_assets_chunk_object_6_model.inc"
    egg_quarters_ninja_vertex_assets_chunk_object_6_model_fields_0((Sint32*)&egg_quarters_ninja_vertex_assets_vertex_list_6, egg_quarters_ninja_vertex_assets_chunk_object_6_model_polygon_list)
};

NJS_CNK_OBJECT egg_quarters_ninja_vertex_assets_chunk_object_6 = {
#include "assets/stg26D/egg_quarters_ninja_vertex_assets_chunk_object_6.inc"
    egg_quarters_ninja_vertex_assets_chunk_object_6_fields_0(&egg_quarters_ninja_vertex_assets_chunk_object_6_model, NULL, &egg_quarters_ninja_vertex_assets_chunk_object_5)
};

#include "OBJECT/chunk_geometry.h"

size_assert(NJS_CNK_OBJECT, 56);

extern NJS_CNK_OBJECT egg_quarters_ninja_vertex_assets_chunk_object_6;

NJS_CNK_OBJECT kumi_enemy_chunk_object_02 = {
#include "assets/stg26D/k/umi_enemy_chunk_object_02.inc"
    umi_enemy_chunk_object_02_fields_0(&egg_quarters_ninja_vertex_assets_chunk_object_6)
};

#undef CNK_COLOR32

#include "assets/stg26D/kumi_variant_texture.inc"

/* Keep the Stage11 bindings for the shared provider. */
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

extern char gunEnemyBodyTextureName[9];
extern char egg_quarters_bomber_texture_list_bytes[6];
extern char gunEnemyLogoTextureName[12];
extern char gunEnemyNumberTextureName[10];

NJS_MKEY_A egg_quarters_kumi_variant_texture_models_angle_keys[3] = {
ASSET_egg_quarters_kumi_variant_texture_models_angle_keys
};

NJS_MKEY_F egg_quarters_kumi_variant_texture_models_float_keys_1[3] = {
ASSET_egg_quarters_kumi_variant_texture_models_float_keys_1
};

NJS_MDATA2 egg_quarters_kumi_variant_texture_models_motion_1_tracks[7] = {
#include "assets/stg26D/egg_quarters_kumi_variant_texture_models_motion_1_tracks.inc"
    { egg_quarters_kumi_variant_texture_models_motion_1_tracks_fields_0(NULL, NULL) },
    { egg_quarters_kumi_variant_texture_models_motion_1_tracks_fields_1(NULL, egg_quarters_kumi_variant_texture_models_angle_keys) },
    { egg_quarters_kumi_variant_texture_models_motion_1_tracks_fields_2(NULL, NULL) },
    { egg_quarters_kumi_variant_texture_models_motion_1_tracks_fields_3(NULL, NULL) },
    { egg_quarters_kumi_variant_texture_models_motion_1_tracks_fields_4(NULL, NULL) },
    { egg_quarters_kumi_variant_texture_models_motion_1_tracks_fields_5(NULL, NULL) },
    { egg_quarters_kumi_variant_texture_models_motion_1_tracks_fields_6(egg_quarters_kumi_variant_texture_models_float_keys_1, NULL) },
};

NJS_MOTION egg_quarters_kumi_variant_texture_models_motion_1 = {
#include "assets/stg26D/egg_quarters_kumi_variant_texture_models_motion_1.inc"
    egg_quarters_kumi_variant_texture_models_motion_1_fields_0(egg_quarters_kumi_variant_texture_models_motion_1_tracks)
};

NJS_MKEY_F egg_quarters_kumi_variant_texture_models_float_keys_2[5] = {
ASSET_egg_quarters_kumi_variant_texture_models_float_keys_2
};

NJS_MKEY_F egg_quarters_kumi_variant_texture_models_float_keys_3[5] = {
ASSET_egg_quarters_kumi_variant_texture_models_float_keys_3
};

NJS_MDATA2 egg_quarters_kumi_variant_texture_models_motion_2_tracks[7] = {
#include "assets/stg26D/egg_quarters_kumi_variant_texture_models_motion_2_tracks.inc"
    { egg_quarters_kumi_variant_texture_models_motion_2_tracks_fields_0(NULL, NULL) },
    { egg_quarters_kumi_variant_texture_models_motion_2_tracks_fields_1(NULL, NULL) },
    { egg_quarters_kumi_variant_texture_models_motion_2_tracks_fields_2(NULL, NULL) },
    { egg_quarters_kumi_variant_texture_models_motion_2_tracks_fields_3(NULL, NULL) },
    { egg_quarters_kumi_variant_texture_models_motion_2_tracks_fields_4(egg_quarters_kumi_variant_texture_models_float_keys_2, NULL) },
    { egg_quarters_kumi_variant_texture_models_motion_2_tracks_fields_5(egg_quarters_kumi_variant_texture_models_float_keys_3, NULL) },
    { egg_quarters_kumi_variant_texture_models_motion_2_tracks_fields_6(NULL, NULL) },
};

NJS_MOTION egg_quarters_kumi_variant_texture_models_motion_2 = {
#include "assets/stg26D/egg_quarters_kumi_variant_texture_models_motion_2.inc"
    egg_quarters_kumi_variant_texture_models_motion_2_fields_0(egg_quarters_kumi_variant_texture_models_motion_2_tracks)
};

NJS_TEXNAME egg_quarters_kumi_variant_texture_models_texture_names[4] = {
#include "assets/stg26D/egg_quarters_kumi_variant_texture_models_texture_names.inc"
    { egg_quarters_kumi_variant_texture_models_texture_names_fields_0(gunEnemyBodyTextureName) },
    { egg_quarters_kumi_variant_texture_models_texture_names_fields_1(egg_quarters_bomber_texture_list_bytes) },
    { egg_quarters_kumi_variant_texture_models_texture_names_fields_2(gunEnemyLogoTextureName) },
    { egg_quarters_kumi_variant_texture_models_texture_names_fields_3(gunEnemyNumberTextureName) },
};

NJS_TEXLIST kumi_enemy_texture_list_02 = {
#include "assets/stg26D/kumi_enemy_texture_list_02.inc"
    kumi_enemy_texture_list_02_fields_0(egg_quarters_kumi_variant_texture_models_texture_names)
};

#include "assets/stg26D/chunk_models.inc"

#include "src/STAGE/shared/assets/death_chamber/geometry/death_chamber_chunk_models.inc"

extern char gunEnemyBodyTextureName[9];

NJS_CNK_OBJECT kumi_enemy_chunk_object_03 = {
#include "assets/stg26D/k/umi_enemy_chunk_object_03.inc"
    umi_enemy_chunk_object_03_fields_0(&shared_chunk_models_chunk_objects_18)
};

NJS_MKEY_A egg_quarters_chunk_models_motion_node_3_rotation_keys[3] = {
ASSET_egg_quarters_chunk_models_motion_node_3_rotation_keys
};

NJS_MKEY_F egg_quarters_chunk_models_motion_node_6_position_keys[3] = {
ASSET_egg_quarters_chunk_models_motion_node_6_position_keys
};

NJS_MDATA2 egg_quarters_chunk_models_motion_tracks[7] = {
#include "assets/stg26D/egg_quarters_chunk_models_motion_tracks.inc"
    { egg_quarters_chunk_models_motion_tracks_fields_0(NULL, NULL) },
    { egg_quarters_chunk_models_motion_tracks_fields_1(NULL, NULL) },
    { egg_quarters_chunk_models_motion_tracks_fields_2(NULL, NULL) },
    { egg_quarters_chunk_models_motion_tracks_fields_3(NULL, egg_quarters_chunk_models_motion_node_3_rotation_keys) },
    { egg_quarters_chunk_models_motion_tracks_fields_4(NULL, NULL) },
    { egg_quarters_chunk_models_motion_tracks_fields_5(NULL, NULL) },
    { egg_quarters_chunk_models_motion_tracks_fields_6(egg_quarters_chunk_models_motion_node_6_position_keys, NULL) },
};

NJS_MOTION egg_quarters_chunk_models_motion = {
#include "assets/stg26D/egg_quarters_chunk_models_motion.inc"
    egg_quarters_chunk_models_motion_fields_0(egg_quarters_chunk_models_motion_tracks)
};

char egg_quarters_sikake_01_128_label_13[14] __attribute__((aligned(4))) = "sikake_01_128";

NJS_TEXNAME egg_quarters_chunk_models_texture_names[2] = {
#include "assets/stg26D/egg_quarters_chunk_models_texture_names.inc"
    { egg_quarters_chunk_models_texture_names_fields_0(gunEnemyBodyTextureName) },
    { egg_quarters_chunk_models_texture_names_fields_1(egg_quarters_sikake_01_128_label_13) },
};

NJS_TEXLIST kumi_enemy_texture_list_03 = {
#include "assets/stg26D/kumi_enemy_texture_list_03.inc"
    kumi_enemy_texture_list_03_fields_0(egg_quarters_chunk_models_texture_names)
};

#undef CNK_COLOR32

#include "assets/stg26D/object_meshes_part_02.inc"

#include "assets/stg26D/object_meshes.inc"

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
extern Sint16 egg_quarters_object_meshes_chunk_object_model_polygon_list[167];
extern CnkNormalStream17 egg_quarters_object_meshes_vertex_list_1;
extern NJS_CNK_MODEL egg_quarters_object_meshes_chunk_object_model;
extern NJS_CNK_OBJECT egg_quarters_object_meshes_chunk_object;
extern Sint16 egg_quarters_object_meshes_chunk_model_2_polygon_list[649];
extern CnkNormalStream83 egg_quarters_object_meshes_vertex_list_2;
extern NJS_CNK_MODEL egg_quarters_object_meshes_chunk_model_2;

Sint16 egg_quarters_object_meshes_chunk_object_model_polygon_list[167] = {
ASSET_egg_quarters_object_meshes_chunk_object_model_polygon_list
};

CnkNormalStream17 egg_quarters_object_meshes_vertex_list_1 = {
ASSET_egg_quarters_object_meshes_vertex_list_1
};

NJS_CNK_MODEL egg_quarters_object_meshes_chunk_object_model = {
#include "assets/stg26D/egg_quarters_object_meshes_chunk_object_model.inc"
    egg_quarters_object_meshes_chunk_object_model_fields_0((Sint32*)&egg_quarters_object_meshes_vertex_list_1, egg_quarters_object_meshes_chunk_object_model_polygon_list)
};

NJS_CNK_OBJECT egg_quarters_object_meshes_chunk_object = {
#include "assets/stg26D/egg_quarters_object_meshes_chunk_object.inc"
    egg_quarters_object_meshes_chunk_object_fields_0(&egg_quarters_object_meshes_chunk_object_model, NULL, NULL)
};

Sint16 egg_quarters_object_meshes_chunk_model_2_polygon_list[649] = {
ASSET_egg_quarters_object_meshes_chunk_model_2_polygon_list
};

CnkNormalStream83 egg_quarters_object_meshes_vertex_list_2 = {
ASSET_egg_quarters_object_meshes_vertex_list_2
};

NJS_CNK_MODEL egg_quarters_object_meshes_chunk_model_2 = {
#include "assets/stg26D/egg_quarters_object_meshes_chunk_model_2.inc"
    egg_quarters_object_meshes_chunk_model_2_fields_0((Sint32*)&egg_quarters_object_meshes_vertex_list_2, egg_quarters_object_meshes_chunk_model_2_polygon_list)
};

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
#include "assets/stg26D/kumi_enemy_chunk_object_04.inc"
    kumi_enemy_chunk_object_04_fields_0(&egg_quarters_object_meshes_chunk_model_2, &egg_quarters_object_meshes_chunk_object, NULL)
};

NJS_MKEY_F egg_quarters_ninja_mesh_continuation_float_keys[3] = {
ASSET_egg_quarters_ninja_mesh_continuation_float_keys
};

NJS_MDATA2 egg_quarters_object_meshes_motion_tracks[2] = {
#include "assets/stg26D/egg_quarters_object_meshes_motion_tracks.inc"
    { egg_quarters_object_meshes_motion_tracks_fields_0(NULL, NULL) },
    { egg_quarters_object_meshes_motion_tracks_fields_1(egg_quarters_ninja_mesh_continuation_float_keys, NULL) },
};

NJS_MOTION egg_quarters_object_meshes_motion = {
#include "assets/stg26D/egg_quarters_object_meshes_motion.inc"
    egg_quarters_object_meshes_motion_fields_0(egg_quarters_object_meshes_motion_tracks)
};

char TextureNamePika01[7] __attribute__((aligned(4))) = "pika01";

char TextureNamePika02[7] __attribute__((aligned(4))) = "pika02";

char TextureNamePika03[7] __attribute__((aligned(4))) = "pika03";

char TextureNamePika04[7] __attribute__((aligned(4))) = "pika04";

char TextureNamePika05[7] __attribute__((aligned(4))) = "pika05";

char TextureNamePika06[7] __attribute__((aligned(4))) = "pika06";

char TextureNamePika07[7] __attribute__((aligned(4))) = "pika07";

char TextureNamePika08[7] __attribute__((aligned(4))) = "pika08";

char TextureNamePika09[7] __attribute__((aligned(4))) = "pika09";

NJS_TEXNAME egg_quarters_object_meshes_texture_names_1[1] = {
#include "assets/stg26D/egg_quarters_object_meshes_texture_names_1.inc"
    { egg_quarters_object_meshes_texture_names_1_fields_0(TextureNamePika01) },
};

NJS_TEXNAME egg_quarters_object_meshes_texture_names_2[1] = {
#include "assets/stg26D/egg_quarters_object_meshes_texture_names_2.inc"
    { egg_quarters_object_meshes_texture_names_2_fields_0(TextureNamePika02) },
};

NJS_TEXNAME egg_quarters_object_meshes_texture_names_3[1] = {
#include "assets/stg26D/egg_quarters_object_meshes_texture_names_3.inc"
    { egg_quarters_object_meshes_texture_names_3_fields_0(TextureNamePika03) },
};

NJS_TEXNAME egg_quarters_object_meshes_texture_names_4[1] = {
#include "assets/stg26D/egg_quarters_object_meshes_texture_names_4.inc"
    { egg_quarters_object_meshes_texture_names_4_fields_0(TextureNamePika04) },
};

NJS_TEXNAME egg_quarters_object_meshes_texture_names_5[1] = {
#include "assets/stg26D/egg_quarters_object_meshes_texture_names_5.inc"
    { egg_quarters_object_meshes_texture_names_5_fields_0(TextureNamePika05) },
};

NJS_TEXNAME egg_quarters_object_meshes_texture_names_6[1] = {
#include "assets/stg26D/egg_quarters_object_meshes_texture_names_6.inc"
    { egg_quarters_object_meshes_texture_names_6_fields_0(TextureNamePika06) },
};

NJS_TEXNAME egg_quarters_object_meshes_texture_names_7[1] = {
#include "assets/stg26D/egg_quarters_object_meshes_texture_names_7.inc"
    { egg_quarters_object_meshes_texture_names_7_fields_0(TextureNamePika07) },
};

NJS_TEXNAME egg_quarters_object_meshes_texture_names_8[1] = {
#include "assets/stg26D/egg_quarters_object_meshes_texture_names_8.inc"
    { egg_quarters_object_meshes_texture_names_8_fields_0(TextureNamePika08) },
};

NJS_TEXNAME egg_quarters_object_meshes_texture_names_9[1] = {
#include "assets/stg26D/egg_quarters_object_meshes_texture_names_9.inc"
    { egg_quarters_object_meshes_texture_names_9_fields_0(TextureNamePika09) },
};

NJS_TEXLIST kumi_enemy_texture_list_04 = {
#include "assets/stg26D/kumi_enemy_texture_list_04.inc"
    kumi_enemy_texture_list_04_fields_0(egg_quarters_object_meshes_texture_names_1)
};

Sint16 egg_quarters_object_meshes_signed_halfwords[498] = {
ASSET_egg_quarters_object_meshes_signed_halfwords
};

#undef CNK_COLOR32

#include "assets/stg26D/f003_effect_assets.inc"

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

#include "OBJECT/chain_enemy_geometry.h"
size_assert(CnkNormalStream66, 1596);

#define MATERIAL_UV_STREAM(blocks, frames) (blocks), (frames)
#define MATERIAL_UV_BLOCK(plist_halfword_offset, vertices) (plist_halfword_offset), (vertices)
#define MATERIAL_UV(u, v) (u), (v)

extern NJS_CNK_MODEL KumiEnemyChild1ChunkModel;
extern NJS_CNK_MODEL KumiEnemyChild4ChunkModel;
extern NJS_CNK_MODEL KumiEnemyChild3ChunkModel;
extern NJS_CNK_MODEL KumiEnemyChild5ChunkModel;
extern NJS_CNK_MODEL KumiEnemyChild2ChunkModel;
extern NJS_CNK_MODEL egg_quarters_ninja_vertex_assets_chunk_object_2_model;
extern NJS_CNK_MODEL egg_quarters_ninja_vertex_assets_chunk_object_3_model;
extern NJS_CNK_MODEL egg_quarters_ninja_vertex_assets_chunk_object_4_model;
extern NJS_CNK_MODEL egg_quarters_ninja_vertex_assets_chunk_object_1_model;
extern NJS_CNK_MODEL egg_quarters_ninja_vertex_assets_chunk_object_5_model;
extern NJS_CNK_MODEL egg_quarters_ninja_vertex_assets_chunk_object_6_model;
extern NJS_CNK_MODEL shared_chunk_models_chunk_models_15;
extern NJS_CNK_MODEL shared_chunk_models_chunk_models_16;
extern NJS_CNK_MODEL shared_chunk_models_chunk_models_17;
extern NJS_CNK_MODEL shared_chunk_models_chunk_models_14;
extern NJS_CNK_MODEL shared_chunk_models_chunk_models_18;
extern NJS_CNK_MODEL egg_quarters_object_meshes_chunk_object_model;
extern NJS_CNK_MODEL egg_quarters_object_meshes_chunk_model_2;

extern NJS_MOTION kumiEnemyVariantMotion;
extern NJS_MOTION egg_quarters_chunk_models_motion;
extern NJS_MOTION egg_quarters_kumi_variant_texture_models_motion_1;
extern NJS_MOTION egg_quarters_kumi_variant_texture_models_motion_2;
extern NJS_MOTION egg_quarters_object_meshes_motion;

extern Sint16 egg_quarters_object_meshes_signed_halfwords[498];

CnkNormalStream66 egg_quarters_kumi_enemy_chunk_model_vertex_commands = {
ASSET_lbl_26_data_EFB20
};

NJS_CNK_MODEL kumi_enemy_chunk_model = {
#include "assets/stg26D/kumi_enemy_chunk_model.inc"
    kumi_enemy_chunk_model_fields_0((Sint32 *)&egg_quarters_kumi_enemy_chunk_model_vertex_commands, egg_quarters_object_meshes_signed_halfwords)
};

NJS_CNK_OBJECT kumi_enemy_chunk_object_05 = {
#include "assets/stg26D/kumi_enemy_chunk_object_05.inc"
    kumi_enemy_chunk_object_05_fields_0(&kumi_enemy_chunk_model, NULL, NULL)
};

s16 egg_quarters_stage_resource_signed_halfwords_bank_19[342] = {
ASSET_egg_quarters_stage_resource_signed_halfwords_bank_19
};

UVCHANGEINFO kumi_enemy_resource_descriptor_01 = {
#include "assets/stg26D/kumi_enemy_resource_descriptor_01.inc"
    kumi_enemy_resource_descriptor_01_fields_0(NULL, egg_quarters_stage_resource_signed_halfwords_bank_19, NULL, NULL, NULL)
};

CCL_INFO kumi_enemy_collision_shapes[4] = {
ASSET_kumi_enemy_collision_shapes
};

NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_01[6] = {
#include "assets/stg26D/kumi_enemy_chunk_model_pointers_01.inc"
    kumi_enemy_chunk_model_pointers_01_fields_0(&KumiEnemyChild1ChunkModel, &KumiEnemyChild4ChunkModel, &KumiEnemyChild3ChunkModel, &KumiEnemyChild5ChunkModel, &KumiEnemyChild2ChunkModel),
};

NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_02[7] = {
#include "assets/stg26D/kumi_enemy_chunk_model_pointers_02.inc"
    kumi_enemy_chunk_model_pointers_02_fields_0(&egg_quarters_ninja_vertex_assets_chunk_object_2_model, &egg_quarters_ninja_vertex_assets_chunk_object_3_model, &egg_quarters_ninja_vertex_assets_chunk_object_4_model, &egg_quarters_ninja_vertex_assets_chunk_object_1_model, &egg_quarters_ninja_vertex_assets_chunk_object_5_model, &egg_quarters_ninja_vertex_assets_chunk_object_6_model),
};

NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_03[6] = {
#include "assets/stg26D/kumi_enemy_chunk_model_pointers_03.inc"
    kumi_enemy_chunk_model_pointers_03_fields_0(&shared_chunk_models_chunk_models_15, &shared_chunk_models_chunk_models_16, &shared_chunk_models_chunk_models_17, &shared_chunk_models_chunk_models_14, &shared_chunk_models_chunk_models_18),
};

NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_04[3] = {
#include "assets/stg26D/kumi_enemy_chunk_model_pointers_04.inc"
    kumi_enemy_chunk_model_pointers_04_fields_0(&egg_quarters_object_meshes_chunk_object_model, &egg_quarters_object_meshes_chunk_model_2),
};

NJS_TEXLIST kumi_enemy_texture_list_05[9] = {
#include "assets/stg26D/kumi_enemy_texture_list_05.inc"
    { kumi_enemy_texture_list_05_fields_0(egg_quarters_object_meshes_texture_names_1) },
    { kumi_enemy_texture_list_05_fields_1(egg_quarters_object_meshes_texture_names_2) },
    { kumi_enemy_texture_list_05_fields_2(egg_quarters_object_meshes_texture_names_3) },
    { kumi_enemy_texture_list_05_fields_3(egg_quarters_object_meshes_texture_names_4) },
    { kumi_enemy_texture_list_05_fields_4(egg_quarters_object_meshes_texture_names_5) },
    { kumi_enemy_texture_list_05_fields_5(egg_quarters_object_meshes_texture_names_6) },
    { kumi_enemy_texture_list_05_fields_6(egg_quarters_object_meshes_texture_names_7) },
    { kumi_enemy_texture_list_05_fields_7(egg_quarters_object_meshes_texture_names_8) },
    { kumi_enemy_texture_list_05_fields_8(egg_quarters_object_meshes_texture_names_9) },
};

GC_GolemMotionEntry kumi_enemy_resource_descriptor_02[6] = {
#include "assets/stg26D/kumi_enemy_resource_descriptor_02.inc"
    { kumi_enemy_resource_descriptor_02_fields_0(&kumiEnemyVariantMotion) },
    { kumi_enemy_resource_descriptor_02_fields_1(&egg_quarters_chunk_models_motion) },
    { kumi_enemy_resource_descriptor_02_fields_2(&egg_quarters_kumi_variant_texture_models_motion_1) },
    { kumi_enemy_resource_descriptor_02_fields_3(&egg_quarters_kumi_variant_texture_models_motion_2) },
    { kumi_enemy_resource_descriptor_02_fields_4(&egg_quarters_object_meshes_motion) },
    { kumi_enemy_resource_descriptor_02_fields_5(&egg_quarters_object_meshes_motion) },
};

char kumi_enemy_e_g_kumitex_name[] __attribute__((aligned(4))) = "E_G_KUMITEX";
char kumi_enemy_man_tex_name[] __attribute__((aligned(4))) = "ManTex";
char kumi_enemy_e_b_kumitex_name[] __attribute__((aligned(4))) = "E_B_KUMITEX";
char kumi_enemy_e_s_kumitex_name[] __attribute__((aligned(4))) = "E_S_KUMITEX";
char kumi_enemy_e_e_kumitex_name[] __attribute__((aligned(4))) = "E_E_KUMITEX";
char kumi_enemy_e_kumitex_name[] __attribute__((aligned(4))) = "E_KUMITEX";

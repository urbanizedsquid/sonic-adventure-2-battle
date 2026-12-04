/** Death Chamber ghost enemy and the models and textures used by its shared behavior. */
#include "assets/stg25D/chunk_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[12];
    Uint32 end;
} CnkNormalStream12;
size_assert(CnkNormalStream12,300);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[140];
    Uint32 end;
} CnkNormalStream140;
size_assert(CnkNormalStream140,3372);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[56];
    Uint32 end;
} CnkNormalStream56;
size_assert(CnkNormalStream56,1356);
extern Sint16 death_chamber_chunk_models_chunk_object_1_model_polygon_list[49];
extern CnkNormalStream12 death_chamber_chunk_models_vertex_list_1;
extern NJS_CNK_MODEL death_chamber_chunk_models_chunk_object_1_model;
extern NJS_CNK_OBJECT death_chamber_chunk_models_chunk_object_1;
extern Sint16 death_chamber_chunk_models_chunk_object_2_model_polygon_list[49];
extern CnkNormalStream12 death_chamber_chunk_models_vertex_list_2;
extern NJS_CNK_MODEL death_chamber_chunk_models_chunk_object_2_model;
extern NJS_CNK_OBJECT death_chamber_chunk_models_chunk_object_2;
extern Sint16 death_chamber_chunk_models_chunk_object_3_model_polygon_list[501];
extern CnkNormalStream56 death_chamber_chunk_models_vertex_list_3;
extern NJS_CNK_MODEL death_chamber_chunk_models_chunk_object_3_model;
extern NJS_CNK_OBJECT death_chamber_chunk_models_chunk_object_3;
extern char TextureNameObake01[8];
extern char TextureNameObake02[8];
extern char TextureNameObakeEye01[12];
extern Sint16 death_chamber_chunk_models_chunk_object_4_model_polygon_list[1175];
extern CnkNormalStream140 death_chamber_chunk_models_vertex_list_4;
extern NJS_CNK_MODEL death_chamber_chunk_models_chunk_object_4_model;
extern NJS_CNK_OBJECT death_chamber_chunk_models_chunk_object_4;
extern NJS_TEXNAME death_chamber_chunk_models_texture_names_1[3];

Sint16 death_chamber_chunk_models_chunk_object_1_model_polygon_list[49] = {
ASSET_death_chamber_chunk_models_chunk_object_1_model_polygon_list
};

CnkNormalStream12 death_chamber_chunk_models_vertex_list_1 = {
ASSET_death_chamber_chunk_models_vertex_list_1
};

NJS_CNK_MODEL death_chamber_chunk_models_chunk_object_1_model = {
#include "assets/stg25D/death_chamber_chunk_models_chunk_object_1_model.inc"
    death_chamber_chunk_models_chunk_object_1_model_fields_0((Sint32*)&death_chamber_chunk_models_vertex_list_1, death_chamber_chunk_models_chunk_object_1_model_polygon_list)
};

NJS_CNK_OBJECT death_chamber_chunk_models_chunk_object_1 = {
#include "assets/stg25D/death_chamber_chunk_models_chunk_object_1.inc"
    death_chamber_chunk_models_chunk_object_1_fields_0(&death_chamber_chunk_models_chunk_object_1_model, NULL, NULL)
};

Sint16 death_chamber_chunk_models_chunk_object_2_model_polygon_list[49] = {
ASSET_death_chamber_chunk_models_chunk_object_2_model_polygon_list
};

CnkNormalStream12 death_chamber_chunk_models_vertex_list_2 = {
ASSET_death_chamber_chunk_models_vertex_list_2
};

NJS_CNK_MODEL death_chamber_chunk_models_chunk_object_2_model = {
#include "assets/stg25D/death_chamber_chunk_models_chunk_object_2_model.inc"
    death_chamber_chunk_models_chunk_object_2_model_fields_0((Sint32*)&death_chamber_chunk_models_vertex_list_2, death_chamber_chunk_models_chunk_object_2_model_polygon_list)
};

NJS_CNK_OBJECT death_chamber_chunk_models_chunk_object_2 = {
#include "assets/stg25D/death_chamber_chunk_models_chunk_object_2.inc"
    death_chamber_chunk_models_chunk_object_2_fields_0(&death_chamber_chunk_models_chunk_object_2_model, NULL, &death_chamber_chunk_models_chunk_object_1)
};

Sint16 death_chamber_chunk_models_chunk_object_3_model_polygon_list[501] = {
ASSET_death_chamber_chunk_models_chunk_object_3_model_polygon_list
};

CnkNormalStream56 death_chamber_chunk_models_vertex_list_3 = {
ASSET_death_chamber_chunk_models_vertex_list_3
};

NJS_CNK_MODEL death_chamber_chunk_models_chunk_object_3_model = {
#include "assets/stg25D/death_chamber_chunk_models_chunk_object_3_model.inc"
    death_chamber_chunk_models_chunk_object_3_model_fields_0((Sint32*)&death_chamber_chunk_models_vertex_list_3, death_chamber_chunk_models_chunk_object_3_model_polygon_list)
};

NJS_CNK_OBJECT death_chamber_chunk_models_chunk_object_3 = {
#include "assets/stg25D/death_chamber_chunk_models_chunk_object_3.inc"
    death_chamber_chunk_models_chunk_object_3_fields_0(&death_chamber_chunk_models_chunk_object_3_model, &death_chamber_chunk_models_chunk_object_2, NULL)
};

char TextureNameObake01[8] __attribute__((aligned(4))) = "obake01";

char TextureNameObake02[8] __attribute__((aligned(4))) = "obake02";

char TextureNameObakeEye01[12] __attribute__((aligned(4))) = "obake_eye01";

Sint16 death_chamber_chunk_models_chunk_object_4_model_polygon_list[1175] = {
ASSET_death_chamber_chunk_models_chunk_object_4_model_polygon_list
};

CnkNormalStream140 death_chamber_chunk_models_vertex_list_4 = {
ASSET_death_chamber_chunk_models_vertex_list_4
};

NJS_CNK_MODEL death_chamber_chunk_models_chunk_object_4_model = {
#include "assets/stg25D/death_chamber_chunk_models_chunk_object_4_model.inc"
    death_chamber_chunk_models_chunk_object_4_model_fields_0((Sint32*)&death_chamber_chunk_models_vertex_list_4, death_chamber_chunk_models_chunk_object_4_model_polygon_list)
};

NJS_CNK_OBJECT death_chamber_chunk_models_chunk_object_4 = {
#include "assets/stg25D/death_chamber_chunk_models_chunk_object_4.inc"
    death_chamber_chunk_models_chunk_object_4_fields_0(&death_chamber_chunk_models_chunk_object_4_model, NULL, NULL)
};

NJS_TEXNAME death_chamber_chunk_models_texture_names_1[3] = {
#include "assets/stg25D/death_chamber_chunk_models_texture_names_1.inc"
    { death_chamber_chunk_models_texture_names_1_fields_0(TextureNameObake01) },
    { death_chamber_chunk_models_texture_names_1_fields_1(TextureNameObake02) },
    { death_chamber_chunk_models_texture_names_1_fields_2(TextureNameObakeEye01) },
};

NJS_TEXLIST ghost_enemy_texture_list_01 = {
#include "assets/stg25D/ghost_enemy_texture_list_01.inc"
    ghost_enemy_texture_list_01_fields_0(death_chamber_chunk_models_texture_names_1)
};

char TextureNameObakeEye02[12] __attribute__((aligned(4))) = "obake_eye02";

NJS_TEXNAME death_chamber_chunk_models_texture_names_2[3] = {
#include "assets/stg25D/death_chamber_chunk_models_texture_names_2.inc"
    { death_chamber_chunk_models_texture_names_2_fields_0(TextureNameObake01) },
    { death_chamber_chunk_models_texture_names_2_fields_1(TextureNameObake02) },
    { death_chamber_chunk_models_texture_names_2_fields_2(TextureNameObakeEye02) },
};

NJS_TEXLIST ghost_enemy_texture_list_02 = {
#include "assets/stg25D/ghost_enemy_texture_list_02.inc"
    ghost_enemy_texture_list_02_fields_0(death_chamber_chunk_models_texture_names_2)
};

char TextureNameObakeEye03[12] __attribute__((aligned(4))) = "obake_eye03";

NJS_TEXNAME death_chamber_chunk_models_texture_names_3[3] = {
#include "assets/stg25D/death_chamber_chunk_models_texture_names_3.inc"
    { death_chamber_chunk_models_texture_names_3_fields_0(TextureNameObake01) },
    { death_chamber_chunk_models_texture_names_3_fields_1(TextureNameObake02) },
    { death_chamber_chunk_models_texture_names_3_fields_2(TextureNameObakeEye03) },
};

NJS_TEXLIST ghost_enemy_texture_list_03 = {
#include "assets/stg25D/ghost_enemy_texture_list_03.inc"
    ghost_enemy_texture_list_03_fields_0(death_chamber_chunk_models_texture_names_3)
};

Sint16 death_chamber_vertex_resources_chunk_object_1_model_polygon_list[74] = {
ASSET_death_chamber_vertex_resources_chunk_object_1_model_polygon_list
};

#include "src/STAGE/shared/assets/terrain/geometry/vertex_resources.inc"

#include "assets/stg25D/ghost_keyframe_motion.inc"
#include "assets/stg26D/ghost_keyframe_motion.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include <stddef.h>

extern NJS_MKEY_A death_chamber_ghost_keyframe_motion_angle_keys_1[3];

NJS_MKEY_A death_chamber_ghost_keyframe_motion_angle_keys_1[3] = {
ASSET_death_chamber_ghost_keyframe_motion_angle_keys_1
};

#include "sa2b_types.h"
#include "samt/ninja/njmotion.h"

extern NJS_MKEY_A death_chamber_ghost_keyframe_motion_angle_keys_1[3];

NJS_MKEY_F death_chamber_ghost_keyframe_motion_float_keys_1[3] = {
ASSET_shared_ghost_models_float_keys_1
};

NJS_MKEY_A death_chamber_ghost_keyframe_motion_angle_keys_2[3] = {
ASSET_shared_ghost_models_angle_keys_6
};

NJS_MKEY_F death_chamber_ghost_keyframe_motion_float_keys_2[3] = {
ASSET_shared_ghost_models_float_keys_2
};

NJS_MKEY_A death_chamber_ghost_keyframe_motion_angle_keys_3[3] = {
ASSET_shared_ghost_models_angle_keys_7
};

NJS_MKEY_F death_chamber_ghost_keyframe_motion_float_keys_3[3] = {
ASSET_shared_ghost_models_float_keys_3
};

NJS_MDATA3 death_chamber_ghost_keyframe_motion_motion_tracks_1[3] = {
#include "assets/stg25D/death_chamber_ghost_keyframe_motion_motion_tracks_1.inc"
    { death_chamber_ghost_keyframe_motion_motion_tracks_1_fields_0(NULL, death_chamber_ghost_keyframe_motion_angle_keys_1, death_chamber_ghost_keyframe_motion_float_keys_1) },
    { death_chamber_ghost_keyframe_motion_motion_tracks_1_fields_1(NULL, death_chamber_ghost_keyframe_motion_angle_keys_2, death_chamber_ghost_keyframe_motion_float_keys_2) },
    { death_chamber_ghost_keyframe_motion_motion_tracks_1_fields_2(NULL, death_chamber_ghost_keyframe_motion_angle_keys_3, death_chamber_ghost_keyframe_motion_float_keys_3) },
};

NJS_MOTION ghost_enemy_motion_03 = {
#include "assets/stg25D/ghost_enemy_motion_03.inc"
    ghost_enemy_motion_03_fields_0(death_chamber_ghost_keyframe_motion_motion_tracks_1)
};

NJS_MKEY_A death_chamber_ghost_keyframe_motion_angle_keys_4[4] = {
ASSET_shared_ghost_models_angle_keys_8
};

NJS_MKEY_F death_chamber_ghost_keyframe_motion_float_keys_4[4] = {
ASSET_shared_ghost_models_float_keys_4
};

NJS_MKEY_A death_chamber_ghost_keyframe_motion_angle_keys_5[4] = {
ASSET_shared_ghost_models_angle_keys_9
};

NJS_MKEY_F death_chamber_ghost_keyframe_motion_float_keys_5[4] = {
ASSET_shared_ghost_models_float_keys_5
};

NJS_MKEY_A death_chamber_ghost_keyframe_motion_angle_keys_6[4] = {
ASSET_shared_ghost_models_angle_keys_10
};

NJS_MKEY_F death_chamber_ghost_keyframe_motion_float_keys_6[4] = {
ASSET_shared_ghost_models_float_keys_6
};

NJS_MDATA3 death_chamber_ghost_keyframe_motion_motion_tracks_2[3] = {
#include "assets/stg25D/death_chamber_ghost_keyframe_motion_motion_tracks_2.inc"
    { death_chamber_ghost_keyframe_motion_motion_tracks_2_fields_0(NULL, death_chamber_ghost_keyframe_motion_angle_keys_4, death_chamber_ghost_keyframe_motion_float_keys_4) },
    { death_chamber_ghost_keyframe_motion_motion_tracks_2_fields_1(NULL, death_chamber_ghost_keyframe_motion_angle_keys_5, death_chamber_ghost_keyframe_motion_float_keys_5) },
    { death_chamber_ghost_keyframe_motion_motion_tracks_2_fields_2(NULL, death_chamber_ghost_keyframe_motion_angle_keys_6, death_chamber_ghost_keyframe_motion_float_keys_6) },
};

NJS_MOTION ghost_enemy_motion_04 = {
#include "assets/stg25D/ghost_enemy_motion_04.inc"
    ghost_enemy_motion_04_fields_0(death_chamber_ghost_keyframe_motion_motion_tracks_2)
};

#include "assets/stg25D/ghost_vector_motion.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include <stddef.h>

extern NJS_VECTOR shared_enemy_variant_motion_resources_vectors_1[99];
extern NJS_VECTOR shared_enemy_variant_motion_resources_vectors_2[99];

NJS_VECTOR shared_enemy_variant_motion_resources_vectors_1[99] = {
ASSET_shared_enemy_variant_motion_resources_vectors_1
};

NJS_VECTOR shared_enemy_variant_motion_resources_vectors_2[99] = {
ASSET_shared_enemy_variant_motion_resources_vectors_2
};

#include "sa2b_types.h"
#include "samt/ninja/njmotion.h"

extern NJS_VECTOR shared_enemy_variant_motion_resources_vectors_1[99];
extern NJS_VECTOR shared_enemy_variant_motion_resources_vectors_2[99];

NJS_VECTOR death_chamber_ghost_vector_motion_vectors[99] = {
ASSET_death_chamber_ghost_vector_motion_vectors
};

NJS_MKEY_P death_chamber_ghost_vector_motion_point_keys[3] = {
#include "assets/stg25D/death_chamber_ghost_vector_motion_point_keys.inc"
    { death_chamber_ghost_vector_motion_point_keys_fields_0(shared_enemy_variant_motion_resources_vectors_1) },
    { death_chamber_ghost_vector_motion_point_keys_fields_1(shared_enemy_variant_motion_resources_vectors_2) },
    { death_chamber_ghost_vector_motion_point_keys_fields_2(death_chamber_ghost_vector_motion_vectors) },
};

NJS_MDATA2 death_chamber_ghost_vector_motion_motion_tracks[3] = {
#include "assets/stg25D/death_chamber_ghost_vector_motion_motion_tracks.inc"
    { death_chamber_ghost_vector_motion_motion_tracks_fields_0(death_chamber_ghost_vector_motion_point_keys, NULL) },
    { death_chamber_ghost_vector_motion_motion_tracks_fields_1(NULL, NULL) },
    { death_chamber_ghost_vector_motion_motion_tracks_fields_2(NULL, NULL) },
};

NJS_MOTION ghost_enemy_motion_05 = {
#include "assets/stg25D/ghost_enemy_motion_05.inc"
    ghost_enemy_motion_05_fields_0(death_chamber_ghost_vector_motion_motion_tracks)
};

#include "assets/stg25D/ghost_variant_motion.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/c_colli/ccl_info.h"




NJS_MKEY_A death_chamber_ghost_variant_motion_and_collision_angle_keys[3] = {
ASSET_death_chamber_ghost_variant_motion_and_collision_angle_keys
};

NJS_MDATA2 death_chamber_ghost_variant_motion_and_collision_motion_tracks[3] = {
#include "assets/stg25D/death/chamber_ghost_variant_motion_and_collision_motion_tracks.inc"
    chamber_ghost_variant_motion_and_collision_motion_tracks_fields_0(death_chamber_ghost_variant_motion_and_collision_angle_keys),
};

NJS_MOTION ghost_enemy_motion_06 = {
#include "assets/stg25D/ghost_enemy_motion_06.inc"
    ghost_enemy_motion_06_fields_0(death_chamber_ghost_variant_motion_and_collision_motion_tracks)
};

CCL_INFO ghost_enemy_collision_shapes[6] = {
ASSET_ghost_enemy_collision_shapes
};

extern NJS_CNK_OBJECT death_chamber_chunk_models_chunk_object_1;
extern NJS_CNK_OBJECT death_chamber_chunk_models_chunk_object_2;
extern NJS_CNK_OBJECT death_chamber_chunk_models_chunk_object_3;
extern NJS_CNK_OBJECT death_chamber_chunk_models_chunk_object_4;
extern NJS_CNK_OBJECT death_chamber_vertex_resources_chunk_object_1;
extern NJS_CNK_OBJECT death_chamber_vertex_resources_chunk_object_2;
extern NJS_CNK_OBJECT death_chamber_vertex_resources_chunk_object_3;
extern NJS_CNK_OBJECT death_chamber_vertex_resources_chunk_object_4;
extern NJS_CNK_OBJECT death_chamber_vertex_resources_chunk_object_5;
extern NJS_CNK_OBJECT death_chamber_vertex_resources_chunk_object_6;
extern NJS_CNK_OBJECT death_chamber_vertex_resources_chunk_object_7;
extern NJS_CNK_OBJECT death_chamber_vertex_resources_chunk_object_8;
extern NJS_CNK_OBJECT ghost_enemy_chunk_object_01;

NJS_CNK_OBJECT *ghost_enemy_chunk_object_pointers_01[1] = { &death_chamber_chunk_models_chunk_object_4 };
NJS_CNK_OBJECT *ghost_enemy_chunk_object_pointers_02[3] = { &death_chamber_chunk_models_chunk_object_3, &death_chamber_chunk_models_chunk_object_2, &death_chamber_chunk_models_chunk_object_1 };
NJS_CNK_OBJECT *ghost_enemy_chunk_object_pointers_03[3] = { &death_chamber_vertex_resources_chunk_object_3, &death_chamber_vertex_resources_chunk_object_2, &death_chamber_vertex_resources_chunk_object_1 };
NJS_CNK_OBJECT *ghost_enemy_chunk_object_pointers_04[3] = { &death_chamber_vertex_resources_chunk_object_6, &death_chamber_vertex_resources_chunk_object_5, &death_chamber_vertex_resources_chunk_object_4 };
NJS_CNK_OBJECT *ghost_enemy_chunk_object_pointers_05[3] = { &ghost_enemy_chunk_object_01, &death_chamber_vertex_resources_chunk_object_8, &death_chamber_vertex_resources_chunk_object_7 };

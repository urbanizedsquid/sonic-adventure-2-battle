#include "src/common/assets/animated_enemy_polygon_commands.inc"


#include "assets/stg10D/phasing_enemy_damage_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#include "OBJECT/chunk_normal_stream24.h"
size_assert(CnkNormalStream24, 588);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[49];
    Uint32 end;
} CnkNormalStream49;
size_assert(CnkNormalStream49, 1188);

extern NJS_CNK_OBJECT metal_harbor_phasing_enemy_models_chunk_object_2;
extern Sint16 animated_enemy_signed_halfword_03[276];

CnkNormalStream24 metal_harbor_phasing_enemy_damage_models_chunk_object_1_model_vertices = {
ASSET_metal_harbor_phasing_enemy_damage_models_chunk_object_1_model_vertices
};

NJS_CNK_MODEL metal_harbor_phasing_enemy_damage_models_chunk_object_1_model = {
#include "assets/stg10D/metal/harbor_phasing_enemy_damage_models_chunk_object_1_model.inc"
    harbor_phasing_enemy_damage_models_chunk_object_1_model_fields_0((Sint32*)&metal_harbor_phasing_enemy_damage_models_chunk_object_1_model_vertices, animated_enemy_signed_halfword_03)
};

NJS_CNK_OBJECT metal_harbor_phasing_enemy_damage_models_chunk_object_1 = {
#include "assets/stg10D/metal_harbor_phasing_enemy_damage_models_chunk_object_1.inc"
    metal_harbor_phasing_enemy_damage_models_chunk_object_1_fields_0(&metal_harbor_phasing_enemy_damage_models_chunk_object_1_model, NULL, &metal_harbor_phasing_enemy_models_chunk_object_2)
};

Sint16 animated_enemy_signed_halfword_04[536] = {
ASSET_animated_enemy_signed_halfword_04
};

CnkNormalStream49 metal_harbor_phasing_enemy_damage_models_chunk_object_2_model_vertices = {
ASSET_metal_harbor_phasing_enemy_damage_models_chunk_object_2_model_vertices
};

NJS_CNK_MODEL metal_harbor_phasing_enemy_damage_models_chunk_object_2_model = {
#include "assets/stg10D/metal/harbor_phasing_enemy_damage_models_chunk_object_2_model.inc"
    harbor_phasing_enemy_damage_models_chunk_object_2_model_fields_0((Sint32*)&metal_harbor_phasing_enemy_damage_models_chunk_object_2_model_vertices, animated_enemy_signed_halfword_04)
};

NJS_CNK_OBJECT metal_harbor_phasing_enemy_damage_models_chunk_object_2 = {
#include "assets/stg10D/metal_harbor_phasing_enemy_damage_models_chunk_object_2.inc"
    metal_harbor_phasing_enemy_damage_models_chunk_object_2_fields_0(&metal_harbor_phasing_enemy_damage_models_chunk_object_2_model, NULL, &metal_harbor_phasing_enemy_damage_models_chunk_object_1)
};

#include "assets/stg10D/span_ac2d0.inc"

#include "sa2b_types.h"
#include "samt/ninja/njtexture.h"
#include "samt/ninja/njchunk.h"

/* stg10D .data[0x1B4870,0x1B4A28), generated from frozen typed CNK geometry. */
typedef struct {
    NJS_POINT3 position;
    NJS_VECTOR normal;
} CnkPositionNormal;
typedef char CheckSize_CnkPositionNormal[(sizeof(CnkPositionNormal)==24)?1:-1];
typedef struct {
    Uint32 command;
    Uint32 countAndIndex;
    CnkPositionNormal vertices[9];
    Uint32 end;
} CnkVertexNormal9;
typedef char CheckVertexNormal9[(sizeof(CnkVertexNormal9) == 228) ? 1 : -1];
typedef char CheckChunkModel[(sizeof(NJS_CNK_MODEL) == 24) ? 1 : -1];

/* Original CNK polygon commands. */
Sint16 animated_enemy_signed_halfword_05[94] = {
ASSET_animated_enemy_signed_halfword_05
};

CnkVertexNormal9 metal_harbor_goldk_animation_controls_chunk_object_model_vertex_list = {
ASSET_metal_harbor_goldk_animation_controls_chunk_object_model_vertex_list
};
NJS_CNK_MODEL metal_harbor_goldk_animation_controls_chunk_object_model = {
#include "assets/stg10D/metal_harbor_goldk_animation_controls_chunk_object_model.inc"
    metal_harbor_goldk_animation_controls_chunk_object_model_fields_0((Sint32 *)&metal_harbor_goldk_animation_controls_chunk_object_model_vertex_list, animated_enemy_signed_halfword_05)
};

#include "assets/stg10D/phasing_enemy_damage_models_collision.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#include "samt/sonic/c_colli/ccl_info.h"

#include "OBJECT/enemy_motion_and_textured_quad_gc.h"

extern NJS_CNK_MODEL metal_harbor_goldk_animation_controls_chunk_object_model;
extern NJS_CNK_MODEL metal_harbor_phasing_enemy_models_chunk_object_1_model;
extern NJS_CNK_MODEL metal_harbor_phasing_enemy_models_chunk_object_2_model;
extern NJS_CNK_MODEL metal_harbor_phasing_enemy_damage_models_chunk_object_1_model;
extern NJS_CNK_MODEL metal_harbor_phasing_enemy_damage_models_chunk_object_2_model;
extern NJS_CNK_OBJECT metal_harbor_phasing_enemy_damage_models_chunk_object_2;
extern NJS_CNK_OBJECT metal_harbor_goldk_animation_controls_chunk_object;
extern NJS_CNK_OBJECT animated_enemy_chunk_object;
extern NJS_MKEY_A metal_harbor_goldk_animation_controls_angle_keys[23];
extern NJS_MKEY_F metal_harbor_goldk_animation_controls_float_keys[23];
extern NJS_MDATA2 metal_harbor_goldk_animation_controls_motion_tracks[6];

NJS_CNK_OBJECT metal_harbor_goldk_animation_controls_chunk_object = {
#include "assets/stg10D/metal_harbor_goldk_animation_controls_chunk_object.inc"
    metal_harbor_goldk_animation_controls_chunk_object_fields_0(&metal_harbor_goldk_animation_controls_chunk_object_model, &metal_harbor_phasing_enemy_damage_models_chunk_object_2)
};

NJS_CNK_OBJECT animated_enemy_chunk_object = {
#include "assets/stg10D/animated_enemy_chunk_object.inc"
    animated_enemy_chunk_object_fields_0(NULL, &metal_harbor_goldk_animation_controls_chunk_object, NULL)
};

NJS_MKEY_A metal_harbor_goldk_animation_controls_angle_keys[23] = {
ASSET_metal_harbor_goldk_animation_controls_angle_keys
};

NJS_MKEY_F metal_harbor_goldk_animation_controls_float_keys[23] = {
ASSET_metal_harbor_goldk_animation_controls_float_keys
};

NJS_MDATA2 metal_harbor_goldk_animation_controls_motion_tracks[6] = {
#include "assets/stg10D/metal_harbor_goldk_animation_controls_motion_tracks.inc"
    { metal_harbor_goldk_animation_controls_motion_tracks_fields_0(NULL, NULL) },
    { metal_harbor_goldk_animation_controls_motion_tracks_fields_1(NULL, metal_harbor_goldk_animation_controls_angle_keys) },
    { metal_harbor_goldk_animation_controls_motion_tracks_fields_2(NULL, NULL) },
    { metal_harbor_goldk_animation_controls_motion_tracks_fields_3(NULL, NULL) },
    { metal_harbor_goldk_animation_controls_motion_tracks_fields_4(NULL, NULL) },
    { metal_harbor_goldk_animation_controls_motion_tracks_fields_5(metal_harbor_goldk_animation_controls_float_keys, NULL) },
};

NJS_MOTION metal_harbor_goldk_animation_controls_motion = {
#include "assets/stg10D/metal_harbor_goldk_animation_controls_motion.inc"
    metal_harbor_goldk_animation_controls_motion_fields_0(metal_harbor_goldk_animation_controls_motion_tracks)
};

CCL_INFO animated_enemy_collision_shapes = {
ASSET_animated_enemy_collision_shapes
};

NJS_CNK_MODEL *animated_enemy_chunk_model_pointers[6] = {
#include "assets/stg10D/animated_enemy_chunk_model_pointers.inc"
    animated_enemy_chunk_model_pointers_fields_0(&metal_harbor_phasing_enemy_models_chunk_object_1_model, &metal_harbor_phasing_enemy_models_chunk_object_2_model, &metal_harbor_phasing_enemy_damage_models_chunk_object_1_model, &metal_harbor_phasing_enemy_damage_models_chunk_object_2_model, &metal_harbor_goldk_animation_controls_chunk_object_model),
};

EnemyMotionEntry animated_enemy_resource_descriptor = {
#include "assets/stg10D/animated_enemy_resource_descriptor.inc"
    animated_enemy_resource_descriptor_fields_0(&metal_harbor_goldk_animation_controls_motion)
};

char animated_enemy_e_goldtex_name[10] __attribute__((aligned(4))) = "E_GOLDTEX";

char animated_enemy_man_tex_name[7] __attribute__((aligned(4))) = "ManTex";

#include "src/STAGE/shared/assets/goldk_resources.inc"

#include "src/common/assets/animated_enemy_polygon_commands.inc"

#include "assets/stg44D/goldk_linked_damage_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)

#include "OBJECT/chunk_normal_stream24.h"
size_assert(CnkNormalStream24, 588);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[49];
    Uint32 end;
} CnkNormalStream49;
size_assert(CnkNormalStream49, 1188);

extern Sint16 animated_enemy_signed_halfword_03[276];
extern Sint16 animated_enemy_signed_halfword_04[536];
extern NJS_CNK_OBJECT final_chase_goldk_object_02;
extern CnkNormalStream24 mad_space_goldk_linked_damage_models_vertices_01;
extern NJS_CNK_MODEL mad_space_goldk_linked_damage_models_01_model;
extern NJS_CNK_OBJECT mad_space_goldk_linked_damage_models_object_01;
extern CnkNormalStream49 mad_space_goldk_linked_damage_models_vertices_02;
extern NJS_CNK_MODEL mad_space_goldk_linked_damage_models_02_model;
extern NJS_CNK_OBJECT mad_space_goldk_linked_damage_models_object_02;

CnkNormalStream24 mad_space_goldk_linked_damage_models_vertices_01 = {
ASSET_mad_space_goldk_linked_damage_models_vertices_01
};

NJS_CNK_MODEL mad_space_goldk_linked_damage_models_01_model = {
#include "assets/stg44D/mad_space_goldk_linked_damage_models_01_model.inc"
    mad_space_goldk_linked_damage_models_01_model_fields_0((Sint32*)&mad_space_goldk_linked_damage_models_vertices_01, animated_enemy_signed_halfword_03)
};

NJS_CNK_OBJECT mad_space_goldk_linked_damage_models_object_01 = {
#include "assets/stg44D/mad_space_goldk_linked_damage_models_object_01.inc"
    mad_space_goldk_linked_damage_models_object_01_fields_0(&mad_space_goldk_linked_damage_models_01_model, NULL, &final_chase_goldk_object_02)
};

Sint16 animated_enemy_signed_halfword_04[536] = {
ASSET_animated_enemy_signed_halfword_04
};

CnkNormalStream49 mad_space_goldk_linked_damage_models_vertices_02 = {
ASSET_mad_space_goldk_linked_damage_models_vertices_02
};

NJS_CNK_MODEL mad_space_goldk_linked_damage_models_02_model = {
#include "assets/stg44D/mad_space_goldk_linked_damage_models_02_model.inc"
    mad_space_goldk_linked_damage_models_02_model_fields_0((Sint32*)&mad_space_goldk_linked_damage_models_vertices_02, animated_enemy_signed_halfword_04)
};

NJS_CNK_OBJECT mad_space_goldk_linked_damage_models_object_02 = {
#include "assets/stg44D/mad_space_goldk_linked_damage_models_object_02.inc"
    mad_space_goldk_linked_damage_models_object_02_fields_0(&mad_space_goldk_linked_damage_models_02_model, NULL, &mad_space_goldk_linked_damage_models_object_01)
};

#include "assets/stg44D/span_ac2d0.inc"

#include "sa2b_types.h"
#include "samt/ninja/njtexture.h"
#include "samt/ninja/njchunk.h"

/* stg44D .data[0xB90F0,0xB92A8), generated from frozen typed CNK geometry. */
typedef struct {
    NJS_POINT3 position;
    NJS_VECTOR normal;
} CnkPositionNormal;
typedef char CheckSize_CnkPositionNormal[(sizeof(CnkPositionNormal) == 24) ? 1 : -1];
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

CnkVertexNormal9 mad_space_vertices = {
ASSET_mad_space_vertices
};
NJS_CNK_MODEL mad_space_goldk_animation_controls_model = {
#include "assets/stg44D/mad_space_goldk_animation_controls_model.inc"
    mad_space_goldk_animation_controls_model_fields_0((Sint32 *)&mad_space_vertices, animated_enemy_signed_halfword_05)
};

#include "assets/stg44D/goldk_linked_damage_models_motion_channels.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#include "samt/sonic/c_colli/ccl_info.h"

#include "OBJECT/enemy_motion_and_textured_quad_gc.h"

extern NJS_CNK_MODEL mad_space_goldk_animation_controls_model;
extern NJS_CNK_MODEL final_chase_goldk_01_model;
extern NJS_CNK_MODEL final_chase_goldk_02_model;
extern NJS_CNK_MODEL mad_space_goldk_linked_damage_models_01_model;
extern NJS_CNK_MODEL mad_space_goldk_linked_damage_models_02_model;
extern NJS_CNK_OBJECT mad_space_goldk_linked_damage_models_object_02;
extern NJS_CNK_OBJECT mad_space_goldk_animation_controls_object;
extern NJS_CNK_OBJECT animated_enemy_chunk_object;
extern NJS_MKEY_A mad_space_goldk_animation_controls_angle_keys[23];
extern NJS_MKEY_F mad_space_goldk_animation_controls_vector_keys[23];
extern NJS_MDATA2 mad_space_goldk_animation_controls_motion_tracks[6];

NJS_CNK_OBJECT mad_space_goldk_animation_controls_object = {
#include "assets/stg44D/mad_space_goldk_animation_controls_object.inc"
    mad_space_goldk_animation_controls_object_fields_0(&mad_space_goldk_animation_controls_model, &mad_space_goldk_linked_damage_models_object_02)
};

NJS_CNK_OBJECT animated_enemy_chunk_object = {
#include "assets/stg44D/animated_enemy_chunk_object.inc"
    animated_enemy_chunk_object_fields_0(NULL, &mad_space_goldk_animation_controls_object, NULL)
};

NJS_MKEY_A mad_space_goldk_animation_controls_angle_keys[23] = {
ASSET_mad_space_goldk_animation_controls_angle_keys
};

NJS_MKEY_F mad_space_goldk_animation_controls_vector_keys[23] = {
ASSET_mad_space_goldk_animation_controls_vector_keys
};

NJS_MDATA2 mad_space_goldk_animation_controls_motion_tracks[6] = {
#include "assets/stg44D/mad_space_goldk_animation_controls_motion_tracks.inc"
    { mad_space_goldk_animation_controls_motion_tracks_fields_0(NULL, NULL) },
    { mad_space_goldk_animation_controls_motion_tracks_fields_1(NULL, mad_space_goldk_animation_controls_angle_keys) },
    { mad_space_goldk_animation_controls_motion_tracks_fields_2(NULL, NULL) },
    { mad_space_goldk_animation_controls_motion_tracks_fields_3(NULL, NULL) },
    { mad_space_goldk_animation_controls_motion_tracks_fields_4(NULL, NULL) },
    { mad_space_goldk_animation_controls_motion_tracks_fields_5(mad_space_goldk_animation_controls_vector_keys, NULL) },
};

NJS_MOTION mad_space_goldk_animation_controls_motion = {
#include "assets/stg44D/mad_space_goldk_animation_controls_motion.inc"
    mad_space_goldk_animation_controls_motion_fields_0(mad_space_goldk_animation_controls_motion_tracks)
};

CCL_INFO animated_enemy_collision_shapes = {
ASSET_animated_enemy_collision_shapes
};

NJS_CNK_MODEL *animated_enemy_chunk_model_pointers[6] = {
#include "assets/stg44D/animated_enemy_chunk_model_pointers.inc"
    animated_enemy_chunk_model_pointers_fields_0(&final_chase_goldk_01_model, &final_chase_goldk_02_model, &mad_space_goldk_linked_damage_models_01_model, &mad_space_goldk_linked_damage_models_02_model, &mad_space_goldk_animation_controls_model),
};

EnemyMotionEntry animated_enemy_resource_descriptor = {
#include "assets/stg44D/animated_enemy_resource_descriptor.inc"
    animated_enemy_resource_descriptor_fields_0(&mad_space_goldk_animation_controls_motion)
};

char animated_enemy_e_goldtex_name[10] __attribute__((aligned(4))) = "E_GOLDTEX";

char animated_enemy_man_tex_name[7] __attribute__((aligned(4))) = "ManTex";

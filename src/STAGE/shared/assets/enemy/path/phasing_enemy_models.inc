#include "assets/stg27D/phasing_enemy_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[42];
    Uint32 end;
} CnkNormalStream42;
size_assert(CnkNormalStream42, 0x3FC);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;
size_assert(CnkNormalStream16, 0x18C);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;
size_assert(CnkNormalStream24, 0x24C);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[49];
    Uint32 end;
} CnkNormalStream49;
size_assert(CnkNormalStream49, 0x4A4);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[9];
    Uint32 end;
} CnkNormalStream9;
size_assert(CnkNormalStream9, 0xE4);
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckSize_CnkNormalStream42[(sizeof(CnkNormalStream42)==1020)?1:-1];
typedef char CheckSize_CnkNormalStream16[(sizeof(CnkNormalStream16)==396)?1:-1];
typedef char CheckSize_CnkNormalStream24[(sizeof(CnkNormalStream24)==588)?1:-1];
typedef char CheckSize_CnkNormalStream49[(sizeof(CnkNormalStream49)==1188)?1:-1];
typedef char CheckSize_CnkNormalStream9[(sizeof(CnkNormalStream9)==228)?1:-1];
extern char lost_colony_gun_logo001_label_2[12];
extern char lost_colony_gun_num01_label_2[10];
extern char lost_colony_goldk_01_label[9];
extern NJS_TEXNAME lost_colony_phasing_enemy_models_texture_names[3];
extern NJS_TEXNAME lost_colony_phasing_enemy_models_texture_names[3];
extern NJS_TEXLIST AnimatedEnemyTextures;
extern Sint16 animated_enemy_signed_halfword_01[412];
extern CnkNormalStream42 lost_colony_phasing_enemy_models_vertex_list_1;
extern NJS_CNK_MODEL lost_colony_phasing_enemy_models_chunk_object_1_model;
extern NJS_CNK_OBJECT lost_colony_phasing_enemy_models_chunk_object_1;
extern Sint16 animated_enemy_signed_halfword_02[184];
extern CnkNormalStream16 lost_colony_phasing_enemy_models_vertex_list_2;
extern NJS_CNK_MODEL lost_colony_phasing_enemy_models_chunk_object_2_model;
extern NJS_CNK_OBJECT lost_colony_phasing_enemy_models_chunk_object_2;
extern Sint16 animated_enemy_signed_halfword_03[276];
extern CnkNormalStream24 lost_colony_phasing_enemy_models_vertex_list_3;
extern NJS_CNK_MODEL lost_colony_phasing_enemy_models_chunk_object_3_model;
extern NJS_CNK_OBJECT lost_colony_phasing_enemy_models_chunk_object_3;
extern Sint16 animated_enemy_signed_halfword_04[536];
extern CnkNormalStream49 lost_colony_phasing_enemy_models_vertex_list_4;
extern NJS_CNK_MODEL lost_colony_phasing_enemy_models_chunk_object_4_model;
extern NJS_CNK_OBJECT lost_colony_phasing_enemy_models_chunk_object_4;
extern Sint16 animated_enemy_signed_halfword_05[94];
extern CnkNormalStream9 lost_colony_phasing_enemy_models_vertex_list_5;
extern NJS_CNK_MODEL lost_colony_phasing_enemy_models_chunk_object_5_model;
extern NJS_CNK_OBJECT lost_colony_phasing_enemy_models_chunk_object_5;
extern NJS_CNK_OBJECT animated_enemy_chunk_object;
extern NJS_MKEY_A lost_colony_animated_enemy_controls_motion_node_1_rotation_keys[23];
extern NJS_MKEY_F lost_colony_animated_enemy_controls_motion_node_5_position_keys[23];
extern NJS_MDATA2 lost_colony_animated_enemy_controls_motion_tracks[6];

/* string. */
char lost_colony_gun_logo001_label_2[12] __attribute__((aligned(4))) = "gun_logo001";

/* string. */
char lost_colony_gun_num01_label_2[10] __attribute__((aligned(4))) = "gun_num01";

/* string. */
char lost_colony_goldk_01_label[9] __attribute__((aligned(4))) = "goldk_01";

/* texture_names. */
NJS_TEXNAME lost_colony_phasing_enemy_models_texture_names[3] = {
#include "assets/stg27D/lost_colony_phasing_enemy_models_texture_names.inc"
    { lost_colony_phasing_enemy_models_texture_names_fields_0(lost_colony_gun_logo001_label_2) },
    { lost_colony_phasing_enemy_models_texture_names_fields_1(lost_colony_gun_num01_label_2) },
    { lost_colony_phasing_enemy_models_texture_names_fields_2(lost_colony_goldk_01_label) },
};

/* texture_list. */
NJS_TEXLIST AnimatedEnemyTextures = {
#include "assets/stg27D/AnimatedEnemyTextures.inc"
    AnimatedEnemyTextures_fields_0(lost_colony_phasing_enemy_models_texture_names)
};

/* chunk_polygons. */
Sint16 animated_enemy_signed_halfword_01[412] = {
ASSET_animated_enemy_signed_halfword_01
};

/* chunk_vertices. */
CnkNormalStream42 lost_colony_phasing_enemy_models_vertex_list_1 = {
ASSET_lost_colony_phasing_enemy_models_vertex_list_1
};

/* model. */
NJS_CNK_MODEL lost_colony_phasing_enemy_models_chunk_object_1_model = {
#include "assets/stg27D/lost_colony_phasing_enemy_models_chunk_object_1_model.inc"
    lost_colony_phasing_enemy_models_chunk_object_1_model_fields_0((Sint32*)&lost_colony_phasing_enemy_models_vertex_list_1, animated_enemy_signed_halfword_01)
};

/* object. */
NJS_CNK_OBJECT lost_colony_phasing_enemy_models_chunk_object_1 = {
#include "assets/stg27D/lost_colony_phasing_enemy_models_chunk_object_1.inc"
    lost_colony_phasing_enemy_models_chunk_object_1_fields_0(&lost_colony_phasing_enemy_models_chunk_object_1_model, NULL, NULL)
};

/* chunk_polygons. */
Sint16 animated_enemy_signed_halfword_02[184] = {
ASSET_animated_enemy_signed_halfword_02
};

/* chunk_vertices. */
CnkNormalStream16 lost_colony_phasing_enemy_models_vertex_list_2 = {
ASSET_lost_colony_phasing_enemy_models_vertex_list_2
};

/* model. */
NJS_CNK_MODEL lost_colony_phasing_enemy_models_chunk_object_2_model = {
#include "assets/stg27D/lost_colony_phasing_enemy_models_chunk_object_2_model.inc"
    lost_colony_phasing_enemy_models_chunk_object_2_model_fields_0((Sint32*)&lost_colony_phasing_enemy_models_vertex_list_2, animated_enemy_signed_halfword_02)
};

/* object. */
NJS_CNK_OBJECT lost_colony_phasing_enemy_models_chunk_object_2 = {
#include "assets/stg27D/lost_colony_phasing_enemy_models_chunk_object_2.inc"
    lost_colony_phasing_enemy_models_chunk_object_2_fields_0(&lost_colony_phasing_enemy_models_chunk_object_2_model, NULL, &lost_colony_phasing_enemy_models_chunk_object_1)
};

/* chunk_polygons. */
Sint16 animated_enemy_signed_halfword_03[276] = {
ASSET_animated_enemy_signed_halfword_03
};

/* chunk_vertices. */
CnkNormalStream24 lost_colony_phasing_enemy_models_vertex_list_3 = {
ASSET_lost_colony_phasing_enemy_models_vertex_list_3
};

/* model. */
NJS_CNK_MODEL lost_colony_phasing_enemy_models_chunk_object_3_model = {
#include "assets/stg27D/lost_colony_phasing_enemy_models_chunk_object_3_model.inc"
    lost_colony_phasing_enemy_models_chunk_object_3_model_fields_0((Sint32*)&lost_colony_phasing_enemy_models_vertex_list_3, animated_enemy_signed_halfword_03)
};

/* object. */
NJS_CNK_OBJECT lost_colony_phasing_enemy_models_chunk_object_3 = {
#include "assets/stg27D/lost_colony_phasing_enemy_models_chunk_object_3.inc"
    lost_colony_phasing_enemy_models_chunk_object_3_fields_0(&lost_colony_phasing_enemy_models_chunk_object_3_model, NULL, &lost_colony_phasing_enemy_models_chunk_object_2)
};

/* chunk_polygons. */
Sint16 animated_enemy_signed_halfword_04[536] = {
ASSET_animated_enemy_signed_halfword_04
};

/* chunk_vertices. */
CnkNormalStream49 lost_colony_phasing_enemy_models_vertex_list_4 = {
ASSET_lost_colony_phasing_enemy_models_vertex_list_4
};

/* model. */
NJS_CNK_MODEL lost_colony_phasing_enemy_models_chunk_object_4_model = {
#include "assets/stg27D/lost_colony_phasing_enemy_models_chunk_object_4_model.inc"
    lost_colony_phasing_enemy_models_chunk_object_4_model_fields_0((Sint32*)&lost_colony_phasing_enemy_models_vertex_list_4, animated_enemy_signed_halfword_04)
};

/* object. */
NJS_CNK_OBJECT lost_colony_phasing_enemy_models_chunk_object_4 = {
#include "assets/stg27D/lost_colony_phasing_enemy_models_chunk_object_4.inc"
    lost_colony_phasing_enemy_models_chunk_object_4_fields_0(&lost_colony_phasing_enemy_models_chunk_object_4_model, NULL, &lost_colony_phasing_enemy_models_chunk_object_3)
};

/* chunk_polygons. */
Sint16 animated_enemy_signed_halfword_05[94] = {
ASSET_animated_enemy_signed_halfword_05
};

/* chunk_vertices. */
CnkNormalStream9 lost_colony_phasing_enemy_models_vertex_list_5 = {
ASSET_lost_colony_phasing_enemy_models_vertex_list_5
};

/* model. */
NJS_CNK_MODEL lost_colony_phasing_enemy_models_chunk_object_5_model = {
#include "assets/stg27D/lost_colony_phasing_enemy_models_chunk_object_5_model.inc"
    lost_colony_phasing_enemy_models_chunk_object_5_model_fields_0((Sint32*)&lost_colony_phasing_enemy_models_vertex_list_5, animated_enemy_signed_halfword_05)
};

/* object. */
NJS_CNK_OBJECT lost_colony_phasing_enemy_models_chunk_object_5 = {
#include "assets/stg27D/lost_colony_phasing_enemy_models_chunk_object_5.inc"
    lost_colony_phasing_enemy_models_chunk_object_5_fields_0(&lost_colony_phasing_enemy_models_chunk_object_5_model, NULL, &lost_colony_phasing_enemy_models_chunk_object_4)
};

/* object. */
NJS_CNK_OBJECT animated_enemy_chunk_object = {
#include "assets/stg27D/animated_enemy_chunk_object.inc"
    animated_enemy_chunk_object_fields_0(NULL, &lost_colony_phasing_enemy_models_chunk_object_5, NULL)
};

/* mkey_a. */
NJS_MKEY_A lost_colony_animated_enemy_controls_motion_node_1_rotation_keys[23] = {
ASSET_lost_colony_animated_enemy_controls_motion_node_1_rotation_keys
};

/* mkey_f. */
NJS_MKEY_F lost_colony_animated_enemy_controls_motion_node_5_position_keys[23] = {
ASSET_lost_colony_animated_enemy_controls_motion_node_5_position_keys
};

/* mdata2. */
NJS_MDATA2 lost_colony_animated_enemy_controls_motion_tracks[6] = {
#include "assets/stg27D/lost_colony_animated_enemy_controls_motion_tracks.inc"
    { lost_colony_animated_enemy_controls_motion_tracks_fields_0(NULL, NULL) },
    { lost_colony_animated_enemy_controls_motion_tracks_fields_1(NULL, lost_colony_animated_enemy_controls_motion_node_1_rotation_keys) },
    { lost_colony_animated_enemy_controls_motion_tracks_fields_2(NULL, NULL) },
    { lost_colony_animated_enemy_controls_motion_tracks_fields_3(NULL, NULL) },
    { lost_colony_animated_enemy_controls_motion_tracks_fields_4(NULL, NULL) },
    { lost_colony_animated_enemy_controls_motion_tracks_fields_5(lost_colony_animated_enemy_controls_motion_node_5_position_keys, NULL) },
};

#include "assets/stg27D/animated_enemy_collision_shapes.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#include "samt/sonic/c_colli/ccl_info.h"

#include "common/animated_enemy.h"

extern NJS_MDATA2 lost_colony_animated_enemy_controls_motion_tracks[6];
extern NJS_CNK_MODEL lost_colony_phasing_enemy_models_chunk_object_1_model;
extern NJS_CNK_MODEL lost_colony_phasing_enemy_models_chunk_object_2_model;
extern NJS_CNK_MODEL lost_colony_phasing_enemy_models_chunk_object_3_model;
extern NJS_CNK_MODEL lost_colony_phasing_enemy_models_chunk_object_4_model;
extern NJS_CNK_MODEL lost_colony_phasing_enemy_models_chunk_object_5_model;

NJS_MOTION lost_colony_animated_enemy_controls_motion = {
#include "assets/stg27D/lost_colony_animated_enemy_controls_motion.inc"
    lost_colony_animated_enemy_controls_motion_fields_0(lost_colony_animated_enemy_controls_motion_tracks)
};

CCL_INFO animated_enemy_collision_shapes = {
ASSET_animated_enemy_collision_shapes
};

NJS_CNK_MODEL *animated_enemy_chunk_model_pointers[6] = {
#include "assets/stg27D/animated_enemy_chunk_model_pointers.inc"
    animated_enemy_chunk_model_pointers_fields_0(&lost_colony_phasing_enemy_models_chunk_object_1_model, &lost_colony_phasing_enemy_models_chunk_object_2_model, &lost_colony_phasing_enemy_models_chunk_object_3_model, &lost_colony_phasing_enemy_models_chunk_object_4_model, &lost_colony_phasing_enemy_models_chunk_object_5_model),
};

EnemyMotionEntry animated_enemy_resource_descriptor = {
#include "assets/stg27D/animated_enemy_resource_descriptor.inc"
    animated_enemy_resource_descriptor_fields_0(&lost_colony_animated_enemy_controls_motion)
};

char animated_enemy_e_goldtex_name[10] __attribute__((aligned(4))) = "E_GOLDTEX";

char animated_enemy_man_tex_name[7] __attribute__((aligned(4))) = "ManTex";

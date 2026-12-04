#include "assets/stg53D/goldk_models.inc"

#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#define __cdecl
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

#include "OBJECT/chunk_geometry.h"
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[42];
    Uint32 end;
} CnkNormalStream42;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[49];
    Uint32 end;
} CnkNormalStream49;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[9];
    Uint32 end;
} CnkNormalStream9;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckSize_CnkNormalStream42[(sizeof(CnkNormalStream42)==1020)?1:-1];
typedef char CheckSize_CnkNormalStream16[(sizeof(CnkNormalStream16)==396)?1:-1];
typedef char CheckSize_CnkNormalStream24[(sizeof(CnkNormalStream24)==588)?1:-1];
typedef char CheckSize_CnkNormalStream49[(sizeof(CnkNormalStream49)==1188)?1:-1];
typedef char CheckSize_CnkNormalStream9[(sizeof(CnkNormalStream9)==228)?1:-1];

extern char cosmic_wall_2p_goldk_models_gun_logo001_name[12];
extern char cosmic_wall_2p_goldk_models_gun_num01_name[10];
extern char cosmic_wall_2p_goldk_models_goldk_01_name[9];
extern NJS_TEXNAME cosmic_wall_2p_goldk_models_texture_names[3];
extern NJS_TEXLIST AnimatedEnemyTextures;
extern Sint16 animated_enemy_signed_halfword_01[412];
extern CnkNormalStream42 cosmic_wall_2p_goldk_models_01_vertices;
extern NJS_CNK_MODEL cosmic_wall_2p_goldk_models_01_model;
extern NJS_CNK_OBJECT cosmic_wall_2p_goldk_models_object_01;
extern Sint16 animated_enemy_signed_halfword_02[184];
extern CnkNormalStream16 cosmic_wall_2p_goldk_models_02_vertices;
extern NJS_CNK_MODEL cosmic_wall_2p_goldk_models_02_model;
extern NJS_CNK_OBJECT cosmic_wall_2p_goldk_models_object_02;
extern Sint16 animated_enemy_signed_halfword_03[276];
extern CnkNormalStream24 cosmic_wall_2p_goldk_models_03_vertices;
extern NJS_CNK_MODEL cosmic_wall_2p_goldk_models_03_model;
extern NJS_CNK_OBJECT cosmic_wall_2p_goldk_models_object_03;
extern Sint16 animated_enemy_signed_halfword_04[536];
extern CnkNormalStream49 cosmic_wall_2p_goldk_models_04_vertices;
extern NJS_CNK_MODEL cosmic_wall_2p_goldk_models_04_model;
extern NJS_CNK_OBJECT cosmic_wall_2p_goldk_models_object_04;
extern Sint16 animated_enemy_signed_halfword_05[94];
extern CnkNormalStream9 cosmic_wall_2p_goldk_models_05_vertices;
extern NJS_CNK_MODEL cosmic_wall_2p_goldk_models_05_model;
extern NJS_CNK_OBJECT cosmic_wall_2p_goldk_models_object_05;
extern NJS_CNK_OBJECT animated_enemy_chunk_object;
extern NJS_MKEY_A cosmic_wall_2p_goldk_models_angle_keys[23];
extern NJS_MKEY_F cosmic_wall_2p_goldk_models_vector_keys[23];
extern NJS_MDATA2 cosmic_wall_2p_goldk_models_motion_tracks[6];

char cosmic_wall_2p_goldk_models_gun_logo001_name[12] __attribute__((aligned(4))) = "gun_logo001";

char cosmic_wall_2p_goldk_models_gun_num01_name[10] __attribute__((aligned(4))) = "gun_num01";

char cosmic_wall_2p_goldk_models_goldk_01_name[9] __attribute__((aligned(4))) = "goldk_01";

NJS_TEXNAME cosmic_wall_2p_goldk_models_texture_names[3] = {
#include "assets/stg53D/cosmic_wall_2p_goldk_models_texture_names.inc"
    { cosmic_wall_2p_goldk_models_texture_names_fields_0(cosmic_wall_2p_goldk_models_gun_logo001_name) },
    { cosmic_wall_2p_goldk_models_texture_names_fields_1(cosmic_wall_2p_goldk_models_gun_num01_name) },
    { cosmic_wall_2p_goldk_models_texture_names_fields_2(cosmic_wall_2p_goldk_models_goldk_01_name) },
};

NJS_TEXLIST AnimatedEnemyTextures = {
#include "assets/stg53D/AnimatedEnemyTextures.inc"
    AnimatedEnemyTextures_fields_0(cosmic_wall_2p_goldk_models_texture_names)
};

Sint16 animated_enemy_signed_halfword_01[412] = {
ASSET_animated_enemy_signed_halfword_01
};

CnkNormalStream42 cosmic_wall_2p_goldk_models_01_vertices = {
ASSET_cosmic_wall_2p_goldk_models_01_vertices
};

NJS_CNK_MODEL cosmic_wall_2p_goldk_models_01_model = {
#include "assets/stg53D/cosmic_wall_2p_goldk_models_01_model.inc"
    cosmic_wall_2p_goldk_models_01_model_fields_0((Sint32*)&cosmic_wall_2p_goldk_models_01_vertices, animated_enemy_signed_halfword_01)
};

NJS_CNK_OBJECT cosmic_wall_2p_goldk_models_object_01 = {
#include "assets/stg53D/cosmic_wall_2p_goldk_models_object_01.inc"
    cosmic_wall_2p_goldk_models_object_01_fields_0(&cosmic_wall_2p_goldk_models_01_model, NULL, NULL)
};

Sint16 animated_enemy_signed_halfword_02[184] = {
ASSET_animated_enemy_signed_halfword_02
};

CnkNormalStream16 cosmic_wall_2p_goldk_models_02_vertices = {
ASSET_cosmic_wall_2p_goldk_models_02_vertices
};

NJS_CNK_MODEL cosmic_wall_2p_goldk_models_02_model = {
#include "assets/stg53D/cosmic_wall_2p_goldk_models_02_model.inc"
    cosmic_wall_2p_goldk_models_02_model_fields_0((Sint32*)&cosmic_wall_2p_goldk_models_02_vertices, animated_enemy_signed_halfword_02)
};

NJS_CNK_OBJECT cosmic_wall_2p_goldk_models_object_02 = {
#include "assets/stg53D/cosmic_wall_2p_goldk_models_object_02.inc"
    cosmic_wall_2p_goldk_models_object_02_fields_0(&cosmic_wall_2p_goldk_models_02_model, NULL, &cosmic_wall_2p_goldk_models_object_01)
};

Sint16 animated_enemy_signed_halfword_03[276] = {
ASSET_animated_enemy_signed_halfword_03
};

CnkNormalStream24 cosmic_wall_2p_goldk_models_03_vertices = {
ASSET_cosmic_wall_2p_goldk_models_03_vertices
};

NJS_CNK_MODEL cosmic_wall_2p_goldk_models_03_model = {
#include "assets/stg53D/cosmic_wall_2p_goldk_models_03_model.inc"
    cosmic_wall_2p_goldk_models_03_model_fields_0((Sint32*)&cosmic_wall_2p_goldk_models_03_vertices, animated_enemy_signed_halfword_03)
};

NJS_CNK_OBJECT cosmic_wall_2p_goldk_models_object_03 = {
#include "assets/stg53D/cosmic_wall_2p_goldk_models_object_03.inc"
    cosmic_wall_2p_goldk_models_object_03_fields_0(&cosmic_wall_2p_goldk_models_03_model, NULL, &cosmic_wall_2p_goldk_models_object_02)
};

Sint16 animated_enemy_signed_halfword_04[536] = {
ASSET_animated_enemy_signed_halfword_04
};

CnkNormalStream49 cosmic_wall_2p_goldk_models_04_vertices = {
ASSET_cosmic_wall_2p_goldk_models_04_vertices
};

NJS_CNK_MODEL cosmic_wall_2p_goldk_models_04_model = {
#include "assets/stg53D/cosmic_wall_2p_goldk_models_04_model.inc"
    cosmic_wall_2p_goldk_models_04_model_fields_0((Sint32*)&cosmic_wall_2p_goldk_models_04_vertices, animated_enemy_signed_halfword_04)
};

NJS_CNK_OBJECT cosmic_wall_2p_goldk_models_object_04 = {
#include "assets/stg53D/cosmic_wall_2p_goldk_models_object_04.inc"
    cosmic_wall_2p_goldk_models_object_04_fields_0(&cosmic_wall_2p_goldk_models_04_model, NULL, &cosmic_wall_2p_goldk_models_object_03)
};

Sint16 animated_enemy_signed_halfword_05[94] = {
ASSET_animated_enemy_signed_halfword_05
};

CnkNormalStream9 cosmic_wall_2p_goldk_models_05_vertices = {
ASSET_cosmic_wall_2p_goldk_models_05_vertices
};

NJS_CNK_MODEL cosmic_wall_2p_goldk_models_05_model = {
#include "assets/stg53D/cosmic_wall_2p_goldk_models_05_model.inc"
    cosmic_wall_2p_goldk_models_05_model_fields_0((Sint32*)&cosmic_wall_2p_goldk_models_05_vertices, animated_enemy_signed_halfword_05)
};

NJS_CNK_OBJECT cosmic_wall_2p_goldk_models_object_05 = {
#include "assets/stg53D/cosmic_wall_2p_goldk_models_object_05.inc"
    cosmic_wall_2p_goldk_models_object_05_fields_0(&cosmic_wall_2p_goldk_models_05_model, NULL, &cosmic_wall_2p_goldk_models_object_04)
};

NJS_CNK_OBJECT animated_enemy_chunk_object = {
#include "assets/stg53D/animated_enemy_chunk_object.inc"
    animated_enemy_chunk_object_fields_0(NULL, &cosmic_wall_2p_goldk_models_object_05, NULL)
};

NJS_MKEY_A cosmic_wall_2p_goldk_models_angle_keys[23] = {
ASSET_cosmic_wall_2p_goldk_models_angle_keys
};

NJS_MKEY_F cosmic_wall_2p_goldk_models_vector_keys[23] = {
ASSET_cosmic_wall_2p_goldk_models_vector_keys
};

NJS_MDATA2 cosmic_wall_2p_goldk_models_motion_tracks[6] = {
#include "assets/stg53D/cosmic_wall_2p_goldk_models_motion_tracks.inc"
    { cosmic_wall_2p_goldk_models_motion_tracks_fields_0(NULL, NULL) },
    { cosmic_wall_2p_goldk_models_motion_tracks_fields_1(NULL, cosmic_wall_2p_goldk_models_angle_keys) },
    { cosmic_wall_2p_goldk_models_motion_tracks_fields_2(NULL, NULL) },
    { cosmic_wall_2p_goldk_models_motion_tracks_fields_3(NULL, NULL) },
    { cosmic_wall_2p_goldk_models_motion_tracks_fields_4(NULL, NULL) },
    { cosmic_wall_2p_goldk_models_motion_tracks_fields_5(cosmic_wall_2p_goldk_models_vector_keys, NULL) },
};

/* Keep the Stage03 bindings for the shared provider. */

#include "assets/stg30D/animated_enemy_controls.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#include "samt/sonic/c_colli/ccl_info.h"

#include "common/animated_enemy.h"

extern NJS_MDATA2 cosmic_wall_2p_goldk_models_motion_tracks[6];
extern NJS_CNK_MODEL cosmic_wall_2p_goldk_models_01_model;
extern NJS_CNK_MODEL cosmic_wall_2p_goldk_models_02_model;
extern NJS_CNK_MODEL cosmic_wall_2p_goldk_models_03_model;
extern NJS_CNK_MODEL cosmic_wall_2p_goldk_models_04_model;
extern NJS_CNK_MODEL cosmic_wall_2p_goldk_models_05_model;

NJS_MOTION stg53_animated_enemy_controls_resource_storage = {
#include "assets/stg30D/shared_animated_enemy_controls_motions.inc"
    shared_animated_enemy_controls_motions_fields_0(cosmic_wall_2p_goldk_models_motion_tracks)
};

CCL_INFO animated_enemy_collision_shapes = {
ASSET_animated_enemy_collision_shapes
};

NJS_CNK_MODEL *animated_enemy_chunk_model_pointers[6] = {
#include "assets/stg30D/animated_enemy_chunk_model_pointers.inc"
    animated_enemy_chunk_model_pointers_fields_0(&cosmic_wall_2p_goldk_models_01_model, &cosmic_wall_2p_goldk_models_02_model, &cosmic_wall_2p_goldk_models_03_model, &cosmic_wall_2p_goldk_models_04_model, &cosmic_wall_2p_goldk_models_05_model),
};

EnemyMotionEntry animated_enemy_resource_descriptor = {
#include "assets/stg30D/animated_enemy_resource_descriptor.inc"
    animated_enemy_resource_descriptor_fields_0(&stg53_animated_enemy_controls_resource_storage)
};

char animated_enemy_e_goldtex_name[10] __attribute__((aligned(4))) = "E_GOLDTEX";

char animated_enemy_man_tex_name[7] __attribute__((aligned(4))) = "ManTex";

char eternal_engine_gun_logo001_label_2[12] __attribute__((aligned(4))) = "gun_logo001";
char eternal_engine_gun_num01_label_1[10] __attribute__((aligned(4))) = "gun_num01";

#include "assets/stg24D/phasing_enemy_models.inc"

#include <samt/core.h>
#include <sa2b_types.h>
#include <samt/ninja/njdraw.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njbasic.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli/ccl_info.h>
#include <samt/sonic/uvcng.h>
#include <samt/sonic/land.h>

#ifndef __cdecl
#define __cdecl
#endif
#include <samt/sonic/set.h>
#include <samt/sonic/texture.h>
#include <samt/sonic/light.h>
#include <samt/sonic/path.h>
#include <OBJECT/debris_piece_canonical_types.h>
#include <OBJECT/particle_gc_phase_local.h>
#include <stddef.h>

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
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkNormalStream42[(sizeof(CnkNormalStream42) == 1020) ? 1 : -1];
typedef char CheckSize_CnkNormalStream16[(sizeof(CnkNormalStream16) == 396) ? 1 : -1];
typedef char CheckSize_CnkNormalStream24[(sizeof(CnkNormalStream24) == 588) ? 1 : -1];
typedef char CheckSize_CnkNormalStream49[(sizeof(CnkNormalStream49) == 1188) ? 1 : -1];
typedef char CheckSize_CnkNormalStream9[(sizeof(CnkNormalStream9) == 228) ? 1 : -1];
extern char eternal_engine_gun_logo001_label_2[12];
extern char eternal_engine_gun_num01_label_1[10];
extern char TextureNameGoldk01[9];
extern NJS_TEXNAME eternal_engine_phasing_enemy_models_texture_names[3];
extern NJS_TEXLIST AnimatedEnemyTextures;
extern Sint16 animated_enemy_signed_halfword_01[412];
extern CnkNormalStream42 eternal_engine_phasing_enemy_models_chunk_object_1_model_vertices;
extern NJS_CNK_MODEL eternal_engine_phasing_enemy_models_chunk_object_1_model;
extern NJS_CNK_OBJECT eternal_engine_phasing_enemy_models_chunk_object_1;
extern Sint16 animated_enemy_signed_halfword_02[184];
extern CnkNormalStream16 eternal_engine_phasing_enemy_models_chunk_object_2_model_vertices;
extern NJS_CNK_MODEL eternal_engine_phasing_enemy_models_chunk_object_2_model;
extern NJS_CNK_OBJECT eternal_engine_phasing_enemy_models_chunk_object_2;
extern Sint16 animated_enemy_signed_halfword_03[276];
extern CnkNormalStream24 eternal_engine_phasing_enemy_models_chunk_object_3_model_vertices;
extern NJS_CNK_MODEL eternal_engine_phasing_enemy_models_chunk_object_3_model;
extern NJS_CNK_OBJECT eternal_engine_phasing_enemy_models_chunk_object_3;
extern Sint16 animated_enemy_signed_halfword_04[536];
extern CnkNormalStream49 eternal_engine_phasing_enemy_models_chunk_object_4_model_vertices;
extern NJS_CNK_MODEL eternal_engine_phasing_enemy_models_chunk_object_4_model;
extern NJS_CNK_OBJECT eternal_engine_phasing_enemy_models_chunk_object_4;
extern Sint16 animated_enemy_signed_halfword_05[94];
extern CnkNormalStream9 eternal_engine_phasing_enemy_models_chunk_object_5_model_vertices;
extern NJS_CNK_MODEL eternal_engine_phasing_enemy_models_chunk_object_5_model;
extern NJS_CNK_OBJECT eternal_engine_phasing_enemy_models_chunk_object_5;
extern NJS_CNK_OBJECT animated_enemy_chunk_object;
extern NJS_MKEY_A eternal_engine_phasing_enemy_models_angle_keys[23];
extern NJS_MKEY_F eternal_engine_phasing_enemy_models_float_keys[23];
extern NJS_MDATA2 eternal_engine_animated_enemy_controls_motion_tracks[6];

char TextureNameGoldk01[9] __attribute__((aligned(4))) = "goldk_01";

NJS_TEXNAME eternal_engine_phasing_enemy_models_texture_names[3] = {
#include "assets/stg24D/eternal_engine_phasing_enemy_models_texture_names.inc"
    { eternal_engine_phasing_enemy_models_texture_names_fields_0(eternal_engine_gun_logo001_label_2) },
    { eternal_engine_phasing_enemy_models_texture_names_fields_1(eternal_engine_gun_num01_label_1) },
    { eternal_engine_phasing_enemy_models_texture_names_fields_2(TextureNameGoldk01) },
};

NJS_TEXLIST AnimatedEnemyTextures = {
#include "assets/stg24D/AnimatedEnemyTextures.inc"
    AnimatedEnemyTextures_fields_0(eternal_engine_phasing_enemy_models_texture_names)
};

Sint16 animated_enemy_signed_halfword_01[412] = {
ASSET_animated_enemy_signed_halfword_01
};

CnkNormalStream42 eternal_engine_phasing_enemy_models_chunk_object_1_model_vertices = {
ASSET_eternal_engine_phasing_enemy_models_chunk_object_1_model_vertices
};

NJS_CNK_MODEL eternal_engine_phasing_enemy_models_chunk_object_1_model = {
#include "assets/stg24D/eternal_engine_phasing_enemy_models_chunk_object_1_model.inc"
    eternal_engine_phasing_enemy_models_chunk_object_1_model_fields_0((Sint32*)&eternal_engine_phasing_enemy_models_chunk_object_1_model_vertices, animated_enemy_signed_halfword_01)
};

NJS_CNK_OBJECT eternal_engine_phasing_enemy_models_chunk_object_1 = {
#include "assets/stg24D/eternal_engine_phasing_enemy_models_chunk_object_1.inc"
    eternal_engine_phasing_enemy_models_chunk_object_1_fields_0(&eternal_engine_phasing_enemy_models_chunk_object_1_model, NULL, NULL)
};

Sint16 animated_enemy_signed_halfword_02[184] = {
ASSET_animated_enemy_signed_halfword_02
};

CnkNormalStream16 eternal_engine_phasing_enemy_models_chunk_object_2_model_vertices = {
ASSET_eternal_engine_phasing_enemy_models_chunk_object_2_model_vertices
};

NJS_CNK_MODEL eternal_engine_phasing_enemy_models_chunk_object_2_model = {
#include "assets/stg24D/eternal_engine_phasing_enemy_models_chunk_object_2_model.inc"
    eternal_engine_phasing_enemy_models_chunk_object_2_model_fields_0((Sint32*)&eternal_engine_phasing_enemy_models_chunk_object_2_model_vertices, animated_enemy_signed_halfword_02)
};

NJS_CNK_OBJECT eternal_engine_phasing_enemy_models_chunk_object_2 = {
#include "assets/stg24D/eternal_engine_phasing_enemy_models_chunk_object_2.inc"
    eternal_engine_phasing_enemy_models_chunk_object_2_fields_0(&eternal_engine_phasing_enemy_models_chunk_object_2_model, NULL, &eternal_engine_phasing_enemy_models_chunk_object_1)
};

Sint16 animated_enemy_signed_halfword_03[276] = {
ASSET_animated_enemy_signed_halfword_03
};

CnkNormalStream24 eternal_engine_phasing_enemy_models_chunk_object_3_model_vertices = {
ASSET_eternal_engine_phasing_enemy_models_chunk_object_3_model_vertices
};

NJS_CNK_MODEL eternal_engine_phasing_enemy_models_chunk_object_3_model = {
#include "assets/stg24D/eternal_engine_phasing_enemy_models_chunk_object_3_model.inc"
    eternal_engine_phasing_enemy_models_chunk_object_3_model_fields_0((Sint32*)&eternal_engine_phasing_enemy_models_chunk_object_3_model_vertices, animated_enemy_signed_halfword_03)
};

NJS_CNK_OBJECT eternal_engine_phasing_enemy_models_chunk_object_3 = {
#include "assets/stg24D/eternal_engine_phasing_enemy_models_chunk_object_3.inc"
    eternal_engine_phasing_enemy_models_chunk_object_3_fields_0(&eternal_engine_phasing_enemy_models_chunk_object_3_model, NULL, &eternal_engine_phasing_enemy_models_chunk_object_2)
};

Sint16 animated_enemy_signed_halfword_04[536] = {
ASSET_animated_enemy_signed_halfword_04
};

CnkNormalStream49 eternal_engine_phasing_enemy_models_chunk_object_4_model_vertices = {
ASSET_eternal_engine_phasing_enemy_models_chunk_object_4_model_vertices
};

NJS_CNK_MODEL eternal_engine_phasing_enemy_models_chunk_object_4_model = {
#include "assets/stg24D/eternal_engine_phasing_enemy_models_chunk_object_4_model.inc"
    eternal_engine_phasing_enemy_models_chunk_object_4_model_fields_0((Sint32*)&eternal_engine_phasing_enemy_models_chunk_object_4_model_vertices, animated_enemy_signed_halfword_04)
};

NJS_CNK_OBJECT eternal_engine_phasing_enemy_models_chunk_object_4 = {
#include "assets/stg24D/eternal_engine_phasing_enemy_models_chunk_object_4.inc"
    eternal_engine_phasing_enemy_models_chunk_object_4_fields_0(&eternal_engine_phasing_enemy_models_chunk_object_4_model, NULL, &eternal_engine_phasing_enemy_models_chunk_object_3)
};

Sint16 animated_enemy_signed_halfword_05[94] = {
ASSET_animated_enemy_signed_halfword_05
};

CnkNormalStream9 eternal_engine_phasing_enemy_models_chunk_object_5_model_vertices = {
ASSET_eternal_engine_phasing_enemy_models_chunk_object_5_model_vertices
};

NJS_CNK_MODEL eternal_engine_phasing_enemy_models_chunk_object_5_model = {
#include "assets/stg24D/eternal_engine_phasing_enemy_models_chunk_object_5_model.inc"
    eternal_engine_phasing_enemy_models_chunk_object_5_model_fields_0((Sint32*)&eternal_engine_phasing_enemy_models_chunk_object_5_model_vertices, animated_enemy_signed_halfword_05)
};

NJS_CNK_OBJECT eternal_engine_phasing_enemy_models_chunk_object_5 = {
#include "assets/stg24D/eternal_engine_phasing_enemy_models_chunk_object_5.inc"
    eternal_engine_phasing_enemy_models_chunk_object_5_fields_0(&eternal_engine_phasing_enemy_models_chunk_object_5_model, NULL, &eternal_engine_phasing_enemy_models_chunk_object_4)
};

NJS_CNK_OBJECT animated_enemy_chunk_object = {
#include "assets/stg24D/animated_enemy_chunk_object.inc"
    animated_enemy_chunk_object_fields_0(NULL, &eternal_engine_phasing_enemy_models_chunk_object_5, NULL)
};

NJS_MKEY_A eternal_engine_phasing_enemy_models_angle_keys[23] = {
ASSET_eternal_engine_phasing_enemy_models_angle_keys
};

NJS_MKEY_F eternal_engine_phasing_enemy_models_float_keys[23] = {
ASSET_eternal_engine_phasing_enemy_models_float_keys
};

NJS_MDATA2 eternal_engine_animated_enemy_controls_motion_tracks[6] = {
#include "assets/stg24D/eternal_engine_animated_enemy_controls_motion_tracks.inc"
    { eternal_engine_animated_enemy_controls_motion_tracks_fields_0(NULL, NULL) },
    { eternal_engine_animated_enemy_controls_motion_tracks_fields_1(NULL, eternal_engine_phasing_enemy_models_angle_keys) },
    { eternal_engine_animated_enemy_controls_motion_tracks_fields_2(NULL, NULL) },
    { eternal_engine_animated_enemy_controls_motion_tracks_fields_3(NULL, NULL) },
    { eternal_engine_animated_enemy_controls_motion_tracks_fields_4(NULL, NULL) },
    { eternal_engine_animated_enemy_controls_motion_tracks_fields_5(eternal_engine_phasing_enemy_models_float_keys, NULL) },
};

#include "assets/stg24D/animated_enemy_contro.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#include "samt/sonic/c_colli/ccl_info.h"

#include "common/animated_enemy.h"

extern NJS_MDATA2 eternal_engine_animated_enemy_controls_motion_tracks[6];
extern NJS_CNK_MODEL eternal_engine_phasing_enemy_models_chunk_object_1_model;
extern NJS_CNK_MODEL eternal_engine_phasing_enemy_models_chunk_object_2_model;
extern NJS_CNK_MODEL eternal_engine_phasing_enemy_models_chunk_object_3_model;
extern NJS_CNK_MODEL eternal_engine_phasing_enemy_models_chunk_object_4_model;
extern NJS_CNK_MODEL eternal_engine_phasing_enemy_models_chunk_object_5_model;

NJS_MOTION eternal_engine_animated_enemy_controls_motion = {
#include "assets/stg24D/eternal_engine_animated_enemy_controls_motion.inc"
    eternal_engine_animated_enemy_controls_motion_fields_0(eternal_engine_animated_enemy_controls_motion_tracks)
};

CCL_INFO animated_enemy_collision_shapes = {
ASSET_animated_enemy_collision_shapes
};

NJS_CNK_MODEL *animated_enemy_chunk_model_pointers[6] = {
#include "assets/stg24D/animated_enemy_chunk_model_pointers.inc"
    animated_enemy_chunk_model_pointers_fields_0(&eternal_engine_phasing_enemy_models_chunk_object_1_model, &eternal_engine_phasing_enemy_models_chunk_object_2_model, &eternal_engine_phasing_enemy_models_chunk_object_3_model, &eternal_engine_phasing_enemy_models_chunk_object_4_model, &eternal_engine_phasing_enemy_models_chunk_object_5_model),
};

EnemyMotionEntry animated_enemy_resource_descriptor = {
#include "assets/stg24D/animated_enemy_resource_descriptor.inc"
    animated_enemy_resource_descriptor_fields_0(&eternal_engine_animated_enemy_controls_motion)
};

char animated_enemy_e_goldtex_name[10] __attribute__((aligned(4))) = "E_GOLDTEX";

char animated_enemy_man_tex_name[7] __attribute__((aligned(4))) = "ManTex";

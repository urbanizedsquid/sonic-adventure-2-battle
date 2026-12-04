#include "assets/stg49D/goldk_models.inc"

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

#ifndef __cdecl
#define __cdecl
#endif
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
typedef char CheckSize_CnkNormalStream42[(sizeof(CnkNormalStream42)==1020)?1:-1];
typedef char CheckSize_CnkNormalStream16[(sizeof(CnkNormalStream16)==396)?1:-1];
typedef char CheckSize_CnkNormalStream24[(sizeof(CnkNormalStream24)==588)?1:-1];
typedef char CheckSize_CnkNormalStream49[(sizeof(CnkNormalStream49)==1188)?1:-1];
typedef char CheckSize_CnkNormalStream9[(sizeof(CnkNormalStream9)==228)?1:-1];
extern char aquatic_mine_2p_goldk_models_gun_logo001_name[12];
extern char aquatic_mine_2p_goldk_models_gun_num01_name[10];
extern char aquatic_mine_2p_goldk_models_goldk_01_name[9];
extern NJS_TEXNAME aquatic_mine_2p_goldk_models_texture_names[3];
extern NJS_TEXNAME aquatic_mine_2p_goldk_models_texture_names[3];
extern NJS_TEXLIST AnimatedEnemyTextures;
extern Sint16 animated_enemy_signed_halfword_01[412];
extern CnkNormalStream42 aquatic_mine_2p_goldk_models_vertices_01;
extern NJS_CNK_MODEL aquatic_mine_2p_goldk_models_model_01;
extern NJS_CNK_OBJECT aquatic_mine_2p_goldk_models_object_01;
extern Sint16 animated_enemy_signed_halfword_02[184];
extern CnkNormalStream16 aquatic_mine_2p_goldk_models_vertices_02;
extern NJS_CNK_MODEL aquatic_mine_2p_goldk_models_model_02;
extern NJS_CNK_OBJECT aquatic_mine_2p_goldk_models_object_02;
extern Sint16 animated_enemy_signed_halfword_03[276];
extern CnkNormalStream24 aquatic_mine_2p_goldk_models_vertices_03;
extern NJS_CNK_MODEL aquatic_mine_2p_goldk_models_model_03;
extern NJS_CNK_OBJECT aquatic_mine_2p_goldk_models_object_03;
extern Sint16 animated_enemy_signed_halfword_04[536];
extern CnkNormalStream49 aquatic_mine_2p_goldk_models_vertices_04;
extern NJS_CNK_MODEL aquatic_mine_2p_goldk_models_model_04;
extern NJS_CNK_OBJECT aquatic_mine_2p_goldk_models_object_04;
extern Sint16 animated_enemy_signed_halfword_05[94];
extern CnkNormalStream9 aquatic_mine_2p_goldk_models_vertices_05;
extern NJS_CNK_MODEL aquatic_mine_2p_goldk_models_model_05;
extern NJS_CNK_OBJECT aquatic_mine_2p_goldk_models_object_05;
extern NJS_CNK_OBJECT animated_enemy_chunk_object;
extern NJS_MKEY_A aquatic_mine_2p_goldk_models_angle_keys[23];
extern NJS_MKEY_F aquatic_mine_2p_goldk_models_vector_keys[23];
extern NJS_MDATA2 aquatic_mine_2p_goldk_models_motion_tracks[6];

/* string. */
char aquatic_mine_2p_goldk_models_gun_logo001_name[12] __attribute__((aligned(4))) = "gun_logo001";

/* string. */
char aquatic_mine_2p_goldk_models_gun_num01_name[10] __attribute__((aligned(4))) = "gun_num01";

/* string. */
char aquatic_mine_2p_goldk_models_goldk_01_name[9] __attribute__((aligned(4))) = "goldk_01";

/* texture_names. */
NJS_TEXNAME aquatic_mine_2p_goldk_models_texture_names[3] = {
#include "assets/stg49D/aquatic_mine_2p_goldk_models_texture_names.inc"
    { aquatic_mine_2p_goldk_models_texture_names_fields_0(aquatic_mine_2p_goldk_models_gun_logo001_name) },
    { aquatic_mine_2p_goldk_models_texture_names_fields_1(aquatic_mine_2p_goldk_models_gun_num01_name) },
    { aquatic_mine_2p_goldk_models_texture_names_fields_2(aquatic_mine_2p_goldk_models_goldk_01_name) },
};

/* texture_list. */
NJS_TEXLIST AnimatedEnemyTextures = {
#include "assets/stg49D/AnimatedEnemyTextures.inc"
    AnimatedEnemyTextures_fields_0(aquatic_mine_2p_goldk_models_texture_names)
};

/* chunk_polygons. */
Sint16 animated_enemy_signed_halfword_01[412] = {
ASSET_animated_enemy_signed_halfword_01
};

/* chunk_vertices. */
CnkNormalStream42 aquatic_mine_2p_goldk_models_vertices_01 = {
ASSET_aquatic_mine_2p_goldk_models_vertices_01
};

/* model. */
NJS_CNK_MODEL aquatic_mine_2p_goldk_models_model_01 = {
#include "assets/stg49D/aquatic_mine_2p_goldk_models_model_01.inc"
    aquatic_mine_2p_goldk_models_model_01_fields_0((Sint32*)&aquatic_mine_2p_goldk_models_vertices_01, animated_enemy_signed_halfword_01)
};

/* object. */
NJS_CNK_OBJECT aquatic_mine_2p_goldk_models_object_01 = {
#include "assets/stg49D/aquatic_mine_2p_goldk_models_object_01.inc"
    aquatic_mine_2p_goldk_models_object_01_fields_0(&aquatic_mine_2p_goldk_models_model_01, NULL, NULL)
};

/* chunk_polygons. */
Sint16 animated_enemy_signed_halfword_02[184] = {
ASSET_animated_enemy_signed_halfword_02
};

/* chunk_vertices. */
CnkNormalStream16 aquatic_mine_2p_goldk_models_vertices_02 = {
ASSET_aquatic_mine_2p_goldk_models_vertices_02
};

/* model. */
NJS_CNK_MODEL aquatic_mine_2p_goldk_models_model_02 = {
#include "assets/stg49D/aquatic_mine_2p_goldk_models_model_02.inc"
    aquatic_mine_2p_goldk_models_model_02_fields_0((Sint32*)&aquatic_mine_2p_goldk_models_vertices_02, animated_enemy_signed_halfword_02)
};

/* object. */
NJS_CNK_OBJECT aquatic_mine_2p_goldk_models_object_02 = {
#include "assets/stg49D/aquatic_mine_2p_goldk_models_object_02.inc"
    aquatic_mine_2p_goldk_models_object_02_fields_0(&aquatic_mine_2p_goldk_models_model_02, NULL, &aquatic_mine_2p_goldk_models_object_01)
};

/* chunk_polygons. */
Sint16 animated_enemy_signed_halfword_03[276] = {
ASSET_animated_enemy_signed_halfword_03
};

/* chunk_vertices. */
CnkNormalStream24 aquatic_mine_2p_goldk_models_vertices_03 = {
ASSET_aquatic_mine_2p_goldk_models_vertices_03
};

/* model. */
NJS_CNK_MODEL aquatic_mine_2p_goldk_models_model_03 = {
#include "assets/stg49D/aquatic_mine_2p_goldk_models_model_03.inc"
    aquatic_mine_2p_goldk_models_model_03_fields_0((Sint32*)&aquatic_mine_2p_goldk_models_vertices_03, animated_enemy_signed_halfword_03)
};

/* object. */
NJS_CNK_OBJECT aquatic_mine_2p_goldk_models_object_03 = {
#include "assets/stg49D/aquatic_mine_2p_goldk_models_object_03.inc"
    aquatic_mine_2p_goldk_models_object_03_fields_0(&aquatic_mine_2p_goldk_models_model_03, NULL, &aquatic_mine_2p_goldk_models_object_02)
};

/* chunk_polygons. */
Sint16 animated_enemy_signed_halfword_04[536] = {
ASSET_animated_enemy_signed_halfword_04
};

/* chunk_vertices. */
CnkNormalStream49 aquatic_mine_2p_goldk_models_vertices_04 = {
ASSET_aquatic_mine_2p_goldk_models_vertices_04
};

/* model. */
NJS_CNK_MODEL aquatic_mine_2p_goldk_models_model_04 = {
#include "assets/stg49D/aquatic_mine_2p_goldk_models_model_04.inc"
    aquatic_mine_2p_goldk_models_model_04_fields_0((Sint32*)&aquatic_mine_2p_goldk_models_vertices_04, animated_enemy_signed_halfword_04)
};

/* object. */
NJS_CNK_OBJECT aquatic_mine_2p_goldk_models_object_04 = {
#include "assets/stg49D/aquatic_mine_2p_goldk_models_object_04.inc"
    aquatic_mine_2p_goldk_models_object_04_fields_0(&aquatic_mine_2p_goldk_models_model_04, NULL, &aquatic_mine_2p_goldk_models_object_03)
};

/* chunk_polygons. */
Sint16 animated_enemy_signed_halfword_05[94] = {
ASSET_animated_enemy_signed_halfword_05
};

/* chunk_vertices. */
CnkNormalStream9 aquatic_mine_2p_goldk_models_vertices_05 = {
ASSET_aquatic_mine_2p_goldk_models_vertices_05
};

/* model. */
NJS_CNK_MODEL aquatic_mine_2p_goldk_models_model_05 = {
#include "assets/stg49D/aquatic_mine_2p_goldk_models_model_05.inc"
    aquatic_mine_2p_goldk_models_model_05_fields_0((Sint32*)&aquatic_mine_2p_goldk_models_vertices_05, animated_enemy_signed_halfword_05)
};

/* object. */
NJS_CNK_OBJECT aquatic_mine_2p_goldk_models_object_05 = {
#include "assets/stg49D/aquatic_mine_2p_goldk_models_object_05.inc"
    aquatic_mine_2p_goldk_models_object_05_fields_0(&aquatic_mine_2p_goldk_models_model_05, NULL, &aquatic_mine_2p_goldk_models_object_04)
};

/* object. */
NJS_CNK_OBJECT animated_enemy_chunk_object = {
#include "assets/stg49D/animated_enemy_chunk_object.inc"
    animated_enemy_chunk_object_fields_0(NULL, &aquatic_mine_2p_goldk_models_object_05, NULL)
};

/* mkey_a. */
NJS_MKEY_A aquatic_mine_2p_goldk_models_angle_keys[23] = {
ASSET_aquatic_mine_2p_goldk_models_angle_keys
};

/* mkey_f. */
NJS_MKEY_F aquatic_mine_2p_goldk_models_vector_keys[23] = {
ASSET_aquatic_mine_2p_goldk_models_vector_keys
};

/* mdata2. */
NJS_MDATA2 aquatic_mine_2p_goldk_models_motion_tracks[6] = {
#include "assets/stg49D/aquatic_mine_2p_goldk_models_motion_tracks.inc"
    { aquatic_mine_2p_goldk_models_motion_tracks_fields_0(NULL, NULL) },
    { aquatic_mine_2p_goldk_models_motion_tracks_fields_1(NULL, aquatic_mine_2p_goldk_models_angle_keys) },
    { aquatic_mine_2p_goldk_models_motion_tracks_fields_2(NULL, NULL) },
    { aquatic_mine_2p_goldk_models_motion_tracks_fields_3(NULL, NULL) },
    { aquatic_mine_2p_goldk_models_motion_tracks_fields_4(NULL, NULL) },
    { aquatic_mine_2p_goldk_models_motion_tracks_fields_5(aquatic_mine_2p_goldk_models_vector_keys, NULL) },
};

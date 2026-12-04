#include "assets/stg40D/goldk_resources.inc"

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
size_assert(CnkNormalStream42, 1020);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;
size_assert(CnkNormalStream16, 396);

extern NJS_TEXLIST AnimatedEnemyTextures;
extern Sint16 animated_enemy_signed_halfword_01[412];
extern Sint16 animated_enemy_signed_halfword_02[184];
extern char final_chase_goldk_gun_logo001_texture_name[12];
extern char final_chase_goldk_gun_num01_texture_name[10];
extern char final_chase_goldk_goldk_01_texture_name[9];
extern NJS_TEXNAME final_chase_goldk_texture_names[3];
extern CnkNormalStream42 final_chase_goldk_vertices_01;
extern NJS_CNK_MODEL final_chase_goldk_01_model;
extern NJS_CNK_OBJECT final_chase_goldk_object_01;
extern CnkNormalStream16 final_chase_goldk_vertices_02;
extern NJS_CNK_MODEL final_chase_goldk_02_model;
extern NJS_CNK_OBJECT final_chase_goldk_object_02;

char final_chase_goldk_gun_logo001_texture_name[12] __attribute__((aligned(4))) = "gun_logo001";

char final_chase_goldk_gun_num01_texture_name[10] __attribute__((aligned(4))) = "gun_num01";

char final_chase_goldk_goldk_01_texture_name[9] __attribute__((aligned(4))) = "goldk_01";

NJS_TEXNAME final_chase_goldk_texture_names[3] = {
#include "assets/stg40D/final_chase_goldk_texture_names.inc"
    { final_chase_goldk_texture_names_fields_0(final_chase_goldk_gun_logo001_texture_name) },
    { final_chase_goldk_texture_names_fields_1(final_chase_goldk_gun_num01_texture_name) },
    { final_chase_goldk_texture_names_fields_2(final_chase_goldk_goldk_01_texture_name) },
};

NJS_TEXLIST AnimatedEnemyTextures = {
#include "assets/stg40D/AnimatedEnemyTextures.inc"
    AnimatedEnemyTextures_fields_0(final_chase_goldk_texture_names)
};

Sint16 animated_enemy_signed_halfword_01[412] = {
ASSET_animated_enemy_signed_halfword_01
};

CnkNormalStream42 final_chase_goldk_vertices_01 = {
ASSET_final_chase_goldk_vertices_01
};

NJS_CNK_MODEL final_chase_goldk_01_model = {
#include "assets/stg40D/final_chase_goldk_01_model.inc"
    final_chase_goldk_01_model_fields_0((Sint32*)&final_chase_goldk_vertices_01, animated_enemy_signed_halfword_01)
};

NJS_CNK_OBJECT final_chase_goldk_object_01 = {
#include "assets/stg40D/final_chase_goldk_object_01.inc"
    final_chase_goldk_object_01_fields_0(&final_chase_goldk_01_model, NULL, NULL)
};

Sint16 animated_enemy_signed_halfword_02[184] = {
ASSET_animated_enemy_signed_halfword_02
};

CnkNormalStream16 final_chase_goldk_vertices_02 = {
ASSET_final_chase_goldk_vertices_02
};

NJS_CNK_MODEL final_chase_goldk_02_model = {
#include "assets/stg40D/final_chase_goldk_02_model.inc"
    final_chase_goldk_02_model_fields_0((Sint32*)&final_chase_goldk_vertices_02, animated_enemy_signed_halfword_02)
};

NJS_CNK_OBJECT final_chase_goldk_object_02 = {
#include "assets/stg40D/final_chase_goldk_object_02.inc"
    final_chase_goldk_object_02_fields_0(&final_chase_goldk_02_model, NULL, &final_chase_goldk_object_01)
};

#include "assets/stg04D/chunk_resource_models.inc"

#include "samt/core.h"
#include "samt/ninja/ninja.h"

typedef struct {
    NJS_POINT3 position;
    Uint32 diffuse;
} CnkDiffuseVertex;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[15];
    Uint32 end;
} CnkDiffuseStream15;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[24];
    Uint32 end;
} CnkDiffuseStream24;

size_assert(CnkDiffuseVertex, 16);
extern Sint16 white_jungle_chunk_resource_models_chunk_model_1_polygon_list[170];
extern CnkDiffuseStream15 white_jungle_chunk_resource_models_vertex_list_1;
extern NJS_CNK_MODEL white_jungle_chunk_resource_models_chunk_model_1;
extern Sint16 white_jungle_chunk_resource_models_chunk_model_2_polygon_list[100];
extern CnkDiffuseStream24 white_jungle_chunk_resource_models_vertex_list_2;
extern NJS_CNK_MODEL white_jungle_chunk_resource_models_chunk_model_2;
extern char white_jungle_enemy5_label_2[7];
extern NJS_TEXNAME white_jungle_chunk_resource_models_texture_names_1[1];
extern NJS_TEXLIST ExpandingProjectileTextures;

Sint16 white_jungle_chunk_resource_models_chunk_model_1_polygon_list[170] = {
ASSET_white_jungle_chunk_resource_models_chunk_model_1_polygon_list
};

CnkDiffuseStream15 white_jungle_chunk_resource_models_vertex_list_1 = {
ASSET_white_jungle_chunk_resource_models_vertex_list_1
};

NJS_CNK_MODEL white_jungle_chunk_resource_models_chunk_model_1 = {
#include "assets/stg04D/white_jungle_chunk_resource_models_chunk_model_1.inc"
    white_jungle_chunk_resource_models_chunk_model_1_fields_0((Sint32*)&white_jungle_chunk_resource_models_vertex_list_1, white_jungle_chunk_resource_models_chunk_model_1_polygon_list)
};

Sint16 white_jungle_chunk_resource_models_chunk_model_2_polygon_list[100] = {
ASSET_white_jungle_chunk_resource_models_chunk_model_2_polygon_list
};

CnkDiffuseStream24 white_jungle_chunk_resource_models_vertex_list_2 = {
ASSET_white_jungle_chunk_resource_models_vertex_list_2
};

NJS_CNK_MODEL white_jungle_chunk_resource_models_chunk_model_2 = {
#include "assets/stg04D/white_jungle_chunk_resource_models_chunk_model_2.inc"
    white_jungle_chunk_resource_models_chunk_model_2_fields_0((Sint32*)&white_jungle_chunk_resource_models_vertex_list_2, white_jungle_chunk_resource_models_chunk_model_2_polygon_list)
};

char white_jungle_enemy5_label_2[7] __attribute__((aligned(4))) = "ENEMY5";

NJS_TEXNAME white_jungle_chunk_resource_models_texture_names_1[1] = {
#include "assets/stg04D/white_jungle_chunk_resource_models_texture_names_1.inc"
    { white_jungle_chunk_resource_models_texture_names_1_fields_0(white_jungle_enemy5_label_2) },
};

NJS_TEXLIST ExpandingProjectileTextures = {
#include "assets/stg04D/ExpandingProjectileTextures.inc"
    ExpandingProjectileTextures_fields_0(white_jungle_chunk_resource_models_texture_names_1)
};

#include <samt/sonic/c_colli/ccl_info.h>
#include <samt/ninja/njdraw.h>

CCL_INFO white_jungle_chunk_resource_models_collision_shapes = {
ASSET_white_jungle_chunk_resource_models_collision_shapes
};
char ExpandingProjectileArchive[] __attribute__((aligned(4))) = "E_LASTEX";
char ExpandingProjectileTextureTaskName[] __attribute__((aligned(4))) = "ManTex";
char ExpandingProjectileTaskName[] __attribute__((aligned(4))) = "EnemyLaserExecutor";

char white_jungle_st_c20_label[] __attribute__((aligned(4))) = "st_c20";

NJS_TEXNAME white_jungle_chunk_resource_models_texture_names_2[1] = {
#include "assets/stg04D/white_jungle_chunk_resource_models_texture_names_2.inc"
    { white_jungle_chunk_resource_models_texture_names_2_fields_0(white_jungle_st_c20_label) },
};
NJS_TEXLIST BillboardTextures = {
#include "assets/stg04D/BillboardTextures.inc"
    BillboardTextures_fields_0(white_jungle_chunk_resource_models_texture_names_2)
};

char white_jungle_enemy_light_ptcl_draw_exec_text[] __attribute__((aligned(4))) = "EnemyLightPtclDrawExec";

NJS_TEXANIM white_jungle_chunk_resource_models_texture_animation = {
ASSET_white_jungle_chunk_resource_models_texture_animation
};
NJS_SPRITE FadeSpriteGCSprite = {
#include "assets/stg04D/FadeSpriteGCSprite.inc"
    FadeSpriteGCSprite_fields_0(&BillboardTextures, &white_jungle_chunk_resource_models_texture_animation)
};

char EnemyLightTextureTaskName[] __attribute__((aligned(4))) = "ManTex";
char EnemyLightTaskName[] __attribute__((aligned(4))) = "EnemyLightExecutor";

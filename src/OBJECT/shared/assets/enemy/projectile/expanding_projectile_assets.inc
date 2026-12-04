#include "assets/stg03D/green_forest_expanding_projectile_assets_signed_halfwords.inc"
#include "assets/stg03D/green_forest_expanding_projectile_models_vertex_commands.inc"
#include "assets/stg03D/expanding_projectile_assets.inc"
#include "assets/stg03D/expanding_projectile.inc"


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
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex)==16)?1:-1];
typedef char CheckSize_CnkDiffuseStream15[(sizeof(CnkDiffuseStream15)==252)?1:-1];
typedef char CheckSize_CnkDiffuseStream24[(sizeof(CnkDiffuseStream24)==396)?1:-1];
extern Sint16 green_forest_expanding_projectile_assets_signed_halfwords_1[170];
extern CnkDiffuseStream15 green_forest_expanding_projectile_models_vertex_commands_1;
extern NJS_CNK_MODEL ExpandingProjectileModel;
extern Sint16 green_forest_expanding_projectile_assets_signed_halfwords_2[100];
extern CnkDiffuseStream24 green_forest_expanding_projectile_models_vertex_commands_2;
extern NJS_CNK_MODEL ExpandingProjectileStartModel;
extern char green_forest_enemy5_label_2[7];
extern NJS_TEXNAME green_forest_expanding_projectile_assets_texture_names[1];
extern NJS_TEXLIST ExpandingProjectileTextures;

Sint16 green_forest_expanding_projectile_assets_signed_halfwords_1[170] = {
ASSET_green_forest_expanding_projectile_assets_signed_halfwords_1
};

CnkDiffuseStream15 green_forest_expanding_projectile_models_vertex_commands_1 = {
ASSET_green_forest_expanding_projectile_models_vertex_commands_1
};

NJS_CNK_MODEL ExpandingProjectileModel = {
#include "assets/stg03D/ExpandingProjectileModel.inc"
    ExpandingProjectileModel_fields_0((Sint32*)&green_forest_expanding_projectile_models_vertex_commands_1, green_forest_expanding_projectile_assets_signed_halfwords_1)
};

Sint16 green_forest_expanding_projectile_assets_signed_halfwords_2[100] = {
ASSET_green_forest_expanding_projectile_assets_signed_halfwords_2
};

CnkDiffuseStream24 green_forest_expanding_projectile_models_vertex_commands_2 = {
ASSET_green_forest_expanding_projectile_models_vertex_commands_2
};

NJS_CNK_MODEL ExpandingProjectileStartModel = {
#include "assets/stg03D/ExpandingProjectileStartModel.inc"
    ExpandingProjectileStartModel_fields_0((Sint32*)&green_forest_expanding_projectile_models_vertex_commands_2, green_forest_expanding_projectile_assets_signed_halfwords_2)
};

char green_forest_enemy5_label_2[7] __attribute__((aligned(4))) = "ENEMY5";

NJS_TEXNAME green_forest_expanding_projectile_assets_texture_names[1] = {
#include "assets/stg03D/green_forest_expanding_projectile_assets_texture_names.inc"
    { green_forest_expanding_projectile_assets_texture_names_fields_0(green_forest_enemy5_label_2) },
};

NJS_TEXLIST ExpandingProjectileTextures = {
#include "assets/stg03D/ExpandingProjectileTextures.inc"
    ExpandingProjectileTextures_fields_0(green_forest_expanding_projectile_assets_texture_names)
};

CCL_INFO ExpandingProjectileCollision[1] = {
ASSET_ExpandingProjectileCollision
};

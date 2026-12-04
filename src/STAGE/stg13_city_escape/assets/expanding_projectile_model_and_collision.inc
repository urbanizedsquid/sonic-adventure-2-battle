#include "assets/stg13D/expanding_projectile_assets.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/task.h"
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
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[15];
    Uint32 end;
} CnkDiffuseStream15;
typedef char CheckSize_CnkDiffuseStream15[(sizeof(CnkDiffuseStream15)==252)?1:-1];
extern Sint16 city_escape_expanding_projectile_assets_signed_halfwords_1[170];
extern CnkDiffuseStream15 city_escape_expanding_projectile_mesh_vertex_commands;
extern NJS_CNK_MODEL ExpandingProjectileModel;

Sint16 city_escape_expanding_projectile_assets_signed_halfwords_1[170] = {
ASSET_city_escape_expanding_projectile_assets_signed_halfwords_1
};

CnkDiffuseStream15 city_escape_expanding_projectile_mesh_vertex_commands = {
ASSET_city_escape_expanding_projectile_mesh_vertex_commands
};

NJS_CNK_MODEL ExpandingProjectileModel = {
#include "assets/stg13D/ExpandingProjectileModel.inc"
    ExpandingProjectileModel_fields_0((Sint32*)&city_escape_expanding_projectile_mesh_vertex_commands, city_escape_expanding_projectile_assets_signed_halfwords_1)
};

#ifndef __cdecl
#define __cdecl
#endif

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[24];
    Uint32 end;
} CnkDiffuseStream24;
typedef char CheckSize_CnkDiffuseStream24[(sizeof(CnkDiffuseStream24)==396)?1:-1];
extern Sint16 city_escape_expanding_projectile_assets_signed_halfwords_2[100];
extern CnkDiffuseStream24 city_escape_expanding_projectile_model_vertex_commands;
extern NJS_CNK_MODEL ExpandingProjectileStartModel;
extern char city_escape_enemy5_label_3[7];
extern NJS_TEXNAME city_escape_expanding_projectile_assets_texture_names[1];
extern NJS_TEXLIST ExpandingProjectileTextures;

Sint16 city_escape_expanding_projectile_assets_signed_halfwords_2[100] = {
ASSET_city_escape_expanding_projectile_assets_signed_halfwords_2
};

CnkDiffuseStream24 city_escape_expanding_projectile_model_vertex_commands = {
ASSET_city_escape_expanding_projectile_model_vertex_commands
};

NJS_CNK_MODEL ExpandingProjectileStartModel = {
#include "assets/stg13D/ExpandingProjectileStartModel.inc"
    ExpandingProjectileStartModel_fields_0((Sint32*)&city_escape_expanding_projectile_model_vertex_commands, city_escape_expanding_projectile_assets_signed_halfwords_2)
};

char city_escape_enemy5_label_3[7] __attribute__((aligned(4))) = "ENEMY5";

NJS_TEXNAME city_escape_expanding_projectile_assets_texture_names[1] = {
#include "assets/stg13D/city_escape_expanding_projectile_assets_texture_names.inc"
    { city_escape_expanding_projectile_assets_texture_names_fields_0(city_escape_enemy5_label_3) },
};

NJS_TEXLIST ExpandingProjectileTextures = {
#include "assets/stg13D/ExpandingProjectileTextures.inc"
    ExpandingProjectileTextures_fields_0(city_escape_expanding_projectile_assets_texture_names)
};

CCL_INFO ExpandingProjectileCollision[1] = {
ASSET_ExpandingProjectileCollision
};

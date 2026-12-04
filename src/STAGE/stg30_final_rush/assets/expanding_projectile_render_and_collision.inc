#include "assets/stg30D/finalrushdatasemanticremaining00109100001091c8signedshort.inc"

/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */
#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <stddef.h>
#include "OBJECT/chunk_geometry.h"
typedef struct {
    NJS_POINT3 position;
    NJS_VECTOR normal;
    Sint16 weight256;
    Uint16 vertex_index;
} CnkWeightedVertex;
typedef char CheckNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckWeightedVertex[(sizeof(CnkWeightedVertex)==28 && offsetof(CnkWeightedVertex,weight256)==24 && offsetof(CnkWeightedVertex,vertex_index)==26)?1:-1];
typedef char CheckModel[(sizeof(NJS_CNK_MODEL)==24)?1:-1];
typedef char CheckAngleKey[(sizeof(NJS_MKEY_A)==16 && offsetof(NJS_MKEY_A,key)==4)?1:-1];
typedef char CheckMotionData[(sizeof(NJS_MDATA3)==24 && offsetof(NJS_MDATA3,nb)==12)?1:-1];
typedef char CheckMotion[(sizeof(NJS_MOTION)==12 && offsetof(NJS_MOTION,nbFrame)==4 && offsetof(NJS_MOTION,type)==8 && offsetof(NJS_MOTION,inp_fn)==10)?1:-1];
typedef char CheckObject[(sizeof(NJS_CNK_OBJECT)==56 && offsetof(NJS_CNK_OBJECT,child)==44)?1:-1];
#define CNK_VERTEX_HEADER(type, flags, count, stride) ((type) | (flags) | ((1u+(count)*(stride))<<16))
#define CNK_VERTEX_RANGE(count, first) (((count)<<16)|(first))
#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)
#define CNK_CACHE_POLYGONS(slot) (NJD_CB_CP|((slot)<<8))
#define CNK_DRAW_CACHED_POLYGONS(slot) (NJD_CB_DP|((slot)<<8))
/* A zero halfword completes the serialized command's required word boundary. */
#define CNK_COMMAND_ALIGN 0
extern Sint16 FinalRushDataSemanticRemaining00109100001091c8SignedShortValues[100];

/* Original stg30D .data0x109100: polygons */
Sint16 FinalRushDataSemanticRemaining00109100001091c8SignedShortValues[100] = {
ASSET_FinalRushDataSemanticRemaining00109100001091c8SignedShortValues
};

#include "assets/stg30D/expanding_projectile_meshes.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/ninja/njdraw.h"

#define ExpandingProjectileStartModel final_rush_expanding_projectile_runtime_models_model
#define ExpandingProjectileCollision final_rush_expanding_projectile_runtime_models_collision_shapes

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[24];
    Uint32 end;
} CnkDiffuseStream24;
size_assert(CnkDiffuseStream24, 396);

extern NJS_TEXLIST final_rush_expanding_projectile_texture_list;
extern Sint16 FinalRushDataSemanticRemaining00109100001091c8SignedShortValues[100];
extern CnkDiffuseStream24 final_rush_expanding_projectile_vertices;
extern char final_rush_expanding_projectile_enemy5_name[7];
extern NJS_TEXNAME final_rush_expanding_projectile_texture_names_01[1];

CnkDiffuseStream24 final_rush_expanding_projectile_vertices = {
ASSET_final_rush_expanding_projectile_vertices
};

NJS_CNK_MODEL ExpandingProjectileStartModel = {
#include "assets/stg30D/ExpandingProjectileStartModel.inc"
    ExpandingProjectileStartModel_fields_0((Sint32*)&final_rush_expanding_projectile_vertices, FinalRushDataSemanticRemaining00109100001091c8SignedShortValues)
};

char final_rush_expanding_projectile_enemy5_name[7] __attribute__((aligned(4))) = "ENEMY5";

NJS_TEXNAME final_rush_expanding_projectile_texture_names_01[1] = {
#include "assets/stg30D/final_rush_expanding_projectile_texture_names_01.inc"
    { final_rush_expanding_projectile_texture_names_01_fields_0(final_rush_expanding_projectile_enemy5_name) },
};

NJS_TEXLIST final_rush_expanding_projectile_texture_list = {
#include "assets/stg30D/final_rush_expanding_projectile_texture_list.inc"
    final_rush_expanding_projectile_texture_list_fields_0(final_rush_expanding_projectile_texture_names_01)
};

CCL_INFO ExpandingProjectileCollision[1] = {
    { 12, 6, 112, -18, 0x00808600u, { 0.0f, 0.0f, 0.0f }, 0.25f, 0.5f, 0.0f, 0.0f, 0, 0, 0 },
};

#include "samt/ninja/njdraw.h"

size_assert(NJS_TEXANIM, 20);
size_assert(NJS_SPRITE, 32);

char final_rush_expanding_projectile_e_lastex_name[9] __attribute__((aligned(4))) = "E_LASTEX";

char final_rush_expanding_projectile_mantex_name[7] __attribute__((aligned(4))) = "ManTex";

char final_rush_expanding_projectile_enemylaserexecutor_name[19] __attribute__((aligned(4))) = "EnemyLaserExecutor";

char final_rush_expanding_projectile_st_c20_name[7] __attribute__((aligned(4))) = "st_c20";

NJS_TEXNAME final_rush_expanding_projectile_texture_names_02[1] = {
#include "assets/stg30D/final_rush_expanding_projectile_texture_names_02.inc"
    { final_rush_expanding_projectile_texture_names_02_fields_0(final_rush_expanding_projectile_st_c20_name) },
};

NJS_TEXLIST BillboardTextures = {
#include "assets/stg30D/BillboardTextures.inc"
    BillboardTextures_fields_0(final_rush_expanding_projectile_texture_names_02)
};

char SpriteQueueTaskName[23] __attribute__((aligned(4))) = "EnemyLightPtclDrawExec";

NJS_TEXANIM final_rush_expanding_projectile_texture_animation = {
ASSET_final_rush_expanding_projectile_texture_animation
};

NJS_SPRITE FadeSpriteGCSprite = {
#include "assets/stg30D/FadeSpriteGCSprite.inc"
    FadeSpriteGCSprite_fields_0(&BillboardTextures, &final_rush_expanding_projectile_texture_animation)
};

#include "assets/stg44D/expanding_projectile_meshes_vertex_streams.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[15];
    Uint32 end;
} CnkDiffuseStream15;
size_assert(CnkDiffuseStream15, 252);

extern Sint16 final_rush_expanding_projectile_meshes_model_polygon_commands[170];
extern CnkDiffuseStream15 mad_space_expanding_projectile_meshes_vertices;
extern NJS_CNK_MODEL final_rush_expanding_projectile_meshes_model;

Sint16 final_rush_expanding_projectile_meshes_model_polygon_commands[170] = {
ASSET_final_rush_expanding_projectile_meshes_model_polygon_commands
};

CnkDiffuseStream15 mad_space_expanding_projectile_meshes_vertices = {
ASSET_mad_space_expanding_projectile_meshes_vertices
};

NJS_CNK_MODEL final_rush_expanding_projectile_meshes_model = {
#include "assets/stg44D/final_rush_expanding_projectile_meshes_model.inc"
    final_rush_expanding_projectile_meshes_model_fields_0((Sint32*)&mad_space_expanding_projectile_meshes_vertices, final_rush_expanding_projectile_meshes_model_polygon_commands)
};

#include "assets/stg44D/madspacedatasemanticremaining000aa9e0000aaaa8signedshortv.inc"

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
extern Sint16 MadSpaceDataSemanticRemaining000aa9e0000aaaa8SignedShortValues[100];

/* Original stg44D .data0xAA9E0: polygons */
Sint16 MadSpaceDataSemanticRemaining000aa9e0000aaaa8SignedShortValues[100] = {
ASSET_MadSpaceDataSemanticRemaining000aa9e0000aaaa8SignedShortValues
};

#include "assets/stg44D/expanding_projectile_meshes.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[24];
    Uint32 end;
} CnkDiffuseStream24;
size_assert(CnkDiffuseStream24, 396);

extern Sint16 MadSpaceDataSemanticRemaining000aa9e0000aaaa8SignedShortValues[100];

CnkDiffuseStream24 mad_space_expanding_projectile_runtime_models_vertices = {
ASSET_mad_space_expanding_projectile_runtime_models_vertices
};

NJS_CNK_MODEL final_rush_expanding_projectile_runtime_models_model = {
#include "assets/stg44D/final_rush_expanding_projectile_runtime_models_model.inc"
    final_rush_expanding_projectile_runtime_models_model_fields_0((Sint32*)&mad_space_expanding_projectile_runtime_models_vertices, MadSpaceDataSemanticRemaining000aa9e0000aaaa8SignedShortValues)
};

#ifndef __cdecl
#define __cdecl
#endif

#include "samt/core.h"
#include "samt/ninja/njtexture.h"
#include "sa2b_types.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include <stddef.h>
#include "samt/ninja/njcommon.h"
#include "samt/ninja/njdraw.h"
#include "samt/sonic/light.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/land.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"

extern char mad_space_expanding_projectile_runtime_models_enemy5_name[7];
extern char mad_space_expanding_projectile_runtime_models_st_c20_name[7];
extern NJS_TEXNAME mad_space_expanding_projectile_runtime_models_texture_names_02[1];
#include <common/fade_sprite.h>
extern NJS_TEXANIM mad_space_expanding_projectile_runtime_models_texture_animation;
extern NJS_TEXNAME mad_space_expanding_projectile_runtime_models_texture_names_01[1];

char mad_space_expanding_projectile_runtime_models_enemy5_name[7] __attribute__((aligned(4))) = "ENEMY5";

NJS_TEXNAME mad_space_expanding_projectile_runtime_models_texture_names_01[1] = {
    { mad_space_expanding_projectile_runtime_models_enemy5_name, 0x00000000u, 0x00000000u },
};

NJS_TEXLIST final_rush_expanding_projectile_texture_list = {
#include "assets/stg44D/final_rush_expanding_projectile_texture_list.inc"
    final_rush_expanding_projectile_texture_list_fields_0(mad_space_expanding_projectile_runtime_models_texture_names_01)
};

CCL_INFO final_rush_expanding_projectile_runtime_models_collision_shapes[1] = {
ASSET_final_rush_expanding_projectile_runtime_models_collision_shapes
};

char final_rush_expanding_projectile_e_lastex_name[] __attribute__((aligned(4))) = "E_LASTEX";

char final_rush_expanding_projectile_mantex_name[7] __attribute__((aligned(4))) = "ManTex";

char final_rush_expanding_projectile_enemylaserexecutor_name[] __attribute__((aligned(4))) = "EnemyLaserExecutor";

char mad_space_expanding_projectile_runtime_models_st_c20_name[7] __attribute__((aligned(4))) = "st_c20";

NJS_TEXNAME mad_space_expanding_projectile_runtime_models_texture_names_02[1] = { { mad_space_expanding_projectile_runtime_models_st_c20_name, 0x0u, 0x0u } };

NJS_TEXLIST BillboardTextures = {
#include "assets/stg44D/BillboardTextures.inc"
    BillboardTextures_fields_0(mad_space_expanding_projectile_runtime_models_texture_names_02)
};

char mad_space_expanding_projectile_runtime_models_enemylightptcldrawexec_name[23] = "EnemyLightPtclDrawExec";

NJS_TEXANIM mad_space_expanding_projectile_runtime_models_texture_animation = {
ASSET_mad_space_expanding_projectile_runtime_models_texture_animation
};

NJS_SPRITE FadeSpriteGCSprite = {
#include "assets/stg44D/FadeSpriteGCSprite.inc"
    FadeSpriteGCSprite_fields_0(&BillboardTextures, &mad_space_expanding_projectile_runtime_models_texture_animation)
};

char EnemyLightTextureTaskName[7] __attribute__((aligned(4))) = "ManTex";

char EnemyLightTaskName[19] __attribute__((aligned(4))) = "EnemyLightExecutor";

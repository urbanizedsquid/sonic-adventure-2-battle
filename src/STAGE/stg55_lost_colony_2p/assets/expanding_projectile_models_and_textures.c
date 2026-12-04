
#include "assets/stg55D/expanding_projectile_meshes_part_02.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[15];
    Uint32 end;
} CnkDiffuseStream15;
size_assert(CnkDiffuseStream15, 252);

extern NJS_CNK_MODEL ExpandingProjectileActiveModel;
extern Sint16 lost_colony_2p_expanding_projectile_meshes_model_polygon_commands[170];
extern CnkDiffuseStream15 lost_colony_2p_expanding_projectile_meshes_vertex_commands;

Sint16 lost_colony_2p_expanding_projectile_meshes_model_polygon_commands[170] = {
ASSET_lost_colony_2p_expanding_projectile_meshes_model_polygon_commands
};

CnkDiffuseStream15 lost_colony_2p_expanding_projectile_meshes_vertex_commands = {
ASSET_lost_colony_2p_expanding_projectile_meshes_vertex_commands
};

NJS_CNK_MODEL ExpandingProjectileActiveModel = {
#include "assets/stg55D/lost_colony_2p_expanding_projectile_meshes_model.inc"
    lost_colony_2p_expanding_projectile_meshes_model_fields_0((Sint32*)&lost_colony_2p_expanding_projectile_meshes_vertex_commands, lost_colony_2p_expanding_projectile_meshes_model_polygon_commands)
};

#include "assets/stg10D/expanding_projectile_polygon_commands.inc"

#include "OBJECT/chunk_geometry.h"
/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */
#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <stddef.h>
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
extern Sint16 expandingProjectileStartPolygonCommands[100];

/* Original stg10D .data0x1A6160: polygons */
Sint16 expandingProjectileStartPolygonCommands[100] = {
ASSET_expanding_projectile_polygon_commands_polygon_stream
};

#undef CNK_DRAW_CACHED_POLYGONS
#undef CNK_CACHE_POLYGONS
#undef CNK_INDEX_UV
#undef CNK_STRIP_LENGTH
#undef CNK_STRIPS
#undef CNK_TEXTURE
#undef CNK_MATERIAL
#undef CNK_COLOR
#undef CNK_VERTEX_RANGE
#undef CNK_VERTEX_HEADER

#include "assets/stg55D/expanding_projectile_meshes.inc"
#include "OBJECT/chunk_geometry.h"

#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/ninja/njdraw.h"

extern Sint16 expandingProjectileStartPolygonCommands[100];

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[24];
    Uint32 end;
} CnkDiffuseStream24;
size_assert(CnkDiffuseStream24, 396);

CnkDiffuseStream24 lost_colony_2p_expanding_projectile_vertex_commands = {
ASSET_lost_colony_2p_expanding_projectile_vertex_commands
};

NJS_CNK_MODEL ExpandingProjectileStartupModel = {
#include "assets/stg55D/lost_colony_2p_expanding_projectile_model.inc"
    lost_colony_2p_expanding_projectile_model_fields_0((Sint32*)&lost_colony_2p_expanding_projectile_vertex_commands, expandingProjectileStartPolygonCommands)
};

char lost_colony_2p_expanding_projectile_enemy5_name[7] __attribute__((aligned(4))) = "ENEMY5";

NJS_TEXNAME lost_colony_2p_expanding_projectile_texture_names_01[1] = {
#include "assets/stg55D/lost_colony_2p_expanding_projectile_texture_names_01.inc"
    { lost_colony_2p_expanding_projectile_texture_names_01_fields_0(lost_colony_2p_expanding_projectile_enemy5_name) },
};

NJS_TEXLIST ExpandingProjectileTextures = {
#include "assets/stg55D/ExpandingProjectileTextures.inc"
    ExpandingProjectileTextures_fields_0(lost_colony_2p_expanding_projectile_texture_names_01)
};

CCL_INFO ExpandingProjectileHitShape[1] = {
ASSET_lost_colony_2p_expanding_projectile_collision_shapes
};

size_assert(NJS_TEXANIM, 20);
size_assert(NJS_SPRITE, 32);

char ExpandingProjectileArchive[9] __attribute__((aligned(4))) = "E_LASTEX";

char ExpandingProjectileTextureTaskName[7] __attribute__((aligned(4))) = "ManTex";

char ExpandingProjectileTaskName[19] __attribute__((aligned(4))) = "EnemyLaserExecutor";

char TextureNameStC20[7] __attribute__((aligned(4))) = "st_c20";

NJS_TEXNAME lost_colony_2p_expanding_projectile_texture_names_02[1] = {
#include "assets/stg55D/lost_colony_2p_expanding_projectile_texture_names_02.inc"
    { lost_colony_2p_expanding_projectile_texture_names_02_fields_0(TextureNameStC20) },
};

NJS_TEXLIST BillboardTextures = {
#include "assets/stg55D/BillboardTextures.inc"
    BillboardTextures_fields_0(lost_colony_2p_expanding_projectile_texture_names_02)
};

char lost_colony_2p_expanding_projectile_enemylightptcldrawexec_name[23] __attribute__((aligned(4))) = "EnemyLightPtclDrawExec";

NJS_TEXANIM lost_colony_2p_expanding_projectile_texture_animation = {
ASSET_lost_colony_2p_expanding_projectile_texture_animation
};

NJS_SPRITE FadeSpriteGCSprite = {
#include "assets/stg55D/FadeSpriteGCSprite.inc"
    FadeSpriteGCSprite_fields_0(&BillboardTextures, &lost_colony_2p_expanding_projectile_texture_animation)
};

char EnemyLightTextureTaskName[7] __attribute__((aligned(4))) = "ManTex";

char EnemyLightTaskName[19] __attribute__((aligned(4))) = "EnemyLightExecutor";

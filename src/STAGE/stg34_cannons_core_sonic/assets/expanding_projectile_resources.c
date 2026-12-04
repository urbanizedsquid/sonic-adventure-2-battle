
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

#include "assets/stg03D/green_forest_expanding_projectile_models_vertex_commands.inc"
#include "assets/stg34D/expanding_projectile_resources.inc"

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

CnkDiffuseStream24 cannons_core_sonic_expanding_projectile_vertices = {
ASSET_green_forest_expanding_projectile_models_vertex_commands_2
};

NJS_CNK_MODEL EnemyLaserChargedSpawnChunkModel = {
#include "assets/stg34D/shared_expanding_projectile_resources_chunk_models_copy_3.inc"
    shared_expanding_projectile_resources_chunk_models_copy_3_fields_0((Sint32*)&cannons_core_sonic_expanding_projectile_vertices, expandingProjectileStartPolygonCommands)
};

char cannons_core_sonic_expanding_projectile_enemy5_name[7] __attribute__((aligned(4))) = "ENEMY5";

NJS_TEXNAME cannons_core_sonic_expanding_projectile_texture_names_01[1] = {
#include "assets/stg34D/cannons_core_sonic_expanding_projectile_texture_names_01.inc"
    { cannons_core_sonic_expanding_projectile_texture_names_01_fields_0(cannons_core_sonic_expanding_projectile_enemy5_name) },
};

NJS_TEXLIST EnemyLaserChargedTextureList = {
#include "assets/stg34D/shared_expanding_projectile_resources_texture_lists_copy_2.inc"
    shared_expanding_projectile_resources_texture_lists_copy_2_fields_0(cannons_core_sonic_expanding_projectile_texture_names_01)
};

CCL_INFO EnemyLaserChargedCollisionShape[1] = {
ASSET_shared_expanding_projectile_resources_collision_shapes_copy_2
};

size_assert(NJS_TEXANIM, 20);
size_assert(NJS_SPRITE, 32);

char shared_expanding_projectile_resources_e_lastex_text_2[9] __attribute__((aligned(4))) = "E_LASTEX";

char shared_expanding_projectile_resources_man_tex_text_3[7] __attribute__((aligned(4))) = "ManTex";

char shared_expanding_projectile_resources_enemy_laser_executor_text_3[19] __attribute__((aligned(4))) = "EnemyLaserExecutor";

char cannons_core_sonic_expanding_projectile_st_c20_name[7] __attribute__((aligned(4))) = "st_c20";

NJS_TEXNAME cannons_core_sonic_expanding_projectile_texture_names_02[1] = {
#include "assets/stg34D/cannons_core_sonic_expanding_projectile_texture_names_02.inc"
    { cannons_core_sonic_expanding_projectile_texture_names_02_fields_0(cannons_core_sonic_expanding_projectile_st_c20_name) },
};

NJS_TEXLIST BillboardTextures = {
#include "assets/stg34D/BillboardTextures.inc"
    BillboardTextures_fields_0(cannons_core_sonic_expanding_projectile_texture_names_02)
};

char SpriteQueueTaskName[23] __attribute__((aligned(4))) = "EnemyLightPtclDrawExec";

NJS_TEXANIM cannons_core_sonic_expanding_projectile_texture_animation = {
ASSET_cannons_core_sonic_expanding_projectile_texture_animation
};

NJS_SPRITE FadeSpriteGCSprite = {
#include "assets/stg34D/FadeSpriteGCSprite.inc"
    FadeSpriteGCSprite_fields_0(&BillboardTextures, &cannons_core_sonic_expanding_projectile_texture_animation)
};

char EnemyLightTextureTaskName[7] __attribute__((aligned(4))) = "ManTex";

char EnemyLightTaskName[19] __attribute__((aligned(4))) = "EnemyLightExecutor";

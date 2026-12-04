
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

/* Keep the Stage11 bindings for the shared provider. */



#include "assets/stg03D/green_forest_expanding_projectile_models_vertex_commands.inc"
#include "assets/stg38D/expanding_projectile_resources.inc"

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

CnkDiffuseStream24 shared_expanding_projectile_resources_vertex_commands = {
ASSET_green_forest_expanding_projectile_models_vertex_commands_2
};

NJS_CNK_MODEL EnemyLaserSpawnChunkModel = {
#include "assets/stg38D/shared_expanding_projectile_resources_chunk_models_copy_4.inc"
    shared_expanding_projectile_resources_chunk_models_copy_4_fields_0((Sint32*)&shared_expanding_projectile_resources_vertex_commands, expandingProjectileStartPolygonCommands)
};

char shared_expanding_projectile_resources_enemy5_text[7] __attribute__((aligned(4))) = "ENEMY5";

NJS_TEXNAME shared_expanding_projectile_resources_texture_names_1[1] = {
#include "assets/stg38D/shared_expanding_projectile_resources_texture_names_1.inc"
    { shared_expanding_projectile_resources_texture_names_1_fields_0(shared_expanding_projectile_resources_enemy5_text) },
};

NJS_TEXLIST EnemyLaserTextureList = {
#include "assets/stg38D/shared_expanding_projectile_resources_texture_lists_copy_3.inc"
    shared_expanding_projectile_resources_texture_lists_copy_3_fields_0(shared_expanding_projectile_resources_texture_names_1)
};

CCL_INFO EnemyLaserCollisionShape[1] = {
ASSET_shared_expanding_projectile_resources_collision_shapes_copy_3
};

size_assert(NJS_TEXANIM, 20);
size_assert(NJS_SPRITE, 32);

char shared_last_effect_texture_archive_name[9] __attribute__((aligned(4))) = "E_LASTEX";

char shared_expanding_projectile_resources_man_tex_text_1[7] __attribute__((aligned(4))) = "ManTex";

char shared_expanding_projectile_resources_enemy_laser_executor_text_1[19] __attribute__((aligned(4))) = "EnemyLaserExecutor";

char shared_expanding_projectile_resources_st_c20_text[7] __attribute__((aligned(4))) = "st_c20";

NJS_TEXNAME shared_expanding_projectile_resources_texture_names_2[1] = {
#include "assets/stg38D/shared_expanding_projectile_resources_texture_names_2.inc"
    { shared_expanding_projectile_resources_texture_names_2_fields_0(shared_expanding_projectile_resources_st_c20_text) },
};

NJS_TEXLIST BillboardTextures = {
#include "assets/stg38D/BillboardTextures.inc"
    BillboardTextures_fields_0(shared_expanding_projectile_resources_texture_names_2)
};

char iron_gate_enemy_light_ptcl_draw_exec_text[23] __attribute__((aligned(4))) = "EnemyLightPtclDrawExec";

NJS_TEXANIM shared_expanding_projectile_resources_njs_texanim_records = {
ASSET_shared_expanding_projectile_resources_njs_texanim_records
};

NJS_SPRITE FadeSpriteGCSprite = {
#include "assets/stg38D/FadeSpriteGCSprite.inc"
    FadeSpriteGCSprite_fields_0(&BillboardTextures, &shared_expanding_projectile_resources_njs_texanim_records)
};

char EnemyLightTextureTaskName[7] __attribute__((aligned(4))) = "ManTex";

char EnemyLightTaskName[19] __attribute__((aligned(4))) = "EnemyLightExecutor";

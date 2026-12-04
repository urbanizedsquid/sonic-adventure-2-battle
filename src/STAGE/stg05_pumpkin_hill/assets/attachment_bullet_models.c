#include "assets/stg05D/attachment_bullet_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"



typedef struct {
    u32 header;
    u32 range;
    CnkDiffuseVertex vertices[13];
    u32 end;
} CnkDiffuseStream13;
typedef struct {
    u32 header;
    u32 range;
    CnkNormalVertex vertices[5];
    u32 end;
} CnkNormalStream5;
typedef struct CnkDiffuseStream15 {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[15];
    Uint32 end;
} CnkDiffuseStream15;



CCL_INFO AttachmentGCCollision[1] = {
ASSET_AttachmentGCCollision
};

char AttachmentGCTextureName[9] __attribute__((aligned(4))) = "E_CAPTEX";

char AttachmentGCCacheName[7] __attribute__((aligned(4))) = "ManTex";

char AttachmentGCTaskName[29] __attribute__((aligned(4))) = "EnemyCapturingBulletExecutor";

char AttachmentGCEffectName[35] __attribute__((aligned(4))) = "EnemyCapturingBulletPiecesExecutor";

char pumpkin_hill_jet1_label[5] __attribute__((aligned(4))) = "jet1";

NJS_TEXNAME pumpkin_hill_attachment_bullet_models_texture_names_1[1] = {
#include "assets/stg05D/pumpkin_hill_attachment_bullet_models_texture_names_1.inc"
    { pumpkin_hill_attachment_bullet_models_texture_names_1_fields_0(pumpkin_hill_jet1_label) },
};

NJS_TEXLIST ShrinkingTextures = {
#include "assets/stg05D/ShrinkingTextures.inc"
    ShrinkingTextures_fields_0(pumpkin_hill_attachment_bullet_models_texture_names_1)
};

char ShrinkingTextureName[7] __attribute__((aligned(4))) = "ManTex";

char ShrinkingSpriteName[17] __attribute__((aligned(4))) = "EnemyJetExecutor";

char pumpkin_hill_enemy5_label_1[7] __attribute__((aligned(4))) = "ENEMY5";

NJS_TEXNAME pumpkin_hill_attachment_bullet_models_texture_names_2[1] = {
#include "assets/stg05D/pumpkin_hill_attachment_bullet_models_texture_names_2.inc"
    { pumpkin_hill_attachment_bullet_models_texture_names_2_fields_0(pumpkin_hill_enemy5_label_1) },
};

NJS_TEXLIST city_escape_bullet_gc_textures = { pumpkin_hill_attachment_bullet_models_texture_names_2, 1 };

Sint16 pumpkin_hill_attachment_bullet_models_signed_halfwords_1[84] = {
ASSET_pumpkin_hill_attachment_bullet_models_signed_halfwords_1
};

CnkDiffuseStream13 pumpkin_hill_attachment_bullet_models_vertex_list_1 = {
ASSET_pumpkin_hill_attachment_bullet_models_vertex_list_1
};

NJS_CNK_MODEL EnemyBulletCoreChunkModel = {
#include "assets/stg05D/shared_enemy_projectile_and_light_resources_chunk/models_copy_1.inc"
    models_copy_1_fields_0((Sint32 *)&pumpkin_hill_attachment_bullet_models_vertex_list_1, pumpkin_hill_attachment_bullet_models_signed_halfwords_1)
};

NJS_CNK_OBJECT EnemyBulletCoreCacheObject = {
#include "assets/stg05D/shared_enemy_projectile_and_light/resources_chunk_objects_copy_1.inc"
    resources_chunk_objects_copy_1_fields_0(&EnemyBulletCoreChunkModel)
};

Sint16 pumpkin_hill_attachment_bullet_models_signed_halfwords_2[40] = {
ASSET_pumpkin_hill_attachment_bullet_models_signed_halfwords_2
};

CnkNormalStream5 pumpkin_hill_attachment_bullet_models_vertex_list_2 = {
ASSET_pumpkin_hill_attachment_bullet_models_vertex_list_2
};

NJS_CNK_MODEL EnemyBulletTrailChunkModel = {
#include "assets/stg05D/shared_enemy_projectile_and_light/resources_chunk_models_copy_2.inc"
    resources_chunk_models_copy_2_fields_0((Sint32 *)&pumpkin_hill_attachment_bullet_models_vertex_list_2, pumpkin_hill_attachment_bullet_models_signed_halfwords_2)
};

NJS_CNK_OBJECT EnemyBulletTrailAlphaCacheObject = {
#include "assets/stg05D/shared_enemy_projectile_and_light/resources_chunk_objects_copy_2.inc"
    resources_chunk_objects_copy_2_fields_0(&EnemyBulletTrailChunkModel)
};

CCL_INFO shared_attachment_bullet_assets_collision_shapes[1] = {
ASSET_shared_attachment_bullet_assets_collision_shapes
};

char shared_attachment_bullet_assets_e_bultex_text[9] __attribute__((aligned(4))) = "E_BULTEX";

char shared_bullet_texture_task_name[7] __attribute__((aligned(4))) = "ManTex";

char city_escape_bullet_gc_task_name[20] __attribute__((aligned(4))) = "EnemyBulletExecutor";

Sint16 pumpkin_hill_attachment_bullet_models_polygon_commands[170] __attribute__((aligned(8))) = {
ASSET_pumpkin_hill_attachment_bullet_models_polygon_commands
};

CnkDiffuseStream15 pumpkin_hill_attachment_bullet_models_vertex_list_3 = {
ASSET_pumpkin_hill_attachment_bullet_models_vertex_list_3
};

NJS_CNK_MODEL EnemyLaserFlightChunkModel = {
#include "assets/stg05D/shared_expanding_projectile_resources_chunk_models_copy_2.inc"
    shared_expanding_projectile_resources_chunk_models_copy_2_fields_0((Sint32*)&pumpkin_hill_attachment_bullet_models_vertex_list_3, pumpkin_hill_attachment_bullet_models_polygon_commands)
};

#include "assets/stg05D/expanding_projectile.inc"

#include <OBJECT/chunk_geometry.h>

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
#define CNK_COMMAND_ALIGN 0
extern Sint16 expandingProjectileStartPolygonCommands[100];

/* Original stg10D .data0x1A6160: polygons */
Sint16 expandingProjectileStartPolygonCommands[100] = {
ASSET_expanding_projectile_polygon_stream
};
#undef CNK_COMMAND_ALIGN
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

#ifndef __cdecl
#define __cdecl
#endif
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njtexture.h"
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/set.h"



typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[24];
    Uint32 end;
} CnkDiffuseStream24;

extern Sint16 expandingProjectileStartPolygonCommands[100];

CnkDiffuseStream24 pumpkin_hill_expanding_projectile_resources_vertex_list = {
ASSET_pumpkin_hill_expanding_projectile_resources_vertex_list
};

NJS_CNK_MODEL EnemyLaserSpawnChunkModel = {
#include "assets/stg05D/shared_expanding_projectile_resources_chunk_models_copy_1.inc"
    shared_expanding_projectile_resources_chunk_models_copy_1_fields_0((Sint32*)&pumpkin_hill_expanding_projectile_resources_vertex_list, expandingProjectileStartPolygonCommands)
};

char pumpkin_hill_enemy5_label_2[7] __attribute__((aligned(4))) = "ENEMY5";

NJS_TEXNAME pumpkin_hill_expanding_projectile_resources_texture_names_1[1] = {
#include "assets/stg05D/pumpkin_hill_expanding_projectile_resources_texture_names_1.inc"
    { pumpkin_hill_expanding_projectile_resources_texture_names_1_fields_0(pumpkin_hill_enemy5_label_2) },
};

NJS_TEXLIST EnemyLaserTextureList = {
#include "assets/stg05D/shared_expanding_projectile_resources_texture_lists_copy_1.inc"
    shared_expanding_projectile_resources_texture_lists_copy_1_fields_0(pumpkin_hill_expanding_projectile_resources_texture_names_1)
};

CCL_INFO EnemyLaserCollisionShape[1] = {
ASSET_shared_expanding_projectile_resources_collision_shapes_copy_1
};

char shared_last_effect_texture_archive_name[9] __attribute__((aligned(4))) = "E_LASTEX";

char shared_expanding_projectile_resources_man_tex_text_1[7] __attribute__((aligned(4))) = "ManTex";

char shared_expanding_projectile_resources_enemy_laser_executor_text_1[19] __attribute__((aligned(4))) = "EnemyLaserExecutor";

char pumpkin_hill_st_c20_label[7] __attribute__((aligned(4))) = "st_c20";

NJS_TEXNAME pumpkin_hill_expanding_projectile_resources_texture_names_2[1] = {
#include "assets/stg05D/pumpkin_hill_expanding_projectile_resources_texture_names_2.inc"
    { pumpkin_hill_expanding_projectile_resources_texture_names_2_fields_0(pumpkin_hill_st_c20_label) },
};

NJS_TEXLIST BillboardTextures = {
#include "assets/stg05D/BillboardTextures.inc"
    BillboardTextures_fields_0(pumpkin_hill_expanding_projectile_resources_texture_names_2)
};

char pumpkin_hill_enemy_light_ptcl_draw_exec_text[23] __attribute__((aligned(4))) = "EnemyLightPtclDrawExec";

NJS_TEXANIM pumpkin_hill_expanding_projectile_resources_texture_animation = {
ASSET_pumpkin_hill_expanding_projectile_resources_texture_animation
};

NJS_SPRITE FadeSpriteGCSprite = {
#include "assets/stg05D/FadeSpriteGCSprite.inc"
    FadeSpriteGCSprite_fields_0(&BillboardTextures, &pumpkin_hill_expanding_projectile_resources_texture_animation)
};

char EnemyLightTextureTaskName[7] __attribute__((aligned(4))) = "ManTex";

char EnemyLightTaskName[19] __attribute__((aligned(4))) = "EnemyLightExecutor";

char pumpkin_hill_bombfire_text_2[9] __attribute__((aligned(8))) = "bombfire";

NJS_TEXNAME pumpkin_hill_expanding_projectile_resources_texture_names_3[1] = {
#include "assets/stg05D/pumpkin_hill_expanding_projectile_resources_texture_names_3.inc"
    { pumpkin_hill_expanding_projectile_resources_texture_names_3_fields_0(pumpkin_hill_bombfire_text_2) },
};

NJS_TEXLIST TimedBurstTextures = {
#include "assets/stg05D/TimedBurstTextures.inc"
    TimedBurstTextures_fields_0(pumpkin_hill_expanding_projectile_resources_texture_names_3)
};

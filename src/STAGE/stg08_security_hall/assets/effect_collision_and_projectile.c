#include "assets/stg08D/effect_collision_and_projectile.inc"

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
#include "sa2b_types.h"



typedef struct {
    u32 header;
    u32 range;
    CnkDiffuseVertex vertices[13];
    u32 end;
} CnkDiffuseStream13;



CCL_INFO AttachmentGCCollision[1] = {
ASSET_AttachmentGCCollision
};

char AttachmentGCTextureName[9] __attribute__((aligned(4))) = "E_CAPTEX";

char AttachmentGCCacheName[7] __attribute__((aligned(4))) = "ManTex";

char AttachmentGCTaskName[29] __attribute__((aligned(4))) = "EnemyCapturingBulletExecutor";

char AttachmentGCEffectName[35] __attribute__((aligned(4))) = "EnemyCapturingBulletPiecesExecutor";

char security_hall_jet1_label[5] __attribute__((aligned(4))) = "jet1";

NJS_TEXNAME security_hall_effect_collision_and_projectile_texture_names_1[1] = {
    { security_hall_jet1_label, NJD_TEXATTR_TYPE_FILE, 0 },
};

NJS_TEXLIST ShrinkingTextures = {
#include "assets/stg08D/ShrinkingTextures.inc"
    ShrinkingTextures_fields_0(security_hall_effect_collision_and_projectile_texture_names_1)
};

char ShrinkingTextureName[7] __attribute__((aligned(4))) = "ManTex";

char ShrinkingSpriteName[17] __attribute__((aligned(4))) = "EnemyJetExecutor";

char security_hall_enemy5_label_1[7] __attribute__((aligned(4))) = "ENEMY5";

NJS_TEXNAME security_hall_effect_collision_and_projectile_texture_names_2[1] = {
    { security_hall_enemy5_label_1, NJD_TEXATTR_TYPE_FILE, 0 },
};

NJS_TEXLIST BulletGCTextures = {
#include "assets/stg08D/BulletGCTextures.inc"
    BulletGCTextures_fields_0(security_hall_effect_collision_and_projectile_texture_names_2)
};

Sint16 security_hall_effect_collision_and_projectile_signed_halfwords[84] = {
ASSET_security_hall_effect_collision_and_projectile_signed_halfwords
};

CnkDiffuseStream13 security_hall_effect_collision_and_projectile_vertex_list = {
ASSET_security_hall_effect_collision_and_projectile_vertex_list
};

NJS_CNK_MODEL BulletGCModel = {
#include "assets/stg08D/BulletGCModel.inc"
    BulletGCModel_fields_0((Sint32 *)&security_hall_effect_collision_and_projectile_vertex_list, security_hall_effect_collision_and_projectile_signed_halfwords)
};

NJS_CNK_OBJECT BulletGCObject = {
#include "assets/stg08D/BulletGCObject.inc"
    BulletGCObject_fields_0(&BulletGCModel, NULL, NULL)
};

#include "src/OBJECT/shared/assets/security_hall/security_hall_bullet_trail_resources.inc"

#include "assets/stg08D/effect_collision_and_projectile_collision.inc"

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
ASSET_effect_collision_and_projectile_collision_polygon_stream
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



typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[24];
    Uint32 end;
} CnkDiffuseStream24;

extern Sint16 expandingProjectileStartPolygonCommands[100];

CnkDiffuseStream24 security_hall_expanding_projectile_resources_vertex_list = {
ASSET_security_hall_expanding_projectile_resources_vertex_list
};

NJS_CNK_MODEL EnemyLaserSpawnChunkModel = {
#include "assets/stg08D/shared_expanding_projectile_resources_chunk_models_copy_1.inc"
    shared_expanding_projectile_resources_chunk_models_copy_1_fields_0((Sint32*)&security_hall_expanding_projectile_resources_vertex_list, expandingProjectileStartPolygonCommands)
};

char security_hall_enemy5_label_2[7] __attribute__((aligned(4))) = "ENEMY5";

NJS_TEXNAME security_hall_expanding_projectile_resources_texture_names_1[1] = { { security_hall_enemy5_label_2, 0x0u, 0x0u } };

NJS_TEXLIST EnemyLaserTextureList = {
#include "assets/stg08D/shared_expanding_projectile_resources_texture_lists_copy_1.inc"
    shared_expanding_projectile_resources_texture_lists_copy_1_fields_0(security_hall_expanding_projectile_resources_texture_names_1)
};

CCL_INFO EnemyLaserCollisionShape[1] = {
ASSET_shared_expanding_projectile_resources_collision_shapes_copy_1
};

char shared_last_effect_texture_archive_name[9] __attribute__((aligned(4))) = "E_LASTEX";

char shared_expanding_projectile_resources_man_tex_text_1[7] __attribute__((aligned(4))) = "ManTex";

char shared_expanding_projectile_resources_enemy_laser_executor_text_1[19] __attribute__((aligned(4))) = "EnemyLaserExecutor";

char security_hall_st_c20_label[7] __attribute__((aligned(4))) = "st_c20";

NJS_TEXNAME security_hall_expanding_projectile_resources_texture_names_2[1] = {
    { security_hall_st_c20_label, NJD_TEXATTR_TYPE_FILE, 0 },
};

NJS_TEXLIST BillboardTextures = {
#include "assets/stg08D/BillboardTextures.inc"
    BillboardTextures_fields_0(security_hall_expanding_projectile_resources_texture_names_2)
};

char security_hall_enemy_light_ptcl_draw_exec_text[23] __attribute__((aligned(4))) = "EnemyLightPtclDrawExec";

NJS_TEXANIM security_hall_expanding_projectile_resources_texture_animation = {
ASSET_security_hall_expanding_projectile_resources_texture_animation
};

NJS_SPRITE FadeSpriteGCSprite = {
#include "assets/stg08D/FadeSpriteGCSprite.inc"
    FadeSpriteGCSprite_fields_0(&BillboardTextures, &security_hall_expanding_projectile_resources_texture_animation)
};

char EnemyLightTextureTaskName[7] __attribute__((aligned(4))) = "ManTex";

char EnemyLightTaskName[19] __attribute__((aligned(4))) = "EnemyLightExecutor";

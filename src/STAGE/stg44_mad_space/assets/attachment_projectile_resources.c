#include "assets/stg44D/attachment_projectile_resources.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

typedef struct {
    u32 header;
    u32 range;
    CnkDiffuseVertex vertices[13];
    u32 end;
} CnkDiffuseStream13;
size_assert(CnkDiffuseStream13, 220);

char AttachmentGCTextureName[9] __attribute__((aligned(4))) = "E_CAPTEX";

char AttachmentGCCacheName[7] __attribute__((aligned(4))) = "ManTex";

char AttachmentGCTaskName[29] __attribute__((aligned(4))) = "EnemyCapturingBulletExecutor";

char AttachmentGCEffectName[35] __attribute__((aligned(4))) = "EnemyCapturingBulletPiecesExecutor";

char TextureNameJet1[5] __attribute__((aligned(4))) = "jet1";

NJS_TEXNAME mad_space_attachment_projectile_texture_names_01[1] = {
#include "assets/stg44D/mad_space_attachment_projectile_texture_names_01.inc"
    { mad_space_attachment_projectile_texture_names_01_fields_0(TextureNameJet1) },
};

NJS_TEXLIST ShrinkingTextures = {
#include "assets/stg44D/ShrinkingTextures.inc"
    ShrinkingTextures_fields_0(mad_space_attachment_projectile_texture_names_01)
};

char ShrinkingTextureName[7] __attribute__((aligned(4))) = "ManTex";

char ShrinkingSpriteName[17] __attribute__((aligned(4))) = "EnemyJetExecutor";

char mad_space_attachment_projectile_enemy5_name[7] __attribute__((aligned(4))) = "ENEMY5";

NJS_TEXNAME mad_space_attachment_projectile_texture_names_02[1] = {
#include "assets/stg44D/mad_space_attachment_projectile_texture_names_02.inc"
    { mad_space_attachment_projectile_texture_names_02_fields_0(mad_space_attachment_projectile_enemy5_name) },
};

NJS_TEXLIST BulletGCTextures = {
#include "assets/stg44D/BulletGCTextures.inc"
    BulletGCTextures_fields_0(mad_space_attachment_projectile_texture_names_02)
};

Sint16 mad_space_bullet_gc_model_polygons[84] = {
ASSET_lbl_44_data_AA424
};

CnkDiffuseStream13 mad_space_attachment_projectile_vertices = {
ASSET_mad_space_attachment_projectile_vertices
};

NJS_CNK_MODEL BulletGCModel = {
#include "assets/stg44D/BulletGCModel.inc"
    BulletGCModel_fields_0((Sint32 *)&mad_space_attachment_projectile_vertices, mad_space_bullet_gc_model_polygons)
};

NJS_CNK_OBJECT BulletGCObject = {
#include "assets/stg44D/BulletGCObject.inc"
    BulletGCObject_fields_0(&BulletGCModel, NULL, NULL)
};

#include "src/OBJECT/shared/assets/enemy/actors/enemy_bullet_trail_and_collision.inc"

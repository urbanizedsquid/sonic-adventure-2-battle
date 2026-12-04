char shared_attachment_bullet_assets_enemy5_text_1[7] __attribute__((aligned(4))) = "ENEMY5";

NJS_TEXNAME shared_attachment_bullet_assets_texture_names_2[1] = {
#include "assets/stg15D/shared_attachment_bullet_assets_texture_names_2.inc"
    { shared_attachment_bullet_assets_texture_names_2_fields_0(shared_attachment_bullet_assets_enemy5_text_1) },
};

NJS_TEXLIST BulletGCTextures = {
#include "assets/stg15D/BulletGCTextures.inc"
    BulletGCTextures_fields_0(shared_attachment_bullet_assets_texture_names_2)
};

Sint16 shared_attachment_bullet_assets_signed_halfwords_1[84] = {
ASSET_shared_attachment_bullet_assets_signed_halfwords_1
};

CnkDiffuseStream13 shared_attachment_bullet_assets_cnk_diffuse_stream13_records = {
ASSET_shared_attachment_bullet_assets_cnk_diffuse_stream13_records
};

NJS_CNK_MODEL BulletGCModel = {
#include "assets/stg15D/BulletGCModel.inc"
    BulletGCModel_fields_0((Sint32 *)&shared_attachment_bullet_assets_cnk_diffuse_stream13_records, shared_attachment_bullet_assets_signed_halfwords_1)
};

NJS_CNK_OBJECT BulletGCObject = {
#include "assets/stg15D/BulletGCObject.inc"
    BulletGCObject_fields_0(&BulletGCModel, NULL, NULL)
};

Sint16 shared_attachment_bullet_assets_signed_halfwords_2[40] = {
ASSET_shared_attachment_bullet_assets_signed_halfwords_2
};

CnkNormalStream5 shared_attachment_bullet_assets_cnk_normal_stream5_records = {
ASSET_shared_attachment_bullet_assets_cnk_normal_stream5_records
};

NJS_CNK_MODEL BulletGCTrailModel = {
#include "assets/stg15D/BulletGCTrailModel.inc"
    BulletGCTrailModel_fields_0((Sint32 *)&shared_attachment_bullet_assets_cnk_normal_stream5_records, shared_attachment_bullet_assets_signed_halfwords_2)
};

NJS_CNK_OBJECT BulletGCTrailObject = {
#include "assets/stg15D/BulletGCTrailObject.inc"
    BulletGCTrailObject_fields_0(&BulletGCTrailModel, NULL, NULL)
};

CCL_INFO BulletGCCollision[1] = {
ASSET_BulletGCCollision
};

char BulletGCTextureName[9] __attribute__((aligned(4))) = "E_BULTEX";

char BulletGCCacheTaskName[7] __attribute__((aligned(4))) = "ManTex";

char BulletGCTaskName[20] __attribute__((aligned(4))) = "EnemyBulletExecutor";

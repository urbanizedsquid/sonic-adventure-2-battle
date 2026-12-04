#include "assets/stg10D/attachment_projectile_resources.inc"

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

char metal_harbor_jet1_label[5] __attribute__((aligned(4))) = "jet1";

NJS_TEXNAME metal_harbor_attachment_projectile_resources_texture_names_1[1] = {
    { metal_harbor_jet1_label, NJD_TEXATTR_TYPE_FILE, 0 },
};

NJS_TEXLIST ShrinkingTextures = {
#include "assets/stg10D/ShrinkingTextures.inc"
    ShrinkingTextures_fields_0(metal_harbor_attachment_projectile_resources_texture_names_1)
};

char ShrinkingTextureName[7] __attribute__((aligned(4))) = "ManTex";

char ShrinkingSpriteName[17] __attribute__((aligned(4))) = "EnemyJetExecutor";

char metal_harbor_enemy5_label_2[7] __attribute__((aligned(4))) = "ENEMY5";

NJS_TEXNAME metal_harbor_attachment_projectile_resources_texture_names_2[1] = {
    { metal_harbor_enemy5_label_2, NJD_TEXATTR_TYPE_FILE, 0 },
};

NJS_TEXLIST BulletGCTextures = {
#include "assets/stg10D/BulletGCTextures.inc"
    BulletGCTextures_fields_0(metal_harbor_attachment_projectile_resources_texture_names_2)
};


Sint16 metal_harbor_attachment_projectile_resources_signed_halfwords[84] = {
ASSET_metal_harbor_attachment_projectile_resources_signed_halfwords
};

CnkDiffuseStream13 metal_harbor_attachment_projectile_resources_vertex_commands = {
ASSET_metal_harbor_attachment_projectile_resources_vertex_commands
};

NJS_CNK_MODEL BulletGCModel = {
#include "assets/stg10D/BulletGCModel.inc"
    BulletGCModel_fields_0((Sint32 *)&metal_harbor_attachment_projectile_resources_vertex_commands, metal_harbor_attachment_projectile_resources_signed_halfwords)
};

NJS_CNK_OBJECT BulletGCObject = {
#include "assets/stg10D/BulletGCObject.inc"
    BulletGCObject_fields_0(&BulletGCModel, NULL, NULL)
};

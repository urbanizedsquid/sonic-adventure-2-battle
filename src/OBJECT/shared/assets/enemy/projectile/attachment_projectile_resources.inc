#include "assets/stg11D/attachment_projectile_resources.inc"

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

char shared_attachment_projectile_resources_jet1_text[5] __attribute__((aligned(4))) = "jet1";

NJS_TEXNAME shared_attachment_projectile_resources_texture_names_1[1] = {
#include "assets/stg11D/shared_attachment_projectile_resources_texture_names_1.inc"
    { shared_attachment_projectile_resources_texture_names_1_fields_0(shared_attachment_projectile_resources_jet1_text) },
};

NJS_TEXLIST ShrinkingTextures = {
#include "assets/stg11D/ShrinkingTextures.inc"
    ShrinkingTextures_fields_0(shared_attachment_projectile_resources_texture_names_1)
};

char ShrinkingTextureName[7] __attribute__((aligned(4))) = "ManTex";

char ShrinkingSpriteName[17] __attribute__((aligned(4))) = "EnemyJetExecutor";

char shared_attachment_projectile_resources_enemy5_text[7] __attribute__((aligned(4))) = "ENEMY5";

NJS_TEXNAME shared_attachment_projectile_resources_texture_names_2[1] = {
#include "assets/stg11D/shared_attachment_projectile_resources_texture_names_2.inc"
    { shared_attachment_projectile_resources_texture_names_2_fields_0(shared_attachment_projectile_resources_enemy5_text) },
};

NJS_TEXLIST BulletGCTextures = {
#include "assets/stg11D/BulletGCTextures.inc"
    BulletGCTextures_fields_0(shared_attachment_projectile_resources_texture_names_2)
};

Sint16 shared_attachment_projectile_resources_signed_halfwords[84] = {
ASSET_shared_attachment_projectile_resources_signed_halfwords
};

CnkDiffuseStream13 shared_attachment_projectile_resources_vertex_commands = {
ASSET_shared_attachment_projectile_resources_vertex_commands
};

NJS_CNK_MODEL BulletGCModel = {
#include "assets/stg11D/BulletGCModel.inc"
    BulletGCModel_fields_0((Sint32 *)&shared_attachment_projectile_resources_vertex_commands, shared_attachment_projectile_resources_signed_halfwords)
};

NJS_CNK_OBJECT BulletGCObject = {
#include "assets/stg11D/BulletGCObject.inc"
    BulletGCObject_fields_0(&BulletGCModel, NULL, NULL)
};

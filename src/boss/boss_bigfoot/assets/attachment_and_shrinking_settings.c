#include "assets/boss_bigfootD/attachment_and_shrinking_settings.inc"

#include <samt/core.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/c_colli/ccl_info.h>

CCL_INFO AttachmentGCCollision = {
ASSET_AttachmentGCCollision
};

char AttachmentGCTextureName[] __attribute__((aligned(4))) = "E_CAPTEX";
char AttachmentGCCacheName[] __attribute__((aligned(4))) = "ManTex";
char AttachmentGCTaskName[] __attribute__((aligned(4))) = "EnemyCapturingBulletExecutor";
char AttachmentGCEffectName[] __attribute__((aligned(4))) = "EnemyCapturingBulletPiecesExecutor";

char big_foot_jet1_label[] __attribute__((aligned(4))) = "jet1";
NJS_TEXNAME big_foot_attachment_and_shrinking_settings_texture_names[1] = {
#include "assets/boss_bigfootD/big_foot_attachment_and_shrinking_settings_texture_names.inc"
    { big_foot_attachment_and_shrinking_settings_texture_names_fields_0(big_foot_jet1_label) },
};
NJS_TEXLIST ShrinkingTextures = {
#include "assets/boss_bigfootD/ShrinkingTextures.inc"
    ShrinkingTextures_fields_0(big_foot_attachment_and_shrinking_settings_texture_names)
};
char ShrinkingTextureName[] __attribute__((aligned(4))) = "ManTex";
char ShrinkingSpriteName[] __attribute__((aligned(4))) = "EnemyJetExecutor";

#include "assets/advertiseD/boss_attack_texture_bank.inc"

#include <samt/core.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/njdraw.h>

#define BACKGROUND_TEXTURE(tile) "bossat_bg" #tile "                  "

char advertise_boss_attack_texture_bank_texture_names_texture_name[] = BACKGROUND_TEXTURE(0);
char advertise_boss_attack_texture_bank_texture_names_texture_name_01[] = BACKGROUND_TEXTURE(1);
char advertise_boss_attack_texture_bank_texture_names_texture_name_02[] = BACKGROUND_TEXTURE(2);
char advertise_boss_attack_texture_bank_texture_names_texture_name_03[] = BACKGROUND_TEXTURE(3);
char advertise_boss_attack_texture_bank_texture_names_texture_name_04[] = BACKGROUND_TEXTURE(4);
char advertise_boss_attack_texture_bank_texture_names_texture_name_05[] = BACKGROUND_TEXTURE(5);
char advertise_boss_attack_texture_bank_texture_names_texture_name_06[] = BACKGROUND_TEXTURE(6);
char advertise_boss_attack_texture_bank_texture_names_texture_name_07[] = BACKGROUND_TEXTURE(7);
char BossatButtonAllTextureName[] = {
ASSET_BossatButtonAllTextureName
};
char BossatButtonBaseTextureName[] = {
ASSET_BossatButtonBaseTextureName
};
char BossatCsolTextureName[] = {
ASSET_BossatCsolTextureName
};
char BossatTitleTextureName[] = {
ASSET_BossatTitleTextureName
};
char BossatWindowTextureName[] = {
ASSET_BossatWindowTextureName
};

#define TEXTURE_NAME(name) { (name), 0, 0 }

NJS_TEXNAME advertise_boss_attack_texture_bank_texture_names[13] = {
    TEXTURE_NAME(advertise_boss_attack_texture_bank_texture_names_texture_name),
    TEXTURE_NAME(advertise_boss_attack_texture_bank_texture_names_texture_name_01),
    TEXTURE_NAME(advertise_boss_attack_texture_bank_texture_names_texture_name_02),
    TEXTURE_NAME(advertise_boss_attack_texture_bank_texture_names_texture_name_03),
    TEXTURE_NAME(advertise_boss_attack_texture_bank_texture_names_texture_name_04),
    TEXTURE_NAME(advertise_boss_attack_texture_bank_texture_names_texture_name_05),
    TEXTURE_NAME(advertise_boss_attack_texture_bank_texture_names_texture_name_06),
    TEXTURE_NAME(advertise_boss_attack_texture_bank_texture_names_texture_name_07),
    TEXTURE_NAME(BossatButtonAllTextureName),
    TEXTURE_NAME(BossatButtonBaseTextureName),
    TEXTURE_NAME(BossatCsolTextureName),
    TEXTURE_NAME(BossatTitleTextureName),
    TEXTURE_NAME(BossatWindowTextureName),
};
NJS_TEXLIST advertise_boss_attack_texture_bank_texture_list = {
#include "assets/advertiseD/advertise_boss_attack_texture_bank_texture_list.inc"
    advertise_boss_attack_texture_bank_texture_list_fields_0(advertise_boss_attack_texture_bank_texture_names)
};

#define BOSS_ATTACK_FRAME(width, height, top, right, bottom, texture) \
    { (width), (height), 0, 0, 0, (top), (right), (bottom), (texture), 0 }

NJS_TEXANIM advertise_boss_attack_texture_bank_texture_animation_values[13] = {
ASSET_advertise_boss_attack_texture_bank_texture_animation_values
};

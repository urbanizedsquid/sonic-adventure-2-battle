#include "assets/advertiseD/title_input_texture_bank.inc"

#include <samt/core.h>
#include <samt/ninja/njdraw.h>
#include <samt/ninja/njtexture.h>

char Adv2Title00TextureName[] = {
ASSET_Adv2Title00TextureName
};
char Adv2Title01TextureName[] = {
ASSET_Adv2Title01TextureName
};
char Adv2Title02TextureName[] = {
ASSET_Adv2Title02TextureName
};
char Adv2Title03TextureName[] = {
ASSET_Adv2Title03TextureName
};
char Adv2Title04TextureName[] = {
ASSET_Adv2Title04TextureName
};
char Adv2Title05TextureName[] = {
ASSET_Adv2Title05TextureName
};
char Adv2Title06TextureName[] = {
ASSET_Adv2Title06TextureName
};
char Adv2Title07TextureName[] = {
ASSET_Adv2Title07TextureName
};
char ModeselectAllTextureName[] = {
ASSET_ModeselectAllTextureName
};
char ModeselectCsolTextureName[] = {
ASSET_ModeselectCsolTextureName
};
char TentoMenuTextureName[] = {
ASSET_TentoMenuTextureName
};
char TitlePartsTextureName[] = {
ASSET_TitlePartsTextureName
};

#define TEXTURE_NAME(name) { (name), 0, 0 }

NJS_TEXNAME advertise_title_input_texture_bank_texture_names[12] = {
    TEXTURE_NAME(Adv2Title00TextureName),
    TEXTURE_NAME(Adv2Title01TextureName),
    TEXTURE_NAME(Adv2Title02TextureName),
    TEXTURE_NAME(Adv2Title03TextureName),
    TEXTURE_NAME(Adv2Title04TextureName),
    TEXTURE_NAME(Adv2Title05TextureName),
    TEXTURE_NAME(Adv2Title06TextureName),
    TEXTURE_NAME(Adv2Title07TextureName),
    TEXTURE_NAME(ModeselectAllTextureName),
    TEXTURE_NAME(ModeselectCsolTextureName),
    TEXTURE_NAME(TentoMenuTextureName),
    TEXTURE_NAME(TitlePartsTextureName),
};

NJS_TEXLIST advertise_title_input_texture_bank_texture_list = {
#include "assets/advertiseD/advertise_title_input_texture_bank_texture_list.inc"
    advertise_title_input_texture_bank_texture_list_fields_0(advertise_title_input_texture_bank_texture_names)
};

#define TITLE_FRAME(w, h, left, top, right, bottom, id) \
    { (w), (h), 0, 0, (left), (top), (right), (bottom), (id), 0 }

NJS_TEXANIM advertise_title_input_texture_bank_texture_animation_values[19] = {
ASSET_advertise_title_input_texture_bank_texture_animation_values
};

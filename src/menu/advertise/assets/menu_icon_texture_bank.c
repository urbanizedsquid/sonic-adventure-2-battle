#include "assets/advertiseD/menu_icon_texture_bank.inc"

#include <include/menu/advertise/menu_icon_private.h>

char DisptestBg0TextureName[] = {
ASSET_DisptestBg0TextureName
};
char DisptestBg1TextureName[] = {
ASSET_DisptestBg1TextureName
};
char DisptestBg2TextureName[] = {
ASSET_DisptestBg2TextureName
};
char DisptestBg3TextureName[] = {
ASSET_DisptestBg3TextureName
};
char DisptestBg4TextureName[] = {
ASSET_DisptestBg4TextureName
};
char DisptestBg5TextureName[] = {
ASSET_DisptestBg5TextureName
};
char DisptestBg6TextureName[] = {
ASSET_DisptestBg6TextureName
};
char DisptestBg7TextureName[] = {
ASSET_DisptestBg7TextureName
};
char DisptestSprTextureName[] = {
ASSET_DisptestSprTextureName
};
char DisptestSprAddTextureName[] = {
ASSET_DisptestSprAddTextureName
};
char TvsetBg00TextureName[] = {
ASSET_TvsetBg00TextureName
};
char TvsetBg01TextureName[] = {
ASSET_TvsetBg01TextureName
};
char TvsetBg02TextureName[] = {
ASSET_TvsetBg02TextureName
};
char TvsetBg03TextureName[] = {
ASSET_TvsetBg03TextureName
};
char TvsetBg04TextureName[] = {
ASSET_TvsetBg04TextureName
};
char TvsetBg05TextureName[] = {
ASSET_TvsetBg05TextureName
};
char TvsetBg06TextureName[] = {
ASSET_TvsetBg06TextureName
};
char TvsetBg07TextureName[] = {
ASSET_TvsetBg07TextureName
};
char TvsetButtonAllTextureName[] = {
ASSET_TvsetButtonAllTextureName
};
char TvsetButtonMaruTextureName[] = {
ASSET_TvsetButtonMaruTextureName
};
char TvsetButtonMaruITextureName[] = {
ASSET_TvsetButtonMaruITextureName
};
char TvsetTitleTextureName[] = {
ASSET_TvsetTitleTextureName
};

#define TEXTURE_NAME(name) { (name), 0, 0 }

NJS_TEXNAME advertise_menu_icon_texture_bank_texture_names[22] = {
    TEXTURE_NAME(DisptestBg0TextureName),
    TEXTURE_NAME(DisptestBg1TextureName),
    TEXTURE_NAME(DisptestBg2TextureName),
    TEXTURE_NAME(DisptestBg3TextureName),
    TEXTURE_NAME(DisptestBg4TextureName),
    TEXTURE_NAME(DisptestBg5TextureName),
    TEXTURE_NAME(DisptestBg6TextureName),
    TEXTURE_NAME(DisptestBg7TextureName),
    TEXTURE_NAME(DisptestSprTextureName),
    TEXTURE_NAME(DisptestSprAddTextureName),
    TEXTURE_NAME(TvsetBg00TextureName),
    TEXTURE_NAME(TvsetBg01TextureName),
    TEXTURE_NAME(TvsetBg02TextureName),
    TEXTURE_NAME(TvsetBg03TextureName),
    TEXTURE_NAME(TvsetBg04TextureName),
    TEXTURE_NAME(TvsetBg05TextureName),
    TEXTURE_NAME(TvsetBg06TextureName),
    TEXTURE_NAME(TvsetBg07TextureName),
    TEXTURE_NAME(TvsetButtonAllTextureName),
    TEXTURE_NAME(TvsetButtonMaruTextureName),
    TEXTURE_NAME(TvsetButtonMaruITextureName),
    TEXTURE_NAME(TvsetTitleTextureName),
};

NJS_TEXLIST advertise_menu_icon_texture_bank_texture_list = {
#include "assets/advertiseD/advertise_menu_icon_texture_bank_texture_list.inc"
    advertise_menu_icon_texture_bank_texture_list_fields_0(advertise_menu_icon_texture_bank_texture_names)
};

#define ICON_FRAME(w, h, left, top, right, bottom, texture) \
    { (w), (h), 0, 0, (left), (top), (right), (bottom), (texture), 0 }

NJS_TEXANIM advertise_menu_icon_texture_bank_texture_animation_values[13] = {
ASSET_advertise_menu_icon_texture_bank_texture_animation_values
};

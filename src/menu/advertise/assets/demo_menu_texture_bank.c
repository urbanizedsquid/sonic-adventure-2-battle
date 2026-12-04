#include "assets/advertiseD/demo_menu_texture_bank.inc"

#include <samt/core.h>
#include <samt/ninja/njdraw.h>
#include <samt/ninja/njtexture.h>

size_assert(NJS_TEXNAME, 12);
size_assert(NJS_TEXLIST, 8);
size_assert(NJS_TEXANIM, 20);

char advertise_demo_menu_texture_bank_texture_names_texture_name[] = {
ASSET_advertise_demo_menu_texture_bank_texture_names_texture_name
};
char advertise_demo_menu_texture_bank_texture_names_texture_name_01[] = "sa2b_copylight_jp           ";
char Tgs1pbarOffTextureName[] = {
ASSET_Tgs1pbarOffTextureName
};
char Tgs1pbarOnTextureName[] = {
ASSET_Tgs1pbarOnTextureName
};
char Tgs2pbarOffTextureName[] = {
ASSET_Tgs2pbarOffTextureName
};
char Tgs2pbarOnTextureName[] = {
ASSET_Tgs2pbarOnTextureName
};
char TgsBackgATextureName[] = {
ASSET_TgsBackgATextureName
};
char TgsBackgBTextureName[] = {
ASSET_TgsBackgBTextureName
};
char TgsBackgCTextureName[] = {
ASSET_TgsBackgCTextureName
};
char TgsBackgDTextureName[] = {
ASSET_TgsBackgDTextureName
};
char TgsBackgETextureName[] = {
ASSET_TgsBackgETextureName
};
char TgsBackgFTextureName[] = {
ASSET_TgsBackgFTextureName
};
char TgsComingsoonATextureName[] = {
ASSET_TgsComingsoonATextureName
};
char TgsComingsoonBTextureName[] = {
ASSET_TgsComingsoonBTextureName
};
char TgsComingsoonCTextureName[] = {
ASSET_TgsComingsoonCTextureName
};
char TgsComingsoonDTextureName[] = {
ASSET_TgsComingsoonDTextureName
};
char TgsComingsoonETextureName[] = {
ASSET_TgsComingsoonETextureName
};
char TgsComingsoonFTextureName[] = {
ASSET_TgsComingsoonFTextureName
};
char TgsComingsoonGTextureName[] = {
ASSET_TgsComingsoonGTextureName
};
char TgsComingsoonHTextureName[] = {
ASSET_TgsComingsoonHTextureName
};
char TgsLogoATextureName[] = {
ASSET_TgsLogoATextureName
};
char TgsLogoBTextureName[] = {
ASSET_TgsLogoBTextureName
};
char TgsPreviewTextureName[] = {
ASSET_TgsPreviewTextureName
};

#define TEXTURE_NAME(identifier) { (identifier), 0, 0 }

NJS_TEXNAME advertise_demo_menu_texture_bank_texture_names[23] = {
    TEXTURE_NAME(advertise_demo_menu_texture_bank_texture_names_texture_name),
    TEXTURE_NAME(advertise_demo_menu_texture_bank_texture_names_texture_name_01),
    TEXTURE_NAME(Tgs1pbarOffTextureName),
    TEXTURE_NAME(Tgs1pbarOnTextureName),
    TEXTURE_NAME(Tgs2pbarOffTextureName),
    TEXTURE_NAME(Tgs2pbarOnTextureName),
    TEXTURE_NAME(TgsBackgATextureName),
    TEXTURE_NAME(TgsBackgBTextureName),
    TEXTURE_NAME(TgsBackgCTextureName),
    TEXTURE_NAME(TgsBackgDTextureName),
    TEXTURE_NAME(TgsBackgETextureName),
    TEXTURE_NAME(TgsBackgFTextureName),
    TEXTURE_NAME(TgsComingsoonATextureName),
    TEXTURE_NAME(TgsComingsoonBTextureName),
    TEXTURE_NAME(TgsComingsoonCTextureName),
    TEXTURE_NAME(TgsComingsoonDTextureName),
    TEXTURE_NAME(TgsComingsoonETextureName),
    TEXTURE_NAME(TgsComingsoonFTextureName),
    TEXTURE_NAME(TgsComingsoonGTextureName),
    TEXTURE_NAME(TgsComingsoonHTextureName),
    TEXTURE_NAME(TgsLogoATextureName),
    TEXTURE_NAME(TgsLogoBTextureName),
    TEXTURE_NAME(TgsPreviewTextureName),
};

NJS_TEXLIST advertise_demo_menu_texture_bank_texture_list = {
#include "assets/advertiseD/advertise_demo_menu_texture_bank_texture_list.inc"
    advertise_demo_menu_texture_bank_texture_list_fields_0(advertise_demo_menu_texture_bank_texture_names)
};

#define SPRITE_FRAME(width, height, u, v, texture) \
    { (width), (height), 0, 0, 0, 0, (u), (v), (texture), 0 }

NJS_TEXANIM advertise_demo_menu_texture_bank_texture_animation_values[23] = {
ASSET_advertise_demo_menu_texture_bank_texture_animation_values
};

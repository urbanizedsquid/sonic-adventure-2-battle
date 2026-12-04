#ifndef ADVERTISE_MENU_SPRITE_ROW_H
#define ADVERTISE_MENU_SPRITE_ROW_H
#include <include/menu/advertise/menu_framework_api.h>

typedef void (*AD_OBJECT_MENU_SPRITE_DRAW)(int,f32,NJS_POINT3 *,int);
typedef struct AD_OBJECT_MENU_SPRITE_ROW {
    NJS_TEXANIM *frames;
    int first;
    int count;
    NJS_POINT3 *position;
    AD_OBJECT_MENU_SPRITE_DRAW draw;
} AD_OBJECT_MENU_SPRITE_ROW;
size_assert(AD_OBJECT_MENU_SPRITE_ROW,20);
static_assert(offsetof(AD_OBJECT_MENU_SPRITE_ROW,frames)==0);
static_assert(offsetof(AD_OBJECT_MENU_SPRITE_ROW,first)==4);
static_assert(offsetof(AD_OBJECT_MENU_SPRITE_ROW,count)==8);
static_assert(offsetof(AD_OBJECT_MENU_SPRITE_ROW,position)==12);
static_assert(offsetof(AD_OBJECT_MENU_SPRITE_ROW,draw)==16);
void AdvertiseDrawSpriteRow(AD_OBJECT_MENU_SPRITE_ROW *);


typedef struct MenuLabels {
    MenuTextures *textures;
    int count;
    int selectedOverlay;
    int unselectedOverlay;
    int languageStride;
    NJS_POINT3 origin;
    NJS_POINT3 spacing;
    AD_OBJECT_MENU_SPRITE_DRAW draw;
} MenuLabels;

size_assert(MenuLabels,48);
static_assert(offsetof(MenuLabels,textures)==0x0);
static_assert(offsetof(MenuLabels,count)==0x4);
static_assert(offsetof(MenuLabels,selectedOverlay)==0x8);
static_assert(offsetof(MenuLabels,unselectedOverlay)==0xC);
static_assert(offsetof(MenuLabels,languageStride)==0x10);
static_assert(offsetof(MenuLabels,origin)==0x14);
static_assert(offsetof(MenuLabels,spacing)==0x20);
static_assert(offsetof(MenuLabels,draw)==0x2C);
void AdvertiseDrawScrollLabels(MenuLabels *labels, MenuScroll *scroll, f32 alpha);

#endif

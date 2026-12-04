#ifndef ADVERTISE_PANEL_CONTEXT_H
#define ADVERTISE_PANEL_CONTEXT_H
#include <include/menu/advertise/menu_states_private.h>
#include <include/menu/advertise/menu_framework_api.h>
#include <include/menu/advertise/menu_image_api.h>

typedef struct MenuMotion {
    f32 positions[5];
    int scrollTop;
    int scrollRow;
    int previousEnabled;
    int nextEnabled;
} MenuMotion;
size_assert(MenuMotion,36);
static_assert(offsetof(MenuMotion,positions)==0);
static_assert(offsetof(MenuMotion,scrollTop)==20);
static_assert(offsetof(MenuMotion,scrollRow)==24);
static_assert(offsetof(MenuMotion,previousEnabled)==28);
static_assert(offsetof(MenuMotion,nextEnabled)==32);
extern MenuMotion AdvertiseVersusMenuMenuMotion_01;
extern NJS_TEXLIST advertise_versus_menu_textures_texture_list_01;
extern NJS_TEXLIST advertise_versus_menu_textures_texture_list_02;
extern NJS_TEXANIM advertise_versus_menu_textures_texture_animation_values[];

void TwoPVSDrawSpriteScaleX(int,f32,NJS_POINT3 *,unsigned);
void TwoPVSDrawSpriteScaleY(int,f32,NJS_POINT3 *,unsigned);
void TwoPVSDrawSprite(int,f32,NJS_POINT3 *,unsigned);
void TwoPVSDrawRotatedSprite(int,f32,const NJS_POINT3 *,int,unsigned);
void TwoPVSDrawCharacterScores(void);
void TwoPVSDrawScrollArrow(int);
void TwoPVSDrawCharacterSelection(void);
int GetTwoPVSCharacterSpriteFrame(int,int,int);
void twoPVSExec(task *);
void twoPVSExec_Display(task *);
size_assert(NJS_SPRITE,32);
static_assert(offsetof(NJS_SPRITE,p)==0);
static_assert(offsetof(NJS_SPRITE,sx)==12);
static_assert(offsetof(NJS_SPRITE,sy)==16);
static_assert(offsetof(NJS_SPRITE,ang)==20);
static_assert(offsetof(NJS_SPRITE,tlist)==24);
static_assert(offsetof(NJS_SPRITE,tanim)==28);
size_assert(NJS_TEXANIM,20);
static_assert(offsetof(NJS_TEXANIM,sx)==0);
static_assert(offsetof(NJS_TEXANIM,attr)==18);
size_assert(NJS_POINT3,12);
static_assert(offsetof(NJS_POINT3,x)==0);
static_assert(offsetof(NJS_POINT3,y)==4);
static_assert(offsetof(NJS_POINT3,z)==8);
static_assert(offsetof(Sa2GameState,menuRepeat)==0x74);
#endif

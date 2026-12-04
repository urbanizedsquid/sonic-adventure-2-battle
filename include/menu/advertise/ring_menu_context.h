#ifndef ADVERTISE_RING_MENU_CONTEXT_H
#define ADVERTISE_RING_MENU_CONTEXT_H
#include <include/menu/advertise/menu_framework_api.h>
#include <include/menu/advertise/menu_resume_state.h>
#include <include/menu/advertise/character_menu_draw.h>
#include <common/advertise_projection.h>
#include <common/advertise_sprite_queue.h>
#include <include/menu/advertise/menu_image_api.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/njmath.h>
/* Reuse the SDK point and maintained sprite-row callback contracts. */
typedef NJS_POINT3 Vec3;
typedef NJS_POINT2 ScreenPoint;
typedef task Task;
typedef AD_OBJECT_MENU_SPRITE_DRAW MenuDraw;
/* The circle helper updates the 2D prefix; drawing consumes all three floats. */
typedef struct MenuItem {
 Vec3 position;
 float scale;
} MenuItem;
typedef AdvertiseCircularPath CircularTransition;
typedef struct MenuLayout {
 float backgroundAlpha;
 float circularAlpha;
 float panelAlpha;
 float menuAlpha;
 float footerAlpha;
 float detailAlpha;
 float itemsAlpha;
 int rotation;
 int secondaryRotation;
 MenuItem primary[7];
 MenuItem secondary[11];
 float statusAlpha;
} MenuLayout;
/* Native53E0/5508 clear the existingD8 bytes. Interpret only observed spans;
 * holes are outside the typed records, not invented integer fields. */
typedef struct MenuRootState {int active;} MenuRootState;
typedef struct MenuTaskState {
    int moving;
    int loaded;
} MenuTaskState;
typedef struct MenuFadeState {
    int active;
    int state;
    int moving;
} MenuFadeState;
typedef struct MenuAvailableItems {
    int available[11];
    int cursor;
    int count;
} MenuAvailableItems;
typedef struct MenuRingChoice {
    signed char selected;
    signed char extra;
    signed char showHint;
} MenuRingChoice;
enum {
 MENU_RING_STATE_BYTES=0xD8, MENU_ROOT_OFFSET=0, MENU_TASK_OFFSET=8,
 MENU_BACKGROUND_OFFSET=0x14, MENU_PANEL_OFFSET=0x24, MENU_MENU_OFFSET=0x34,
 MENU_DETAIL_OFFSET=0x44, MENU_DETAIL_SELECTION_OFFSET=0x54,
 MENU_FOOTER_OFFSET=0x58, MENU_ITEMS_OFFSET=0x68, MENU_AVAILABLE_OFFSET=0x78,
 MENU_CIRCULAR_OFFSET=0xB0, MENU_CHOICE_OFFSET=0xC0,
 MENU_STATUS_OFFSET=0xC4, MENU_STATUS_SELECTION_OFFSET=0xD4
};
#define MENU_STATE_AT(type,offset) ((type *)((u8 *)&advertise_ring_menu_state_menu_record_d8+(offset)))
#define MENU_ROOT_STATE MENU_STATE_AT(MenuRootState,MENU_ROOT_OFFSET)
#define MENU_TASK_STATE MENU_STATE_AT(MenuTaskState,MENU_TASK_OFFSET)
#define MENU_BACKGROUND_STATE MENU_STATE_AT(MenuFadeState,MENU_BACKGROUND_OFFSET)
#define MENU_PANEL_ACTIVE (*MENU_STATE_AT(int,MENU_PANEL_OFFSET))
#define MENU_PANEL_MOVING (*MENU_STATE_AT(int,MENU_PANEL_OFFSET+8))
#define MENU_MENU_STATE MENU_STATE_AT(MenuFadeState,MENU_MENU_OFFSET)
#define MENU_DETAIL_ACTIVE (*MENU_STATE_AT(int,MENU_DETAIL_OFFSET))
#define MENU_DETAIL_MOVING (*MENU_STATE_AT(int,MENU_DETAIL_OFFSET+8))
#define MENU_DETAIL_SELECTION (*MENU_STATE_AT(int,MENU_DETAIL_SELECTION_OFFSET))
#define MENU_FOOTER_ACTIVE (*MENU_STATE_AT(int,MENU_FOOTER_OFFSET))
#define MENU_FOOTER_MOVING (*MENU_STATE_AT(int,MENU_FOOTER_OFFSET+8))
#define MENU_ITEMS_ACTIVE (*MENU_STATE_AT(int,MENU_ITEMS_OFFSET))
#define MENU_ITEMS_MOVING (*MENU_STATE_AT(int,MENU_ITEMS_OFFSET+8))
#define MENU_AVAILABLE_ITEMS MENU_STATE_AT(MenuAvailableItems,MENU_AVAILABLE_OFFSET)
/* Indexed entries of the observed11-word availability span. */
#define MENU_ITEM_AVAILABLE(index) (*(int *)((u8 *)&advertise_ring_menu_state_menu_record_d8+sizeof(int)*(index)+MENU_AVAILABLE_OFFSET))
#define MENU_CIRCULAR_STATE MENU_STATE_AT(MenuFadeState,MENU_CIRCULAR_OFFSET)
#define MENU_RING_CHOICE MENU_STATE_AT(MenuRingChoice,MENU_CHOICE_OFFSET)
#define MENU_STATUS_ACTIVE (*MENU_STATE_AT(int,MENU_STATUS_OFFSET))
#define MENU_STATUS_MOVING (*MENU_STATE_AT(int,MENU_STATUS_OFFSET+8))
#define MENU_STATUS_SELECTION (*MENU_STATE_AT(signed char,MENU_STATUS_SELECTION_OFFSET))
typedef AD_OBJECT_MENU_SPRITE_ROW SpriteDescriptor;
extern MenuLayout AdvertiseOptionsMenuMenuLayout;
extern Vec3 advertise_menu_fade_and_texture_layout_positions[2];
extern NJS_TEXANIM advertise_menu_setting_and_texanim_texture_animation_values[76];
extern CircularTransition advertise_menu_fade_and_texture_layout_advertise_circular_path_01;
extern CircularTransition advertise_menu_fade_and_texture_layout_advertise_circular_path_02;
extern int optionsMenuSpriteIndices[11];
extern MenuTextures advertise_menu_fade_and_texture_layout_menu_textures_01[7],advertise_menu_fade_and_texture_layout_menu_textures_02[],advertise_menu_fade_and_texture_layout_menu_textures_03[],advertise_menu_fade_and_texture_layout_menu_textures_04[];
extern MenuTextures advertise_menu_fade_and_texture_layout_menu_textures_05[],advertise_menu_fade_and_texture_layout_menu_textures_06[],advertise_menu_fade_and_texture_layout_menu_textures_07[],advertise_menu_fade_and_texture_layout_menu_textures_08[];
extern float optionsMenuLabelX;
extern float optionsMenuLabelY;
extern float optionsSpeechLabelY;
extern float optionsMenuLabelZ;
extern float optionsMenuLabelRowSpacing;
extern int AdvertiseOptionsMenuSignedWordStorage;
/* Original four-argument draw API, confirmed by Native33A4's r3/f1/r4/r5
 * inputs and the actual2B10 indirect callback invocation. */
void OptionsDrawSprite(int,f32,NJS_POINT3 *,int);
void OptionsDrawRotatedSprite(int,f32,NJS_POINT3 *,int,int);
signed char OptionsGetSelectedVariant(void);
void OptionsDrawScrollArrows(void);
void OptionsDrawHeading(void);
void OptionsDrawAvailableItems(void);
int OptionsUpdateRingLayout(void);
int OptionsUpdateItemRingLayout(void);
void optionsExec(Task *);
void optionsExec_Display(Task *);
size_assert(Vec3,12);
size_assert(ScreenPoint,8);
size_assert(MenuItem,16);
size_assert(CircularTransition,8);
size_assert(MenuLayout,0x148);
size_assert(MenuRootState,4);
size_assert(MenuTaskState,8);
size_assert(MenuFadeState,12);
size_assert(MenuAvailableItems,52);
size_assert(MenuRingChoice,3);
size_assert(SpriteDescriptor,20);
size_assert(MenuTextures,8);
size_assert(NJS_TEXANIM,20);
size_assert(Sa2GameState,0xF0);
static_assert(sizeof(advertise_ring_menu_state_menu_record_d8)==0xD8);
static_assert(sizeof(advertise_menu_fade_and_texture_layout_positions)==0x18);
static_assert(sizeof(advertise_menu_setting_and_texanim_texture_animation_values)==0x5F0);
static_assert(sizeof(optionsMenuSpriteIndices)==0x2C);
static_assert(offsetof(Vec3,x)==0x0);
static_assert(offsetof(Vec3,y)==0x4);
static_assert(offsetof(Vec3,z)==0x8);
static_assert(offsetof(ScreenPoint,x)==0x0);
static_assert(offsetof(ScreenPoint,y)==0x4);
static_assert(offsetof(MenuItem,position)==0x0);
static_assert(offsetof(MenuItem,position.x)==0x0);
static_assert(offsetof(MenuItem,position.z)==0x8);
static_assert(offsetof(MenuItem,scale)==0xC);
static_assert(offsetof(CircularTransition,depth)==0x0);
static_assert(offsetof(CircularTransition,radius)==0x4);
static_assert(offsetof(MenuLayout,backgroundAlpha)==0x0);
static_assert(offsetof(MenuLayout,circularAlpha)==0x4);
static_assert(offsetof(MenuLayout,panelAlpha)==0x8);
static_assert(offsetof(MenuLayout,menuAlpha)==0xC);
static_assert(offsetof(MenuLayout,footerAlpha)==0x10);
static_assert(offsetof(MenuLayout,detailAlpha)==0x14);
static_assert(offsetof(MenuLayout,itemsAlpha)==0x18);
static_assert(offsetof(MenuLayout,rotation)==0x1C);
static_assert(offsetof(MenuLayout,secondaryRotation)==0x20);
static_assert(offsetof(MenuLayout,primary)==0x24);
static_assert(offsetof(MenuLayout,secondary)==0x94);
static_assert(offsetof(MenuLayout,statusAlpha)==0x144);
static_assert(offsetof(SpriteDescriptor,frames)==0x0);
static_assert(offsetof(SpriteDescriptor,first)==0x4);
static_assert(offsetof(SpriteDescriptor,count)==0x8);
static_assert(offsetof(SpriteDescriptor,position)==0xC);
static_assert(offsetof(SpriteDescriptor,draw)==0x10);
static_assert(offsetof(MenuTextures,selected)==0x0);
static_assert(offsetof(MenuTextures,unselected)==0x4);
static_assert(offsetof(NJS_TEXANIM,sx)==0x0);
static_assert(offsetof(Sa2GameState,languageAndSystemBytes[0])==0x10);
static_assert(offsetof(Sa2GameState,languageAndSystemBytes[1])==0x11);
static_assert(offsetof(Sa2GameState,languageAndSystemBytes[2])==0x12);
static_assert(offsetof(Sa2GameState,controllerAndMenuBytes[12])==0x4A);
static_assert(offsetof(MenuRootState,active)==0x0);
static_assert(offsetof(MenuTaskState,moving)==0x0);
static_assert(offsetof(MenuTaskState,loaded)==0x4);
static_assert(offsetof(MenuFadeState,active)==0x0);
static_assert(offsetof(MenuFadeState,state)==0x4);
static_assert(offsetof(MenuFadeState,moving)==0x8);
static_assert(offsetof(MenuAvailableItems,available)==0x0);
static_assert(offsetof(MenuAvailableItems,cursor)==0x2C);
static_assert(offsetof(MenuAvailableItems,count)==0x30);
static_assert(offsetof(MenuRingChoice,selected)==0x0);
static_assert(offsetof(MenuRingChoice,extra)==0x1);
static_assert(offsetof(MenuRingChoice,showHint)==0x2);
static_assert(MENU_ROOT_OFFSET+sizeof(MenuRootState)<=MENU_RING_STATE_BYTES);
static_assert(MENU_ROOT_OFFSET+offsetof(MenuRootState,active)==0x0);
static_assert(MENU_TASK_OFFSET+sizeof(MenuTaskState)<=MENU_RING_STATE_BYTES);
static_assert(MENU_TASK_OFFSET+offsetof(MenuTaskState,moving)==0x8);
static_assert(MENU_TASK_OFFSET+offsetof(MenuTaskState,loaded)==0xC);
static_assert(MENU_BACKGROUND_OFFSET+sizeof(MenuFadeState)<=MENU_RING_STATE_BYTES);
static_assert(MENU_BACKGROUND_OFFSET+offsetof(MenuFadeState,active)==0x14);
static_assert(MENU_BACKGROUND_OFFSET+offsetof(MenuFadeState,state)==0x18);
static_assert(MENU_BACKGROUND_OFFSET+offsetof(MenuFadeState,moving)==0x1C);
static_assert(MENU_PANEL_OFFSET+8+sizeof(int)<=MENU_RING_STATE_BYTES);
static_assert(MENU_MENU_OFFSET+sizeof(MenuFadeState)<=MENU_RING_STATE_BYTES);
static_assert(MENU_MENU_OFFSET+offsetof(MenuFadeState,active)==0x34);
static_assert(MENU_MENU_OFFSET+offsetof(MenuFadeState,state)==0x38);
static_assert(MENU_MENU_OFFSET+offsetof(MenuFadeState,moving)==0x3C);
static_assert(MENU_DETAIL_OFFSET+8+sizeof(int)<=MENU_RING_STATE_BYTES);
static_assert(MENU_FOOTER_OFFSET+8+sizeof(int)<=MENU_RING_STATE_BYTES);
static_assert(MENU_ITEMS_OFFSET+8+sizeof(int)<=MENU_RING_STATE_BYTES);
static_assert(MENU_AVAILABLE_OFFSET+sizeof(MenuAvailableItems)<=MENU_RING_STATE_BYTES);
static_assert(MENU_AVAILABLE_OFFSET+offsetof(MenuAvailableItems,available)==0x78);
static_assert(MENU_AVAILABLE_OFFSET+offsetof(MenuAvailableItems,cursor)==0xA4);
static_assert(MENU_AVAILABLE_OFFSET+offsetof(MenuAvailableItems,count)==0xA8);
static_assert(MENU_CIRCULAR_OFFSET+sizeof(MenuFadeState)<=MENU_RING_STATE_BYTES);
static_assert(MENU_CIRCULAR_OFFSET+offsetof(MenuFadeState,active)==0xB0);
static_assert(MENU_CIRCULAR_OFFSET+offsetof(MenuFadeState,state)==0xB4);
static_assert(MENU_CIRCULAR_OFFSET+offsetof(MenuFadeState,moving)==0xB8);
static_assert(MENU_CHOICE_OFFSET+sizeof(MenuRingChoice)<=MENU_RING_STATE_BYTES);
static_assert(MENU_CHOICE_OFFSET+offsetof(MenuRingChoice,selected)==0xC0);
static_assert(MENU_CHOICE_OFFSET+offsetof(MenuRingChoice,extra)==0xC1);
static_assert(MENU_CHOICE_OFFSET+offsetof(MenuRingChoice,showHint)==0xC2);
static_assert(MENU_STATUS_OFFSET+8+sizeof(int)<=MENU_RING_STATE_BYTES);
static_assert(MENU_DETAIL_SELECTION_OFFSET==0x54);
static_assert(MENU_STATUS_SELECTION_OFFSET==0xD4);
static_assert(MENU_DETAIL_SELECTION_OFFSET+sizeof(int)<=MENU_RING_STATE_BYTES);
static_assert(MENU_STATUS_SELECTION_OFFSET+sizeof(signed char)<=MENU_RING_STATE_BYTES);
static_assert(MENU_PANEL_OFFSET==0x24);
static_assert(MENU_PANEL_OFFSET+8==0x2C);
static_assert(MENU_DETAIL_OFFSET==0x44);
static_assert(MENU_DETAIL_OFFSET+8==0x4C);
static_assert(MENU_FOOTER_OFFSET==0x58);
static_assert(MENU_FOOTER_OFFSET+8==0x60);
static_assert(MENU_ITEMS_OFFSET==0x68);
static_assert(MENU_ITEMS_OFFSET+8==0x70);
static_assert(MENU_STATUS_OFFSET==0xC4);
static_assert(MENU_STATUS_OFFSET+8==0xCC);
#endif

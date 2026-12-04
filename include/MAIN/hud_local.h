#include <MAIN/stage_number_api.h>
#ifndef MAIN_HUD_LOCAL_H
#define MAIN_HUD_LOCAL_H
#include <sa2b_types.h>
#include <MAIN/hud_callbacks.h>
#include <MAIN/message_text.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/ninja/njdraw.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/shinobi/sg_pad.h>

/* HUD text uses the shared 84-byte message renderer record. */
typedef MENU_TEXT HUD_TEXT;

typedef struct {
    s8 player;
    s8 visible;
    s16 timer;
    s16 width;
    u16 texture_width;
    u16 texture_height;
    s16 messageIdAlignment;
    s32 message_id;
    HUD_TEXT *text;
    f32 x;
    f32 y;
    u32 retainedDisplayState;
} HUD_WORK;
typedef struct {
    s32 action;
    s32 message;
} HUD_ACTION;
#define HUD_ASSERT(name,expr) typedef char hud_check_##name[(expr)?1:-1]
HUD_ASSERT(work_size,sizeof(HUD_WORK)==0x20);
HUD_ASSERT(work_text,OFFSET_OF(HUD_WORK,text)==0x10);
HUD_ASSERT(work_x,OFFSET_OF(HUD_WORK,x)==0x14);
HUD_ASSERT(text_size,sizeof(HUD_TEXT)==0x54);
HUD_ASSERT(text_scale,OFFSET_OF(HUD_TEXT,scaleX)==8);
HUD_ASSERT(text_width,OFFSET_OF(HUD_TEXT,rasterWidth)==0x18);
HUD_ASSERT(text_color,OFFSET_OF(HUD_TEXT,shadowColor)==0x30);
HUD_ASSERT(text_texture,OFFSET_OF(HUD_TEXT,textures)==0x40);
HUD_ASSERT(action_size,sizeof(HUD_ACTION)==8);
HUD_ASSERT(vertex_size,sizeof(NJS_TEXTURE_VTX)==0x18);
HUD_ASSERT(cart_texture_size,sizeof(CART_HUD_TEXTURE)==0x14);
HUD_ASSERT(cart_callbacks,OFFSET_OF(HUD_CART_CALLBACKS,get_hud_mode)==0x18);
HUD_ASSERT(pad_size,sizeof(PDS_PERIPHERAL)==0x34);
HUD_ASSERT(player_actions,OFFSET_OF(playerwk,action_list)==4);
HUD_ASSERT(player_selection,OFFSET_OF(playerwk,action_sel)==0xD);
HUD_ASSERT(game_hud,OFFSET_OF(Sa2GameState,hudControlBytes[1])==0xB);
HUD_ASSERT(game_viewport,OFFSET_OF(Sa2GameState,languageAndSystemBytes[1])==0x11);
HUD_ASSERT(game_pause,OFFSET_OF(Sa2GameState,languageAndSystemBytes[4])==0x14);
HUD_ASSERT(game_mode20,OFFSET_OF(Sa2GameState,missionAndAttackBytes[1])==0x20);
HUD_ASSERT(game_mode23,OFFSET_OF(Sa2GameState,missionAndAttackBytes[4])==0x23);
#undef HUD_ASSERT
extern HUD_ACTION hudActionPrompts[120];
extern PDS_PERIPHERAL pds_peripheral_table[];
extern NJS_TEXLIST consoleHudTextureList;
extern s32 playerActionButtonMask;
extern s32 hudActionPromptButtonMask;
extern s32 CurrentCameraNumber;
/* Relative 32-bit string offsets live at the beginning of the text bank. */
extern const s32 *stageMenuMessageBank;
extern const char cartActionWindowTaskName[16];

void FreeMessageTextWindow(HUD_TEXT *);
HUD_TEXT *CreateColoredMessageTextWindow(const char *,s32,s32,s16,s16);
void MeasureMessageText(HUD_TEXT *,const char *,s32,u16 *,u16 *);
void RestoreRenderViewport(void);
void SaveRenderViewport(void);
void ResetRenderViewport(void);
void njDisableFog(void);
void njEnableFog(void);
void gjSetFog(void);
void njSetTextureSurfaceByGlobalIndex(u32);
void gjTextureFilterMode(u32);
void gjDrawScreenTextureStrip(const NJS_TEXTURE_VTX *,s32,s32);
void cartAWindowExec_Destroy(task *);
void cartAWindowExec_DisplayLast(task *);
void cartAWindowExec(task *);
void CreateCartActionWindow(s32,HUD_WORK *);
void HudActionPromptDest(task *);
void HudActionPromptDisp(task *);
void DrawHudPromptWindow(HUD_WORK *);
void DrawHudPromptIcon(HUD_WORK *);
void DrawHudPromptText(HUD_WORK *);
void HudActionPromptExec(task *);
void CreatePlayerActionPrompt(s32);
#endif

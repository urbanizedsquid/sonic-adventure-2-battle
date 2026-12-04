#ifndef CHAO_STG_KARATE_UI_PRIVATE_H
#define CHAO_STG_KARATE_UI_PRIVATE_H
#include <chao/karate/combat_private.h>
#include <MAIN/message_widgets.h>
#include <MAIN/ninja_billboard_draw_local.h>
#include <MAIN/draw_line3d_local.h>
#include <samt/ninja/njdraw.h>
#include <stddef.h>

typedef struct KarateMenuLine {
    u8 panel_frame;
    u8 label_frame;
    s8 choice;
    s16 width;
    s16 height;
    NJS_POINT2 label_position;
    NJS_POINT2 panel_position;
} KarateMenuLine;
size_assert(KarateMenuLine,0x18);
static_assert(sizeof(((KarateMenuLine *)0)->choice)==1);
static_assert(offsetof(KarateMenuLine,choice)==2 && offsetof(KarateMenuLine,width)==4 && offsetof(KarateMenuLine,height)==6);
static_assert(offsetof(KarateMenuLine,label_position)==8 && offsetof(KarateMenuLine,panel_position)==0x10);

typedef union KarateLineSlot {
    Angle word;
    const KarateMenuLine *line;
} KarateLineSlot;
#define ITEM_LINE(w) (((KarateLineSlot *)&(w)->ang.z)->line)
size_assert(KarateLineSlot,4);
static_assert(offsetof(taskwk,ang)+offsetof(NJS_ANGLE3,z)==0x10);

typedef struct KarateHintState {
    s8 current;
    u8 refresh;
    union {
        struct {
            u8 queued;
            u8 delay;
            s16 messages[4];
        };
        /* Cursor -1 reads the queue/delay word before the message slots. */
        s16 cursorWords[5];
    };
} KarateHintState;
typedef struct KarateHintProgress {
    s16 total_advance;
    s8 active_slot;
    s8 last_message;
} KarateHintProgress;
typedef struct KarateHintLine {
    MENU_TEXT *text;
    s16 origin;
    s16 advance;
    u16 width;
} KarateHintLine;
typedef union KarateHintAlpha {
    f32 scale;
    s16 alpha;
} KarateHintAlpha;
enum {KARATE_HINT_WORK_SIZE=0x4C};
#define HINT_STATE(w) ((KarateHintState *)&(w)->ang)
#define HINT_PROGRESS(w) ((KarateHintProgress *)((u8 *)(w)+0x30))
#define HINT_LINES(w) ((KarateHintLine *)((u8 *)(w)+0x34))
#define HINT_ALPHA(w) (((KarateHintAlpha *)&(w)->scl.z)->alpha)
size_assert(taskwk,0x30);
size_assert(KarateHintState,0xC);
size_assert(KarateHintProgress,4);
size_assert(KarateHintLine,0xC);
size_assert(KarateHintAlpha,4);
static_assert(offsetof(taskwk,ang)==8 && offsetof(taskwk,scl)==0x20 && offsetof(taskwk,cwp)==0x2C);
static_assert(offsetof(KarateHintState,messages)==4 && offsetof(KarateHintProgress,active_slot)==2 && offsetof(KarateHintProgress,last_message)==3);
static_assert(offsetof(KarateHintLine,origin)==4 && offsetof(KarateHintLine,advance)==6 && offsetof(KarateHintLine,width)==8);
static_assert(0x30+sizeof(KarateHintProgress)<=KARATE_HINT_WORK_SIZE && 0x34+2*sizeof(KarateHintLine)==KARATE_HINT_WORK_SIZE);
static_assert(offsetof(taskwk,scl)+offsetof(NJS_VECTOR,z)==0x28);
size_assert(NJS_SPRITE,0x20);
size_assert(NJS_TEXANIM,0x14);
size_assert(NJS_POLYGON_VTX,0x10);
static_assert(offsetof(NJS_SPRITE,tlist)==0x18 && offsetof(NJS_SPRITE,tanim)==0x1C);
static_assert(offsetof(NJS_TEXANIM,u1)==8 && offsetof(NJS_TEXANIM,attr)==0x12);
static_assert(offsetof(MENU_TEXT,font)==0x20 && offsetof(MENU_TEXT,spacing)==0x22);
#define KARATE_LANGUAGE (*(const s8 *)((const u8 *)&sa2GameState+0x11))
static_assert(0x12<=sizeof(sa2GameState));
extern f32 ChaostgkarateAlKarateHintFloatValues[4];
extern NJS_TEXANIM ChaostgkarateAlKarateHintTextureAnimationValues[35];
extern NJS_TEXLIST chaostgkarate_al_karate_match_models_texture_list_02;
extern KarateMenuLine ChaostgkarateAlKarateHintKarateMenuLineValues_01[3];
extern KarateMenuLine ChaostgkarateAlKarateHintKarateMenuLineValues_02[5];
extern KarateMenuLine ChaostgkarateAlKarateHintKarateMenuLineValues_03[2];
typedef struct KarateHintMessage {
    s8 message;
    s8 next;
} KarateHintMessage;
size_assert(KarateHintMessage,2);
extern KarateHintMessage ChaostgkarateAlKarateHintKarateHintMessageValues[30];
/* The first halfword is the consumed height output in this eight-byte owner. */
extern u16 ChaostgkarateAlKarateHintUnsignedShortStorage;
/* Reuse the maintained ChaoStgEntrance/entrance_ui_private.h declaration. */
s32 AL_GetSelectMenuResult(void);
const char *AL_GetMessageResourceText(s32);

void AL_KarateMenuSlidingStripExecutor(register task *task);
void AL_KarateMenuSlidingStripDisplay(task *task);
void AL_KarateMenuSlidingStripDestroy(task *task);
task *AL_KarateCreateMenuSlidingStrip(register task *parent);
void AL_KarateMenuHeadingExecutor(register task *task);
void AL_KarateMenuHeadingDisplay(task *task);
void AL_KarateMenuHeadingDestroy(task *task);
task *AL_KarateCreateMenuHeading(register task *parent,register int kind);
void AL_KarateMenuSideDecorationExecutor(task*tp);
void AL_KarateMenuSideDecorationDisplay(task*tp);
void AL_KarateMenuSideDecorationDestroy(task *tp);
task *AL_KarateCreateMenuSideDecoration(task *parent);
void AL_KarateCloseMenuPanel(task *tp);
void AL_KarateMenuPanelExecutor(task*tp);
void AL_KarateMenuPanelDisplay(task*tp);
void AL_KarateMenuPanelDestroy(task *tp);
task *AL_KarateCreateMenuPanel(task *parent);
void AL_KarateMenuOptionsExecutor(task*tp);
void AL_KarateMenuOptionsDestroy(task *tp);
task *AL_KarateCreateMenuOptions(task *parent,s32 mode);
s32 AL_KarateGetParentMenuMode(task *tp);
void AL_KarateMenuLineExecutor(task *tp);
void AL_KarateMenuLineDisplay(task *tp);
void AL_KarateMenuLineDestroy(task *tp);
task *AL_KarateCreateMenuLine(task *parent,s32 index,const KarateMenuLine *line,f32 x);
s8 AL_KarateGetNextHintMessage(s32 index);
MENU_TEXT *AL_KarateCreateMeasuredText(const char *text,u16 *width,u16 *height);
void AL_KarateFreeHintLines(KarateHintLine *entries);
MENU_TEXT *AL_KarateBuildHintLine(task *tp,s8 message,s16 previous_advance,s16 origin,s8 slot);
void AL_KarateHintMessageExecutor(task *tp);
void AL_KarateHintMessageDisplay(task *tp);
void AL_KarateHintMessageDestroy(task *tp);
void AL_KarateCreateHintMessage(task *parent,u16 timer);
void AL_KarateSetHintMessage(s16 value);
void AL_KarateQueueHintMessage(s16 value);
void AL_KarateHintPanelExecutor(task*tp);
void AL_KarateHintPanelDisplayer(task *tp);

/* Native byte fields and every member of the allocated 0x4C hint view. */
static_assert(offsetof(KarateMenuLine,panel_frame)==0);
static_assert(offsetof(KarateMenuLine,label_frame)==1);
static_assert(sizeof(((KarateMenuLine *)0)->panel_frame)==1 && sizeof(((KarateMenuLine *)0)->label_frame)==1);
static_assert(offsetof(KarateHintState,current)==0);
static_assert(offsetof(KarateHintState, cursorWords) == 2);
static_assert(sizeof(((KarateHintState *)0)->cursorWords) == 5 * sizeof(s16));
static_assert(offsetof(KarateHintState,refresh)==1);
static_assert(offsetof(KarateHintState,queued)==2);
static_assert(offsetof(KarateHintState,delay)==3);
static_assert(sizeof(((KarateHintState *)0)->current)==1 && sizeof(((KarateHintState *)0)->refresh)==1);
static_assert(sizeof(((KarateHintState *)0)->queued)==1 && sizeof(((KarateHintState *)0)->delay)==1);
static_assert(sizeof(((KarateHintState *)0)->messages)==8 && sizeof(((KarateHintState *)0)->messages[0])==2);
static_assert(offsetof(KarateHintProgress,total_advance)==0 && sizeof(((KarateHintProgress *)0)->total_advance)==2);
static_assert(sizeof(((KarateHintProgress *)0)->active_slot)==1 && sizeof(((KarateHintProgress *)0)->last_message)==1);
static_assert(offsetof(KarateHintLine,text)==0 && sizeof(((KarateHintLine *)0)->text)==4);
static_assert(offsetof(KarateHintAlpha,scale)==0 && offsetof(KarateHintAlpha,alpha)==0);
static_assert(sizeof(((KarateHintAlpha *)0)->scale)==4 && sizeof(((KarateHintAlpha *)0)->alpha)==2);
static_assert(offsetof(taskwk,ang)+offsetof(KarateHintState,current)==8);
static_assert(offsetof(taskwk,ang)+offsetof(KarateHintState,refresh)==9);
static_assert(offsetof(taskwk,ang)+offsetof(KarateHintState,queued)==0xA);
static_assert(offsetof(taskwk,ang)+offsetof(KarateHintState,delay)==0xB);
static_assert(offsetof(taskwk,ang)+offsetof(KarateHintState,messages)==0xC);
static_assert(offsetof(KarateHintMessage,message)==0 && offsetof(KarateHintMessage,next)==1);
static_assert(sizeof(((KarateHintMessage *)0)->message)==1 && sizeof(((KarateHintMessage *)0)->next)==1);
static_assert(offsetof(NJS_SPRITE,p)==0 && offsetof(NJS_SPRITE,sx)==0xC && offsetof(NJS_SPRITE,sy)==0x10 && offsetof(NJS_SPRITE,ang)==0x14);
static_assert(offsetof(NJS_TEXANIM,sx)==0 && sizeof(((NJS_TEXANIM *)0)->sx)==2);

size_assert(NJS_POINT2,8);
static_assert(offsetof(NJS_POINT2,x)==0 && offsetof(NJS_POINT2,y)==4);
static_assert(offsetof(NJS_POLYGON_VTX,x)==0 && offsetof(NJS_POLYGON_VTX,y)==4 && offsetof(NJS_POLYGON_VTX,z)==8 && offsetof(NJS_POLYGON_VTX,col)==0xC);
#endif

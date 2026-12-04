#include <MAIN/ginja_land_api.h>
#include <samt/sonic/chao/al_stage.h>
#include <include/chao/shared/al_classroom_chao.h>
#ifndef SA2B_KINDERGARTEN_H
#define SA2B_KINDERGARTEN_H
#include "sa2b_types.h"
#include "MAIN/message_text.h"
#include <MAIN/ninja_projection.h>
extern NinjaProjection ninjaProjectionState;
#include "MAIN/texture_list_load_api.h"
#include "include/chao/shared/al_parameter_number.h"
#include "samt/sonic/task.h"
#include "samt/sonic/player.h"
#include "samt/sonic/camera.h"
#include "samt/sonic/chao/chao.h"
#include "samt/sonic/chao/al_motion.h"
#include "samt/sonic/light.h"
#include "samt/sonic/sound.h"
#include "samt/shinobi/sg_maloc.h"
#include "samt/ninja/njmatrix.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "include/MAIN/save_data.h"
#include "include/chao/shared/al_message_window_local.h"
#include "include/chao/shared/al_item_icon_local.h"
#include "chao/kindergarten/al_parameter_accessors.h"
#include "chao/kindergarten/kinder_lobby.h"
#include "chao/kindergarten/kinder_menu.h"
#include "chao/kindergarten/kinder_ui.h"
#include "chao/kindergarten/kinder_lesson.h"
#include "chao/kindergarten/kinder_naming.h"
#include "chao/kindergarten/kinder_message.h"
#include "chao/kindergarten/audio_stream.h"
#include "chao/kindergarten/kinder_profile_constants.h"
#include <string.h>
#include <stdlib.h>
#include <stdio.h>
/* The stock math declaration, without unrelated inline sqrt storage. */
extern f32 atan2f(f32, f32);

#include <stddef.h>

typedef struct KinderRoomMode {
    u32 flags;
    s32 mode;
} KinderRoomMode;

typedef struct KinderRoomTransition {
    s32 room;
    s32 nextMode;
    s32 nextRoom;
} KinderRoomTransition;

typedef struct PreviewCamera {
    int initialized;
    float distance;
    float speed;
}
PreviewCamera;

typedef struct DialogWork {

    s8 state;
    u8 subMode;
    u8 subModeTailByte;
    u8 alpha;

    s16 flags;
    u16 delay;

    u8 mode;
    u8 active;
    u8 advance;
    u8 hidden;

    union {
        struct {
            s16 message;
            s16 previous;
            s16 next;
            s16 fourthMessage;
        };
        s16 messages[4];
    };

    union {
        struct {
            s16 selection;
            u8 fields16[0x12];
        };
        s16 banks[4];
    };

    f32 x;
    u32 dialogTextPrefixWord;
    s16 textAlpha;
    s16 textAlphaAlignment;

    s32 waitForInput;

    union {
        u8 fields38[8];
        struct {
            s32 customText;
            u8 fields3C[4];
        };
    };

    void *context;
    char *text;

}
DialogWork;

typedef struct CameraRequest {
    int flags;
    int angleY;
    float x;
    float y;
    float z;
    int angleX;
    int angleZ;
}
CameraRequest;

typedef struct KinderEggChoice {
    s16 minimumEmblems;
    s16 shinyEmblems;
    s8 eggs[3];
}
KinderEggChoice;

typedef struct KinderStockChance {
    s8 item;
    s8 chance;
}
KinderStockChance;

typedef struct KinderItemLabel {
    s16 texture;
    s16 left;
    s16 width;
    s16 u;
    s16 v;
}
KinderItemLabel;

typedef struct KinderSkillUV {
    s16 u;
    s16 v;
}
KinderSkillUV;

typedef struct FeedbackState {
    u8 gameStatePrefix[0x7C];
    s32 feedback;
}
FeedbackState;

typedef struct {
    const MenuRectangle* first;
    int firstCount;
    const MenuRectangle* second;
    int secondCount;
}
MenuTitle;

typedef struct {
    char mode;
    char submode;
    unsigned char positionIndex;
    unsigned char kind;
    short reserved4;
    unsigned short timer;
    task* chao;
    int angle;
}
PreviewWork;

typedef struct {
    int value;
    char reserved4[4];
    unsigned char kind;
    char reserved9[7];
}
MenuEntry;

typedef struct {
    char mode;
    char defaultState;
    unsigned char index;
    unsigned char kind;
    char reserved4[8];
    MenuEntry* entry;
    char* state;
    NJS_POINT3 position;
    float scale;
}
EntryWork;

typedef struct {
    unsigned char a;
    unsigned char b;
    unsigned char c;
    unsigned char d;
    int glyphPrefixFirst;
    int glyphPrefixSecond;
    int glyph;
    int glyphTailWord;
    float x;
    float y;
    float z;
    float scaleX;
    float scaleY;
    int menuElementTailWord;
}
MenuElement;

typedef struct PreviewMotionPair {
    NJS_MOTION *motion;
    NJS_MOTION *shape;
}
PreviewMotionPair;

typedef struct MarkerWork {

    signed char state;
    signed char mode;
    unsigned char fields02[2];

    short flags;
    unsigned short delay;

    int phase;
    int angle;

    int index;
    union {
        NJS_POINT3 pos;
        struct {
            float x;
            float y;
            float z;
        };
    };
    float frame;

}
MarkerWork;

typedef struct Motion {
    void *data;
    u32 frames;
}
Motion;

typedef struct Model {
    void *fields00;
    void *model;
}
Model;

typedef struct TextBox {
    short state;
    short width;
    short height;
    short lines;
    void *text;
}
TextBox;

typedef struct KinderText {
    unsigned char fields00[8];
    void *selected;
    unsigned char fields0C[0x54];
    void *messages;
}
KinderText;

typedef struct AwardWork {
    s8 state;
    s8 phase;
    u8 type;
    u8 kind;
    short flags;
    u16 timer;
    int angleX;
    int angleY;
    unsigned char fields10[0x10];
    float scaleX;
    float scaleY;
}
AwardWork;

typedef struct TransitionWork {
    u8 state;
    s8 phase;
    u8 transitionStateByte;
    u8 ticks;
}
TransitionWork;

typedef struct TransitionGlobals {
    void *firstTransitionPointer;
    void *secondTransitionPointer;
    task *marker;
}
TransitionGlobals;
size_assert(TransitionGlobals, 12);

typedef struct EntryPosition {
    float playerZ;
    int angleY;
    float cameraZ;
}
EntryPosition;
size_assert(EntryPosition, 12);

typedef struct MessageTexture {

    unsigned char fields00[0x18];
    u16 width;
    u16 height;

    unsigned char fields1C[0x10];
    u32 color;

    unsigned char fields30[0x10];
    NJS_TEXLIST textureList;

}
MessageTexture;

typedef NJS_TEXTURE_VTX TextVertex;

typedef struct MenuWork {

    int state;
    task *owner;
    void *resource;

    signed char active;
    unsigned char fields0D[3];
    void *messageBuffer;

    signed char choiceDone;
    signed char choice;

    unsigned char fields16[2];

    task *choicePanel;
    task *choiceButtons[2];

    unsigned char fields24[4];
    task *choiceLabels[2];
    unsigned char fields30[4];

    signed char selectionDone;
    signed char cursor;
    signed char page;
    signed char previousCursor;

    task *selectionTask;
    task *entries[5];

    task *labels[5];

    signed char detailDone;
    signed char detailState;
    signed char detailSelection;

    unsigned char detailSelectionAlignment;

    MESSAGE_WINDOW *primaryText, *secondaryText;

    task *detailTask;

}
MenuWork;

typedef char KinderOptionWorkSize[sizeof(MenuWork)==0x74?1:-1];

typedef char KinderOptionMessages[offsetof(MenuWork,primaryText)==0x68?1:-1];

typedef GJS_OBJECT ModelObject;

typedef struct IdleMotion {
    int state;
    int motionResetWord;
    int motion;
    float frame;
}
IdleMotion;

typedef struct MotionPair {
    ModelObject *model;
    NJS_MOTION *motion;
} MotionPair;
size_assert(MotionPair, 8);

typedef struct CameraInput {
    u8 cameraSystemPrefix[0x19C];
    f32 z;
}
CameraInput;

typedef struct LessonPanelWork {
    task *owner;
    int mode;
    u8 remaining[88];
}
LessonPanelWork;

/* B1C8 allocates 0x68 bytes. Selection and preview controls occupy the same
* physician panel allocation used by B2D8 and its helpers. */
typedef struct DoctorPanel {

    int state;
    task *parent;
    union {
        task *chao;
        task *selected;
    };
    union {
        void *chaoData;
        u32 personality;
    };
    union {
        int award;
        u32 awardBits;
    };

    s8 choosing;
    s8 chaoChoice;
    u16 timer;
    task *choicePreview;
    task_exec saved14;
    task_exec saved20;

    union {
        task *child;
        task *preview;
    };
    s8 animateItem;
    u8 fields29[3];
    f32 itemY;
    f32 itemVelocity;
    f32 itemFrame;

    s8 active;
    u8 fields39[3];
    MESSAGE_WINDOW *display;
    s8 finished;
    s8 choice;
    u8 fields42[2];

    task *buttons[7];
    union {
        void *selection;
        const char *messages;
    };
    task *awardTask;

}
DoctorPanel;

typedef char DoctorPanelSize[sizeof(DoctorPanel)==0x68?1:-1];

typedef char DoctorPanelChild[offsetof(DoctorPanel,child)==0x24?1:-1];

typedef char DoctorPanelSelection[offsetof(DoctorPanel,selection)==0x60?1:-1];

#include <chao/kindergarten/kindergarten_native_bindings.h>

/* GameCube layouts used by the corresponding Native word/halfword loads. */
typedef char KinderRoomModeSize[sizeof(KinderRoomMode) == 0x8 ? 1 : -1];
typedef char KinderRoomTransitionSize[sizeof(KinderRoomTransition) == 0xC ? 1 : -1];
typedef char KinderCameraRequestSize[sizeof(CameraRequest)==0x1C?1:-1];
typedef char KinderCameraRequestZ[offsetof(CameraRequest,angleZ)==0x18?1:-1];
typedef char KinderDialogWorkSize[sizeof(DialogWork)==0x48?1:-1];
typedef char KinderDialogText[offsetof(DialogWork,text)==0x44?1:-1];
typedef char KinderMessageTextureSize[sizeof(MessageTexture)==0x48?1:-1];
typedef char KinderMessageTextureWidth[offsetof(MessageTexture,width)==0x18?1:-1];
typedef char KinderMessageTextureColor[offsetof(MessageTexture,color)==0x2C?1:-1];
typedef char KinderMessageTextureList[offsetof(MessageTexture,textureList)==0x40?1:-1];
typedef char KinderTextVertexSize[sizeof(TextVertex)==0x18?1:-1];
typedef char KinderMarkerPosition[offsetof(MarkerWork,pos)==0x14?1:-1];

/* Unit function declarations. */
void AL_KinderCameraFollowPlayer(CameraSystemWork* input,OBJ_CAMERAPARAM* parameters);
void AL_KinderCameraApplyRequest(CameraSystemWork* input,OBJ_CAMERAPARAM* parameters);
void _epilog(void);
void _prolog(void);
void AL_KinderResetCameraTask(void);
void AL_KinderSuspendHeldChao(void);
void AL_KinderRestoreHeldChao(void);
int AL_KinderGetRoom(void);
void AL_KinderRequestStageExit(void);
void AL_KinderChangeRoom(int destination,int room);
void AlgKinderMaster(task* tp);
void AL_KinderRoomMasterDestroy(task* tp);
void AL_KinderRoomFadeDisplay(task *self);
void AL_KinderRoomMasterDelayedDisplay(task* tp);
void AL_KinderRoomMasterDisplay(task* tp);
void AL_KinderRoomMasterExecutor(task *tp);
void AL_KinderDrawRoomFade(void);
void AL_KinderCreateRoomTask(task* parent);
void AL_KinderDrawMenuTitle(void);
void AL_KinderSetMenuTitle(int title,unsigned color);
void AL_KinderSetMenuTexture(void);
void AL_KinderReleaseMenuTextures(void);
void AL_KinderLoadMenuTextures(void);
void AL_KinderBlackMarketExecutor(task* tp);
void AL_KinderBlackMarketDelayedDisplay(task *self);
void AL_KinderBlackMarketDisplay(task *self);
void AL_KinderBlackMarketDestroy(task *tp);
void AL_KinderUpdateBlackMarket(KinderMenu *session);
const char *AL_KinderGetMarketMessageText(const char *base, s32 index);
void AL_KinderDrawMarketOverlay(KinderMenu *record);
void AL_KinderDrawMarketRoom(KinderMenu *task);
void AL_KinderReleaseMarketRoom(KinderMenu *record);
void AL_KinderUpdateMarketSellMenu(KinderMenu*state);
void AL_KinderDrawMarketSellMenu(KinderMenu *menu);
void AL_KinderReleaseMarketSellMenu(KinderMenu *record);
void AL_KinderCloseMarketSellMenu(KinderMenu *record);
void AL_KinderOpenMarketSellMenu(KinderMenu *menu);
void AL_KinderGetMarketHeldItem(SAlItem *out);
void AL_KinderUpdateMarketBuyMenu(KinderMenu *menu);
void AL_KinderDrawMarketBuyMenu(KinderMenu *menu);
void AL_KinderReleaseMarketBuyMenu(KinderMenu *task);
void AL_KinderCloseMarketBuyMenu(KinderMenu *m);
void AL_KinderOpenMarketBuyMenu(KinderMenu *m);
void AL_KinderUpdateMarketBuyItem(KinderMenu *m);
void AL_KinderFreeMarketBuyButtons(KinderMenu *m);
void AL_KinderGenerateMarketStock(void);
void AL_KinderAddMarketStockFromBits(int category,u32 *bits);
void AL_KinderAddMarketStock(int category,int index);
int AL_KinderPopMarketItemBit(u32 *bits);
int AL_KinderTestMarketItemBit(u32 *bits,int index);
void AL_KinderSetMarketItemBit(u32 *bits,int index);
void AL_KinderClearMarketItemBits(u32 *bits);
void AL_KinderUpdateMarketItemDetail(KinderMenu *menu);
void AL_KinderDrawMarketItemDetail(KinderMenu *menu);
void AL_KinderSetMarketDetailItem(KinderMenu *m,SAlItem *item);
void AL_KinderReleaseMarketItemDetail(KinderMenu *m);
void AL_KinderCloseMarketItemDetail(KinderMenu *m);
void AL_KinderOpenMarketItemDetail(KinderMenu *m,int mode);
void AL_KinderDrawMarketItemIcons(KinderMenu *m);
void AL_KinderHideMarketItemIcons(KinderMenu *m);
void AL_KinderShowMarketItemIcons(KinderMenu *m);
const char *AL_KinderGetItemExplanation(KinderMenu *m,const SAlItemInfo *item);
const char *AL_KinderGetItemName(KinderMenu *m,const SAlItemInfo *item);
void AL_KinderUpdateMarketRingCounter(KinderMenu *scroll);
void AL_KinderDrawMarketRingCounter(KinderMenu *m);
void AL_KinderAdjustMarketRingCounter(KinderMenu *m,s32 delta);
void AL_KinderHideMarketRingCounter(KinderMenu *m);
void AL_KinderShowMarketRingCounter(KinderMenu *m);
void AL_KinderFreeMarketRingCounter(KinderMenu *task);
void AL_KinderCreateMarketRingCounter(KinderMenu* w);
int AL_KinderIsMarketMessageReady(KinderMenu* w);
void AL_KinderQueueMarketSquareButtonWait(KinderMenu* w);
void AL_KinderQueueMarketButtonWait(KinderMenu* w);
void AL_KinderQueueMarketMessage(KinderMenu* w,int index);
void AL_KinderQueueMarketText(KinderMenu* w,const char* text);
void AL_KinderQueueMarketEncodedText(KinderMenu* w,const char* text,int multibyte);
void AL_KinderUpdateMarketMessageWindow(KinderMenu* w);
void AL_KinderDrawMarketMessageWindow(KinderMenu* w);
void AL_KinderFreeMarketMessageWindow(KinderMenu* w);
void AL_KinderCreateMarketMessageWindow(KinderMenu* w);
void AL_KinderHideMarketSellPanel(KinderMenu* w);
void AL_KinderShowMarketSellPanel(KinderMenu* w);
void AL_KinderHideMarketBuyPanel(KinderMenu* w);
void AL_KinderShowMarketBuyPanel(KinderMenu* w);
void AL_KinderShowMarketPanel2(KinderMenu* w);
void AL_KinderShowMarketPanel1(KinderMenu* w);
void AL_KinderReleaseMarketPanels(KinderMenu* w);
void AL_KinderInitMarketPanels(KinderMenu* w);
void AL_KinderUpdateMarketPanels(KinderMenu* w);
void AL_KinderDrawMarketPanels(KinderMenu* w);
void AL_KinderDrawMarketFade(KinderMenu* w);
void AL_KinderUpdateMarketFade(KinderMenu* w);
void AL_KinderReleaseMarketFade(KinderMenu* w);
void AL_KinderResetBlackMarketSelection(KinderMenu* w);
void AL_KinderSetBlackMarketSelectionTarget(KinderMenu* w,int value);
void AL_KinderDrawBlackMarketLoopModel(KinderMenu* w);
void AL_KinderAnimateBlackMarketLoopModel(KinderMenu* w);
void AL_KinderClassroomExecutor(task* w);
void AL_KinderClassroomDisplay(task *self);
void AL_KinderClassroomDestroy(task* menu);
task *AL_KinderCreateLessonPupil(task *parent,task *chao,s32 index);
void AL_KinderLessonPupilDestroy(task *tp);
void AL_KinderLessonPupilExecutor(task *tp);
task* AL_KinderCreateLessonRow(task* parent,KinderLessonEntry* entry,s8* state,int index,const NJS_POINT3* position);
void AL_KinderLessonRowDestroy(task *self);
void AL_KinderLessonRowDisplay(task *tp);
void AL_KinderLessonRowExecutor(task*tp);
task *AL_KinderCreateLessonRoster(task *parent,KinderLessonEntry *entries,s32 count,s8 *selection);
void AL_KinderLessonRosterDestroy(task *tp);
void AL_KinderLessonRosterDisplay(task *tp);
void AL_KinderLessonRosterExecutor(task *tp);
void AL_KinderCloseLessonDialog(task *tp);
task *AL_KinderCreateLessonDialog(task *parent, s16 message, const char *text, s8 style, s8 *selection, s16 timer);
void AL_KinderLessonDialogDestroy(task *self);
void AL_KinderLessonDialogExecutor(task *tp);
task *AL_KinderCreateLessonSession(task *parent);
void AL_KinderLessonSessionDestroy(task *tp);
void AL_KinderLessonSessionExecutor(task *tp);
void AL_KinderSetLessonState(unsigned char state);
void AL_KinderTeachLesson(task *tp,s32 lesson,s32 stage);
s32 AL_KinderCheckLessonLearned(task *tp,s32 lesson,s32 *nextStage);
void AL_KinderSetClassroomMode(u8 value);
s8 AL_KinderGetClassroomMode(void);
void AL_KinderEntryPanelExecutor(task *tp);
const char *AL_KinderGetEntryMessageText(const char *base, s32 index);
void AL_KinderEntryDispDely(task *tp);
void AL_KinderEntryDisp(task *tp);
void AL_KinderEntryDest(task *tp);
s32 AL_KinderIsEntryPanelClosed(KinderPanel *record);
void AL_KinderUpdateEntryPanel(KinderPanel *panel);
void AL_KinderDrawEntryPanel(KinderPanel *panel);
void AL_KinderCloseEntryPanel(KinderPanel *panel);
void AL_KinderShowEntryPanel(KinderPanel *panel);
void AL_KinderFreeEntryPanel(KinderPanel *panel);
void AL_KinderNamingPanel(task *tp);
void AL_KinderNamingPanelDisplayDelayed(struct task *self);
void AL_KinderNamingPanelDisplay(struct task *self);
void AL_KinderNamingPanelDestroy(task *tp);
void AL_KinderNamingPanelUpdate(NamingPanel *panel);
const char *AL_KinderNamingMessageAt(const char *archive,int index);
void AL_KinderNamingDrawDelayed(void *work);
void AL_KinderNamingDraw(void *work);
void AL_KinderNamingFreeResources(NamingPanel *work);
void AL_KinderNamingReadKeyboard(NamingPanel *panel);
void AL_KinderDrawNameEditor(NamingPanel *panel);
s32 AL_KinderGetNameEditorResult(const void*state);
void AL_KinderInitNameEditor(NamingPanel* p);
int AL_KinderIsNamingMessageReady(NamingPanel* p);
void AL_KinderNamingDrawMessage(NamingPanel* p);
void AL_KinderNamingUpdateMessage(NamingPanel* p);
void AL_KinderNamingFreeMessageWindow(NamingPanel* p);
void AL_KinderNamingCreateMessageWindow(NamingPanel* p);
void AL_KinderClearNamingMessage(NamingPanel* p);
void AL_KinderQueueNamingDismissal(NamingPanel* p);
void AL_KinderQueueNamingButtonWait(NamingPanel* p);
void AL_KinderNamingFormatMessage(NamingPanel* p,int index);
void AL_KinderNamingSelectMessage(NamingPanel* p,int index);
void AL_KinderNamingSetMessage(NamingPanel* p,const char* text);
void AL_KinderEncodeNameForMessage(NamingPanel* p,char* output);
void AL_KinderLoadEditedName(NamingPanel* p);
void AL_KinderSaveEditedName(NamingPanel* p);
int AL_KinderGetNamingChoice(NamingPanel* p);
int AL_KinderIsNamingChoiceFinished(NamingPanel* p);
void AL_KinderDrawNamingChoice(NamingPanel* p);
void AL_KinderUpdateNamingChoice(NamingPanel *panel);
void AL_KinderCreateNamingChoice(NamingPanel *panel);
void AL_KinderFinishNamingChoice(NamingPanel *panel);
void AL_KinderInitNamingPreview(NamingPanel *item);
void AL_KinderDrawNamingPreview(PreviewMotion* p);
void AL_KinderUpdateNamingPreviewMotion(PreviewMotion* p);
void AL_KinderBeginNamingPreviewBlend(PreviewMotion* p);
void AL_KinderCycleNamingPreviewFrame(PreviewMotion *preview);
void AL_KinderNamingDrawPreviewModel(void);
void AL_KinderUpdateNamingPreviewCamera(PreviewMotion* p);
float sqrtf(float value);
void AL_KinderNamingInitializePreviewCamera(NamingPanel *panel);
void AL_KinderNamingPreviewCamera(CameraSystemWork* system,OBJ_CAMERAPARAM* params);
void AL_KinderNamingSetGlyphUV(PreviewGlyph* glyph,int character);
void AL_KinderDoctorExecutor(task *tp);
void AL_KinderDoctorDisplayDelayed(struct task *self);
void AL_KinderDoctorDisplay(struct task *self);
void AL_KinderDoctorDestroy(task *tp);
void AL_KinderUpdateDoctorRoom(DoctorPanel *p);
void AL_KinderDrawDoctorOverlay(DoctorPanel *p);
void AL_KinderDrawDoctorHeldItem(DoctorPanel *p);
void AL_KinderDoctorReleaseRoomWork(DoctorPanel *p);
int AL_KinderDoctorGetOptionChoice(DoctorPanel *p);
int AL_KinderDoctorIsOptionChoiceDone(DoctorPanel *p);
void AL_KinderDoctorUpdateOptionChoice(DoctorPanel *p);
void AL_KinderCreateDoctorMenu(DoctorPanel *p);
char *AL_KinderDoctorGetArchiveMessage(const void *selection,int message);
void AL_KinderReleaseDoctorMenu(DoctorPanel *p);
void AL_KinderDoctorFinishMenu(DoctorPanel *p);
void AL_KinderDoctorDrawMessageWindow(DoctorPanel *p);
void AL_KinderDoctorUpdateMessageWindow(DoctorPanel *p);
void AL_KinderDoctorFreeMessageWindow(DoctorPanel *p);
void AL_KinderDoctorCreateMessageWindow(DoctorPanel *p);
void AL_KinderDoctorQueueMessageClose(DoctorPanel *p);
void AL_KinderDoctorQueueMessageWait(DoctorPanel *p);
void AL_KinderDoctorQueueMessage(DoctorPanel *p, int message);
void AL_KinderDoctorQueueText(DoctorPanel *p,char *selection);
int AL_KinderDoctorIsMessageDone(DoctorPanel *p);
void AL_KinderDoctorEnableMessage(DoctorPanel *p);
void AL_KinderDoctorFreeChildChao(DoctorPanel *p);
void AL_KinderDoctorCreateDiagnosisPreview(DoctorPanel *p);
int AL_KinderDoctorIsChaoChoiceDone(DoctorPanel *p);
void AL_KinderUpdateDoctorChart(DoctorPanel *p);
void AL_KinderDrawDoctorChart(DoctorPanel *choice);
void AL_KinderDoctorCloseChaoChoice(DoctorPanel *p);
void AL_KinderDoctorBeginChaoChoice(DoctorPanel *p);
void AL_KinderDoctorReleaseChaoChoicePreview(DoctorPanel *task);
void AL_KinderDoctorFinishChaoChoice(DoctorPanel *p);
void AL_KinderDoctorFreeChoicePreview(DoctorPanel *p);
void AL_KinderDoctorCreateChoicePreview(DoctorPanel *p);
void AL_KinderDoctorEncodeSelectedChaoName(DoctorPanel *p,char *out);
void AL_KinderDoctorDrawMessage(DoctorPanel *p,int flags,float message,float x,float y,float width,float scale);
void AL_KinderDoctorDrawText(void *context,const char *text,s32 flags,f32 x,f32 y,f32 width,f32 scale);
task* AL_KinderCreateAward(task* parent,int kind);
void AL_KinderAwardDestroy(task *self);
void AL_KinderAwardDisplay(task *self);
int AL_KinderAwardIsFinished(task *self);
void AL_KinderAwardExec(task *self);
void AL_KinderEntranceTransitionExecutor(task *self);
void AL_KinderEntranceTransitionDisplay(task *self);
void AL_KinderEntranceTransitionDestroy(task *self);
void AL_KinderReleaseDialogResource(void);
void AL_KinderInitDialogResource(void);
int AL_KinderReplaceMessagePlaceholder(const char *format, const char *replacement, char **output);
void AL_KinderDrawMessageResource(void *resource,u32 *color,float x,float y,float scaleX,float scaleY,float z);
void AL_KinderGetPMessageSize(task *tp,s16 *width,s16 *height);
void AL_KinderPMessageDestroy(task *self);
void AL_KinderPMessageDisplay(task *self);
void AL_KinderPMessageExec(task *self);
void AL_KinderHideDialogContinuePrompt(void);
void AL_KinderShowDialogContinuePrompt(void);
void AL_KinderSetDialogMessage(short message,s8 selection);
void AL_KinderCreateDialog(task *parent,short delay,void *context);
void AL_KinderDialogDestroy(task *self);
void AL_KinderDialogDisplay(task *tp);
void AL_KinderDialogExecutor(task *tp);
void AL_KinderInitMessageIndex(void);
void *AL_KinderCreateMessageChainResource(s32 message,s32 bank,u16 *width,u16 *height);
KinderMessageIndex *AL_KinderGetMessageIndex(s32 bank);
void *AL_KinderGetMessageBank(s32 bank);
void *AL_KinderCreateMessageResource(void *text,u16 *width,u16 *height);
s32 AL_KinderGetNextMessage(s32 message,s32 bank);
const char *AL_KinderGetMessageText(s32 message,s32 bank);
void AL_KinderFreeMessageBank(s8 bank);
void *AL_KinderLoadMessageBank(const char *base,signed char slot);
void AL_KinderTranslateToMenuPoint(float x,float y,float depth);
void AL_KinderDrawSolidRectangle(u32 color,float left,float right,float top,float bottom,float depth);
void AL_KinderFinishRectangle(void);
void AL_KinderRectangleVertexColor(u32 color);
void AL_KinderRectangleVertexPosition(float x,float y,float z);
void AL_KinderFinishSolidMenuDraw(void);
void AL_KinderBeginSolidMenuDraw(void);
void AL_KinderDrawInterpolatedMenuRectangles(const MenuRectangle *base,const MenuRectangle *delta,s32 count,u32 color,s32 fraction);
void AL_KinderDrawOffsetMenuRectangleGrid(const MenuRectangle *base,s32 count,u32 color,s32 columns,s32 rows,s32 x,s32 y);
void AL_KinderDrawMenuRectangleGrid(const MenuRectangle *base,s32 count,u32 color,s32 columns,s32 rows);
void AL_KinderDrawOffsetMenuRectangles(const MenuRectangle *base,s32 count,u32 color,s32 x,s32 y);
void AL_KinderDrawMenuRectangles(const MenuRectangle *base,int count,u32 color);
void AL_KinderDrawTexturedRectangle(const MenuRectangle *rectangle,u32 color);
void AL_KinderRectangleVertexTexcoord(float u,float v);
void AL_KinderFinishTexturedMenuDraw(void);
void AL_KinderBeginTexturedMenuDraw(void);
void AL_KinderSetMenuTexcoordGen(int coord,int type,int source,u32 matrix);
void AL_KinderPrincipalExecutor(task *self);
void AL_KinderPrincipalDisplayDelayed(task *self);
void AL_KinderPrincipalDisplay(task *self);
void AL_KinderPrincipalDestroy(task *self);
void AL_KinderPrincipalUpdateRoom(MenuWork *work);
void AL_KinderPrincipalDrawRoomUI(MenuWork *work);
void AL_KinderDrawPrincipalRoom(MenuWork *work);
void AL_KinderPrincipalReleaseRoomWork(MenuWork *work);
void AL_KinderUpdatePrincipalDetail(MenuWork *work);
void *AL_KinderPrincipalGetArchiveMessage(void *blob,int index);
void AL_KinderPrincipalDrawDetailPanel(MenuWork *work);
int AL_KinderPrincipalIsDetailDone(MenuWork *work);
void AL_KinderPrincipalResetDetailState(MenuWork *work);
void AL_KinderPrincipalFreeDetailWindows(MenuWork *work);
void AL_KinderInitPrincipalDetailPanel(MenuWork *work);
void AL_KinderUpdatePrincipalTopicList(MenuWork *work);
int AL_KinderGetPrincipalTopicIndex(MenuWork *work);
int AL_KinderIsPrincipalTopicSelectionDone(MenuWork *work);
void AL_KinderCreatePrincipalTopicList(MenuWork *work);
int AL_KinderSelectNextPrincipalTopic(MenuWork *work);
int AL_KinderSelectPreviousPrincipalTopic(MenuWork *work);
void AL_KinderRefreshPrincipalTopicLabels(MenuWork *work);
void AL_KinderReleasePrincipalTopicLabels(MenuWork *work);
void AL_KinderCreatePrincipalTopicLabels(MenuWork *work);
void AL_KinderReleasePrincipalTopicSelection(MenuWork *work);
void AL_KinderResetPrincipalTopicSelection(MenuWork *work);
int AL_KinderGetPrincipalChoice(MenuWork *work);
int AL_KinderIsPrincipalChoiceDone(MenuWork *work);
void AL_KinderUpdatePrincipalChoice(MenuWork *work);
void AL_KinderRefreshPrincipalChoiceText(MenuWork *work);
void AL_KinderCreatePrincipalChoice(MenuWork *work);
void AL_KinderReleasePrincipalChoice(MenuWork *work);
void AL_KinderPrincipalFinishChoice(MenuWork *work);
int AL_KinderPrincipalIsMessageDone(MenuWork *work);
void AL_KinderPrincipalDrawMessageWindow(MenuWork *work);
void AL_KinderPrincipalUpdateMessageWindow(MenuWork *work);
void AL_KinderPrincipalResetMessageWindow(MenuWork *work);
void AL_KinderPrincipalFreeMessageWindow(MenuWork *work);
void AL_KinderPrincipalCreateMessageWindow(MenuWork *work);
void AL_KinderPrincipalQueueMessageWait(MenuWork *work);
void AL_KinderPrincipalQueueMessage(MenuWork *work,int message);
void AL_KinderPrincipalQueueText(MenuWork *work,const char *text);
void AL_KinderPrincipalMarkerExecutor(task *self);
void AL_KinderPrincipalMarkerDestroy(task *self);
void AL_KinderPrincipalMarkerDisplay(task *self);
task *AL_KinderCreateIdleMotion(task *parent);
void AL_KinderIdleMotionExecutor(task *self);
void AL_KinderIdleMotionDisplay(task *self);
void AL_KinderIdleMotionDestroy(task *self);
void AL_KinderDoctorMarkerExecutor(task *self);
void AL_KinderDoctorMarkerDestroy(task *self);
void AL_KinderDoctorMarkerDisplay(task *self);
task *AL_KinderCreateDoor(task *parent, int index, float x, float y, float z, int angle);
void AL_KinderCloseDoor(task *self);
void AL_KinderOpenDoor(task *self);
void AL_KinderDoorExecutor(task *self);
void AL_KinderDoorDestroy(task *self);
void AL_KinderDoorDisplay(task *self);
task *AL_KinderCreateLobbySideActor(task *parent);
void AL_KinderBlackMarketSideActorExecutor(task *self);
void AL_KinderBlackMarketSideActorDisplay(task *self);
void AL_KinderBlackMarketSideActorDestroy(task *self);
void AL_KinderPrincipalActorExecutor(task *self);
void AL_KinderPrincipalActorDestroy(task *self);
void AL_KinderPrincipalActorDisplay(task *self);
void AL_KinderDrawDialogPrompt(f32 x,f32 y,f32 depth);
task *AL_KinderCreateWindow(task *parent,u8 type,KinderWindow *original);
void AL_KinderWindowDestroy(task *self);
void AL_KinderWindowDisplay(task *tp);
void AL_KinderWindowExecutor(task *tp);
void AL_KinderCreateLabeledButton(task *parent,s32 style,KinderWindow *window,KinderSelection *selection,const char *text);
task *AL_KinderCreateSelectionButton(task *parent,s32 style,const KinderWindow *original,KinderSelection *selection);
void AL_KinderSelectionButtonDestroy(task *tp);
void AL_KinderSelectionButtonDisplay(task *tp);
void AL_KinderSelectionButtonExecutor(task*tp);
task *AL_KinderCreateDecoratedWindow(task *parent,const KinderWindow *input,const KinderWindowDecoration *parameters);
void AL_KinderDecoratedWindowExecutor(task *tp);
void AL_KinderDecoratedWindowDestroy(task *tp);
void AL_KinderDecoratedWindowDisplay(task *tp);
void AL_KinderSetWindowColor(u32 color);
void AL_KinderDrawWindowFrame(NJS_SPRITE *original,KinderWindow *window,s32 border,f32 depth);
task *AL_KinderCreatePMessage(task*,KinderTextDescription*); /* Original: NULL parent consumes ambient r31. */
#endif

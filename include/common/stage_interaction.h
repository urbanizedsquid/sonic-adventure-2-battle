#ifndef COMMON_STAGE_INTERACTION_H
#define COMMON_STAGE_INTERACTION_H
#include <MAIN/sound_voice_api.h>
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/ninja/njbasic.h>
#include <samt/shinobi/sg_maloc.h>
#include <stddef.h>

/* Collision-object registration and the message task share this 60-byte work. */
typedef struct GC_INTERACTION_WORK {
    NJS_OBJECT object;
    task *messageTask;
} GC_INTERACTION_WORK;
/* The relocated table contains one borrowed pair of messages per character. */
typedef struct GC_INTERACTION_MESSAGES {
    const char *first;
    const char *repeat;
} GC_INTERACTION_MESSAGES;
#define INTERACTION_MESSAGE_MODE ((s8)sa2GameState.languageAndSystemBytes[1])
#define INTERACTION_WORK(tp) ((GC_INTERACTION_WORK *)(tp)->mwp)
size_assert(NJS_OBJECT,56);
size_assert(GC_INTERACTION_WORK,60);
size_assert(GC_INTERACTION_MESSAGES,8);
static_assert(OFFSET_OF(GC_INTERACTION_WORK,messageTask)==56);
static_assert(OFFSET_OF(NJS_MODEL,r)==36);
static_assert(OFFSET_OF(playerwk,m.action)==0x178);
static_assert(OFFSET_OF(playerwk,m.lastaction)==0x17A);
static_assert(OFFSET_OF(Sa2GameState,languageAndSystemBytes)+1==0x11);
#include <common/stage_interaction_assets.h>
extern task *InteractionGCTaskSlots[8];
extern char InteractionGCUnsupportedMessage[];
extern char InteractionGCUnavailableMessage[];
extern char InteractionGCRepeatMessage[];
extern int stageInteractionFlags;
s32 CheckRangeOut(task *);
s32 EitherPlayerWithinSphere(const NJS_POINT3 *,f32);
s32 GetPlayerCharacter(s32);
void Serif_Stop(void);
void LandAddMobileEntry(u32,task *,void *);
void LandRemoveMobileEntry(task *,void *);

task *CreateOwnedMessageWindow(s32,const char *,s32,s32,task **);
task *GetActiveMessageTask(void);
f32 atan2f(f32,f32);
GC_INTERACTION_MESSAGES *InteractionGCGetMessages(void);
void InteractionGCDisplayer(task *);
s32 InteractionGCGetPosition(s32,NJS_POINT3 *);
s32 InteractionGCGetState(s32);
void InteractionGCCreate(task *);
void InteractionGCDestroy(task *);
void InteractionGCExecutor(task *);
#endif

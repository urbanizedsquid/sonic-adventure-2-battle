#ifndef COMMON_ACTIVATION_FIELD_H
#define COMMON_ACTIVATION_FIELD_H
#include <MAIN/player_state_api.h>
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/camera.h>
#include <samt/sonic/sound.h>
#include <common/stage_interaction.h>
#include <samt/ninja/njmatrix.h>
#include <samt/shinobi/sg_maloc.h>
#include <stddef.h>

typedef struct ActivationWork {
    f32 progress;
    f32 radius;
    task *effect0;
    task *effect1;
    s16 player0;
    s16 player1;
} ActivationWork;
/* These are the four consumed movement values, not inferred frame capacity. */
typedef struct ActivationMovement {
    NJS_POINT3 position;
    f32 distance;
} ActivationMovement;
#define ACTIVATION_WORK(tp) ((ActivationWork *)(tp)->mwp)
#define ACTIVATION_CANCEL (*(const s8 *)&sa2GameState.controllerAndMenuBytes[4])
size_assert(ActivationWork,20);
size_assert(ActivationMovement,16);
size_assert(task,80);
size_assert(taskwk,48);
static_assert(offsetof(ActivationWork,player0)==16);
static_assert(offsetof(ActivationWork,player1)==18);
static_assert(offsetof(task,fwp_float)==60);
static_assert(offsetof(task,awp_value)==64);
static_assert(offsetof(task,work)==76);
static_assert(offsetof(playerwk,item)==16);
static_assert(offsetof(camposwk,ang)+4==16);
static_assert(offsetof(Sa2GameState,controllerAndMenuBytes)+4==66);
extern f32 ActivationGCRadiusBase;
extern f32 ActivationGCRadiusFactor;
/* Only the first float of the native28B owner is read here. */
extern f32 ActivationGCWidth;
extern const camposwk *pCameraLocations[];
extern s32 CurrentCameraNumber;
u32 GetSetObjectUserFlag(task *);
s32 CheckRangeOut(task *);
s32 EitherPlayerWithinSphere(const NJS_POINT3 *,f32);
void SetConditionFlag(task *,s8);
task *ActivationGCCreateEffect(const NJS_POINT3 *,f32,s32,u8,f32,task **);

void ActivationGCInitialize(task *);
void ActivationGCDestroy(task *);
void ActivationGCExecutor(task *);
#endif

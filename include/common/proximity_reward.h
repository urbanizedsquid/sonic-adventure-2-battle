#ifndef COMMON_PROXIMITY_REWARD_H
#define COMMON_PROXIMITY_REWARD_H

#include "common/floating_reward.h"
#include <samt/ninja/gjdraw.h>

/* Same callback record contract, with a distinct table and function owners. */
typedef FloatingRewardAction ProximityRewardAction;
size_assert(ProximityRewardAction, 8);
size_assert(GJS_MODEL, 0x24);
size_assert(NJS_TEXLIST, 8);
static_assert(OFFSET_OF(CCL_INFO, center) == 8);
static_assert(OFFSET_OF(colliwk, info) == 0x0C);
static_assert(OFFSET_OF(Sa2GameState, timeStopMask) == 0x37);
static_assert(OFFSET_OF(Sa2GameState, sunglassesPlayerMask) == 0x38);

/* Stage logic reads the first eleven records. Some tables include a final empty slot. */
extern ProximityRewardAction ProximityRewardActions[];
extern NJS_TEXLIST ProximityRewardTextures;
extern GJS_MODEL ProximityRewardCoverModel;
extern GJS_MODEL ProximityRewardBaseModel;
extern NJS_CNK_MODEL ProximityRewardModel;
extern s32 CurrentCameraNumber;

void EnemyBounceAttackingPlayer(s32 player);
s32 ProximityRewardDrawIcon(s32 kind, const NJS_POINT3 *position, Angle angle, f32 scale);

void ProximityRewardInit(task *);
void ProximityRewardAppear(task *);
void ProximityRewardCollect(task *);
void ProximityRewardDrawBase(task *);
void ProximityRewardDrawOverlay(task *);
void ProximityRewardDestroy(task *);
void ProximityRewardGrantRing10(task *, s32);
void ProximityRewardGrantLife(task *, s32);
void ProximityRewardGrantRing5(task *, s32);
void ProximityRewardGrantSpecial(task *, s32);
void ProximityRewardGrantRing20(task *, s32);

#endif

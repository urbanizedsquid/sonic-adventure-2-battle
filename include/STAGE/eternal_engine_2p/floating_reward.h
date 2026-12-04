#ifndef ETERNAL_ENGINE_2P_FLOATING_REWARD_H
#define ETERNAL_ENGINE_2P_FLOATING_REWARD_H

#include <STAGE/eternal_engine_2p/platform.h>
#include <STAGE/eternal_engine_2p/item_types.h>

void FloatingRewardUpdate(task *tp);
void FloatingRewardInit(task *tp);
void FloatingRewardAppear(task *tp);
void FloatingRewardCollect(task *tp);
void FloatingRewardStartDisappear(task *tp);
void FloatingRewardDisappear(task *tp);
void FloatingRewardDraw(task *tp);
void FloatingRewardDrawFading(task *tp);
void FloatingRewardDestroy(task *tp);
void FloatingRewardGrantRing10(task *tp, int player);
void FloatingRewardGrantLife(task *tp, int player);
void FloatingRewardGrantRing5(task *tp, int player);
void FloatingRewardGrantSpeedUp(task *tp, int player);
void FloatingRewardGrantRing20(task *tp, int player);
void FloatingRewardGrantBarrier(task *tp, int player);
void FloatingRewardGrantGrowth(task *tp);
void FloatingRewardGrantMechHP12(task *tp, int player);
void FloatingRewardGrantThunderBarrier(task *tp, int player);
void FloatingRewardGrantNone(void);
void FloatingRewardGrantInvincibility(task *tp, int player);
void FloatingRewardSpawnerExecute(task *tp);
void ObjectItemBoxBalloonGeneratorDisp(task *context);
void ObjectItemBoxBalloonGenerator(task *tp);

extern StageRewardAction EternalEngine2pFloatingRewardDispatchStageRewardActionValues[11];
extern CCL_INFO EternalEngine2pFloatingRewardCollision[];
extern NJS_TEXLIST EternalEngine2pFloatingRewardDispatchTextureList;
extern NJS_CNK_MODEL EternalEngine2pFloatingRewardDispatchModelValues[];
extern signed char eternal_engine_2p_resource_variant_indices_characters[];

#endif

#ifndef COMMON_PROXIMITY_REWARD_ICON_API_H
#define COMMON_PROXIMITY_REWARD_ICON_API_H
/* GC signed32 and Angle use signed long. Named point views keep legacy vectors
 * compatible without importing their task or game-state declarations. */
struct njpt3;
signed long ProximityRewardDrawIcon(signed long,const struct njpt3 *,signed long,float);
#endif

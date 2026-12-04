#ifndef ETERNAL_ENGINE_2P_ITEM_MONITORS_H
#define ETERNAL_ENGINE_2P_ITEM_MONITORS_H

#include <STAGE/eternal_engine_2p/platform.h>
#include <STAGE/eternal_engine_2p/item_types.h>

void BreakableHitChildInitialize(task *tp);
task *CreateCapsuleChild(task *parent, s32 type, NJS_POINT3 *position);
void BreakableHitChildDestroy(task *tp);
void BreakableHitChildExecute(task *tp);

void ObjectItemBox(task *tp);
void GroundMonitorInitialize(task *tp);
void GroundMonitorAppear(task *tp);
void GroundMonitorCollect(task *tp);
void GroundMonitorBreak(task *tp);
void GroundMonitorDrawBase(task *tp);
void GroundMonitorDrawOverlay(task *tp);
void GroundMonitorDrawBroken(task *tp);
void GroundMonitorDestroy(task *tp);
void GroundMonitorGrantRing10(task *tp, int player);
void GroundMonitorGrantLife(task *tp, int player);
void GroundMonitorGrantRing5(task *tp, int player);
void GroundMonitorGrantSpeedUp(task *tp, int player);
void GroundMonitorGrantRing20(task *tp, int player);
void GroundMonitorGrantBarrier(task *tp, int player);
void GroundItemGrantGrowth(task *tp);
void GroundItemGrantMechHP12(task *tp, int player);
void GroundMonitorGrantThunderBarrier(task *tp, int player);
void GroundItemGrantNone(void);
void GroundMonitorGrantInvincibility(task *tp, int player);
StageTimedEffect *ItemGrowthCreateDefault(NJS_VECTOR *pos);
StageTimedEffect *ItemBoxCreateGrowthLimit(NJS_VECTOR *pos, float lifetime);
void ExpManExec(task *tp);
void ItemGrowthDraw(task *tp);
void ItemGrowthDestroy(task *tp);
s32 ItemGrowthQuery(NJS_VECTOR *point);
void ObjectItemBoxAir(task *tp);
void ItemMonitorInitialize(task *tp);
void ItemMonitorAppear(task *tp);
void ItemMonitorCollect(task *tp);
void ItemMonitorStartBreak(task *tp);
void ItemMonitorBreak(task *tp);
void ItemMonitorDrawBase(task *tp);
void ItemMonitorDrawOverlay(task *tp);
void ItemMonitorDestroy(task *tp);
void ItemMonitorGrantRing10(task *tp, s32 player);
void ItemMonitorGrantLife(task *tp, s32 player);
void ItemMonitorGrantRing5(task *tp, s32 player);
void ItemMonitorGrantSpeedUp(task *tp, s32 player);
void ItemMonitorGrantRing20(task *tp, s32 player);
void ItemMonitorGrantBarrier(task *tp, s32 player);
void ItemMonitorGrantGrowth(task *tp, s32 player);
void ItemMonitorGrantMechHP12(task *tp, s32 player);
void ItemMonitorGrantThunderBarrier(task *tp, s32 player);
void GroundMonitorGrantNone(struct task *tp, long player);
void ItemMonitorGrantInvincibility(task *tp, s32 player);

extern CCL_INFO eternal_engine_2p_monitor_model_and_reward_collision_shapes_01[];
extern CCL_INFO EternalEngine2pGroundMonitorBrokenCollision[];
extern StageRewardAction eternal_engine_2p_monitor_model_and_reward_stage_reward_action_values[11];
extern void EnemyBounceAttackingPlayer(int);
extern void CCL_FreeWork(task *);
extern GJS_MODEL eternal_engine_2p_prop_model_catalog_model_05[];
extern NJS_TEXLIST eternal_engine_2p_prop_model_catalog_texture_list_table_02[];
extern GJS_MODEL eternal_engine_2p_prop_model_catalog_model_06[];
extern NJS_CNK_MODEL eternal_engine_2p_prop_model_catalog_model_04;
extern void AddNumRing(int, int);
extern void AddMechHP(int, float);
extern void AddPlayerLives(int, int);
extern void CreatePlayerSpeedUp(int);
extern void GetBarrierP(s32);
extern void GetThunderBarrierP(s32);
extern void GetInvincibleBodyForAMomentP(s32);
extern unsigned char eternal_engine_2p_monitor_model_and_reward_byte_values[];
extern s32 (*enemyPositionTestCallback)(NJS_POINT3 *);
extern task *EternalEngine2pItemGrowthTask;
extern CCL_INFO EternalEngine2pItemMonitorCollision[];
extern StageRewardAction eternal_engine_2p_monitor_collision_and_rewards_stage_reward_action_values[11];
extern NJS_VECTOR EternalEngine2pItemMonitorCollisionOffset;
extern const float eternalengine_2p_item_capsules_float_value;
extern const float eternal_engine_2p_item_monitor_appearance_scale_step;
extern const float eternalengine_2p_item_capsules_float_value_2;
extern const float eternalengine_2p_item_capsules_float_value_3;
extern const float eternal_engine_2p_item_monitor_collection_snow_particle_size;
extern const float eternal_engine_2p_item_capsule_constants_velocity_y;
extern const double eternal_engine_2p_item_capsule_constants_double_constant;
extern NJS_CNK_MODEL eternal_engine_2p_monitor_model_and_reward_model_02;
extern NJS_CNK_MODEL eternal_engine_2p_monitor_model_and_reward_model_01;
extern NJS_TEXLIST eternal_engine_2p_monitor_model_and_reward_texture_list;
extern const float eternal_engine_2p_item_monitor_overlay_alpha_scale;
extern const float eternal_engine_2p_item_monitor_reward_icon_rotation_step;
extern const float eternal_engine_2p_item_monitor_reward_icon_y_offset;
extern const float eternal_engine_2p_item_monitor_grant_ring5_mech_health_recovery;
extern const float eternal_engine_2p_item_monitor_reward_icon_scale;
extern NJS_CNK_MODEL eternal_engine_2p_monitor_model_and_reward_model_table[];
extern const float eternal_engine_2p_item_monitor_grant_ring10_mech_health_recovery;
extern const float eternal_engine_2p_item_monitor_grant_mech_hp12_mech_health_recovery;

#endif

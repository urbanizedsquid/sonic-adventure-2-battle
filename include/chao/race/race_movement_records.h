#ifndef RECOVERED_ORIGINAL_IMPORT_CHAO_RECORDS_H
#define RECOVERED_ORIGINAL_IMPORT_CHAO_RECORDS_H
#include <samt/core.h>
#include <samt/sonic/chao/chao.h>
#include <samt/sonic/chao/al_chao_info.h>
#include <samt/sonic/chao/al_global.h>
#include <samt/sonic/move.h>
#include <stddef.h>
/* Canonical consumer records, not PC-address joins. Actual offsets expose
 * misleading Original names: boosted@88 is Stamina, terrain_height@DC is
 * WaterY, and Parameter.type@DD is body.FormNum rather than type@80.
 * Source callers still require their canonical API/prototype ports. */
typedef char chao_records_behavior_size[(sizeof(AL_BEHAVIOR)==0x35C) ? 1 : -1];
typedef char chao_records_behavior_timer[(offsetof(AL_BEHAVIOR,Timer)==0xC) ? 1 : -1];
typedef char chao_records_behavior_subtimer[(offsetof(AL_BEHAVIOR,SubTimer)==0x10) ? 1 : -1];
typedef char chao_records_behavior_free[(offsetof(AL_BEHAVIOR,FreeWork)==0x268) ? 1 : -1];
typedef char chao_records_behavior_index[(offsetof(AL_BEHAVIOR,CurrBhvFuncNum)==0x284) ? 1 : -1];
typedef char chao_records_behavior_callbacks[(offsetof(AL_BEHAVIOR,BhvFuncList)==0x288) ? 1 : -1];
typedef char chao_records_behavior_timers[(offsetof(AL_BEHAVIOR,ReserveTimerList)==0x2C8) ? 1 : -1];
typedef char chao_records_work_parameter[(offsetof(chaowk,pParamGC)==0x5C) ? 1 : -1];
typedef char chao_records_work_stamina[(offsetof(chaowk,Stamina)==0x88) ? 1 : -1];
typedef char chao_records_work_flags[(offsetof(chaowk,ChaoFlag)==0xA0) ? 1 : -1];
typedef char chao_records_work_mini_motion[(offsetof(chaowk,MiniMotionCtrl)==0xF8) ? 1 : -1];
typedef char chao_records_work_behavior[(offsetof(chaowk,Behavior)==0x1B4) ? 1 : -1];
typedef char chao_records_parameter_name[(offsetof(CHAO_PARAM_GC,name)==0x12) ? 1 : -1];
typedef char chao_records_parameter_levels[(offsetof(CHAO_PARAM_GC,Lev)==0x30) ? 1 : -1];
typedef char chao_records_parameter_points[(offsetof(CHAO_PARAM_GC,Skill)==0x38) ? 1 : -1];
typedef char chao_records_parameter_type[(offsetof(CHAO_PARAM_GC,type)==0x80) ? 1 : -1];
typedef char chao_records_parameter_form[(offsetof(CHAO_PARAM_GC,body.FormNum)==0xDD) ? 1 : -1];
typedef char chao_records_move_size[(sizeof(MOVE_WORK)==0x26C) ? 1 : -1];
typedef char chao_records_move_velocity[(offsetof(MOVE_WORK,Velo)==0) ? 1 : -1];
typedef char chao_records_move_acceleration[(offsetof(MOVE_WORK,Acc)==0xC) ? 1 : -1];
typedef char chao_records_move_flags[(offsetof(MOVE_WORK,Flag)==0x40) ? 1 : -1];
typedef char chao_records_move_gravity[(offsetof(MOVE_WORK,Gravity)==0x48) ? 1 : -1];
typedef char chao_records_move_front_normal[(offsetof(MOVE_WORK,FrontWall)+0xC==0x9C) ? 1 : -1];
typedef char chao_records_move_water[(offsetof(MOVE_WORK,WaterY)==0xDC) ? 1 : -1];
typedef char chao_records_move_floor_normal[(offsetof(MOVE_WORK,Shadow.hit[XYZS_ASS_YL].normal)==0x140) ? 1 : -1];
typedef char chao_global_walk[(offsetof(CHAO_GLOBAL,SkillWalk)==0x126) ? 1 : -1];
typedef char chao_global_swim_low[(offsetof(CHAO_GLOBAL,SkillSwimBataashi)==0x136) ? 1 : -1];
typedef char chao_global_swim_high[(offsetof(CHAO_GLOBAL,SkillSwimCrawl)==0x138) ? 1 : -1];
typedef char chao_global_stamina_period[(offsetof(CHAO_GLOBAL,RaceIntervalSubStamina)==0x274) ? 1 : -1];
typedef char chao_global_stamina_cost[(offsetof(CHAO_GLOBAL,RaceSubStaminaRun)==0x280) ? 1 : -1];
typedef char chao_global_walk_acc[(offsetof(CHAO_GLOBAL,WalkAcc)==0x20) ? 1 : -1];
#endif

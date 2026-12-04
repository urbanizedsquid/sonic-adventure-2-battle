#include "sa2b_types.h"
#include "include/chao/shared/al_icon.h"
#include "common/gc_runtime_api.h"
#ifndef CHAO_BEHAVIOR_TOUCH_AND_HOLD_GC_LOCAL_H
#define CHAO_BEHAVIOR_TOUCH_AND_HOLD_GC_LOCAL_H
#include "sa2b_types.h"
#include "include/chao/shared/al_behavior.h"
#include "include/chao/shared/al_motion.h"
#include "include/chao/shared/al_control.h"
#include "include/chao/shared/al_hold.h"
#include "include/chao/shared/al_world.h"
#include "include/chao/shared/al_emotion.h"
#include "include/chao/shared/al_face.h"
#include "samt/sonic/chao/al_global.h"
#include <stddef.h>
#include <stdlib.h>

extern void AL_ParameterAddUserLike(task *,s32,f32);

#include <include/chao/shared/al_stage_lifecycle.h>
/* Positional sound's channel/status word is ignored by these original callers. */


extern void MOV_SetVelo(task *,const NJS_VECTOR *);
extern s32 ALBHV_WakeFromDeepSleep(task *);
extern const f32 chaoPettingRandUnitScale;
extern const f32 albhv_be_petted_float_half;
extern const f32 chaoPettingReactionVoiceChance;
extern const f32 chaoThrowObakeHeadHorizontalSpeed;
extern const f32 albhv_throw_obake_head_velocity_y;
extern const f32 chaoObakeHeadInspectionDurationRange;
extern const f32 chaoMaskExamineRandUnitScale;

s32 ALBHV_BePetted(task *);
s32 ALBHV_ThrowObakeHead(task *);
s32 ALBHV_ExamineHeldObakeHead(task *);
typedef char behavior_base[offsetof(chaowk,Behavior)==0x1B4?1:-1];
typedef char behavior_mode[offsetof(AL_BEHAVIOR,Mode)==2?1:-1];
typedef char behavior_timer[offsetof(AL_BEHAVIOR,Timer)==12?1:-1];
typedef char behavior_subtimer[offsetof(AL_BEHAVIOR,SubTimer)==16?1:-1];
typedef char behavior_yaw[(offsetof(chaowk,ang)+offsetof(Angle3,y))==12?1:-1];
typedef char behavior_entry_task[offsetof(ALW_ENTRY_WORK,tp)==0x3C?1:-1];
typedef char behavior_nade_alignment[offsetof(CHAO_GLOBAL,NadeAddAttr)==0xF8?1:-1];
#endif

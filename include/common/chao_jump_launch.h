#ifndef COMMON_CHAO_JUMP_LAUNCH_H
#define COMMON_CHAO_JUMP_LAUNCH_H
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/move.h>
#include <samt/sonic/chao/chao.h>
#include <samt/sonic/chao/al_face.h>
#include <samt/sonic/chao/al_motion.h>
#include <samt/sonic/chao/al_behavior.h>
#include <samt/ninja/njmath.h>
#include <stddef.h>

size_assert(task,80);
size_assert(taskwk,48);
size_assert(chaowk,0x1D74);
size_assert(AL_BEHAVIOR,0x35C);
size_assert(MOVE_WORK,0x26C);
size_assert(NJS_VECTOR,12);
size_assert(eAL_EYE_NUM,4);
size_assert(eAL_MOUTH_NUM,4);
static_assert(sizeof(u16)==2 && sizeof(s32)==4 && sizeof(f32)==4 && sizeof(void*)==4 && sizeof(BHV_FUNC)==4);
static_assert(offsetof(task,twp)==0x34 && offsetof(task,mwp)==0x38);
static_assert(offsetof(taskwk,ang)==8 && offsetof(NJS_ANGLE3,y)==4);
static_assert(offsetof(chaowk,Behavior)==0x1B4 && offsetof(AL_BEHAVIOR,Mode)==2 && offsetof(AL_BEHAVIOR,Timer)==0xC);
static_assert(0x1B4+sizeof(AL_BEHAVIOR)<=sizeof(chaowk));
static_assert(offsetof(MOVE_WORK,Velo)==0 && offsetof(MOVE_WORK,Acc)==0xC);
static_assert(offsetof(MOVE_WORK,Flag)==0x40 && offsetof(MOVE_WORK,Gravity)==0x48);
static_assert(offsetof(NJS_VECTOR,x)==0 && offsetof(NJS_VECTOR,y)==4 && offsetof(NJS_VECTOR,z)==8);
extern const f32 chaoJumpLaunchHorizontalSpeed;
extern const f32 chaoJumpLaunchVerticalSpeed;
extern const f32 chaoJumpUpwardAccelerationScale;
s32 ALBHV_Move(task *);
s32 ALBHV_LaunchJump(task *);
#endif

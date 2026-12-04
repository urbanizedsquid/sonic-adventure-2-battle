#ifndef COMMON_STAGE_FOOTSTEP_SOUND_H
#define COMMON_STAGE_FOOTSTEP_SOUND_H

#include <sa2b_types.h>
#include <samt/sonic/task.h>

task *FootstepSoundCreate(s32 player, s32 leftSound, s32 rightSound, task *parent);

#endif

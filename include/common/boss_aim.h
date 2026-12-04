#ifndef SA2B_COMMON_BOSS_AIM_H
#define SA2B_COMMON_BOSS_AIM_H

#include <sa2b_types.h>
#include <samt/sonic/task.h>

typedef struct {
    f32 radius;
    Angle turnStep;
    Angle3 maximum;
    Angle3 minimum;
    const NJS_POINT3 *target;
} BossAimConfig;

size_assert(BossAimConfig, 0x24);

#endif

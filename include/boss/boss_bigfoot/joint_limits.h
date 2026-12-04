#ifndef BIGFOOT_JOINT_LIMITS_H
#define BIGFOOT_JOINT_LIMITS_H

#include <samt/core.h>
#include <samt/ninja/ninja.h>

typedef struct BigfootEffectAngles
{
  Angle3 step;
  Angle3 maximum;
  Angle3 minimum;
} BigfootEffectAngles;

size_assert(BigfootEffectAngles, 0x24);

#endif

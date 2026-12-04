#include "common/bunchin.h"

Float BunchinRiseSpeed = 0.5f;
Float BunchinGravity = 0.200000003f;
Float BunchinFallDamping = 0.991999984f;
Float BunchinBounceDamping = 0.985000014f;
Float BunchinSpringStrength = 0.300000012f;

CCL_INFO BunchinCollisionInfo[3] = {
    { 0, 0, 119, 0, 0x00000000u, { 0.0f, 0.0f, 0.0f }, 6.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 3, 112, -29, 0x00000400u, { 0.0f, 0.0f, 0.0f }, 20.0f, 7.5f, 20.0f, 0.0f, 0, 0, 0 },
    { 0, 3, 119, 0, 0x00000000u, { 0.0f, 0.0f, 0.0f }, 20.0f, 7.5f, 20.0f, 0.0f, 0, 0, 0 },
};

#ifndef COMMON_SCHOOL_MOTION_H
#define COMMON_SCHOOL_MOTION_H
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njcollision.h>
#include <samt/ninja/njmath.h>

/* The creator allocates an eight-byte pool and 0x40 bytes per moving member. */
typedef struct SchoolParticle {
    union {
        NJS_POINT3 position;
        f32 positionComponent[3];
    };
    union {
        NJS_POINT3 target;
        f32 targetComponent[3];
    };
    union {
        NJS_VECTOR velocity;
        f32 velocityComponent[3];
    };
    f32 speed;
    Angle3 angle;
    f32 frame;
    s32 lifetime;
    s32 accelerationTimer;
} SchoolParticle;

typedef struct SchoolPool {
    SchoolParticle *particles;
    s32 count;
} SchoolPool;
size_assert(SchoolParticle, 0x40);
size_assert(SchoolPool, 8);
static_assert(OFFSET_OF(SchoolParticle, velocity) == 0x18);
static_assert(OFFSET_OF(SchoolParticle, angle) == 0x28);

void ChooseSchoolParticleTarget(task *, SchoolParticle *);
void SteerSchoolMember(task *, SchoolParticle *);
void SchoolExec(task *);
s32 CheckRangeOut(task *);
s8 SE_CallAtPoint(s32, const void *, s32, s16, const NJS_POINT3 *);
f32 sqrtf(f32);
f32 atan2f(f32, f32);
extern f32 shared_school_motion_settings_float_values_1;
extern f32 shared_school_motion_settings_float_values_2;
extern f32 shared_school_motion_settings_float_values_3;
extern f32 shared_school_motion_settings_float_values_4;
extern f32 shared_school_motion_settings_float_values_5;
extern f32 shared_school_motion_settings_float_values_6;
extern f32 shared_school_motion_settings_float_values_7;
extern f32 shared_school_motion_settings_float_values_8;
extern f32 shared_school_motion_settings_float_values_9;
#endif

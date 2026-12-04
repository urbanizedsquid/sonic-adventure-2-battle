#ifndef OBJECT_BIGBOGY_PROP_WORK_H
#define OBJECT_BIGBOGY_PROP_WORK_H
#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/ninja/njmatrix.h>
#include <stl/stddef.h>

/* Actual0x44-byte allocation in Original F608, shared by its render/contact
 * callbacks. These are observed creator/consumer words, not gap storage. */
typedef struct BigBogyPropFullWork {
    s32 pending;
    s32 timer;
    s32 opaqueBeforeYaw;
    Angle yaw;
    f32 floor;
    f32 offset;
    f32 height18;
    f32 height1C;
    f32 velocity18;
    f32 velocity1C;
    f32 progress;
    f32 progress_speed;
    NJS_MATRIX *matrix;
    task *child34;
    task *child38;
    s32 translucent;
    s32 countdown;
} BigBogyPropFullWork;
#define BIGBOGY_PROP(tp) ((BigBogyPropFullWork *)(tp)->awp)
size_assert(BigBogyPropFullWork,0x44);
static_assert(offsetof(BigBogyPropFullWork,pending)==0x0);
static_assert(offsetof(BigBogyPropFullWork,timer)==0x4);
static_assert(offsetof(BigBogyPropFullWork,opaqueBeforeYaw)==0x8);
static_assert(offsetof(BigBogyPropFullWork,yaw)==0xC);
static_assert(offsetof(BigBogyPropFullWork,floor)==0x10);
static_assert(offsetof(BigBogyPropFullWork,offset)==0x14);
static_assert(offsetof(BigBogyPropFullWork,height18)==0x18);
static_assert(offsetof(BigBogyPropFullWork,height1C)==0x1C);
static_assert(offsetof(BigBogyPropFullWork,velocity18)==0x20);
static_assert(offsetof(BigBogyPropFullWork,velocity1C)==0x24);
static_assert(offsetof(BigBogyPropFullWork,progress)==0x28);
static_assert(offsetof(BigBogyPropFullWork,progress_speed)==0x2C);
static_assert(offsetof(BigBogyPropFullWork,matrix)==0x30);
static_assert(offsetof(BigBogyPropFullWork,child34)==0x34);
static_assert(offsetof(BigBogyPropFullWork,child38)==0x38);
static_assert(offsetof(BigBogyPropFullWork,translucent)==0x3C);
static_assert(offsetof(BigBogyPropFullWork,countdown)==0x40);

size_assert(task,0x50);
size_assert(taskwk,0x30);
size_assert(motionwk,0x40);
static_assert(offsetof(task,twp)==0x34);
static_assert(offsetof(task,mwp)==0x38);
static_assert(offsetof(task,awp)==0x40);
static_assert(offsetof(taskwk,mode)==0);
static_assert(offsetof(taskwk,ang.y)==0xC);
static_assert(offsetof(motionwk,spd.x)==0);
static_assert(offsetof(motionwk,spd.y)==4);
static_assert(offsetof(motionwk,spd.z)==8);
static_assert(offsetof(motionwk,ang_spd.x)==0x24);
static_assert(offsetof(motionwk,ang_spd.y)==0x28);
static_assert(offsetof(motionwk,ang_spd.z)==0x2C);

#endif

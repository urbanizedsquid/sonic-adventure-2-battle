#ifndef OBJECT_BIGBOGY_FACING_GC_H
#define OBJECT_BIGBOGY_FACING_GC_H
#include <samt/core.h>
#include <samt/ninja/njcommon.h>
#include <samt/sonic/task.h>
#include <stl/stddef.h>

/* Output record filled by fn_85_0 and consumed by the facing queries. */
typedef struct BigBogyFacingResult {
    Angle heading;
    f32 distance;
    f32 horizontal;
    NJS_VECTOR delta;
} BigBogyFacingResult;
size_assert(BigBogyFacingResult,0x18);
static_assert(offsetof(BigBogyFacingResult,heading)==0);
static_assert(offsetof(BigBogyFacingResult,distance)==4);
static_assert(offsetof(BigBogyFacingResult,horizontal)==8);
static_assert(offsetof(BigBogyFacingResult,delta)==0xC);
static_assert(offsetof(BigBogyFacingResult,delta.x)==0xC);
static_assert(offsetof(BigBogyFacingResult,delta.y)==0x10);
static_assert(offsetof(BigBogyFacingResult,delta.z)==0x14);
void GetBigBogyPlayerFacing(task *,BigBogyFacingResult *);
#endif

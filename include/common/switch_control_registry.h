#ifndef COMMON_SWITCH_CONTROL_REGISTRY_H
#define COMMON_SWITCH_CONTROL_REGISTRY_H
#include <sa2b_types.h>
#include <samt/ninja/njcommon.h>
#include <stddef.h>
/* Factored unchanged from current common/switch_movable.h. Both words are
 * consumed by the real sixteen-entry packed-control/position-pointer registry. */
typedef struct {
    u32 packed;
    NJS_POINT3 **slot;
} SWITCH_CONTROL_SLOT;
size_assert(SWITCH_CONTROL_SLOT,8);
static_assert(offsetof(SWITCH_CONTROL_SLOT,packed)==0);
static_assert(offsetof(SWITCH_CONTROL_SLOT,slot)==4);
extern SWITCH_CONTROL_SLOT switch_movable_control_slots[16];
extern int GetStageSwitchState(int);
#endif

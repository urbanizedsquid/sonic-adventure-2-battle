#ifndef GC_MOBILE_LAND_API_H
#define GC_MOBILE_LAND_API_H
#include "sa2b_types.h"
#include "samt/sonic/task.h"
/* Both verified native object views share the actual56-byte object ABI.
 * Void-pointer API boundaries preserve compatibility of separately typed
 * GC_LAUNCH_OBJECT, GC_INDEXED_OBJECT and NJS_OBJECT callers without replacing
 * their independently verified model/field views. No historical typedef claimed.
 */
extern void *LandAllocMobileObject(void);
extern void LandAddMobileEntry(u32, task *, void *);
extern void LandRemoveMobileEntry(task *, void *);
extern void LandFreeMobileObject(void *);
#endif

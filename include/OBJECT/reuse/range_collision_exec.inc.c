/* Original runtime behavior with canonical GC declarations. */
#include <common/reuse_collision_gc.h>
extern int32_t CheckRangeOut(task *);

void StageVolumeUpdate(task* tp) { if (!CheckRangeOut(tp)) CCL_Entry(tp); }

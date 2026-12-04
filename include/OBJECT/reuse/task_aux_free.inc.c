/* Original runtime behavior with canonical GC declarations. */
#include <common/reuse_task_gc.h>
#include <samt/shinobi/sg_maloc.h>

void FreePlatformParts(task*t) {
    if(t->awp) {
        syFree(t->awp);
        t->awp=0;
    }
}

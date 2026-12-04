#include "sa2b_types.h"
#include "OBJECT/gc_mobile_land_api.h"
#include <samt/core.h>
#include <samt/sonic/task.h>
#include <OBJECT/bulk_families_local.h>
void BlinkingWorldObjectDestructor(task *tp)
/* stack padding: retained unused Original local. */
{
 taskwk* twp=tp->twp; /* stack padding: retained unused Original local. */
    if (tp->awp) {
        if (tp->awp->work.ptr[1]) LandRemoveMobileEntry(tp, tp->awp);
        syFree(tp->awp);
        tp->awp = 0;
    }
}

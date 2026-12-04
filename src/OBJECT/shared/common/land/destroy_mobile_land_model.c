#include <common/mobile_land_destroy.h>

void DestroyMobileLandModel(task *tp)
    {
        if (((NJS_OBJECT *)tp->mwp)->model)
            LandRemoveMobileEntry(tp, tp->mwp);
        syFree(tp->mwp);
        tp->mwp = NULL;
    }

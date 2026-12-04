#ifndef COMMON_MOBILE_LAND_DESTROY_H
#define COMMON_MOBILE_LAND_DESTROY_H

#include <OBJECT/gc_mobile_land_api.h>
#include <samt/ninja/njbasic.h>
#include <samt/shinobi/sg_maloc.h>

#define DEFINE_MOBILE_LAND_DESTROY(name)                \
    void name(task *tp)                                 \
    {                                                   \
        if (((NJS_OBJECT *)tp->mwp)->model)             \
            LandRemoveMobileEntry(tp, tp->mwp);                   \
        syFree(tp->mwp);                                \
        tp->mwp = NULL;                                 \
    }

#endif

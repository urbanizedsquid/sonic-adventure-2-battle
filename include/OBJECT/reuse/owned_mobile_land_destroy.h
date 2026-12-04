#ifndef OWNED_MOBILE_LAND_DESTROY_H
#define OWNED_MOBILE_LAND_DESTROY_H

#include <OBJECT/gc_mobile_land_api.h>

#define DEFINE_OWNED_MOBILE_LAND_DESTROY(callback) \
    void callback(task *object)                   \
    {                                            \
        if (object->awp) {                       \
            LandRemoveMobileEntry(object, object->awp);    \
            LandFreeMobileObject(object->awp);            \
        }                                        \
        object->awp = NULL;                       \
    }

#endif

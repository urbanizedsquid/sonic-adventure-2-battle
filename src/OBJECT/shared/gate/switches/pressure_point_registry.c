#include <common/pressure_point_registry.h>
// Store the point in the first empty slot of the 16-entry registry.
NJS_POINT3 **PressureSwitchRegisterPoint(NJS_POINT3 *point)
{
    NJS_POINT3 **entry = PressureSwitchPositions;
    int i;
    for (i = 0; i < 16; ++i, ++entry) {
        if (!*entry) {
            *entry = point;
            return entry;
        }
    }
    return NULL;
}
// Clear the first matching point and return the slot that held it.
NJS_POINT3 **PressureSwitchUnregisterPoint(NJS_POINT3 *point)
{
    NJS_POINT3 **entry = PressureSwitchPositions;
    int i;
    for (i = 0; i < 16; ++i, ++entry) {
        if (*entry == point) {
            *entry = NULL;
            return entry;
        }
    }
    return NULL;
}

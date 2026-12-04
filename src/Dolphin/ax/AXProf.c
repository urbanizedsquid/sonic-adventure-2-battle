#include <Dolphin/ax.h>
#include "Dolphin/__ax.h"

#define ASSERTLINE(...)

// .sbss
static AXPROFILE *__AXProfile;
static u32 __AXMaxProfiles;
static u32 __AXCurrentProfile;
static u32 __AXProfileInitialized;
// Return the next entry in the circular profile buffer.
AXPROFILE *__AXGetCurrentProfile(void) {
    AXPROFILE *profile;

    if (__AXProfileInitialized != 0U) {
        profile = &__AXProfile[__AXCurrentProfile];
        __AXCurrentProfile += 1;
        __AXCurrentProfile %= __AXMaxProfiles;
        return profile;
    }
    return 0;
}
// Install the profile buffer and reset its write index.
void AXInitProfile(AXPROFILE *profile, u32 maxProfiles) {
    ASSERTLINE(0x3A, profile);
    ASSERTLINE(0x3B, maxProfiles);

    __AXProfile = profile;
    __AXMaxProfiles = maxProfiles;
    __AXCurrentProfile = 0;
    __AXProfileInitialized = 1;
}
// Read the previous profile index and reset the write position with interrupts disabled.
u32 AXGetProfile(void) {
    int old;
    u32 n;

    old = OSDisableInterrupts();
    n = __AXCurrentProfile;
    if (n != 0) {
        n -= 1;
    }
    __AXCurrentProfile = 0;
    OSRestoreInterrupts(old);
    return n;
}

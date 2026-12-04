// #include <dolphin.h>
#include <Dolphin/ax.h>

#include "Dolphin/__ax.h"
// Initialize the voice allocator, processing blocks and audio output.
void AXInit(void) {
#ifdef DEBUG
    OSReport("Initializing AX\n");
#endif
    __AXAllocInit();
    __AXVPBInit();
    __AXSPBInit();
    __AXAuxInit();
    __AXClInit();
    __AXOutInit();
}
// Shut down the voice, studio, auxiliary and output services.
void AXQuit(void) {
#ifdef DEBUG
    OSReport("Shutting down AX\n");
#endif
    __AXAllocQuit();
    __AXVPBQuit();
    __AXSPBQuit();
    __AXAuxQuit();
    __AXClQuit();
    __AXOutQuit();
}

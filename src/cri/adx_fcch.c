#include <Dolphin/OS/OSCache.h>

void ADXF_Ocbi(void *address, u32 bytes) { DCInvalidateRange(address, bytes); }

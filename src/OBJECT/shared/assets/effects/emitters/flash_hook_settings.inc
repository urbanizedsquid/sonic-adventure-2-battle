#include "samt/core.h"
#include "samt/ninja/njcommon.h"

char FlashManagerName[13] __attribute__((aligned(4))) = "FlashManager";

NJS_VECTOR FlashBurstHookData = { 0.0f, 0.0f, 0.0f };
NJS_VECTOR FlashHookDataRecord = { 0.0f, 0.0f, 0.0f };

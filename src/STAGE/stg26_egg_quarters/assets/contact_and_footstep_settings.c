#include "assets/stg26D/contact_and_footstep_settings.inc"

#include <samt/core.h>
#include <samt/ninja/njcommon.h>

NJS_VECTOR captureContactDirection = {
ASSET_captureContactDirection
};
char FootstepTaskName[17] __attribute__((aligned(8))) = "ObjectAsiotoExec";

f32 FootstepContactDotThreshold =
ASSET_FootstepContactDotThreshold
;

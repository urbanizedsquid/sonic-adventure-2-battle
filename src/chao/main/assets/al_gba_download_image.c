#include <sa2b_types.h>

/* JoyBoot program image. The transfer code patches language, random seeds and
 * the selected Chao record into this serialized GBA payload before upload. */
u8 alTinyChaoGardenBootImage[] = {
#include "assets/ChaoMain/gba_download_image.inc"
};
static_assert(sizeof(alTinyChaoGardenBootImage) == 0x25C58);

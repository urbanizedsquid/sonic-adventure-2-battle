#include "assets/ChaoMain/al_memory_card_icons.inc"

#include "types.h"
/* Editable Chao CARD C8 banners/icons, serialized index streams and16-bit TLUTs. */
typedef unsigned char CardC8Index;
#define CARD_C8_INDICES8(a,b,c,d,e,f,g,h) a,b,c,d,e,f,g,h
#define CARD_TLUT16_BE(word) (((word)>>8)&255), ((word)&255)
/* Stored index order is preserved. No guessed linear raster or palette channel layout. */

const CardC8Index alCardPrimaryBanner[3584] ATTRIBUTE_ALIGN(8) = {
ASSET_alCardPrimaryBanner
};

const CardC8Index alCardAlternateBanner[3584] ATTRIBUTE_ALIGN(8) = {
ASSET_alCardAlternateBanner
};

const CardC8Index alCardIconFrames[8704] ATTRIBUTE_ALIGN(8) = {
#include "assets/ChaoMain/retail/alCardIconFrames.inc"
};

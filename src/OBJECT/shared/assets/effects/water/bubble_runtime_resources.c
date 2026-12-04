#include "assets/stg49D/bubble_runtime_resources.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#include "samt/sonic/c_colli/ccl_info.h"

#include "samt/ninja/njdraw.h"

extern NJS_TEXNAME hudEffectTextureNames[39];

NJS_ARGB BubbleGCWhiteColor = {
ASSET_BubbleGCWhiteColor
};

NJS_ARGB BubbleGCClearColor = {
ASSET_BubbleGCClearColor
};

NJS_TEXLIST BubbleGCTextures = {
#include "assets/stg49D/BubbleGCTextures.inc"
    BubbleGCTextures_fields_0(&hudEffectTextureNames[28])
};

CCL_INFO BubbleGCCollisionTemplate = {
ASSET_BubbleGCCollisionTemplate
};

NJS_TEXTURE_VTX BubbleGCPoolQuad[4] = {
ASSET_BubbleGCPoolQuad
};

NJS_TEXTURE_VTX BubbleGCChildQuad[4] = {
ASSET_BubbleGCChildQuad
};

char BubbleGCCrushTaskName[18] __attribute__((aligned(4))) = "bubble_crush_exec";

char BubbleGCRippleTaskName[16] __attribute__((aligned(4))) = "bbl_ripple_exec";

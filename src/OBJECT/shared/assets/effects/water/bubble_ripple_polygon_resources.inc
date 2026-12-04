#include "assets/stg11D/bubble_ripple_polygon_resources.inc"

#include "OBJECT/chunk_geometry.h"

char iron_gate_watercolumn01_label[14] __attribute__((aligned(4))) = "watercolumn01";

NJS_TEXNAME iron_gate_bubble_ripple_polygon_resources_texture_names[1] = {
#include "assets/stg11D/iron_gate_bubble_ripple_polygon_resources_texture_names.inc"
    { iron_gate_bubble_ripple_polygon_resources_texture_names_fields_0(iron_gate_watercolumn01_label) },
};

NJS_TEXLIST BubbleGCRippleTextures = {
#include "assets/stg11D/BubbleGCRippleTextures.inc"
    BubbleGCRippleTextures_fields_0(iron_gate_bubble_ripple_polygon_resources_texture_names)
};

Sint16 iron_gate_bubble_ripple_polygon_resources_signed_halfwords[218] = {
ASSET_iron_gate_bubble_ripple_polygon_resources_signed_halfwords
};

#if defined(BUBBLE_RIPPLE_POLYGON_RESOURCES_VARIANT_STG11_IRON_GATE)
/* Keep the Stage11 bindings for the shared provider. */
#define irongate_2p_bubble_effects_halfwords iron_gate_bubble_ripple_polygon_resources_signed_halfwords
#include "src/OBJECT/shared/assets/effects/water/bubble_gc_ripple_model.inc"
#endif

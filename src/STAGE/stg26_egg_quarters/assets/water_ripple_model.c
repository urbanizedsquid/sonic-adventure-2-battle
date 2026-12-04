#include "assets/stg26D/bubble_ripple_model.inc"
#include "assets/stg26D/water_ripple_model.inc"

#include "OBJECT/chunk_geometry.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[48];
    Uint32 end;
} CnkNormalStream48;
size_assert(CnkNormalStream48, 1164);

extern char egg_quarters_watercolumn01_label[14];

NJS_TEXNAME egg_quarters_water_ripple_model_texture_names_1[1] = {
#include "assets/stg26D/egg_quarters_water_ripple_model_texture_names_1.inc"
    { egg_quarters_water_ripple_model_texture_names_1_fields_0(egg_quarters_watercolumn01_label) },
};

NJS_TEXLIST BubbleGCRippleTextures = {
#include "assets/stg26D/BubbleGCRippleTextures.inc"
    BubbleGCRippleTextures_fields_0(egg_quarters_water_ripple_model_texture_names_1)
};

Sint16 egg_quarters_water_ripple_model_chunk_model_polygons[218] = {
ASSET_egg_quarters_water_ripple_model_chunk_model_polygons
};

CnkNormalStream48 egg_quarters_water_ripple_model_chunk_model_vertices = {
ASSET_egg_quarters_water_ripple_model_chunk_model_vertices
};

NJS_CNK_MODEL egg_quarters_water_ripple_model_chunk_model = {
#include "assets/stg26D/egg_quarters_water_ripple_model_chunk_model.inc"
    egg_quarters_water_ripple_model_chunk_model_fields_0((Sint32*)&egg_quarters_water_ripple_model_chunk_model_vertices, egg_quarters_water_ripple_model_chunk_model_polygons)
};

NJS_CNK_OBJECT BubbleGCRippleObject = {
#include "assets/stg26D/BubbleGCRippleObject.inc"
    BubbleGCRippleObject_fields_0(&egg_quarters_water_ripple_model_chunk_model, NULL, NULL)
};

char ExpandingTaskName[18] __attribute__((aligned(4))) = "ObjectWaterripple";

char egg_quarters_sikake_37_32_label_2[13] __attribute__((aligned(4))) = "sikake_37_32";

NJS_TEXNAME egg_quarters_water_ripple_model_texture_names_2[1] = {
#include "assets/stg26D/egg_quarters_water_ripple_model_texture_names_2.inc"
    { egg_quarters_water_ripple_model_texture_names_2_fields_0(egg_quarters_sikake_37_32_label_2) },
};

NJS_TEXLIST ActivationTrailTextures = {
#include "assets/stg26D/ActivationTrailTextures.inc"
    ActivationTrailTextures_fields_0(egg_quarters_water_ripple_model_texture_names_2)
};

#include "sa2b_types.h"

f32 ActivationTrailDecay =
ASSET_ActivationTrailDecay
;

f32 ActivationTrailRotateY =
ASSET_ActivationTrailRotateY
;

f32 ActivationTrailRotateX =
ASSET_ActivationTrailRotateX
;

f32 ActivationTrailRotateZ =
ASSET_ActivationTrailRotateZ
;

f32 ActivationTrailSizeDecay =
ASSET_ActivationTrailSizeDecay
;

f32 ActivationTrailMinimumSpeed =
ASSET_ActivationTrailMinimumSpeed
;

f32 ActivationTrailSpread =
ASSET_ActivationTrailSpread
;

u32 ActivationTrailPasses =
ASSET_ActivationTrailPasses
;

char ActivationTrailTaskName[11] __attribute__((aligned(4))) = "WpHoleExec";

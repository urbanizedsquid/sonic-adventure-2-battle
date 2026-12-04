#include "assets/stg26D/bubble_ripple_model.inc"

#include "OBJECT/chunk_geometry.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[48];
    Uint32 end;
} CnkNormalStream48;
size_assert(CnkNormalStream48, 1164);

char Watercolumn01TextureName[14] __attribute__((aligned(4))) = "watercolumn01";

NJS_TEXNAME boss_last1_bubble_ripple_model_texture_names[1] = {
#include "assets/boss_last1D/boss_last1_bubble_ripple_model_texture_names.inc"
    { boss_last1_bubble_ripple_model_texture_names_fields_0(Watercolumn01TextureName) },
};

NJS_TEXLIST BubbleGCRippleTextures = {
#include "assets/boss_last1D/BubbleGCRippleTextures.inc"
    BubbleGCRippleTextures_fields_0(boss_last1_bubble_ripple_model_texture_names)
};

Sint16 boss_last1_bubble_ripple_model_model_polygons[218] = {
ASSET_egg_quarters_water_ripple_model_chunk_model_polygons
};

CnkNormalStream48 boss_last1_bubble_ripple_model_vertices = {
ASSET_egg_quarters_water_ripple_model_chunk_model_vertices
};

NJS_CNK_MODEL boss_last1_bubble_ripple_model_model = {
#include "assets/boss_last1D/boss_last1_bubble_ripple_model_model.inc"
    boss_last1_bubble_ripple_model_model_fields_0((Sint32*)&boss_last1_bubble_ripple_model_vertices, boss_last1_bubble_ripple_model_model_polygons)
};

NJS_CNK_OBJECT BubbleGCRippleObject = {
#include "assets/boss_last1D/BubbleGCRippleObject.inc"
    BubbleGCRippleObject_fields_0(&boss_last1_bubble_ripple_model_model, NULL, NULL)
};

char ExpandingTaskName[18] __attribute__((aligned(4))) = "ObjectWaterripple";

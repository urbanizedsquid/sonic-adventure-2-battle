#ifndef STAGE_STG40_BACKGROUND_RESOURCES_H
#define STAGE_STG40_BACKGROUND_RESOURCES_H

#include <MAIN/land_palette.h>
#include <include/MAIN/chunk_texture_animation.h>

typedef struct {
    NJS_CNK_OBJECT *object;
    ChunkMaterialAnimationGC *animation;
    s32 vRate;
    s32 uRate;
} BackgroundMaterial;

size_assert(BackgroundMaterial, 16);
extern LandPaletteRow final_chase_scene_land_palette_row_values[17];
extern BackgroundMaterial final_chase_scene_background_material_values[28];

#endif

#include "assets/stg51D/blended_radius_chunk_draw.inc"

#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>

extern const f32 weapons_bed_2p_ShortDeck2pSceneFloatValues_03[2];
extern NJS_TEXLIST weapons_bed_2p_bombfire_effect_assets_texture_list;
extern NJS_CNK_MODEL weapons_bed_2p_bombfire_effect_assets_resource_payload;
extern u32 weaponsbed_2p_bombfire_effect_word_values;
extern u32 weaponsbed_2p_bombfire_effect_word_values_2;

u32 InterpolatePackedColors(u32 first, u32 second, f32 amount);
void DrawChunkWithReplacedColors(NJS_CNK_MODEL *model, u32 color);

#define BLENDED_RADIUS_CHUNK_BASE_RADIUS weapons_bed_2p_ShortDeck2pSceneFloatValues_03[0]
void BlendedRadiusChunkDraw(f32 radius, f32 blend)
{
    f32 *modelRadius = &weapons_bed_2p_bombfire_effect_assets_resource_payload.r;
    f32 scale;
    f32 originalRadius = *modelRadius;

    *modelRadius = BLENDED_RADIUS_CHUNK_BASE_RADIUS + radius;
    scale = radius / originalRadius;
    njSetTexture(&weapons_bed_2p_bombfire_effect_assets_texture_list);
    njPushMatrixEx();
    njScale(NULL, scale, scale, scale);
    DrawChunkWithReplacedColors(&weapons_bed_2p_bombfire_effect_assets_resource_payload,
                                InterpolatePackedColors(weaponsbed_2p_bombfire_effect_word_values,
                                                        weaponsbed_2p_bombfire_effect_word_values_2, blend));
    njPopMatrixEx();
    *modelRadius = originalRadius;
}
#undef BLENDED_RADIUS_CHUNK_BASE_RADIUS

const f32 weapons_bed_2p_ShortDeck2pSceneFloatValues_03[2] = {
    ASSET_ShortDeck2pSceneFloatValues_03
};

#include <samt/sonic/task.h>
extern task *weapons_bed_2p_debris_task_state_task;
int EfCrash3DGetFragmentCount(void)
{
    if (weapons_bed_2p_debris_task_state_task) return weapons_bed_2p_debris_task_state_task->twp->wtimer;
    return 0;
}

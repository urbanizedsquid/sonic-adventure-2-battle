#include <MAIN/game_state.h>
#include <OBJECT/stage12_grid_wave_work_gc.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njtexture.h>

typedef Stage12GridWave StageGridWave;

enum {
    WATER_TEXTURE_FLAGS = 7,
};

int ShortDeck2pSceneSignedWordStorage_01;
StageGridWave stg51_block_state[5];
extern f32 shortdeck_2p_short_deck_update_water_waves_float_value;
extern f32 shortdeck_2p_short_deck_update_water_waves_float_value_2;
extern f32 shortdeck_2p_short_deck_update_water_waves_float_value_3;
extern s32 wave_render_settings_signed_word;
extern NJS_CNK_OBJECT short_deck_2p_ninja_vertex_object_01;
extern NJS_TEXLIST short_deck_2p_ninja_vertex_texture_list_01;
f32 sqrtf(f32);
u32 InterpolatePackedColors(u32 first, u32 second, f32 amount);
/** Moves active wakes with the stage and removes them once their contribution to the water expires. */
void ShortDeckUpdateWaterWaves(f32 dx, f32 dz)
{
    s32 count;
    s32 lifetime;
    f32 duration;
    StageGridWave *source = stg51_block_state;
    StageGridWave *active = stg51_block_state;

    duration = 6500.0f * shortdeck_2p_short_deck_update_water_waves_float_value;
    lifetime = (s32)duration;
    count = ShortDeck2pSceneSignedWordStorage_01;
    for (; count > 0; --count) {
        if (source != active) {
            *active = *source;
        }

        active->age = (s32)((u32)active->age + 1U);
        if (lifetime < (s32)((u32)active->age - (u32)active->lifetime)) {
            // DEV: original-bug the expiry branch can move active before the array until the loop advances it.
            --active;
            --ShortDeck2pSceneSignedWordStorage_01;
        } else {
            active->x += dx;
            active->z += dz;
        }
        ++source;
        ++active;
    }
}

typedef union WaterStreamWord {
    u32 bits;
    f32 value;
} WaterStreamWord;
size_assert(WaterStreamWord, 4);

typedef struct WaveHorizontalDelta {
    f32 x;
    f32 z;
} WaveHorizontalDelta;
size_assert(WaveHorizontalDelta, 8);

void ShortDeckDrawWaterGrid(void)
{
    s32 count;
    s32 side;
    s32 column;
    s32 firstRow;
    s32 secondRow;
    s32 i;
    s32 position;
    StageGridWave *waves;
    StageGridWave *wave;
    NJS_CNK_MODEL *model;
    const s32 *original;
    const s32 *source;
    s32 *destination;
    s32 *savedVertices;
    NJS_CNK_MODEL **modelSlot;
    u32 *time;
    s32 row;
    s32 frame;
    WaveHorizontalDelta delta;
    WaterStreamWord word;
    f32 *decoded = &word.value;
    f32 x;
    f32 y;
    f32 z;
    f32 distance;
    f32 weight;
    f32 blend;
    f32 height;
    f32 contribution;

    count = ShortDeck2pSceneSignedWordStorage_01;
    waves = stg51_block_state;
    original = (*(modelSlot = &short_deck_2p_ninja_vertex_object_01.model))->vlist;
    /* Ninja's shared vertex work area. */
    destination = (s32 *)0x80FFFE60u;
    source = original;
    word.bits = (u32)(*destination++ = *source++);
    word.bits = (u32)(*destination++ = *source++);
    side = (s32)sqrtf((f32)(s32)(word.bits >> 16));
    position = *(time = &sa2GameState.stageFrameCount) % (side * wave_render_settings_signed_word);
    frame = position / wave_render_settings_signed_word;
    blend = (f32)(position - frame * wave_render_settings_signed_word) / (f32)wave_render_settings_signed_word;

    for (row = 0; row < side; ++row) {
        firstRow = row + frame;
        if (firstRow >= side) {
            firstRow -= side;
        }
        firstRow *= side;
        secondRow = row + frame + 1;
        if (secondRow >= side) {
            secondRow -= side;
        }
        secondRow *= side;
        for (column = 0; column < side; ++column) {
            word.bits = (u32)(*destination++ = *source++);
            x = *decoded;
            word.bits = (u32)(*destination++ = *source++);
            y = *decoded;
            word.bits = (u32)(*destination++ = *source++);
            z = *decoded;
            wave = waves;
            height = 0.0f;
            for (i = 0; i < count; ++i, ++wave) {
                s32 age;
                Angle angle;
                delta.x = x - wave->x;
                delta.z = z - wave->z;
                distance = sqrtf(delta.x * delta.x + delta.z * delta.z);
                age = (s32)((u32)wave->age - (u32)(s32)(distance * shortdeck_2p_short_deck_update_water_waves_float_value));
                angle = (Angle)((u32)wave->angularRate * (u32)age);
                if (age < 0) {
                    weight = 0.0f;
                } else if (age < wave->lifetime) {
                    weight = 1.0f - (f32)age / (f32)wave->lifetime;
                } else {
                    weight = 0.0f;
                }
                if (0.0f != weight) {
                    contribution = weight * njSin(angle) / (1.0f + distance * shortdeck_2p_short_deck_update_water_waves_float_value_2);
                    height += contribution;
                    contribution *= wave->amplitude;
                    if (contribution > shortdeck_2p_short_deck_update_water_waves_float_value_3) {
                        contribution = shortdeck_2p_short_deck_update_water_waves_float_value_3;
                    }
                    y = contribution;
                }
            }

            ((WaterStreamWord *)destination)[-2].value = y;
            height *= 0.5f;
            if (height > 1.0f) {
                height = 1.0f;
            }
            if (height < 0.0f) {
                height = 0.0f;
            }
            ++source;
            *destination++ = (s32)InterpolatePackedColors(
                InterpolatePackedColors(original[5 + (firstRow + column) * 4],
                                        original[5 + (secondRow + column) * 4], blend),
                0xD0FFFFFFu, height);
        }
    }
    *destination = *source;
    model = *modelSlot;
    savedVertices = model->vlist;
    model->vlist = (s32 *)0x80FFFE60u;
    njSetTexture(&short_deck_2p_ninja_vertex_texture_list_01);
    model->plist[WATER_TEXTURE_FLAGS] =
        (model->plist[WATER_TEXTURE_FLAGS] & 0xC000) | ((*time >> 1) % 20);
    njCnkCacheDrawModel(model);
    model->vlist = savedVertices;
}

__declspec(weak) f32 sqrtf(f32 x)
{
    // DEV: The SDK sqrtf rounds through single-precision memory before returning.
    volatile f32 rounded;

    if (x > 0.0f) {
        f64 estimate = __frsqrte((f64)x);
        estimate = 0.5 * estimate * (3.0 - estimate * estimate * x);
        estimate = 0.5 * estimate * (3.0 - estimate * estimate * x);
        estimate = 0.5 * estimate * (3.0 - estimate * estimate * x);
        rounded = (f32)(x * estimate);
        return rounded;
    }
    return x;
}

#include "assets/stg51D/wave_render_settings.inc"

#include "sa2b_types.h"

f32 shortdeck_2p_short_deck_update_water_waves_float_value =
ASSET_lbl_51_data_0
;
f32 shortdeck_2p_short_deck_update_water_waves_float_value_2 =
ASSET_lbl_51_data_4
;
s32 wave_render_settings_signed_word =
ASSET_wave_render_settings_signed_word
;
f32 shortdeck_2p_short_deck_update_water_waves_float_value_3 =
ASSET_lbl_51_data_C
;

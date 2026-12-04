/** Weapons Bed water mesh drawing for the active grid waves. */
#include <MAIN/game_state.h>
#include <OBJECT/stage12_grid_wave_work_gc.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njtexture.h>

typedef union WaterMeshWord {
    u32 bits;
    f32 coordinate;
} WaterMeshWord;
size_assert(WaterMeshWord, 4);

enum {
    WATER_VERTEX_WORDS = 4,
    WATER_FIRST_COLOR = 5,
    WATER_TEXTURE_FLAGS = 7
};

#define WATER_VERTEX_WORK ((WaterMeshWord *)0x80FFFE60u)

extern f32 weapons_bed_wave_travel_time_scale;
extern f32 weapons_bed_wave_distance_falloff;
extern f32 weapons_bed_wave_height_limit;
extern s32 weapons_bed_wave_color_scroll_period;
extern const f32 golemBossZero;
extern const f32 weapons_bed_draw_grid_wave_mesh_float_one;
extern const f32 weapons_bed_draw_grid_wave_mesh_float_half;
extern NJS_CNK_OBJECT weapons_bed_stage_wave_models_chunk_object;
extern NJS_TEXLIST weapons_bed_wave_mesh_textures_texture_list;

f32 sqrtf(f32);
u32 InterpolatePackedColors(u32 first, u32 second, f32 amount);

/** Combines active wave samples into the water mesh before drawing it. */
void DrawGridWaveMesh(void)
{
    s32 count;
    s32 side;
    s32 column;
    s32 firstRow;
    s32 secondRow;
    s32 i;
    s32 tick;
    Stage12GridWave *waves, *wave;
    NJS_CNK_MODEL *model;
    const WaterMeshWord *original, *input;
    WaterMeshWord *output;
    s32 *savedVertices;
    NJS_CNK_MODEL **modelSlot;
    u32 *frameCounter;
    s32 row;
    s32 phase;
    struct {
        f32 x;
        f32 z;
    } delta;
    WaterMeshWord word;
    const f32 *coordinate;
    f32 x;
    f32 y;
    f32 z;
    f32 distance;
    f32 envelope;
    f32 scroll;
    f32 displacement;
    f32 contribution;

    coordinate = &word.coordinate; // DEV: The draw reads each copied vertex word through the same float pointer.
    count = weapons_bed_wave_mesh_signed_words;
    waves = weapons_bed_wave_mesh_stage12_grid_wave_records;
    original = (const WaterMeshWord *)(*(modelSlot = &weapons_bed_stage_wave_models_chunk_object.model))->vlist;
    output = WATER_VERTEX_WORK; // Use the fixed vertex scratch buffer for the deformed mesh.
    input = original;
    word.bits = (output++)->bits = (input++)->bits;
    word.bits = (output++)->bits = (input++)->bits;
    side = (s32)sqrtf((f32)(s32)(word.bits >> 16));

    tick = *(frameCounter = &sa2GameState.stageFrameCount) % (side * weapons_bed_wave_color_scroll_period);
    phase = tick / weapons_bed_wave_color_scroll_period;
    scroll = (f32)(tick - phase * weapons_bed_wave_color_scroll_period) / (f32)weapons_bed_wave_color_scroll_period;

    for (row = 0; row < side; ++row) {
        firstRow = row + phase;
        if (firstRow >= side) {
            firstRow -= side;
        }
        firstRow *= side;
        secondRow = row + phase + 1;
        if (secondRow >= side) {
            secondRow -= side;
        }
        secondRow *= side;

        for (column = 0; column < side; ++column) {
            word.bits = (output++)->bits = (input++)->bits;
            x = *coordinate;
            word.bits = (output++)->bits = (input++)->bits;
            y = *coordinate;
            word.bits = (output++)->bits = (input++)->bits;
            z = *coordinate;

            wave = waves;
            displacement = golemBossZero;
            for (i = 0; i < count; ++i, ++wave) {
                s32 age;
                Angle angle;

                delta.x = x - wave->x;
                delta.z = z - wave->z;
                distance = sqrtf(delta.x * delta.x + delta.z * delta.z);
                age = (s32)((u32)wave->age - (u32)(s32)(distance * weapons_bed_wave_travel_time_scale));
                angle = (Angle)((u32)wave->angularRate * (u32)age);
                if (age < 0) {
                    envelope = golemBossZero;
                } else if (age < wave->lifetime) {
                    envelope = weapons_bed_draw_grid_wave_mesh_float_one - (f32)age / (f32)wave->lifetime;
                } else {
                    envelope = golemBossZero;
                }
                if (golemBossZero != envelope) {
                    contribution = envelope * njSin(angle) /
                                   (weapons_bed_draw_grid_wave_mesh_float_one + distance * weapons_bed_wave_distance_falloff);
                    displacement += contribution;
                    contribution *= wave->amplitude;
                    if (contribution > weapons_bed_wave_height_limit) {
                        contribution = weapons_bed_wave_height_limit;
                    }
                    y = contribution;
                }
            }

            output[-2].coordinate = y;
            displacement *= weapons_bed_draw_grid_wave_mesh_float_half;
            if (displacement > weapons_bed_draw_grid_wave_mesh_float_one) {
                displacement = weapons_bed_draw_grid_wave_mesh_float_one;
            }
            if (displacement < golemBossZero) {
                displacement = golemBossZero;
            }

            ++input;
            (output++)->bits = InterpolatePackedColors(
                InterpolatePackedColors(original[WATER_FIRST_COLOR + (firstRow + column) * WATER_VERTEX_WORDS].bits,
                    original[WATER_FIRST_COLOR + (secondRow + column) * WATER_VERTEX_WORDS].bits,
                    scroll),
                0xD0FFFFFFu, displacement);
        }
    }
    output->bits = input->bits;

    model = *modelSlot;
    savedVertices = model->vlist;
    model->vlist = (s32 *)WATER_VERTEX_WORK;
    njSetTexture(&weapons_bed_wave_mesh_textures_texture_list);
    model->plist[WATER_TEXTURE_FLAGS] = (model->plist[WATER_TEXTURE_FLAGS] & 0xC000) |
                                       ((*frameCounter >> 1) % 20);
    njCnkCacheDrawModel(model);
    model->vlist = savedVertices;
}

/* SDK square root with the module's shared zero threshold. */
extern double __frsqrte(double);
extern const float golemBossZero;
// Refine the reciprocal square root three times before rounding the product to float.
float sqrtf(float x)
{
    static const double half = 0.5;
    static const double three = 3.0;
    volatile float rounded;

    if (x > golemBossZero) {
        double guess = __frsqrte((double)x);
        guess = half * guess * (three - guess * guess * x);
        guess = half * guess * (three - guess * guess * x);
        guess = half * guess * (three - guess * guess * x);
        rounded = (float)(x * guess);
        return rounded;
    }
    return x;
}

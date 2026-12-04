#include <STAGE/sequence_private.h>

#define WaveCenterX(sample) ((sample)->center.x)
#define WaveCenterZ(sample) ((sample)->center.y)
#define WaveAmplitude(sample) ((sample)->amplitude)
#define WavePhaseRate(sample) ((sample)->phaseRate)
#define WaveDuration(sample) ((sample)->duration)


#include <MAIN/game_state.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njtexture.h>

enum {
    WAVE_SAMPLE_CAPACITY = 5,
    WATER_TEXTURE_FLAGS = 7,
};

size_assert(Stage57Sample, 24);

extern Stage57Sample metal_harbor_water_block_state[WAVE_SAMPLE_CAPACITY];
extern s32 metal_harbor_2p_water_wave_count;
extern f32 metal_harbor_2p_water_wave_travel_rate;
extern f32 metal_harbor_2p_water_wave_falloff;
extern f32 metal_harbor_2p_stage_camera_distance;
extern s32 metal_harbor_2p_ambient_particle_and_water_settings_signed_word;
extern NJS_TEXLIST metal_harbor_2p_ninja_meshes_texture_list_01;
extern NJS_CNK_OBJECT metal_harbor_2p_ninja_meshes_object_01;

f32 sqrtf(f32);
u32 InterpolatePackedColors(u32 first, u32 second, f32 amount);

void WaterWaveUpdate(f32 dx, f32 dy)
{
    u8 framePadding[8]; // stack padding
    Stage57Sample *source = metal_harbor_water_block_state;
    Stage57Sample *active = metal_harbor_water_block_state;
    s32 travelTime = (s32)(6500.0f * metal_harbor_2p_water_wave_travel_rate);
    s32 count = metal_harbor_2p_water_wave_count;
    s32 i;

    for (i = 0; i < count; ++i, ++source, ++active) {
        if (source != active) {
            *active = *source;
        }
        ++active->age;
        if (travelTime < active->age - WaveDuration(active)) {
            // original bug: Expiring the first sample briefly moves the output cursor before the array.
            --active;
            --metal_harbor_2p_water_wave_count;
        } else {
            WaveCenterX(active) += dx;
            WaveCenterZ(active) += dy;
        }
    }
}

// Use the live wave count when clearing and returning the newly allocated entry.
Stage57Sample *WaterWaveAllocate(void)
{
    if (metal_harbor_2p_water_wave_count < WAVE_SAMPLE_CAPACITY) {
        ++metal_harbor_2p_water_wave_count;
        metal_harbor_water_block_state[metal_harbor_2p_water_wave_count - 1].age = 0;
        return &metal_harbor_water_block_state[metal_harbor_2p_water_wave_count - 1];
    }
    return NULL;
}

void WaterWaveReset(void)
{
    metal_harbor_2p_water_wave_count = 0;
}

typedef union WaterStreamWord {
    u32 word;
    f32 value;
} WaterStreamWord;

size_assert(WaterStreamWord, 4);

/* Fixed vertex work area for the deformed chunk stream. */
#define WATER_VERTEX_WORK ((WaterStreamWord *)0x80FFFE60u)

void WaterWaveDraw(void)
{
    s32 count = metal_harbor_2p_water_wave_count;
    Stage57Sample *samples = metal_harbor_water_block_state;
    WaterStreamWord *scratch = WATER_VERTEX_WORK;
    register const u32 *colors = (const u32 *)metal_harbor_2p_ninja_meshes_object_01.model->vlist;
    const u32 *source = colors;
    WaterStreamWord *output = scratch;
    u32 firstHeaderHigh;
    WaterStreamWord word;
    s32 vertexCount;
    register s32 side;
    s32 frame;
    s32 row;
    s32 column;
    f32 scroll;
    NJS_CNK_MODEL *model;
    s32 *savedVertices;
    s16 textureFlags;

    word.word = output++->word = *source++;

    firstHeaderHigh = word.word >> 16;
    word.word = output++->word = *source++;
    vertexCount = word.word >> 16;
    side = (s32)sqrtf((f32)vertexCount);
    frame = sa2GameState.stageFrameCount % (side * metal_harbor_2p_ambient_particle_and_water_settings_signed_word);
    scroll = (f32)(frame % metal_harbor_2p_ambient_particle_and_water_settings_signed_word) / (f32)metal_harbor_2p_ambient_particle_and_water_settings_signed_word;
    frame /= metal_harbor_2p_ambient_particle_and_water_settings_signed_word;
    colors += 5;

    for (row = 0; row < side; ++row) {
        s32 secondRow;
        register s32 firstRow = row + frame;
        if (firstRow >= side) {
            firstRow -= side;
        }
        firstRow *= side;
        secondRow = frame + 1;
        secondRow = row + secondRow;
        if (secondRow >= side) {
            secondRow -= side;
        }
        secondRow *= side;

        for (column = 0; column < side; ++column) {
            f32 x;
            f32 y;
            f32 z;
            Stage57Sample *sample;
            f32 displacement;
            s32 i;
            u32 color;
            word.word = output++->word = *source++;
            x = word.value;
            word.word = output++->word = *source++;
            y = word.value;
            word.word = output++->word = *source++;
            z = word.value;
            sample = samples;
            displacement = 0.0f;
            for (i = 0; i < count; ++i, ++sample) {
                f32 envelope;
                f32 dx;
                f32 distance;
                f32 dz;
                s32 age;
                Angle angle;
                dx = x - WaveCenterX(sample);
                dz = z - WaveCenterZ(sample);
                distance = sqrtf(dx * dx + dz * dz);
                age = (s32)(distance * metal_harbor_2p_water_wave_travel_rate);
                age = sample->age - age;
                angle = WavePhaseRate(sample) * age;

                if (age < 0) {
                    envelope = 0.0f;
                } else if (age < WaveDuration(sample)) {
                    envelope = 1.0f - (f32)age / (f32)WaveDuration(sample);
                } else {
                    envelope = 0.0f;
                }
                if (envelope != 0.0f) {
                    dx = envelope * njSin(angle) / (1.0f + distance * metal_harbor_2p_water_wave_falloff);
                    displacement += dx;
                    dx *= WaveAmplitude(sample);
                    if (dx > metal_harbor_2p_stage_camera_distance) {
                        dx = metal_harbor_2p_stage_camera_distance;
                    }
                    y = dx;
                }
            }

            output[-2].value = y;
            displacement *= 0.5f;
            if (displacement > 1.0f) {
                displacement = 1.0f;
            }
            if (displacement < 0.0f) {
                displacement = 0.0f;
            }

            ++source;
            color = InterpolatePackedColors(colors[(firstRow + column) * 4],
                                            colors[(secondRow + column) * 4], scroll);
            color = InterpolatePackedColors(color, 0xD0FFFFFFu, displacement);
            output++->word = color;
        }
    }
    output++->word = *source++;

    model = metal_harbor_2p_ninja_meshes_object_01.model;
    savedVertices = model->vlist;
    model->vlist = (s32 *)scratch;
    njSetTexture(&metal_harbor_2p_ninja_meshes_texture_list_01);
    textureFlags = model->plist[WATER_TEXTURE_FLAGS];
    textureFlags = (textureFlags & 0xC000) | ((sa2GameState.stageFrameCount >> 1) % 20);
    model->plist[WATER_TEXTURE_FLAGS] = textureFlags;
    njCnkCacheDrawModel(model);
    model->vlist = savedVertices;
}


#include <STAGE/sequence_private.h>

s32 metal_harbor_2p_water_wave_count;
Stage57Sample metal_harbor_water_block_state[5];

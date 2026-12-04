#include <MAIN/game_state.h>
#include <OBJECT/stage12_grid_wave_work_gc.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njtexture.h>

enum {
    WATER_MESH_VERTEX_COUNT = 121,
    WATER_TEXTURE_FLAGS = 7,
};

typedef struct WaterVertex {
    NJS_POINT3 position;
    u32 color;
} WaterVertex;
size_assert(WaterVertex, 16);

enum { WATER_MESH_WORDS = 2 + 4 * WATER_MESH_VERTEX_COUNT + 1 };

typedef union WaterVertexList {
    struct {
        u32 chunk;
        u32 range;
        WaterVertex vertices[WATER_MESH_VERTEX_COUNT];
        u32 end;
    } mesh;
    u32 words[WATER_MESH_WORDS];
} WaterVertexList;

typedef union WaterMeshWord {
    u32 bits;
    f32 coordinate;
} WaterMeshWord;
size_assert(WaterMeshWord, 4);
size_assert(WaterVertexList, 1948);
extern Stage12GridWave StageWaves[5];
extern int StageWaveCount;
extern f32 WaveTravelTimeScale;
extern f32 WaveDistanceFalloff;
extern f32 WaveHeightLimit;
extern s32 WaveColorScrollPeriod;
extern NJS_CNK_OBJECT WaveMeshObject;
extern NJS_TEXLIST WaveMeshTextures;
f32 sqrtf(f32);
u32 InterpolatePackedColors(u32 first, u32 second, f32 amount);

// TODO: Wave-loop scheduling and literal loads still differ from retail.
void DrawWeaponsBedWaves(void)
{
    s32 count = StageWaveCount;
    Stage12GridWave *samples = StageWaves;
    /* Ninja's shared vertex work area. Restore the model's source list after drawing. */
    WaterVertexList *scratch = (WaterVertexList *)0x80FFFE60u;
    const WaterVertexList *source = (const WaterVertexList *)WaveMeshObject.model->vlist;
    const u32 *inputWord = source->words;
    u32 *outputWord = scratch->words;
    const WaterVertex *colors = source->mesh.vertices;
    WaterVertex *output = scratch->mesh.vertices;
    WaterMeshWord word;
    s32 side;
    s32 frame;
    s32 phase;
    s32 row;
    s32 column;
    f32 scroll;
    NJS_CNK_MODEL *model;
    s32 *savedVertices;
    s16 textureFlags;

    *outputWord++ = *inputWord++;
    word.bits = *outputWord++ = *inputWord++;
    side = (s32)sqrtf((f32)(s32)(word.bits >> 16));
    frame = sa2GameState.stageFrameCount % (side * WaveColorScrollPeriod);
    phase = frame / WaveColorScrollPeriod;
    scroll = (f32)(frame - phase * WaveColorScrollPeriod) / (f32)WaveColorScrollPeriod;

    for (row = 0; row < side; ++row) {
        s32 firstRow = row + phase;
        s32 secondRow;
        if (firstRow >= side) {
            firstRow -= side;
        }
        firstRow *= side;
        secondRow = row + phase + 1;
        if (secondRow >= side) {
            secondRow -= side;
        }
        secondRow *= side;

        for (column = 0; column < side; ++column, ++output) {
            NJS_POINT3 position;
            f32 displacement = 0.0f;
            Stage12GridWave *sample = samples;
            s32 i;
            u32 color;

            word.bits = *outputWord++ = *inputWord++;
            position.x = word.coordinate;
            word.bits = *outputWord++ = *inputWord++;
            position.y = word.coordinate;
            word.bits = *outputWord++ = *inputWord++;
            position.z = word.coordinate;
            for (i = 0; i < count; ++i, ++sample) {
                f32 dx = position.x - sample->x;
                f32 dz = position.z - sample->z;
                f32 distance = sqrtf(dx * dx + dz * dz);
                s32 age = (s32)((u32)sample->age - (u32)(s32)(distance * WaveTravelTimeScale));
                Angle angle = (Angle)((u32)sample->angularRate * (u32)age);
                f32 envelope;

                if (age < 0) {
                    envelope = 0.0f;
                } else if (age < sample->lifetime) {
                    envelope = 1.0f - (f32)age / (f32)sample->lifetime;
                } else {
                    envelope = 0.0f;
                }
                if (envelope != 0.0f) {
                    f32 wave = envelope * njSin(angle) / (1.0f + distance * WaveDistanceFalloff);
                    displacement += wave;
                    wave *= sample->amplitude;
                    if (wave > WaveHeightLimit) {
                        wave = WaveHeightLimit;
                    }
                    position.y = wave;
                }
            }

            output->position.y = position.y;
            displacement *= 0.5f;
            if (displacement > 1.0f) {
                displacement = 1.0f;
            }
            if (displacement < 0.0f) {
                displacement = 0.0f;
            }

            color = InterpolatePackedColors(colors[firstRow + column].color,
                                colors[secondRow + column].color, scroll);
            ++inputWord; /* The two scrolling rows supply the new vertex color. */
            *outputWord++ = InterpolatePackedColors(color, 0xD0FFFFFFu, displacement);
        }
    }
    *outputWord = *inputWord;

    model = WaveMeshObject.model;
    savedVertices = model->vlist;
    model->vlist = (s32 *)scratch;
    njSetTexture(&WaveMeshTextures);
    textureFlags = model->plist[WATER_TEXTURE_FLAGS];
    textureFlags = (textureFlags & 0xC000) | ((sa2GameState.stageFrameCount >> 1) % 20);
    model->plist[WATER_TEXTURE_FLAGS] = textureFlags;
    njCnkCacheDrawModel(model);
    model->vlist = savedVertices;
}

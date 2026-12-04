#include "assets/boss_last1D/blended_radius_draw.inc"

typedef struct Model {
    unsigned char geometryAndCenter[0x14];
    float radius;
} Model;
extern Model shared_arena_runtime_settings_chunk_models[];
extern unsigned char groundMonitorBombfireTextureList[];
extern unsigned int shared_arena_runtime_settings_unsigned_words_1;
extern unsigned int shared_arena_runtime_settings_unsigned_words_2;
extern const float shared_blended_radius_draw_parameters[];
extern int njSetTexture(void *);
extern int njPushMatrixEx(void);
extern int njPopMatrixEx(void);
extern void njScale(void *, float, float, float);
extern unsigned int InterpolatePackedColors(unsigned int, unsigned int, float);
extern void DrawChunkWithReplacedColors(Model *, unsigned int);
void BlendedRadiusChunkDraw(float size, float frame) {
    float scale;
    float original;
    original = shared_arena_runtime_settings_chunk_models[0].radius;
    shared_arena_runtime_settings_chunk_models[0].radius = shared_blended_radius_draw_parameters[0] + size;
    scale = size / original;
    njSetTexture(groundMonitorBombfireTextureList);
    njPushMatrixEx();
    njScale(0, scale, scale, scale);
    DrawChunkWithReplacedColors(shared_arena_runtime_settings_chunk_models, InterpolatePackedColors(shared_arena_runtime_settings_unsigned_words_1, shared_arena_runtime_settings_unsigned_words_2, frame));
    njPopMatrixEx();
    shared_arena_runtime_settings_chunk_models[0].radius = original;
}

const float shared_blended_radius_draw_parameters[] = {
ASSET_shared_blended_radius_draw_parameters
};

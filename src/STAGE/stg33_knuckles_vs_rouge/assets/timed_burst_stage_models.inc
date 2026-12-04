/** Knuckles and Rouge arena bursts, with different particle patterns by impact type. */
#include "assets/stg33D/timed_burst_models.inc"

#include "src/STAGE/shared/assets/effects/explosions/timed_burst_models.inc"

/* Native timed burst model and object bindings. */

typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[3];
} UVChangeStrip3;
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[4];
} UVChangeStrip4;
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[5];
} UVChangeStrip5;
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[14];
} UVChangeStrip14;
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[26];
} UVChangeStrip26;
typedef struct {
    Sint16 stripnum;
    Sint16 stride;
    UVChangeStrip14 strip0;
    UVChangeStrip14 strip1;
    UVChangeStrip5 strip2;
    UVChangeStrip14 strip3;
    UVChangeStrip26 strip4;
    UVChangeStrip5 strip5;
    UVChangeStrip3 strip6;
    UVChangeStrip14 strip7;
    UVChangeStrip14 strip8;
    UVChangeStrip14 strip9;
    UVChangeStrip5 strip10;
    UVChangeStrip3 strip11;
    UVChangeStrip14 strip12;
    UVChangeStrip5 strip13;
    UVChangeStrip5 strip14;
    UVChangeStrip14 strip15;
    UVChangeStrip14 strip16;
    UVChangeStrip14 strip17;
    UVChangeStrip26 strip18;
    UVChangeStrip14 strip19;
    UVChangeStrip4 strip20;
    UVChangeStrip4 strip21;
    UVChangeStrip14 strip22;
    UVChangeStrip5 strip23;
} UVAttributeProgram;
extern NJS_CNK_MODEL TimedBurstModelTableSlot0;
#include <common/timed_burst.h>
extern NJS_CNK_MODEL TimedBurstModelTableSlot2;
extern UVAttributeProgram knuckles_vs_rouge_timed_burst_models_uvattribute_program;
#include <include/MAIN/chunk_texture_animation.h>

extern char TimedBurstTaskName[5];

UVAttributeProgram knuckles_vs_rouge_timed_burst_models_uvattribute_program = {
ASSET_knuckles_vs_rouge_timed_burst_models_uvattribute_program
};

ChunkMaterialAnimationGC TimedBurstMaterialAnimation = { 0x2u, 5u, 1u, NULL, (const ChunkAnimationKeys *)&knuckles_vs_rouge_timed_burst_models_uvattribute_program, NULL, NULL, NULL, 0, 0 };

char TimedBurstTaskName[5] __attribute__((aligned(4))) = "exec";

NJS_CNK_MODEL* TimedBurstModels[3] = { &TimedBurstModelTableSlot0, &TimedBurstModel, &TimedBurstModelTableSlot2 };

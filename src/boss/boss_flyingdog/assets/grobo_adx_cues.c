#include <samt/core.h>
#include <stddef.h>

typedef struct {
    s32 cue;
    s32 followupCue;
    s16 timer;
    s16 durationTailWord;
    s8 mode;
} GroboAdxCue;
size_assert(GroboAdxCue, 16);
static_assert(offsetof(GroboAdxCue, mode) == 12);

GroboAdxCue flying_dog_voice_sequence_adx_cues[3][3] = {
    {
        { 2091, 2092, 340, 30, 10 },
        { 2093, -1, 120, -1, 1 },
        { 2094, -1, 120, -1, 0 },
    },
    {
        { 2103, 2092, 360, 30, 10 },
        { 2104, -1, 120, -1, 1 },
        { 2105, -1, 120, -1, 0 },
    },
    {
        { 2098, 2092, 380, 30, 10 },
        { 2099, -1, 120, -1, 1 },
        { 2100, -1, 120, -1, 0 },
    },
};

char flying_dog_grobo_adx_exec_text[13] __attribute__((aligned(4))) = "GroboAdxExec";

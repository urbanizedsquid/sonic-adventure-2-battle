#include <sa2b_types.h>
#include <samt/sonic/task.h>

struct SavepointWork;

task *HINT_MESSAGE_TASK;
s32 HINT_MESSAGE_ENABLED __attribute__((aligned(8)));
task *HINT_TIMER_TASK;
s32 rotating_pickup_signed_word_state __attribute__((aligned(8)));
struct SavepointWork *SavepointCurrentWork __attribute__((aligned(8)));

#include "src/STAGE/stg27_lost_colony/assets/savepoint_scene_textures_and_chunk_stream.inc"

#include <savepoint_local.h>

task *HINT_MESSAGE_TASK;
s32 HINT_MESSAGE_ENABLED __attribute__((aligned(8)));
task *HINT_TIMER_TASK;
s32 rotating_pickup_signed_word_state __attribute__((aligned(8)));
SavepointWork *SavepointCurrentWork __attribute__((aligned(8)));

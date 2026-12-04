#include <sa2b_types.h>
#include <samt/sonic/task.h>

typedef struct SavepointWork SavepointWork;

task *HINT_MESSAGE_TASK;
s32 HINT_MESSAGE_ENABLED;
task *HINT_TIMER_TASK;
s32 rotating_pickup_signed_word_state __attribute__((aligned(8)));
SavepointWork *SavepointCurrentWork __attribute__((aligned(8)));

#include <samt/core.h>
#include <samt/sonic/task.h>
#include <savepoint_local.h>

task *HINT_MESSAGE_TASK;
s32 HINT_MESSAGE_ENABLED;
task *HINT_TIMER_TASK;
s32 rotating_pickup_signed_word_state ATTRIBUTE_ALIGN(8);
SavepointWork *SavepointCurrentWork ATTRIBUTE_ALIGN(8);

#include "src/STAGE/stg37_cannons_core_rouge/assets/savepoint_launcher_texture_and_polygons.inc"

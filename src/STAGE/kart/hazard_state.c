#include <sa2b_types.h>

u8 cart_race_archive_state_byte_storage_02;
u8 cart_race_archive_state_byte_storage_01;
u32 cart_hazard_state_word_values_2;
u32 cart_hazard_state_word_values;

/** Downloaded course buffer backing the configuration, placements, scenery and kart assets. */
char cart_archive_storage_characters[0x19018] __attribute__((aligned(8)));

#include <STAGE/kart/cart_race_records_gc.h>

int tracking_hazard_word_state = 0;
CartStageStateGC course_gate_runtime_block_state;

#include <sa2b_types.h>

/* The selector clears this workspace word by word before event playback. */
u32 event_playback_work_word_values[218];

static_assert(sizeof(event_playback_work_word_values) == 0x368);

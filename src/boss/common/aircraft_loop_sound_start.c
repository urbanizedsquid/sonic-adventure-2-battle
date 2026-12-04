#include <OBJECT/reuse/aircraft_loop_sound_start.h>

void UpdateGroboTimedAircraftSound(task *tp);

#if defined(AIRCRAFT_LOOP_SOUND_VARIANT_BIG_FOOT)
DEFINE_AIRCRAFT_LOOP_SOUND_START(StartBigFootAircraftLoop, UpdateGroboTimedAircraftSound)
#else
DEFINE_AIRCRAFT_LOOP_SOUND_START(CreateGroboAircraftLoop, UpdateGroboTimedAircraftSound)
#endif

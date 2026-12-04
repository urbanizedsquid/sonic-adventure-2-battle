#ifndef EVENT_PLAYBACK_REGISTRATION_H
#define EVENT_PLAYBACK_REGISTRATION_H

#include <samt/sonic/file_ctl.h>

typedef struct EventPlaybackRegistration {
    SUBPRG_HEADER header;
    u32 reserved;
} EventPlaybackRegistration;

size_assert(EventPlaybackRegistration, 0x1C);

extern EventPlaybackRegistration EventPlaybackManagerEventPlaybackRegistration;

#endif

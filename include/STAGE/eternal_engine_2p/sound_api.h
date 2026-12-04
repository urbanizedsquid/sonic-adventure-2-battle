#ifndef ETERNAL_ENGINE_2P_SOUND_API_H
#define ETERNAL_ENGINE_2P_SOUND_API_H

#include <STAGE/eternal_engine_2p/platform.h>

s8 SE_Call(s32, const void *, s32, s16);
s8 SE_CallAtPoint(s32, const void *, s32, s16, const NJS_POINT3 *);
s8 SE_CallV2_Timer(s32, const void *, s32, s16, s32, const NJS_POINT3 *);

#endif

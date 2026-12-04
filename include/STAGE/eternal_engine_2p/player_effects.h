#ifndef ETERNAL_ENGINE_2P_PLAYER_EFFECTS_H
#define ETERNAL_ENGINE_2P_PLAYER_EFFECTS_H

#include <STAGE/eternal_engine_2p/platform.h>

/* The stage installs three player hooks and the capture-provider prefix. */
typedef struct StagePlayerCallbacks {
 void (*scatter)(s32); void *effect04; void (*addIcon)(int,int);
 task *(*object0C)(NJS_POINT3 *,s8,s8); task *(*object10)(s32,s32);
 void *effect14;
 void *effect18;
 task *(*object1C)(const NJS_POINT3 *,const NJS_VECTOR *,f32);
 taskwk *(*effect20)(f32,f32,f32,f32,u8,f32);
 void (*effect24)(const NJS_POINT3 *,const Angle3 *,f32,f32);
 void (*pulse)(f32,f32); s32 (*query)(void);
} StagePlayerCallbacks;
extern StagePlayerCallbacks stagePlayerEffectCallbacks;
size_assert(StagePlayerCallbacks,48);
static_assert(OFFSET_OF(StagePlayerCallbacks,addIcon)==8);
static_assert(OFFSET_OF(StagePlayerCallbacks,pulse)==40);

#endif

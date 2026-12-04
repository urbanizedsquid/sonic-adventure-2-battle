#ifndef ETERNAL_ENGINE_2P_INFLUENCE_H
#define ETERNAL_ENGINE_2P_INFLUENCE_H

#include <STAGE/eternal_engine_2p/platform.h>

typedef struct StageInfluenceResult {
 s32 flags; union { NJS_VECTOR direction; f32 directionComponents[3]; }; NJS_VECTOR target;
} StageInfluenceResult;
size_assert(StageInfluenceResult,28);
typedef StageInfluenceResult OMOCHAO_REGION;

#endif

#ifndef COMMON_LOBBY_TWO_MODEL_DRAW_H
#define COMMON_LOBBY_TWO_MODEL_DRAW_H
#include <common/lobby_layered_chunk.h>

extern const NJS_CNK_OBJECT al_lobby_al_lobby_object_17;
extern const f32 lobbyNeutralGateSecondModelOffsetX[1];
extern const f32 lobbyNeutralGateSecondModelOffsetY[1];
extern const f32 lobbyNeutralGateSecondModelOffsetZ[1];
size_assert(lobbyNeutralGateSecondModelOffsetX,4);
size_assert(lobbyNeutralGateSecondModelOffsetY,4);
size_assert(lobbyNeutralGateSecondModelOffsetZ,4);
void ALO_LobbyGateNeutDisplay(task *);
#endif

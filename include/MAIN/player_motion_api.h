#ifndef MAIN_PLAYER_MOTION_API_H
#define MAIN_PLAYER_MOTION_API_H

#include <samt/sonic/player.h>

void RestorePlayerActionPlayback(mtnwk *work);
void player_stand(taskwk *work, motionwk *motion, playerwk *state);

#endif

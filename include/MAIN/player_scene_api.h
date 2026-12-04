#ifndef MAIN_PLAYER_SCENE_API_H
#define MAIN_PLAYER_SCENE_API_H
#include <types.h>
struct task;
struct njpt3;

struct task;
extern struct task *playerMissedTaskParent;
void SetPlayerDirectedLaunch(s32,f32,const struct njpt3 *);
void KillPlayer(s32);
#endif

#ifndef BIOLIZARD_PLAYER_MOTION_TABLE_H
#define BIOLIZARD_PLAYER_MOTION_TABLE_H

#include <MAIN/player_resource_tables_gc.h>
#include <stddef.h>

extern playermot boss_last1_ginja_scene_playermot_values[];

size_assert(playermot, 8);
static_assert(offsetof(playermot, idx) == 0);
static_assert(offsetof(playermot, num) == 2);
static_assert(offsetof(playermot, mot) == 4);

#endif




#include <samt/core.h>
#include <samt/sonic/player.h>
#include <MAIN/player_resource_tables_gc.h>
#include <stddef.h>

size_assert(playermot, 8);
static_assert(offsetof(playermot, idx) == 0);
static_assert(offsetof(playermot, num) == 2);
static_assert(offsetof(playermot, mot) == 4);
extern playermot egg_quarters_player_motion_shutdown_table[];

#include <MAIN/player_motion_api.h>


void InstallStagePlayerMotionTable(void)
{
    playermot *entry = egg_quarters_player_motion_shutdown_table;
    for (;; entry++) {
        if (entry->idx == -1)
            break;
        if (entry->idx >= 0 && entry->idx < 300 && !playerMotionCatalog[entry->idx].mot) {
            NJS_MOTION *data = entry->mot;
            playerMotionCatalog[entry->idx].num = entry->num;
            playerMotionCatalog[entry->idx].mot = data;
        }
    }
}

void PlayerMotionShutdown(void)
{
    const playermot *entry = egg_quarters_player_motion_shutdown_table;
    playerwk *player;
    if ((player = playerpwp[0]) != NULL) {
        RestorePlayerActionPlayback(&player->m);
        playerpwp[player->player]->m.flag |= 4;
        player_stand(playertwp[0], playermwp[0], player);
    }
    player = playerpwp[1];
    if (player != NULL) {
        RestorePlayerActionPlayback(&player->m);
        playerpwp[player->player]->m.flag |= 4;
        player_stand(playertwp[1], playermwp[1], player);
    }
    {
        int i;
        for (i = 0;; i++) {
            if (entry[i].idx == -1)
                break;
            if (entry[i].idx >= 0 && entry[i].idx < 300 &&
                playerMotionCatalog[entry[i].idx].mot == entry[i].mot) {
                playerMotionCatalog[entry[i].idx].mot = NULL;
                playerMotionCatalog[entry[i].idx].num = 0;
            }
        }
    }
}

#include <samt/core.h>
#include <samt/ninja/njmotion.h>
#include <samt/sonic/player_resource_records.h>

size_assert(playermot, 8);
extern NJS_MOTION egg_quarters_collision_shape_motion_1;

extern NJS_MOTION egg_quarters_collision_shape_motion_2;

extern NJS_MOTION egg_quarters_collision_shape_motion_6;

extern NJS_MOTION egg_quarters_collision_shape_motion_4;

extern NJS_MOTION egg_quarters_collision_shape_motion_5;

extern NJS_MOTION egg_quarters_collision_shape_motion_7;

extern NJS_MOTION egg_quarters_collision_shape_motion_8;

extern NJS_MOTION egg_quarters_collision_shape_motion_3;

extern NJS_MOTION egg_quarters_collision_shape_motion_12;

extern NJS_MOTION egg_quarters_collision_shape_motion_10;

extern NJS_MOTION egg_quarters_collision_shape_motion_11;

extern NJS_MOTION egg_quarters_collision_shape_motion_13;

extern NJS_MOTION egg_quarters_collision_shape_motion_14;

extern NJS_MOTION egg_quarters_collision_shape_motion_9;

playermot egg_quarters_player_motion_shutdown_table[15] = {
    {86, 62, &egg_quarters_collision_shape_motion_1},
    {216, 62, &egg_quarters_collision_shape_motion_2},
    {117, 62, &egg_quarters_collision_shape_motion_6},
    {118, 62, &egg_quarters_collision_shape_motion_4},
    {119, 62, &egg_quarters_collision_shape_motion_5},
    {120, 62, &egg_quarters_collision_shape_motion_7},
    {121, 62, &egg_quarters_collision_shape_motion_8},
    {122, 62, &egg_quarters_collision_shape_motion_3},
    {182, 62, &egg_quarters_collision_shape_motion_12},
    {183, 62, &egg_quarters_collision_shape_motion_10},
    {184, 62, &egg_quarters_collision_shape_motion_11},
    {185, 62, &egg_quarters_collision_shape_motion_13},
    {186, 62, &egg_quarters_collision_shape_motion_14},
    {187, 62, &egg_quarters_collision_shape_motion_9},
    {-1, 0, NULL},
};

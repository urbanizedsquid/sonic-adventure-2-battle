#include "src/STAGE/stg40_final_chase/assets/player_motion_lifecycle_resources.inc"

#include <samt/core.h>
#include <samt/sonic/player.h>
#include <MAIN/player_resource_tables_gc.h>

size_assert(playermot, 8);
extern playermot StagePlayerMotionTable[];

#include <MAIN/player_motion_api.h>


/** Fills vacant player animation slots with motions needed by the stage. */
void RegisterStagePlayerMotions(void)
{
    const playermot *entries = StagePlayerMotionTable;
    int i;

    for (i = 0;; ++i) {
        if (entries[i].idx == -1)
            break;
        if (entries[i].idx >= 0 && entries[i].idx < 300 &&
            playerMotionCatalog[entries[i].idx].mot == NULL) {
            NJS_MOTION *motion = entries[i].mot;

            playerMotionCatalog[entries[i].idx].num = entries[i].num;
            playerMotionCatalog[entries[i].idx].mot = motion;
        }
    }
}

/** Returns active players to standing before removing this stage's animation overrides. */
void UnregisterStagePlayerMotions(void)
{
    const playermot *entries = StagePlayerMotionTable;
    playerwk *player;
    int i;

    player = playerpwp[0];
    if (player) {
        RestorePlayerActionPlayback(&player->m);
        playerpwp[player->player]->m.flag |= 4;
        player_stand(playertwp[0], playermwp[0], player);
    }

    player = playerpwp[1];
    if (player) {
        RestorePlayerActionPlayback(&player->m);
        playerpwp[player->player]->m.flag |= 4;
        player_stand(playertwp[1], playermwp[1], player);
    }

    for (i = 0;; ++i) {
        if (entries[i].idx == -1)
            break;
        if (entries[i].idx >= 0 && entries[i].idx < 300 &&
            playerMotionCatalog[entries[i].idx].mot == entries[i].mot) {
            playerMotionCatalog[entries[i].idx].mot = NULL;
            playerMotionCatalog[entries[i].idx].num = 0;
        }
    }
}

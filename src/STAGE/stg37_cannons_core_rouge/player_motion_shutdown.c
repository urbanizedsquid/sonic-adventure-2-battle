#include "src/STAGE/stg37_cannons_core_rouge/assets/player_motion_shutdown_resources.inc"


/* Original module aliases and, where present, code-owned runtime state. */

#include <samt/core.h>
#include <samt/sonic/player.h>
#include <MAIN/player_resource_tables_gc.h>
#include <stddef.h>

size_assert(playermot, 8);
static_assert(offsetof(playermot, idx) == 0);
static_assert(offsetof(playermot, num) == 2);
static_assert(offsetof(playermot, mot) == 4);
extern playermot CannonsCoreRougePlayerMotionShutdownTable[];

#include <MAIN/player_motion_api.h>


void RegisterStagePlayerMotions(void)
{
    playermot *entry = CannonsCoreRougePlayerMotionShutdownTable;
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
    const playermot *entry = CannonsCoreRougePlayerMotionShutdownTable;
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


extern NJS_MOTION cannons_core_rouge_keyframe_motion_bank_motion_04;
extern NJS_MOTION cannons_core_rouge_keyframe_motion_bank_motion_02;
extern NJS_MOTION cannons_core_rouge_keyframe_motion_bank_motion_03;
extern NJS_MOTION cannons_core_rouge_keyframe_motion_bank_motion_05;
extern NJS_MOTION cannons_core_rouge_keyframe_motion_bank_motion_06;
extern NJS_MOTION cannons_core_rouge_keyframe_motion_bank_motion_01;

playermot CannonsCoreRougePlayerMotionShutdownTable[7] = {
    {182, 62, &cannons_core_rouge_keyframe_motion_bank_motion_04},
    {183, 62, &cannons_core_rouge_keyframe_motion_bank_motion_02},
    {184, 62, &cannons_core_rouge_keyframe_motion_bank_motion_03},
    {185, 62, &cannons_core_rouge_keyframe_motion_bank_motion_05},
    {186, 62, &cannons_core_rouge_keyframe_motion_bank_motion_06},
    {187, 62, &cannons_core_rouge_keyframe_motion_bank_motion_01},
    {-1, 0, NULL},
};

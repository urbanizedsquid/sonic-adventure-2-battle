#include <MAIN/player_resource_tables_gc.h>

extern playermot CannonsCoreKnucklesPlayerMotionShutdownTable[];

void ResetStagePlayerMotions(void)
{
    const playermot *entry = CannonsCoreKnucklesPlayerMotionShutdownTable;

    for (;; entry++) {
        if (entry->idx == -1)
            break;
        if (entry->idx >= 0 && entry->idx < 300 && !playerMotionCatalog[entry->idx].mot) {
            struct njmot *motion = entry->mot;
            playerMotionCatalog[entry->idx].num = entry->num;
            playerMotionCatalog[entry->idx].mot = motion;
        }
    }
}


#include <samt/core.h>
#include <samt/sonic/player.h>
#include <MAIN/player_resource_tables_gc.h>
#include <stddef.h>

size_assert(playermot, 8);
static_assert(offsetof(playermot, idx) == 0);
static_assert(offsetof(playermot, num) == 2);
static_assert(offsetof(playermot, mot) == 4);

#include <MAIN/player_motion_api.h>

void PlayerMotionShutdown(void)
{
    const playermot *entry = CannonsCoreKnucklesPlayerMotionShutdownTable;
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

#undef PlayerMotionShutdown

#include "sa2b_types.h"
#include "samt/sonic/file_ctl.h"
#include <STAGE/stg38_cannons_core_knuckles/scene_resources_private.h>


#include <Dolphin/OS/OSError.h>

void _prolog(void);
void report_module(void);
void _prolog(void) { SetActiveSubprogram(&CannonsCoreKnucklesBackgroundClipAndLightsSubprgHeader); }

void _epilog(void)
{
}
#include "assets/stg38D/player_motion_shutdown.inc"


#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"


NJS_MKEY_F cannons_core_knuckles_six_skeletal_motions_float_keys_01[9] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_float_keys_01
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_01[9] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_01
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_02[9] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_02
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_03[9] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_03
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_04[9] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_04
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_05[9] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_05
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_06[9] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_06
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_07[9] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_07
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_08[9] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_08
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_09[9] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_09
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_10[9] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_10
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_11[8] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_11
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_12[9] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_12
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_13[9] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_13
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_14[5] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_14
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_15[9] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_15
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_16[9] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_16
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_17[9] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_17
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_18[9] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_18
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_19[9] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_19
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_20[9] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_20
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_21[9] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_21
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_22[9] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_22
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_23[9] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_23
};

NJS_MDATA2 cannons_core_knuckles_six_skeletal_motions_01_motion_tracks[62] = {
#include "assets/stg38D/cannons_core_knuckles_six_skeletal_motions_01_motion_tracks.inc"
    cannons_core_knuckles_six_skeletal_motions_01_motion_tracks_fields_0(cannons_core_knuckles_six_skeletal_motions_float_keys_01, cannons_core_knuckles_six_skeletal_motions_angle_keys_01, cannons_core_knuckles_six_skeletal_motions_angle_keys_02, cannons_core_knuckles_six_skeletal_motions_angle_keys_03, cannons_core_knuckles_six_skeletal_motions_angle_keys_04, cannons_core_knuckles_six_skeletal_motions_angle_keys_05, cannons_core_knuckles_six_skeletal_motions_angle_keys_06, cannons_core_knuckles_six_skeletal_motions_angle_keys_07, cannons_core_knuckles_six_skeletal_motions_angle_keys_08, cannons_core_knuckles_six_skeletal_motions_angle_keys_09, cannons_core_knuckles_six_skeletal_motions_angle_keys_10, cannons_core_knuckles_six_skeletal_motions_angle_keys_11, cannons_core_knuckles_six_skeletal_motions_angle_keys_12, cannons_core_knuckles_six_skeletal_motions_angle_keys_13, cannons_core_knuckles_six_skeletal_motions_angle_keys_14, cannons_core_knuckles_six_skeletal_motions_angle_keys_15, cannons_core_knuckles_six_skeletal_motions_angle_keys_16, cannons_core_knuckles_six_skeletal_motions_angle_keys_17, cannons_core_knuckles_six_skeletal_motions_angle_keys_18, cannons_core_knuckles_six_skeletal_motions_angle_keys_19, cannons_core_knuckles_six_skeletal_motions_angle_keys_20, cannons_core_knuckles_six_skeletal_motions_angle_keys_21, cannons_core_knuckles_six_skeletal_motions_angle_keys_22, cannons_core_knuckles_six_skeletal_motions_angle_keys_23)
};

NJS_MOTION cannons_core_knuckles_six_skeletal_motions_motion_01 = {
#include "assets/stg38D/cannons_core_knuckles_six_skeletal_motions_motion_01.inc"
    cannons_core_knuckles_six_skeletal_motions_motion_01_fields_0(cannons_core_knuckles_six_skeletal_motions_01_motion_tracks)
};

NJS_MKEY_F cannons_core_knuckles_six_skeletal_motions_float_keys_02[8] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_float_keys_02
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_24[8] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_24
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_25[8] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_25
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_26[8] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_26
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_27[8] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_27
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_28[8] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_28
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_29[6] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_29
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_30[8] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_30
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_31[8] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_31
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_32[8] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_32
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_33[8] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_33
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_34[5] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_34
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_35[8] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_35
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_36[8] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_36
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_37[5] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_37
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_38[8] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_38
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_39[5] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_39
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_40[5] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_40
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_41[8] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_41
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_42[8] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_42
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_43[8] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_43
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_44[5] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_44
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_45[5] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_45
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_46[8] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_46
};

NJS_MDATA2 cannons_core_knuckles_six_skeletal_motions_02_motion_tracks[62] = {
#include "assets/stg38D/cannons_core_knuckles_six_skeletal_motions_02_motion_tracks.inc"
    cannons_core_knuckles_six_skeletal_motions_02_motion_tracks_fields_0(cannons_core_knuckles_six_skeletal_motions_float_keys_02, cannons_core_knuckles_six_skeletal_motions_angle_keys_24, cannons_core_knuckles_six_skeletal_motions_angle_keys_25, cannons_core_knuckles_six_skeletal_motions_angle_keys_26, cannons_core_knuckles_six_skeletal_motions_angle_keys_27, cannons_core_knuckles_six_skeletal_motions_angle_keys_28, cannons_core_knuckles_six_skeletal_motions_angle_keys_29, cannons_core_knuckles_six_skeletal_motions_angle_keys_30, cannons_core_knuckles_six_skeletal_motions_angle_keys_31, cannons_core_knuckles_six_skeletal_motions_angle_keys_32, cannons_core_knuckles_six_skeletal_motions_angle_keys_33, cannons_core_knuckles_six_skeletal_motions_angle_keys_34, cannons_core_knuckles_six_skeletal_motions_angle_keys_35, cannons_core_knuckles_six_skeletal_motions_angle_keys_36, cannons_core_knuckles_six_skeletal_motions_angle_keys_37, cannons_core_knuckles_six_skeletal_motions_angle_keys_38, cannons_core_knuckles_six_skeletal_motions_angle_keys_39, cannons_core_knuckles_six_skeletal_motions_angle_keys_40, cannons_core_knuckles_six_skeletal_motions_angle_keys_41, cannons_core_knuckles_six_skeletal_motions_angle_keys_42, cannons_core_knuckles_six_skeletal_motions_angle_keys_43, cannons_core_knuckles_six_skeletal_motions_angle_keys_44, cannons_core_knuckles_six_skeletal_motions_angle_keys_45, cannons_core_knuckles_six_skeletal_motions_angle_keys_46)
};

NJS_MOTION cannons_core_knuckles_six_skeletal_motions_motion_02 = {
#include "assets/stg38D/cannons_core_knuckles_six_skeletal_motions_motion_02.inc"
    cannons_core_knuckles_six_skeletal_motions_motion_02_fields_0(cannons_core_knuckles_six_skeletal_motions_02_motion_tracks)
};

NJS_MKEY_F cannons_core_knuckles_six_skeletal_motions_float_keys_03[4] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_float_keys_03
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_47[4] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_47
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_48[4] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_48
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_49[4] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_49
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_50[4] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_50
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_51[4] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_51
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_52[4] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_52
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_53[4] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_53
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_54[4] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_54
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_55[4] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_55
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_56[4] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_56
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_57[4] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_57
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_58[4] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_58
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_59[4] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_59
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_60[4] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_60
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_61[4] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_61
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_62[4] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_62
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_63[4] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_63
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_64[4] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_64
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_65[4] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_65
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_66[2] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_66
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_67[2] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_67
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_68[4] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_68
};

NJS_MDATA2 cannons_core_knuckles_six_skeletal_motions_03_motion_tracks[62] = {
#include "assets/stg38D/cannons_core_knuckles_six_skeletal_motions_03_motion_tracks.inc"
    cannons_core_knuckles_six_skeletal_motions_03_motion_tracks_fields_0(cannons_core_knuckles_six_skeletal_motions_float_keys_03, cannons_core_knuckles_six_skeletal_motions_angle_keys_47, cannons_core_knuckles_six_skeletal_motions_angle_keys_48, cannons_core_knuckles_six_skeletal_motions_angle_keys_49, cannons_core_knuckles_six_skeletal_motions_angle_keys_50, cannons_core_knuckles_six_skeletal_motions_angle_keys_51, cannons_core_knuckles_six_skeletal_motions_angle_keys_52, cannons_core_knuckles_six_skeletal_motions_angle_keys_53, cannons_core_knuckles_six_skeletal_motions_angle_keys_54, cannons_core_knuckles_six_skeletal_motions_angle_keys_55, cannons_core_knuckles_six_skeletal_motions_angle_keys_56, cannons_core_knuckles_six_skeletal_motions_angle_keys_57, cannons_core_knuckles_six_skeletal_motions_angle_keys_58, cannons_core_knuckles_six_skeletal_motions_angle_keys_59, cannons_core_knuckles_six_skeletal_motions_angle_keys_60, cannons_core_knuckles_six_skeletal_motions_angle_keys_61, cannons_core_knuckles_six_skeletal_motions_angle_keys_62, cannons_core_knuckles_six_skeletal_motions_angle_keys_63, cannons_core_knuckles_six_skeletal_motions_angle_keys_64, cannons_core_knuckles_six_skeletal_motions_angle_keys_65, cannons_core_knuckles_six_skeletal_motions_angle_keys_66, cannons_core_knuckles_six_skeletal_motions_angle_keys_67, cannons_core_knuckles_six_skeletal_motions_angle_keys_68)
};

NJS_MOTION cannons_core_knuckles_six_skeletal_motions_motion_03 = {
#include "assets/stg38D/cannons_core_knuckles_six_skeletal_motions_motion_03.inc"
    cannons_core_knuckles_six_skeletal_motions_motion_03_fields_0(cannons_core_knuckles_six_skeletal_motions_03_motion_tracks)
};

NJS_MKEY_F cannons_core_knuckles_six_skeletal_motions_float_keys_04[16] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_float_keys_04
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_69[16] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_69
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_70[16] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_70
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_71[16] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_71
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_72[16] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_72
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_73[16] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_73
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_74[12] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_74
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_75[16] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_75
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_76[16] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_76
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_77[16] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_77
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_78[16] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_78
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_79[12] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_79
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_80[16] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_80
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_81[16] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_81
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_82[16] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_82
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_83[12] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_83
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_84[16] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_84
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_85[16] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_85
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_86[16] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_86
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_87[16] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_87
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_88[16] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_88
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_89[16] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_89
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_90[16] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_90
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_91[16] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_91
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_92[16] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_92
};

NJS_MDATA2 cannons_core_knuckles_six_skeletal_motions_04_motion_tracks[62] = {
#include "assets/stg38D/cannons_core_knuckles_six_skeletal_motions_04_motion_tracks.inc"
    cannons_core_knuckles_six_skeletal_motions_04_motion_tracks_fields_0(cannons_core_knuckles_six_skeletal_motions_float_keys_04, cannons_core_knuckles_six_skeletal_motions_angle_keys_69, cannons_core_knuckles_six_skeletal_motions_angle_keys_70, cannons_core_knuckles_six_skeletal_motions_angle_keys_71, cannons_core_knuckles_six_skeletal_motions_angle_keys_72, cannons_core_knuckles_six_skeletal_motions_angle_keys_73, cannons_core_knuckles_six_skeletal_motions_angle_keys_74, cannons_core_knuckles_six_skeletal_motions_angle_keys_75, cannons_core_knuckles_six_skeletal_motions_angle_keys_76, cannons_core_knuckles_six_skeletal_motions_angle_keys_77, cannons_core_knuckles_six_skeletal_motions_angle_keys_78, cannons_core_knuckles_six_skeletal_motions_angle_keys_79, cannons_core_knuckles_six_skeletal_motions_angle_keys_80, cannons_core_knuckles_six_skeletal_motions_angle_keys_81, cannons_core_knuckles_six_skeletal_motions_angle_keys_82, cannons_core_knuckles_six_skeletal_motions_angle_keys_83, cannons_core_knuckles_six_skeletal_motions_angle_keys_84, cannons_core_knuckles_six_skeletal_motions_angle_keys_85, cannons_core_knuckles_six_skeletal_motions_angle_keys_86, cannons_core_knuckles_six_skeletal_motions_angle_keys_87, cannons_core_knuckles_six_skeletal_motions_angle_keys_88, cannons_core_knuckles_six_skeletal_motions_angle_keys_89, cannons_core_knuckles_six_skeletal_motions_angle_keys_90, cannons_core_knuckles_six_skeletal_motions_angle_keys_91, cannons_core_knuckles_six_skeletal_motions_angle_keys_92)
};

NJS_MOTION cannons_core_knuckles_six_skeletal_motions_motion_04 = {
#include "assets/stg38D/cannons_core_knuckles_six_skeletal_motions_motion_04.inc"
    cannons_core_knuckles_six_skeletal_motions_motion_04_fields_0(cannons_core_knuckles_six_skeletal_motions_04_motion_tracks)
};

NJS_MKEY_F cannons_core_knuckles_six_skeletal_motions_float_keys_05[2] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_float_keys_05
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_93[8] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_93
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_94[8] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_94
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_95[8] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_95
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_96[8] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_96
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_97[8] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_97
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_98[8] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_98
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_99[8] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_99
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_100[8] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_100
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_101[8] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_101
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_102[8] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_102
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_103[8] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_103
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_104[8] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_104
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_105[8] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_105
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_106[8] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_106
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_107[8] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_107
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_108[8] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_108
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_109[8] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_109
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_110[8] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_110
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_111[8] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_111
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_112[8] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_112
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_113[8] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_113
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_114[8] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_114
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_115[8] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_115
};

NJS_MDATA2 cannons_core_knuckles_six_skeletal_motions_05_motion_tracks[62] = {
#include "assets/stg38D/cannons_core_knuckles_six_skeletal_motions_05_motion_tracks.inc"
    cannons_core_knuckles_six_skeletal_motions_05_motion_tracks_fields_0(cannons_core_knuckles_six_skeletal_motions_float_keys_05, cannons_core_knuckles_six_skeletal_motions_angle_keys_93, cannons_core_knuckles_six_skeletal_motions_angle_keys_94, cannons_core_knuckles_six_skeletal_motions_angle_keys_95, cannons_core_knuckles_six_skeletal_motions_angle_keys_96, cannons_core_knuckles_six_skeletal_motions_angle_keys_97, cannons_core_knuckles_six_skeletal_motions_angle_keys_98, cannons_core_knuckles_six_skeletal_motions_angle_keys_99, cannons_core_knuckles_six_skeletal_motions_angle_keys_100, cannons_core_knuckles_six_skeletal_motions_angle_keys_101, cannons_core_knuckles_six_skeletal_motions_angle_keys_102, cannons_core_knuckles_six_skeletal_motions_angle_keys_103, cannons_core_knuckles_six_skeletal_motions_angle_keys_104, cannons_core_knuckles_six_skeletal_motions_angle_keys_105, cannons_core_knuckles_six_skeletal_motions_angle_keys_106, cannons_core_knuckles_six_skeletal_motions_angle_keys_107, cannons_core_knuckles_six_skeletal_motions_angle_keys_108, cannons_core_knuckles_six_skeletal_motions_angle_keys_109, cannons_core_knuckles_six_skeletal_motions_angle_keys_110, cannons_core_knuckles_six_skeletal_motions_angle_keys_111, cannons_core_knuckles_six_skeletal_motions_angle_keys_112, cannons_core_knuckles_six_skeletal_motions_angle_keys_113, cannons_core_knuckles_six_skeletal_motions_angle_keys_114, cannons_core_knuckles_six_skeletal_motions_angle_keys_115)
};

NJS_MOTION cannons_core_knuckles_six_skeletal_motions_motion_05 = {
#include "assets/stg38D/cannons_core_knuckles_six_skeletal_motions_motion_05.inc"
    cannons_core_knuckles_six_skeletal_motions_motion_05_fields_0(cannons_core_knuckles_six_skeletal_motions_05_motion_tracks)
};

NJS_MKEY_F cannons_core_knuckles_six_skeletal_motions_float_keys_06[8] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_float_keys_06
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_116[2] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_116
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_117[8] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_117
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_118[8] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_118
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_119[8] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_119
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_120[8] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_120
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_121[8] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_121
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_122[8] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_122
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_123[8] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_123
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_124[8] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_124
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_125[8] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_125
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_126[2] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_126
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_127[8] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_127
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_128[7] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_128
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_129[8] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_129
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_130[2] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_130
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_131[2] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_131
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_132[8] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_132
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_133[8] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_133
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_134[8] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_134
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_135[8] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_135
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_136[8] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_136
};

NJS_MKEY_A cannons_core_knuckles_six_skeletal_motions_angle_keys_137[8] = {
ASSET_cannons_core_knuckles_six_skeletal_motions_angle_keys_137
};

NJS_MDATA2 cannons_core_knuckles_six_skeletal_motions_06_motion_tracks[62] = {
#include "assets/stg38D/cannons_core_knuckles_six_skeletal_motions_06_motion_tracks.inc"
    cannons_core_knuckles_six_skeletal_motions_06_motion_tracks_fields_0(cannons_core_knuckles_six_skeletal_motions_float_keys_06, cannons_core_knuckles_six_skeletal_motions_angle_keys_116, cannons_core_knuckles_six_skeletal_motions_angle_keys_117, cannons_core_knuckles_six_skeletal_motions_angle_keys_118, cannons_core_knuckles_six_skeletal_motions_angle_keys_119, cannons_core_knuckles_six_skeletal_motions_angle_keys_120, cannons_core_knuckles_six_skeletal_motions_angle_keys_121, cannons_core_knuckles_six_skeletal_motions_angle_keys_122, cannons_core_knuckles_six_skeletal_motions_angle_keys_123, cannons_core_knuckles_six_skeletal_motions_angle_keys_124, cannons_core_knuckles_six_skeletal_motions_angle_keys_125, cannons_core_knuckles_six_skeletal_motions_angle_keys_126, cannons_core_knuckles_six_skeletal_motions_angle_keys_127, cannons_core_knuckles_six_skeletal_motions_angle_keys_128, cannons_core_knuckles_six_skeletal_motions_angle_keys_129, cannons_core_knuckles_six_skeletal_motions_angle_keys_130, cannons_core_knuckles_six_skeletal_motions_angle_keys_131, cannons_core_knuckles_six_skeletal_motions_angle_keys_132, cannons_core_knuckles_six_skeletal_motions_angle_keys_133, cannons_core_knuckles_six_skeletal_motions_angle_keys_134, cannons_core_knuckles_six_skeletal_motions_angle_keys_135, cannons_core_knuckles_six_skeletal_motions_angle_keys_136, cannons_core_knuckles_six_skeletal_motions_angle_keys_137)
};

NJS_MOTION cannons_core_knuckles_six_skeletal_motions_motion_06 = {
#include "assets/stg38D/cannons_core_knuckles_six_skeletal_motions_motion_06.inc"
    cannons_core_knuckles_six_skeletal_motions_motion_06_fields_0(cannons_core_knuckles_six_skeletal_motions_06_motion_tracks)
};

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#include "samt/sonic/player_resource_records.h"


playermot CannonsCoreKnucklesPlayerMotionShutdownTable[7] = {
    { 117, 62, &cannons_core_knuckles_six_skeletal_motions_motion_04 },
    { 118, 62, &cannons_core_knuckles_six_skeletal_motions_motion_02 },
    { 119, 62, &cannons_core_knuckles_six_skeletal_motions_motion_03 },
    { 120, 62, &cannons_core_knuckles_six_skeletal_motions_motion_05 },
    { 121, 62, &cannons_core_knuckles_six_skeletal_motions_motion_06 },
    { 122, 62, &cannons_core_knuckles_six_skeletal_motions_motion_01 },
    { -1, 0, NULL },
};

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
extern NJS_TEXNAME EfftexCommonTextureNames[121];
extern NJS_TEXLIST EfftexCommonTextures;

char cannons_core_knuckles_ninja_meshes_bombfire_texture_name[9] __attribute__((aligned(4))) = "bombfire";

char cannons_core_knuckles_ninja_meshes_itemp_10ring_texture_name[13] __attribute__((aligned(4))) = "itemp_10ring";

char cannons_core_knuckles_ninja_meshes_itemp_1up_texture_name[10] __attribute__((aligned(4))) = "itemp_1up";

char cannons_core_knuckles_ninja_meshes_itemp_1up2_texture_name[11] __attribute__((aligned(4))) = "itemp_1up2";

char cannons_core_knuckles_ninja_meshes_itemp_1up3_texture_name[11] __attribute__((aligned(4))) = "itemp_1up3";

char cannons_core_knuckles_ninja_meshes_itemp_1up4_texture_name[11] __attribute__((aligned(4))) = "itemp_1up4";

char cannons_core_knuckles_ninja_meshes_itemp_1up5_texture_name[11] __attribute__((aligned(4))) = "itemp_1up5";

char cannons_core_knuckles_ninja_meshes_itemp_1up6_texture_name[11] __attribute__((aligned(4))) = "itemp_1up6";

char cannons_core_knuckles_ninja_meshes_itemp_20ring_texture_name[13] __attribute__((aligned(4))) = "itemp_20ring";

char cannons_core_knuckles_ninja_meshes_itemp_5ring_texture_name[12] __attribute__((aligned(4))) = "itemp_5ring";

char cannons_core_knuckles_ninja_meshes_itemp_barrier_texture_name[14] __attribute__((aligned(4))) = "itemp_barrier";

char cannons_core_knuckles_ninja_meshes_itemp_bomb_texture_name[11] __attribute__((aligned(4))) = "itemp_bomb";

char cannons_core_knuckles_ninja_meshes_itemp_life_texture_name[11] __attribute__((aligned(4))) = "itemp_life";

char cannons_core_knuckles_ninja_meshes_itemp_magnet_texture_name[13] __attribute__((aligned(4))) = "itemp_magnet";

char cannons_core_knuckles_ninja_meshes_itemp_randomring_texture_name[17] __attribute__((aligned(4))) = "itemp_randomring";

char cannons_core_knuckles_ninja_meshes_itemp_speed_texture_name[12] __attribute__((aligned(4))) = "itemp_speed";

char cannons_core_knuckles_ninja_meshes_itemp_super_texture_name[12] __attribute__((aligned(4))) = "itemp_super";

char cannons_core_knuckles_ninja_meshes_kyotu32_marukage_texture_name[17] __attribute__((aligned(4))) = "kyotu32_marukage";

char cannons_core_knuckles_ninja_meshes_kyotu64_marukage_texture_name[17] __attribute__((aligned(4))) = "kyotu64_marukage";

char cannons_core_knuckles_ninja_meshes_sikake_01_128_texture_name[14] __attribute__((aligned(4))) = "sikake_01_128";

char cannons_core_knuckles_ninja_meshes_sikake_02_128_texture_name[14] __attribute__((aligned(4))) = "sikake_02_128";

char cannons_core_knuckles_ninja_meshes_sikake_03_64_texture_name[13] __attribute__((aligned(4))) = "sikake_03_64";

char cannons_core_knuckles_ninja_meshes_sikake_04_64_texture_name[13] __attribute__((aligned(4))) = "sikake_04_64";

char cannons_core_knuckles_ninja_meshes_sikake_05_64_texture_name[13] __attribute__((aligned(4))) = "sikake_05_64";

char cannons_core_knuckles_ninja_meshes_sikake_06_64_texture_name[13] __attribute__((aligned(4))) = "sikake_06_64";

char cannons_core_knuckles_ninja_meshes_sikake_07_64_texture_name[13] __attribute__((aligned(4))) = "sikake_07_64";

char cannons_core_knuckles_ninja_meshes_sikake_08_64_texture_name[13] __attribute__((aligned(4))) = "sikake_08_64";

char cannons_core_knuckles_ninja_meshes_sikake_09_32_texture_name[13] __attribute__((aligned(4))) = "sikake_09_32";

char cannons_core_knuckles_ninja_meshes_sikake_10_128_texture_name[14] __attribute__((aligned(4))) = "sikake_10_128";

char cannons_core_knuckles_ninja_meshes_sikake_11_64_texture_name[13] __attribute__((aligned(4))) = "sikake_11_64";

char cannons_core_knuckles_ninja_meshes_sikake_12_64_texture_name[13] __attribute__((aligned(4))) = "sikake_12_64";

char cannons_core_knuckles_ninja_meshes_sikake_13_64_texture_name[13] __attribute__((aligned(4))) = "sikake_13_64";

char cannons_core_knuckles_ninja_meshes_sikake_14_32_texture_name[13] __attribute__((aligned(4))) = "sikake_14_32";

char cannons_core_knuckles_ninja_meshes_sikake_15_64_texture_name[13] __attribute__((aligned(4))) = "sikake_15_64";

char cannons_core_knuckles_ninja_meshes_sikake_16_64_texture_name[13] __attribute__((aligned(4))) = "sikake_16_64";

char cannons_core_knuckles_ninja_meshes_sikake_17_64_texture_name[13] __attribute__((aligned(4))) = "sikake_17_64";

char cannons_core_knuckles_ninja_meshes_sikake_18_128_texture_name[14] __attribute__((aligned(4))) = "sikake_18_128";

char cannons_core_knuckles_ninja_meshes_sikake_19_128_texture_name[14] __attribute__((aligned(4))) = "sikake_19_128";

char cannons_core_knuckles_ninja_meshes_sikake_20_128_texture_name[14] __attribute__((aligned(4))) = "sikake_20_128";

char cannons_core_knuckles_ninja_meshes_sikake_21_128_texture_name[14] __attribute__((aligned(4))) = "sikake_21_128";

char cannons_core_knuckles_ninja_meshes_sikake_22_64_texture_name[13] __attribute__((aligned(4))) = "sikake_22_64";

char cannons_core_knuckles_ninja_meshes_sikake_23_64_texture_name[13] __attribute__((aligned(4))) = "sikake_23_64";

char cannons_core_knuckles_ninja_meshes_sikake_24_64_texture_name[13] __attribute__((aligned(4))) = "sikake_24_64";

char cannons_core_knuckles_ninja_meshes_sikake_25_64_texture_name[13] __attribute__((aligned(4))) = "sikake_25_64";

char cannons_core_knuckles_ninja_meshes_sikake_26_64_texture_name[13] __attribute__((aligned(4))) = "sikake_26_64";

char cannons_core_knuckles_ninja_meshes_sikake_27_64_texture_name[13] __attribute__((aligned(4))) = "sikake_27_64";

char cannons_core_knuckles_ninja_meshes_sikake_28_64_texture_name[13] __attribute__((aligned(4))) = "sikake_28_64";

char cannons_core_knuckles_ninja_meshes_sikake_29_64_texture_name[13] __attribute__((aligned(4))) = "sikake_29_64";

char cannons_core_knuckles_ninja_meshes_sikake_30_64_texture_name[13] __attribute__((aligned(4))) = "sikake_30_64";

char cannons_core_knuckles_ninja_meshes_sikake_31_128_texture_name[14] __attribute__((aligned(4))) = "sikake_31_128";

char cannons_core_knuckles_ninja_meshes_sikake_32_64_texture_name[13] __attribute__((aligned(4))) = "sikake_32_64";

char cannons_core_knuckles_ninja_meshes_sikake_33_128_texture_name[14] __attribute__((aligned(4))) = "sikake_33_128";

char cannons_core_knuckles_ninja_meshes_sikake_34_64_texture_name[13] __attribute__((aligned(4))) = "sikake_34_64";

char cannons_core_knuckles_ninja_meshes_sikake_35_32_texture_name[13] __attribute__((aligned(4))) = "sikake_35_32";

char cannons_core_knuckles_ninja_meshes_sikake_36_32_texture_name[13] __attribute__((aligned(4))) = "sikake_36_32";

char cannons_core_knuckles_ninja_meshes_sikake_37_32_texture_name[13] __attribute__((aligned(4))) = "sikake_37_32";

char cannons_core_knuckles_ninja_meshes_sikake_38_128_texture_name[14] __attribute__((aligned(4))) = "sikake_38_128";

char cannons_core_knuckles_ninja_meshes_sikake_39_128_texture_name[14] __attribute__((aligned(4))) = "sikake_39_128";

char cannons_core_knuckles_ninja_meshes_sikake_40_64_texture_name[13] __attribute__((aligned(4))) = "sikake_40_64";

char cannons_core_knuckles_ninja_meshes_sikake_41_32_texture_name[13] __attribute__((aligned(4))) = "sikake_41_32";

char cannons_core_knuckles_ninja_meshes_sikake_42_32_texture_name[13] __attribute__((aligned(4))) = "sikake_42_32";

char cannons_core_knuckles_ninja_meshes_sikake_43_32_texture_name[13] __attribute__((aligned(4))) = "sikake_43_32";

char cannons_core_knuckles_ninja_meshes_sikake_44_32_texture_name[13] __attribute__((aligned(4))) = "sikake_44_32";

char cannons_core_knuckles_ninja_meshes_sikake_45_64_texture_name[13] __attribute__((aligned(4))) = "sikake_45_64";

char cannons_core_knuckles_ninja_meshes_sikake_46_128_texture_name[14] __attribute__((aligned(4))) = "sikake_46_128";

char cannons_core_knuckles_ninja_meshes_sikake_47_128_texture_name[14] __attribute__((aligned(4))) = "sikake_47_128";

char cannons_core_knuckles_ninja_meshes_sikake_48_64_texture_name[13] __attribute__((aligned(4))) = "sikake_48_64";

char cannons_core_knuckles_ninja_meshes_sikake_49_64_texture_name[13] __attribute__((aligned(4))) = "sikake_49_64";

char cannons_core_knuckles_ninja_meshes_sikake_50_64_texture_name[13] __attribute__((aligned(4))) = "sikake_50_64";

char cannons_core_knuckles_ninja_meshes_sikake_51_64_texture_name[13] __attribute__((aligned(4))) = "sikake_51_64";

char cannons_core_knuckles_ninja_meshes_sikake_52_32_texture_name[13] __attribute__((aligned(4))) = "sikake_52_32";

char cannons_core_knuckles_ninja_meshes_thhikari01_texture_name[11] __attribute__((aligned(4))) = "thhikari01";

char cannons_core_knuckles_ninja_meshes_thhikari02_texture_name[11] __attribute__((aligned(4))) = "thhikari02";

char cannons_core_knuckles_ninja_meshes_thhikari03_texture_name[11] __attribute__((aligned(4))) = "thhikari03";

char cannons_core_knuckles_ninja_meshes_thhikari04_texture_name[11] __attribute__((aligned(4))) = "thhikari04";

char cannons_core_knuckles_ninja_meshes_thhikari05_texture_name[11] __attribute__((aligned(4))) = "thhikari05";

char cannons_core_knuckles_ninja_meshes_thhikari06_texture_name[11] __attribute__((aligned(4))) = "thhikari06";

char cannons_core_knuckles_ninja_meshes_thhikari07_texture_name[11] __attribute__((aligned(4))) = "thhikari07";

char cannons_core_knuckles_ninja_meshes_thhikari08_texture_name[11] __attribute__((aligned(4))) = "thhikari08";

char cannons_core_knuckles_ninja_meshes_thtsubu01_texture_name[10] __attribute__((aligned(4))) = "thtsubu01";

char cannons_core_knuckles_ninja_meshes_thtsubu02_texture_name[10] __attribute__((aligned(4))) = "thtsubu02";

char cannons_core_knuckles_ninja_meshes_thtsubu03_texture_name[10] __attribute__((aligned(4))) = "thtsubu03";

char cannons_core_knuckles_ninja_meshes_thtsubu04_texture_name[10] __attribute__((aligned(4))) = "thtsubu04";

char cannons_core_knuckles_ninja_meshes_thtsubu05_texture_name[10] __attribute__((aligned(4))) = "thtsubu05";

char cannons_core_knuckles_ninja_meshes_thtsubu06_texture_name[10] __attribute__((aligned(4))) = "thtsubu06";

char cannons_core_knuckles_ninja_meshes_thtsubu07_texture_name[10] __attribute__((aligned(4))) = "thtsubu07";

char cannons_core_knuckles_ninja_meshes_thtsubu08_texture_name[10] __attribute__((aligned(4))) = "thtsubu08";

NJS_TEXNAME ObjtexCommonTextureNames[87] = {
    { cannons_core_knuckles_ninja_meshes_bombfire_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_itemp_10ring_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_itemp_1up_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_itemp_1up2_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_itemp_1up3_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_itemp_1up4_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_itemp_1up5_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_itemp_1up6_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_itemp_20ring_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_itemp_5ring_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_itemp_barrier_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_itemp_bomb_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_itemp_life_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_itemp_magnet_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_itemp_randomring_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_itemp_speed_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_itemp_super_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_kyotu32_marukage_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_kyotu64_marukage_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_sikake_01_128_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_sikake_02_128_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_sikake_03_64_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_sikake_04_64_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_sikake_05_64_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_sikake_06_64_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_sikake_07_64_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_sikake_08_64_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_sikake_09_32_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_sikake_10_128_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_sikake_11_64_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_sikake_12_64_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_sikake_13_64_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_sikake_14_32_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_sikake_15_64_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_sikake_16_64_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_sikake_17_64_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_sikake_18_128_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_sikake_19_128_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_sikake_20_128_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_sikake_21_128_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_sikake_22_64_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_sikake_23_64_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_sikake_24_64_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_sikake_25_64_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_sikake_26_64_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_sikake_27_64_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_sikake_28_64_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_sikake_29_64_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_sikake_30_64_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_sikake_31_128_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_sikake_32_64_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_sikake_33_128_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_sikake_34_64_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_sikake_35_32_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_sikake_36_32_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_sikake_37_32_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_sikake_38_128_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_sikake_39_128_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_sikake_40_64_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_sikake_41_32_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_sikake_42_32_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_sikake_43_32_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_sikake_44_32_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_sikake_45_64_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_sikake_46_128_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_sikake_47_128_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_sikake_48_64_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_sikake_49_64_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_sikake_50_64_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_sikake_51_64_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_sikake_52_32_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_thhikari01_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_thhikari02_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_thhikari03_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_thhikari04_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_thhikari05_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_thhikari06_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_thhikari07_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_thhikari08_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_thtsubu01_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_thtsubu02_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_thtsubu03_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_thtsubu04_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_thtsubu05_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_thtsubu06_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_thtsubu07_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_thtsubu08_texture_name, 0x0u, 0x0u }
};

NJS_TEXLIST ObjtexCommonTextures = { ObjtexCommonTextureNames, 87 };

char cannons_core_knuckles_ninja_meshes_barria_n01_texture_name[11] __attribute__((aligned(4))) = "barria_n01";

char cannons_core_knuckles_ninja_meshes_barria_n02_texture_name[11] __attribute__((aligned(4))) = "barria_n02";

char cannons_core_knuckles_ninja_meshes_barria_n03_texture_name[11] __attribute__((aligned(4))) = "barria_n03";

char cannons_core_knuckles_ninja_meshes_barria_n04_texture_name[11] __attribute__((aligned(4))) = "barria_n04";

char cannons_core_knuckles_ninja_meshes_barria_n05_texture_name[11] __attribute__((aligned(4))) = "barria_n05";

char cannons_core_knuckles_ninja_meshes_barria_n06_texture_name[11] __attribute__((aligned(4))) = "barria_n06";

char cannons_core_knuckles_ninja_meshes_barria_n07_texture_name[11] __attribute__((aligned(4))) = "barria_n07";

char cannons_core_knuckles_ninja_meshes_barria_n08_texture_name[11] __attribute__((aligned(4))) = "barria_n08";

char cannons_core_knuckles_ninja_meshes_barria_t01_texture_name[11] __attribute__((aligned(4))) = "barria_t01";

char cannons_core_knuckles_ninja_meshes_barria_t02_texture_name[11] __attribute__((aligned(4))) = "barria_t02";

char cannons_core_knuckles_ninja_meshes_barria_t03_texture_name[11] __attribute__((aligned(4))) = "barria_t03";

char cannons_core_knuckles_ninja_meshes_barria_t04_texture_name[11] __attribute__((aligned(4))) = "barria_t04";

char cannons_core_knuckles_ninja_meshes_barria_t05_texture_name[11] __attribute__((aligned(4))) = "barria_t05";

char cannons_core_knuckles_ninja_meshes_barria_t06_texture_name[11] __attribute__((aligned(4))) = "barria_t06";

char cannons_core_knuckles_ninja_meshes_barria_t07_texture_name[11] __attribute__((aligned(4))) = "barria_t07";

char cannons_core_knuckles_ninja_meshes_barria_t08_texture_name[11] __attribute__((aligned(4))) = "barria_t08";

char cannons_core_knuckles_ninja_meshes_barria_t09_texture_name[11] __attribute__((aligned(4))) = "barria_t09";

char cannons_core_knuckles_ninja_meshes_barria_t10_texture_name[11] __attribute__((aligned(4))) = "barria_t10";

char cannons_core_knuckles_ninja_meshes_barria_t11_texture_name[11] __attribute__((aligned(4))) = "barria_t11";

char cannons_core_knuckles_ninja_meshes_bomb01_texture_name[7] __attribute__((aligned(4))) = "bomb01";

char cannons_core_knuckles_ninja_meshes_bomb02_texture_name[7] __attribute__((aligned(4))) = "bomb02";

char cannons_core_knuckles_ninja_meshes_bomb03_texture_name[7] __attribute__((aligned(4))) = "bomb03";

char cannons_core_knuckles_ninja_meshes_bomb04_texture_name[7] __attribute__((aligned(4))) = "bomb04";

char cannons_core_knuckles_ninja_meshes_bomb05_texture_name[7] __attribute__((aligned(4))) = "bomb05";

char cannons_core_knuckles_ninja_meshes_bomb06_texture_name[7] __attribute__((aligned(4))) = "bomb06";

char cannons_core_knuckles_ninja_meshes_bomb07_texture_name[7] __attribute__((aligned(4))) = "bomb07";

char cannons_core_knuckles_ninja_meshes_bomb08_texture_name[7] __attribute__((aligned(4))) = "bomb08";

char cannons_core_knuckles_ninja_meshes_bomb09_texture_name[7] __attribute__((aligned(4))) = "bomb09";

char cannons_core_knuckles_ninja_meshes_bomb10_texture_name[7] __attribute__((aligned(4))) = "bomb10";

char cannons_core_knuckles_ninja_meshes_bomb11_texture_name[7] __attribute__((aligned(4))) = "bomb11";

char cannons_core_knuckles_ninja_meshes_bomb12_texture_name[7] __attribute__((aligned(4))) = "bomb12";

char cannons_core_knuckles_ninja_meshes_bomb13_texture_name[7] __attribute__((aligned(4))) = "bomb13";

char cannons_core_knuckles_ninja_meshes_bomb14_texture_name[7] __attribute__((aligned(4))) = "bomb14";

char cannons_core_knuckles_ninja_meshes_bomb15_texture_name[7] __attribute__((aligned(4))) = "bomb15";

char cannons_core_knuckles_ninja_meshes_bomb16_texture_name[7] __attribute__((aligned(4))) = "bomb16";

char cannons_core_knuckles_ninja_meshes_bubble_texture_name[7] __attribute__((aligned(4))) = "bubble";

char cannons_core_knuckles_ninja_meshes_dust01_texture_name[7] __attribute__((aligned(4))) = "dust01";

char cannons_core_knuckles_ninja_meshes_dust02_texture_name[7] __attribute__((aligned(4))) = "dust02";

char cannons_core_knuckles_ninja_meshes_dust03_texture_name[7] __attribute__((aligned(4))) = "dust03";

char cannons_core_knuckles_ninja_meshes_dust04_texture_name[7] __attribute__((aligned(4))) = "dust04";

char cannons_core_knuckles_ninja_meshes_dust05_texture_name[7] __attribute__((aligned(4))) = "dust05";

char cannons_core_knuckles_ninja_meshes_dust06_texture_name[7] __attribute__((aligned(4))) = "dust06";

char cannons_core_knuckles_ninja_meshes_dust07_texture_name[7] __attribute__((aligned(4))) = "dust07";

char cannons_core_knuckles_ninja_meshes_dust08_texture_name[7] __attribute__((aligned(4))) = "dust08";

char cannons_core_knuckles_ninja_meshes_exp01_texture_name[6] __attribute__((aligned(4))) = "exp01";

char cannons_core_knuckles_ninja_meshes_exp02_texture_name[6] __attribute__((aligned(4))) = "exp02";

char cannons_core_knuckles_ninja_meshes_exp03_texture_name[6] __attribute__((aligned(4))) = "exp03";

char cannons_core_knuckles_ninja_meshes_exp04_texture_name[6] __attribute__((aligned(4))) = "exp04";

char cannons_core_knuckles_ninja_meshes_exp05_texture_name[6] __attribute__((aligned(4))) = "exp05";

char cannons_core_knuckles_ninja_meshes_exp06_texture_name[6] __attribute__((aligned(4))) = "exp06";

char cannons_core_knuckles_ninja_meshes_exp07_texture_name[6] __attribute__((aligned(4))) = "exp07";

char cannons_core_knuckles_ninja_meshes_exp08_texture_name[6] __attribute__((aligned(4))) = "exp08";

char cannons_core_knuckles_ninja_meshes_flame01_texture_name[8] __attribute__((aligned(4))) = "flame01";

char cannons_core_knuckles_ninja_meshes_flame02_texture_name[8] __attribute__((aligned(4))) = "flame02";

char cannons_core_knuckles_ninja_meshes_flame03_texture_name[8] __attribute__((aligned(4))) = "flame03";

char cannons_core_knuckles_ninja_meshes_flame04_texture_name[8] __attribute__((aligned(4))) = "flame04";

char cannons_core_knuckles_ninja_meshes_flame05_texture_name[8] __attribute__((aligned(4))) = "flame05";

char cannons_core_knuckles_ninja_meshes_flame06_texture_name[8] __attribute__((aligned(4))) = "flame06";

char cannons_core_knuckles_ninja_meshes_flame07_texture_name[8] __attribute__((aligned(4))) = "flame07";

char cannons_core_knuckles_ninja_meshes_flame08_texture_name[8] __attribute__((aligned(4))) = "flame08";

char cannons_core_knuckles_ninja_meshes_flame09_texture_name[8] __attribute__((aligned(4))) = "flame09";

char cannons_core_knuckles_ninja_meshes_flame10_texture_name[8] __attribute__((aligned(4))) = "flame10";

char cannons_core_knuckles_ninja_meshes_kiran01_texture_name[8] __attribute__((aligned(4))) = "kiran01";

char cannons_core_knuckles_ninja_meshes_kiran02_texture_name[8] __attribute__((aligned(4))) = "kiran02";

char cannons_core_knuckles_ninja_meshes_kiran03_texture_name[8] __attribute__((aligned(4))) = "kiran03";

char cannons_core_knuckles_ninja_meshes_kiran04_texture_name[8] __attribute__((aligned(4))) = "kiran04";

char cannons_core_knuckles_ninja_meshes_lens01_texture_name[7] __attribute__((aligned(4))) = "lens01";

char cannons_core_knuckles_ninja_meshes_lens02_texture_name[7] __attribute__((aligned(4))) = "lens02";

char cannons_core_knuckles_ninja_meshes_lens03_texture_name[7] __attribute__((aligned(4))) = "lens03";

char cannons_core_knuckles_ninja_meshes_lens04_texture_name[7] __attribute__((aligned(4))) = "lens04";

char cannons_core_knuckles_ninja_meshes_lens05_texture_name[7] __attribute__((aligned(4))) = "lens05";

char cannons_core_knuckles_ninja_meshes_lens06_texture_name[7] __attribute__((aligned(4))) = "lens06";

char cannons_core_knuckles_ninja_meshes_lens07_texture_name[7] __attribute__((aligned(4))) = "lens07";

char cannons_core_knuckles_ninja_meshes_muteki01_texture_name[9] __attribute__((aligned(4))) = "muteki01";

char cannons_core_knuckles_ninja_meshes_muteki02_texture_name[9] __attribute__((aligned(4))) = "muteki02";

char cannons_core_knuckles_ninja_meshes_muteki03_texture_name[9] __attribute__((aligned(4))) = "muteki03";

char cannons_core_knuckles_ninja_meshes_muteki04_texture_name[9] __attribute__((aligned(4))) = "muteki04";

char cannons_core_knuckles_ninja_meshes_muteki05_texture_name[9] __attribute__((aligned(4))) = "muteki05";

char cannons_core_knuckles_ninja_meshes_muteki06_texture_name[9] __attribute__((aligned(4))) = "muteki06";

char cannons_core_knuckles_ninja_meshes_muteki07_texture_name[9] __attribute__((aligned(4))) = "muteki07";

char cannons_core_knuckles_ninja_meshes_muteki08_texture_name[9] __attribute__((aligned(4))) = "muteki08";

char cannons_core_knuckles_ninja_meshes_mutekiball_texture_name[11] __attribute__((aligned(4))) = "mutekiball";

char cannons_core_knuckles_ninja_meshes_p_exp_texture_name[6] __attribute__((aligned(4))) = "p_exp";

char cannons_core_knuckles_ninja_meshes_pan_jetb01_texture_name[11] __attribute__((aligned(4))) = "pan_jetb01";

char cannons_core_knuckles_ninja_meshes_pan_jetb02_texture_name[11] __attribute__((aligned(4))) = "pan_jetb02";

char cannons_core_knuckles_ninja_meshes_pan_jetb03_texture_name[11] __attribute__((aligned(4))) = "pan_jetb03";

char cannons_core_knuckles_ninja_meshes_panlight_texture_name[9] __attribute__((aligned(4))) = "panlight";

char cannons_core_knuckles_ninja_meshes_ring01_texture_name[7] __attribute__((aligned(4))) = "ring01";

char cannons_core_knuckles_ninja_meshes_ring02_texture_name[7] __attribute__((aligned(4))) = "ring02";

char cannons_core_knuckles_ninja_meshes_ring03_texture_name[7] __attribute__((aligned(4))) = "ring03";

char cannons_core_knuckles_ninja_meshes_ring04_texture_name[7] __attribute__((aligned(4))) = "ring04";

char cannons_core_knuckles_ninja_meshes_ring05_texture_name[7] __attribute__((aligned(4))) = "ring05";

char cannons_core_knuckles_ninja_meshes_ring06_texture_name[7] __attribute__((aligned(4))) = "ring06";

char cannons_core_knuckles_ninja_meshes_ring07_texture_name[7] __attribute__((aligned(4))) = "ring07";

char cannons_core_knuckles_ninja_meshes_ring08_texture_name[7] __attribute__((aligned(4))) = "ring08";

char cannons_core_knuckles_ninja_meshes_roketthrust01_texture_name[14] __attribute__((aligned(4))) = "roketthrust01";

char cannons_core_knuckles_ninja_meshes_roketthrust02_texture_name[14] __attribute__((aligned(4))) = "roketthrust02";

char cannons_core_knuckles_ninja_meshes_roketthrust03_texture_name[14] __attribute__((aligned(4))) = "roketthrust03";

char cannons_core_knuckles_ninja_meshes_roketthrust04_texture_name[14] __attribute__((aligned(4))) = "roketthrust04";

char cannons_core_knuckles_ninja_meshes_roketthrust05_texture_name[14] __attribute__((aligned(4))) = "roketthrust05";

char cannons_core_knuckles_ninja_meshes_roketthrust06_texture_name[14] __attribute__((aligned(4))) = "roketthrust06";

char cannons_core_knuckles_ninja_meshes_roketthrust07_texture_name[14] __attribute__((aligned(4))) = "roketthrust07";

char cannons_core_knuckles_ninja_meshes_roketthrust08_texture_name[14] __attribute__((aligned(4))) = "roketthrust08";

char cannons_core_knuckles_ninja_meshes_snowp01_texture_name[8] __attribute__((aligned(4))) = "snowp01";

char cannons_core_knuckles_ninja_meshes_snowp02_texture_name[8] __attribute__((aligned(4))) = "snowp02";

char cannons_core_knuckles_ninja_meshes_snowp03_texture_name[8] __attribute__((aligned(4))) = "snowp03";

char cannons_core_knuckles_ninja_meshes_snowp04_texture_name[8] __attribute__((aligned(4))) = "snowp04";

char cannons_core_knuckles_ninja_meshes_snowp05_texture_name[8] __attribute__((aligned(4))) = "snowp05";

char cannons_core_knuckles_ninja_meshes_snowp06_texture_name[8] __attribute__((aligned(4))) = "snowp06";

char cannons_core_knuckles_ninja_meshes_snowp07_texture_name[8] __attribute__((aligned(4))) = "snowp07";

char cannons_core_knuckles_ninja_meshes_snowp08_texture_name[8] __attribute__((aligned(4))) = "snowp08";

char cannons_core_knuckles_ninja_meshes_splash_a01_texture_name[11] __attribute__((aligned(4))) = "splash_a01";

char cannons_core_knuckles_ninja_meshes_splash_a02_texture_name[11] __attribute__((aligned(4))) = "splash_a02";

char cannons_core_knuckles_ninja_meshes_splash_a03_texture_name[11] __attribute__((aligned(4))) = "splash_a03";

char cannons_core_knuckles_ninja_meshes_splash_a04_texture_name[11] __attribute__((aligned(4))) = "splash_a04";

char cannons_core_knuckles_ninja_meshes_splash_a05_texture_name[11] __attribute__((aligned(4))) = "splash_a05";

char cannons_core_knuckles_ninja_meshes_splash_a06_texture_name[11] __attribute__((aligned(4))) = "splash_a06";

char cannons_core_knuckles_ninja_meshes_splash_a07_texture_name[11] __attribute__((aligned(4))) = "splash_a07";

char cannons_core_knuckles_ninja_meshes_splash_a08_texture_name[11] __attribute__((aligned(4))) = "splash_a08";

char cannons_core_knuckles_ninja_meshes_tsuchi_yama_texture_name[12] __attribute__((aligned(4))) = "tsuchi_yama";

char cannons_core_knuckles_ninja_meshes_watercolumn01_texture_name[14] __attribute__((aligned(4))) = "watercolumn01";

#include "src/STAGE/stg38_cannons_core_knuckles/assets/efftex_common_textures.inc"

char cannons_core_knuckles_ninja_meshes_ct128_1_texture_name[8] __attribute__((aligned(4))) = "ct128_1";

char cannons_core_knuckles_ninja_meshes_ct256_1_texture_name[8] __attribute__((aligned(4))) = "ct256_1";

char cannons_core_knuckles_ninja_meshes_dz_cc_blackbox256_texture_name[18] __attribute__((aligned(4))) = "dz_cc_blackbox256";

char cannons_core_knuckles_ninja_meshes_dz_cc_blackboxlight128_texture_name[23] __attribute__((aligned(4))) = "dz_cc_blackboxlight128";

char cannons_core_knuckles_ninja_meshes_dz_cc_blackboxlightin128_texture_name[25] __attribute__((aligned(4))) = "dz_cc_blackboxlightin128";

char cannons_core_knuckles_ninja_meshes_dz_cc_blackboxlightout128_texture_name[26] __attribute__((aligned(4))) = "dz_cc_blackboxlightout128";

char cannons_core_knuckles_ninja_meshes_dz_cc_blackboxside256_texture_name[22] __attribute__((aligned(4))) = "dz_cc_blackboxside256";

char cannons_core_knuckles_ninja_meshes_dz_cc_blackbox_shadow32_texture_name[24] __attribute__((aligned(4))) = "dz_cc_blackbox_shadow32";

char cannons_core_knuckles_ninja_meshes_dz_cc_clearswitch64_texture_name[20] __attribute__((aligned(4))) = "dz_cc_clearswitch64";

char cannons_core_knuckles_ninja_meshes_dz_cc_goaldoor128_texture_name[18] __attribute__((aligned(4))) = "dz_cc_goaldoor128";

char cannons_core_knuckles_ninja_meshes_dz_cc_goaldoor_glass32_texture_name[23] __attribute__((aligned(4))) = "dz_cc_goaldoor_glass32";

char cannons_core_knuckles_ninja_meshes_dz_cc_goaldoor_mecha128_texture_name[24] __attribute__((aligned(4))) = "dz_cc_goaldoor_mecha128";

char cannons_core_knuckles_ninja_meshes_dz_cc_goaldoor_shaft32_texture_name[23] __attribute__((aligned(4))) = "dz_cc_goaldoor_shaft32";

char cannons_core_knuckles_ninja_meshes_dz_cc_goaldoor_side32_texture_name[22] __attribute__((aligned(4))) = "dz_cc_goaldoor_side32";

char cannons_core_knuckles_ninja_meshes_dz_cc_timeswitch_circle32_texture_name[26] __attribute__((aligned(4))) = "dz_cc_timeswitch_circle32";

char cannons_core_knuckles_ninja_meshes_dz_cc_tswitcha16_texture_name[17] __attribute__((aligned(4))) = "dz_cc_tswitcha16";

char cannons_core_knuckles_ninja_meshes_dz_cc_tswitcha32_texture_name[17] __attribute__((aligned(4))) = "dz_cc_tswitcha32";

char cannons_core_knuckles_ninja_meshes_dz_cc_tswitchb16_texture_name[17] __attribute__((aligned(4))) = "dz_cc_tswitchb16";

char cannons_core_knuckles_ninja_meshes_dz_cc_tswitchb32_texture_name[17] __attribute__((aligned(4))) = "dz_cc_tswitchb32";

char cannons_core_knuckles_ninja_meshes_dz_cc_tswitchball32_texture_name[20] __attribute__((aligned(4))) = "dz_cc_tswitchball32";

char cannons_core_knuckles_ninja_meshes_dz_cc_tswitchc32_texture_name[17] __attribute__((aligned(4))) = "dz_cc_tswitchc32";

char cannons_core_knuckles_ninja_meshes_dz_cc_tswitchd32_texture_name[17] __attribute__((aligned(4))) = "dz_cc_tswitchd32";

char cannons_core_knuckles_ninja_meshes_et64_3_texture_name[7] __attribute__((aligned(4))) = "Et64_3";

char cannons_core_knuckles_ninja_meshes_kd_ls_unit804_texture_name[14] __attribute__((aligned(4))) = "kd_ls_unit804";

char cannons_core_knuckles_ninja_meshes_kd_ls_unit805_texture_name[14] __attribute__((aligned(4))) = "kd_ls_unit805";

char cannons_core_knuckles_ninja_meshes_kd_ls_unit806_texture_name[14] __attribute__((aligned(4))) = "kd_ls_unit806";

char cannons_core_knuckles_ninja_meshes_kd_ls_unit807_texture_name[14] __attribute__((aligned(4))) = "kd_ls_unit807";

char cannons_core_knuckles_ninja_meshes_kd_ls_unit808_texture_name[14] __attribute__((aligned(4))) = "kd_ls_unit808";

char cannons_core_knuckles_ninja_meshes_kd_ls_unit809_texture_name[14] __attribute__((aligned(4))) = "kd_ls_unit809";

char cannons_core_knuckles_ninja_meshes_kd_ls_unit810_texture_name[14] __attribute__((aligned(4))) = "kd_ls_unit810";

char cannons_core_knuckles_ninja_meshes_kd_ls_unit811_texture_name[14] __attribute__((aligned(4))) = "kd_ls_unit811";

char cannons_core_knuckles_ninja_meshes_miu128_cc009_texture_name[13] __attribute__((aligned(4))) = "miu128_cc009";

char cannons_core_knuckles_ninja_meshes_miu128_cc019_texture_name[13] __attribute__((aligned(4))) = "miu128_cc019";

char cannons_core_knuckles_ninja_meshes_miu128_cc021_texture_name[13] __attribute__((aligned(4))) = "miu128_cc021";

char cannons_core_knuckles_ninja_meshes_miu128_cg001_texture_name[13] __attribute__((aligned(4))) = "miu128_cg001";

char cannons_core_knuckles_ninja_meshes_miu128_cg005_texture_name[13] __attribute__((aligned(4))) = "MIU128_CG005";

char cannons_core_knuckles_ninja_meshes_miu128_cg007_texture_name[13] __attribute__((aligned(4))) = "MIU128_CG007";

char cannons_core_knuckles_ninja_meshes_miu128_cg016_texture_name[13] __attribute__((aligned(4))) = "MIU128_CG016";

char cannons_core_knuckles_ninja_meshes_miu128_cg022_texture_name[13] __attribute__((aligned(4))) = "miu128_cg022";

char cannons_core_knuckles_ninja_meshes_miu256_cc002_texture_name[13] __attribute__((aligned(4))) = "miu256_cc002";

char cannons_core_knuckles_ninja_meshes_miu32_cc002_texture_name[12] __attribute__((aligned(4))) = "miu32_cc002";

char cannons_core_knuckles_ninja_meshes_miu32_mi001_texture_name[12] __attribute__((aligned(4))) = "miu32_mi001";

char cannons_core_knuckles_ninja_meshes_miu64_cc021_texture_name[12] __attribute__((aligned(4))) = "miu64_cc021";

char cannons_core_knuckles_ninja_meshes_miu64_cg003_texture_name[12] __attribute__((aligned(4))) = "MIU64_CG003";

char cannons_core_knuckles_ninja_meshes_miu64_cg005_texture_name[12] __attribute__((aligned(4))) = "MIU64_CG005";

char cannons_core_knuckles_ninja_meshes_miu64_cg006_texture_name[12] __attribute__((aligned(4))) = "MIU64_CG006";

char cannons_core_knuckles_ninja_meshes_miu64_cg007_texture_name[12] __attribute__((aligned(4))) = "MIU64_CG007";

char cannons_core_knuckles_ninja_meshes_miu64_cg010_texture_name[12] __attribute__((aligned(4))) = "MIU64_CG010";

char cannons_core_knuckles_ninja_meshes_miu64_cg012_texture_name[12] __attribute__((aligned(4))) = "MIU64_CG012";

char cannons_core_knuckles_ninja_meshes_miu64_cg020_texture_name[12] __attribute__((aligned(4))) = "MIU64_CG020";

char cannons_core_knuckles_ninja_meshes_miu64_cg021_texture_name[12] __attribute__((aligned(4))) = "MIU64_CG021";

char cannons_core_knuckles_ninja_meshes_miu64_ee001_texture_name[12] __attribute__((aligned(4))) = "MIU64_EE001";

char cannons_core_knuckles_ninja_meshes_p_shadow_texture_name[9] __attribute__((aligned(4))) = "P_SHADOW";

char cannons_core_knuckles_ninja_meshes_tx_ccpoison001_texture_name[15] __attribute__((aligned(4))) = "tx_ccpoison001";

NJS_TEXNAME ObjtexCcCommonTextureNames[54] = {
    { cannons_core_knuckles_ninja_meshes_ct128_1_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_ct256_1_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_dz_cc_blackbox256_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_dz_cc_blackboxlight128_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_dz_cc_blackboxlightin128_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_dz_cc_blackboxlightout128_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_dz_cc_blackboxside256_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_dz_cc_blackbox_shadow32_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_dz_cc_clearswitch64_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_dz_cc_goaldoor128_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_dz_cc_goaldoor_glass32_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_dz_cc_goaldoor_mecha128_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_dz_cc_goaldoor_shaft32_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_dz_cc_goaldoor_side32_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_dz_cc_timeswitch_circle32_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_dz_cc_tswitcha16_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_dz_cc_tswitcha32_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_dz_cc_tswitchb16_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_dz_cc_tswitchb32_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_dz_cc_tswitchball32_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_dz_cc_tswitchc32_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_dz_cc_tswitchd32_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_et64_3_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_kd_ls_unit804_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_kd_ls_unit805_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_kd_ls_unit806_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_kd_ls_unit807_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_kd_ls_unit808_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_kd_ls_unit809_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_kd_ls_unit810_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_kd_ls_unit811_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_miu128_cc009_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_miu128_cc019_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_miu128_cc021_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_miu128_cg001_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_miu128_cg005_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_miu128_cg007_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_miu128_cg016_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_miu128_cg022_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_miu256_cc002_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_miu32_cc002_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_miu32_mi001_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_miu64_cc021_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_miu64_cg003_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_miu64_cg005_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_miu64_cg006_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_miu64_cg007_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_miu64_cg010_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_miu64_cg012_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_miu64_cg020_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_miu64_cg021_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_miu64_ee001_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_p_shadow_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_tx_ccpoison001_texture_name, 0x0u, 0x0u }
};

NJS_TEXLIST ObjtexCcCommonTextures = { ObjtexCcCommonTextureNames, 54 };

char cannons_core_knuckles_ninja_meshes_kd_lk_water1_01_texture_name[16] __attribute__((aligned(4))) = "kd_lk_water1_01";

char cannons_core_knuckles_ninja_meshes_kd_lk_water1_02_texture_name[16] __attribute__((aligned(4))) = "kd_lk_water1_02";

char cannons_core_knuckles_ninja_meshes_kd_lk_water1_03_texture_name[16] __attribute__((aligned(4))) = "kd_lk_water1_03";

char cannons_core_knuckles_ninja_meshes_kd_lk_water1_04_texture_name[16] __attribute__((aligned(4))) = "kd_lk_water1_04";

char cannons_core_knuckles_ninja_meshes_kd_lk_water1_05_texture_name[16] __attribute__((aligned(4))) = "kd_lk_water1_05";

char cannons_core_knuckles_ninja_meshes_kd_lk_water1_06_texture_name[16] __attribute__((aligned(4))) = "kd_lk_water1_06";

char cannons_core_knuckles_ninja_meshes_kd_lk_water1_07_texture_name[16] __attribute__((aligned(4))) = "kd_lk_water1_07";

char cannons_core_knuckles_ninja_meshes_kd_lk_water1_08_texture_name[16] __attribute__((aligned(4))) = "kd_lk_water1_08";

char cannons_core_knuckles_ninja_meshes_kd_lk_water1_09_texture_name[16] __attribute__((aligned(4))) = "kd_lk_water1_09";

char cannons_core_knuckles_ninja_meshes_kd_lk_water1_10_texture_name[16] __attribute__((aligned(4))) = "kd_lk_water1_10";

char cannons_core_knuckles_ninja_meshes_kd_lk_water1_11_texture_name[16] __attribute__((aligned(4))) = "kd_lk_water1_11";

char cannons_core_knuckles_ninja_meshes_kd_lk_water1_12_texture_name[16] __attribute__((aligned(4))) = "kd_lk_water1_12";

char cannons_core_knuckles_ninja_meshes_kd_lk_water1_13_texture_name[16] __attribute__((aligned(4))) = "kd_lk_water1_13";

char cannons_core_knuckles_ninja_meshes_kd_lk_water1_14_texture_name[16] __attribute__((aligned(4))) = "kd_lk_water1_14";

NJS_TEXNAME Stg38WaterTextureNames[14] = {
    { cannons_core_knuckles_ninja_meshes_kd_lk_water1_01_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_kd_lk_water1_02_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_kd_lk_water1_03_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_kd_lk_water1_04_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_kd_lk_water1_05_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_kd_lk_water1_06_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_kd_lk_water1_07_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_kd_lk_water1_08_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_kd_lk_water1_09_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_kd_lk_water1_10_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_kd_lk_water1_11_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_kd_lk_water1_12_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_kd_lk_water1_13_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_kd_lk_water1_14_texture_name, 0x0u, 0x0u }
};

NJS_TEXLIST Stg38WaterTextures = { Stg38WaterTextureNames, 14 };

char cannons_core_knuckles_ninja_meshes_tx_ccpoison002_texture_name[15] __attribute__((aligned(4))) = "tx_ccpoison002";

char cannons_core_knuckles_ninja_meshes_tx_ccpoison003_texture_name[15] __attribute__((aligned(4))) = "tx_ccpoison003";

char cannons_core_knuckles_ninja_meshes_tx_ccpoison004_texture_name[15] __attribute__((aligned(4))) = "tx_ccpoison004";

char cannons_core_knuckles_ninja_meshes_tx_ccpoison005_texture_name[15] __attribute__((aligned(4))) = "tx_ccpoison005";

char cannons_core_knuckles_ninja_meshes_tx_ccpoison006_texture_name[15] __attribute__((aligned(4))) = "tx_ccpoison006";

char cannons_core_knuckles_ninja_meshes_tx_ccpoison007_texture_name[15] __attribute__((aligned(4))) = "tx_ccpoison007";

char cannons_core_knuckles_ninja_meshes_tx_ccpoison008_texture_name[15] __attribute__((aligned(4))) = "tx_ccpoison008";

char cannons_core_knuckles_ninja_meshes_tx_ccpoison009_texture_name[15] __attribute__((aligned(4))) = "tx_ccpoison009";

char cannons_core_knuckles_ninja_meshes_tx_ccpoison010_texture_name[15] __attribute__((aligned(4))) = "tx_ccpoison010";

char cannons_core_knuckles_ninja_meshes_tx_ccpoison011_texture_name[15] __attribute__((aligned(4))) = "tx_ccpoison011";

char cannons_core_knuckles_ninja_meshes_tx_ccpoison012_texture_name[15] __attribute__((aligned(4))) = "tx_ccpoison012";

char cannons_core_knuckles_ninja_meshes_tx_ccpoison013_texture_name[15] __attribute__((aligned(4))) = "tx_ccpoison013";

NJS_TEXNAME CcPoisonTextureNames[13] = {
    { cannons_core_knuckles_ninja_meshes_tx_ccpoison001_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_tx_ccpoison002_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_tx_ccpoison003_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_tx_ccpoison004_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_tx_ccpoison005_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_tx_ccpoison006_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_tx_ccpoison007_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_tx_ccpoison008_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_tx_ccpoison009_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_tx_ccpoison010_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_tx_ccpoison011_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_tx_ccpoison012_texture_name, 0x0u, 0x0u },
    { cannons_core_knuckles_ninja_meshes_tx_ccpoison013_texture_name, 0x0u, 0x0u }
};

NJS_TEXLIST CcPoisonTextures = { CcPoisonTextureNames, 13 };

#include "samt/sonic/texture.h"

extern NJS_TEXLIST spring_TexList;
#include <OBJECT/ring_textures.h>
extern NJS_TEXLIST cannons_core_knuckles_sikake_02_06_models_texture_list_1;
extern NJS_TEXLIST cannons_core_knuckles_sikake_02_06_models_texture_list_2;
extern NJS_TEXLIST savepoint_body_texture_list;
extern NJS_TEXLIST shared_mobile_land_model_texture_lists;
extern NJS_TEXLIST shared_ef_tsuchi_texture_list_bank;

#include <MAIN/hud_textures_api.h>
extern NJS_TEXLIST FloatingRewardTextures;
extern NJS_TEXLIST RingGroupTextures;
#include <MAIN/particle_textures_api.h>
extern NJS_TEXLIST gLensTextureList;
extern NJS_TEXLIST BubbleGCRippleTextures;

extern NJS_TEXLIST * city_escape_rotating_platform_texture_lists[];
extern NJS_TEXLIST * CannonsCoreKnucklesSpringPlatformRuntimeRecordsTextureListPointers[];
extern NJS_TEXLIST * cannons_core_knuckles_iron_container_models_texture_list_pointers[];
extern NJS_TEXLIST * shared_switch_control_data_texture_lists[];
extern NJS_TEXLIST * shared_sikake_25_collision_and_textures_texture_lists[];
extern NJS_TEXLIST * shared_hint_box_overlay_models_texture_lists[];
extern NJS_TEXLIST * crazy_gadget_interaction_messages_texture_lists[];
extern NJS_TEXLIST * sand_ocean_chao_key_texture_and_angles_texture_lists[];







NJS_TEXLIST *CannonsCoreKnucklesNinjaMeshesTextureListPointers[18] = {
#include "assets/stg38D/CannonsCoreKnucklesNinjaMeshesTextureListPointers.inc"
    CannonsCoreKnucklesNinjaMeshesTextureListPointers_fields_0(&spring_TexList, &RingChunkTextureList, &cannons_core_knuckles_pressure_switch_texture_model_texture_list, &cannons_core_knuckles_sikake_02_06_models_texture_list_1, &cannons_core_knuckles_sikake_02_06_models_texture_list_2, &savepoint_body_texture_list, &cannons_core_knuckles_chunk_strip_model_texture_list, &shared_mobile_land_model_texture_lists, &shared_ef_tsuchi_texture_list_bank, &RingGinjaTextureList, &hudEffectTextureList, &FloatingRewardTextures, &RingGroupTextures, &al_fast_animated_particle_textures, &gLensTextureList, &BubbleGCRippleTextures, &CannonsCoreKnucklesMiuTextureNamesTextureList),
};

NJS_TEXLIST ** ObjectTextureGroups[38] = {
    CannonsCoreKnucklesNinjaMeshesTextureListPointers,
    cannons_core_knuckles_sdk_scene_texture_list_table,
    CannonsCoreKnucklesPickupTextureSettingsTextureListPointers,
    CannonsCoreKnucklesGroundMonitorRuntimeTextureListPointers,
    CannonsCoreKnucklesItemMonitorActionsTextureListPointers,
    cannons_core_knuckles_bunchin_models_texture_list_table,
    city_escape_rotating_platform_texture_lists,
    cannons_core_knuckles_triple_spring_models_texture_list_reference,
    cannons_core_knuckles_placement_target_models_texture_list_table,
    CannonsCoreKnucklesSpringPlatformRuntimeRecordsTextureListPointers,
    cannons_core_knuckles_sikake_38_39_models_texture_list_table,
    CannonsCoreKnucklesFragmentCollapseRecordsTextureListPointers,
    CannonsCoreKnucklesStageFragmentModelRecordsTextureListPointers,
    cannons_core_knuckles_iron_container_models_texture_list_pointers,
    cannons_core_knuckles_normal_chunk_bank_texture_list_table,
    shared_switch_control_data_texture_lists,
    shared_sikake_25_collision_and_textures_texture_lists,
    cannons_core_knuckles_model_texture_list_table,
    cannons_core_knuckles_gpu_geometry_texture_list_table,
    shared_hint_box_overlay_models_texture_lists,
    crazy_gadget_interaction_messages_texture_lists,
    cannons_core_knuckles_kd_platform_and_door_texture_list_table_01,
    CannonsCoreKnucklesRingAndActivationTexturesTextureListPointers_02,
    cannons_core_knuckles_kd_platform_and_door_texture_list_table_02,
    CannonsCoreKnucklesContainerResourceBindingsTextureListPointers,
    sand_ocean_chao_key_texture_and_angles_texture_lists,
    CannonsCoreKnucklesParticleEmitterTextureListPointers,
    cannons_core_knuckles_omochao_models_texture_list_table,
    CannonsCoreKnucklesRingAndActivationTexturesTextureListPointers_01,
    cannons_core_knuckles_ginja_scene_texture_list_table,
    cannons_core_knuckles_scene_texture_list_table,
    cannons_core_knuckles_black_box_texture_list_table_01,
    cannons_core_knuckles_black_box_texture_list_table_02,
    CannonsCoreKnucklesSceneTextureAndCollisionSettingsTextureListPointers,
    CannonsCoreKnucklesBarrierCollisionTextureListPointers,
    cannons_core_knuckles_time_switch_motion_texture_list_table,
    cannons_core_knuckles_switch_platform_models_texture_list_table,
    NULL,
};

char ObjtexCcCommonArchiveName[17] __attribute__((aligned(4))) = "objtex_cc_common";
char EfftexCommonArchiveName[14] __attribute__((aligned(4))) = "efftex_common";
char ObjtexCommonArchiveName[14] __attribute__((aligned(4))) = "objtex_common";
char Stg38WaterArchiveName[12] __attribute__((aligned(4))) = "stg38_water";
char CcPoisonArchiveName[10] __attribute__((aligned(4))) = "cc_poison";

TEX_PVMTABLE ObjectTextureArchives[7] = {
    { ObjtexCcCommonArchiveName, &ObjtexCcCommonTextures },
    { EfftexCommonArchiveName, &EfftexCommonTextures },
    { ObjtexCommonArchiveName, &ObjtexCommonTextures },
    { Stg38WaterArchiveName, &Stg38WaterTextures },
    { CcPoisonArchiveName, &CcPoisonTextures },
    { NULL, &cannons_core_knuckles_land_scene_models_texture_list },
    { NULL, NULL },
};

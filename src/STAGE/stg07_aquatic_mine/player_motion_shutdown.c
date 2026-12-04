
#include "assets/stg07D/player_motion_shutdown.inc"


#include <samt/core.h>
#include <samt/sonic/player.h>
#include <MAIN/player_resource_tables_gc.h>
#include <stddef.h>

size_assert(playermot, 8);
static_assert(offsetof(playermot, idx) == 0);
static_assert(offsetof(playermot, num) == 2);
static_assert(offsetof(playermot, mot) == 4);
extern playermot aquatic_mine_player_motion_shutdown_table[];

#include <MAIN/player_motion_api.h>


void PlayerMotionRegister(void)
{
    playermot *entry = aquatic_mine_player_motion_shutdown_table;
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
    const playermot *entry = aquatic_mine_player_motion_shutdown_table;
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

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"

/* SDK scene geometry and resource records, in original order. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_1[16];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_2[16];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_3[16];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_4[16];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_5[16];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_6[16];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_7[16];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_8[14];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_9[16];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_10[16];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_11[16];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_12[13];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_13[16];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_14[16];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_15[13];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_16[16];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_17[16];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_18[16];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_19[16];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_20[16];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_21[16];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_22[16];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_23[16];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_24[13];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_25[13];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_26[16];
extern NJS_MDATA2 aquatic_mine_player_motion_shutdown_motion_1_tracks[62];
extern NJS_MOTION aquatic_mine_player_motion_shutdown_motion_1;
extern NJS_MKEY_F aquatic_mine_vertex_resources_float_keys_1[9];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_27[9];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_28[9];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_29[9];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_30[9];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_31[9];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_32[9];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_33[9];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_34[9];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_35[9];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_36[9];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_37[8];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_38[9];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_39[9];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_40[5];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_41[9];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_42[9];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_43[9];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_44[9];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_45[9];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_46[9];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_47[9];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_48[9];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_49[9];
extern NJS_MDATA2 aquatic_mine_player_motion_shutdown_motion_2_tracks[62];
extern NJS_MOTION aquatic_mine_player_motion_shutdown_motion_2;
extern NJS_MKEY_F aquatic_mine_vertex_resources_float_keys_2[8];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_50[8];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_51[8];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_52[8];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_53[8];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_54[8];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_55[6];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_56[8];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_57[8];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_58[8];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_59[8];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_60[5];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_61[8];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_62[8];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_63[5];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_64[8];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_65[5];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_66[5];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_67[8];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_68[8];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_69[8];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_70[5];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_71[5];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_72[8];
extern NJS_MDATA2 aquatic_mine_player_motion_shutdown_motion_3_tracks[62];
extern NJS_MOTION aquatic_mine_player_motion_shutdown_motion_3;
extern NJS_MKEY_F aquatic_mine_vertex_resources_float_keys_3[4];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_73[4];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_74[4];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_75[4];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_76[4];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_77[4];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_78[4];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_79[4];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_80[4];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_81[4];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_82[4];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_83[4];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_84[4];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_85[4];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_86[4];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_87[4];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_88[4];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_89[4];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_90[4];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_91[4];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_92[2];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_93[2];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_94[4];
extern NJS_MDATA2 aquatic_mine_player_motion_shutdown_motion_4_tracks[62];
extern NJS_MOTION aquatic_mine_player_motion_shutdown_motion_4;
extern NJS_MKEY_F aquatic_mine_vertex_resources_float_keys_4[16];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_95[16];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_96[16];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_97[16];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_98[16];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_99[16];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_100[12];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_101[16];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_102[16];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_103[16];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_104[16];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_105[12];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_106[16];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_107[16];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_108[16];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_109[12];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_110[16];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_111[16];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_112[16];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_113[16];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_114[16];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_115[16];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_116[16];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_117[16];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_118[16];
extern NJS_MDATA2 aquatic_mine_player_motion_shutdown_motion_5_tracks[62];
extern NJS_MOTION aquatic_mine_player_motion_shutdown_motion_5;
extern NJS_MKEY_F aquatic_mine_vertex_resources_float_keys_5[2];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_119[8];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_120[8];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_121[8];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_122[8];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_123[8];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_124[8];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_125[8];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_126[8];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_127[8];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_128[8];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_129[8];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_130[8];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_131[8];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_132[8];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_133[8];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_134[8];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_135[8];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_136[8];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_137[8];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_138[8];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_139[8];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_140[8];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_141[8];
extern NJS_MDATA2 aquatic_mine_player_motion_shutdown_motion_6_tracks[62];
extern NJS_MOTION aquatic_mine_player_motion_shutdown_motion_6;
extern NJS_MKEY_F aquatic_mine_vertex_resources_float_keys_6[8];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_142[2];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_143[8];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_144[8];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_145[8];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_146[8];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_147[8];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_148[8];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_149[8];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_150[8];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_151[8];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_152[2];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_153[8];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_154[7];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_155[8];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_156[2];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_157[2];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_158[8];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_159[8];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_160[8];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_161[8];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_162[8];
extern NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_163[8];
extern NJS_MDATA2 aquatic_mine_player_motion_shutdown_motion_7_tracks[62];
extern NJS_MOTION aquatic_mine_player_motion_shutdown_motion_7;

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_1[16] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_1
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_2[16] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_2
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_3[16] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_3
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_4[16] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_4
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_5[16] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_5
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_6[16] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_6
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_7[16] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_7
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_8[14] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_8
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_9[16] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_9
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_10[16] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_10
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_11[16] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_11
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_12[13] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_12
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_13[16] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_13
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_14[16] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_14
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_15[13] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_15
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_16[16] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_16
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_17[16] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_17
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_18[16] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_18
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_19[16] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_19
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_20[16] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_20
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_21[16] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_21
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_22[16] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_22
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_23[16] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_23
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_24[13] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_24
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_25[13] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_25
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_26[16] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_26
};

NJS_MDATA2 aquatic_mine_player_motion_shutdown_motion_1_tracks[62] = {
#include "assets/stg07D/aquatic_mine_player_motion_shutdown_motion_1_tracks.inc"
    { aquatic_mine_player_motion_shutdown_motion_1_tracks_fields_0(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_1_tracks_fields_1(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_1_tracks_fields_2(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_1_tracks_fields_3(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_1_tracks_fields_4(NULL, aquatic_mine_vertex_resources_angle_keys_1) },
    { aquatic_mine_player_motion_shutdown_motion_1_tracks_fields_5(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_1_tracks_fields_6(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_1_tracks_fields_7(NULL, aquatic_mine_vertex_resources_angle_keys_2) },
    { aquatic_mine_player_motion_shutdown_motion_1_tracks_fields_8(NULL, aquatic_mine_vertex_resources_angle_keys_3) },
    { aquatic_mine_player_motion_shutdown_motion_1_tracks_fields_9(NULL, aquatic_mine_vertex_resources_angle_keys_4) },
    { aquatic_mine_player_motion_shutdown_motion_1_tracks_fields_10(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_1_tracks_fields_11(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_1_tracks_fields_12(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_1_tracks_fields_13(NULL, aquatic_mine_vertex_resources_angle_keys_5) },
    { aquatic_mine_player_motion_shutdown_motion_1_tracks_fields_14(NULL, aquatic_mine_vertex_resources_angle_keys_6) },
    { aquatic_mine_player_motion_shutdown_motion_1_tracks_fields_15(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_1_tracks_fields_16(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_1_tracks_fields_17(NULL, aquatic_mine_vertex_resources_angle_keys_7) },
    { aquatic_mine_player_motion_shutdown_motion_1_tracks_fields_18(NULL, aquatic_mine_vertex_resources_angle_keys_8) },
    { aquatic_mine_player_motion_shutdown_motion_1_tracks_fields_19(NULL, aquatic_mine_vertex_resources_angle_keys_9) },
    { aquatic_mine_player_motion_shutdown_motion_1_tracks_fields_20(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_1_tracks_fields_21(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_1_tracks_fields_22(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_1_tracks_fields_23(NULL, aquatic_mine_vertex_resources_angle_keys_10) },
    { aquatic_mine_player_motion_shutdown_motion_1_tracks_fields_24(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_1_tracks_fields_25(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_1_tracks_fields_26(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_1_tracks_fields_27(NULL, aquatic_mine_vertex_resources_angle_keys_11) },
    { aquatic_mine_player_motion_shutdown_motion_1_tracks_fields_28(NULL, aquatic_mine_vertex_resources_angle_keys_12) },
    { aquatic_mine_player_motion_shutdown_motion_1_tracks_fields_29(NULL, aquatic_mine_vertex_resources_angle_keys_13) },
    { aquatic_mine_player_motion_shutdown_motion_1_tracks_fields_30(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_1_tracks_fields_31(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_1_tracks_fields_32(NULL, aquatic_mine_vertex_resources_angle_keys_14) },
    { aquatic_mine_player_motion_shutdown_motion_1_tracks_fields_33(NULL, aquatic_mine_vertex_resources_angle_keys_15) },
    { aquatic_mine_player_motion_shutdown_motion_1_tracks_fields_34(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_1_tracks_fields_35(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_1_tracks_fields_36(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_1_tracks_fields_37(NULL, aquatic_mine_vertex_resources_angle_keys_16) },
    { aquatic_mine_player_motion_shutdown_motion_1_tracks_fields_38(NULL, aquatic_mine_vertex_resources_angle_keys_17) },
    { aquatic_mine_player_motion_shutdown_motion_1_tracks_fields_39(NULL, aquatic_mine_vertex_resources_angle_keys_18) },
    { aquatic_mine_player_motion_shutdown_motion_1_tracks_fields_40(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_1_tracks_fields_41(NULL, aquatic_mine_vertex_resources_angle_keys_19) },
    { aquatic_mine_player_motion_shutdown_motion_1_tracks_fields_42(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_1_tracks_fields_43(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_1_tracks_fields_44(NULL, aquatic_mine_vertex_resources_angle_keys_20) },
    { aquatic_mine_player_motion_shutdown_motion_1_tracks_fields_45(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_1_tracks_fields_46(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_1_tracks_fields_47(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_1_tracks_fields_48(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_1_tracks_fields_49(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_1_tracks_fields_50(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_1_tracks_fields_51(NULL, aquatic_mine_vertex_resources_angle_keys_21) },
    { aquatic_mine_player_motion_shutdown_motion_1_tracks_fields_52(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_1_tracks_fields_53(NULL, aquatic_mine_vertex_resources_angle_keys_22) },
    { aquatic_mine_player_motion_shutdown_motion_1_tracks_fields_54(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_1_tracks_fields_55(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_1_tracks_fields_56(NULL, aquatic_mine_vertex_resources_angle_keys_23) },
    { aquatic_mine_player_motion_shutdown_motion_1_tracks_fields_57(NULL, aquatic_mine_vertex_resources_angle_keys_24) },
    { aquatic_mine_player_motion_shutdown_motion_1_tracks_fields_58(NULL, aquatic_mine_vertex_resources_angle_keys_25) },
    { aquatic_mine_player_motion_shutdown_motion_1_tracks_fields_59(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_1_tracks_fields_60(NULL, aquatic_mine_vertex_resources_angle_keys_26) },
    { aquatic_mine_player_motion_shutdown_motion_1_tracks_fields_61(NULL, NULL) },
};

NJS_MOTION aquatic_mine_player_motion_shutdown_motion_1 = {
#include "assets/stg07D/aquatic_mine_player_motion_shutdown_motion_1.inc"
    aquatic_mine_player_motion_shutdown_motion_1_fields_0(aquatic_mine_player_motion_shutdown_motion_1_tracks)
};

NJS_MKEY_F aquatic_mine_vertex_resources_float_keys_1[9] = {
ASSET_aquatic_mine_vertex_resources_float_keys_1
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_27[9] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_27
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_28[9] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_28
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_29[9] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_29
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_30[9] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_30
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_31[9] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_31
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_32[9] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_32
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_33[9] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_33
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_34[9] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_34
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_35[9] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_35
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_36[9] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_36
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_37[8] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_37
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_38[9] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_38
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_39[9] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_39
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_40[5] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_40
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_41[9] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_41
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_42[9] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_42
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_43[9] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_43
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_44[9] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_44
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_45[9] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_45
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_46[9] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_46
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_47[9] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_47
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_48[9] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_48
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_49[9] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_49
};

NJS_MDATA2 aquatic_mine_player_motion_shutdown_motion_2_tracks[62] = {
#include "assets/stg07D/aquatic_mine_player_motion_shutdown_motion_2_tracks.inc"
    { aquatic_mine_player_motion_shutdown_motion_2_tracks_fields_0(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_2_tracks_fields_1(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_2_tracks_fields_2(aquatic_mine_vertex_resources_float_keys_1, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_2_tracks_fields_3(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_2_tracks_fields_4(NULL, aquatic_mine_vertex_resources_angle_keys_27) },
    { aquatic_mine_player_motion_shutdown_motion_2_tracks_fields_5(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_2_tracks_fields_6(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_2_tracks_fields_7(NULL, aquatic_mine_vertex_resources_angle_keys_28) },
    { aquatic_mine_player_motion_shutdown_motion_2_tracks_fields_8(NULL, aquatic_mine_vertex_resources_angle_keys_29) },
    { aquatic_mine_player_motion_shutdown_motion_2_tracks_fields_9(NULL, aquatic_mine_vertex_resources_angle_keys_30) },
    { aquatic_mine_player_motion_shutdown_motion_2_tracks_fields_10(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_2_tracks_fields_11(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_2_tracks_fields_12(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_2_tracks_fields_13(NULL, aquatic_mine_vertex_resources_angle_keys_31) },
    { aquatic_mine_player_motion_shutdown_motion_2_tracks_fields_14(NULL, aquatic_mine_vertex_resources_angle_keys_32) },
    { aquatic_mine_player_motion_shutdown_motion_2_tracks_fields_15(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_2_tracks_fields_16(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_2_tracks_fields_17(NULL, aquatic_mine_vertex_resources_angle_keys_33) },
    { aquatic_mine_player_motion_shutdown_motion_2_tracks_fields_18(NULL, aquatic_mine_vertex_resources_angle_keys_34) },
    { aquatic_mine_player_motion_shutdown_motion_2_tracks_fields_19(NULL, aquatic_mine_vertex_resources_angle_keys_35) },
    { aquatic_mine_player_motion_shutdown_motion_2_tracks_fields_20(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_2_tracks_fields_21(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_2_tracks_fields_22(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_2_tracks_fields_23(NULL, aquatic_mine_vertex_resources_angle_keys_36) },
    { aquatic_mine_player_motion_shutdown_motion_2_tracks_fields_24(NULL, aquatic_mine_vertex_resources_angle_keys_37) },
    { aquatic_mine_player_motion_shutdown_motion_2_tracks_fields_25(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_2_tracks_fields_26(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_2_tracks_fields_27(NULL, aquatic_mine_vertex_resources_angle_keys_38) },
    { aquatic_mine_player_motion_shutdown_motion_2_tracks_fields_28(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_2_tracks_fields_29(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_2_tracks_fields_30(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_2_tracks_fields_31(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_2_tracks_fields_32(NULL, aquatic_mine_vertex_resources_angle_keys_39) },
    { aquatic_mine_player_motion_shutdown_motion_2_tracks_fields_33(NULL, aquatic_mine_vertex_resources_angle_keys_40) },
    { aquatic_mine_player_motion_shutdown_motion_2_tracks_fields_34(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_2_tracks_fields_35(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_2_tracks_fields_36(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_2_tracks_fields_37(NULL, aquatic_mine_vertex_resources_angle_keys_41) },
    { aquatic_mine_player_motion_shutdown_motion_2_tracks_fields_38(NULL, aquatic_mine_vertex_resources_angle_keys_42) },
    { aquatic_mine_player_motion_shutdown_motion_2_tracks_fields_39(NULL, aquatic_mine_vertex_resources_angle_keys_43) },
    { aquatic_mine_player_motion_shutdown_motion_2_tracks_fields_40(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_2_tracks_fields_41(NULL, aquatic_mine_vertex_resources_angle_keys_44) },
    { aquatic_mine_player_motion_shutdown_motion_2_tracks_fields_42(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_2_tracks_fields_43(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_2_tracks_fields_44(NULL, aquatic_mine_vertex_resources_angle_keys_45) },
    { aquatic_mine_player_motion_shutdown_motion_2_tracks_fields_45(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_2_tracks_fields_46(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_2_tracks_fields_47(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_2_tracks_fields_48(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_2_tracks_fields_49(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_2_tracks_fields_50(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_2_tracks_fields_51(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_2_tracks_fields_52(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_2_tracks_fields_53(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_2_tracks_fields_54(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_2_tracks_fields_55(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_2_tracks_fields_56(NULL, aquatic_mine_vertex_resources_angle_keys_46) },
    { aquatic_mine_player_motion_shutdown_motion_2_tracks_fields_57(NULL, aquatic_mine_vertex_resources_angle_keys_47) },
    { aquatic_mine_player_motion_shutdown_motion_2_tracks_fields_58(NULL, aquatic_mine_vertex_resources_angle_keys_48) },
    { aquatic_mine_player_motion_shutdown_motion_2_tracks_fields_59(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_2_tracks_fields_60(NULL, aquatic_mine_vertex_resources_angle_keys_49) },
    { aquatic_mine_player_motion_shutdown_motion_2_tracks_fields_61(NULL, NULL) },
};

NJS_MOTION aquatic_mine_player_motion_shutdown_motion_2 = {
#include "assets/stg07D/aquatic_mine_player_motion_shutdown_motion_2.inc"
    aquatic_mine_player_motion_shutdown_motion_2_fields_0(aquatic_mine_player_motion_shutdown_motion_2_tracks)
};

NJS_MKEY_F aquatic_mine_vertex_resources_float_keys_2[8] = {
ASSET_aquatic_mine_vertex_resources_float_keys_2
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_50[8] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_50
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_51[8] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_51
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_52[8] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_52
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_53[8] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_53
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_54[8] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_54
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_55[6] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_55
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_56[8] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_56
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_57[8] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_57
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_58[8] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_58
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_59[8] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_59
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_60[5] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_60
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_61[8] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_61
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_62[8] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_62
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_63[5] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_63
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_64[8] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_64
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_65[5] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_65
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_66[5] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_66
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_67[8] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_67
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_68[8] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_68
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_69[8] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_69
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_70[5] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_70
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_71[5] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_71
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_72[8] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_72
};

NJS_MDATA2 aquatic_mine_player_motion_shutdown_motion_3_tracks[62] = {
#include "assets/stg07D/aquatic_mine_player_motion_shutdown_motion_3_tracks.inc"
    { aquatic_mine_player_motion_shutdown_motion_3_tracks_fields_0(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_3_tracks_fields_1(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_3_tracks_fields_2(aquatic_mine_vertex_resources_float_keys_2, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_3_tracks_fields_3(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_3_tracks_fields_4(NULL, aquatic_mine_vertex_resources_angle_keys_50) },
    { aquatic_mine_player_motion_shutdown_motion_3_tracks_fields_5(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_3_tracks_fields_6(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_3_tracks_fields_7(NULL, aquatic_mine_vertex_resources_angle_keys_51) },
    { aquatic_mine_player_motion_shutdown_motion_3_tracks_fields_8(NULL, aquatic_mine_vertex_resources_angle_keys_52) },
    { aquatic_mine_player_motion_shutdown_motion_3_tracks_fields_9(NULL, aquatic_mine_vertex_resources_angle_keys_53) },
    { aquatic_mine_player_motion_shutdown_motion_3_tracks_fields_10(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_3_tracks_fields_11(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_3_tracks_fields_12(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_3_tracks_fields_13(NULL, aquatic_mine_vertex_resources_angle_keys_54) },
    { aquatic_mine_player_motion_shutdown_motion_3_tracks_fields_14(NULL, aquatic_mine_vertex_resources_angle_keys_55) },
    { aquatic_mine_player_motion_shutdown_motion_3_tracks_fields_15(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_3_tracks_fields_16(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_3_tracks_fields_17(NULL, aquatic_mine_vertex_resources_angle_keys_56) },
    { aquatic_mine_player_motion_shutdown_motion_3_tracks_fields_18(NULL, aquatic_mine_vertex_resources_angle_keys_57) },
    { aquatic_mine_player_motion_shutdown_motion_3_tracks_fields_19(NULL, aquatic_mine_vertex_resources_angle_keys_58) },
    { aquatic_mine_player_motion_shutdown_motion_3_tracks_fields_20(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_3_tracks_fields_21(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_3_tracks_fields_22(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_3_tracks_fields_23(NULL, aquatic_mine_vertex_resources_angle_keys_59) },
    { aquatic_mine_player_motion_shutdown_motion_3_tracks_fields_24(NULL, aquatic_mine_vertex_resources_angle_keys_60) },
    { aquatic_mine_player_motion_shutdown_motion_3_tracks_fields_25(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_3_tracks_fields_26(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_3_tracks_fields_27(NULL, aquatic_mine_vertex_resources_angle_keys_61) },
    { aquatic_mine_player_motion_shutdown_motion_3_tracks_fields_28(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_3_tracks_fields_29(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_3_tracks_fields_30(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_3_tracks_fields_31(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_3_tracks_fields_32(NULL, aquatic_mine_vertex_resources_angle_keys_62) },
    { aquatic_mine_player_motion_shutdown_motion_3_tracks_fields_33(NULL, aquatic_mine_vertex_resources_angle_keys_63) },
    { aquatic_mine_player_motion_shutdown_motion_3_tracks_fields_34(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_3_tracks_fields_35(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_3_tracks_fields_36(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_3_tracks_fields_37(NULL, aquatic_mine_vertex_resources_angle_keys_64) },
    { aquatic_mine_player_motion_shutdown_motion_3_tracks_fields_38(NULL, aquatic_mine_vertex_resources_angle_keys_65) },
    { aquatic_mine_player_motion_shutdown_motion_3_tracks_fields_39(NULL, aquatic_mine_vertex_resources_angle_keys_66) },
    { aquatic_mine_player_motion_shutdown_motion_3_tracks_fields_40(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_3_tracks_fields_41(NULL, aquatic_mine_vertex_resources_angle_keys_67) },
    { aquatic_mine_player_motion_shutdown_motion_3_tracks_fields_42(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_3_tracks_fields_43(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_3_tracks_fields_44(NULL, aquatic_mine_vertex_resources_angle_keys_68) },
    { aquatic_mine_player_motion_shutdown_motion_3_tracks_fields_45(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_3_tracks_fields_46(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_3_tracks_fields_47(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_3_tracks_fields_48(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_3_tracks_fields_49(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_3_tracks_fields_50(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_3_tracks_fields_51(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_3_tracks_fields_52(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_3_tracks_fields_53(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_3_tracks_fields_54(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_3_tracks_fields_55(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_3_tracks_fields_56(NULL, aquatic_mine_vertex_resources_angle_keys_69) },
    { aquatic_mine_player_motion_shutdown_motion_3_tracks_fields_57(NULL, aquatic_mine_vertex_resources_angle_keys_70) },
    { aquatic_mine_player_motion_shutdown_motion_3_tracks_fields_58(NULL, aquatic_mine_vertex_resources_angle_keys_71) },
    { aquatic_mine_player_motion_shutdown_motion_3_tracks_fields_59(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_3_tracks_fields_60(NULL, aquatic_mine_vertex_resources_angle_keys_72) },
    { aquatic_mine_player_motion_shutdown_motion_3_tracks_fields_61(NULL, NULL) },
};

NJS_MOTION aquatic_mine_player_motion_shutdown_motion_3 = {
#include "assets/stg07D/aquatic_mine_player_motion_shutdown_motion_3.inc"
    aquatic_mine_player_motion_shutdown_motion_3_fields_0(aquatic_mine_player_motion_shutdown_motion_3_tracks)
};

NJS_MKEY_F aquatic_mine_vertex_resources_float_keys_3[4] = {
ASSET_aquatic_mine_vertex_resources_float_keys_3
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_73[4] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_73
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_74[4] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_74
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_75[4] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_75
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_76[4] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_76
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_77[4] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_77
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_78[4] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_78
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_79[4] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_79
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_80[4] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_80
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_81[4] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_81
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_82[4] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_82
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_83[4] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_83
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_84[4] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_84
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_85[4] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_85
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_86[4] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_86
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_87[4] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_87
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_88[4] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_88
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_89[4] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_89
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_90[4] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_90
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_91[4] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_91
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_92[2] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_92
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_93[2] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_93
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_94[4] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_94
};

NJS_MDATA2 aquatic_mine_player_motion_shutdown_motion_4_tracks[62] = {
#include "assets/stg07D/aquatic_mine_player_motion_shutdown_motion_4_tracks.inc"
    { aquatic_mine_player_motion_shutdown_motion_4_tracks_fields_0(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_4_tracks_fields_1(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_4_tracks_fields_2(aquatic_mine_vertex_resources_float_keys_3, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_4_tracks_fields_3(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_4_tracks_fields_4(NULL, aquatic_mine_vertex_resources_angle_keys_73) },
    { aquatic_mine_player_motion_shutdown_motion_4_tracks_fields_5(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_4_tracks_fields_6(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_4_tracks_fields_7(NULL, aquatic_mine_vertex_resources_angle_keys_74) },
    { aquatic_mine_player_motion_shutdown_motion_4_tracks_fields_8(NULL, aquatic_mine_vertex_resources_angle_keys_75) },
    { aquatic_mine_player_motion_shutdown_motion_4_tracks_fields_9(NULL, aquatic_mine_vertex_resources_angle_keys_76) },
    { aquatic_mine_player_motion_shutdown_motion_4_tracks_fields_10(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_4_tracks_fields_11(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_4_tracks_fields_12(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_4_tracks_fields_13(NULL, aquatic_mine_vertex_resources_angle_keys_77) },
    { aquatic_mine_player_motion_shutdown_motion_4_tracks_fields_14(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_4_tracks_fields_15(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_4_tracks_fields_16(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_4_tracks_fields_17(NULL, aquatic_mine_vertex_resources_angle_keys_78) },
    { aquatic_mine_player_motion_shutdown_motion_4_tracks_fields_18(NULL, aquatic_mine_vertex_resources_angle_keys_79) },
    { aquatic_mine_player_motion_shutdown_motion_4_tracks_fields_19(NULL, aquatic_mine_vertex_resources_angle_keys_80) },
    { aquatic_mine_player_motion_shutdown_motion_4_tracks_fields_20(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_4_tracks_fields_21(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_4_tracks_fields_22(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_4_tracks_fields_23(NULL, aquatic_mine_vertex_resources_angle_keys_81) },
    { aquatic_mine_player_motion_shutdown_motion_4_tracks_fields_24(NULL, aquatic_mine_vertex_resources_angle_keys_82) },
    { aquatic_mine_player_motion_shutdown_motion_4_tracks_fields_25(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_4_tracks_fields_26(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_4_tracks_fields_27(NULL, aquatic_mine_vertex_resources_angle_keys_83) },
    { aquatic_mine_player_motion_shutdown_motion_4_tracks_fields_28(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_4_tracks_fields_29(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_4_tracks_fields_30(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_4_tracks_fields_31(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_4_tracks_fields_32(NULL, aquatic_mine_vertex_resources_angle_keys_84) },
    { aquatic_mine_player_motion_shutdown_motion_4_tracks_fields_33(NULL, aquatic_mine_vertex_resources_angle_keys_85) },
    { aquatic_mine_player_motion_shutdown_motion_4_tracks_fields_34(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_4_tracks_fields_35(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_4_tracks_fields_36(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_4_tracks_fields_37(NULL, aquatic_mine_vertex_resources_angle_keys_86) },
    { aquatic_mine_player_motion_shutdown_motion_4_tracks_fields_38(NULL, aquatic_mine_vertex_resources_angle_keys_87) },
    { aquatic_mine_player_motion_shutdown_motion_4_tracks_fields_39(NULL, aquatic_mine_vertex_resources_angle_keys_88) },
    { aquatic_mine_player_motion_shutdown_motion_4_tracks_fields_40(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_4_tracks_fields_41(NULL, aquatic_mine_vertex_resources_angle_keys_89) },
    { aquatic_mine_player_motion_shutdown_motion_4_tracks_fields_42(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_4_tracks_fields_43(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_4_tracks_fields_44(NULL, aquatic_mine_vertex_resources_angle_keys_90) },
    { aquatic_mine_player_motion_shutdown_motion_4_tracks_fields_45(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_4_tracks_fields_46(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_4_tracks_fields_47(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_4_tracks_fields_48(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_4_tracks_fields_49(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_4_tracks_fields_50(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_4_tracks_fields_51(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_4_tracks_fields_52(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_4_tracks_fields_53(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_4_tracks_fields_54(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_4_tracks_fields_55(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_4_tracks_fields_56(NULL, aquatic_mine_vertex_resources_angle_keys_91) },
    { aquatic_mine_player_motion_shutdown_motion_4_tracks_fields_57(NULL, aquatic_mine_vertex_resources_angle_keys_92) },
    { aquatic_mine_player_motion_shutdown_motion_4_tracks_fields_58(NULL, aquatic_mine_vertex_resources_angle_keys_93) },
    { aquatic_mine_player_motion_shutdown_motion_4_tracks_fields_59(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_4_tracks_fields_60(NULL, aquatic_mine_vertex_resources_angle_keys_94) },
    { aquatic_mine_player_motion_shutdown_motion_4_tracks_fields_61(NULL, NULL) },
};

NJS_MOTION aquatic_mine_player_motion_shutdown_motion_4 = {
#include "assets/stg07D/aquatic_mine_player_motion_shutdown_motion_4.inc"
    aquatic_mine_player_motion_shutdown_motion_4_fields_0(aquatic_mine_player_motion_shutdown_motion_4_tracks)
};

NJS_MKEY_F aquatic_mine_vertex_resources_float_keys_4[16] = {
ASSET_aquatic_mine_vertex_resources_float_keys_4
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_95[16] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_95
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_96[16] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_96
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_97[16] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_97
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_98[16] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_98
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_99[16] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_99
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_100[12] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_100
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_101[16] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_101
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_102[16] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_102
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_103[16] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_103
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_104[16] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_104
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_105[12] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_105
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_106[16] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_106
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_107[16] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_107
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_108[16] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_108
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_109[12] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_109
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_110[16] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_110
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_111[16] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_111
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_112[16] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_112
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_113[16] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_113
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_114[16] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_114
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_115[16] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_115
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_116[16] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_116
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_117[16] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_117
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_118[16] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_118
};

NJS_MDATA2 aquatic_mine_player_motion_shutdown_motion_5_tracks[62] = {
#include "assets/stg07D/aquatic_mine_player_motion_shutdown_motion_5_tracks.inc"
    { aquatic_mine_player_motion_shutdown_motion_5_tracks_fields_0(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_5_tracks_fields_1(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_5_tracks_fields_2(aquatic_mine_vertex_resources_float_keys_4, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_5_tracks_fields_3(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_5_tracks_fields_4(NULL, aquatic_mine_vertex_resources_angle_keys_95) },
    { aquatic_mine_player_motion_shutdown_motion_5_tracks_fields_5(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_5_tracks_fields_6(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_5_tracks_fields_7(NULL, aquatic_mine_vertex_resources_angle_keys_96) },
    { aquatic_mine_player_motion_shutdown_motion_5_tracks_fields_8(NULL, aquatic_mine_vertex_resources_angle_keys_97) },
    { aquatic_mine_player_motion_shutdown_motion_5_tracks_fields_9(NULL, aquatic_mine_vertex_resources_angle_keys_98) },
    { aquatic_mine_player_motion_shutdown_motion_5_tracks_fields_10(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_5_tracks_fields_11(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_5_tracks_fields_12(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_5_tracks_fields_13(NULL, aquatic_mine_vertex_resources_angle_keys_99) },
    { aquatic_mine_player_motion_shutdown_motion_5_tracks_fields_14(NULL, aquatic_mine_vertex_resources_angle_keys_100) },
    { aquatic_mine_player_motion_shutdown_motion_5_tracks_fields_15(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_5_tracks_fields_16(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_5_tracks_fields_17(NULL, aquatic_mine_vertex_resources_angle_keys_101) },
    { aquatic_mine_player_motion_shutdown_motion_5_tracks_fields_18(NULL, aquatic_mine_vertex_resources_angle_keys_102) },
    { aquatic_mine_player_motion_shutdown_motion_5_tracks_fields_19(NULL, aquatic_mine_vertex_resources_angle_keys_103) },
    { aquatic_mine_player_motion_shutdown_motion_5_tracks_fields_20(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_5_tracks_fields_21(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_5_tracks_fields_22(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_5_tracks_fields_23(NULL, aquatic_mine_vertex_resources_angle_keys_104) },
    { aquatic_mine_player_motion_shutdown_motion_5_tracks_fields_24(NULL, aquatic_mine_vertex_resources_angle_keys_105) },
    { aquatic_mine_player_motion_shutdown_motion_5_tracks_fields_25(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_5_tracks_fields_26(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_5_tracks_fields_27(NULL, aquatic_mine_vertex_resources_angle_keys_106) },
    { aquatic_mine_player_motion_shutdown_motion_5_tracks_fields_28(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_5_tracks_fields_29(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_5_tracks_fields_30(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_5_tracks_fields_31(NULL, aquatic_mine_vertex_resources_angle_keys_107) },
    { aquatic_mine_player_motion_shutdown_motion_5_tracks_fields_32(NULL, aquatic_mine_vertex_resources_angle_keys_108) },
    { aquatic_mine_player_motion_shutdown_motion_5_tracks_fields_33(NULL, aquatic_mine_vertex_resources_angle_keys_109) },
    { aquatic_mine_player_motion_shutdown_motion_5_tracks_fields_34(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_5_tracks_fields_35(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_5_tracks_fields_36(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_5_tracks_fields_37(NULL, aquatic_mine_vertex_resources_angle_keys_110) },
    { aquatic_mine_player_motion_shutdown_motion_5_tracks_fields_38(NULL, aquatic_mine_vertex_resources_angle_keys_111) },
    { aquatic_mine_player_motion_shutdown_motion_5_tracks_fields_39(NULL, aquatic_mine_vertex_resources_angle_keys_112) },
    { aquatic_mine_player_motion_shutdown_motion_5_tracks_fields_40(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_5_tracks_fields_41(NULL, aquatic_mine_vertex_resources_angle_keys_113) },
    { aquatic_mine_player_motion_shutdown_motion_5_tracks_fields_42(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_5_tracks_fields_43(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_5_tracks_fields_44(NULL, aquatic_mine_vertex_resources_angle_keys_114) },
    { aquatic_mine_player_motion_shutdown_motion_5_tracks_fields_45(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_5_tracks_fields_46(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_5_tracks_fields_47(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_5_tracks_fields_48(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_5_tracks_fields_49(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_5_tracks_fields_50(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_5_tracks_fields_51(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_5_tracks_fields_52(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_5_tracks_fields_53(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_5_tracks_fields_54(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_5_tracks_fields_55(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_5_tracks_fields_56(NULL, aquatic_mine_vertex_resources_angle_keys_115) },
    { aquatic_mine_player_motion_shutdown_motion_5_tracks_fields_57(NULL, aquatic_mine_vertex_resources_angle_keys_116) },
    { aquatic_mine_player_motion_shutdown_motion_5_tracks_fields_58(NULL, aquatic_mine_vertex_resources_angle_keys_117) },
    { aquatic_mine_player_motion_shutdown_motion_5_tracks_fields_59(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_5_tracks_fields_60(NULL, aquatic_mine_vertex_resources_angle_keys_118) },
    { aquatic_mine_player_motion_shutdown_motion_5_tracks_fields_61(NULL, NULL) },
};

NJS_MOTION aquatic_mine_player_motion_shutdown_motion_5 = {
#include "assets/stg07D/aquatic_mine_player_motion_shutdown_motion_5.inc"
    aquatic_mine_player_motion_shutdown_motion_5_fields_0(aquatic_mine_player_motion_shutdown_motion_5_tracks)
};

NJS_MKEY_F aquatic_mine_vertex_resources_float_keys_5[2] = {
ASSET_aquatic_mine_vertex_resources_float_keys_5
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_119[8] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_119
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_120[8] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_120
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_121[8] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_121
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_122[8] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_122
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_123[8] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_123
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_124[8] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_124
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_125[8] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_125
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_126[8] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_126
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_127[8] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_127
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_128[8] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_128
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_129[8] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_129
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_130[8] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_130
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_131[8] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_131
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_132[8] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_132
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_133[8] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_133
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_134[8] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_134
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_135[8] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_135
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_136[8] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_136
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_137[8] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_137
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_138[8] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_138
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_139[8] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_139
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_140[8] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_140
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_141[8] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_141
};

NJS_MDATA2 aquatic_mine_player_motion_shutdown_motion_6_tracks[62] = {
#include "assets/stg07D/aquatic_mine_player_motion_shutdown_motion_6_tracks.inc"
    { aquatic_mine_player_motion_shutdown_motion_6_tracks_fields_0(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_6_tracks_fields_1(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_6_tracks_fields_2(aquatic_mine_vertex_resources_float_keys_5, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_6_tracks_fields_3(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_6_tracks_fields_4(NULL, aquatic_mine_vertex_resources_angle_keys_119) },
    { aquatic_mine_player_motion_shutdown_motion_6_tracks_fields_5(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_6_tracks_fields_6(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_6_tracks_fields_7(NULL, aquatic_mine_vertex_resources_angle_keys_120) },
    { aquatic_mine_player_motion_shutdown_motion_6_tracks_fields_8(NULL, aquatic_mine_vertex_resources_angle_keys_121) },
    { aquatic_mine_player_motion_shutdown_motion_6_tracks_fields_9(NULL, aquatic_mine_vertex_resources_angle_keys_122) },
    { aquatic_mine_player_motion_shutdown_motion_6_tracks_fields_10(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_6_tracks_fields_11(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_6_tracks_fields_12(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_6_tracks_fields_13(NULL, aquatic_mine_vertex_resources_angle_keys_123) },
    { aquatic_mine_player_motion_shutdown_motion_6_tracks_fields_14(NULL, aquatic_mine_vertex_resources_angle_keys_124) },
    { aquatic_mine_player_motion_shutdown_motion_6_tracks_fields_15(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_6_tracks_fields_16(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_6_tracks_fields_17(NULL, aquatic_mine_vertex_resources_angle_keys_125) },
    { aquatic_mine_player_motion_shutdown_motion_6_tracks_fields_18(NULL, aquatic_mine_vertex_resources_angle_keys_126) },
    { aquatic_mine_player_motion_shutdown_motion_6_tracks_fields_19(NULL, aquatic_mine_vertex_resources_angle_keys_127) },
    { aquatic_mine_player_motion_shutdown_motion_6_tracks_fields_20(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_6_tracks_fields_21(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_6_tracks_fields_22(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_6_tracks_fields_23(NULL, aquatic_mine_vertex_resources_angle_keys_128) },
    { aquatic_mine_player_motion_shutdown_motion_6_tracks_fields_24(NULL, aquatic_mine_vertex_resources_angle_keys_129) },
    { aquatic_mine_player_motion_shutdown_motion_6_tracks_fields_25(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_6_tracks_fields_26(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_6_tracks_fields_27(NULL, aquatic_mine_vertex_resources_angle_keys_130) },
    { aquatic_mine_player_motion_shutdown_motion_6_tracks_fields_28(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_6_tracks_fields_29(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_6_tracks_fields_30(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_6_tracks_fields_31(NULL, aquatic_mine_vertex_resources_angle_keys_131) },
    { aquatic_mine_player_motion_shutdown_motion_6_tracks_fields_32(NULL, aquatic_mine_vertex_resources_angle_keys_132) },
    { aquatic_mine_player_motion_shutdown_motion_6_tracks_fields_33(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_6_tracks_fields_34(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_6_tracks_fields_35(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_6_tracks_fields_36(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_6_tracks_fields_37(NULL, aquatic_mine_vertex_resources_angle_keys_133) },
    { aquatic_mine_player_motion_shutdown_motion_6_tracks_fields_38(NULL, aquatic_mine_vertex_resources_angle_keys_134) },
    { aquatic_mine_player_motion_shutdown_motion_6_tracks_fields_39(NULL, aquatic_mine_vertex_resources_angle_keys_135) },
    { aquatic_mine_player_motion_shutdown_motion_6_tracks_fields_40(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_6_tracks_fields_41(NULL, aquatic_mine_vertex_resources_angle_keys_136) },
    { aquatic_mine_player_motion_shutdown_motion_6_tracks_fields_42(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_6_tracks_fields_43(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_6_tracks_fields_44(NULL, aquatic_mine_vertex_resources_angle_keys_137) },
    { aquatic_mine_player_motion_shutdown_motion_6_tracks_fields_45(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_6_tracks_fields_46(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_6_tracks_fields_47(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_6_tracks_fields_48(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_6_tracks_fields_49(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_6_tracks_fields_50(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_6_tracks_fields_51(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_6_tracks_fields_52(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_6_tracks_fields_53(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_6_tracks_fields_54(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_6_tracks_fields_55(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_6_tracks_fields_56(NULL, aquatic_mine_vertex_resources_angle_keys_138) },
    { aquatic_mine_player_motion_shutdown_motion_6_tracks_fields_57(NULL, aquatic_mine_vertex_resources_angle_keys_139) },
    { aquatic_mine_player_motion_shutdown_motion_6_tracks_fields_58(NULL, aquatic_mine_vertex_resources_angle_keys_140) },
    { aquatic_mine_player_motion_shutdown_motion_6_tracks_fields_59(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_6_tracks_fields_60(NULL, aquatic_mine_vertex_resources_angle_keys_141) },
    { aquatic_mine_player_motion_shutdown_motion_6_tracks_fields_61(NULL, NULL) },
};

NJS_MOTION aquatic_mine_player_motion_shutdown_motion_6 = {
#include "assets/stg07D/aquatic_mine_player_motion_shutdown_motion_6.inc"
    aquatic_mine_player_motion_shutdown_motion_6_fields_0(aquatic_mine_player_motion_shutdown_motion_6_tracks)
};

NJS_MKEY_F aquatic_mine_vertex_resources_float_keys_6[8] = {
ASSET_aquatic_mine_vertex_resources_float_keys_6
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_142[2] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_142
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_143[8] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_143
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_144[8] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_144
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_145[8] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_145
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_146[8] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_146
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_147[8] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_147
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_148[8] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_148
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_149[8] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_149
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_150[8] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_150
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_151[8] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_151
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_152[2] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_152
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_153[8] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_153
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_154[7] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_154
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_155[8] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_155
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_156[2] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_156
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_157[2] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_157
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_158[8] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_158
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_159[8] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_159
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_160[8] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_160
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_161[8] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_161
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_162[8] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_162
};

NJS_MKEY_A aquatic_mine_vertex_resources_angle_keys_163[8] = {
ASSET_aquatic_mine_vertex_resources_angle_keys_163
};

NJS_MDATA2 aquatic_mine_player_motion_shutdown_motion_7_tracks[62] = {
#include "assets/stg07D/aquatic_mine_player_motion_shutdown_motion_7_tracks.inc"
    { aquatic_mine_player_motion_shutdown_motion_7_tracks_fields_0(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_7_tracks_fields_1(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_7_tracks_fields_2(aquatic_mine_vertex_resources_float_keys_6, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_7_tracks_fields_3(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_7_tracks_fields_4(NULL, aquatic_mine_vertex_resources_angle_keys_142) },
    { aquatic_mine_player_motion_shutdown_motion_7_tracks_fields_5(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_7_tracks_fields_6(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_7_tracks_fields_7(NULL, aquatic_mine_vertex_resources_angle_keys_143) },
    { aquatic_mine_player_motion_shutdown_motion_7_tracks_fields_8(NULL, aquatic_mine_vertex_resources_angle_keys_144) },
    { aquatic_mine_player_motion_shutdown_motion_7_tracks_fields_9(NULL, aquatic_mine_vertex_resources_angle_keys_145) },
    { aquatic_mine_player_motion_shutdown_motion_7_tracks_fields_10(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_7_tracks_fields_11(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_7_tracks_fields_12(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_7_tracks_fields_13(NULL, aquatic_mine_vertex_resources_angle_keys_146) },
    { aquatic_mine_player_motion_shutdown_motion_7_tracks_fields_14(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_7_tracks_fields_15(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_7_tracks_fields_16(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_7_tracks_fields_17(NULL, aquatic_mine_vertex_resources_angle_keys_147) },
    { aquatic_mine_player_motion_shutdown_motion_7_tracks_fields_18(NULL, aquatic_mine_vertex_resources_angle_keys_148) },
    { aquatic_mine_player_motion_shutdown_motion_7_tracks_fields_19(NULL, aquatic_mine_vertex_resources_angle_keys_149) },
    { aquatic_mine_player_motion_shutdown_motion_7_tracks_fields_20(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_7_tracks_fields_21(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_7_tracks_fields_22(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_7_tracks_fields_23(NULL, aquatic_mine_vertex_resources_angle_keys_150) },
    { aquatic_mine_player_motion_shutdown_motion_7_tracks_fields_24(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_7_tracks_fields_25(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_7_tracks_fields_26(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_7_tracks_fields_27(NULL, aquatic_mine_vertex_resources_angle_keys_151) },
    { aquatic_mine_player_motion_shutdown_motion_7_tracks_fields_28(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_7_tracks_fields_29(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_7_tracks_fields_30(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_7_tracks_fields_31(NULL, aquatic_mine_vertex_resources_angle_keys_152) },
    { aquatic_mine_player_motion_shutdown_motion_7_tracks_fields_32(NULL, aquatic_mine_vertex_resources_angle_keys_153) },
    { aquatic_mine_player_motion_shutdown_motion_7_tracks_fields_33(NULL, aquatic_mine_vertex_resources_angle_keys_154) },
    { aquatic_mine_player_motion_shutdown_motion_7_tracks_fields_34(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_7_tracks_fields_35(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_7_tracks_fields_36(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_7_tracks_fields_37(NULL, aquatic_mine_vertex_resources_angle_keys_155) },
    { aquatic_mine_player_motion_shutdown_motion_7_tracks_fields_38(NULL, aquatic_mine_vertex_resources_angle_keys_156) },
    { aquatic_mine_player_motion_shutdown_motion_7_tracks_fields_39(NULL, aquatic_mine_vertex_resources_angle_keys_157) },
    { aquatic_mine_player_motion_shutdown_motion_7_tracks_fields_40(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_7_tracks_fields_41(NULL, aquatic_mine_vertex_resources_angle_keys_158) },
    { aquatic_mine_player_motion_shutdown_motion_7_tracks_fields_42(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_7_tracks_fields_43(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_7_tracks_fields_44(NULL, aquatic_mine_vertex_resources_angle_keys_159) },
    { aquatic_mine_player_motion_shutdown_motion_7_tracks_fields_45(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_7_tracks_fields_46(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_7_tracks_fields_47(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_7_tracks_fields_48(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_7_tracks_fields_49(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_7_tracks_fields_50(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_7_tracks_fields_51(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_7_tracks_fields_52(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_7_tracks_fields_53(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_7_tracks_fields_54(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_7_tracks_fields_55(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_7_tracks_fields_56(NULL, aquatic_mine_vertex_resources_angle_keys_160) },
    { aquatic_mine_player_motion_shutdown_motion_7_tracks_fields_57(NULL, aquatic_mine_vertex_resources_angle_keys_161) },
    { aquatic_mine_player_motion_shutdown_motion_7_tracks_fields_58(NULL, aquatic_mine_vertex_resources_angle_keys_162) },
    { aquatic_mine_player_motion_shutdown_motion_7_tracks_fields_59(NULL, NULL) },
    { aquatic_mine_player_motion_shutdown_motion_7_tracks_fields_60(NULL, aquatic_mine_vertex_resources_angle_keys_163) },
    { aquatic_mine_player_motion_shutdown_motion_7_tracks_fields_61(NULL, NULL) },
};

NJS_MOTION aquatic_mine_player_motion_shutdown_motion_7 = {
#include "assets/stg07D/aquatic_mine_player_motion_shutdown_motion_7.inc"
    aquatic_mine_player_motion_shutdown_motion_7_fields_0(aquatic_mine_player_motion_shutdown_motion_7_tracks)
};
#include "samt/sonic/player.h"

size_assert(playermot, 8);

playermot aquatic_mine_player_motion_shutdown_table[8] = {
    {86, 62, &aquatic_mine_player_motion_shutdown_motion_1},
    {117, 62, &aquatic_mine_player_motion_shutdown_motion_5},
    {118, 62, &aquatic_mine_player_motion_shutdown_motion_3},
    {119, 62, &aquatic_mine_player_motion_shutdown_motion_4},
    {120, 62, &aquatic_mine_player_motion_shutdown_motion_6},
    {121, 62, &aquatic_mine_player_motion_shutdown_motion_7},
    {122, 62, &aquatic_mine_player_motion_shutdown_motion_2},
    {-1, 0, NULL},
};
#undef CNK_COLOR32

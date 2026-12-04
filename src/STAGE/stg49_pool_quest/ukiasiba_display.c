#include <samt/core.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/njctrl.h>
#include <samt/sonic/task.h>

extern NJS_TEXLIST aquatic_mine_2p_suimen_scene_geometry_texture_list;
extern GJS_MODEL aquatic_mine_2p_suimen_scene_geometry_model_01;

void late_DrawModel(GJS_MODEL *model);

void ObjectUkiasibaDisplay(task *tp)
{
    taskwk *work = tp->twp;

    njSetTexture(&aquatic_mine_2p_suimen_scene_geometry_texture_list);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateZ(NULL, work->ang.z);
    njRotateY(NULL, work->ang.y);
    njRotateX(NULL, work->ang.x);
    njTranslate(NULL, -aquatic_mine_2p_suimen_scene_geometry_model_01.center.x,
                -aquatic_mine_2p_suimen_scene_geometry_model_01.center.y,
                -aquatic_mine_2p_suimen_scene_geometry_model_01.center.z);
    OnControl3D(0x2400);
    late_DrawModel(&aquatic_mine_2p_suimen_scene_geometry_model_01);
    OffControl3D(0x2400);
    njPopMatrix(1);
}

#include "assets/stg49D/ukiasiba_display.inc"


#include <samt/core.h>
#include <samt/sonic/player.h>
#include <MAIN/player_resource_tables_gc.h>
#include <stddef.h>

size_assert(playermot, 8);
static_assert(offsetof(playermot, idx) == 0);
static_assert(offsetof(playermot, num) == 2);
static_assert(offsetof(playermot, mot) == 4);
extern playermot AquaticMine2pPlayerMotionShutdownTable[];

#include <MAIN/player_motion_api.h>


void PlayerMotionRegister(void)
{
    playermot *entry = AquaticMine2pPlayerMotionShutdownTable;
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
    const playermot *entry = AquaticMine2pPlayerMotionShutdownTable;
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

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"

/* SDK scene geometry and resource records, in original order. */
extern NJS_MKEY_F aquatic_mine_2p_sdk_scene_float_keys_01[9];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_01[9];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_02[9];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_03[9];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_04[9];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_05[9];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_06[9];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_07[9];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_08[9];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_09[9];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_10[9];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_11[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_12[9];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_13[9];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_14[5];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_15[9];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_16[9];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_17[9];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_18[9];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_19[9];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_20[9];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_21[9];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_22[9];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_23[9];
extern NJS_MDATA2 AquaticMine2pPlayerMotionShutdownMotionTracks_01[62];
extern NJS_MOTION AquaticMine2pPlayerMotionShutdownMotion_01;
extern NJS_MKEY_F aquatic_mine_2p_sdk_scene_float_keys_02[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_24[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_25[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_26[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_27[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_28[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_29[6];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_30[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_31[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_32[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_33[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_34[5];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_35[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_36[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_37[5];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_38[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_39[5];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_40[5];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_41[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_42[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_43[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_44[5];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_45[5];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_46[8];
extern NJS_MDATA2 AquaticMine2pPlayerMotionShutdownMotionTracks_02[62];
extern NJS_MOTION AquaticMine2pPlayerMotionShutdownMotion_02;
extern NJS_MKEY_F aquatic_mine_2p_sdk_scene_float_keys_03[4];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_47[4];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_48[4];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_49[4];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_50[4];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_51[4];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_52[4];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_53[4];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_54[4];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_55[4];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_56[4];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_57[4];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_58[4];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_59[4];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_60[4];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_61[4];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_62[4];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_63[4];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_64[4];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_65[4];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_66[2];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_67[2];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_68[4];
extern NJS_MDATA2 AquaticMine2pPlayerMotionShutdownMotionTracks_03[62];
extern NJS_MOTION AquaticMine2pPlayerMotionShutdownMotion_03;
extern NJS_MKEY_F aquatic_mine_2p_sdk_scene_float_keys_04[16];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_69[16];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_70[16];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_71[16];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_72[16];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_73[16];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_74[12];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_75[16];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_76[16];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_77[16];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_78[16];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_79[12];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_80[16];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_81[16];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_82[16];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_83[12];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_84[16];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_85[16];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_86[16];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_87[16];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_88[16];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_89[16];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_90[16];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_91[16];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_92[16];
extern NJS_MDATA2 AquaticMine2pPlayerMotionShutdownMotionTracks_04[62];
extern NJS_MOTION AquaticMine2pPlayerMotionShutdownMotion_04;
extern NJS_MKEY_F aquatic_mine_2p_sdk_scene_float_keys_05[2];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_93[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_94[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_95[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_96[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_97[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_98[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_99[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_100[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_101[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_102[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_103[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_104[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_105[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_106[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_107[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_108[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_109[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_110[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_111[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_112[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_113[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_114[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_115[8];
extern NJS_MDATA2 AquaticMine2pPlayerMotionShutdownMotionTracks_05[62];
extern NJS_MOTION AquaticMine2pPlayerMotionShutdownMotion_05;
extern NJS_MKEY_F aquatic_mine_2p_sdk_scene_float_keys_06[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_116[2];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_117[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_118[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_119[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_120[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_121[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_122[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_123[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_124[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_125[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_126[2];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_127[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_128[7];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_129[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_130[2];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_131[2];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_132[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_133[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_134[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_135[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_136[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_137[8];
extern NJS_MDATA2 AquaticMine2pPlayerMotionShutdownMotionTracks_06[62];
extern NJS_MOTION AquaticMine2pPlayerMotionShutdownMotion_06;
extern NJS_MKEY_F aquatic_mine_2p_sdk_scene_float_keys_07[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_138[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_139[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_140[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_141[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_142[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_143[7];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_144[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_145[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_146[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_147[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_148[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_149[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_150[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_151[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_152[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_153[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_154[6];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_155[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_156[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_157[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_158[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_159[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_160[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_161[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_162[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_163[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_164[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_165[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_166[8];
extern NJS_MKEY_F aquatic_mine_2p_sdk_scene_float_keys_08[2];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_167[8];
extern NJS_MDATA2 AquaticMine2pPlayerMotionShutdownMotionTracks_07[62];
extern NJS_MOTION AquaticMine2pPlayerMotionShutdownMotion_07;
extern NJS_MKEY_F aquatic_mine_2p_sdk_scene_float_keys_09[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_168[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_169[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_170[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_171[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_172[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_173[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_174[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_175[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_176[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_177[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_178[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_179[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_180[3];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_181[3];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_182[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_183[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_184[8];
extern NJS_MKEY_F aquatic_mine_2p_sdk_scene_float_keys_10[2];
extern NJS_MKEY_F aquatic_mine_2p_sdk_scene_float_keys_11[2];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_185[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_186[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_187[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_188[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_189[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_190[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_191[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_192[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_193[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_194[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_195[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_196[8];
extern NJS_MKEY_F aquatic_mine_2p_sdk_scene_float_keys_12[3];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_197[8];
extern NJS_MDATA2 AquaticMine2pPlayerMotionShutdownMotionTracks_08[62];
extern NJS_MOTION AquaticMine2pPlayerMotionShutdownMotion_08;
extern NJS_MKEY_F aquatic_mine_2p_sdk_scene_float_keys_13[2];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_198[4];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_199[4];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_200[4];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_201[4];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_202[4];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_203[4];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_204[4];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_205[4];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_206[4];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_207[4];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_208[4];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_209[4];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_210[2];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_211[2];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_212[2];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_213[4];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_214[2];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_215[4];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_216[4];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_217[4];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_218[4];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_219[4];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_220[4];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_221[4];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_222[4];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_223[4];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_224[4];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_225[4];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_226[4];
extern NJS_MKEY_F aquatic_mine_2p_sdk_scene_float_keys_14[2];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_227[4];
extern NJS_MDATA2 AquaticMine2pPlayerMotionShutdownMotionTracks_09[62];
extern NJS_MOTION AquaticMine2pPlayerMotionShutdownMotion_09;
extern NJS_MKEY_F aquatic_mine_2p_sdk_scene_float_keys_15[2];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_228[17];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_229[17];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_230[17];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_231[17];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_232[17];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_233[15];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_234[17];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_235[17];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_236[17];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_237[17];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_238[15];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_239[17];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_240[17];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_241[17];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_242[17];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_243[16];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_244[7];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_245[17];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_246[17];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_247[17];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_248[17];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_249[17];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_250[17];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_251[17];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_252[17];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_253[17];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_254[14];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_255[14];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_256[17];
extern NJS_MKEY_F aquatic_mine_2p_sdk_scene_float_keys_16[9];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_257[17];
extern NJS_MDATA2 AquaticMine2pPlayerMotionShutdownMotionTracks_10[62];
extern NJS_MOTION AquaticMine2pPlayerMotionShutdownMotion_10;
extern NJS_MKEY_F aquatic_mine_2p_sdk_scene_float_keys_17[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_258[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_259[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_260[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_261[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_262[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_263[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_264[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_265[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_266[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_267[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_268[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_269[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_270[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_271[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_272[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_273[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_274[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_275[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_276[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_277[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_278[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_279[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_280[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_281[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_282[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_283[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_284[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_285[8];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_286[8];
extern NJS_MKEY_F aquatic_mine_2p_sdk_scene_float_keys_18[3];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_287[8];
extern NJS_MDATA2 AquaticMine2pPlayerMotionShutdownMotionTracks_11[62];
extern NJS_MOTION AquaticMine2pPlayerMotionShutdownMotion_11;
extern NJS_MKEY_F aquatic_mine_2p_sdk_scene_float_keys_19[2];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_288[4];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_289[4];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_290[4];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_291[4];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_292[4];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_293[4];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_294[4];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_295[4];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_296[4];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_297[4];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_298[4];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_299[4];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_300[4];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_301[4];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_302[2];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_303[4];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_304[3];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_305[4];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_306[4];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_307[4];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_308[4];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_309[4];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_310[4];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_311[4];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_312[4];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_313[4];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_314[4];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_315[4];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_316[4];
extern NJS_MKEY_F aquatic_mine_2p_sdk_scene_float_keys_20[2];
extern NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_317[4];
extern NJS_MDATA2 AquaticMine2pPlayerMotionShutdownMotionTracks_12[62];
extern NJS_MOTION AquaticMine2pPlayerMotionShutdownMotion_12;

NJS_MKEY_F aquatic_mine_2p_sdk_scene_float_keys_01[9] = {
ASSET_aquatic_mine_2p_sdk_scene_float_keys_01
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_01[9] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_01
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_02[9] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_02
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_03[9] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_03
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_04[9] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_04
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_05[9] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_05
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_06[9] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_06
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_07[9] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_07
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_08[9] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_08
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_09[9] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_09
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_10[9] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_10
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_11[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_11
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_12[9] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_12
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_13[9] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_13
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_14[5] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_14
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_15[9] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_15
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_16[9] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_16
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_17[9] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_17
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_18[9] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_18
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_19[9] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_19
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_20[9] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_20
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_21[9] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_21
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_22[9] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_22
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_23[9] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_23
};

NJS_MDATA2 AquaticMine2pPlayerMotionShutdownMotionTracks_01[62] = {
#include "assets/stg49D/AquaticMine2pPlayerMotionShutdownMotionTracks_01.inc"
    { AquaticMine2pPlayerMotionShutdownMotionTracks_01_fields_0(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_01_fields_1(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_01_fields_2(aquatic_mine_2p_sdk_scene_float_keys_01, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_01_fields_3(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_01_fields_4(NULL, aquatic_mine_2p_sdk_scene_angle_keys_01) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_01_fields_5(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_01_fields_6(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_01_fields_7(NULL, aquatic_mine_2p_sdk_scene_angle_keys_02) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_01_fields_8(NULL, aquatic_mine_2p_sdk_scene_angle_keys_03) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_01_fields_9(NULL, aquatic_mine_2p_sdk_scene_angle_keys_04) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_01_fields_10(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_01_fields_11(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_01_fields_12(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_01_fields_13(NULL, aquatic_mine_2p_sdk_scene_angle_keys_05) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_01_fields_14(NULL, aquatic_mine_2p_sdk_scene_angle_keys_06) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_01_fields_15(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_01_fields_16(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_01_fields_17(NULL, aquatic_mine_2p_sdk_scene_angle_keys_07) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_01_fields_18(NULL, aquatic_mine_2p_sdk_scene_angle_keys_08) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_01_fields_19(NULL, aquatic_mine_2p_sdk_scene_angle_keys_09) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_01_fields_20(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_01_fields_21(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_01_fields_22(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_01_fields_23(NULL, aquatic_mine_2p_sdk_scene_angle_keys_10) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_01_fields_24(NULL, aquatic_mine_2p_sdk_scene_angle_keys_11) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_01_fields_25(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_01_fields_26(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_01_fields_27(NULL, aquatic_mine_2p_sdk_scene_angle_keys_12) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_01_fields_28(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_01_fields_29(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_01_fields_30(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_01_fields_31(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_01_fields_32(NULL, aquatic_mine_2p_sdk_scene_angle_keys_13) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_01_fields_33(NULL, aquatic_mine_2p_sdk_scene_angle_keys_14) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_01_fields_34(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_01_fields_35(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_01_fields_36(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_01_fields_37(NULL, aquatic_mine_2p_sdk_scene_angle_keys_15) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_01_fields_38(NULL, aquatic_mine_2p_sdk_scene_angle_keys_16) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_01_fields_39(NULL, aquatic_mine_2p_sdk_scene_angle_keys_17) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_01_fields_40(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_01_fields_41(NULL, aquatic_mine_2p_sdk_scene_angle_keys_18) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_01_fields_42(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_01_fields_43(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_01_fields_44(NULL, aquatic_mine_2p_sdk_scene_angle_keys_19) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_01_fields_45(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_01_fields_46(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_01_fields_47(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_01_fields_48(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_01_fields_49(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_01_fields_50(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_01_fields_51(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_01_fields_52(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_01_fields_53(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_01_fields_54(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_01_fields_55(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_01_fields_56(NULL, aquatic_mine_2p_sdk_scene_angle_keys_20) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_01_fields_57(NULL, aquatic_mine_2p_sdk_scene_angle_keys_21) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_01_fields_58(NULL, aquatic_mine_2p_sdk_scene_angle_keys_22) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_01_fields_59(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_01_fields_60(NULL, aquatic_mine_2p_sdk_scene_angle_keys_23) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_01_fields_61(NULL, NULL) },
};

NJS_MOTION AquaticMine2pPlayerMotionShutdownMotion_01 = {
#include "assets/stg49D/AquaticMine2pPlayerMotionShutdownMotion_01.inc"
    AquaticMine2pPlayerMotionShutdownMotion_01_fields_0(AquaticMine2pPlayerMotionShutdownMotionTracks_01)
};

NJS_MKEY_F aquatic_mine_2p_sdk_scene_float_keys_02[8] = {
ASSET_aquatic_mine_2p_sdk_scene_float_keys_02
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_24[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_24
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_25[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_25
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_26[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_26
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_27[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_27
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_28[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_28
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_29[6] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_29
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_30[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_30
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_31[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_31
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_32[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_32
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_33[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_33
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_34[5] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_34
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_35[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_35
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_36[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_36
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_37[5] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_37
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_38[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_38
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_39[5] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_39
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_40[5] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_40
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_41[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_41
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_42[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_42
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_43[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_43
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_44[5] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_44
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_45[5] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_45
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_46[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_46
};

NJS_MDATA2 AquaticMine2pPlayerMotionShutdownMotionTracks_02[62] = {
#include "assets/stg49D/AquaticMine2pPlayerMotionShutdownMotionTracks_02.inc"
    { AquaticMine2pPlayerMotionShutdownMotionTracks_02_fields_0(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_02_fields_1(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_02_fields_2(aquatic_mine_2p_sdk_scene_float_keys_02, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_02_fields_3(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_02_fields_4(NULL, aquatic_mine_2p_sdk_scene_angle_keys_24) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_02_fields_5(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_02_fields_6(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_02_fields_7(NULL, aquatic_mine_2p_sdk_scene_angle_keys_25) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_02_fields_8(NULL, aquatic_mine_2p_sdk_scene_angle_keys_26) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_02_fields_9(NULL, aquatic_mine_2p_sdk_scene_angle_keys_27) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_02_fields_10(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_02_fields_11(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_02_fields_12(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_02_fields_13(NULL, aquatic_mine_2p_sdk_scene_angle_keys_28) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_02_fields_14(NULL, aquatic_mine_2p_sdk_scene_angle_keys_29) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_02_fields_15(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_02_fields_16(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_02_fields_17(NULL, aquatic_mine_2p_sdk_scene_angle_keys_30) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_02_fields_18(NULL, aquatic_mine_2p_sdk_scene_angle_keys_31) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_02_fields_19(NULL, aquatic_mine_2p_sdk_scene_angle_keys_32) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_02_fields_20(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_02_fields_21(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_02_fields_22(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_02_fields_23(NULL, aquatic_mine_2p_sdk_scene_angle_keys_33) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_02_fields_24(NULL, aquatic_mine_2p_sdk_scene_angle_keys_34) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_02_fields_25(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_02_fields_26(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_02_fields_27(NULL, aquatic_mine_2p_sdk_scene_angle_keys_35) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_02_fields_28(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_02_fields_29(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_02_fields_30(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_02_fields_31(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_02_fields_32(NULL, aquatic_mine_2p_sdk_scene_angle_keys_36) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_02_fields_33(NULL, aquatic_mine_2p_sdk_scene_angle_keys_37) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_02_fields_34(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_02_fields_35(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_02_fields_36(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_02_fields_37(NULL, aquatic_mine_2p_sdk_scene_angle_keys_38) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_02_fields_38(NULL, aquatic_mine_2p_sdk_scene_angle_keys_39) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_02_fields_39(NULL, aquatic_mine_2p_sdk_scene_angle_keys_40) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_02_fields_40(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_02_fields_41(NULL, aquatic_mine_2p_sdk_scene_angle_keys_41) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_02_fields_42(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_02_fields_43(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_02_fields_44(NULL, aquatic_mine_2p_sdk_scene_angle_keys_42) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_02_fields_45(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_02_fields_46(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_02_fields_47(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_02_fields_48(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_02_fields_49(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_02_fields_50(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_02_fields_51(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_02_fields_52(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_02_fields_53(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_02_fields_54(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_02_fields_55(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_02_fields_56(NULL, aquatic_mine_2p_sdk_scene_angle_keys_43) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_02_fields_57(NULL, aquatic_mine_2p_sdk_scene_angle_keys_44) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_02_fields_58(NULL, aquatic_mine_2p_sdk_scene_angle_keys_45) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_02_fields_59(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_02_fields_60(NULL, aquatic_mine_2p_sdk_scene_angle_keys_46) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_02_fields_61(NULL, NULL) },
};

NJS_MOTION AquaticMine2pPlayerMotionShutdownMotion_02 = {
#include "assets/stg49D/AquaticMine2pPlayerMotionShutdownMotion_02.inc"
    AquaticMine2pPlayerMotionShutdownMotion_02_fields_0(AquaticMine2pPlayerMotionShutdownMotionTracks_02)
};

NJS_MKEY_F aquatic_mine_2p_sdk_scene_float_keys_03[4] = {
ASSET_aquatic_mine_2p_sdk_scene_float_keys_03
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_47[4] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_47
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_48[4] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_48
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_49[4] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_49
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_50[4] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_50
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_51[4] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_51
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_52[4] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_52
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_53[4] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_53
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_54[4] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_54
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_55[4] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_55
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_56[4] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_56
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_57[4] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_57
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_58[4] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_58
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_59[4] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_59
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_60[4] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_60
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_61[4] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_61
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_62[4] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_62
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_63[4] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_63
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_64[4] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_64
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_65[4] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_65
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_66[2] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_66
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_67[2] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_67
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_68[4] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_68
};

NJS_MDATA2 AquaticMine2pPlayerMotionShutdownMotionTracks_03[62] = {
#include "assets/stg49D/AquaticMine2pPlayerMotionShutdownMotionTracks_03.inc"
    { AquaticMine2pPlayerMotionShutdownMotionTracks_03_fields_0(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_03_fields_1(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_03_fields_2(aquatic_mine_2p_sdk_scene_float_keys_03, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_03_fields_3(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_03_fields_4(NULL, aquatic_mine_2p_sdk_scene_angle_keys_47) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_03_fields_5(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_03_fields_6(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_03_fields_7(NULL, aquatic_mine_2p_sdk_scene_angle_keys_48) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_03_fields_8(NULL, aquatic_mine_2p_sdk_scene_angle_keys_49) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_03_fields_9(NULL, aquatic_mine_2p_sdk_scene_angle_keys_50) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_03_fields_10(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_03_fields_11(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_03_fields_12(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_03_fields_13(NULL, aquatic_mine_2p_sdk_scene_angle_keys_51) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_03_fields_14(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_03_fields_15(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_03_fields_16(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_03_fields_17(NULL, aquatic_mine_2p_sdk_scene_angle_keys_52) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_03_fields_18(NULL, aquatic_mine_2p_sdk_scene_angle_keys_53) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_03_fields_19(NULL, aquatic_mine_2p_sdk_scene_angle_keys_54) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_03_fields_20(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_03_fields_21(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_03_fields_22(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_03_fields_23(NULL, aquatic_mine_2p_sdk_scene_angle_keys_55) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_03_fields_24(NULL, aquatic_mine_2p_sdk_scene_angle_keys_56) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_03_fields_25(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_03_fields_26(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_03_fields_27(NULL, aquatic_mine_2p_sdk_scene_angle_keys_57) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_03_fields_28(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_03_fields_29(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_03_fields_30(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_03_fields_31(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_03_fields_32(NULL, aquatic_mine_2p_sdk_scene_angle_keys_58) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_03_fields_33(NULL, aquatic_mine_2p_sdk_scene_angle_keys_59) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_03_fields_34(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_03_fields_35(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_03_fields_36(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_03_fields_37(NULL, aquatic_mine_2p_sdk_scene_angle_keys_60) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_03_fields_38(NULL, aquatic_mine_2p_sdk_scene_angle_keys_61) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_03_fields_39(NULL, aquatic_mine_2p_sdk_scene_angle_keys_62) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_03_fields_40(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_03_fields_41(NULL, aquatic_mine_2p_sdk_scene_angle_keys_63) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_03_fields_42(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_03_fields_43(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_03_fields_44(NULL, aquatic_mine_2p_sdk_scene_angle_keys_64) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_03_fields_45(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_03_fields_46(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_03_fields_47(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_03_fields_48(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_03_fields_49(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_03_fields_50(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_03_fields_51(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_03_fields_52(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_03_fields_53(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_03_fields_54(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_03_fields_55(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_03_fields_56(NULL, aquatic_mine_2p_sdk_scene_angle_keys_65) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_03_fields_57(NULL, aquatic_mine_2p_sdk_scene_angle_keys_66) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_03_fields_58(NULL, aquatic_mine_2p_sdk_scene_angle_keys_67) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_03_fields_59(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_03_fields_60(NULL, aquatic_mine_2p_sdk_scene_angle_keys_68) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_03_fields_61(NULL, NULL) },
};

NJS_MOTION AquaticMine2pPlayerMotionShutdownMotion_03 = {
#include "assets/stg49D/AquaticMine2pPlayerMotionShutdownMotion_03.inc"
    AquaticMine2pPlayerMotionShutdownMotion_03_fields_0(AquaticMine2pPlayerMotionShutdownMotionTracks_03)
};

NJS_MKEY_F aquatic_mine_2p_sdk_scene_float_keys_04[16] = {
ASSET_aquatic_mine_2p_sdk_scene_float_keys_04
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_69[16] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_69
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_70[16] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_70
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_71[16] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_71
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_72[16] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_72
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_73[16] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_73
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_74[12] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_74
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_75[16] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_75
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_76[16] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_76
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_77[16] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_77
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_78[16] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_78
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_79[12] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_79
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_80[16] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_80
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_81[16] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_81
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_82[16] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_82
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_83[12] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_83
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_84[16] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_84
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_85[16] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_85
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_86[16] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_86
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_87[16] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_87
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_88[16] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_88
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_89[16] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_89
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_90[16] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_90
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_91[16] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_91
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_92[16] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_92
};

NJS_MDATA2 AquaticMine2pPlayerMotionShutdownMotionTracks_04[62] = {
#include "assets/stg49D/AquaticMine2pPlayerMotionShutdownMotionTracks_04.inc"
    { AquaticMine2pPlayerMotionShutdownMotionTracks_04_fields_0(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_04_fields_1(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_04_fields_2(aquatic_mine_2p_sdk_scene_float_keys_04, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_04_fields_3(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_04_fields_4(NULL, aquatic_mine_2p_sdk_scene_angle_keys_69) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_04_fields_5(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_04_fields_6(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_04_fields_7(NULL, aquatic_mine_2p_sdk_scene_angle_keys_70) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_04_fields_8(NULL, aquatic_mine_2p_sdk_scene_angle_keys_71) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_04_fields_9(NULL, aquatic_mine_2p_sdk_scene_angle_keys_72) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_04_fields_10(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_04_fields_11(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_04_fields_12(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_04_fields_13(NULL, aquatic_mine_2p_sdk_scene_angle_keys_73) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_04_fields_14(NULL, aquatic_mine_2p_sdk_scene_angle_keys_74) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_04_fields_15(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_04_fields_16(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_04_fields_17(NULL, aquatic_mine_2p_sdk_scene_angle_keys_75) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_04_fields_18(NULL, aquatic_mine_2p_sdk_scene_angle_keys_76) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_04_fields_19(NULL, aquatic_mine_2p_sdk_scene_angle_keys_77) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_04_fields_20(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_04_fields_21(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_04_fields_22(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_04_fields_23(NULL, aquatic_mine_2p_sdk_scene_angle_keys_78) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_04_fields_24(NULL, aquatic_mine_2p_sdk_scene_angle_keys_79) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_04_fields_25(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_04_fields_26(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_04_fields_27(NULL, aquatic_mine_2p_sdk_scene_angle_keys_80) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_04_fields_28(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_04_fields_29(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_04_fields_30(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_04_fields_31(NULL, aquatic_mine_2p_sdk_scene_angle_keys_81) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_04_fields_32(NULL, aquatic_mine_2p_sdk_scene_angle_keys_82) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_04_fields_33(NULL, aquatic_mine_2p_sdk_scene_angle_keys_83) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_04_fields_34(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_04_fields_35(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_04_fields_36(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_04_fields_37(NULL, aquatic_mine_2p_sdk_scene_angle_keys_84) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_04_fields_38(NULL, aquatic_mine_2p_sdk_scene_angle_keys_85) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_04_fields_39(NULL, aquatic_mine_2p_sdk_scene_angle_keys_86) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_04_fields_40(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_04_fields_41(NULL, aquatic_mine_2p_sdk_scene_angle_keys_87) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_04_fields_42(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_04_fields_43(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_04_fields_44(NULL, aquatic_mine_2p_sdk_scene_angle_keys_88) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_04_fields_45(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_04_fields_46(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_04_fields_47(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_04_fields_48(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_04_fields_49(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_04_fields_50(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_04_fields_51(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_04_fields_52(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_04_fields_53(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_04_fields_54(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_04_fields_55(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_04_fields_56(NULL, aquatic_mine_2p_sdk_scene_angle_keys_89) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_04_fields_57(NULL, aquatic_mine_2p_sdk_scene_angle_keys_90) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_04_fields_58(NULL, aquatic_mine_2p_sdk_scene_angle_keys_91) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_04_fields_59(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_04_fields_60(NULL, aquatic_mine_2p_sdk_scene_angle_keys_92) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_04_fields_61(NULL, NULL) },
};

NJS_MOTION AquaticMine2pPlayerMotionShutdownMotion_04 = {
#include "assets/stg49D/AquaticMine2pPlayerMotionShutdownMotion_04.inc"
    AquaticMine2pPlayerMotionShutdownMotion_04_fields_0(AquaticMine2pPlayerMotionShutdownMotionTracks_04)
};

NJS_MKEY_F aquatic_mine_2p_sdk_scene_float_keys_05[2] = {
ASSET_aquatic_mine_2p_sdk_scene_float_keys_05
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_93[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_93
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_94[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_94
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_95[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_95
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_96[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_96
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_97[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_97
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_98[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_98
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_99[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_99
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_100[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_100
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_101[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_101
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_102[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_102
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_103[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_103
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_104[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_104
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_105[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_105
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_106[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_106
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_107[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_107
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_108[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_108
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_109[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_109
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_110[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_110
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_111[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_111
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_112[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_112
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_113[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_113
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_114[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_114
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_115[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_115
};

NJS_MDATA2 AquaticMine2pPlayerMotionShutdownMotionTracks_05[62] = {
#include "assets/stg49D/AquaticMine2pPlayerMotionShutdownMotionTracks_05.inc"
    { AquaticMine2pPlayerMotionShutdownMotionTracks_05_fields_0(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_05_fields_1(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_05_fields_2(aquatic_mine_2p_sdk_scene_float_keys_05, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_05_fields_3(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_05_fields_4(NULL, aquatic_mine_2p_sdk_scene_angle_keys_93) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_05_fields_5(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_05_fields_6(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_05_fields_7(NULL, aquatic_mine_2p_sdk_scene_angle_keys_94) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_05_fields_8(NULL, aquatic_mine_2p_sdk_scene_angle_keys_95) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_05_fields_9(NULL, aquatic_mine_2p_sdk_scene_angle_keys_96) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_05_fields_10(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_05_fields_11(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_05_fields_12(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_05_fields_13(NULL, aquatic_mine_2p_sdk_scene_angle_keys_97) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_05_fields_14(NULL, aquatic_mine_2p_sdk_scene_angle_keys_98) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_05_fields_15(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_05_fields_16(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_05_fields_17(NULL, aquatic_mine_2p_sdk_scene_angle_keys_99) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_05_fields_18(NULL, aquatic_mine_2p_sdk_scene_angle_keys_100) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_05_fields_19(NULL, aquatic_mine_2p_sdk_scene_angle_keys_101) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_05_fields_20(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_05_fields_21(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_05_fields_22(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_05_fields_23(NULL, aquatic_mine_2p_sdk_scene_angle_keys_102) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_05_fields_24(NULL, aquatic_mine_2p_sdk_scene_angle_keys_103) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_05_fields_25(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_05_fields_26(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_05_fields_27(NULL, aquatic_mine_2p_sdk_scene_angle_keys_104) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_05_fields_28(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_05_fields_29(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_05_fields_30(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_05_fields_31(NULL, aquatic_mine_2p_sdk_scene_angle_keys_105) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_05_fields_32(NULL, aquatic_mine_2p_sdk_scene_angle_keys_106) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_05_fields_33(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_05_fields_34(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_05_fields_35(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_05_fields_36(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_05_fields_37(NULL, aquatic_mine_2p_sdk_scene_angle_keys_107) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_05_fields_38(NULL, aquatic_mine_2p_sdk_scene_angle_keys_108) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_05_fields_39(NULL, aquatic_mine_2p_sdk_scene_angle_keys_109) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_05_fields_40(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_05_fields_41(NULL, aquatic_mine_2p_sdk_scene_angle_keys_110) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_05_fields_42(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_05_fields_43(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_05_fields_44(NULL, aquatic_mine_2p_sdk_scene_angle_keys_111) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_05_fields_45(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_05_fields_46(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_05_fields_47(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_05_fields_48(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_05_fields_49(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_05_fields_50(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_05_fields_51(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_05_fields_52(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_05_fields_53(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_05_fields_54(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_05_fields_55(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_05_fields_56(NULL, aquatic_mine_2p_sdk_scene_angle_keys_112) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_05_fields_57(NULL, aquatic_mine_2p_sdk_scene_angle_keys_113) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_05_fields_58(NULL, aquatic_mine_2p_sdk_scene_angle_keys_114) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_05_fields_59(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_05_fields_60(NULL, aquatic_mine_2p_sdk_scene_angle_keys_115) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_05_fields_61(NULL, NULL) },
};

NJS_MOTION AquaticMine2pPlayerMotionShutdownMotion_05 = {
#include "assets/stg49D/AquaticMine2pPlayerMotionShutdownMotion_05.inc"
    AquaticMine2pPlayerMotionShutdownMotion_05_fields_0(AquaticMine2pPlayerMotionShutdownMotionTracks_05)
};

NJS_MKEY_F aquatic_mine_2p_sdk_scene_float_keys_06[8] = {
ASSET_aquatic_mine_2p_sdk_scene_float_keys_06
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_116[2] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_116
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_117[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_117
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_118[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_118
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_119[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_119
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_120[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_120
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_121[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_121
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_122[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_122
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_123[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_123
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_124[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_124
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_125[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_125
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_126[2] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_126
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_127[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_127
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_128[7] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_128
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_129[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_129
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_130[2] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_130
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_131[2] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_131
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_132[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_132
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_133[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_133
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_134[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_134
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_135[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_135
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_136[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_136
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_137[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_137
};

NJS_MDATA2 AquaticMine2pPlayerMotionShutdownMotionTracks_06[62] = {
#include "assets/stg49D/AquaticMine2pPlayerMotionShutdownMotionTracks_06.inc"
    { AquaticMine2pPlayerMotionShutdownMotionTracks_06_fields_0(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_06_fields_1(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_06_fields_2(aquatic_mine_2p_sdk_scene_float_keys_06, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_06_fields_3(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_06_fields_4(NULL, aquatic_mine_2p_sdk_scene_angle_keys_116) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_06_fields_5(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_06_fields_6(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_06_fields_7(NULL, aquatic_mine_2p_sdk_scene_angle_keys_117) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_06_fields_8(NULL, aquatic_mine_2p_sdk_scene_angle_keys_118) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_06_fields_9(NULL, aquatic_mine_2p_sdk_scene_angle_keys_119) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_06_fields_10(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_06_fields_11(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_06_fields_12(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_06_fields_13(NULL, aquatic_mine_2p_sdk_scene_angle_keys_120) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_06_fields_14(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_06_fields_15(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_06_fields_16(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_06_fields_17(NULL, aquatic_mine_2p_sdk_scene_angle_keys_121) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_06_fields_18(NULL, aquatic_mine_2p_sdk_scene_angle_keys_122) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_06_fields_19(NULL, aquatic_mine_2p_sdk_scene_angle_keys_123) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_06_fields_20(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_06_fields_21(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_06_fields_22(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_06_fields_23(NULL, aquatic_mine_2p_sdk_scene_angle_keys_124) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_06_fields_24(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_06_fields_25(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_06_fields_26(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_06_fields_27(NULL, aquatic_mine_2p_sdk_scene_angle_keys_125) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_06_fields_28(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_06_fields_29(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_06_fields_30(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_06_fields_31(NULL, aquatic_mine_2p_sdk_scene_angle_keys_126) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_06_fields_32(NULL, aquatic_mine_2p_sdk_scene_angle_keys_127) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_06_fields_33(NULL, aquatic_mine_2p_sdk_scene_angle_keys_128) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_06_fields_34(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_06_fields_35(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_06_fields_36(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_06_fields_37(NULL, aquatic_mine_2p_sdk_scene_angle_keys_129) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_06_fields_38(NULL, aquatic_mine_2p_sdk_scene_angle_keys_130) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_06_fields_39(NULL, aquatic_mine_2p_sdk_scene_angle_keys_131) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_06_fields_40(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_06_fields_41(NULL, aquatic_mine_2p_sdk_scene_angle_keys_132) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_06_fields_42(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_06_fields_43(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_06_fields_44(NULL, aquatic_mine_2p_sdk_scene_angle_keys_133) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_06_fields_45(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_06_fields_46(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_06_fields_47(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_06_fields_48(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_06_fields_49(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_06_fields_50(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_06_fields_51(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_06_fields_52(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_06_fields_53(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_06_fields_54(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_06_fields_55(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_06_fields_56(NULL, aquatic_mine_2p_sdk_scene_angle_keys_134) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_06_fields_57(NULL, aquatic_mine_2p_sdk_scene_angle_keys_135) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_06_fields_58(NULL, aquatic_mine_2p_sdk_scene_angle_keys_136) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_06_fields_59(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_06_fields_60(NULL, aquatic_mine_2p_sdk_scene_angle_keys_137) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_06_fields_61(NULL, NULL) },
};

NJS_MOTION AquaticMine2pPlayerMotionShutdownMotion_06 = {
#include "assets/stg49D/AquaticMine2pPlayerMotionShutdownMotion_06.inc"
    AquaticMine2pPlayerMotionShutdownMotion_06_fields_0(AquaticMine2pPlayerMotionShutdownMotionTracks_06)
};

NJS_MKEY_F aquatic_mine_2p_sdk_scene_float_keys_07[8] = {
ASSET_aquatic_mine_2p_sdk_scene_float_keys_07
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_138[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_138
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_139[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_139
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_140[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_140
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_141[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_141
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_142[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_142
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_143[7] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_143
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_144[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_144
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_145[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_145
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_146[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_146
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_147[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_147
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_148[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_148
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_149[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_149
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_150[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_150
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_151[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_151
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_152[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_152
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_153[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_153
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_154[6] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_154
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_155[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_155
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_156[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_156
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_157[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_157
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_158[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_158
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_159[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_159
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_160[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_160
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_161[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_161
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_162[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_162
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_163[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_163
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_164[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_164
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_165[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_165
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_166[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_166
};

NJS_MKEY_F aquatic_mine_2p_sdk_scene_float_keys_08[2] = {
ASSET_aquatic_mine_2p_sdk_scene_float_keys_08
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_167[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_167
};

NJS_MDATA2 AquaticMine2pPlayerMotionShutdownMotionTracks_07[62] = {
#include "assets/stg49D/AquaticMine2pPlayerMotionShutdownMotionTracks_07.inc"
    { AquaticMine2pPlayerMotionShutdownMotionTracks_07_fields_0(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_07_fields_1(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_07_fields_2(aquatic_mine_2p_sdk_scene_float_keys_07, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_07_fields_3(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_07_fields_4(NULL, aquatic_mine_2p_sdk_scene_angle_keys_138) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_07_fields_5(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_07_fields_6(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_07_fields_7(NULL, aquatic_mine_2p_sdk_scene_angle_keys_139) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_07_fields_8(NULL, aquatic_mine_2p_sdk_scene_angle_keys_140) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_07_fields_9(NULL, aquatic_mine_2p_sdk_scene_angle_keys_141) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_07_fields_10(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_07_fields_11(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_07_fields_12(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_07_fields_13(NULL, aquatic_mine_2p_sdk_scene_angle_keys_142) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_07_fields_14(NULL, aquatic_mine_2p_sdk_scene_angle_keys_143) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_07_fields_15(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_07_fields_16(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_07_fields_17(NULL, aquatic_mine_2p_sdk_scene_angle_keys_144) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_07_fields_18(NULL, aquatic_mine_2p_sdk_scene_angle_keys_145) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_07_fields_19(NULL, aquatic_mine_2p_sdk_scene_angle_keys_146) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_07_fields_20(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_07_fields_21(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_07_fields_22(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_07_fields_23(NULL, aquatic_mine_2p_sdk_scene_angle_keys_147) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_07_fields_24(NULL, aquatic_mine_2p_sdk_scene_angle_keys_148) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_07_fields_25(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_07_fields_26(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_07_fields_27(NULL, aquatic_mine_2p_sdk_scene_angle_keys_149) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_07_fields_28(NULL, aquatic_mine_2p_sdk_scene_angle_keys_150) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_07_fields_29(NULL, aquatic_mine_2p_sdk_scene_angle_keys_151) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_07_fields_30(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_07_fields_31(NULL, aquatic_mine_2p_sdk_scene_angle_keys_152) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_07_fields_32(NULL, aquatic_mine_2p_sdk_scene_angle_keys_153) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_07_fields_33(NULL, aquatic_mine_2p_sdk_scene_angle_keys_154) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_07_fields_34(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_07_fields_35(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_07_fields_36(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_07_fields_37(NULL, aquatic_mine_2p_sdk_scene_angle_keys_155) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_07_fields_38(NULL, aquatic_mine_2p_sdk_scene_angle_keys_156) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_07_fields_39(NULL, aquatic_mine_2p_sdk_scene_angle_keys_157) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_07_fields_40(NULL, aquatic_mine_2p_sdk_scene_angle_keys_158) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_07_fields_41(NULL, aquatic_mine_2p_sdk_scene_angle_keys_159) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_07_fields_42(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_07_fields_43(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_07_fields_44(NULL, aquatic_mine_2p_sdk_scene_angle_keys_160) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_07_fields_45(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_07_fields_46(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_07_fields_47(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_07_fields_48(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_07_fields_49(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_07_fields_50(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_07_fields_51(NULL, aquatic_mine_2p_sdk_scene_angle_keys_161) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_07_fields_52(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_07_fields_53(NULL, aquatic_mine_2p_sdk_scene_angle_keys_162) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_07_fields_54(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_07_fields_55(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_07_fields_56(NULL, aquatic_mine_2p_sdk_scene_angle_keys_163) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_07_fields_57(NULL, aquatic_mine_2p_sdk_scene_angle_keys_164) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_07_fields_58(NULL, aquatic_mine_2p_sdk_scene_angle_keys_165) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_07_fields_59(NULL, aquatic_mine_2p_sdk_scene_angle_keys_166) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_07_fields_60(aquatic_mine_2p_sdk_scene_float_keys_08, aquatic_mine_2p_sdk_scene_angle_keys_167) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_07_fields_61(NULL, NULL) },
};

NJS_MOTION AquaticMine2pPlayerMotionShutdownMotion_07 = {
#include "assets/stg49D/AquaticMine2pPlayerMotionShutdownMotion_07.inc"
    AquaticMine2pPlayerMotionShutdownMotion_07_fields_0(AquaticMine2pPlayerMotionShutdownMotionTracks_07)
};

NJS_MKEY_F aquatic_mine_2p_sdk_scene_float_keys_09[8] = {
ASSET_aquatic_mine_2p_sdk_scene_float_keys_09
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_168[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_168
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_169[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_169
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_170[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_170
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_171[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_171
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_172[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_172
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_173[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_173
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_174[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_174
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_175[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_175
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_176[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_176
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_177[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_177
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_178[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_178
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_179[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_179
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_180[3] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_180
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_181[3] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_181
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_182[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_182
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_183[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_183
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_184[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_184
};

NJS_MKEY_F aquatic_mine_2p_sdk_scene_float_keys_10[2] = {
ASSET_aquatic_mine_2p_sdk_scene_float_keys_10
};

NJS_MKEY_F aquatic_mine_2p_sdk_scene_float_keys_11[2] = {
ASSET_aquatic_mine_2p_sdk_scene_float_keys_11
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_185[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_185
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_186[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_186
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_187[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_187
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_188[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_188
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_189[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_189
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_190[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_190
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_191[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_191
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_192[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_192
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_193[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_193
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_194[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_194
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_195[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_195
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_196[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_196
};

NJS_MKEY_F aquatic_mine_2p_sdk_scene_float_keys_12[3] = {
ASSET_aquatic_mine_2p_sdk_scene_float_keys_12
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_197[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_197
};

NJS_MDATA2 AquaticMine2pPlayerMotionShutdownMotionTracks_08[62] = {
#include "assets/stg49D/AquaticMine2pPlayerMotionShutdownMotionTracks_08.inc"
    { AquaticMine2pPlayerMotionShutdownMotionTracks_08_fields_0(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_08_fields_1(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_08_fields_2(aquatic_mine_2p_sdk_scene_float_keys_09, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_08_fields_3(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_08_fields_4(NULL, aquatic_mine_2p_sdk_scene_angle_keys_168) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_08_fields_5(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_08_fields_6(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_08_fields_7(NULL, aquatic_mine_2p_sdk_scene_angle_keys_169) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_08_fields_8(NULL, aquatic_mine_2p_sdk_scene_angle_keys_170) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_08_fields_9(NULL, aquatic_mine_2p_sdk_scene_angle_keys_171) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_08_fields_10(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_08_fields_11(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_08_fields_12(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_08_fields_13(NULL, aquatic_mine_2p_sdk_scene_angle_keys_172) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_08_fields_14(NULL, aquatic_mine_2p_sdk_scene_angle_keys_173) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_08_fields_15(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_08_fields_16(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_08_fields_17(NULL, aquatic_mine_2p_sdk_scene_angle_keys_174) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_08_fields_18(NULL, aquatic_mine_2p_sdk_scene_angle_keys_175) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_08_fields_19(NULL, aquatic_mine_2p_sdk_scene_angle_keys_176) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_08_fields_20(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_08_fields_21(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_08_fields_22(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_08_fields_23(NULL, aquatic_mine_2p_sdk_scene_angle_keys_177) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_08_fields_24(NULL, aquatic_mine_2p_sdk_scene_angle_keys_178) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_08_fields_25(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_08_fields_26(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_08_fields_27(NULL, aquatic_mine_2p_sdk_scene_angle_keys_179) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_08_fields_28(NULL, aquatic_mine_2p_sdk_scene_angle_keys_180) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_08_fields_29(NULL, aquatic_mine_2p_sdk_scene_angle_keys_181) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_08_fields_30(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_08_fields_31(NULL, aquatic_mine_2p_sdk_scene_angle_keys_182) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_08_fields_32(NULL, aquatic_mine_2p_sdk_scene_angle_keys_183) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_08_fields_33(NULL, aquatic_mine_2p_sdk_scene_angle_keys_184) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_08_fields_34(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_08_fields_35(aquatic_mine_2p_sdk_scene_float_keys_10, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_08_fields_36(aquatic_mine_2p_sdk_scene_float_keys_11, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_08_fields_37(NULL, aquatic_mine_2p_sdk_scene_angle_keys_185) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_08_fields_38(NULL, aquatic_mine_2p_sdk_scene_angle_keys_186) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_08_fields_39(NULL, aquatic_mine_2p_sdk_scene_angle_keys_187) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_08_fields_40(NULL, aquatic_mine_2p_sdk_scene_angle_keys_188) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_08_fields_41(NULL, aquatic_mine_2p_sdk_scene_angle_keys_189) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_08_fields_42(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_08_fields_43(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_08_fields_44(NULL, aquatic_mine_2p_sdk_scene_angle_keys_190) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_08_fields_45(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_08_fields_46(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_08_fields_47(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_08_fields_48(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_08_fields_49(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_08_fields_50(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_08_fields_51(NULL, aquatic_mine_2p_sdk_scene_angle_keys_191) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_08_fields_52(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_08_fields_53(NULL, aquatic_mine_2p_sdk_scene_angle_keys_192) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_08_fields_54(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_08_fields_55(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_08_fields_56(NULL, aquatic_mine_2p_sdk_scene_angle_keys_193) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_08_fields_57(NULL, aquatic_mine_2p_sdk_scene_angle_keys_194) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_08_fields_58(NULL, aquatic_mine_2p_sdk_scene_angle_keys_195) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_08_fields_59(NULL, aquatic_mine_2p_sdk_scene_angle_keys_196) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_08_fields_60(aquatic_mine_2p_sdk_scene_float_keys_12, aquatic_mine_2p_sdk_scene_angle_keys_197) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_08_fields_61(NULL, NULL) },
};

NJS_MOTION AquaticMine2pPlayerMotionShutdownMotion_08 = {
#include "assets/stg49D/AquaticMine2pPlayerMotionShutdownMotion_08.inc"
    AquaticMine2pPlayerMotionShutdownMotion_08_fields_0(AquaticMine2pPlayerMotionShutdownMotionTracks_08)
};

NJS_MKEY_F aquatic_mine_2p_sdk_scene_float_keys_13[2] = {
ASSET_aquatic_mine_2p_sdk_scene_float_keys_13
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_198[4] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_198
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_199[4] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_199
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_200[4] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_200
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_201[4] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_201
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_202[4] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_202
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_203[4] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_203
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_204[4] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_204
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_205[4] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_205
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_206[4] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_206
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_207[4] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_207
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_208[4] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_208
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_209[4] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_209
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_210[2] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_210
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_211[2] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_211
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_212[2] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_212
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_213[4] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_213
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_214[2] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_214
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_215[4] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_215
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_216[4] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_216
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_217[4] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_217
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_218[4] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_218
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_219[4] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_219
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_220[4] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_220
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_221[4] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_221
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_222[4] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_222
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_223[4] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_223
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_224[4] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_224
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_225[4] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_225
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_226[4] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_226
};

NJS_MKEY_F aquatic_mine_2p_sdk_scene_float_keys_14[2] = {
ASSET_aquatic_mine_2p_sdk_scene_float_keys_14
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_227[4] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_227
};

NJS_MDATA2 AquaticMine2pPlayerMotionShutdownMotionTracks_09[62] = {
#include "assets/stg49D/AquaticMine2pPlayerMotionShutdownMotionTracks_09.inc"
    { AquaticMine2pPlayerMotionShutdownMotionTracks_09_fields_0(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_09_fields_1(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_09_fields_2(aquatic_mine_2p_sdk_scene_float_keys_13, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_09_fields_3(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_09_fields_4(NULL, aquatic_mine_2p_sdk_scene_angle_keys_198) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_09_fields_5(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_09_fields_6(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_09_fields_7(NULL, aquatic_mine_2p_sdk_scene_angle_keys_199) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_09_fields_8(NULL, aquatic_mine_2p_sdk_scene_angle_keys_200) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_09_fields_9(NULL, aquatic_mine_2p_sdk_scene_angle_keys_201) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_09_fields_10(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_09_fields_11(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_09_fields_12(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_09_fields_13(NULL, aquatic_mine_2p_sdk_scene_angle_keys_202) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_09_fields_14(NULL, aquatic_mine_2p_sdk_scene_angle_keys_203) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_09_fields_15(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_09_fields_16(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_09_fields_17(NULL, aquatic_mine_2p_sdk_scene_angle_keys_204) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_09_fields_18(NULL, aquatic_mine_2p_sdk_scene_angle_keys_205) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_09_fields_19(NULL, aquatic_mine_2p_sdk_scene_angle_keys_206) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_09_fields_20(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_09_fields_21(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_09_fields_22(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_09_fields_23(NULL, aquatic_mine_2p_sdk_scene_angle_keys_207) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_09_fields_24(NULL, aquatic_mine_2p_sdk_scene_angle_keys_208) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_09_fields_25(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_09_fields_26(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_09_fields_27(NULL, aquatic_mine_2p_sdk_scene_angle_keys_209) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_09_fields_28(NULL, aquatic_mine_2p_sdk_scene_angle_keys_210) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_09_fields_29(NULL, aquatic_mine_2p_sdk_scene_angle_keys_211) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_09_fields_30(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_09_fields_31(NULL, aquatic_mine_2p_sdk_scene_angle_keys_212) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_09_fields_32(NULL, aquatic_mine_2p_sdk_scene_angle_keys_213) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_09_fields_33(NULL, aquatic_mine_2p_sdk_scene_angle_keys_214) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_09_fields_34(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_09_fields_35(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_09_fields_36(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_09_fields_37(NULL, aquatic_mine_2p_sdk_scene_angle_keys_215) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_09_fields_38(NULL, aquatic_mine_2p_sdk_scene_angle_keys_216) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_09_fields_39(NULL, aquatic_mine_2p_sdk_scene_angle_keys_217) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_09_fields_40(NULL, aquatic_mine_2p_sdk_scene_angle_keys_218) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_09_fields_41(NULL, aquatic_mine_2p_sdk_scene_angle_keys_219) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_09_fields_42(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_09_fields_43(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_09_fields_44(NULL, aquatic_mine_2p_sdk_scene_angle_keys_220) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_09_fields_45(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_09_fields_46(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_09_fields_47(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_09_fields_48(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_09_fields_49(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_09_fields_50(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_09_fields_51(NULL, aquatic_mine_2p_sdk_scene_angle_keys_221) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_09_fields_52(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_09_fields_53(NULL, aquatic_mine_2p_sdk_scene_angle_keys_222) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_09_fields_54(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_09_fields_55(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_09_fields_56(NULL, aquatic_mine_2p_sdk_scene_angle_keys_223) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_09_fields_57(NULL, aquatic_mine_2p_sdk_scene_angle_keys_224) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_09_fields_58(NULL, aquatic_mine_2p_sdk_scene_angle_keys_225) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_09_fields_59(NULL, aquatic_mine_2p_sdk_scene_angle_keys_226) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_09_fields_60(aquatic_mine_2p_sdk_scene_float_keys_14, aquatic_mine_2p_sdk_scene_angle_keys_227) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_09_fields_61(NULL, NULL) },
};

NJS_MOTION AquaticMine2pPlayerMotionShutdownMotion_09 = {
#include "assets/stg49D/AquaticMine2pPlayerMotionShutdownMotion_09.inc"
    AquaticMine2pPlayerMotionShutdownMotion_09_fields_0(AquaticMine2pPlayerMotionShutdownMotionTracks_09)
};

NJS_MKEY_F aquatic_mine_2p_sdk_scene_float_keys_15[2] = {
ASSET_aquatic_mine_2p_sdk_scene_float_keys_15
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_228[17] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_228
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_229[17] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_229
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_230[17] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_230
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_231[17] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_231
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_232[17] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_232
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_233[15] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_233
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_234[17] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_234
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_235[17] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_235
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_236[17] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_236
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_237[17] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_237
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_238[15] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_238
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_239[17] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_239
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_240[17] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_240
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_241[17] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_241
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_242[17] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_242
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_243[16] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_243
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_244[7] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_244
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_245[17] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_245
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_246[17] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_246
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_247[17] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_247
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_248[17] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_248
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_249[17] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_249
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_250[17] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_250
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_251[17] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_251
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_252[17] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_252
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_253[17] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_253
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_254[14] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_254
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_255[14] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_255
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_256[17] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_256
};

NJS_MKEY_F aquatic_mine_2p_sdk_scene_float_keys_16[9] = {
ASSET_aquatic_mine_2p_sdk_scene_float_keys_16
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_257[17] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_257
};

NJS_MDATA2 AquaticMine2pPlayerMotionShutdownMotionTracks_10[62] = {
#include "assets/stg49D/AquaticMine2pPlayerMotionShutdownMotionTracks_10.inc"
    { AquaticMine2pPlayerMotionShutdownMotionTracks_10_fields_0(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_10_fields_1(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_10_fields_2(aquatic_mine_2p_sdk_scene_float_keys_15, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_10_fields_3(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_10_fields_4(NULL, aquatic_mine_2p_sdk_scene_angle_keys_228) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_10_fields_5(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_10_fields_6(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_10_fields_7(NULL, aquatic_mine_2p_sdk_scene_angle_keys_229) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_10_fields_8(NULL, aquatic_mine_2p_sdk_scene_angle_keys_230) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_10_fields_9(NULL, aquatic_mine_2p_sdk_scene_angle_keys_231) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_10_fields_10(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_10_fields_11(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_10_fields_12(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_10_fields_13(NULL, aquatic_mine_2p_sdk_scene_angle_keys_232) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_10_fields_14(NULL, aquatic_mine_2p_sdk_scene_angle_keys_233) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_10_fields_15(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_10_fields_16(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_10_fields_17(NULL, aquatic_mine_2p_sdk_scene_angle_keys_234) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_10_fields_18(NULL, aquatic_mine_2p_sdk_scene_angle_keys_235) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_10_fields_19(NULL, aquatic_mine_2p_sdk_scene_angle_keys_236) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_10_fields_20(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_10_fields_21(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_10_fields_22(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_10_fields_23(NULL, aquatic_mine_2p_sdk_scene_angle_keys_237) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_10_fields_24(NULL, aquatic_mine_2p_sdk_scene_angle_keys_238) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_10_fields_25(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_10_fields_26(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_10_fields_27(NULL, aquatic_mine_2p_sdk_scene_angle_keys_239) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_10_fields_28(NULL, aquatic_mine_2p_sdk_scene_angle_keys_240) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_10_fields_29(NULL, aquatic_mine_2p_sdk_scene_angle_keys_241) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_10_fields_30(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_10_fields_31(NULL, aquatic_mine_2p_sdk_scene_angle_keys_242) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_10_fields_32(NULL, aquatic_mine_2p_sdk_scene_angle_keys_243) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_10_fields_33(NULL, aquatic_mine_2p_sdk_scene_angle_keys_244) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_10_fields_34(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_10_fields_35(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_10_fields_36(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_10_fields_37(NULL, aquatic_mine_2p_sdk_scene_angle_keys_245) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_10_fields_38(NULL, aquatic_mine_2p_sdk_scene_angle_keys_246) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_10_fields_39(NULL, aquatic_mine_2p_sdk_scene_angle_keys_247) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_10_fields_40(NULL, aquatic_mine_2p_sdk_scene_angle_keys_248) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_10_fields_41(NULL, aquatic_mine_2p_sdk_scene_angle_keys_249) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_10_fields_42(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_10_fields_43(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_10_fields_44(NULL, aquatic_mine_2p_sdk_scene_angle_keys_250) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_10_fields_45(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_10_fields_46(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_10_fields_47(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_10_fields_48(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_10_fields_49(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_10_fields_50(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_10_fields_51(NULL, aquatic_mine_2p_sdk_scene_angle_keys_251) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_10_fields_52(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_10_fields_53(NULL, aquatic_mine_2p_sdk_scene_angle_keys_252) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_10_fields_54(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_10_fields_55(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_10_fields_56(NULL, aquatic_mine_2p_sdk_scene_angle_keys_253) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_10_fields_57(NULL, aquatic_mine_2p_sdk_scene_angle_keys_254) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_10_fields_58(NULL, aquatic_mine_2p_sdk_scene_angle_keys_255) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_10_fields_59(NULL, aquatic_mine_2p_sdk_scene_angle_keys_256) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_10_fields_60(aquatic_mine_2p_sdk_scene_float_keys_16, aquatic_mine_2p_sdk_scene_angle_keys_257) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_10_fields_61(NULL, NULL) },
};

NJS_MOTION AquaticMine2pPlayerMotionShutdownMotion_10 = {
#include "assets/stg49D/AquaticMine2pPlayerMotionShutdownMotion_10.inc"
    AquaticMine2pPlayerMotionShutdownMotion_10_fields_0(AquaticMine2pPlayerMotionShutdownMotionTracks_10)
};

NJS_MKEY_F aquatic_mine_2p_sdk_scene_float_keys_17[8] = {
ASSET_aquatic_mine_2p_sdk_scene_float_keys_17
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_258[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_258
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_259[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_259
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_260[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_260
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_261[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_261
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_262[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_262
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_263[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_263
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_264[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_264
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_265[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_265
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_266[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_266
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_267[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_267
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_268[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_268
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_269[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_269
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_270[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_270
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_271[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_271
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_272[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_272
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_273[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_273
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_274[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_274
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_275[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_275
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_276[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_276
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_277[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_277
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_278[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_278
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_279[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_279
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_280[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_280
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_281[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_281
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_282[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_282
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_283[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_283
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_284[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_284
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_285[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_285
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_286[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_286
};

NJS_MKEY_F aquatic_mine_2p_sdk_scene_float_keys_18[3] = {
ASSET_aquatic_mine_2p_sdk_scene_float_keys_18
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_287[8] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_287
};

NJS_MDATA2 AquaticMine2pPlayerMotionShutdownMotionTracks_11[62] = {
#include "assets/stg49D/AquaticMine2pPlayerMotionShutdownMotionTracks_11.inc"
    { AquaticMine2pPlayerMotionShutdownMotionTracks_11_fields_0(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_11_fields_1(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_11_fields_2(aquatic_mine_2p_sdk_scene_float_keys_17, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_11_fields_3(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_11_fields_4(NULL, aquatic_mine_2p_sdk_scene_angle_keys_258) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_11_fields_5(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_11_fields_6(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_11_fields_7(NULL, aquatic_mine_2p_sdk_scene_angle_keys_259) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_11_fields_8(NULL, aquatic_mine_2p_sdk_scene_angle_keys_260) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_11_fields_9(NULL, aquatic_mine_2p_sdk_scene_angle_keys_261) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_11_fields_10(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_11_fields_11(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_11_fields_12(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_11_fields_13(NULL, aquatic_mine_2p_sdk_scene_angle_keys_262) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_11_fields_14(NULL, aquatic_mine_2p_sdk_scene_angle_keys_263) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_11_fields_15(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_11_fields_16(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_11_fields_17(NULL, aquatic_mine_2p_sdk_scene_angle_keys_264) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_11_fields_18(NULL, aquatic_mine_2p_sdk_scene_angle_keys_265) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_11_fields_19(NULL, aquatic_mine_2p_sdk_scene_angle_keys_266) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_11_fields_20(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_11_fields_21(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_11_fields_22(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_11_fields_23(NULL, aquatic_mine_2p_sdk_scene_angle_keys_267) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_11_fields_24(NULL, aquatic_mine_2p_sdk_scene_angle_keys_268) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_11_fields_25(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_11_fields_26(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_11_fields_27(NULL, aquatic_mine_2p_sdk_scene_angle_keys_269) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_11_fields_28(NULL, aquatic_mine_2p_sdk_scene_angle_keys_270) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_11_fields_29(NULL, aquatic_mine_2p_sdk_scene_angle_keys_271) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_11_fields_30(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_11_fields_31(NULL, aquatic_mine_2p_sdk_scene_angle_keys_272) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_11_fields_32(NULL, aquatic_mine_2p_sdk_scene_angle_keys_273) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_11_fields_33(NULL, aquatic_mine_2p_sdk_scene_angle_keys_274) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_11_fields_34(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_11_fields_35(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_11_fields_36(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_11_fields_37(NULL, aquatic_mine_2p_sdk_scene_angle_keys_275) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_11_fields_38(NULL, aquatic_mine_2p_sdk_scene_angle_keys_276) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_11_fields_39(NULL, aquatic_mine_2p_sdk_scene_angle_keys_277) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_11_fields_40(NULL, aquatic_mine_2p_sdk_scene_angle_keys_278) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_11_fields_41(NULL, aquatic_mine_2p_sdk_scene_angle_keys_279) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_11_fields_42(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_11_fields_43(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_11_fields_44(NULL, aquatic_mine_2p_sdk_scene_angle_keys_280) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_11_fields_45(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_11_fields_46(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_11_fields_47(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_11_fields_48(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_11_fields_49(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_11_fields_50(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_11_fields_51(NULL, aquatic_mine_2p_sdk_scene_angle_keys_281) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_11_fields_52(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_11_fields_53(NULL, aquatic_mine_2p_sdk_scene_angle_keys_282) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_11_fields_54(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_11_fields_55(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_11_fields_56(NULL, aquatic_mine_2p_sdk_scene_angle_keys_283) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_11_fields_57(NULL, aquatic_mine_2p_sdk_scene_angle_keys_284) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_11_fields_58(NULL, aquatic_mine_2p_sdk_scene_angle_keys_285) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_11_fields_59(NULL, aquatic_mine_2p_sdk_scene_angle_keys_286) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_11_fields_60(aquatic_mine_2p_sdk_scene_float_keys_18, aquatic_mine_2p_sdk_scene_angle_keys_287) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_11_fields_61(NULL, NULL) },
};

NJS_MOTION AquaticMine2pPlayerMotionShutdownMotion_11 = {
#include "assets/stg49D/AquaticMine2pPlayerMotionShutdownMotion_11.inc"
    AquaticMine2pPlayerMotionShutdownMotion_11_fields_0(AquaticMine2pPlayerMotionShutdownMotionTracks_11)
};

NJS_MKEY_F aquatic_mine_2p_sdk_scene_float_keys_19[2] = {
ASSET_aquatic_mine_2p_sdk_scene_float_keys_19
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_288[4] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_288
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_289[4] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_289
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_290[4] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_290
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_291[4] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_291
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_292[4] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_292
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_293[4] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_293
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_294[4] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_294
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_295[4] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_295
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_296[4] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_296
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_297[4] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_297
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_298[4] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_298
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_299[4] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_299
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_300[4] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_300
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_301[4] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_301
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_302[2] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_302
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_303[4] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_303
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_304[3] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_304
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_305[4] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_305
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_306[4] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_306
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_307[4] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_307
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_308[4] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_308
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_309[4] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_309
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_310[4] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_310
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_311[4] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_311
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_312[4] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_312
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_313[4] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_313
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_314[4] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_314
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_315[4] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_315
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_316[4] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_316
};

NJS_MKEY_F aquatic_mine_2p_sdk_scene_float_keys_20[2] = {
ASSET_aquatic_mine_2p_sdk_scene_float_keys_20
};

NJS_MKEY_A aquatic_mine_2p_sdk_scene_angle_keys_317[4] = {
ASSET_aquatic_mine_2p_sdk_scene_angle_keys_317
};

NJS_MDATA2 AquaticMine2pPlayerMotionShutdownMotionTracks_12[62] = {
#include "assets/stg49D/AquaticMine2pPlayerMotionShutdownMotionTracks_12.inc"
    { AquaticMine2pPlayerMotionShutdownMotionTracks_12_fields_0(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_12_fields_1(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_12_fields_2(aquatic_mine_2p_sdk_scene_float_keys_19, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_12_fields_3(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_12_fields_4(NULL, aquatic_mine_2p_sdk_scene_angle_keys_288) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_12_fields_5(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_12_fields_6(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_12_fields_7(NULL, aquatic_mine_2p_sdk_scene_angle_keys_289) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_12_fields_8(NULL, aquatic_mine_2p_sdk_scene_angle_keys_290) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_12_fields_9(NULL, aquatic_mine_2p_sdk_scene_angle_keys_291) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_12_fields_10(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_12_fields_11(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_12_fields_12(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_12_fields_13(NULL, aquatic_mine_2p_sdk_scene_angle_keys_292) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_12_fields_14(NULL, aquatic_mine_2p_sdk_scene_angle_keys_293) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_12_fields_15(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_12_fields_16(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_12_fields_17(NULL, aquatic_mine_2p_sdk_scene_angle_keys_294) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_12_fields_18(NULL, aquatic_mine_2p_sdk_scene_angle_keys_295) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_12_fields_19(NULL, aquatic_mine_2p_sdk_scene_angle_keys_296) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_12_fields_20(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_12_fields_21(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_12_fields_22(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_12_fields_23(NULL, aquatic_mine_2p_sdk_scene_angle_keys_297) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_12_fields_24(NULL, aquatic_mine_2p_sdk_scene_angle_keys_298) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_12_fields_25(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_12_fields_26(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_12_fields_27(NULL, aquatic_mine_2p_sdk_scene_angle_keys_299) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_12_fields_28(NULL, aquatic_mine_2p_sdk_scene_angle_keys_300) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_12_fields_29(NULL, aquatic_mine_2p_sdk_scene_angle_keys_301) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_12_fields_30(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_12_fields_31(NULL, aquatic_mine_2p_sdk_scene_angle_keys_302) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_12_fields_32(NULL, aquatic_mine_2p_sdk_scene_angle_keys_303) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_12_fields_33(NULL, aquatic_mine_2p_sdk_scene_angle_keys_304) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_12_fields_34(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_12_fields_35(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_12_fields_36(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_12_fields_37(NULL, aquatic_mine_2p_sdk_scene_angle_keys_305) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_12_fields_38(NULL, aquatic_mine_2p_sdk_scene_angle_keys_306) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_12_fields_39(NULL, aquatic_mine_2p_sdk_scene_angle_keys_307) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_12_fields_40(NULL, aquatic_mine_2p_sdk_scene_angle_keys_308) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_12_fields_41(NULL, aquatic_mine_2p_sdk_scene_angle_keys_309) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_12_fields_42(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_12_fields_43(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_12_fields_44(NULL, aquatic_mine_2p_sdk_scene_angle_keys_310) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_12_fields_45(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_12_fields_46(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_12_fields_47(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_12_fields_48(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_12_fields_49(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_12_fields_50(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_12_fields_51(NULL, aquatic_mine_2p_sdk_scene_angle_keys_311) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_12_fields_52(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_12_fields_53(NULL, aquatic_mine_2p_sdk_scene_angle_keys_312) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_12_fields_54(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_12_fields_55(NULL, NULL) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_12_fields_56(NULL, aquatic_mine_2p_sdk_scene_angle_keys_313) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_12_fields_57(NULL, aquatic_mine_2p_sdk_scene_angle_keys_314) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_12_fields_58(NULL, aquatic_mine_2p_sdk_scene_angle_keys_315) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_12_fields_59(NULL, aquatic_mine_2p_sdk_scene_angle_keys_316) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_12_fields_60(aquatic_mine_2p_sdk_scene_float_keys_20, aquatic_mine_2p_sdk_scene_angle_keys_317) },
    { AquaticMine2pPlayerMotionShutdownMotionTracks_12_fields_61(NULL, NULL) },
};

NJS_MOTION AquaticMine2pPlayerMotionShutdownMotion_12 = {
#include "assets/stg49D/AquaticMine2pPlayerMotionShutdownMotion_12.inc"
    AquaticMine2pPlayerMotionShutdownMotion_12_fields_0(AquaticMine2pPlayerMotionShutdownMotionTracks_12)
};

#include "sa2b_types.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/player_resource_records.h"

size_assert(playermot, 8);
extern NJS_MOTION AquaticMine2pPlayerMotionShutdownMotion_04;
extern NJS_MOTION AquaticMine2pPlayerMotionShutdownMotion_02;
extern NJS_MOTION AquaticMine2pPlayerMotionShutdownMotion_03;
extern NJS_MOTION AquaticMine2pPlayerMotionShutdownMotion_05;
extern NJS_MOTION AquaticMine2pPlayerMotionShutdownMotion_06;
extern NJS_MOTION AquaticMine2pPlayerMotionShutdownMotion_01;
extern NJS_MOTION AquaticMine2pPlayerMotionShutdownMotion_10;
extern NJS_MOTION AquaticMine2pPlayerMotionShutdownMotion_08;
extern NJS_MOTION AquaticMine2pPlayerMotionShutdownMotion_09;
extern NJS_MOTION AquaticMine2pPlayerMotionShutdownMotion_11;
extern NJS_MOTION AquaticMine2pPlayerMotionShutdownMotion_12;
extern NJS_MOTION AquaticMine2pPlayerMotionShutdownMotion_07;

playermot AquaticMine2pPlayerMotionShutdownTable[13] = {
    {117, 62, &AquaticMine2pPlayerMotionShutdownMotion_04},
    {118, 62, &AquaticMine2pPlayerMotionShutdownMotion_02},
    {119, 62, &AquaticMine2pPlayerMotionShutdownMotion_03},
    {120, 62, &AquaticMine2pPlayerMotionShutdownMotion_05},
    {121, 62, &AquaticMine2pPlayerMotionShutdownMotion_06},
    {122, 62, &AquaticMine2pPlayerMotionShutdownMotion_01},
    {182, 62, &AquaticMine2pPlayerMotionShutdownMotion_10},
    {183, 62, &AquaticMine2pPlayerMotionShutdownMotion_08},
    {184, 62, &AquaticMine2pPlayerMotionShutdownMotion_09},
    {185, 62, &AquaticMine2pPlayerMotionShutdownMotion_11},
    {186, 62, &AquaticMine2pPlayerMotionShutdownMotion_12},
    {187, 62, &AquaticMine2pPlayerMotionShutdownMotion_07},
    {-1, 0, NULL},
};

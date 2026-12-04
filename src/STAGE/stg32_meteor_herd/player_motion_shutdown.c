
#include "OBJECT/chunk_geometry.h"

extern char meteor_herd_miu64_texture_names_miu64_meh011_texture_name[13];
extern char meteor_herd_miu64_texture_names_miu64_meh012_texture_name[13];
extern char meteor_herd_miu64_texture_names_miu64_meh013_texture_name[13];

char meteor_herd_miu64_texture_names_miu64_meh011_texture_name[13] __attribute__((aligned(4))) = "miu64_meh011";

char meteor_herd_miu64_texture_names_miu64_meh012_texture_name[13] __attribute__((aligned(4))) = "miu64_meh012";

char meteor_herd_miu64_texture_names_miu64_meh013_texture_name[13] __attribute__((aligned(4))) = "miu64_meh013";

NJS_TEXNAME meteor_herd_miu64_texture_names_texture_descriptors[3] = {
#include "assets/stg32D/meteor_herd_miu64_texture_names_texture_descriptors.inc"
    { meteor_herd_miu64_texture_names_texture_descriptors_fields_0(meteor_herd_miu64_texture_names_miu64_meh011_texture_name) },
    { meteor_herd_miu64_texture_names_texture_descriptors_fields_1(meteor_herd_miu64_texture_names_miu64_meh012_texture_name) },
    { meteor_herd_miu64_texture_names_texture_descriptors_fields_2(meteor_herd_miu64_texture_names_miu64_meh013_texture_name) },
};

NJS_TEXLIST MeteorHerdMiu64TextureNamesTextureList = {
#include "assets/stg32D/MeteorHerdMiu64TextureNamesTextureList.inc"
    MeteorHerdMiu64TextureNamesTextureList_fields_0(meteor_herd_miu64_texture_names_texture_descriptors)
};

NJS_TEXLIST *MeteorHerdMiu64TextureNamesTextureListPointers[3] = {
#include "assets/stg32D/MeteorHerdMiu64TextureNamesTextureListPointers.inc"
    MeteorHerdMiu64TextureNamesTextureListPointers_fields_0(&MeteorHerdMiu64TextureNamesTextureList),
};

#include "assets/stg32D/player_motion_shutdown.inc"



#include <samt/core.h>
#include <samt/sonic/player.h>
#include <MAIN/player_resource_tables_gc.h>
#include <stddef.h>

size_assert(playermot, 8);
static_assert(offsetof(playermot, idx) == 0);
static_assert(offsetof(playermot, num) == 2);
static_assert(offsetof(playermot, mot) == 4);
extern playermot MeteorHerdPlayerMotionShutdownTable[];

#include <MAIN/player_motion_api.h>


void InstallStagePlayerMotionTable(void)
{
    playermot *entry = MeteorHerdPlayerMotionShutdownTable;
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
    const playermot *entry = MeteorHerdPlayerMotionShutdownTable;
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

extern NJS_MKEY_F meteor_herd_skeletal_rotation_motion_float_keys[2];
extern NJS_MKEY_A meteor_herd_skeletal_rotation_motion_angle_keys_01[17];
extern NJS_MKEY_A meteor_herd_skeletal_rotation_motion_angle_keys_02[17];
extern NJS_MKEY_A meteor_herd_skeletal_rotation_motion_angle_keys_03[3];
extern NJS_MKEY_A meteor_herd_skeletal_rotation_motion_angle_keys_04[12];
extern NJS_MKEY_A meteor_herd_skeletal_rotation_motion_angle_keys_05[17];
extern NJS_MKEY_A meteor_herd_skeletal_rotation_motion_angle_keys_06[17];
extern NJS_MKEY_A meteor_herd_skeletal_rotation_motion_angle_keys_07[2];
extern NJS_MKEY_A meteor_herd_skeletal_rotation_motion_angle_keys_08[11];
extern NJS_MKEY_A meteor_herd_skeletal_rotation_motion_angle_keys_09[17];
extern NJS_MKEY_A meteor_herd_skeletal_rotation_motion_angle_keys_10[15];
extern NJS_MKEY_A meteor_herd_skeletal_rotation_motion_angle_keys_11[17];
extern NJS_MKEY_A meteor_herd_skeletal_rotation_motion_angle_keys_12[17];
extern NJS_MKEY_A meteor_herd_skeletal_rotation_motion_angle_keys_13[17];
extern NJS_MKEY_A meteor_herd_skeletal_rotation_motion_angle_keys_14[2];
extern NJS_MKEY_A meteor_herd_skeletal_rotation_motion_angle_keys_15[16];
extern NJS_MKEY_A meteor_herd_skeletal_rotation_motion_angle_keys_16[17];
extern NJS_MKEY_A meteor_herd_skeletal_rotation_motion_angle_keys_17[17];
extern NJS_MKEY_A meteor_herd_skeletal_rotation_motion_angle_keys_18[17];
extern NJS_MKEY_A meteor_herd_skeletal_rotation_motion_angle_keys_19[17];
extern NJS_MKEY_A meteor_herd_skeletal_rotation_motion_angle_keys_20[17];
extern NJS_MKEY_A meteor_herd_skeletal_rotation_motion_angle_keys_21[17];
extern NJS_MKEY_A meteor_herd_skeletal_rotation_motion_angle_keys_22[16];
extern NJS_MKEY_A meteor_herd_skeletal_rotation_motion_angle_keys_23[9];
extern NJS_MKEY_A meteor_herd_skeletal_rotation_motion_angle_keys_24[17];
extern NJS_MKEY_A meteor_herd_skeletal_rotation_motion_angle_keys_25[17];
extern NJS_MKEY_A meteor_herd_skeletal_rotation_motion_angle_keys_26[17];
extern NJS_MKEY_A meteor_herd_skeletal_rotation_motion_angle_keys_27[17];
extern NJS_MDATA2 MeteorHerdPlayerMotionShutdownMotionTracks[62];
extern NJS_MOTION MeteorHerdPlayerMotionShutdownMotion;

NJS_MKEY_F meteor_herd_skeletal_rotation_motion_float_keys[2] = {
ASSET_meteor_herd_skeletal_rotation_motion_float_keys
};

NJS_MKEY_A meteor_herd_skeletal_rotation_motion_angle_keys_01[17] = {
ASSET_meteor_herd_skeletal_rotation_motion_angle_keys_01
};

NJS_MKEY_A meteor_herd_skeletal_rotation_motion_angle_keys_02[17] = {
ASSET_meteor_herd_skeletal_rotation_motion_angle_keys_02
};

NJS_MKEY_A meteor_herd_skeletal_rotation_motion_angle_keys_03[3] = {
ASSET_meteor_herd_skeletal_rotation_motion_angle_keys_03
};

NJS_MKEY_A meteor_herd_skeletal_rotation_motion_angle_keys_04[12] = {
ASSET_meteor_herd_skeletal_rotation_motion_angle_keys_04
};

NJS_MKEY_A meteor_herd_skeletal_rotation_motion_angle_keys_05[17] = {
ASSET_meteor_herd_skeletal_rotation_motion_angle_keys_05
};

NJS_MKEY_A meteor_herd_skeletal_rotation_motion_angle_keys_06[17] = {
ASSET_meteor_herd_skeletal_rotation_motion_angle_keys_06
};

NJS_MKEY_A meteor_herd_skeletal_rotation_motion_angle_keys_07[2] = {
ASSET_meteor_herd_skeletal_rotation_motion_angle_keys_07
};

NJS_MKEY_A meteor_herd_skeletal_rotation_motion_angle_keys_08[11] = {
ASSET_meteor_herd_skeletal_rotation_motion_angle_keys_08
};

NJS_MKEY_A meteor_herd_skeletal_rotation_motion_angle_keys_09[17] = {
ASSET_meteor_herd_skeletal_rotation_motion_angle_keys_09
};

NJS_MKEY_A meteor_herd_skeletal_rotation_motion_angle_keys_10[15] = {
ASSET_meteor_herd_skeletal_rotation_motion_angle_keys_10
};

NJS_MKEY_A meteor_herd_skeletal_rotation_motion_angle_keys_11[17] = {
ASSET_meteor_herd_skeletal_rotation_motion_angle_keys_11
};

NJS_MKEY_A meteor_herd_skeletal_rotation_motion_angle_keys_12[17] = {
ASSET_meteor_herd_skeletal_rotation_motion_angle_keys_12
};

NJS_MKEY_A meteor_herd_skeletal_rotation_motion_angle_keys_13[17] = {
ASSET_meteor_herd_skeletal_rotation_motion_angle_keys_13
};

NJS_MKEY_A meteor_herd_skeletal_rotation_motion_angle_keys_14[2] = {
ASSET_meteor_herd_skeletal_rotation_motion_angle_keys_14
};

NJS_MKEY_A meteor_herd_skeletal_rotation_motion_angle_keys_15[16] = {
ASSET_meteor_herd_skeletal_rotation_motion_angle_keys_15
};

NJS_MKEY_A meteor_herd_skeletal_rotation_motion_angle_keys_16[17] = {
ASSET_meteor_herd_skeletal_rotation_motion_angle_keys_16
};

NJS_MKEY_A meteor_herd_skeletal_rotation_motion_angle_keys_17[17] = {
ASSET_meteor_herd_skeletal_rotation_motion_angle_keys_17
};

NJS_MKEY_A meteor_herd_skeletal_rotation_motion_angle_keys_18[17] = {
ASSET_meteor_herd_skeletal_rotation_motion_angle_keys_18
};

NJS_MKEY_A meteor_herd_skeletal_rotation_motion_angle_keys_19[17] = {
ASSET_meteor_herd_skeletal_rotation_motion_angle_keys_19
};

NJS_MKEY_A meteor_herd_skeletal_rotation_motion_angle_keys_20[17] = {
ASSET_meteor_herd_skeletal_rotation_motion_angle_keys_20
};

NJS_MKEY_A meteor_herd_skeletal_rotation_motion_angle_keys_21[17] = {
ASSET_meteor_herd_skeletal_rotation_motion_angle_keys_21
};

NJS_MKEY_A meteor_herd_skeletal_rotation_motion_angle_keys_22[16] = {
ASSET_meteor_herd_skeletal_rotation_motion_angle_keys_22
};

NJS_MKEY_A meteor_herd_skeletal_rotation_motion_angle_keys_23[9] = {
ASSET_meteor_herd_skeletal_rotation_motion_angle_keys_23
};

NJS_MKEY_A meteor_herd_skeletal_rotation_motion_angle_keys_24[17] = {
ASSET_meteor_herd_skeletal_rotation_motion_angle_keys_24
};

NJS_MKEY_A meteor_herd_skeletal_rotation_motion_angle_keys_25[17] = {
ASSET_meteor_herd_skeletal_rotation_motion_angle_keys_25
};

NJS_MKEY_A meteor_herd_skeletal_rotation_motion_angle_keys_26[17] = {
ASSET_meteor_herd_skeletal_rotation_motion_angle_keys_26
};

NJS_MKEY_A meteor_herd_skeletal_rotation_motion_angle_keys_27[17] = {
ASSET_meteor_herd_skeletal_rotation_motion_angle_keys_27
};

NJS_MDATA2 MeteorHerdPlayerMotionShutdownMotionTracks[62] = {
#include "assets/stg32D/MeteorHerdPlayerMotionShutdownMotionTracks.inc"
    { MeteorHerdPlayerMotionShutdownMotionTracks_fields_0(NULL, NULL) },
    { MeteorHerdPlayerMotionShutdownMotionTracks_fields_1(NULL, NULL) },
    { MeteorHerdPlayerMotionShutdownMotionTracks_fields_2(meteor_herd_skeletal_rotation_motion_float_keys, NULL) },
    { MeteorHerdPlayerMotionShutdownMotionTracks_fields_3(NULL, NULL) },
    { MeteorHerdPlayerMotionShutdownMotionTracks_fields_4(NULL, meteor_herd_skeletal_rotation_motion_angle_keys_01) },
    { MeteorHerdPlayerMotionShutdownMotionTracks_fields_5(NULL, NULL) },
    { MeteorHerdPlayerMotionShutdownMotionTracks_fields_6(NULL, NULL) },
    { MeteorHerdPlayerMotionShutdownMotionTracks_fields_7(NULL, meteor_herd_skeletal_rotation_motion_angle_keys_02) },
    { MeteorHerdPlayerMotionShutdownMotionTracks_fields_8(NULL, meteor_herd_skeletal_rotation_motion_angle_keys_03) },
    { MeteorHerdPlayerMotionShutdownMotionTracks_fields_9(NULL, meteor_herd_skeletal_rotation_motion_angle_keys_04) },
    { MeteorHerdPlayerMotionShutdownMotionTracks_fields_10(NULL, NULL) },
    { MeteorHerdPlayerMotionShutdownMotionTracks_fields_11(NULL, NULL) },
    { MeteorHerdPlayerMotionShutdownMotionTracks_fields_12(NULL, NULL) },
    { MeteorHerdPlayerMotionShutdownMotionTracks_fields_13(NULL, meteor_herd_skeletal_rotation_motion_angle_keys_05) },
    { MeteorHerdPlayerMotionShutdownMotionTracks_fields_14(NULL, NULL) },
    { MeteorHerdPlayerMotionShutdownMotionTracks_fields_15(NULL, NULL) },
    { MeteorHerdPlayerMotionShutdownMotionTracks_fields_16(NULL, NULL) },
    { MeteorHerdPlayerMotionShutdownMotionTracks_fields_17(NULL, meteor_herd_skeletal_rotation_motion_angle_keys_06) },
    { MeteorHerdPlayerMotionShutdownMotionTracks_fields_18(NULL, meteor_herd_skeletal_rotation_motion_angle_keys_07) },
    { MeteorHerdPlayerMotionShutdownMotionTracks_fields_19(NULL, meteor_herd_skeletal_rotation_motion_angle_keys_08) },
    { MeteorHerdPlayerMotionShutdownMotionTracks_fields_20(NULL, NULL) },
    { MeteorHerdPlayerMotionShutdownMotionTracks_fields_21(NULL, NULL) },
    { MeteorHerdPlayerMotionShutdownMotionTracks_fields_22(NULL, NULL) },
    { MeteorHerdPlayerMotionShutdownMotionTracks_fields_23(NULL, meteor_herd_skeletal_rotation_motion_angle_keys_09) },
    { MeteorHerdPlayerMotionShutdownMotionTracks_fields_24(NULL, meteor_herd_skeletal_rotation_motion_angle_keys_10) },
    { MeteorHerdPlayerMotionShutdownMotionTracks_fields_25(NULL, NULL) },
    { MeteorHerdPlayerMotionShutdownMotionTracks_fields_26(NULL, NULL) },
    { MeteorHerdPlayerMotionShutdownMotionTracks_fields_27(NULL, meteor_herd_skeletal_rotation_motion_angle_keys_11) },
    { MeteorHerdPlayerMotionShutdownMotionTracks_fields_28(NULL, meteor_herd_skeletal_rotation_motion_angle_keys_12) },
    { MeteorHerdPlayerMotionShutdownMotionTracks_fields_29(NULL, meteor_herd_skeletal_rotation_motion_angle_keys_13) },
    { MeteorHerdPlayerMotionShutdownMotionTracks_fields_30(NULL, NULL) },
    { MeteorHerdPlayerMotionShutdownMotionTracks_fields_31(NULL, meteor_herd_skeletal_rotation_motion_angle_keys_14) },
    { MeteorHerdPlayerMotionShutdownMotionTracks_fields_32(NULL, meteor_herd_skeletal_rotation_motion_angle_keys_15) },
    { MeteorHerdPlayerMotionShutdownMotionTracks_fields_33(NULL, meteor_herd_skeletal_rotation_motion_angle_keys_16) },
    { MeteorHerdPlayerMotionShutdownMotionTracks_fields_34(NULL, NULL) },
    { MeteorHerdPlayerMotionShutdownMotionTracks_fields_35(NULL, NULL) },
    { MeteorHerdPlayerMotionShutdownMotionTracks_fields_36(NULL, NULL) },
    { MeteorHerdPlayerMotionShutdownMotionTracks_fields_37(NULL, meteor_herd_skeletal_rotation_motion_angle_keys_17) },
    { MeteorHerdPlayerMotionShutdownMotionTracks_fields_38(NULL, meteor_herd_skeletal_rotation_motion_angle_keys_18) },
    { MeteorHerdPlayerMotionShutdownMotionTracks_fields_39(NULL, meteor_herd_skeletal_rotation_motion_angle_keys_19) },
    { MeteorHerdPlayerMotionShutdownMotionTracks_fields_40(NULL, NULL) },
    { MeteorHerdPlayerMotionShutdownMotionTracks_fields_41(NULL, meteor_herd_skeletal_rotation_motion_angle_keys_20) },
    { MeteorHerdPlayerMotionShutdownMotionTracks_fields_42(NULL, NULL) },
    { MeteorHerdPlayerMotionShutdownMotionTracks_fields_43(NULL, NULL) },
    { MeteorHerdPlayerMotionShutdownMotionTracks_fields_44(NULL, meteor_herd_skeletal_rotation_motion_angle_keys_21) },
    { MeteorHerdPlayerMotionShutdownMotionTracks_fields_45(NULL, NULL) },
    { MeteorHerdPlayerMotionShutdownMotionTracks_fields_46(NULL, NULL) },
    { MeteorHerdPlayerMotionShutdownMotionTracks_fields_47(NULL, NULL) },
    { MeteorHerdPlayerMotionShutdownMotionTracks_fields_48(NULL, NULL) },
    { MeteorHerdPlayerMotionShutdownMotionTracks_fields_49(NULL, NULL) },
    { MeteorHerdPlayerMotionShutdownMotionTracks_fields_50(NULL, NULL) },
    { MeteorHerdPlayerMotionShutdownMotionTracks_fields_51(NULL, meteor_herd_skeletal_rotation_motion_angle_keys_22) },
    { MeteorHerdPlayerMotionShutdownMotionTracks_fields_52(NULL, NULL) },
    { MeteorHerdPlayerMotionShutdownMotionTracks_fields_53(NULL, meteor_herd_skeletal_rotation_motion_angle_keys_23) },
    { MeteorHerdPlayerMotionShutdownMotionTracks_fields_54(NULL, NULL) },
    { MeteorHerdPlayerMotionShutdownMotionTracks_fields_55(NULL, NULL) },
    { MeteorHerdPlayerMotionShutdownMotionTracks_fields_56(NULL, meteor_herd_skeletal_rotation_motion_angle_keys_24) },
    { MeteorHerdPlayerMotionShutdownMotionTracks_fields_57(NULL, meteor_herd_skeletal_rotation_motion_angle_keys_25) },
    { MeteorHerdPlayerMotionShutdownMotionTracks_fields_58(NULL, meteor_herd_skeletal_rotation_motion_angle_keys_26) },
    { MeteorHerdPlayerMotionShutdownMotionTracks_fields_59(NULL, NULL) },
    { MeteorHerdPlayerMotionShutdownMotionTracks_fields_60(NULL, meteor_herd_skeletal_rotation_motion_angle_keys_27) },
    { MeteorHerdPlayerMotionShutdownMotionTracks_fields_61(NULL, NULL) },
};

NJS_MOTION MeteorHerdPlayerMotionShutdownMotion = {
#include "assets/stg32D/MeteorHerdPlayerMotionShutdownMotion.inc"
    MeteorHerdPlayerMotionShutdownMotion_fields_0(MeteorHerdPlayerMotionShutdownMotionTracks)
};

#include <samt/sonic/player_resource_records.h>

playermot MeteorHerdPlayerMotionShutdownTable[2] = {
    {86, 62, &MeteorHerdPlayerMotionShutdownMotion},
    {-1, 0, NULL},
};

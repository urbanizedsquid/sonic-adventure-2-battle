#include "assets/stg29D/ground_monitor_model_sequences.inc"

/* Ground monitor model and animation records. */

#include "OBJECT/chunk_geometry.h"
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

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[30];
    Uint32 end;
} CnkNormalStream30;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[14];
    Uint32 end;
} CnkNormalStream14;
extern char eggman_tails_2_itemp_10ring_label_3[13];
extern char eggman_tails_2_sikake_01_128_label_6[14];
extern char eggman_tails_2_sikake_04_64_label_5[13];
extern NJS_TEXNAME eggman_tails_2_ground_monitor_model_sequences_texture_names[3];
#include <common/item_monitor.h>
extern Sint16 eggman_tails_2_ground_monitor_model_sequences_signed_halfwords_1[76];
extern CnkNormalStream30 eggman_tails_2_ground_monitor_model_sequences_vertex_list_1;

extern Sint16 eggman_tails_2_ground_monitor_model_sequences_signed_halfwords_2[178];
extern CnkNormalStream14 eggman_tails_2_ground_monitor_model_sequences_vertex_list_2;

extern Sint16 eggman_tails_2_ground_monitor_model_sequences_signed_halfwords_3[218];
extern CnkNormalStream14 eggman_tails_2_ground_monitor_model_sequences_vertex_list_3;

char eggman_tails_2_itemp_10ring_label_3[13] __attribute__((aligned(4))) = "itemp_10ring";

char eggman_tails_2_sikake_01_128_label_6[14] __attribute__((aligned(4))) = "sikake_01_128";

char eggman_tails_2_sikake_04_64_label_5[13] __attribute__((aligned(4))) = "sikake_04_64";

NJS_TEXNAME eggman_tails_2_ground_monitor_model_sequences_texture_names[3] = {
#include "assets/stg29D/eggman_tails_2_ground_monitor_model_sequences_texture_names.inc"
    { eggman_tails_2_ground_monitor_model_sequences_texture_names_fields_0(eggman_tails_2_itemp_10ring_label_3) },
    { eggman_tails_2_ground_monitor_model_sequences_texture_names_fields_1(eggman_tails_2_sikake_01_128_label_6) },
    { eggman_tails_2_ground_monitor_model_sequences_texture_names_fields_2(eggman_tails_2_sikake_04_64_label_5) },
};

NJS_TEXLIST ItemMonitorTextures = {
#include "assets/stg29D/ItemMonitorTextures.inc"
    ItemMonitorTextures_fields_0(eggman_tails_2_ground_monitor_model_sequences_texture_names)
};

Sint16 eggman_tails_2_ground_monitor_model_sequences_signed_halfwords_1[76] = {
ASSET_eggman_tails_2_ground_monitor_model_sequences_signed_halfwords_1
};

CnkNormalStream30 eggman_tails_2_ground_monitor_model_sequences_vertex_list_1 = {
ASSET_eggman_tails_2_ground_monitor_model_sequences_vertex_list_1
};

NJS_CNK_MODEL ItemMonitorModel2 = {
#include "assets/stg29D/ItemMonitorModel2.inc"
    ItemMonitorModel2_fields_0((Sint32*)&eggman_tails_2_ground_monitor_model_sequences_vertex_list_1, eggman_tails_2_ground_monitor_model_sequences_signed_halfwords_1)
};

Sint16 eggman_tails_2_ground_monitor_model_sequences_signed_halfwords_2[178] = {
ASSET_eggman_tails_2_ground_monitor_model_sequences_signed_halfwords_2
};

CnkNormalStream14 eggman_tails_2_ground_monitor_model_sequences_vertex_list_2 = {
ASSET_eggman_tails_2_ground_monitor_model_sequences_vertex_list_2
};

NJS_CNK_MODEL ItemMonitorModel1 = {
#include "assets/stg29D/ItemMonitorModel1.inc"
    ItemMonitorModel1_fields_0((Sint32*)&eggman_tails_2_ground_monitor_model_sequences_vertex_list_2, eggman_tails_2_ground_monitor_model_sequences_signed_halfwords_2)
};

Sint16 eggman_tails_2_ground_monitor_model_sequences_signed_halfwords_3[218] = {
ASSET_eggman_tails_2_ground_monitor_model_sequences_signed_halfwords_3
};

CnkNormalStream14 eggman_tails_2_ground_monitor_model_sequences_vertex_list_3 = {
ASSET_eggman_tails_2_ground_monitor_model_sequences_vertex_list_3
};

NJS_CNK_MODEL ItemMonitorModel0 = {
#include "assets/stg29D/ItemMonitorModel0.inc"
    ItemMonitorModel0_fields_0((Sint32*)&eggman_tails_2_ground_monitor_model_sequences_vertex_list_3, eggman_tails_2_ground_monitor_model_sequences_signed_halfwords_3)
};

#include <common/item_monitor.h>

extern NJS_TEXLIST HUDItemIconTextures;
extern NJS_TEXLIST eggman_tails_2_drift_particle_texture_bindings_texture_list_2;

void ItemMonitorGrantSpecial(ItemMonitorRewardOwner *tp, ItemMonitorRewardPlayer player);
void ItemMonitorGrantRing5(ItemMonitorRewardOwner *tp, ItemMonitorRewardPlayer player);
void ItemMonitorGrantLife(ItemMonitorRewardOwner *tp, ItemMonitorRewardPlayer player);
void ItemMonitorGrantRing10(ItemMonitorRewardOwner *tp, ItemMonitorRewardPlayer player);
void ItemMonitorGrantRing20(ItemMonitorRewardOwner *tp, ItemMonitorRewardPlayer player);
void GroundMonitorGiveBarrierAndScore(ItemMonitorRewardOwner *tp, ItemMonitorRewardPlayer player);
void GroundMonitorGrantGrowth(ItemMonitorRewardOwner *tp, ItemMonitorRewardPlayer player);
void GroundMonitorGrantMechHP12(ItemMonitorRewardOwner *tp, ItemMonitorRewardPlayer player);
void GroundMonitorGiveThunderBarrierAndScore(ItemMonitorRewardOwner *tp, ItemMonitorRewardPlayer player);
void GroundMonitorGrantNone(ItemMonitorRewardOwner *tp, ItemMonitorRewardPlayer player);
void GroundMonitorGiveInvincibilityAndScore(ItemMonitorRewardOwner *tp, ItemMonitorRewardPlayer player);

CCL_INFO ItemMonitorCollision = {
ASSET_ItemMonitorCollision
};

NJS_TEXLIST *eggman_tails_2_ground_monitor_model_sequences_texture_lists[4] = {
#include "assets/stg29D/eggman_tails_2_ground_monitor_model_sequences_texture_lists.inc"
    eggman_tails_2_ground_monitor_model_sequences_texture_lists_fields_0(&ItemMonitorTextures, &HUDItemIconTextures, &eggman_tails_2_drift_particle_texture_bindings_texture_list_2),
};

Reward ItemMonitorActions[11] = {
    { 8, ItemMonitorGrantSpecial },
    { 2, ItemMonitorGrantRing5 },
    { 10, ItemMonitorGrantLife },
    { 0, ItemMonitorGrantRing10 },
    { 1, ItemMonitorGrantRing20 },
    { 3, GroundMonitorGiveBarrierAndScore },
    { 4, GroundMonitorGrantGrowth },
    { 5, GroundMonitorGrantMechHP12 },
    { 6, GroundMonitorGiveThunderBarrierAndScore },
    { 7, GroundMonitorGrantNone },
    { 9, GroundMonitorGiveInvincibilityAndScore },
};

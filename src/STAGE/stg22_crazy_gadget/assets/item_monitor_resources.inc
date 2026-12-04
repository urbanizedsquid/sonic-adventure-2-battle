#include "assets/stg22D/sikake_01_04_models.inc"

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
/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"
/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#include <OBJECT/chunk_geometry.h>
size_assert(CnkNormalVertex, 24);
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[30];
    Uint32 end;
} CnkNormalStream30;
size_assert(CnkNormalStream30, 732);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[14];
    Uint32 end;
} CnkNormalStream14;
size_assert(CnkNormalStream14, 348);
extern char crazy_gadget_itemp_10ring_label_3[13];
extern char crazy_gadget_sikake_01_128_label_8[14];
extern char crazy_gadget_sikake_04_64_label_6[13];
extern NJS_TEXNAME crazy_gadget_sikake_01_04_models_texture_names[3];
#include <common/item_monitor.h>
extern Sint16 crazy_gadget_sikake_01_04_models_signed_halfwords_1[76];
extern CnkNormalStream30 crazy_gadget_sikake_01_04_models_vertex_list_1;

extern Sint16 crazy_gadget_sikake_01_04_models_signed_halfwords_2[178];
extern CnkNormalStream14 crazy_gadget_sikake_01_04_models_vertex_list_2;

extern Sint16 crazy_gadget_sikake_01_04_models_signed_halfwords_3[218];
extern CnkNormalStream14 crazy_gadget_sikake_01_04_models_vertex_list_3;

char crazy_gadget_sikake_01_128_label_8[14] __attribute__((aligned(4))) = "sikake_01_128";

char crazy_gadget_sikake_04_64_label_6[13] __attribute__((aligned(4))) = "sikake_04_64";

NJS_TEXNAME crazy_gadget_sikake_01_04_models_texture_names[3] = {
#include "assets/stg22D/crazy_gadget_sikake_01_04_models_texture_names.inc"
    { crazy_gadget_sikake_01_04_models_texture_names_fields_0(crazy_gadget_itemp_10ring_label_3) },
    { crazy_gadget_sikake_01_04_models_texture_names_fields_1(crazy_gadget_sikake_01_128_label_8) },
    { crazy_gadget_sikake_01_04_models_texture_names_fields_2(crazy_gadget_sikake_04_64_label_6) },
};

NJS_TEXLIST ItemMonitorTextures = {
#include "assets/stg22D/ItemMonitorTextures.inc"
    ItemMonitorTextures_fields_0(crazy_gadget_sikake_01_04_models_texture_names)
};

Sint16 crazy_gadget_sikake_01_04_models_signed_halfwords_1[76] = {
ASSET_crazy_gadget_sikake_01_04_models_signed_halfwords_1
};

CnkNormalStream30 crazy_gadget_sikake_01_04_models_vertex_list_1 = {
ASSET_crazy_gadget_sikake_01_04_models_vertex_list_1
};

NJS_CNK_MODEL ItemMonitorModel2 = {
#include "assets/stg22D/ItemMonitorModel2.inc"
    ItemMonitorModel2_fields_0((Sint32*)&crazy_gadget_sikake_01_04_models_vertex_list_1, crazy_gadget_sikake_01_04_models_signed_halfwords_1)
};

Sint16 crazy_gadget_sikake_01_04_models_signed_halfwords_2[178] = {
ASSET_crazy_gadget_sikake_01_04_models_signed_halfwords_2
};

CnkNormalStream14 crazy_gadget_sikake_01_04_models_vertex_list_2 = {
ASSET_crazy_gadget_sikake_01_04_models_vertex_list_2
};

NJS_CNK_MODEL ItemMonitorModel1 = {
#include "assets/stg22D/ItemMonitorModel1.inc"
    ItemMonitorModel1_fields_0((Sint32*)&crazy_gadget_sikake_01_04_models_vertex_list_2, crazy_gadget_sikake_01_04_models_signed_halfwords_2)
};

Sint16 crazy_gadget_sikake_01_04_models_signed_halfwords_3[218] = {
ASSET_crazy_gadget_sikake_01_04_models_signed_halfwords_3
};

CnkNormalStream14 crazy_gadget_sikake_01_04_models_vertex_list_3 = {
ASSET_crazy_gadget_sikake_01_04_models_vertex_list_3
};

NJS_CNK_MODEL ItemMonitorModel0 = {
#include "assets/stg22D/ItemMonitorModel0.inc"
    ItemMonitorModel0_fields_0((Sint32*)&crazy_gadget_sikake_01_04_models_vertex_list_3, crazy_gadget_sikake_01_04_models_signed_halfwords_3)
};

#include <common/item_monitor.h>

extern NJS_TEXLIST HUDItemIconTextures;
extern NJS_TEXLIST dry_lagoon_stage_texture_lists_40;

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

NJS_TEXLIST *crazy_gadget_sikake_01_04_models_texture_lists[4] = {
#include "assets/stg22D/crazy_gadget_sikake_01_04_models_texture_lists.inc"
    crazy_gadget_sikake_01_04_models_texture_lists_fields_0(&ItemMonitorTextures, &HUDItemIconTextures, &dry_lagoon_stage_texture_lists_40),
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

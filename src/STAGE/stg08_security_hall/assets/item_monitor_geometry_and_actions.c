#include "assets/stg08D/item_monitor_geometry_and_actions.inc"

#ifndef __cdecl
#define __cdecl
#endif
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/set.h"
#include "common/item_monitor.h"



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

extern void GroundMonitorGiveInvincibilityAndScore(task *, int);
extern void GroundMonitorGiveBarrierAndScore(task *, int);
extern void GroundMonitorGiveThunderBarrierAndScore(task *, int);
extern void GroundMonitorGrantGrowth(task *, int);
extern void GroundMonitorGrantMechHP12(task *, int);
extern void GroundMonitorGrantNone(task *, int);
extern NJS_TEXLIST HUDItemIconTextures;
extern void ItemMonitorGrantLife(task *, int);
extern void ItemMonitorGrantRing10(task *, int);
extern void ItemMonitorGrantRing20(task *, int);
extern void ItemMonitorGrantRing5(task *, int);
extern void ItemMonitorGrantSpecial(task *, int);
extern NJS_TEXLIST security_hall_snow_and_splash_particles_texture_list_1;
extern char security_hall_itemp_10ring_label_3[13];

char security_hall_sikake_01_128_label_4[14] __attribute__((aligned(4))) = "sikake_01_128";

char security_hall_sikake_04_64_label_3[13] __attribute__((aligned(4))) = "sikake_04_64";

NJS_TEXNAME security_hall_item_monitor_geometry_and_actions_texture_names[3] = { { security_hall_itemp_10ring_label_3, 0x0u, 0x0u }, { security_hall_sikake_01_128_label_4, 0x0u, 0x0u }, { security_hall_sikake_04_64_label_3, 0x0u, 0x0u } };

NJS_TEXLIST ItemMonitorTextures = {
#include "assets/stg08D/ItemMonitorTextures.inc"
    ItemMonitorTextures_fields_0(security_hall_item_monitor_geometry_and_actions_texture_names)
};

Sint16 security_hall_item_monitor_geometry_and_actions_signed_halfwords_1[76] = {
ASSET_security_hall_item_monitor_geometry_and_actions_signed_halfwords_1
};

CnkNormalStream30 security_hall_item_monitor_geometry_and_actions_vertex_list_1 = {
ASSET_security_hall_item_monitor_geometry_and_actions_vertex_list_1
};

NJS_CNK_MODEL ItemMonitorModel2 = {
#include "assets/stg08D/ItemMonitorModel2.inc"
    ItemMonitorModel2_fields_0((Sint32*)&security_hall_item_monitor_geometry_and_actions_vertex_list_1, security_hall_item_monitor_geometry_and_actions_signed_halfwords_1)
};

Sint16 security_hall_item_monitor_geometry_and_actions_signed_halfwords_2[178] = {
ASSET_security_hall_item_monitor_geometry_and_actions_signed_halfwords_2
};

CnkNormalStream14 security_hall_item_monitor_geometry_and_actions_vertex_list_2 = {
ASSET_security_hall_item_monitor_geometry_and_actions_vertex_list_2
};

NJS_CNK_MODEL ItemMonitorModel1 = {
#include "assets/stg08D/ItemMonitorModel1.inc"
    ItemMonitorModel1_fields_0((Sint32*)&security_hall_item_monitor_geometry_and_actions_vertex_list_2, security_hall_item_monitor_geometry_and_actions_signed_halfwords_2)
};

Sint16 security_hall_item_monitor_geometry_and_actions_signed_halfwords_3[218] = {
ASSET_security_hall_item_monitor_geometry_and_actions_signed_halfwords_3
};

CnkNormalStream14 security_hall_item_monitor_geometry_and_actions_vertex_list_3 = {
ASSET_security_hall_item_monitor_geometry_and_actions_vertex_list_3
};

NJS_CNK_MODEL ItemMonitorModel0 = {
#include "assets/stg08D/ItemMonitorModel0.inc"
    ItemMonitorModel0_fields_0((Sint32*)&security_hall_item_monitor_geometry_and_actions_vertex_list_3, security_hall_item_monitor_geometry_and_actions_signed_halfwords_3)
};

CCL_INFO ItemMonitorCollision = {
ASSET_ItemMonitorCollision
};

NJS_TEXLIST *security_hall_item_monitor_geometry_and_actions_texture_lists[4] = {
    &ItemMonitorTextures,
    &HUDItemIconTextures,
    &security_hall_snow_and_splash_particles_texture_list_1,
    0,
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

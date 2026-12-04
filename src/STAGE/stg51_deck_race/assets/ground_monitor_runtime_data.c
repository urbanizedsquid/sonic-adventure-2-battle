#include "src/OBJECT/shared/assets/item_monitor/ground_monitor_runtime_data.inc"

#include "common/ground_item_controller.h"

extern void GroundMonitorGrantRing10(task *, s32);
extern void GroundMonitorGrantLife(task *, s32);
extern void GroundMonitorGrantRing5(task *, s32);
extern void GroundMonitorGrantSpecial(task *, s32);
extern void GroundMonitorGrantRing20(task *, s32);
extern void GroundItemGrantBarrier(task *, s32);
extern void GroundItemGrantGrowth(task *, s32);
extern void GroundItemGrantMechHP12(task *, s32);
extern void GroundItemGrantThunderBarrier(task *, s32);
extern void GroundItemGrantNone(task *, s32);
extern void GroundItemGrantInvincibility(task *, s32);

GroundMonitorAction GroundMonitorActions[11] = {
    { 8, GroundMonitorGrantSpecial },
    { 2, GroundMonitorGrantRing5 },
    { 10, GroundMonitorGrantLife },
    { 0, GroundMonitorGrantRing10 },
    { 1, GroundMonitorGrantRing20 },
    { 3, GroundItemGrantBarrier },
    { 4, GroundItemGrantGrowth },
    { 5, GroundItemGrantMechHP12 },
    { 6, GroundItemGrantThunderBarrier },
    { 7, GroundItemGrantNone },
    { 9, GroundItemGrantInvincibility },
};

#include "assets/stg51D/item_monitor_model_data.inc"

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

extern NJS_TEXLIST HUDItemIconTextures;
extern NJS_TEXLIST short_deck_2p_sine_particle_styles_texture_list_02;

char ItemGrowthTaskName[11] __attribute__((aligned(4))) = "ExpManExec";

char TextureNameItemp10ring[13] __attribute__((aligned(16))) = "itemp_10ring";

char short_deck_2p_item_monitor_model_sikake_01_128_name[14] __attribute__((aligned(4))) = "sikake_01_128";

char TextureNameSikake0464[13] __attribute__((aligned(4))) = "sikake_04_64";

NJS_TEXNAME short_deck_2p_item_monitor_model_texture_names[3] = {
#include "assets/stg51D/short_deck_2p_item_monitor_model_texture_names.inc"
    { short_deck_2p_item_monitor_model_texture_names_fields_0(TextureNameItemp10ring) },
    { short_deck_2p_item_monitor_model_texture_names_fields_1(short_deck_2p_item_monitor_model_sikake_01_128_name) },
    { short_deck_2p_item_monitor_model_texture_names_fields_2(TextureNameSikake0464) },
};

NJS_TEXLIST ItemMonitorTextures = {
#include "assets/stg51D/ItemMonitorTextures.inc"
    ItemMonitorTextures_fields_0(short_deck_2p_item_monitor_model_texture_names)
};

Sint16 deck_race_item_monitor_model2_polygons[76] = {
ASSET_lbl_51_data_46EEC
};

CnkNormalStream30 short_deck_2p_item_monitor_model_vertices_01 = {
ASSET_short_deck_2p_item_monitor_model_vertices_01
};

NJS_CNK_MODEL ItemMonitorModel2 = {
#include "assets/stg51D/ItemMonitorModel2.inc"
    ItemMonitorModel2_fields_0((Sint32 *)&short_deck_2p_item_monitor_model_vertices_01, deck_race_item_monitor_model2_polygons)
};

Sint16 deck_race_item_monitor_model1_polygons[178] = {
ASSET_lbl_51_data_47278
};

CnkNormalStream14 short_deck_2p_item_monitor_model_vertices_02 = {
ASSET_short_deck_2p_item_monitor_model_vertices_02
};

NJS_CNK_MODEL ItemMonitorModel1 = {
#include "assets/stg51D/ItemMonitorModel1.inc"
    ItemMonitorModel1_fields_0((Sint32 *)&short_deck_2p_item_monitor_model_vertices_02, deck_race_item_monitor_model1_polygons)
};

Sint16 deck_race_item_monitor_model0_polygons[218] = {
ASSET_lbl_51_data_47550
};

CnkNormalStream14 short_deck_2p_item_monitor_model_vertices_03 = {
ASSET_short_deck_2p_item_monitor_model_vertices_03
};

NJS_CNK_MODEL ItemMonitorModel0 = {
#include "assets/stg51D/ItemMonitorModel0.inc"
    ItemMonitorModel0_fields_0((Sint32 *)&short_deck_2p_item_monitor_model_vertices_03, deck_race_item_monitor_model0_polygons)
};

CCL_INFO ItemMonitorCollision = {
ASSET_ItemMonitorCollision
};

NJS_TEXLIST *short_deck_2p_item_monitor_model_texture_list_table[4] = {
#include "assets/stg51D/short_deck_2p_item_monitor_model_texture_list_table.inc"
    short_deck_2p_item_monitor_model_texture_list_table_fields_0(&ItemMonitorTextures, &HUDItemIconTextures, &short_deck_2p_sine_particle_styles_texture_list_02),
};

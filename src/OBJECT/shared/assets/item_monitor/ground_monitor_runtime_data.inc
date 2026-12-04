#include "assets/stg51D/ground_monitor_runtime_data.inc"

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
#include "samt/sonic/task.h"
#include "common/ground_monitor.h"





extern NJS_TEXLIST HUDItemIconTextures;

extern NJS_TEXLIST short_deck_2p_sine_particle_styles_texture_list_02;
extern NJS_TEXLIST shared_ginja_ring_and_sikake_models_texture_lists;

CCL_INFO GroundMonitorActiveCollision[2] = {
ASSET_GroundMonitorActiveCollision
};

CCL_INFO GroundMonitorBrokenCollision[2] = {
ASSET_GroundMonitorBrokenCollision
};

extern NJS_TEXLIST shared_ginja_ring_and_sikake_models_texture_lists;
extern NJS_TEXLIST HUDItemIconTextures;
extern NJS_TEXLIST short_deck_2p_sine_particle_styles_texture_list_02;
extern NJS_TEXLIST short_deck_2p_stage_particle_texture_models_texture_list;

NJS_TEXLIST *short_deck_2p_ground_monitor_runtime_texture_list_table[6] = {
#include "assets/stg51D/short_deck_2p_ground_monitor_runtime_texture_list_table.inc"
    short_deck_2p_ground_monitor_runtime_texture_list_table_fields_0(&ProximityRewardTextures, &shared_ginja_ring_and_sikake_models_texture_lists, &HUDItemIconTextures, &short_deck_2p_sine_particle_styles_texture_list_02, &short_deck_2p_stage_particle_texture_models_texture_list),
};

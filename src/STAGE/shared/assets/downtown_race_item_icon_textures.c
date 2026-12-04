#ifdef STAGE_32_DOWNTOWN_RACE_ITEM_ICON_TEXTURES_BINDINGS
char meteor_herd_flash_particle_itemp_10ring_name[13] __attribute__((aligned(4))) = "itemp_10ring";
char meteor_herd_flash_particle_itemp_20ring_name[13] __attribute__((aligned(4))) = "itemp_20ring";
char meteor_herd_flash_particle_itemp_5ring_name[12] __attribute__((aligned(4))) = "itemp_5ring";
char meteor_herd_flash_particle_itemp_barrier_name[14] __attribute__((aligned(4))) = "itemp_barrier";
char meteor_herd_flash_particle_itemp_bomb_name[11] __attribute__((aligned(4))) = "itemp_bomb";

#include "assets/stg32D/item_icon_textures.inc"
#endif

#ifdef STAGE_52_DOWNTOWN_RACE_ITEM_ICON_TEXTURES_BINDINGS
#include "assets/stg52D/flash_particle_resources.inc"

#include "samt/core.h"
#include "OBJECT/particle_gc_phase_local.h"


extern NJS_TEXLIST shared_explosion_textures_texture_lists_2;
extern s32 FlashParticleUpdate(const GC_FLOAT_PHASE_STYLE *, GC_FLOAT_PHASE_PARTICLE *);

GC_FLOAT_PHASE_STYLE FlashParticleStyle = {
    0x101u, &shared_explosion_textures_texture_lists_2, 0, 8,
    0.400000006f, 1.0f, 0.0f, 0.0f,
    FlashParticleUpdate, 75000.0f, NULL, 0x0u, NULL, NULL
};

char FlashManagerName[13] __attribute__((aligned(4))) = "FlashManager";

NJS_VECTOR FlashBurstHookData = {
ASSET_FlashBurstHookData
};

NJS_VECTOR FlashCountHookData = {
ASSET_FlashCountHookData
};
NJS_VECTOR FlashHookDataRecord = {
ASSET_FlashHookDataRecord
};
char meteor_herd_flash_particle_itemp_10ring_name[] __attribute__((aligned(8))) = "itemp_10ring";
char meteor_herd_flash_particle_itemp_20ring_name[] __attribute__((aligned(4))) = "itemp_20ring";
char meteor_herd_flash_particle_itemp_5ring_name[] __attribute__((aligned(4))) = "itemp_5ring";
char meteor_herd_flash_particle_itemp_barrier_name[] __attribute__((aligned(4))) = "itemp_barrier";
char meteor_herd_flash_particle_itemp_bomb_name[] __attribute__((aligned(4))) = "itemp_bomb";

#include "assets/stg52D/item_icon_textures.inc"
#endif

#include "src/STAGE/shared/assets/downtown_race/textures/downtown_race_item_icon_textures.inc"

#ifdef STAGE_32_DOWNTOWN_RACE_ITEM_ICON_TEXTURES_BINDINGS
#include <samt/sonic/task.h>

#include "samt/sonic/c_colli/ccl_info.h"

NJS_TEXTURE_VTX WorldItemIconVertices[4] = {
ASSET_WorldItemIconVertices
};

task *HUDItemIconTasks[2] = { NULL };
char HUDItemIconTaskName[] = {
ASSET_HUDItemIconTaskName
};
#endif

#ifdef STAGE_52_DOWNTOWN_RACE_ITEM_ICON_TEXTURES_BINDINGS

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
#include "samt/ninja/njcommon.h"
#include "samt/ninja/njdraw.h"
#include <stddef.h>


extern char mad_space_scene_itemp_10ring_texture_name[13];
extern char mad_space_scene_itemp_20ring_texture_name[13];
extern char mad_space_scene_itemp_5ring_texture_name[12];
extern char mad_space_scene_itemp_barrier_texture_name[14];
extern char mad_space_scene_itemp_bomb_texture_name[11];
extern char mad_space_scene_itemp_life_texture_name[11];
extern char mad_space_scene_itemp_magnet_texture_name[13];
extern char mad_space_scene_itemp_randomring_texture_name[17];
extern char mad_space_scene_itemp_speed_texture_name[12];
extern char mad_space_scene_itemp_super_texture_name[12];
extern char mad_space_scene_itemp_1up_texture_name[10];
extern char mad_space_scene_itemp_1up4_texture_name[11];
extern char mad_space_scene_itemp_1up3_texture_name[11];
extern char mad_space_scene_itemp_1up6_texture_name[11];
extern char mad_space_scene_itemp_1up2_texture_name[11];
extern char mad_space_scene_itemp_1up5_texture_name[11];

NJS_TEXTURE_VTX WorldItemIconVertices[4] = {
ASSET_WorldItemIconVertices
};

s32 HUDItemIconTasks[2] = {
ASSET_HUDItemIconTasks
};

char HUDItemIconTaskName[15] __attribute__((aligned(4))) = "itemBoxManager";
#endif

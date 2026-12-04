#ifdef STAGE_15_WORLD_ITEM_ICON_VERTICES_BINDINGS
#include "assets/stg15D/texture_name_kiran01.inc"
#endif

#include "src/OBJECT/shared/assets/collectible/rewards/world_item_icon_vertices.inc"

#ifdef STAGE_15_WORLD_ITEM_ICON_VERTICES_BINDINGS

#include <include/chao/shared/al_particle_gc_local.h>
#include <common/spark_particle.h>
#include <common/stage_fog.h>

char HUDItemIconTaskName[15] __attribute__((aligned(4))) = "itemBoxManager";

char TextureNameKiran01[8] __attribute__((aligned(8))) = "kiran01";
char TextureNameKiran02[8] __attribute__((aligned(4))) = "kiran02";
char TextureNameKiran03[8] __attribute__((aligned(4))) = "kiran03";
char TextureNameKiran04[8] __attribute__((aligned(4))) = "kiran04";

NJS_TEXNAME weapons_bed_2p_runtime_semantic_final_100308_100534_texture_list_names[4] = {
    { TextureNameKiran01, 0, 0 },
    { TextureNameKiran02, 0, 0 },
    { TextureNameKiran03, 0, 0 },
    { TextureNameKiran04, 0, 0 },
};
NJS_TEXLIST weapons_bed_2p_runtime_semantic_final_100308_100534_texture_list = { weapons_bed_2p_runtime_semantic_final_100308_100534_texture_list_names, 4 };

AL_PARTICLE_GC_DESCRIPTOR SparkParticleStyle = {
    1, &weapons_bed_2p_runtime_semantic_final_100308_100534_texture_list, 0, 4,
    0.07f, 0.98f, -0.01f, 0.005f,
    SparkParticleUpdate, 40000.0f, NULL, 0, NULL, NULL,
};

u32 FogGCDensityModes[6] = {
ASSET_FogGCDensityModes
};

char FogGCExecutorName[12] __attribute__((aligned(4))) = "FogTaskExec";
char FogManagerTaskName[15] __attribute__((aligned(4))) = "FogtaskManExec";
#endif

#ifdef STAGE_51_WORLD_ITEM_ICON_VERTICES_BINDINGS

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
#include "samt/ninja/njdraw.h"
#include "samt/sonic/task.h"
#include "include/chao/shared/al_particle_gc_local.h"
#include "samt/ninja/njtexture.h"
#include <include/chao/shared/al_particle_gc_local.h>
#include <OBJECT/particle_gc_phase_local.h>







char HUDItemIconTaskName[15] __attribute__((aligned(4))) = "itemBoxManager";

char short_deck_2p_item_box_manager_and_kiran_textures_kiran01_name[8] __attribute__((aligned(8))) = "kiran01";

char short_deck_2p_item_box_manager_and_kiran_textures_kiran02_name[8] __attribute__((aligned(4))) = "kiran02";

char short_deck_2p_item_box_manager_and_kiran_textures_kiran03_name[8] __attribute__((aligned(4))) = "kiran03";

char short_deck_2p_item_box_manager_and_kiran_textures_kiran04_name[8] __attribute__((aligned(4))) = "kiran04";

NJS_TEXNAME short_deck_2p_item_box_manager_and_kiran_textures_texture_names[4] = {
    { short_deck_2p_item_box_manager_and_kiran_textures_kiran01_name, 0x0u, 0x0u },
    { short_deck_2p_item_box_manager_and_kiran_textures_kiran02_name, 0x0u, 0x0u },
    { short_deck_2p_item_box_manager_and_kiran_textures_kiran03_name, 0x0u, 0x0u },
    { short_deck_2p_item_box_manager_and_kiran_textures_kiran04_name, 0x0u, 0x0u }
};

NJS_TEXLIST short_deck_2p_item_box_manager_and_kiran_textures_texture_list = { short_deck_2p_item_box_manager_and_kiran_textures_texture_names, 4 };

#include "assets/stg51D/spark_and_fog_settings.inc"

#include "common/spark_particle.h"
#ifndef __cdecl
#define __cdecl
#endif
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/set.h"
#include "samt/ninja/njdraw.h"
#include "samt/sonic/task.h"
#include "include/chao/shared/al_particle_gc_local.h"
#include "samt/ninja/njtexture.h"
#include <include/chao/shared/al_particle_gc_local.h>





extern NJS_TEXLIST short_deck_2p_item_box_manager_and_kiran_textures_texture_list;

AL_PARTICLE_GC_DESCRIPTOR SparkParticleStyle = {
    0x1u, &short_deck_2p_item_box_manager_and_kiran_textures_texture_list, 0, 4,
    0.0700000003f, 0.980000019f, -0.00999999978f, 0.00499999989f,
    SparkParticleUpdate, 40000.0f, NULL, 0u, NULL, NULL,
};

Sint32 FogGCDensityModes[6] = {
ASSET_FogGCDensityModes
};

char FogGCExecutorName[12] __attribute__((aligned(4))) = "FogTaskExec";

char FogManagerTaskName[15] __attribute__((aligned(4))) = "FogtaskManExec";
#endif

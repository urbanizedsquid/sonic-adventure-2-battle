#include "assets/stg39D/item_icon_textures.inc"

#include "common/spark_particle.h"
#include "src/OBJECT/shared/assets/collectible/rewards/item_icon_textures.inc"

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






NJS_TEXTURE_VTX WorldItemIconVertices[4] = {
ASSET_WorldItemIconVertices
};

task *HUDItemIconTasks[2] = { NULL, NULL };

char HUDItemIconTaskName[15] __attribute__((aligned(4))) = "itemBoxManager";

char mission_2p_item_icon_textures_kiran01_name[8] __attribute__((aligned(8))) = "kiran01";

char mission_2p_item_icon_textures_kiran02_name[8] __attribute__((aligned(4))) = "kiran02";

char mission_2p_item_icon_textures_kiran03_name[8] __attribute__((aligned(4))) = "kiran03";

char mission_2p_item_icon_textures_kiran04_name[8] __attribute__((aligned(4))) = "kiran04";

NJS_TEXNAME mission_2p_item_icon_textures_texture_names[4] = {
#include "assets/stg39D/mission_2p_item_icon_textures_texture_names.inc"
    { mission_2p_item_icon_textures_texture_names_fields_0(mission_2p_item_icon_textures_kiran01_name) },
    { mission_2p_item_icon_textures_texture_names_fields_1(mission_2p_item_icon_textures_kiran02_name) },
    { mission_2p_item_icon_textures_texture_names_fields_2(mission_2p_item_icon_textures_kiran03_name) },
    { mission_2p_item_icon_textures_texture_names_fields_3(mission_2p_item_icon_textures_kiran04_name) },
};

NJS_TEXLIST mission_2p_item_icon_textures_texture_list = {
#include "assets/stg39D/mission_2p_item_icon_textures_texture_list.inc"
    mission_2p_item_icon_textures_texture_list_fields_0(mission_2p_item_icon_textures_texture_names)
};

AL_PARTICLE_GC_DESCRIPTOR SparkParticleStyle = {
    0x1u, &mission_2p_item_icon_textures_texture_list, 0, 4,
    0.0700000003f, 0.980000019f, -0.00999999978f, 0.00499999989f,
    SparkParticleUpdate, 40000.0f, NULL, 0u, NULL, NULL,
};

Sint32 FogGCDensityModes[6] = {
ASSET_FogGCDensityModes
};

char FogGCExecutorName[12] __attribute__((aligned(4))) = "FogTaskExec";

char FogManagerTaskName[15] __attribute__((aligned(4))) = "FogtaskManExec";

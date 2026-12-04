#include "assets/stg17D/item_icon_textures.inc"

#include "src/OBJECT/shared/assets/collectible/rewards/item_icon_textures.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/task.h"
#include "include/chao/shared/al_particle_gc_local.h"


NJS_TEXTURE_VTX WorldItemIconVertices[4] = {
ASSET_WorldItemIconVertices
};

task* HUDItemIconTasks[2] = { NULL, NULL };

char HUDItemIconTaskName[15] __attribute__((aligned(4))) = "itemBoxManager";

char mission_street_kiran01_label_2[8] __attribute__((aligned(8))) = "kiran01";
char mission_street_kiran02_label_2[8] __attribute__((aligned(4))) = "kiran02";
char mission_street_kiran03_label_2[8] __attribute__((aligned(4))) = "kiran03";
char mission_street_kiran04_label_2[8] __attribute__((aligned(4))) = "kiran04";

NJS_TEXNAME mission_street_item_icon_textures_texture_list_names[4] = {
#include "assets/stg17D/mission_street_item_icon_textures_texture_list_names.inc"
    { mission_street_item_icon_textures_texture_list_names_fields_0(mission_street_kiran01_label_2) },
    { mission_street_item_icon_textures_texture_list_names_fields_1(mission_street_kiran02_label_2) },
    { mission_street_item_icon_textures_texture_list_names_fields_2(mission_street_kiran03_label_2) },
    { mission_street_item_icon_textures_texture_list_names_fields_3(mission_street_kiran04_label_2) },
};

NJS_TEXLIST mission_street_item_icon_textures_texture_list = {
#include "assets/stg17D/mission_street_item_icon_textures_texture_list.inc"
    mission_street_item_icon_textures_texture_list_fields_0(mission_street_item_icon_textures_texture_list_names)
};

#include "common/spark_particle.h"

AL_PARTICLE_GC_DESCRIPTOR SparkParticleStyle = {
    0x1u, &mission_street_item_icon_textures_texture_list, 0, 4,
    0.0700000003f, 0.980000019f, -0.00999999978f, 0.00499999989f,
    SparkParticleUpdate, 40000.0f, NULL, 0x0u, NULL, NULL,
};

#include <common/stage_fog.h>

u32 FogGCDensityModes[6] = {
ASSET_FogGCDensityModes
};

char FogGCExecutorName[12] = {
ASSET_FogGCExecutorName
};
char FogManagerTaskName[15] = {
ASSET_FogManagerTaskName
};

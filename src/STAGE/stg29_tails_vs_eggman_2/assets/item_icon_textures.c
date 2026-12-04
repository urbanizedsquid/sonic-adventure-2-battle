#include "assets/stg29D/item_icon_textures.inc"

#include "src/OBJECT/shared/assets/collectible/rewards/item_icon_textures.inc"

#include "samt/sonic/task.h"

NJS_TEXTURE_VTX WorldItemIconVertices[4] = {
ASSET_WorldItemIconVertices
};

task *HUDItemIconTasks[2] = { NULL, NULL };

char HUDItemIconTaskName[15] __attribute__((aligned(4))) = "itemBoxManager";

#include <include/chao/shared/al_particle_gc_local.h>

char eggman_tails_2_kiran01_label_2[8] __attribute__((aligned(8))) = "kiran01";

char eggman_tails_2_kiran02_label_2[8] __attribute__((aligned(4))) = "kiran02";

char eggman_tails_2_kiran03_label_2[8] __attribute__((aligned(4))) = "kiran03";

char eggman_tails_2_kiran04_label_2[8] __attribute__((aligned(4))) = "kiran04";

NJS_TEXNAME eggman_tails_2_item_icon_textures_texture_list_names[4] = {
#include "assets/stg29D/eggman_tails_2_item_icon_textures_texture_list_names.inc"
    { eggman_tails_2_item_icon_textures_texture_list_names_fields_0(eggman_tails_2_kiran01_label_2) },
    { eggman_tails_2_item_icon_textures_texture_list_names_fields_1(eggman_tails_2_kiran02_label_2) },
    { eggman_tails_2_item_icon_textures_texture_list_names_fields_2(eggman_tails_2_kiran03_label_2) },
    { eggman_tails_2_item_icon_textures_texture_list_names_fields_3(eggman_tails_2_kiran04_label_2) },
};

NJS_TEXLIST eggman_tails_2_item_icon_textures_texture_list = {
#include "assets/stg29D/eggman_tails_2_item_icon_textures_texture_list.inc"
    eggman_tails_2_item_icon_textures_texture_list_fields_0(eggman_tails_2_item_icon_textures_texture_list_names)
};

extern NJS_TEXLIST eggman_tails_2_item_icon_textures_texture_list;
extern s32 SparkParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR SparkParticleStyle = {
    0x1u, &eggman_tails_2_item_icon_textures_texture_list, 0, 4,
    0.0700000003f, 0.980000019f, -0.00999999978f, 0.00499999989f,
    SparkParticleUpdate, 40000.0f, NULL, 0u, NULL, NULL,
};

Sint32 FogGCDensityModes[6] = {
ASSET_FogGCDensityModes
};

char FogGCExecutorName[12] __attribute__((aligned(4))) = "FogTaskExec";

char FogManagerTaskName[15] __attribute__((aligned(4))) = "FogtaskManExec";

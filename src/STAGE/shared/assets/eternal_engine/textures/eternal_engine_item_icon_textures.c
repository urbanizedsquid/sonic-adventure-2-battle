#ifdef STAGE_22_ETERNAL_ENGINE_ITEM_ICON_TEXTURES_BINDINGS
#include "assets/stg22D/item_icon_textures.inc"
#endif

#ifdef STAGE_27_ETERNAL_ENGINE_ITEM_ICON_TEXTURES_BINDINGS
#include "assets/stg27D/item_icon_textures.inc"
#endif

#include "src/STAGE/shared/assets/eternal_engine_item_icon_textures.inc"

#ifdef STAGE_22_ETERNAL_ENGINE_ITEM_ICON_TEXTURES_BINDINGS

#include "samt/sonic/task.h"

NJS_TEXTURE_VTX WorldItemIconVertices[4] = {
ASSET_WorldItemIconVertices
};

task *HUDItemIconTasks[2] = { NULL, NULL };

char HUDItemIconTaskName[15] __attribute__((aligned(4))) = "itemBoxManager";
#endif

#ifdef STAGE_27_ETERNAL_ENGINE_ITEM_ICON_TEXTURES_BINDINGS

#include "include/chao/shared/al_particle_gc_local.h"
#include "samt/ninja/njdraw.h"
#include "samt/sonic/task.h"

extern s32 SparkParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

NJS_TEXTURE_VTX WorldItemIconVertices[4] = {
ASSET_WorldItemIconVertices
};

task *HUDItemIconTasks[2] = { NULL, NULL };

char HUDItemIconTaskName[15] __attribute__((aligned(4))) = "itemBoxManager";

char lost_colony_kiran01_label_2[8] __attribute__((aligned(8))) = "kiran01";

char lost_colony_kiran02_label_2[8] __attribute__((aligned(4))) = "kiran02";

char lost_colony_kiran03_label_2[8] __attribute__((aligned(4))) = "kiran03";

char lost_colony_kiran04_label_2[8] __attribute__((aligned(4))) = "kiran04";

NJS_TEXNAME lost_colony_item_icon_textures_texture_list_names[4] = {
#include "assets/stg27D/lost_colony_item_icon_textures_texture_list_names.inc"
    { lost_colony_item_icon_textures_texture_list_names_fields_0(lost_colony_kiran01_label_2) },
    { lost_colony_item_icon_textures_texture_list_names_fields_1(lost_colony_kiran02_label_2) },
    { lost_colony_item_icon_textures_texture_list_names_fields_2(lost_colony_kiran03_label_2) },
    { lost_colony_item_icon_textures_texture_list_names_fields_3(lost_colony_kiran04_label_2) },
};

NJS_TEXLIST lost_colony_item_icon_textures_texture_list = {
#include "assets/stg27D/lost_colony_item_icon_textures_texture_list.inc"
    lost_colony_item_icon_textures_texture_list_fields_0(lost_colony_item_icon_textures_texture_list_names)
};

AL_PARTICLE_GC_DESCRIPTOR SparkParticleStyle = {
    0x1u, &lost_colony_item_icon_textures_texture_list, 0, 4,
    0.0700000003f, 0.980000019f, -0.00999999978f, 0.00499999989f,
    SparkParticleUpdate, 40000.0f, NULL, 0u, NULL, NULL,
};

Sint32 FogGCDensityModes[6] = {
ASSET_FogGCDensityModes
};

char FogGCExecutorName[12] __attribute__((aligned(4))) = "FogTaskExec";

char FogManagerTaskName[15] __attribute__((aligned(4))) = "FogtaskManExec";

#define LENS_FLARE_FIRST_NAME_ALIGNMENT 8
#include "src/STAGE/shared/assets/lost_colony/textures/lost_colony_lens_flare_textures.inc"

#include "samt/core.h"
#include "samt/ninja/njtexture.h"

extern char lost_colony_ring01_label_2[];
extern char lost_colony_ring02_label_2[];
extern char lost_colony_ring03_label_2[];
extern char lost_colony_ring04_label_2[];
extern char lost_colony_ring05_label_2[];
extern char lost_colony_ring06_label_2[];
extern char lost_colony_ring07_label_2[];
extern char lost_colony_ring08_label_2[];

size_assert(NJS_TEXNAME, 12);
size_assert(NJS_TEXLIST, 8);

char lost_colony_ring01_label_2[7] __attribute__((aligned(4))) = "ring01";
char lost_colony_ring02_label_2[7] __attribute__((aligned(4))) = "ring02";
char lost_colony_ring03_label_2[7] __attribute__((aligned(4))) = "ring03";
char lost_colony_ring04_label_2[7] __attribute__((aligned(4))) = "ring04";
char lost_colony_ring05_label_2[7] __attribute__((aligned(4))) = "ring05";
char lost_colony_ring06_label_2[7] __attribute__((aligned(4))) = "ring06";
char lost_colony_ring07_label_2[7] __attribute__((aligned(4))) = "ring07";
char lost_colony_ring08_label_2[7] __attribute__((aligned(4))) = "ring08";

NJS_TEXNAME lost_colony_ring_effect_textures_texture_names[8] = {
#include "assets/stg27D/lost_colony_ring_effect_textures_texture_names.inc"
    { lost_colony_ring_effect_textures_texture_names_fields_0(lost_colony_ring01_label_2) },
    { lost_colony_ring_effect_textures_texture_names_fields_1(lost_colony_ring02_label_2) },
    { lost_colony_ring_effect_textures_texture_names_fields_2(lost_colony_ring03_label_2) },
    { lost_colony_ring_effect_textures_texture_names_fields_3(lost_colony_ring04_label_2) },
    { lost_colony_ring_effect_textures_texture_names_fields_4(lost_colony_ring05_label_2) },
    { lost_colony_ring_effect_textures_texture_names_fields_5(lost_colony_ring06_label_2) },
    { lost_colony_ring_effect_textures_texture_names_fields_6(lost_colony_ring07_label_2) },
    { lost_colony_ring_effect_textures_texture_names_fields_7(lost_colony_ring08_label_2) },
};

NJS_TEXLIST RingGroupTextures = {
#include "assets/stg27D/RingGroupTextures.inc"
    RingGroupTextures_fields_0(lost_colony_ring_effect_textures_texture_names)
};
#endif

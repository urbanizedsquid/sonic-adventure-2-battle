#include "assets/stg24D/item_icon_registry_resources.inc"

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

#include "samt/ninja/njdraw.h"

#include "samt/sonic/task.h"


#include "OBJECT/chunk_geometry.h"

#include "include/chao/shared/al_particle_gc_local.h"

#include "samt/ninja/njtexture.h"



#include <include/chao/shared/al_particle_gc_local.h>
#include <OBJECT/particle_gc_phase_local.h>



extern NJS_TEXLIST eternal_engine_kiran_textures_texture_list;
extern char hud_item_icon_archive_name_itemp_10ring[13];
extern char hud_item_icon_archive_name_itemp_20ring[13];
extern char hud_item_icon_archive_name_itemp_5ring[12];
extern char hud_item_icon_archive_name_itemp_barrier[14];
extern char hud_item_icon_archive_name_itemp_bomb[11];
extern char hud_item_icon_archive_name_itemp_life[11];
extern char hud_item_icon_archive_name_itemp_magnet[13];
extern char hud_item_icon_archive_name_itemp_randomring[17];
extern char hud_item_icon_archive_name_itemp_speed[12];
extern char hud_item_icon_archive_name_itemp_super[12];
extern char hud_item_icon_archive_name_itemp_1up[10];
extern char hud_item_icon_archive_name_itemp_1up4[11];
extern char hud_item_icon_archive_name_itemp_1up3[11];
extern char hud_item_icon_archive_name_itemp_1up6[11];
extern char hud_item_icon_archive_name_itemp_1up2[11];
extern char hud_item_icon_archive_name_itemp_1up5[11];
extern char wild_canyon_2p_item_icon_textures_kiran01_texture_name[8];
extern char wild_canyon_2p_item_icon_textures_kiran02_texture_name[8];
extern char wild_canyon_2p_item_icon_textures_kiran03_texture_name[8];
extern char wild_canyon_2p_item_icon_textures_kiran04_texture_name[8];
extern s32 SparkParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern char eternal_engine_lens01_label[7];
extern char eternal_engine_lens02_label[7];
extern char eternal_engine_lens03_label[7];
extern char shared_lens_flare_texture_name_lens04[7];
extern char shared_lens_flare_texture_name_lens05[7];
extern char shared_lens_flare_texture_name_lens06[7];
extern char shared_lens_flare_texture_name_lens07[7];
extern char shared_lens_flare_texture_name_panlight[9];
extern char eternal_engine_lens01_label[7] __attribute__((aligned(4)));
extern char eternal_engine_lens02_label[7] __attribute__((aligned(4)));
extern char eternal_engine_lens03_label[7] __attribute__((aligned(4)));
extern s32 FlutterParticleUpdateFading(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 FlutterParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR SparkParticleStyle = {
    0x1u, &eternal_engine_kiran_textures_texture_list, 0, 4,
    0.0700000003f, 0.980000019f, -0.00999999978f, 0.00499999989f,
    SparkParticleUpdate, 40000.0f, NULL, 0u, NULL, NULL,
};

Sint32 FogGCDensityModes[6] = {
ASSET_FogGCDensityModes
};

char FogGCExecutorName[12] __attribute__((aligned(4))) = "FogTaskExec";

char FogManagerTaskName[15] __attribute__((aligned(4))) = "FogtaskManExec";

char eternal_engine_lens01_label[7] __attribute__((aligned(8))) = "lens01";

char eternal_engine_lens02_label[7] __attribute__((aligned(4))) = "lens02";

char eternal_engine_lens03_label[7] __attribute__((aligned(4))) = "lens03";

/* Pyramid Cave shares Egg Quarters' flare sprites and fog task slots. */
#include "assets/stg36D/lens_flare_textures.inc"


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

extern char eternal_engine_lens01_label[7];
extern char eternal_engine_lens02_label[7];
extern char eternal_engine_lens03_label[7];
extern char eternal_engine_lens04_label[7];
extern char eternal_engine_lens05_label[7];
extern char eternal_engine_lens06_label[7];
extern char eternal_engine_lens07_label[7];
extern char eternal_engine_panlight_text[9];
extern NJS_TEXNAME eternal_engine_lens_flare_textures_texture_names[8];
extern NJS_TEXLIST gLensTextureList;

char eternal_engine_lens04_label[7] __attribute__((aligned(4))) = "lens04";

char eternal_engine_lens05_label[7] __attribute__((aligned(4))) = "lens05";

char eternal_engine_lens06_label[7] __attribute__((aligned(4))) = "lens06";

char eternal_engine_lens07_label[7] __attribute__((aligned(4))) = "lens07";

char eternal_engine_panlight_text[9] __attribute__((aligned(4))) = "panlight";

NJS_TEXNAME eternal_engine_lens_flare_textures_texture_names[8] = {
    { eternal_engine_lens01_label, 0x0u, 0x0u },
    { eternal_engine_lens02_label, 0x0u, 0x0u },
    { eternal_engine_lens03_label, 0x0u, 0x0u },
    { eternal_engine_lens04_label, 0x0u, 0x0u },
    { eternal_engine_lens05_label, 0x0u, 0x0u },
    { eternal_engine_lens06_label, 0x0u, 0x0u },
    { eternal_engine_lens07_label, 0x0u, 0x0u },
    { eternal_engine_panlight_text, 0x0u, 0x0u }
};

NJS_TEXLIST gLensTextureList = { eternal_engine_lens_flare_textures_texture_names, 8 };

#include "samt/ninja/njdraw.h"

typedef struct {
    Sint32 textureIndex;
    Float offsetRatio;
    Float scale;
    Float scaleFalloff;
    Float alpha;
    Float priority;
} GC_LENS_FLARE;
size_assert(GC_LENS_FLARE, 24);

NJS_TEXANIM eternal_engine_cannons_core_tails_lens_flare_textures_texture_animation_values[8] = {
ASSET_cannons_core_tails_lens_flare_textures_texture_animation_values
};

NJS_SPRITE gLensSprite = {
#include "assets/stg36D/gLensSprite.inc"
    gLensSprite_fields_0(&gLensTextureList, eternal_engine_cannons_core_tails_lens_flare_textures_texture_animation_values)
};

GC_LENS_FLARE gLensFlareDefinitions[11] = {
ASSET_gLensFlareDefinitions
};

#include <samt/sonic/task.h>

task *FogZoneTasks[7] = { NULL };

#include "samt/core.h"
#include "samt/shinobi/sg_xpt.h"

Uint32 eternal_engine_ring_seed_color[2] __attribute__((aligned(8))) = { 0xFF902000u, 0xFFFFA030u };

Float eternal_engine_ring_seed_drag = 0.980000019f;

Float eternal_engine_ring_seed_bounce = 0.699999988f;

Float eternal_engine_ring_seed_gravity = 0.0799999982f;

char RingSeedTaskName[12] __attribute__((aligned(4))) = "LnSparkExec";

#include "assets/stg22D/lens_flare_data.inc"

#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"

typedef struct {
    s32 textureIndex;
    f32 offsetRatio;
    f32 scale;
    f32 scaleFalloff;
    f32 alpha;
    f32 priority;
} LensFlareDefinition;

size_assert(LensFlareDefinition, 24);
size_assert(NJS_TEXANIM, 20);
size_assert(NJS_SPRITE, 32);

char crazy_gadget_lens01_label_2[] = {
ASSET_crazy_gadget_lens01_label_2
};
char crazy_gadget_lens02_label_2[] = {
ASSET_crazy_gadget_lens02_label_2
};
char crazy_gadget_lens03_label_2[] = {
ASSET_crazy_gadget_lens03_label_2
};
char crazy_gadget_lens04_label_2[] = {
ASSET_crazy_gadget_lens04_label_2
};
char crazy_gadget_lens05_label_2[] = {
ASSET_crazy_gadget_lens05_label_2
};
char crazy_gadget_lens06_label_2[] = {
ASSET_crazy_gadget_lens06_label_2
};
char crazy_gadget_lens07_label_2[] = {
ASSET_crazy_gadget_lens07_label_2
};
char crazy_gadget_panlight_text_2[] = {
ASSET_crazy_gadget_panlight_text_2
};

NJS_TEXNAME crazy_gadget_lens_flare_data_texture_names[] = {
#include "assets/stg22D/crazy_gadget_lens_flare_data_texture_names.inc"
    { crazy_gadget_lens_flare_data_texture_names_fields_0(crazy_gadget_lens01_label_2) },
    { crazy_gadget_lens_flare_data_texture_names_fields_1(crazy_gadget_lens02_label_2) },
    { crazy_gadget_lens_flare_data_texture_names_fields_2(crazy_gadget_lens03_label_2) },
    { crazy_gadget_lens_flare_data_texture_names_fields_3(crazy_gadget_lens04_label_2) },
    { crazy_gadget_lens_flare_data_texture_names_fields_4(crazy_gadget_lens05_label_2) },
    { crazy_gadget_lens_flare_data_texture_names_fields_5(crazy_gadget_lens06_label_2) },
    { crazy_gadget_lens_flare_data_texture_names_fields_6(crazy_gadget_lens07_label_2) },
    { crazy_gadget_lens_flare_data_texture_names_fields_7(crazy_gadget_panlight_text_2) },
};

NJS_TEXLIST gLensTextureList = {
#include "assets/stg22D/gLensTextureList.inc"
    gLensTextureList_fields_0(crazy_gadget_lens_flare_data_texture_names)
};

NJS_TEXANIM crazy_gadget_lens_flare_data_texture_animation[] = {
ASSET_crazy_gadget_lens_flare_data_texture_animation
};

NJS_SPRITE gLensSprite = {
#include "assets/stg22D/gLensSprite.inc"
    gLensSprite_fields_0(&gLensTextureList, crazy_gadget_lens_flare_data_texture_animation)
};

LensFlareDefinition gLensFlareDefinitions[] = {
ASSET_gLensFlareDefinitions
};

#include <samt/sonic/task.h>
#include <include/chao/shared/al_particle_gc_local.h>
#include <OBJECT/particle_gc_phase_local.h>

extern NJS_TEXLIST crazy_gadget_dust_texture_list;
task *FogZoneTasks[7] = { NULL };
u32 crazy_gadget_ring_seed_color[2] __attribute__((aligned(8))) = {
ASSET_crazy_gadget_ring_seed_color
};
Float crazy_gadget_ring_seed_drag =
ASSET_lbl_22_data_C4D68
;
Float crazy_gadget_ring_seed_bounce =
ASSET_lbl_22_data_C4D6C
;
Float crazy_gadget_ring_seed_gravity =
ASSET_lbl_22_data_C4D70
;

char RingSeedTaskName[12] __attribute__((aligned(4))) = "LnSparkExec";

GC_FLOAT_PHASE_INITIAL crazy_gadget_lens_flare_data_particle_initial_state = {
#include "assets/stg22D/crazy_gadget_lens_flare_data_particle_initial_state.inc"
    crazy_gadget_lens_flare_data_particle_initial_state_fields_0(NULL)
};

extern s32 FlutterParticleUpdateFading(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 FlutterParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR FlutterParticleFadingStyle = {
    0x2u, &crazy_gadget_dust_texture_list, 0, 8,
    0.109999999f, 0.980000019f, 0.00650000013f, 0.0299999993f,
    FlutterParticleUpdateFading, 75000.0f, &crazy_gadget_lens_flare_data_particle_initial_state, 0x0u, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR FlutterParticleStyle = {
    0x2u, &crazy_gadget_dust_texture_list, 0, 8,
    0.0599999987f, 0.980000019f, -0.00100000005f, 0.0500000007f,
    FlutterParticleUpdate, 22500.0f, &crazy_gadget_lens_flare_data_particle_initial_state, 0x0u, NULL, NULL,
};

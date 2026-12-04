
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

extern char shared_glint_textures_kiran01_texture_name[8];
extern char shared_glint_textures_kiran02_texture_name[8];
extern char shared_glint_textures_kiran03_texture_name[8];
extern char shared_glint_textures_kiran04_texture_name[8];
extern NJS_TEXNAME shared_glint_textures_texture_names_copy[4];
extern NJS_TEXLIST stageSparkParticleTextureList;

char shared_glint_textures_kiran01_texture_name[8] __attribute__((aligned(4))) = "kiran01";

char shared_glint_textures_kiran02_texture_name[8] __attribute__((aligned(4))) = "kiran02";

char shared_glint_textures_kiran03_texture_name[8] __attribute__((aligned(4))) = "kiran03";

char shared_glint_textures_kiran04_texture_name[8] __attribute__((aligned(4))) = "kiran04";

NJS_TEXNAME shared_glint_textures_texture_names_copy[4] = {
#include "assets/stg37D/shared_glint_textures_texture_names_copy.inc"
    { shared_glint_textures_texture_names_copy_fields_0(shared_glint_textures_kiran01_texture_name) },
    { shared_glint_textures_texture_names_copy_fields_1(shared_glint_textures_kiran02_texture_name) },
    { shared_glint_textures_texture_names_copy_fields_2(shared_glint_textures_kiran03_texture_name) },
    { shared_glint_textures_texture_names_copy_fields_3(shared_glint_textures_kiran04_texture_name) },
};

NJS_TEXLIST stageSparkParticleTextureList = {
#include "assets/stg37D/shared_glint_textures_texture_lists_copy.inc"
    shared_glint_textures_texture_lists_copy_fields_0(shared_glint_textures_texture_names_copy)
};

#include "include/chao/shared/al_particle_gc_local.h"

extern s32 SparkParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR SparkParticleStyle = {
    1, &stageSparkParticleTextureList, 0, 4, 0.07f, 0.98f, -0.01f, 0.005f,
    SparkParticleUpdate, 40000.0f, NULL, 0, NULL, NULL,
};

#include "assets/stg37D/lens_flare_textures.inc"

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

extern char shared_lens_flare_texture_name_lens01[7];
extern char shared_lens_flare_texture_name_lens02[7];
extern char shared_lens_flare_texture_name_lens03[7];
extern char shared_lens_flare_texture_name_lens04[7];
extern char shared_lens_flare_texture_name_lens05[7];
extern char shared_lens_flare_texture_name_lens06[7];
extern char shared_lens_flare_texture_name_lens07[7];
extern char shared_lens_flare_texture_name_panlight[9];
extern NJS_TEXNAME shared_lens_flare_texture_name_table[8];
extern NJS_TEXLIST gLensTextureList;

char shared_lens_flare_texture_name_lens01[7] __attribute__((aligned(4))) = "lens01";

char shared_lens_flare_texture_name_lens02[7] __attribute__((aligned(4))) = "lens02";

char shared_lens_flare_texture_name_lens03[7] __attribute__((aligned(4))) = "lens03";

char shared_lens_flare_texture_name_lens04[7] __attribute__((aligned(4))) = "lens04";

char shared_lens_flare_texture_name_lens05[7] __attribute__((aligned(4))) = "lens05";

char shared_lens_flare_texture_name_lens06[7] __attribute__((aligned(4))) = "lens06";

char shared_lens_flare_texture_name_lens07[7] __attribute__((aligned(4))) = "lens07";

char shared_lens_flare_texture_name_panlight[9] __attribute__((aligned(4))) = "panlight";

NJS_TEXNAME shared_lens_flare_texture_name_table[8] = {
#include "assets/stg37D/shared_lens_flare_textures_texture_names_copy_1.inc"
    { shared_lens_flare_textures_texture_names_copy_1_fields_0(shared_lens_flare_texture_name_lens01) },
    { shared_lens_flare_textures_texture_names_copy_1_fields_1(shared_lens_flare_texture_name_lens02) },
    { shared_lens_flare_textures_texture_names_copy_1_fields_2(shared_lens_flare_texture_name_lens03) },
    { shared_lens_flare_textures_texture_names_copy_1_fields_3(shared_lens_flare_texture_name_lens04) },
    { shared_lens_flare_textures_texture_names_copy_1_fields_4(shared_lens_flare_texture_name_lens05) },
    { shared_lens_flare_textures_texture_names_copy_1_fields_5(shared_lens_flare_texture_name_lens06) },
    { shared_lens_flare_textures_texture_names_copy_1_fields_6(shared_lens_flare_texture_name_lens07) },
    { shared_lens_flare_textures_texture_names_copy_1_fields_7(shared_lens_flare_texture_name_panlight) },
};

NJS_TEXLIST gLensTextureList = {
#include "assets/stg37D/gLensTextureList.inc"
    gLensTextureList_fields_0(shared_lens_flare_texture_name_table)
};

#include "samt/core.h"
#include "OBJECT/phase_particle/gc/particle_gc_phase_local.h"
#include "include/chao/shared/al_particle_gc_local.h"
#include "samt/ninja/njdraw.h"
#include "samt/sonic/task.h"

extern NJS_TEXLIST gLensTextureList;
extern NJS_TEXLIST DustTextureList;
extern s32 FlutterParticleUpdateFading(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 FlutterParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

typedef struct {
    s32 textureIndex;
    f32 offsetRatio;
    f32 scale;
    f32 scaleFalloff;
    f32 alpha;
    f32 priority;
} GC_LENS_FLARE;
size_assert(GC_LENS_FLARE, 24);

NJS_TEXANIM cannons_core_rouge_lens_flare_textures_texture_animation_values[8] = {
ASSET_cannons_core_rouge_lens_flare_textures_texture_animation_values
};

NJS_SPRITE gLensSprite = {
#include "assets/stg37D/gLensSprite.inc"
    gLensSprite_fields_0(&gLensTextureList, cannons_core_rouge_lens_flare_textures_texture_animation_values)
};

GC_LENS_FLARE gLensFlareDefinitions[11] = {
ASSET_gLensFlareDefinitions
};

task *FogZoneTasks[7] = { NULL, NULL, NULL, NULL, NULL, NULL, NULL };

Uint32 cannons_core_rouge_ring_seed_color[2] __attribute__((aligned(8))) = {
ASSET_lbl_37_data_9A150
};

f32 RingSeedDrag =
ASSET_RingSeedDrag
;

f32 RingSeedBounce =
ASSET_RingSeedBounce
;

f32 RingSeedGravity =
ASSET_RingSeedGravity
;

char RingSeedTaskName[12] __attribute__((aligned(4))) = "LnSparkExec";

GC_FLOAT_PHASE_INITIAL cannons_core_rouge_lens_flare_textures_gc_float_phase_initial = {
    0, 1.0f, { 0.0f, 0.0f, 0.0f }, 0xb0080810u,
    0.0f, 16384, { 0.0f, 0.0f, 0.0f },
    0, NULL, 0, 0.0f,
};

AL_PARTICLE_GC_DESCRIPTOR FlutterParticleFadingStyle = {
    0x2u, &DustTextureList, 0, 8,
    0.109999999f, 0.980000019f, 0.00650000013f, 0.0299999993f,
    FlutterParticleUpdateFading, 75000.0f, &cannons_core_rouge_lens_flare_textures_gc_float_phase_initial, 0x0u, NULL, NULL
};

AL_PARTICLE_GC_DESCRIPTOR FlutterParticleStyle = {
    0x2u, &DustTextureList, 0, 8,
    0.0599999987f, 0.980000019f, -0.00100000005f, 0.0500000007f,
    FlutterParticleUpdate, 22500.0f, &cannons_core_rouge_lens_flare_textures_gc_float_phase_initial, 0x0u, NULL, NULL
};

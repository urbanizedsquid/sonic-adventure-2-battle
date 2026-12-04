#include "assets/stg33D/lens_flare_textures.inc"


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
#include "assets/stg38D/shared_lens_flare_textures_texture_names_copy_1.inc"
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
#include "assets/stg38D/gLensTextureList.inc"
    gLensTextureList_fields_0(shared_lens_flare_texture_name_table)
};

/* Lens flare settings and nearby model records. */

#include "samt/ninja/njdraw.h"
#include "include/chao/shared/al_particle_gc_local.h"

typedef struct {
    s32 textureIndex;
    f32 offsetRatio;
    f32 scale;
    f32 scaleFalloff;
    f32 alpha;
    f32 priority;
} GC_LENS_FLARE;
size_assert(GC_LENS_FLARE, 24);
typedef struct {
    Angle angle; f32 size; NJS_POINT3 position; u32 color;
    f32 animationFrame; Angle tilt; NJS_VECTOR velocity;
    Angle angularVelocity; AL_PARTICLE_GC *next; u32 flags;
    f32 oscillationPhase;
} GC_FLUTTER_INITIAL;
size_assert(GC_FLUTTER_INITIAL, 60);
extern NJS_TEXLIST gLensTextureList;
extern NJS_TEXANIM knuckles_vs_rouge_lens_flare_textures_texture_animation_values[8];
extern NJS_SPRITE gLensSprite;
extern GC_LENS_FLARE gLensFlareDefinitions[11];
extern task* FogZoneTasks[6];
extern Uint32 knuckles_vs_rouge_ring_seed_color[2];
extern Float RingSeedDrag;
extern Float RingSeedBounce;
extern Float RingSeedGravity;
extern char RingSeedTaskName[12];
extern GC_FLUTTER_INITIAL knuckles_vs_rouge_lens_flare_textures_gc_flutter_initial;

NJS_TEXANIM knuckles_vs_rouge_lens_flare_textures_texture_animation_values[8] = {
ASSET_knuckles_vs_rouge_lens_flare_textures_texture_animation_values
};

NJS_SPRITE gLensSprite = {
#include "assets/stg33D/gLensSprite.inc"
    gLensSprite_fields_0(&gLensTextureList, knuckles_vs_rouge_lens_flare_textures_texture_animation_values)
};

GC_LENS_FLARE gLensFlareDefinitions[11] = {
ASSET_gLensFlareDefinitions
};

task* FogZoneTasks[6] = { NULL, NULL, NULL, NULL, NULL, NULL };

Uint32 knuckles_vs_rouge_ring_seed_color[2] __attribute__((aligned(8))) = {
ASSET_lbl_33_data_16248
};

Float RingSeedDrag =
ASSET_RingSeedDrag
;

Float RingSeedBounce =
ASSET_RingSeedBounce
;

Float RingSeedGravity =
ASSET_RingSeedGravity
;

char RingSeedTaskName[12] __attribute__((aligned(4))) = "LnSparkExec";

GC_FLUTTER_INITIAL knuckles_vs_rouge_lens_flare_textures_gc_flutter_initial = {
#include "assets/stg33D/knuckles_vs_rouge_lens_flare_textures_gc_flutter_initial.inc"
    knuckles_vs_rouge_lens_flare_textures_gc_flutter_initial_fields_0(NULL)
};

#include "common/flutter_particle.h"

extern NJS_TEXLIST knuckles_vs_rouge_ginja_model_and_particle_settings_texture_list;

AL_PARTICLE_GC_DESCRIPTOR FlutterParticleFadingStyle = {
    2, &knuckles_vs_rouge_ginja_model_and_particle_settings_texture_list, 0, 8, 0.11f, 0.98f, 0.0065f, 0.03f,
    FlutterParticleUpdateFading, 75000.0f, &knuckles_vs_rouge_lens_flare_textures_gc_flutter_initial, 0, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR FlutterParticleStyle = {
    2, &knuckles_vs_rouge_ginja_model_and_particle_settings_texture_list, 0, 8, 0.06f, 0.98f, -0.001f, 0.05f,
    FlutterParticleUpdate, 22500.0f, &knuckles_vs_rouge_lens_flare_textures_gc_flutter_initial, 0, NULL, NULL,
};

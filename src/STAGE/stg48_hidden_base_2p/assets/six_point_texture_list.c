#include <samt/core.h>
#include <sa2b_types.h>
#include <samt/ninja/njdraw.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njbasic.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli/ccl_info.h>
#include <samt/sonic/uvcng.h>
#include <samt/sonic/land.h>
#ifndef __cdecl
#define __cdecl
#endif
#include <samt/sonic/set.h>
#include <samt/sonic/texture.h>
#include <samt/sonic/light.h>
#include <samt/sonic/path.h>
#include <OBJECT/debris_piece_canonical_types.h>
#include <OBJECT/particle_gc_phase_local.h>
#include <stddef.h>

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv

extern char hidden_base_2p_assets_splash_a01_name[11];
extern char hidden_base_2p_splash_a02_texture_name[11];
extern char hidden_base_2p_splash_a03_texture_name[11];
extern char hidden_base_2p_splash_a04_texture_name[11];
extern char hidden_base_2p_splash_a05_texture_name[11];
extern char hidden_base_2p_splash_a06_texture_name[11];
extern char hidden_base_2p_splash_a07_texture_name[11];
extern char hidden_base_2p_splash_a08_texture_name[11];
extern NJS_TEXNAME hiddenbase_2p_six_point_texture_list_texture_names[8];
extern NJS_TEXLIST hiddenbase_2p_six_point_texture_list;

char hidden_base_2p_assets_splash_a01_name[11] __attribute__((aligned(4))) = "splash_a01";

char hidden_base_2p_splash_a02_texture_name[11] __attribute__((aligned(4))) = "splash_a02";

char hidden_base_2p_splash_a03_texture_name[11] __attribute__((aligned(4))) = "splash_a03";

char hidden_base_2p_splash_a04_texture_name[11] __attribute__((aligned(4))) = "splash_a04";

char hidden_base_2p_splash_a05_texture_name[11] __attribute__((aligned(4))) = "splash_a05";

char hidden_base_2p_splash_a06_texture_name[11] __attribute__((aligned(4))) = "splash_a06";

char hidden_base_2p_splash_a07_texture_name[11] __attribute__((aligned(4))) = "splash_a07";

char hidden_base_2p_splash_a08_texture_name[11] __attribute__((aligned(4))) = "splash_a08";

NJS_TEXNAME hiddenbase_2p_six_point_texture_list_texture_names[8] = {
#include "assets/stg48D/hidden_base_2p_assets_100ee0_texture_names.inc"
    { hidden_base_2p_assets_100ee0_texture_names_fields_0(hidden_base_2p_assets_splash_a01_name) },
    { hidden_base_2p_assets_100ee0_texture_names_fields_1(hidden_base_2p_splash_a02_texture_name) },
    { hidden_base_2p_assets_100ee0_texture_names_fields_2(hidden_base_2p_splash_a03_texture_name) },
    { hidden_base_2p_assets_100ee0_texture_names_fields_3(hidden_base_2p_splash_a04_texture_name) },
    { hidden_base_2p_assets_100ee0_texture_names_fields_4(hidden_base_2p_splash_a05_texture_name) },
    { hidden_base_2p_assets_100ee0_texture_names_fields_5(hidden_base_2p_splash_a06_texture_name) },
    { hidden_base_2p_assets_100ee0_texture_names_fields_6(hidden_base_2p_splash_a07_texture_name) },
    { hidden_base_2p_assets_100ee0_texture_names_fields_7(hidden_base_2p_splash_a08_texture_name) },
};

NJS_TEXLIST hiddenbase_2p_six_point_texture_list = {
#include "assets/stg48D/hidden_base_2p_assets_100ee0_texture_list.inc"
    hidden_base_2p_assets_100ee0_texture_list_fields_0(hiddenbase_2p_six_point_texture_list_texture_names)
};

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
#include "include/chao/shared/al_particle_gc_local.h"





extern s32 RandomizedParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern NJS_TEXLIST hiddenbase_2p_six_point_texture_list;

AL_PARTICLE_GC_DESCRIPTOR RandomizedParticleStyle = {
    0x1u, &hiddenbase_2p_six_point_texture_list, 0, 8,
    0.200000003f, 0.930000007f, -0.0250000004f, -0.0399999991f,
    RandomizedParticleUpdate, 75000.0f, NULL, 0x0u, NULL, NULL
};

AL_PARTICLE_GC_DESCRIPTOR RandomizedParticleColoredStyle = {
    0x1u, &hiddenbase_2p_six_point_texture_list, 0, 8,
    0.5f, 0.998000026f, -0.0299999993f, 0.00999999978f,
    RandomizedParticleUpdate, 75000.0f, NULL, 0x0u, NULL, NULL
};

#include "assets/stg48D/six_point_particle_settings.inc"

#include <samt/core.h>
#include <sa2b_types.h>
#include <samt/ninja/njdraw.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njbasic.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli/ccl_info.h>
#include <samt/sonic/uvcng.h>
#include <samt/sonic/land.h>
#ifndef __cdecl
#define __cdecl
#endif
#include <samt/sonic/set.h>
#include <samt/sonic/texture.h>
#include <samt/sonic/light.h>
#include <samt/sonic/path.h>
#include <OBJECT/debris_piece_canonical_types.h>
#include <OBJECT/particle_gc_phase_local.h>
#include <stddef.h>

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv

extern char six_point_p_exp_texture_name[6];
extern NJS_TEXNAME six_point_texture_names[1];
extern NJS_TEXLIST six_point_texture_list;
extern Float six_point_drag;
extern Float six_point_bounce;
extern Float six_point_gravity;
extern Float six_point_size;
extern char six_point_name[12];
extern char hidden_base_2p_tsuchi_yama_texture_name[12];
extern NJS_TEXNAME hidden_base_2p_tsuchi_yama_texture_name_record[1];
extern NJS_TEXLIST hiddenbase_2p_six_point_texture_list_2;

char six_point_p_exp_texture_name[6] __attribute__((aligned(4))) = "p_exp";

NJS_TEXNAME six_point_texture_names[1] = { { six_point_p_exp_texture_name, 0x0u, 0x0u } };

NJS_TEXLIST six_point_texture_list = {
#include "assets/stg48D/six_point_texture_list.inc"
    six_point_texture_list_fields_0(six_point_texture_names)
};

Float six_point_drag =
ASSET_six_point_drag
;

Float six_point_bounce =
ASSET_six_point_bounce
;

Float six_point_gravity =
ASSET_six_point_gravity
;

Float six_point_size =
ASSET_six_point_size
;

char six_point_name[12] __attribute__((aligned(4))) = "SpSparkExec";

char hidden_base_2p_tsuchi_yama_texture_name[12] __attribute__((aligned(4))) = "tsuchi_yama";

NJS_TEXNAME hidden_base_2p_tsuchi_yama_texture_name_record[1] = {
#include "assets/stg48D/hidden_base_2p_consumer_assets_101018_101070_texture_names.inc"
    { hidden_base_2p_consumer_assets_101018_101070_texture_names_fields_0(hidden_base_2p_tsuchi_yama_texture_name) },
};

NJS_TEXLIST hiddenbase_2p_six_point_texture_list_2 = {
#include "assets/stg48D/hidden_base_2p_consumer_assets_101018_101070_texture_list.inc"
    hidden_base_2p_consumer_assets_101018_101070_texture_list_fields_0(hidden_base_2p_tsuchi_yama_texture_name_record)
};

#include "assets/stg48D/activation_and_spinni.inc"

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
#include "include/chao/shared/al_particle_gc_local.h"





extern s32 ActivationDriftingParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 late_UpdateParticleDefault(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern NJS_TEXLIST hiddenbase_2p_six_point_texture_list_2;

GC_FLOAT_PHASE_INITIAL hidden_base_2p_activation_and_spinning_particles_gc_float_phase_initial = {
    0, 1.0f, { 0.0f, 0.0f, 0.0f }, 0xFF4C7F7Fu,
    0.0f, 16384, { 0.0f, 0.0f, 0.0f }, 0, NULL, 0u, 0.0f
};

AL_PARTICLE_GC_DESCRIPTOR SpinningParticleDescriptor = {
    0x2u, &hiddenbase_2p_six_point_texture_list_2, 0, 1,
    0.0166666675f, 0.980000019f, -0.119999997f, -0.00100000005f,
    late_UpdateParticleDefault, 0.0f, &hidden_base_2p_activation_and_spinning_particles_gc_float_phase_initial, 0u, NULL, NULL,
};

char TextureNameSikake3732[13] __attribute__((aligned(8))) = "sikake_37_32";

NJS_TEXNAME hidden_base_2p_activation_and_spinning_particles_texture_names[1] = {
    { TextureNameSikake3732, 0x0u, 0x0u },
};

NJS_TEXLIST ActivationTrailTextures = {
#include "assets/stg48D/ActivationTrailTextures.inc"
    ActivationTrailTextures_fields_0(hidden_base_2p_activation_and_spinning_particles_texture_names)
};

Float ActivationTrailDecay =
ASSET_ActivationTrailDecay
;

Float ActivationTrailRotateY =
ASSET_ActivationTrailRotateY
;

Float ActivationTrailRotateX =
ASSET_ActivationTrailRotateX
;

Float ActivationTrailRotateZ =
ASSET_ActivationTrailRotateZ
;

f32 ActivationTrailSizeDecay =
ASSET_ActivationTrailSizeDecay
;

f32 ActivationTrailMinimumSpeed =
ASSET_ActivationTrailMinimumSpeed
;

f32 ActivationTrailSpread =
ASSET_ActivationTrailSpread
;

u32 ActivationTrailPasses =
ASSET_ActivationTrailPasses
;

char ActivationTrailTaskName[11] __attribute__((aligned(4))) = "WpHoleExec";

AL_PARTICLE_GC_DESCRIPTOR ActivationDriftingStyle = {
    1, &ActivationTrailTextures, 0, 1,
    0.0f, 0.975f, 0.0018f, -0.002f,
    ActivationDriftingParticleUpdate, 75000.0f, NULL, 0, NULL, NULL,
};

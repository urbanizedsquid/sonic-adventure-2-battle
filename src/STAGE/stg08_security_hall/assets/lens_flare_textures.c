#include "assets/stg08D/lens_flare_textures.inc"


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
#include "samt/ninja/njcommon.h"
#include "samt/ninja/njtexture.h"
#include "include/chao/shared/al_particle_gc_local.h"
#include "samt/sonic/c_colli.h"



typedef struct {
    Sint32 textureIndex;
    Float offsetRatio;
    Float scale;
    Float scaleFalloff;
    Float alpha;
    Float priority;
} GC_LENS_FLARE;
typedef struct GC_FLUTTER_PARTICLE GC_FLUTTER_PARTICLE;
typedef struct {
    Angle angle; f32 size; NJS_POINT3 position; u32 color;
    f32 animationFrame; Angle tilt; NJS_VECTOR velocity;
    Angle angularVelocity; GC_FLUTTER_PARTICLE *next; u32 flags;
    f32 oscillationPhase;
} GC_FLUTTER_INITIAL;

extern s32 FlutterParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 FlutterParticleUpdateFading(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern NJS_TEXLIST gLensTextureList;
extern NJS_TEXLIST security_hall_model_resources_texture_list_1;

NJS_TEXANIM security_hall_lens_flare_textures_texture_animation[8] = {
ASSET_security_hall_lens_flare_textures_texture_animation
};

NJS_SPRITE gLensSprite = {
#include "assets/stg08D/gLensSprite.inc"
    gLensSprite_fields_0(&gLensTextureList, security_hall_lens_flare_textures_texture_animation)
};

GC_LENS_FLARE gLensFlareDefinitions[11] = {
ASSET_gLensFlareDefinitions
};

task *FogZoneTasks[7] = { NULL, NULL, NULL, NULL, NULL, NULL, NULL };

Uint32 security_hall_ring_seed_color[2] __attribute__((aligned(8))) = {
ASSET_security_hall_ring_seed_color
};

f32 security_hall_ring_seed_drag =
ASSET_lbl_8_data_53020
;

f32 security_hall_ring_seed_bounce =
ASSET_lbl_8_data_53024
;

f32 security_hall_ring_seed_gravity =
ASSET_lbl_8_data_53028
;

char RingSeedTaskName[12] __attribute__((aligned(4))) = "LnSparkExec";

GC_FLUTTER_INITIAL security_hall_lens_flare_textures_gc_flutter_initial_records = {
    0, 1.0f, { 0.0f, 0.0f, 0.0f }, 0xB0080810u,
    0.0f, 16384, { 0.0f, 0.0f, 0.0f },
    0, NULL, 0x00000000u, 0.0f
};

AL_PARTICLE_GC_DESCRIPTOR FlutterParticleFadingStyle = {
    2,&security_hall_model_resources_texture_list_1,0,8,0.11f,0.98f,0.0065f,0.03f,
    FlutterParticleUpdateFading,75000.0f,&security_hall_lens_flare_textures_gc_flutter_initial_records,0,NULL,NULL
};

AL_PARTICLE_GC_DESCRIPTOR FlutterParticleStyle = {
    2,&security_hall_model_resources_texture_list_1,0,8,0.06f,0.98f,-0.001f,0.05f,
    FlutterParticleUpdate,22500.0f,&security_hall_lens_flare_textures_gc_flutter_initial_records,0,NULL,NULL
};

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include <stddef.h>

extern char dry_lagoon_flame01_label[8];
extern char dry_lagoon_flame02_label[8];
extern char dry_lagoon_flame03_label[8];
extern char dry_lagoon_flame04_label[8];
extern char dry_lagoon_flame05_label[8];
extern char dry_lagoon_flame06_label[8];
extern char dry_lagoon_flame07_label[8];
extern char dry_lagoon_flame08_label[8];
extern char dry_lagoon_flame09_label[8];
extern char dry_lagoon_flame10_label[8];
extern NJS_TEXNAME dry_lagoon_stage_texture_names_39[10];
extern NJS_TEXLIST dry_lagoon_stage_texture_lists_39;

char dry_lagoon_flame01_label[8] ATTRIBUTE_ALIGN(4) = "flame01";

char dry_lagoon_flame02_label[8] ATTRIBUTE_ALIGN(4) = "flame02";

char dry_lagoon_flame03_label[8] ATTRIBUTE_ALIGN(4) = "flame03";

char dry_lagoon_flame04_label[8] ATTRIBUTE_ALIGN(4) = "flame04";

char dry_lagoon_flame05_label[8] ATTRIBUTE_ALIGN(4) = "flame05";

char dry_lagoon_flame06_label[8] ATTRIBUTE_ALIGN(4) = "flame06";

char dry_lagoon_flame07_label[8] ATTRIBUTE_ALIGN(4) = "flame07";

char dry_lagoon_flame08_label[8] ATTRIBUTE_ALIGN(4) = "flame08";

char dry_lagoon_flame09_label[8] ATTRIBUTE_ALIGN(4) = "flame09";

char dry_lagoon_flame10_label[8] ATTRIBUTE_ALIGN(4) = "flame10";

NJS_TEXNAME dry_lagoon_stage_texture_names_39[10] = {
#include "assets/stg18D/dry_lagoon_stage_texture_names_39.inc"
    { dry_lagoon_stage_texture_names_39_fields_0(dry_lagoon_flame01_label) },
    { dry_lagoon_stage_texture_names_39_fields_1(dry_lagoon_flame02_label) },
    { dry_lagoon_stage_texture_names_39_fields_2(dry_lagoon_flame03_label) },
    { dry_lagoon_stage_texture_names_39_fields_3(dry_lagoon_flame04_label) },
    { dry_lagoon_stage_texture_names_39_fields_4(dry_lagoon_flame05_label) },
    { dry_lagoon_stage_texture_names_39_fields_5(dry_lagoon_flame06_label) },
    { dry_lagoon_stage_texture_names_39_fields_6(dry_lagoon_flame07_label) },
    { dry_lagoon_stage_texture_names_39_fields_7(dry_lagoon_flame08_label) },
    { dry_lagoon_stage_texture_names_39_fields_8(dry_lagoon_flame09_label) },
    { dry_lagoon_stage_texture_names_39_fields_9(dry_lagoon_flame10_label) },
};

NJS_TEXLIST dry_lagoon_stage_texture_lists_39 = {
#include "assets/stg18D/dry_lagoon_stage_texture_lists_39.inc"
    dry_lagoon_stage_texture_lists_39_fields_0(dry_lagoon_stage_texture_names_39)
};

typedef char NJS_TEXNAMESize[(sizeof(NJS_TEXNAME) == 12) ? 1 : -1];

typedef char NJS_TEXLISTSize[(sizeof(NJS_TEXLIST) == 8) ? 1 : -1];

#include <include/chao/shared/al_particle_gc_local.h>

s32 FallingParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR FallingParticleStyle = {
    1, &dry_lagoon_stage_texture_lists_39, 0, 10,
    0.5f, 0.96f, 0.04f, 0.22f,
    FallingParticleUpdate, 75000.0f, NULL, 0, NULL, NULL,
};

#include "assets/stg18D/explosion_textures.inc"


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

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv

extern char dry_lagoon_exp01_label[6];
extern char dry_lagoon_exp02_label[6];
extern char dry_lagoon_exp03_label[6];
extern char dry_lagoon_exp04_label[6];
extern char dry_lagoon_exp05_label[6];
extern char dry_lagoon_exp06_label[6];
extern char dry_lagoon_exp07_label[6];
extern char dry_lagoon_exp08_label[6];
extern NJS_TEXNAME dry_lagoon_shared_explosion_textures_texture_names_1[8];
extern NJS_TEXLIST dry_lagoon_explosion_textures_texture_lists;

char dry_lagoon_exp01_label[6] __attribute__((aligned(4))) = "exp01";

char dry_lagoon_exp02_label[6] __attribute__((aligned(4))) = "exp02";

char dry_lagoon_exp03_label[6] __attribute__((aligned(4))) = "exp03";

char dry_lagoon_exp04_label[6] __attribute__((aligned(4))) = "exp04";

char dry_lagoon_exp05_label[6] __attribute__((aligned(4))) = "exp05";

char dry_lagoon_exp06_label[6] __attribute__((aligned(4))) = "exp06";

char dry_lagoon_exp07_label[6] __attribute__((aligned(4))) = "exp07";

char dry_lagoon_exp08_label[6] __attribute__((aligned(4))) = "exp08";

NJS_TEXNAME dry_lagoon_shared_explosion_textures_texture_names_1[8] = {
#include "assets/Boss_GolemD/shared_explosion_textures_texture_names_1.inc"
    { shared_explosion_textures_texture_names_1_fields_0(dry_lagoon_exp01_label) },
    { shared_explosion_textures_texture_names_1_fields_1(dry_lagoon_exp02_label) },
    { shared_explosion_textures_texture_names_1_fields_2(dry_lagoon_exp03_label) },
    { shared_explosion_textures_texture_names_1_fields_3(dry_lagoon_exp04_label) },
    { shared_explosion_textures_texture_names_1_fields_4(dry_lagoon_exp05_label) },
    { shared_explosion_textures_texture_names_1_fields_5(dry_lagoon_exp06_label) },
    { shared_explosion_textures_texture_names_1_fields_6(dry_lagoon_exp07_label) },
    { shared_explosion_textures_texture_names_1_fields_7(dry_lagoon_exp08_label) },
};

NJS_TEXLIST dry_lagoon_explosion_textures_texture_lists = {
#include "assets/Boss_GolemD/shared_explosion_textures_texture_lists_1.inc"
    shared_explosion_textures_texture_lists_1_fields_0(dry_lagoon_shared_explosion_textures_texture_names_1)
};

#include <include/chao/shared/al_particle_gc_local.h>

s32 FlashParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR FlashParticleStyle = {
    0x101u, &dry_lagoon_explosion_textures_texture_lists, 0, 8,
    0.4f, 1.0f, 0.0f, 0.0f,
    FlashParticleUpdate, 75000.0f, NULL, 0, NULL, NULL,
};

char FlashManagerName[13] __attribute__((aligned(4))) = "FlashManager";
NJS_VECTOR FlashBurstHookData = {
ASSET_FlashBurstHookData
};

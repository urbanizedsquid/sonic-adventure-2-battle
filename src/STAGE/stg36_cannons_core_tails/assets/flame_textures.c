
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

char cannons_core_tails_flame_textures_flame01_name[8] __attribute__((aligned(4))) = "flame01";
char cannons_core_tails_flame_textures_flame02_name[8] __attribute__((aligned(4))) = "flame02";
char cannons_core_tails_flame_textures_flame03_name[8] __attribute__((aligned(4))) = "flame03";
extern char cannons_core_tails_flame_textures_flame04_name[8];
extern char cannons_core_tails_flame_textures_flame05_name[8];
extern char cannons_core_tails_flame_textures_flame06_name[8];
extern char cannons_core_tails_flame_textures_flame07_name[8];
extern char cannons_core_tails_flame_textures_flame08_name[8];
extern char cannons_core_tails_flame_textures_flame09_name[8];
extern char cannons_core_tails_flame_textures_flame10_name[8];
extern NJS_TEXNAME cannons_core_tails_flame_textures_texture_names[10];
extern NJS_TEXLIST cannons_core_tails_flame_textures_texture_list;

char cannons_core_tails_flame_textures_flame04_name[8] __attribute__((aligned(4))) = "flame04";

char cannons_core_tails_flame_textures_flame05_name[8] __attribute__((aligned(4))) = "flame05";

char cannons_core_tails_flame_textures_flame06_name[8] __attribute__((aligned(4))) = "flame06";

char cannons_core_tails_flame_textures_flame07_name[8] __attribute__((aligned(4))) = "flame07";

char cannons_core_tails_flame_textures_flame08_name[8] __attribute__((aligned(4))) = "flame08";

char cannons_core_tails_flame_textures_flame09_name[8] __attribute__((aligned(4))) = "flame09";

char cannons_core_tails_flame_textures_flame10_name[8] __attribute__((aligned(4))) = "flame10";

NJS_TEXNAME cannons_core_tails_flame_textures_texture_names[10] = {
#include "assets/stg36D/cannons_core_tails_flame_textures_texture_names.inc"
    { cannons_core_tails_flame_textures_texture_names_fields_0(cannons_core_tails_flame_textures_flame01_name) },
    { cannons_core_tails_flame_textures_texture_names_fields_1(cannons_core_tails_flame_textures_flame02_name) },
    { cannons_core_tails_flame_textures_texture_names_fields_2(cannons_core_tails_flame_textures_flame03_name) },
    { cannons_core_tails_flame_textures_texture_names_fields_3(cannons_core_tails_flame_textures_flame04_name) },
    { cannons_core_tails_flame_textures_texture_names_fields_4(cannons_core_tails_flame_textures_flame05_name) },
    { cannons_core_tails_flame_textures_texture_names_fields_5(cannons_core_tails_flame_textures_flame06_name) },
    { cannons_core_tails_flame_textures_texture_names_fields_6(cannons_core_tails_flame_textures_flame07_name) },
    { cannons_core_tails_flame_textures_texture_names_fields_7(cannons_core_tails_flame_textures_flame08_name) },
    { cannons_core_tails_flame_textures_texture_names_fields_8(cannons_core_tails_flame_textures_flame09_name) },
    { cannons_core_tails_flame_textures_texture_names_fields_9(cannons_core_tails_flame_textures_flame10_name) },
};

NJS_TEXLIST cannons_core_tails_flame_textures_texture_list = {
#include "assets/stg36D/cannons_core_tails_flame_textures_texture_list.inc"
    cannons_core_tails_flame_textures_texture_list_fields_0(cannons_core_tails_flame_textures_texture_names)
};

#include "include/chao/shared/al_particle_gc_local.h"

extern NJS_TEXLIST cannons_core_tails_flame_textures_texture_list;
s32 FallingParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR FallingParticleStyle = {
    1, &cannons_core_tails_flame_textures_texture_list, 0, 10,
    0.5f, 0.96f, 0.04f, 0.22f,
    FallingParticleUpdate, 75000.0f, NULL, 0, NULL, NULL,
};

char shared_explosion_textures_archive_name_exp01[6] __attribute__((aligned(4))) = "exp01";
char shared_explosion_textures_archive_name_exp02[6] __attribute__((aligned(4))) = "exp02";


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

extern char shared_explosion_textures_archive_name_exp01[6];
extern char shared_explosion_textures_archive_name_exp02[6];
extern char shared_explosion_textures_archive_name_exp03[6];
extern char shared_explosion_textures_archive_name_exp04[6];
extern char shared_explosion_textures_archive_name_exp05[6];
extern char shared_explosion_textures_archive_name_exp06[6];
extern char shared_explosion_textures_archive_name_exp07[6];
extern char shared_explosion_textures_archive_name_exp08[6];
extern NJS_TEXNAME shared_explosion_textures_texture_names_3[8];
extern NJS_TEXLIST shared_explosion_textures_texture_lists_3;

char shared_explosion_textures_archive_name_exp03[6] __attribute__((aligned(4))) = "exp03";

char shared_explosion_textures_archive_name_exp04[6] __attribute__((aligned(4))) = "exp04";

char shared_explosion_textures_archive_name_exp05[6] __attribute__((aligned(4))) = "exp05";

char shared_explosion_textures_archive_name_exp06[6] __attribute__((aligned(4))) = "exp06";

char shared_explosion_textures_archive_name_exp07[6] __attribute__((aligned(4))) = "exp07";

char shared_explosion_textures_archive_name_exp08[6] __attribute__((aligned(4))) = "exp08";

NJS_TEXNAME shared_explosion_textures_texture_names_3[8] = {
#include "assets/stg03D/shared_explosion_textures_texture_names_3.inc"
    { shared_explosion_textures_texture_names_3_fields_0(shared_explosion_textures_archive_name_exp01) },
    { shared_explosion_textures_texture_names_3_fields_1(shared_explosion_textures_archive_name_exp02) },
    { shared_explosion_textures_texture_names_3_fields_2(shared_explosion_textures_archive_name_exp03) },
    { shared_explosion_textures_texture_names_3_fields_3(shared_explosion_textures_archive_name_exp04) },
    { shared_explosion_textures_texture_names_3_fields_4(shared_explosion_textures_archive_name_exp05) },
    { shared_explosion_textures_texture_names_3_fields_5(shared_explosion_textures_archive_name_exp06) },
    { shared_explosion_textures_texture_names_3_fields_6(shared_explosion_textures_archive_name_exp07) },
    { shared_explosion_textures_texture_names_3_fields_7(shared_explosion_textures_archive_name_exp08) },
};

NJS_TEXLIST shared_explosion_textures_texture_lists_3 = {
#include "assets/stg03D/shared_explosion_textures_texture_lists_3.inc"
    shared_explosion_textures_texture_lists_3_fields_0(shared_explosion_textures_texture_names_3)
};


#include "assets/stg44D/flash_particle_and_burst_settings.inc"

#include "samt/core.h"

#define __cdecl

#include "OBJECT/particle_gc_phase_local.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"
#include "samt/ninja/njcommon.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njtexture.h"
#include <stddef.h>

extern NJS_TEXLIST shared_explosion_textures_texture_lists_3;
extern s32 FlashParticleUpdate(const GC_FLOAT_PHASE_STYLE *, GC_FLOAT_PHASE_PARTICLE *);

GC_FLOAT_PHASE_STYLE FlashParticleStyle = {
    0x101u, &shared_explosion_textures_texture_lists_3, 0u, 8u,
    0.400000006f, 1.0f, 0.0f, 0.0f,
    FlashParticleUpdate, 75000.0f, 0, 0, 0, 0
};

char FlashManagerName[13] __attribute__((aligned(4))) = "FlashManager";

NJS_VECTOR FlashBurstHookData = {
ASSET_FlashBurstHookData
};

NJS_VECTOR FlashHookDataRecord = {
ASSET_FlashHookDataRecord
};

char cannons_core_tails_item_icon_textures_itemp_10ring_texture_name[] = {
ASSET_mad_space_scene_itemp_10ring_texture_name
};

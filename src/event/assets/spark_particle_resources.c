#include "assets/eventD/spark_particle_resources.inc"

#include <include/chao/shared/al_particle_gc_local.h>

#include <common/spark_particle.h>

char Kiran01TextureName[] = {
ASSET_Kiran01TextureName
};
char Kiran02TextureName[] = {
ASSET_Kiran02TextureName
};
char Kiran03TextureName[] = {
ASSET_Kiran03TextureName
};
char Kiran04TextureName[] = {
ASSET_Kiran04TextureName
};

NJS_TEXNAME event_spark_particle_texture_names[4] = {
#include "assets/eventD/event_spark_particle_texture_names.inc"
    { event_spark_particle_texture_names_fields_0(Kiran01TextureName) },
    { event_spark_particle_texture_names_fields_1(Kiran02TextureName) },
    { event_spark_particle_texture_names_fields_2(Kiran03TextureName) },
    { event_spark_particle_texture_names_fields_3(Kiran04TextureName) },
};
NJS_TEXLIST event_spark_particle_texture_list = {
#include "assets/eventD/event_spark_particle_texture_list.inc"
    event_spark_particle_texture_list_fields_0(event_spark_particle_texture_names)
};

AL_PARTICLE_GC_DESCRIPTOR SparkParticleStyle = {
    1, &event_spark_particle_texture_list, 0, 4, 0.07f, 0.98f, -0.01f, 0.005f,
    SparkParticleUpdate, 40000.0f, NULL, 0, NULL, NULL,
};

#include "assets/eventD/lens_flare_textures.inc"

#include <event/lens_flare_private.h>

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

NJS_TEXANIM event_lens_flare_textures_texture_animation_values[8] = {
ASSET_event_lens_flare_textures_texture_animation_values
};

NJS_SPRITE event_lens_flare_textures_njs_sprite = {
#include "assets/eventD/event_lens_flare_textures_njs_sprite.inc"
    event_lens_flare_textures_njs_sprite_fields_0(&gLensTextureList, event_lens_flare_textures_texture_animation_values)
};

FlareElement EventGLensFlareDefinitions[11] = {
ASSET_EventGLensFlareDefinitions
};

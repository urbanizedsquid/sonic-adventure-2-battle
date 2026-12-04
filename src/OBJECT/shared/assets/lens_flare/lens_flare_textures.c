#include "assets/stg45D/spark_particle_resources.inc"

#include <include/chao/shared/al_particle_gc_local.h>
#include <common/spark_particle.h>

char TextureNameKiran01[8] = {
ASSET_TextureNameKiran01
};
char TextureNameKiran02[8] = {
ASSET_TextureNameKiran02
};
char TextureNameKiran03[8] = {
ASSET_TextureNameKiran03
};
char TextureNameKiran04[8] = {
ASSET_TextureNameKiran04
};

NJS_TEXNAME sand_ocean_2p_spark_particle_texture_names[4] = {
#include "assets/stg45D/sand_ocean_2p_spark_particle_texture_names.inc"
    { sand_ocean_2p_spark_particle_texture_names_fields_0(TextureNameKiran01) },
    { sand_ocean_2p_spark_particle_texture_names_fields_1(TextureNameKiran02) },
    { sand_ocean_2p_spark_particle_texture_names_fields_2(TextureNameKiran03) },
    { sand_ocean_2p_spark_particle_texture_names_fields_3(TextureNameKiran04) },
};

NJS_TEXLIST sand_ocean_2p_spark_particle_texture_list = {
#include "assets/stg45D/sand_ocean_2p_spark_particle_texture_list.inc"
    sand_ocean_2p_spark_particle_texture_list_fields_0(sand_ocean_2p_spark_particle_texture_names)
};

AL_PARTICLE_GC_DESCRIPTOR SparkParticleStyle = {
    1, &sand_ocean_2p_spark_particle_texture_list, 0, 4, 0.07f, 0.98f, -0.01f, 0.005f,
    SparkParticleUpdate, 40000.0f, NULL, 0, NULL, NULL
};


#include "assets/stg06D/lens_flare_textures.inc"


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

extern char stg45_lens01_name[7];
extern char stg45_lens02_name[7];
extern char stg45_lens03_name[7];
extern char stg45_lens04_name[7];
extern char stg45_lens05_name[7];
extern char stg45_lens06_name[7];
extern char stg45_lens07_name[7];
extern char stg45_panlight_name[9];
extern NJS_TEXNAME stg45_g_lens_texture_list_pointer_table[8];
extern NJS_TEXLIST gLensTextureList;

char stg45_lens01_name[7] __attribute__((aligned(4))) = "lens01";

char stg45_lens02_name[7] __attribute__((aligned(4))) = "lens02";

char stg45_lens03_name[7] __attribute__((aligned(4))) = "lens03";

char stg45_lens04_name[7] __attribute__((aligned(4))) = "lens04";

char stg45_lens05_name[7] __attribute__((aligned(4))) = "lens05";

char stg45_lens06_name[7] __attribute__((aligned(4))) = "lens06";

char stg45_lens07_name[7] __attribute__((aligned(4))) = "lens07";

char stg45_panlight_name[9] __attribute__((aligned(4))) = "panlight";

NJS_TEXNAME stg45_g_lens_texture_list_pointer_table[8] = {
#include "assets/stg38D/shared_lens_flare_textures_texture_names_copy_1.inc"
    { shared_lens_flare_textures_texture_names_copy_1_fields_0(stg45_lens01_name) },
    { shared_lens_flare_textures_texture_names_copy_1_fields_1(stg45_lens02_name) },
    { shared_lens_flare_textures_texture_names_copy_1_fields_2(stg45_lens03_name) },
    { shared_lens_flare_textures_texture_names_copy_1_fields_3(stg45_lens04_name) },
    { shared_lens_flare_textures_texture_names_copy_1_fields_4(stg45_lens05_name) },
    { shared_lens_flare_textures_texture_names_copy_1_fields_5(stg45_lens06_name) },
    { shared_lens_flare_textures_texture_names_copy_1_fields_6(stg45_lens07_name) },
    { shared_lens_flare_textures_texture_names_copy_1_fields_7(stg45_panlight_name) },
};

NJS_TEXLIST gLensTextureList = {
#include "assets/stg38D/gLensTextureList.inc"
    gLensTextureList_fields_0(stg45_g_lens_texture_list_pointer_table)
};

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

NJS_TEXANIM stg45_lens_flare_textures_resource_storage[8] = {
ASSET_sky_rail_lens_flare_textures_texture_animation
};

NJS_SPRITE gLensSprite = {
#include "assets/stg06D/gLensSprite.inc"
    gLensSprite_fields_0(&gLensTextureList, stg45_lens_flare_textures_resource_storage)
};

GC_LENS_FLARE gLensFlareDefinitions[11] = {
ASSET_gLensFlareDefinitions
};

#include "samt/sonic/task.h"

task *FogZoneTasks[7] = { NULL, NULL, NULL, NULL, NULL, NULL, NULL };

Uint32 SandOcean2pRingSeedColor[2] __attribute__((aligned(8))) = {
ASSET_sky_rail_ring_seed_color
};

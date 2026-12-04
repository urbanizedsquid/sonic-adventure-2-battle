/* Sand Ocean uses the same flare sprites and fog task slots as Egg Quarters. */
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

extern char shared_lens_flare_textures_archive_name_lens01[7];
extern char shared_lens_flare_textures_archive_name_lens02[7];
extern char shared_lens_flare_textures_archive_name_lens03[7];
extern char shared_lens_flare_textures_archive_name_lens04[7];
extern char shared_lens_flare_textures_archive_name_lens05[7];
extern char shared_lens_flare_textures_archive_name_lens06[7];
extern char shared_lens_flare_textures_archive_name_lens07[7];
extern char shared_lens_flare_textures_archive_name_panlight[9];
extern NJS_TEXNAME shared_lens_flare_textures_texture_names[8];
extern NJS_TEXLIST gLensTextureList;

char shared_lens_flare_textures_archive_name_lens04[7] __attribute__((aligned(4))) = "lens04";

char shared_lens_flare_textures_archive_name_lens05[7] __attribute__((aligned(4))) = "lens05";

char shared_lens_flare_textures_archive_name_lens06[7] __attribute__((aligned(4))) = "lens06";

char shared_lens_flare_textures_archive_name_lens07[7] __attribute__((aligned(4))) = "lens07";

char shared_lens_flare_textures_archive_name_panlight[9] __attribute__((aligned(4))) = "panlight";

NJS_TEXNAME shared_lens_flare_textures_texture_names[8] = {
    { shared_lens_flare_textures_archive_name_lens01, 0x0u, 0x0u },
    { shared_lens_flare_textures_archive_name_lens02, 0x0u, 0x0u },
    { shared_lens_flare_textures_archive_name_lens03, 0x0u, 0x0u },
    { shared_lens_flare_textures_archive_name_lens04, 0x0u, 0x0u },
    { shared_lens_flare_textures_archive_name_lens05, 0x0u, 0x0u },
    { shared_lens_flare_textures_archive_name_lens06, 0x0u, 0x0u },
    { shared_lens_flare_textures_archive_name_lens07, 0x0u, 0x0u },
    { shared_lens_flare_textures_archive_name_panlight, 0x0u, 0x0u }
};

NJS_TEXLIST gLensTextureList = { shared_lens_flare_textures_texture_names, 8 };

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

NJS_TEXANIM sand_ocean_cannons_core_tails_lens_flare_textures_texture_animation_values[8] = {
ASSET_cannons_core_tails_lens_flare_textures_texture_animation_values
};

NJS_SPRITE gLensSprite = {
#include "assets/stg36D/gLensSprite.inc"
    gLensSprite_fields_0(&gLensTextureList, sand_ocean_cannons_core_tails_lens_flare_textures_texture_animation_values)
};

GC_LENS_FLARE gLensFlareDefinitions[11] = {
ASSET_gLensFlareDefinitions
};

#include <samt/sonic/task.h>

task *FogZoneTasks[7] = { NULL };

#include "samt/core.h"
#include "samt/shinobi/sg_xpt.h"

Uint32 sand_ocean_ring_seed_color[2] __attribute__((aligned(8))) = { 0xFF902000u, 0xFFFFA030u };

Float RingSeedDrag = 0.980000019f;

Float RingSeedBounce = 0.699999988f;

Float RingSeedGravity = 0.0799999982f;

char RingSeedTaskName[12] __attribute__((aligned(4))) = "LnSparkExec";

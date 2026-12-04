#include "assets/stg48D/lens_flare_textures.inc"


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
#include "include/chao/shared/al_particle_gc_local.h"

#include "samt/ninja/njcommon.h"
#include "samt/ninja/njtexture.h"
#include "samt/sonic/c_colli.h"

typedef struct {
    Sint32 textureIndex;
    Float offsetRatio;
    Float scale;
    Float scaleFalloff;
    Float alpha;
    Float priority;
} GC_LENS_FLARE;
size_assert(GC_LENS_FLARE, 24);
size_assert(NJS_SPRITE, 32);
size_assert(NJS_TEXANIM, 20);

extern NJS_TEXLIST gLensTextureList;

NJS_TEXANIM hidden_base_2p_lens_flare_textures_texture_animation_values[8] = {
ASSET_hidden_base_2p_lens_flare_textures_texture_animation_values
};

NJS_SPRITE gLensSprite = {
#include "assets/stg48D/gLensSprite.inc"
    gLensSprite_fields_0(&gLensTextureList, hidden_base_2p_lens_flare_textures_texture_animation_values)
};

GC_LENS_FLARE gLensFlareDefinitions[11] = {
ASSET_gLensFlareDefinitions
};

task *FogZoneTasks[7] = { NULL, NULL, NULL, NULL, NULL, NULL, NULL };

Uint32 hidden_base_2p_ring_seed_color[2] __attribute__((aligned(8))) = {
ASSET_lbl_48_data_100868
};

#include "src/OBJECT/shared/assets/collectible/rings/ring_seed_particle_settings.inc"

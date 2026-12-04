#include "assets/stg18D/lens_flare_textures.inc"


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

extern char dry_lagoon_lens01_label[7];
extern char dry_lagoon_lens02_label[7];
extern char dry_lagoon_lens03_label[7];
extern char dry_lagoon_lens04_label[7];
extern char dry_lagoon_lens05_label[7];
extern char dry_lagoon_lens06_label[7];
extern char dry_lagoon_lens07_label[7];
extern char dry_lagoon_panlight_text[9];
extern NJS_TEXNAME dry_lagoon_lens_flare_texture_names[8];
extern NJS_TEXLIST dry_lagoon_g_lens_texture_list;

char dry_lagoon_lens01_label[7] __attribute__((aligned(4))) = "lens01";

char dry_lagoon_lens02_label[7] __attribute__((aligned(4))) = "lens02";

char dry_lagoon_lens03_label[7] __attribute__((aligned(4))) = "lens03";

char dry_lagoon_lens04_label[7] __attribute__((aligned(4))) = "lens04";

char dry_lagoon_lens05_label[7] __attribute__((aligned(4))) = "lens05";

char dry_lagoon_lens06_label[7] __attribute__((aligned(4))) = "lens06";

char dry_lagoon_lens07_label[7] __attribute__((aligned(4))) = "lens07";

char dry_lagoon_panlight_text[9] __attribute__((aligned(4))) = "panlight";

NJS_TEXNAME dry_lagoon_lens_flare_texture_names[8] = {
#include "assets/stg38D/shared_lens_flare_textures_texture_names_copy_1.inc"
    { shared_lens_flare_textures_texture_names_copy_1_fields_0(dry_lagoon_lens01_label) },
    { shared_lens_flare_textures_texture_names_copy_1_fields_1(dry_lagoon_lens02_label) },
    { shared_lens_flare_textures_texture_names_copy_1_fields_2(dry_lagoon_lens03_label) },
    { shared_lens_flare_textures_texture_names_copy_1_fields_3(dry_lagoon_lens04_label) },
    { shared_lens_flare_textures_texture_names_copy_1_fields_4(dry_lagoon_lens05_label) },
    { shared_lens_flare_textures_texture_names_copy_1_fields_5(dry_lagoon_lens06_label) },
    { shared_lens_flare_textures_texture_names_copy_1_fields_6(dry_lagoon_lens07_label) },
    { shared_lens_flare_textures_texture_names_copy_1_fields_7(dry_lagoon_panlight_text) },
};

NJS_TEXLIST dry_lagoon_g_lens_texture_list = {
#include "assets/stg38D/gLensTextureList.inc"
    gLensTextureList_fields_0(dry_lagoon_lens_flare_texture_names)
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

NJS_TEXANIM dry_lagoon_lens_flare_textures_texture_animation[8] = {
ASSET_dry_lagoon_lens_flare_textures_texture_animation
};

NJS_SPRITE dry_lagoon_lens_flare_textures_sprite = {
#include "assets/stg18D/dry_lagoon_lens_flare_textures_sprite.inc"
    dry_lagoon_lens_flare_textures_sprite_fields_0(&dry_lagoon_g_lens_texture_list, dry_lagoon_lens_flare_textures_texture_animation)
};

GC_LENS_FLARE dry_lagoon_lens_flare_textures_gc_lens_flare_records[11] = {
ASSET_dry_lagoon_lens_flare_textures_gc_lens_flare_records
};

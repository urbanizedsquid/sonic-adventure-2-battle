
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

extern char shared_short_pyramid_lens_texture_name_lens01_label[7];
extern char shared_lens_flare_textures_archive_name_lens02[7];
extern char shared_lens_flare_textures_archive_name_lens03[7];
extern char shared_lens_flare_textures_archive_name_lens04[7];
extern char shared_lens_flare_textures_archive_name_lens05[7];
extern char shared_lens_flare_textures_archive_name_lens06[7];
extern char shared_lens_flare_textures_archive_name_lens07[7];
extern char shared_lens_flare_textures_archive_name_panlight[9];
extern NJS_TEXNAME gLensTextureList_texture_names[8];
extern NJS_TEXLIST gLensTextureList;

char shared_lens_flare_textures_archive_name_lens02[7] __attribute__((aligned(4))) = "lens02";

char shared_lens_flare_textures_archive_name_lens03[7] __attribute__((aligned(4))) = "lens03";

char shared_lens_flare_textures_archive_name_lens04[7] __attribute__((aligned(4))) = "lens04";

char shared_lens_flare_textures_archive_name_lens05[7] __attribute__((aligned(4))) = "lens05";

char shared_lens_flare_textures_archive_name_lens06[7] __attribute__((aligned(4))) = "lens06";

char shared_lens_flare_textures_archive_name_lens07[7] __attribute__((aligned(4))) = "lens07";

char shared_lens_flare_textures_archive_name_panlight[9] __attribute__((aligned(4))) = "panlight";

NJS_TEXNAME gLensTextureList_texture_names[8] = {
    { shared_short_pyramid_lens_texture_name_lens01_label, 0x0u, 0x0u },
    { shared_lens_flare_textures_archive_name_lens02, 0x0u, 0x0u },
    { shared_lens_flare_textures_archive_name_lens03, 0x0u, 0x0u },
    { shared_lens_flare_textures_archive_name_lens04, 0x0u, 0x0u },
    { shared_lens_flare_textures_archive_name_lens05, 0x0u, 0x0u },
    { shared_lens_flare_textures_archive_name_lens06, 0x0u, 0x0u },
    { shared_lens_flare_textures_archive_name_lens07, 0x0u, 0x0u },
    { shared_lens_flare_textures_archive_name_panlight, 0x0u, 0x0u }
};

NJS_TEXLIST gLensTextureList = { gLensTextureList_texture_names, 8 };

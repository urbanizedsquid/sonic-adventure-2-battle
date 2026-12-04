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

extern char eternal_engine_tsuchi_yama_text_2[12];
extern NJS_TEXNAME eternal_engine_tsuchi_yama_texture_names_texture_list_names[1];
extern NJS_TEXLIST eternal_engine_tsuchi_yama_texture_names_texture_list;

char eternal_engine_tsuchi_yama_text_2[12] __attribute__((aligned(4))) = "tsuchi_yama";

NJS_TEXNAME eternal_engine_tsuchi_yama_texture_names_texture_list_names[1] = {
#include "assets/stg24D/eternal_engine_tsuchi_yama_texture_names_texture_list_names.inc"
    { eternal_engine_tsuchi_yama_texture_names_texture_list_names_fields_0(eternal_engine_tsuchi_yama_text_2) },
};

NJS_TEXLIST eternal_engine_tsuchi_yama_texture_names_texture_list = {
#include "assets/stg24D/eternal_engine_tsuchi_yama_texture_names_texture_list.inc"
    eternal_engine_tsuchi_yama_texture_names_texture_list_fields_0(eternal_engine_tsuchi_yama_texture_names_texture_list_names)
};

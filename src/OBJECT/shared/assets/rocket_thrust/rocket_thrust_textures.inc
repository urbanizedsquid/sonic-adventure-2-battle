#if defined(ROCKET_THRUST_TEXTURES_IRON_GATE_2P)
char iron_gate_2p_rocket_thrust_texture_name_roketthrust01_name[14] __attribute__((aligned(4))) = "roketthrust01";

/* Use the original Stage58 rocket thrust texture names and list. */
#define shared_rocket_thrust_textures_roketthrust02_text stg58_roketthrust02_name
#define shared_rocket_thrust_textures_roketthrust03_text stg58_roketthrust03_name
#define shared_rocket_thrust_textures_roketthrust04_text stg58_roketthrust04_name
#define shared_rocket_thrust_textures_roketthrust05_text stg58_roketthrust05_name
#define shared_rocket_thrust_textures_roketthrust06_text stg58_roketthrust06_name
#define shared_rocket_thrust_textures_roketthrust07_text stg58_roketthrust07_name
#define shared_rocket_thrust_textures_roketthrust08_text stg58_roketthrust08_name
#define shared_rocket_thrust_textures_texture_names stg58_rocket_thrust_textures_pointer_table
#define iron_gate_rocket_thrust_textures_texture_lists iron_gate_2p_ginja_object_models_texture_list
#define sky_rail_roketthrust01_label_2 iron_gate_2p_rocket_thrust_texture_name_roketthrust01_name
/* Keep the Stage11 bindings for the shared provider. */
#define eternal_engine_rocket_thrust_textures_texture_list iron_gate_rocket_thrust_textures_texture_lists
#define eternal_engine_roketthrust01_label sky_rail_roketthrust01_label_2
#endif

#if defined(ROCKET_THRUST_ROCKET_THRUST_TEXTURES_SCOPED_BINDINGS)
#define eternal_engine_rocket_thrust_textures_texture_list iron_gate_rocket_thrust_textures_texture_lists
#define eternal_engine_roketthrust01_label sky_rail_roketthrust01_label_2
#endif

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
#include <stddef.h>

extern char eternal_engine_roketthrust01_label[14];
extern char shared_rocket_thrust_textures_roketthrust02_text[14];
extern char shared_rocket_thrust_textures_roketthrust03_text[14];
extern char shared_rocket_thrust_textures_roketthrust04_text[14];
extern char shared_rocket_thrust_textures_roketthrust05_text[14];
extern char shared_rocket_thrust_textures_roketthrust06_text[14];
extern char shared_rocket_thrust_textures_roketthrust07_text[14];
extern char shared_rocket_thrust_textures_roketthrust08_text[14];
extern NJS_TEXNAME shared_rocket_thrust_textures_texture_names[8];
extern NJS_TEXLIST eternal_engine_rocket_thrust_textures_texture_list;

char shared_rocket_thrust_textures_roketthrust02_text[14] __attribute__((aligned(4))) = "roketthrust02";

char shared_rocket_thrust_textures_roketthrust03_text[14] __attribute__((aligned(4))) = "roketthrust03";

char shared_rocket_thrust_textures_roketthrust04_text[14] __attribute__((aligned(4))) = "roketthrust04";

char shared_rocket_thrust_textures_roketthrust05_text[14] __attribute__((aligned(4))) = "roketthrust05";

char shared_rocket_thrust_textures_roketthrust06_text[14] __attribute__((aligned(4))) = "roketthrust06";

char shared_rocket_thrust_textures_roketthrust07_text[14] __attribute__((aligned(4))) = "roketthrust07";

char shared_rocket_thrust_textures_roketthrust08_text[14] __attribute__((aligned(4))) = "roketthrust08";

NJS_TEXNAME shared_rocket_thrust_textures_texture_names[8] = {
#include "assets/stg24D/shared_rocket_thrust_textures_texture_names.inc"
    { shared_rocket_thrust_textures_texture_names_fields_0(eternal_engine_roketthrust01_label) },
    { shared_rocket_thrust_textures_texture_names_fields_1(shared_rocket_thrust_textures_roketthrust02_text) },
    { shared_rocket_thrust_textures_texture_names_fields_2(shared_rocket_thrust_textures_roketthrust03_text) },
    { shared_rocket_thrust_textures_texture_names_fields_3(shared_rocket_thrust_textures_roketthrust04_text) },
    { shared_rocket_thrust_textures_texture_names_fields_4(shared_rocket_thrust_textures_roketthrust05_text) },
    { shared_rocket_thrust_textures_texture_names_fields_5(shared_rocket_thrust_textures_roketthrust06_text) },
    { shared_rocket_thrust_textures_texture_names_fields_6(shared_rocket_thrust_textures_roketthrust07_text) },
    { shared_rocket_thrust_textures_texture_names_fields_7(shared_rocket_thrust_textures_roketthrust08_text) },
};

NJS_TEXLIST eternal_engine_rocket_thrust_textures_texture_list = {
#include "assets/stg24D/eternal_engine_rocket_thrust_textures_texture_list.inc"
    eternal_engine_rocket_thrust_textures_texture_list_fields_0(shared_rocket_thrust_textures_texture_names)
};

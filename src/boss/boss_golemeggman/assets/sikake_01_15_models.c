/* Use the published sikake 01 15 models with the Egg Golem bindings. */

#include "assets/boss_bigbogyD/sikake_01_15_models.inc"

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
/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"
/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#include <OBJECT/chunk_geometry.h>
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[64];
    Uint32 end;
} CnkNormalStream64;
extern char egg_golem_eggman_sikake_01_128_label_4[14];
extern char egg_golem_eggman_sikake_15_64_label_2[13];
extern NJS_TEXNAME egg_golem_eggman_shared_sikake_01_15_models_texture_names[2];
extern Sint16 egg_golem_eggman_sikake_01_15_models_resource_payload[554];
extern CnkNormalStream64 egg_golem_eggman_shared_sikake_01_15_models_vertex_commands;
extern NJS_CNK_MODEL pipe_model;
extern NJS_TEXLIST pipe_tex;

char egg_golem_eggman_sikake_01_128_label_4[14] __attribute__((aligned(4))) = "sikake_01_128";

char egg_golem_eggman_sikake_15_64_label_2[13] __attribute__((aligned(4))) = "sikake_15_64";

NJS_TEXNAME egg_golem_eggman_shared_sikake_01_15_models_texture_names[2] = {
#include "assets/boss_bigbogyD/shared_sikake_01_15_models_texture_names.inc"
    { shared_sikake_01_15_models_texture_names_fields_0(egg_golem_eggman_sikake_01_128_label_4) },
    { shared_sikake_01_15_models_texture_names_fields_1(egg_golem_eggman_sikake_15_64_label_2) },
};

NJS_TEXLIST pipe_tex = {
#include "assets/boss_bigbogyD/pipe_tex.inc"
    pipe_tex_fields_0(egg_golem_eggman_shared_sikake_01_15_models_texture_names)
};

Sint16 egg_golem_eggman_sikake_01_15_models_resource_payload[554] = {
ASSET_shared_sikake_01_15_models_signed_halfwords
};

CnkNormalStream64 egg_golem_eggman_shared_sikake_01_15_models_vertex_commands = {
ASSET_shared_sikake_01_15_models_vertex_commands
};

NJS_CNK_MODEL pipe_model = {
#include "assets/boss_bigbogyD/pipe_model.inc"
    pipe_model_fields_0((Sint32*)&egg_golem_eggman_shared_sikake_01_15_models_vertex_commands, egg_golem_eggman_sikake_01_15_models_resource_payload)
};


#include "assets/Boss_GolemED/chao_pipe_setti.inc"

#include <samt/core.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/c_colli/ccl_info.h>

extern NJS_TEXLIST pipe_tex;

NJS_POINT3 pipe_src_point = {
ASSET_pipe_src_point
};

NJS_TEXLIST *egg_golem_eggman_chao_pipe_settings_texture_lists[2] = {
#include "assets/Boss_GolemED/egg_golem_eggman_chao_pipe_settings_texture_lists.inc"
    egg_golem_eggman_chao_pipe_settings_texture_lists_fields_0(&pipe_tex),
};

CCL_INFO pipe_colli_info[1] = {
ASSET_pipe_colli_info
};

#if defined(SIKAKE_01_15_MODELS_VARIANT_STG00_BASIC_TEST)
#include "assets/stg00D/sikake_01_15_models.inc"
#endif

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
extern char shared_sikake_01_15_models_sikake_01_128_texture_name[14];
extern char shared_sikake_01_15_models_sikake_15_64_texture_name[13];
extern NJS_TEXNAME shared_sikake_01_15_models_texture_names[2];
extern Sint16 shared_sikake_01_15_models_signed_halfwords[554];
extern CnkNormalStream64 shared_sikake_01_15_models_vertex_commands;
extern NJS_CNK_MODEL pipe_model;
extern NJS_TEXLIST pipe_tex;

char shared_sikake_01_15_models_sikake_01_128_texture_name[14] __attribute__((aligned(4))) = "sikake_01_128";

char shared_sikake_01_15_models_sikake_15_64_texture_name[13] __attribute__((aligned(4))) = "sikake_15_64";

NJS_TEXNAME shared_sikake_01_15_models_texture_names[2] = {
#include "assets/boss_bigbogyD/shared_sikake_01_15_models_texture_names.inc"
    { shared_sikake_01_15_models_texture_names_fields_0(shared_sikake_01_15_models_sikake_01_128_texture_name) },
    { shared_sikake_01_15_models_texture_names_fields_1(shared_sikake_01_15_models_sikake_15_64_texture_name) },
};

NJS_TEXLIST pipe_tex = {
#include "assets/boss_bigbogyD/pipe_tex.inc"
    pipe_tex_fields_0(shared_sikake_01_15_models_texture_names)
};

Sint16 shared_sikake_01_15_models_signed_halfwords[554] = {
ASSET_shared_sikake_01_15_models_signed_halfwords
};

CnkNormalStream64 shared_sikake_01_15_models_vertex_commands = {
ASSET_shared_sikake_01_15_models_vertex_commands
};

NJS_CNK_MODEL pipe_model = {
#include "assets/boss_bigbogyD/pipe_model.inc"
    pipe_model_fields_0((Sint32*)&shared_sikake_01_15_models_vertex_commands, shared_sikake_01_15_models_signed_halfwords)
};

#if defined(SIKAKE_01_15_MODELS_VARIANT_STG00_BASIC_TEST)
#include "samt/sonic/c_colli/ccl_info.h"

NJS_VECTOR pipe_src_point = {
ASSET_pipe_src_point
};
NJS_TEXLIST *basic_test_sikake_01_15_models_texture_lists[2] = {
#include "assets/stg00D/basic_test_sikake_01_15_models_texture_lists.inc"
    basic_test_sikake_01_15_models_texture_lists_fields_0(&pipe_tex),
};

CCL_INFO pipe_colli_info[1] = {
ASSET_pipe_colli_info
};
#endif

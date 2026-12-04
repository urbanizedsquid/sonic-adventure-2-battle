#include "assets/boss_bigbogyD/bombfire_model.inc"

#include "assets/boss_bigfootD/bombfire_model.inc"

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
#include "samt/sonic/set.h"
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
    CnkNormalVertex vertices[32];
    Uint32 end;
} CnkNormalStream32;
extern char shared_bombfire_model_bombfire_text[9];
extern NJS_TEXNAME shared_bombfire_model_texture_names[1];
extern NJS_TEXLIST groundMonitorBombfireTextureList;
extern Sint16 shared_bombfire_model_signed_halfwords_1[116];
extern CnkNormalStream32 shared_bombfire_model_vertex_commands;
extern NJS_CNK_MODEL shared_arena_runtime_settings_chunk_models;

char shared_bombfire_model_bombfire_text[9] __attribute__((aligned(4))) = "bombfire";

NJS_TEXNAME shared_bombfire_model_texture_names[1] = { { shared_bombfire_model_bombfire_text, 0x0u, 0x0u } };

NJS_TEXLIST groundMonitorBombfireTextureList = { shared_bombfire_model_texture_names, 1 };

Sint16 shared_bombfire_model_signed_halfwords_1[116] = {
ASSET_shared_bombfire_model_signed_halfwords_1
};

CnkNormalStream32 shared_bombfire_model_vertex_commands = {
ASSET_shared_bombfire_model_vertex_commands
};

NJS_CNK_MODEL shared_arena_runtime_settings_chunk_models = {
#include "assets/boss_bigfootD/arena_runtime_settings_chunk_models.inc"
    arena_runtime_settings_chunk_models_fields_0((Sint32*)&shared_bombfire_model_vertex_commands, shared_bombfire_model_signed_halfwords_1)
};


u32 shared_arena_runtime_settings_unsigned_words_1 =
ASSET_shared_arena_runtime_settings_unsigned_words_1
;
u32 shared_arena_runtime_settings_unsigned_words_2 =
ASSET_shared_arena_runtime_settings_unsigned_words_2
;

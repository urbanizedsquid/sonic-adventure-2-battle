#include "assets/stg09D/pipe_model_part_02.inc"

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
    CnkNormalVertex vertices[64];
    Uint32 end;
} CnkNormalStream64;
size_assert(CnkNormalStream64, 1548);
extern NJS_TEXNAME prison_lane_chao_key_collision_texture_names[2];
extern Sint16 shared_pipe_model_signed_halfwords[554];
extern CnkNormalStream64 shared_pipe_model_vertex_commands;
extern NJS_CNK_MODEL pipe_model;
extern NJS_TEXLIST pipe_tex;

NJS_TEXLIST pipe_tex = {
#include "assets/stg09D/pipe_tex.inc"
    pipe_tex_fields_0(prison_lane_chao_key_collision_texture_names)
};

Sint16 shared_pipe_model_signed_halfwords[554] = {
ASSET_shared_pipe_model_signed_halfwords
};

CnkNormalStream64 shared_pipe_model_vertex_commands = {
ASSET_shared_pipe_model_vertex_commands
};

NJS_CNK_MODEL pipe_model = {
#include "assets/stg09D/pipe_model.inc"
    pipe_model_fields_0((Sint32*)&shared_pipe_model_vertex_commands, shared_pipe_model_signed_halfwords)
};

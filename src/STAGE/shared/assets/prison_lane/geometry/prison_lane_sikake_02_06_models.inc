#include "assets/stg06D/sikake_02_06_models.inc"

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
size_assert(CnkNormalVertex, 24);
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[34];
    Uint32 end;
} CnkNormalStream34;
size_assert(CnkNormalStream34, 828);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[10];
    Uint32 end;
} CnkNormalStream10;
size_assert(CnkNormalStream10, 252);
extern char dash_pad_base_sikake_02_128_texture_name[14];
extern NJS_TEXNAME dash_pad_base_texture_names[1];
extern NJS_TEXLIST dash_pad_base_texture_list;
extern Sint16 dash_pad_base_polygon_list[334];
extern CnkNormalStream34 dash_pad_base_vertex_commands;
extern NJS_CNK_MODEL dash_pad_base_chunk_model;
extern char dash_pad_animated_sikake_06_64_texture_name[13];
extern NJS_TEXNAME dash_pad_animated_texture_names[1];
extern NJS_TEXLIST dash_pad_animated_texture_list;
extern Sint16 dash_pad_animated_polygon_list[44];
extern CnkNormalStream10 dash_pad_animated_vertex_commands;
extern NJS_CNK_MODEL dash_pad_animated_chunk_model;

char dash_pad_base_sikake_02_128_texture_name[14] __attribute__((aligned(4))) = "sikake_02_128";

NJS_TEXNAME dash_pad_base_texture_names[1] = { { dash_pad_base_sikake_02_128_texture_name, 0x0u, 0x0u } };

NJS_TEXLIST dash_pad_base_texture_list = { dash_pad_base_texture_names, 1 };

Sint16 dash_pad_base_polygon_list[334] = {
ASSET_shared_sikake_02_06_models_polygon_list_copy_1
};

CnkNormalStream34 dash_pad_base_vertex_commands = {
ASSET_shared_sikake_02_06_models_vertex_commands_copy_1
};

NJS_CNK_MODEL dash_pad_base_chunk_model = {
#include "assets/stg09D/sikake_02_06_models_chunk_models_copy_1.inc"
    sikake_02_06_models_chunk_models_copy_1_fields_0((Sint32*)&dash_pad_base_vertex_commands, dash_pad_base_polygon_list)
};

char dash_pad_animated_sikake_06_64_texture_name[13] __attribute__((aligned(4))) = "sikake_06_64";

NJS_TEXNAME dash_pad_animated_texture_names[1] = { { dash_pad_animated_sikake_06_64_texture_name, 0x0u, 0x0u } };

NJS_TEXLIST dash_pad_animated_texture_list = { dash_pad_animated_texture_names, 1 };

Sint16 dash_pad_animated_polygon_list[44] = {
ASSET_shared_sikake_02_06_models_polygon_list_copy_2
};

CnkNormalStream10 dash_pad_animated_vertex_commands = {
ASSET_shared_sikake_02_06_models_vertex_commands_copy_2
};

NJS_CNK_MODEL dash_pad_animated_chunk_model = {
#include "assets/stg09D/sikake_02_06_models_chunk_models_copy_2.inc"
    sikake_02_06_models_chunk_models_copy_2_fields_0((Sint32*)&dash_pad_animated_vertex_commands, dash_pad_animated_polygon_list)
};

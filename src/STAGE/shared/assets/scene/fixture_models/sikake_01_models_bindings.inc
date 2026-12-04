#include "assets/boss_bigfootD/sikake_01_models.inc"

#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)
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
    CnkNormalVertex vertices[9];
    Uint32 end;
} CnkNormalStream9;
size_assert(CnkNormalStream9, 228);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[50];
    Uint32 end;
} CnkNormalStream50;
size_assert(CnkNormalStream50, 1212);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;
size_assert(CnkNormalStream24, 588);
extern char shared_sikake_01_models_sikake_01_128_text[14];
extern NJS_TEXNAME shared_sikake_01_models_texture_names[1];
#include <common/bouncing_switch.h>
extern Sint16 shared_sikake_01_models_signed_halfwords_4[96];
extern CnkNormalStream9 shared_sikake_01_models_vertex_commands_1;

extern Sint16 shared_sikake_01_models_signed_halfwords_5[616];
extern CnkNormalStream50 shared_sikake_01_models_vertex_commands_2;

extern Sint16 shared_sikake_01_models_signed_halfwords_6[224];
extern CnkNormalStream24 shared_sikake_01_models_vertex_commands_3;

/* string. */
char shared_sikake_01_models_sikake_01_128_text[14] __attribute__((aligned(4))) = "sikake_01_128";

/* texture_names. */
NJS_TEXNAME shared_sikake_01_models_texture_names[1] = {
#include "assets/boss_bigfootD/shared_sikake_01_models_texture_names.inc"
    { shared_sikake_01_models_texture_names_fields_0(shared_sikake_01_models_sikake_01_128_text) },
};

/* texture_list. */
NJS_TEXLIST bouncingSwitchDrawTextureList = {
#include "assets/boss_bigfootD/shared_ginja_model_and_particle_settings_texture_lists_copy.inc"
    shared_ginja_model_and_particle_settings_texture_lists_copy_fields_0(shared_sikake_01_models_texture_names)
};

/* chunk_polygons. */
Sint16 shared_sikake_01_models_signed_halfwords_4[96] = {
ASSET_shared_sikake_01_models_signed_halfwords_4
};

/* chunk_vertices. */
CnkNormalStream9 shared_sikake_01_models_vertex_commands_1 = {
ASSET_shared_sikake_01_models_vertex_commands_1
};

/* model. */
NJS_CNK_MODEL bouncingSwitchCachedDetailModel = {
#include "assets/boss_bigfootD/shared_ginja_model_and_particle_settings_chunk_models_copy.inc"
    shared_ginja_model_and_particle_settings_chunk_models_copy_fields_0((Sint32*)&shared_sikake_01_models_vertex_commands_1, shared_sikake_01_models_signed_halfwords_4)
};

/* chunk_polygons. */
Sint16 shared_sikake_01_models_signed_halfwords_5[616] = {
ASSET_shared_sikake_01_models_signed_halfwords_5
};

/* chunk_vertices. */
CnkNormalStream50 shared_sikake_01_models_vertex_commands_2 = {
ASSET_shared_sikake_01_models_vertex_commands_2
};

/* model. */
NJS_CNK_MODEL BouncingSwitchPulsingChunkModel = {
#include "assets/boss_bigfootD/shared_pressure_switch_chunk_models_copy_1.inc"
    shared_pressure_switch_chunk_models_copy_1_fields_0((Sint32*)&shared_sikake_01_models_vertex_commands_2, shared_sikake_01_models_signed_halfwords_5)
};

/* chunk_polygons. */
Sint16 shared_sikake_01_models_signed_halfwords_6[224] = {
ASSET_shared_sikake_01_models_signed_halfwords_6
};

/* chunk_vertices. */
CnkNormalStream24 shared_sikake_01_models_vertex_commands_3 = {
ASSET_shared_sikake_01_models_vertex_commands_3
};

/* model. */
NJS_CNK_MODEL BouncingSwitchBaseChunkModel = {
#include "assets/boss_bigfootD/shared_pressure_switch_chunk_models_copy_2.inc"
    shared_pressure_switch_chunk_models_copy_2_fields_0((Sint32*)&shared_sikake_01_models_vertex_commands_3, shared_sikake_01_models_signed_halfwords_6)
};

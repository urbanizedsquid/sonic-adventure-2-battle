#include "assets/stg37D/bombfire_model.inc"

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
    CnkNormalVertex vertices[32];
    Uint32 end;
} CnkNormalStream32;
size_assert(CnkNormalStream32, 780);
extern char shared_bombfire_model_archive_name_bombfire[9];
extern NJS_TEXNAME shared_bombfire_model_texture_names_copy[1];
extern NJS_TEXLIST shared_bombfire_model_texture_list;
extern Sint16 shared_bombfire_model_signed_halfwords_2[116];
extern CnkNormalStream32 shared_bombfire_model_chunk_models_vertices;
extern NJS_CNK_MODEL shared_bombfire_model_chunk_models;

char shared_bombfire_model_archive_name_bombfire[9] __attribute__((aligned(4))) = "bombfire";

NJS_TEXNAME shared_bombfire_model_texture_names_copy[1] = {
#include "assets/stg37D/shared_bombfire_model_texture_names_copy.inc"
    { shared_bombfire_model_texture_names_copy_fields_0(shared_bombfire_model_archive_name_bombfire) },
};

NJS_TEXLIST shared_bombfire_model_texture_list = {
#include "assets/stg37D/shared_bombfire_model_texture_list.inc"
    shared_bombfire_model_texture_list_fields_0(shared_bombfire_model_texture_names_copy)
};

Sint16 shared_bombfire_model_signed_halfwords_2[116] = {
ASSET_shared_bombfire_model_signed_halfwords_2
};

CnkNormalStream32 shared_bombfire_model_chunk_models_vertices = {
ASSET_lbl_2_data_13E18
};

NJS_CNK_MODEL shared_bombfire_model_chunk_models = {
#include "assets/stg37D/shared_bombfire_model_chunk_models.inc"
    shared_bombfire_model_chunk_models_fields_0((Sint32*)&shared_bombfire_model_chunk_models_vertices, shared_bombfire_model_signed_halfwords_2)
};

#include "common/ef_crash3d.h"

Uint32 shared_bombfire_model_unsigned_words =
ASSET_shared_bombfire_model_unsigned_words
;

Uint32 shared_bombfire_blend_end_color = 0x10ffff80u;

Float debrisFragmentDrag __attribute__((aligned(8))) = 0.989000022f;

Float debrisFragmentGravity =
ASSET_debrisFragmentGravity
;

Sint32 debrisFragmentBaseLifetime =
ASSET_debrisFragmentBaseLifetime
;

Float debrisFragmentLifetimeVariation =
ASSET_debrisFragmentLifetimeVariation
;

DebrisAxisPermutation debrisFragmentAxisMap[6] = {
ASSET_debrisFragmentAxisMap
};

char debrisFragmentEffectTaskName[14] __attribute__((aligned(4))) = "EfCrash3DExec";

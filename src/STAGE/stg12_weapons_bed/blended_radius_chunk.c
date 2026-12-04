/** Weapons Bed's blended chunk effect with a radius-based draw range. */
#include "assets/stg12D/weapons_bed_bombfire_texture_names_word_data.inc"



#include "assets/stg06D/bombfire_model.inc"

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
#define __cdecl
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"
/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#include <OBJECT/chunk_geometry.h>

extern u32 weapons_bed_blended_radius_chunk_word_data ;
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
extern char weapons_bed_bombfire_text_2[9];
extern NJS_TEXNAME weapons_bed_shared_bombfire_model_texture_names_copy[1];
extern NJS_TEXLIST weapons_bed_bombfire_texture_names_texture_list;
extern Sint16 weapons_bed_bombfire_texture_names_resource_payload[116];
extern CnkNormalStream32 shared_bombfire_model_chunk_models_vertices;
extern NJS_CNK_MODEL weapons_bed_bombfire_texture_names_model_records;

char weapons_bed_bombfire_text_2[9] __attribute__((aligned(4))) = "bombfire";

NJS_TEXNAME weapons_bed_shared_bombfire_model_texture_names_copy[1] = { { weapons_bed_bombfire_text_2, 0x0u, 0x0u } };

NJS_TEXLIST weapons_bed_bombfire_texture_names_texture_list = { weapons_bed_shared_bombfire_model_texture_names_copy, 1 };

Sint16 weapons_bed_bombfire_texture_names_resource_payload[116] = {
ASSET_shared_bombfire_model_signed_halfwords_2
};

CnkNormalStream32 shared_bombfire_model_chunk_models_vertices = {
ASSET_lbl_2_data_13E18
};

NJS_CNK_MODEL weapons_bed_bombfire_texture_names_model_records = {
#include "assets/stg00D/shared_bombfire_model_chunk_models.inc"
    shared_bombfire_model_chunk_models_fields_0((Sint32*)&shared_bombfire_model_chunk_models_vertices, weapons_bed_bombfire_texture_names_resource_payload)
};

unsigned long weapons_bed_bombfire_texture_names_word_data =
ASSET_weapons_bed_bombfire_texture_names_word_data
;

#include "assets/stg12D/blended_radius_chunk.inc"

#include <samt/core.h>

extern const f32 weapons_bed_blended_radius_chunk_float_value[2];

#define BLENDED_RADIUS_CHUNK_BASE_RADIUS weapons_bed_blended_radius_chunk_float_value[0]

#include "common/blended_radius_chunk.h"


void BlendedRadiusChunkDraw(f32 radius, f32 blend)
{
    f32 *modelRadius = &weapons_bed_bombfire_texture_names_model_records.r;
    f32 scale;
    f32 originalRadius = *modelRadius;

    *modelRadius = BLENDED_RADIUS_CHUNK_BASE_RADIUS + radius;
    scale = radius / originalRadius;
    njSetTexture(&weapons_bed_bombfire_texture_names_texture_list);
    njPushMatrixEx();
    njScale(NULL, scale, scale, scale);
    DrawChunkWithReplacedColors(&weapons_bed_bombfire_texture_names_model_records,
                                InterpolatePackedColors(weapons_bed_bombfire_texture_names_word_data,
                                                        weapons_bed_blended_radius_chunk_word_data, blend));
    njPopMatrixEx();
    *modelRadius = originalRadius;
}

const float weapons_bed_blended_radius_chunk_float_value[2] = {
ASSET_lbl_12_rodata_458
};

unsigned long weapons_bed_blended_radius_chunk_word_data = 0x10FFFF80ul;

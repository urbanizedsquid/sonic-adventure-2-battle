#include "assets/stg36D/blended_radius_draw.inc"

#include <sa2b_types.h>

extern const f32 CannonsCoreTailsBlendedRadiusDrawFloatConstant;


#include "common/blended_radius_chunk.h"

extern NJS_CNK_MODEL cannons_core_tails_bombfire_model_model;
extern NJS_TEXLIST cannons_core_tails_bombfire_model_texture_list;
extern u32 cannons_core_tails_blended_radius_chunk_first_color;
extern u32 cannons_core_tails_blended_radius_chunk_second_color;


void BlendedRadiusChunkDraw(f32 radius, f32 blend)
{
    f32 *modelRadius = &cannons_core_tails_bombfire_model_model.r;
    f32 scale;
    f32 originalRadius = *modelRadius;

    *modelRadius = CannonsCoreTailsBlendedRadiusDrawFloatConstant + radius;
    scale = radius / originalRadius;
    njSetTexture(&cannons_core_tails_bombfire_model_texture_list);
    njPushMatrixEx();
    njScale(NULL, scale, scale, scale);
    DrawChunkWithReplacedColors(&cannons_core_tails_bombfire_model_model,
                                InterpolatePackedColors(cannons_core_tails_blended_radius_chunk_first_color,
                                                        cannons_core_tails_blended_radius_chunk_second_color, blend));
    njPopMatrixEx();
    *modelRadius = originalRadius;
}


const f32 CannonsCoreTailsBlendedRadiusDrawFloatConstant =
ASSET_CannonsCoreTailsBlendedRadiusDrawFloatConstant
;

#include "assets/stg13D/bombfire_model.inc"
#include "assets/stg36D/bombfire_model.inc"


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

#define __cdecl
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

#include <OBJECT/chunk_geometry.h>
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[32];
    Uint32 end;
} CnkNormalStream32;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckSize_CnkNormalStream32[(sizeof(CnkNormalStream32)==780)?1:-1];
extern char cannons_core_tails_bombfire_model_bombfire_name[9];
extern NJS_TEXNAME cannons_core_tails_bombfire_model_texture_names[1];
extern Sint16 cannons_core_tails_bombfire_model_model_polygons[116];
extern Sint16 cannons_core_tails_bombfire_model_model_polygons[116];
extern CnkNormalStream32 cannons_core_tails_bombfire_model_vertices;

char cannons_core_tails_bombfire_model_bombfire_name[9] __attribute__((aligned(4))) = "bombfire";

NJS_TEXNAME cannons_core_tails_bombfire_model_texture_names[1] = {
#include "assets/stg36D/cannons_core_tails_bombfire_model_texture_names.inc"
    { cannons_core_tails_bombfire_model_texture_names_fields_0(cannons_core_tails_bombfire_model_bombfire_name) },
};

NJS_TEXLIST cannons_core_tails_bombfire_model_texture_list = {
#include "assets/stg36D/cannons_core_tails_bombfire_model_texture_list.inc"
    cannons_core_tails_bombfire_model_texture_list_fields_0(cannons_core_tails_bombfire_model_texture_names)
};

Sint16 cannons_core_tails_bombfire_model_model_polygons[116] = {
ASSET_city_escape_bombfire_model_polygons
};

CnkNormalStream32 cannons_core_tails_bombfire_model_vertices = {
ASSET_city_escape_bombfire_model_vertices
};

NJS_CNK_MODEL cannons_core_tails_bombfire_model_model = {
#include "assets/stg36D/cannons_core_tails_bombfire_model_model.inc"
    cannons_core_tails_bombfire_model_model_fields_0((Sint32*)&cannons_core_tails_bombfire_model_vertices, cannons_core_tails_bombfire_model_model_polygons)
};

u32 cannons_core_tails_blended_radius_chunk_first_color =
ASSET_lbl_36_data_7435C
;
u32 cannons_core_tails_blended_radius_chunk_second_color =
ASSET_lbl_36_data_74360
;

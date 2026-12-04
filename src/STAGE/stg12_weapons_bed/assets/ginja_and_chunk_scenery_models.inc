#include "assets/Boss_GolemD/chunk_normal_geo.inc"
#include "assets/stg12D/fragment_collapse_res.inc"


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

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv

#include "OBJECT/chunk_geometry.h"
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[37];
    Uint32 end;
} CnkNormalStream37;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkNormalStream37[(sizeof(CnkNormalStream37) == 900) ? 1 : -1];
extern Sint16 shared_chunk_normal_geometry_signed_halfwords[282];
extern CnkNormalStream37 shared_chunk_normal_geometry_cnk_normal_stream37_records;
extern NJS_CNK_MODEL fragmentCollapseThirdVariantModel;

Sint16 shared_chunk_normal_geometry_signed_halfwords[282] = {
ASSET_shared_chunk_normal_geometry_signed_halfwords
};

CnkNormalStream37 shared_chunk_normal_geometry_cnk_normal_stream37_records = {
ASSET_shared_chunk_normal_geometry_cnk_normal_stream37_records
};

NJS_CNK_MODEL fragmentCollapseThirdVariantModel = {
#include "assets/stg12D/shared_fragment_collapse_chunk_models_copy.inc"
    shared_fragment_collapse_chunk_models_copy_fields_0((Sint32*)&shared_chunk_normal_geometry_cnk_normal_stream37_records, shared_chunk_normal_geometry_signed_halfwords)
};
#undef GX_INDEX3
#undef GX_PRIMITIVE

#include "common/fragment_collapse.h"

extern NJS_TEXLIST FragmentCollapseTextures;
extern NJS_TEXLIST weapons_bed_ginja_and_chunk_scenery_models_texture_lists_1;
extern NJS_TEXLIST weapons_bed_ginja_and_chunk_scenery_models_texture_lists_2;
extern NJS_TEXLIST weapons_bed_ginja_and_chunk_scenery_models_texture_lists_3;
extern NJS_CNK_MODEL weapons_bed_ginja_and_chunk_scenery_models_chunk_models_1;
extern NJS_CNK_MODEL weapons_bed_ginja_and_chunk_scenery_models_chunk_models_2;
extern NJS_CNK_MODEL fragmentCollapseThirdVariantModel;

NJS_TEXLIST *weapons_bed_fragment_collapse_resources_texture_lists[5] = {
#include "assets/stg12D/weapons_bed_fragment_collapse_resources_texture_lists.inc"
    weapons_bed_fragment_collapse_resources_texture_lists_fields_0(&FragmentCollapseTextures, &weapons_bed_ginja_and_chunk_scenery_models_texture_lists_1, &weapons_bed_ginja_and_chunk_scenery_models_texture_lists_2, &weapons_bed_ginja_and_chunk_scenery_models_texture_lists_3),
};

FragmentCollapseSpec fragmentCollapseSpecs[3] = {
#include "assets/stg12D/F030_specs.inc"
    { F030_specs_fields_0(&weapons_bed_ginja_and_chunk_scenery_models_texture_lists_1, &weapons_bed_ginja_and_chunk_scenery_models_chunk_models_1) },
    { F030_specs_fields_1(&weapons_bed_ginja_and_chunk_scenery_models_texture_lists_2, &weapons_bed_ginja_and_chunk_scenery_models_chunk_models_2) },
    { F030_specs_fields_2(&weapons_bed_ginja_and_chunk_scenery_models_texture_lists_3, &fragmentCollapseThirdVariantModel) },
};

FragmentCollapseRenderInfo fragmentCollapseVisuals[4] = {
#include "assets/stg12D/F030_visuals.inc"
    { F030_visuals_fields_0(&FragmentCollapseTextures, NULL) },
    { F030_visuals_fields_1(&weapons_bed_ginja_and_chunk_scenery_models_texture_lists_1, NULL) },
    { F030_visuals_fields_2(&weapons_bed_ginja_and_chunk_scenery_models_texture_lists_2, NULL) },
    { F030_visuals_fields_3(&weapons_bed_ginja_and_chunk_scenery_models_texture_lists_3, NULL) },
};

CCL_INFO fragmentCollapseCollisionShapes[1] = {
ASSET_fragmentCollapseCollisionShapes
};

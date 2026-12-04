#include "assets/Boss_GolemD/chunk_normal_geo.inc"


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
#include "STAGE/stage_asset_types.h"

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv

#include <OBJECT/chunk_normal_stream_37.h>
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
#include "assets/Boss_GolemD/shared_fragment_collapse_chunk_models_copy.inc"
    shared_fragment_collapse_chunk_models_copy_fields_0((Sint32*)&shared_chunk_normal_geometry_cnk_normal_stream37_records, shared_chunk_normal_geometry_signed_halfwords)
};

#undef GX_INDEX3
#undef GX_PRIMITIVE

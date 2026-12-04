#include "assets/stg59D/ground_shadow_models.inc"

#include "OBJECT/chunk_geometry.h"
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

extern char shared_ground_shadow_models_texture_names_1_dz_dc_marukage64_texture_name[17];
extern NJS_TEXNAME shared_ground_shadow_models_texture_names_1[1];
extern NJS_TEXLIST shared_ground_shadow_models_texture_lists;

char shared_ground_shadow_models_texture_names_1_dz_dc_marukage64_texture_name[17] __attribute__((aligned(4))) = "dz_dc_marukage64";

NJS_TEXNAME shared_ground_shadow_models_texture_names_1[1] = {
#include "assets/stg25D/shared_ground_shadow_models_texture_names_1.inc"
    { shared_ground_shadow_models_texture_names_1_fields_0(shared_ground_shadow_models_texture_names_1_dz_dc_marukage64_texture_name) },
};

NJS_TEXLIST shared_ground_shadow_models_texture_lists = {
#include "assets/stg25D/shared_ground_shadow_models_texture_lists.inc"
    shared_ground_shadow_models_texture_lists_fields_0(shared_ground_shadow_models_texture_names_1)
};

#ifndef __cdecl
#define __cdecl
#endif

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[4];
    Uint32 end;
} CnkDiffuseStream4;
typedef char CheckSize_CnkDiffuseStream4[(sizeof(CnkDiffuseStream4) == 76) ? 1 : -1];
extern Sint16 shared_ground_shadow_models_signed_halfwords_1[26];
extern CnkDiffuseStream4 shared_ground_shadow_models_cnk_diffuse_stream4_records_1;
extern NJS_CNK_MODEL shared_ground_shadow_models_chunk_models;
extern char shared_ground_shadow_models_texture_names_2_dz_dc_marukage32_texture_name[17];
extern NJS_TEXNAME shared_ground_shadow_models_texture_names_2[1];
extern NJS_TEXLIST GroundShadowTextures;
extern Sint16 shared_ground_shadow_models_signed_halfwords_2[26];
extern CnkDiffuseStream4 shared_ground_shadow_models_cnk_diffuse_stream4_records_2;
extern NJS_CNK_MODEL GroundShadowModel;

Sint16 shared_ground_shadow_models_signed_halfwords_1[26] = {
ASSET_shared_ground_shadow_models_signed_halfwords_1
};

CnkDiffuseStream4 shared_ground_shadow_models_cnk_diffuse_stream4_records_1 = {
ASSET_shared_ground_shadow_models_cnk_diffuse_stream4_records_1
};

NJS_CNK_MODEL shared_ground_shadow_models_chunk_models = {
#include "assets/stg25D/shared_ground_shadow_models_chunk_models.inc"
    shared_ground_shadow_models_chunk_models_fields_0((Sint32*)&shared_ground_shadow_models_cnk_diffuse_stream4_records_1, shared_ground_shadow_models_signed_halfwords_1)
};

char shared_ground_shadow_models_texture_names_2_dz_dc_marukage32_texture_name[17] __attribute__((aligned(4))) = "dz_dc_marukage32";

NJS_TEXNAME shared_ground_shadow_models_texture_names_2[1] = {
#include "assets/stg25D/shared_ground_shadow_models_texture_names_2.inc"
    { shared_ground_shadow_models_texture_names_2_fields_0(shared_ground_shadow_models_texture_names_2_dz_dc_marukage32_texture_name) },
};

NJS_TEXLIST GroundShadowTextures = {
#include "assets/stg25D/GroundShadowTextures.inc"
    GroundShadowTextures_fields_0(shared_ground_shadow_models_texture_names_2)
};

Sint16 shared_ground_shadow_models_signed_halfwords_2[26] = {
ASSET_shared_ground_shadow_models_signed_halfwords_2
};

CnkDiffuseStream4 shared_ground_shadow_models_cnk_diffuse_stream4_records_2 = {
ASSET_shared_ground_shadow_models_cnk_diffuse_stream4_records_2
};

NJS_CNK_MODEL GroundShadowModel = {
#include "assets/stg25D/GroundShadowModel.inc"
    GroundShadowModel_fields_0((Sint32*)&shared_ground_shadow_models_cnk_diffuse_stream4_records_2, shared_ground_shadow_models_signed_halfwords_2)
};

#include "assets/stg47D/pillar_model_and_textures.inc"

#include "OBJECT/chunk_geometry.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[44];
    Uint32 end;
} CnkDiffuseStream44;
size_assert(CnkDiffuseStream44, 716);
extern char short_pyramid_2p_oil_motion_dz_hb_egghasira_sita128_name[24];
extern char short_pyramid_2p_oil_motion_dz_hb_egghasira_ue128_name[22];

char shared_pillar_model_and_textures_kd_hb_hasira5_text[14] __attribute__((aligned(4))) = "kd_hb_hasira5";

char shared_pillar_model_and_textures_kd_hb_sekihi1_text[14] __attribute__((aligned(4))) = "kd_hb_sekihi1";

char shared_pillar_model_and_textures_kd_hb_sekihi3_text[14] __attribute__((aligned(4))) = "kd_hb_sekihi3";

NJS_TEXNAME shared_pillar_model_and_textures_texture_names[5] = {
    { short_pyramid_2p_oil_motion_dz_hb_egghasira_sita128_name, 0x0u, 0x0u },
    { short_pyramid_2p_oil_motion_dz_hb_egghasira_ue128_name, 0x0u, 0x0u },
    { shared_pillar_model_and_textures_kd_hb_hasira5_text, 0x0u, 0x0u },
    { shared_pillar_model_and_textures_kd_hb_sekihi1_text, 0x0u, 0x0u },
    { shared_pillar_model_and_textures_kd_hb_sekihi3_text, 0x0u, 0x0u }
};

NJS_TEXLIST PillarTextures = { shared_pillar_model_and_textures_texture_names, 5 };

Sint16 shared_pillar_model_and_textures_signed_halfwords[262] = {
ASSET_shared_pillar_model_and_textures_signed_halfwords
};

CnkDiffuseStream44 shared_pillar_model_and_textures_cnk_diffuse_stream44_records = {
ASSET_shared_pillar_model_and_textures_cnk_diffuse_stream44_records
};

NJS_CNK_MODEL PillarModel = {
#include "assets/stg47D/PillarModel.inc"
    PillarModel_fields_0((Sint32*)&shared_pillar_model_and_textures_cnk_diffuse_stream44_records, shared_pillar_model_and_textures_signed_halfwords)
};

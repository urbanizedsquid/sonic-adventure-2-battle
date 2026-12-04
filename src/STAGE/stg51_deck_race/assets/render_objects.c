#include "assets/stg51D/render_objects.inc"

#include "src/common/assets/render_objects.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_records.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"
#include "common/model_render_info.h"





extern NJS_TEXLIST spring_TexList;

CCL_INFO spr_colli_info[1] = {
ASSET_spr_colli_info
};

CCL_INFO spr_colli_info_b[1] = {
ASSET_spr_colli_info_b
};

ModelRenderInfo SpringObjArr[6] = {
    { 0, &spring_TexList, 0, NULL },
    { 0, &spring_TexList, 0, NULL },
    { 0, &spring_TexList, 0, NULL },
    { 0, &spring_TexList, 0, NULL },
    { 0, &spring_TexList, 0, NULL },
    { 0, &spring_TexList, 0, NULL },
};

char TextureNameDust01[7] __attribute__((aligned(8))) = "dust01";

char TextureNameDust02[7] __attribute__((aligned(4))) = "dust02";

char TextureNameDust03[7] __attribute__((aligned(4))) = "dust03";

char TextureNameDust04[7] __attribute__((aligned(4))) = "dust04";

char TextureNameDust05[7] __attribute__((aligned(4))) = "dust05";

char TextureNameDust06[7] __attribute__((aligned(4))) = "dust06";

char TextureNameDust07[7] __attribute__((aligned(4))) = "dust07";

char TextureNameDust08[7] __attribute__((aligned(4))) = "dust08";

NJS_TEXNAME short_deck_2p_render_objects_texture_descriptors[8] = {
#include "assets/stg51D/short_deck_2p_render_objects_texture_descriptors.inc"
    { short_deck_2p_render_objects_texture_descriptors_fields_0(TextureNameDust01) },
    { short_deck_2p_render_objects_texture_descriptors_fields_1(TextureNameDust02) },
    { short_deck_2p_render_objects_texture_descriptors_fields_2(TextureNameDust03) },
    { short_deck_2p_render_objects_texture_descriptors_fields_3(TextureNameDust04) },
    { short_deck_2p_render_objects_texture_descriptors_fields_4(TextureNameDust05) },
    { short_deck_2p_render_objects_texture_descriptors_fields_5(TextureNameDust06) },
    { short_deck_2p_render_objects_texture_descriptors_fields_6(TextureNameDust07) },
    { short_deck_2p_render_objects_texture_descriptors_fields_7(TextureNameDust08) },
};

NJS_TEXLIST short_deck_2p_render_objects_texture_list = {
#include "assets/stg51D/short_deck_2p_render_objects_texture_list.inc"
    short_deck_2p_render_objects_texture_list_fields_0(short_deck_2p_render_objects_texture_descriptors)
};

#include "assets/stg51D/render_objects_polygon_streams.inc"

#include "common/phase_particle.h"
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"
#include "include/chao/shared/al_particle_gc_local.h"



typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[9];
    Uint32 end;
} CnkNormalStream9;

extern NJS_TEXLIST short_deck_2p_render_objects_texture_list;

AL_PARTICLE_GC_DESCRIPTOR PhaseParticleFadingStyle = {
    0x1u, &short_deck_2p_render_objects_texture_list, 0, 8,
    0.109999999f, 0.930000007f, 0.00650000013f, 0.0500000007f,
    PhaseParticleUpdateFading, 75000.0f, NULL, 0x0u, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR PhaseParticleStyle = {
    0x1u, &short_deck_2p_render_objects_texture_list, 0, 8,
    0.200000003f, 0.920000017f, 0.00650000013f, 0.0500000007f,
    PhaseParticleUpdate, 22500.0f, NULL, 0x0u, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR PhaseParticleExplicitStyle = {
    0x101u, &short_deck_2p_render_objects_texture_list, 0, 8,
    0.200000003f, 0.920000017f, 0.00650000013f, 0.0500000007f,
    PhaseParticleUpdateSimple, 14400.0f, NULL, 0x0u, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR PhaseParticleDirectionalStyle = {
    0x101u, &short_deck_2p_render_objects_texture_list, 0, 8,
    0.200000003f, 0.920000017f, 0.00650000013f, 0.0500000007f,
    PhaseParticleUpdateDirectional, 14400.0f, NULL, 0x0u, NULL, NULL,
};

char short_deck_2p_phase_particle_styles_sikake_01_128_name[14] __attribute__((aligned(4))) = "sikake_01_128";

NJS_TEXNAME short_deck_2p_phase_particle_styles_texture_names[1] = {
#include "assets/stg51D/short_deck_2p_phase_particle_styles_texture_names.inc"
    { short_deck_2p_phase_particle_styles_texture_names_fields_0(short_deck_2p_phase_particle_styles_sikake_01_128_name) },
};

NJS_TEXLIST short_deck_2p_phase_particle_styles_texture_list = {
#include "assets/stg51D/short_deck_2p_phase_particle_styles_texture_list.inc"
    short_deck_2p_phase_particle_styles_texture_list_fields_0(short_deck_2p_phase_particle_styles_texture_names)
};

Sint16 short_deck_2p_phase_particle_styles_polygons[96] = {
ASSET_short_deck_2p_phase_particle_styles_polygons
};

CnkNormalStream9 short_deck_2p_phase_particle_styles_vertices = {
ASSET_short_deck_2p_phase_particle_styles_vertices
};

NJS_CNK_MODEL short_deck_2p_phase_particle_styles_model = {
#include "assets/stg51D/short_deck_2p_phase_particle_styles_model.inc"
    short_deck_2p_phase_particle_styles_model_fields_0((Sint32 *)&short_deck_2p_phase_particle_styles_vertices, short_deck_2p_phase_particle_styles_polygons)
};

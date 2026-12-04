#include "assets/stg55D/render_objects.inc"

#include "src/common/assets/render_objects.inc"

#include "samt/sonic/c_colli/ccl_info.h"

#include "common/model_render_info.h"

extern NJS_TEXLIST spring_TexList;

CCL_INFO spr_colli_info[1] = {
ASSET_spr_colli_info
};

CCL_INFO spr_colli_info_b[1] = {
ASSET_spr_colli_info_b
};

ModelRenderInfo SpringObjArr[6] = {
#include "assets/stg55D/_rename_SpringObjArr.inc"
    { _rename_SpringObjArr_fields_0(&spring_TexList, NULL) },
    { _rename_SpringObjArr_fields_1(&spring_TexList, NULL) },
    { _rename_SpringObjArr_fields_2(&spring_TexList, NULL) },
    { _rename_SpringObjArr_fields_3(&spring_TexList, NULL) },
    { _rename_SpringObjArr_fields_4(&spring_TexList, NULL) },
    { _rename_SpringObjArr_fields_5(&spring_TexList, NULL) },
};

char TextureNameDust01[7] __attribute__((aligned(8))) = "dust01";

char TextureNameDust02[7] __attribute__((aligned(4))) = "dust02";

char TextureNameDust03[7] __attribute__((aligned(4))) = "dust03";

char TextureNameDust04[7] __attribute__((aligned(4))) = "dust04";

char TextureNameDust05[7] __attribute__((aligned(4))) = "dust05";

char TextureNameDust06[7] __attribute__((aligned(4))) = "dust06";

char TextureNameDust07[7] __attribute__((aligned(4))) = "dust07";

char TextureNameDust08[7] __attribute__((aligned(4))) = "dust08";

NJS_TEXNAME lost_colony_2p_render_objects_texture_descriptors[8] = {
#include "assets/stg55D/lost_colony_2p_render_objects_texture_descriptors.inc"
    { lost_colony_2p_render_objects_texture_descriptors_fields_0(TextureNameDust01) },
    { lost_colony_2p_render_objects_texture_descriptors_fields_1(TextureNameDust02) },
    { lost_colony_2p_render_objects_texture_descriptors_fields_2(TextureNameDust03) },
    { lost_colony_2p_render_objects_texture_descriptors_fields_3(TextureNameDust04) },
    { lost_colony_2p_render_objects_texture_descriptors_fields_4(TextureNameDust05) },
    { lost_colony_2p_render_objects_texture_descriptors_fields_5(TextureNameDust06) },
    { lost_colony_2p_render_objects_texture_descriptors_fields_6(TextureNameDust07) },
    { lost_colony_2p_render_objects_texture_descriptors_fields_7(TextureNameDust08) },
};

NJS_TEXLIST lost_colony_2p_render_objects_texture_list = {
#include "assets/stg55D/lost_colony_2p_render_objects_texture_list.inc"
    lost_colony_2p_render_objects_texture_list_fields_0(lost_colony_2p_render_objects_texture_descriptors)
};

#include "assets/stg55D/render_objects_part_02.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#include "include/chao/shared/al_particle_gc_local.h"

extern NJS_TEXLIST lost_colony_2p_render_objects_texture_list;

extern s32 PhaseParticleUpdateFading(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 PhaseParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 PhaseParticleUpdateSimple(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 PhaseParticleUpdateDirectional(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR PhaseParticleFadingStyle = {
    0x1u, &lost_colony_2p_render_objects_texture_list, 0, 8,
    0.109999999f, 0.930000007f, 0.00650000013f, 0.0500000007f,
    PhaseParticleUpdateFading, 75000.0f, NULL, 0x0u, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR PhaseParticleStyle = {
    0x1u, &lost_colony_2p_render_objects_texture_list, 0, 8,
    0.200000003f, 0.920000017f, 0.00650000013f, 0.0500000007f,
    PhaseParticleUpdate, 22500.0f, NULL, 0x0u, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR PhaseParticleExplicitStyle = {
    0x101u, &lost_colony_2p_render_objects_texture_list, 0, 8,
    0.200000003f, 0.920000017f, 0.00650000013f, 0.0500000007f,
    PhaseParticleUpdateSimple, 14400.0f, NULL, 0x0u, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR PhaseParticleDirectionalStyle = {
    0x101u, &lost_colony_2p_render_objects_texture_list, 0, 8,
    0.200000003f, 0.920000017f, 0.00650000013f, 0.0500000007f,
    PhaseParticleUpdateDirectional, 14400.0f, NULL, 0x0u, NULL, NULL,
};

char lost_colony_2p_phase_particle_and_chunk_sikake_01_128_name[14] __attribute__((aligned(4))) = "sikake_01_128";

NJS_TEXNAME lost_colony_2p_phase_particle_and_chunk_texture_names[1] = {
#include "assets/stg55D/lost_colony_2p_phase_particle_and_chunk_texture_names.inc"
    { lost_colony_2p_phase_particle_and_chunk_texture_names_fields_0(lost_colony_2p_phase_particle_and_chunk_sikake_01_128_name) },
};

NJS_TEXLIST lost_colony_2p_phase_particle_and_chunk_texture_list = {
#include "assets/stg55D/lost_colony_2p_phase_particle_and_chunk_texture_list.inc"
    lost_colony_2p_phase_particle_and_chunk_texture_list_fields_0(lost_colony_2p_phase_particle_and_chunk_texture_names)
};

Sint16 lost_colony_2p_phase_particle_and_chunk_model_polygon_commands[96] = {
ASSET_lost_colony_2p_phase_particle_and_chunk_model_polygon_commands
};

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[9];
    Uint32 end;
} CnkNormalStream9;
size_assert(CnkNormalStream9, 228);

CnkNormalStream9 lost_colony_2p_phase_particle_and_chunk_vertex_commands = {
ASSET_lost_colony_2p_phase_particle_and_chunk_vertex_commands
};

NJS_CNK_MODEL lost_colony_2p_phase_particle_and_chunk_model = {
#include "assets/stg55D/lost_colony_2p_phase_particle_and_chunk_model.inc"
    lost_colony_2p_phase_particle_and_chunk_model_fields_0((Sint32 *)&lost_colony_2p_phase_particle_and_chunk_vertex_commands, lost_colony_2p_phase_particle_and_chunk_model_polygon_commands)
};

#define dry_lagoon_2p_skull_object_models_sikake_25_64_texture_name sonic_shadow_sikake_25_64_label
#define dry_lagoon_2p_skull_object_models_texture_names sonic_shadow_2p_skull_object_models_texture_names
#define dry_lagoon_2p_skull_object_models_texture_list sonic_shadow_2p_skull_object_models_texture_list
#define dry_lagoon_2p_skull_object_models_model_polygons sonic_shadow_2p_skull_object_models_model_polygons
#define dry_lagoon_2p_skull_object_models_vertices sonic_shadow_2p_skull_object_models_vertices
#define dry_lagoon_2p_skull_object_models_model sonic_shadow_2p_skull_object_models_model
#define dry_lagoon_2p_skull_object_models_texture_list_table sonic_shadow_skull_object_models_texture_list_table
#define dry_lagoon_2p_skull_object_models_collision_shapes_01 sonic_shadow_2p_skull_object_models_collision_shapes_01
#define dry_lagoon_2p_skull_object_models_collision_shapes_02 sonic_shadow_2p_skull_object_models_collision_shapes_02

#include "src/STAGE/shared/assets/scene/prop_geometry/skull_object_models.inc"

/* Runtime collision and material records following the skull model. */

#include "OBJECT/chunk_geometry.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"

extern s32 ParticleGCPhaseFadeUpdate(const GC_FLOAT_PHASE_STYLE *,GC_FLOAT_PHASE_PARTICLE *);
extern s32 ParticleGCPhaseUpdate(const GC_FLOAT_PHASE_STYLE *,GC_FLOAT_PHASE_PARTICLE *);
extern s32 ParticleGCPhaseSimpleUpdate(const GC_FLOAT_PHASE_STYLE *,GC_FLOAT_PHASE_PARTICLE *);
extern s32 PhaseParticleUpdateDirectional(const GC_FLOAT_PHASE_STYLE *,GC_FLOAT_PHASE_PARTICLE *);
extern char TextureNameDust01[7];
extern char TextureNameDust02[7];
extern char TextureNameDust03[7];
extern char TextureNameDust04[7];
extern char TextureNameDust05[7];
extern char TextureNameDust06[7];
extern char TextureNameDust07[7];
extern char TextureNameDust08[7];
extern NJS_TEXNAME sonic_shadow_skull_object_collision_texture_list_names[8];
extern NJS_TEXLIST sonic_shadow_skull_object_collision_texture_list;
extern GC_FLOAT_PHASE_STYLE sonic_shadow_skull_object_collision_particle_styles_1;
extern GC_FLOAT_PHASE_STYLE sonic_shadow_skull_object_collision_particle_styles_2;
extern GC_FLOAT_PHASE_STYLE sonic_shadow_skull_object_collision_particle_styles_3;
extern GC_FLOAT_PHASE_STYLE sonic_shadow_skull_object_collision_particle_styles_4;

char TextureNameDust01[7] __attribute__((aligned(4))) = "dust01";

char TextureNameDust02[7] __attribute__((aligned(4))) = "dust02";

char TextureNameDust03[7] __attribute__((aligned(4))) = "dust03";

char TextureNameDust04[7] __attribute__((aligned(4))) = "dust04";

char TextureNameDust05[7] __attribute__((aligned(4))) = "dust05";

char TextureNameDust06[7] __attribute__((aligned(4))) = "dust06";

char TextureNameDust07[7] __attribute__((aligned(4))) = "dust07";

char TextureNameDust08[7] __attribute__((aligned(4))) = "dust08";

NJS_TEXNAME sonic_shadow_skull_object_collision_texture_list_names[8] = {
#include "assets/stg19D/sonic_shadow_skull_object_collision_texture_list_names.inc"
    { sonic_shadow_skull_object_collision_texture_list_names_fields_0(TextureNameDust01) },
    { sonic_shadow_skull_object_collision_texture_list_names_fields_1(TextureNameDust02) },
    { sonic_shadow_skull_object_collision_texture_list_names_fields_2(TextureNameDust03) },
    { sonic_shadow_skull_object_collision_texture_list_names_fields_3(TextureNameDust04) },
    { sonic_shadow_skull_object_collision_texture_list_names_fields_4(TextureNameDust05) },
    { sonic_shadow_skull_object_collision_texture_list_names_fields_5(TextureNameDust06) },
    { sonic_shadow_skull_object_collision_texture_list_names_fields_6(TextureNameDust07) },
    { sonic_shadow_skull_object_collision_texture_list_names_fields_7(TextureNameDust08) },
};

NJS_TEXLIST sonic_shadow_skull_object_collision_texture_list = {
#include "assets/stg19D/sonic_shadow_skull_object_collision_texture_list.inc"
    sonic_shadow_skull_object_collision_texture_list_fields_0(sonic_shadow_skull_object_collision_texture_list_names)
};

GC_FLOAT_PHASE_STYLE sonic_shadow_skull_object_collision_particle_styles_1 = { 0x1u, &sonic_shadow_skull_object_collision_texture_list, 0u, 8u, 0.109999999f, 0.930000007f, 0.00650000013f, 0.0500000007f, ParticleGCPhaseFadeUpdate, 75000.0f, NULL, 0x0u, NULL, NULL };

GC_FLOAT_PHASE_STYLE sonic_shadow_skull_object_collision_particle_styles_2 = { 0x1u, &sonic_shadow_skull_object_collision_texture_list, 0u, 8u, 0.200000003f, 0.920000017f, 0.00650000013f, 0.0500000007f, ParticleGCPhaseUpdate, 22500.0f, NULL, 0x0u, NULL, NULL };

GC_FLOAT_PHASE_STYLE sonic_shadow_skull_object_collision_particle_styles_3 = { 0x101u, &sonic_shadow_skull_object_collision_texture_list, 0u, 8u, 0.200000003f, 0.920000017f, 0.00650000013f, 0.0500000007f, ParticleGCPhaseSimpleUpdate, 14400.0f, NULL, 0x0u, NULL, NULL };

GC_FLOAT_PHASE_STYLE sonic_shadow_skull_object_collision_particle_styles_4 = { 0x101u, &sonic_shadow_skull_object_collision_texture_list, 0u, 8u, 0.200000003f, 0.920000017f, 0.00650000013f, 0.0500000007f, PhaseParticleUpdateDirectional, 14400.0f, NULL, 0x0u, NULL, NULL };

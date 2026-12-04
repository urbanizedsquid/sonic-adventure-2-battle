#include <samt/core.h>
#include <samt/ninja/njtexture.h>

size_assert(NJS_TEXNAME, 12);
size_assert(NJS_TEXLIST, 8);

extern char shared_grobo_body_vertex_chunks_bs0_body0_text[];
extern char shared_grobo_texture_names_bs0_body1_text[];
extern char shared_grobo_texture_names_bs0_cpit0_text[];
extern char shared_grobo_texture_names_bs0_leg0_text[];
extern char shared_grobo_texture_names_bs0_leg1_text[];
extern char shared_grobo_texture_names_bs0_leg2_text[];
extern char shared_grobo_texture_names_bs0_leg3_text[];
extern char shared_grobo_texture_names_bs0_leg4_text[];
extern char shared_grobo_texture_names_bs0_leg5_text[];
extern char shared_grobo_texture_names_bs0_mg0_text[];
extern char shared_grobo_texture_names_bs0_mgun0_text[];
extern char shared_grobo_texture_names_bs0_ml0_text[];
extern char shared_grobo_texture_names_bs0_ml1_text[];
extern char shared_grobo_texture_names_bs0_ml2_text[];
extern char shared_grobo_texture_names_bs0_ml3_text[];
extern char shared_grobo_texture_names_bs0_ml4_text[];
extern char shared_grobo_texture_names_bs0_ml5_text[];
extern char shared_grobo_texture_names_bs0_ml6_text[];
extern char shared_grobo_texture_names_bs0_ms0_text[];
extern char shared_grobo_texture_names_bs0_ms10_text[];
extern char shared_grobo_texture_names_bs0_plt0_text[];
extern char shared_grobo_texture_names_bs0_prt0_text[];
extern char shared_grobo_texture_names_bs0_prt1_text[];
extern char shared_grobo_texture_names_bs0_prt2_text[];
extern char shared_grobo_texture_names_gun_logo001_text[];
extern char shared_grobo_texture_names_ref_skyd_text[];

NJS_TEXNAME shared_grobo_texture_registry_texture_names[26] = {
#include "assets/boss_bigfootD/shared_grobo_texture_registry_texture_names.inc"
    { shared_grobo_texture_registry_texture_names_fields_0(shared_grobo_body_vertex_chunks_bs0_body0_text) },
    { shared_grobo_texture_registry_texture_names_fields_1(shared_grobo_texture_names_bs0_body1_text) },
    { shared_grobo_texture_registry_texture_names_fields_2(shared_grobo_texture_names_bs0_cpit0_text) },
    { shared_grobo_texture_registry_texture_names_fields_3(shared_grobo_texture_names_bs0_leg0_text) },
    { shared_grobo_texture_registry_texture_names_fields_4(shared_grobo_texture_names_bs0_leg1_text) },
    { shared_grobo_texture_registry_texture_names_fields_5(shared_grobo_texture_names_bs0_leg2_text) },
    { shared_grobo_texture_registry_texture_names_fields_6(shared_grobo_texture_names_bs0_leg3_text) },
    { shared_grobo_texture_registry_texture_names_fields_7(shared_grobo_texture_names_bs0_leg4_text) },
    { shared_grobo_texture_registry_texture_names_fields_8(shared_grobo_texture_names_bs0_leg5_text) },
    { shared_grobo_texture_registry_texture_names_fields_9(shared_grobo_texture_names_bs0_mg0_text) },
    { shared_grobo_texture_registry_texture_names_fields_10(shared_grobo_texture_names_bs0_mgun0_text) },
    { shared_grobo_texture_registry_texture_names_fields_11(shared_grobo_texture_names_bs0_ml0_text) },
    { shared_grobo_texture_registry_texture_names_fields_12(shared_grobo_texture_names_bs0_ml1_text) },
    { shared_grobo_texture_registry_texture_names_fields_13(shared_grobo_texture_names_bs0_ml2_text) },
    { shared_grobo_texture_registry_texture_names_fields_14(shared_grobo_texture_names_bs0_ml3_text) },
    { shared_grobo_texture_registry_texture_names_fields_15(shared_grobo_texture_names_bs0_ml4_text) },
    { shared_grobo_texture_registry_texture_names_fields_16(shared_grobo_texture_names_bs0_ml5_text) },
    { shared_grobo_texture_registry_texture_names_fields_17(shared_grobo_texture_names_bs0_ml6_text) },
    { shared_grobo_texture_registry_texture_names_fields_18(shared_grobo_texture_names_bs0_ms0_text) },
    { shared_grobo_texture_registry_texture_names_fields_19(shared_grobo_texture_names_bs0_ms10_text) },
    { shared_grobo_texture_registry_texture_names_fields_20(shared_grobo_texture_names_bs0_plt0_text) },
    { shared_grobo_texture_registry_texture_names_fields_21(shared_grobo_texture_names_bs0_prt0_text) },
    { shared_grobo_texture_registry_texture_names_fields_22(shared_grobo_texture_names_bs0_prt1_text) },
    { shared_grobo_texture_registry_texture_names_fields_23(shared_grobo_texture_names_bs0_prt2_text) },
    { shared_grobo_texture_registry_texture_names_fields_24(shared_grobo_texture_names_gun_logo001_text) },
    { shared_grobo_texture_registry_texture_names_fields_25(shared_grobo_texture_names_ref_skyd_text) },
};

NJS_TEXLIST GroboTextures = {
#include "assets/boss_bigfootD/GroboTextures.inc"
    GroboTextures_fields_0(shared_grobo_texture_registry_texture_names)
};

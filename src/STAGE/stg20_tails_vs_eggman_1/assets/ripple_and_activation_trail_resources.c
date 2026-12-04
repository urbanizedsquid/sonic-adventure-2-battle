#include "assets/stg20D/ripple_and_activation_trail_resources.inc"

#ifndef __cdecl
#define __cdecl
#endif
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
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/set.h"
#include "include/chao/shared/al_particle_gc_local.h"



typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[48];
    Uint32 end;
} CnkNormalStream48;

extern s32 ActivationDriftingParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

char eggman_tails_watercolumn01_label_2[14] __attribute__((aligned(4))) = "watercolumn01";

NJS_TEXNAME eggman_tails_ripple_and_activation_trail_resources_texture_names_1[1] = { { eggman_tails_watercolumn01_label_2, 0x0u, 0x0u } };

NJS_TEXLIST BubbleGCRippleTextures = {
#include "assets/stg20D/BubbleGCRippleTextures.inc"
    BubbleGCRippleTextures_fields_0(eggman_tails_ripple_and_activation_trail_resources_texture_names_1)
};

Sint16 eggman_tails_ripple_and_activation_trail_resources_chunk_model_polygon_list[218] = {
ASSET_eggman_tails_ripple_and_activation_trail_resources_chunk_model_polygon_list
};

CnkNormalStream48 eggman_tails_ripple_and_activation_trail_resources_vertex_list = {
ASSET_eggman_tails_ripple_and_activation_trail_resources_vertex_list
};

NJS_CNK_MODEL eggman_tails_ripple_and_activation_trail_resources_chunk_model = {
#include "assets/stg20D/eggman/tails_ripple_and_activation_trail_resources_chunk_model.inc"
    tails_ripple_and_activation_trail_resources_chunk_model_fields_0((Sint32*)&eggman_tails_ripple_and_activation_trail_resources_vertex_list, eggman_tails_ripple_and_activation_trail_resources_chunk_model_polygon_list)
};

NJS_CNK_OBJECT BubbleGCRippleObject = {
#include "assets/stg20D/BubbleGCRippleObject.inc"
    BubbleGCRippleObject_fields_0(&eggman_tails_ripple_and_activation_trail_resources_chunk_model, NULL, NULL)
};

char ExpandingTaskName[18] __attribute__((aligned(4))) = "ObjectWaterripple";

char eggman_tails_sikake_37_32_label_2[13] __attribute__((aligned(4))) = "sikake_37_32";

NJS_TEXNAME eggman_tails_ripple_and_activation_trail_resources_texture_list_names[1] = { { eggman_tails_sikake_37_32_label_2, 0x0u, 0x0u } };

NJS_TEXLIST eggman_tails_ripple_and_activation_trail_resources_texture_list = { eggman_tails_ripple_and_activation_trail_resources_texture_list_names, 1 };

AL_PARTICLE_GC_DESCRIPTOR ActivationDriftingStyle = {
    1, &eggman_tails_ripple_and_activation_trail_resources_texture_list, 0, 1,
    0.0f, 0.975f, 0.0018f, -0.002f,
    ActivationDriftingParticleUpdate, 75000.0f, NULL, 0, NULL, NULL,
};

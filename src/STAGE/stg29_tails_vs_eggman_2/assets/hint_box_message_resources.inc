#include "src/OBJECT/shared/assets/terrain/collision/hint_box_collision.inc"
#include "src/OBJECT/shared/assets/terrain/placement/hint_box_fallback_message.inc"

#include <common/hint_box.h>

char **hintBoxMessages;

#include <samt/core.h>
#include <samt/ninja/njtexture.h>

char eggman_tails_2_sikake_01_128_label_3[14] __attribute__((aligned(4))) = "sikake_01_128";
char eggman_tails_2_sikake_04_64_label_2[13] __attribute__((aligned(4))) = "sikake_04_64";

NJS_TEXNAME eggman_tails_2_rotating_platform_texture_names[2] = {
#include "assets/stg29D/eggman_tails_2_rotating_platform_texture_names.inc"
    { eggman_tails_2_rotating_platform_texture_names_fields_0(eggman_tails_2_sikake_01_128_label_3) },
    { eggman_tails_2_rotating_platform_texture_names_fields_1(eggman_tails_2_sikake_04_64_label_2) },
};
NJS_TEXLIST rotating_platform_texture_list_01 = {
#include "assets/stg29D/F021_data_22668.inc"
    F021_data_22668_fields_0(eggman_tails_2_rotating_platform_texture_names)
};

#include "assets/stg29D/vertex_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[119];
    Uint32 end;
} CnkNormalStream119;
size_assert(CnkNormalStream119,2868);
extern Sint16 eggman_tails_2_vertex_models_signed_halfwords[897];
extern CnkNormalStream119 eggman_tails_2_vertex_models_vertex_list;

Sint16 eggman_tails_2_vertex_models_signed_halfwords[897] = {
ASSET_eggman_tails_2_vertex_models_signed_halfwords
};

CnkNormalStream119 eggman_tails_2_vertex_models_vertex_list = {
ASSET_eggman_tails_2_vertex_models_vertex_list
};

#include "assets/stg20D/sikake_01_geometry.inc"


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
    CnkNormalVertex vertices[119];
    Uint32 end;
} CnkNormalStream119;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[6];
    Uint32 end;
} CnkNormalStream6;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[27];
    Uint32 end;
} CnkNormalStream27;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkNormalStream119[(sizeof(CnkNormalStream119) == 2868) ? 1 : -1];
typedef char CheckSize_CnkNormalStream6[(sizeof(CnkNormalStream6) == 156) ? 1 : -1];
typedef char CheckSize_CnkNormalStream27[(sizeof(CnkNormalStream27) == 660) ? 1 : -1];
extern char eggman_tails_sikake_01_128_label_4[14];
extern char eggman_tails_sikake_04_64_label_3[13];
extern NJS_TEXNAME eggman_tails_sikake_01_geometry_texture_names_1[2];
extern Sint16 eggman_tails_sikake_01_geometry_signed_halfwords_1[898];
extern CnkNormalStream119 eggman_tails_sikake_01_geometry_vertex_list_1;

extern char eggman_tails_sikake_01_128_label_5[14];
extern char eggman_tails_sikake_04_64_label_4[13];
extern NJS_TEXNAME eggman_tails_sikake_01_geometry_texture_names_2[2];

extern Sint16 eggman_tails_sikake_01_geometry_signed_halfwords_2[28];
extern CnkNormalStream6 eggman_tails_sikake_01_geometry_vertex_list_2;

extern Sint16 eggman_tails_sikake_01_geometry_signed_halfwords_3[352];
extern CnkNormalStream27 eggman_tails_sikake_01_geometry_vertex_list_3;

char eggman_tails_sikake_01_128_label_4[14] __attribute__((aligned(4))) = "sikake_01_128";

char eggman_tails_sikake_04_64_label_3[13] __attribute__((aligned(4))) = "sikake_04_64";

NJS_TEXNAME eggman_tails_sikake_01_geometry_texture_names_1[2] = {
#include "assets/stg20D/eggman_tails_sikake_01_geometry_texture_names_1.inc"
    { eggman_tails_sikake_01_geometry_texture_names_1_fields_0(eggman_tails_sikake_01_128_label_4) },
    { eggman_tails_sikake_01_geometry_texture_names_1_fields_1(eggman_tails_sikake_04_64_label_3) },
};

NJS_TEXLIST rotating_platform_texture_list_01 = {
#include "assets/stg20D/F021_data_22668.inc"
    F021_data_22668_fields_0(eggman_tails_sikake_01_geometry_texture_names_1)
};

Sint16 eggman_tails_sikake_01_geometry_signed_halfwords_1[898] = {
ASSET_eggman_tails_sikake_01_geometry_signed_halfwords_1
};

CnkNormalStream119 eggman_tails_sikake_01_geometry_vertex_list_1 = {
ASSET_eggman_tails_sikake_01_geometry_vertex_list_1
};

NJS_CNK_MODEL rotating_platform_chunk_model_01 = {
#include "assets/stg20D/F021_data_238A8.inc"
    F021_data_238A8_fields_0((Sint32*)&eggman_tails_sikake_01_geometry_vertex_list_1, eggman_tails_sikake_01_geometry_signed_halfwords_1)
};

char eggman_tails_sikake_01_128_label_5[14] __attribute__((aligned(4))) = "sikake_01_128";

char eggman_tails_sikake_04_64_label_4[13] __attribute__((aligned(4))) = "sikake_04_64";

NJS_TEXNAME eggman_tails_sikake_01_geometry_texture_names_2[2] = {
#include "assets/stg20D/eggman_tails_sikake_01_geometry_texture_names_2.inc"
    { eggman_tails_sikake_01_geometry_texture_names_2_fields_0(eggman_tails_sikake_01_128_label_5) },
    { eggman_tails_sikake_01_geometry_texture_names_2_fields_1(eggman_tails_sikake_04_64_label_4) },
};

NJS_TEXLIST rotating_platform_texture_list_02 = {
#include "assets/stg20D/F021_data_238F8.inc"
    F021_data_238F8_fields_0(eggman_tails_sikake_01_geometry_texture_names_2)
};

Sint16 eggman_tails_sikake_01_geometry_signed_halfwords_2[28] = {
ASSET_eggman_tails_sikake_01_geometry_signed_halfwords_2
};

CnkNormalStream6 eggman_tails_sikake_01_geometry_vertex_list_2 = {
ASSET_eggman_tails_sikake_01_geometry_vertex_list_2
};

NJS_CNK_MODEL rotating_platform_chunk_model_02 = {
#include "assets/stg20D/F021_data_239D4.inc"
    F021_data_239D4_fields_0((Sint32*)&eggman_tails_sikake_01_geometry_vertex_list_2, eggman_tails_sikake_01_geometry_signed_halfwords_2)
};

Sint16 eggman_tails_sikake_01_geometry_signed_halfwords_3[352] = {
ASSET_eggman_tails_sikake_01_geometry_signed_halfwords_3
};

CnkNormalStream27 eggman_tails_sikake_01_geometry_vertex_list_3 = {
ASSET_eggman_tails_sikake_01_geometry_vertex_list_3
};

NJS_CNK_MODEL rotating_platform_chunk_model_03 = {
#include "assets/stg20D/F021_data_23F40.inc"
    F021_data_23F40_fields_0((Sint32*)&eggman_tails_sikake_01_geometry_vertex_list_3, eggman_tails_sikake_01_geometry_signed_halfwords_3)
};

#include "assets/stg20D/hint_box_collision.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"
#include "common/rotating_platform.h"

extern NJS_TEXLIST eggman_tails_spring_texture_resources_texture_list;

NJS_TEXLIST *eggman_tails_rotating_platform_resources_texture_lists[4] = {
#include "assets/stg20D/eggman_tails_rotating_platform_resources_texture_lists.inc"
    eggman_tails_rotating_platform_resources_texture_lists_fields_0(&rotating_platform_texture_list_01, &rotating_platform_texture_list_02, &eggman_tails_spring_texture_resources_texture_list),
};

RotatingPlatformModelEntry rotating_platform_render_bindings[3] = {
#include "assets/stg20D/F021_data_23F68.inc"
    { F021_data_23F68_fields_0(&rotating_platform_texture_list_01, NULL) },
    { F021_data_23F68_fields_1(&rotating_platform_texture_list_02, NULL) },
    { F021_data_23F68_fields_2(&rotating_platform_texture_list_02, NULL) },
};

CCL_INFO rotating_platform_collision_shapes[4] = {
ASSET_rotating_platform_collision_shapes
};

f32 rotatingPlatformCenterShadowScale =
ASSET_rotatingPlatformCenterShadowScale
;

f32 rotatingPlatformEndShadowScale =
ASSET_rotatingPlatformEndShadowScale
;

f32 rotatingPlatformParticleScalar =
ASSET_rotatingPlatformParticleScalar
;

NJS_VECTOR rotating_platform_vectors_01 = {
ASSET_rotating_platform_vectors_01
};

NJS_VECTOR rotating_platform_vectors_02 = {
ASSET_rotating_platform_vectors_02
};

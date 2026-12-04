#ifdef STAGE_31_SIKAKE_01_GEOMETRY_BINDINGS
#include "assets/stg31D/hint_message_cache_count.inc"

#include "sa2b_types.h"

s32 hintBoxMessageCount =
ASSET_hintBoxMessageCount
;

char hintBoxFallbackMessage[52] =
    "\x82\xde\x82\xd3\x82\xd3\x82\xa3\x81\x69\x89\xf0"
    "\x90\xe0\x81\x46\x08\x38\x30\x66\x66\x66\x66\x83"
    "\x65\x83\x4c\x83\x58\x83\x67\x08\x72\x82\xaa\x82"
    "\xc8\x82\xa2\x82\xb6\x82\xa5\x81\x6a";
#endif

#include "assets/Boss_GolemD/sikake_01_geomet.inc"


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

#include <OBJECT/chunk_geometry.h>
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
extern char rotating_platform_texture_names_01_sikake_01_128_texture_name[14];
extern char rotating_platform_texture_names_01_sikake_04_64_texture_name[13];
extern NJS_TEXNAME rotating_platform_texture_names_01[2];
extern NJS_TEXNAME rotating_platform_texture_names_01[2];
extern NJS_TEXLIST rotating_platform_texture_list_01;
extern Sint16 shared_sikake_01_geometry_signed_halfwords_1[898];
extern CnkNormalStream119 shared_sikake_01_geometry_cnk_normal_stream119_records;
extern NJS_CNK_MODEL rotating_platform_chunk_model_01;
extern char rotating_platform_texture_names_02_sikake_01_128_texture_name[14];
extern char rotating_platform_texture_names_02_sikake_04_64_texture_name[13];
extern NJS_TEXNAME rotating_platform_texture_names_02[2];
extern NJS_TEXLIST rotating_platform_texture_list_02;
extern Sint16 shared_sikake_01_geometry_signed_halfwords_2[28];
extern CnkNormalStream6 shared_sikake_01_geometry_cnk_normal_stream6_records;
extern NJS_CNK_MODEL rotating_platform_chunk_model_02;
extern Sint16 shared_sikake_01_geometry_signed_halfwords_3[352];
extern CnkNormalStream27 shared_sikake_01_geometry_cnk_normal_stream27_records;
extern NJS_CNK_MODEL rotating_platform_chunk_model_03;

char rotating_platform_texture_names_01_sikake_01_128_texture_name[14] __attribute__((aligned(4))) = "sikake_01_128";

char rotating_platform_texture_names_01_sikake_04_64_texture_name[13] __attribute__((aligned(4))) = "sikake_04_64";

NJS_TEXNAME rotating_platform_texture_names_01[2] = {
#include "assets/boss_bigbogyD/shared_sikake_01_geometry_texture_names_copy_1.inc"
    { shared_sikake_01_geometry_texture_names_copy_1_fields_0(rotating_platform_texture_names_01_sikake_01_128_texture_name) },
    { shared_sikake_01_geometry_texture_names_copy_1_fields_1(rotating_platform_texture_names_01_sikake_04_64_texture_name) },
};

NJS_TEXLIST rotating_platform_texture_list_01 = {
#include "assets/boss_bigbogyD/F021_data_22668.inc"
    F021_data_22668_fields_0(rotating_platform_texture_names_01)
};

Sint16 shared_sikake_01_geometry_signed_halfwords_1[898] = {
ASSET_shared_sikake_01_geometry_signed_halfwords_1
};

CnkNormalStream119 shared_sikake_01_geometry_cnk_normal_stream119_records = {
ASSET_shared_sikake_01_geometry_cnk_normal_stream119_records
};

NJS_CNK_MODEL rotating_platform_chunk_model_01 = {
#include "assets/boss_bigbogyD/F021_data_238A8.inc"
    F021_data_238A8_fields_0((Sint32*)&shared_sikake_01_geometry_cnk_normal_stream119_records, shared_sikake_01_geometry_signed_halfwords_1)
};

char rotating_platform_texture_names_02_sikake_01_128_texture_name[14] __attribute__((aligned(4))) = "sikake_01_128";

char rotating_platform_texture_names_02_sikake_04_64_texture_name[13] __attribute__((aligned(4))) = "sikake_04_64";

NJS_TEXNAME rotating_platform_texture_names_02[2] = {
#include "assets/boss_bigbogyD/shared_sikake_01_geometry_texture_names_copy_2.inc"
    { shared_sikake_01_geometry_texture_names_copy_2_fields_0(rotating_platform_texture_names_02_sikake_01_128_texture_name) },
    { shared_sikake_01_geometry_texture_names_copy_2_fields_1(rotating_platform_texture_names_02_sikake_04_64_texture_name) },
};

NJS_TEXLIST rotating_platform_texture_list_02 = {
#include "assets/boss_bigbogyD/F021_data_238F8.inc"
    F021_data_238F8_fields_0(rotating_platform_texture_names_02)
};

Sint16 shared_sikake_01_geometry_signed_halfwords_2[28] = {
ASSET_shared_sikake_01_geometry_signed_halfwords_2
};

CnkNormalStream6 shared_sikake_01_geometry_cnk_normal_stream6_records = {
ASSET_shared_sikake_01_geometry_cnk_normal_stream6_records
};

NJS_CNK_MODEL rotating_platform_chunk_model_02 = {
#include "assets/boss_bigbogyD/F021_data_239D4.inc"
    F021_data_239D4_fields_0((Sint32*)&shared_sikake_01_geometry_cnk_normal_stream6_records, shared_sikake_01_geometry_signed_halfwords_2)
};

Sint16 shared_sikake_01_geometry_signed_halfwords_3[352] = {
ASSET_shared_sikake_01_geometry_signed_halfwords_3
};

CnkNormalStream27 shared_sikake_01_geometry_cnk_normal_stream27_records = {
ASSET_shared_sikake_01_geometry_cnk_normal_stream27_records
};

NJS_CNK_MODEL rotating_platform_chunk_model_03 = {
#include "assets/boss_bigbogyD/F021_data_23F40.inc"
    F021_data_23F40_fields_0((Sint32*)&shared_sikake_01_geometry_cnk_normal_stream27_records, shared_sikake_01_geometry_signed_halfwords_3)
};

#if defined(SIKAKE_01_GEOMETRY_VARIANT_BOSS_BOSS_GOLEM_ASSETS)
#include "common/model_render_info.h"

#include <common/rotating_platform.h>

extern NJS_TEXLIST egg_golem_dust_textures_texture_list;

NJS_TEXLIST *egg_golem_sikake_01_geometry_texture_lists[4] = {
#include "assets/Boss_GolemD/egg_golem_sikake_01_geometry_texture_lists.inc"
    egg_golem_sikake_01_geometry_texture_lists_fields_0(&rotating_platform_texture_list_01, &rotating_platform_texture_list_02, &egg_golem_dust_textures_texture_list),
};

ModelRenderInfo rotating_platform_render_bindings[3] = {
#include "assets/Boss_GolemD/F021_data_23F68.inc"
    { F021_data_23F68_fields_0(&rotating_platform_texture_list_01, NULL) },
    { F021_data_23F68_fields_1(&rotating_platform_texture_list_02, NULL) },
    { F021_data_23F68_fields_2(&rotating_platform_texture_list_02, NULL) },
};
#endif

#ifdef STAGE_31_SIKAKE_01_GEOMETRY_BINDINGS

#include "common/rotating_platform.h"

extern NJS_TEXLIST shared_dust_texture_list;

NJS_TEXLIST *green_hill_rotating_platform_texture_list_table[4] = {
#include "assets/stg31D/green_hill_rotating_platform_texture_list_table.inc"
    green_hill_rotating_platform_texture_list_table_fields_0(&rotating_platform_texture_list_01, &rotating_platform_texture_list_02, &shared_dust_texture_list),
};

RotatingPlatformModelEntry rotating_platform_render_bindings[3] = {
#include "assets/stg31D/F021_data_23F68.inc"
    { F021_data_23F68_fields_0(&rotating_platform_texture_list_01, NULL) },
    { F021_data_23F68_fields_1(&rotating_platform_texture_list_02, NULL) },
    { F021_data_23F68_fields_2(&rotating_platform_texture_list_02, NULL) },
};
#endif

#if defined(ORIGINAL_STAGE_MODEL_BANK_ROTATING_PLATFORM_KNUCKLES_VS_ROUGE)
#include "assets/stg33D/sikake_01_model_records.inc"

/* Stage records following the sikake 01 geometry. */

#include "OBJECT/chunk_geometry.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/gjmodel.h"
#include "samt/sonic/c_colli/ccl_info.h"

extern NJS_TEXLIST rotating_platform_texture_list_01;
extern NJS_TEXLIST rotating_platform_texture_list_02;
extern NJS_TEXLIST rotating_platform_texture_list_01;
extern NJS_TEXLIST rotating_platform_texture_list_02;
extern NJS_TEXLIST knuckles_vs_rouge_ginja_model_and_particle_settings_texture_list;
typedef struct {
    Uint32 status;
    NJS_TEXLIST *textures;
    Uint32 opaque08;
    GJS_MODEL *model;
} ModelRegistrySlot;

NJS_TEXLIST *knuckles_vs_rouge_sikake_01_model_records_texture_list_table[4] = {&rotating_platform_texture_list_01,&rotating_platform_texture_list_02,&knuckles_vs_rouge_ginja_model_and_particle_settings_texture_list,NULL};

ModelRegistrySlot rotating_platform_render_bindings[3] = {
#include "assets/stg33D/F021_data_23F68.inc"
    { F021_data_23F68_fields_0(&rotating_platform_texture_list_01, NULL) },
    { F021_data_23F68_fields_1(&rotating_platform_texture_list_02, NULL) },
    { F021_data_23F68_fields_2(&rotating_platform_texture_list_02, NULL) },
};

CCL_INFO rotating_platform_collision_shapes[4] = {
ASSET_rotating_platform_collision_shapes
};

Float rotatingPlatformCenterShadowScale =
ASSET_rotatingPlatformCenterShadowScale
;

Float rotatingPlatformEndShadowScale =
ASSET_rotatingPlatformEndShadowScale
;

Float rotatingPlatformParticleScalar =
ASSET_rotatingPlatformParticleScalar
;

NJS_POINT3 rotating_platform_vectors_01 __attribute__((aligned(4))) = {
ASSET_rotating_platform_vectors_01
};

NJS_POINT3 rotating_platform_vectors_02 = {
ASSET_rotating_platform_vectors_02
};
#endif

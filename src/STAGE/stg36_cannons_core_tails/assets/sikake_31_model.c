#include "assets/stg13D/sikake_31_model.inc"
#include "assets/stg36D/sikake_31_model.inc"


#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "common/harmonic_term_gc.h"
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

#include <OBJECT/chunk_geometry.h>
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckSize_CnkNormalStream24[(sizeof(CnkNormalStream24)==588)?1:-1];
extern char cannons_core_tails_sikake_31_model_sikake_22_64_name[13];
extern char cannons_core_tails_sikake_31_model_sikake_31_128_name[14];
extern NJS_TEXNAME cannons_core_tails_sikake_31_model_texture_names[2];
extern NJS_TEXLIST cannons_core_tails_sikake_31_model_texture_list;
extern Sint16 cannons_core_tails_sikake_31_model_model_polygons[224];
extern CnkNormalStream24 cannons_core_tails_sikake_31_model_vertices;
extern NJS_CNK_MODEL cannons_core_tails_sikake_31_model_model;

char cannons_core_tails_sikake_31_model_sikake_22_64_name[13] __attribute__((aligned(4))) = "sikake_22_64";

char cannons_core_tails_sikake_31_model_sikake_31_128_name[14] __attribute__((aligned(4))) = "sikake_31_128";

NJS_TEXNAME cannons_core_tails_sikake_31_model_texture_names[2] = {
#include "assets/stg36D/cannons_core_tails_sikake_31_model_texture_names.inc"
    { cannons_core_tails_sikake_31_model_texture_names_fields_0(cannons_core_tails_sikake_31_model_sikake_22_64_name) },
    { cannons_core_tails_sikake_31_model_texture_names_fields_1(cannons_core_tails_sikake_31_model_sikake_31_128_name) },
};

NJS_TEXLIST cannons_core_tails_sikake_31_model_texture_list = {
#include "assets/stg36D/cannons_core_tails_sikake_31_model_texture_list.inc"
    cannons_core_tails_sikake_31_model_texture_list_fields_0(cannons_core_tails_sikake_31_model_texture_names)
};

Sint16 cannons_core_tails_sikake_31_model_model_polygons[224] = {
ASSET_city_escape_sikake_31_model_chunk_model_polygons
};

CnkNormalStream24 cannons_core_tails_sikake_31_model_vertices = {
ASSET_city_escape_sikake_31_model_chunk_model_vertices
};

NJS_CNK_MODEL cannons_core_tails_sikake_31_model_model = {
#include "assets/stg36D/cannons_core_tails_sikake_31_model_model.inc"
    cannons_core_tails_sikake_31_model_model_fields_0((Sint32*)&cannons_core_tails_sikake_31_model_vertices, cannons_core_tails_sikake_31_model_model_polygons)
};

#include <OBJECT/ring_textures.h>

extern NJS_TEXLIST RingGroupTextures;
extern NJS_TEXLIST DustTextureList;
extern NJS_TEXLIST ActivationTrailTextures;

NJS_TEXLIST *cannons_core_tails_sikake_31_model_texture_list_table_01[4] = {
#include "assets/stg36D/cannons_core_tails_sikake_31_model_texture_list_table_01.inc"
    cannons_core_tails_sikake_31_model_texture_list_table_01_fields_0(&cannons_core_tails_sikake_31_model_texture_list, &RingGroupTextures, &DustTextureList),
};

HarmonicTerm cannons_core_tails_sikake_31_model_harmonic_term_values_01[3] = {
ASSET_cannons_core_tails_sikake_31_model_harmonic_term_values_01
};

HarmonicTerm cannons_core_tails_sikake_31_model_harmonic_term_values_02[3] = {
ASSET_cannons_core_tails_sikake_31_model_harmonic_term_values_02
};

HarmonicTerm cannons_core_tails_sikake_31_model_harmonic_term_values_03[3] = {
ASSET_cannons_core_tails_sikake_31_model_harmonic_term_values_03
};

CCL_INFO cannons_core_tails_sikake_31_model_collision_shapes_01[5] = {
ASSET_cannons_core_tails_sikake_31_model_collision_shapes_01
};

CCL_INFO cannons_core_tails_sikake_31_model_collision_shapes_02[5] = {
ASSET_cannons_core_tails_sikake_31_model_collision_shapes_02
};

Float cannons_core_tails_kd_door_fragment_scale =
ASSET_lbl_36_data_88EBC
;
Float cannons_core_tails_kd_door_fragment_spread =
ASSET_lbl_36_data_88EC0
;
Float cannons_core_tails_kd_door_fragment_velocity =
ASSET_lbl_36_data_88EC4
;

NJS_TEXLIST *cannons_core_tails_sikake_31_model_texture_list_table_02[4] = {
#include "assets/stg36D/cannons_core_tails_sikake_31_model_texture_list_table_02.inc"
    cannons_core_tails_sikake_31_model_texture_list_table_02_fields_0(&RingChunkTextureList, &RingGinjaTextureList, &RingGroupTextures),
};

char RingTriggerTaskName[5] __attribute__((aligned(4))) = "Ring";
char cannons_core_tails_sikake_31_model_sikake_33_128_name[14] __attribute__((aligned(4))) = "sikake_33_128";

NJS_TEXNAME cannons_core_tails_sikake_31_model_texture_names_02[1] = {
#include "assets/stg36D/cannons_core_tails_sikake_31_model_texture_names_02.inc"
    { cannons_core_tails_sikake_31_model_texture_names_02_fields_0(cannons_core_tails_sikake_31_model_sikake_33_128_name) },
};

NJS_TEXLIST ActivationTrailGlowTextures = {
#include "assets/stg36D/ActivationTrailGlowTextures.inc"
    ActivationTrailGlowTextures_fields_0(cannons_core_tails_sikake_31_model_texture_names_02)
};

NJS_TEXLIST *cannons_core_tails_sikake_31_model_texture_list_table_03[4] = {
#include "assets/stg36D/cannons_core_tails_sikake_31_model_texture_list_table_03.inc"
    cannons_core_tails_sikake_31_model_texture_list_table_03_fields_0(&ActivationTrailGlowTextures, &RingGroupTextures, &ActivationTrailTextures),
};

int ActivationTrailGlowRate0 =
ASSET_ActivationTrailGlowRate0
;
int ActivationTrailGlowRate1 =
ASSET_ActivationTrailGlowRate1
;
Float ActivationGCRadiusBase =
ASSET_cannons_core_tails_sikake_31_model_float_value_04
;
Float ActivationGCRadiusFactor =
ASSET_cannons_core_tails_sikake_31_model_float_value_05
;
Float ActivationGCWidth =
ASSET_cannons_core_tails_sikake_31_model_float_value_06
;

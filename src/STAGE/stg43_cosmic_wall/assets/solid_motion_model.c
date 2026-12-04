#include "assets/stg24D/f066_chunk_polygons.inc"
#include "assets/stg24D/shared_solid_motion_model_signed_halfwords.inc"
#include "assets/stg43D/solid_motion_model.inc"

#include <samt/core.h>
#include <sa2b_types.h>
#include <samt/ninja/njdraw.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njbasic.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli/ccl_info.h>
#include <samt/sonic/uvcng.h>
#include <samt/sonic/land.h>

#ifndef __cdecl
#define __cdecl
#endif
#include <samt/sonic/set.h>
#include <samt/sonic/texture.h>
#include <samt/sonic/light.h>
#include <samt/sonic/path.h>
#include <OBJECT/debris_piece_canonical_types.h>
#include <OBJECT/particle_gc_phase_local.h>
#include <stddef.h>

#include <OBJECT/chunk_geometry.h>
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkNormalStream24[(sizeof(CnkNormalStream24) == 588) ? 1 : -1];
extern char shared_solid_motion_model_sikake_22_64_texture_name[13];
extern char shared_solid_motion_model_sikake_31_128_texture_name[14];
extern NJS_TEXNAME shared_solid_motion_model_texture_names_copy[2];
extern NJS_TEXLIST F066Textures;
extern Sint16 shared_solid_motion_model_signed_halfwords[224];
extern CnkNormalStream24 shared_solid_motion_model_cnk_normal_stream24_records;
#include <common/triggered_solid_motion_assets.h>

char shared_solid_motion_model_sikake_22_64_texture_name[13] __attribute__((aligned(4))) = "sikake_22_64";

char shared_solid_motion_model_sikake_31_128_texture_name[14] __attribute__((aligned(4))) = "sikake_31_128";

NJS_TEXNAME shared_solid_motion_model_texture_names_copy[2] = {
#include "assets/stg43D/shared_solid_motion_model_texture_names_copy.inc"
    { shared_solid_motion_model_texture_names_copy_fields_0(shared_solid_motion_model_sikake_22_64_texture_name) },
    { shared_solid_motion_model_texture_names_copy_fields_1(shared_solid_motion_model_sikake_31_128_texture_name) },
};

NJS_TEXLIST F066Textures = {
#include "assets/stg43D/F066Textures.inc"
    F066Textures_fields_0(shared_solid_motion_model_texture_names_copy)
};

Sint16 shared_solid_motion_model_signed_halfwords[224] = {
ASSET_shared_solid_motion_model_signed_halfwords
};

CnkNormalStream24 shared_solid_motion_model_cnk_normal_stream24_records = {
ASSET_shared_solid_motion_model_cnk_normal_stream24_records
};

NJS_CNK_MODEL F066Model = {
#include "assets/stg43D/F066Model.inc"
    F066Model_fields_0((Sint32*)&shared_solid_motion_model_cnk_normal_stream24_records, shared_solid_motion_model_signed_halfwords)
};

#include "common/harmonic_term_gc.h"

extern NJS_TEXLIST F066Textures;
extern NJS_TEXLIST RingGroupTextures;
extern NJS_TEXLIST DustTextureList;

NJS_TEXLIST *cosmic_wall_solid_motion_model_texture_list_table_01[4] = {
#include "assets/stg43D/cosmic_wall_solid_motion_model_texture_list_table_01.inc"
    cosmic_wall_solid_motion_model_texture_list_table_01_fields_0(&F066Textures, &RingGroupTextures, &DustTextureList),
};

HarmonicTerm cosmic_wall_solid_motion_model_harmonic_term_values_01[3] = {
ASSET_cosmic_wall_solid_motion_model_harmonic_term_values_01
};
HarmonicTerm cosmic_wall_solid_motion_model_harmonic_term_values_02[3] = {
ASSET_cosmic_wall_solid_motion_model_harmonic_term_values_02
};
HarmonicTerm cosmic_wall_solid_motion_model_harmonic_term_values_03[3] = {
ASSET_cosmic_wall_solid_motion_model_harmonic_term_values_03
};

CCL_INFO cosmic_wall_solid_motion_model_collision_shapes_01[5] = {
ASSET_cosmic_wall_solid_motion_model_collision_shapes_01
};

CCL_INFO cosmic_wall_solid_motion_model_collision_shapes_02[5] = {
ASSET_cosmic_wall_solid_motion_model_collision_shapes_02
};

#include "samt/ninja/njtexture.h"

#include <OBJECT/ring_textures.h>

extern NJS_TEXLIST RingGroupTextures;
extern NJS_TEXLIST ActivationTrailTextures;

f32 cosmic_wall_kd_door_fragment_base_scale =
ASSET_lbl_43_data_669DC
;
f32 cosmic_wall_kd_door_fragment_random_scale =
ASSET_lbl_43_data_669E0
;
f32 cosmic_wall_kd_door_fragment_speed =
ASSET_lbl_43_data_669E4
;

NJS_TEXLIST *cosmic_wall_solid_motion_model_texture_list_table_02[4] = {
#include "assets/stg43D/cosmic_wall_solid_motion_model_texture_list_table_02.inc"
    cosmic_wall_solid_motion_model_texture_list_table_02_fields_0(&RingChunkTextureList, &RingGinjaTextureList, &RingGroupTextures),
};

char RingTriggerTaskName[5] __attribute__((aligned(4))) = "Ring";
char cosmic_wall_solid_motion_model_sikake_33_128_name[14] __attribute__((aligned(8))) = "sikake_33_128";
NJS_TEXNAME cosmic_wall_solid_motion_model_texture_names[1] = {
#include "assets/stg43D/cosmic_wall_solid_motion_model_texture_names.inc"
    { cosmic_wall_solid_motion_model_texture_names_fields_0(cosmic_wall_solid_motion_model_sikake_33_128_name) },
};
NJS_TEXLIST ActivationTrailGlowTextures = {
#include "assets/stg43D/ActivationTrailGlowTextures.inc"
    ActivationTrailGlowTextures_fields_0(cosmic_wall_solid_motion_model_texture_names)
};

NJS_TEXLIST *cosmic_wall_solid_motion_model_texture_list_table_03[4] = {
#include "assets/stg43D/cosmic_wall_solid_motion_model_texture_list_table_03.inc"
    cosmic_wall_solid_motion_model_texture_list_table_03_fields_0(&ActivationTrailGlowTextures, &RingGroupTextures, &ActivationTrailTextures),
};

Angle ActivationTrailGlowRate0 =
ASSET_ActivationTrailGlowRate0
;
Angle ActivationTrailGlowRate1 =
ASSET_ActivationTrailGlowRate1
;
f32 ActivationGCRadiusBase =
ASSET_ActivationGCRadiusBase
;
f32 ActivationGCRadiusFactor =
ASSET_ActivationGCRadiusFactor
;
f32 ActivationGCWidth =
ASSET_ActivationGCWidth
;

#include <MAIN/chunk_texture_animation.h>

#include "assets/stg10D/diffuse_chunk_model.inc"
#include "assets/stg57D/metal_harbor_2p_scene_uvprogram_strips22x10.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/land.h"
#include <stddef.h>
/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */






/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */





#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    NJS_POINT3 position;
    Uint32 diffuse;
} CnkDiffuseVertex;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[121];
    Uint32 end;
} CnkDiffuseStream121;
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex)==16)?1:-1];
typedef char CheckSize_CnkDiffuseStream121[(sizeof(CnkDiffuseStream121)==1948)?1:-1];
extern char shared_diffuse_chunk_model_texture_lists_1_ecsc_s_cla_texture_name[11];
extern char shared_diffuse_chunk_model_texture_lists_1_ecsc_s_clc_texture_name[11];
extern NJS_TEXNAME shared_diffuse_chunk_model_texture_lists_1_texture_names[3];
extern NJS_TEXLIST cloud_particle_billboard_texture_list;
extern char shared_diffuse_chunk_model_texture_lists_2_pr128_31_texture_name[9];
extern CnkDiffuseStream121 shared_diffuse_chunk_model_cnk_diffuse_stream121_records;
extern NJS_TEXNAME shared_diffuse_chunk_model_texture_lists_2_texture_names[1];
extern NJS_TEXLIST cloud_sheet_texture_list;
extern Sint16 shared_diffuse_chunk_model_signed_halfwords[678];
extern char shared_diffuse_chunk_model_texture_lists_1_ecsc_s_clb_texture_name[11];
extern NJS_CNK_MODEL metalharbor_diffuse_chunk_model;

char shared_diffuse_chunk_model_texture_lists_1_ecsc_s_cla_texture_name[11] __attribute__((aligned(4))) = "ecsc_s_cla";

char shared_diffuse_chunk_model_texture_lists_1_ecsc_s_clb_texture_name[11] __attribute__((aligned(4))) = "ecsc_s_clb";

char shared_diffuse_chunk_model_texture_lists_1_ecsc_s_clc_texture_name[11] __attribute__((aligned(4))) = "ecsc_s_clc";

NJS_TEXNAME shared_diffuse_chunk_model_texture_lists_1_texture_names[3] = {
#include "assets/stg57D/shared_diffuse_chunk_model_texture_names_copy_1.inc"
    { shared_diffuse_chunk_model_texture_names_copy_1_fields_0(shared_diffuse_chunk_model_texture_lists_1_ecsc_s_cla_texture_name) },
    { shared_diffuse_chunk_model_texture_names_copy_1_fields_1(shared_diffuse_chunk_model_texture_lists_1_ecsc_s_clb_texture_name) },
    { shared_diffuse_chunk_model_texture_names_copy_1_fields_2(shared_diffuse_chunk_model_texture_lists_1_ecsc_s_clc_texture_name) },
};

NJS_TEXLIST cloud_particle_billboard_texture_list = {
#include "assets/stg57D/shared_diffuse_chunk_model_texture_lists_copy_1.inc"
    shared_diffuse_chunk_model_texture_lists_copy_1_fields_0(shared_diffuse_chunk_model_texture_lists_1_texture_names)
};

char shared_diffuse_chunk_model_texture_lists_2_pr128_31_texture_name[9] __attribute__((aligned(4))) = "pr128_31";

NJS_TEXNAME shared_diffuse_chunk_model_texture_lists_2_texture_names[1] = {
#include "assets/stg57D/shared_diffuse_chunk_model_texture_names_copy_2.inc"
    { shared_diffuse_chunk_model_texture_names_copy_2_fields_0(shared_diffuse_chunk_model_texture_lists_2_pr128_31_texture_name) },
};

NJS_TEXLIST cloud_sheet_texture_list = {
#include "assets/stg57D/shared_diffuse_chunk_model_texture_lists_copy_2.inc"
    shared_diffuse_chunk_model_texture_lists_copy_2_fields_0(shared_diffuse_chunk_model_texture_lists_2_texture_names)
};

Sint16 shared_diffuse_chunk_model_signed_halfwords[678] = {
ASSET_shared_diffuse_chunk_model_signed_halfwords
};

CnkDiffuseStream121 shared_diffuse_chunk_model_cnk_diffuse_stream121_records = {
ASSET_shared_diffuse_chunk_model_cnk_diffuse_stream121_records
};

NJS_CNK_MODEL metalharbor_diffuse_chunk_model = {
#include "assets/stg57D/shared_diffuse_chunk_model_chunk_models_copy.inc"
    shared_diffuse_chunk_model_chunk_models_copy_fields_0((Sint32*)&shared_diffuse_chunk_model_cnk_diffuse_stream121_records, shared_diffuse_chunk_model_signed_halfwords)
};

typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[22];
} UVStrip22;
typedef char UVStrip22Layout[(
    sizeof(UVStrip22) == 92 &&
    offsetof(UVStrip22, plistoff) == 0 &&
    offsetof(UVStrip22, adduvnum) == 2 &&
    offsetof(UVStrip22, adduvs) == 4
) ? 1 : -1];
typedef struct {
    Sint16 stripnum;
    Sint16 stride;
    UVStrip22 strip0;
    UVStrip22 strip1;
    UVStrip22 strip2;
    UVStrip22 strip3;
    UVStrip22 strip4;
    UVStrip22 strip5;
    UVStrip22 strip6;
    UVStrip22 strip7;
    UVStrip22 strip8;
    UVStrip22 strip9;
} UVProgramStrips22x10;
typedef char UVProgramStrips22x10Layout[(
    sizeof(UVProgramStrips22x10) == 924 &&
    offsetof(UVProgramStrips22x10, stripnum) == 0 &&
    offsetof(UVProgramStrips22x10, stride) == 2 &&
    offsetof(UVProgramStrips22x10, strip0) == 4 &&
    offsetof(UVProgramStrips22x10, strip1) == 96 &&
    offsetof(UVProgramStrips22x10, strip2) == 188 &&
    offsetof(UVProgramStrips22x10, strip3) == 280 &&
    offsetof(UVProgramStrips22x10, strip4) == 372 &&
    offsetof(UVProgramStrips22x10, strip5) == 464 &&
    offsetof(UVProgramStrips22x10, strip6) == 556 &&
    offsetof(UVProgramStrips22x10, strip7) == 648 &&
    offsetof(UVProgramStrips22x10, strip8) == 740 &&
    offsetof(UVProgramStrips22x10, strip9) == 832
) ? 1 : -1];
extern ChunkMaterialAnimationGC shared_early_stage_mesh_uv_animation;
extern UVProgramStrips22x10 metal_harbor_2p_scene_uvprogram_strips22x10;

UVProgramStrips22x10 metal_harbor_2p_scene_uvprogram_strips22x10 = {
ASSET_metal_harbor_2p_scene_uvprogram_strips22x10
};

ChunkMaterialAnimationGC shared_early_stage_mesh_uv_animation = {
#include "assets/stg57D/shared_early_stage_mesh_resource_payload.inc"
    shared_early_stage_mesh_resource_payload_fields_0(NULL, (const ChunkAnimationKeys *)&metal_harbor_2p_scene_uvprogram_strips22x10, NULL, NULL, NULL)
};

#include "assets/stg57D/ambient_particle_and_water_settings.inc"

#include "common/ambient_particles.h"
#include "samt/ninja/njtexture.h"

extern NJS_TEXLIST cloud_sheet_texture_list;
extern NJS_TEXLIST cloud_particle_billboard_texture_list;

f32 shared_ambient_particle_and_water_settings_float_values_1 =
ASSET_shared_ambient_particle_and_water_settings_float_values_1
;
f32 shared_ambient_particle_and_water_settings_float_values_2 =
ASSET_shared_ambient_particle_and_water_settings_float_values_2
;
f32 shared_ambient_particle_and_water_settings_float_values_3 =
ASSET_shared_ambient_particle_and_water_settings_float_values_3
;
f32 shared_ambient_particle_and_water_settings_float_values_4 =
ASSET_shared_ambient_particle_and_water_settings_float_values_4
;
f32 shared_ambient_particle_and_water_settings_float_values_5 =
ASSET_shared_ambient_particle_and_water_settings_float_values_5
;
f32 shared_ambient_particle_and_water_settings_float_values_6 =
ASSET_shared_ambient_particle_and_water_settings_float_values_6
;
u32 shared_ambient_particle_and_water_settings_unsigned_words_1 =
ASSET_shared_ambient_particle_and_water_settings_unsigned_words_1
;
u32 shared_ambient_particle_and_water_settings_unsigned_words_2 =
ASSET_shared_ambient_particle_and_water_settings_unsigned_words_2
;
f32 shared_ambient_particle_and_water_settings_float_values_7 =
ASSET_shared_ambient_particle_and_water_settings_float_values_7
;
f32 shared_ambient_particle_and_water_settings_float_values_8 =
ASSET_shared_ambient_particle_and_water_settings_float_values_8
;

NJS_TEXLIST *metal_harbor_2p_ambient_particle_and_water_settings_texture_list_table[3] = { &cloud_sheet_texture_list, &cloud_particle_billboard_texture_list, NULL };
char metalharbor_diffuse_chunk_model_text[10] __attribute__((aligned(4))) = "CloudExec";

f32 metal_harbor_2p_water_wave_travel_rate = 0.07f;
f32 metal_harbor_2p_water_wave_falloff = 0.005f;
s32 metal_harbor_2p_ambient_particle_and_water_settings_signed_word = 50;
f32 metal_harbor_2p_stage_camera_distance = 800.0f;

#include "assets/stg14D/radical_highway_stage_texture.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include <stddef.h>

extern char radical_highway_kiran01_label_2[8];

char radical_highway_kiran01_label_2[8] ATTRIBUTE_ALIGN(4) = "kiran01";

extern char radical_highway_kiran02_label_2[8];
extern char radical_highway_kiran03_label_2[8];
extern char radical_highway_kiran04_label_2[8];
extern NJS_TEXNAME radical_highway_stage_texture_names_1[4];
extern NJS_TEXLIST radical_highway_stage_texture_lists_1;

char radical_highway_kiran02_label_2[8] ATTRIBUTE_ALIGN(4) = "kiran02";

char radical_highway_kiran03_label_2[8] ATTRIBUTE_ALIGN(4) = "kiran03";

char radical_highway_kiran04_label_2[8] ATTRIBUTE_ALIGN(4) = "kiran04";

NJS_TEXNAME radical_highway_stage_texture_names_1[4] = {
#include "assets/stg14D/radical_highway_stage_texture_names_1.inc"
    { radical_highway_stage_texture_names_1_fields_0(radical_highway_kiran01_label_2) },
    { radical_highway_stage_texture_names_1_fields_1(radical_highway_kiran02_label_2) },
    { radical_highway_stage_texture_names_1_fields_2(radical_highway_kiran03_label_2) },
    { radical_highway_stage_texture_names_1_fields_3(radical_highway_kiran04_label_2) },
};

NJS_TEXLIST radical_highway_stage_texture_lists_1 = {
#include "assets/stg14D/radical_highway_stage_texture_lists_1.inc"
    radical_highway_stage_texture_lists_1_fields_0(radical_highway_stage_texture_names_1)
};

typedef char NJS_TEXNAMESize[(sizeof(NJS_TEXNAME) == 12) ? 1 : -1];

typedef char NJS_TEXLISTSize[(sizeof(NJS_TEXLIST) == 8) ? 1 : -1];

#include <include/chao/shared/al_particle_gc_local.h>

extern NJS_TEXLIST radical_highway_stage_texture_lists_1;
extern s32 SparkParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR SparkParticleStyle = {
    0x1u, &radical_highway_stage_texture_lists_1, 0, 4,
    0.0700000003f, 0.980000019f, -0.00999999978f, 0.00499999989f,
    SparkParticleUpdate, 40000.0f, NULL, 0u, NULL, NULL,
};

Sint32 FogGCDensityModes[6] = {
ASSET_FogGCDensityModes
};

char FogGCExecutorName[12] __attribute__((aligned(4))) = "FogTaskExec";

char radical_highway_stage_fog_fogtask_man_exec_text_bank[15] __attribute__((aligned(4))) = "FogtaskManExec";

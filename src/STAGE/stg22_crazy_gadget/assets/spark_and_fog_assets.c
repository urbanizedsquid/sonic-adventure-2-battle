#include "assets/stg22D/spark_and_fog_assets.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include <stddef.h>

extern char crazy_gadget_kiran01_label_2[8];
extern char crazy_gadget_kiran02_label_2[8];
extern char crazy_gadget_kiran03_label_2[8];

char crazy_gadget_kiran01_label_2[8] ATTRIBUTE_ALIGN(4) = "kiran01";

char crazy_gadget_kiran02_label_2[8] ATTRIBUTE_ALIGN(4) = "kiran02";

char crazy_gadget_kiran03_label_2[8] ATTRIBUTE_ALIGN(4) = "kiran03";

extern char crazy_gadget_kiran04_label_2[8];
extern NJS_TEXNAME crazy_gadget_stage_texture_names_8[4];
extern NJS_TEXLIST crazy_gadget_stage_texture_lists_8;

char crazy_gadget_kiran04_label_2[8] ATTRIBUTE_ALIGN(4) = "kiran04";

NJS_TEXNAME crazy_gadget_stage_texture_names_8[4] = {
#include "assets/stg22D/crazy_gadget_stage_texture_names_8.inc"
    { crazy_gadget_stage_texture_names_8_fields_0(crazy_gadget_kiran01_label_2) },
    { crazy_gadget_stage_texture_names_8_fields_1(crazy_gadget_kiran02_label_2) },
    { crazy_gadget_stage_texture_names_8_fields_2(crazy_gadget_kiran03_label_2) },
    { crazy_gadget_stage_texture_names_8_fields_3(crazy_gadget_kiran04_label_2) },
};

NJS_TEXLIST crazy_gadget_stage_texture_lists_8 = {
#include "assets/stg22D/crazy_gadget_stage_texture_lists_8.inc"
    crazy_gadget_stage_texture_lists_8_fields_0(crazy_gadget_stage_texture_names_8)
};

typedef char NJS_TEXNAMESize[(sizeof(NJS_TEXNAME) == 12) ? 1 : -1];

typedef char NJS_TEXLISTSize[(sizeof(NJS_TEXLIST) == 8) ? 1 : -1];

#include <include/chao/shared/al_particle_gc_local.h>

extern NJS_TEXLIST crazy_gadget_stage_texture_lists_8;
extern s32 SparkParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR SparkParticleStyle = {
    0x1u, &crazy_gadget_stage_texture_lists_8, 0, 4,
    0.0700000003f, 0.980000019f, -0.00999999978f, 0.00499999989f,
    SparkParticleUpdate, 40000.0f, NULL, 0u, NULL, NULL,
};

u32 FogGCDensityModes[6] = {
ASSET_FogGCDensityModes
};

char FogGCExecutorName[12] __attribute__((aligned(4))) = "FogTaskExec";

char FogManagerTaskName[15] __attribute__((aligned(4))) = "FogtaskManExec";

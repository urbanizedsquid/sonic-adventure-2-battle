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

extern char DustTexture01Name[7];
extern char DustTexture02Name[7];
extern char DustTexture03Name[7];
extern char DustTexture04Name[7];
extern char DustTexture05Name[7];
extern char DustTexture06Name[7];
extern char DustTexture07Name[7];
extern char DustTexture08Name[7];
extern NJS_TEXNAME DustTextureNames[8];
extern NJS_TEXLIST DustTextureList;

char DustTexture02Name[7] __attribute__((aligned(4))) = "dust02";

char DustTexture03Name[7] __attribute__((aligned(4))) = "dust03";

char DustTexture04Name[7] __attribute__((aligned(4))) = "dust04";

char DustTexture05Name[7] __attribute__((aligned(4))) = "dust05";

char DustTexture06Name[7] __attribute__((aligned(4))) = "dust06";

char DustTexture07Name[7] __attribute__((aligned(4))) = "dust07";

char DustTexture08Name[7] __attribute__((aligned(4))) = "dust08";

NJS_TEXNAME DustTextureNames[8] = {
#include "assets/stg37D/DustTextureNames.inc"
    { DustTextureNames_fields_0(DustTexture01Name) },
    { DustTextureNames_fields_1(DustTexture02Name) },
    { DustTextureNames_fields_2(DustTexture03Name) },
    { DustTextureNames_fields_3(DustTexture04Name) },
    { DustTextureNames_fields_4(DustTexture05Name) },
    { DustTextureNames_fields_5(DustTexture06Name) },
    { DustTextureNames_fields_6(DustTexture07Name) },
    { DustTextureNames_fields_7(DustTexture08Name) },
};

NJS_TEXLIST DustTextureList = {
#include "assets/stg37D/DustTextureList.inc"
    DustTextureList_fields_0(DustTextureNames)
};

#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/task.h"

extern NJS_TEXLIST DustTextureList;
extern s32 PhaseParticleUpdateFading(const GC_FLOAT_PHASE_STYLE *, GC_FLOAT_PHASE_PARTICLE *);
extern s32 PhaseParticleUpdate(const GC_FLOAT_PHASE_STYLE *, GC_FLOAT_PHASE_PARTICLE *);
extern s32 PhaseParticleUpdateSimple(const GC_FLOAT_PHASE_STYLE *, GC_FLOAT_PHASE_PARTICLE *);
extern s32 PhaseParticleUpdateDirectional(const GC_FLOAT_PHASE_STYLE *, GC_FLOAT_PHASE_PARTICLE *);

GC_FLOAT_PHASE_INITIAL cannons_core_rouge_dust_textures_gc_float_phase_initial = {
#include "assets/stg37D/cannons_core_rouge_dust_textures_gc_float_phase_initial.inc"
    cannons_core_rouge_dust_textures_gc_float_phase_initial_fields_0(NULL)
};

GC_FLOAT_PHASE_STYLE SurfaceParticleStyle = {
    2, &DustTextureList, 0, 8,
    0.06f, 0.98f, -0.001f, 0.05f,
    PhaseParticleUpdateFading, 22500.0f, &cannons_core_rouge_dust_textures_gc_float_phase_initial, 0, NULL, NULL,
};

GC_FLOAT_PHASE_STYLE PhaseParticleFadingStyle = {
    1, &DustTextureList, 0, 8,
    0.11f, 0.93f, 0.0065f, 0.05f,
    PhaseParticleUpdateFading, 75000.0f, NULL, 0, NULL, NULL,
};

GC_FLOAT_PHASE_STYLE PhaseParticleStyle = {
    1, &DustTextureList, 0, 8,
    0.2f, 0.92f, 0.0065f, 0.05f,
    PhaseParticleUpdate, 22500.0f, NULL, 0, NULL, NULL,
};

GC_FLOAT_PHASE_STYLE PhaseParticleExplicitStyle = {
    0x101, &DustTextureList, 0, 8,
    0.2f, 0.92f, 0.0065f, 0.05f,
    PhaseParticleUpdateSimple, 14400.0f, NULL, 0, NULL, NULL,
};

GC_FLOAT_PHASE_STYLE PhaseParticleDirectionalStyle = {
    0x101, &DustTextureList, 0, 8,
    0.2f, 0.92f, 0.0065f, 0.05f,
    PhaseParticleUpdateDirectional, 14400.0f, NULL, 0, NULL, NULL,
};

task *PlayerSurfaceEmitters[2] = { NULL, NULL };
char SurfaceEmitterName[10] __attribute__((aligned(4))) = "SandyExec";

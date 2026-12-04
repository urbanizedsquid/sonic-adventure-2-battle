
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
#include "assets/stg43D/DustTextureNames.inc"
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
#include "assets/stg43D/DustTextureList.inc"
    DustTextureList_fields_0(DustTextureNames)
};

#include "include/chao/shared/al_particle_gc_local.h"

size_assert(AL_PARTICLE_GC_DESCRIPTOR, 56);
extern s32 PhaseParticleUpdateFading(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 PhaseParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 PhaseParticleUpdateSimple(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 PhaseParticleUpdateDirectional(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

extern NJS_TEXLIST DustTextureList;

AL_PARTICLE_GC_DESCRIPTOR PhaseParticleFadingStyle = {
    1, &DustTextureList, 0, 8,
    0.11f, 0.93f, 0.0065f, 0.05f,
    PhaseParticleUpdateFading, 75000.0f, NULL, 0, NULL, NULL
};

AL_PARTICLE_GC_DESCRIPTOR PhaseParticleStyle = {
    1, &DustTextureList, 0, 8,
    0.2f, 0.92f, 0.0065f, 0.05f,
    PhaseParticleUpdate, 22500.0f, NULL, 0, NULL, NULL
};

AL_PARTICLE_GC_DESCRIPTOR PhaseParticleExplicitStyle = {
    0x101, &DustTextureList, 0, 8,
    0.2f, 0.92f, 0.0065f, 0.05f,
    PhaseParticleUpdateSimple, 14400.0f, NULL, 0, NULL, NULL
};

AL_PARTICLE_GC_DESCRIPTOR PhaseParticleDirectionalStyle = {
    0x101, &DustTextureList, 0, 8,
    0.2f, 0.92f, 0.0065f, 0.05f,
    PhaseParticleUpdateDirectional, 14400.0f, NULL, 0, NULL, NULL
};

#include "assets/stg43D/pressure_switch_geome.inc"
#include "assets/stg43D/pressure_switch_suppo.inc"
#include "assets/stg43D/sikake_01_models.inc"
#include "assets/stg43D/dust_textures.inc"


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

#include <OBJECT/chunk_geometry.h>
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[9];
    Uint32 end;
} CnkNormalStream9;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[50];
    Uint32 end;
} CnkNormalStream50;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkNormalStream9[(sizeof(CnkNormalStream9) == 228) ? 1 : -1];
typedef char CheckSize_CnkNormalStream50[(sizeof(CnkNormalStream50) == 1212) ? 1 : -1];
typedef char CheckSize_CnkNormalStream24[(sizeof(CnkNormalStream24) == 588) ? 1 : -1];
extern char shared_sikake_01_models_sikake_01_128_texture_name[14];
extern NJS_TEXNAME shared_sikake_01_models_texture_names_copy[1];
#include <common/bouncing_switch.h>
extern Sint16 shared_sikake_01_models_signed_halfwords_1[96];
extern CnkNormalStream9 shared_sikake_01_models_cnk_normal_stream9_records;

extern Sint16 shared_sikake_01_models_signed_halfwords_2[616];
extern CnkNormalStream50 shared_sikake_01_models_cnk_normal_stream50_records;

extern Sint16 shared_sikake_01_models_signed_halfwords_3[224];
extern CnkNormalStream24 shared_sikake_01_models_cnk_normal_stream24_records;

char shared_sikake_01_models_sikake_01_128_texture_name[14] __attribute__((aligned(4))) = "sikake_01_128";

NJS_TEXNAME shared_sikake_01_models_texture_names_copy[1] = {
#include "assets/stg43D/shared_sikake_01_models_texture_names_copy.inc"
    { shared_sikake_01_models_texture_names_copy_fields_0(shared_sikake_01_models_sikake_01_128_texture_name) },
};

NJS_TEXLIST bouncingSwitchDrawTextureList = {
#include "assets/stg43D/shared_ginja_model_and_particle_settings_texture_lists_copy.inc"
    shared_ginja_model_and_particle_settings_texture_lists_copy_fields_0(shared_sikake_01_models_texture_names_copy)
};

Sint16 shared_sikake_01_models_signed_halfwords_1[96] = {
ASSET_shared_sikake_01_models_signed_halfwords_1
};

CnkNormalStream9 shared_sikake_01_models_cnk_normal_stream9_records = {
ASSET_shared_sikake_01_models_cnk_normal_stream9_records
};

NJS_CNK_MODEL bouncingSwitchCachedDetailModel = {
#include "assets/stg43D/shared_ginja_model_and_particle_settings_chunk_models_copy.inc"
    shared_ginja_model_and_particle_settings_chunk_models_copy_fields_0((Sint32*)&shared_sikake_01_models_cnk_normal_stream9_records, shared_sikake_01_models_signed_halfwords_1)
};

Sint16 shared_sikake_01_models_signed_halfwords_2[616] = {
ASSET_shared_sikake_01_models_signed_halfwords_2
};

CnkNormalStream50 shared_sikake_01_models_cnk_normal_stream50_records = {
ASSET_shared_sikake_01_models_cnk_normal_stream50_records
};

NJS_CNK_MODEL BouncingSwitchPulsingChunkModel = {
#include "assets/stg43D/shared_pressure_switch_chunk_models_copy_1.inc"
    shared_pressure_switch_chunk_models_copy_1_fields_0((Sint32*)&shared_sikake_01_models_cnk_normal_stream50_records, shared_sikake_01_models_signed_halfwords_2)
};

Sint16 shared_sikake_01_models_signed_halfwords_3[224] = {
ASSET_shared_sikake_01_models_signed_halfwords_3
};

CnkNormalStream24 shared_sikake_01_models_cnk_normal_stream24_records = {
ASSET_shared_sikake_01_models_cnk_normal_stream24_records
};

NJS_CNK_MODEL BouncingSwitchBaseChunkModel = {
#include "assets/stg43D/shared_pressure_switch_chunk_models_copy_2.inc"
    shared_pressure_switch_chunk_models_copy_2_fields_0((Sint32*)&shared_sikake_01_models_cnk_normal_stream24_records, shared_sikake_01_models_signed_halfwords_3)
};

#include "common/pressure_point_registry.h"

NJS_POINT3 *PressureSwitchPositions[16] = { NULL };
u32 shared_bouncing_switch_unsigned_words_1 =
ASSET_shared_bouncing_switch_unsigned_words_1
;
u32 shared_bouncing_switch_unsigned_words_2 =
ASSET_shared_bouncing_switch_unsigned_words_2
;
u32 shared_bouncing_switch_unsigned_words_3 =
ASSET_shared_bouncing_switch_unsigned_words_3
;

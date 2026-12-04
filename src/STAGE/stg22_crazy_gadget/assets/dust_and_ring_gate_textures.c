

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"

#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

extern char crazy_gadget_dust01_label_2[7];
extern char crazy_gadget_dust02_label_2[7];
extern char crazy_gadget_dust03_label_2[7];
extern char crazy_gadget_dust04_label_2[7];
extern char crazy_gadget_dust05_label_2[7];
extern char crazy_gadget_dust06_label_2[7];
extern char crazy_gadget_dust07_label_2[7];
extern char crazy_gadget_dust08_label_2[7];
extern NJS_TEXNAME crazy_gadget_shared_dust_textures_texture_names_copy[8];
extern NJS_TEXLIST crazy_gadget_dust_texture_list;

char crazy_gadget_dust01_label_2[7] __attribute__((aligned(4))) = "dust01";

char crazy_gadget_dust02_label_2[7] __attribute__((aligned(4))) = "dust02";

char crazy_gadget_dust03_label_2[7] __attribute__((aligned(4))) = "dust03";

char crazy_gadget_dust04_label_2[7] __attribute__((aligned(4))) = "dust04";

char crazy_gadget_dust05_label_2[7] __attribute__((aligned(4))) = "dust05";

char crazy_gadget_dust06_label_2[7] __attribute__((aligned(4))) = "dust06";

char crazy_gadget_dust07_label_2[7] __attribute__((aligned(4))) = "dust07";

char crazy_gadget_dust08_label_2[7] __attribute__((aligned(4))) = "dust08";

NJS_TEXNAME crazy_gadget_shared_dust_textures_texture_names_copy[8] = {
#include "assets/Boss_Last2D/shared_dust_textures_texture_names_copy.inc"
    { shared_dust_textures_texture_names_copy_fields_0(crazy_gadget_dust01_label_2) },
    { shared_dust_textures_texture_names_copy_fields_1(crazy_gadget_dust02_label_2) },
    { shared_dust_textures_texture_names_copy_fields_2(crazy_gadget_dust03_label_2) },
    { shared_dust_textures_texture_names_copy_fields_3(crazy_gadget_dust04_label_2) },
    { shared_dust_textures_texture_names_copy_fields_4(crazy_gadget_dust05_label_2) },
    { shared_dust_textures_texture_names_copy_fields_5(crazy_gadget_dust06_label_2) },
    { shared_dust_textures_texture_names_copy_fields_6(crazy_gadget_dust07_label_2) },
    { shared_dust_textures_texture_names_copy_fields_7(crazy_gadget_dust08_label_2) },
};

NJS_TEXLIST crazy_gadget_dust_texture_list = {
#include "assets/Boss_Last2D/shared_dust_textures_texture_lists_copy.inc"
    shared_dust_textures_texture_lists_copy_fields_0(crazy_gadget_shared_dust_textures_texture_names_copy)
};

#include <include/chao/shared/al_particle_gc_local.h>

s32 PhaseParticleUpdateFading(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
s32 PhaseParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
s32 PhaseParticleUpdateSimple(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
s32 PhaseParticleUpdateDirectional(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

extern NJS_TEXLIST crazy_gadget_dust_texture_list;

AL_PARTICLE_GC_DESCRIPTOR PhaseParticleFadingStyle = {
    1, &crazy_gadget_dust_texture_list, 0, 8,
    0.11f, 0.93f, 0.0065f, 0.05f,
    PhaseParticleUpdateFading, 75000.0f, NULL, 0, NULL, NULL
};

AL_PARTICLE_GC_DESCRIPTOR PhaseParticleStyle = {
    1, &crazy_gadget_dust_texture_list, 0, 8,
    0.2f, 0.92f, 0.0065f, 0.05f,
    PhaseParticleUpdate, 22500.0f, NULL, 0, NULL, NULL
};

AL_PARTICLE_GC_DESCRIPTOR PhaseParticleExplicitStyle = {
    0x101, &crazy_gadget_dust_texture_list, 0, 8,
    0.2f, 0.92f, 0.0065f, 0.05f,
    PhaseParticleUpdateSimple, 14400.0f, NULL, 0, NULL, NULL
};

AL_PARTICLE_GC_DESCRIPTOR PhaseParticleDirectionalStyle = {
    0x101, &crazy_gadget_dust_texture_list, 0, 8,
    0.2f, 0.92f, 0.0065f, 0.05f,
    PhaseParticleUpdateDirectional, 14400.0f, NULL, 0, NULL, NULL
};

#include <OBJECT/ring_textures.h>

extern NJS_TEXLIST RingGroupTextures;

NJS_TEXLIST *crazy_gadget_dust_textures_texture_lists[4] = {
#include "assets/stg22D/crazy_gadget_dust_textures_texture_lists.inc"
    crazy_gadget_dust_textures_texture_lists_fields_0(&RingChunkTextureList, &RingGinjaTextureList, &RingGroupTextures),
};

#include "assets/stg13D/city_escape_ring_textures_signed_halfwords.inc"
#include "assets/stg13D/ring_textures.inc"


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

typedef struct {
    NJS_POINT3 position;
    NJS_VECTOR normal;
} CityEscapeRingCnkNormalVertex;
typedef struct {
    Uint32 header;
    Uint32 range;
    CityEscapeRingCnkNormalVertex vertices[9];
    Uint32 end;
} CityEscapeRingCnkNormalStream9;
typedef char CheckSize_CnkNormalVertex[(sizeof(CityEscapeRingCnkNormalVertex)==24)?1:-1];
typedef char CheckSize_CnkNormalStream9[(sizeof(CityEscapeRingCnkNormalStream9)==228)?1:-1];
extern char RingGroupTaskName[5];
extern char crazy_gadget_sikake_01_128_label_13[14];
extern NJS_TEXNAME crazy_gadget_ring_textures_texture_names[1];
extern NJS_TEXLIST bouncingSwitchDrawTextureList;
extern Sint16 crazy_gadget_ring_gate_textures_signed_halfwords[96];
extern CityEscapeRingCnkNormalStream9 crazy_gadget_ring_textures_vertex_commands;

char RingGroupTaskName[5] __attribute__((aligned(4))) = "Ring";

char crazy_gadget_sikake_01_128_label_13[14] __attribute__((aligned(4))) = "sikake_01_128";

NJS_TEXNAME crazy_gadget_ring_textures_texture_names[1] = {
#include "assets/stg13D/city_escape_ring_textures_texture_names.inc"
    { city_escape_ring_textures_texture_names_fields_0(crazy_gadget_sikake_01_128_label_13) },
};

NJS_TEXLIST bouncingSwitchDrawTextureList = {
#include "assets/stg13D/shared_ginja_model_and_particle_settings_texture_lists_copy.inc"
    shared_ginja_model_and_particle_settings_texture_lists_copy_fields_0(crazy_gadget_ring_textures_texture_names)
};

Sint16 crazy_gadget_ring_gate_textures_signed_halfwords[96] = {
ASSET_city_escape_ring_textures_signed_halfwords
};

CityEscapeRingCnkNormalStream9 crazy_gadget_ring_textures_vertex_commands = {
ASSET_city_escape_ring_textures_vertex_commands
};

#include <samt/core.h>

#include <samt/ninja/njchunk.h>

extern s16 crazy_gadget_ring_gate_textures_signed_halfwords[];
NJS_CNK_MODEL bouncingSwitchCachedDetailModel = {
#include "assets/stg22D/shared_ginja_model_and_particle_settings_chunk_models_copy.inc"
    shared_ginja_model_and_particle_settings_chunk_models_copy_fields_0((s32 *)&crazy_gadget_ring_textures_vertex_commands, crazy_gadget_ring_gate_textures_signed_halfwords)
};

#include "OBJECT/chunk_geometry.h"

#include "assets/stg22D/ggm0038.inc"

#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/land.h"
#include <stddef.h>
/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */
typedef char CnkNormalVertexLayout[(
    sizeof(CnkNormalVertex) == 24 &&
    offsetof(CnkNormalVertex, position) == 0 &&
    offsetof(CnkNormalVertex, normal) == 12
) ? 1 : -1];
typedef struct {
    NJS_POINT3 position;
    NJS_VECTOR normal;
    Sint16 weight256;
    Uint16 vertex_index;
} CnkWeightedVertex;
typedef char CnkWeightedVertexLayout[(
    sizeof(CnkWeightedVertex) == 28 &&
    offsetof(CnkWeightedVertex, position) == 0 &&
    offsetof(CnkWeightedVertex, normal) == 12 &&
    offsetof(CnkWeightedVertex, weight256) == 24 &&
    offsetof(CnkWeightedVertex, vertex_index) == 26
) ? 1 : -1];
typedef char CheckNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckWeightedVertex[(sizeof(CnkWeightedVertex)==28 && offsetof(CnkWeightedVertex,weight256)==24 && offsetof(CnkWeightedVertex,vertex_index)==26)?1:-1];
typedef char CheckModel[(sizeof(NJS_CNK_MODEL)==24)?1:-1];
typedef char CheckAngleKey[(sizeof(NJS_MKEY_A)==16 && offsetof(NJS_MKEY_A,key)==4)?1:-1];
typedef char CheckMotionData[(sizeof(NJS_MDATA3)==24 && offsetof(NJS_MDATA3,nb)==12)?1:-1];
typedef char CheckMotion[(sizeof(NJS_MOTION)==12 && offsetof(NJS_MOTION,nbFrame)==4 && offsetof(NJS_MOTION,type)==8 && offsetof(NJS_MOTION,inp_fn)==10)?1:-1];
typedef char CheckObject[(sizeof(NJS_CNK_OBJECT)==56 && offsetof(NJS_CNK_OBJECT,child)==44)?1:-1];
#define CNK_VERTEX_HEADER(type, flags, count, stride) ((type) | (flags) | ((1u+(count)*(stride))<<16))
#define CNK_VERTEX_RANGE(count, first) (((count)<<16)|(first))
#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)
#define CNK_CACHE_POLYGONS(slot) (NJD_CB_CP|((slot)<<8))
#define CNK_DRAW_CACHED_POLYGONS(slot) (NJD_CB_DP|((slot)<<8))
/* A zero halfword completes the serialized command's required word boundary. */
extern Sint16 crazy_gadget_ggm0038_signed_halfwords[616];

/* Original stg22D .data0x105F98: polygons */
Sint16 crazy_gadget_ggm0038_signed_halfwords[616] = {
ASSET_crazy_gadget_ggm0038_signed_halfwords
};

#include "assets/stg22D/ring_gate_textures.inc"
#include "assets/stg43D/pressure_switch_geome.inc"


#include "common/pressure_point_registry.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[50];
    Uint32 end;
} CnkNormalStream50;
size_assert(CnkNormalStream50, 1212);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;
size_assert(CnkNormalStream24, 588);

extern Sint16 crazy_gadget_ggm0038_signed_halfwords[];

CnkNormalStream50 crazy_gadget_pressure_switch_geometry_vertex_list_1 = {
ASSET_shared_sikake_01_models_cnk_normal_stream50_records
};

NJS_CNK_MODEL BouncingSwitchPulsingChunkModel = {
#include "assets/stg22D/shared_pressure_switch_chunk_models_copy_1.inc"
    shared_pressure_switch_chunk_models_copy_1_fields_0((Sint32*)&crazy_gadget_pressure_switch_geometry_vertex_list_1, crazy_gadget_ggm0038_signed_halfwords)
};

Sint16 crazy_gadget_pressure_switch_geometry_signed_halfwords[224] = {
ASSET_shared_sikake_01_models_signed_halfwords_3
};

CnkNormalStream24 crazy_gadget_pressure_switch_geometry_vertex_list_2 = {
ASSET_shared_sikake_01_models_cnk_normal_stream24_records
};

NJS_CNK_MODEL BouncingSwitchBaseChunkModel = {
#include "assets/stg22D/shared_pressure_switch_chunk_models_copy_2.inc"
    shared_pressure_switch_chunk_models_copy_2_fields_0((Sint32*)&crazy_gadget_pressure_switch_geometry_vertex_list_2, crazy_gadget_pressure_switch_geometry_signed_halfwords)
};

NJS_POINT3 *PressureSwitchPositions[16] = { NULL };
Uint32 shared_bouncing_switch_unsigned_words_1 =
ASSET_shared_bouncing_switch_unsigned_words_1
;
Uint32 shared_bouncing_switch_unsigned_words_2 =
ASSET_shared_bouncing_switch_unsigned_words_2
;

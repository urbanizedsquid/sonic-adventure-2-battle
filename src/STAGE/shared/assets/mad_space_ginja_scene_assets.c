#ifdef STAGE_59_MAD_SPACE_GINJA_SCENE_ASSETS_BINDINGS
/* Share the Ginja geometry and spring settings with Mad Space. */
#define mad_space_ginja_dust01_name DustTexture01Name
#endif

#include "src/STAGE/shared/assets/mad_space_ginja_scene_assets.inc"

#ifdef STAGE_44_MAD_SPACE_GINJA_SCENE_ASSETS_BINDINGS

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
/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"
#include <STAGE/stage_texture_binding.h>
typedef struct {
    Uint16 count;
    Uint16 countPadding;
    OBJ_ITEMENTRY *entries;
} StageItemTableGC;
typedef char CheckSize_StageItemTableGC[(sizeof(StageItemTableGC) == 8) ? 1 : -1];
typedef struct {
    Uint32 flags;
    void *entries;
} StagePlayerRegion;
typedef char CheckSize_StagePlayerRegion[(sizeof(StagePlayerRegion) == 8) ? 1 : -1];
typedef struct {Sint32 axis[3];} StageAxisMap;
typedef char CheckSize_StageAxisMap[(sizeof(StageAxisMap) == 12) ? 1 : -1];
typedef struct {
    Uint32 bindingWord;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *drawModel;
} SpringAssetBinding;
typedef char CheckSize_SpringAssetBinding[(sizeof(SpringAssetBinding) == 16) ? 1 : -1];
typedef struct {
    Uint32 flags;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *clip;
} ClipTextureBinding;
typedef char CheckSize_ClipTextureBinding[(sizeof(ClipTextureBinding) == 16) ? 1 : -1];
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#include "OBJECT/chunk_geometry.h"
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24) == 24) ? 1 : -1];
typedef struct {
    Uint32 packed;
    NJS_POINT3 **slot;
} CONTROL_SLOT;
typedef char CheckSize_CONTROL_SLOT[(sizeof(CONTROL_SLOT) == 8) ? 1 : -1];
typedef struct {
    NJS_TEXLIST *list;
    Uint32 reserved;
} TextureListReference;
typedef char CheckSize_TextureListReference[(sizeof(TextureListReference) == 8) ? 1 : -1];
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern char mad_space_ginja_dust01_name[7];
extern char mad_space_scene_dust02_texture_name[7];
extern char mad_space_scene_dust03_texture_name[7];
extern char mad_space_scene_dust04_texture_name[7];
extern char mad_space_scene_dust05_texture_name[7];
extern char mad_space_scene_dust06_texture_name[7];
extern char mad_space_scene_dust07_texture_name[7];
extern char mad_space_scene_dust08_texture_name[7];
extern NJS_TEXNAME mad_space_scene_texture_descriptors_07[8];
extern NJS_TEXLIST MadSpaceSceneTextureList_07;

char mad_space_scene_dust02_texture_name[7] __attribute__((aligned(4))) = "dust02";

char mad_space_scene_dust03_texture_name[7] __attribute__((aligned(4))) = "dust03";

char mad_space_scene_dust04_texture_name[7] __attribute__((aligned(4))) = "dust04";

char mad_space_scene_dust05_texture_name[7] __attribute__((aligned(4))) = "dust05";

char mad_space_scene_dust06_texture_name[7] __attribute__((aligned(4))) = "dust06";

char mad_space_scene_dust07_texture_name[7] __attribute__((aligned(4))) = "dust07";

char mad_space_scene_dust08_texture_name[7] __attribute__((aligned(4))) = "dust08";

NJS_TEXNAME mad_space_scene_texture_descriptors_07[8] = {
#include "assets/stg44D/mad_space_scene_texture_descriptors_07.inc"
    { mad_space_scene_texture_descriptors_07_fields_0(mad_space_ginja_dust01_name) },
    { mad_space_scene_texture_descriptors_07_fields_1(mad_space_scene_dust02_texture_name) },
    { mad_space_scene_texture_descriptors_07_fields_2(mad_space_scene_dust03_texture_name) },
    { mad_space_scene_texture_descriptors_07_fields_3(mad_space_scene_dust04_texture_name) },
    { mad_space_scene_texture_descriptors_07_fields_4(mad_space_scene_dust05_texture_name) },
    { mad_space_scene_texture_descriptors_07_fields_5(mad_space_scene_dust06_texture_name) },
    { mad_space_scene_texture_descriptors_07_fields_6(mad_space_scene_dust07_texture_name) },
    { mad_space_scene_texture_descriptors_07_fields_7(mad_space_scene_dust08_texture_name) },
};

NJS_TEXLIST MadSpaceSceneTextureList_07 = {
#include "assets/stg44D/MadSpaceSceneTextureList_07.inc"
    MadSpaceSceneTextureList_07_fields_0(mad_space_scene_texture_descriptors_07)
};

#include "samt/core.h"

#include "include/chao/shared/al_particle_gc_local.h"
#include "samt/ninja/njcommon.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/ninja/njdraw.h"
#include "samt/sonic/light.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njtexture.h"
#include <stddef.h>

extern NJS_TEXLIST MadSpaceSceneTextureList_07;
extern s32 PhaseParticleUpdateFading(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 PhaseParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 PhaseParticleUpdateSimple(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 PhaseParticleUpdateDirectional(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR PhaseParticleFadingStyle={1,&MadSpaceSceneTextureList_07,0,8,0.11f,0.93f,0.0065f,0.05f,PhaseParticleUpdateFading,75000.0f,NULL,0,NULL,NULL};

AL_PARTICLE_GC_DESCRIPTOR PhaseParticleStyle={1,&MadSpaceSceneTextureList_07,0,8,0.2f,0.92f,0.0065f,0.05f,PhaseParticleUpdate,22500.0f,NULL,0,NULL,NULL};

AL_PARTICLE_GC_DESCRIPTOR PhaseParticleExplicitStyle={257,&MadSpaceSceneTextureList_07,0,8,0.2f,0.92f,0.0065f,0.05f,PhaseParticleUpdateSimple,14400.0f,NULL,0,NULL,NULL};

AL_PARTICLE_GC_DESCRIPTOR PhaseParticleDirectionalStyle={257,&MadSpaceSceneTextureList_07,0,8,0.2f,0.92f,0.0065f,0.05f,PhaseParticleUpdateDirectional,14400.0f,NULL,0,NULL,NULL};

char mad_space_pressure_switch_texture_model_sikake_01_128_texture_name[] = "sikake_01_128";

#include "assets/stg44D/pressure_switch_textu.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)
#define CNK_COMMAND_ALIGN 0

typedef struct {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[9];
    Uint32 end;
} CnkNormalVertexList9;
size_assert(CnkNormalVertexList9, 228);

extern char mad_space_pressure_switch_texture_model_sikake_01_128_texture_name[14];

NJS_TEXNAME mad_space_pressure_switch_texture_model_texture_descriptors[1] = {
#include "assets/stg44D/mad_space_pressure_switch_texture_model_texture_descriptors.inc"
    { mad_space_pressure_switch_texture_model_texture_descriptors_fields_0(mad_space_pressure_switch_texture_model_sikake_01_128_texture_name) },
};

NJS_TEXLIST mad_space_pressure_switch_texture_model_texture_list = {
#include "assets/stg44D/mad_space_pressure_switch_texture_model_texture_list.inc"
    mad_space_pressure_switch_texture_model_texture_list_fields_0(mad_space_pressure_switch_texture_model_texture_descriptors)
};

Sint16 mad_space_pressure_switch_texture_model_polygons[96] = {
ASSET_mad_space_pressure_switch_texture_model_polygons
};

CnkNormalVertexList9 mad_space_pressure_switch_texture_model_vertices = {
ASSET_mad_space_pressure_switch_texture_model_vertices
};

NJS_CNK_MODEL mad_space_pressure_switch_texture_model_model = {
#include "assets/stg44D/mad_space_pressure_switch_texture_model_model.inc"
    mad_space_pressure_switch_texture_model_model_fields_0((Sint32*)&mad_space_pressure_switch_texture_model_vertices, mad_space_pressure_switch_texture_model_polygons)
};

#include "assets/stg44D/mad_space_pressure_sw.inc"

/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */
#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <stddef.h>
typedef struct {
    NJS_POINT3 position;
    NJS_VECTOR normal;
    Sint16 weight256;
    Uint16 vertex_index;
} CnkWeightedVertex;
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
#define CNK_COMMAND_ALIGN 0
extern Sint16 mad_space_pressure_switch_model_polygons_01[616];

/* Original stg44D .data0xA5620: polygons */
Sint16 mad_space_pressure_switch_model_polygons_01[616] = {
ASSET_mad_space_pressure_switch_model_polygons_01
};

#include "assets/stg44D/pressure_switch_model.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[50];
    Uint32 end;
} CnkNormalStream50;
size_assert(CnkNormalStream50, 1212);

extern Sint16 mad_space_pressure_switch_model_polygons_01[];

CnkNormalStream50 mad_space_pressure_switch_model_vertices_01 = {
ASSET_mad_space_pressure_switch_model_vertices_01
};

NJS_CNK_MODEL mad_space_pressure_switch_model_model_01 = {
#include "assets/stg44D/mad_space_pressure_switch_model_model_01.inc"
    mad_space_pressure_switch_model_model_01_fields_0((Sint32*)&mad_space_pressure_switch_model_vertices_01, mad_space_pressure_switch_model_polygons_01)
};

#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;
size_assert(CnkNormalStream24, 588);

Sint16 mad_space_pressure_switch_model_polygons_02[224] = {
ASSET_mad_space_pressure_switch_model_polygons_02
};

CnkNormalStream24 mad_space_pressure_switch_model_vertices_02 = {
ASSET_mad_space_pressure_switch_model_vertices_02
};

NJS_CNK_MODEL mad_space_pressure_switch_model_model_02 = {
#include "assets/stg44D/mad_space_pressure_switch_model_model_02.inc"
    mad_space_pressure_switch_model_model_02_fields_0((Sint32*)&mad_space_pressure_switch_model_vertices_02, mad_space_pressure_switch_model_polygons_02)
};

#include "assets/stg44D/pressure_switch_posit.inc"

#include "samt/core.h"

#include "samt/ninja/njcommon.h"

NJS_POINT3 *PressureSwitchPositions[16] = { NULL };

Uint32 MadSpacePressureSwitchPositionsUnsignedWord_01 =
ASSET_MadSpacePressureSwitchPositionsUnsignedWord_01
;

Uint32 MadSpacePressureSwitchPositionsUnsignedWord_02 =
ASSET_MadSpacePressureSwitchPositionsUnsignedWord_02
;

Uint32 MadSpacePressureSwitchPositionsUnsignedWord_03 =
ASSET_MadSpacePressureSwitchPositionsUnsignedWord_03
;

#include "samt/core.h"
#include "samt/sonic/c_colli/ccl_info.h"

CCL_INFO MadSpacePressureSwitchPositionsCollisionShapes[2] = {
ASSET_MadSpacePressureSwitchPositionsCollisionShapes
};
#endif

#ifdef STAGE_59_MAD_SPACE_GINJA_SCENE_ASSETS_BINDINGS
#undef mad_space_ginja_dust01_name
#endif

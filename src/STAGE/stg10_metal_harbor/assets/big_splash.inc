#include <sa2b_types.h>

f32 BigSplashInitialFrame;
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
#include "OBJECT/chunk_geometry.h"

#include <STAGE/stage_texture_binding.h>
typedef struct {
    Uint16 count;
    Uint16 countPadding;
    OBJ_ITEMENTRY *entries;
} StageItemTableGC;
typedef char CheckSize_StageItemTableGC[(sizeof(StageItemTableGC)==8)?1:-1];
typedef struct {
    Uint32 flags;
    void *entries;
} StagePlayerRegion;
typedef char CheckSize_StagePlayerRegion[(sizeof(StagePlayerRegion)==8)?1:-1];
typedef struct {Sint32 axis[3];} StageAxisMap;
typedef char CheckSize_StageAxisMap[(sizeof(StageAxisMap)==12)?1:-1];
typedef struct {
    Uint32 bindingWord;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *drawModel;
} SpringAssetBinding;
typedef char CheckSize_SpringAssetBinding[(sizeof(SpringAssetBinding)==16)?1:-1];
typedef struct {
    Uint32 flags;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *clip;
} ClipTextureBinding;
typedef char CheckSize_ClipTextureBinding[(sizeof(ClipTextureBinding)==16)?1:-1];
typedef struct {
    Uint32 packed;
    NJS_POINT3 **slot;
} CONTROL_SLOT;
typedef char CheckSize_CONTROL_SLOT[(sizeof(CONTROL_SLOT)==8)?1:-1];
typedef struct {
    NJS_TEXLIST *list;
    Uint32 reserved;
} TextureListReference;
typedef char CheckSize_TextureListReference[(sizeof(TextureListReference)==8)?1:-1];
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern NJS_TEXNAME metal_harbor_stage_texture_names_2[8];
extern NJS_TEXLIST metal_harbor_stage_texture_lists_1;

NJS_TEXLIST metal_harbor_stage_texture_lists_1 = {
#include "assets/stg10D/metal_harbor_stage_texture_lists_1.inc"
    metal_harbor_stage_texture_lists_1_fields_0(metal_harbor_stage_texture_names_2)
};

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;
size_assert(CnkNormalStream24,588);
extern Sint16 BigSplashPolygonMaterial[91];
extern CnkNormalStream24 shared_vertex_models_cnk_normal_stream24_records_bank;
extern NJS_CNK_MODEL shared_vertex_models_chunk_models_bank;
extern NJS_CNK_OBJECT BigSplashObject;
extern NJS_VECTOR shared_vertex_models_vectors_bank_1[24];
extern NJS_VECTOR shared_vertex_models_vectors_bank_2[24];
extern NJS_VECTOR shared_vertex_models_vectors_bank_3[24];
extern NJS_VECTOR shared_vertex_models_vectors_bank_4[24];
extern NJS_VECTOR shared_vertex_models_vectors_bank_5[24];
extern NJS_VECTOR shared_vertex_models_vectors_bank_6[24];
extern NJS_VECTOR shared_vertex_models_vectors_bank_7[24];
extern NJS_VECTOR shared_vertex_models_vectors_bank_8[24];

Sint16 BigSplashPolygonMaterial[91] = {
ASSET_BigSplashPolygonMaterial
};

CnkNormalStream24 shared_vertex_models_cnk_normal_stream24_records_bank = {
ASSET_shared_vertex_models_cnk_normal_stream24_records_bank
};

NJS_CNK_MODEL shared_vertex_models_chunk_models_bank = {
#include "assets/stg10D/shared_vertex_models_chunk_models_bank.inc"
    shared_vertex_models_chunk_models_bank_fields_0((Sint32*)&shared_vertex_models_cnk_normal_stream24_records_bank, BigSplashPolygonMaterial)
};

NJS_CNK_OBJECT BigSplashObject = {
#include "assets/stg10D/BigSplashObject.inc"
    BigSplashObject_fields_0(&shared_vertex_models_chunk_models_bank, NULL, NULL)
};

NJS_VECTOR shared_vertex_models_vectors_bank_1[24] = {
ASSET_shared_vertex_models_vectors_bank_1
};

NJS_VECTOR shared_vertex_models_vectors_bank_2[24] = {
ASSET_shared_vertex_models_vectors_bank_2
};

NJS_VECTOR shared_vertex_models_vectors_bank_3[24] = {
ASSET_shared_vertex_models_vectors_bank_3
};

NJS_VECTOR shared_vertex_models_vectors_bank_4[24] = {
ASSET_shared_vertex_models_vectors_bank_4
};

NJS_VECTOR shared_vertex_models_vectors_bank_5[24] = {
ASSET_shared_vertex_models_vectors_bank_5
};

NJS_VECTOR shared_vertex_models_vectors_bank_6[24] = {
ASSET_shared_vertex_models_vectors_bank_6
};

NJS_VECTOR shared_vertex_models_vectors_bank_7[24] = {
ASSET_shared_vertex_models_vectors_bank_7
};

NJS_VECTOR shared_vertex_models_vectors_bank_8[24] = {
ASSET_shared_vertex_models_vectors_bank_8
};

NJS_MKEY_P metal_harbor_stage_point_keys[8] = {
#include "assets/stg10D/metal_harbor_stage_point_keys.inc"
    { metal_harbor_stage_point_keys_fields_0(shared_vertex_models_vectors_bank_1) },
    { metal_harbor_stage_point_keys_fields_1(shared_vertex_models_vectors_bank_2) },
    { metal_harbor_stage_point_keys_fields_2(shared_vertex_models_vectors_bank_3) },
    { metal_harbor_stage_point_keys_fields_3(shared_vertex_models_vectors_bank_4) },
    { metal_harbor_stage_point_keys_fields_4(shared_vertex_models_vectors_bank_5) },
    { metal_harbor_stage_point_keys_fields_5(shared_vertex_models_vectors_bank_6) },
    { metal_harbor_stage_point_keys_fields_6(shared_vertex_models_vectors_bank_7) },
    { metal_harbor_stage_point_keys_fields_7(shared_vertex_models_vectors_bank_8) },
};

NJS_MDATA2 metal_harbor_stage_motion_tracks[1] = {
#include "assets/stg10D/metal_harbor_stage_motion_tracks.inc"
    { metal_harbor_stage_motion_tracks_fields_0(metal_harbor_stage_point_keys, NULL) },
};
NJS_MOTION BigSplashShape = {
#include "assets/stg10D/BigSplashShape.inc"
    BigSplashShape_fields_0(metal_harbor_stage_motion_tracks)
};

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

extern NJS_MDATA2 metal_harbor_empty_motion_channels_motion_tracks[1];

NJS_MDATA2 metal_harbor_empty_motion_channels_motion_tracks[1] = {
#include "assets/stg10D/metal_harbor_empty_motion_channels_motion_tracks.inc"
    { metal_harbor_empty_motion_channels_motion_tracks_fields_0(NULL, NULL) },
};

#include "OBJECT/particle_gc_phase_local.h"

extern NJS_TEXLIST metal_harbor_stage_texture_lists_1;
s32 AdvanceStageParticle(const GC_FLOAT_PHASE_STYLE *, GC_FLOAT_PHASE_PARTICLE *);

NJS_MOTION BigSplashMotion = {
#include "assets/stg10D/BigSplashMotion.inc"
    BigSplashMotion_fields_0(metal_harbor_empty_motion_channels_motion_tracks)
};

GC_FLOAT_PHASE_STYLE BigSplashParticleStyle = {
    0x2u, &metal_harbor_stage_texture_lists_1, 0, 8,
    0.159999996f, 0.959999979f, -0.0250000004f, -0.0399999991f,
    AdvanceStageParticle, 75000.0f, NULL, 0x0u, NULL, NULL,
};

char BigSplashLBTexName[11] __attribute__((aligned(4))) = "BSPLASHLB1";
char BigSplashDLTexName[10] __attribute__((aligned(4))) = "BSPLASHDL";
char BigSplashTexName[8] __attribute__((aligned(4))) = "BSPLASH";

Float BigSplashHeightScale =
ASSET_BigSplashHeightScale
;
Float BigSplashFrameStep =
ASSET_BigSplashFrameStep
;
Float BigSplashInitialOpacity =
ASSET_BigSplashInitialOpacity
;
Float BigSplashFadeMultiplier =
ASSET_BigSplashFadeMultiplier
;
Float BigSplashOpacityStep =
ASSET_BigSplashOpacityStep
;
Float BigSplashFirstFrameOpacity =
ASSET_BigSplashFirstFrameOpacity
;

char BigSplashTaskName[5] __attribute__((aligned(4))) = "Exec";

#include "src/OBJECT/shared/assets/enemy/boss/boss_biolizard_water_texture_names.inc"


#include "sa2b_types.h"
#include "samt/sonic/texture.h"

extern NJS_TEXNAME shared_big_splash_texture_names_bank_1[];
extern NJS_TEXNAME shared_big_splash_texture_names_bank_2[8];

NJS_TEXLIST BigSplashTextures = {
#include "assets/stg31D/BigSplashTextures.inc"
    BigSplashTextures_fields_0(shared_big_splash_texture_names_bank_1)
};
NJS_TEXLIST green_hill_splash_texture_registry_texture_list = {
#include "assets/stg31D/green_hill_splash_texture_registry_texture_list.inc"
    green_hill_splash_texture_registry_texture_list_fields_0(shared_big_splash_texture_names_bank_2)
};

#include "src/STAGE/shared/assets/terrain/geometry/vertex_models.inc"

NJS_MKEY_P green_hill_vertex_models_shape_keys[8] = {
#include "assets/stg31D/green_hill_vertex_models_shape_keys.inc"
    { green_hill_vertex_models_shape_keys_fields_0(shared_vertex_models_vectors_bank_1) },
    { green_hill_vertex_models_shape_keys_fields_1(shared_vertex_models_vectors_bank_2) },
    { green_hill_vertex_models_shape_keys_fields_2(shared_vertex_models_vectors_bank_3) },
    { green_hill_vertex_models_shape_keys_fields_3(shared_vertex_models_vectors_bank_4) },
    { green_hill_vertex_models_shape_keys_fields_4(shared_vertex_models_vectors_bank_5) },
    { green_hill_vertex_models_shape_keys_fields_5(shared_vertex_models_vectors_bank_6) },
    { green_hill_vertex_models_shape_keys_fields_6(shared_vertex_models_vectors_bank_7) },
    { green_hill_vertex_models_shape_keys_fields_7(shared_vertex_models_vectors_bank_8) },
};

NJS_MDATA2 green_hill_vertex_models_motion_tracks[1] = {
#include "assets/stg31D/green_hill_vertex_models_motion_tracks.inc"
    { green_hill_vertex_models_motion_tracks_fields_0(green_hill_vertex_models_shape_keys, NULL) },
};

NJS_MOTION BigSplashShape = {
#include "assets/stg31D/BigSplashShape.inc"
    BigSplashShape_fields_0(green_hill_vertex_models_motion_tracks)
};

#include "assets/stg31D/splash_texture_registry.inc"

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
typedef struct {
    Uint32 flags;
    void *entries;
} StagePlayerRegion;
typedef struct {Sint32 axis[3];} StageAxisMap;
typedef struct {
    Uint32 bindingWord;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *drawModel;
} SpringAssetBinding;
typedef struct {
    Uint32 flags;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *clip;
} ClipTextureBinding;
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#include "OBJECT/chunk_geometry.h"
typedef struct {
    Uint32 packed;
    NJS_POINT3 **slot;
} CONTROL_SLOT;
typedef struct {
    NJS_TEXLIST *list;
    Uint32 reserved;
} TextureListReference;
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern NJS_MDATA2 green_hill_model_motion_motion_tracks[1];
extern NJS_MOTION BigSplashMotion;

NJS_MDATA2 green_hill_model_motion_motion_tracks[1] = {
#include "assets/stg31D/green_hill_model_motion_motion_tracks.inc"
    { green_hill_model_motion_motion_tracks_fields_0(NULL, NULL) },
};

NJS_MOTION BigSplashMotion = {
#include "assets/stg31D/BigSplashMotion.inc"
    BigSplashMotion_fields_0(green_hill_model_motion_motion_tracks)
};


extern NJS_TEXLIST green_hill_splash_texture_registry_texture_list;
extern s32 AdvanceStageParticle(const GC_FLOAT_PHASE_STYLE *, GC_FLOAT_PHASE_PARTICLE *);

GC_FLOAT_PHASE_STYLE BigSplashParticleStyle = {
    0x2u, &green_hill_splash_texture_registry_texture_list, 0, 8,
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

#undef GX_INDEX3
#undef GX_PRIMITIVE

#define BIG_SPLASH_HAS_POLYGON_STREAM

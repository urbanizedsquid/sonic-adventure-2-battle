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
#include <OBJECT/chunk_geometry.h>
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
extern char cannons_core_eggman_pasha01_name[8];
extern char cannons_core_eggman_pasha03_name[8];
extern char cannons_core_eggman_water01_name[8];

char cannons_core_eggman_pasha01_name[8] __attribute__((aligned(4))) = "pasha01";

char cannons_core_eggman_pasha03_name[8] __attribute__((aligned(4))) = "pasha03";

char cannons_core_eggman_water01_name[8] __attribute__((aligned(4))) = "water01";

/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */












/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */










#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern char cannons_core_eggman_water02_name[8];
extern char cannons_core_eggman_water03_name[8];
extern char cannons_core_eggman_water04_name[8];
extern char cannons_core_eggman_water05_name[8];
extern char cannons_core_eggman_water06_name[8];
extern char cannons_core_eggman_water07_name[8];
extern char cannons_core_eggman_water08_name[8];
extern NJS_TEXNAME cannons_core_eggman_scene_texture_names_05[2];
extern NJS_TEXNAME cannons_core_eggman_scene_05_texture_names[8];

char cannons_core_eggman_water02_name[8] __attribute__((aligned(4))) = "water02";

char cannons_core_eggman_water03_name[8] __attribute__((aligned(4))) = "water03";

char cannons_core_eggman_water04_name[8] __attribute__((aligned(4))) = "water04";

char cannons_core_eggman_water05_name[8] __attribute__((aligned(4))) = "water05";

char cannons_core_eggman_water06_name[8] __attribute__((aligned(4))) = "water06";

char cannons_core_eggman_water07_name[8] __attribute__((aligned(4))) = "water07";

char cannons_core_eggman_water08_name[8] __attribute__((aligned(4))) = "water08";

NJS_TEXNAME cannons_core_eggman_scene_texture_names_05[2] = {
#include "assets/stg35D/cannons_core_eggman_scene_texture_names_05.inc"
    { cannons_core_eggman_scene_texture_names_05_fields_0(cannons_core_eggman_pasha01_name) },
    { cannons_core_eggman_scene_texture_names_05_fields_1(cannons_core_eggman_pasha03_name) },
};

NJS_TEXNAME cannons_core_eggman_scene_05_texture_names[8] = {
#include "assets/stg35D/cannons_core_eggman_scene_05_texture_names.inc"
    { cannons_core_eggman_scene_05_texture_names_fields_0(cannons_core_eggman_water01_name) },
    { cannons_core_eggman_scene_05_texture_names_fields_1(cannons_core_eggman_water02_name) },
    { cannons_core_eggman_scene_05_texture_names_fields_2(cannons_core_eggman_water03_name) },
    { cannons_core_eggman_scene_05_texture_names_fields_3(cannons_core_eggman_water04_name) },
    { cannons_core_eggman_scene_05_texture_names_fields_4(cannons_core_eggman_water05_name) },
    { cannons_core_eggman_scene_05_texture_names_fields_5(cannons_core_eggman_water06_name) },
    { cannons_core_eggman_scene_05_texture_names_fields_6(cannons_core_eggman_water07_name) },
    { cannons_core_eggman_scene_05_texture_names_fields_7(cannons_core_eggman_water08_name) },
};

#undef GX_INDEX3
#undef GX_PRIMITIVE

#include <samt/core.h>
#include <samt/ninja/njtexture.h>

extern NJS_TEXNAME cannons_core_eggman_scene_texture_names_05[2];
NJS_TEXLIST BigSplashTextures = {
#include "assets/stg35D/BigSplashTextures.inc"
    BigSplashTextures_fields_0(cannons_core_eggman_scene_texture_names_05)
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
/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"
/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#include "OBJECT/chunk_geometry.h"
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern NJS_TEXNAME cannons_core_eggman_scene_05_texture_names[8];
extern NJS_TEXLIST cannons_core_eggman_scene_texture_list_05;

NJS_TEXLIST cannons_core_eggman_scene_texture_list_05 = {
#include "assets/stg35D/cannons_core_eggman_scene_texture_list_05.inc"
    cannons_core_eggman_scene_texture_list_05_fields_0(cannons_core_eggman_scene_05_texture_names)
};

#include "src/STAGE/shared/assets/terrain/geometry/vertex_models.inc"

NJS_MKEY_P cannons_core_eggman_vertex_models_shape_keys[8] = {
#include "assets/stg35D/cannons_core_eggman_vertex_models_shape_keys.inc"
    { cannons_core_eggman_vertex_models_shape_keys_fields_0(shared_vertex_models_vectors_bank_1) },
    { cannons_core_eggman_vertex_models_shape_keys_fields_1(shared_vertex_models_vectors_bank_2) },
    { cannons_core_eggman_vertex_models_shape_keys_fields_2(shared_vertex_models_vectors_bank_3) },
    { cannons_core_eggman_vertex_models_shape_keys_fields_3(shared_vertex_models_vectors_bank_4) },
    { cannons_core_eggman_vertex_models_shape_keys_fields_4(shared_vertex_models_vectors_bank_5) },
    { cannons_core_eggman_vertex_models_shape_keys_fields_5(shared_vertex_models_vectors_bank_6) },
    { cannons_core_eggman_vertex_models_shape_keys_fields_6(shared_vertex_models_vectors_bank_7) },
    { cannons_core_eggman_vertex_models_shape_keys_fields_7(shared_vertex_models_vectors_bank_8) },
};

NJS_MDATA2 cannons_core_eggman_vertex_models_motion_tracks[1] = {
#include "assets/stg35D/cannons_core_eggman_vertex_models_motion_tracks.inc"
    { cannons_core_eggman_vertex_models_motion_tracks_fields_0(cannons_core_eggman_vertex_models_shape_keys, NULL) },
};

NJS_MOTION BigSplashShape = {
#include "assets/stg35D/BigSplashShape.inc"
    BigSplashShape_fields_0(cannons_core_eggman_vertex_models_motion_tracks)
};

#include "assets/stg35D/splash_texture_binding.inc"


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

extern NJS_MDATA2 cannons_core_eggman_transform_motion_tracks_motion_tracks[1];

NJS_MDATA2 cannons_core_eggman_transform_motion_tracks_motion_tracks[1] = {
#include "assets/stg35D/cannons_core_eggman_transform_motion_tracks_motion_tracks.inc"
    { cannons_core_eggman_transform_motion_tracks_motion_tracks_fields_0(NULL, NULL) },
};

#include "OBJECT/phase_particle/gc/particle_gc_phase_local.h"

extern NJS_TEXLIST cannons_core_eggman_scene_texture_list_05;
extern s32 AdvanceStageParticle(const GC_FLOAT_PHASE_STYLE *, GC_FLOAT_PHASE_PARTICLE *);

NJS_MOTION BigSplashMotion = {
#include "assets/stg35D/BigSplashMotion.inc"
    BigSplashMotion_fields_0(cannons_core_eggman_transform_motion_tracks_motion_tracks)
};

GC_FLOAT_PHASE_STYLE BigSplashParticleStyle = {
    0x2u, &cannons_core_eggman_scene_texture_list_05, 0, 8,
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

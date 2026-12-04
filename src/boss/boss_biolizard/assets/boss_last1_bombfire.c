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
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#include <OBJECT/chunk_geometry.h>
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24)==24)?1:-1];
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

typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];

typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex)==16)?1:-1];
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern char boss_last1_bombfire_name[9];
extern NJS_TEXNAME boss_last1_scene_texture_names_09[1];

char boss_last1_bombfire_name[9] __attribute__((aligned(4))) = "bombfire";

NJS_TEXNAME boss_last1_scene_texture_names_09[1] = {
#include "assets/boss_last1D/boss_last1_scene_texture_names_09.inc"
    { boss_last1_scene_texture_names_09_fields_0(boss_last1_bombfire_name) },
};

#include "assets/boss_last1D/timed_burst_base_model.inc"


#include "OBJECT/chunk_normal_stream32.h"
size_assert(CnkNormalStream32, 780);

extern NJS_TEXNAME boss_last1_scene_texture_names_09[1];

NJS_TEXLIST TimedBurstTextures = {
#include "assets/boss_last1D/TimedBurstTextures.inc"
    TimedBurstTextures_fields_0(boss_last1_scene_texture_names_09)
};

Sint16 boss_last1_timed_burst_base_model_model_polygons[278] = {
ASSET_boss_last1_timed_burst_base_model_model_polygons
};

CnkNormalStream32 boss_last1_timed_burst_base_model_vertices = {
ASSET_boss_last1_timed_burst_base_model_vertices
};

NJS_CNK_MODEL boss_last1_timed_burst_base_model_model = {
#include "assets/boss_last1D/boss_last1_timed_burst_base_model_model.inc"
    boss_last1_timed_burst_base_model_model_fields_0((Sint32*)&boss_last1_timed_burst_base_model_vertices, boss_last1_timed_burst_base_model_model_polygons)
};

#include "assets/boss_last1D/timed_burst_models.inc"

#include "src/STAGE/shared/assets/pyramid_cave/geometry/pyramid_cave_timed_burst_models.inc"


typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[3];
} UVStrip3;
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[4];
} UVStrip4;
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[5];
} UVStrip5;
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[14];
} UVStrip14;
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[26];
} UVStrip26;
typedef struct {
    Sint16 stripnum;
    Sint16 stride;
    UVStrip14 strip0;
    UVStrip14 strip1;
    UVStrip5 strip2;
    UVStrip14 strip3;
    UVStrip26 strip4;
    UVStrip5 strip5;
    UVStrip3 strip6;
    UVStrip14 strip7;
    UVStrip14 strip8;
    UVStrip14 strip9;
    UVStrip5 strip10;
    UVStrip3 strip11;
    UVStrip14 strip12;
    UVStrip5 strip13;
    UVStrip5 strip14;
    UVStrip14 strip15;
    UVStrip14 strip16;
    UVStrip14 strip17;
    UVStrip26 strip18;
    UVStrip14 strip19;
    UVStrip4 strip20;
    UVStrip4 strip21;
    UVStrip14 strip22;
    UVStrip5 strip23;
} TimedBurstUvProgram;
size_assert(TimedBurstUvProgram, 1156);
size_assert(UVCHANGEINFO, 36);

extern TimedBurstUvProgram boss_last1_timed_burst_models_timed_burst_uv_program;
extern UVCHANGEINFO TimedBurstMaterialAnimation;

TimedBurstUvProgram boss_last1_timed_burst_models_timed_burst_uv_program = {
ASSET_boss_last1_timed_burst_models_timed_burst_uv_program
};

UVCHANGEINFO TimedBurstMaterialAnimation = {
#include "assets/boss_last1D/TimedBurstMaterialAnimation.inc"
    TimedBurstMaterialAnimation_fields_0(NULL, (s16*)&boss_last1_timed_burst_models_timed_burst_uv_program, NULL, NULL, NULL)
};

extern NJS_CNK_MODEL boss_last1_timed_burst_base_model_model;

char TimedBurstTaskName[5] __attribute__((aligned(4))) = "exec";

NJS_CNK_MODEL *TimedBurstModels[3] = {
    &boss_last1_timed_burst_base_model_model, &TimedBurstModel, &timedBurstFinalModel,
};

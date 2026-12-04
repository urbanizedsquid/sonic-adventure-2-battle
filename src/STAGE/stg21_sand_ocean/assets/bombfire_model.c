
#include "assets/stg21D/bombfire_model.inc"



#include "src/OBJECT/shared/assets/effects/explosions/bombfire_model.inc"


#include "common/ef_crash3d.h"

u32 shared_bombfire_model_unsigned_words =
ASSET_shared_bombfire_model_unsigned_words
;
u32 shared_bombfire_blend_end_color =
ASSET_shared_bombfire_blend_end_color
;
f32 debrisFragmentDrag ATTRIBUTE_ALIGN(8) = 0.989f;
f32 debrisFragmentGravity =
ASSET_debrisFragmentGravity
;
s32 debrisFragmentBaseLifetime =
ASSET_debrisFragmentBaseLifetime
;
f32 debrisFragmentLifetimeVariation =
ASSET_debrisFragmentLifetimeVariation
;

DebrisAxisPermutation debrisFragmentAxisMap[6] = {
ASSET_debrisFragmentAxisMap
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
extern char debrisFragmentEffectTaskName[14];
extern char sand_ocean_flame01_label_2[8];
extern char sand_ocean_flame02_label_2[8];
extern char sand_ocean_flame03_label_2[8];
extern char sand_ocean_flame04_label_2[8];
extern char sand_ocean_flame05_label_2[8];
extern char sand_ocean_flame06_label_2[8];
extern char sand_ocean_flame07_label_2[8];
extern char sand_ocean_flame08_label_2[8];
extern char sand_ocean_flame09_label_2[8];
extern char sand_ocean_flame10_label_2[8];
extern NJS_TEXNAME sand_ocean_stage_texture_names_9[10];
extern NJS_TEXLIST sand_ocean_stage_texture_lists_9;

char debrisFragmentEffectTaskName[14] __attribute__((aligned(4))) = "EfCrash3DExec";

char sand_ocean_flame01_label_2[8] __attribute__((aligned(4))) = "flame01";

char sand_ocean_flame02_label_2[8] __attribute__((aligned(4))) = "flame02";

char sand_ocean_flame03_label_2[8] __attribute__((aligned(4))) = "flame03";

char sand_ocean_flame04_label_2[8] __attribute__((aligned(4))) = "flame04";

char sand_ocean_flame05_label_2[8] __attribute__((aligned(4))) = "flame05";

char sand_ocean_flame06_label_2[8] __attribute__((aligned(4))) = "flame06";

char sand_ocean_flame07_label_2[8] __attribute__((aligned(4))) = "flame07";

char sand_ocean_flame08_label_2[8] __attribute__((aligned(4))) = "flame08";

char sand_ocean_flame09_label_2[8] __attribute__((aligned(4))) = "flame09";

char sand_ocean_flame10_label_2[8] __attribute__((aligned(4))) = "flame10";

NJS_TEXNAME sand_ocean_stage_texture_names_9[10] = {
#include "assets/stg21D/sand_ocean_stage_texture_names_9.inc"
    { sand_ocean_stage_texture_names_9_fields_0(sand_ocean_flame01_label_2) },
    { sand_ocean_stage_texture_names_9_fields_1(sand_ocean_flame02_label_2) },
    { sand_ocean_stage_texture_names_9_fields_2(sand_ocean_flame03_label_2) },
    { sand_ocean_stage_texture_names_9_fields_3(sand_ocean_flame04_label_2) },
    { sand_ocean_stage_texture_names_9_fields_4(sand_ocean_flame05_label_2) },
    { sand_ocean_stage_texture_names_9_fields_5(sand_ocean_flame06_label_2) },
    { sand_ocean_stage_texture_names_9_fields_6(sand_ocean_flame07_label_2) },
    { sand_ocean_stage_texture_names_9_fields_7(sand_ocean_flame08_label_2) },
    { sand_ocean_stage_texture_names_9_fields_8(sand_ocean_flame09_label_2) },
    { sand_ocean_stage_texture_names_9_fields_9(sand_ocean_flame10_label_2) },
};

NJS_TEXLIST sand_ocean_stage_texture_lists_9 = {
#include "assets/stg21D/sand_ocean_stage_texture_lists_9.inc"
    sand_ocean_stage_texture_lists_9_fields_0(sand_ocean_stage_texture_names_9)
};

#include "OBJECT/particle_gc_phase_local.h"

extern NJS_TEXLIST sand_ocean_stage_texture_lists_9;
extern s32 FallingParticleUpdate(const GC_FLOAT_PHASE_STYLE *, GC_FLOAT_PHASE_PARTICLE *);

GC_FLOAT_PHASE_STYLE FallingParticleStyle = {
    0x1u, &sand_ocean_stage_texture_lists_9, 0u, 10u,
    0.5f, 0.959999979f, 0.0399999991f, 0.219999999f,
    FallingParticleUpdate, 75000.0f, 0, 0, 0, 0
};

char shared_explosion_textures_archive_name_exp01[6] __attribute__((aligned(4))) = "exp01";

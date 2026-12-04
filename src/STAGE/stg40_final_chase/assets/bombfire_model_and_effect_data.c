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
extern char final_chase_scene_bombfire_texture_name_01[9];
extern NJS_TEXNAME FinalChaseSceneTextureNames_01[1];

char final_chase_scene_bombfire_texture_name_01[9] __attribute__((aligned(4))) = "bombfire";

NJS_TEXNAME FinalChaseSceneTextureNames_01[1] = {
#include "assets/stg40D/FinalChaseSceneTextureNames_01.inc"
    { FinalChaseSceneTextureNames_01_fields_0(final_chase_scene_bombfire_texture_name_01) },
};

#include "src/STAGE/shared/assets/effects/explosions/bombfire_model_and_effect_data.inc"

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
extern char debrisFragmentEffectTaskName[14];
extern char final_chase_scene_flame01_texture_name[8];
extern char final_chase_scene_flame02_texture_name[8];
extern char final_chase_scene_flame03_texture_name[8];

char debrisFragmentEffectTaskName[14] __attribute__((aligned(4))) = "EfCrash3DExec";

char final_chase_scene_flame01_texture_name[8] __attribute__((aligned(4))) = "flame01";

char final_chase_scene_flame02_texture_name[8] __attribute__((aligned(4))) = "flame02";

char final_chase_scene_flame03_texture_name[8] __attribute__((aligned(4))) = "flame03";

/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */












/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */










#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern char final_chase_scene_flame04_texture_name[8];
extern char final_chase_scene_flame05_texture_name[8];
extern char final_chase_scene_flame06_texture_name[8];
extern char final_chase_scene_flame07_texture_name[8];
extern char final_chase_scene_flame08_texture_name[8];
extern char final_chase_scene_flame09_texture_name[8];
extern char final_chase_scene_flame10_texture_name[8];
extern NJS_TEXNAME final_chase_scene_texture_descriptors_01[10];
extern NJS_TEXLIST FinalChaseSceneTextureList_01;

char final_chase_scene_flame04_texture_name[8] __attribute__((aligned(4))) = "flame04";

char final_chase_scene_flame05_texture_name[8] __attribute__((aligned(4))) = "flame05";

char final_chase_scene_flame06_texture_name[8] __attribute__((aligned(4))) = "flame06";

char final_chase_scene_flame07_texture_name[8] __attribute__((aligned(4))) = "flame07";

char final_chase_scene_flame08_texture_name[8] __attribute__((aligned(4))) = "flame08";

char final_chase_scene_flame09_texture_name[8] __attribute__((aligned(4))) = "flame09";

char final_chase_scene_flame10_texture_name[8] __attribute__((aligned(4))) = "flame10";

NJS_TEXNAME final_chase_scene_texture_descriptors_01[10] = {
#include "assets/stg40D/final_chase_scene_texture_descriptors_01.inc"
    { final_chase_scene_texture_descriptors_01_fields_0(final_chase_scene_flame01_texture_name) },
    { final_chase_scene_texture_descriptors_01_fields_1(final_chase_scene_flame02_texture_name) },
    { final_chase_scene_texture_descriptors_01_fields_2(final_chase_scene_flame03_texture_name) },
    { final_chase_scene_texture_descriptors_01_fields_3(final_chase_scene_flame04_texture_name) },
    { final_chase_scene_texture_descriptors_01_fields_4(final_chase_scene_flame05_texture_name) },
    { final_chase_scene_texture_descriptors_01_fields_5(final_chase_scene_flame06_texture_name) },
    { final_chase_scene_texture_descriptors_01_fields_6(final_chase_scene_flame07_texture_name) },
    { final_chase_scene_texture_descriptors_01_fields_7(final_chase_scene_flame08_texture_name) },
    { final_chase_scene_texture_descriptors_01_fields_8(final_chase_scene_flame09_texture_name) },
    { final_chase_scene_texture_descriptors_01_fields_9(final_chase_scene_flame10_texture_name) },
};

NJS_TEXLIST FinalChaseSceneTextureList_01 = {
#include "assets/stg40D/FinalChaseSceneTextureList_01.inc"
    FinalChaseSceneTextureList_01_fields_0(final_chase_scene_texture_descriptors_01)
};

#include "samt/core.h"
#include "OBJECT/particle_gc_phase_local.h"

extern NJS_TEXLIST FinalChaseSceneTextureList_01;

extern s32 FallingParticleUpdate(const GC_FLOAT_PHASE_STYLE *, GC_FLOAT_PHASE_PARTICLE *);

GC_FLOAT_PHASE_STYLE FallingParticleStyle = {
    0x1u, &FinalChaseSceneTextureList_01, 0, 10,
    0.5f, 0.959999979f, 0.0399999991f, 0.219999999f,
    FallingParticleUpdate, 75000.0f, NULL, 0x0u, NULL, NULL
};

char final_chase_falling_particle_exp01_name[6] __attribute__((aligned(4))) = "exp01";

char final_chase_falling_particle_exp02_name[6] __attribute__((aligned(4))) = "exp02";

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
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern char final_chase_falling_particle_exp01_name[6];
extern char final_chase_falling_particle_exp02_name[6];
extern char final_chase_scene_exp03_texture_name[6];
extern char final_chase_scene_exp04_texture_name[6];
extern char final_chase_scene_exp05_texture_name[6];
extern char final_chase_scene_exp06_texture_name[6];
extern char final_chase_scene_exp07_texture_name[6];
extern char final_chase_scene_exp08_texture_name[6];
extern NJS_TEXNAME final_chase_scene_texture_descriptors_02[8];
extern NJS_TEXLIST FinalChaseSceneTextureList_02;

char final_chase_scene_exp03_texture_name[6] __attribute__((aligned(4))) = "exp03";

char final_chase_scene_exp04_texture_name[6] __attribute__((aligned(4))) = "exp04";

char final_chase_scene_exp05_texture_name[6] __attribute__((aligned(4))) = "exp05";

char final_chase_scene_exp06_texture_name[6] __attribute__((aligned(4))) = "exp06";

char final_chase_scene_exp07_texture_name[6] __attribute__((aligned(4))) = "exp07";

char final_chase_scene_exp08_texture_name[6] __attribute__((aligned(4))) = "exp08";

NJS_TEXNAME final_chase_scene_texture_descriptors_02[8] = {
#include "assets/stg40D/final_chase_scene_texture_descriptors_02.inc"
    { final_chase_scene_texture_descriptors_02_fields_0(final_chase_falling_particle_exp01_name) },
    { final_chase_scene_texture_descriptors_02_fields_1(final_chase_falling_particle_exp02_name) },
    { final_chase_scene_texture_descriptors_02_fields_2(final_chase_scene_exp03_texture_name) },
    { final_chase_scene_texture_descriptors_02_fields_3(final_chase_scene_exp04_texture_name) },
    { final_chase_scene_texture_descriptors_02_fields_4(final_chase_scene_exp05_texture_name) },
    { final_chase_scene_texture_descriptors_02_fields_5(final_chase_scene_exp06_texture_name) },
    { final_chase_scene_texture_descriptors_02_fields_6(final_chase_scene_exp07_texture_name) },
    { final_chase_scene_texture_descriptors_02_fields_7(final_chase_scene_exp08_texture_name) },
};

NJS_TEXLIST FinalChaseSceneTextureList_02 = {
#include "assets/stg40D/FinalChaseSceneTextureList_02.inc"
    FinalChaseSceneTextureList_02_fields_0(final_chase_scene_texture_descriptors_02)
};

#include "assets/stg40D/flashbursthookdata.inc"

#include "samt/core.h"
#include "OBJECT/particle_gc_phase_local.h"

extern NJS_TEXLIST FinalChaseSceneTextureList_02;

extern s32 FlashParticleUpdate(const GC_FLOAT_PHASE_STYLE *, GC_FLOAT_PHASE_PARTICLE *);

GC_FLOAT_PHASE_STYLE FlashParticleStyle = {
    0x101u, &FinalChaseSceneTextureList_02, 0, 8,
    0.400000006f, 1.0f, 0.0f, 0.0f,
    FlashParticleUpdate, 75000.0f, NULL, 0x0u, NULL, NULL
};

char FlashManagerName[13] __attribute__((aligned(4))) = "FlashManager";

NJS_VECTOR FlashBurstHookData = {
ASSET_FlashBurstHookData
};

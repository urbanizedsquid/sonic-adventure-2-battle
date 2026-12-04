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
extern char final_chase_scene_kiran01_texture_name[8];
extern char final_chase_scene_kiran02_texture_name[8];

char final_chase_scene_kiran01_texture_name[8] __attribute__((aligned(4))) = "kiran01";

char final_chase_scene_kiran02_texture_name[8] __attribute__((aligned(4))) = "kiran02";

/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */












/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */










#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern char final_chase_scene_kiran03_texture_name[8];
extern char final_chase_scene_kiran04_texture_name[8];
extern NJS_TEXNAME final_chase_scene_texture_descriptors_03[4];
extern NJS_TEXLIST FinalChaseSceneTextureList_03;

char final_chase_scene_kiran03_texture_name[8] __attribute__((aligned(4))) = "kiran03";

char final_chase_scene_kiran04_texture_name[8] __attribute__((aligned(4))) = "kiran04";

NJS_TEXNAME final_chase_scene_texture_descriptors_03[4] = {
#include "assets/stg40D/final_chase_scene_texture_descriptors_03.inc"
    { final_chase_scene_texture_descriptors_03_fields_0(final_chase_scene_kiran01_texture_name) },
    { final_chase_scene_texture_descriptors_03_fields_1(final_chase_scene_kiran02_texture_name) },
    { final_chase_scene_texture_descriptors_03_fields_2(final_chase_scene_kiran03_texture_name) },
    { final_chase_scene_texture_descriptors_03_fields_3(final_chase_scene_kiran04_texture_name) },
};

NJS_TEXLIST FinalChaseSceneTextureList_03 = {
#include "assets/stg40D/FinalChaseSceneTextureList_03.inc"
    FinalChaseSceneTextureList_03_fields_0(final_chase_scene_texture_descriptors_03)
};

#include "assets/stg40D/chase_scene_kiran01_texture.inc"

#include "samt/core.h"
#include "include/chao/shared/al_particle_gc_local.h"

extern NJS_TEXLIST FinalChaseSceneTextureList_03;

extern s32 SparkParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR SparkParticleStyle = {
    0x1u, &FinalChaseSceneTextureList_03, 0, 4,
    0.0700000003f, 0.980000019f, -0.00999999978f, 0.00499999989f,
    SparkParticleUpdate, 40000.0f, NULL, 0x0u, NULL, NULL
};

u32 FogGCDensityModes[6] = {
ASSET_FogGCDensityModes
};

char FogGCExecutorName[12] __attribute__((aligned(4))) = "FogTaskExec";

char FogManagerTaskName[15] __attribute__((aligned(4))) = "FogtaskManExec";

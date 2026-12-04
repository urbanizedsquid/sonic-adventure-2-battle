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
    Uint16 opaqueHalfwordBeforeEntries;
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
    Uint32 opaqueWordBeforeTextures;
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
extern char debrisFragmentEffectTaskName[14];
extern char cannons_core_knuckles_flame_textures_flame01_texture_name[8];

char debrisFragmentEffectTaskName[14] __attribute__((aligned(4))) = "EfCrash3DExec";

char cannons_core_knuckles_flame_textures_flame01_texture_name[8] __attribute__((aligned(4))) = "flame01";

#ifndef __cdecl
#define __cdecl
#endif

extern char cannons_core_knuckles_flame_textures_flame02_texture_name[8];
extern char cannons_core_knuckles_flame_textures_flame03_texture_name[8];
extern char cannons_core_knuckles_flame_textures_flame04_texture_name[8];
extern char cannons_core_knuckles_flame_textures_flame05_texture_name[8];
extern char cannons_core_knuckles_flame_textures_flame06_texture_name[8];
extern char cannons_core_knuckles_flame_textures_flame07_texture_name[8];
extern char cannons_core_knuckles_flame_textures_flame08_texture_name[8];
extern char cannons_core_knuckles_flame_textures_flame09_texture_name[8];
extern char cannons_core_knuckles_flame_textures_flame10_texture_name[8];
extern NJS_TEXNAME cannons_core_knuckles_flame_textures_texture_descriptors[10];
extern NJS_TEXLIST CannonsCoreKnucklesFlameTexturesTextureList;

char cannons_core_knuckles_flame_textures_flame02_texture_name[8] __attribute__((aligned(4))) = "flame02";

char cannons_core_knuckles_flame_textures_flame03_texture_name[8] __attribute__((aligned(4))) = "flame03";

char cannons_core_knuckles_flame_textures_flame04_texture_name[8] __attribute__((aligned(4))) = "flame04";

char cannons_core_knuckles_flame_textures_flame05_texture_name[8] __attribute__((aligned(4))) = "flame05";

char cannons_core_knuckles_flame_textures_flame06_texture_name[8] __attribute__((aligned(4))) = "flame06";

char cannons_core_knuckles_flame_textures_flame07_texture_name[8] __attribute__((aligned(4))) = "flame07";

char cannons_core_knuckles_flame_textures_flame08_texture_name[8] __attribute__((aligned(4))) = "flame08";

char cannons_core_knuckles_flame_textures_flame09_texture_name[8] __attribute__((aligned(4))) = "flame09";

char cannons_core_knuckles_flame_textures_flame10_texture_name[8] __attribute__((aligned(4))) = "flame10";

NJS_TEXNAME cannons_core_knuckles_flame_textures_texture_descriptors[10] = {
#include "assets/stg38D/cannons_core_knuckles_flame_textures_texture_descriptors.inc"
    { cannons_core_knuckles_flame_textures_texture_descriptors_fields_0(cannons_core_knuckles_flame_textures_flame01_texture_name) },
    { cannons_core_knuckles_flame_textures_texture_descriptors_fields_1(cannons_core_knuckles_flame_textures_flame02_texture_name) },
    { cannons_core_knuckles_flame_textures_texture_descriptors_fields_2(cannons_core_knuckles_flame_textures_flame03_texture_name) },
    { cannons_core_knuckles_flame_textures_texture_descriptors_fields_3(cannons_core_knuckles_flame_textures_flame04_texture_name) },
    { cannons_core_knuckles_flame_textures_texture_descriptors_fields_4(cannons_core_knuckles_flame_textures_flame05_texture_name) },
    { cannons_core_knuckles_flame_textures_texture_descriptors_fields_5(cannons_core_knuckles_flame_textures_flame06_texture_name) },
    { cannons_core_knuckles_flame_textures_texture_descriptors_fields_6(cannons_core_knuckles_flame_textures_flame07_texture_name) },
    { cannons_core_knuckles_flame_textures_texture_descriptors_fields_7(cannons_core_knuckles_flame_textures_flame08_texture_name) },
    { cannons_core_knuckles_flame_textures_texture_descriptors_fields_8(cannons_core_knuckles_flame_textures_flame09_texture_name) },
    { cannons_core_knuckles_flame_textures_texture_descriptors_fields_9(cannons_core_knuckles_flame_textures_flame10_texture_name) },
};

NJS_TEXLIST CannonsCoreKnucklesFlameTexturesTextureList = {
#include "assets/stg38D/CannonsCoreKnucklesFlameTexturesTextureList.inc"
    CannonsCoreKnucklesFlameTexturesTextureList_fields_0(cannons_core_knuckles_flame_textures_texture_descriptors)
};

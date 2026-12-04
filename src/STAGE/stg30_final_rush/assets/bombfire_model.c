#include "src/STAGE/shared/assets/final_rush/geometry/final_rush_bombfire_model.inc"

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
#include "OBJECT/chunk_geometry.h"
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
extern char final_rush_scene_flame01_texture_name[8];
extern char final_rush_scene_flame02_texture_name[8];
extern char final_rush_scene_flame03_texture_name[8];
extern char final_rush_scene_flame04_texture_name[8];
extern char final_rush_scene_flame05_texture_name[8];
extern char final_rush_scene_flame06_texture_name[8];
extern char final_rush_scene_flame07_texture_name[8];
extern char final_rush_scene_flame08_texture_name[8];
extern char final_rush_scene_flame09_texture_name[8];
extern char final_rush_scene_flame10_texture_name[8];
extern NJS_TEXNAME final_rush_scene_texture_descriptors[10];
extern NJS_TEXLIST FinalRushSceneTextureList;

char debrisFragmentEffectTaskName[14] __attribute__((aligned(4))) = "EfCrash3DExec";

char final_rush_scene_flame01_texture_name[8] __attribute__((aligned(4))) = "flame01";

char final_rush_scene_flame02_texture_name[8] __attribute__((aligned(4))) = "flame02";

char final_rush_scene_flame03_texture_name[8] __attribute__((aligned(4))) = "flame03";

char final_rush_scene_flame04_texture_name[8] __attribute__((aligned(4))) = "flame04";

char final_rush_scene_flame05_texture_name[8] __attribute__((aligned(4))) = "flame05";

char final_rush_scene_flame06_texture_name[8] __attribute__((aligned(4))) = "flame06";

char final_rush_scene_flame07_texture_name[8] __attribute__((aligned(4))) = "flame07";

char final_rush_scene_flame08_texture_name[8] __attribute__((aligned(4))) = "flame08";

char final_rush_scene_flame09_texture_name[8] __attribute__((aligned(4))) = "flame09";

char final_rush_scene_flame10_texture_name[8] __attribute__((aligned(4))) = "flame10";

NJS_TEXNAME final_rush_scene_texture_descriptors[10] = {
#include "assets/stg30D/final_rush_scene_texture_descriptors.inc"
    { final_rush_scene_texture_descriptors_fields_0(final_rush_scene_flame01_texture_name) },
    { final_rush_scene_texture_descriptors_fields_1(final_rush_scene_flame02_texture_name) },
    { final_rush_scene_texture_descriptors_fields_2(final_rush_scene_flame03_texture_name) },
    { final_rush_scene_texture_descriptors_fields_3(final_rush_scene_flame04_texture_name) },
    { final_rush_scene_texture_descriptors_fields_4(final_rush_scene_flame05_texture_name) },
    { final_rush_scene_texture_descriptors_fields_5(final_rush_scene_flame06_texture_name) },
    { final_rush_scene_texture_descriptors_fields_6(final_rush_scene_flame07_texture_name) },
    { final_rush_scene_texture_descriptors_fields_7(final_rush_scene_flame08_texture_name) },
    { final_rush_scene_texture_descriptors_fields_8(final_rush_scene_flame09_texture_name) },
    { final_rush_scene_texture_descriptors_fields_9(final_rush_scene_flame10_texture_name) },
};

NJS_TEXLIST FinalRushSceneTextureList = {
#include "assets/stg30D/FinalRushSceneTextureList.inc"
    FinalRushSceneTextureList_fields_0(final_rush_scene_texture_descriptors)
};

#include "src/OBJECT/shared/assets/effects/particles/falling_particle_controls.inc"

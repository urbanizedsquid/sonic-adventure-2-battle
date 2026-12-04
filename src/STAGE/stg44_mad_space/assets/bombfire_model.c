#include "assets/stg44D/bombfire_model.inc"

#include "src/OBJECT/shared/assets/effects/explosions/bombfire_model.inc"

#include "common/ef_crash3d.h"

Uint32 MadSpaceBlendedRadiusChunkFirstColor =
ASSET_MadSpaceBlendedRadiusChunkFirstColor
;

Uint32 MadSpaceBombfireModelUnsignedWord = 0x10ffff80u;

Float debrisFragmentDrag __attribute__((aligned(8))) = 0.989000022f;

Float debrisFragmentGravity =
ASSET_debrisFragmentGravity
;

Sint32 debrisFragmentBaseLifetime =
ASSET_debrisFragmentBaseLifetime
;

Float debrisFragmentLifetimeVariation =
ASSET_debrisFragmentLifetimeVariation
;

DebrisAxisPermutation debrisFragmentAxisMap[6] = {
ASSET_debrisFragmentAxisMap
};

char debrisFragmentEffectTaskName[14] __attribute__((aligned(4))) = "EfCrash3DExec";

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
extern char mad_space_scene_flame01_texture_name[8];
extern char mad_space_scene_flame02_texture_name[8];
extern char mad_space_scene_flame03_texture_name[8];
extern char mad_space_scene_flame04_texture_name[8];
extern char mad_space_scene_flame05_texture_name[8];
extern char mad_space_scene_flame06_texture_name[8];
extern char mad_space_scene_flame07_texture_name[8];
extern char mad_space_scene_flame08_texture_name[8];
extern char mad_space_scene_flame09_texture_name[8];
extern char mad_space_scene_flame10_texture_name[8];
extern NJS_TEXNAME mad_space_scene_texture_descriptors_01[10];
extern NJS_TEXLIST MadSpaceSceneTextureList_01;

char mad_space_scene_flame01_texture_name[8] __attribute__((aligned(4))) = "flame01";

char mad_space_scene_flame02_texture_name[8] __attribute__((aligned(4))) = "flame02";

char mad_space_scene_flame03_texture_name[8] __attribute__((aligned(4))) = "flame03";

char mad_space_scene_flame04_texture_name[8] __attribute__((aligned(4))) = "flame04";

char mad_space_scene_flame05_texture_name[8] __attribute__((aligned(4))) = "flame05";

char mad_space_scene_flame06_texture_name[8] __attribute__((aligned(4))) = "flame06";

char mad_space_scene_flame07_texture_name[8] __attribute__((aligned(4))) = "flame07";

char mad_space_scene_flame08_texture_name[8] __attribute__((aligned(4))) = "flame08";

char mad_space_scene_flame09_texture_name[8] __attribute__((aligned(4))) = "flame09";

char mad_space_scene_flame10_texture_name[8] __attribute__((aligned(4))) = "flame10";

NJS_TEXNAME mad_space_scene_texture_descriptors_01[10] = {
#include "assets/stg44D/mad_space_scene_texture_descriptors_01.inc"
    { mad_space_scene_texture_descriptors_01_fields_0(mad_space_scene_flame01_texture_name) },
    { mad_space_scene_texture_descriptors_01_fields_1(mad_space_scene_flame02_texture_name) },
    { mad_space_scene_texture_descriptors_01_fields_2(mad_space_scene_flame03_texture_name) },
    { mad_space_scene_texture_descriptors_01_fields_3(mad_space_scene_flame04_texture_name) },
    { mad_space_scene_texture_descriptors_01_fields_4(mad_space_scene_flame05_texture_name) },
    { mad_space_scene_texture_descriptors_01_fields_5(mad_space_scene_flame06_texture_name) },
    { mad_space_scene_texture_descriptors_01_fields_6(mad_space_scene_flame07_texture_name) },
    { mad_space_scene_texture_descriptors_01_fields_7(mad_space_scene_flame08_texture_name) },
    { mad_space_scene_texture_descriptors_01_fields_8(mad_space_scene_flame09_texture_name) },
    { mad_space_scene_texture_descriptors_01_fields_9(mad_space_scene_flame10_texture_name) },
};

NJS_TEXLIST MadSpaceSceneTextureList_01 = {
#include "assets/stg44D/MadSpaceSceneTextureList_01.inc"
    MadSpaceSceneTextureList_01_fields_0(mad_space_scene_texture_descriptors_01)
};



extern NJS_TEXLIST MadSpaceSceneTextureList_01;
extern s32 FallingParticleUpdate(const GC_FLOAT_PHASE_STYLE *, GC_FLOAT_PHASE_PARTICLE *);

GC_FLOAT_PHASE_STYLE FallingParticleStyle = {
    0x1u, &MadSpaceSceneTextureList_01, 0u, 10u,
    0.5f, 0.959999979f, 0.0399999991f, 0.219999999f,
    FallingParticleUpdate, 75000.0f, 0, 0, 0, 0
};

char mad_space_scene_exp01_texture_name[6] __attribute__((aligned(4))) = "exp01";

char mad_space_scene_exp02_texture_name[6] __attribute__((aligned(4))) = "exp02";

char mad_space_scene_exp03_texture_name[6] __attribute__((aligned(4))) = "exp03";

/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */
typedef char CheckSize_StageItemTableGC[(sizeof(StageItemTableGC) == 8) ? 1 : -1];
typedef char CheckSize_StagePlayerRegion[(sizeof(StagePlayerRegion) == 8) ? 1 : -1];
typedef char CheckSize_StageAxisMap[(sizeof(StageAxisMap) == 12) ? 1 : -1];
typedef char CheckSize_SpringAssetBinding[(sizeof(SpringAssetBinding) == 16) ? 1 : -1];
typedef char CheckSize_ClipTextureBinding[(sizeof(ClipTextureBinding) == 16) ? 1 : -1];
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24) == 24) ? 1 : -1];
typedef char CheckSize_CONTROL_SLOT[(sizeof(CONTROL_SLOT) == 8) ? 1 : -1];
typedef char CheckSize_TextureListReference[(sizeof(TextureListReference) == 8) ? 1 : -1];
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern char mad_space_scene_exp01_texture_name[6];
extern char mad_space_scene_exp02_texture_name[6];
extern char mad_space_scene_exp03_texture_name[6];
extern char mad_space_scene_exp04_texture_name[6];
extern char mad_space_scene_exp05_texture_name[6];
extern char mad_space_scene_exp06_texture_name[6];
extern char mad_space_scene_exp07_texture_name[6];
extern char mad_space_scene_exp08_texture_name[6];
extern NJS_TEXNAME mad_space_scene_texture_descriptors_02[8];
extern NJS_TEXLIST MadSpaceSceneTextureList_02;

char mad_space_scene_exp04_texture_name[6] __attribute__((aligned(4))) = "exp04";

char mad_space_scene_exp05_texture_name[6] __attribute__((aligned(4))) = "exp05";

char mad_space_scene_exp06_texture_name[6] __attribute__((aligned(4))) = "exp06";

char mad_space_scene_exp07_texture_name[6] __attribute__((aligned(4))) = "exp07";

char mad_space_scene_exp08_texture_name[6] __attribute__((aligned(4))) = "exp08";

NJS_TEXNAME mad_space_scene_texture_descriptors_02[8] = {
#include "assets/stg44D/mad_space_scene_texture_descriptors_02.inc"
    { mad_space_scene_texture_descriptors_02_fields_0(mad_space_scene_exp01_texture_name) },
    { mad_space_scene_texture_descriptors_02_fields_1(mad_space_scene_exp02_texture_name) },
    { mad_space_scene_texture_descriptors_02_fields_2(mad_space_scene_exp03_texture_name) },
    { mad_space_scene_texture_descriptors_02_fields_3(mad_space_scene_exp04_texture_name) },
    { mad_space_scene_texture_descriptors_02_fields_4(mad_space_scene_exp05_texture_name) },
    { mad_space_scene_texture_descriptors_02_fields_5(mad_space_scene_exp06_texture_name) },
    { mad_space_scene_texture_descriptors_02_fields_6(mad_space_scene_exp07_texture_name) },
    { mad_space_scene_texture_descriptors_02_fields_7(mad_space_scene_exp08_texture_name) },
};

NJS_TEXLIST MadSpaceSceneTextureList_02 = {
#include "assets/stg44D/MadSpaceSceneTextureList_02.inc"
    MadSpaceSceneTextureList_02_fields_0(mad_space_scene_texture_descriptors_02)
};

#include "src/STAGE/shared/assets/flash_particle_and_burst_settings.inc"

#include "assets/stg44D/mad_space_scene_itemp.inc"

/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */
typedef char CheckSize_StageItemTableGC[(sizeof(StageItemTableGC) == 8) ? 1 : -1];
typedef char CheckSize_StagePlayerRegion[(sizeof(StagePlayerRegion) == 8) ? 1 : -1];
typedef char CheckSize_StageAxisMap[(sizeof(StageAxisMap) == 12) ? 1 : -1];
typedef char CheckSize_SpringAssetBinding[(sizeof(SpringAssetBinding) == 16) ? 1 : -1];
typedef char CheckSize_ClipTextureBinding[(sizeof(ClipTextureBinding) == 16) ? 1 : -1];
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24) == 24) ? 1 : -1];
typedef char CheckSize_CONTROL_SLOT[(sizeof(CONTROL_SLOT) == 8) ? 1 : -1];
typedef char CheckSize_TextureListReference[(sizeof(TextureListReference) == 8) ? 1 : -1];
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern char mad_space_scene_itemp_10ring_texture_name[13];
extern char mad_space_scene_itemp_20ring_texture_name[13];
extern char mad_space_scene_itemp_5ring_texture_name[12];
extern char mad_space_scene_itemp_barrier_texture_name[14];
extern char mad_space_scene_itemp_bomb_texture_name[11];
extern char mad_space_scene_itemp_life_texture_name[11];
extern char mad_space_scene_itemp_magnet_texture_name[13];
extern char mad_space_scene_itemp_randomring_texture_name[17];
extern char mad_space_scene_itemp_speed_texture_name[12];
extern char mad_space_scene_itemp_super_texture_name[12];
extern char mad_space_scene_itemp_1up_texture_name[10];
extern char mad_space_scene_itemp_1up4_texture_name[11];
extern char mad_space_scene_itemp_1up3_texture_name[11];
extern char mad_space_scene_itemp_1up6_texture_name[11];
extern char mad_space_scene_itemp_1up2_texture_name[11];
extern char mad_space_scene_itemp_1up5_texture_name[11];
extern NJS_TEXNAME MadSpaceSceneTextureNames_01[19];
extern NJS_TEXLIST HUDItemIconTextures;

char mad_space_scene_itemp_20ring_texture_name[13] __attribute__((aligned(4))) = "itemp_20ring";

char mad_space_scene_itemp_5ring_texture_name[12] __attribute__((aligned(4))) = "itemp_5ring";

char mad_space_scene_itemp_barrier_texture_name[14] __attribute__((aligned(4))) = "itemp_barrier";

char mad_space_scene_itemp_bomb_texture_name[11] __attribute__((aligned(4))) = "itemp_bomb";

char mad_space_scene_itemp_life_texture_name[11] __attribute__((aligned(4))) = "itemp_life";

char mad_space_scene_itemp_magnet_texture_name[13] __attribute__((aligned(4))) = "itemp_magnet";

char mad_space_scene_itemp_randomring_texture_name[17] __attribute__((aligned(4))) = "itemp_randomring";

char mad_space_scene_itemp_speed_texture_name[12] __attribute__((aligned(4))) = "itemp_speed";

char mad_space_scene_itemp_super_texture_name[12] __attribute__((aligned(4))) = "itemp_super";

char mad_space_scene_itemp_1up_texture_name[10] __attribute__((aligned(4))) = "itemp_1up";

char mad_space_scene_itemp_1up4_texture_name[11] __attribute__((aligned(4))) = "itemp_1up4";

char mad_space_scene_itemp_1up3_texture_name[11] __attribute__((aligned(4))) = "itemp_1up3";

char mad_space_scene_itemp_1up6_texture_name[11] __attribute__((aligned(4))) = "itemp_1up6";

char mad_space_scene_itemp_1up2_texture_name[11] __attribute__((aligned(4))) = "itemp_1up2";

char mad_space_scene_itemp_1up5_texture_name[11] __attribute__((aligned(4))) = "itemp_1up5";

NJS_TEXNAME MadSpaceSceneTextureNames_01[19] = {
#include "assets/stg44D/MadSpaceSceneTextureNames_01.inc"
    { MadSpaceSceneTextureNames_01_fields_0(mad_space_scene_itemp_10ring_texture_name) },
    { MadSpaceSceneTextureNames_01_fields_1(mad_space_scene_itemp_20ring_texture_name) },
    { MadSpaceSceneTextureNames_01_fields_2(mad_space_scene_itemp_5ring_texture_name) },
    { MadSpaceSceneTextureNames_01_fields_3(mad_space_scene_itemp_barrier_texture_name) },
    { MadSpaceSceneTextureNames_01_fields_4(mad_space_scene_itemp_bomb_texture_name) },
    { MadSpaceSceneTextureNames_01_fields_5(mad_space_scene_itemp_life_texture_name) },
    { MadSpaceSceneTextureNames_01_fields_6(mad_space_scene_itemp_magnet_texture_name) },
    { MadSpaceSceneTextureNames_01_fields_7(mad_space_scene_itemp_randomring_texture_name) },
    { MadSpaceSceneTextureNames_01_fields_8(mad_space_scene_itemp_speed_texture_name) },
    { MadSpaceSceneTextureNames_01_fields_9(mad_space_scene_itemp_super_texture_name) },
    { MadSpaceSceneTextureNames_01_fields_10(mad_space_scene_itemp_1up_texture_name) },
    { MadSpaceSceneTextureNames_01_fields_11(mad_space_scene_itemp_1up4_texture_name) },
    { MadSpaceSceneTextureNames_01_fields_12(mad_space_scene_itemp_1up3_texture_name) },
    { MadSpaceSceneTextureNames_01_fields_13(mad_space_scene_itemp_1up6_texture_name) },
    { MadSpaceSceneTextureNames_01_fields_14(mad_space_scene_itemp_1up2_texture_name) },
    { MadSpaceSceneTextureNames_01_fields_15(mad_space_scene_itemp_1up5_texture_name) },
    { MadSpaceSceneTextureNames_01_fields_16(mad_space_scene_itemp_1up3_texture_name) },
    { MadSpaceSceneTextureNames_01_fields_17(mad_space_scene_itemp_1up6_texture_name) },
    { MadSpaceSceneTextureNames_01_fields_18(mad_space_scene_itemp_1up_texture_name) },
};

NJS_TEXLIST HUDItemIconTextures = {
#include "assets/stg44D/HUDItemIconTextures.inc"
    HUDItemIconTextures_fields_0(MadSpaceSceneTextureNames_01)
};

#include "samt/ninja/njcommon.h"
#include "samt/ninja/njdraw.h"
#include <stddef.h>

NJS_TEXTURE_VTX WorldItemIconVertices[4] = {
ASSET_WorldItemIconVertices
};

s32 HUDItemIconTasks[2] = {
ASSET_HUDItemIconTasks
};

char HUDItemIconTaskName[15] __attribute__((aligned(4))) = "itemBoxManager";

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
extern char mad_space_scene_splash_a01_texture_name[11];
extern char mad_space_scene_splash_a02_texture_name[11];
extern char mad_space_scene_splash_a03_texture_name[11];
extern char mad_space_scene_splash_a04_texture_name[11];
extern char mad_space_scene_splash_a05_texture_name[11];
extern char mad_space_scene_splash_a06_texture_name[11];
extern char mad_space_scene_splash_a07_texture_name[11];
extern char mad_space_scene_splash_a08_texture_name[11];
extern NJS_TEXNAME mad_space_scene_texture_descriptors_04[8];
extern NJS_TEXLIST MadSpaceSceneTextureList_04;

char mad_space_scene_splash_a05_texture_name[11] __attribute__((aligned(4))) = "splash_a05";

char mad_space_scene_splash_a06_texture_name[11] __attribute__((aligned(4))) = "splash_a06";

char mad_space_scene_splash_a07_texture_name[11] __attribute__((aligned(4))) = "splash_a07";

char mad_space_scene_splash_a08_texture_name[11] __attribute__((aligned(4))) = "splash_a08";

NJS_TEXNAME mad_space_scene_texture_descriptors_04[8] = {
#include "assets/stg44D/mad_space_scene_texture_descriptors_04.inc"
    { mad_space_scene_texture_descriptors_04_fields_0(mad_space_scene_splash_a01_texture_name) },
    { mad_space_scene_texture_descriptors_04_fields_1(mad_space_scene_splash_a02_texture_name) },
    { mad_space_scene_texture_descriptors_04_fields_2(mad_space_scene_splash_a03_texture_name) },
    { mad_space_scene_texture_descriptors_04_fields_3(mad_space_scene_splash_a04_texture_name) },
    { mad_space_scene_texture_descriptors_04_fields_4(mad_space_scene_splash_a05_texture_name) },
    { mad_space_scene_texture_descriptors_04_fields_5(mad_space_scene_splash_a06_texture_name) },
    { mad_space_scene_texture_descriptors_04_fields_6(mad_space_scene_splash_a07_texture_name) },
    { mad_space_scene_texture_descriptors_04_fields_7(mad_space_scene_splash_a08_texture_name) },
};

NJS_TEXLIST MadSpaceSceneTextureList_04 = {
#include "assets/stg44D/MadSpaceSceneTextureList_04.inc"
    MadSpaceSceneTextureList_04_fields_0(mad_space_scene_texture_descriptors_04)
};

#include "samt/core.h"

#include "sa2b_types.h"
#include "samt/ninja/njcommon.h"
#include "samt/ninja/njtexture.h"
#include <stddef.h>
#include "include/chao/shared/al_particle_gc_local.h"

extern NJS_TEXLIST MadSpaceSceneTextureList_04;
extern s32 RandomizedParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR RandomizedParticleStyle = {
    0x00000001u, &MadSpaceSceneTextureList_04, 0x00000000u, 0x00000008u,
    0.200000003f, 0.930000007f, -0.0250000004f, -0.0399999991f,
    &RandomizedParticleUpdate, 75000.0f, NULL,
    0x00000000u, /* unknown2C: genuine record member, semantic TODO. */
    NULL, NULL
};

AL_PARTICLE_GC_DESCRIPTOR RandomizedParticleColoredStyle = {
    0x00000001u, &MadSpaceSceneTextureList_04, 0x00000000u, 0x00000008u,
    0.5f, 0.998000026f, -0.0299999993f, 0.00999999978f,
    &RandomizedParticleUpdate, 75000.0f, NULL,
    0x00000000u, /* unknown2C: genuine record member, semantic TODO. */
    NULL, NULL
};

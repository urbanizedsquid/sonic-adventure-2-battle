#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "include/chao/shared/al_particle_gc_local.h"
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
char SplashA01TextureName[11] __attribute__((aligned(4))) = "splash_a01";
char SplashA02TextureName[11] __attribute__((aligned(4))) = "splash_a02";
char SplashA03TextureName[11] __attribute__((aligned(4))) = "splash_a03";
char SplashA04TextureName[11] __attribute__((aligned(4))) = "splash_a04";

extern char SplashA05TextureName[11];
extern char SplashA06TextureName[11];
extern char SplashA07TextureName[11];
extern char SplashA08TextureName[11];
extern NJS_TEXNAME boss_last1_scene_06_texture_names[8];
extern NJS_TEXLIST boss_last1_scene_texture_list_06;

char SplashA05TextureName[11] __attribute__((aligned(4))) = "splash_a05";

char SplashA06TextureName[11] __attribute__((aligned(4))) = "splash_a06";

char SplashA07TextureName[11] __attribute__((aligned(4))) = "splash_a07";

char SplashA08TextureName[11] __attribute__((aligned(4))) = "splash_a08";

NJS_TEXNAME boss_last1_scene_06_texture_names[8] = {
#include "assets/boss_last1D/boss_last1_scene_06_texture_names.inc"
    { boss_last1_scene_06_texture_names_fields_0(SplashA01TextureName) },
    { boss_last1_scene_06_texture_names_fields_1(SplashA02TextureName) },
    { boss_last1_scene_06_texture_names_fields_2(SplashA03TextureName) },
    { boss_last1_scene_06_texture_names_fields_3(SplashA04TextureName) },
    { boss_last1_scene_06_texture_names_fields_4(SplashA05TextureName) },
    { boss_last1_scene_06_texture_names_fields_5(SplashA06TextureName) },
    { boss_last1_scene_06_texture_names_fields_6(SplashA07TextureName) },
    { boss_last1_scene_06_texture_names_fields_7(SplashA08TextureName) },
};

NJS_TEXLIST boss_last1_scene_texture_list_06 = {
#include "assets/boss_last1D/boss_last1_scene_texture_list_06.inc"
    boss_last1_scene_texture_list_06_fields_0(boss_last1_scene_06_texture_names)
};

s32 RandomizedParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR RandomizedParticleStyle = {
    1, &boss_last1_scene_texture_list_06, 0, 8,
    0.2f, 0.93f, -0.025f, -0.04f,
    RandomizedParticleUpdate, 75000.0f, NULL, 0, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR RandomizedParticleColoredStyle = {
    1, &boss_last1_scene_texture_list_06, 0, 8,
    0.5f, 0.998f, -0.03f, 0.01f,
    RandomizedParticleUpdate, 75000.0f, NULL, 0, NULL, NULL,
};

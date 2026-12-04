/* Keep the Stage06 bindings for the shared provider. */
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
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


extern char debrisFragmentEffectTaskName[14];
extern char sky_rail_flame01_label_2[8];

char debrisFragmentEffectTaskName[14] __attribute__((aligned(4))) = "EfCrash3DExec";

char sky_rail_flame01_label_2[8] __attribute__((aligned(4))) = "flame01";

char sky_rail_flame02_label_2[8] __attribute__((aligned(4))) = "flame02";

/* Keep the Stage06 bindings for the shared provider. */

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

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

extern char sky_rail_flame01_label_2[8];
extern char sky_rail_flame02_label_2[8];
extern char shared_flame_textures_flame03_text[8];
extern char shared_flame_textures_flame04_text[8];
extern char shared_flame_textures_flame05_text[8];
extern char shared_flame_textures_flame06_text[8];
extern char shared_flame_textures_flame07_text[8];
extern char shared_flame_textures_flame08_text[8];
extern char shared_flame_textures_flame09_text[8];
extern char shared_flame_textures_flame10_text[8];
extern NJS_TEXNAME shared_flame_textures_texture_names_storage[10];
extern NJS_TEXLIST sky_rail_flame_textures_texture_lists;

char shared_flame_textures_flame03_text[8] __attribute__((aligned(4))) = "flame03";

char shared_flame_textures_flame04_text[8] __attribute__((aligned(4))) = "flame04";

char shared_flame_textures_flame05_text[8] __attribute__((aligned(4))) = "flame05";

char shared_flame_textures_flame06_text[8] __attribute__((aligned(4))) = "flame06";

char shared_flame_textures_flame07_text[8] __attribute__((aligned(4))) = "flame07";

char shared_flame_textures_flame08_text[8] __attribute__((aligned(4))) = "flame08";

char shared_flame_textures_flame09_text[8] __attribute__((aligned(4))) = "flame09";

char shared_flame_textures_flame10_text[8] __attribute__((aligned(4))) = "flame10";

NJS_TEXNAME shared_flame_textures_texture_names_storage[10] = {
    { sky_rail_flame01_label_2, 0x0u, 0x0u },
    { sky_rail_flame02_label_2, 0x0u, 0x0u },
    { shared_flame_textures_flame03_text, 0x0u, 0x0u },
    { shared_flame_textures_flame04_text, 0x0u, 0x0u },
    { shared_flame_textures_flame05_text, 0x0u, 0x0u },
    { shared_flame_textures_flame06_text, 0x0u, 0x0u },
    { shared_flame_textures_flame07_text, 0x0u, 0x0u },
    { shared_flame_textures_flame08_text, 0x0u, 0x0u },
    { shared_flame_textures_flame09_text, 0x0u, 0x0u },
    { shared_flame_textures_flame10_text, 0x0u, 0x0u }
};

NJS_TEXLIST sky_rail_flame_textures_texture_lists = { shared_flame_textures_texture_names_storage, 10 };

extern s32 FallingParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR FallingParticleStyle = {
    1, &sky_rail_flame_textures_texture_lists, 0, 10,
    0.5f, 0.96f, 0.04f, 0.22f,
    FallingParticleUpdate, 75000.0f, NULL, 0, NULL, NULL
};

char sky_rail_exp01_label_2[6] __attribute__((aligned(4))) = "exp01";

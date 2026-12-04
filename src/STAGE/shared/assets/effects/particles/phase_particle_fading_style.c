#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include <common/phase_particle.h>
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


#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern char boss_last1_dust01_name[7];
extern char boss_last1_dust02_name[7];
extern char boss_last1_dust03_name[7];
extern char boss_last1_dust04_name[7];
extern char boss_last1_dust05_name[7];
extern char boss_last1_dust06_name[7];
extern char boss_last1_dust07_name[7];
extern char boss_last1_dust08_name[7];
extern NJS_TEXNAME boss_last1_scene_13_texture_names[8];
extern NJS_TEXLIST boss_last1_scene_texture_list_13;

char boss_last1_dust01_name[7] __attribute__((aligned(4))) = "dust01";

char boss_last1_dust02_name[7] __attribute__((aligned(4))) = "dust02";

char boss_last1_dust03_name[7] __attribute__((aligned(4))) = "dust03";

char boss_last1_dust04_name[7] __attribute__((aligned(4))) = "dust04";

char boss_last1_dust05_name[7] __attribute__((aligned(4))) = "dust05";

char boss_last1_dust06_name[7] __attribute__((aligned(4))) = "dust06";

char boss_last1_dust07_name[7] __attribute__((aligned(4))) = "dust07";

char boss_last1_dust08_name[7] __attribute__((aligned(4))) = "dust08";

NJS_TEXNAME boss_last1_scene_13_texture_names[8] = {
#include "assets/boss_last1D/boss_last1_scene_13_texture_names.inc"
    { boss_last1_scene_13_texture_names_fields_0(boss_last1_dust01_name) },
    { boss_last1_scene_13_texture_names_fields_1(boss_last1_dust02_name) },
    { boss_last1_scene_13_texture_names_fields_2(boss_last1_dust03_name) },
    { boss_last1_scene_13_texture_names_fields_3(boss_last1_dust04_name) },
    { boss_last1_scene_13_texture_names_fields_4(boss_last1_dust05_name) },
    { boss_last1_scene_13_texture_names_fields_5(boss_last1_dust06_name) },
    { boss_last1_scene_13_texture_names_fields_6(boss_last1_dust07_name) },
    { boss_last1_scene_13_texture_names_fields_7(boss_last1_dust08_name) },
};

NJS_TEXLIST boss_last1_scene_texture_list_13 = {
#include "assets/boss_last1D/boss_last1_scene_texture_list_13.inc"
    boss_last1_scene_texture_list_13_fields_0(boss_last1_scene_13_texture_names)
};

AL_PARTICLE_GC_DESCRIPTOR PhaseParticleFadingStyle = {
    1, &boss_last1_scene_texture_list_13, 0, 8,
    0.11f, 0.93f, 0.0065f, 0.05f,
    PhaseParticleUpdateFading, 75000.0f, NULL, 0, NULL, NULL
};

AL_PARTICLE_GC_DESCRIPTOR PhaseParticleStyle = {
    1, &boss_last1_scene_texture_list_13, 0, 8,
    0.2f, 0.92f, 0.0065f, 0.05f,
    PhaseParticleUpdate, 22500.0f, NULL, 0, NULL, NULL
};

AL_PARTICLE_GC_DESCRIPTOR PhaseParticleExplicitStyle = {
    0x101, &boss_last1_scene_texture_list_13, 0, 8,
    0.2f, 0.92f, 0.0065f, 0.05f,
    PhaseParticleUpdateSimple, 14400.0f, NULL, 0, NULL, NULL
};

AL_PARTICLE_GC_DESCRIPTOR PhaseParticleDirectionalStyle = {
    0x101, &boss_last1_scene_texture_list_13, 0, 8,
    0.2f, 0.92f, 0.0065f, 0.05f,
    PhaseParticleUpdateDirectional, 14400.0f, NULL, 0, NULL, NULL
};

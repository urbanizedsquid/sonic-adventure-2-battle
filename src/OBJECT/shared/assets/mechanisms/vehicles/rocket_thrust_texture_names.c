#if defined(STAGE_STG44_MAD_SPACE_ASSETS_ROCKET_THRUST_TEXTURE_DESCRIPTORS_VARIANT)
#define opaqueWordBeforeTextures bindingWord
#define opaqueHalfwordBeforeEntries countPadding
#define rocketThrustFrame1TextureName mad_space_scene_roketthrust01_texture_name
#define rocketThrustFrame2TextureName mad_space_scene_roketthrust02_texture_name
#define rocketThrustFrame3TextureName mad_space_scene_roketthrust03_texture_name
#define rocketThrustFrame4TextureName mad_space_scene_roketthrust04_texture_name
#define rocketThrustFrame5TextureName mad_space_scene_roketthrust05_texture_name
#define rocketThrustFrame6TextureName mad_space_scene_roketthrust06_texture_name
#define rocketThrustFrame7TextureName mad_space_scene_roketthrust07_texture_name

#define boss_last1_rocket_thrust_texture_names mad_space_scene_texture_descriptors_03
#define driftAndRocketThrustParticleTextures MadSpaceSceneTextureList_03
#define shared_data100_ad9_a0_texture_names_fields_0 mad_space_scene_texture_descriptors_03_fields_0
#define shared_data100_ad9_a0_texture_names_fields_1 mad_space_scene_texture_descriptors_03_fields_1
#define shared_data100_ad9_a0_texture_names_fields_2 mad_space_scene_texture_descriptors_03_fields_2
#define shared_data100_ad9_a0_texture_names_fields_3 mad_space_scene_texture_descriptors_03_fields_3
#define shared_data100_ad9_a0_texture_names_fields_4 mad_space_scene_texture_descriptors_03_fields_4
#define shared_data100_ad9_a0_texture_names_fields_5 mad_space_scene_texture_descriptors_03_fields_5
#define shared_data100_ad9_a0_texture_names_fields_6 mad_space_scene_texture_descriptors_03_fields_6
#define shared_data100_ad9_a0_texture_names_fields_7 mad_space_scene_texture_descriptors_03_fields_7
#define shared_data100_ad9_a0_texture_lists_fields_0 MadSpaceSceneTextureList_03_fields_0
#endif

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
#if defined(STAGE_STG44_MAD_SPACE_ASSETS_ROCKET_THRUST_TEXTURE_DESCRIPTORS_VARIANT)
#include <OBJECT/chunk_geometry.h>
#else
#include "OBJECT/chunk_geometry.h"
#endif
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
extern char rocketThrustFrame1TextureName[14];
extern char rocketThrustFrame2TextureName[14];
extern char rocketThrustFrame3TextureName[14];
extern char rocketThrustFrame4TextureName[14];
extern char rocketThrustFrame5TextureName[14];
extern char rocketThrustFrame6TextureName[14];
extern char rocketThrustFrame7TextureName[14];
extern char mad_space_scene_roketthrust08_texture_name[14];
extern NJS_TEXNAME boss_last1_rocket_thrust_texture_names[8];
extern NJS_TEXLIST driftAndRocketThrustParticleTextures;

char rocketThrustFrame1TextureName[14] __attribute__((aligned(4))) = "roketthrust01";

char rocketThrustFrame2TextureName[14] __attribute__((aligned(4))) = "roketthrust02";

char rocketThrustFrame3TextureName[14] __attribute__((aligned(4))) = "roketthrust03";

char rocketThrustFrame4TextureName[14] __attribute__((aligned(4))) = "roketthrust04";

char rocketThrustFrame5TextureName[14] __attribute__((aligned(4))) = "roketthrust05";

char rocketThrustFrame6TextureName[14] __attribute__((aligned(4))) = "roketthrust06";

char rocketThrustFrame7TextureName[14] __attribute__((aligned(4))) = "roketthrust07";

char mad_space_scene_roketthrust08_texture_name[14] __attribute__((aligned(4))) = "roketthrust08";

NJS_TEXNAME boss_last1_rocket_thrust_texture_names[8] = {
#if defined(STAGE_STG44_MAD_SPACE_ASSETS_ROCKET_THRUST_TEXTURE_DESCRIPTORS_VARIANT)
#include "assets/stg44D/mad_space_scene_texture_descriptors_03.inc"
#else
#include "assets/boss_last1D/shared_data100_ad9_a0_texture_names.inc"
#endif
    { shared_data100_ad9_a0_texture_names_fields_0(rocketThrustFrame1TextureName) },
    { shared_data100_ad9_a0_texture_names_fields_1(rocketThrustFrame2TextureName) },
    { shared_data100_ad9_a0_texture_names_fields_2(rocketThrustFrame3TextureName) },
    { shared_data100_ad9_a0_texture_names_fields_3(rocketThrustFrame4TextureName) },
    { shared_data100_ad9_a0_texture_names_fields_4(rocketThrustFrame5TextureName) },
    { shared_data100_ad9_a0_texture_names_fields_5(rocketThrustFrame6TextureName) },
    { shared_data100_ad9_a0_texture_names_fields_6(rocketThrustFrame7TextureName) },
    { shared_data100_ad9_a0_texture_names_fields_7(mad_space_scene_roketthrust08_texture_name) },
};

NJS_TEXLIST driftAndRocketThrustParticleTextures = {
#if defined(STAGE_STG44_MAD_SPACE_ASSETS_ROCKET_THRUST_TEXTURE_DESCRIPTORS_VARIANT)
#include "assets/stg44D/MadSpaceSceneTextureList_03.inc"
#else
#include "assets/boss_last1D/shared_data100_ad9_a0_texture_lists.inc"
#endif
    shared_data100_ad9_a0_texture_lists_fields_0(boss_last1_rocket_thrust_texture_names)
};
#if defined(STAGE_STG44_MAD_SPACE_ASSETS_ROCKET_THRUST_TEXTURE_DESCRIPTORS_VARIANT)
#include "src/STAGE/shared/assets/drift_particles_and_collision.inc"
#else

#endif

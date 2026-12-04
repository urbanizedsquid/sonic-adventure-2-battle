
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
extern char stg53_roketthrust01_name[14];
extern char stg53_roketthrust02_name[14];
extern char stg53_roketthrust03_name[14];
extern char stg53_roketthrust04_name[14];
extern char stg53_roketthrust05_name[14];
extern char stg53_roketthrust06_name[14];
extern char stg53_roketthrust07_name[14];
extern char stg53_roketthrust08_name[14];
extern NJS_TEXNAME stg53_launcher_effect_textures_pointer_table[8];
extern NJS_TEXLIST cosmic_wall_2p_stage_prop_models_texture_list;

char stg53_roketthrust01_name[14] __attribute__((aligned(4))) = "roketthrust01";

char stg53_roketthrust02_name[14] __attribute__((aligned(4))) = "roketthrust02";

char stg53_roketthrust03_name[14] __attribute__((aligned(4))) = "roketthrust03";

char stg53_roketthrust04_name[14] __attribute__((aligned(4))) = "roketthrust04";

char stg53_roketthrust05_name[14] __attribute__((aligned(4))) = "roketthrust05";

char stg53_roketthrust06_name[14] __attribute__((aligned(4))) = "roketthrust06";

char stg53_roketthrust07_name[14] __attribute__((aligned(4))) = "roketthrust07";

char stg53_roketthrust08_name[14] __attribute__((aligned(4))) = "roketthrust08";

NJS_TEXNAME stg53_launcher_effect_textures_pointer_table[8] = {
#include "assets/boss_last1D/shared_data100_ad9_a0_texture_names.inc"
    { shared_data100_ad9_a0_texture_names_fields_0(stg53_roketthrust01_name) },
    { shared_data100_ad9_a0_texture_names_fields_1(stg53_roketthrust02_name) },
    { shared_data100_ad9_a0_texture_names_fields_2(stg53_roketthrust03_name) },
    { shared_data100_ad9_a0_texture_names_fields_3(stg53_roketthrust04_name) },
    { shared_data100_ad9_a0_texture_names_fields_4(stg53_roketthrust05_name) },
    { shared_data100_ad9_a0_texture_names_fields_5(stg53_roketthrust06_name) },
    { shared_data100_ad9_a0_texture_names_fields_6(stg53_roketthrust07_name) },
    { shared_data100_ad9_a0_texture_names_fields_7(stg53_roketthrust08_name) },
};

NJS_TEXLIST cosmic_wall_2p_stage_prop_models_texture_list = {
#include "assets/boss_last1D/shared_data100_ad9_a0_texture_lists.inc"
    shared_data100_ad9_a0_texture_lists_fields_0(stg53_launcher_effect_textures_pointer_table)
};


#include "assets/stg30D/drift_particle_resources.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#include "samt/sonic/c_colli/ccl_info.h"

#include "include/chao/shared/al_particle_gc_local.h"

extern NJS_TEXLIST cosmic_wall_2p_stage_prop_models_texture_list;
extern s32 DriftUpdateParticle(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);
extern s32 FloorDriftParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR DriftParticleStyle = {
    0x1u, &cosmic_wall_2p_stage_prop_models_texture_list, 0, 8,
    0.5f, 0.93f, 0.007f, 0.07f,
    DriftUpdateParticle, 22500.0f, NULL, 0u, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR FloorDriftParticleStyle = {
    0x1u, &cosmic_wall_2p_stage_prop_models_texture_list, 0, 8,
    0.6f, 0.95f, 0.008f, 0.07f,
    FloorDriftParticleUpdate, 22500.0f, NULL, 0u, NULL, NULL,
};

CCL_INFO shared_drift_particle_and_collision_resources_collision_shapes_copy[2] = {
ASSET_FinalRushDriftParticleCollisionShapes
};

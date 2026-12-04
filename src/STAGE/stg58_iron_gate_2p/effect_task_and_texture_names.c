/* Preserve the Stage58 particle effect and flame texture names. */
/* Keep the Stage11 bindings for the shared provider. */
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
#define __cdecl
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
extern char IronGate2pCosmicWallBombfireModelEfcrash3dexecName[14];
extern char stg58_flame01_name[8];

char IronGate2pCosmicWallBombfireModelEfcrash3dexecName[14] __attribute__((aligned(4))) = "EfCrash3DExec";

char stg58_flame01_name[8] __attribute__((aligned(4))) = "flame01";

char iron_gate_2p_effect_task_and_texture_names_flame02_name[8] __attribute__((aligned(4))) = "flame02";

/* Bind the shared flame texture assets to the Stage58 names. */
/* Keep the Stage11 bindings for the shared provider. */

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

#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

extern char stg58_flame01_name[8];
extern char iron_gate_2p_effect_task_and_texture_names_flame02_name[8];
extern char stg58_flame03_name[8];
extern char stg58_flame04_name[8];
extern char stg58_flame05_name[8];
extern char stg58_flame06_name[8];
extern char stg58_flame07_name[8];
extern char stg58_flame08_name[8];
extern char stg58_flame09_name[8];
extern char stg58_flame10_name[8];
extern NJS_TEXNAME stg58_flame_textures_pointer_table[10];
extern NJS_TEXLIST IronGate2pParticleEmitterTextureList_01;

char stg58_flame03_name[8] __attribute__((aligned(4))) = "flame03";

char stg58_flame04_name[8] __attribute__((aligned(4))) = "flame04";

char stg58_flame05_name[8] __attribute__((aligned(4))) = "flame05";

char stg58_flame06_name[8] __attribute__((aligned(4))) = "flame06";

char stg58_flame07_name[8] __attribute__((aligned(4))) = "flame07";

char stg58_flame08_name[8] __attribute__((aligned(4))) = "flame08";

char stg58_flame09_name[8] __attribute__((aligned(4))) = "flame09";

char stg58_flame10_name[8] __attribute__((aligned(4))) = "flame10";

NJS_TEXNAME stg58_flame_textures_pointer_table[10] = {
    { stg58_flame01_name, 0x0u, 0x0u },
    { iron_gate_2p_effect_task_and_texture_names_flame02_name, 0x0u, 0x0u },
    { stg58_flame03_name, 0x0u, 0x0u },
    { stg58_flame04_name, 0x0u, 0x0u },
    { stg58_flame05_name, 0x0u, 0x0u },
    { stg58_flame06_name, 0x0u, 0x0u },
    { stg58_flame07_name, 0x0u, 0x0u },
    { stg58_flame08_name, 0x0u, 0x0u },
    { stg58_flame09_name, 0x0u, 0x0u },
    { stg58_flame10_name, 0x0u, 0x0u }
};

NJS_TEXLIST IronGate2pParticleEmitterTextureList_01 = { stg58_flame_textures_pointer_table, 10 };

extern s32 FallingParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR FallingParticleStyle = {
    1, &IronGate2pParticleEmitterTextureList_01, 0, 10,
    0.5f, 0.96f, 0.04f, 0.22f,
    FallingParticleUpdate, 75000.0f, NULL, 0, NULL, NULL
};

char iron_gate_2p_explosion_textures_exp01_name[6] __attribute__((aligned(4))) = "exp01";

/* Bind the explosion texture records to the Stage58 names. */
/* Keep the Stage11 bindings for the shared provider. */
#include "assets/stg13D/explosion_textures.inc"


#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "common/flash_effect.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

extern char iron_gate_2p_explosion_textures_exp01_name[6];
extern char stg58_exp02_name[6];
extern char stg58_exp03_name[6];
extern char stg58_exp04_name[6];
extern char stg58_exp05_name[6];
extern char stg58_exp06_name[6];
extern char stg58_exp07_name[6];
extern char stg58_exp08_name[6];
extern NJS_TEXNAME stg58_explosion_textures_pointer_table[8];
extern NJS_TEXLIST iron_gate_2p_miu_chunk_scene_texture_list;

char stg58_exp02_name[6] __attribute__((aligned(4))) = "exp02";

char stg58_exp03_name[6] __attribute__((aligned(4))) = "exp03";

char stg58_exp04_name[6] __attribute__((aligned(4))) = "exp04";

char stg58_exp05_name[6] __attribute__((aligned(4))) = "exp05";

char stg58_exp06_name[6] __attribute__((aligned(4))) = "exp06";

char stg58_exp07_name[6] __attribute__((aligned(4))) = "exp07";

char stg58_exp08_name[6] __attribute__((aligned(4))) = "exp08";

NJS_TEXNAME stg58_explosion_textures_pointer_table[8] = {
#include "assets/stg13D/shared_explosion_textures_texture_names.inc"
    { shared_explosion_textures_texture_names_fields_0(iron_gate_2p_explosion_textures_exp01_name) },
    { shared_explosion_textures_texture_names_fields_1(stg58_exp02_name) },
    { shared_explosion_textures_texture_names_fields_2(stg58_exp03_name) },
    { shared_explosion_textures_texture_names_fields_3(stg58_exp04_name) },
    { shared_explosion_textures_texture_names_fields_4(stg58_exp05_name) },
    { shared_explosion_textures_texture_names_fields_5(stg58_exp06_name) },
    { shared_explosion_textures_texture_names_fields_6(stg58_exp07_name) },
    { shared_explosion_textures_texture_names_fields_7(stg58_exp08_name) },
};

NJS_TEXLIST iron_gate_2p_miu_chunk_scene_texture_list = {
#include "assets/stg13D/city_escape_explosion_textures_texture_list.inc"
    city_escape_explosion_textures_texture_list_fields_0(stg58_explosion_textures_pointer_table)
};

AL_PARTICLE_GC_DESCRIPTOR FlashParticleStyle = {
    0x101, &iron_gate_2p_miu_chunk_scene_texture_list, 0, 8,
    0.4f, 1.0f, 0.0f, 0.0f,
    FlashParticleUpdate, 75000.0f, NULL, 0, NULL, NULL
};

char FlashManagerName[13] = {
ASSET_FlashManagerName
};

#include "assets/stg58D/flash_hook_data.inc"

#include "samt/core.h"
#include "samt/ninja/njcommon.h"

NJS_VECTOR FlashBurstHookData = {
ASSET_FlashBurstHookData
};
NJS_VECTOR FlashCountHookData = {
ASSET_FlashCountHookData
};
NJS_VECTOR FlashHookDataRecord = {
ASSET_FlashHookDataRecord
};

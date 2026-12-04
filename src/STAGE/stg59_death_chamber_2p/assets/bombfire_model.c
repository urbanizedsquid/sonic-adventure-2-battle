#include "assets/stg59D/bombfire_model.inc"

#include "samt/core.h"
#include "samt/ninja/ninja.h"

#include "OBJECT/chunk_geometry.h"

size_assert(CnkNormalVertex, 24);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[32];
    Uint32 end;
} CnkNormalStream32;

size_assert(CnkNormalStream32, 780);

extern char death_chamber_2p_bombfire_model_bombfire_name[9];
extern NJS_TEXNAME death_chamber_2p_bombfire_model_texture_names[1];
extern NJS_TEXLIST shared_bombfire_model_texture_list;
extern Sint16 death_chamber_2p_bombfire_model_chunk_models_polygon_commands[116];
extern CnkNormalStream32 death_chamber_2p_bombfire_model_vertices;
extern NJS_CNK_MODEL shared_bombfire_model_chunk_models;

char death_chamber_2p_bombfire_model_bombfire_name[9] __attribute__((aligned(4))) = "bombfire";

NJS_TEXNAME death_chamber_2p_bombfire_model_texture_names[1] = {
#include "assets/stg59D/death_chamber_2p_bombfire_model_texture_names.inc"
    { death_chamber_2p_bombfire_model_texture_names_fields_0(death_chamber_2p_bombfire_model_bombfire_name) },
};

NJS_TEXLIST shared_bombfire_model_texture_list = {
#include "assets/stg59D/shared_bombfire_model_texture_list.inc"
    shared_bombfire_model_texture_list_fields_0(death_chamber_2p_bombfire_model_texture_names)
};

Sint16 death_chamber_2p_bombfire_model_chunk_models_polygon_commands[116] = {
ASSET_lbl_59_data_AF890
};

CnkNormalStream32 death_chamber_2p_bombfire_model_vertices = {
ASSET_death_chamber_2p_bombfire_model_vertices
};

NJS_CNK_MODEL shared_bombfire_model_chunk_models = {
#include "assets/stg59D/shared_bombfire_model_chunk_models.inc"
    shared_bombfire_model_chunk_models_fields_0((Sint32*)&death_chamber_2p_bombfire_model_vertices, death_chamber_2p_bombfire_model_chunk_models_polygon_commands)
};

#include "common/ef_crash3d.h"

Uint32 shared_bombfire_model_unsigned_words =
ASSET_shared_bombfire_model_unsigned_words
;
Uint32 shared_bombfire_blend_end_color = 0x10FFFF80u;
f32 debrisFragmentDrag ATTRIBUTE_ALIGN(8) = 0.989f;
f32 debrisFragmentGravity =
ASSET_debrisFragmentGravity
;
s32 debrisFragmentBaseLifetime =
ASSET_debrisFragmentBaseLifetime
;
f32 debrisFragmentLifetimeVariation =
ASSET_debrisFragmentLifetimeVariation
;

DebrisAxisPermutation debrisFragmentAxisMap[6] = {
ASSET_debrisFragmentAxisMap
};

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
extern char debrisFragmentEffectTaskName[14];
extern char death_chamber_2p_flame01_name[8];
extern char death_chamber_2p_flame02_name[8];
extern char death_chamber_2p_flame03_name[8];
extern char death_chamber_2p_flame04_name[8];
extern char death_chamber_2p_flame05_name[8];
extern char death_chamber_2p_flame06_name[8];
extern char death_chamber_2p_flame07_name[8];
extern char death_chamber_2p_flame08_name[8];
extern char death_chamber_2p_flame09_name[8];
extern char death_chamber_2p_flame10_name[8];
extern NJS_TEXNAME death_chamber_2p_scene_02_texture_names[10];
extern NJS_TEXLIST death_chamber_2p_scene_texture_list_02;

char debrisFragmentEffectTaskName[14] __attribute__((aligned(4))) = "EfCrash3DExec";

char death_chamber_2p_flame01_name[8] __attribute__((aligned(4))) = "flame01";

char death_chamber_2p_flame02_name[8] __attribute__((aligned(4))) = "flame02";

char death_chamber_2p_flame03_name[8] __attribute__((aligned(4))) = "flame03";

char death_chamber_2p_flame04_name[8] __attribute__((aligned(4))) = "flame04";

char death_chamber_2p_flame05_name[8] __attribute__((aligned(4))) = "flame05";

char death_chamber_2p_flame06_name[8] __attribute__((aligned(4))) = "flame06";

char death_chamber_2p_flame07_name[8] __attribute__((aligned(4))) = "flame07";

char death_chamber_2p_flame08_name[8] __attribute__((aligned(4))) = "flame08";

char death_chamber_2p_flame09_name[8] __attribute__((aligned(4))) = "flame09";

char death_chamber_2p_flame10_name[8] __attribute__((aligned(4))) = "flame10";

NJS_TEXNAME death_chamber_2p_scene_02_texture_names[10] = {
#include "assets/stg59D/death_chamber_2p_scene_02_texture_names.inc"
    { death_chamber_2p_scene_02_texture_names_fields_0(death_chamber_2p_flame01_name) },
    { death_chamber_2p_scene_02_texture_names_fields_1(death_chamber_2p_flame02_name) },
    { death_chamber_2p_scene_02_texture_names_fields_2(death_chamber_2p_flame03_name) },
    { death_chamber_2p_scene_02_texture_names_fields_3(death_chamber_2p_flame04_name) },
    { death_chamber_2p_scene_02_texture_names_fields_4(death_chamber_2p_flame05_name) },
    { death_chamber_2p_scene_02_texture_names_fields_5(death_chamber_2p_flame06_name) },
    { death_chamber_2p_scene_02_texture_names_fields_6(death_chamber_2p_flame07_name) },
    { death_chamber_2p_scene_02_texture_names_fields_7(death_chamber_2p_flame08_name) },
    { death_chamber_2p_scene_02_texture_names_fields_8(death_chamber_2p_flame09_name) },
    { death_chamber_2p_scene_02_texture_names_fields_9(death_chamber_2p_flame10_name) },
};

NJS_TEXLIST death_chamber_2p_scene_texture_list_02 = {
#include "assets/stg59D/death_chamber_2p_scene_texture_list_02.inc"
    death_chamber_2p_scene_texture_list_02_fields_0(death_chamber_2p_scene_02_texture_names)
};

/* Bind the shared particle settings to the Prison Lane textures. */
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#include "include/chao/shared/al_particle_gc_local.h"

extern NJS_TEXLIST death_chamber_2p_scene_texture_list_02;
extern s32 FallingParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR FallingParticleStyle = {
    0x1u, &death_chamber_2p_scene_texture_list_02, 0, 10,
    0.5f, 0.959999979f, 0.0399999991f, 0.219999999f,
    FallingParticleUpdate, 75000.0f, NULL, 0u, NULL, NULL,
};

char shared_explosion_textures_archive_name_exp01[6] __attribute__((aligned(4))) = "exp01";

#include "src/STAGE/shared/assets/effects/explosions/explosion_textures.inc"

#include "assets/stg59D/bombfire_model_runtime_records.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#include "include/chao/shared/al_particle_gc_local.h"

extern NJS_TEXLIST shared_explosion_textures_texture_lists_4;
extern s32 FlashParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR FlashParticleStyle = {
    0x101u, &shared_explosion_textures_texture_lists_4, 0, 8,
    0.400000006f, 1.0f, 0.0f, 0.0f,
    FlashParticleUpdate, 75000.0f, NULL, 0u, NULL, NULL,
};

char FlashManagerName[13] __attribute__((aligned(4))) = "FlashManager";

NJS_VECTOR FlashBurstHookData = {
ASSET_FlashBurstHookData
};

NJS_VECTOR FlashHookDataRecord = {
ASSET_FlashHookDataRecord
};

#include "assets/stg59D/item_icon_textures.inc"

#include "src/OBJECT/shared/assets/collectible/rewards/item_icon_textures.inc"

#include "samt/ninja/njdraw.h"

NJS_TEXTURE_VTX WorldItemIconVertices[4] = {
ASSET_WorldItemIconVertices
};

#include <samt/sonic/task.h>

task *HUDItemIconTasks[2] = { NULL };
char HUDItemIconTaskName[] = {
ASSET_HUDItemIconTaskName
};

#include "assets/stg44D/opaque_word_before_textures.inc"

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
typedef char CheckSize_StageItemTableGC[(sizeof(StageItemTableGC) == 8) ? 1 : -1];
typedef struct {
    Uint32 flags;
    void *entries;
} StagePlayerRegion;
typedef char CheckSize_StagePlayerRegion[(sizeof(StagePlayerRegion) == 8) ? 1 : -1];
typedef struct {Sint32 axis[3];} StageAxisMap;
typedef char CheckSize_StageAxisMap[(sizeof(StageAxisMap) == 12) ? 1 : -1];
typedef struct {
    Uint32 opaqueWordBeforeTextures;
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
extern char mad_space_scene_sikake_24_64_texture_name[13];
extern NJS_TEXNAME mad_space_scene_texture_descriptors_06[1];
extern NJS_TEXLIST MadSpaceSceneTextureList_06;

char mad_space_scene_sikake_24_64_texture_name[13] __attribute__((aligned(4))) = "sikake_24_64";

NJS_TEXNAME mad_space_scene_texture_descriptors_06[1] = {
#include "assets/stg44D/mad_space_scene_texture_descriptors_06.inc"
    { mad_space_scene_texture_descriptors_06_fields_0(mad_space_scene_sikake_24_64_texture_name) },
};

NJS_TEXLIST MadSpaceSceneTextureList_06 = {
#include "assets/stg44D/MadSpaceSceneTextureList_06.inc"
    MadSpaceSceneTextureList_06_fields_0(mad_space_scene_texture_descriptors_06)
};

#include <stddef.h>
#include "OBJECT/capture_value_gc_types.h"
#include "samt/ninja/njtexture.h"
#include "samt/sonic/task.h"
#include "samt/ninja/ninja.h"
#include "Dolphin/GX/GXTexture.h"
#include "samt/ninja/gjdraw.h"

typedef struct {
    signed long flags;
    float endWidth;
    float startWidth;
    unsigned long startColor;
    unsigned long endColor;
    unsigned long opaqueBeforeTextureNumber;
    unsigned long textureNumber;
} AL_TRAIL_STYLE;

typedef AL_TRAIL_STYLE RibbonConfig;
size_assert(RibbonConfig, 28);

typedef struct ActorClipModel {
    u32 opaqueWordBeforeTextures;
    NJS_TEXLIST *textures;
    u32 opaqueWordBeforeModel;
    void *model;
} ActorClipModel;
size_assert(ActorClipModel, 16);
extern NJS_TEXLIST stageSparkParticleTextureList;
extern NJS_TEXLIST OmochaoFallbackTextureList;
#include <MAIN/particle_textures_api.h>

RibbonConfig omochao_fallback_dialogue_ribbon_config = { 8, 0.300000012f, 0.0299999993f, 0x3E8080FFu, 0x08FF8080u, (u32)&MadSpaceSceneTextureList_06, 0u };

NJS_TEXLIST *MadSpaceSceneTextureListPointers[5] = {
#include "assets/stg44D/MadSpaceSceneTextureListPointers.inc"
    MadSpaceSceneTextureListPointers_fields_0(&OmochaoFallbackTextureList, &stageSparkParticleTextureList, &al_fast_animated_particle_textures, &MadSpaceSceneTextureList_06),
};

ActorClipModel omochao_fallback_dialogue_render_bindings[9] = {
#include "assets/stg44D/omochao_fallback_dialogue_word_values.inc"
    { omochao_fallback_dialogue_word_values_fields_0(&OmochaoFallbackTextureList, NULL) },
    { omochao_fallback_dialogue_word_values_fields_1(&OmochaoFallbackTextureList, NULL) },
    { omochao_fallback_dialogue_word_values_fields_2(&OmochaoFallbackTextureList, NULL) },
    { omochao_fallback_dialogue_word_values_fields_3(&OmochaoFallbackTextureList, NULL) },
    { omochao_fallback_dialogue_word_values_fields_4(&OmochaoFallbackTextureList, NULL) },
    { omochao_fallback_dialogue_word_values_fields_5(&OmochaoFallbackTextureList, NULL) },
    { omochao_fallback_dialogue_word_values_fields_6(&OmochaoFallbackTextureList, NULL) },
    { omochao_fallback_dialogue_word_values_fields_7(&OmochaoFallbackTextureList, NULL) },
    { omochao_fallback_dialogue_word_values_fields_8(&OmochaoFallbackTextureList, NULL) },
};

Sint32 omochao_fallback_dialogue_signed_word_05 =
ASSET_omochao_fallback_dialogue_signed_word_05
;

Sint32 omochao_fallback_dialogue_signed_word_06 =
ASSET_omochao_fallback_dialogue_signed_word_06
;

char stg44_mhsys_name[6]= {
ASSET_stg44_mhsys_name
};

Sint32 omochao_fallback_dialogue_signed_word_07[2]={
ASSET_omochao_fallback_dialogue_signed_word_07
};

Sint32 omochao_fallback_dialogue_signed_word_08 =
ASSET_omochao_fallback_dialogue_signed_word_08
;

Sint32 omochao_fallback_dialogue_signed_word_09 =
ASSET_omochao_fallback_dialogue_signed_word_09
;

Float omochao_fallback_dialogue_position_y_offset=
ASSET_omochao_fallback_dialogue_position_y_offset
;

char omochao_fallback_dialogue_characters[39] = "\201\165\216\200\201\166\201\151\203\201\203\142\203\132\201\133\203\127\220\335\222\350\202\252\224\315\210\315\212\117\202\310\202\314\202\276\201\152";

Float omochao_fallback_dialogue_takeoff_vertical_impulse=
ASSET_omochao_fallback_dialogue_takeoff_vertical_impulse
;

CCL_INFO omochao_fallback_dialogue_collision_shapes_01[2] = {
ASSET_omochao_fallback_dialogue_collision_shapes_01
};

CCL_INFO omochao_fallback_dialogue_collision_shapes_02[2] = {
ASSET_omochao_fallback_dialogue_collision_shapes_02
};

CCL_INFO omochao_fallback_dialogue_collision_shapes_03[1] = {
ASSET_omochao_fallback_dialogue_collision_shapes_03
};

CCL_INFO omochao_fallback_dialogue_collision_shapes_04[1] = {
ASSET_omochao_fallback_dialogue_collision_shapes_04
};

Sint32 omochao_fallback_dialogue_signed_word_10=
ASSET_omochao_fallback_dialogue_signed_word_10
;

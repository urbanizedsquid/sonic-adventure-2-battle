#include "assets/Boss_GolemD/arena_platform_display_streams.inc"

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
typedef struct {
    Uint32 flags;
    void *entries;
} StagePlayerRegion;
typedef struct {Sint32 axis[3];} StageAxisMap;
typedef struct {
    Uint32 bindingWord;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *drawModel;
} SpringAssetBinding;
typedef struct {
    Uint32 flags;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *clip;
} ClipTextureBinding;
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#include <OBJECT/chunk_geometry.h>
typedef struct {
    Uint32 packed;
    NJS_POINT3 **slot;
} CONTROL_SLOT;
typedef struct {
    NJS_TEXLIST *list;
    Uint32 reserved;
} TextureListReference;


#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;
extern char Itemp10ringTextureName[13];
extern char egg_golem_sikake_01_128_label_5[14];
extern char egg_golem_sikake_04_64_label_3[13];
extern Sint16 egg_golem_arena_platform_display_streams_signed_halfwords[60];
extern CnkNormalStream24 egg_golem_arena_platform_display_streams_vertex_list;
extern NJS_CNK_MODEL ProximityRewardModel;
extern NJS_TEXNAME egg_golem_arena_platform_display_streams_texture_names[3];
extern NJS_TEXLIST ProximityRewardTextures;
extern NJS_POINT3 egg_golem_arena_platform_display_streams_points[14];
extern NJS_VECTOR egg_golem_arena_platform_display_streams_vectors[14];
extern NJS_TEX egg_golem_arena_platform_display_streams_textures[50];
extern GJS_ARRAY egg_golem_arena_platform_display_streams_vertex_arrays[4];
extern GJS_MATERIAL egg_golem_arena_platform_display_streams_geometry_materials_1[10];
extern GJS_MATERIAL egg_golem_arena_platform_display_streams_geometry_materials_2[1];
extern Uint8 egg_golem_proximity_reward_base_model_bindings_geometry_meshes_1_display_list[160];
extern Uint8 egg_golem_proximity_reward_base_model_bindings_geometry_meshes_2_display_list[64];
extern GJS_MESHSET egg_golem_proximity_reward_base_model_bindings_geometry_meshes[2];
extern GJS_MODEL ProximityRewardBaseModel;
extern NJS_POINT3 egg_golem_proximity_reward_base_model_bindings_points[37];
extern NJS_VECTOR egg_golem_proximity_reward_base_model_bindings_vectors[37];
extern NJS_TEX egg_golem_proximity_reward_base_model_bindings_textures[90];
extern GJS_ARRAY egg_golem_proximity_reward_base_model_bindings_vertex_arrays[4];
extern GJS_MATERIAL egg_golem_proximity_reward_base_model_bindings_geometry_materials_1[10];
extern GJS_MATERIAL egg_golem_proximity_reward_base_model_bindings_geometry_materials_2[1];
extern Uint8 egg_golem_proximity_reward_cover_model_bindings_geometry_meshes_1_display_list[320];
extern Uint8 egg_golem_proximity_reward_cover_model_bindings_geometry_meshes_2_display_list[64];
extern GJS_MESHSET egg_golem_proximity_reward_cover_model_bindings_geometry_meshes[2];
extern GJS_MODEL ProximityRewardCoverModel;
extern NJS_TEXNAME egg_golem_proximity_reward_cover_model_bindings_texture_list_names[3];
extern NJS_TEXLIST egg_golem_proximity_reward_cover_model_bindings_texture_list;

char Itemp10ringTextureName[13] __attribute__((aligned(4))) = "itemp_10ring";

char egg_golem_sikake_01_128_label_5[14] __attribute__((aligned(4))) = "sikake_01_128";

char egg_golem_sikake_04_64_label_3[13] __attribute__((aligned(4))) = "sikake_04_64";

Sint16 egg_golem_arena_platform_display_streams_signed_halfwords[60] = {
ASSET_egg_golem_arena_platform_display_streams_signed_halfwords
};

CnkNormalStream24 egg_golem_arena_platform_display_streams_vertex_list = {
ASSET_egg_golem_arena_platform_display_streams_vertex_list
};

NJS_CNK_MODEL ProximityRewardModel = {
#include "assets/Boss_GolemD/ProximityRewardModel.inc"
    ProximityRewardModel_fields_0((Sint32*)&egg_golem_arena_platform_display_streams_vertex_list, egg_golem_arena_platform_display_streams_signed_halfwords)
};

NJS_TEXNAME egg_golem_arena_platform_display_streams_texture_names[3] = {
#include "assets/Boss_GolemD/egg_golem_arena_platform_display_streams_texture_names.inc"
    { egg_golem_arena_platform_display_streams_texture_names_fields_0(Itemp10ringTextureName) },
    { egg_golem_arena_platform_display_streams_texture_names_fields_1(egg_golem_sikake_01_128_label_5) },
    { egg_golem_arena_platform_display_streams_texture_names_fields_2(egg_golem_sikake_04_64_label_3) },
};

NJS_TEXLIST ProximityRewardTextures = {
#include "assets/Boss_GolemD/ProximityRewardTextures.inc"
    ProximityRewardTextures_fields_0(egg_golem_arena_platform_display_streams_texture_names)
};

NJS_POINT3 egg_golem_arena_platform_display_streams_points[14] = {
ASSET_egg_golem_arena_platform_display_streams_points
};

NJS_VECTOR egg_golem_arena_platform_display_streams_vectors[14] = {
ASSET_egg_golem_arena_platform_display_streams_vectors
};

NJS_TEX egg_golem_arena_platform_display_streams_textures[50] = {
ASSET_egg_golem_arena_platform_display_streams_textures
};

GJS_ARRAY egg_golem_arena_platform_display_streams_vertex_arrays[4] = {
#include "assets/Boss_GolemD/egg_golem_arena_platform_display_streams_vertex_arrays.inc"
    { egg_golem_arena_platform_display_streams_vertex_arrays_fields_0(egg_golem_arena_platform_display_streams_points) },
    { egg_golem_arena_platform_display_streams_vertex_arrays_fields_1(egg_golem_arena_platform_display_streams_vectors) },
    { egg_golem_arena_platform_display_streams_vertex_arrays_fields_2(egg_golem_arena_platform_display_streams_textures) },
    { egg_golem_arena_platform_display_streams_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL egg_golem_arena_platform_display_streams_geometry_materials_1[10] = {
ASSET_egg_golem_arena_platform_display_streams_geometry_materials_1
};

GJS_MATERIAL egg_golem_arena_platform_display_streams_geometry_materials_2[1] = {
ASSET_egg_golem_arena_platform_display_streams_geometry_materials_2
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 egg_golem_proximity_reward_base_model_bindings_geometry_meshes_1_display_list[160] __attribute__((aligned(32))) = {
ASSET_egg_golem_proximity_reward_base_model_bindings_geometry_meshes_1_display_list
};

Uint8 egg_golem_proximity_reward_base_model_bindings_geometry_meshes_2_display_list[64] __attribute__((aligned(32))) = {
ASSET_egg_golem_proximity_reward_base_model_bindings_geometry_meshes_2_display_list
};

#include "assets/Boss_GolemD/proximity_reward.inc"

#include <samt/core.h>
#include <samt/ninja/gjmodel.h>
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
/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern char Itemp10ringTextureName[13];
extern char egg_golem_sikake_01_128_label_5[14];
extern char egg_golem_sikake_04_64_label_3[13];
extern Sint16 egg_golem_arena_platform_display_streams_signed_halfwords[60];
extern CnkNormalStream24 egg_golem_arena_platform_display_streams_vertex_list;
extern NJS_CNK_MODEL ProximityRewardModel;
extern NJS_TEXNAME egg_golem_arena_platform_display_streams_texture_names[3];
extern NJS_TEXLIST ProximityRewardTextures;
extern NJS_POINT3 egg_golem_arena_platform_display_streams_points[14];
extern NJS_VECTOR egg_golem_arena_platform_display_streams_vectors[14];
extern NJS_TEX egg_golem_arena_platform_display_streams_textures[50];
extern GJS_ARRAY egg_golem_arena_platform_display_streams_vertex_arrays[4];
extern GJS_MATERIAL egg_golem_arena_platform_display_streams_geometry_materials_1[10];
extern GJS_MATERIAL egg_golem_arena_platform_display_streams_geometry_materials_2[1];
extern Uint8 egg_golem_proximity_reward_base_model_bindings_geometry_meshes_1_display_list[160];
extern Uint8 egg_golem_proximity_reward_base_model_bindings_geometry_meshes_2_display_list[64];
extern GJS_MESHSET egg_golem_proximity_reward_base_model_bindings_geometry_meshes[2];
extern GJS_MODEL ProximityRewardBaseModel;
extern NJS_POINT3 egg_golem_proximity_reward_base_model_bindings_points[37];
extern NJS_VECTOR egg_golem_proximity_reward_base_model_bindings_vectors[37];
extern NJS_TEX egg_golem_proximity_reward_base_model_bindings_textures[90];
extern GJS_ARRAY egg_golem_proximity_reward_base_model_bindings_vertex_arrays[4];
extern GJS_MATERIAL egg_golem_proximity_reward_base_model_bindings_geometry_materials_1[10];
extern GJS_MATERIAL egg_golem_proximity_reward_base_model_bindings_geometry_materials_2[1];
extern Uint8 egg_golem_proximity_reward_cover_model_bindings_geometry_meshes_1_display_list[320];
extern Uint8 egg_golem_proximity_reward_cover_model_bindings_geometry_meshes_2_display_list[64];
extern GJS_MESHSET egg_golem_proximity_reward_cover_model_bindings_geometry_meshes[2];
extern GJS_MODEL ProximityRewardCoverModel;
extern NJS_TEXNAME egg_golem_proximity_reward_cover_model_bindings_texture_list_names[3];
extern NJS_TEXLIST egg_golem_proximity_reward_cover_model_bindings_texture_list;

#define GX_INDEX111(v0,v1,v2) v0,v1,v2

size_assert(GJS_MESHSET, 16);
size_assert(GJS_MODEL, 36);

extern GJS_ARRAY egg_golem_arena_platform_display_streams_vertex_arrays[];
extern GJS_MATERIAL egg_golem_arena_platform_display_streams_geometry_materials_1[];
extern GJS_MATERIAL egg_golem_arena_platform_display_streams_geometry_materials_2[];
extern u8 egg_golem_proximity_reward_base_model_bindings_geometry_meshes_1_display_list[];
extern u8 egg_golem_proximity_reward_base_model_bindings_geometry_meshes_2_display_list[];

GJS_MESHSET egg_golem_proximity_reward_base_model_bindings_geometry_meshes[2] = {
#include "assets/Boss_GolemD/egg/golem_proximity_reward_base_model_bindings_geometry_meshes.inc"
    { golem_proximity_reward_base_model_bindings_geometry_meshes_fields_0(egg_golem_arena_platform_display_streams_geometry_materials_1, egg_golem_proximity_reward_base_model_bindings_geometry_meshes_1_display_list) },
    { golem_proximity_reward_base_model_bindings_geometry_meshes_fields_1(egg_golem_arena_platform_display_streams_geometry_materials_2, egg_golem_proximity_reward_base_model_bindings_geometry_meshes_2_display_list) },
};

GJS_MODEL ProximityRewardBaseModel = {
#include "assets/Boss_GolemD/ProximityRewardBaseModel.inc"
    ProximityRewardBaseModel_fields_0(egg_golem_arena_platform_display_streams_vertex_arrays, NULL, egg_golem_proximity_reward_base_model_bindings_geometry_meshes, NULL)
};

NJS_POINT3 egg_golem_proximity_reward_base_model_bindings_points[37] = {
ASSET_egg_golem_proximity_reward_base_model_bindings_points
};

NJS_VECTOR egg_golem_proximity_reward_base_model_bindings_vectors[37] = {
ASSET_egg_golem_proximity_reward_base_model_bindings_vectors
};

NJS_TEX egg_golem_proximity_reward_base_model_bindings_textures[90] = {
ASSET_egg_golem_proximity_reward_base_model_bindings_textures
};

GJS_ARRAY egg_golem_proximity_reward_base_model_bindings_vertex_arrays[4] = {
#include "assets/Boss_GolemD/egg/golem_proximity_reward_base_model_bindings_vertex_arrays.inc"
    golem_proximity_reward_base_model_bindings_vertex_arrays_fields_0(egg_golem_proximity_reward_base_model_bindings_points, egg_golem_proximity_reward_base_model_bindings_vectors, egg_golem_proximity_reward_base_model_bindings_textures),
};

GJS_MATERIAL egg_golem_proximity_reward_base_model_bindings_geometry_materials_1[10] = {
ASSET_egg_golem_proximity_reward_base_model_bindings_geometry_materials_1
};

GJS_MATERIAL egg_golem_proximity_reward_base_model_bindings_geometry_materials_2[1] = {
ASSET_egg_golem_proximity_reward_base_model_bindings_geometry_materials_2
};

Uint8 egg_golem_proximity_reward_cover_model_bindings_geometry_meshes_1_display_list[320] __attribute__((aligned(32))) = {
ASSET_egg_golem_proximity_reward_cover_model_bindings_geometry_meshes_1_display_list
};

Uint8 egg_golem_proximity_reward_cover_model_bindings_geometry_meshes_2_display_list[64] __attribute__((aligned(32))) = {
ASSET_egg_golem_proximity_reward_cover_model_bindings_geometry_meshes_2_display_list
};

#include <samt/core.h>
#include <samt/ninja/gjmodel.h>
#include "samt/ninja/njtexture.h"

extern char Itemp10ringTextureName[13];
extern char egg_golem_sikake_01_128_label_5[14];
extern char egg_golem_sikake_04_64_label_3[13];

size_assert(GJS_MESHSET, 16);
size_assert(GJS_MODEL, 36);

extern GJS_ARRAY egg_golem_proximity_reward_base_model_bindings_vertex_arrays[];
extern GJS_MATERIAL egg_golem_proximity_reward_base_model_bindings_geometry_materials_1[];
extern GJS_MATERIAL egg_golem_proximity_reward_base_model_bindings_geometry_materials_2[];
extern u8 egg_golem_proximity_reward_cover_model_bindings_geometry_meshes_1_display_list[];
extern u8 egg_golem_proximity_reward_cover_model_bindings_geometry_meshes_2_display_list[];

GJS_MESHSET egg_golem_proximity_reward_cover_model_bindings_geometry_meshes[2] = {
#include "assets/Boss_GolemD/egg/golem_proximity_reward_cover_model_bindings_geometry_meshes.inc"
    { golem_proximity_reward_cover_model_bindings_geometry_meshes_fields_0(egg_golem_proximity_reward_base_model_bindings_geometry_materials_1, egg_golem_proximity_reward_cover_model_bindings_geometry_meshes_1_display_list) },
    { golem_proximity_reward_cover_model_bindings_geometry_meshes_fields_1(egg_golem_proximity_reward_base_model_bindings_geometry_materials_2, egg_golem_proximity_reward_cover_model_bindings_geometry_meshes_2_display_list) },
};

GJS_MODEL ProximityRewardCoverModel = {
#include "assets/Boss_GolemD/ProximityRewardCoverModel.inc"
    ProximityRewardCoverModel_fields_0(egg_golem_proximity_reward_base_model_bindings_vertex_arrays, NULL, egg_golem_proximity_reward_cover_model_bindings_geometry_meshes, NULL)
};

NJS_TEXNAME egg_golem_proximity_reward_cover_model_bindings_texture_list_names[3] = { { Itemp10ringTextureName, 0x0u, 0x0u }, { egg_golem_sikake_01_128_label_5, 0x0u, 0x0u }, { egg_golem_sikake_04_64_label_3, 0x0u, 0x0u } };

NJS_TEXLIST egg_golem_proximity_reward_cover_model_bindings_texture_list = { egg_golem_proximity_reward_cover_model_bindings_texture_list_names, 3 };

#include "assets/Boss_GolemD/ground_monitor_r.inc"

#include <common/ground_monitor.h>

extern NJS_TEXLIST HUDItemIconTextures;
extern NJS_TEXLIST egg_golem_proximity_reward_cover_model_bindings_texture_list;
extern NJS_TEXLIST shared_snow_textures_texture_lists_1;
extern NJS_TEXLIST egg_golem_stage_effect_chunk_texture_list;

void GroundMonitorGrantSpecial(task *tp, s32 player);
void GroundMonitorGrantRing5(task *tp, s32 player);
void GroundMonitorGrantLife(task *tp, s32 player);
void GroundMonitorGrantRing10(task *tp, s32 player);
void GroundMonitorGrantRing20(task *tp, s32 player);
void GroundItemGrantBarrier(task *tp, s32 player);
void GroundItemGrantGrowth(task *tp, s32 player);
void GroundItemGrantMechHP12(task *tp, s32 player);
void GroundItemGrantThunderBarrier(task *tp, s32 player);
void GroundItemGrantNone(task *tp, s32 player);
void GroundItemGrantInvincibility(task *tp, s32 player);

CCL_INFO GroundMonitorActiveCollision[2] = {
ASSET_GroundMonitorActiveCollision
};

CCL_INFO GroundMonitorBrokenCollision[2] = {
ASSET_GroundMonitorBrokenCollision
};

NJS_TEXLIST *egg_golem_ground_monitor_runtime_data_texture_lists[6] = {
#include "assets/Boss_GolemD/egg_golem_ground_monitor_runtime_data_texture_lists.inc"
    egg_golem_ground_monitor_runtime_data_texture_lists_fields_0(&ProximityRewardTextures, &egg_golem_proximity_reward_cover_model_bindings_texture_list, &HUDItemIconTextures, &shared_snow_textures_texture_lists_1, &egg_golem_stage_effect_chunk_texture_list),
};

GroundMonitorAction GroundMonitorActions[11] = {
    { 8, GroundMonitorGrantSpecial },
    { 2, GroundMonitorGrantRing5 },
    { 10, GroundMonitorGrantLife },
    { 0, GroundMonitorGrantRing10 },
    { 1, GroundMonitorGrantRing20 },
    { 3, GroundItemGrantBarrier },
    { 4, GroundItemGrantGrowth },
    { 5, GroundItemGrantMechHP12 },
    { 6, GroundItemGrantThunderBarrier },
    { 7, GroundItemGrantNone },
    { 9, GroundItemGrantInvincibility },
};

char ItemGrowthTaskName[11] __attribute__((aligned(4))) = "ExpManExec";
char egg_golem_itemp_10ring_label_2[13] __attribute__((aligned(8))) = "itemp_10ring";

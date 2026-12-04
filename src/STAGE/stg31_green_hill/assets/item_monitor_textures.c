#include "assets/stg31D/item_monitor_textures.inc"

#include "samt/core.h"
#include "samt/ninja/njtexture.h"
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
#include "OBJECT/chunk_geometry.h"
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
    CnkNormalVertex vertices[30];
    Uint32 end;
} CnkNormalStream30;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[14];
    Uint32 end;
} CnkNormalStream14;
extern char green_hill_item_monitor_textures_itemp_10ring_texture_name[13];
extern char green_hill_item_monitor_textures_sikake_01_128_texture_name[14];
extern char green_hill_item_monitor_textures_sikake_04_64_texture_name[13];
extern NJS_TEXNAME GreenHillItemMonitorTexturesTextureNames[3];
#include <common/item_monitor.h>
extern Sint16 GreenHillItemMonitorTexturesSignedShortValues[76];
extern CnkNormalStream30 GreenHillItemMonitorTexturesVertices;

extern Sint16 green_hill_item_monitor_model1_polygons[178];
extern CnkNormalStream14 green_hill_item_monitor_model_vertices_01;

extern Sint16 green_hill_item_monitor_model0_polygons[218];
extern CnkNormalStream14 green_hill_item_monitor_model_vertices_02;

char green_hill_item_monitor_textures_itemp_10ring_texture_name[13] __attribute__((aligned(4))) = "itemp_10ring";
char green_hill_item_monitor_textures_sikake_01_128_texture_name[14] __attribute__((aligned(4))) = "sikake_01_128";
char green_hill_item_monitor_textures_sikake_04_64_texture_name[13] __attribute__((aligned(4))) = "sikake_04_64";

NJS_TEXNAME GreenHillItemMonitorTexturesTextureNames[3] = {
#include "assets/stg31D/GreenHillItemMonitorTexturesTextureNames.inc"
    { GreenHillItemMonitorTexturesTextureNames_fields_0(green_hill_item_monitor_textures_itemp_10ring_texture_name) },
    { GreenHillItemMonitorTexturesTextureNames_fields_1(green_hill_item_monitor_textures_sikake_01_128_texture_name) },
    { GreenHillItemMonitorTexturesTextureNames_fields_2(green_hill_item_monitor_textures_sikake_04_64_texture_name) },
};

NJS_TEXLIST ItemMonitorTextures = {
#include "assets/stg31D/ItemMonitorTextures.inc"
    ItemMonitorTextures_fields_0(GreenHillItemMonitorTexturesTextureNames)
};

Sint16 GreenHillItemMonitorTexturesSignedShortValues[76] = {
ASSET_GreenHillItemMonitorTexturesSignedShortValues
};

CnkNormalStream30 GreenHillItemMonitorTexturesVertices = {
ASSET_GreenHillItemMonitorTexturesVertices
};

#include "assets/stg31D/item_monitor_model_da.inc"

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
extern char green_hill_item_monitor_textures_itemp_10ring_texture_name[13];
extern char green_hill_item_monitor_textures_sikake_01_128_texture_name[14];
extern char green_hill_item_monitor_textures_sikake_04_64_texture_name[13];
extern NJS_TEXNAME GreenHillItemMonitorTexturesTextureNames[3];

extern Sint16 GreenHillItemMonitorTexturesSignedShortValues[76];
extern CnkNormalStream30 GreenHillItemMonitorTexturesVertices;

extern Sint16 green_hill_item_monitor_model1_polygons[178];
extern CnkNormalStream14 green_hill_item_monitor_model_vertices_01;

extern Sint16 green_hill_item_monitor_model0_polygons[218];
extern CnkNormalStream14 green_hill_item_monitor_model_vertices_02;

NJS_CNK_MODEL ItemMonitorModel2 = {
#include "assets/stg31D/ItemMonitorModel2.inc"
    ItemMonitorModel2_fields_0((Sint32*)&GreenHillItemMonitorTexturesVertices, GreenHillItemMonitorTexturesSignedShortValues)
};

Sint16 green_hill_item_monitor_model1_polygons[178] = {
ASSET_lbl_31_data_972B8
};

CnkNormalStream14 green_hill_item_monitor_model_vertices_01 = {
ASSET_green_hill_item_monitor_model_vertices_01
};

NJS_CNK_MODEL ItemMonitorModel1 = {
#include "assets/stg31D/ItemMonitorModel1.inc"
    ItemMonitorModel1_fields_0((Sint32*)&green_hill_item_monitor_model_vertices_01, green_hill_item_monitor_model1_polygons)
};

Sint16 green_hill_item_monitor_model0_polygons[218] = {
ASSET_lbl_31_data_97590
};

CnkNormalStream14 green_hill_item_monitor_model_vertices_02 = {
ASSET_green_hill_item_monitor_model_vertices_02
};

NJS_CNK_MODEL ItemMonitorModel0 = {
#include "assets/stg31D/ItemMonitorModel0.inc"
    ItemMonitorModel0_fields_0((Sint32*)&green_hill_item_monitor_model_vertices_02, green_hill_item_monitor_model0_polygons)
};

#include "assets/stg31D/item_monitor_runtime.inc"

#include "common/item_monitor.h"

extern NJS_TEXLIST HUDItemIconTextures;
extern NJS_TEXLIST GreenHillParticleEmitterTextureList_02;

void ItemMonitorGrantSpecial(ItemMonitorRewardOwner *tp, ItemMonitorRewardPlayer player);
void ItemMonitorGrantRing5(ItemMonitorRewardOwner *tp, ItemMonitorRewardPlayer player);
void ItemMonitorGrantLife(ItemMonitorRewardOwner *tp, ItemMonitorRewardPlayer player);
void ItemMonitorGrantRing10(ItemMonitorRewardOwner *tp, ItemMonitorRewardPlayer player);
void ItemMonitorGrantRing20(ItemMonitorRewardOwner *tp, ItemMonitorRewardPlayer player);
void GroundMonitorGiveBarrierAndScore(ItemMonitorRewardOwner *tp, ItemMonitorRewardPlayer player);
void GroundMonitorGrantGrowth(ItemMonitorRewardOwner *tp, ItemMonitorRewardPlayer player);
void GroundMonitorGrantMechHP12(ItemMonitorRewardOwner *tp, ItemMonitorRewardPlayer player);
void GroundMonitorGiveThunderBarrierAndScore(ItemMonitorRewardOwner *tp, ItemMonitorRewardPlayer player);
void GroundMonitorGrantNone(ItemMonitorRewardOwner *tp, ItemMonitorRewardPlayer player);
void GroundMonitorGiveInvincibilityAndScore(ItemMonitorRewardOwner *tp, ItemMonitorRewardPlayer player);

CCL_INFO ItemMonitorCollision = {
ASSET_ItemMonitorCollision
};

NJS_TEXLIST *GreenHillItemMonitorRuntimeTextureListPointers[4] = {
#include "assets/stg31D/GreenHillItemMonitorRuntimeTextureListPointers.inc"
    GreenHillItemMonitorRuntimeTextureListPointers_fields_0(&ItemMonitorTextures, &HUDItemIconTextures, &GreenHillParticleEmitterTextureList_02),
};

Reward ItemMonitorActions[11] = {
    { 8, ItemMonitorGrantSpecial },
    { 2, ItemMonitorGrantRing5 },
    { 10, ItemMonitorGrantLife },
    { 0, ItemMonitorGrantRing10 },
    { 1, ItemMonitorGrantRing20 },
    { 3, GroundMonitorGiveBarrierAndScore },
    { 4, GroundMonitorGrantGrowth },
    { 5, GroundMonitorGrantMechHP12 },
    { 6, GroundMonitorGiveThunderBarrierAndScore },
    { 7, GroundMonitorGrantNone },
    { 9, GroundMonitorGiveInvincibilityAndScore },
};

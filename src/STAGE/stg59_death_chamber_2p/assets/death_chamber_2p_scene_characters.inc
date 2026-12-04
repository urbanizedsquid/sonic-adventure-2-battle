#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_records.h"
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
#include "OBJECT/chunk_geometry.h"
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
extern char death_chamber_2p_scene_characters_04[17];
extern char death_chamber_2p_scene_characters_05[21];
extern char death_chamber_2p_scene_characters_06[22];
extern char death_chamber_2p_scene_characters_07[19];
extern char death_chamber_2p_scene_characters_08[21];
extern char death_chamber_2p_scene_characters_09[17];
extern char death_chamber_2p_scene_characters_10[18];
extern char death_chamber_2p_scene_characters_11[16];
extern char death_chamber_2p_scene_characters_12[17];
extern char death_chamber_2p_scene_characters_13[14];
extern char death_chamber_2p_scene_characters_14[13];
extern char death_chamber_2p_scene_characters_15[13];
extern char death_chamber_2p_scene_characters_16[13];
extern char death_chamber_2p_scene_characters_17[14];
extern char death_chamber_2p_scene_characters_18[15];
extern char death_chamber_2p_scene_characters_19[16];
extern char death_chamber_2p_scene_characters_20[16];
extern char death_chamber_2p_scene_characters_21[17];
extern char death_chamber_2p_scene_characters_22[14];
extern char death_chamber_2p_scene_characters_23[15];
extern char death_chamber_2p_scene_characters_24[18];
extern char death_chamber_2p_scene_characters_25[19];
extern char death_chamber_2p_scene_characters_26[16];

char death_chamber_2p_scene_characters_04[17] __attribute__((aligned(4))) = "[TWALKER]BOOSTER";

char death_chamber_2p_scene_characters_05[21] __attribute__((aligned(4))) = "[TWALKER]HYPERCANNON";

char death_chamber_2p_scene_characters_06[22] __attribute__((aligned(4))) = "[TWALKER]LAZERBALSTER";

char death_chamber_2p_scene_characters_07[19] __attribute__((aligned(4))) = "[EWALKER]JETENGINE";

char death_chamber_2p_scene_characters_08[21] __attribute__((aligned(4))) = "[EWALKER]EXTRASHIELD";

char death_chamber_2p_scene_characters_09[17] __attribute__((aligned(4))) = "[EWALKER]BAZOOKA";

char death_chamber_2p_scene_characters_10[18] __attribute__((aligned(4))) = "[EWALKER]POWERGUN";

char death_chamber_2p_scene_characters_11[16] __attribute__((aligned(4))) = "[KNUCKLES]CLAWS";

char death_chamber_2p_scene_characters_12[17] __attribute__((aligned(4))) = "[KNUCKLES]GROVES";

char death_chamber_2p_scene_characters_13[14] __attribute__((aligned(4))) = "[KNUCKLES]AIR";

char death_chamber_2p_scene_characters_14[13] __attribute__((aligned(4))) = "[ROUGE]SCOPE";

char death_chamber_2p_scene_characters_15[13] __attribute__((aligned(4))) = "[ROUGE]NAILS";

char death_chamber_2p_scene_characters_16[13] __attribute__((aligned(4))) = "[ROUGE]BOOTS";

char death_chamber_2p_scene_characters_17[14] __attribute__((aligned(4))) = "[SONIC]MELODY";

char death_chamber_2p_scene_characters_18[15] __attribute__((aligned(4))) = "[SHADOW]MELODY";

char death_chamber_2p_scene_characters_19[16] __attribute__((aligned(4))) = "[TWALKER]MELODY";

char death_chamber_2p_scene_characters_20[16] __attribute__((aligned(4))) = "[EWALKER]MELODY";

char death_chamber_2p_scene_characters_21[17] __attribute__((aligned(4))) = "[KNUCKLES]MELODY";

char death_chamber_2p_scene_characters_22[14] __attribute__((aligned(4))) = "[ROUGE]MELODY";

char death_chamber_2p_scene_characters_23[15] __attribute__((aligned(4))) = "[SONIC]SPARKLE";

char death_chamber_2p_scene_characters_24[18] __attribute__((aligned(4))) = "[SONIC]MAGICWRIST";

char death_chamber_2p_scene_characters_25[19] __attribute__((aligned(4))) = "[KNUCKLES]SUNGLASS";

char death_chamber_2p_scene_characters_26[16] __attribute__((aligned(4))) = "[SHADOW]SPARKLE";

#include "assets/stg59D/pickup_descriptors.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/task.h"

#include "common/upgrade_item_info.h"

extern char death_chamber_2p_upgrade_item_models_characters_01[18];
extern void UpgradeItemRubberUnitDisp(task *);
extern void UpgradeItemRubberUnitExec(task *);
extern NJS_CNK_OBJECT death_chamber_2p_upgrade_item_models_object_01;
extern char death_chamber_2p_upgrade_item_models_characters_02[13];
extern void UpgradeItemShoesDisp(task *);
extern void UpgradeItemShoesExec(task *);
extern NJS_CNK_OBJECT death_chamber_2p_upgrade_item_models_object_02;
extern char death_chamber_2p_upgrade_item_models_characters_03[17];
extern void UpgradeItemDrawObjectWithTintedChild(task *);
extern void UpgradeItemDefaultExec(task *);
extern NJS_CNK_OBJECT death_chamber_2p_upgrade_item_models_object_04;
extern char death_chamber_2p_upgrade_item_models_characters_04[14];
extern NJS_CNK_OBJECT death_chamber_2p_upgrade_item_models_object_08;
extern char death_chamber_2p_upgrade_item_models_characters_05[18];
extern NJS_CNK_OBJECT death_chamber_2p_upgrade_item_models_object_07;
extern char death_chamber_2p_scene_characters_04[];
extern NJS_CNK_OBJECT death_chamber_2p_upgrade_item_models_object_09;
extern char death_chamber_2p_scene_characters_05[];
extern NJS_CNK_OBJECT death_chamber_2p_upgrade_item_models_object_10;
extern char death_chamber_2p_scene_characters_06[];
extern NJS_CNK_OBJECT death_chamber_2p_upgrade_item_models_object_12;
extern char death_chamber_2p_scene_characters_07[];
extern NJS_CNK_OBJECT death_chamber_2p_upgrade_item_models_object_13;
extern char death_chamber_2p_scene_characters_08[];
extern NJS_CNK_OBJECT death_chamber_2p_upgrade_item_models_object_14;
extern char death_chamber_2p_scene_characters_09[];
extern NJS_CNK_OBJECT death_chamber_2p_upgrade_item_models_object_15;
extern char death_chamber_2p_scene_characters_10[];
extern NJS_CNK_OBJECT death_chamber_2p_upgrade_item_models_object_17;
extern char death_chamber_2p_scene_characters_11[];
extern NJS_CNK_OBJECT death_chamber_2p_upgrade_item_models_object_19;
extern char death_chamber_2p_scene_characters_12[];
extern NJS_CNK_OBJECT death_chamber_2p_upgrade_item_models_object_18;
extern char death_chamber_2p_scene_characters_13[];
extern NJS_CNK_OBJECT death_chamber_2p_upgrade_item_models_object_20;
extern char death_chamber_2p_scene_characters_14[];
extern NJS_CNK_OBJECT death_chamber_2p_upgrade_item_models_object_22;
extern char death_chamber_2p_scene_characters_15[];
extern NJS_CNK_OBJECT death_chamber_2p_upgrade_item_models_object_23;
extern char death_chamber_2p_scene_characters_16[];
extern NJS_CNK_OBJECT death_chamber_2p_upgrade_item_models_object_24;
extern char death_chamber_2p_scene_characters_17[];
extern void UpgradeItemDrawAnimatedSprite(task *);
extern void UpgradeItemEmitParticles(task *);
extern char death_chamber_2p_scene_characters_18[];
extern char death_chamber_2p_scene_characters_19[];
extern char death_chamber_2p_scene_characters_20[];
extern char death_chamber_2p_scene_characters_21[];
extern char death_chamber_2p_scene_characters_22[];
extern char death_chamber_2p_scene_characters_23[];
extern void UpgradeItemDrawOrbitingSprites(task *);
extern void UpgradeItemSparkleExec(task *);
extern char death_chamber_2p_scene_characters_24[];
extern NJS_CNK_OBJECT death_chamber_2p_upgrade_item_models_object_05;
extern char death_chamber_2p_scene_characters_25[];
extern NJS_CNK_OBJECT death_chamber_2p_upgrade_item_models_object_21;
extern char death_chamber_2p_scene_characters_26[];

UpgradeItemDefinition upgrade_item_resource_descriptor_04[28] = {
    { 0, death_chamber_2p_upgrade_item_models_characters_01, 16, 4, 0, UpgradeItemRubberUnitDisp, UpgradeItemRubberUnitExec, &death_chamber_2p_upgrade_item_models_object_01, 0 },
    { 0, death_chamber_2p_upgrade_item_models_characters_02, 1, 0, 0, UpgradeItemShoesDisp, UpgradeItemShoesExec, &death_chamber_2p_upgrade_item_models_object_02, 0 },
    { 0, death_chamber_2p_upgrade_item_models_characters_03, 8, 3, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &death_chamber_2p_upgrade_item_models_object_04, 0 },
    { 1, death_chamber_2p_upgrade_item_models_characters_04, 65536, 16, 0, UpgradeItemShoesDisp, UpgradeItemShoesExec, &death_chamber_2p_upgrade_item_models_object_08, 0 },
    { 1, death_chamber_2p_upgrade_item_models_characters_05, 262144, 18, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &death_chamber_2p_upgrade_item_models_object_07, 0 },
    { 6, death_chamber_2p_scene_characters_04, 64, 6, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &death_chamber_2p_upgrade_item_models_object_09, 0 },
    { 6, death_chamber_2p_scene_characters_05, 128, 7, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &death_chamber_2p_upgrade_item_models_object_10, 0 },
    { 6, death_chamber_2p_scene_characters_06, 256, 8, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &death_chamber_2p_upgrade_item_models_object_12, 0 },
    { 7, death_chamber_2p_scene_characters_07, 1048576, 20, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &death_chamber_2p_upgrade_item_models_object_13, 0 },
    { 7, death_chamber_2p_scene_characters_08, 8388608, 23, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &death_chamber_2p_upgrade_item_models_object_14, 0 },
    { 7, death_chamber_2p_scene_characters_09, 2097152, 21, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &death_chamber_2p_upgrade_item_models_object_15, 0 },
    { 7, death_chamber_2p_scene_characters_10, 4194304, 22, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &death_chamber_2p_upgrade_item_models_object_17, 0 },
    { 4, death_chamber_2p_scene_characters_11, 1024, 10, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &death_chamber_2p_upgrade_item_models_object_19, 0 },
    { 4, death_chamber_2p_scene_characters_12, 4096, 12, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &death_chamber_2p_upgrade_item_models_object_18, 0 },
    { 4, death_chamber_2p_scene_characters_13, 8192, 13, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &death_chamber_2p_upgrade_item_models_object_20, 0 },
    { 5, death_chamber_2p_scene_characters_14, 67108864, 26, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &death_chamber_2p_upgrade_item_models_object_22, 0 },
    { 5, death_chamber_2p_scene_characters_15, 33554432, 25, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &death_chamber_2p_upgrade_item_models_object_23, 0 },
    { 5, death_chamber_2p_scene_characters_16, 134217728, 27, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &death_chamber_2p_upgrade_item_models_object_24, 0 },
    { 0, death_chamber_2p_scene_characters_17, 32, 5, 0, UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, 0, 0 },
    { 1, death_chamber_2p_scene_characters_18, 524288, 19, 0, UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, 0, 0 },
    { 6, death_chamber_2p_scene_characters_19, 512, 9, 0, UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, 0, 0 },
    { 7, death_chamber_2p_scene_characters_20, 16777216, 24, 0, UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, 0, 0 },
    { 4, death_chamber_2p_scene_characters_21, 16384, 14, 0, UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, 0, 0 },
    { 5, death_chamber_2p_scene_characters_22, 268435456, 28, 0, UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, 0, 0 },
    { 0, death_chamber_2p_scene_characters_23, 2, 1, 0, UpgradeItemDrawOrbitingSprites, UpgradeItemSparkleExec, 0, 0 },
    { 0, death_chamber_2p_scene_characters_24, 4, 2, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &death_chamber_2p_upgrade_item_models_object_05, 0 },
    { 4, death_chamber_2p_scene_characters_25, 2048, 11, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &death_chamber_2p_upgrade_item_models_object_21, 0 },
    { 1, death_chamber_2p_scene_characters_26, 131072, 17, 0, UpgradeItemDrawOrbitingSprites, UpgradeItemSparkleExec, 0, 0 },
};

s32 upgrade_item_pickup_sound_volume_offset =
ASSET_upgrade_item_pickup_sound_volume_offset
;
u8 upgrade_item_item_get_adx_name[] ATTRIBUTE_ALIGN(4) = "ITEM_GET.ADX";
f32 upgrade_item_display_vertical_pulse_scale =
ASSET_upgrade_item_display_vertical_pulse_scale
;
u32 upgrade_item_display_pulse_start_color =
ASSET_upgrade_item_display_pulse_start_color
;
u32 upgrade_item_display_pulse_end_color =
ASSET_upgrade_item_display_pulse_end_color
;

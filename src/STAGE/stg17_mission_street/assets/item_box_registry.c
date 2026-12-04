#include "assets/stg17D/item_box_registry.inc"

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
extern char shared_upgrade_item_sonic_shoes_label[13];
extern char shared_upgrade_item_sonic_flamering_label[17];
extern char shared_upgrade_item_shadow_shoes_label[14];
extern char shared_upgrade_item_shadow_flamering_label[18];
extern char shared_upgrade_item_twalker_booster_label[17];
extern char shared_upgrade_item_twalker_hypercannon_label[21];
extern char shared_upgrade_item_twalker_lazerbalster_label[22];
extern char shared_upgrade_item_ewalker_jetengine_label[19];
extern char shared_upgrade_item_ewalker_extrashield_label[21];
extern char shared_upgrade_item_ewalker_bazooka_label[17];
extern char shared_upgrade_item_ewalker_powergun_label[18];
extern char shared_upgrade_item_knuckles_claws_label[16];
extern char shared_upgrade_item_knuckles_groves_label[17];
extern char shared_upgrade_item_knuckles_air_label[14];
extern char shared_upgrade_item_rouge_scope_label[13];
extern char shared_upgrade_item_rouge_nails_label[13];
extern char shared_upgrade_item_rouge_boots_label[13];
extern char shared_upgrade_item_sonic_melody_label[14];
extern char shared_upgrade_item_shadow_melody_label[15];
extern char shared_upgrade_item_twalker_melody_label[16];
extern char shared_upgrade_item_ewalker_melody_label[16];
extern char shared_upgrade_item_knuckles_melody_label[17];
extern char shared_upgrade_item_rouge_melody_label[14];
extern char shared_upgrade_item_sonic_sparkle_label[15];
extern char shared_upgrade_item_sonic_magicwrist_label[18];
extern char shared_upgrade_item_knuckles_sunglass_label[19];
extern char shared_upgrade_item_shadow_sparkle_label[16];

char shared_upgrade_item_sonic_shoes_label[13] __attribute__((aligned(4))) = "[SONIC]SHOES";

char shared_upgrade_item_sonic_flamering_label[17] __attribute__((aligned(4))) = "[SONIC]FLAMERING";

char shared_upgrade_item_shadow_shoes_label[14] __attribute__((aligned(4))) = "[SHADOW]SHOES";

char shared_upgrade_item_shadow_flamering_label[18] __attribute__((aligned(4))) = "[SHADOW]FLAMERING";

char shared_upgrade_item_twalker_booster_label[17] __attribute__((aligned(4))) = "[TWALKER]BOOSTER";

char shared_upgrade_item_twalker_hypercannon_label[21] __attribute__((aligned(4))) = "[TWALKER]HYPERCANNON";

char shared_upgrade_item_twalker_lazerbalster_label[22] __attribute__((aligned(4))) = "[TWALKER]LAZERBALSTER";

char shared_upgrade_item_ewalker_jetengine_label[19] __attribute__((aligned(4))) = "[EWALKER]JETENGINE";

char shared_upgrade_item_ewalker_extrashield_label[21] __attribute__((aligned(4))) = "[EWALKER]EXTRASHIELD";

char shared_upgrade_item_ewalker_bazooka_label[17] __attribute__((aligned(4))) = "[EWALKER]BAZOOKA";

char shared_upgrade_item_ewalker_powergun_label[18] __attribute__((aligned(4))) = "[EWALKER]POWERGUN";

char shared_upgrade_item_knuckles_claws_label[16] __attribute__((aligned(4))) = "[KNUCKLES]CLAWS";

char shared_upgrade_item_knuckles_groves_label[17] __attribute__((aligned(4))) = "[KNUCKLES]GROVES";

char shared_upgrade_item_knuckles_air_label[14] __attribute__((aligned(4))) = "[KNUCKLES]AIR";

char shared_upgrade_item_rouge_scope_label[13] __attribute__((aligned(4))) = "[ROUGE]SCOPE";

char shared_upgrade_item_rouge_nails_label[13] __attribute__((aligned(4))) = "[ROUGE]NAILS";

char shared_upgrade_item_rouge_boots_label[13] __attribute__((aligned(4))) = "[ROUGE]BOOTS";

char shared_upgrade_item_sonic_melody_label[14] __attribute__((aligned(4))) = "[SONIC]MELODY";

char shared_upgrade_item_shadow_melody_label[15] __attribute__((aligned(4))) = "[SHADOW]MELODY";

char shared_upgrade_item_twalker_melody_label[16] __attribute__((aligned(4))) = "[TWALKER]MELODY";

char shared_upgrade_item_ewalker_melody_label[16] __attribute__((aligned(4))) = "[EWALKER]MELODY";

char shared_upgrade_item_knuckles_melody_label[17] __attribute__((aligned(4))) = "[KNUCKLES]MELODY";

char shared_upgrade_item_rouge_melody_label[14] __attribute__((aligned(4))) = "[ROUGE]MELODY";

char shared_upgrade_item_sonic_sparkle_label[15] __attribute__((aligned(4))) = "[SONIC]SPARKLE";

char shared_upgrade_item_sonic_magicwrist_label[18] __attribute__((aligned(4))) = "[SONIC]MAGICWRIST";

char shared_upgrade_item_knuckles_sunglass_label[19] __attribute__((aligned(4))) = "[KNUCKLES]SUNGLASS";

char shared_upgrade_item_shadow_sparkle_label[16] __attribute__((aligned(4))) = "[SHADOW]SPARKLE";

#include <common/upgrade_item_info.h>
#include <samt/sonic/c_colli/ccl_info.h>

extern void UpgradeItemDrawAnimatedSprite(task *);
extern void UpgradeItemEmitParticles(task *);
extern void UpgradeItemDrawOrbitingSprites(task *);
extern void UpgradeItemSparkleExec(task *);
extern void UpgradeItemRubberUnitDisp(task *);
extern void UpgradeItemRubberUnitExec(task *);
extern void UpgradeItemShoesDisp(task *);
extern void UpgradeItemShoesExec(task *);
extern void UpgradeItemDrawObjectWithTintedChild(task *);
extern void UpgradeItemDefaultExec(task *);

extern NJS_CNK_OBJECT mission_street_normal_chunk_bank_chunk_object_1;
extern NJS_CNK_OBJECT mission_street_normal_chunk_bank_chunk_object_2;
extern NJS_CNK_OBJECT mission_street_normal_chunk_bank_chunk_object_4;
extern NJS_CNK_OBJECT mission_street_normal_chunk_bank_chunk_object_5;
extern NJS_CNK_OBJECT mission_street_normal_chunk_bank_chunk_object_7;
extern NJS_CNK_OBJECT mission_street_normal_chunk_bank_chunk_object_8;
extern NJS_CNK_OBJECT mission_street_normal_chunk_bank_chunk_object_9;
extern NJS_CNK_OBJECT mission_street_normal_chunk_bank_chunk_object_10;
extern NJS_CNK_OBJECT mission_street_normal_chunk_bank_chunk_object_12;
extern NJS_CNK_OBJECT mission_street_normal_chunk_bank_chunk_object_13;
extern NJS_CNK_OBJECT mission_street_normal_chunk_bank_chunk_object_14;
extern NJS_CNK_OBJECT mission_street_normal_chunk_bank_chunk_object_15;
extern NJS_CNK_OBJECT mission_street_normal_chunk_bank_chunk_object_17;
extern NJS_CNK_OBJECT mission_street_normal_chunk_bank_chunk_object_18;
extern NJS_CNK_OBJECT mission_street_normal_chunk_bank_chunk_object_19;
extern NJS_CNK_OBJECT mission_street_normal_chunk_bank_chunk_object_20;
extern NJS_CNK_OBJECT mission_street_normal_chunk_bank_chunk_object_21;
extern NJS_CNK_OBJECT mission_street_normal_chunk_bank_chunk_object_22;
extern NJS_CNK_OBJECT mission_street_normal_chunk_bank_chunk_object_23;
extern NJS_CNK_OBJECT mission_street_normal_chunk_bank_chunk_object_24;

extern char mission_street_sonic_rubberunit_text[18];
extern char shared_upgrade_item_sonic_shoes_label[13];
extern char shared_upgrade_item_sonic_flamering_label[17];
extern char shared_upgrade_item_shadow_shoes_label[14];
extern char shared_upgrade_item_shadow_flamering_label[18];
extern char shared_upgrade_item_twalker_booster_label[17];
extern char shared_upgrade_item_twalker_hypercannon_label[21];
extern char shared_upgrade_item_twalker_lazerbalster_label[22];
extern char shared_upgrade_item_ewalker_jetengine_label[19];
extern char shared_upgrade_item_ewalker_extrashield_label[21];
extern char shared_upgrade_item_ewalker_bazooka_label[17];
extern char shared_upgrade_item_ewalker_powergun_label[18];
extern char shared_upgrade_item_knuckles_claws_label[16];
extern char shared_upgrade_item_knuckles_groves_label[17];
extern char shared_upgrade_item_knuckles_air_label[14];
extern char shared_upgrade_item_rouge_scope_label[13];
extern char shared_upgrade_item_rouge_nails_label[13];
extern char shared_upgrade_item_rouge_boots_label[13];
extern char shared_upgrade_item_sonic_melody_label[14];
extern char shared_upgrade_item_shadow_melody_label[15];
extern char shared_upgrade_item_twalker_melody_label[16];
extern char shared_upgrade_item_ewalker_melody_label[16];
extern char shared_upgrade_item_knuckles_melody_label[17];
extern char shared_upgrade_item_rouge_melody_label[14];
extern char shared_upgrade_item_sonic_sparkle_label[15];
extern char shared_upgrade_item_sonic_magicwrist_label[18];
extern char shared_upgrade_item_knuckles_sunglass_label[19];
extern char shared_upgrade_item_shadow_sparkle_label[16];

UpgradeItemDefinition upgrade_item_resource_descriptor_04[28] = {
    { 0, mission_street_sonic_rubberunit_text, 0x10u, 4, 0,
      UpgradeItemRubberUnitDisp, UpgradeItemRubberUnitExec, &mission_street_normal_chunk_bank_chunk_object_1, 0 },
    { 0, shared_upgrade_item_sonic_shoes_label, 0x1u, 0, 0,
      UpgradeItemShoesDisp, UpgradeItemShoesExec, &mission_street_normal_chunk_bank_chunk_object_2, 0 },
    { 0, shared_upgrade_item_sonic_flamering_label, 0x8u, 3, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &mission_street_normal_chunk_bank_chunk_object_4, 0 },
    { 1, shared_upgrade_item_shadow_shoes_label, 0x10000u, 16, 0,
      UpgradeItemShoesDisp, UpgradeItemShoesExec, &mission_street_normal_chunk_bank_chunk_object_8, 0 },
    { 1, shared_upgrade_item_shadow_flamering_label, 0x40000u, 18, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &mission_street_normal_chunk_bank_chunk_object_7, 0 },
    { 6, shared_upgrade_item_twalker_booster_label, 0x40u, 6, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &mission_street_normal_chunk_bank_chunk_object_9, 0 },
    { 6, shared_upgrade_item_twalker_hypercannon_label, 0x80u, 7, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &mission_street_normal_chunk_bank_chunk_object_10, 0 },
    { 6, shared_upgrade_item_twalker_lazerbalster_label, 0x100u, 8, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &mission_street_normal_chunk_bank_chunk_object_12, 0 },
    { 7, shared_upgrade_item_ewalker_jetengine_label, 0x100000u, 20, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &mission_street_normal_chunk_bank_chunk_object_13, 0 },
    { 7, shared_upgrade_item_ewalker_extrashield_label, 0x800000u, 23, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &mission_street_normal_chunk_bank_chunk_object_14, 0 },
    { 7, shared_upgrade_item_ewalker_bazooka_label, 0x200000u, 21, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &mission_street_normal_chunk_bank_chunk_object_15, 0 },
    { 7, shared_upgrade_item_ewalker_powergun_label, 0x400000u, 22, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &mission_street_normal_chunk_bank_chunk_object_17, 0 },
    { 4, shared_upgrade_item_knuckles_claws_label, 0x400u, 10, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &mission_street_normal_chunk_bank_chunk_object_19, 0 },
    { 4, shared_upgrade_item_knuckles_groves_label, 0x1000u, 12, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &mission_street_normal_chunk_bank_chunk_object_18, 0 },
    { 4, shared_upgrade_item_knuckles_air_label, 0x2000u, 13, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &mission_street_normal_chunk_bank_chunk_object_20, 0 },
    { 5, shared_upgrade_item_rouge_scope_label, 0x4000000u, 26, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &mission_street_normal_chunk_bank_chunk_object_22, 0 },
    { 5, shared_upgrade_item_rouge_nails_label, 0x2000000u, 25, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &mission_street_normal_chunk_bank_chunk_object_23, 0 },
    { 5, shared_upgrade_item_rouge_boots_label, 0x8000000u, 27, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &mission_street_normal_chunk_bank_chunk_object_24, 0 },
    { 0, shared_upgrade_item_sonic_melody_label, 0x20u, 5, 0,
      UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, NULL, 0 },
    { 1, shared_upgrade_item_shadow_melody_label, 0x80000u, 19, 0,
      UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, NULL, 0 },
    { 6, shared_upgrade_item_twalker_melody_label, 0x200u, 9, 0,
      UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, NULL, 0 },
    { 7, shared_upgrade_item_ewalker_melody_label, 0x1000000u, 24, 0,
      UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, NULL, 0 },
    { 4, shared_upgrade_item_knuckles_melody_label, 0x4000u, 14, 0,
      UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, NULL, 0 },
    { 5, shared_upgrade_item_rouge_melody_label, 0x10000000u, 28, 0,
      UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, NULL, 0 },
    { 0, shared_upgrade_item_sonic_sparkle_label, 0x2u, 1, 0,
      UpgradeItemDrawOrbitingSprites, UpgradeItemSparkleExec, NULL, 0 },
    { 0, shared_upgrade_item_sonic_magicwrist_label, 0x4u, 2, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &mission_street_normal_chunk_bank_chunk_object_5, 0 },
    { 4, shared_upgrade_item_knuckles_sunglass_label, 0x800u, 11, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &mission_street_normal_chunk_bank_chunk_object_21, 0 },
    { 1, shared_upgrade_item_shadow_sparkle_label, 0x20000u, 17, 0,
      UpgradeItemDrawOrbitingSprites, UpgradeItemSparkleExec, NULL, 0 },
};

s32 upgrade_item_pickup_sound_volume_offset =
ASSET_upgrade_item_pickup_sound_volume_offset
;

u8 upgrade_item_item_get_adx_name[13] __attribute__((aligned(4))) = "ITEM_GET.ADX";

f32 upgrade_item_display_vertical_pulse_scale =
ASSET_upgrade_item_display_vertical_pulse_scale
;

u32 upgrade_item_display_pulse_start_color =
ASSET_upgrade_item_display_pulse_start_color
;

u32 upgrade_item_display_pulse_end_color =
ASSET_upgrade_item_display_pulse_end_color
;

CCL_INFO mission_street_item_box_registry_collision_shapes[2] = {
ASSET_mission_street_item_box_registry_collision_shapes
};

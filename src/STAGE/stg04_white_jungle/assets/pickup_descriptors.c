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
extern char white_jungle_twalker_booster_text[17];
extern char white_jungle_twalker_hypercannon_text[21];
extern char white_jungle_twalker_lazerbalster_text[22];
extern char white_jungle_ewalker_jetengine_text[19];
extern char white_jungle_ewalker_extrashield_text[21];
extern char white_jungle_ewalker_bazooka_text[17];
extern char white_jungle_ewalker_powergun_text[18];
extern char white_jungle_knuckles_claws_text[16];
extern char white_jungle_knuckles_groves_text[17];
extern char white_jungle_knuckles_air_text[14];
extern char white_jungle_rouge_scope_text[13];
extern char white_jungle_rouge_nails_text[13];
extern char white_jungle_rouge_boots_text[13];
extern char white_jungle_sonic_melody_text[14];
extern char white_jungle_shadow_melody_text[15];
extern char white_jungle_twalker_melody_text[16];
extern char white_jungle_ewalker_melody_text[16];
extern char white_jungle_knuckles_melody_text[17];
extern char white_jungle_rouge_melody_text[14];
extern char white_jungle_sonic_sparkle_text[15];
extern char white_jungle_sonic_magicwrist_text[18];
extern char white_jungle_knuckles_sunglass_text[19];
extern char white_jungle_shadow_sparkle_text[16];

char white_jungle_twalker_booster_text[17] __attribute__((aligned(4))) = "[TWALKER]BOOSTER";

char white_jungle_twalker_hypercannon_text[21] __attribute__((aligned(4))) = "[TWALKER]HYPERCANNON";

char white_jungle_twalker_lazerbalster_text[22] __attribute__((aligned(4))) = "[TWALKER]LAZERBALSTER";

char white_jungle_ewalker_jetengine_text[19] __attribute__((aligned(4))) = "[EWALKER]JETENGINE";

char white_jungle_ewalker_extrashield_text[21] __attribute__((aligned(4))) = "[EWALKER]EXTRASHIELD";

char white_jungle_ewalker_bazooka_text[17] __attribute__((aligned(4))) = "[EWALKER]BAZOOKA";

char white_jungle_ewalker_powergun_text[18] __attribute__((aligned(4))) = "[EWALKER]POWERGUN";

char white_jungle_knuckles_claws_text[16] __attribute__((aligned(4))) = "[KNUCKLES]CLAWS";

char white_jungle_knuckles_groves_text[17] __attribute__((aligned(4))) = "[KNUCKLES]GROVES";

char white_jungle_knuckles_air_text[14] __attribute__((aligned(4))) = "[KNUCKLES]AIR";

char white_jungle_rouge_scope_text[13] __attribute__((aligned(4))) = "[ROUGE]SCOPE";

char white_jungle_rouge_nails_text[13] __attribute__((aligned(4))) = "[ROUGE]NAILS";

char white_jungle_rouge_boots_text[13] __attribute__((aligned(4))) = "[ROUGE]BOOTS";

char white_jungle_sonic_melody_text[14] __attribute__((aligned(4))) = "[SONIC]MELODY";

char white_jungle_shadow_melody_text[15] __attribute__((aligned(4))) = "[SHADOW]MELODY";

char white_jungle_twalker_melody_text[16] __attribute__((aligned(4))) = "[TWALKER]MELODY";

char white_jungle_ewalker_melody_text[16] __attribute__((aligned(4))) = "[EWALKER]MELODY";

char white_jungle_knuckles_melody_text[17] __attribute__((aligned(4))) = "[KNUCKLES]MELODY";

char white_jungle_rouge_melody_text[14] __attribute__((aligned(4))) = "[ROUGE]MELODY";

char white_jungle_sonic_sparkle_text[15] __attribute__((aligned(4))) = "[SONIC]SPARKLE";

char white_jungle_sonic_magicwrist_text[18] __attribute__((aligned(4))) = "[SONIC]MAGICWRIST";

char white_jungle_knuckles_sunglass_text[19] __attribute__((aligned(4))) = "[KNUCKLES]SUNGLASS";

char white_jungle_shadow_sparkle_text[16] __attribute__((aligned(4))) = "[SHADOW]SPARKLE";

#include "assets/stg04D/pickup_descriptors.inc"

#include "samt/core.h"
#include "samt/ninja/ninja.h"
#include "samt/sonic/task.h"

typedef struct PickupDescriptor {
    int character;                 /* 0x00: texture-owner character */
    const char *resourceName;               /* 0x04: external diagnostic name */
    u32 equipment;             /* 0x08: ORed into player equipment */
    int unlock;                  /* 0x0C: persistent unlock flag */
    u32 opaqueWordBeforeObject;              /* 0x10: representation only; no credit */
    void (*display)(task *);        /* 0x14: invoked while mode == 0 */
    void (*update)(task *);         /* 0x18: invoked while mode == 0 */
    NJS_CNK_OBJECT *object;         /* 0x1C: optional callback model */
    u32 original20;              /* 0x20: representation only; no credit */
} GCPickupDescriptor;

size_assert(GCPickupDescriptor, 36);

/* Existing typed GCPickupDescriptor definition; exact Original pointer graph rebinding. */

extern const char white_jungle_sonic_rubberunit_text[];
extern void UpgradeItemRubberUnitDisp(task *);
extern void UpgradeItemRubberUnitExec(task *);
extern NJS_CNK_OBJECT white_jungle_upgrade_item_models_chunk_object_1;
extern const char white_jungle_sonic_shoes_text[];
extern void UpgradeItemShoesDisp(task *);
extern void UpgradeItemShoesExec(task *);
extern NJS_CNK_OBJECT white_jungle_upgrade_item_models_chunk_object_2;
extern const char white_jungle_sonic_flamering_text[];
extern void UpgradeItemDrawObjectWithTintedChild(task *);
extern void UpgradeItemDefaultExec(task *);
extern NJS_CNK_OBJECT white_jungle_upgrade_item_models_chunk_object_4;
extern const char white_jungle_shadow_shoes_text[];
extern NJS_CNK_OBJECT white_jungle_upgrade_item_models_chunk_object_8;
extern const char white_jungle_shadow_flamering_text[];
extern NJS_CNK_OBJECT white_jungle_upgrade_item_models_chunk_object_7;
extern NJS_CNK_OBJECT white_jungle_upgrade_item_models_chunk_object_9;
extern NJS_CNK_OBJECT white_jungle_upgrade_item_models_chunk_object_10;
extern NJS_CNK_OBJECT white_jungle_upgrade_item_models_chunk_object_12;
extern NJS_CNK_OBJECT white_jungle_upgrade_item_models_chunk_object_13;
extern NJS_CNK_OBJECT white_jungle_upgrade_item_models_chunk_object_14;
extern NJS_CNK_OBJECT white_jungle_upgrade_item_models_chunk_object_15;
extern NJS_CNK_OBJECT white_jungle_upgrade_item_models_chunk_object_17;
extern NJS_CNK_OBJECT white_jungle_upgrade_item_models_chunk_object_19;
extern NJS_CNK_OBJECT white_jungle_upgrade_item_models_chunk_object_18;
extern NJS_CNK_OBJECT white_jungle_upgrade_item_models_chunk_object_20;
extern NJS_CNK_OBJECT white_jungle_upgrade_item_models_chunk_object_22;
extern NJS_CNK_OBJECT white_jungle_upgrade_item_models_chunk_object_23;
extern NJS_CNK_OBJECT white_jungle_upgrade_item_models_chunk_object_24;
extern void UpgradeItemDrawAnimatedSprite(task *);
extern void UpgradeItemEmitParticles(task *);
extern void UpgradeItemDrawOrbitingSprites(task *);
extern void UpgradeItemSparkleExec(task *);
extern NJS_CNK_OBJECT white_jungle_upgrade_item_models_chunk_object_5;
extern NJS_CNK_OBJECT white_jungle_upgrade_item_models_chunk_object_21;

GCPickupDescriptor upgrade_item_resource_descriptor_04[28] = {
    { 0, white_jungle_sonic_rubberunit_text, 16, 4, 0, UpgradeItemRubberUnitDisp, UpgradeItemRubberUnitExec, &white_jungle_upgrade_item_models_chunk_object_1, 0 },
    { 0, white_jungle_sonic_shoes_text, 1, 0, 0, UpgradeItemShoesDisp, UpgradeItemShoesExec, &white_jungle_upgrade_item_models_chunk_object_2, 0 },
    { 0, white_jungle_sonic_flamering_text, 8, 3, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &white_jungle_upgrade_item_models_chunk_object_4, 0 },
    { 1, white_jungle_shadow_shoes_text, 65536, 16, 0, UpgradeItemShoesDisp, UpgradeItemShoesExec, &white_jungle_upgrade_item_models_chunk_object_8, 0 },
    { 1, white_jungle_shadow_flamering_text, 262144, 18, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &white_jungle_upgrade_item_models_chunk_object_7, 0 },
    { 6, white_jungle_twalker_booster_text, 64, 6, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &white_jungle_upgrade_item_models_chunk_object_9, 0 },
    { 6, white_jungle_twalker_hypercannon_text, 128, 7, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &white_jungle_upgrade_item_models_chunk_object_10, 0 },
    { 6, white_jungle_twalker_lazerbalster_text, 256, 8, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &white_jungle_upgrade_item_models_chunk_object_12, 0 },
    { 7, white_jungle_ewalker_jetengine_text, 1048576, 20, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &white_jungle_upgrade_item_models_chunk_object_13, 0 },
    { 7, white_jungle_ewalker_extrashield_text, 8388608, 23, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &white_jungle_upgrade_item_models_chunk_object_14, 0 },
    { 7, white_jungle_ewalker_bazooka_text, 2097152, 21, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &white_jungle_upgrade_item_models_chunk_object_15, 0 },
    { 7, white_jungle_ewalker_powergun_text, 4194304, 22, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &white_jungle_upgrade_item_models_chunk_object_17, 0 },
    { 4, white_jungle_knuckles_claws_text, 1024, 10, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &white_jungle_upgrade_item_models_chunk_object_19, 0 },
    { 4, white_jungle_knuckles_groves_text, 4096, 12, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &white_jungle_upgrade_item_models_chunk_object_18, 0 },
    { 4, white_jungle_knuckles_air_text, 8192, 13, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &white_jungle_upgrade_item_models_chunk_object_20, 0 },
    { 5, white_jungle_rouge_scope_text, 67108864, 26, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &white_jungle_upgrade_item_models_chunk_object_22, 0 },
    { 5, white_jungle_rouge_nails_text, 33554432, 25, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &white_jungle_upgrade_item_models_chunk_object_23, 0 },
    { 5, white_jungle_rouge_boots_text, 134217728, 27, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &white_jungle_upgrade_item_models_chunk_object_24, 0 },
    { 0, white_jungle_sonic_melody_text, 32, 5, 0, UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, 0, 0 },
    { 1, white_jungle_shadow_melody_text, 524288, 19, 0, UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, 0, 0 },
    { 6, white_jungle_twalker_melody_text, 512, 9, 0, UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, 0, 0 },
    { 7, white_jungle_ewalker_melody_text, 16777216, 24, 0, UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, 0, 0 },
    { 4, white_jungle_knuckles_melody_text, 16384, 14, 0, UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, 0, 0 },
    { 5, white_jungle_rouge_melody_text, 268435456, 28, 0, UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, 0, 0 },
    { 0, white_jungle_sonic_sparkle_text, 2, 1, 0, UpgradeItemDrawOrbitingSprites, UpgradeItemSparkleExec, 0, 0 },
    { 0, white_jungle_sonic_magicwrist_text, 4, 2, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &white_jungle_upgrade_item_models_chunk_object_5, 0 },
    { 4, white_jungle_knuckles_sunglass_text, 2048, 11, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &white_jungle_upgrade_item_models_chunk_object_21, 0 },
    { 1, white_jungle_shadow_sparkle_text, 131072, 17, 0, UpgradeItemDrawOrbitingSprites, UpgradeItemSparkleExec, 0, 0 },
};
typedef char ExistingPointerExtent[(sizeof(upgrade_item_resource_descriptor_04)==1008)?1:-1];

#include "samt/sonic/c_colli/ccl_info.h"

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

CCL_INFO white_jungle_pickup_descriptors_collision_shapes[2] = {
ASSET_white_jungle_pickup_descriptors_collision_shapes
};

s16 white_jungle_trigger_actions[] = {
ASSET_white_jungle_trigger_actions
};
s8 white_jungle_trigger_active =
ASSET_white_jungle_trigger_active
;

#if defined(UPGRADE_ITEM_VARIANT_GREEN_FOREST)
#undef UPGRADE_ITEM_WITH_EFFECT_STATE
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
typedef char CheckSize_StageItemTableGC[(sizeof(StageItemTableGC)==8)?1:-1];
typedef struct {
    Uint32 flags;
    void *entries;
} StagePlayerRegion;
typedef char CheckSize_StagePlayerRegion[(sizeof(StagePlayerRegion)==8)?1:-1];
typedef struct {Sint32 axis[3];} StageAxisMap;
typedef char CheckSize_StageAxisMap[(sizeof(StageAxisMap)==12)?1:-1];
typedef struct {
    Uint32 bindingWord;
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
extern char green_forest_twalker_booster_text[17];
extern char green_forest_twalker_hypercannon_text[21];
extern char green_forest_twalker_lazerbalster_text[22];
extern char green_forest_ewalker_jetengine_text[19];
extern char green_forest_ewalker_extrashield_text[21];
extern char green_forest_ewalker_bazooka_text[17];
extern char green_forest_ewalker_powergun_text[18];
extern char green_forest_knuckles_claws_text[16];
extern char green_forest_knuckles_groves_text[17];
extern char green_forest_knuckles_air_text[14];
extern char green_forest_rouge_scope_text[13];
extern char green_forest_rouge_nails_text[13];
extern char green_forest_rouge_boots_text[13];
extern char green_forest_sonic_melody_text[14];
extern char green_forest_shadow_melody_text[15];
extern char green_forest_twalker_melody_text[16];
extern char green_forest_ewalker_melody_text[16];
extern char green_forest_knuckles_melody_text[17];
extern char green_forest_rouge_melody_text[14];
extern char green_forest_sonic_sparkle_text[15];
extern char green_forest_sonic_magicwrist_text[18];
extern char green_forest_knuckles_sunglass_text[19];
extern char green_forest_shadow_sparkle_text[16];

char green_forest_twalker_booster_text[17] __attribute__((aligned(4))) = "[TWALKER]BOOSTER";

char green_forest_twalker_hypercannon_text[21] __attribute__((aligned(4))) = "[TWALKER]HYPERCANNON";

char green_forest_twalker_lazerbalster_text[22] __attribute__((aligned(4))) = "[TWALKER]LAZERBALSTER";

char green_forest_ewalker_jetengine_text[19] __attribute__((aligned(4))) = "[EWALKER]JETENGINE";

char green_forest_ewalker_extrashield_text[21] __attribute__((aligned(4))) = "[EWALKER]EXTRASHIELD";

char green_forest_ewalker_bazooka_text[17] __attribute__((aligned(4))) = "[EWALKER]BAZOOKA";

char green_forest_ewalker_powergun_text[18] __attribute__((aligned(4))) = "[EWALKER]POWERGUN";

char green_forest_knuckles_claws_text[16] __attribute__((aligned(4))) = "[KNUCKLES]CLAWS";

char green_forest_knuckles_groves_text[17] __attribute__((aligned(4))) = "[KNUCKLES]GROVES";

char green_forest_knuckles_air_text[14] __attribute__((aligned(4))) = "[KNUCKLES]AIR";

char green_forest_rouge_scope_text[13] __attribute__((aligned(4))) = "[ROUGE]SCOPE";

char green_forest_rouge_nails_text[13] __attribute__((aligned(4))) = "[ROUGE]NAILS";

char green_forest_rouge_boots_text[13] __attribute__((aligned(4))) = "[ROUGE]BOOTS";

char green_forest_sonic_melody_text[14] __attribute__((aligned(4))) = "[SONIC]MELODY";

char green_forest_shadow_melody_text[15] __attribute__((aligned(4))) = "[SHADOW]MELODY";

char green_forest_twalker_melody_text[16] __attribute__((aligned(4))) = "[TWALKER]MELODY";

char green_forest_ewalker_melody_text[16] __attribute__((aligned(4))) = "[EWALKER]MELODY";

char green_forest_knuckles_melody_text[17] __attribute__((aligned(4))) = "[KNUCKLES]MELODY";

char green_forest_rouge_melody_text[14] __attribute__((aligned(4))) = "[ROUGE]MELODY";

char green_forest_sonic_sparkle_text[15] __attribute__((aligned(4))) = "[SONIC]SPARKLE";

char green_forest_sonic_magicwrist_text[18] __attribute__((aligned(4))) = "[SONIC]MAGICWRIST";

char green_forest_knuckles_sunglass_text[19] __attribute__((aligned(4))) = "[KNUCKLES]SUNGLASS";

char green_forest_shadow_sparkle_text[16] __attribute__((aligned(4))) = "[SHADOW]SPARKLE";
/* Keep the Stage03 bindings for the shared provider. */
#define boss_last1_chunk_models_object_04 green_forest_normal_chunk_bank_chunk_object_4
#define boss_last1_scene_characters_03 green_forest_shadow_shoes_text
#define boss_last1_chunk_models_object_08 green_forest_normal_chunk_bank_chunk_object_8
#define boss_last1_scene_characters_04 green_forest_shadow_flamering_text
#define boss_last1_chunk_models_object_07 green_forest_normal_chunk_bank_chunk_object_7
#define boss_last1_scene_characters_05 green_forest_twalker_booster_text
#define boss_last1_chunk_models_object_09 green_forest_normal_chunk_bank_chunk_object_9
#define boss_last1_scene_characters_06 green_forest_twalker_hypercannon_text
#define boss_last1_chunk_models_object_10 green_forest_normal_chunk_bank_chunk_object_10
#define boss_last1_scene_characters_07 green_forest_twalker_lazerbalster_text
#define boss_last1_chunk_models_object_01 green_forest_normal_chunk_bank_chunk_object_1
#define boss_last1_chunk_models_object_12 green_forest_normal_chunk_bank_chunk_object_12
#define boss_last1_scene_characters_08 green_forest_ewalker_jetengine_text
#define boss_last1_chunk_models_object_13 green_forest_normal_chunk_bank_chunk_object_13
#define boss_last1_scene_characters_09 green_forest_ewalker_extrashield_text
#define boss_last1_chunk_models_object_14 green_forest_normal_chunk_bank_chunk_object_14
#define boss_last1_scene_characters_10 green_forest_ewalker_bazooka_text
#define boss_last1_chunk_models_object_15 green_forest_normal_chunk_bank_chunk_object_15
#define boss_last1_chunk_models_characters green_forest_sonic_rubberunit_text
#define boss_last1_scene_characters_01 green_forest_sonic_shoes_text
#define boss_last1_scene_characters_11 green_forest_ewalker_powergun_text
#define boss_last1_chunk_models_object_17 green_forest_normal_chunk_bank_chunk_object_17
#define boss_last1_scene_characters_12 green_forest_knuckles_claws_text
#define boss_last1_chunk_models_object_19 green_forest_normal_chunk_bank_chunk_object_19
#define boss_last1_scene_characters_13 green_forest_knuckles_groves_text
#define boss_last1_chunk_models_object_18 green_forest_normal_chunk_bank_chunk_object_18
#define boss_last1_scene_characters_14 green_forest_knuckles_air_text
#define boss_last1_chunk_models_object_20 green_forest_normal_chunk_bank_chunk_object_20
#define boss_last1_scene_characters_15 green_forest_rouge_scope_text
#define boss_last1_chunk_models_object_22 green_forest_normal_chunk_bank_chunk_object_22
#define boss_last1_scene_characters_16 green_forest_rouge_nails_text
#define boss_last1_chunk_models_object_23 green_forest_normal_chunk_bank_chunk_object_23
#define boss_last1_scene_characters_17 green_forest_rouge_boots_text
#define boss_last1_chunk_models_object_02 green_forest_normal_chunk_bank_chunk_object_2
#define boss_last1_chunk_models_object_24 green_forest_normal_chunk_bank_chunk_object_24
#define boss_last1_scene_characters_18 green_forest_sonic_melody_text
#define boss_last1_scene_characters_19 green_forest_shadow_melody_text
#define boss_last1_scene_characters_20 green_forest_twalker_melody_text
#define boss_last1_scene_characters_02 green_forest_sonic_flamering_text
#define boss_last1_scene_characters_21 green_forest_ewalker_melody_text
#define boss_last1_scene_characters_22 green_forest_knuckles_melody_text
#define boss_last1_scene_characters_23 green_forest_rouge_melody_text
#define boss_last1_scene_characters_24 green_forest_sonic_sparkle_text
#define boss_last1_scene_characters_25 green_forest_sonic_magicwrist_text
#define boss_last1_chunk_models_object_05 green_forest_normal_chunk_bank_chunk_object_5
#define boss_last1_scene_characters_26 green_forest_knuckles_sunglass_text
#define boss_last1_chunk_models_object_21 green_forest_normal_chunk_bank_chunk_object_21
#define boss_last1_scene_characters_27 green_forest_shadow_sparkle_text
#include "src/OBJECT/shared/assets/enemy/boss/biolizard_upgrade_item_registry.inc"
#elif defined(UPGRADE_ITEM_VARIANT_IRON_GATE)
#undef UPGRADE_ITEM_WITH_EFFECT_STATE

#include "src/OBJECT/shared/assets/enemy/ghost/ae0_twalker_booster_label.inc"

/* Keep the Stage11 bindings for the shared provider. */
#define boss_last1_chunk_models_object_04 iron_gate_normal_chunk_bank_chunk_object_4
#define boss_last1_scene_characters_03 shared_upgrade_item_shadow_shoes_label
#define boss_last1_chunk_models_object_08 iron_gate_normal_chunk_bank_chunk_object_8
#define boss_last1_scene_characters_04 shared_upgrade_item_shadow_flamering_label
#define boss_last1_chunk_models_object_07 iron_gate_normal_chunk_bank_chunk_object_7
#define boss_last1_scene_characters_05 shared_upgrade_item_twalker_booster_label
#define boss_last1_chunk_models_object_09 iron_gate_normal_chunk_bank_chunk_object_9
#define boss_last1_scene_characters_06 shared_upgrade_item_twalker_hypercannon_label
#define boss_last1_chunk_models_object_10 iron_gate_normal_chunk_bank_chunk_object_10
#define boss_last1_scene_characters_07 shared_upgrade_item_twalker_lazerbalster_label
#define boss_last1_chunk_models_object_01 iron_gate_normal_chunk_bank_chunk_object_1
#define boss_last1_chunk_models_object_12 iron_gate_normal_chunk_bank_chunk_object_12
#define boss_last1_scene_characters_08 shared_upgrade_item_ewalker_jetengine_label
#define boss_last1_chunk_models_object_13 iron_gate_normal_chunk_bank_chunk_object_13
#define boss_last1_scene_characters_09 shared_upgrade_item_ewalker_extrashield_label
#define boss_last1_chunk_models_object_14 iron_gate_normal_chunk_bank_chunk_object_14
#define boss_last1_scene_characters_10 shared_upgrade_item_ewalker_bazooka_label
#define boss_last1_chunk_models_object_15 iron_gate_normal_chunk_bank_chunk_object_15
#define boss_last1_chunk_models_characters iron_gate_sonic_rubberunit_text
#define boss_last1_scene_characters_01 shared_upgrade_item_sonic_shoes_label
#define boss_last1_scene_characters_11 shared_upgrade_item_ewalker_powergun_label
#define boss_last1_chunk_models_object_17 iron_gate_normal_chunk_bank_chunk_object_17
#define boss_last1_scene_characters_12 shared_upgrade_item_knuckles_claws_label
#define boss_last1_chunk_models_object_19 iron_gate_normal_chunk_bank_chunk_object_19
#define boss_last1_scene_characters_13 shared_upgrade_item_knuckles_groves_label
#define boss_last1_chunk_models_object_18 iron_gate_normal_chunk_bank_chunk_object_18
#define boss_last1_scene_characters_14 shared_upgrade_item_knuckles_air_label
#define boss_last1_chunk_models_object_20 iron_gate_normal_chunk_bank_chunk_object_20
#define boss_last1_scene_characters_15 shared_upgrade_item_rouge_scope_label
#define boss_last1_chunk_models_object_22 iron_gate_normal_chunk_bank_chunk_object_22
#define boss_last1_scene_characters_16 shared_upgrade_item_rouge_nails_label
#define boss_last1_chunk_models_object_23 iron_gate_normal_chunk_bank_chunk_object_23
#define boss_last1_scene_characters_17 shared_upgrade_item_rouge_boots_label
#define boss_last1_chunk_models_object_02 iron_gate_normal_chunk_bank_chunk_object_2
#define boss_last1_chunk_models_object_24 iron_gate_normal_chunk_bank_chunk_object_24
#define boss_last1_scene_characters_18 shared_upgrade_item_sonic_melody_label
#define boss_last1_scene_characters_19 shared_upgrade_item_shadow_melody_label
#define boss_last1_scene_characters_20 shared_upgrade_item_twalker_melody_label
#define boss_last1_scene_characters_02 shared_upgrade_item_sonic_flamering_label
#define boss_last1_scene_characters_21 shared_upgrade_item_ewalker_melody_label
#define boss_last1_scene_characters_22 shared_upgrade_item_knuckles_melody_label
#define boss_last1_scene_characters_23 shared_upgrade_item_rouge_melody_label
#define boss_last1_scene_characters_24 shared_upgrade_item_sonic_sparkle_label
#define boss_last1_scene_characters_25 shared_upgrade_item_sonic_magicwrist_label
#define boss_last1_chunk_models_object_05 iron_gate_normal_chunk_bank_chunk_object_5
#define boss_last1_scene_characters_26 shared_upgrade_item_knuckles_sunglass_label
#define boss_last1_chunk_models_object_21 iron_gate_normal_chunk_bank_chunk_object_21
#define boss_last1_scene_characters_27 shared_upgrade_item_shadow_sparkle_label
#include "src/OBJECT/shared/assets/enemy/boss/biolizard_upgrade_item_registry.inc"
#endif

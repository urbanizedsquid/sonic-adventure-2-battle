#ifdef STAGE_00_UPGRADE_PICKUP_INFO_BINDINGS
#include "src/OBJECT/shared/assets/enemy/ghost/ae0_twalker_booster_label.inc"

#include "assets/stg00D/upgrade_pickup_info.inc"

#define FinalRushUpgradePickupInfoCollisionShapes basic_test_trigger_info
#define final_rush_normal_chunk_bank_object_04 basic_test_chunk_models_chunk_object_4
#define final_rush_normal_chunk_bank_characters_04 shared_upgrade_item_shadow_shoes_label
#define final_rush_normal_chunk_bank_object_08 basic_test_normal_chunk_bank_chunk_object_3
#define final_rush_normal_chunk_bank_characters_05 shared_upgrade_item_shadow_flamering_label
#define final_rush_normal_chunk_bank_object_07 basic_test_normal_chunk_bank_chunk_object_2
#define FinalRushSceneCharacters_01 shared_upgrade_item_twalker_booster_label
#define final_rush_normal_chunk_bank_object_09 basic_test_normal_chunk_bank_chunk_object_4
#define FinalRushSceneCharacters_02 shared_upgrade_item_twalker_hypercannon_label
#define final_rush_normal_chunk_bank_object_10 basic_test_normal_chunk_bank_chunk_object_5
#define FinalRushSceneCharacters_03 shared_upgrade_item_twalker_lazerbalster_label
#define final_rush_normal_chunk_bank_object_01 basic_test_chunk_models_chunk_object_1
#define final_rush_normal_chunk_bank_object_12 basic_test_normal_chunk_bank_chunk_object_7
#define FinalRushSceneCharacters_04 shared_upgrade_item_ewalker_jetengine_label
#define final_rush_normal_chunk_bank_object_13 basic_test_normal_chunk_bank_chunk_object_8
#define FinalRushSceneCharacters_05 shared_upgrade_item_ewalker_extrashield_label
#define final_rush_normal_chunk_bank_object_14 basic_test_normal_chunk_bank_chunk_object_9
#define FinalRushSceneCharacters_06 shared_upgrade_item_ewalker_bazooka_label
#define final_rush_normal_chunk_bank_object_15 basic_test_normal_chunk_bank_chunk_object_10
#define final_rush_normal_chunk_bank_characters_01 basic_test_sonic_rubberunit_text
#define final_rush_normal_chunk_bank_characters_02 shared_upgrade_item_sonic_shoes_label
#define FinalRushSceneCharacters_07 shared_upgrade_item_ewalker_powergun_label
#define final_rush_normal_chunk_bank_object_17 basic_test_normal_chunk_bank_chunk_object_12
#define FinalRushSceneCharacters_08 shared_upgrade_item_knuckles_claws_label
#define final_rush_normal_chunk_bank_object_19 basic_test_normal_chunk_bank_chunk_object_14
#define FinalRushSceneCharacters_09 shared_upgrade_item_knuckles_groves_label
#define final_rush_normal_chunk_bank_object_18 basic_test_normal_chunk_bank_chunk_object_13
#define FinalRushSceneCharacters_10 shared_upgrade_item_knuckles_air_label
#define final_rush_normal_chunk_bank_object_20 basic_test_normal_chunk_bank_chunk_object_15
#define FinalRushSceneCharacters_11 shared_upgrade_item_rouge_scope_label
#define final_rush_normal_chunk_bank_object_22 basic_test_normal_chunk_bank_chunk_object_17
#define FinalRushSceneCharacters_12 shared_upgrade_item_rouge_nails_label
#define final_rush_normal_chunk_bank_object_23 basic_test_normal_chunk_bank_chunk_object_18
#define FinalRushSceneCharacters_13 shared_upgrade_item_rouge_boots_label
#define final_rush_normal_chunk_bank_object_02 basic_test_chunk_models_chunk_object_2
#define final_rush_normal_chunk_bank_object_24 basic_test_normal_chunk_bank_chunk_object_19
#define FinalRushSceneCharacters_14 shared_upgrade_item_sonic_melody_label
#define FinalRushSceneCharacters_15 shared_upgrade_item_shadow_melody_label
#define FinalRushSceneCharacters_16 shared_upgrade_item_twalker_melody_label
#define final_rush_normal_chunk_bank_characters_03 shared_upgrade_item_sonic_flamering_label
#define FinalRushSceneCharacters_17 shared_upgrade_item_ewalker_melody_label
#define FinalRushSceneCharacters_18 shared_upgrade_item_knuckles_melody_label
#define FinalRushSceneCharacters_19 shared_upgrade_item_rouge_melody_label
#define FinalRushSceneCharacters_20 shared_upgrade_item_sonic_sparkle_label
#define FinalRushSceneCharacters_21 shared_upgrade_item_sonic_magicwrist_label
#define final_rush_normal_chunk_bank_object_05 basic_test_chunk_models_chunk_object_5
#define FinalRushSceneCharacters_22 shared_upgrade_item_knuckles_sunglass_label
#define final_rush_normal_chunk_bank_object_21 basic_test_normal_chunk_bank_chunk_object_16
#define FinalRushSceneCharacters_23 shared_upgrade_item_shadow_sparkle_label
#endif

#ifdef STAGE_30_UPGRADE_PICKUP_INFO_BINDINGS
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
extern char FinalRushSceneCharacters_01[17];
extern char FinalRushSceneCharacters_02[21];
extern char FinalRushSceneCharacters_03[22];
extern char FinalRushSceneCharacters_04[19];
extern char FinalRushSceneCharacters_05[21];
extern char FinalRushSceneCharacters_06[17];
extern char FinalRushSceneCharacters_07[18];
extern char FinalRushSceneCharacters_08[16];
extern char FinalRushSceneCharacters_09[17];
extern char FinalRushSceneCharacters_10[14];
extern char FinalRushSceneCharacters_11[13];
extern char FinalRushSceneCharacters_12[13];
extern char FinalRushSceneCharacters_13[13];
extern char FinalRushSceneCharacters_14[14];
extern char FinalRushSceneCharacters_15[15];
extern char FinalRushSceneCharacters_16[16];
extern char FinalRushSceneCharacters_17[16];
extern char FinalRushSceneCharacters_18[17];
extern char FinalRushSceneCharacters_19[14];
extern char FinalRushSceneCharacters_20[15];
extern char FinalRushSceneCharacters_21[18];
extern char FinalRushSceneCharacters_22[19];
extern char FinalRushSceneCharacters_23[16];

char FinalRushSceneCharacters_01[17] __attribute__((aligned(4))) = "[TWALKER]BOOSTER";

char FinalRushSceneCharacters_02[21] __attribute__((aligned(4))) = "[TWALKER]HYPERCANNON";

char FinalRushSceneCharacters_03[22] __attribute__((aligned(4))) = "[TWALKER]LAZERBALSTER";

char FinalRushSceneCharacters_04[19] __attribute__((aligned(4))) = "[EWALKER]JETENGINE";

char FinalRushSceneCharacters_05[21] __attribute__((aligned(4))) = "[EWALKER]EXTRASHIELD";

char FinalRushSceneCharacters_06[17] __attribute__((aligned(4))) = "[EWALKER]BAZOOKA";

char FinalRushSceneCharacters_07[18] __attribute__((aligned(4))) = "[EWALKER]POWERGUN";

char FinalRushSceneCharacters_08[16] __attribute__((aligned(4))) = "[KNUCKLES]CLAWS";

char FinalRushSceneCharacters_09[17] __attribute__((aligned(4))) = "[KNUCKLES]GROVES";

char FinalRushSceneCharacters_10[14] __attribute__((aligned(4))) = "[KNUCKLES]AIR";

char FinalRushSceneCharacters_11[13] __attribute__((aligned(4))) = "[ROUGE]SCOPE";

char FinalRushSceneCharacters_12[13] __attribute__((aligned(4))) = "[ROUGE]NAILS";

char FinalRushSceneCharacters_13[13] __attribute__((aligned(4))) = "[ROUGE]BOOTS";

char FinalRushSceneCharacters_14[14] __attribute__((aligned(4))) = "[SONIC]MELODY";

char FinalRushSceneCharacters_15[15] __attribute__((aligned(4))) = "[SHADOW]MELODY";

char FinalRushSceneCharacters_16[16] __attribute__((aligned(4))) = "[TWALKER]MELODY";

char FinalRushSceneCharacters_17[16] __attribute__((aligned(4))) = "[EWALKER]MELODY";

char FinalRushSceneCharacters_18[17] __attribute__((aligned(4))) = "[KNUCKLES]MELODY";

char FinalRushSceneCharacters_19[14] __attribute__((aligned(4))) = "[ROUGE]MELODY";

char FinalRushSceneCharacters_20[15] __attribute__((aligned(4))) = "[SONIC]SPARKLE";

char FinalRushSceneCharacters_21[18] __attribute__((aligned(4))) = "[SONIC]MAGICWRIST";

char FinalRushSceneCharacters_22[19] __attribute__((aligned(4))) = "[KNUCKLES]SUNGLASS";

char FinalRushSceneCharacters_23[16] __attribute__((aligned(4))) = "[SHADOW]SPARKLE";
#endif

#include "src/OBJECT/shared/assets/collectible/upgrades/upgrade_pickup_info.inc"

#ifdef STAGE_00_UPGRADE_PICKUP_INFO_BINDINGS

s16 basic_test_trigger_actions[11] = {
ASSET_basic_test_trigger_actions
};
s8 basic_test_trigger_active =
ASSET_basic_test_trigger_active
;

s32 basic_test_upgrade_pickup_info_word_data __attribute__((aligned(16))) = -1;
s32 basic_test_upgrade_pickup_info_signed_words[2] = {
ASSET_basic_test_upgrade_pickup_info_signed_words
};
#endif

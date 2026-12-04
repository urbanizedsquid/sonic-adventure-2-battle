#include "assets/ChaoMain/al_item_shop_catalog.inc"

#include "sa2b_types.h"
#include "samt/sonic/chao/al_itemshop.h"
#include <stddef.h>
typedef char ItemInfoSize[(sizeof(SAlItemInfo) == 16) ? 1 : -1];
typedef char ItemTableSize[(sizeof(SAlItemTable) == 8) ? 1 : -1];
typedef char ItemTableTableSize[(sizeof(SAlItemTableTable) == 8) ? 1 : -1];

extern const SAlItemInfo alBlackMarketEggItems[69];
extern const SAlItemInfo alBlackMarketSeedItems[7];
extern const SAlItemInfo alBlackMarketFruitItems[24];
extern const SAlItemInfo alBlackMarketMaskItems[85];
extern const SAlItemInfo alBlackMarketCategory16Items[3];
extern const SAlItemTable s_al_item_table[17];
extern const SAlItemTableTable AlItemCatalog;
extern const char AlItemIconTaskExecTaskName[19];
extern const f32 al_item_shop_catalog_float_zero;
extern const f32 al_draw_item_icons_float_one;
extern const f32 chaoItemIconScreenYFlipBase;
/* SDK black-market item price, sale price, emblem requirement, name and explanation IDs; natural two-byte record alignment. Original +0x1090. */
const SAlItemInfo alBlackMarketEggItems[69] = {
ASSET_alBlackMarketEggItems
};
/* SDK black-market item price, sale price, emblem requirement, name and explanation IDs; natural two-byte record alignment. Original +0x14E0. */
const SAlItemInfo alBlackMarketSeedItems[7] = {
ASSET_alBlackMarketSeedItems
};
/* SDK black-market item price, sale price, emblem requirement, name and explanation IDs; natural two-byte record alignment. Original +0x1550. */
const SAlItemInfo alBlackMarketFruitItems[24] = {
ASSET_alBlackMarketFruitItems
};
/* SDK black-market item price, sale price, emblem requirement, name and explanation IDs; natural two-byte record alignment. Original +0x16D0. */
const SAlItemInfo alBlackMarketMaskItems[85] = {
ASSET_alBlackMarketMaskItems
};
/* SDK black-market item price, sale price, emblem requirement, name and explanation IDs; natural two-byte record alignment. Original +0x1C20. */
const SAlItemInfo alBlackMarketCategory16Items[3] = {
ASSET_alBlackMarketCategory16Items
};
/* seventeen indexed item categories, including the actual empty categories. Original +0x1C50. */
const SAlItemTable s_al_item_table[17] = {
#include "assets/ChaoMain/s_al_item_table.inc"
    { s_al_item_table_fields_0(NULL) },
    { s_al_item_table_fields_1((SAlItemInfo*)alBlackMarketEggItems) },
    { s_al_item_table_fields_2(NULL) },
    { s_al_item_table_fields_3((SAlItemInfo*)alBlackMarketFruitItems) },
    { s_al_item_table_fields_4(NULL) },
    { s_al_item_table_fields_5(NULL) },
    { s_al_item_table_fields_6(NULL) },
    { s_al_item_table_fields_7((SAlItemInfo*)alBlackMarketSeedItems) },
    { s_al_item_table_fields_8(NULL) },
    { s_al_item_table_fields_9((SAlItemInfo*)alBlackMarketMaskItems) },
    { s_al_item_table_fields_10(NULL) },
    { s_al_item_table_fields_11(NULL) },
    { s_al_item_table_fields_12(NULL) },
    { s_al_item_table_fields_13(NULL) },
    { s_al_item_table_fields_14(NULL) },
    { s_al_item_table_fields_15(NULL) },
    { s_al_item_table_fields_16((SAlItemInfo*)alBlackMarketCategory16Items) },
};
/* actual item-category root used by fn_60_15CA8. Original +0x1CD8. */
const SAlItemTableTable AlItemCatalog = {
#include "assets/ChaoMain/AlItemCatalog.inc"
    AlItemCatalog_fields_0((SAlItemTable*)s_al_item_table)
};
/* literal resource name, format string, or diagnostic text. Original +0x1CE0. */
const char AlItemIconTaskExecTaskName[19] = {
ASSET_AlItemIconTaskExecTaskName
};
/* existing typed floating control. Original +0x1CF4. */
const f32 al_item_shop_catalog_float_zero =
ASSET_al_item_shop_catalog_float_zero
;
/* existing typed floating control. Original +0x1CF8. */
const f32 al_draw_item_icons_float_one =
ASSET_al_draw_item_icons_float_one
;
/* existing typed floating control. Original +0x1CFC. */
const f32 chaoItemIconScreenYFlipBase =
ASSET_lbl_60_rodata_1CFC
;

#include "include/chao/shared/al_item_icon_local.h"
#include <stddef.h>
#include <sa2b_types.h>
#include <samt/sonic/chao/al_itemshop.h>

typedef char IconY[offsetof(ITEM_ICON_GLOBALS, y) == 4 ? 1 : -1];

typedef char IconDepth[offsetof(ITEM_ICON_GLOBALS, depth) == 8 ? 1 : -1];

extern const SAlItemTableTable AlItemCatalog;

SAlItemInfo *AL_GetItemInfo(const SAlItem *indices)
{
    int listIndex = indices->mCategory;
    SAlItemInfo *entry = 0;
    int entryIndex = indices->mId;
    if (listIndex >= 0 && listIndex < AlItemCatalog.mLen) {
        SAlItemTable *list = &AlItemCatalog.mList[listIndex];
        if (list != 0 && entryIndex >= 0 && entryIndex < list->mLen) {
            entry = &list->mList[entryIndex];
        }
    }
    return entry;
}

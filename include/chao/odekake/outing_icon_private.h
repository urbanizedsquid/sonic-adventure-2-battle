/* The icon extends the normal panel/task work with its selected row and column. */
#ifndef CHAO_STG_ODEKAKE_OUTING_ICON_PRIVATE_H
#define CHAO_STG_ODEKAKE_OUTING_ICON_PRIVATE_H
#include <chao/odekake/outing_transfer_private.h>
typedef struct {
    ODEKAKE_PANEL_WORK panel;
    s32 row;
    s32 column;
} ODEKAKE_ICON_WORK;
size_assert(ODEKAKE_ICON_WORK,56);
static_assert(OFFSET_OF(ODEKAKE_ICON_WORK,row)==48);
static_assert(OFFSET_OF(ODEKAKE_ICON_WORK,panel.gui.image)==44);
#endif

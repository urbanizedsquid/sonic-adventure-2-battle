#ifndef STG08_SECURITYHALL_CASHBOX_PLACEMENTS_H
#define STG08_SECURITYHALL_CASHBOX_PLACEMENTS_H

#include <sa2b_types.h>
#include <samt/ninja/njcommon.h>
#include <samt/sonic/task.h>
#ifndef __cdecl
#define __cdecl
#endif
#include <samt/sonic/set.h>

typedef struct {
    s32 textureIndex;
    NJS_TEXTURE_VTX vertices[4];
    OBJ_EDITENTRY *placement;
} CashBoxPlacement;

size_assert(CashBoxPlacement, 0x68);

enum { CASHBOX_PLACEMENT_COUNT = 120 };
extern CashBoxPlacement security_hall_cashbox_placements_cash_box_placement_records[CASHBOX_PLACEMENT_COUNT];

#endif

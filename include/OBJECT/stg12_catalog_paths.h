#ifndef OBJECT_STG12_CATALOG_PATHS_H
#define OBJECT_STG12_CATALOG_PATHS_H
#include <samt/core.h>
#include <samt/ninja/njcommon.h>
#include <OBJECT/stg12_resource_bank_gc.h>
#include <samt/sonic/path.h>
/* GC count is a halfword, followed by ordinary pointer alignment. */
typedef struct ResourceTable {
    u16 count;
    OBJ_ITEMENTRY *entries;
} ResourceTable;
extern ResourceTable weapons_bed_weapons_bed_resources_set_object_table;
extern PATH_TAG *weapons_bed_background_texture_list_route_table[1];
#endif

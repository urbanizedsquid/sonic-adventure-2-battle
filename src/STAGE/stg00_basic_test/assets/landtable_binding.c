#include <samt/core.h>
#include <samt/sonic/land.h>

size_assert(OBJ_LANDTABLE, 0x20);

size_assert(OBJ_LANDENTRY, 0x20);

extern NJS_OBJECT basic_test_scenery_object_1;
extern NJS_OBJECT basic_test_scenery_object_3;
extern NJS_OBJECT basic_test_scenery_object_2;
extern NJS_CNK_OBJECT basic_test_scenery_chunk_object_3;
extern NJS_CNK_OBJECT basic_test_scenery_chunk_object_1;
extern NJS_CNK_OBJECT basic_test_scenery_chunk_object_2;

OBJ_LANDENTRY basic_test_landtable_binding_land_entries[6] = {
#include "assets/stg00D/basic_test_landtable_binding_land_entries.inc"
    { basic_test_landtable_binding_land_entries_fields_0((ANY_OBJECT *)&basic_test_scenery_object_1, NULL) },
    { basic_test_landtable_binding_land_entries_fields_1((ANY_OBJECT *)&basic_test_scenery_chunk_object_3, NULL) },
    { basic_test_landtable_binding_land_entries_fields_2((ANY_OBJECT *)&basic_test_scenery_object_3, NULL) },
    { basic_test_landtable_binding_land_entries_fields_3((ANY_OBJECT *)&basic_test_scenery_chunk_object_1, NULL) },
    { basic_test_landtable_binding_land_entries_fields_4((ANY_OBJECT *)&basic_test_scenery_chunk_object_2, NULL) },
    { basic_test_landtable_binding_land_entries_fields_5((ANY_OBJECT *)&basic_test_scenery_object_2, NULL) },
};
extern NJS_TEXLIST basic_test_scenery_texture_list;

char basic_test_landtx00_label[9] __attribute__((aligned(4))) = "landtx00";

OBJ_LANDTABLE basic_test_landtable_binding_land_table = {
#include "assets/stg00D/basic_test_landtable_binding_land_table.inc"
    basic_test_landtable_binding_land_table_fields_0(basic_test_landtable_binding_land_entries, NULL, basic_test_landtx00_label, &basic_test_scenery_texture_list)
};

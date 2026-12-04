#include "assets/ChaoStgStadium/al_stadium_landtable.inc"

#include <samt/core.h>
#include <samt/ninja/gjmodel.h>
#include <samt/sonic/land.h>

extern GJS_OBJECT object_al_stadium_land_000;
extern GJS_OBJECT object_al_stadium_land_001;
extern GJS_OBJECT object_al_stadium_land_002;
extern GJS_OBJECT object_al_stadium_land_003;
extern GJS_OBJECT object_al_stadium_land_004;
extern GJS_OBJECT object_al_stadium_land_005;
extern GJS_OBJECT object_al_stadium_land_006;
extern GJS_OBJECT object_al_stadium_land_007;
extern NJS_TEXLIST chaostgstadium_al_stadium_land_texture_list;

OBJ_LANDENTRY land_entries_al_stadium[8] = {
#include "assets/ChaoStgStadium/land_entries_al_stadium.inc"
    { land_entries_al_stadium_fields_0((ANY_OBJECT *)&object_al_stadium_land_000, NULL) },
    { land_entries_al_stadium_fields_1((ANY_OBJECT *)&object_al_stadium_land_001, NULL) },
    { land_entries_al_stadium_fields_2((ANY_OBJECT *)&object_al_stadium_land_002, NULL) },
    { land_entries_al_stadium_fields_3((ANY_OBJECT *)&object_al_stadium_land_003, NULL) },
    { land_entries_al_stadium_fields_4((ANY_OBJECT *)&object_al_stadium_land_004, NULL) },
    { land_entries_al_stadium_fields_5((ANY_OBJECT *)&object_al_stadium_land_005, NULL) },
    { land_entries_al_stadium_fields_6((ANY_OBJECT *)&object_al_stadium_land_006, NULL) },
    { land_entries_al_stadium_fields_7((ANY_OBJECT *)&object_al_stadium_land_007, NULL) },
};

char chaostgstadium_al_stadium_landtable_al_stg_stadium_tex_name[] = {
ASSET_chaostgstadium_al_stadium_landtable_al_stg_stadium_tex_name
};

OBJ_LANDTABLE objLandTableStadium = {
#include "assets/ChaoStgStadium/objLandTableStadium.inc"
    objLandTableStadium_fields_0(land_entries_al_stadium, NULL, chaostgstadium_al_stadium_landtable_al_stg_stadium_tex_name, &chaostgstadium_al_stadium_land_texture_list)
};

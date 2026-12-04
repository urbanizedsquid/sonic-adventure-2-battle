/* Scenery model definitions following the render objects. */

#include "OBJECT/chunk_geometry.h"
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
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

extern char sand_ocean_2p_landtx45_name[9];
extern OBJ_LANDTABLE sand_ocean_2p_scenery_render_bindings_land_table;
extern GJS_OBJECT sand_ocean_2p_opening_ginja_scene_object_02;
extern GJS_OBJECT sand_ocean_2p_opening_ginja_scene_object_03;
extern GJS_OBJECT sand_ocean_2p_chunk_models_object;
extern GJS_OBJECT sand_ocean_2p_render_objects_object_01;
extern GJS_OBJECT sand_ocean_2p_render_objects_object_02;
extern NJS_TEXLIST sand_ocean_2p_opening_ginja_scene_texture_list;
extern GJS_OBJECT sand_ocean_2p_render_objects_object_03;
extern GJS_OBJECT sand_ocean_2p_render_objects_object_04;
extern GJS_OBJECT sand_ocean_2p_render_objects_object_05;
extern GJS_OBJECT sand_ocean_2p_render_objects_object_06;
extern GJS_OBJECT sand_ocean_2p_render_objects_object_07;
extern GJS_OBJECT sand_ocean_2p_render_objects_object_08;
extern GJS_OBJECT sand_ocean_2p_render_objects_object_09;
extern GJS_OBJECT sand_ocean_2p_opening_ginja_scene_object_01;
extern GJS_OBJECT sand_ocean_2p_render_objects_object_10;
extern NJS_OBJECT sand_ocean_2p_render_objects_object_11;
extern NJS_OBJECT sand_ocean_2p_render_objects_object_12;
extern NJS_OBJECT sand_ocean_2p_render_objects_object_13;
extern NJS_OBJECT sand_ocean_2p_render_objects_object_14;
extern NJS_OBJECT sand_ocean_2p_render_objects_object_15;
extern NJS_OBJECT sand_ocean_2p_render_objects_object_16;
extern NJS_OBJECT sand_ocean_2p_render_objects_object_17;
extern GJS_OBJECT sand_ocean_2p_render_objects_object_18;
extern GJS_OBJECT sand_ocean_2p_render_objects_object_19;
extern GJS_OBJECT sand_ocean_2p_render_objects_object_20;
extern GJS_OBJECT sand_ocean_2p_render_objects_object_21;
extern GJS_OBJECT sand_ocean_2p_render_objects_object_22;
extern GJS_OBJECT sand_ocean_2p_render_objects_object_23;
extern GJS_OBJECT sand_ocean_2p_render_objects_object_24;
extern GJS_OBJECT sand_ocean_2p_render_objects_object_25;
extern GJS_OBJECT sand_ocean_2p_render_objects_object_26;
extern NJS_OBJECT sand_ocean_2p_render_objects_object_27;
extern OBJ_LANDENTRY sand_ocean_2p_scenery_render_bindings_land_entries[31];

OBJ_LANDENTRY sand_ocean_2p_scenery_render_bindings_land_entries[31] = {
#include "assets/stg45D/sand_ocean_2p_scenery_render_bindings_land_entries.inc"
    { sand_ocean_2p_scenery_render_bindings_land_entries_fields_0((ANY_OBJECT*)&sand_ocean_2p_render_objects_object_10, NULL) },
    { sand_ocean_2p_scenery_render_bindings_land_entries_fields_1((ANY_OBJECT*)&sand_ocean_2p_render_objects_object_26, NULL) },
    { sand_ocean_2p_scenery_render_bindings_land_entries_fields_2((ANY_OBJECT*)&sand_ocean_2p_render_objects_object_09, NULL) },
    { sand_ocean_2p_scenery_render_bindings_land_entries_fields_3((ANY_OBJECT*)&sand_ocean_2p_render_objects_object_25, NULL) },
    { sand_ocean_2p_scenery_render_bindings_land_entries_fields_4((ANY_OBJECT*)&sand_ocean_2p_render_objects_object_08, NULL) },
    { sand_ocean_2p_scenery_render_bindings_land_entries_fields_5((ANY_OBJECT*)&sand_ocean_2p_render_objects_object_24, NULL) },
    { sand_ocean_2p_scenery_render_bindings_land_entries_fields_6((ANY_OBJECT*)&sand_ocean_2p_render_objects_object_07, NULL) },
    { sand_ocean_2p_scenery_render_bindings_land_entries_fields_7((ANY_OBJECT*)&sand_ocean_2p_render_objects_object_06, NULL) },
    { sand_ocean_2p_scenery_render_bindings_land_entries_fields_8((ANY_OBJECT*)&sand_ocean_2p_render_objects_object_05, NULL) },
    { sand_ocean_2p_scenery_render_bindings_land_entries_fields_9((ANY_OBJECT*)&sand_ocean_2p_render_objects_object_23, NULL) },
    { sand_ocean_2p_scenery_render_bindings_land_entries_fields_10((ANY_OBJECT*)&sand_ocean_2p_render_objects_object_04, NULL) },
    { sand_ocean_2p_scenery_render_bindings_land_entries_fields_11((ANY_OBJECT*)&sand_ocean_2p_render_objects_object_03, NULL) },
    { sand_ocean_2p_scenery_render_bindings_land_entries_fields_12((ANY_OBJECT*)&sand_ocean_2p_render_objects_object_02, NULL) },
    { sand_ocean_2p_scenery_render_bindings_land_entries_fields_13((ANY_OBJECT*)&sand_ocean_2p_render_objects_object_01, NULL) },
    { sand_ocean_2p_scenery_render_bindings_land_entries_fields_14((ANY_OBJECT*)&sand_ocean_2p_chunk_models_object, NULL) },
    { sand_ocean_2p_scenery_render_bindings_land_entries_fields_15((ANY_OBJECT*)&sand_ocean_2p_opening_ginja_scene_object_03, NULL) },
    { sand_ocean_2p_scenery_render_bindings_land_entries_fields_16((ANY_OBJECT*)&sand_ocean_2p_render_objects_object_22, NULL) },
    { sand_ocean_2p_scenery_render_bindings_land_entries_fields_17((ANY_OBJECT*)&sand_ocean_2p_render_objects_object_21, NULL) },
    { sand_ocean_2p_scenery_render_bindings_land_entries_fields_18((ANY_OBJECT*)&sand_ocean_2p_opening_ginja_scene_object_02, NULL) },
    { sand_ocean_2p_scenery_render_bindings_land_entries_fields_19((ANY_OBJECT*)&sand_ocean_2p_render_objects_object_20, NULL) },
    { sand_ocean_2p_scenery_render_bindings_land_entries_fields_20((ANY_OBJECT*)&sand_ocean_2p_render_objects_object_19, NULL) },
    { sand_ocean_2p_scenery_render_bindings_land_entries_fields_21((ANY_OBJECT*)&sand_ocean_2p_opening_ginja_scene_object_01, NULL) },
    { sand_ocean_2p_scenery_render_bindings_land_entries_fields_22((ANY_OBJECT*)&sand_ocean_2p_render_objects_object_18, NULL) },
    { sand_ocean_2p_scenery_render_bindings_land_entries_fields_23((ANY_OBJECT*)&sand_ocean_2p_render_objects_object_27, NULL) },
    { sand_ocean_2p_scenery_render_bindings_land_entries_fields_24((ANY_OBJECT*)&sand_ocean_2p_render_objects_object_11, NULL) },
    { sand_ocean_2p_scenery_render_bindings_land_entries_fields_25((ANY_OBJECT*)&sand_ocean_2p_render_objects_object_12, NULL) },
    { sand_ocean_2p_scenery_render_bindings_land_entries_fields_26((ANY_OBJECT*)&sand_ocean_2p_render_objects_object_13, NULL) },
    { sand_ocean_2p_scenery_render_bindings_land_entries_fields_27((ANY_OBJECT*)&sand_ocean_2p_render_objects_object_14, NULL) },
    { sand_ocean_2p_scenery_render_bindings_land_entries_fields_28((ANY_OBJECT*)&sand_ocean_2p_render_objects_object_15, NULL) },
    { sand_ocean_2p_scenery_render_bindings_land_entries_fields_29((ANY_OBJECT*)&sand_ocean_2p_render_objects_object_16, NULL) },
    { sand_ocean_2p_scenery_render_bindings_land_entries_fields_30((ANY_OBJECT*)&sand_ocean_2p_render_objects_object_17, NULL) },
};

char sand_ocean_2p_landtx45_name[9] __attribute__((aligned(4))) = "landtx45";

OBJ_LANDTABLE sand_ocean_2p_scenery_render_bindings_land_table = {
#include "assets/stg45D/sand_ocean_2p_scenery_render_bindings_land_table.inc"
    sand_ocean_2p_scenery_render_bindings_land_table_fields_0(sand_ocean_2p_scenery_render_bindings_land_entries, NULL, sand_ocean_2p_landtx45_name, &sand_ocean_2p_opening_ginja_scene_texture_list)
};

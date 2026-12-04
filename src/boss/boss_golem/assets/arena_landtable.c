#include "samt/core.h"
#include "samt/ninja/gjmodel.h"
#include "samt/sonic/land.h"

extern GJS_OBJECT egg_golem_render_objects_geometry_object_1;
extern GJS_OBJECT egg_golem_render_objects_geometry_object_12;
extern GJS_OBJECT egg_golem_render_objects_geometry_object_11;
extern GJS_OBJECT egg_golem_render_objects_geometry_object_10;
extern GJS_OBJECT egg_golem_render_objects_geometry_object_9;
extern GJS_OBJECT egg_golem_render_objects_geometry_object_8;
extern GJS_OBJECT egg_golem_render_objects_geometry_object_7;
extern GJS_OBJECT egg_golem_render_objects_geometry_object_6;
extern GJS_OBJECT egg_golem_render_objects_geometry_object_5;
extern GJS_OBJECT egg_golem_render_objects_geometry_object_4;
extern GJS_OBJECT egg_golem_render_objects_geometry_object_3;
extern GJS_OBJECT egg_golem_render_objects_geometry_object_2;
extern GJS_OBJECT egg_golem_ninja_vertex_assets_geometry_object;
extern GJS_OBJECT egg_golem_arena_texture_names_geometry_object;

OBJ_LANDENTRY egg_golem_arena_land_entries[14] = {
#include "assets/Boss_GolemD/egg_golem_arena_land_entries.inc"
    { egg_golem_arena_land_entries_fields_0((ANY_OBJECT*)&egg_golem_render_objects_geometry_object_1, NULL) },
    { egg_golem_arena_land_entries_fields_1((ANY_OBJECT*)&egg_golem_render_objects_geometry_object_12, NULL) },
    { egg_golem_arena_land_entries_fields_2((ANY_OBJECT*)&egg_golem_render_objects_geometry_object_11, NULL) },
    { egg_golem_arena_land_entries_fields_3((ANY_OBJECT*)&egg_golem_render_objects_geometry_object_10, NULL) },
    { egg_golem_arena_land_entries_fields_4((ANY_OBJECT*)&egg_golem_render_objects_geometry_object_9, NULL) },
    { egg_golem_arena_land_entries_fields_5((ANY_OBJECT*)&egg_golem_render_objects_geometry_object_8, NULL) },
    { egg_golem_arena_land_entries_fields_6((ANY_OBJECT*)&egg_golem_render_objects_geometry_object_7, NULL) },
    { egg_golem_arena_land_entries_fields_7((ANY_OBJECT*)&egg_golem_render_objects_geometry_object_6, NULL) },
    { egg_golem_arena_land_entries_fields_8((ANY_OBJECT*)&egg_golem_render_objects_geometry_object_5, NULL) },
    { egg_golem_arena_land_entries_fields_9((ANY_OBJECT*)&egg_golem_render_objects_geometry_object_4, NULL) },
    { egg_golem_arena_land_entries_fields_10((ANY_OBJECT*)&egg_golem_render_objects_geometry_object_3, NULL) },
    { egg_golem_arena_land_entries_fields_11((ANY_OBJECT*)&egg_golem_render_objects_geometry_object_2, NULL) },
    { egg_golem_arena_land_entries_fields_12((ANY_OBJECT*)&egg_golem_ninja_vertex_assets_geometry_object, NULL) },
    { egg_golem_arena_land_entries_fields_13((ANY_OBJECT*)&egg_golem_arena_texture_names_geometry_object, NULL) },
};

#include "samt/core.h"
#include "samt/ninja/njtexture.h"
#include "samt/sonic/land.h"

extern OBJ_LANDENTRY egg_golem_arena_land_entries[14];
extern NJS_TEXLIST egg_golem_arena_texture_names_texture_list;

char egg_golem_bosstx_golem_text[13] __attribute__((aligned(4))) = "bosstx_golem";

OBJ_LANDTABLE egg_golem_arena_landtable_land_table = {
#include "assets/Boss_GolemD/egg_golem_arena_landtable_land_table.inc"
    egg_golem_arena_landtable_land_table_fields_0(egg_golem_arena_land_entries, NULL, egg_golem_bosstx_golem_text, &egg_golem_arena_texture_names_texture_list)
};

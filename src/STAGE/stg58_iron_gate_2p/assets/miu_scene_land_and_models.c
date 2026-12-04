#include "assets/stg58D/miu_scene_land_and_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/sonic/land.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[8];
    Uint32 end;
} CnkDiffuseStream8;
size_assert(CnkDiffuseStream8, 140);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[99];
    Uint32 end;
} CnkDiffuseStream99;
size_assert(CnkDiffuseStream99, 1596);

extern NJS_TEXLIST iron_gate_2p_model_texture_list;
extern NJS_OBJECT iron_gate_2p_model_object_01;
extern NJS_OBJECT iron_gate_2p_model_object_02;
extern GJS_OBJECT iron_gate_2p_model_object_03;
extern GJS_OBJECT iron_gate_2p_model_object_04;
extern GJS_OBJECT iron_gate_2p_model_object_05;
extern GJS_OBJECT iron_gate_2p_model_object_06;
extern GJS_OBJECT iron_gate_2p_model_object_07;
extern GJS_OBJECT iron_gate_2p_model_object_08;
extern GJS_OBJECT iron_gate_2p_model_object_09;
extern GJS_OBJECT iron_gate_2p_model_object_10;
extern GJS_OBJECT iron_gate_2p_model_object_11;
extern GJS_OBJECT iron_gate_2p_model_object_12;
extern GJS_OBJECT iron_gate_2p_model_object_13;
extern GJS_OBJECT iron_gate_2p_model_object_14;
extern GJS_OBJECT iron_gate_2p_model_object_15;
extern GJS_OBJECT iron_gate_2p_model_object_16;
extern GJS_OBJECT iron_gate_2p_model_object_17;
extern GJS_OBJECT iron_gate_2p_model_object_18;
extern GJS_OBJECT iron_gate_2p_model_object_19;
extern GJS_OBJECT iron_gate_2p_model_object_20;
extern GJS_OBJECT iron_gate_2p_model_object_21;
extern GJS_OBJECT iron_gate_2p_model_object_22;
extern GJS_OBJECT iron_gate_2p_model_object_23;

OBJ_LANDENTRY iron_gate_2p_miu_scene_land_and_models_land_entries[23] __attribute__((aligned(8))) = {
#include "assets/stg58D/iron_gate_2p_miu_scene_land_and_models_land_entries.inc"
    { iron_gate_2p_miu_scene_land_and_models_land_entries_fields_0((ANY_OBJECT*)&iron_gate_2p_model_object_14, NULL) },
    { iron_gate_2p_miu_scene_land_and_models_land_entries_fields_1((ANY_OBJECT*)&iron_gate_2p_model_object_13, NULL) },
    { iron_gate_2p_miu_scene_land_and_models_land_entries_fields_2((ANY_OBJECT*)&iron_gate_2p_model_object_12, NULL) },
    { iron_gate_2p_miu_scene_land_and_models_land_entries_fields_3((ANY_OBJECT*)&iron_gate_2p_model_object_11, NULL) },
    { iron_gate_2p_miu_scene_land_and_models_land_entries_fields_4((ANY_OBJECT*)&iron_gate_2p_model_object_10, NULL) },
    { iron_gate_2p_miu_scene_land_and_models_land_entries_fields_5((ANY_OBJECT*)&iron_gate_2p_model_object_09, NULL) },
    { iron_gate_2p_miu_scene_land_and_models_land_entries_fields_6((ANY_OBJECT*)&iron_gate_2p_model_object_08, NULL) },
    { iron_gate_2p_miu_scene_land_and_models_land_entries_fields_7((ANY_OBJECT*)&iron_gate_2p_model_object_07, NULL) },
    { iron_gate_2p_miu_scene_land_and_models_land_entries_fields_8((ANY_OBJECT*)&iron_gate_2p_model_object_23, NULL) },
    { iron_gate_2p_miu_scene_land_and_models_land_entries_fields_9((ANY_OBJECT*)&iron_gate_2p_model_object_22, NULL) },
    { iron_gate_2p_miu_scene_land_and_models_land_entries_fields_10((ANY_OBJECT*)&iron_gate_2p_model_object_06, NULL) },
    { iron_gate_2p_miu_scene_land_and_models_land_entries_fields_11((ANY_OBJECT*)&iron_gate_2p_model_object_21, NULL) },
    { iron_gate_2p_miu_scene_land_and_models_land_entries_fields_12((ANY_OBJECT*)&iron_gate_2p_model_object_20, NULL) },
    { iron_gate_2p_miu_scene_land_and_models_land_entries_fields_13((ANY_OBJECT*)&iron_gate_2p_model_object_19, NULL) },
    { iron_gate_2p_miu_scene_land_and_models_land_entries_fields_14((ANY_OBJECT*)&iron_gate_2p_model_object_18, NULL) },
    { iron_gate_2p_miu_scene_land_and_models_land_entries_fields_15((ANY_OBJECT*)&iron_gate_2p_model_object_17, NULL) },
    { iron_gate_2p_miu_scene_land_and_models_land_entries_fields_16((ANY_OBJECT*)&iron_gate_2p_model_object_16, NULL) },
    { iron_gate_2p_miu_scene_land_and_models_land_entries_fields_17((ANY_OBJECT*)&iron_gate_2p_model_object_15, NULL) },
    { iron_gate_2p_miu_scene_land_and_models_land_entries_fields_18((ANY_OBJECT*)&iron_gate_2p_model_object_05, NULL) },
    { iron_gate_2p_miu_scene_land_and_models_land_entries_fields_19((ANY_OBJECT*)&iron_gate_2p_model_object_04, NULL) },
    { iron_gate_2p_miu_scene_land_and_models_land_entries_fields_20((ANY_OBJECT*)&iron_gate_2p_model_object_03, NULL) },
    { iron_gate_2p_miu_scene_land_and_models_land_entries_fields_21((ANY_OBJECT*)&iron_gate_2p_model_object_01, NULL) },
    { iron_gate_2p_miu_scene_land_and_models_land_entries_fields_22((ANY_OBJECT*)&iron_gate_2p_model_object_02, NULL) },
};

OBJ_LANDTABLE iron_gate_2p_miu_scene_land_and_models_land_table = {
#include "assets/stg58D/iron_gate_2p_miu_scene_land_and_models_land_table.inc"
    iron_gate_2p_miu_scene_land_and_models_land_table_fields_0(iron_gate_2p_miu_scene_land_and_models_land_entries, NULL, NULL, &iron_gate_2p_model_texture_list)
};

char iron_gate_2p_miu_miu32_sh001_name[12] __attribute__((aligned(4))) = "miu32_sh001";

char iron_gate_2p_miu_miu64_ig015_name[12] __attribute__((aligned(4))) = "miu64_ig015";

char iron_gate_2p_miu_miu64_ig017_name[12] __attribute__((aligned(4))) = "miu64_ig017";

char iron_gate_2p_miu_miu64_sh001_name[12] __attribute__((aligned(4))) = "miu64_sh001";

NJS_TEXNAME iron_gate_2p_miu_scene_land_and_models_texture_names[4] = {
#include "assets/stg58D/iron_gate_2p_miu_scene_land_and_models_texture_names.inc"
    { iron_gate_2p_miu_scene_land_and_models_texture_names_fields_0(iron_gate_2p_miu_miu32_sh001_name) },
    { iron_gate_2p_miu_scene_land_and_models_texture_names_fields_1(iron_gate_2p_miu_miu64_ig015_name) },
    { iron_gate_2p_miu_scene_land_and_models_texture_names_fields_2(iron_gate_2p_miu_miu64_ig017_name) },
    { iron_gate_2p_miu_scene_land_and_models_texture_names_fields_3(iron_gate_2p_miu_miu64_sh001_name) },
};

NJS_TEXLIST iron_gate_2p_miu_scene_land_and_models_texture_list = {
#include "assets/stg58D/iron_gate_2p_miu_scene_land_and_models_texture_list.inc"
    iron_gate_2p_miu_scene_land_and_models_texture_list_fields_0(iron_gate_2p_miu_scene_land_and_models_texture_names)
};

Sint16 iron_gate_2p_miu_scene_land_and_models_01_model_polygon_commands[388] = {
ASSET_iron_gate_2p_miu_scene_land_and_models_01_model_polygon_commands
};

CnkDiffuseStream99 iron_gate_2p_miu_scene_land_and_models_vertex_commands_01 = {
ASSET_iron_gate_2p_miu_scene_land_and_models_vertex_commands_01
};

NJS_CNK_MODEL iron_gate_2p_miu_scene_land_and_models_01_model = {
#include "assets/stg58D/iron_gate_2p_miu_scene_land_and_models_01_model.inc"
    iron_gate_2p_miu_scene_land_and_models_01_model_fields_0((Sint32*)&iron_gate_2p_miu_scene_land_and_models_vertex_commands_01, iron_gate_2p_miu_scene_land_and_models_01_model_polygon_commands)
};

NJS_CNK_OBJECT iron_gate_2p_miu_scene_land_and_models_object_01 = {
#include "assets/stg58D/iron_gate_2p_miu_scene_land_and_models_object_01.inc"
    iron_gate_2p_miu_scene_land_and_models_object_01_fields_0(&iron_gate_2p_miu_scene_land_and_models_01_model, NULL, NULL)
};

Sint16 iron_gate_2p_miu_scene_land_and_models_02_model_polygon_commands[388] = {
ASSET_iron_gate_2p_miu_scene_land_and_models_02_model_polygon_commands
};

CnkDiffuseStream99 iron_gate_2p_miu_scene_land_and_models_vertex_commands_02 = {
ASSET_iron_gate_2p_miu_scene_land_and_models_vertex_commands_02
};

NJS_CNK_MODEL iron_gate_2p_miu_scene_land_and_models_02_model = {
#include "assets/stg58D/iron_gate_2p_miu_scene_land_and_models_02_model.inc"
    iron_gate_2p_miu_scene_land_and_models_02_model_fields_0((Sint32*)&iron_gate_2p_miu_scene_land_and_models_vertex_commands_02, iron_gate_2p_miu_scene_land_and_models_02_model_polygon_commands)
};

NJS_CNK_OBJECT iron_gate_2p_miu_scene_land_and_models_object_02 = {
#include "assets/stg58D/iron_gate_2p_miu_scene_land_and_models_object_02.inc"
    iron_gate_2p_miu_scene_land_and_models_object_02_fields_0(&iron_gate_2p_miu_scene_land_and_models_02_model, NULL, &iron_gate_2p_miu_scene_land_and_models_object_01)
};

Sint16 iron_gate_2p_miu_scene_land_and_models_03_model_polygon_commands[44] = {
ASSET_iron_gate_2p_miu_scene_land_and_models_03_model_polygon_commands
};

CnkDiffuseStream8 iron_gate_2p_miu_scene_land_and_models_vertex_commands_03 = {
ASSET_iron_gate_2p_miu_scene_land_and_models_vertex_commands_03
};

NJS_CNK_MODEL iron_gate_2p_miu_scene_land_and_models_03_model = {
#include "assets/stg58D/iron_gate_2p_miu_scene_land_and_models_03_model.inc"
    iron_gate_2p_miu_scene_land_and_models_03_model_fields_0((Sint32*)&iron_gate_2p_miu_scene_land_and_models_vertex_commands_03, iron_gate_2p_miu_scene_land_and_models_03_model_polygon_commands)
};

NJS_CNK_OBJECT iron_gate_2p_miu_scene_land_and_models_object_03 = {
#include "assets/stg58D/iron_gate_2p_miu_scene_land_and_models_object_03.inc"
    iron_gate_2p_miu_scene_land_and_models_object_03_fields_0(&iron_gate_2p_miu_scene_land_and_models_03_model, &iron_gate_2p_miu_scene_land_and_models_object_02, NULL)
};

#include "samt/sonic/c_colli/ccl_info.h"

size_assert(CCL_INFO, 48);

extern NJS_TEXLIST iron_gate_2p_miu_scene_land_and_models_texture_list;
extern NJS_TEXLIST iron_gate_2p_miu_chunk_scene_texture_list;
extern NJS_TEXLIST iron_gate_2p_spring_particle_texture_names_texture_list;

NJS_TEXLIST *iron_gate_2p_miu_scene_land_and_models_texture_list_table[4] = {
#include "assets/stg58D/iron_gate_2p_miu_scene_land_and_models_texture_list_table.inc"
    iron_gate_2p_miu_scene_land_and_models_texture_list_table_fields_0(&iron_gate_2p_miu_scene_land_and_models_texture_list, &iron_gate_2p_miu_chunk_scene_texture_list, &iron_gate_2p_spring_particle_texture_names_texture_list),
};

Angle iron_gate_2p_miu_scene_land_and_models_angles_01 =
ASSET_iron_gate_2p_miu_scene_land_and_models_angles_01
;
Angle iron_gate_2p_miu_scene_land_and_models_angles_02 =
ASSET_iron_gate_2p_miu_scene_land_and_models_angles_02
;

CCL_INFO iron_gate_2p_miu_scene_land_and_models_collision_shapes[3] = {
ASSET_iron_gate_2p_miu_scene_land_and_models_collision_shapes
};

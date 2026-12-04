#include "assets/stg58D/miu_chunk_models.inc"

#include "OBJECT/chunk_geometry.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[10];
    Uint32 end;
} CnkNormalStream10;
size_assert(CnkNormalStream10, 252);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[4];
    Uint32 end;
} CnkNormalStream4;
size_assert(CnkNormalStream4, 108);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[100];
    Uint32 end;
} CnkNormalStream100;
size_assert(CnkNormalStream100, 2412);

extern char iron_gate_2p_miu_chunk_models_miu128_ig001_name[13];
extern char iron_gate_2p_miu_chunk_models_miu128_ig003_name[13];
extern char iron_gate_2p_miu_chunk_models_miu128_ig004_name[13];
extern char iron_gate_2p_miu_chunk_models_miu64_ig001_name[12];
extern char iron_gate_2p_miu_chunk_models_miu64_ig009_name[12];
extern CnkNormalStream100 iron_gate_2p_miu_chunk_models_10_vertices;
extern NJS_CNK_MODEL iron_gate_2p_miu_chunk_models_10_model;
extern NJS_CNK_OBJECT iron_gate_2p_miu_chunk_models_object_10;
extern char iron_gate_2p_miu_chunk_models_miu64_ig011_name[12];
extern char iron_gate_2p_miu_chunk_models_miu64_ig012_name[12];
extern char iron_gate_2p_miu_chunk_models_miu64_ig013_name[12];
extern char iron_gate_2p_miu_chunk_models_miu128_ig005_name[13];
extern char iron_gate_2p_miu_chunk_models_miu128_ig006_name[13];
extern char iron_gate_2p_miu_chunk_models_miu128_ig007_name[13];
extern char iron_gate_2p_miu_chunk_models_miu128_ig008_name[13];
extern NJS_TEXNAME iron_gate_2p_miu_chunk_models_texture_names[13];
extern NJS_TEXLIST iron_gate_2p_miu_chunk_models_texture_list;
extern Sint16 iron_gate_2p_miu_chunk_models_01_model_polygons[52];
extern CnkNormalStream10 iron_gate_2p_miu_chunk_models_01_vertices;
extern NJS_CNK_MODEL iron_gate_2p_miu_chunk_models_01_model;
extern NJS_CNK_OBJECT iron_gate_2p_miu_chunk_models_object_01;
extern Sint16 iron_gate_2p_miu_chunk_models_02_model_polygons[52];
extern CnkNormalStream10 iron_gate_2p_miu_chunk_models_02_vertices;
extern NJS_CNK_MODEL iron_gate_2p_miu_chunk_models_02_model;
extern NJS_CNK_OBJECT iron_gate_2p_miu_chunk_models_object_02;
extern Sint16 iron_gate_2p_miu_chunk_models_03_model_polygons[52];
extern CnkNormalStream10 iron_gate_2p_miu_chunk_models_03_vertices;
extern NJS_CNK_MODEL iron_gate_2p_miu_chunk_models_03_model;
extern NJS_CNK_OBJECT iron_gate_2p_miu_chunk_models_object_03;
extern Sint16 iron_gate_2p_miu_chunk_models_04_model_polygons[52];
extern CnkNormalStream10 iron_gate_2p_miu_chunk_models_04_vertices;
extern NJS_CNK_MODEL iron_gate_2p_miu_chunk_models_04_model;
extern NJS_CNK_OBJECT iron_gate_2p_miu_chunk_models_object_04;
extern Sint16 iron_gate_2p_miu_chunk_models_05_model_polygons[26];
extern CnkNormalStream4 iron_gate_2p_miu_chunk_models_05_vertices;
extern NJS_CNK_MODEL iron_gate_2p_miu_chunk_models_05_model;
extern NJS_CNK_OBJECT iron_gate_2p_miu_chunk_models_object_05;
extern Sint16 iron_gate_2p_miu_chunk_models_06_model_polygons[26];
extern CnkNormalStream4 iron_gate_2p_miu_chunk_models_06_vertices;
extern NJS_CNK_MODEL iron_gate_2p_miu_chunk_models_06_model;
extern NJS_CNK_OBJECT iron_gate_2p_miu_chunk_models_object_06;
extern Sint16 iron_gate_2p_miu_chunk_models_07_model_polygons[26];
extern CnkNormalStream4 iron_gate_2p_miu_chunk_models_07_vertices;
extern NJS_CNK_MODEL iron_gate_2p_miu_chunk_models_07_model;
extern NJS_CNK_OBJECT iron_gate_2p_miu_chunk_models_object_07;
extern Sint16 iron_gate_2p_miu_chunk_models_08_model_polygons[26];
extern CnkNormalStream4 iron_gate_2p_miu_chunk_models_08_vertices;
extern NJS_CNK_MODEL iron_gate_2p_miu_chunk_models_08_model;
extern NJS_CNK_OBJECT iron_gate_2p_miu_chunk_models_object_08;
extern Sint16 iron_gate_2p_miu_chunk_models_09_model_polygons[26];
extern CnkNormalStream4 iron_gate_2p_miu_chunk_models_09_vertices;
extern NJS_CNK_MODEL iron_gate_2p_miu_chunk_models_09_model;
extern NJS_CNK_OBJECT iron_gate_2p_miu_chunk_models_object_09;
extern Sint16 iron_gate_2p_miu_chunk_models_10_model_polygons[950];

char iron_gate_2p_miu_chunk_models_miu128_ig001_name[13] __attribute__((aligned(4))) = "miu128_ig001";

char iron_gate_2p_miu_chunk_models_miu128_ig003_name[13] __attribute__((aligned(4))) = "miu128_ig003";

char iron_gate_2p_miu_chunk_models_miu128_ig004_name[13] __attribute__((aligned(4))) = "miu128_ig004";

char iron_gate_2p_miu_chunk_models_miu64_ig001_name[12] __attribute__((aligned(4))) = "miu64_ig001";

char iron_gate_2p_miu_chunk_models_miu64_ig009_name[12] __attribute__((aligned(4))) = "miu64_ig009";

char iron_gate_2p_miu_chunk_models_miu64_ig011_name[12] __attribute__((aligned(4))) = "miu64_ig011";

char iron_gate_2p_miu_chunk_models_miu64_ig012_name[12] __attribute__((aligned(4))) = "miu64_ig012";

char iron_gate_2p_miu_chunk_models_miu64_ig013_name[12] __attribute__((aligned(4))) = "miu64_ig013";

char iron_gate_2p_miu_chunk_models_miu128_ig005_name[13] __attribute__((aligned(4))) = "miu128_ig005";

char iron_gate_2p_miu_chunk_models_miu128_ig006_name[13] __attribute__((aligned(4))) = "miu128_ig006";

char iron_gate_2p_miu_chunk_models_miu128_ig007_name[13] __attribute__((aligned(4))) = "miu128_ig007";

char iron_gate_2p_miu_chunk_models_miu128_ig008_name[13] __attribute__((aligned(4))) = "miu128_ig008";

NJS_TEXNAME iron_gate_2p_miu_chunk_models_texture_names[13] = {
#include "assets/stg58D/iron_gate_2p_miu_chunk_models_texture_names.inc"
    { iron_gate_2p_miu_chunk_models_texture_names_fields_0(iron_gate_2p_miu_chunk_models_miu128_ig001_name) },
    { iron_gate_2p_miu_chunk_models_texture_names_fields_1(iron_gate_2p_miu_chunk_models_miu128_ig003_name) },
    { iron_gate_2p_miu_chunk_models_texture_names_fields_2(iron_gate_2p_miu_chunk_models_miu128_ig004_name) },
    { iron_gate_2p_miu_chunk_models_texture_names_fields_3(iron_gate_2p_miu_chunk_models_miu64_ig001_name) },
    { iron_gate_2p_miu_chunk_models_texture_names_fields_4(iron_gate_2p_miu_chunk_models_miu64_ig009_name) },
    { iron_gate_2p_miu_chunk_models_texture_names_fields_5(iron_gate_2p_miu_chunk_models_miu64_ig011_name) },
    { iron_gate_2p_miu_chunk_models_texture_names_fields_6(iron_gate_2p_miu_chunk_models_miu64_ig012_name) },
    { iron_gate_2p_miu_chunk_models_texture_names_fields_7(iron_gate_2p_miu_chunk_models_miu64_ig013_name) },
    { iron_gate_2p_miu_chunk_models_texture_names_fields_8(iron_gate_2p_miu_chunk_models_miu128_ig004_name) },
    { iron_gate_2p_miu_chunk_models_texture_names_fields_9(iron_gate_2p_miu_chunk_models_miu128_ig005_name) },
    { iron_gate_2p_miu_chunk_models_texture_names_fields_10(iron_gate_2p_miu_chunk_models_miu128_ig006_name) },
    { iron_gate_2p_miu_chunk_models_texture_names_fields_11(iron_gate_2p_miu_chunk_models_miu128_ig007_name) },
    { iron_gate_2p_miu_chunk_models_texture_names_fields_12(iron_gate_2p_miu_chunk_models_miu128_ig008_name) },
};

NJS_TEXLIST iron_gate_2p_miu_chunk_models_texture_list = {
#include "assets/stg58D/iron_gate_2p_miu_chunk_models_texture_list.inc"
    iron_gate_2p_miu_chunk_models_texture_list_fields_0(iron_gate_2p_miu_chunk_models_texture_names)
};

Sint16 iron_gate_2p_miu_chunk_models_01_model_polygons[52] = {
ASSET_iron_gate_2p_miu_chunk_models_01_model_polygons
};

CnkNormalStream10 iron_gate_2p_miu_chunk_models_01_vertices = {
ASSET_iron_gate_2p_miu_chunk_models_01_vertices
};

NJS_CNK_MODEL iron_gate_2p_miu_chunk_models_01_model = {
#include "assets/stg58D/iron_gate_2p_miu_chunk_models_01_model.inc"
    iron_gate_2p_miu_chunk_models_01_model_fields_0((Sint32*)&iron_gate_2p_miu_chunk_models_01_vertices, iron_gate_2p_miu_chunk_models_01_model_polygons)
};

NJS_CNK_OBJECT iron_gate_2p_miu_chunk_models_object_01 = {
#include "assets/stg58D/iron_gate_2p_miu_chunk_models_object_01.inc"
    iron_gate_2p_miu_chunk_models_object_01_fields_0(&iron_gate_2p_miu_chunk_models_01_model, NULL, NULL)
};

Sint16 iron_gate_2p_miu_chunk_models_02_model_polygons[52] = {
ASSET_iron_gate_2p_miu_chunk_models_02_model_polygons
};

CnkNormalStream10 iron_gate_2p_miu_chunk_models_02_vertices = {
ASSET_iron_gate_2p_miu_chunk_models_02_vertices
};

NJS_CNK_MODEL iron_gate_2p_miu_chunk_models_02_model = {
#include "assets/stg58D/iron_gate_2p_miu_chunk_models_02_model.inc"
    iron_gate_2p_miu_chunk_models_02_model_fields_0((Sint32*)&iron_gate_2p_miu_chunk_models_02_vertices, iron_gate_2p_miu_chunk_models_02_model_polygons)
};

NJS_CNK_OBJECT iron_gate_2p_miu_chunk_models_object_02 = {
#include "assets/stg58D/iron_gate_2p_miu_chunk_models_object_02.inc"
    iron_gate_2p_miu_chunk_models_object_02_fields_0(&iron_gate_2p_miu_chunk_models_02_model, NULL, &iron_gate_2p_miu_chunk_models_object_01)
};

Sint16 iron_gate_2p_miu_chunk_models_03_model_polygons[52] = {
ASSET_iron_gate_2p_miu_chunk_models_03_model_polygons
};

CnkNormalStream10 iron_gate_2p_miu_chunk_models_03_vertices = {
ASSET_iron_gate_2p_miu_chunk_models_03_vertices
};

NJS_CNK_MODEL iron_gate_2p_miu_chunk_models_03_model = {
#include "assets/stg58D/iron_gate_2p_miu_chunk_models_03_model.inc"
    iron_gate_2p_miu_chunk_models_03_model_fields_0((Sint32*)&iron_gate_2p_miu_chunk_models_03_vertices, iron_gate_2p_miu_chunk_models_03_model_polygons)
};

NJS_CNK_OBJECT iron_gate_2p_miu_chunk_models_object_03 = {
#include "assets/stg58D/iron_gate_2p_miu_chunk_models_object_03.inc"
    iron_gate_2p_miu_chunk_models_object_03_fields_0(&iron_gate_2p_miu_chunk_models_03_model, NULL, &iron_gate_2p_miu_chunk_models_object_02)
};

Sint16 iron_gate_2p_miu_chunk_models_04_model_polygons[52] = {
ASSET_iron_gate_2p_miu_chunk_models_04_model_polygons
};

CnkNormalStream10 iron_gate_2p_miu_chunk_models_04_vertices = {
ASSET_iron_gate_2p_miu_chunk_models_04_vertices
};

NJS_CNK_MODEL iron_gate_2p_miu_chunk_models_04_model = {
#include "assets/stg58D/iron_gate_2p_miu_chunk_models_04_model.inc"
    iron_gate_2p_miu_chunk_models_04_model_fields_0((Sint32*)&iron_gate_2p_miu_chunk_models_04_vertices, iron_gate_2p_miu_chunk_models_04_model_polygons)
};

NJS_CNK_OBJECT iron_gate_2p_miu_chunk_models_object_04 = {
#include "assets/stg58D/iron_gate_2p_miu_chunk_models_object_04.inc"
    iron_gate_2p_miu_chunk_models_object_04_fields_0(&iron_gate_2p_miu_chunk_models_04_model, NULL, &iron_gate_2p_miu_chunk_models_object_03)
};

Sint16 iron_gate_2p_miu_chunk_models_05_model_polygons[26] = {
ASSET_iron_gate_2p_miu_chunk_models_05_model_polygons
};

CnkNormalStream4 iron_gate_2p_miu_chunk_models_05_vertices = {
ASSET_iron_gate_2p_miu_chunk_models_05_vertices
};

NJS_CNK_MODEL iron_gate_2p_miu_chunk_models_05_model = {
#include "assets/stg58D/iron_gate_2p_miu_chunk_models_05_model.inc"
    iron_gate_2p_miu_chunk_models_05_model_fields_0((Sint32*)&iron_gate_2p_miu_chunk_models_05_vertices, iron_gate_2p_miu_chunk_models_05_model_polygons)
};

NJS_CNK_OBJECT iron_gate_2p_miu_chunk_models_object_05 = {
#include "assets/stg58D/iron_gate_2p_miu_chunk_models_object_05.inc"
    iron_gate_2p_miu_chunk_models_object_05_fields_0(&iron_gate_2p_miu_chunk_models_05_model, NULL, &iron_gate_2p_miu_chunk_models_object_04)
};

Sint16 iron_gate_2p_miu_chunk_models_06_model_polygons[26] = {
ASSET_iron_gate_2p_miu_chunk_models_06_model_polygons
};

CnkNormalStream4 iron_gate_2p_miu_chunk_models_06_vertices = {
ASSET_iron_gate_2p_miu_chunk_models_06_vertices
};

NJS_CNK_MODEL iron_gate_2p_miu_chunk_models_06_model = {
#include "assets/stg58D/iron_gate_2p_miu_chunk_models_06_model.inc"
    iron_gate_2p_miu_chunk_models_06_model_fields_0((Sint32*)&iron_gate_2p_miu_chunk_models_06_vertices, iron_gate_2p_miu_chunk_models_06_model_polygons)
};

NJS_CNK_OBJECT iron_gate_2p_miu_chunk_models_object_06 = {
#include "assets/stg58D/iron_gate_2p_miu_chunk_models_object_06.inc"
    iron_gate_2p_miu_chunk_models_object_06_fields_0(&iron_gate_2p_miu_chunk_models_06_model, NULL, &iron_gate_2p_miu_chunk_models_object_05)
};

Sint16 iron_gate_2p_miu_chunk_models_07_model_polygons[26] = {
ASSET_iron_gate_2p_miu_chunk_models_07_model_polygons
};

CnkNormalStream4 iron_gate_2p_miu_chunk_models_07_vertices = {
ASSET_iron_gate_2p_miu_chunk_models_07_vertices
};

NJS_CNK_MODEL iron_gate_2p_miu_chunk_models_07_model = {
#include "assets/stg58D/iron_gate_2p_miu_chunk_models_07_model.inc"
    iron_gate_2p_miu_chunk_models_07_model_fields_0((Sint32*)&iron_gate_2p_miu_chunk_models_07_vertices, iron_gate_2p_miu_chunk_models_07_model_polygons)
};

NJS_CNK_OBJECT iron_gate_2p_miu_chunk_models_object_07 = {
#include "assets/stg58D/iron_gate_2p_miu_chunk_models_object_07.inc"
    iron_gate_2p_miu_chunk_models_object_07_fields_0(&iron_gate_2p_miu_chunk_models_07_model, NULL, &iron_gate_2p_miu_chunk_models_object_06)
};

Sint16 iron_gate_2p_miu_chunk_models_08_model_polygons[26] = {
ASSET_iron_gate_2p_miu_chunk_models_08_model_polygons
};

CnkNormalStream4 iron_gate_2p_miu_chunk_models_08_vertices = {
ASSET_iron_gate_2p_miu_chunk_models_08_vertices
};

NJS_CNK_MODEL iron_gate_2p_miu_chunk_models_08_model = {
#include "assets/stg58D/iron_gate_2p_miu_chunk_models_08_model.inc"
    iron_gate_2p_miu_chunk_models_08_model_fields_0((Sint32*)&iron_gate_2p_miu_chunk_models_08_vertices, iron_gate_2p_miu_chunk_models_08_model_polygons)
};

NJS_CNK_OBJECT iron_gate_2p_miu_chunk_models_object_08 = {
#include "assets/stg58D/iron_gate_2p_miu_chunk_models_object_08.inc"
    iron_gate_2p_miu_chunk_models_object_08_fields_0(&iron_gate_2p_miu_chunk_models_08_model, NULL, &iron_gate_2p_miu_chunk_models_object_07)
};

Sint16 iron_gate_2p_miu_chunk_models_09_model_polygons[26] = {
ASSET_iron_gate_2p_miu_chunk_models_09_model_polygons
};

CnkNormalStream4 iron_gate_2p_miu_chunk_models_09_vertices = {
ASSET_iron_gate_2p_miu_chunk_models_09_vertices
};

NJS_CNK_MODEL iron_gate_2p_miu_chunk_models_09_model = {
#include "assets/stg58D/iron_gate_2p_miu_chunk_models_09_model.inc"
    iron_gate_2p_miu_chunk_models_09_model_fields_0((Sint32*)&iron_gate_2p_miu_chunk_models_09_vertices, iron_gate_2p_miu_chunk_models_09_model_polygons)
};

NJS_CNK_OBJECT iron_gate_2p_miu_chunk_models_object_09 = {
#include "assets/stg58D/iron_gate_2p_miu_chunk_models_object_09.inc"
    iron_gate_2p_miu_chunk_models_object_09_fields_0(&iron_gate_2p_miu_chunk_models_09_model, NULL, &iron_gate_2p_miu_chunk_models_object_08)
};

Sint16 iron_gate_2p_miu_chunk_models_10_model_polygons[950] = {
ASSET_iron_gate_2p_miu_chunk_models_10_model_polygons
};

CnkNormalStream100 iron_gate_2p_miu_chunk_models_10_vertices = {
ASSET_iron_gate_2p_miu_chunk_models_10_vertices
};

NJS_CNK_MODEL iron_gate_2p_miu_chunk_models_10_model = {
#include "assets/stg58D/iron_gate_2p_miu_chunk_models_10_model.inc"
    iron_gate_2p_miu_chunk_models_10_model_fields_0((Sint32*)&iron_gate_2p_miu_chunk_models_10_vertices, iron_gate_2p_miu_chunk_models_10_model_polygons)
};

NJS_CNK_OBJECT iron_gate_2p_miu_chunk_models_object_10 = {
#include "assets/stg58D/iron_gate_2p_miu_chunk_models_object_10.inc"
    iron_gate_2p_miu_chunk_models_object_10_fields_0(&iron_gate_2p_miu_chunk_models_10_model, &iron_gate_2p_miu_chunk_models_object_09, NULL)
};

#include "assets/stg58D/retracting_panel_reso.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/c_colli/ccl_info.h"

typedef struct RETRACT_PAIR {
    NJS_CNK_OBJECT *piece;
    NJS_CNK_OBJECT *indicator;
} RETRACT_PAIR;
size_assert(RETRACT_PAIR, 8);

extern NJS_CNK_OBJECT iron_gate_2p_miu_chunk_models_object_01;
extern NJS_CNK_OBJECT iron_gate_2p_miu_chunk_models_object_08;
extern NJS_CNK_OBJECT iron_gate_2p_miu_chunk_models_object_04;
extern NJS_CNK_OBJECT iron_gate_2p_miu_chunk_models_object_06;
extern NJS_CNK_OBJECT iron_gate_2p_miu_chunk_models_object_03;
extern NJS_CNK_OBJECT iron_gate_2p_miu_chunk_models_object_07;
extern NJS_CNK_OBJECT iron_gate_2p_miu_chunk_models_object_02;
extern NJS_CNK_OBJECT iron_gate_2p_miu_chunk_models_object_05;

RETRACT_PAIR stg58_shelt_hdisplay_pointer_table[4] = {
    { &iron_gate_2p_miu_chunk_models_object_01, &iron_gate_2p_miu_chunk_models_object_08 },
    { &iron_gate_2p_miu_chunk_models_object_04, &iron_gate_2p_miu_chunk_models_object_06 },
    { &iron_gate_2p_miu_chunk_models_object_03, &iron_gate_2p_miu_chunk_models_object_07 },
    { &iron_gate_2p_miu_chunk_models_object_02, &iron_gate_2p_miu_chunk_models_object_05 },
};

extern NJS_TEXLIST iron_gate_2p_miu_chunk_models_texture_list;
extern NJS_TEXLIST iron_gate_2p_vertex_models_texture_list_02;
extern NJS_TEXLIST iron_gate_2p_spring_particle_texture_names_texture_list;
extern NJS_TEXLIST iron_gate_2p_miu_chunk_scene_texture_list;

NJS_TEXLIST *iron_gate_2p_retracting_panel_texture_list_table[5] = {
#include "assets/stg58D/iron_gate_2p_retracting_panel_texture_list_table.inc"
    iron_gate_2p_retracting_panel_texture_list_table_fields_0(&iron_gate_2p_miu_chunk_models_texture_list, &iron_gate_2p_vertex_models_texture_list_02, &iron_gate_2p_spring_particle_texture_names_texture_list, &iron_gate_2p_miu_chunk_scene_texture_list),
};

CCL_INFO iron_gate_2p_retracting_panel_collision_shapes_01[5] = {
ASSET_iron_gate_2p_retracting_panel_collision_shapes_01
};

Uint32 iron_gate_retracting_panel_resources_unsigned_words_1 =
ASSET_lbl_58_data_10B14
;
Uint32 iron_gate_retracting_panel_resources_unsigned_words_2 =
ASSET_lbl_58_data_10B18
;
Uint32 iron_gate_retracting_panel_resources_unsigned_words_3 =
ASSET_lbl_58_data_10B1C
;

CCL_INFO iron_gate_2p_retracting_panel_collision_shapes_02[1] = {
ASSET_iron_gate_2p_retracting_panel_collision_shapes_02
};

char iron_gate_2p_retracting_panel_miu128_ig001_name[13] __attribute__((aligned(4))) = "miu128_ig001";

#include "assets/stg58D/vertex_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
size_assert(CnkNormalStream10,252);
size_assert(CnkNormalStream100,2412);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[20];
    Uint32 end;
} CnkNormalStream20;
size_assert(CnkNormalStream20,492);
size_assert(CnkNormalStream4,108);
extern char iron_gate_2p_vertex_models_miu128_ig003_name[13];
extern char iron_gate_2p_vertex_models_miu128_ig004_name[13];
extern char iron_gate_2p_vertex_models_miu64_ig001_name[12];
extern char iron_gate_2p_vertex_models_miu64_ig009_name[12];
extern char iron_gate_2p_vertex_models_miu64_ig011_name[12];
extern char iron_gate_2p_vertex_models_miu64_ig012_name[12];
extern char iron_gate_2p_vertex_models_miu64_ig013_name[12];
extern char iron_gate_2p_vertex_models_miu128_ig005_name[13];
extern char iron_gate_2p_vertex_models_miu128_ig006_name[13];
extern char iron_gate_2p_vertex_models_miu128_ig007_name[13];
extern char iron_gate_2p_vertex_models_miu128_ig008_name[13];
extern NJS_TEXNAME iron_gate_2p_vertex_models_01_texture_names[13];
extern NJS_TEXLIST iron_gate_2p_vertex_models_texture_list_01;
extern Sint16 iron_gate_2p_vertex_models_01_model_polygons[25];
extern CnkNormalStream4 iron_gate_2p_vertex_models_01_vertices;
extern NJS_CNK_MODEL iron_gate_2p_vertex_models_01_model;
extern NJS_CNK_OBJECT iron_gate_2p_vertex_models_object_01;
extern Sint16 iron_gate_2p_vertex_models_02_model_polygons[25];
extern CnkNormalStream4 iron_gate_2p_vertex_models_02_vertices;
extern NJS_CNK_MODEL iron_gate_2p_vertex_models_02_model;
extern NJS_CNK_OBJECT iron_gate_2p_vertex_models_object_02;
extern Sint16 iron_gate_2p_vertex_models_03_model_polygons[25];
extern CnkNormalStream4 iron_gate_2p_vertex_models_03_vertices;
extern NJS_CNK_MODEL iron_gate_2p_vertex_models_03_model;
extern NJS_CNK_OBJECT iron_gate_2p_vertex_models_object_03;
extern Sint16 iron_gate_2p_vertex_models_04_model_polygons[25];
extern CnkNormalStream4 iron_gate_2p_vertex_models_04_vertices;
extern NJS_CNK_MODEL iron_gate_2p_vertex_models_04_model;
extern NJS_CNK_OBJECT iron_gate_2p_vertex_models_object_04;
extern Sint16 iron_gate_2p_vertex_models_05_model_polygons[25];
extern CnkNormalStream4 iron_gate_2p_vertex_models_05_vertices;
extern NJS_CNK_MODEL iron_gate_2p_vertex_models_05_model;
extern NJS_CNK_OBJECT iron_gate_2p_vertex_models_object_05;
extern Sint16 iron_gate_2p_vertex_models_06_model_polygons[51];
extern CnkNormalStream10 iron_gate_2p_vertex_models_06_vertices;
extern NJS_CNK_MODEL iron_gate_2p_vertex_models_06_model;
extern NJS_CNK_OBJECT iron_gate_2p_vertex_models_object_06;
extern Sint16 iron_gate_2p_vertex_models_07_model_polygons[51];
extern CnkNormalStream10 iron_gate_2p_vertex_models_07_vertices;
extern NJS_CNK_MODEL iron_gate_2p_vertex_models_07_model;
extern NJS_CNK_OBJECT iron_gate_2p_vertex_models_object_07;
extern Sint16 iron_gate_2p_vertex_models_08_model_polygons[51];
extern CnkNormalStream10 iron_gate_2p_vertex_models_08_vertices;
extern NJS_CNK_MODEL iron_gate_2p_vertex_models_08_model;
extern NJS_CNK_OBJECT iron_gate_2p_vertex_models_object_08;
extern Sint16 iron_gate_2p_vertex_models_09_model_polygons[51];
extern CnkNormalStream10 iron_gate_2p_vertex_models_09_vertices;
extern NJS_CNK_MODEL iron_gate_2p_vertex_models_09_model;
extern NJS_CNK_OBJECT iron_gate_2p_vertex_models_object_09;
extern Sint16 iron_gate_2p_vertex_models_10_model_polygons[949];
extern CnkNormalStream100 iron_gate_2p_vertex_models_10_vertices;
extern NJS_CNK_MODEL iron_gate_2p_vertex_models_10_model;
extern NJS_CNK_OBJECT iron_gate_2p_vertex_models_object_10;
extern char iron_gate_2p_vertex_models_miu64_ig014_name[12];
extern char iron_gate_2p_vertex_models_pr32_1_name[7];
extern NJS_TEXNAME iron_gate_2p_vertex_models_02_texture_names[2];
extern NJS_TEXLIST iron_gate_2p_vertex_models_texture_list_02;
extern Sint16 iron_gate_2p_vertex_models_11_model_polygons[177];
extern CnkNormalStream20 iron_gate_2p_vertex_models_11_vertices;
extern NJS_CNK_MODEL iron_gate_2p_vertex_models_11_model;
extern NJS_CNK_OBJECT iron_gate_2p_vertex_models_object_11;
extern char iron_gate_2p_retracting_panel_miu128_ig001_name[13];

char iron_gate_2p_vertex_models_miu128_ig003_name[13] __attribute__((aligned(4))) = "miu128_ig003";

char iron_gate_2p_vertex_models_miu128_ig004_name[13] __attribute__((aligned(4))) = "miu128_ig004";

char iron_gate_2p_vertex_models_miu64_ig001_name[12] __attribute__((aligned(4))) = "miu64_ig001";

char iron_gate_2p_vertex_models_miu64_ig009_name[12] __attribute__((aligned(4))) = "miu64_ig009";

char iron_gate_2p_vertex_models_miu64_ig011_name[12] __attribute__((aligned(4))) = "miu64_ig011";

char iron_gate_2p_vertex_models_miu64_ig012_name[12] __attribute__((aligned(4))) = "miu64_ig012";

char iron_gate_2p_vertex_models_miu64_ig013_name[12] __attribute__((aligned(4))) = "miu64_ig013";

char iron_gate_2p_vertex_models_miu128_ig005_name[13] __attribute__((aligned(4))) = "miu128_ig005";

char iron_gate_2p_vertex_models_miu128_ig006_name[13] __attribute__((aligned(4))) = "miu128_ig006";

char iron_gate_2p_vertex_models_miu128_ig007_name[13] __attribute__((aligned(4))) = "miu128_ig007";

char iron_gate_2p_vertex_models_miu128_ig008_name[13] __attribute__((aligned(4))) = "miu128_ig008";

NJS_TEXNAME iron_gate_2p_vertex_models_01_texture_names[13] = {
#include "assets/stg58D/iron_gate_2p_vertex_models_01_texture_names.inc"
    { iron_gate_2p_vertex_models_01_texture_names_fields_0(iron_gate_2p_retracting_panel_miu128_ig001_name) },
    { iron_gate_2p_vertex_models_01_texture_names_fields_1(iron_gate_2p_vertex_models_miu128_ig003_name) },
    { iron_gate_2p_vertex_models_01_texture_names_fields_2(iron_gate_2p_vertex_models_miu128_ig004_name) },
    { iron_gate_2p_vertex_models_01_texture_names_fields_3(iron_gate_2p_vertex_models_miu64_ig001_name) },
    { iron_gate_2p_vertex_models_01_texture_names_fields_4(iron_gate_2p_vertex_models_miu64_ig009_name) },
    { iron_gate_2p_vertex_models_01_texture_names_fields_5(iron_gate_2p_vertex_models_miu64_ig011_name) },
    { iron_gate_2p_vertex_models_01_texture_names_fields_6(iron_gate_2p_vertex_models_miu64_ig012_name) },
    { iron_gate_2p_vertex_models_01_texture_names_fields_7(iron_gate_2p_vertex_models_miu64_ig013_name) },
    { iron_gate_2p_vertex_models_01_texture_names_fields_8(iron_gate_2p_vertex_models_miu128_ig004_name) },
    { iron_gate_2p_vertex_models_01_texture_names_fields_9(iron_gate_2p_vertex_models_miu128_ig005_name) },
    { iron_gate_2p_vertex_models_01_texture_names_fields_10(iron_gate_2p_vertex_models_miu128_ig006_name) },
    { iron_gate_2p_vertex_models_01_texture_names_fields_11(iron_gate_2p_vertex_models_miu128_ig007_name) },
    { iron_gate_2p_vertex_models_01_texture_names_fields_12(iron_gate_2p_vertex_models_miu128_ig008_name) },
};

NJS_TEXLIST iron_gate_2p_vertex_models_texture_list_01 = {
#include "assets/stg58D/iron_gate_2p_vertex_models_texture_list_01.inc"
    iron_gate_2p_vertex_models_texture_list_01_fields_0(iron_gate_2p_vertex_models_01_texture_names)
};

Sint16 iron_gate_2p_vertex_models_01_model_polygons[25] = {
ASSET_iron_gate_2p_vertex_models_01_model_polygons
};

CnkNormalStream4 iron_gate_2p_vertex_models_01_vertices = {
ASSET_iron_gate_2p_vertex_models_01_vertices
};

NJS_CNK_MODEL iron_gate_2p_vertex_models_01_model = {
#include "assets/stg58D/iron_gate_2p_vertex_models_01_model.inc"
    iron_gate_2p_vertex_models_01_model_fields_0((Sint32*)&iron_gate_2p_vertex_models_01_vertices, iron_gate_2p_vertex_models_01_model_polygons)
};

NJS_CNK_OBJECT iron_gate_2p_vertex_models_object_01 = {
#include "assets/stg58D/iron_gate_2p_vertex_models_object_01.inc"
    iron_gate_2p_vertex_models_object_01_fields_0(&iron_gate_2p_vertex_models_01_model, NULL, NULL)
};

Sint16 iron_gate_2p_vertex_models_02_model_polygons[25] = {
ASSET_iron_gate_2p_vertex_models_02_model_polygons
};

CnkNormalStream4 iron_gate_2p_vertex_models_02_vertices = {
ASSET_iron_gate_2p_vertex_models_02_vertices
};

NJS_CNK_MODEL iron_gate_2p_vertex_models_02_model = {
#include "assets/stg58D/iron_gate_2p_vertex_models_02_model.inc"
    iron_gate_2p_vertex_models_02_model_fields_0((Sint32*)&iron_gate_2p_vertex_models_02_vertices, iron_gate_2p_vertex_models_02_model_polygons)
};

NJS_CNK_OBJECT iron_gate_2p_vertex_models_object_02 = {
#include "assets/stg58D/iron_gate_2p_vertex_models_object_02.inc"
    iron_gate_2p_vertex_models_object_02_fields_0(&iron_gate_2p_vertex_models_02_model, NULL, &iron_gate_2p_vertex_models_object_01)
};

Sint16 iron_gate_2p_vertex_models_03_model_polygons[25] = {
ASSET_iron_gate_2p_vertex_models_03_model_polygons
};

CnkNormalStream4 iron_gate_2p_vertex_models_03_vertices = {
ASSET_iron_gate_2p_vertex_models_03_vertices
};

NJS_CNK_MODEL iron_gate_2p_vertex_models_03_model = {
#include "assets/stg58D/iron_gate_2p_vertex_models_03_model.inc"
    iron_gate_2p_vertex_models_03_model_fields_0((Sint32*)&iron_gate_2p_vertex_models_03_vertices, iron_gate_2p_vertex_models_03_model_polygons)
};

NJS_CNK_OBJECT iron_gate_2p_vertex_models_object_03 = {
#include "assets/stg58D/iron_gate_2p_vertex_models_object_03.inc"
    iron_gate_2p_vertex_models_object_03_fields_0(&iron_gate_2p_vertex_models_03_model, NULL, &iron_gate_2p_vertex_models_object_02)
};

Sint16 iron_gate_2p_vertex_models_04_model_polygons[25] = {
ASSET_iron_gate_2p_vertex_models_04_model_polygons
};

CnkNormalStream4 iron_gate_2p_vertex_models_04_vertices = {
ASSET_iron_gate_2p_vertex_models_04_vertices
};

NJS_CNK_MODEL iron_gate_2p_vertex_models_04_model = {
#include "assets/stg58D/iron_gate_2p_vertex_models_04_model.inc"
    iron_gate_2p_vertex_models_04_model_fields_0((Sint32*)&iron_gate_2p_vertex_models_04_vertices, iron_gate_2p_vertex_models_04_model_polygons)
};

NJS_CNK_OBJECT iron_gate_2p_vertex_models_object_04 = {
#include "assets/stg58D/iron_gate_2p_vertex_models_object_04.inc"
    iron_gate_2p_vertex_models_object_04_fields_0(&iron_gate_2p_vertex_models_04_model, NULL, &iron_gate_2p_vertex_models_object_03)
};

Sint16 iron_gate_2p_vertex_models_05_model_polygons[25] = {
ASSET_iron_gate_2p_vertex_models_05_model_polygons
};

CnkNormalStream4 iron_gate_2p_vertex_models_05_vertices = {
ASSET_iron_gate_2p_vertex_models_05_vertices
};

NJS_CNK_MODEL iron_gate_2p_vertex_models_05_model = {
#include "assets/stg58D/iron_gate_2p_vertex_models_05_model.inc"
    iron_gate_2p_vertex_models_05_model_fields_0((Sint32*)&iron_gate_2p_vertex_models_05_vertices, iron_gate_2p_vertex_models_05_model_polygons)
};

NJS_CNK_OBJECT iron_gate_2p_vertex_models_object_05 = {
#include "assets/stg58D/iron_gate_2p_vertex_models_object_05.inc"
    iron_gate_2p_vertex_models_object_05_fields_0(&iron_gate_2p_vertex_models_05_model, NULL, &iron_gate_2p_vertex_models_object_04)
};

Sint16 iron_gate_2p_vertex_models_06_model_polygons[51] = {
ASSET_iron_gate_2p_vertex_models_06_model_polygons
};

CnkNormalStream10 iron_gate_2p_vertex_models_06_vertices = {
ASSET_iron_gate_2p_vertex_models_06_vertices
};

NJS_CNK_MODEL iron_gate_2p_vertex_models_06_model = {
#include "assets/stg58D/iron_gate_2p_vertex_models_06_model.inc"
    iron_gate_2p_vertex_models_06_model_fields_0((Sint32*)&iron_gate_2p_vertex_models_06_vertices, iron_gate_2p_vertex_models_06_model_polygons)
};

NJS_CNK_OBJECT iron_gate_2p_vertex_models_object_06 = {
#include "assets/stg58D/iron_gate_2p_vertex_models_object_06.inc"
    iron_gate_2p_vertex_models_object_06_fields_0(&iron_gate_2p_vertex_models_06_model, NULL, &iron_gate_2p_vertex_models_object_05)
};

Sint16 iron_gate_2p_vertex_models_07_model_polygons[51] = {
ASSET_iron_gate_2p_vertex_models_07_model_polygons
};

CnkNormalStream10 iron_gate_2p_vertex_models_07_vertices = {
ASSET_iron_gate_2p_vertex_models_07_vertices
};

NJS_CNK_MODEL iron_gate_2p_vertex_models_07_model = {
#include "assets/stg58D/iron_gate_2p_vertex_models_07_model.inc"
    iron_gate_2p_vertex_models_07_model_fields_0((Sint32*)&iron_gate_2p_vertex_models_07_vertices, iron_gate_2p_vertex_models_07_model_polygons)
};

NJS_CNK_OBJECT iron_gate_2p_vertex_models_object_07 = {
#include "assets/stg58D/iron_gate_2p_vertex_models_object_07.inc"
    iron_gate_2p_vertex_models_object_07_fields_0(&iron_gate_2p_vertex_models_07_model, NULL, &iron_gate_2p_vertex_models_object_06)
};

Sint16 iron_gate_2p_vertex_models_08_model_polygons[51] = {
ASSET_iron_gate_2p_vertex_models_08_model_polygons
};

CnkNormalStream10 iron_gate_2p_vertex_models_08_vertices = {
ASSET_iron_gate_2p_vertex_models_08_vertices
};

NJS_CNK_MODEL iron_gate_2p_vertex_models_08_model = {
#include "assets/stg58D/iron_gate_2p_vertex_models_08_model.inc"
    iron_gate_2p_vertex_models_08_model_fields_0((Sint32*)&iron_gate_2p_vertex_models_08_vertices, iron_gate_2p_vertex_models_08_model_polygons)
};

NJS_CNK_OBJECT iron_gate_2p_vertex_models_object_08 = {
#include "assets/stg58D/iron_gate_2p_vertex_models_object_08.inc"
    iron_gate_2p_vertex_models_object_08_fields_0(&iron_gate_2p_vertex_models_08_model, NULL, &iron_gate_2p_vertex_models_object_07)
};

Sint16 iron_gate_2p_vertex_models_09_model_polygons[51] = {
ASSET_iron_gate_2p_vertex_models_09_model_polygons
};

CnkNormalStream10 iron_gate_2p_vertex_models_09_vertices = {
ASSET_iron_gate_2p_vertex_models_09_vertices
};

NJS_CNK_MODEL iron_gate_2p_vertex_models_09_model = {
#include "assets/stg58D/iron_gate_2p_vertex_models_09_model.inc"
    iron_gate_2p_vertex_models_09_model_fields_0((Sint32*)&iron_gate_2p_vertex_models_09_vertices, iron_gate_2p_vertex_models_09_model_polygons)
};

NJS_CNK_OBJECT iron_gate_2p_vertex_models_object_09 = {
#include "assets/stg58D/iron_gate_2p_vertex_models_object_09.inc"
    iron_gate_2p_vertex_models_object_09_fields_0(&iron_gate_2p_vertex_models_09_model, NULL, &iron_gate_2p_vertex_models_object_08)
};

Sint16 iron_gate_2p_vertex_models_10_model_polygons[949] = {
ASSET_iron_gate_2p_vertex_models_10_model_polygons
};

CnkNormalStream100 iron_gate_2p_vertex_models_10_vertices = {
ASSET_iron_gate_2p_vertex_models_10_vertices
};

NJS_CNK_MODEL iron_gate_2p_vertex_models_10_model = {
#include "assets/stg58D/iron_gate_2p_vertex_models_10_model.inc"
    iron_gate_2p_vertex_models_10_model_fields_0((Sint32*)&iron_gate_2p_vertex_models_10_vertices, iron_gate_2p_vertex_models_10_model_polygons)
};

NJS_CNK_OBJECT iron_gate_2p_vertex_models_object_10 = {
#include "assets/stg58D/iron_gate_2p_vertex_models_object_10.inc"
    iron_gate_2p_vertex_models_object_10_fields_0(&iron_gate_2p_vertex_models_10_model, &iron_gate_2p_vertex_models_object_09, NULL)
};

char iron_gate_2p_vertex_models_miu64_ig014_name[12] __attribute__((aligned(4))) = "miu64_ig014";

char iron_gate_2p_vertex_models_pr32_1_name[7] __attribute__((aligned(4))) = "pr32_1";

NJS_TEXNAME iron_gate_2p_vertex_models_02_texture_names[2] = {
#include "assets/stg58D/iron_gate_2p_vertex_models_02_texture_names.inc"
    { iron_gate_2p_vertex_models_02_texture_names_fields_0(iron_gate_2p_vertex_models_miu64_ig014_name) },
    { iron_gate_2p_vertex_models_02_texture_names_fields_1(iron_gate_2p_vertex_models_pr32_1_name) },
};

NJS_TEXLIST iron_gate_2p_vertex_models_texture_list_02 = {
#include "assets/stg58D/iron_gate_2p_vertex_models_texture_list_02.inc"
    iron_gate_2p_vertex_models_texture_list_02_fields_0(iron_gate_2p_vertex_models_02_texture_names)
};

Sint16 iron_gate_2p_vertex_models_11_model_polygons[177] = {
ASSET_iron_gate_2p_vertex_models_11_model_polygons
};

CnkNormalStream20 iron_gate_2p_vertex_models_11_vertices = {
ASSET_iron_gate_2p_vertex_models_11_vertices
};

NJS_CNK_MODEL iron_gate_2p_vertex_models_11_model = {
#include "assets/stg58D/iron_gate_2p_vertex_models_11_model.inc"
    iron_gate_2p_vertex_models_11_model_fields_0((Sint32*)&iron_gate_2p_vertex_models_11_vertices, iron_gate_2p_vertex_models_11_model_polygons)
};

NJS_CNK_OBJECT iron_gate_2p_vertex_models_object_11 = {
#include "assets/stg58D/iron_gate_2p_vertex_models_object_11.inc"
    iron_gate_2p_vertex_models_object_11_fields_0(&iron_gate_2p_vertex_models_11_model, NULL, NULL)
};

#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/c_colli/ccl_info.h"

size_assert(RETRACT_PAIR, 8);

extern NJS_CNK_OBJECT iron_gate_2p_vertex_models_object_09;
extern NJS_CNK_OBJECT iron_gate_2p_vertex_models_object_02;
extern NJS_CNK_OBJECT iron_gate_2p_vertex_models_object_07;
extern NJS_CNK_OBJECT iron_gate_2p_vertex_models_object_04;
extern NJS_CNK_OBJECT iron_gate_2p_vertex_models_object_06;
extern NJS_CNK_OBJECT iron_gate_2p_vertex_models_object_03;
extern NJS_CNK_OBJECT iron_gate_2p_vertex_models_object_08;
extern NJS_CNK_OBJECT iron_gate_2p_vertex_models_object_05;

RETRACT_PAIR stg58_shelt_vdisplay_pointer_table[4] = {
    { &iron_gate_2p_vertex_models_object_09, &iron_gate_2p_vertex_models_object_02 },
    { &iron_gate_2p_vertex_models_object_07, &iron_gate_2p_vertex_models_object_04 },
    { &iron_gate_2p_vertex_models_object_06, &iron_gate_2p_vertex_models_object_03 },
    { &iron_gate_2p_vertex_models_object_08, &iron_gate_2p_vertex_models_object_05 },
};

extern NJS_TEXLIST iron_gate_2p_vertex_models_texture_list_01;
extern NJS_TEXLIST iron_gate_2p_vertex_models_texture_list_02;
extern NJS_TEXLIST iron_gate_2p_spring_particle_texture_names_texture_list;
extern NJS_TEXLIST iron_gate_2p_miu_chunk_scene_texture_list;

NJS_TEXLIST *iron_gate_2p_vertex_models_texture_list_table[5] = {
#include "assets/stg58D/iron_gate_2p_vertex_models_texture_list_table.inc"
    iron_gate_2p_vertex_models_texture_list_table_fields_0(&iron_gate_2p_vertex_models_texture_list_01, &iron_gate_2p_vertex_models_texture_list_02, &iron_gate_2p_spring_particle_texture_names_texture_list, &iron_gate_2p_miu_chunk_scene_texture_list),
};

CCL_INFO iron_gate_2p_vertex_models_collision_shapes_01[5] = {
ASSET_iron_gate_2p_vertex_models_collision_shapes_01
};

Uint32 iron_gate_scenery_collision_shapes_unsigned_words_1 =
ASSET_lbl_58_data_12E40
;
Uint32 iron_gate_scenery_collision_shapes_unsigned_words_2 =
ASSET_lbl_58_data_12E44
;
Uint32 iron_gate_scenery_collision_shapes_unsigned_words_3 =
ASSET_lbl_58_data_12E48
;

CCL_INFO iron_gate_2p_vertex_models_collision_shapes_02[1] = {
ASSET_iron_gate_2p_vertex_models_collision_shapes_02
};

char StageFlagManagerName[12] __attribute__((aligned(4))) = "ShutManTask";

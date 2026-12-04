#include "assets/stg11D/object_meshes.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[10];
    Uint32 end;
} CnkNormalStream10;
size_assert(CnkNormalStream10,252);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[100];
    Uint32 end;
} CnkNormalStream100;
size_assert(CnkNormalStream100,2412);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[20];
    Uint32 end;
} CnkNormalStream20;
size_assert(CnkNormalStream20,492);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[4];
    Uint32 end;
} CnkNormalStream4;
size_assert(CnkNormalStream4,108);
extern char iron_gate_miu128_ig003_label_4[13];
extern char iron_gate_miu128_ig004_label_2[13];
extern char iron_gate_miu64_ig001_label_4[12];
extern char iron_gate_miu64_ig009_label_3[12];
extern char iron_gate_miu64_ig011_label_3[12];
extern char iron_gate_miu64_ig012_label_3[12];
extern char iron_gate_miu64_ig013_label_3[12];
extern char iron_gate_miu128_ig005_label_2[13];
extern char iron_gate_miu128_ig006_label_2[13];
extern char iron_gate_miu128_ig007_label_2[13];
extern char iron_gate_miu128_ig008_label_2[13];
extern NJS_TEXNAME iron_gate_object_meshes_texture_list_names[13];
extern NJS_TEXLIST iron_gate_object_meshes_texture_list;
extern Sint16 iron_gate_object_meshes_chunk_object_1_model_polygon_list[25];
extern CnkNormalStream4 iron_gate_object_meshes_vertex_list_1;
extern NJS_CNK_MODEL iron_gate_object_meshes_chunk_object_1_model;
extern NJS_CNK_OBJECT iron_gate_object_meshes_chunk_object_1;
extern Sint16 iron_gate_object_meshes_chunk_object_2_model_polygon_list[25];
extern CnkNormalStream4 iron_gate_object_meshes_vertex_list_2;
extern NJS_CNK_MODEL iron_gate_object_meshes_chunk_object_2_model;
extern NJS_CNK_OBJECT iron_gate_object_meshes_chunk_object_2;
extern Sint16 iron_gate_object_meshes_chunk_object_3_model_polygon_list[25];
extern CnkNormalStream4 iron_gate_object_meshes_vertex_list_3;
extern NJS_CNK_MODEL iron_gate_object_meshes_chunk_object_3_model;
extern NJS_CNK_OBJECT iron_gate_object_meshes_chunk_object_3;
extern Sint16 iron_gate_object_meshes_chunk_object_4_model_polygon_list[25];
extern CnkNormalStream4 iron_gate_object_meshes_vertex_list_4;
extern NJS_CNK_MODEL iron_gate_object_meshes_chunk_object_4_model;
extern NJS_CNK_OBJECT iron_gate_object_meshes_chunk_object_4;
extern Sint16 iron_gate_object_meshes_chunk_object_5_model_polygon_list[25];
extern CnkNormalStream4 iron_gate_object_meshes_vertex_list_5;
extern NJS_CNK_MODEL iron_gate_object_meshes_chunk_object_5_model;
extern NJS_CNK_OBJECT iron_gate_object_meshes_chunk_object_5;
extern Sint16 iron_gate_object_meshes_chunk_object_6_model_polygon_list[51];
extern CnkNormalStream10 iron_gate_object_meshes_vertex_list_6;
extern NJS_CNK_MODEL iron_gate_object_meshes_chunk_object_6_model;
extern NJS_CNK_OBJECT iron_gate_object_meshes_chunk_object_6;
extern Sint16 iron_gate_object_meshes_chunk_object_7_model_polygon_list[51];
extern CnkNormalStream10 iron_gate_object_meshes_vertex_list_7;
extern NJS_CNK_MODEL iron_gate_object_meshes_chunk_object_7_model;
extern NJS_CNK_OBJECT iron_gate_object_meshes_chunk_object_7;
extern Sint16 iron_gate_object_meshes_chunk_object_8_model_polygon_list[51];
extern CnkNormalStream10 iron_gate_object_meshes_vertex_list_8;
extern NJS_CNK_MODEL iron_gate_object_meshes_chunk_object_8_model;
extern NJS_CNK_OBJECT iron_gate_object_meshes_chunk_object_8;
extern Sint16 iron_gate_object_meshes_chunk_object_9_model_polygon_list[51];
extern CnkNormalStream10 iron_gate_object_meshes_vertex_list_9;
extern NJS_CNK_MODEL iron_gate_object_meshes_chunk_object_9_model;
extern NJS_CNK_OBJECT iron_gate_object_meshes_chunk_object_9;
extern Sint16 iron_gate_object_meshes_chunk_object_10_model_polygon_list[949];
extern CnkNormalStream100 iron_gate_object_meshes_vertex_list_10;
extern NJS_CNK_MODEL iron_gate_object_meshes_chunk_object_10_model;
extern NJS_CNK_OBJECT iron_gate_object_meshes_chunk_object_10;
extern char iron_gate_miu64_ig014_label_2[12];
extern char iron_gate_pr32_1_label_3[7];
extern NJS_TEXNAME iron_gate_object_meshes_texture_names_2[2];
extern NJS_TEXLIST GateFrameTextures;
extern Sint16 iron_gate_object_meshes_chunk_model_11_polygon_list[177];
extern CnkNormalStream20 iron_gate_object_meshes_vertex_list_11;
extern NJS_CNK_MODEL iron_gate_object_meshes_chunk_model_11;
extern NJS_CNK_OBJECT GateFrameObject;
extern char iron_gate_miu128_ig001_label_3[13];

char iron_gate_miu128_ig003_label_4[13] __attribute__((aligned(4))) = "miu128_ig003";

char iron_gate_miu128_ig004_label_2[13] __attribute__((aligned(4))) = "miu128_ig004";

char iron_gate_miu64_ig001_label_4[12] __attribute__((aligned(4))) = "miu64_ig001";

char iron_gate_miu64_ig009_label_3[12] __attribute__((aligned(4))) = "miu64_ig009";

char iron_gate_miu64_ig011_label_3[12] __attribute__((aligned(4))) = "miu64_ig011";

char iron_gate_miu64_ig012_label_3[12] __attribute__((aligned(4))) = "miu64_ig012";

char iron_gate_miu64_ig013_label_3[12] __attribute__((aligned(4))) = "miu64_ig013";

char iron_gate_miu128_ig005_label_2[13] __attribute__((aligned(4))) = "miu128_ig005";

char iron_gate_miu128_ig006_label_2[13] __attribute__((aligned(4))) = "miu128_ig006";

char iron_gate_miu128_ig007_label_2[13] __attribute__((aligned(4))) = "miu128_ig007";

char iron_gate_miu128_ig008_label_2[13] __attribute__((aligned(4))) = "miu128_ig008";

NJS_TEXNAME iron_gate_object_meshes_texture_list_names[13] = {
#include "assets/stg11D/iron_gate_object_meshes_texture_list_names.inc"
    { iron_gate_object_meshes_texture_list_names_fields_0(iron_gate_miu128_ig001_label_3) },
    { iron_gate_object_meshes_texture_list_names_fields_1(iron_gate_miu128_ig003_label_4) },
    { iron_gate_object_meshes_texture_list_names_fields_2(iron_gate_miu128_ig004_label_2) },
    { iron_gate_object_meshes_texture_list_names_fields_3(iron_gate_miu64_ig001_label_4) },
    { iron_gate_object_meshes_texture_list_names_fields_4(iron_gate_miu64_ig009_label_3) },
    { iron_gate_object_meshes_texture_list_names_fields_5(iron_gate_miu64_ig011_label_3) },
    { iron_gate_object_meshes_texture_list_names_fields_6(iron_gate_miu64_ig012_label_3) },
    { iron_gate_object_meshes_texture_list_names_fields_7(iron_gate_miu64_ig013_label_3) },
    { iron_gate_object_meshes_texture_list_names_fields_8(iron_gate_miu128_ig004_label_2) },
    { iron_gate_object_meshes_texture_list_names_fields_9(iron_gate_miu128_ig005_label_2) },
    { iron_gate_object_meshes_texture_list_names_fields_10(iron_gate_miu128_ig006_label_2) },
    { iron_gate_object_meshes_texture_list_names_fields_11(iron_gate_miu128_ig007_label_2) },
    { iron_gate_object_meshes_texture_list_names_fields_12(iron_gate_miu128_ig008_label_2) },
};

NJS_TEXLIST iron_gate_object_meshes_texture_list = {
#include "assets/stg11D/iron_gate_object_meshes_texture_list.inc"
    iron_gate_object_meshes_texture_list_fields_0(iron_gate_object_meshes_texture_list_names)
};

Sint16 iron_gate_object_meshes_chunk_object_1_model_polygon_list[25] = {
ASSET_iron_gate_object_meshes_chunk_object_1_model_polygon_list
};

CnkNormalStream4 iron_gate_object_meshes_vertex_list_1 = {
ASSET_iron_gate_object_meshes_vertex_list_1
};

NJS_CNK_MODEL iron_gate_object_meshes_chunk_object_1_model = {
#include "assets/stg11D/iron_gate_object_meshes_chunk_object_1_model.inc"
    iron_gate_object_meshes_chunk_object_1_model_fields_0((Sint32*)&iron_gate_object_meshes_vertex_list_1, iron_gate_object_meshes_chunk_object_1_model_polygon_list)
};

NJS_CNK_OBJECT iron_gate_object_meshes_chunk_object_1 = {
#include "assets/stg11D/iron_gate_object_meshes_chunk_object_1.inc"
    iron_gate_object_meshes_chunk_object_1_fields_0(&iron_gate_object_meshes_chunk_object_1_model, NULL, NULL)
};

Sint16 iron_gate_object_meshes_chunk_object_2_model_polygon_list[25] = {
ASSET_iron_gate_object_meshes_chunk_object_2_model_polygon_list
};

CnkNormalStream4 iron_gate_object_meshes_vertex_list_2 = {
ASSET_iron_gate_object_meshes_vertex_list_2
};

NJS_CNK_MODEL iron_gate_object_meshes_chunk_object_2_model = {
#include "assets/stg11D/iron_gate_object_meshes_chunk_object_2_model.inc"
    iron_gate_object_meshes_chunk_object_2_model_fields_0((Sint32*)&iron_gate_object_meshes_vertex_list_2, iron_gate_object_meshes_chunk_object_2_model_polygon_list)
};

NJS_CNK_OBJECT iron_gate_object_meshes_chunk_object_2 = {
#include "assets/stg11D/iron_gate_object_meshes_chunk_object_2.inc"
    iron_gate_object_meshes_chunk_object_2_fields_0(&iron_gate_object_meshes_chunk_object_2_model, NULL, &iron_gate_object_meshes_chunk_object_1)
};

Sint16 iron_gate_object_meshes_chunk_object_3_model_polygon_list[25] = {
ASSET_iron_gate_object_meshes_chunk_object_3_model_polygon_list
};

CnkNormalStream4 iron_gate_object_meshes_vertex_list_3 = {
ASSET_iron_gate_object_meshes_vertex_list_3
};

NJS_CNK_MODEL iron_gate_object_meshes_chunk_object_3_model = {
#include "assets/stg11D/iron_gate_object_meshes_chunk_object_3_model.inc"
    iron_gate_object_meshes_chunk_object_3_model_fields_0((Sint32*)&iron_gate_object_meshes_vertex_list_3, iron_gate_object_meshes_chunk_object_3_model_polygon_list)
};

NJS_CNK_OBJECT iron_gate_object_meshes_chunk_object_3 = {
#include "assets/stg11D/iron_gate_object_meshes_chunk_object_3.inc"
    iron_gate_object_meshes_chunk_object_3_fields_0(&iron_gate_object_meshes_chunk_object_3_model, NULL, &iron_gate_object_meshes_chunk_object_2)
};

Sint16 iron_gate_object_meshes_chunk_object_4_model_polygon_list[25] = {
ASSET_iron_gate_object_meshes_chunk_object_4_model_polygon_list
};

CnkNormalStream4 iron_gate_object_meshes_vertex_list_4 = {
ASSET_iron_gate_object_meshes_vertex_list_4
};

NJS_CNK_MODEL iron_gate_object_meshes_chunk_object_4_model = {
#include "assets/stg11D/iron_gate_object_meshes_chunk_object_4_model.inc"
    iron_gate_object_meshes_chunk_object_4_model_fields_0((Sint32*)&iron_gate_object_meshes_vertex_list_4, iron_gate_object_meshes_chunk_object_4_model_polygon_list)
};

NJS_CNK_OBJECT iron_gate_object_meshes_chunk_object_4 = {
#include "assets/stg11D/iron_gate_object_meshes_chunk_object_4.inc"
    iron_gate_object_meshes_chunk_object_4_fields_0(&iron_gate_object_meshes_chunk_object_4_model, NULL, &iron_gate_object_meshes_chunk_object_3)
};

Sint16 iron_gate_object_meshes_chunk_object_5_model_polygon_list[25] = {
ASSET_iron_gate_object_meshes_chunk_object_5_model_polygon_list
};

CnkNormalStream4 iron_gate_object_meshes_vertex_list_5 = {
ASSET_iron_gate_object_meshes_vertex_list_5
};

NJS_CNK_MODEL iron_gate_object_meshes_chunk_object_5_model = {
#include "assets/stg11D/iron_gate_object_meshes_chunk_object_5_model.inc"
    iron_gate_object_meshes_chunk_object_5_model_fields_0((Sint32*)&iron_gate_object_meshes_vertex_list_5, iron_gate_object_meshes_chunk_object_5_model_polygon_list)
};

NJS_CNK_OBJECT iron_gate_object_meshes_chunk_object_5 = {
#include "assets/stg11D/iron_gate_object_meshes_chunk_object_5.inc"
    iron_gate_object_meshes_chunk_object_5_fields_0(&iron_gate_object_meshes_chunk_object_5_model, NULL, &iron_gate_object_meshes_chunk_object_4)
};

Sint16 iron_gate_object_meshes_chunk_object_6_model_polygon_list[51] = {
ASSET_iron_gate_object_meshes_chunk_object_6_model_polygon_list
};

CnkNormalStream10 iron_gate_object_meshes_vertex_list_6 = {
ASSET_iron_gate_object_meshes_vertex_list_6
};

NJS_CNK_MODEL iron_gate_object_meshes_chunk_object_6_model = {
#include "assets/stg11D/iron_gate_object_meshes_chunk_object_6_model.inc"
    iron_gate_object_meshes_chunk_object_6_model_fields_0((Sint32*)&iron_gate_object_meshes_vertex_list_6, iron_gate_object_meshes_chunk_object_6_model_polygon_list)
};

NJS_CNK_OBJECT iron_gate_object_meshes_chunk_object_6 = {
#include "assets/stg11D/iron_gate_object_meshes_chunk_object_6.inc"
    iron_gate_object_meshes_chunk_object_6_fields_0(&iron_gate_object_meshes_chunk_object_6_model, NULL, &iron_gate_object_meshes_chunk_object_5)
};

Sint16 iron_gate_object_meshes_chunk_object_7_model_polygon_list[51] = {
ASSET_iron_gate_object_meshes_chunk_object_7_model_polygon_list
};

CnkNormalStream10 iron_gate_object_meshes_vertex_list_7 = {
ASSET_iron_gate_object_meshes_vertex_list_7
};

NJS_CNK_MODEL iron_gate_object_meshes_chunk_object_7_model = {
#include "assets/stg11D/iron_gate_object_meshes_chunk_object_7_model.inc"
    iron_gate_object_meshes_chunk_object_7_model_fields_0((Sint32*)&iron_gate_object_meshes_vertex_list_7, iron_gate_object_meshes_chunk_object_7_model_polygon_list)
};

NJS_CNK_OBJECT iron_gate_object_meshes_chunk_object_7 = {
#include "assets/stg11D/iron_gate_object_meshes_chunk_object_7.inc"
    iron_gate_object_meshes_chunk_object_7_fields_0(&iron_gate_object_meshes_chunk_object_7_model, NULL, &iron_gate_object_meshes_chunk_object_6)
};

Sint16 iron_gate_object_meshes_chunk_object_8_model_polygon_list[51] = {
ASSET_iron_gate_object_meshes_chunk_object_8_model_polygon_list
};

CnkNormalStream10 iron_gate_object_meshes_vertex_list_8 = {
ASSET_iron_gate_object_meshes_vertex_list_8
};

NJS_CNK_MODEL iron_gate_object_meshes_chunk_object_8_model = {
#include "assets/stg11D/iron_gate_object_meshes_chunk_object_8_model.inc"
    iron_gate_object_meshes_chunk_object_8_model_fields_0((Sint32*)&iron_gate_object_meshes_vertex_list_8, iron_gate_object_meshes_chunk_object_8_model_polygon_list)
};

NJS_CNK_OBJECT iron_gate_object_meshes_chunk_object_8 = {
#include "assets/stg11D/iron_gate_object_meshes_chunk_object_8.inc"
    iron_gate_object_meshes_chunk_object_8_fields_0(&iron_gate_object_meshes_chunk_object_8_model, NULL, &iron_gate_object_meshes_chunk_object_7)
};

Sint16 iron_gate_object_meshes_chunk_object_9_model_polygon_list[51] = {
ASSET_iron_gate_object_meshes_chunk_object_9_model_polygon_list
};

CnkNormalStream10 iron_gate_object_meshes_vertex_list_9 = {
ASSET_iron_gate_object_meshes_vertex_list_9
};

NJS_CNK_MODEL iron_gate_object_meshes_chunk_object_9_model = {
#include "assets/stg11D/iron_gate_object_meshes_chunk_object_9_model.inc"
    iron_gate_object_meshes_chunk_object_9_model_fields_0((Sint32*)&iron_gate_object_meshes_vertex_list_9, iron_gate_object_meshes_chunk_object_9_model_polygon_list)
};

NJS_CNK_OBJECT iron_gate_object_meshes_chunk_object_9 = {
#include "assets/stg11D/iron_gate_object_meshes_chunk_object_9.inc"
    iron_gate_object_meshes_chunk_object_9_fields_0(&iron_gate_object_meshes_chunk_object_9_model, NULL, &iron_gate_object_meshes_chunk_object_8)
};

Sint16 iron_gate_object_meshes_chunk_object_10_model_polygon_list[949] = {
ASSET_iron_gate_object_meshes_chunk_object_10_model_polygon_list
};

CnkNormalStream100 iron_gate_object_meshes_vertex_list_10 = {
ASSET_iron_gate_object_meshes_vertex_list_10
};

NJS_CNK_MODEL iron_gate_object_meshes_chunk_object_10_model = {
#include "assets/stg11D/iron_gate_object_meshes_chunk_object_10_model.inc"
    iron_gate_object_meshes_chunk_object_10_model_fields_0((Sint32*)&iron_gate_object_meshes_vertex_list_10, iron_gate_object_meshes_chunk_object_10_model_polygon_list)
};

NJS_CNK_OBJECT iron_gate_object_meshes_chunk_object_10 = {
#include "assets/stg11D/iron_gate_object_meshes_chunk_object_10.inc"
    iron_gate_object_meshes_chunk_object_10_fields_0(&iron_gate_object_meshes_chunk_object_10_model, &iron_gate_object_meshes_chunk_object_9, NULL)
};

char iron_gate_miu64_ig014_label_2[12] __attribute__((aligned(4))) = "miu64_ig014";

char iron_gate_pr32_1_label_3[7] __attribute__((aligned(4))) = "pr32_1";

NJS_TEXNAME iron_gate_object_meshes_texture_names_2[2] = {
#include "assets/stg11D/iron_gate_object_meshes_texture_names_2.inc"
    { iron_gate_object_meshes_texture_names_2_fields_0(iron_gate_miu64_ig014_label_2) },
    { iron_gate_object_meshes_texture_names_2_fields_1(iron_gate_pr32_1_label_3) },
};

NJS_TEXLIST GateFrameTextures = {
#include "assets/stg11D/GateFrameTextures.inc"
    GateFrameTextures_fields_0(iron_gate_object_meshes_texture_names_2)
};

Sint16 iron_gate_object_meshes_chunk_model_11_polygon_list[177] = {
ASSET_iron_gate_object_meshes_chunk_model_11_polygon_list
};

CnkNormalStream20 iron_gate_object_meshes_vertex_list_11 = {
ASSET_iron_gate_object_meshes_vertex_list_11
};

NJS_CNK_MODEL iron_gate_object_meshes_chunk_model_11 = {
#include "assets/stg11D/iron_gate_object_meshes_chunk_model_11.inc"
    iron_gate_object_meshes_chunk_model_11_fields_0((Sint32*)&iron_gate_object_meshes_vertex_list_11, iron_gate_object_meshes_chunk_model_11_polygon_list)
};

NJS_CNK_OBJECT GateFrameObject = {
#include "assets/stg11D/GateFrameObject.inc"
    GateFrameObject_fields_0(&iron_gate_object_meshes_chunk_model_11, NULL, NULL)
};

extern NJS_TEXLIST iron_gate_dust_textures_texture_list_bank;
extern NJS_TEXLIST iron_gate_explosion_textures_texture_lists;

NJS_CNK_OBJECT *iron_gate_object_meshes_chunk_objects[8] = {
    &iron_gate_object_meshes_chunk_object_9, &iron_gate_object_meshes_chunk_object_2, &iron_gate_object_meshes_chunk_object_7, &iron_gate_object_meshes_chunk_object_4,
    &iron_gate_object_meshes_chunk_object_6, &iron_gate_object_meshes_chunk_object_3, &iron_gate_object_meshes_chunk_object_8, &iron_gate_object_meshes_chunk_object_5,
};

NJS_TEXLIST *iron_gate_object_meshes_texture_lists[5] = {
#include "assets/stg11D/iron_gate_object_meshes_texture_lists.inc"
    iron_gate_object_meshes_texture_lists_fields_0(&iron_gate_object_meshes_texture_list, &GateFrameTextures, &iron_gate_dust_textures_texture_list_bank, &iron_gate_explosion_textures_texture_lists),
};

#include "assets/stg11D/object_meshes_collision.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/c_colli/ccl_info.h"

CCL_INFO iron_gate_scenery_collision_shapes_1[5] = {
ASSET_iron_gate_scenery_collision_shapes_1
};

#include "samt/sonic/c_colli/ccl_info.h"

size_assert(CCL_INFO, 48);

u32 iron_gate_scenery_collision_shapes_unsigned_words_1 =
ASSET_iron_gate_scenery_collision_shapes_unsigned_words_1
;
u32 iron_gate_scenery_collision_shapes_unsigned_words_2 =
ASSET_iron_gate_scenery_collision_shapes_unsigned_words_2
;
u32 iron_gate_scenery_collision_shapes_unsigned_words_3 =
ASSET_iron_gate_scenery_collision_shapes_unsigned_words_3
;

CCL_INFO iron_gate_scenery_collision_shapes_2[1] = {
ASSET_iron_gate_scenery_collision_shapes_2
};

char StageFlagManagerName[12] = "ShutManTask";

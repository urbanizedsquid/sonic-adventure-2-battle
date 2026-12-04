#include "assets/stg53D/ginja_scene_assets.inc"

#include "samt/core.h"
#include "samt/sonic/path.h"

PATH_TAG *cosmic_wall_2p_background_texture_names_path_pointers[1] = { NULL };

char cosmic_wall_2p_background_texture_names_earth512_2_name[11] __attribute__((aligned(4))) = "earth512_2";
char cosmic_wall_2p_background_texture_names_space256_1_name[11] __attribute__((aligned(4))) = "SPACE256_1";
char cosmic_wall_2p_background_texture_names_space32_4_name[10] __attribute__((aligned(4))) = "SPACE32_4";
char cosmic_wall_2p_background_texture_names_space32_7_name[10] __attribute__((aligned(4))) = "SPACE32_7";
char cosmic_wall_2p_background_texture_names_space64_20_name[11] __attribute__((aligned(4))) = "SPACE64_20";

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* SDK scene geometry and resource records, in original order. */
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
#define GX_INDEX111(v0,v1,v2) v0,v1,v2
#define GX_INDEX112(v0,v1,v2) v0,v1,((v2)>>8)&255,(v2)&255
#define GX_INDEX11(v0,v1) v0,v1
#define GX_INDEX221(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,v2
#define GX_INDEX222(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,((v2)>>8)&255,(v2)&255
#define GX_INDEX22(v0,v1) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255
typedef struct CnkDiffuseStream114 {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[114];
    Uint32 end;
} CnkDiffuseStream114;
size_assert(CnkDiffuseStream114, 1836);

extern char cosmic_wall_2p_ginja_scene_spacenbg128_texture_name_01[12];
extern char cosmic_wall_2p_ginja_scene_spacenbg64_texture_name_01[11];
extern char cosmic_wall_2p_ginja_y_co8_11_name[9];
extern NJS_TEXNAME cosmic_wall_2p_ginja_scene_01_texture_names[8];
extern NJS_TEXLIST cosmic_wall_2p_ginja_scene_texture_list_01;
extern char cosmic_wall_2p_ginja_scene_spacenbg64_texture_name_02[11];
extern NJS_TEXNAME cosmic_wall_2p_ginja_scene_02_texture_names[1];
extern NJS_TEXLIST cosmic_wall_2p_ginja_scene_texture_list_02;
extern Sint16 cosmic_wall_2p_ginja_scene_01_model_polygon_commands[834];
extern CnkDiffuseStream114 cosmic_wall_2p_ginja_scene_vertex_commands_01;
extern NJS_CNK_MODEL cosmic_wall_2p_ginja_scene_01_model;
extern NJS_CNK_OBJECT cosmic_wall_2p_ginja_scene_object_01;
extern char cosmic_wall_2p_ginja_scene_spacenbg128_texture_name_02[12];
extern NJS_TEXNAME cosmic_wall_2p_ginja_scene_03_texture_names[2];
extern NJS_TEXLIST cosmic_wall_2p_ginja_scene_texture_list_03;
extern Sint16 cosmic_wall_2p_ginja_scene_02_model_polygon_commands[836];
extern CnkDiffuseStream114 cosmic_wall_2p_ginja_scene_vertex_commands_02;
extern NJS_CNK_MODEL cosmic_wall_2p_ginja_scene_02_model;
extern NJS_CNK_OBJECT cosmic_wall_2p_ginja_scene_object_02;
extern NJS_TEXNAME cosmic_wall_2p_ginja_scene_04_texture_names[2];
extern NJS_TEXLIST cosmic_wall_2p_ginja_scene_texture_list_04;
extern char cosmic_wall_2p_ginja_et64_3_name[7];
extern char cosmic_wall_2p_ginja_space128_17_name[12];
extern char cosmic_wall_2p_ginja_space128_2_name[11];
extern char cosmic_wall_2p_ginja_space128_3_name[11];
extern char cosmic_wall_2p_ginja_space128_4_name[11];
extern char cosmic_wall_2p_ginja_space128_7_name[11];
extern char cosmic_wall_2p_ginja_space128_9_name[11];
extern char cosmic_wall_2p_ginja_space256_1_name[11];
extern char cosmic_wall_2p_ginja_space256_7_name[11];
extern char cosmic_wall_2p_ginja_space32_4_name[10];
extern char cosmic_wall_2p_ginja_space32_7_name[10];
extern char cosmic_wall_2p_ginja_space512_1_name[11];
extern char cosmic_wall_2p_ginja_space512_2_name[11];
extern char cosmic_wall_2p_ginja_space64_18_name[11];
extern char cosmic_wall_2p_ginja_space64_19_name[11];
extern char cosmic_wall_2p_ginja_space64_20_name[11];
extern char cosmic_wall_2p_ginja_space64_9_name[10];
extern NJS_TEXNAME cosmic_wall_2p_ginja_scene_05_texture_names[17];
extern NJS_TEXLIST cosmic_wall_2p_ginja_scene_texture_list_05;
extern NJS_POINT3 cosmic_wall_2p_ginja_scene_points_01[114];
extern Uint32 cosmic_wall_2p_ginja_scene_unsigned_words_01[114];
extern NJS_TEX cosmic_wall_2p_ginja_scene_texcoords_01[264];
extern GJS_ARRAY cosmic_wall_2p_ginja_scene_03_vertex_arrays[4];
extern GJS_MATERIAL cosmic_wall_2p_ginja_scene_ginja_materials_01[10];
extern GJS_MATERIAL cosmic_wall_2p_ginja_scene_ginja_materials_02[1];
extern GJS_MATERIAL cosmic_wall_2p_ginja_scene_ginja_materials_03[1];
extern Uint8 cosmic_wall_2p_ginja_scene_03_transparent_mesh_sets_display_list[224];
extern Uint8 cosmic_wall_2p_ginja_scene_03_transparent_mesh_sets_display_list_01[224];
extern Uint8 cosmic_wall_2p_ginja_scene_03_transparent_mesh_sets_display_list_02[576];
extern GJS_MESHSET cosmic_wall_2p_ginja_scene_03_transparent_mesh_sets[3];
extern GJS_MODEL cosmic_wall_2p_ginja_scene_03_model;
extern GJS_OBJECT cosmic_wall_2p_ginja_scene_object_03;
extern NJS_POINT3 cosmic_wall_2p_ginja_scene_points_02[114];
extern Uint32 cosmic_wall_2p_ginja_scene_unsigned_words_02[114];
extern NJS_TEX cosmic_wall_2p_ginja_scene_texcoords_02[264];
extern GJS_ARRAY cosmic_wall_2p_ginja_scene_04_vertex_arrays[4];
extern GJS_MATERIAL cosmic_wall_2p_ginja_scene_ginja_materials_04[10];
extern GJS_MATERIAL cosmic_wall_2p_ginja_scene_ginja_materials_05[1];
extern GJS_MATERIAL cosmic_wall_2p_ginja_scene_ginja_materials_06[2];
extern Uint8 cosmic_wall_2p_ginja_scene_04_opaque_mesh_sets_display_list[224];
extern Uint8 cosmic_wall_2p_ginja_scene_04_opaque_mesh_sets_display_list_01[224];
extern Uint8 cosmic_wall_2p_ginja_scene_04_opaque_mesh_sets_display_list_02[576];
extern GJS_MESHSET cosmic_wall_2p_ginja_scene_04_opaque_mesh_sets[3];
extern GJS_MODEL cosmic_wall_2p_ginja_scene_04_model;
extern GJS_OBJECT cosmic_wall_2p_ginja_scene_object_04;
extern NJS_POINT3 cosmic_wall_2p_ginja_scene_points_03[215];
extern Uint32 cosmic_wall_2p_ginja_scene_unsigned_words_03[215];
extern NJS_TEX cosmic_wall_2p_ginja_scene_texcoords_03[416];
extern GJS_ARRAY cosmic_wall_2p_ginja_scene_05_vertex_arrays[4];
extern GJS_MATERIAL cosmic_wall_2p_ginja_scene_ginja_materials_07[10];
extern Uint8 cosmic_wall_2p_ginja_scene_05_opaque_mesh_sets_display_list[1728];
extern GJS_MESHSET cosmic_wall_2p_ginja_scene_05_opaque_mesh_sets[1];
extern GJS_MATERIAL cosmic_wall_2p_ginja_scene_ginja_materials_08[10];
extern Uint8 cosmic_wall_2p_ginja_scene_05_transparent_mesh_sets_display_list[32];
extern char cosmic_wall_2p_background_texture_names_earth512_2_name[11];
extern char cosmic_wall_2p_background_texture_names_space256_1_name[11];
extern char cosmic_wall_2p_background_texture_names_space32_4_name[10];
extern char cosmic_wall_2p_background_texture_names_space32_7_name[10];
extern char cosmic_wall_2p_background_texture_names_space64_20_name[11];

char cosmic_wall_2p_ginja_scene_spacenbg128_texture_name_01[12] __attribute__((aligned(4))) = "SPACENBG128";

char cosmic_wall_2p_ginja_scene_spacenbg64_texture_name_01[11] __attribute__((aligned(4))) = "SPACENBG64";

char cosmic_wall_2p_ginja_y_co8_11_name[9] __attribute__((aligned(4))) = "y_co8_11";

NJS_TEXNAME cosmic_wall_2p_ginja_scene_01_texture_names[8] = {
#include "assets/stg53D/cosmic_wall_2p_ginja_scene_01_texture_names.inc"
    { cosmic_wall_2p_ginja_scene_01_texture_names_fields_0(cosmic_wall_2p_background_texture_names_earth512_2_name) },
    { cosmic_wall_2p_ginja_scene_01_texture_names_fields_1(cosmic_wall_2p_background_texture_names_space256_1_name) },
    { cosmic_wall_2p_ginja_scene_01_texture_names_fields_2(cosmic_wall_2p_background_texture_names_space32_4_name) },
    { cosmic_wall_2p_ginja_scene_01_texture_names_fields_3(cosmic_wall_2p_background_texture_names_space32_7_name) },
    { cosmic_wall_2p_ginja_scene_01_texture_names_fields_4(cosmic_wall_2p_background_texture_names_space64_20_name) },
    { cosmic_wall_2p_ginja_scene_01_texture_names_fields_5(cosmic_wall_2p_ginja_scene_spacenbg128_texture_name_01) },
    { cosmic_wall_2p_ginja_scene_01_texture_names_fields_6(cosmic_wall_2p_ginja_scene_spacenbg64_texture_name_01) },
    { cosmic_wall_2p_ginja_scene_01_texture_names_fields_7(cosmic_wall_2p_ginja_y_co8_11_name) },
};

NJS_TEXLIST cosmic_wall_2p_ginja_scene_texture_list_01 = {
#include "assets/stg53D/cosmic_wall_2p_ginja_scene_texture_list_01.inc"
    cosmic_wall_2p_ginja_scene_texture_list_01_fields_0(cosmic_wall_2p_ginja_scene_01_texture_names)
};

char cosmic_wall_2p_ginja_scene_spacenbg64_texture_name_02[11] __attribute__((aligned(4))) = "spacenbg64";

NJS_TEXNAME cosmic_wall_2p_ginja_scene_02_texture_names[1] = {
#include "assets/stg53D/cosmic_wall_2p_ginja_scene_02_texture_names.inc"
    { cosmic_wall_2p_ginja_scene_02_texture_names_fields_0(cosmic_wall_2p_ginja_scene_spacenbg64_texture_name_02) },
};

NJS_TEXLIST cosmic_wall_2p_ginja_scene_texture_list_02 = {
#include "assets/stg53D/cosmic_wall_2p_ginja_scene_texture_list_02.inc"
    cosmic_wall_2p_ginja_scene_texture_list_02_fields_0(cosmic_wall_2p_ginja_scene_02_texture_names)
};

Sint16 cosmic_wall_2p_ginja_scene_01_model_polygon_commands[834] = {
ASSET_cosmic_wall_2p_ginja_scene_01_model_polygon_commands
};

CnkDiffuseStream114 cosmic_wall_2p_ginja_scene_vertex_commands_01 = {
ASSET_cosmic_wall_2p_ginja_scene_vertex_commands_01
};

NJS_CNK_MODEL cosmic_wall_2p_ginja_scene_01_model = {
#include "assets/stg53D/cosmic_wall_2p_ginja_scene_01_model.inc"
    cosmic_wall_2p_ginja_scene_01_model_fields_0((Sint32*)&cosmic_wall_2p_ginja_scene_vertex_commands_01, cosmic_wall_2p_ginja_scene_01_model_polygon_commands)
};

NJS_CNK_OBJECT cosmic_wall_2p_ginja_scene_object_01 = {
#include "assets/stg53D/cosmic_wall_2p_ginja_scene_object_01.inc"
    cosmic_wall_2p_ginja_scene_object_01_fields_0(&cosmic_wall_2p_ginja_scene_01_model, NULL, NULL)
};

char cosmic_wall_2p_ginja_scene_spacenbg128_texture_name_02[12] __attribute__((aligned(4))) = "spacenbg128";

NJS_TEXNAME cosmic_wall_2p_ginja_scene_03_texture_names[2] = {
#include "assets/stg53D/cosmic_wall_2p_ginja_scene_03_texture_names.inc"
    { cosmic_wall_2p_ginja_scene_03_texture_names_fields_0(cosmic_wall_2p_ginja_scene_spacenbg128_texture_name_02) },
    { cosmic_wall_2p_ginja_scene_03_texture_names_fields_1(cosmic_wall_2p_ginja_scene_spacenbg64_texture_name_02) },
};

NJS_TEXLIST cosmic_wall_2p_ginja_scene_texture_list_03 = {
#include "assets/stg53D/cosmic_wall_2p_ginja_scene_texture_list_03.inc"
    cosmic_wall_2p_ginja_scene_texture_list_03_fields_0(cosmic_wall_2p_ginja_scene_03_texture_names)
};

Sint16 cosmic_wall_2p_ginja_scene_02_model_polygon_commands[836] = {
ASSET_cosmic_wall_2p_ginja_scene_02_model_polygon_commands
};

CnkDiffuseStream114 cosmic_wall_2p_ginja_scene_vertex_commands_02 = {
ASSET_cosmic_wall_2p_ginja_scene_vertex_commands_02
};

NJS_CNK_MODEL cosmic_wall_2p_ginja_scene_02_model = {
#include "assets/stg53D/cosmic_wall_2p_ginja_scene_02_model.inc"
    cosmic_wall_2p_ginja_scene_02_model_fields_0((Sint32*)&cosmic_wall_2p_ginja_scene_vertex_commands_02, cosmic_wall_2p_ginja_scene_02_model_polygon_commands)
};

NJS_CNK_OBJECT cosmic_wall_2p_ginja_scene_object_02 = {
#include "assets/stg53D/cosmic_wall_2p_ginja_scene_object_02.inc"
    cosmic_wall_2p_ginja_scene_object_02_fields_0(&cosmic_wall_2p_ginja_scene_02_model, NULL, NULL)
};

NJS_TEXNAME cosmic_wall_2p_ginja_scene_04_texture_names[2] = {
#include "assets/stg53D/cosmic_wall_2p_ginja_scene_04_texture_names.inc"
    { cosmic_wall_2p_ginja_scene_04_texture_names_fields_0(cosmic_wall_2p_background_texture_names_earth512_2_name) },
    { cosmic_wall_2p_ginja_scene_04_texture_names_fields_1(cosmic_wall_2p_ginja_y_co8_11_name) },
};

NJS_TEXLIST cosmic_wall_2p_ginja_scene_texture_list_04 = {
#include "assets/stg53D/cosmic_wall_2p_ginja_scene_texture_list_04.inc"
    cosmic_wall_2p_ginja_scene_texture_list_04_fields_0(cosmic_wall_2p_ginja_scene_04_texture_names)
};

char cosmic_wall_2p_ginja_et64_3_name[7] __attribute__((aligned(4))) = "et64_3";

char cosmic_wall_2p_ginja_space128_17_name[12] __attribute__((aligned(4))) = "space128_17";

char cosmic_wall_2p_ginja_space128_2_name[11] __attribute__((aligned(4))) = "space128_2";

char cosmic_wall_2p_ginja_space128_3_name[11] __attribute__((aligned(4))) = "space128_3";

char cosmic_wall_2p_ginja_space128_4_name[11] __attribute__((aligned(4))) = "space128_4";

char cosmic_wall_2p_ginja_space128_7_name[11] __attribute__((aligned(4))) = "space128_7";

char cosmic_wall_2p_ginja_space128_9_name[11] __attribute__((aligned(4))) = "space128_9";

char cosmic_wall_2p_ginja_space256_1_name[11] __attribute__((aligned(4))) = "space256_1";

char cosmic_wall_2p_ginja_space256_7_name[11] __attribute__((aligned(4))) = "space256_7";

char cosmic_wall_2p_ginja_space32_4_name[10] __attribute__((aligned(4))) = "space32_4";

char cosmic_wall_2p_ginja_space32_7_name[10] __attribute__((aligned(4))) = "space32_7";

char cosmic_wall_2p_ginja_space512_1_name[11] __attribute__((aligned(4))) = "space512_1";

char cosmic_wall_2p_ginja_space512_2_name[11] __attribute__((aligned(4))) = "space512_2";

char cosmic_wall_2p_ginja_space64_18_name[11] __attribute__((aligned(4))) = "space64_18";

char cosmic_wall_2p_ginja_space64_19_name[11] __attribute__((aligned(4))) = "space64_19";

char cosmic_wall_2p_ginja_space64_20_name[11] __attribute__((aligned(4))) = "space64_20";

char cosmic_wall_2p_ginja_space64_9_name[10] __attribute__((aligned(4))) = "space64_9";

NJS_TEXNAME cosmic_wall_2p_ginja_scene_05_texture_names[17] = {
#include "assets/stg53D/cosmic_wall_2p_ginja_scene_05_texture_names.inc"
    { cosmic_wall_2p_ginja_scene_05_texture_names_fields_0(cosmic_wall_2p_ginja_et64_3_name) },
    { cosmic_wall_2p_ginja_scene_05_texture_names_fields_1(cosmic_wall_2p_ginja_space128_17_name) },
    { cosmic_wall_2p_ginja_scene_05_texture_names_fields_2(cosmic_wall_2p_ginja_space128_2_name) },
    { cosmic_wall_2p_ginja_scene_05_texture_names_fields_3(cosmic_wall_2p_ginja_space128_3_name) },
    { cosmic_wall_2p_ginja_scene_05_texture_names_fields_4(cosmic_wall_2p_ginja_space128_4_name) },
    { cosmic_wall_2p_ginja_scene_05_texture_names_fields_5(cosmic_wall_2p_ginja_space128_7_name) },
    { cosmic_wall_2p_ginja_scene_05_texture_names_fields_6(cosmic_wall_2p_ginja_space128_9_name) },
    { cosmic_wall_2p_ginja_scene_05_texture_names_fields_7(cosmic_wall_2p_ginja_space256_1_name) },
    { cosmic_wall_2p_ginja_scene_05_texture_names_fields_8(cosmic_wall_2p_ginja_space256_7_name) },
    { cosmic_wall_2p_ginja_scene_05_texture_names_fields_9(cosmic_wall_2p_ginja_space32_4_name) },
    { cosmic_wall_2p_ginja_scene_05_texture_names_fields_10(cosmic_wall_2p_ginja_space32_7_name) },
    { cosmic_wall_2p_ginja_scene_05_texture_names_fields_11(cosmic_wall_2p_ginja_space512_1_name) },
    { cosmic_wall_2p_ginja_scene_05_texture_names_fields_12(cosmic_wall_2p_ginja_space512_2_name) },
    { cosmic_wall_2p_ginja_scene_05_texture_names_fields_13(cosmic_wall_2p_ginja_space64_18_name) },
    { cosmic_wall_2p_ginja_scene_05_texture_names_fields_14(cosmic_wall_2p_ginja_space64_19_name) },
    { cosmic_wall_2p_ginja_scene_05_texture_names_fields_15(cosmic_wall_2p_ginja_space64_20_name) },
    { cosmic_wall_2p_ginja_scene_05_texture_names_fields_16(cosmic_wall_2p_ginja_space64_9_name) },
};

NJS_TEXLIST cosmic_wall_2p_ginja_scene_texture_list_05 = {
#include "assets/stg53D/cosmic_wall_2p_ginja_scene_texture_list_05.inc"
    cosmic_wall_2p_ginja_scene_texture_list_05_fields_0(cosmic_wall_2p_ginja_scene_05_texture_names)
};

NJS_POINT3 cosmic_wall_2p_ginja_scene_points_01[114] = {
ASSET_cosmic_wall_2p_ginja_scene_points_01
};

Uint32 cosmic_wall_2p_ginja_scene_unsigned_words_01[114] = {
ASSET_cosmic_wall_2p_ginja_scene_unsigned_words_01
};

NJS_TEX cosmic_wall_2p_ginja_scene_texcoords_01[264] = {
ASSET_cosmic_wall_2p_ginja_scene_texcoords_01
};

GJS_ARRAY cosmic_wall_2p_ginja_scene_03_vertex_arrays[4] = {
#include "assets/stg53D/cosmic_wall_2p_ginja_scene_03_vertex_arrays.inc"
    { cosmic_wall_2p_ginja_scene_03_vertex_arrays_fields_0(cosmic_wall_2p_ginja_scene_points_01) },
    { cosmic_wall_2p_ginja_scene_03_vertex_arrays_fields_1(cosmic_wall_2p_ginja_scene_unsigned_words_01) },
    { cosmic_wall_2p_ginja_scene_03_vertex_arrays_fields_2(cosmic_wall_2p_ginja_scene_texcoords_01) },
    { cosmic_wall_2p_ginja_scene_03_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL cosmic_wall_2p_ginja_scene_ginja_materials_01[10] = {
ASSET_cosmic_wall_2p_ginja_scene_ginja_materials_01
};

GJS_MATERIAL cosmic_wall_2p_ginja_scene_ginja_materials_02[1] = {
ASSET_cosmic_wall_2p_ginja_scene_ginja_materials_02
};

GJS_MATERIAL cosmic_wall_2p_ginja_scene_ginja_materials_03[1] = {
ASSET_cosmic_wall_2p_ginja_scene_ginja_materials_03
};

Uint8 cosmic_wall_2p_ginja_scene_03_transparent_mesh_sets_display_list[224] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_2p_ginja_scene_03_transparent_mesh_sets_display_list
};

Uint8 cosmic_wall_2p_ginja_scene_03_transparent_mesh_sets_display_list_01[224] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_2p_ginja_scene_03_transparent_mesh_sets_display_list_01
};

Uint8 cosmic_wall_2p_ginja_scene_03_transparent_mesh_sets_display_list_02[576] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_2p_ginja_scene_03_transparent_mesh_sets_display_list_02
};

GJS_MESHSET cosmic_wall_2p_ginja_scene_03_transparent_mesh_sets[3] = {
#include "assets/stg53D/cosmic_wall_2p_ginja_scene_03_transparent_mesh_sets.inc"
    { cosmic_wall_2p_ginja_scene_03_transparent_mesh_sets_fields_0(cosmic_wall_2p_ginja_scene_ginja_materials_01, cosmic_wall_2p_ginja_scene_03_transparent_mesh_sets_display_list) },
    { cosmic_wall_2p_ginja_scene_03_transparent_mesh_sets_fields_1(cosmic_wall_2p_ginja_scene_ginja_materials_02, cosmic_wall_2p_ginja_scene_03_transparent_mesh_sets_display_list_01) },
    { cosmic_wall_2p_ginja_scene_03_transparent_mesh_sets_fields_2(cosmic_wall_2p_ginja_scene_ginja_materials_03, cosmic_wall_2p_ginja_scene_03_transparent_mesh_sets_display_list_02) },
};

GJS_MODEL cosmic_wall_2p_ginja_scene_03_model = {
#include "assets/stg53D/cosmic_wall_2p_ginja_scene_03_model.inc"
    cosmic_wall_2p_ginja_scene_03_model_fields_0(cosmic_wall_2p_ginja_scene_03_vertex_arrays, NULL, NULL, cosmic_wall_2p_ginja_scene_03_transparent_mesh_sets)
};

GJS_OBJECT cosmic_wall_2p_ginja_scene_object_03 = {
#include "assets/stg53D/cosmic_wall_2p_ginja_scene_object_03.inc"
    cosmic_wall_2p_ginja_scene_object_03_fields_0(&cosmic_wall_2p_ginja_scene_03_model, NULL, NULL)
};

NJS_POINT3 cosmic_wall_2p_ginja_scene_points_02[114] = {
ASSET_cosmic_wall_2p_ginja_scene_points_02
};

Uint32 cosmic_wall_2p_ginja_scene_unsigned_words_02[114] = {
ASSET_cosmic_wall_2p_ginja_scene_unsigned_words_02
};

NJS_TEX cosmic_wall_2p_ginja_scene_texcoords_02[264] = {
ASSET_cosmic_wall_2p_ginja_scene_texcoords_02
};

GJS_ARRAY cosmic_wall_2p_ginja_scene_04_vertex_arrays[4] = {
#include "assets/stg53D/cosmic_wall_2p_ginja_scene_04_vertex_arrays.inc"
    { cosmic_wall_2p_ginja_scene_04_vertex_arrays_fields_0(cosmic_wall_2p_ginja_scene_points_02) },
    { cosmic_wall_2p_ginja_scene_04_vertex_arrays_fields_1(cosmic_wall_2p_ginja_scene_unsigned_words_02) },
    { cosmic_wall_2p_ginja_scene_04_vertex_arrays_fields_2(cosmic_wall_2p_ginja_scene_texcoords_02) },
    { cosmic_wall_2p_ginja_scene_04_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL cosmic_wall_2p_ginja_scene_ginja_materials_04[10] = {
ASSET_cosmic_wall_2p_ginja_scene_ginja_materials_04
};

GJS_MATERIAL cosmic_wall_2p_ginja_scene_ginja_materials_05[1] = {
ASSET_cosmic_wall_2p_ginja_scene_ginja_materials_05
};

GJS_MATERIAL cosmic_wall_2p_ginja_scene_ginja_materials_06[2] = {
ASSET_cosmic_wall_2p_ginja_scene_ginja_materials_06
};

Uint8 cosmic_wall_2p_ginja_scene_04_opaque_mesh_sets_display_list[224] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_2p_ginja_scene_04_opaque_mesh_sets_display_list
};

Uint8 cosmic_wall_2p_ginja_scene_04_opaque_mesh_sets_display_list_01[224] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_2p_ginja_scene_04_opaque_mesh_sets_display_list_01
};

Uint8 cosmic_wall_2p_ginja_scene_04_opaque_mesh_sets_display_list_02[576] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_2p_ginja_scene_04_opaque_mesh_sets_display_list_02
};

GJS_MESHSET cosmic_wall_2p_ginja_scene_04_opaque_mesh_sets[3] = {
#include "assets/stg53D/cosmic_wall_2p_ginja_scene_04_opaque_mesh_sets.inc"
    { cosmic_wall_2p_ginja_scene_04_opaque_mesh_sets_fields_0(cosmic_wall_2p_ginja_scene_ginja_materials_04, cosmic_wall_2p_ginja_scene_04_opaque_mesh_sets_display_list) },
    { cosmic_wall_2p_ginja_scene_04_opaque_mesh_sets_fields_1(cosmic_wall_2p_ginja_scene_ginja_materials_05, cosmic_wall_2p_ginja_scene_04_opaque_mesh_sets_display_list_01) },
    { cosmic_wall_2p_ginja_scene_04_opaque_mesh_sets_fields_2(cosmic_wall_2p_ginja_scene_ginja_materials_06, cosmic_wall_2p_ginja_scene_04_opaque_mesh_sets_display_list_02) },
};

GJS_MODEL cosmic_wall_2p_ginja_scene_04_model = {
#include "assets/stg53D/cosmic_wall_2p_ginja_scene_04_model.inc"
    cosmic_wall_2p_ginja_scene_04_model_fields_0(cosmic_wall_2p_ginja_scene_04_vertex_arrays, NULL, cosmic_wall_2p_ginja_scene_04_opaque_mesh_sets, NULL)
};

GJS_OBJECT cosmic_wall_2p_ginja_scene_object_04 = {
#include "assets/stg53D/cosmic_wall_2p_ginja_scene_object_04.inc"
    cosmic_wall_2p_ginja_scene_object_04_fields_0(&cosmic_wall_2p_ginja_scene_04_model, NULL, NULL)
};

NJS_POINT3 cosmic_wall_2p_ginja_scene_points_03[215] = {
ASSET_cosmic_wall_2p_ginja_scene_points_03
};

Uint32 cosmic_wall_2p_ginja_scene_unsigned_words_03[215] = {
ASSET_cosmic_wall_2p_ginja_scene_unsigned_words_03
};

NJS_TEX cosmic_wall_2p_ginja_scene_texcoords_03[416] = {
ASSET_cosmic_wall_2p_ginja_scene_texcoords_03
};

GJS_ARRAY cosmic_wall_2p_ginja_scene_05_vertex_arrays[4] = {
#include "assets/stg53D/cosmic_wall_2p_ginja_scene_05_vertex_arrays.inc"
    { cosmic_wall_2p_ginja_scene_05_vertex_arrays_fields_0(cosmic_wall_2p_ginja_scene_points_03) },
    { cosmic_wall_2p_ginja_scene_05_vertex_arrays_fields_1(cosmic_wall_2p_ginja_scene_unsigned_words_03) },
    { cosmic_wall_2p_ginja_scene_05_vertex_arrays_fields_2(cosmic_wall_2p_ginja_scene_texcoords_03) },
    { cosmic_wall_2p_ginja_scene_05_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL cosmic_wall_2p_ginja_scene_ginja_materials_07[10] = {
ASSET_cosmic_wall_2p_ginja_scene_ginja_materials_07
};

Uint8 cosmic_wall_2p_ginja_scene_05_opaque_mesh_sets_display_list[1728] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_2p_ginja_scene_05_opaque_mesh_sets_display_list
};

GJS_MESHSET cosmic_wall_2p_ginja_scene_05_opaque_mesh_sets[1] = {
#include "assets/stg53D/cosmic_wall_2p_ginja_scene_05_opaque_mesh_sets.inc"
    { cosmic_wall_2p_ginja_scene_05_opaque_mesh_sets_fields_0(cosmic_wall_2p_ginja_scene_ginja_materials_07, cosmic_wall_2p_ginja_scene_05_opaque_mesh_sets_display_list) },
};

GJS_MATERIAL cosmic_wall_2p_ginja_scene_ginja_materials_08[10] = {
ASSET_cosmic_wall_2p_ginja_scene_ginja_materials_08
};

Uint8 cosmic_wall_2p_ginja_scene_05_transparent_mesh_sets_display_list[32] __attribute__((aligned(32))) = {
ASSET_cosmic_wall_2p_ginja_scene_05_transparent_mesh_sets_display_list
};

/* SDK scene geometry and resource records, in original order. */
extern GJS_MESHSET cosmic_wall_2p_ginja_scene_05_transparent_mesh_sets[1];
extern GJS_MODEL cosmic_wall_2p_ginja_scene_05_model;
extern GJS_OBJECT cosmic_wall_2p_ginja_scene_object_05;
extern NJS_POINT3 cosmic_wall_2p_sdk_scene_points[1014];
extern Uint32 cosmic_wall_2p_sdk_scene_unsigned_words[1014];
extern NJS_TEX cosmic_wall_2p_sdk_scene_texcoords[1318];
extern GJS_ARRAY cosmic_wall_2p_model_01_vertex_arrays[4];
extern GJS_MATERIAL cosmic_wall_2p_sdk_scene_ginja_materials_01[10];
extern GJS_MATERIAL cosmic_wall_2p_sdk_scene_ginja_materials_02[1];
extern GJS_MATERIAL cosmic_wall_2p_sdk_scene_ginja_materials_03[1];
extern GJS_MATERIAL cosmic_wall_2p_sdk_scene_ginja_materials_04[1];
extern GJS_MATERIAL cosmic_wall_2p_sdk_scene_ginja_materials_05[1];
extern GJS_MATERIAL cosmic_wall_2p_sdk_scene_ginja_materials_06[2];
extern GJS_MATERIAL cosmic_wall_2p_sdk_scene_ginja_materials_07[1];
extern GJS_MATERIAL cosmic_wall_2p_sdk_scene_ginja_materials_08[1];
extern GJS_MATERIAL cosmic_wall_2p_sdk_scene_ginja_materials_09[1];
extern GJS_MATERIAL cosmic_wall_2p_sdk_scene_ginja_materials_10[1];
extern GJS_MATERIAL cosmic_wall_2p_sdk_scene_ginja_materials_11[1];
extern GJS_MATERIAL cosmic_wall_2p_sdk_scene_ginja_materials_12[1];
extern GJS_MATERIAL cosmic_wall_2p_sdk_scene_ginja_materials_13[1];
extern GJS_MATERIAL cosmic_wall_2p_sdk_scene_ginja_materials_14[1];
extern GJS_MATERIAL cosmic_wall_2p_sdk_scene_ginja_materials_15[1];
extern GJS_MATERIAL cosmic_wall_2p_sdk_scene_ginja_materials_16[1];
extern GJS_MATERIAL cosmic_wall_2p_sdk_scene_ginja_materials_17[1];
extern GJS_MATERIAL cosmic_wall_2p_sdk_scene_ginja_materials_18[1];
extern GJS_MATERIAL cosmic_wall_2p_sdk_scene_ginja_materials_19[1];
extern GJS_MATERIAL cosmic_wall_2p_sdk_scene_ginja_materials_20[1];
extern GJS_MATERIAL cosmic_wall_2p_sdk_scene_ginja_materials_21[1];
extern GJS_MATERIAL cosmic_wall_2p_sdk_scene_ginja_materials_22[1];

GJS_MESHSET cosmic_wall_2p_ginja_scene_05_transparent_mesh_sets[1] = {
#include "assets/stg53D/cosmic_wall_2p_ginja_scene_05_transparent_mesh_sets.inc"
    { cosmic_wall_2p_ginja_scene_05_transparent_mesh_sets_fields_0(cosmic_wall_2p_ginja_scene_ginja_materials_08, cosmic_wall_2p_ginja_scene_05_transparent_mesh_sets_display_list) },
};

GJS_MODEL cosmic_wall_2p_ginja_scene_05_model = {
#include "assets/stg53D/cosmic_wall_2p_ginja_scene_05_model.inc"
    cosmic_wall_2p_ginja_scene_05_model_fields_0(cosmic_wall_2p_ginja_scene_05_vertex_arrays, NULL, cosmic_wall_2p_ginja_scene_05_opaque_mesh_sets, cosmic_wall_2p_ginja_scene_05_transparent_mesh_sets)
};

GJS_OBJECT cosmic_wall_2p_ginja_scene_object_05 = {
#include "assets/stg53D/cosmic_wall_2p_ginja_scene_object_05.inc"
    cosmic_wall_2p_ginja_scene_object_05_fields_0(&cosmic_wall_2p_ginja_scene_05_model, NULL, NULL)
};

NJS_POINT3 cosmic_wall_2p_sdk_scene_points[1014] = {
ASSET_cosmic_wall_2p_sdk_scene_points
};

Uint32 cosmic_wall_2p_sdk_scene_unsigned_words[1014] = {
ASSET_cosmic_wall_2p_sdk_scene_unsigned_words
};

NJS_TEX cosmic_wall_2p_sdk_scene_texcoords[1318] = {
ASSET_cosmic_wall_2p_sdk_scene_texcoords
};

GJS_ARRAY cosmic_wall_2p_model_01_vertex_arrays[4] = {
#include "assets/stg53D/cosmic_wall_2p_model_01_vertex_arrays.inc"
    { cosmic_wall_2p_model_01_vertex_arrays_fields_0(cosmic_wall_2p_sdk_scene_points) },
    { cosmic_wall_2p_model_01_vertex_arrays_fields_1(cosmic_wall_2p_sdk_scene_unsigned_words) },
    { cosmic_wall_2p_model_01_vertex_arrays_fields_2(cosmic_wall_2p_sdk_scene_texcoords) },
    { cosmic_wall_2p_model_01_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL cosmic_wall_2p_sdk_scene_ginja_materials_01[10] = {
ASSET_cosmic_wall_2p_sdk_scene_ginja_materials_01
};

GJS_MATERIAL cosmic_wall_2p_sdk_scene_ginja_materials_02[1] = {
ASSET_cosmic_wall_2p_sdk_scene_ginja_materials_02
};

GJS_MATERIAL cosmic_wall_2p_sdk_scene_ginja_materials_03[1] = {
ASSET_cosmic_wall_2p_sdk_scene_ginja_materials_03
};

GJS_MATERIAL cosmic_wall_2p_sdk_scene_ginja_materials_04[1] = {
ASSET_cosmic_wall_2p_sdk_scene_ginja_materials_04
};

GJS_MATERIAL cosmic_wall_2p_sdk_scene_ginja_materials_05[1] = {
ASSET_cosmic_wall_2p_sdk_scene_ginja_materials_05
};

GJS_MATERIAL cosmic_wall_2p_sdk_scene_ginja_materials_06[2] = {
ASSET_cosmic_wall_2p_sdk_scene_ginja_materials_06
};

GJS_MATERIAL cosmic_wall_2p_sdk_scene_ginja_materials_07[1] = {
ASSET_cosmic_wall_2p_sdk_scene_ginja_materials_07
};

GJS_MATERIAL cosmic_wall_2p_sdk_scene_ginja_materials_08[1] = {
ASSET_cosmic_wall_2p_sdk_scene_ginja_materials_08
};

GJS_MATERIAL cosmic_wall_2p_sdk_scene_ginja_materials_09[1] = {
ASSET_cosmic_wall_2p_sdk_scene_ginja_materials_09
};

GJS_MATERIAL cosmic_wall_2p_sdk_scene_ginja_materials_10[1] = {
ASSET_cosmic_wall_2p_sdk_scene_ginja_materials_10
};

GJS_MATERIAL cosmic_wall_2p_sdk_scene_ginja_materials_11[1] = {
ASSET_cosmic_wall_2p_sdk_scene_ginja_materials_11
};

GJS_MATERIAL cosmic_wall_2p_sdk_scene_ginja_materials_12[1] = {
ASSET_cosmic_wall_2p_sdk_scene_ginja_materials_12
};

GJS_MATERIAL cosmic_wall_2p_sdk_scene_ginja_materials_13[1] = {
ASSET_cosmic_wall_2p_sdk_scene_ginja_materials_13
};

GJS_MATERIAL cosmic_wall_2p_sdk_scene_ginja_materials_14[1] = {
ASSET_cosmic_wall_2p_sdk_scene_ginja_materials_14
};

GJS_MATERIAL cosmic_wall_2p_sdk_scene_ginja_materials_15[1] = {
ASSET_cosmic_wall_2p_sdk_scene_ginja_materials_15
};

GJS_MATERIAL cosmic_wall_2p_sdk_scene_ginja_materials_16[1] = {
ASSET_cosmic_wall_2p_sdk_scene_ginja_materials_16
};

GJS_MATERIAL cosmic_wall_2p_sdk_scene_ginja_materials_17[1] = {
ASSET_cosmic_wall_2p_sdk_scene_ginja_materials_17
};

GJS_MATERIAL cosmic_wall_2p_sdk_scene_ginja_materials_18[1] = {
ASSET_cosmic_wall_2p_sdk_scene_ginja_materials_18
};

GJS_MATERIAL cosmic_wall_2p_sdk_scene_ginja_materials_19[1] = {
ASSET_cosmic_wall_2p_sdk_scene_ginja_materials_19
};

GJS_MATERIAL cosmic_wall_2p_sdk_scene_ginja_materials_20[1] = {
ASSET_cosmic_wall_2p_sdk_scene_ginja_materials_20
};

GJS_MATERIAL cosmic_wall_2p_sdk_scene_ginja_materials_21[1] = {
ASSET_cosmic_wall_2p_sdk_scene_ginja_materials_21
};

GJS_MATERIAL cosmic_wall_2p_sdk_scene_ginja_materials_22[1] = {
ASSET_cosmic_wall_2p_sdk_scene_ginja_materials_22
};

GJS_MATERIAL cosmic_wall_2p_model_01_opaque_mesh_sets_mesh_materials_23[1] = {
ASSET_cosmic_wall_2p_model_01_opaque_mesh_sets_mesh_materials_23
};

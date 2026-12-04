#include "assets/Boss_GolemD/render_objects.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ginja vertex arrays, meshes, materials, objects, and GPU commands. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
#define GX_INDEX111(v0,v1,v2) v0,v1,v2
#define GX_INDEX112(v0,v1,v2) v0,v1,((v2)>>8)&255,(v2)&255
#define GX_INDEX11(v0,v1) v0,v1
#define GX_INDEX221(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,v2
#define GX_INDEX222(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,((v2)>>8)&255,(v2)&255
#define GX_INDEX22(v0,v1) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255
extern Uint8 egg_golem_render_objects_geometry_meshes_1_display_list[320];
extern Uint8 egg_golem_render_objects_geometry_meshes_2_display_list[288];
extern Uint8 egg_golem_render_objects_geometry_meshes_3_display_list[544];
extern Uint8 egg_golem_render_objects_geometry_meshes_4_display_list[480];
extern Uint8 egg_golem_render_objects_geometry_meshes_5_display_list[704];
extern Uint8 egg_golem_render_objects_geometry_meshes_6_display_list[320];
extern Uint8 egg_golem_render_objects_geometry_meshes_7_display_list[1472];
extern Uint8 egg_golem_render_objects_geometry_meshes_8_display_list[320];
extern GJS_MESHSET egg_golem_render_objects_geometry_meshes[8];
extern GJS_MODEL egg_golem_render_objects_geometry_object_1_model;
extern GJS_OBJECT egg_golem_render_objects_geometry_object_1;
extern GJS_OBJECT egg_golem_render_objects_geometry_object_2;
extern GJS_OBJECT egg_golem_render_objects_geometry_object_3;
extern GJS_OBJECT egg_golem_render_objects_geometry_object_4;
extern GJS_OBJECT egg_golem_render_objects_geometry_object_5;
extern GJS_OBJECT egg_golem_render_objects_geometry_object_6;
extern GJS_OBJECT egg_golem_render_objects_geometry_object_7;
extern GJS_OBJECT egg_golem_render_objects_geometry_object_8;
extern GJS_OBJECT egg_golem_render_objects_geometry_object_9;
extern GJS_OBJECT egg_golem_render_objects_geometry_object_10;
extern GJS_OBJECT egg_golem_render_objects_geometry_object_11;
extern GJS_OBJECT egg_golem_render_objects_geometry_object_12;
extern GJS_MODEL egg_golem_ninja_vertex_assets_geometry_model;
extern GJS_ARRAY egg_golem_render_objects_geometry_object_1_model_vertex_arrays[4];
extern GJS_MATERIAL egg_golem_ninja_vertex_assets_geometry_materials_1[10];
extern GJS_MATERIAL egg_golem_ninja_vertex_assets_geometry_materials_2[1];
extern GJS_MATERIAL egg_golem_ninja_vertex_assets_geometry_materials_3[2];
extern GJS_MATERIAL egg_golem_ninja_vertex_assets_geometry_materials_4[1];
extern GJS_MATERIAL egg_golem_ninja_vertex_assets_geometry_materials_5[1];
extern GJS_MATERIAL egg_golem_ninja_vertex_assets_geometry_materials_6[1];

Uint8 egg_golem_render_objects_geometry_meshes_1_display_list[320] __attribute__((aligned(32))) = {
ASSET_egg_golem_render_objects_geometry_meshes_1_display_list
};

Uint8 egg_golem_render_objects_geometry_meshes_2_display_list[288] __attribute__((aligned(32))) = {
ASSET_egg_golem_render_objects_geometry_meshes_2_display_list
};

Uint8 egg_golem_render_objects_geometry_meshes_3_display_list[544] __attribute__((aligned(32))) = {
ASSET_egg_golem_render_objects_geometry_meshes_3_display_list
};

Uint8 egg_golem_render_objects_geometry_meshes_4_display_list[480] __attribute__((aligned(32))) = {
ASSET_egg_golem_render_objects_geometry_meshes_4_display_list
};

Uint8 egg_golem_render_objects_geometry_meshes_5_display_list[704] __attribute__((aligned(32))) = {
ASSET_egg_golem_render_objects_geometry_meshes_5_display_list
};

Uint8 egg_golem_render_objects_geometry_meshes_6_display_list[320] __attribute__((aligned(32))) = {
ASSET_egg_golem_render_objects_geometry_meshes_6_display_list
};

Uint8 egg_golem_render_objects_geometry_meshes_7_display_list[1472] __attribute__((aligned(32))) = {
ASSET_egg_golem_render_objects_geometry_meshes_7_display_list
};

Uint8 egg_golem_render_objects_geometry_meshes_8_display_list[320] __attribute__((aligned(32))) = {
ASSET_egg_golem_render_objects_geometry_meshes_8_display_list
};

GJS_MESHSET egg_golem_render_objects_geometry_meshes[8] = {
#include "assets/Boss_GolemD/egg_golem_render_objects_geometry_meshes.inc"
    { egg_golem_render_objects_geometry_meshes_fields_0(egg_golem_ninja_vertex_assets_geometry_materials_1, egg_golem_render_objects_geometry_meshes_1_display_list) },
    { egg_golem_render_objects_geometry_meshes_fields_1(egg_golem_ninja_vertex_assets_geometry_materials_2, egg_golem_render_objects_geometry_meshes_2_display_list) },
    { egg_golem_render_objects_geometry_meshes_fields_2(NULL, egg_golem_render_objects_geometry_meshes_3_display_list) },
    { egg_golem_render_objects_geometry_meshes_fields_3(egg_golem_ninja_vertex_assets_geometry_materials_3, egg_golem_render_objects_geometry_meshes_4_display_list) },
    { egg_golem_render_objects_geometry_meshes_fields_4(NULL, egg_golem_render_objects_geometry_meshes_5_display_list) },
    { egg_golem_render_objects_geometry_meshes_fields_5(egg_golem_ninja_vertex_assets_geometry_materials_4, egg_golem_render_objects_geometry_meshes_6_display_list) },
    { egg_golem_render_objects_geometry_meshes_fields_6(egg_golem_ninja_vertex_assets_geometry_materials_5, egg_golem_render_objects_geometry_meshes_7_display_list) },
    { egg_golem_render_objects_geometry_meshes_fields_7(egg_golem_ninja_vertex_assets_geometry_materials_6, egg_golem_render_objects_geometry_meshes_8_display_list) },
};

GJS_MODEL egg_golem_render_objects_geometry_object_1_model = {
#include "assets/Boss_GolemD/egg_golem_render_objects_geometry_object_1_model.inc"
    egg_golem_render_objects_geometry_object_1_model_fields_0(egg_golem_render_objects_geometry_object_1_model_vertex_arrays, NULL, egg_golem_render_objects_geometry_meshes, NULL)
};

GJS_OBJECT egg_golem_render_objects_geometry_object_1 = {
#include "assets/Boss_GolemD/egg_golem_render_objects_geometry_object_1.inc"
    egg_golem_render_objects_geometry_object_1_fields_0(&egg_golem_render_objects_geometry_object_1_model, NULL, NULL)
};

GJS_OBJECT egg_golem_render_objects_geometry_object_2 = {
#include "assets/Boss_GolemD/egg_golem_render_objects_geometry_object_2.inc"
    egg_golem_render_objects_geometry_object_2_fields_0(&egg_golem_ninja_vertex_assets_geometry_model, NULL, NULL)
};

GJS_OBJECT egg_golem_render_objects_geometry_object_3 = {
#include "assets/Boss_GolemD/egg_golem_render_objects_geometry_object_3.inc"
    egg_golem_render_objects_geometry_object_3_fields_0(&egg_golem_ninja_vertex_assets_geometry_model, NULL, NULL)
};

GJS_OBJECT egg_golem_render_objects_geometry_object_4 = {
#include "assets/Boss_GolemD/egg_golem_render_objects_geometry_object_4.inc"
    egg_golem_render_objects_geometry_object_4_fields_0(&egg_golem_ninja_vertex_assets_geometry_model, NULL, NULL)
};

GJS_OBJECT egg_golem_render_objects_geometry_object_5 = {
#include "assets/Boss_GolemD/egg_golem_render_objects_geometry_object_5.inc"
    egg_golem_render_objects_geometry_object_5_fields_0(&egg_golem_ninja_vertex_assets_geometry_model, NULL, NULL)
};

GJS_OBJECT egg_golem_render_objects_geometry_object_6 = {
#include "assets/Boss_GolemD/egg_golem_render_objects_geometry_object_6.inc"
    egg_golem_render_objects_geometry_object_6_fields_0(&egg_golem_ninja_vertex_assets_geometry_model, NULL, NULL)
};

GJS_OBJECT egg_golem_render_objects_geometry_object_7 = {
#include "assets/Boss_GolemD/egg_golem_render_objects_geometry_object_7.inc"
    egg_golem_render_objects_geometry_object_7_fields_0(&egg_golem_ninja_vertex_assets_geometry_model, NULL, NULL)
};

GJS_OBJECT egg_golem_render_objects_geometry_object_8 = {
#include "assets/Boss_GolemD/egg_golem_render_objects_geometry_object_8.inc"
    egg_golem_render_objects_geometry_object_8_fields_0(&egg_golem_ninja_vertex_assets_geometry_model, NULL, NULL)
};

GJS_OBJECT egg_golem_render_objects_geometry_object_9 = {
#include "assets/Boss_GolemD/egg_golem_render_objects_geometry_object_9.inc"
    egg_golem_render_objects_geometry_object_9_fields_0(&egg_golem_ninja_vertex_assets_geometry_model, NULL, NULL)
};

GJS_OBJECT egg_golem_render_objects_geometry_object_10 = {
#include "assets/Boss_GolemD/egg_golem_render_objects_geometry_object_10.inc"
    egg_golem_render_objects_geometry_object_10_fields_0(&egg_golem_ninja_vertex_assets_geometry_model, NULL, NULL)
};

GJS_OBJECT egg_golem_render_objects_geometry_object_11 = {
#include "assets/Boss_GolemD/egg_golem_render_objects_geometry_object_11.inc"
    egg_golem_render_objects_geometry_object_11_fields_0(&egg_golem_ninja_vertex_assets_geometry_model, NULL, NULL)
};

GJS_OBJECT egg_golem_render_objects_geometry_object_12 = {
#include "assets/Boss_GolemD/egg_golem_render_objects_geometry_object_12.inc"
    egg_golem_render_objects_geometry_object_12_fields_0(&egg_golem_ninja_vertex_assets_geometry_model, NULL, NULL)
};

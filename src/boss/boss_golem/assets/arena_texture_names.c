#include "assets/Boss_GolemD/arena_texture_names.inc"

#include <samt/core.h>
#include <samt/ninja/njtexture.h>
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
/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"
/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */
#include "STAGE/stage_asset_types.h"
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#include "OBJECT/chunk_geometry.h"
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern char KdBs1Hasira1TextureName[15];
extern char KdBs1Hasira2TextureName[15];
extern char KdBs1Hasira5TextureName[15];
extern char KdBs1Kabe5TextureName[13];
extern char KdBs1Kabe6TextureName[13];
extern char KdBs1Tobira1TextureName[15];
extern char KdBs1Hasira3TextureName[15];
extern NJS_TEXNAME egg_golem_arena_texture_names_texture_list_names[7];
extern NJS_TEXLIST egg_golem_arena_texture_names_texture_list;
extern NJS_POINT3 egg_golem_arena_texture_names_points_1[8];
extern Uint32 egg_golem_arena_texture_names_geometry_object_model_vertex_arrays_2_components[8];
extern NJS_TEX egg_golem_arena_texture_names_textures_1[8];
extern GJS_ARRAY egg_golem_arena_texture_names_geometry_object_model_vertex_arrays[4];
extern GJS_MATERIAL egg_golem_arena_texture_names_geometry_materials_1[10];
extern Uint8 egg_golem_arena_texture_names_geometry_meshes_1_display_list[64];
extern GJS_MESHSET egg_golem_arena_texture_names_geometry_meshes[1];
extern GJS_MODEL egg_golem_arena_texture_names_geometry_object_model;
extern GJS_OBJECT egg_golem_arena_texture_names_geometry_object;
extern NJS_POINT3 egg_golem_arena_texture_names_points_2[19];
extern Uint32 egg_golem_ninja_vertex_assets_geometry_model_vertex_arrays_2_components[19];
extern NJS_TEX egg_golem_arena_texture_names_textures_2[34];
extern GJS_ARRAY egg_golem_ninja_vertex_assets_geometry_model_vertex_arrays[4];
extern GJS_MATERIAL egg_golem_arena_texture_names_geometry_materials_2[10];
extern Uint8 egg_golem_ninja_vertex_assets_geometry_meshes_1_display_list[128];
extern GJS_MESHSET egg_golem_ninja_vertex_assets_geometry_meshes[1];
extern GJS_MODEL egg_golem_ninja_vertex_assets_geometry_model;
extern GJS_OBJECT egg_golem_ninja_vertex_assets_geometry_object;
extern NJS_POINT3 egg_golem_ninja_vertex_assets_points[352];
extern Uint32 egg_golem_render_objects_geometry_object_1_model_vertex_arrays_2_components[352];
extern NJS_TEX egg_golem_ninja_vertex_assets_textures[654];
extern GJS_ARRAY egg_golem_render_objects_geometry_object_1_model_vertex_arrays[4];
extern GJS_MATERIAL egg_golem_ninja_vertex_assets_geometry_materials_1[10];
extern GJS_MATERIAL egg_golem_ninja_vertex_assets_geometry_materials_2[1];
extern GJS_MATERIAL egg_golem_ninja_vertex_assets_geometry_materials_3[2];
extern GJS_MATERIAL egg_golem_ninja_vertex_assets_geometry_materials_4[1];
extern GJS_MATERIAL egg_golem_ninja_vertex_assets_geometry_materials_5[1];
extern GJS_MATERIAL egg_golem_ninja_vertex_assets_geometry_materials_6[1];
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

char KdBs1Hasira1TextureName[] __attribute__((aligned(4))) = "kd_bs1_hasira1";
char KdBs1Hasira2TextureName[] __attribute__((aligned(4))) = "kd_bs1_hasira2";
char KdBs1Hasira5TextureName[] __attribute__((aligned(4))) = "kd_bs1_hasira5";
char KdBs1Kabe5TextureName[] __attribute__((aligned(4))) = "kd_bs1_kabe5";
char KdBs1Kabe6TextureName[] __attribute__((aligned(4))) = "kd_bs1_kabe6";
char KdBs1Tobira1TextureName[] __attribute__((aligned(4))) = "kd_bs1_tobira1";
char KdBs1Hasira3TextureName[] __attribute__((aligned(4))) = "kd_bs1_hasira3";

NJS_TEXNAME egg_golem_arena_texture_names_texture_list_names[7] = {
#include "assets/Boss_GolemD/egg_golem_arena_texture_names_texture_list_names.inc"
    { egg_golem_arena_texture_names_texture_list_names_fields_0(KdBs1Hasira1TextureName) },
    { egg_golem_arena_texture_names_texture_list_names_fields_1(KdBs1Hasira2TextureName) },
    { egg_golem_arena_texture_names_texture_list_names_fields_2(KdBs1Hasira5TextureName) },
    { egg_golem_arena_texture_names_texture_list_names_fields_3(KdBs1Kabe5TextureName) },
    { egg_golem_arena_texture_names_texture_list_names_fields_4(KdBs1Kabe6TextureName) },
    { egg_golem_arena_texture_names_texture_list_names_fields_5(KdBs1Tobira1TextureName) },
    { egg_golem_arena_texture_names_texture_list_names_fields_6(KdBs1Hasira3TextureName) },
};

NJS_TEXLIST egg_golem_arena_texture_names_texture_list = {
#include "assets/Boss_GolemD/egg_golem_arena_texture_names_texture_list.inc"
    egg_golem_arena_texture_names_texture_list_fields_0(egg_golem_arena_texture_names_texture_list_names)
};

NJS_POINT3 egg_golem_arena_texture_names_points_1[8] = {
ASSET_egg_golem_arena_texture_names_points_1
};

Uint32 egg_golem_arena_texture_names_geometry_object_model_vertex_arrays_2_components[8] = {
ASSET_egg_golem_arena_texture_names_geometry_object_model_vertex_arrays_2_components
};

NJS_TEX egg_golem_arena_texture_names_textures_1[8] = {
ASSET_egg_golem_arena_texture_names_textures_1
};

GJS_ARRAY egg_golem_arena_texture_names_geometry_object_model_vertex_arrays[4] = {
#include "assets/Boss_GolemD/egg_golem/arena_texture_names_geometry_object_model_vertex_arrays.inc"
    arena_texture_names_geometry_object_model_vertex_arrays_fields_0(egg_golem_arena_texture_names_points_1, egg_golem_arena_texture_names_geometry_object_model_vertex_arrays_2_components, egg_golem_arena_texture_names_textures_1),
};

GJS_MATERIAL egg_golem_arena_texture_names_geometry_materials_1[10] = {
ASSET_egg_golem_arena_texture_names_geometry_materials_1
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 egg_golem_arena_texture_names_geometry_meshes_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_egg_golem_arena_texture_names_geometry_meshes_1_display_list
};

GJS_MESHSET egg_golem_arena_texture_names_geometry_meshes[1] = {
#include "assets/Boss_GolemD/egg_golem_arena_texture_names_geometry_meshes.inc"
    { egg_golem_arena_texture_names_geometry_meshes_fields_0(egg_golem_arena_texture_names_geometry_materials_1, egg_golem_arena_texture_names_geometry_meshes_1_display_list) },
};

GJS_MODEL egg_golem_arena_texture_names_geometry_object_model = {
#include "assets/Boss_GolemD/egg_golem_arena_texture_names_geometry_object_model.inc"
    egg_golem_arena_texture_names_geometry_object_model_fields_0(egg_golem_arena_texture_names_geometry_object_model_vertex_arrays, NULL, egg_golem_arena_texture_names_geometry_meshes, NULL)
};

GJS_OBJECT egg_golem_arena_texture_names_geometry_object = {
#include "assets/Boss_GolemD/egg_golem_arena_texture_names_geometry_object.inc"
    egg_golem_arena_texture_names_geometry_object_fields_0(&egg_golem_arena_texture_names_geometry_object_model, NULL, NULL)
};

NJS_POINT3 egg_golem_arena_texture_names_points_2[19] = {
ASSET_egg_golem_arena_texture_names_points_2
};

Uint32 egg_golem_ninja_vertex_assets_geometry_model_vertex_arrays_2_components[19] = {
ASSET_egg_golem_ninja_vertex_assets_geometry_model_vertex_arrays_2_components
};

NJS_TEX egg_golem_arena_texture_names_textures_2[34] = {
ASSET_egg_golem_arena_texture_names_textures_2
};

GJS_ARRAY egg_golem_ninja_vertex_assets_geometry_model_vertex_arrays[4] = {
#include "assets/Boss_GolemD/egg_golem_ninja_vertex_assets_geometry_model_vertex_arrays.inc"
    { egg_golem_ninja_vertex_assets_geometry_model_vertex_arrays_fields_0(egg_golem_arena_texture_names_points_2) },
    { egg_golem_ninja_vertex_assets_geometry_model_vertex_arrays_fields_1(egg_golem_ninja_vertex_assets_geometry_model_vertex_arrays_2_components) },
    { egg_golem_ninja_vertex_assets_geometry_model_vertex_arrays_fields_2(egg_golem_arena_texture_names_textures_2) },
    { egg_golem_ninja_vertex_assets_geometry_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL egg_golem_arena_texture_names_geometry_materials_2[10] = {
ASSET_egg_golem_arena_texture_names_geometry_materials_2
};

Uint8 egg_golem_ninja_vertex_assets_geometry_meshes_1_display_list[128] __attribute__((aligned(32))) = {
ASSET_egg_golem_ninja_vertex_assets_geometry_meshes_1_display_list
};

#include "assets/Boss_GolemD/ninja_vertex_ass.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"

/* Ninja scene models, vertex commands, and their typed resources. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
extern GJS_MESHSET egg_golem_ninja_vertex_assets_geometry_meshes[1];
extern GJS_MODEL egg_golem_ninja_vertex_assets_geometry_model;
extern GJS_OBJECT egg_golem_ninja_vertex_assets_geometry_object;
extern NJS_POINT3 egg_golem_ninja_vertex_assets_points[352];
extern Uint32 egg_golem_render_objects_geometry_object_1_model_vertex_arrays_2_components[352];
extern NJS_TEX egg_golem_ninja_vertex_assets_textures[654];
extern GJS_ARRAY egg_golem_render_objects_geometry_object_1_model_vertex_arrays[4];
extern GJS_MATERIAL egg_golem_ninja_vertex_assets_geometry_materials_1[10];
extern GJS_MATERIAL egg_golem_ninja_vertex_assets_geometry_materials_2[1];
extern GJS_MATERIAL egg_golem_ninja_vertex_assets_geometry_materials_3[2];
extern GJS_MATERIAL egg_golem_ninja_vertex_assets_geometry_materials_4[1];
extern GJS_MATERIAL egg_golem_ninja_vertex_assets_geometry_materials_5[1];
extern GJS_ARRAY egg_golem_ninja_vertex_assets_geometry_model_vertex_arrays[4];
extern GJS_MATERIAL egg_golem_arena_texture_names_geometry_materials_2[10];
extern Uint8 egg_golem_ninja_vertex_assets_geometry_meshes_1_display_list[128];

GJS_MESHSET egg_golem_ninja_vertex_assets_geometry_meshes[1] = {
#include "assets/Boss_GolemD/egg_golem_ninja_vertex_assets_geometry_meshes.inc"
    { egg_golem_ninja_vertex_assets_geometry_meshes_fields_0(egg_golem_arena_texture_names_geometry_materials_2, egg_golem_ninja_vertex_assets_geometry_meshes_1_display_list) },
};

GJS_MODEL egg_golem_ninja_vertex_assets_geometry_model = {
#include "assets/Boss_GolemD/egg_golem_ninja_vertex_assets_geometry_model.inc"
    egg_golem_ninja_vertex_assets_geometry_model_fields_0(egg_golem_ninja_vertex_assets_geometry_model_vertex_arrays, NULL, egg_golem_ninja_vertex_assets_geometry_meshes, NULL)
};

GJS_OBJECT egg_golem_ninja_vertex_assets_geometry_object = {
#include "assets/Boss_GolemD/egg_golem_ninja_vertex_assets_geometry_object.inc"
    egg_golem_ninja_vertex_assets_geometry_object_fields_0(&egg_golem_ninja_vertex_assets_geometry_model, NULL, NULL)
};

NJS_POINT3 egg_golem_ninja_vertex_assets_points[352] = {
ASSET_egg_golem_ninja_vertex_assets_points
};

Uint32 egg_golem_render_objects_geometry_object_1_model_vertex_arrays_2_components[352] = {
ASSET_egg_golem_render_objects_geometry_object_1_model_vertex_arrays_2_components
};

NJS_TEX egg_golem_ninja_vertex_assets_textures[654] = {
ASSET_egg_golem_ninja_vertex_assets_textures
};

GJS_ARRAY egg_golem_render_objects_geometry_object_1_model_vertex_arrays[4] = {
#include "assets/Boss_GolemD/egg/golem_render_objects_geometry_object_1_model_vertex_arrays.inc"
    golem_render_objects_geometry_object_1_model_vertex_arrays_fields_0(egg_golem_ninja_vertex_assets_points, egg_golem_render_objects_geometry_object_1_model_vertex_arrays_2_components, egg_golem_ninja_vertex_assets_textures),
};

GJS_MATERIAL egg_golem_ninja_vertex_assets_geometry_materials_1[10] = {
ASSET_egg_golem_ninja_vertex_assets_geometry_materials_1
};

GJS_MATERIAL egg_golem_ninja_vertex_assets_geometry_materials_2[1] = {
ASSET_egg_golem_ninja_vertex_assets_geometry_materials_2
};

GJS_MATERIAL egg_golem_ninja_vertex_assets_geometry_materials_3[2] = {
ASSET_egg_golem_ninja_vertex_assets_geometry_materials_3
};

GJS_MATERIAL egg_golem_ninja_vertex_assets_geometry_materials_4[1] = {
ASSET_egg_golem_ninja_vertex_assets_geometry_materials_4
};

GJS_MATERIAL egg_golem_ninja_vertex_assets_geometry_materials_5[1] = {
ASSET_egg_golem_ninja_vertex_assets_geometry_materials_5
};

GJS_MATERIAL egg_golem_ninja_vertex_assets_geometry_materials_6[1] = {
ASSET_egg_golem_ninja_vertex_assets_geometry_materials_6
};

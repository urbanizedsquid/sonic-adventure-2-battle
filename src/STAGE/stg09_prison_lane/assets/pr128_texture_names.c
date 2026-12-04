#include "assets/stg09D/pr128_texture_names.inc"

#include "samt/core.h"
#include "samt/ninja/njtexture.h"

char prison_lane_miu64_ig018_label_1[12] __attribute__((aligned(4))) = "miu64_ig018";
char prison_lane_pr128_12_label_4[9] __attribute__((aligned(4))) = "pr128_12";

NJS_TEXNAME prison_lane_pr128_texture_names_texture_list_names[2] = {
#include "assets/stg09D/prison_lane_pr128_texture_names_texture_list_names.inc"
    { prison_lane_pr128_texture_names_texture_list_names_fields_0(prison_lane_miu64_ig018_label_1) },
    { prison_lane_pr128_texture_names_texture_list_names_fields_1(prison_lane_pr128_12_label_4) },
};

NJS_TEXLIST prison_lane_pr128_texture_names_texture_list = {
#include "assets/stg09D/prison_lane_pr128_texture_names_texture_list.inc"
    prison_lane_pr128_texture_names_texture_list_fields_0(prison_lane_pr128_texture_names_texture_list_names)
};

/* PR128 scenery models after the published texture list. */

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

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
extern NJS_POINT3 prison_lane_pr128_texture_names_points_1[7];
extern Uint32 prison_lane_pr128_texture_names_geometry_object_1_model_vertex_arrays_2_components[7];
extern NJS_TEX prison_lane_pr128_texture_names_textures_1[11];
extern GJS_ARRAY prison_lane_pr128_texture_names_geometry_object_1_model_vertex_arrays[4];
extern GJS_MATERIAL prison_lane_pr128_texture_names_geometry_materials_1[10];
extern Uint8 prison_lane_pr128_texture_names_geometry_meshes_1_1_display_list[64];
extern GJS_MESHSET prison_lane_pr128_texture_names_geometry_meshes_1[1];
extern GJS_MODEL prison_lane_pr128_texture_names_geometry_object_1_model;
extern GJS_OBJECT prison_lane_pr128_texture_names_geometry_object_1;
extern NJS_POINT3 prison_lane_pr128_texture_names_points_2[15];
extern Uint32 prison_lane_pr128_texture_names_geometry_object_2_model_vertex_arrays_2_components[15];
extern NJS_TEX prison_lane_pr128_texture_names_textures_2[28];
extern GJS_ARRAY prison_lane_pr128_texture_names_geometry_object_2_model_vertex_arrays[4];
extern GJS_MATERIAL prison_lane_pr128_texture_names_geometry_materials_2[10];
extern Uint8 prison_lane_pr128_texture_names_geometry_meshes_2_1_display_list[160];
extern GJS_MESHSET prison_lane_pr128_texture_names_geometry_meshes_2[1];
extern GJS_MODEL prison_lane_pr128_texture_names_geometry_object_2_model;
extern GJS_OBJECT prison_lane_pr128_texture_names_geometry_object_2;
#define GX_INDEX111(v0,v1,v2) v0,v1,v2

NJS_POINT3 prison_lane_pr128_texture_names_points_1[7] = {
ASSET_prison_lane_pr128_texture_names_points_1
};

Uint32 prison_lane_pr128_texture_names_geometry_object_1_model_vertex_arrays_2_components[7] = {
ASSET_prison_lane_pr128_texture_names_geometry_object_1_model_vertex_arrays_2_components
};

NJS_TEX prison_lane_pr128_texture_names_textures_1[11] = {
ASSET_prison_lane_pr128_texture_names_textures_1
};

GJS_ARRAY prison_lane_pr128_texture_names_geometry_object_1_model_vertex_arrays[4] = {
#include "assets/stg09D/prison_lane/pr128_texture_names_geometry_object_1_model_vertex_arrays.inc"
    pr128_texture_names_geometry_object_1_model_vertex_arrays_fields_0(prison_lane_pr128_texture_names_points_1, prison_lane_pr128_texture_names_geometry_object_1_model_vertex_arrays_2_components, prison_lane_pr128_texture_names_textures_1),
};

GJS_MATERIAL prison_lane_pr128_texture_names_geometry_materials_1[10] = {
ASSET_prison_lane_pr128_texture_names_geometry_materials_1
};

Uint8 prison_lane_pr128_texture_names_geometry_meshes_1_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_prison_lane_pr128_texture_names_geometry_meshes_1_1_display_list
};

GJS_MESHSET prison_lane_pr128_texture_names_geometry_meshes_1[1] = {
#include "assets/stg09D/prison_lane_pr128_texture_names_geometry_meshes_1.inc"
    { prison_lane_pr128_texture_names_geometry_meshes_1_fields_0(prison_lane_pr128_texture_names_geometry_materials_1, prison_lane_pr128_texture_names_geometry_meshes_1_1_display_list) },
};

GJS_MODEL prison_lane_pr128_texture_names_geometry_object_1_model = {
#include "assets/stg09D/prison_lane_pr128_texture_names_geometry_object_1_model.inc"
    prison_lane_pr128_texture_names_geometry_object_1_model_fields_0(prison_lane_pr128_texture_names_geometry_object_1_model_vertex_arrays, NULL, prison_lane_pr128_texture_names_geometry_meshes_1, NULL)
};

GJS_OBJECT prison_lane_pr128_texture_names_geometry_object_1 = {
#include "assets/stg09D/prison_lane_pr128_texture_names_geometry_object_1.inc"
    prison_lane_pr128_texture_names_geometry_object_1_fields_0(&prison_lane_pr128_texture_names_geometry_object_1_model, NULL, NULL)
};

NJS_POINT3 prison_lane_pr128_texture_names_points_2[15] = {
ASSET_prison_lane_pr128_texture_names_points_2
};

Uint32 prison_lane_pr128_texture_names_geometry_object_2_model_vertex_arrays_2_components[15] = {
ASSET_prison_lane_pr128_texture_names_geometry_object_2_model_vertex_arrays_2_components
};

NJS_TEX prison_lane_pr128_texture_names_textures_2[28] = {
ASSET_prison_lane_pr128_texture_names_textures_2
};

GJS_ARRAY prison_lane_pr128_texture_names_geometry_object_2_model_vertex_arrays[4] = {
#include "assets/stg09D/prison_lane/pr128_texture_names_geometry_object_2_model_vertex_arrays.inc"
    pr128_texture_names_geometry_object_2_model_vertex_arrays_fields_0(prison_lane_pr128_texture_names_points_2, prison_lane_pr128_texture_names_geometry_object_2_model_vertex_arrays_2_components, prison_lane_pr128_texture_names_textures_2),
};

GJS_MATERIAL prison_lane_pr128_texture_names_geometry_materials_2[10] = {
ASSET_prison_lane_pr128_texture_names_geometry_materials_2
};

Uint8 prison_lane_pr128_texture_names_geometry_meshes_2_1_display_list[160] __attribute__((aligned(32))) = {
ASSET_prison_lane_pr128_texture_names_geometry_meshes_2_1_display_list
};

GJS_MESHSET prison_lane_pr128_texture_names_geometry_meshes_2[1] = {
#include "assets/stg09D/prison_lane_pr128_texture_names_geometry_meshes_2.inc"
    { prison_lane_pr128_texture_names_geometry_meshes_2_fields_0(prison_lane_pr128_texture_names_geometry_materials_2, prison_lane_pr128_texture_names_geometry_meshes_2_1_display_list) },
};

GJS_MODEL prison_lane_pr128_texture_names_geometry_object_2_model = {
#include "assets/stg09D/prison_lane_pr128_texture_names_geometry_object_2_model.inc"
    prison_lane_pr128_texture_names_geometry_object_2_model_fields_0(prison_lane_pr128_texture_names_geometry_object_2_model_vertex_arrays, NULL, prison_lane_pr128_texture_names_geometry_meshes_2, NULL)
};

GJS_OBJECT prison_lane_pr128_texture_names_geometry_object_2 = {
#include "assets/stg09D/prison_lane_pr128_texture_names_geometry_object_2.inc"
    prison_lane_pr128_texture_names_geometry_object_2_fields_0(&prison_lane_pr128_texture_names_geometry_object_2_model, &prison_lane_pr128_texture_names_geometry_object_1, NULL)
};

NJS_TEXLIST *prison_lane_pr128_texture_names_texture_lists[] = {
#include "assets/stg09D/prison_lane_pr128_texture_names_texture_lists.inc"
    prison_lane_pr128_texture_names_texture_lists_fields_0(&prison_lane_pr128_texture_names_texture_list),
};

char prison_lane_miu128_ig002_label_2[] __attribute__((aligned(8))) = "miu128_ig002";
char prison_lane_miu32_ig001_label_1[] __attribute__((aligned(4))) = "miu32_ig001";
char prison_lane_miu64_ig010_label_4[] __attribute__((aligned(4))) = "miu64_ig010";

#include "assets/stg09D/miu_ig011_ig014_model.inc"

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
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#include "OBJECT/chunk_geometry.h"
size_assert(CnkDiffuseVertex, 16);
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[24];
    Uint32 end;
} CnkDiffuseStream24;
size_assert(CnkDiffuseStream24, 396);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[57];
    Uint32 end;
} CnkDiffuseStream57;
size_assert(CnkDiffuseStream57, 924);
extern char prison_lane_miu128_ig002_label_2[13];
extern char prison_lane_miu32_ig001_label_1[12];
extern char prison_lane_miu64_ig010_label_4[12];
extern char prison_lane_miu64_ig011_label_3[12];
extern char prison_lane_miu64_ig014_label_3[12];
extern char prison_lane_pr_kage32_label_2[10];
extern NJS_TEXNAME prison_lane_miu_ig011_ig014_models_texture_list_names[6];
extern NJS_TEXLIST prison_lane_miu_ig011_ig014_models_texture_list;
extern Sint16 prison_lane_miu_ig011_ig014_models_chunk_object_1_model_polygon_list[112];
extern CnkDiffuseStream24 prison_lane_miu_ig011_ig014_models_vertex_list_1;
extern NJS_CNK_MODEL prison_lane_miu_ig011_ig014_models_chunk_object_1_model;
extern NJS_CNK_OBJECT prison_lane_miu_ig011_ig014_models_chunk_object_1;
extern Sint16 prison_lane_miu_ig011_ig014_models_chunk_object_2_model_polygon_list[344];
extern CnkDiffuseStream57 prison_lane_miu_ig011_ig014_models_vertex_list_2;
extern NJS_CNK_MODEL prison_lane_miu_ig011_ig014_models_chunk_object_2_model;
extern NJS_CNK_OBJECT prison_lane_miu_ig011_ig014_models_chunk_object_2;

char prison_lane_miu64_ig011_label_3[12] __attribute__((aligned(4))) = "miu64_ig011";

char prison_lane_miu64_ig014_label_3[12] __attribute__((aligned(4))) = "miu64_ig014";

char prison_lane_pr_kage32_label_2[10] __attribute__((aligned(4))) = "pr_kage32";

NJS_TEXNAME prison_lane_miu_ig011_ig014_models_texture_list_names[6] = {
#include "assets/stg09D/prison_lane_miu_ig011_ig014_models_texture_list_names.inc"
    { prison_lane_miu_ig011_ig014_models_texture_list_names_fields_0(prison_lane_miu128_ig002_label_2) },
    { prison_lane_miu_ig011_ig014_models_texture_list_names_fields_1(prison_lane_miu32_ig001_label_1) },
    { prison_lane_miu_ig011_ig014_models_texture_list_names_fields_2(prison_lane_miu64_ig010_label_4) },
    { prison_lane_miu_ig011_ig014_models_texture_list_names_fields_3(prison_lane_miu64_ig011_label_3) },
    { prison_lane_miu_ig011_ig014_models_texture_list_names_fields_4(prison_lane_miu64_ig014_label_3) },
    { prison_lane_miu_ig011_ig014_models_texture_list_names_fields_5(prison_lane_pr_kage32_label_2) },
};

NJS_TEXLIST prison_lane_miu_ig011_ig014_models_texture_list = {
#include "assets/stg09D/prison_lane_miu_ig011_ig014_models_texture_list.inc"
    prison_lane_miu_ig011_ig014_models_texture_list_fields_0(prison_lane_miu_ig011_ig014_models_texture_list_names)
};

Sint16 prison_lane_miu_ig011_ig014_models_chunk_object_1_model_polygon_list[112] = {
ASSET_prison_lane_miu_ig011_ig014_models_chunk_object_1_model_polygon_list
};

CnkDiffuseStream24 prison_lane_miu_ig011_ig014_models_vertex_list_1 = {
ASSET_prison_lane_miu_ig011_ig014_models_vertex_list_1
};

NJS_CNK_MODEL prison_lane_miu_ig011_ig014_models_chunk_object_1_model = {
#include "assets/stg09D/prison_lane_miu_ig011_ig014_models_chunk_object_1_model.inc"
    prison_lane_miu_ig011_ig014_models_chunk_object_1_model_fields_0((Sint32*)&prison_lane_miu_ig011_ig014_models_vertex_list_1, prison_lane_miu_ig011_ig014_models_chunk_object_1_model_polygon_list)
};

NJS_CNK_OBJECT prison_lane_miu_ig011_ig014_models_chunk_object_1 = {
#include "assets/stg09D/prison_lane_miu_ig011_ig014_models_chunk_object_1.inc"
    prison_lane_miu_ig011_ig014_models_chunk_object_1_fields_0(&prison_lane_miu_ig011_ig014_models_chunk_object_1_model, NULL, NULL)
};

Sint16 prison_lane_miu_ig011_ig014_models_chunk_object_2_model_polygon_list[344] = {
ASSET_prison_lane_miu_ig011_ig014_models_chunk_object_2_model_polygon_list
};

CnkDiffuseStream57 prison_lane_miu_ig011_ig014_models_vertex_list_2 = {
ASSET_prison_lane_miu_ig011_ig014_models_vertex_list_2
};

NJS_CNK_MODEL prison_lane_miu_ig011_ig014_models_chunk_object_2_model = {
#include "assets/stg09D/prison_lane_miu_ig011_ig014_models_chunk_object_2_model.inc"
    prison_lane_miu_ig011_ig014_models_chunk_object_2_model_fields_0((Sint32*)&prison_lane_miu_ig011_ig014_models_vertex_list_2, prison_lane_miu_ig011_ig014_models_chunk_object_2_model_polygon_list)
};

NJS_CNK_OBJECT prison_lane_miu_ig011_ig014_models_chunk_object_2 = {
#include "assets/stg09D/prison_lane_miu_ig011_ig014_models_chunk_object_2.inc"
    prison_lane_miu_ig011_ig014_models_chunk_object_2_fields_0(&prison_lane_miu_ig011_ig014_models_chunk_object_2_model, &prison_lane_miu_ig011_ig014_models_chunk_object_1, NULL)
};

NJS_TEXLIST *prison_lane_miu_ig011_ig014_models_texture_lists[] = {
#include "assets/stg09D/prison_lane_miu_ig011_ig014_models_texture_lists.inc"
    prison_lane_miu_ig011_ig014_models_texture_lists_fields_0(&prison_lane_miu_ig011_ig014_models_texture_list),
};

s32 prison_lane_miu_ig011_ig014_models_signed_words =
ASSET_prison_lane_miu_ig011_ig014_models_signed_words
;

CCL_INFO prison_lane_miu_ig011_ig014_models_collision_shapes = {
ASSET_prison_lane_miu_ig011_ig014_models_collision_shapes
};

#include "assets/stg09D/ginja_ig003_models.inc"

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
typedef struct {
    Uint16 type_matId;
    Uint16 nbMesh;
    Sint16 *meshes;
    Uint32 *attrs;
    NJS_VECTOR *normals;
    NJS_COLOR *vertcolor;
    NJS_TEX *vertuv;
} NJS_MESHSET_GC24;
size_assert(NJS_MESHSET_GC24, 24);
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern char prison_lane_miu128_ig003_label_1[13];
extern char prison_lane_miu64_ig002_label_1[12];
extern char prison_lane_miu64_ig007_label_1[12];
extern char prison_lane_pr128_12_label_2[9];
extern char prison_lane_pr128_2_label_2[8];
extern char prison_lane_pr64_1_label_2[7];
extern char prison_lane_pr64_3_label_2[7];
extern NJS_TEXNAME prison_lane_ginja_ig003_models_texture_list_names[7];
extern NJS_TEXLIST prison_lane_ginja_ig003_models_texture_list;
extern NJS_POINT3 prison_lane_ginja_ig003_models_points_1[57];
extern Uint32 prison_lane_ginja_ig003_models_geometry_object_model_vertex_arrays_2_components[57];
extern NJS_TEX prison_lane_ginja_ig003_models_textures[64];
extern GJS_ARRAY prison_lane_ginja_ig003_models_geometry_object_model_vertex_arrays[4];
extern GJS_MATERIAL prison_lane_ginja_ig003_models_geometry_materials_1[10];
extern GJS_MATERIAL prison_lane_ginja_ig003_models_geometry_materials_2[1];
extern GJS_MATERIAL prison_lane_ginja_ig003_models_geometry_materials_3[1];
extern GJS_MATERIAL prison_lane_ginja_ig003_models_geometry_materials_4[1];
extern GJS_MATERIAL prison_lane_ginja_ig003_models_geometry_materials_5[1];
extern GJS_MATERIAL prison_lane_ginja_ig003_models_geometry_materials_6[1];
extern Uint8 prison_lane_ginja_ig003_models_geometry_meshes_1_1_display_list[64];
extern Uint8 prison_lane_ginja_ig003_models_geometry_meshes_1_2_display_list[64];
extern Uint8 prison_lane_ginja_ig003_models_geometry_meshes_1_3_display_list[64];
extern Uint8 prison_lane_ginja_ig003_models_geometry_meshes_1_4_display_list[64];
extern Uint8 prison_lane_ginja_ig003_models_geometry_meshes_1_5_display_list[32];
extern Uint8 prison_lane_ginja_ig003_models_geometry_meshes_1_6_display_list[64];
extern Uint8 prison_lane_ginja_ig003_models_geometry_meshes_1_7_display_list[64];
extern GJS_MESHSET prison_lane_ginja_ig003_models_geometry_meshes_1[7];
extern GJS_MATERIAL prison_lane_ginja_ig003_models_geometry_materials_7[10];
extern Uint8 prison_lane_ginja_ig003_models_geometry_meshes_2_1_display_list[32];
extern GJS_MESHSET prison_lane_ginja_ig003_models_geometry_meshes_2[1];
extern GJS_MODEL prison_lane_ginja_ig003_models_geometry_object_model;
extern GJS_OBJECT prison_lane_ginja_ig003_models_geometry_object;
extern NJS_MATERIAL prison_lane_ginja_ig003_models_materials[1];
extern Sint16 prison_lane_ginja_ig003_models_object_model_meshes_1_indices[14];
extern NJS_MESHSET_GC24 prison_lane_ginja_ig003_models_object_model_meshes[1];
extern NJS_POINT3 prison_lane_ginja_ig003_models_points_2[8];
extern NJS_VECTOR prison_lane_ginja_ig003_models_vectors[8];
extern NJS_MODEL prison_lane_ginja_ig003_models_object_model;
extern NJS_OBJECT prison_lane_ginja_ig003_models_object;

char prison_lane_miu128_ig003_label_1[13] __attribute__((aligned(4))) = "miu128_ig003";

char prison_lane_miu64_ig002_label_1[12] __attribute__((aligned(4))) = "miu64_ig002";

char prison_lane_miu64_ig007_label_1[12] __attribute__((aligned(4))) = "miu64_ig007";

char prison_lane_pr128_12_label_2[9] __attribute__((aligned(4))) = "pr128_12";

char prison_lane_pr128_2_label_2[8] __attribute__((aligned(4))) = "pr128_2";

char prison_lane_pr64_1_label_2[7] __attribute__((aligned(4))) = "pr64_1";

char prison_lane_pr64_3_label_2[7] __attribute__((aligned(4))) = "pr64_3";

NJS_TEXNAME prison_lane_ginja_ig003_models_texture_list_names[7] = {
#include "assets/stg09D/prison_lane_ginja_ig003_models_texture_list_names.inc"
    { prison_lane_ginja_ig003_models_texture_list_names_fields_0(prison_lane_miu128_ig003_label_1) },
    { prison_lane_ginja_ig003_models_texture_list_names_fields_1(prison_lane_miu64_ig002_label_1) },
    { prison_lane_ginja_ig003_models_texture_list_names_fields_2(prison_lane_miu64_ig007_label_1) },
    { prison_lane_ginja_ig003_models_texture_list_names_fields_3(prison_lane_pr128_12_label_2) },
    { prison_lane_ginja_ig003_models_texture_list_names_fields_4(prison_lane_pr128_2_label_2) },
    { prison_lane_ginja_ig003_models_texture_list_names_fields_5(prison_lane_pr64_1_label_2) },
    { prison_lane_ginja_ig003_models_texture_list_names_fields_6(prison_lane_pr64_3_label_2) },
};

NJS_TEXLIST prison_lane_ginja_ig003_models_texture_list = {
#include "assets/stg09D/prison_lane_ginja_ig003_models_texture_list.inc"
    prison_lane_ginja_ig003_models_texture_list_fields_0(prison_lane_ginja_ig003_models_texture_list_names)
};

NJS_POINT3 prison_lane_ginja_ig003_models_points_1[57] = {
ASSET_prison_lane_ginja_ig003_models_points_1
};

Uint32 prison_lane_ginja_ig003_models_geometry_object_model_vertex_arrays_2_components[57] = {
ASSET_prison_lane_ginja_ig003_models_geometry_object_model_vertex_arrays_2_components
};

NJS_TEX prison_lane_ginja_ig003_models_textures[64] = {
ASSET_prison_lane_ginja_ig003_models_textures
};

GJS_ARRAY prison_lane_ginja_ig003_models_geometry_object_model_vertex_arrays[4] = {
#include "assets/stg09D/prison/lane_ginja_ig003_models_geometry_object_model_vertex_arrays.inc"
    lane_ginja_ig003_models_geometry_object_model_vertex_arrays_fields_0(prison_lane_ginja_ig003_models_points_1, prison_lane_ginja_ig003_models_geometry_object_model_vertex_arrays_2_components, prison_lane_ginja_ig003_models_textures),
};

GJS_MATERIAL prison_lane_ginja_ig003_models_geometry_materials_1[10] = {
ASSET_prison_lane_ginja_ig003_models_geometry_materials_1
};

GJS_MATERIAL prison_lane_ginja_ig003_models_geometry_materials_2[1] = {
ASSET_prison_lane_ginja_ig003_models_geometry_materials_2
};

GJS_MATERIAL prison_lane_ginja_ig003_models_geometry_materials_3[1] = {
ASSET_prison_lane_ginja_ig003_models_geometry_materials_3
};

GJS_MATERIAL prison_lane_ginja_ig003_models_geometry_materials_4[1] = {
ASSET_prison_lane_ginja_ig003_models_geometry_materials_4
};

GJS_MATERIAL prison_lane_ginja_ig003_models_geometry_materials_5[1] = {
ASSET_prison_lane_ginja_ig003_models_geometry_materials_5
};

GJS_MATERIAL prison_lane_ginja_ig003_models_geometry_materials_6[1] = {
ASSET_prison_lane_ginja_ig003_models_geometry_materials_6
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 prison_lane_ginja_ig003_models_geometry_meshes_1_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_prison_lane_ginja_ig003_models_geometry_meshes_1_1_display_list
};

Uint8 prison_lane_ginja_ig003_models_geometry_meshes_1_2_display_list[64] __attribute__((aligned(32))) = {
ASSET_prison_lane_ginja_ig003_models_geometry_meshes_1_2_display_list
};

Uint8 prison_lane_ginja_ig003_models_geometry_meshes_1_3_display_list[64] __attribute__((aligned(32))) = {
ASSET_prison_lane_ginja_ig003_models_geometry_meshes_1_3_display_list
};

Uint8 prison_lane_ginja_ig003_models_geometry_meshes_1_4_display_list[64] __attribute__((aligned(32))) = {
ASSET_prison_lane_ginja_ig003_models_geometry_meshes_1_4_display_list
};

Uint8 prison_lane_ginja_ig003_models_geometry_meshes_1_5_display_list[32] __attribute__((aligned(32))) = {
ASSET_prison_lane_ginja_ig003_models_geometry_meshes_1_5_display_list
};

Uint8 prison_lane_ginja_ig003_models_geometry_meshes_1_6_display_list[64] __attribute__((aligned(32))) = {
ASSET_prison_lane_ginja_ig003_models_geometry_meshes_1_6_display_list
};

Uint8 prison_lane_ginja_ig003_models_geometry_meshes_1_7_display_list[64] __attribute__((aligned(32))) = {
ASSET_prison_lane_ginja_ig003_models_geometry_meshes_1_7_display_list
};

GJS_MESHSET prison_lane_ginja_ig003_models_geometry_meshes_1[7] = {
#include "assets/stg09D/prison_lane_ginja_ig003_models_geometry_meshes_1.inc"
    { prison_lane_ginja_ig003_models_geometry_meshes_1_fields_0(prison_lane_ginja_ig003_models_geometry_materials_1, prison_lane_ginja_ig003_models_geometry_meshes_1_1_display_list) },
    { prison_lane_ginja_ig003_models_geometry_meshes_1_fields_1(prison_lane_ginja_ig003_models_geometry_materials_2, prison_lane_ginja_ig003_models_geometry_meshes_1_2_display_list) },
    { prison_lane_ginja_ig003_models_geometry_meshes_1_fields_2(prison_lane_ginja_ig003_models_geometry_materials_3, prison_lane_ginja_ig003_models_geometry_meshes_1_3_display_list) },
    { prison_lane_ginja_ig003_models_geometry_meshes_1_fields_3(prison_lane_ginja_ig003_models_geometry_materials_4, prison_lane_ginja_ig003_models_geometry_meshes_1_4_display_list) },
    { prison_lane_ginja_ig003_models_geometry_meshes_1_fields_4(NULL, prison_lane_ginja_ig003_models_geometry_meshes_1_5_display_list) },
    { prison_lane_ginja_ig003_models_geometry_meshes_1_fields_5(prison_lane_ginja_ig003_models_geometry_materials_5, prison_lane_ginja_ig003_models_geometry_meshes_1_6_display_list) },
    { prison_lane_ginja_ig003_models_geometry_meshes_1_fields_6(prison_lane_ginja_ig003_models_geometry_materials_6, prison_lane_ginja_ig003_models_geometry_meshes_1_7_display_list) },
};

GJS_MATERIAL prison_lane_ginja_ig003_models_geometry_materials_7[10] = {
ASSET_prison_lane_ginja_ig003_models_geometry_materials_7
};

Uint8 prison_lane_ginja_ig003_models_geometry_meshes_2_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_prison_lane_ginja_ig003_models_geometry_meshes_2_1_display_list
};

GJS_MESHSET prison_lane_ginja_ig003_models_geometry_meshes_2[1] = {
#include "assets/stg09D/prison_lane_ginja_ig003_models_geometry_meshes_2.inc"
    { prison_lane_ginja_ig003_models_geometry_meshes_2_fields_0(prison_lane_ginja_ig003_models_geometry_materials_7, prison_lane_ginja_ig003_models_geometry_meshes_2_1_display_list) },
};

GJS_MODEL prison_lane_ginja_ig003_models_geometry_object_model = {
#include "assets/stg09D/prison_lane_ginja_ig003_models_geometry_object_model.inc"
    prison_lane_ginja_ig003_models_geometry_object_model_fields_0(prison_lane_ginja_ig003_models_geometry_object_model_vertex_arrays, NULL, prison_lane_ginja_ig003_models_geometry_meshes_1, prison_lane_ginja_ig003_models_geometry_meshes_2)
};

GJS_OBJECT prison_lane_ginja_ig003_models_geometry_object = {
#include "assets/stg09D/prison_lane_ginja_ig003_models_geometry_object.inc"
    prison_lane_ginja_ig003_models_geometry_object_fields_0(&prison_lane_ginja_ig003_models_geometry_object_model, NULL, NULL)
};

NJS_MATERIAL prison_lane_ginja_ig003_models_materials[1] = {
ASSET_prison_lane_ginja_ig003_models_materials
};

Sint16 prison_lane_ginja_ig003_models_object_model_meshes_1_indices[14] = {
ASSET_prison_lane_ginja_ig003_models_object_model_meshes_1_indices
};

NJS_MESHSET_GC24 prison_lane_ginja_ig003_models_object_model_meshes[1] = {
#include "assets/stg09D/prison_lane_ginja_ig003_models_object_model_meshes.inc"
    { prison_lane_ginja_ig003_models_object_model_meshes_fields_0(prison_lane_ginja_ig003_models_object_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 prison_lane_ginja_ig003_models_points_2[8] = {
ASSET_prison_lane_ginja_ig003_models_points_2
};

NJS_VECTOR prison_lane_ginja_ig003_models_vectors[8] = {
ASSET_prison_lane_ginja_ig003_models_vectors
};

NJS_MODEL prison_lane_ginja_ig003_models_object_model = {
#include "assets/stg09D/prison_lane_ginja_ig003_models_object_model.inc"
    prison_lane_ginja_ig003_models_object_model_fields_0(prison_lane_ginja_ig003_models_points_2, prison_lane_ginja_ig003_models_vectors, (NJS_MESHSET*)&prison_lane_ginja_ig003_models_object_model_meshes, prison_lane_ginja_ig003_models_materials)
};

NJS_OBJECT prison_lane_ginja_ig003_models_object = {
#include "assets/stg09D/prison_lane_ginja_ig003_models_object.inc"
    prison_lane_ginja_ig003_models_object_fields_0(&prison_lane_ginja_ig003_models_object_model, NULL, NULL)
};

#include <common/harmonic_term_gc.h>

extern NJS_TEXLIST shared_dust_texture_list;

NJS_TEXLIST *prison_lane_ginja_ig003_models_texture_lists[] = {
#include "assets/stg09D/prison_lane_ginja_ig003_models_texture_lists.inc"
    prison_lane_ginja_ig003_models_texture_lists_fields_0(&prison_lane_ginja_ig003_models_texture_list, &shared_dust_texture_list),
};

HarmonicTerm prison_lane_ginja_ig003_models_harmonic_term_records[4] = {
ASSET_prison_lane_ginja_ig003_models_harmonic_term_records
};
f32 tailsprison_ginja_ig003_models_float_value =
ASSET_lbl_9_data_35660
;

#include "assets/stg04D/kage_model.inc"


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

typedef struct {
    Uint16 type_matId;
    Uint16 nbMesh;
    Sint16 *meshes;
    Uint32 *attrs;
    NJS_VECTOR *normals;
    NJS_COLOR *vertcolor;
    NJS_TEX *vertuv;
} NJS_MESHSET_GC24;
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24) == 24) ? 1 : -1];
extern char white_jungle_miu32_kage001_label_1[14];
extern char white_jungle_miu64_green011_label_1[15];
extern NJS_TEXNAME white_jungle_kage_model_texture_list_names[2];
extern NJS_TEXLIST white_jungle_kage_model_texture_list;
extern NJS_POINT3 white_jungle_kage_model_geometry_model_vertex_arrays_1_components[114];
extern Uint32 white_jungle_kage_model_geometry_model_vertex_arrays_2_components[114];
extern NJS_TEX white_jungle_kage_model_geometry_model_vertex_arrays_3_components[136];
extern GJS_ARRAY white_jungle_kage_model_geometry_model_vertex_arrays[4];
extern GJS_MATERIAL white_jungle_kage_model_geometry_meshes_1_1_materials[10];
extern Uint8 white_jungle_kage_model_geometry_meshes_1_1_display_list[224];
extern Uint8 white_jungle_kage_model_geometry_meshes_1_2_display_list[416];
extern GJS_MESHSET white_jungle_kage_model_geometry_meshes_1[2];
extern GJS_MATERIAL white_jungle_kage_model_geometry_meshes_2_1_materials[10];
extern Uint8 white_jungle_kage_model_geometry_meshes_2_1_display_list[32];
extern GJS_MESHSET white_jungle_kage_model_geometry_meshes_2[1];
extern GJS_MODEL white_jungle_kage_model_geometry_model;
extern NJS_MATERIAL white_jungle_kage_model_ninja_materials[1];
extern Sint16 white_jungle_kage_model_object_model_meshes_1_indices[44];
extern NJS_MESHSET_GC24 white_jungle_kage_model_object_model_meshes[1];
extern NJS_POINT3 white_jungle_kage_model_object_model_points[16];
extern NJS_VECTOR white_jungle_kage_model_object_model_normals[16];
extern NJS_MODEL white_jungle_kage_model_object_model;
extern NJS_OBJECT white_jungle_kage_model_object;

char white_jungle_miu32_kage001_label_1[14] __attribute__((aligned(4))) = "miu32_kage001";

char white_jungle_miu64_green011_label_1[15] __attribute__((aligned(4))) = "miu64_green011";

NJS_TEXNAME white_jungle_kage_model_texture_list_names[2] = {
#include "assets/stg04D/white_jungle_kage_model_texture_list_names.inc"
    { white_jungle_kage_model_texture_list_names_fields_0(white_jungle_miu32_kage001_label_1) },
    { white_jungle_kage_model_texture_list_names_fields_1(white_jungle_miu64_green011_label_1) },
};

NJS_TEXLIST white_jungle_kage_model_texture_list = {
#include "assets/stg04D/white_jungle_kage_model_texture_list.inc"
    white_jungle_kage_model_texture_list_fields_0(white_jungle_kage_model_texture_list_names)
};

NJS_POINT3 white_jungle_kage_model_geometry_model_vertex_arrays_1_components[114] = {
ASSET_white_jungle_kage_model_geometry_model_vertex_arrays_1_components
};

Uint32 white_jungle_kage_model_geometry_model_vertex_arrays_2_components[114] = {
ASSET_white_jungle_kage_model_geometry_model_vertex_arrays_2_components
};

NJS_TEX white_jungle_kage_model_geometry_model_vertex_arrays_3_components[136] = {
ASSET_white_jungle_kage_model_geometry_model_vertex_arrays_3_components
};

GJS_ARRAY white_jungle_kage_model_geometry_model_vertex_arrays[4] = {
#include "assets/stg04D/white_jungle_kage_model_geometry_model_vertex_arrays.inc"
    { white_jungle_kage_model_geometry_model_vertex_arrays_fields_0(white_jungle_kage_model_geometry_model_vertex_arrays_1_components) },
    { white_jungle_kage_model_geometry_model_vertex_arrays_fields_1(white_jungle_kage_model_geometry_model_vertex_arrays_2_components) },
    { white_jungle_kage_model_geometry_model_vertex_arrays_fields_2(white_jungle_kage_model_geometry_model_vertex_arrays_3_components) },
    { white_jungle_kage_model_geometry_model_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL white_jungle_kage_model_geometry_meshes_1_1_materials[10] = {
ASSET_white_jungle_kage_model_geometry_meshes_1_1_materials
};

Uint8 white_jungle_kage_model_geometry_meshes_1_1_display_list[224] __attribute__((aligned(32))) = {
ASSET_white_jungle_kage_model_geometry_meshes_1_1_display_list
};

Uint8 white_jungle_kage_model_geometry_meshes_1_2_display_list[416] __attribute__((aligned(32))) = {
ASSET_white_jungle_kage_model_geometry_meshes_1_2_display_list
};

GJS_MESHSET white_jungle_kage_model_geometry_meshes_1[2] = {
#include "assets/stg04D/white_jungle_kage_model_geometry_meshes_1.inc"
    { white_jungle_kage_model_geometry_meshes_1_fields_0(white_jungle_kage_model_geometry_meshes_1_1_materials, white_jungle_kage_model_geometry_meshes_1_1_display_list) },
    { white_jungle_kage_model_geometry_meshes_1_fields_1(NULL, white_jungle_kage_model_geometry_meshes_1_2_display_list) },
};

GJS_MATERIAL white_jungle_kage_model_geometry_meshes_2_1_materials[10] = {
ASSET_white_jungle_kage_model_geometry_meshes_2_1_materials
};

Uint8 white_jungle_kage_model_geometry_meshes_2_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_white_jungle_kage_model_geometry_meshes_2_1_display_list
};

GJS_MESHSET white_jungle_kage_model_geometry_meshes_2[1] = {
#include "assets/stg04D/white_jungle_kage_model_geometry_meshes_2.inc"
    { white_jungle_kage_model_geometry_meshes_2_fields_0(white_jungle_kage_model_geometry_meshes_2_1_materials, white_jungle_kage_model_geometry_meshes_2_1_display_list) },
};

GJS_MODEL white_jungle_kage_model_geometry_model = {
#include "assets/stg04D/white_jungle_kage_model_geometry_model.inc"
    white_jungle_kage_model_geometry_model_fields_0(white_jungle_kage_model_geometry_model_vertex_arrays, NULL, white_jungle_kage_model_geometry_meshes_1, white_jungle_kage_model_geometry_meshes_2)
};

NJS_MATERIAL white_jungle_kage_model_ninja_materials[1] = {
ASSET_white_jungle_kage_model_ninja_materials
};

Sint16 white_jungle_kage_model_object_model_meshes_1_indices[44] = {
ASSET_white_jungle_kage_model_object_model_meshes_1_indices
};

NJS_MESHSET_GC24 white_jungle_kage_model_object_model_meshes[1] = {
#include "assets/stg04D/white_jungle_kage_model_object_model_meshes.inc"
    { white_jungle_kage_model_object_model_meshes_fields_0(white_jungle_kage_model_object_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 white_jungle_kage_model_object_model_points[16] = {
ASSET_white_jungle_kage_model_object_model_points
};

NJS_VECTOR white_jungle_kage_model_object_model_normals[16] = {
ASSET_white_jungle_kage_model_object_model_normals
};

NJS_MODEL white_jungle_kage_model_object_model = {
#include "assets/stg04D/white_jungle_kage_model_object_model.inc"
    white_jungle_kage_model_object_model_fields_0(white_jungle_kage_model_object_model_points, white_jungle_kage_model_object_model_normals, (NJS_MESHSET*)&white_jungle_kage_model_object_model_meshes, white_jungle_kage_model_ninja_materials)
};

NJS_OBJECT white_jungle_kage_model_object = {
#include "assets/stg04D/white_jungle_kage_model_object.inc"
    white_jungle_kage_model_object_fields_0(&white_jungle_kage_model_object_model, NULL, NULL)
};

GJS_MODEL *white_jungle_kage_model_ginja_model_table = &white_jungle_kage_model_geometry_model;
NJS_OBJECT *white_jungle_kage_model_objects = &white_jungle_kage_model_object;

#include "assets/stg04D/glow_marker_model.inc"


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

extern char white_jungle_miu64_green008_label_2[15];
extern NJS_TEXNAME white_jungle_glow_marker_model_texture_names[1];
extern NJS_TEXLIST AnimatedGlowMarkerBaseTextures;
extern NJS_POINT3 white_jungle_glow_marker_model_geometry_object_model_vertex_arrays_1_components[79];
extern Uint32 white_jungle_glow_marker_model_geometry_object_model_vertex_arrays_2_components[79];
extern NJS_TEX white_jungle_glow_marker_model_geometry_object_model_vertex_arrays_3_components[153];
extern GJS_ARRAY white_jungle_glow_marker_model_geometry_object_model_vertex_arrays[4];
extern GJS_MATERIAL white_jungle_glow_marker_model_geometry_meshes_1_materials[10];
extern Uint8 white_jungle_glow_marker_model_geometry_meshes_1_display_list[512];
extern GJS_MESHSET white_jungle_glow_marker_model_geometry_meshes[1];
extern GJS_MODEL white_jungle_glow_marker_model_geometry_object_model;
extern GJS_OBJECT white_jungle_glow_marker_model_geometry_object;

char white_jungle_miu64_green008_label_2[15] __attribute__((aligned(4))) = "miu64_green008";

NJS_TEXNAME white_jungle_glow_marker_model_texture_names[1] = {
#include "assets/stg04D/white_jungle_glow_marker_model_texture_names.inc"
    { white_jungle_glow_marker_model_texture_names_fields_0(white_jungle_miu64_green008_label_2) },
};

NJS_TEXLIST AnimatedGlowMarkerBaseTextures = {
#include "assets/stg04D/AnimatedGlowMarkerBaseTextures.inc"
    AnimatedGlowMarkerBaseTextures_fields_0(white_jungle_glow_marker_model_texture_names)
};

NJS_POINT3 white_jungle_glow_marker_model_geometry_object_model_vertex_arrays_1_components[79] = {
ASSET_white_jungle_glow_marker_model_geometry_object_model_vertex_arrays_1_components
};

Uint32 white_jungle_glow_marker_model_geometry_object_model_vertex_arrays_2_components[79] = {
ASSET_white_jungle_glow_marker_model_geometry_object_model_vertex_arrays_2_components
};

NJS_TEX white_jungle_glow_marker_model_geometry_object_model_vertex_arrays_3_components[153] = {
ASSET_white_jungle_glow_marker_model_geometry_object_model_vertex_arrays_3_components
};

GJS_ARRAY white_jungle_glow_marker_model_geometry_object_model_vertex_arrays[4] = {
#include "assets/stg04D/white_jungle/glow_marker_model_geometry_object_model_vertex_arrays.inc"
    glow_marker_model_geometry_object_model_vertex_arrays_fields_0(white_jungle_glow_marker_model_geometry_object_model_vertex_arrays_1_components, white_jungle_glow_marker_model_geometry_object_model_vertex_arrays_2_components, white_jungle_glow_marker_model_geometry_object_model_vertex_arrays_3_components),
};

GJS_MATERIAL white_jungle_glow_marker_model_geometry_meshes_1_materials[10] = {
ASSET_white_jungle_glow_marker_model_geometry_meshes_1_materials
};

Uint8 white_jungle_glow_marker_model_geometry_meshes_1_display_list[512] __attribute__((aligned(32))) = {
ASSET_white_jungle_glow_marker_model_geometry_meshes_1_display_list
};

GJS_MESHSET white_jungle_glow_marker_model_geometry_meshes[1] = {
#include "assets/stg04D/white_jungle_glow_marker_model_geometry_meshes.inc"
    { white_jungle_glow_marker_model_geometry_meshes_fields_0(white_jungle_glow_marker_model_geometry_meshes_1_materials, white_jungle_glow_marker_model_geometry_meshes_1_display_list) },
};

GJS_MODEL white_jungle_glow_marker_model_geometry_object_model = {
#include "assets/stg04D/white_jungle_glow_marker_model_geometry_object_model.inc"
    white_jungle_glow_marker_model_geometry_object_model_fields_0(white_jungle_glow_marker_model_geometry_object_model_vertex_arrays, NULL, white_jungle_glow_marker_model_geometry_meshes, NULL)
};

GJS_OBJECT white_jungle_glow_marker_model_geometry_object = {
#include "assets/stg04D/white_jungle_glow_marker_model_geometry_object.inc"
    white_jungle_glow_marker_model_geometry_object_fields_0(&white_jungle_glow_marker_model_geometry_object_model, NULL, NULL)
};

typedef struct Influence {
    NJS_VECTOR direction;
    f32 directScale;
    f32 ambientScale;
    NJS_VECTOR color;
} Influence;

size_assert(Influence, 0x20);

Influence white_jungle_glow_marker_model_influence_records = {
ASSET_white_jungle_glow_marker_model_influence_records
};

char white_jungle_j_torch01_label_1[] ATTRIBUTE_ALIGN(4) = "j_torch01";
char white_jungle_j_torch02_label_1[] ATTRIBUTE_ALIGN(4) = "j_torch02";
char white_jungle_j_torch03_label_1[] ATTRIBUTE_ALIGN(4) = "j_torch03";
char white_jungle_j_torch04_label_1[] ATTRIBUTE_ALIGN(4) = "j_torch04";
char white_jungle_j_torch05_label_1[] ATTRIBUTE_ALIGN(4) = "j_torch05";
char white_jungle_j_torch06_label_1[] ATTRIBUTE_ALIGN(4) = "j_torch06";
char white_jungle_j_torch07_label_1[] ATTRIBUTE_ALIGN(4) = "j_torch07";

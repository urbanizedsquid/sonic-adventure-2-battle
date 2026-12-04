#include "assets/stg25D/bug_ornament_models_vertex_streams.inc"

/* Death Chamber bug ornament models and their texture bindings. */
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
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern char TextureNameDzDcBugornament128[21];
extern NJS_TEXNAME death_chamber_bug_ornament_models_texture_list_1_names[1];
extern NJS_TEXLIST death_chamber_bug_ornament_models_texture_list_1;
extern NJS_POINT3 death_chamber_bug_ornament_models_points_1[85];
extern Uint32 death_chamber_bug_ornament_models_geometry_model_1_vertex_arrays_2_components[85];
extern NJS_TEX death_chamber_bug_ornament_models_textures_1[134];
extern GJS_ARRAY death_chamber_bug_ornament_models_geometry_model_1_vertex_arrays[4];
extern GJS_MATERIAL death_chamber_bug_ornament_models_geometry_materials_1[10];
extern Uint8 death_chamber_bug_ornament_models_geometry_meshes_1_1_display_list[512];
extern GJS_MESHSET death_chamber_bug_ornament_models_geometry_meshes_1[1];
extern GJS_MODEL death_chamber_bug_ornament_models_geometry_model_1;
extern NJS_TEXNAME death_chamber_bug_ornament_models_texture_list_2_names[1];
extern NJS_TEXLIST death_chamber_bug_ornament_models_texture_list_2;
extern NJS_POINT3 death_chamber_bug_ornament_models_points_2[85];
extern Uint32 death_chamber_bug_ornament_models_geometry_model_2_vertex_arrays_2_components[85];
extern NJS_TEX death_chamber_bug_ornament_models_textures_2[134];
extern GJS_ARRAY death_chamber_bug_ornament_models_geometry_model_2_vertex_arrays[4];
extern GJS_MATERIAL death_chamber_bug_ornament_models_geometry_materials_2[10];
extern Uint8 death_chamber_bug_ornament_models_geometry_meshes_2_1_display_list[512];
extern GJS_MESHSET death_chamber_bug_ornament_models_geometry_meshes_2[1];
extern GJS_MODEL death_chamber_bug_ornament_models_geometry_model_2;
extern NJS_TEXNAME death_chamber_bug_ornament_models_texture_list_3_names[1];
extern NJS_TEXLIST death_chamber_bug_ornament_models_texture_list_3;
extern NJS_POINT3 death_chamber_bug_ornament_models_points_3[85];
extern Uint32 death_chamber_bug_ornament_models_geometry_model_3_vertex_arrays_2_components[85];
extern NJS_TEX death_chamber_bug_ornament_models_textures_3[134];
extern GJS_ARRAY death_chamber_bug_ornament_models_geometry_model_3_vertex_arrays[4];
extern GJS_MATERIAL death_chamber_bug_ornament_models_geometry_materials_3[10];
extern Uint8 death_chamber_bug_ornament_models_geometry_meshes_3_1_display_list[512];
extern GJS_MESHSET death_chamber_bug_ornament_models_geometry_meshes_3[1];
extern GJS_MODEL death_chamber_bug_ornament_models_geometry_model_3;
extern NJS_TEXNAME death_chamber_bug_ornament_models_texture_list_4_names[1];
extern NJS_TEXLIST death_chamber_bug_ornament_models_texture_list_4;
extern NJS_POINT3 death_chamber_bug_ornament_models_points_4[85];
extern Uint32 death_chamber_bug_ornament_models_geometry_model_4_vertex_arrays_2_components[85];
extern NJS_TEX death_chamber_bug_ornament_models_textures_4[134];
extern GJS_ARRAY death_chamber_bug_ornament_models_geometry_model_4_vertex_arrays[4];
extern GJS_MATERIAL death_chamber_bug_ornament_models_geometry_materials_4[10];
extern Uint8 death_chamber_bug_ornament_models_geometry_meshes_4_1_display_list[512];
extern GJS_MESHSET death_chamber_bug_ornament_models_geometry_meshes_4[1];
extern GJS_MODEL death_chamber_bug_ornament_models_geometry_model_4;
extern NJS_TEXNAME death_chamber_bug_ornament_models_texture_list_5_names[1];
extern NJS_TEXLIST death_chamber_bug_ornament_models_texture_list_5;
extern NJS_POINT3 death_chamber_bug_ornament_models_points_5[85];
extern Uint32 death_chamber_bug_ornament_models_geometry_model_5_vertex_arrays_2_components[85];
extern NJS_TEX death_chamber_bug_ornament_models_textures_5[134];
extern GJS_ARRAY death_chamber_bug_ornament_models_geometry_model_5_vertex_arrays[4];
extern GJS_MATERIAL death_chamber_bug_ornament_models_geometry_materials_5[10];
extern Uint8 death_chamber_bug_ornament_models_geometry_meshes_5_1_display_list[512];
extern GJS_MESHSET death_chamber_bug_ornament_models_geometry_meshes_5[1];
extern GJS_MODEL death_chamber_bug_ornament_models_geometry_model_5;
extern NJS_TEXNAME death_chamber_bug_ornament_models_texture_list_6_names[1];
extern NJS_TEXLIST death_chamber_bug_ornament_models_texture_list_6;
extern NJS_POINT3 death_chamber_bug_ornament_models_points_6[85];
extern Uint32 death_chamber_bug_ornament_models_geometry_model_6_vertex_arrays_2_components[85];
extern NJS_TEX death_chamber_bug_ornament_models_textures_6[134];
extern GJS_ARRAY death_chamber_bug_ornament_models_geometry_model_6_vertex_arrays[4];
extern GJS_MATERIAL death_chamber_bug_ornament_models_geometry_materials_6[10];
extern Uint8 death_chamber_bug_ornament_models_geometry_meshes_6_1_display_list[512];
extern GJS_MESHSET death_chamber_bug_ornament_models_geometry_meshes_6[1];
extern GJS_MODEL death_chamber_bug_ornament_models_geometry_model_6;

char TextureNameDzDcBugornament128[21] __attribute__((aligned(4))) = "dz_dc_bugornament128";

NJS_TEXNAME death_chamber_bug_ornament_models_texture_list_1_names[1] = {
#include "assets/stg25D/death_chamber_bug_ornament_models_texture_list_1_names.inc"
    { death_chamber_bug_ornament_models_texture_list_1_names_fields_0(TextureNameDzDcBugornament128) },
};

NJS_TEXLIST death_chamber_bug_ornament_models_texture_list_1 = {
#include "assets/stg25D/death_chamber_bug_ornament_models_texture_list_1.inc"
    death_chamber_bug_ornament_models_texture_list_1_fields_0(death_chamber_bug_ornament_models_texture_list_1_names)
};

NJS_POINT3 death_chamber_bug_ornament_models_points_1[85] = {
ASSET_death_chamber_bug_ornament_models_points_1
};

Uint32 death_chamber_bug_ornament_models_geometry_model_1_vertex_arrays_2_components[85] = {
ASSET_death_chamber_bug_ornament_models_geometry_model_1_vertex_arrays_2_components
};

NJS_TEX death_chamber_bug_ornament_models_textures_1[134] = {
ASSET_death_chamber_bug_ornament_models_textures_1
};

GJS_ARRAY death_chamber_bug_ornament_models_geometry_model_1_vertex_arrays[4] = {
#include "assets/stg25D/death/chamber_bug_ornament_models_geometry_model_1_vertex_arrays.inc"
    chamber_bug_ornament_models_geometry_model_1_vertex_arrays_fields_0(death_chamber_bug_ornament_models_points_1, death_chamber_bug_ornament_models_geometry_model_1_vertex_arrays_2_components, death_chamber_bug_ornament_models_textures_1),
};

GJS_MATERIAL death_chamber_bug_ornament_models_geometry_materials_1[10] = {
ASSET_death_chamber_bug_ornament_models_geometry_materials_1
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 death_chamber_bug_ornament_models_geometry_meshes_1_1_display_list[512] __attribute__((aligned(32))) = {
ASSET_death_chamber_bug_ornament_models_geometry_meshes_1_1_display_list
};

GJS_MESHSET death_chamber_bug_ornament_models_geometry_meshes_1[1] = {
#include "assets/stg25D/death_chamber_bug_ornament_models_geometry_meshes_1.inc"
    { death_chamber_bug_ornament_models_geometry_meshes_1_fields_0(death_chamber_bug_ornament_models_geometry_materials_1, death_chamber_bug_ornament_models_geometry_meshes_1_1_display_list) },
};

GJS_MODEL death_chamber_bug_ornament_models_geometry_model_1 = {
#include "assets/stg25D/death_chamber_bug_ornament_models_geometry_model_1.inc"
    death_chamber_bug_ornament_models_geometry_model_1_fields_0(death_chamber_bug_ornament_models_geometry_model_1_vertex_arrays, NULL, death_chamber_bug_ornament_models_geometry_meshes_1, NULL)
};

NJS_TEXNAME death_chamber_bug_ornament_models_texture_list_2_names[1] = {
#include "assets/stg25D/death_chamber_bug_ornament_models_texture_list_2_names.inc"
    { death_chamber_bug_ornament_models_texture_list_2_names_fields_0(TextureNameDzDcBugornament128) },
};

NJS_TEXLIST death_chamber_bug_ornament_models_texture_list_2 = {
#include "assets/stg25D/death_chamber_bug_ornament_models_texture_list_2.inc"
    death_chamber_bug_ornament_models_texture_list_2_fields_0(death_chamber_bug_ornament_models_texture_list_2_names)
};

NJS_POINT3 death_chamber_bug_ornament_models_points_2[85] = {
ASSET_death_chamber_bug_ornament_models_points_2
};

Uint32 death_chamber_bug_ornament_models_geometry_model_2_vertex_arrays_2_components[85] = {
ASSET_death_chamber_bug_ornament_models_geometry_model_2_vertex_arrays_2_components
};

NJS_TEX death_chamber_bug_ornament_models_textures_2[134] = {
ASSET_death_chamber_bug_ornament_models_textures_2
};

GJS_ARRAY death_chamber_bug_ornament_models_geometry_model_2_vertex_arrays[4] = {
#include "assets/stg25D/death/chamber_bug_ornament_models_geometry_model_2_vertex_arrays.inc"
    chamber_bug_ornament_models_geometry_model_2_vertex_arrays_fields_0(death_chamber_bug_ornament_models_points_2, death_chamber_bug_ornament_models_geometry_model_2_vertex_arrays_2_components, death_chamber_bug_ornament_models_textures_2),
};

GJS_MATERIAL death_chamber_bug_ornament_models_geometry_materials_2[10] = {
ASSET_death_chamber_bug_ornament_models_geometry_materials_2
};

Uint8 death_chamber_bug_ornament_models_geometry_meshes_2_1_display_list[512] __attribute__((aligned(32))) = {
ASSET_death_chamber_bug_ornament_models_geometry_meshes_2_1_display_list
};

GJS_MESHSET death_chamber_bug_ornament_models_geometry_meshes_2[1] = {
#include "assets/stg25D/death_chamber_bug_ornament_models_geometry_meshes_2.inc"
    { death_chamber_bug_ornament_models_geometry_meshes_2_fields_0(death_chamber_bug_ornament_models_geometry_materials_2, death_chamber_bug_ornament_models_geometry_meshes_2_1_display_list) },
};

GJS_MODEL death_chamber_bug_ornament_models_geometry_model_2 = {
#include "assets/stg25D/death_chamber_bug_ornament_models_geometry_model_2.inc"
    death_chamber_bug_ornament_models_geometry_model_2_fields_0(death_chamber_bug_ornament_models_geometry_model_2_vertex_arrays, NULL, death_chamber_bug_ornament_models_geometry_meshes_2, NULL)
};

NJS_TEXNAME death_chamber_bug_ornament_models_texture_list_3_names[1] = {
#include "assets/stg25D/death_chamber_bug_ornament_models_texture_list_3_names.inc"
    { death_chamber_bug_ornament_models_texture_list_3_names_fields_0(TextureNameDzDcBugornament128) },
};

NJS_TEXLIST death_chamber_bug_ornament_models_texture_list_3 = {
#include "assets/stg25D/death_chamber_bug_ornament_models_texture_list_3.inc"
    death_chamber_bug_ornament_models_texture_list_3_fields_0(death_chamber_bug_ornament_models_texture_list_3_names)
};

NJS_POINT3 death_chamber_bug_ornament_models_points_3[85] = {
ASSET_death_chamber_bug_ornament_models_points_3
};

Uint32 death_chamber_bug_ornament_models_geometry_model_3_vertex_arrays_2_components[85] = {
ASSET_death_chamber_bug_ornament_models_geometry_model_3_vertex_arrays_2_components
};

NJS_TEX death_chamber_bug_ornament_models_textures_3[134] = {
ASSET_death_chamber_bug_ornament_models_textures_3
};

GJS_ARRAY death_chamber_bug_ornament_models_geometry_model_3_vertex_arrays[4] = {
#include "assets/stg25D/death/chamber_bug_ornament_models_geometry_model_3_vertex_arrays.inc"
    chamber_bug_ornament_models_geometry_model_3_vertex_arrays_fields_0(death_chamber_bug_ornament_models_points_3, death_chamber_bug_ornament_models_geometry_model_3_vertex_arrays_2_components, death_chamber_bug_ornament_models_textures_3),
};

GJS_MATERIAL death_chamber_bug_ornament_models_geometry_materials_3[10] = {
ASSET_death_chamber_bug_ornament_models_geometry_materials_3
};

Uint8 death_chamber_bug_ornament_models_geometry_meshes_3_1_display_list[512] __attribute__((aligned(32))) = {
ASSET_death_chamber_bug_ornament_models_geometry_meshes_3_1_display_list
};

GJS_MESHSET death_chamber_bug_ornament_models_geometry_meshes_3[1] = {
#include "assets/stg25D/death_chamber_bug_ornament_models_geometry_meshes_3.inc"
    { death_chamber_bug_ornament_models_geometry_meshes_3_fields_0(death_chamber_bug_ornament_models_geometry_materials_3, death_chamber_bug_ornament_models_geometry_meshes_3_1_display_list) },
};

GJS_MODEL death_chamber_bug_ornament_models_geometry_model_3 = {
#include "assets/stg25D/death_chamber_bug_ornament_models_geometry_model_3.inc"
    death_chamber_bug_ornament_models_geometry_model_3_fields_0(death_chamber_bug_ornament_models_geometry_model_3_vertex_arrays, NULL, death_chamber_bug_ornament_models_geometry_meshes_3, NULL)
};

NJS_TEXNAME death_chamber_bug_ornament_models_texture_list_4_names[1] = {
#include "assets/stg25D/death_chamber_bug_ornament_models_texture_list_4_names.inc"
    { death_chamber_bug_ornament_models_texture_list_4_names_fields_0(TextureNameDzDcBugornament128) },
};

NJS_TEXLIST death_chamber_bug_ornament_models_texture_list_4 = {
#include "assets/stg25D/death_chamber_bug_ornament_models_texture_list_4.inc"
    death_chamber_bug_ornament_models_texture_list_4_fields_0(death_chamber_bug_ornament_models_texture_list_4_names)
};

NJS_POINT3 death_chamber_bug_ornament_models_points_4[85] = {
ASSET_death_chamber_bug_ornament_models_points_4
};

Uint32 death_chamber_bug_ornament_models_geometry_model_4_vertex_arrays_2_components[85] = {
ASSET_death_chamber_bug_ornament_models_geometry_model_4_vertex_arrays_2_components
};

NJS_TEX death_chamber_bug_ornament_models_textures_4[134] = {
ASSET_death_chamber_bug_ornament_models_textures_4
};

GJS_ARRAY death_chamber_bug_ornament_models_geometry_model_4_vertex_arrays[4] = {
#include "assets/stg25D/death/chamber_bug_ornament_models_geometry_model_4_vertex_arrays.inc"
    chamber_bug_ornament_models_geometry_model_4_vertex_arrays_fields_0(death_chamber_bug_ornament_models_points_4, death_chamber_bug_ornament_models_geometry_model_4_vertex_arrays_2_components, death_chamber_bug_ornament_models_textures_4),
};

GJS_MATERIAL death_chamber_bug_ornament_models_geometry_materials_4[10] = {
ASSET_death_chamber_bug_ornament_models_geometry_materials_4
};

Uint8 death_chamber_bug_ornament_models_geometry_meshes_4_1_display_list[512] __attribute__((aligned(32))) = {
ASSET_death_chamber_bug_ornament_models_geometry_meshes_4_1_display_list
};

GJS_MESHSET death_chamber_bug_ornament_models_geometry_meshes_4[1] = {
#include "assets/stg25D/death_chamber_bug_ornament_models_geometry_meshes_4.inc"
    { death_chamber_bug_ornament_models_geometry_meshes_4_fields_0(death_chamber_bug_ornament_models_geometry_materials_4, death_chamber_bug_ornament_models_geometry_meshes_4_1_display_list) },
};

GJS_MODEL death_chamber_bug_ornament_models_geometry_model_4 = {
#include "assets/stg25D/death_chamber_bug_ornament_models_geometry_model_4.inc"
    death_chamber_bug_ornament_models_geometry_model_4_fields_0(death_chamber_bug_ornament_models_geometry_model_4_vertex_arrays, NULL, death_chamber_bug_ornament_models_geometry_meshes_4, NULL)
};

NJS_TEXNAME death_chamber_bug_ornament_models_texture_list_5_names[1] = {
#include "assets/stg25D/death_chamber_bug_ornament_models_texture_list_5_names.inc"
    { death_chamber_bug_ornament_models_texture_list_5_names_fields_0(TextureNameDzDcBugornament128) },
};

NJS_TEXLIST death_chamber_bug_ornament_models_texture_list_5 = {
#include "assets/stg25D/death_chamber_bug_ornament_models_texture_list_5.inc"
    death_chamber_bug_ornament_models_texture_list_5_fields_0(death_chamber_bug_ornament_models_texture_list_5_names)
};

NJS_POINT3 death_chamber_bug_ornament_models_points_5[85] = {
ASSET_death_chamber_bug_ornament_models_points_5
};

Uint32 death_chamber_bug_ornament_models_geometry_model_5_vertex_arrays_2_components[85] = {
ASSET_death_chamber_bug_ornament_models_geometry_model_5_vertex_arrays_2_components
};

NJS_TEX death_chamber_bug_ornament_models_textures_5[134] = {
ASSET_death_chamber_bug_ornament_models_textures_5
};

GJS_ARRAY death_chamber_bug_ornament_models_geometry_model_5_vertex_arrays[4] = {
#include "assets/stg25D/death/chamber_bug_ornament_models_geometry_model_5_vertex_arrays.inc"
    chamber_bug_ornament_models_geometry_model_5_vertex_arrays_fields_0(death_chamber_bug_ornament_models_points_5, death_chamber_bug_ornament_models_geometry_model_5_vertex_arrays_2_components, death_chamber_bug_ornament_models_textures_5),
};

GJS_MATERIAL death_chamber_bug_ornament_models_geometry_materials_5[10] = {
ASSET_death_chamber_bug_ornament_models_geometry_materials_5
};

Uint8 death_chamber_bug_ornament_models_geometry_meshes_5_1_display_list[512] __attribute__((aligned(32))) = {
ASSET_death_chamber_bug_ornament_models_geometry_meshes_5_1_display_list
};

GJS_MESHSET death_chamber_bug_ornament_models_geometry_meshes_5[1] = {
#include "assets/stg25D/death_chamber_bug_ornament_models_geometry_meshes_5.inc"
    { death_chamber_bug_ornament_models_geometry_meshes_5_fields_0(death_chamber_bug_ornament_models_geometry_materials_5, death_chamber_bug_ornament_models_geometry_meshes_5_1_display_list) },
};

GJS_MODEL death_chamber_bug_ornament_models_geometry_model_5 = {
#include "assets/stg25D/death_chamber_bug_ornament_models_geometry_model_5.inc"
    death_chamber_bug_ornament_models_geometry_model_5_fields_0(death_chamber_bug_ornament_models_geometry_model_5_vertex_arrays, NULL, death_chamber_bug_ornament_models_geometry_meshes_5, NULL)
};

NJS_TEXNAME death_chamber_bug_ornament_models_texture_list_6_names[1] = {
#include "assets/stg25D/death_chamber_bug_ornament_models_texture_list_6_names.inc"
    { death_chamber_bug_ornament_models_texture_list_6_names_fields_0(TextureNameDzDcBugornament128) },
};

NJS_TEXLIST death_chamber_bug_ornament_models_texture_list_6 = {
#include "assets/stg25D/death_chamber_bug_ornament_models_texture_list_6.inc"
    death_chamber_bug_ornament_models_texture_list_6_fields_0(death_chamber_bug_ornament_models_texture_list_6_names)
};

NJS_POINT3 death_chamber_bug_ornament_models_points_6[85] = {
ASSET_death_chamber_bug_ornament_models_points_6
};

Uint32 death_chamber_bug_ornament_models_geometry_model_6_vertex_arrays_2_components[85] = {
ASSET_death_chamber_bug_ornament_models_geometry_model_6_vertex_arrays_2_components
};

NJS_TEX death_chamber_bug_ornament_models_textures_6[134] = {
ASSET_death_chamber_bug_ornament_models_textures_6
};

GJS_ARRAY death_chamber_bug_ornament_models_geometry_model_6_vertex_arrays[4] = {
#include "assets/stg25D/death/chamber_bug_ornament_models_geometry_model_6_vertex_arrays.inc"
    chamber_bug_ornament_models_geometry_model_6_vertex_arrays_fields_0(death_chamber_bug_ornament_models_points_6, death_chamber_bug_ornament_models_geometry_model_6_vertex_arrays_2_components, death_chamber_bug_ornament_models_textures_6),
};

GJS_MATERIAL death_chamber_bug_ornament_models_geometry_materials_6[10] = {
ASSET_death_chamber_bug_ornament_models_geometry_materials_6
};

Uint8 death_chamber_bug_ornament_models_geometry_meshes_6_1_display_list[512] __attribute__((aligned(32))) = {
ASSET_death_chamber_bug_ornament_models_geometry_meshes_6_1_display_list
};

GJS_MESHSET death_chamber_bug_ornament_models_geometry_meshes_6[1] = {
#include "assets/stg25D/death_chamber_bug_ornament_models_geometry_meshes_6.inc"
    { death_chamber_bug_ornament_models_geometry_meshes_6_fields_0(death_chamber_bug_ornament_models_geometry_materials_6, death_chamber_bug_ornament_models_geometry_meshes_6_1_display_list) },
};

GJS_MODEL death_chamber_bug_ornament_models_geometry_model_6 = {
#include "assets/stg25D/death_chamber_bug_ornament_models_geometry_model_6.inc"
    death_chamber_bug_ornament_models_geometry_model_6_fields_0(death_chamber_bug_ornament_models_geometry_model_6_vertex_arrays, NULL, death_chamber_bug_ornament_models_geometry_meshes_6, NULL)
};

GJS_MODEL *death_chamber_bug_ornament_models_ginja_model_table[6] = {
    &death_chamber_bug_ornament_models_geometry_model_1, &death_chamber_bug_ornament_models_geometry_model_2, &death_chamber_bug_ornament_models_geometry_model_3,
    &death_chamber_bug_ornament_models_geometry_model_4, &death_chamber_bug_ornament_models_geometry_model_5, &death_chamber_bug_ornament_models_geometry_model_6,
};

NJS_TEXLIST *death_chamber_bug_ornament_models_texture_lists[7] = {
#include "assets/stg25D/death_chamber_bug_ornament_models_texture_lists.inc"
    death_chamber_bug_ornament_models_texture_lists_fields_0(&death_chamber_bug_ornament_models_texture_list_1, &death_chamber_bug_ornament_models_texture_list_2, &death_chamber_bug_ornament_models_texture_list_3, &death_chamber_bug_ornament_models_texture_list_4, &death_chamber_bug_ornament_models_texture_list_5, &death_chamber_bug_ornament_models_texture_list_6),
};

#include "assets/stg25D/bug_ornament_models.inc"

#include "samt/core.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include <stddef.h>
/* Original CCL_Init consumers supply these exact table pointers/counts.
 * The original callee allocates and copies count*48 bytes. Every descriptor
 * member is preserved through the SDK CCL_INFO declaration. */
typedef char VerifyCollisionSize[sizeof(CCL_INFO)==48?1:-1];
typedef char VerifyCollisionForm[offsetof(CCL_INFO,form)==1?1:-1];
typedef char VerifyCollisionAttr[offsetof(CCL_INFO,attr)==4?1:-1];
typedef char VerifyCollisionCenter[offsetof(CCL_INFO,center)==8?1:-1];
typedef char VerifyCollisionDimension[offsetof(CCL_INFO,a)==20?1:-1];
typedef char VerifyCollisionAngles[offsetof(CCL_INFO,angx)==36?1:-1];

CCL_INFO death_chamber_stage_collision_shapes_1[1] = {
ASSET_death_chamber_stage_collision_shapes_1
};

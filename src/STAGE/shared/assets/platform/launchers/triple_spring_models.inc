#include "assets/stg50D/triple_spring_models.inc"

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
extern char shared_triple_spring_models_sikake_01_128_texture_name[14];
extern char shared_triple_spring_models_sikake_02_128_texture_name[14];
extern char shared_triple_spring_models_sikake_08_64_texture_name[13];
extern char shared_triple_spring_models_sikake_15_64_texture_name[13];
extern NJS_TEXNAME shared_triple_spring_models_texture_names[4];
extern NJS_TEXLIST SpringTextures;
extern NJS_POINT3 shared_triple_spring_models_points_1[43];
extern NJS_VECTOR shared_triple_spring_models_vectors_1[43];
extern NJS_TEX triple_spring_head_texcoords[114];
extern GJS_ARRAY shared_triple_spring_models_vertex_arrays_1[4];
extern GJS_MATERIAL shared_triple_spring_models_ginja_materials_1[10];
extern GJS_MATERIAL shared_triple_spring_models_ginja_materials_2[1];
extern GJS_MATERIAL shared_triple_spring_models_ginja_materials_1_group_2[1];
extern Uint8 triple_spring_mesh_bank_01_display_list_00[192];
extern Uint8 triple_spring_mesh_bank_01_display_list_01[96];
extern Uint8 triple_spring_mesh_bank_01_display_list_02[64];
extern Uint8 triple_spring_mesh_bank_01_display_list_03[128];
extern GJS_MESHSET shared_triple_spring_models_mesh_sets_1[4];
extern GJS_MODEL SpringHead;
extern NJS_POINT3 shared_triple_spring_models_points_2[38];
extern NJS_VECTOR shared_triple_spring_models_vectors_2[38];
extern NJS_TEX shared_triple_spring_models_texcoords_2[80];
extern GJS_ARRAY shared_triple_spring_models_vertex_arrays_2[4];
extern GJS_MATERIAL shared_triple_spring_models_ginja_materials_3[10];
extern GJS_MATERIAL shared_triple_spring_models_ginja_materials_4[1];
extern GJS_MATERIAL shared_triple_spring_models_ginja_materials_2_group_2[1];
extern Uint8 triple_spring_mesh_bank_02_display_list_00[288];
extern Uint8 triple_spring_mesh_bank_02_display_list_01[96];
extern Uint8 triple_spring_mesh_bank_02_display_list_02[32];
extern GJS_MESHSET shared_triple_spring_models_mesh_sets_2[3];
extern GJS_MODEL SpringBase;

/* string. */
char shared_triple_spring_models_sikake_01_128_texture_name[14] __attribute__((aligned(4))) = "sikake_01_128";

/* string. */
char shared_triple_spring_models_sikake_02_128_texture_name[14] __attribute__((aligned(4))) = "sikake_02_128";

/* string. */
char shared_triple_spring_models_sikake_08_64_texture_name[13] __attribute__((aligned(4))) = "sikake_08_64";

/* string. */
char shared_triple_spring_models_sikake_15_64_texture_name[13] __attribute__((aligned(4))) = "sikake_15_64";

/* texture_names. */
NJS_TEXNAME shared_triple_spring_models_texture_names[4] = {
    { shared_triple_spring_models_sikake_01_128_texture_name, 0x0u, 0x0u },
    { shared_triple_spring_models_sikake_02_128_texture_name, 0x0u, 0x0u },
    { shared_triple_spring_models_sikake_08_64_texture_name, 0x0u, 0x0u },
    { shared_triple_spring_models_sikake_15_64_texture_name, 0x0u, 0x0u }
};

/* texture_list. */
NJS_TEXLIST SpringTextures = { shared_triple_spring_models_texture_names, 4 };

/* positions. */
NJS_POINT3 shared_triple_spring_models_points_1[43] = {
ASSET_shared_triple_spring_models_points_1
};

/* normals. */
NJS_VECTOR shared_triple_spring_models_vectors_1[43] = {
ASSET_shared_triple_spring_models_vectors_1
};

/* uv. */
NJS_TEX triple_spring_head_texcoords[114] = {
ASSET_shared_triple_spring_models_texcoords_1
};

/* attribute_array. */
GJS_ARRAY shared_triple_spring_models_vertex_arrays_1[4] = {
#include "assets/stg50D/shared_triple_spring_models_vertex_arrays_1.inc"
    { shared_triple_spring_models_vertex_arrays_1_fields_0(shared_triple_spring_models_points_1) },
    { shared_triple_spring_models_vertex_arrays_1_fields_1(shared_triple_spring_models_vectors_1) },
    { shared_triple_spring_models_vertex_arrays_1_fields_2(triple_spring_head_texcoords) },
    { shared_triple_spring_models_vertex_arrays_1_fields_3(NULL) },
};

/* materials. */
GJS_MATERIAL shared_triple_spring_models_ginja_materials_1[10] = {
ASSET_shared_triple_spring_models_ginja_materials_1
};

/* materials. */
GJS_MATERIAL shared_triple_spring_models_ginja_materials_2[1] = {
ASSET_shared_triple_spring_models_ginja_materials_2
};

/* materials. */
GJS_MATERIAL shared_triple_spring_models_ginja_materials_1_group_2[1] = {
ASSET_shared_triple_spring_models_ginja_materials_1_group_2
};

/* gx_displaylist. */
#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 triple_spring_mesh_bank_01_display_list_00[192] __attribute__((aligned(32))) = {
ASSET_shared_triple_spring_models_display_list_copy_1
};

/* gx_displaylist. */
Uint8 triple_spring_mesh_bank_01_display_list_01[96] __attribute__((aligned(32))) = {
ASSET_shared_triple_spring_models_display_list_copy_2
};

/* gx_displaylist. */
Uint8 triple_spring_mesh_bank_01_display_list_02[64] __attribute__((aligned(32))) = {
ASSET_shared_triple_spring_models_display_list_copy_3
};

/* gx_displaylist. */
Uint8 triple_spring_mesh_bank_01_display_list_03[128] __attribute__((aligned(32))) = {
ASSET_shared_triple_spring_models_display_list_copy_4
};

/* meshsets. */
GJS_MESHSET shared_triple_spring_models_mesh_sets_1[4] = {
#include "assets/stg50D/shared_triple_spring_models_mesh_sets_1.inc"
    { shared_triple_spring_models_mesh_sets_1_fields_0(shared_triple_spring_models_ginja_materials_1, triple_spring_mesh_bank_01_display_list_00) },
    { shared_triple_spring_models_mesh_sets_1_fields_1(shared_triple_spring_models_ginja_materials_2, triple_spring_mesh_bank_01_display_list_01) },
    { shared_triple_spring_models_mesh_sets_1_fields_2(NULL, triple_spring_mesh_bank_01_display_list_02) },
    { shared_triple_spring_models_mesh_sets_1_fields_3(shared_triple_spring_models_ginja_materials_1_group_2, triple_spring_mesh_bank_01_display_list_03) },
};

/* model. */
GJS_MODEL SpringHead = {
#include "assets/stg50D/SpringHead.inc"
    SpringHead_fields_0(shared_triple_spring_models_vertex_arrays_1, NULL, shared_triple_spring_models_mesh_sets_1, NULL)
};

/* positions. */
NJS_POINT3 shared_triple_spring_models_points_2[38] = {
ASSET_shared_triple_spring_models_points_2
};

/* normals. */
NJS_VECTOR shared_triple_spring_models_vectors_2[38] = {
ASSET_shared_triple_spring_models_vectors_2
};

/* uv. */
NJS_TEX shared_triple_spring_models_texcoords_2[80] = {
ASSET_shared_triple_spring_models_texcoords_2
};

/* attribute_array. */
GJS_ARRAY shared_triple_spring_models_vertex_arrays_2[4] = {
#include "assets/stg50D/shared_triple_spring_models_vertex_arrays_2.inc"
    { shared_triple_spring_models_vertex_arrays_2_fields_0(shared_triple_spring_models_points_2) },
    { shared_triple_spring_models_vertex_arrays_2_fields_1(shared_triple_spring_models_vectors_2) },
    { shared_triple_spring_models_vertex_arrays_2_fields_2(shared_triple_spring_models_texcoords_2) },
    { shared_triple_spring_models_vertex_arrays_2_fields_3(NULL) },
};

/* materials. */
GJS_MATERIAL shared_triple_spring_models_ginja_materials_3[10] = {
ASSET_shared_triple_spring_models_ginja_materials_3
};

/* materials. */
GJS_MATERIAL shared_triple_spring_models_ginja_materials_4[1] = {
ASSET_shared_triple_spring_models_ginja_materials_4
};

/* materials. */
GJS_MATERIAL shared_triple_spring_models_ginja_materials_2_group_2[1] = {
ASSET_shared_triple_spring_models_ginja_materials_2_group_2
};

/* gx_displaylist. */
Uint8 triple_spring_mesh_bank_02_display_list_00[288] __attribute__((aligned(32))) = {
ASSET_shared_triple_spring_models_display_list_copy_5
};

/* gx_displaylist. */
Uint8 triple_spring_mesh_bank_02_display_list_01[96] __attribute__((aligned(32))) = {
ASSET_shared_triple_spring_models_display_list_copy_6
};

/* gx_displaylist. */
Uint8 triple_spring_mesh_bank_02_display_list_02[32] __attribute__((aligned(32))) = {
ASSET_shared_triple_spring_models_display_list_copy_7
};

/* meshsets. */
GJS_MESHSET shared_triple_spring_models_mesh_sets_2[3] = {
#include "assets/stg50D/shared_triple_spring_models_mesh_sets_2.inc"
    { shared_triple_spring_models_mesh_sets_2_fields_0(shared_triple_spring_models_ginja_materials_3, triple_spring_mesh_bank_02_display_list_00) },
    { shared_triple_spring_models_mesh_sets_2_fields_1(shared_triple_spring_models_ginja_materials_4, triple_spring_mesh_bank_02_display_list_01) },
    { shared_triple_spring_models_mesh_sets_2_fields_2(shared_triple_spring_models_ginja_materials_2_group_2, triple_spring_mesh_bank_02_display_list_02) },
};

/* model. */
GJS_MODEL SpringBase = {
#include "assets/stg50D/SpringBase.inc"
    SpringBase_fields_0(shared_triple_spring_models_vertex_arrays_2, NULL, shared_triple_spring_models_mesh_sets_2, NULL)
};

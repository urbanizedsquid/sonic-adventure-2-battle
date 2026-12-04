#include "assets/stg29D/ninja_meshes.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
extern char eggman_tails_2_sikake_17_64_label_2[13];
extern NJS_TEXNAME eggman_tails_2_ninja_meshes_texture_names_1[1];
extern NJS_TEXLIST FragmentCollapseTextures;
extern NJS_POINT3 eggman_tails_2_ninja_meshes_points[152];
extern NJS_VECTOR eggman_tails_2_ninja_meshes_vectors[152];
extern NJS_TEX eggman_tails_2_ninja_meshes_textures[272];
extern GJS_ARRAY eggman_tails_2_ninja_meshes_vertex_arrays[4];
extern GJS_MATERIAL eggman_tails_2_ninja_meshes_geometry_materials_1[10];

char eggman_tails_2_sikake_17_64_label_2[13] __attribute__((aligned(4))) = "sikake_17_64";

NJS_TEXNAME eggman_tails_2_ninja_meshes_texture_names_1[1] = {
#include "assets/stg29D/eggman_tails_2_ninja_meshes_texture_names_1.inc"
    { eggman_tails_2_ninja_meshes_texture_names_1_fields_0(eggman_tails_2_sikake_17_64_label_2) },
};

NJS_TEXLIST FragmentCollapseTextures = {
#include "assets/stg29D/FragmentCollapseTextures.inc"
    FragmentCollapseTextures_fields_0(eggman_tails_2_ninja_meshes_texture_names_1)
};

NJS_POINT3 eggman_tails_2_ninja_meshes_points[152] = {
ASSET_eggman_tails_2_ninja_meshes_points
};

NJS_VECTOR eggman_tails_2_ninja_meshes_vectors[152] = {
ASSET_eggman_tails_2_ninja_meshes_vectors
};

NJS_TEX eggman_tails_2_ninja_meshes_textures[272] = {
ASSET_eggman_tails_2_ninja_meshes_textures
};

GJS_ARRAY eggman_tails_2_ninja_meshes_vertex_arrays[4] = {
#include "assets/stg29D/eggman_tails_2_ninja_meshes_vertex_arrays.inc"
    { eggman_tails_2_ninja_meshes_vertex_arrays_fields_0(eggman_tails_2_ninja_meshes_points) },
    { eggman_tails_2_ninja_meshes_vertex_arrays_fields_1(eggman_tails_2_ninja_meshes_vectors) },
    { eggman_tails_2_ninja_meshes_vertex_arrays_fields_2(eggman_tails_2_ninja_meshes_textures) },
    { eggman_tails_2_ninja_meshes_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL eggman_tails_2_ninja_meshes_geometry_materials_1[10] = {
ASSET_eggman_tails_2_ninja_meshes_geometry_materials_1
};

/* Model data following the published mesh bank. */

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[15];
    Uint32 end;
} CnkNormalStream15;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[21];
    Uint32 end;
} CnkNormalStream21;
extern char eggman_tails_2_sikake_17_64_label_2[13];
extern GJS_ARRAY eggman_tails_2_ninja_meshes_vertex_arrays[4];
extern GJS_MATERIAL eggman_tails_2_ninja_meshes_geometry_materials_1[10];
extern GJS_MATERIAL eggman_tails_2_ninja_meshes_geometry_materials_2[1];
extern Uint8 eggman_tails_2_ninja_meshes_geometry_meshes_1_display_list[672];
extern Uint8 eggman_tails_2_ninja_meshes_geometry_meshes_2_display_list[544];
extern GJS_MESHSET eggman_tails_2_ninja_meshes_geometry_meshes[2];
extern GJS_MODEL FragmentCollapseModel;
extern NJS_TEXNAME eggman_tails_2_ninja_meshes_texture_list_1_names[1];
extern NJS_TEXLIST eggman_tails_2_ninja_meshes_texture_list_1;
extern Sint16 eggman_tails_2_ninja_meshes_chunk_model_1_polygon_list[112];
extern CnkNormalStream15 eggman_tails_2_ninja_meshes_vertex_list_1;
extern NJS_CNK_MODEL eggman_tails_2_ninja_meshes_chunk_model_1;
extern NJS_TEXNAME eggman_tails_2_ninja_meshes_texture_list_2_names[1];
extern NJS_TEXLIST eggman_tails_2_ninja_meshes_texture_list_2;
extern Sint16 eggman_tails_2_ninja_meshes_chunk_model_2_polygon_list[144];
extern CnkNormalStream21 eggman_tails_2_ninja_meshes_vertex_list_2;
extern NJS_CNK_MODEL eggman_tails_2_ninja_meshes_chunk_model_2;
extern NJS_TEXNAME eggman_tails_2_ninja_meshes_texture_list_3_names[1];
extern NJS_TEXLIST eggman_tails_2_ninja_meshes_texture_list_3;
#define GX_INDEX111(v0,v1,v2) v0,v1,v2
#define GX_INDEX112(v0,v1,v2) v0,v1,((v2)>>8)&255,(v2)&255

GJS_MATERIAL eggman_tails_2_ninja_meshes_geometry_materials_2[1] = {
ASSET_eggman_tails_2_ninja_meshes_geometry_materials_2
};

Uint8 eggman_tails_2_ninja_meshes_geometry_meshes_1_display_list[672] __attribute__((aligned(32))) = {
ASSET_eggman_tails_2_ninja_meshes_geometry_meshes_1_display_list
};

Uint8 eggman_tails_2_ninja_meshes_geometry_meshes_2_display_list[544] __attribute__((aligned(32))) = {
ASSET_eggman_tails_2_ninja_meshes_geometry_meshes_2_display_list
};

GJS_MESHSET eggman_tails_2_ninja_meshes_geometry_meshes[2] = {
#include "assets/stg29D/eggman_tails_2_ninja_meshes_geometry_meshes.inc"
    { eggman_tails_2_ninja_meshes_geometry_meshes_fields_0(eggman_tails_2_ninja_meshes_geometry_materials_1, eggman_tails_2_ninja_meshes_geometry_meshes_1_display_list) },
    { eggman_tails_2_ninja_meshes_geometry_meshes_fields_1(eggman_tails_2_ninja_meshes_geometry_materials_2, eggman_tails_2_ninja_meshes_geometry_meshes_2_display_list) },
};

GJS_MODEL FragmentCollapseModel = {
#include "assets/stg29D/FragmentCollapseModel.inc"
    FragmentCollapseModel_fields_0(eggman_tails_2_ninja_meshes_vertex_arrays, NULL, eggman_tails_2_ninja_meshes_geometry_meshes, NULL)
};

NJS_TEXNAME eggman_tails_2_ninja_meshes_texture_list_1_names[1] = {
#include "assets/stg29D/eggman_tails_2_ninja_meshes_texture_list_1_names.inc"
    { eggman_tails_2_ninja_meshes_texture_list_1_names_fields_0(eggman_tails_2_sikake_17_64_label_2) },
};

NJS_TEXLIST eggman_tails_2_ninja_meshes_texture_list_1 = {
#include "assets/stg29D/eggman_tails_2_ninja_meshes_texture_list_1.inc"
    eggman_tails_2_ninja_meshes_texture_list_1_fields_0(eggman_tails_2_ninja_meshes_texture_list_1_names)
};

Sint16 eggman_tails_2_ninja_meshes_chunk_model_1_polygon_list[112] = {
ASSET_eggman_tails_2_ninja_meshes_chunk_model_1_polygon_list
};

CnkNormalStream15 eggman_tails_2_ninja_meshes_vertex_list_1 = {
ASSET_eggman_tails_2_ninja_meshes_vertex_list_1
};

NJS_CNK_MODEL eggman_tails_2_ninja_meshes_chunk_model_1 = {
#include "assets/stg29D/eggman_tails_2_ninja_meshes_chunk_model_1.inc"
    eggman_tails_2_ninja_meshes_chunk_model_1_fields_0((Sint32*)&eggman_tails_2_ninja_meshes_vertex_list_1, eggman_tails_2_ninja_meshes_chunk_model_1_polygon_list)
};

NJS_TEXNAME eggman_tails_2_ninja_meshes_texture_list_2_names[1] = {
#include "assets/stg29D/eggman_tails_2_ninja_meshes_texture_list_2_names.inc"
    { eggman_tails_2_ninja_meshes_texture_list_2_names_fields_0(eggman_tails_2_sikake_17_64_label_2) },
};

NJS_TEXLIST eggman_tails_2_ninja_meshes_texture_list_2 = {
#include "assets/stg29D/eggman_tails_2_ninja_meshes_texture_list_2.inc"
    eggman_tails_2_ninja_meshes_texture_list_2_fields_0(eggman_tails_2_ninja_meshes_texture_list_2_names)
};

Sint16 eggman_tails_2_ninja_meshes_chunk_model_2_polygon_list[144] = {
ASSET_eggman_tails_2_ninja_meshes_chunk_model_2_polygon_list
};

CnkNormalStream21 eggman_tails_2_ninja_meshes_vertex_list_2 = {
ASSET_eggman_tails_2_ninja_meshes_vertex_list_2
};

NJS_CNK_MODEL eggman_tails_2_ninja_meshes_chunk_model_2 = {
#include "assets/stg29D/eggman_tails_2_ninja_meshes_chunk_model_2.inc"
    eggman_tails_2_ninja_meshes_chunk_model_2_fields_0((Sint32*)&eggman_tails_2_ninja_meshes_vertex_list_2, eggman_tails_2_ninja_meshes_chunk_model_2_polygon_list)
};

NJS_TEXNAME eggman_tails_2_ninja_meshes_texture_list_3_names[1] = {
#include "assets/stg29D/eggman_tails_2_ninja_meshes_texture_list_3_names.inc"
    { eggman_tails_2_ninja_meshes_texture_list_3_names_fields_0(eggman_tails_2_sikake_17_64_label_2) },
};

NJS_TEXLIST eggman_tails_2_ninja_meshes_texture_list_3 = {
#include "assets/stg29D/eggman_tails_2_ninja_meshes_texture_list_3.inc"
    eggman_tails_2_ninja_meshes_texture_list_3_fields_0(eggman_tails_2_ninja_meshes_texture_list_3_names)
};

#if defined(ORIGINAL_STAGE_MODEL_BANK_FRAGMENT_COLLAPSE_TAILS_VS_EGGMAN_2)
#include "src/STAGE/shared/assets/stage/mission/fragment_collapse_resources.inc"
#endif

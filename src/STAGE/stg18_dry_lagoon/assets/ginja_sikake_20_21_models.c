#include "assets/stg09D/ginja_sikake_20_21_models.inc"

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
#include <OBJECT/chunk_geometry.h>
size_assert(CnkNormalVertex, 24);
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;
size_assert(CnkNormalStream16, 396);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[19];
    Uint32 end;
} CnkNormalStream19;
size_assert(CnkNormalStream19, 468);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[18];
    Uint32 end;
} CnkNormalStream18;
size_assert(CnkNormalStream18, 444);
extern char shared_ginja_sikake_20_21_models_sikake_20_128_text[14];
extern char shared_ginja_sikake_20_21_models_sikake_21_128_text[14];
extern NJS_TEXNAME shared_ginja_sikake_20_21_models_texture_names_1[2];
extern NJS_TEXLIST IronContainerDisplayTextures;
extern NJS_POINT3 shared_ginja_sikake_20_21_models_points[8];
extern NJS_VECTOR shared_ginja_sikake_20_21_models_vectors[8];
extern NJS_TEX shared_ginja_sikake_20_21_models_texcoords[20];
extern GJS_ARRAY shared_ginja_sikake_20_21_models_vertex_arrays[4];
extern GJS_MATERIAL shared_ginja_sikake_20_21_models_ginja_materials_1[10];
extern GJS_MATERIAL shared_ginja_sikake_20_21_models_ginja_materials_2[1];
extern Uint8 shared_ginja_sikake_20_21_models_bytes_1[32];
extern Uint8 shared_ginja_sikake_20_21_models_bytes_2[96];
extern GJS_MESHSET shared_ginja_sikake_20_21_models_mesh_sets[2];
extern GJS_MODEL IronContainerDisplayModel;
extern NJS_TEXNAME shared_ginja_sikake_20_21_models_texture_names_2[1];
extern NJS_TEXLIST shared_ginja_sikake_20_21_models_texture_list_1;
extern Sint16 shared_ginja_sikake_20_21_models_signed_halfwords_1[150];
extern CnkNormalStream16 shared_ginja_sikake_20_21_models_vertex_commands_1;
extern NJS_CNK_MODEL shared_ginja_sikake_20_21_models_chunk_model_1;
extern NJS_TEXNAME shared_ginja_sikake_20_21_models_texture_names_3[2];
extern NJS_TEXLIST shared_ginja_sikake_20_21_models_texture_list_2;
extern Sint16 shared_ginja_sikake_20_21_models_signed_halfwords_2[182];
extern CnkNormalStream19 shared_ginja_sikake_20_21_models_vertex_commands_2;
extern NJS_CNK_MODEL shared_ginja_sikake_20_21_models_chunk_model_2;
extern NJS_TEXNAME shared_ginja_sikake_20_21_models_texture_names_4[1];
extern NJS_TEXLIST shared_ginja_sikake_20_21_models_texture_list_3;
extern Sint16 shared_ginja_sikake_20_21_models_signed_halfwords_3[156];
extern CnkNormalStream18 shared_ginja_sikake_20_21_models_vertex_commands_3;
extern NJS_CNK_MODEL shared_ginja_sikake_20_21_models_chunk_model_3;

char shared_ginja_sikake_20_21_models_sikake_20_128_text[14] __attribute__((aligned(4))) = "sikake_20_128";

char shared_ginja_sikake_20_21_models_sikake_21_128_text[14] __attribute__((aligned(4))) = "sikake_21_128";

NJS_TEXNAME shared_ginja_sikake_20_21_models_texture_names_1[2] = {
#include "assets/stg09D/shared_ginja_sikake_20_21_models_texture_names_1.inc"
    { shared_ginja_sikake_20_21_models_texture_names_1_fields_0(shared_ginja_sikake_20_21_models_sikake_20_128_text) },
    { shared_ginja_sikake_20_21_models_texture_names_1_fields_1(shared_ginja_sikake_20_21_models_sikake_21_128_text) },
};

NJS_TEXLIST IronContainerDisplayTextures = {
#include "assets/stg09D/IronContainerDisplayTextures.inc"
    IronContainerDisplayTextures_fields_0(shared_ginja_sikake_20_21_models_texture_names_1)
};

NJS_POINT3 shared_ginja_sikake_20_21_models_points[8] = {
ASSET_shared_ginja_sikake_20_21_models_points
};

NJS_VECTOR shared_ginja_sikake_20_21_models_vectors[8] = {
ASSET_shared_ginja_sikake_20_21_models_vectors
};

NJS_TEX shared_ginja_sikake_20_21_models_texcoords[20] = {
ASSET_shared_ginja_sikake_20_21_models_texcoords
};

GJS_ARRAY shared_ginja_sikake_20_21_models_vertex_arrays[4] = {
#include "assets/stg09D/shared_ginja_sikake_20_21_models_vertex_arrays.inc"
    { shared_ginja_sikake_20_21_models_vertex_arrays_fields_0(shared_ginja_sikake_20_21_models_points) },
    { shared_ginja_sikake_20_21_models_vertex_arrays_fields_1(shared_ginja_sikake_20_21_models_vectors) },
    { shared_ginja_sikake_20_21_models_vertex_arrays_fields_2(shared_ginja_sikake_20_21_models_texcoords) },
    { shared_ginja_sikake_20_21_models_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL shared_ginja_sikake_20_21_models_ginja_materials_1[10] = {
ASSET_shared_ginja_sikake_20_21_models_ginja_materials_1
};

GJS_MATERIAL shared_ginja_sikake_20_21_models_ginja_materials_2[1] = {
ASSET_shared_ginja_sikake_20_21_models_ginja_materials_2
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 shared_ginja_sikake_20_21_models_bytes_1[32] __attribute__((aligned(32))) = {
ASSET_shared_ginja_sikake_20_21_models_bytes_1
};

Uint8 shared_ginja_sikake_20_21_models_bytes_2[96] __attribute__((aligned(32))) = {
ASSET_shared_ginja_sikake_20_21_models_bytes_2
};

GJS_MESHSET shared_ginja_sikake_20_21_models_mesh_sets[2] = {
#include "assets/stg09D/shared_ginja_sikake_20_21_models_mesh_sets.inc"
    { shared_ginja_sikake_20_21_models_mesh_sets_fields_0(shared_ginja_sikake_20_21_models_ginja_materials_1, shared_ginja_sikake_20_21_models_bytes_1) },
    { shared_ginja_sikake_20_21_models_mesh_sets_fields_1(shared_ginja_sikake_20_21_models_ginja_materials_2, shared_ginja_sikake_20_21_models_bytes_2) },
};

GJS_MODEL IronContainerDisplayModel = {
#include "assets/stg09D/IronContainerDisplayModel.inc"
    IronContainerDisplayModel_fields_0(shared_ginja_sikake_20_21_models_vertex_arrays, NULL, shared_ginja_sikake_20_21_models_mesh_sets, NULL)
};

NJS_TEXNAME shared_ginja_sikake_20_21_models_texture_names_2[1] = {
#include "assets/stg09D/shared_ginja_sikake_20_21_models_texture_names_2.inc"
    { shared_ginja_sikake_20_21_models_texture_names_2_fields_0(shared_ginja_sikake_20_21_models_sikake_21_128_text) },
};

NJS_TEXLIST shared_ginja_sikake_20_21_models_texture_list_1 = {
#include "assets/stg09D/shared_ginja_sikake_20_21_models_texture_list_1.inc"
    shared_ginja_sikake_20_21_models_texture_list_1_fields_0(shared_ginja_sikake_20_21_models_texture_names_2)
};

Sint16 shared_ginja_sikake_20_21_models_signed_halfwords_1[150] = {
ASSET_shared_ginja_sikake_20_21_models_signed_halfwords_1
};

CnkNormalStream16 shared_ginja_sikake_20_21_models_vertex_commands_1 = {
ASSET_shared_ginja_sikake_20_21_models_vertex_commands_1
};

NJS_CNK_MODEL shared_ginja_sikake_20_21_models_chunk_model_1 = {
#include "assets/stg09D/shared_ginja_sikake_20_21_models_chunk_model_1.inc"
    shared_ginja_sikake_20_21_models_chunk_model_1_fields_0((Sint32*)&shared_ginja_sikake_20_21_models_vertex_commands_1, shared_ginja_sikake_20_21_models_signed_halfwords_1)
};

NJS_TEXNAME shared_ginja_sikake_20_21_models_texture_names_3[2] = {
#include "assets/stg09D/shared_ginja_sikake_20_21_models_texture_names_3.inc"
    { shared_ginja_sikake_20_21_models_texture_names_3_fields_0(shared_ginja_sikake_20_21_models_sikake_20_128_text) },
    { shared_ginja_sikake_20_21_models_texture_names_3_fields_1(shared_ginja_sikake_20_21_models_sikake_21_128_text) },
};

NJS_TEXLIST shared_ginja_sikake_20_21_models_texture_list_2 = {
#include "assets/stg09D/shared_ginja_sikake_20_21_models_texture_list_2.inc"
    shared_ginja_sikake_20_21_models_texture_list_2_fields_0(shared_ginja_sikake_20_21_models_texture_names_3)
};

Sint16 shared_ginja_sikake_20_21_models_signed_halfwords_2[182] = {
ASSET_shared_ginja_sikake_20_21_models_signed_halfwords_2
};

CnkNormalStream19 shared_ginja_sikake_20_21_models_vertex_commands_2 = {
ASSET_shared_ginja_sikake_20_21_models_vertex_commands_2
};

NJS_CNK_MODEL shared_ginja_sikake_20_21_models_chunk_model_2 = {
#include "assets/stg09D/shared_ginja_sikake_20_21_models_chunk_model_2.inc"
    shared_ginja_sikake_20_21_models_chunk_model_2_fields_0((Sint32*)&shared_ginja_sikake_20_21_models_vertex_commands_2, shared_ginja_sikake_20_21_models_signed_halfwords_2)
};

NJS_TEXNAME shared_ginja_sikake_20_21_models_texture_names_4[1] = {
#include "assets/stg09D/shared_ginja_sikake_20_21_models_texture_names_4.inc"
    { shared_ginja_sikake_20_21_models_texture_names_4_fields_0(shared_ginja_sikake_20_21_models_sikake_20_128_text) },
};

NJS_TEXLIST shared_ginja_sikake_20_21_models_texture_list_3 = {
#include "assets/stg09D/shared_ginja_sikake_20_21_models_texture_list_3.inc"
    shared_ginja_sikake_20_21_models_texture_list_3_fields_0(shared_ginja_sikake_20_21_models_texture_names_4)
};

Sint16 shared_ginja_sikake_20_21_models_signed_halfwords_3[156] = {
ASSET_shared_ginja_sikake_20_21_models_signed_halfwords_3
};

CnkNormalStream18 shared_ginja_sikake_20_21_models_vertex_commands_3 = {
ASSET_shared_ginja_sikake_20_21_models_vertex_commands_3
};

NJS_CNK_MODEL shared_ginja_sikake_20_21_models_chunk_model_3 = {
#include "assets/stg09D/shared_ginja_sikake_20_21_models_chunk_model_3.inc"
    shared_ginja_sikake_20_21_models_chunk_model_3_fields_0((Sint32*)&shared_ginja_sikake_20_21_models_vertex_commands_3, shared_ginja_sikake_20_21_models_signed_halfwords_3)
};


#include "assets/stg12D/iron_container_runtime_resources.inc"

#include "common/iron_container.h"

extern NJS_TEXLIST IronContainerDisplayTextures;
extern NJS_TEXLIST shared_ginja_sikake_20_21_models_texture_list_1;
extern NJS_TEXLIST shared_ginja_sikake_20_21_models_texture_list_2;
extern NJS_TEXLIST shared_ginja_sikake_20_21_models_texture_list_3;
extern NJS_CNK_MODEL shared_ginja_sikake_20_21_models_chunk_model_1;
extern NJS_CNK_MODEL shared_ginja_sikake_20_21_models_chunk_model_2;
extern NJS_CNK_MODEL shared_ginja_sikake_20_21_models_chunk_model_3;

NJS_TEXLIST *dry_lagoon_iron_container_runtime_resources_texture_lists[5] = {
#include "assets/stg12D/weapons_bed_iron_container_runtime_resources_texture_lists.inc"
    weapons_bed_iron_container_runtime_resources_texture_lists_fields_0(&IronContainerDisplayTextures, &shared_ginja_sikake_20_21_models_texture_list_1, &shared_ginja_sikake_20_21_models_texture_list_2, &shared_ginja_sikake_20_21_models_texture_list_3),
};

IronFragmentSpec iron_container_resource_descriptor[3] = {
#include "assets/stg12D/iron_container_resource_descriptor.inc"
    { iron_container_resource_descriptor_fields_0(&shared_ginja_sikake_20_21_models_texture_list_1, &shared_ginja_sikake_20_21_models_chunk_model_1) },
    { iron_container_resource_descriptor_fields_1(&shared_ginja_sikake_20_21_models_texture_list_2, &shared_ginja_sikake_20_21_models_chunk_model_2) },
    { iron_container_resource_descriptor_fields_2(&shared_ginja_sikake_20_21_models_texture_list_3, &shared_ginja_sikake_20_21_models_chunk_model_3) },
};

IronRenderInfo iron_container_render_bindings[4] = {
#include "assets/stg12D/iron_container_word_values.inc"
    { iron_container_word_values_fields_0(&IronContainerDisplayTextures, NULL) },
    { iron_container_word_values_fields_1(&shared_ginja_sikake_20_21_models_texture_list_1, NULL) },
    { iron_container_word_values_fields_2(&shared_ginja_sikake_20_21_models_texture_list_2, NULL) },
    { iron_container_word_values_fields_3(&shared_ginja_sikake_20_21_models_texture_list_3, NULL) },
};

CCL_INFO iron_container_collision_shapes = {
ASSET_iron_container_collision_shapes
};

#include "assets/stg25D/death_chamber_stage_vertex.inc"

#include "samt/core.h"
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/gjmodel.h"

/* Sikake 20 and 21 Ginja and Chunk models. */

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

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255

extern char TextureNameSikake20128e[15];
extern char TextureNameSikake21128[14];
extern NJS_TEXNAME death_chamber_stage_texture_names_25[2];
extern NJS_TEXLIST death_chamber_stage_texture_lists_24;
extern NJS_POINT3 death_chamber_stage_points_2[8];
extern NJS_VECTOR death_chamber_stage_vectors_6[8];
extern NJS_TEX death_chamber_stage_texcoords_2[20];
extern GJS_ARRAY death_chamber_stage_vertex_arrays_2[4];
extern GJS_MATERIAL death_chamber_stage_ginja_materials_3[10];
extern GJS_MATERIAL death_chamber_stage_ginja_materials_4[1];
extern Uint8 death_chamber_stage_resource_bytes_bank_3[32];
extern Uint8 death_chamber_stage_resource_bytes_bank_4[96];
extern GJS_MESHSET death_chamber_stage_ginja_mesh_sets_2[2];
extern GJS_MODEL death_chamber_stage_ginja_models_2;
extern NJS_TEXNAME death_chamber_stage_texture_names_26[1];
extern NJS_TEXLIST death_chamber_stage_texture_lists_25;
extern Sint16 death_chamber_stage_resource_signed_halfwords_bank_31[150];
extern CnkNormalStream16 death_chamber_stage_vertex_commands_31;
extern NJS_CNK_MODEL death_chamber_stage_chunk_models_31;
extern NJS_TEXNAME death_chamber_stage_texture_names_27[2];
extern NJS_TEXLIST death_chamber_stage_texture_lists_26;
extern Sint16 death_chamber_stage_resource_signed_halfwords_bank_32[182];
extern CnkNormalStream19 death_chamber_stage_vertex_commands_32;
extern NJS_CNK_MODEL death_chamber_stage_chunk_models_32;
extern NJS_TEXNAME death_chamber_stage_texture_names_28[1];
extern NJS_TEXLIST death_chamber_stage_texture_lists_27;
extern Sint16 death_chamber_stage_resource_signed_halfwords_bank_33[156];
extern CnkNormalStream18 death_chamber_stage_vertex_commands_33;
extern NJS_CNK_MODEL death_chamber_stage_chunk_models_33;

char TextureNameSikake20128e[15] __attribute__((aligned(4))) = "sikake_20_128e";

char TextureNameSikake21128[14] __attribute__((aligned(4))) = "sikake_21_128";

NJS_TEXNAME death_chamber_stage_texture_names_25[2] = {
#include "assets/stg25D/death_chamber_stage_texture_names_25.inc"
    { death_chamber_stage_texture_names_25_fields_0(TextureNameSikake20128e) },
    { death_chamber_stage_texture_names_25_fields_1(TextureNameSikake21128) },
};

NJS_TEXLIST death_chamber_stage_texture_lists_24 = {
#include "assets/stg25D/death_chamber_stage_texture_lists_24.inc"
    death_chamber_stage_texture_lists_24_fields_0(death_chamber_stage_texture_names_25)
};

NJS_POINT3 death_chamber_stage_points_2[8] = {
ASSET_death_chamber_stage_points_2
};

NJS_VECTOR death_chamber_stage_vectors_6[8] = {
ASSET_death_chamber_stage_vectors_6
};

NJS_TEX death_chamber_stage_texcoords_2[20] = {
ASSET_death_chamber_stage_texcoords_2
};

GJS_ARRAY death_chamber_stage_vertex_arrays_2[4] = {
#include "assets/stg25D/death_chamber_stage_vertex_arrays_2.inc"
    { death_chamber_stage_vertex_arrays_2_fields_0(death_chamber_stage_points_2) },
    { death_chamber_stage_vertex_arrays_2_fields_1(death_chamber_stage_vectors_6) },
    { death_chamber_stage_vertex_arrays_2_fields_2(death_chamber_stage_texcoords_2) },
    { death_chamber_stage_vertex_arrays_2_fields_3(NULL) },
};

GJS_MATERIAL death_chamber_stage_ginja_materials_3[10] = {
ASSET_death_chamber_stage_ginja_materials_3
};

GJS_MATERIAL death_chamber_stage_ginja_materials_4[1] = {
ASSET_death_chamber_stage_ginja_materials_4
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 death_chamber_stage_resource_bytes_bank_3[32] __attribute__((aligned(32))) = {
ASSET_death_chamber_stage_resource_bytes_bank_3
};

Uint8 death_chamber_stage_resource_bytes_bank_4[96] __attribute__((aligned(32))) = {
ASSET_death_chamber_stage_resource_bytes_bank_4
};

GJS_MESHSET death_chamber_stage_ginja_mesh_sets_2[2] = {
#include "assets/stg25D/death_chamber_stage_ginja_mesh_sets_2.inc"
    { death_chamber_stage_ginja_mesh_sets_2_fields_0(death_chamber_stage_ginja_materials_3, death_chamber_stage_resource_bytes_bank_3) },
    { death_chamber_stage_ginja_mesh_sets_2_fields_1(death_chamber_stage_ginja_materials_4, death_chamber_stage_resource_bytes_bank_4) },
};

GJS_MODEL death_chamber_stage_ginja_models_2 = {
#include "assets/stg25D/death_chamber_stage_ginja_models_2.inc"
    death_chamber_stage_ginja_models_2_fields_0(death_chamber_stage_vertex_arrays_2, NULL, death_chamber_stage_ginja_mesh_sets_2, NULL)
};

NJS_TEXNAME death_chamber_stage_texture_names_26[1] = {
#include "assets/stg25D/death_chamber_stage_texture_names_26.inc"
    { death_chamber_stage_texture_names_26_fields_0(TextureNameSikake21128) },
};

NJS_TEXLIST death_chamber_stage_texture_lists_25 = {
#include "assets/stg25D/death_chamber_stage_texture_lists_25.inc"
    death_chamber_stage_texture_lists_25_fields_0(death_chamber_stage_texture_names_26)
};

Sint16 death_chamber_stage_resource_signed_halfwords_bank_31[150] = {
ASSET_death_chamber_stage_resource_signed_halfwords_bank_31
};

CnkNormalStream16 death_chamber_stage_vertex_commands_31 = {
ASSET_death_chamber_stage_vertex_commands_31
};

NJS_CNK_MODEL death_chamber_stage_chunk_models_31 = {
#include "assets/stg25D/death_chamber_stage_chunk_models_31.inc"
    death_chamber_stage_chunk_models_31_fields_0((Sint32*)&death_chamber_stage_vertex_commands_31, death_chamber_stage_resource_signed_halfwords_bank_31)
};

NJS_TEXNAME death_chamber_stage_texture_names_27[2] = {
#include "assets/stg25D/death_chamber_stage_texture_names_27.inc"
    { death_chamber_stage_texture_names_27_fields_0(TextureNameSikake20128e) },
    { death_chamber_stage_texture_names_27_fields_1(TextureNameSikake21128) },
};

NJS_TEXLIST death_chamber_stage_texture_lists_26 = {
#include "assets/stg25D/death_chamber_stage_texture_lists_26.inc"
    death_chamber_stage_texture_lists_26_fields_0(death_chamber_stage_texture_names_27)
};

Sint16 death_chamber_stage_resource_signed_halfwords_bank_32[182] = {
ASSET_death_chamber_stage_resource_signed_halfwords_bank_32
};

CnkNormalStream19 death_chamber_stage_vertex_commands_32 = {
ASSET_death_chamber_stage_vertex_commands_32
};

NJS_CNK_MODEL death_chamber_stage_chunk_models_32 = {
#include "assets/stg25D/death_chamber_stage_chunk_models_32.inc"
    death_chamber_stage_chunk_models_32_fields_0((Sint32*)&death_chamber_stage_vertex_commands_32, death_chamber_stage_resource_signed_halfwords_bank_32)
};

NJS_TEXNAME death_chamber_stage_texture_names_28[1] = {
#include "assets/stg25D/death_chamber_stage_texture_names_28.inc"
    { death_chamber_stage_texture_names_28_fields_0(TextureNameSikake20128e) },
};

NJS_TEXLIST death_chamber_stage_texture_lists_27 = {
#include "assets/stg25D/death_chamber_stage_texture_lists_27.inc"
    death_chamber_stage_texture_lists_27_fields_0(death_chamber_stage_texture_names_28)
};

Sint16 death_chamber_stage_resource_signed_halfwords_bank_33[156] = {
ASSET_death_chamber_stage_resource_signed_halfwords_bank_33
};

CnkNormalStream18 death_chamber_stage_vertex_commands_33 = {
ASSET_death_chamber_stage_vertex_commands_33
};

NJS_CNK_MODEL death_chamber_stage_chunk_models_33 = {
#include "assets/stg25D/death_chamber_stage_chunk_models_33.inc"
    death_chamber_stage_chunk_models_33_fields_0((Sint32*)&death_chamber_stage_vertex_commands_33, death_chamber_stage_resource_signed_halfwords_bank_33)
};

#include "common/wood_container.h"

NJS_TEXLIST *death_chamber_stage_texture_list_table_9[5] = {
#include "assets/stg25D/death_chamber_stage_texture_list_table_9.inc"
    death_chamber_stage_texture_list_table_9_fields_0(&death_chamber_stage_texture_lists_24, &death_chamber_stage_texture_lists_25, &death_chamber_stage_texture_lists_26, &death_chamber_stage_texture_lists_27),
};
WoodFragmentSpec death_chamber_pyramid_iron_container_wood_fragment_spec_records[3] = {
    { &death_chamber_stage_texture_lists_25, &death_chamber_stage_chunk_models_31, 16 },
    { &death_chamber_stage_texture_lists_26, &death_chamber_stage_chunk_models_32, 4 },
    { &death_chamber_stage_texture_lists_27, &death_chamber_stage_chunk_models_33, 4 },
};
CCL_INFO death_chamber_stage_collision_shapes_5 = {
ASSET_death_chamber_stage_collision_shapes_5
};

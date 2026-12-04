#include "assets/stg25D/death_chamber_stage_ginja.inc"

#include "samt/core.h"
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/gjmodel.h"

/* Sikake texture lists, Ginja draw model and three Chunk models. */

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[26];
    Uint32 end;
} CnkNormalStream26;
size_assert(CnkNormalStream26, 636);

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
    CnkNormalVertex vertices[22];
    Uint32 end;
} CnkNormalStream22;
size_assert(CnkNormalStream22, 540);

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255

extern char TextureNameSikake18128e[15];
extern char TextureNameSikake19128[14];
extern NJS_TEXNAME death_chamber_stage_texture_names_21[2];
extern NJS_TEXLIST death_chamber_stage_texture_lists_20;
extern NJS_POINT3 death_chamber_stage_points_1[8];
extern NJS_VECTOR death_chamber_stage_vectors_5[8];
extern NJS_TEX death_chamber_stage_texcoords_1[20];
extern GJS_ARRAY death_chamber_stage_vertex_arrays_1[4];
extern GJS_MATERIAL death_chamber_stage_ginja_materials_1[10];
extern GJS_MATERIAL death_chamber_stage_ginja_materials_2[1];
extern Uint8 death_chamber_stage_resource_bytes_bank_1[32];
extern Uint8 death_chamber_stage_resource_bytes_bank_2[96];
extern GJS_MESHSET death_chamber_stage_ginja_mesh_sets_1[2];
extern GJS_MODEL death_chamber_stage_ginja_models_1;
extern NJS_TEXNAME death_chamber_stage_texture_names_22[1];
extern NJS_TEXLIST death_chamber_stage_texture_lists_21;
extern Sint16 death_chamber_stage_resource_signed_halfwords_bank_28[216];
extern CnkNormalStream26 death_chamber_stage_vertex_commands_28;
extern NJS_CNK_MODEL death_chamber_stage_chunk_models_28;
extern NJS_TEXNAME death_chamber_stage_texture_names_23[1];
extern NJS_TEXLIST death_chamber_stage_texture_lists_22;
extern Sint16 death_chamber_stage_resource_signed_halfwords_bank_29[132];
extern CnkNormalStream16 death_chamber_stage_vertex_commands_29;
extern NJS_CNK_MODEL death_chamber_stage_chunk_models_29;
extern NJS_TEXNAME death_chamber_stage_texture_names_24[1];
extern NJS_TEXLIST death_chamber_stage_texture_lists_23;
extern Sint16 death_chamber_stage_resource_signed_halfwords_bank_30[198];
extern CnkNormalStream22 death_chamber_stage_vertex_commands_30;
extern NJS_CNK_MODEL death_chamber_stage_chunk_models_30;

char TextureNameSikake18128e[15] __attribute__((aligned(4))) = "sikake_18_128e";

char TextureNameSikake19128[14] __attribute__((aligned(4))) = "sikake_19_128";

NJS_TEXNAME death_chamber_stage_texture_names_21[2] = {
#include "assets/stg25D/death_chamber_stage_texture_names_21.inc"
    { death_chamber_stage_texture_names_21_fields_0(TextureNameSikake18128e) },
    { death_chamber_stage_texture_names_21_fields_1(TextureNameSikake19128) },
};

NJS_TEXLIST death_chamber_stage_texture_lists_20 = {
#include "assets/stg25D/death_chamber_stage_texture_lists_20.inc"
    death_chamber_stage_texture_lists_20_fields_0(death_chamber_stage_texture_names_21)
};

NJS_POINT3 death_chamber_stage_points_1[8] = {
ASSET_death_chamber_stage_points_1
};

NJS_VECTOR death_chamber_stage_vectors_5[8] = {
ASSET_death_chamber_stage_vectors_5
};

NJS_TEX death_chamber_stage_texcoords_1[20] = {
ASSET_death_chamber_stage_texcoords_1
};

GJS_ARRAY death_chamber_stage_vertex_arrays_1[4] = {
#include "assets/stg25D/death_chamber_stage_vertex_arrays_1.inc"
    { death_chamber_stage_vertex_arrays_1_fields_0(death_chamber_stage_points_1) },
    { death_chamber_stage_vertex_arrays_1_fields_1(death_chamber_stage_vectors_5) },
    { death_chamber_stage_vertex_arrays_1_fields_2(death_chamber_stage_texcoords_1) },
    { death_chamber_stage_vertex_arrays_1_fields_3(NULL) },
};

GJS_MATERIAL death_chamber_stage_ginja_materials_1[10] = {
ASSET_death_chamber_stage_ginja_materials_1
};

GJS_MATERIAL death_chamber_stage_ginja_materials_2[1] = {
ASSET_death_chamber_stage_ginja_materials_2
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 death_chamber_stage_resource_bytes_bank_1[32] __attribute__((aligned(32))) = {
ASSET_death_chamber_stage_resource_bytes_bank_1
};

Uint8 death_chamber_stage_resource_bytes_bank_2[96] __attribute__((aligned(32))) = {
ASSET_death_chamber_stage_resource_bytes_bank_2
};

GJS_MESHSET death_chamber_stage_ginja_mesh_sets_1[2] = {
#include "assets/stg25D/death_chamber_stage_ginja_mesh_sets_1.inc"
    { death_chamber_stage_ginja_mesh_sets_1_fields_0(death_chamber_stage_ginja_materials_1, death_chamber_stage_resource_bytes_bank_1) },
    { death_chamber_stage_ginja_mesh_sets_1_fields_1(death_chamber_stage_ginja_materials_2, death_chamber_stage_resource_bytes_bank_2) },
};

GJS_MODEL death_chamber_stage_ginja_models_1 = {
#include "assets/stg25D/death_chamber_stage_ginja_models_1.inc"
    death_chamber_stage_ginja_models_1_fields_0(death_chamber_stage_vertex_arrays_1, NULL, death_chamber_stage_ginja_mesh_sets_1, NULL)
};

NJS_TEXNAME death_chamber_stage_texture_names_22[1] = {
#include "assets/stg25D/death_chamber_stage_texture_names_22.inc"
    { death_chamber_stage_texture_names_22_fields_0(TextureNameSikake18128e) },
};

NJS_TEXLIST death_chamber_stage_texture_lists_21 = {
#include "assets/stg25D/death_chamber_stage_texture_lists_21.inc"
    death_chamber_stage_texture_lists_21_fields_0(death_chamber_stage_texture_names_22)
};

Sint16 death_chamber_stage_resource_signed_halfwords_bank_28[216] = {
ASSET_death_chamber_stage_resource_signed_halfwords_bank_28
};

CnkNormalStream26 death_chamber_stage_vertex_commands_28 = {
ASSET_death_chamber_stage_vertex_commands_28
};

NJS_CNK_MODEL death_chamber_stage_chunk_models_28 = {
#include "assets/stg25D/death_chamber_stage_chunk_models_28.inc"
    death_chamber_stage_chunk_models_28_fields_0((Sint32*)&death_chamber_stage_vertex_commands_28, death_chamber_stage_resource_signed_halfwords_bank_28)
};

NJS_TEXNAME death_chamber_stage_texture_names_23[1] = {
#include "assets/stg25D/death_chamber_stage_texture_names_23.inc"
    { death_chamber_stage_texture_names_23_fields_0(TextureNameSikake18128e) },
};

NJS_TEXLIST death_chamber_stage_texture_lists_22 = {
#include "assets/stg25D/death_chamber_stage_texture_lists_22.inc"
    death_chamber_stage_texture_lists_22_fields_0(death_chamber_stage_texture_names_23)
};

Sint16 death_chamber_stage_resource_signed_halfwords_bank_29[132] = {
ASSET_death_chamber_stage_resource_signed_halfwords_bank_29
};

CnkNormalStream16 death_chamber_stage_vertex_commands_29 = {
ASSET_death_chamber_stage_vertex_commands_29
};

NJS_CNK_MODEL death_chamber_stage_chunk_models_29 = {
#include "assets/stg25D/death_chamber_stage_chunk_models_29.inc"
    death_chamber_stage_chunk_models_29_fields_0((Sint32*)&death_chamber_stage_vertex_commands_29, death_chamber_stage_resource_signed_halfwords_bank_29)
};

NJS_TEXNAME death_chamber_stage_texture_names_24[1] = {
#include "assets/stg25D/death_chamber_stage_texture_names_24.inc"
    { death_chamber_stage_texture_names_24_fields_0(TextureNameSikake18128e) },
};

NJS_TEXLIST death_chamber_stage_texture_lists_23 = {
#include "assets/stg25D/death_chamber_stage_texture_lists_23.inc"
    death_chamber_stage_texture_lists_23_fields_0(death_chamber_stage_texture_names_24)
};

Sint16 death_chamber_stage_resource_signed_halfwords_bank_30[198] = {
ASSET_death_chamber_stage_resource_signed_halfwords_bank_30
};

CnkNormalStream22 death_chamber_stage_vertex_commands_30 = {
ASSET_death_chamber_stage_vertex_commands_30
};

NJS_CNK_MODEL death_chamber_stage_chunk_models_30 = {
#include "assets/stg25D/death_chamber_stage_chunk_models_30.inc"
    death_chamber_stage_chunk_models_30_fields_0((Sint32*)&death_chamber_stage_vertex_commands_30, death_chamber_stage_resource_signed_halfwords_bank_30)
};

#include "common/wood_container.h"

NJS_TEXLIST *death_chamber_stage_texture_list_table_8[5] = {
#include "assets/stg25D/death_chamber_stage_texture_list_table_8.inc"
    death_chamber_stage_texture_list_table_8_fields_0(&death_chamber_stage_texture_lists_20, &death_chamber_stage_texture_lists_21, &death_chamber_stage_texture_lists_22, &death_chamber_stage_texture_lists_23),
};
WoodFragmentSpec death_chamber_stg59_d_30_wood_fragment_spec_records[3] = {
#include "assets/stg25D/death_chamber_stg59_d_30_wood_fragment_spec_records.inc"
    { death_chamber_stg59_d_30_wood_fragment_spec_records_fields_0(&death_chamber_stage_texture_lists_21, &death_chamber_stage_chunk_models_28) },
    { death_chamber_stg59_d_30_wood_fragment_spec_records_fields_1(&death_chamber_stage_texture_lists_22, &death_chamber_stage_chunk_models_29) },
    { death_chamber_stg59_d_30_wood_fragment_spec_records_fields_2(&death_chamber_stage_texture_lists_23, &death_chamber_stage_chunk_models_30) },
};
CCL_INFO death_chamber_stage_collision_shapes_4 = {
ASSET_death_chamber_stage_collision_shapes_4
};

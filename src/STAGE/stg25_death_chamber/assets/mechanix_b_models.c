#include "assets/stg25D/mechanix_b_models.inc"

/* Death Chamber mechanix b models and their texture bindings. */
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
    NJS_POINT3 position;
    Uint32 diffuse;
} CnkDiffuseVertex;
size_assert(CnkDiffuseVertex, 16);
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[140];
    Uint32 end;
} CnkDiffuseStream140;
size_assert(CnkDiffuseStream140, 2252);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[200];
    Uint32 end;
} CnkDiffuseStream200;
size_assert(CnkDiffuseStream200, 3212);
extern char death_chamber_dz_dc_mechanix128a_label[19];
extern char death_chamber_dz_dc_mechanix64a_label[18];
extern char death_chamber_dz_dc_mechanix64b_label_1[18];
extern NJS_TEXNAME death_chamber_mechanix_b_models_texture_list_1_names[3];
extern NJS_TEXLIST death_chamber_mechanix_b_models_texture_list_1;
extern Sint16 death_chamber_mechanix_b_models_chunk_model_1_polygon_list[662];
extern CnkDiffuseStream140 death_chamber_mechanix_b_models_vertex_list_1;
extern NJS_CNK_MODEL death_chamber_mechanix_b_models_chunk_model_1;
extern NJS_TEXNAME death_chamber_mechanix_b_models_texture_list_2_names[3];
extern NJS_TEXLIST death_chamber_mechanix_b_models_texture_list_2;
extern Sint16 death_chamber_mechanix_b_models_chunk_model_2_polygon_list[878];
extern CnkDiffuseStream200 death_chamber_mechanix_b_models_vertex_list_2;
extern NJS_CNK_MODEL death_chamber_mechanix_b_models_chunk_model_2;

char death_chamber_dz_dc_mechanix64b_label_1[18] __attribute__((aligned(4))) = "dz_dc_mechanix64b";

NJS_TEXNAME death_chamber_mechanix_b_models_texture_list_1_names[3] = {
#include "assets/stg25D/death_chamber_mechanix_b_models_texture_list_1_names.inc"
    { death_chamber_mechanix_b_models_texture_list_1_names_fields_0(death_chamber_dz_dc_mechanix128a_label) },
    { death_chamber_mechanix_b_models_texture_list_1_names_fields_1(death_chamber_dz_dc_mechanix64a_label) },
    { death_chamber_mechanix_b_models_texture_list_1_names_fields_2(death_chamber_dz_dc_mechanix64b_label_1) },
};

NJS_TEXLIST death_chamber_mechanix_b_models_texture_list_1 = {
#include "assets/stg25D/death_chamber_mechanix_b_models_texture_list_1.inc"
    death_chamber_mechanix_b_models_texture_list_1_fields_0(death_chamber_mechanix_b_models_texture_list_1_names)
};

Sint16 death_chamber_mechanix_b_models_chunk_model_1_polygon_list[662] = {
ASSET_death_chamber_mechanix_b_models_chunk_model_1_polygon_list
};

CnkDiffuseStream140 death_chamber_mechanix_b_models_vertex_list_1 = {
ASSET_death_chamber_mechanix_b_models_vertex_list_1
};

NJS_CNK_MODEL death_chamber_mechanix_b_models_chunk_model_1 = {
#include "assets/stg25D/death_chamber_mechanix_b_models_chunk_model_1.inc"
    death_chamber_mechanix_b_models_chunk_model_1_fields_0((Sint32*)&death_chamber_mechanix_b_models_vertex_list_1, death_chamber_mechanix_b_models_chunk_model_1_polygon_list)
};

NJS_TEXNAME death_chamber_mechanix_b_models_texture_list_2_names[3] = {
#include "assets/stg25D/death_chamber_mechanix_b_models_texture_list_2_names.inc"
    { death_chamber_mechanix_b_models_texture_list_2_names_fields_0(death_chamber_dz_dc_mechanix128a_label) },
    { death_chamber_mechanix_b_models_texture_list_2_names_fields_1(death_chamber_dz_dc_mechanix64a_label) },
    { death_chamber_mechanix_b_models_texture_list_2_names_fields_2(death_chamber_dz_dc_mechanix64b_label_1) },
};

NJS_TEXLIST death_chamber_mechanix_b_models_texture_list_2 = {
#include "assets/stg25D/death_chamber_mechanix_b_models_texture_list_2.inc"
    death_chamber_mechanix_b_models_texture_list_2_fields_0(death_chamber_mechanix_b_models_texture_list_2_names)
};

Sint16 death_chamber_mechanix_b_models_chunk_model_2_polygon_list[878] = {
ASSET_death_chamber_mechanix_b_models_chunk_model_2_polygon_list
};

CnkDiffuseStream200 death_chamber_mechanix_b_models_vertex_list_2 = {
ASSET_death_chamber_mechanix_b_models_vertex_list_2
};

NJS_CNK_MODEL death_chamber_mechanix_b_models_chunk_model_2 = {
#include "assets/stg25D/death_chamber_mechanix_b_models_chunk_model_2.inc"
    death_chamber_mechanix_b_models_chunk_model_2_fields_0((Sint32*)&death_chamber_mechanix_b_models_vertex_list_2, death_chamber_mechanix_b_models_chunk_model_2_polygon_list)
};

NJS_CNK_MODEL *death_chamber_mechanix_b_models_chunk_model_table[2] = {
    &death_chamber_mechanix_b_models_chunk_model_1, &death_chamber_mechanix_b_models_chunk_model_2,
};

NJS_TEXLIST *death_chamber_mechanix_b_models_texture_lists[3] = {
#include "assets/stg25D/death_chamber_mechanix_b_models_texture_lists.inc"
    death_chamber_mechanix_b_models_texture_lists_fields_0(&death_chamber_mechanix_b_models_texture_list_1, &death_chamber_mechanix_b_models_texture_list_2),
};

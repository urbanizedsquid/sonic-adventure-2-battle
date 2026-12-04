#include <OBJECT/chunk_geometry.h>

#include "assets/stg21D/tubo_chunk_models.inc"

#include "OBJECT/ef_crash3D.h"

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
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[47];
    Uint32 end;
} CnkDiffuseStream47;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[21];
    Uint32 end;
} CnkDiffuseStream21;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[5];
    Uint32 end;
} CnkDiffuseStream5;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[8];
    Uint32 end;
} CnkDiffuseStream8;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[11];
    Uint32 end;
} CnkDiffuseStream11;
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream47[(sizeof(CnkDiffuseStream47) == 764) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream21[(sizeof(CnkDiffuseStream21) == 348) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream5[(sizeof(CnkDiffuseStream5) == 92) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream8[(sizeof(CnkDiffuseStream8) == 140) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream11[(sizeof(CnkDiffuseStream11) == 188) ? 1 : -1];
extern char sand_ocean_kd_so_kage3_label_7[12];
extern char sand_ocean_kd_so_tubo1_label_1[12];
extern NJS_TEXNAME sand_ocean_tubo_chunk_models_texture_list_1_names[2];
extern NJS_TEXLIST sand_ocean_tubo_chunk_models_texture_list_1;
extern Sint16 sand_ocean_tubo_chunk_models_polygons[300];
extern CnkDiffuseStream47 sand_ocean_tubo_chunk_models_vertices;
extern NJS_CNK_MODEL sand_ocean_tubo_chunk_models_chunk_model_1;
extern NJS_TEXNAME sand_ocean_tubo_chunk_models_texture_list_2_names[1];
extern NJS_TEXLIST sand_ocean_tubo_chunk_models_texture_list_2;
extern Sint16 sand_ocean_tubo_chunk_models_chunk_model_2_polygons[106];
extern CnkDiffuseStream21 sand_ocean_tubo_chunk_models_chunk_model_2_vertices;
extern NJS_CNK_MODEL sand_ocean_tubo_chunk_models_chunk_model_2;
extern NJS_TEXNAME sand_ocean_tubo_chunk_models_texture_list_3_names[1];
extern NJS_TEXLIST sand_ocean_tubo_chunk_models_texture_list_3;
extern Sint16 sand_ocean_tubo_chunk_models_chunk_model_3_polygons[30];
extern CnkDiffuseStream5 sand_ocean_tubo_chunk_models_chunk_model_3_vertices;
extern NJS_CNK_MODEL sand_ocean_tubo_chunk_models_chunk_model_3;
extern NJS_TEXNAME sand_ocean_tubo_chunk_models_texture_list_4_names[1];
extern NJS_TEXLIST sand_ocean_tubo_chunk_models_texture_list_4;
extern Sint16 sand_ocean_tubo_chunk_models_chunk_model_4_polygons[46];
extern CnkDiffuseStream8 sand_ocean_tubo_chunk_models_chunk_model_4_vertices;
extern NJS_CNK_MODEL sand_ocean_tubo_chunk_models_chunk_model_4;
extern NJS_TEXNAME sand_ocean_tubo_chunk_models_texture_list_5_names[1];
extern NJS_TEXLIST sand_ocean_tubo_chunk_models_texture_list_5;
extern Sint16 sand_ocean_tubo_chunk_models_chunk_model_5_polygons[46];
extern CnkDiffuseStream8 sand_ocean_tubo_chunk_models_chunk_model_5_vertices;
extern NJS_CNK_MODEL sand_ocean_tubo_chunk_models_chunk_model_5;
extern NJS_TEXNAME sand_ocean_tubo_chunk_models_texture_list_6_names[1];
extern NJS_TEXLIST sand_ocean_tubo_chunk_models_texture_list_6;
extern Sint16 sand_ocean_tubo_chunk_models_chunk_model_6_polygons[54];
extern CnkDiffuseStream11 sand_ocean_tubo_chunk_models_chunk_model_6_vertices;
extern NJS_CNK_MODEL sand_ocean_tubo_chunk_models_chunk_model_6;

char sand_ocean_kd_so_kage3_label_7[12] __attribute__((aligned(4))) = "kd_so_kage3";

char sand_ocean_kd_so_tubo1_label_1[12] __attribute__((aligned(4))) = "kd_so_tubo1";

NJS_TEXNAME sand_ocean_tubo_chunk_models_texture_list_1_names[2] = {
#include "assets/stg21D/sand_ocean_tubo_chunk_models_texture_list_1_names.inc"
    { sand_ocean_tubo_chunk_models_texture_list_1_names_fields_0(sand_ocean_kd_so_kage3_label_7) },
    { sand_ocean_tubo_chunk_models_texture_list_1_names_fields_1(sand_ocean_kd_so_tubo1_label_1) },
};

NJS_TEXLIST sand_ocean_tubo_chunk_models_texture_list_1 = {
#include "assets/stg21D/sand_ocean_tubo_chunk_models_texture_list_1.inc"
    sand_ocean_tubo_chunk_models_texture_list_1_fields_0(sand_ocean_tubo_chunk_models_texture_list_1_names)
};

Sint16 sand_ocean_tubo_chunk_models_polygons[300] = {
ASSET_sand_ocean_tubo_chunk_models_polygons
};

CnkDiffuseStream47 sand_ocean_tubo_chunk_models_vertices = {
ASSET_sand_ocean_tubo_chunk_models_vertices
};

NJS_CNK_MODEL sand_ocean_tubo_chunk_models_chunk_model_1 = {
#include "assets/stg21D/sand_ocean_tubo_chunk_models_chunk_model_1.inc"
    sand_ocean_tubo_chunk_models_chunk_model_1_fields_0((Sint32*)&sand_ocean_tubo_chunk_models_vertices, sand_ocean_tubo_chunk_models_polygons)
};

NJS_TEXNAME sand_ocean_tubo_chunk_models_texture_list_2_names[1] = {
#include "assets/stg21D/sand_ocean_tubo_chunk_models_texture_list_2_names.inc"
    { sand_ocean_tubo_chunk_models_texture_list_2_names_fields_0(sand_ocean_kd_so_tubo1_label_1) },
};

NJS_TEXLIST sand_ocean_tubo_chunk_models_texture_list_2 = {
#include "assets/stg21D/sand_ocean_tubo_chunk_models_texture_list_2.inc"
    sand_ocean_tubo_chunk_models_texture_list_2_fields_0(sand_ocean_tubo_chunk_models_texture_list_2_names)
};

Sint16 sand_ocean_tubo_chunk_models_chunk_model_2_polygons[106] = {
ASSET_sand_ocean_tubo_chunk_models_chunk_model_2_polygons
};

CnkDiffuseStream21 sand_ocean_tubo_chunk_models_chunk_model_2_vertices = {
ASSET_sand_ocean_tubo_chunk_models_chunk_model_2_vertices
};

NJS_CNK_MODEL sand_ocean_tubo_chunk_models_chunk_model_2 = {
#include "assets/stg21D/sand_ocean_tubo_chunk_models_chunk_model_2.inc"
    sand_ocean_tubo_chunk_models_chunk_model_2_fields_0((Sint32*)&sand_ocean_tubo_chunk_models_chunk_model_2_vertices, sand_ocean_tubo_chunk_models_chunk_model_2_polygons)
};

NJS_TEXNAME sand_ocean_tubo_chunk_models_texture_list_3_names[1] = {
#include "assets/stg21D/sand_ocean_tubo_chunk_models_texture_list_3_names.inc"
    { sand_ocean_tubo_chunk_models_texture_list_3_names_fields_0(sand_ocean_kd_so_tubo1_label_1) },
};

NJS_TEXLIST sand_ocean_tubo_chunk_models_texture_list_3 = {
#include "assets/stg21D/sand_ocean_tubo_chunk_models_texture_list_3.inc"
    sand_ocean_tubo_chunk_models_texture_list_3_fields_0(sand_ocean_tubo_chunk_models_texture_list_3_names)
};

Sint16 sand_ocean_tubo_chunk_models_chunk_model_3_polygons[30] = {
ASSET_sand_ocean_tubo_chunk_models_chunk_model_3_polygons
};

CnkDiffuseStream5 sand_ocean_tubo_chunk_models_chunk_model_3_vertices = {
ASSET_sand_ocean_tubo_chunk_models_chunk_model_3_vertices
};

NJS_CNK_MODEL sand_ocean_tubo_chunk_models_chunk_model_3 = {
#include "assets/stg21D/sand_ocean_tubo_chunk_models_chunk_model_3.inc"
    sand_ocean_tubo_chunk_models_chunk_model_3_fields_0((Sint32*)&sand_ocean_tubo_chunk_models_chunk_model_3_vertices, sand_ocean_tubo_chunk_models_chunk_model_3_polygons)
};

NJS_TEXNAME sand_ocean_tubo_chunk_models_texture_list_4_names[1] = {
#include "assets/stg21D/sand_ocean_tubo_chunk_models_texture_list_4_names.inc"
    { sand_ocean_tubo_chunk_models_texture_list_4_names_fields_0(sand_ocean_kd_so_tubo1_label_1) },
};

NJS_TEXLIST sand_ocean_tubo_chunk_models_texture_list_4 = {
#include "assets/stg21D/sand_ocean_tubo_chunk_models_texture_list_4.inc"
    sand_ocean_tubo_chunk_models_texture_list_4_fields_0(sand_ocean_tubo_chunk_models_texture_list_4_names)
};

Sint16 sand_ocean_tubo_chunk_models_chunk_model_4_polygons[46] = {
ASSET_sand_ocean_tubo_chunk_models_chunk_model_4_polygons
};

CnkDiffuseStream8 sand_ocean_tubo_chunk_models_chunk_model_4_vertices = {
ASSET_sand_ocean_tubo_chunk_models_chunk_model_4_vertices
};

NJS_CNK_MODEL sand_ocean_tubo_chunk_models_chunk_model_4 = {
#include "assets/stg21D/sand_ocean_tubo_chunk_models_chunk_model_4.inc"
    sand_ocean_tubo_chunk_models_chunk_model_4_fields_0((Sint32*)&sand_ocean_tubo_chunk_models_chunk_model_4_vertices, sand_ocean_tubo_chunk_models_chunk_model_4_polygons)
};

NJS_TEXNAME sand_ocean_tubo_chunk_models_texture_list_5_names[1] = {
#include "assets/stg21D/sand_ocean_tubo_chunk_models_texture_list_5_names.inc"
    { sand_ocean_tubo_chunk_models_texture_list_5_names_fields_0(sand_ocean_kd_so_tubo1_label_1) },
};

NJS_TEXLIST sand_ocean_tubo_chunk_models_texture_list_5 = {
#include "assets/stg21D/sand_ocean_tubo_chunk_models_texture_list_5.inc"
    sand_ocean_tubo_chunk_models_texture_list_5_fields_0(sand_ocean_tubo_chunk_models_texture_list_5_names)
};

Sint16 sand_ocean_tubo_chunk_models_chunk_model_5_polygons[46] = {
ASSET_sand_ocean_tubo_chunk_models_chunk_model_5_polygons
};

CnkDiffuseStream8 sand_ocean_tubo_chunk_models_chunk_model_5_vertices = {
ASSET_sand_ocean_tubo_chunk_models_chunk_model_5_vertices
};

NJS_CNK_MODEL sand_ocean_tubo_chunk_models_chunk_model_5 = {
#include "assets/stg21D/sand_ocean_tubo_chunk_models_chunk_model_5.inc"
    sand_ocean_tubo_chunk_models_chunk_model_5_fields_0((Sint32*)&sand_ocean_tubo_chunk_models_chunk_model_5_vertices, sand_ocean_tubo_chunk_models_chunk_model_5_polygons)
};

NJS_TEXNAME sand_ocean_tubo_chunk_models_texture_list_6_names[1] = {
#include "assets/stg21D/sand_ocean_tubo_chunk_models_texture_list_6_names.inc"
    { sand_ocean_tubo_chunk_models_texture_list_6_names_fields_0(sand_ocean_kd_so_tubo1_label_1) },
};

NJS_TEXLIST sand_ocean_tubo_chunk_models_texture_list_6 = {
#include "assets/stg21D/sand_ocean_tubo_chunk_models_texture_list_6.inc"
    sand_ocean_tubo_chunk_models_texture_list_6_fields_0(sand_ocean_tubo_chunk_models_texture_list_6_names)
};

Sint16 sand_ocean_tubo_chunk_models_chunk_model_6_polygons[54] = {
ASSET_sand_ocean_tubo_chunk_models_chunk_model_6_polygons
};

CnkDiffuseStream11 sand_ocean_tubo_chunk_models_chunk_model_6_vertices = {
ASSET_sand_ocean_tubo_chunk_models_chunk_model_6_vertices
};

NJS_CNK_MODEL sand_ocean_tubo_chunk_models_chunk_model_6 = {
#include "assets/stg21D/sand_ocean_tubo_chunk_models_chunk_model_6.inc"
    sand_ocean_tubo_chunk_models_chunk_model_6_fields_0((Sint32*)&sand_ocean_tubo_chunk_models_chunk_model_6_vertices, sand_ocean_tubo_chunk_models_chunk_model_6_polygons)
};

size_assert(ExplosionPiece_t, 32);

ExplosionPiece_t sand_ocean_placement_break_pieces[5] = {
#include "assets/stg21D/sand_ocean_placement_break_pieces.inc"
sand_ocean_placement_break_pieces_fields_0(&sand_ocean_tubo_chunk_models_texture_list_2, &sand_ocean_tubo_chunk_models_chunk_model_2, &sand_ocean_tubo_chunk_models_texture_list_3, &sand_ocean_tubo_chunk_models_chunk_model_3, &sand_ocean_tubo_chunk_models_texture_list_4, &sand_ocean_tubo_chunk_models_chunk_model_4, &sand_ocean_tubo_chunk_models_texture_list_5, &sand_ocean_tubo_chunk_models_chunk_model_5, &sand_ocean_tubo_chunk_models_texture_list_6, &sand_ocean_tubo_chunk_models_chunk_model_6)
};

NJS_TEXLIST *sand_ocean_tubo_chunk_models_texture_lists[7] = {
#include "assets/stg21D/sand_ocean_tubo_chunk_models_texture_lists.inc"
    sand_ocean_tubo_chunk_models_texture_lists_fields_0(&sand_ocean_tubo_chunk_models_texture_list_1, &sand_ocean_tubo_chunk_models_texture_list_2, &sand_ocean_tubo_chunk_models_texture_list_3, &sand_ocean_tubo_chunk_models_texture_list_4, &sand_ocean_tubo_chunk_models_texture_list_5, &sand_ocean_tubo_chunk_models_texture_list_6),
};

CCL_INFO shared_breakable_pot_models_collision_shapes_copy[1] = {
ASSET_shared_breakable_pot_models_collision_shapes_copy
};

#include <samt/sonic/task.h>

void BreakablePropWaitForHit(task *);
void PlacementBreakIdle(task *);

s32 sand_ocean_placement_break_tone =
ASSET_sand_ocean_placement_break_tone
;
task_exec sand_ocean_breakable_prop_modes[2] = { BreakablePropWaitForHit, PlacementBreakIdle };
f32 sand_ocean_placement_break_vertical_speed =
ASSET_lbl_21_data_65E98
;
f32 sand_ocean_placement_break_horizontal_speed =
ASSET_lbl_21_data_65E9C
;
f32 sand_ocean_tubo_chunk_models_float_quarter =
ASSET_sand_ocean_tubo_chunk_models_float_quarter
;

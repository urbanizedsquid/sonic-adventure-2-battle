#include "assets/stg21D/grave_mesh.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/c_colli/ccl_info.h"

typedef struct {
    u32 header;
    u32 range;
    CnkDiffuseVertex vertices[315];
    u32 end;
} CnkDiffuseStream315;

size_assert(CnkDiffuseStream315, 5052);
size_assert(NJS_CNK_MODEL, 24);
size_assert(NJS_TEXNAME, 12);
size_assert(NJS_TEXLIST, 8);

extern char sand_ocean_kd_so_hasira5_label_3[14];

char sand_ocean_kd_so_kabe2_label_3[12] __attribute__((aligned(4))) = "kd_so_kabe2";

char sand_ocean_kd_so_kage1_label_2[12] __attribute__((aligned(4))) = "kd_so_kage1";

char sand_ocean_kd_so_mikosi1_label_1[14] __attribute__((aligned(4))) = "kd_so_mikosi1";

char sand_ocean_kd_so_sekihi3_label_1[14] __attribute__((aligned(4))) = "kd_so_sekihi3";

NJS_TEXNAME sand_ocean_grave_mesh_texture_list_names[5] = {
#include "assets/stg21D/sand_ocean_grave_mesh_texture_list_names.inc"
    { sand_ocean_grave_mesh_texture_list_names_fields_0(sand_ocean_kd_so_hasira5_label_3) },
    { sand_ocean_grave_mesh_texture_list_names_fields_1(sand_ocean_kd_so_kabe2_label_3) },
    { sand_ocean_grave_mesh_texture_list_names_fields_2(sand_ocean_kd_so_kage1_label_2) },
    { sand_ocean_grave_mesh_texture_list_names_fields_3(sand_ocean_kd_so_mikosi1_label_1) },
    { sand_ocean_grave_mesh_texture_list_names_fields_4(sand_ocean_kd_so_sekihi3_label_1) },
};

NJS_TEXLIST sand_ocean_grave_mesh_texture_list = {
#include "assets/stg21D/sand_ocean_grave_mesh_texture_list.inc"
    sand_ocean_grave_mesh_texture_list_fields_0(sand_ocean_grave_mesh_texture_list_names)
};

Sint16 sand_ocean_grave_mesh_chunk_model_polygon_list[1600] = {
ASSET_sand_ocean_grave_mesh_chunk_model_polygon_list
};

CnkDiffuseStream315 sand_ocean_grave_mesh_vertex_list = {
ASSET_sand_ocean_grave_mesh_vertex_list
};

NJS_CNK_MODEL sand_ocean_grave_mesh_chunk_model = {
#include "assets/stg21D/sand_ocean_grave_mesh_chunk_model.inc"
    sand_ocean_grave_mesh_chunk_model_fields_0((Sint32 *)&sand_ocean_grave_mesh_vertex_list, sand_ocean_grave_mesh_chunk_model_polygon_list)
};

NJS_TEXLIST *sand_ocean_grave_mesh_texture_lists[2] = {
#include "assets/stg21D/sand_ocean_grave_mesh_texture_lists.inc"
    sand_ocean_grave_mesh_texture_lists_fields_0(&sand_ocean_grave_mesh_texture_list),
};

size_assert(CCL_INFO, 48);

CCL_INFO sand_ocean_grave_mesh_collision_shapes[7] = {
ASSET_sand_ocean_grave_mesh_collision_shapes
};

#include "assets/stg21D/grave_mesh_polygon_streams.inc"


#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/task/taskexec.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "OBJECT/ef_crash3D.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

#include "OBJECT/chunk_geometry.h"
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[91];
    Uint32 end;
} CnkDiffuseStream91;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[28];
    Uint32 end;
} CnkDiffuseStream28;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[20];
    Uint32 end;
} CnkDiffuseStream20;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[8];
    Uint32 end;
} CnkDiffuseStream8;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[10];
    Uint32 end;
} CnkDiffuseStream10;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[43];
    Uint32 end;
} CnkDiffuseStream43;
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream91[(sizeof(CnkDiffuseStream91) == 1468) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream28[(sizeof(CnkDiffuseStream28) == 460) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream20[(sizeof(CnkDiffuseStream20) == 332) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream8[(sizeof(CnkDiffuseStream8) == 140) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream10[(sizeof(CnkDiffuseStream10) == 172) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream43[(sizeof(CnkDiffuseStream43) == 700) ? 1 : -1];
extern char sand_ocean_kd_so_hasira5_label_4[14];
extern char sand_ocean_kd_so_kabe2_label_4[12];
extern char sand_ocean_kd_so_mikosi1_label_2[14];
extern NJS_TEXNAME sand_ocean_kd_so_chunk_texture_bank_texture_list_1_names[3];
extern NJS_TEXLIST sand_ocean_kd_so_chunk_texture_bank_texture_list_1;
extern char sand_ocean_kd_so_hasira5_label_4[14];
extern Sint16 sand_ocean_kd_so_chunk_texture_bank_chunk_model_1_polygons[366];
extern CnkDiffuseStream91 sand_ocean_kd_so_chunk_texture_bank_chunk_model_1_vertices;
extern NJS_CNK_MODEL sand_ocean_kd_so_chunk_texture_bank_chunk_model_1;
extern char sand_ocean_kd_so_sekihi5_label_1[14];
extern NJS_TEXNAME sand_ocean_kd_so_chunk_texture_bank_texture_list_2_names[3];
extern NJS_TEXLIST sand_ocean_kd_so_chunk_texture_bank_texture_list_2;
extern Sint16 sand_ocean_kd_so_chunk_texture_bank_chunk_model_2_polygons[156];
extern CnkDiffuseStream28 sand_ocean_kd_so_chunk_texture_bank_chunk_model_2_vertices;
extern NJS_CNK_MODEL sand_ocean_kd_so_chunk_texture_bank_chunk_model_2;
extern NJS_TEXNAME sand_ocean_kd_so_chunk_texture_bank_texture_list_3_names[3];
extern NJS_TEXLIST sand_ocean_kd_so_chunk_texture_bank_texture_list_3;
extern Sint16 sand_ocean_kd_so_chunk_texture_bank_chunk_model_3_polygons[156];
extern CnkDiffuseStream20 sand_ocean_kd_so_chunk_texture_bank_chunk_model_3_vertices;
extern NJS_CNK_MODEL sand_ocean_kd_so_chunk_texture_bank_chunk_model_3;
extern NJS_TEXNAME sand_ocean_kd_so_chunk_texture_bank_texture_list_4_names[2];
extern NJS_TEXLIST sand_ocean_kd_so_chunk_texture_bank_texture_list_4;
extern Sint16 sand_ocean_kd_so_chunk_texture_bank_chunk_model_4_polygons[64];
extern CnkDiffuseStream8 sand_ocean_kd_so_chunk_texture_bank_chunk_model_4_vertices;
extern NJS_CNK_MODEL sand_ocean_kd_so_chunk_texture_bank_chunk_model_4;
extern NJS_TEXNAME sand_ocean_kd_so_chunk_texture_bank_texture_list_5_names[2];
extern NJS_TEXLIST sand_ocean_kd_so_chunk_texture_bank_texture_list_5;
extern Sint16 sand_ocean_kd_so_chunk_texture_bank_chunk_model_5_polygons[64];
extern CnkDiffuseStream10 sand_ocean_kd_so_chunk_texture_bank_chunk_model_5_vertices;
extern NJS_CNK_MODEL sand_ocean_kd_so_chunk_texture_bank_chunk_model_5;
extern char sand_ocean_kd_so_sekihi4_label_1[14];
extern NJS_TEXNAME sand_ocean_kd_so_chunk_texture_bank_texture_list_6_names[3];
extern NJS_TEXLIST sand_ocean_kd_so_chunk_texture_bank_texture_list_6;
extern Sint16 sand_ocean_kd_so_chunk_texture_bank_chunk_model_6_polygons[172];
extern CnkDiffuseStream43 sand_ocean_kd_so_chunk_texture_bank_chunk_model_6_vertices;
extern NJS_CNK_MODEL sand_ocean_kd_so_chunk_texture_bank_chunk_model_6;

char sand_ocean_kd_so_hasira5_label_4[14] __attribute__((aligned(4))) = "kd_so_hasira5";

char sand_ocean_kd_so_kabe2_label_4[12] __attribute__((aligned(4))) = "kd_so_kabe2";

char sand_ocean_kd_so_mikosi1_label_2[14] __attribute__((aligned(4))) = "kd_so_mikosi1";

NJS_TEXNAME sand_ocean_kd_so_chunk_texture_bank_texture_list_1_names[3] = {
#include "assets/stg21D/sand_ocean_kd_so_chunk_texture_bank_texture_list_1_names.inc"
    { sand_ocean_kd_so_chunk_texture_bank_texture_list_1_names_fields_0(sand_ocean_kd_so_hasira5_label_4) },
    { sand_ocean_kd_so_chunk_texture_bank_texture_list_1_names_fields_1(sand_ocean_kd_so_kabe2_label_4) },
    { sand_ocean_kd_so_chunk_texture_bank_texture_list_1_names_fields_2(sand_ocean_kd_so_mikosi1_label_2) },
};

NJS_TEXLIST sand_ocean_kd_so_chunk_texture_bank_texture_list_1 = {
#include "assets/stg21D/sand_ocean_kd_so_chunk_texture_bank_texture_list_1.inc"
    sand_ocean_kd_so_chunk_texture_bank_texture_list_1_fields_0(sand_ocean_kd_so_chunk_texture_bank_texture_list_1_names)
};

Sint16 sand_ocean_kd_so_chunk_texture_bank_chunk_model_1_polygons[366] = {
ASSET_sand_ocean_kd_so_chunk_texture_bank_chunk_model_1_polygons
};

CnkDiffuseStream91 sand_ocean_kd_so_chunk_texture_bank_chunk_model_1_vertices = {
ASSET_sand_ocean_kd_so_chunk_texture_bank_chunk_model_1_vertices
};

NJS_CNK_MODEL sand_ocean_kd_so_chunk_texture_bank_chunk_model_1 = {
#include "assets/stg21D/sand_ocean_kd_so_chunk_texture_bank_chunk_model_1.inc"
    sand_ocean_kd_so_chunk_texture_bank_chunk_model_1_fields_0((Sint32*)&sand_ocean_kd_so_chunk_texture_bank_chunk_model_1_vertices, sand_ocean_kd_so_chunk_texture_bank_chunk_model_1_polygons)
};

char sand_ocean_kd_so_sekihi5_label_1[14] __attribute__((aligned(4))) = "kd_so_sekihi5";

NJS_TEXNAME sand_ocean_kd_so_chunk_texture_bank_texture_list_2_names[3] = {
#include "assets/stg21D/sand_ocean_kd_so_chunk_texture_bank_texture_list_2_names.inc"
    { sand_ocean_kd_so_chunk_texture_bank_texture_list_2_names_fields_0(sand_ocean_kd_so_kabe2_label_4) },
    { sand_ocean_kd_so_chunk_texture_bank_texture_list_2_names_fields_1(sand_ocean_kd_so_mikosi1_label_2) },
    { sand_ocean_kd_so_chunk_texture_bank_texture_list_2_names_fields_2(sand_ocean_kd_so_sekihi5_label_1) },
};

NJS_TEXLIST sand_ocean_kd_so_chunk_texture_bank_texture_list_2 = {
#include "assets/stg21D/sand_ocean_kd_so_chunk_texture_bank_texture_list_2.inc"
    sand_ocean_kd_so_chunk_texture_bank_texture_list_2_fields_0(sand_ocean_kd_so_chunk_texture_bank_texture_list_2_names)
};

Sint16 sand_ocean_kd_so_chunk_texture_bank_chunk_model_2_polygons[156] = {
ASSET_sand_ocean_kd_so_chunk_texture_bank_chunk_model_2_polygons
};

CnkDiffuseStream28 sand_ocean_kd_so_chunk_texture_bank_chunk_model_2_vertices = {
ASSET_sand_ocean_kd_so_chunk_texture_bank_chunk_model_2_vertices
};

NJS_CNK_MODEL sand_ocean_kd_so_chunk_texture_bank_chunk_model_2 = {
#include "assets/stg21D/sand_ocean_kd_so_chunk_texture_bank_chunk_model_2.inc"
    sand_ocean_kd_so_chunk_texture_bank_chunk_model_2_fields_0((Sint32*)&sand_ocean_kd_so_chunk_texture_bank_chunk_model_2_vertices, sand_ocean_kd_so_chunk_texture_bank_chunk_model_2_polygons)
};

NJS_TEXNAME sand_ocean_kd_so_chunk_texture_bank_texture_list_3_names[3] = {
#include "assets/stg21D/sand_ocean_kd_so_chunk_texture_bank_texture_list_3_names.inc"
    { sand_ocean_kd_so_chunk_texture_bank_texture_list_3_names_fields_0(sand_ocean_kd_so_kabe2_label_4) },
    { sand_ocean_kd_so_chunk_texture_bank_texture_list_3_names_fields_1(sand_ocean_kd_so_mikosi1_label_2) },
    { sand_ocean_kd_so_chunk_texture_bank_texture_list_3_names_fields_2(sand_ocean_kd_so_sekihi5_label_1) },
};

NJS_TEXLIST sand_ocean_kd_so_chunk_texture_bank_texture_list_3 = {
#include "assets/stg21D/sand_ocean_kd_so_chunk_texture_bank_texture_list_3.inc"
    sand_ocean_kd_so_chunk_texture_bank_texture_list_3_fields_0(sand_ocean_kd_so_chunk_texture_bank_texture_list_3_names)
};

Sint16 sand_ocean_kd_so_chunk_texture_bank_chunk_model_3_polygons[156] = {
ASSET_sand_ocean_kd_so_chunk_texture_bank_chunk_model_3_polygons
};

CnkDiffuseStream20 sand_ocean_kd_so_chunk_texture_bank_chunk_model_3_vertices = {
ASSET_sand_ocean_kd_so_chunk_texture_bank_chunk_model_3_vertices
};

NJS_CNK_MODEL sand_ocean_kd_so_chunk_texture_bank_chunk_model_3 = {
#include "assets/stg21D/sand_ocean_kd_so_chunk_texture_bank_chunk_model_3.inc"
    sand_ocean_kd_so_chunk_texture_bank_chunk_model_3_fields_0((Sint32*)&sand_ocean_kd_so_chunk_texture_bank_chunk_model_3_vertices, sand_ocean_kd_so_chunk_texture_bank_chunk_model_3_polygons)
};

NJS_TEXNAME sand_ocean_kd_so_chunk_texture_bank_texture_list_4_names[2] = {
#include "assets/stg21D/sand_ocean_kd_so_chunk_texture_bank_texture_list_4_names.inc"
    { sand_ocean_kd_so_chunk_texture_bank_texture_list_4_names_fields_0(sand_ocean_kd_so_mikosi1_label_2) },
    { sand_ocean_kd_so_chunk_texture_bank_texture_list_4_names_fields_1(sand_ocean_kd_so_sekihi5_label_1) },
};

NJS_TEXLIST sand_ocean_kd_so_chunk_texture_bank_texture_list_4 = {
#include "assets/stg21D/sand_ocean_kd_so_chunk_texture_bank_texture_list_4.inc"
    sand_ocean_kd_so_chunk_texture_bank_texture_list_4_fields_0(sand_ocean_kd_so_chunk_texture_bank_texture_list_4_names)
};

Sint16 sand_ocean_kd_so_chunk_texture_bank_chunk_model_4_polygons[64] = {
ASSET_sand_ocean_kd_so_chunk_texture_bank_chunk_model_4_polygons
};

CnkDiffuseStream8 sand_ocean_kd_so_chunk_texture_bank_chunk_model_4_vertices = {
ASSET_sand_ocean_kd_so_chunk_texture_bank_chunk_model_4_vertices
};

NJS_CNK_MODEL sand_ocean_kd_so_chunk_texture_bank_chunk_model_4 = {
#include "assets/stg21D/sand_ocean_kd_so_chunk_texture_bank_chunk_model_4.inc"
    sand_ocean_kd_so_chunk_texture_bank_chunk_model_4_fields_0((Sint32*)&sand_ocean_kd_so_chunk_texture_bank_chunk_model_4_vertices, sand_ocean_kd_so_chunk_texture_bank_chunk_model_4_polygons)
};

NJS_TEXNAME sand_ocean_kd_so_chunk_texture_bank_texture_list_5_names[2] = {
#include "assets/stg21D/sand_ocean_kd_so_chunk_texture_bank_texture_list_5_names.inc"
    { sand_ocean_kd_so_chunk_texture_bank_texture_list_5_names_fields_0(sand_ocean_kd_so_mikosi1_label_2) },
    { sand_ocean_kd_so_chunk_texture_bank_texture_list_5_names_fields_1(sand_ocean_kd_so_sekihi5_label_1) },
};

NJS_TEXLIST sand_ocean_kd_so_chunk_texture_bank_texture_list_5 = {
#include "assets/stg21D/sand_ocean_kd_so_chunk_texture_bank_texture_list_5.inc"
    sand_ocean_kd_so_chunk_texture_bank_texture_list_5_fields_0(sand_ocean_kd_so_chunk_texture_bank_texture_list_5_names)
};

Sint16 sand_ocean_kd_so_chunk_texture_bank_chunk_model_5_polygons[64] = {
ASSET_sand_ocean_kd_so_chunk_texture_bank_chunk_model_5_polygons
};

CnkDiffuseStream10 sand_ocean_kd_so_chunk_texture_bank_chunk_model_5_vertices = {
ASSET_sand_ocean_kd_so_chunk_texture_bank_chunk_model_5_vertices
};

NJS_CNK_MODEL sand_ocean_kd_so_chunk_texture_bank_chunk_model_5 = {
#include "assets/stg21D/sand_ocean_kd_so_chunk_texture_bank_chunk_model_5.inc"
    sand_ocean_kd_so_chunk_texture_bank_chunk_model_5_fields_0((Sint32*)&sand_ocean_kd_so_chunk_texture_bank_chunk_model_5_vertices, sand_ocean_kd_so_chunk_texture_bank_chunk_model_5_polygons)
};

char sand_ocean_kd_so_sekihi4_label_1[14] __attribute__((aligned(4))) = "kd_so_sekihi4";

NJS_TEXNAME sand_ocean_kd_so_chunk_texture_bank_texture_list_6_names[3] = {
#include "assets/stg21D/sand_ocean_kd_so_chunk_texture_bank_texture_list_6_names.inc"
    { sand_ocean_kd_so_chunk_texture_bank_texture_list_6_names_fields_0(sand_ocean_kd_so_hasira5_label_4) },
    { sand_ocean_kd_so_chunk_texture_bank_texture_list_6_names_fields_1(sand_ocean_kd_so_sekihi4_label_1) },
    { sand_ocean_kd_so_chunk_texture_bank_texture_list_6_names_fields_2(sand_ocean_kd_so_sekihi5_label_1) },
};

NJS_TEXLIST sand_ocean_kd_so_chunk_texture_bank_texture_list_6 = {
#include "assets/stg21D/sand_ocean_kd_so_chunk_texture_bank_texture_list_6.inc"
    sand_ocean_kd_so_chunk_texture_bank_texture_list_6_fields_0(sand_ocean_kd_so_chunk_texture_bank_texture_list_6_names)
};

Sint16 sand_ocean_kd_so_chunk_texture_bank_chunk_model_6_polygons[172] = {
ASSET_sand_ocean_kd_so_chunk_texture_bank_chunk_model_6_polygons
};

CnkDiffuseStream43 sand_ocean_kd_so_chunk_texture_bank_chunk_model_6_vertices = {
ASSET_sand_ocean_kd_so_chunk_texture_bank_chunk_model_6_vertices
};

NJS_CNK_MODEL sand_ocean_kd_so_chunk_texture_bank_chunk_model_6 = {
#include "assets/stg21D/sand_ocean_kd_so_chunk_texture_bank_chunk_model_6.inc"
    sand_ocean_kd_so_chunk_texture_bank_chunk_model_6_fields_0((Sint32*)&sand_ocean_kd_so_chunk_texture_bank_chunk_model_6_vertices, sand_ocean_kd_so_chunk_texture_bank_chunk_model_6_polygons)
};

size_assert(ExplosionPiece_t, 32);

ExplosionPiece_t sand_ocean_kd_so_chunk_texture_bank_explosion_pieces[4] = {
#include "assets/stg21D/sand_ocean_kd_so_chunk_texture_bank_explosion_pieces.inc"
sand_ocean_kd_so_chunk_texture_bank_explosion_pieces_fields_0(&sand_ocean_kd_so_chunk_texture_bank_texture_list_2, &sand_ocean_kd_so_chunk_texture_bank_chunk_model_2, &sand_ocean_kd_so_chunk_texture_bank_texture_list_3, &sand_ocean_kd_so_chunk_texture_bank_chunk_model_3, &sand_ocean_kd_so_chunk_texture_bank_texture_list_4, &sand_ocean_kd_so_chunk_texture_bank_chunk_model_4, &sand_ocean_kd_so_chunk_texture_bank_texture_list_5, &sand_ocean_kd_so_chunk_texture_bank_chunk_model_5)
};

NJS_TEXLIST *sand_ocean_kd_so_chunk_texture_bank_texture_lists[7] = {
#include "assets/stg21D/sand_ocean_kd_so_chunk_texture_bank_texture_lists.inc"
    sand_ocean_kd_so_chunk_texture_bank_texture_lists_fields_0(&sand_ocean_kd_so_chunk_texture_bank_texture_list_1, &sand_ocean_kd_so_chunk_texture_bank_texture_list_2, &sand_ocean_kd_so_chunk_texture_bank_texture_list_3, &sand_ocean_kd_so_chunk_texture_bank_texture_list_4, &sand_ocean_kd_so_chunk_texture_bank_texture_list_5, &sand_ocean_kd_so_chunk_texture_bank_texture_list_6),
};

CCL_INFO sand_ocean_kd_so_chunk_texture_bank_collision_shapes_1 = {
ASSET_sand_ocean_kd_so_chunk_texture_bank_collision_shapes_1
};
CCL_INFO sand_ocean_kd_so_chunk_texture_bank_collision_shapes_2 = {
ASSET_sand_ocean_kd_so_chunk_texture_bank_collision_shapes_2
};

void HakoWaitForHit(task *tp);
void TriggerCollisionEntryRegisterCollision(task *tp);

s32 sand_ocean_kd_so_chunk_texture_bank_signed_words =
ASSET_sand_ocean_kd_so_chunk_texture_bank_signed_words
;
task_exec sand_ocean_kd_so_chunk_texture_bank_task_callbacks[2] = { HakoWaitForHit, TriggerCollisionEntryRegisterCollision };
f32 sand_ocean_break_fragment_launch_speed =
ASSET_lbl_21_data_4A288
;
f32 sand_ocean_break_fragment_dispersion =
ASSET_lbl_21_data_4A28C
;
f32 sand_ocean_break_hako_float_quarter =
ASSET_sand_ocean_break_hako_float_quarter
;

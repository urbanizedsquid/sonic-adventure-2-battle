#include "assets/stg03D/ninja_meshes.inc"

#include "assets/stg03D/ninja_meshes_materials.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[4];
    Uint32 end;
} CnkDiffuseStream4;
size_assert(CnkDiffuseStream4,76);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[57];
    Uint32 end;
} CnkDiffuseStream57;
size_assert(CnkDiffuseStream57,924);
extern char green_forest_junglenbg2_label[11];
extern NJS_TEXNAME green_forest_ninja_meshes_texture_list_1_names[2];
extern NJS_TEXLIST green_forest_ninja_meshes_texture_list_1;
extern Sint16 green_forest_ninja_meshes_chunk_model_1_polygon_list[429];
extern CnkDiffuseStream57 green_forest_ninja_meshes_vertex_list_1;
extern NJS_CNK_MODEL green_forest_ninja_meshes_chunk_model_1;
extern Sint16 green_forest_ninja_meshes_chunk_model_2_polygon_list[23];
extern CnkDiffuseStream4 green_forest_ninja_meshes_vertex_list_2;
extern NJS_CNK_MODEL green_forest_ninja_meshes_chunk_model_2;
extern Sint16 green_forest_ninja_meshes_chunk_object_1_model_polygon_list[23];
extern CnkDiffuseStream4 green_forest_ninja_meshes_vertex_list_3;
extern NJS_CNK_MODEL green_forest_ninja_meshes_chunk_object_1_model;
extern NJS_CNK_OBJECT green_forest_ninja_meshes_chunk_object_1;
extern Sint16 green_forest_ninja_meshes_chunk_object_2_model_polygon_list[23];
extern CnkDiffuseStream4 green_forest_ninja_meshes_vertex_list_4;
extern NJS_CNK_MODEL green_forest_ninja_meshes_chunk_object_2_model;
extern NJS_CNK_OBJECT green_forest_ninja_meshes_chunk_object_2;
extern NJS_CNK_OBJECT green_forest_ninja_meshes_chunk_object_3;
extern NJS_TEXNAME green_forest_ninja_meshes_texture_list_2_names[2];
extern NJS_TEXLIST green_forest_ninja_meshes_texture_list_2;
extern NJS_MATERIAL green_forest_ninja_meshes_materials_1[1];
extern Sint16 green_forest_ninja_meshes_object_1_model_meshes_1_indices[6];
extern NJS_MESHSET_GC24 green_forest_ninja_meshes_object_1_model_meshes[1];
extern NJS_POINT3 green_forest_ninja_meshes_object_1_model_points[4];
extern NJS_VECTOR green_forest_ninja_meshes_vectors_1[4];
extern NJS_MODEL green_forest_ninja_meshes_object_1_model;
extern NJS_OBJECT green_forest_ninja_meshes_object_1;
extern NJS_MATERIAL green_forest_ninja_meshes_materials_2[1];
extern Sint16 green_forest_ninja_meshes_object_2_model_meshes_1_indices[6];
extern NJS_MESHSET_GC24 green_forest_ninja_meshes_object_2_model_meshes[1];
extern NJS_POINT3 green_forest_ninja_meshes_object_2_model_points[4];
extern NJS_VECTOR green_forest_ninja_meshes_vectors_2[4];
extern NJS_MODEL green_forest_ninja_meshes_object_2_model;
extern NJS_OBJECT green_forest_ninja_meshes_object_2;
extern NJS_MATERIAL green_forest_ninja_meshes_materials_3[1];
extern Sint16 green_forest_ninja_meshes_object_3_model_meshes_1_indices[6];
extern NJS_MESHSET_GC24 green_forest_ninja_meshes_object_3_model_meshes[1];
extern NJS_POINT3 green_forest_ninja_meshes_points_3[4];
extern NJS_VECTOR green_forest_ninja_meshes_vectors_3[4];
extern NJS_MODEL green_forest_ninja_meshes_object_3_model;
extern NJS_OBJECT green_forest_ninja_meshes_object_3;
extern NJS_MATERIAL green_forest_ninja_meshes_materials_4[1];
extern Sint16 green_forest_ninja_meshes_object_4_model_meshes_1_indices[8];
extern NJS_MESHSET_GC24 green_forest_ninja_meshes_object_4_model_meshes[1];
extern NJS_POINT3 green_forest_ninja_meshes_points_4[6];
extern NJS_VECTOR green_forest_ninja_meshes_vectors_4[6];
extern NJS_MODEL green_forest_ninja_meshes_object_4_model;
extern NJS_OBJECT green_forest_ninja_meshes_object_4;
extern NJS_MATERIAL green_forest_ninja_meshes_materials_5[1];
extern Sint16 green_forest_ninja_meshes_object_5_model_meshes_1_indices[6];
extern NJS_MESHSET_GC24 green_forest_ninja_meshes_object_5_model_meshes[1];
extern NJS_POINT3 green_forest_ninja_meshes_points_5[4];
extern NJS_VECTOR green_forest_ninja_meshes_vectors_5[4];
extern NJS_MODEL green_forest_ninja_meshes_object_5_model;
extern NJS_OBJECT green_forest_ninja_meshes_object_5;
extern NJS_MATERIAL green_forest_ninja_meshes_materials_6[1];
extern Sint16 green_forest_ninja_meshes_object_6_model_meshes_1_indices[6];
extern NJS_MESHSET_GC24 green_forest_ninja_meshes_object_6_model_meshes[1];
extern NJS_POINT3 green_forest_ninja_meshes_points_6[4];
extern NJS_VECTOR green_forest_ninja_meshes_vectors_6[4];
extern NJS_MODEL green_forest_ninja_meshes_object_6_model;
extern NJS_OBJECT green_forest_ninja_meshes_object_6;
extern NJS_MATERIAL green_forest_ninja_meshes_materials_7[1];
extern Sint16 green_forest_ninja_meshes_object_7_model_meshes_1_indices[6];
extern NJS_MESHSET_GC24 green_forest_ninja_meshes_object_7_model_meshes[1];
extern NJS_POINT3 green_forest_ninja_meshes_points_7[4];
extern NJS_VECTOR green_forest_ninja_meshes_vectors_7[4];
extern NJS_MODEL green_forest_ninja_meshes_object_7_model;
extern NJS_OBJECT green_forest_ninja_meshes_object_7;
extern NJS_MATERIAL green_forest_ninja_meshes_materials_8[1];
extern Sint16 green_forest_ninja_meshes_object_8_model_meshes_1_indices[6];
extern NJS_MESHSET_GC24 green_forest_ninja_meshes_object_8_model_meshes[1];
extern NJS_POINT3 green_forest_ninja_meshes_points_8[4];
extern NJS_VECTOR green_forest_ninja_meshes_vectors_8[4];
extern NJS_MODEL green_forest_ninja_meshes_object_8_model;
extern NJS_OBJECT green_forest_ninja_meshes_object_8;
extern char green_forest_junglenbg_text[10];

char green_forest_junglenbg2_label[11] __attribute__((aligned(4))) = "junglenbg2";

NJS_TEXNAME green_forest_ninja_meshes_texture_list_1_names[2] = { { green_forest_junglenbg_text, 0x0u, 0x0u }, { green_forest_junglenbg2_label, 0x0u, 0x0u } };

NJS_TEXLIST green_forest_ninja_meshes_texture_list_1 = { green_forest_ninja_meshes_texture_list_1_names, 2 };

Sint16 green_forest_ninja_meshes_chunk_model_1_polygon_list[429] = {
ASSET_green_forest_ninja_meshes_chunk_model_1_polygon_list
};

CnkDiffuseStream57 green_forest_ninja_meshes_vertex_list_1 = {
ASSET_green_forest_ninja_meshes_vertex_list_1
};

NJS_CNK_MODEL green_forest_ninja_meshes_chunk_model_1 = {
#include "assets/stg03D/green_forest_ninja_meshes_chunk_model_1.inc"
    green_forest_ninja_meshes_chunk_model_1_fields_0((Sint32*)&green_forest_ninja_meshes_vertex_list_1, green_forest_ninja_meshes_chunk_model_1_polygon_list)
};

Sint16 green_forest_ninja_meshes_chunk_model_2_polygon_list[23] = {
ASSET_green_forest_ninja_meshes_chunk_model_2_polygon_list
};

CnkDiffuseStream4 green_forest_ninja_meshes_vertex_list_2 = {
ASSET_green_forest_ninja_meshes_vertex_list_2
};

NJS_CNK_MODEL green_forest_ninja_meshes_chunk_model_2 = {
#include "assets/stg03D/green_forest_ninja_meshes_chunk_model_2.inc"
    green_forest_ninja_meshes_chunk_model_2_fields_0((Sint32*)&green_forest_ninja_meshes_vertex_list_2, green_forest_ninja_meshes_chunk_model_2_polygon_list)
};

Sint16 green_forest_ninja_meshes_chunk_object_1_model_polygon_list[23] = {
ASSET_green_forest_ninja_meshes_chunk_object_1_model_polygon_list
};

CnkDiffuseStream4 green_forest_ninja_meshes_vertex_list_3 = {
ASSET_green_forest_ninja_meshes_vertex_list_3
};

NJS_CNK_MODEL green_forest_ninja_meshes_chunk_object_1_model = {
#include "assets/stg03D/forest_ninja_meshes_chunk_object_1_model.inc"
    forest_ninja_meshes_chunk_object_1_model_fields_0((Sint32*)&green_forest_ninja_meshes_vertex_list_3, green_forest_ninja_meshes_chunk_object_1_model_polygon_list)
};

NJS_CNK_OBJECT green_forest_ninja_meshes_chunk_object_1 = {
#include "assets/stg03D/green_forest_ninja_meshes_chunk_object_1.inc"
    green_forest_ninja_meshes_chunk_object_1_fields_0(&green_forest_ninja_meshes_chunk_object_1_model, NULL, NULL)
};

Sint16 green_forest_ninja_meshes_chunk_object_2_model_polygon_list[23] = {
ASSET_green_forest_ninja_meshes_chunk_object_2_model_polygon_list
};

CnkDiffuseStream4 green_forest_ninja_meshes_vertex_list_4 = {
ASSET_green_forest_ninja_meshes_vertex_list_4
};

NJS_CNK_MODEL green_forest_ninja_meshes_chunk_object_2_model = {
#include "assets/stg03D/forest_ninja_meshes_chunk_object_2_model.inc"
    forest_ninja_meshes_chunk_object_2_model_fields_0((Sint32*)&green_forest_ninja_meshes_vertex_list_4, green_forest_ninja_meshes_chunk_object_2_model_polygon_list)
};

NJS_CNK_OBJECT green_forest_ninja_meshes_chunk_object_2 = {
#include "assets/stg03D/green_forest_ninja_meshes_chunk_object_2.inc"
    green_forest_ninja_meshes_chunk_object_2_fields_0(&green_forest_ninja_meshes_chunk_object_2_model, NULL, &green_forest_ninja_meshes_chunk_object_1)
};

NJS_CNK_OBJECT green_forest_ninja_meshes_chunk_object_3 = {
#include "assets/stg03D/green_forest_ninja_meshes_chunk_object_3.inc"
    green_forest_ninja_meshes_chunk_object_3_fields_0(NULL, &green_forest_ninja_meshes_chunk_object_2, NULL)
};

NJS_TEXNAME green_forest_ninja_meshes_texture_list_2_names[2] = { { green_forest_junglenbg_text, 0x0u, 0x0u }, { green_forest_junglenbg2_label, 0x0u, 0x0u } };

NJS_TEXLIST green_forest_ninja_meshes_texture_list_2 = { green_forest_ninja_meshes_texture_list_2_names, 2 };

NJS_MATERIAL green_forest_ninja_meshes_materials_1[1] = {
ASSET_green_forest_ninja_meshes_materials_1
};

Sint16 green_forest_ninja_meshes_object_1_model_meshes_1_indices[6] = {
ASSET_green_forest_ninja_meshes_object_1_model_meshes_1_indices
};

NJS_MESHSET_GC24 green_forest_ninja_meshes_object_1_model_meshes[1] = {
#include "assets/stg03D/forest_ninja_meshes_object_1_model_meshes.inc"
    { forest_ninja_meshes_object_1_model_meshes_fields_0(green_forest_ninja_meshes_object_1_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 green_forest_ninja_meshes_object_1_model_points[4] = {
ASSET_green_forest_ninja_meshes_object_1_model_points
};

NJS_VECTOR green_forest_ninja_meshes_vectors_1[4] = {
ASSET_green_forest_ninja_meshes_vectors_1
};

NJS_MODEL green_forest_ninja_meshes_object_1_model = {
#include "assets/stg03D/green_forest_ninja_meshes_object_1_model.inc"
    green_forest_ninja_meshes_object_1_model_fields_0(green_forest_ninja_meshes_object_1_model_points, green_forest_ninja_meshes_vectors_1, (NJS_MESHSET*)&green_forest_ninja_meshes_object_1_model_meshes, green_forest_ninja_meshes_materials_1)
};

NJS_OBJECT green_forest_ninja_meshes_object_1 = {
#include "assets/stg03D/green_forest_ninja_meshes_object_1.inc"
    green_forest_ninja_meshes_object_1_fields_0(&green_forest_ninja_meshes_object_1_model, NULL, NULL)
};

NJS_MATERIAL green_forest_ninja_meshes_materials_2[1] = {
ASSET_green_forest_ninja_meshes_materials_2
};

Sint16 green_forest_ninja_meshes_object_2_model_meshes_1_indices[6] = {
ASSET_green_forest_ninja_meshes_object_2_model_meshes_1_indices
};

NJS_MESHSET_GC24 green_forest_ninja_meshes_object_2_model_meshes[1] = {
#include "assets/stg03D/forest_ninja_meshes_object_2_model_meshes.inc"
    { forest_ninja_meshes_object_2_model_meshes_fields_0(green_forest_ninja_meshes_object_2_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 green_forest_ninja_meshes_object_2_model_points[4] = {
ASSET_green_forest_ninja_meshes_object_2_model_points
};

NJS_VECTOR green_forest_ninja_meshes_vectors_2[4] = {
ASSET_green_forest_ninja_meshes_vectors_2
};

NJS_MODEL green_forest_ninja_meshes_object_2_model = {
#include "assets/stg03D/green_forest_ninja_meshes_object_2_model.inc"
    green_forest_ninja_meshes_object_2_model_fields_0(green_forest_ninja_meshes_object_2_model_points, green_forest_ninja_meshes_vectors_2, (NJS_MESHSET*)&green_forest_ninja_meshes_object_2_model_meshes, green_forest_ninja_meshes_materials_2)
};

NJS_OBJECT green_forest_ninja_meshes_object_2 = {
#include "assets/stg03D/green_forest_ninja_meshes_object_2.inc"
    green_forest_ninja_meshes_object_2_fields_0(&green_forest_ninja_meshes_object_2_model, NULL, NULL)
};

NJS_MATERIAL green_forest_ninja_meshes_materials_3[1] = {
ASSET_green_forest_ninja_meshes_materials_3
};

Sint16 green_forest_ninja_meshes_object_3_model_meshes_1_indices[6] = {
ASSET_green_forest_ninja_meshes_object_3_model_meshes_1_indices
};

NJS_MESHSET_GC24 green_forest_ninja_meshes_object_3_model_meshes[1] = {
#include "assets/stg03D/forest_ninja_meshes_object_3_model_meshes.inc"
    { forest_ninja_meshes_object_3_model_meshes_fields_0(green_forest_ninja_meshes_object_3_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 green_forest_ninja_meshes_points_3[4] = {
ASSET_green_forest_ninja_meshes_points_3
};

NJS_VECTOR green_forest_ninja_meshes_vectors_3[4] = {
ASSET_green_forest_ninja_meshes_vectors_3
};

NJS_MODEL green_forest_ninja_meshes_object_3_model = {
#include "assets/stg03D/green_forest_ninja_meshes_object_3_model.inc"
    green_forest_ninja_meshes_object_3_model_fields_0(green_forest_ninja_meshes_points_3, green_forest_ninja_meshes_vectors_3, (NJS_MESHSET*)&green_forest_ninja_meshes_object_3_model_meshes, green_forest_ninja_meshes_materials_3)
};

NJS_OBJECT green_forest_ninja_meshes_object_3 = {
#include "assets/stg03D/green_forest_ninja_meshes_object_3.inc"
    green_forest_ninja_meshes_object_3_fields_0(&green_forest_ninja_meshes_object_3_model, NULL, NULL)
};

NJS_MATERIAL green_forest_ninja_meshes_materials_4[1] = {
ASSET_green_forest_ninja_meshes_materials_4
};

Sint16 green_forest_ninja_meshes_object_4_model_meshes_1_indices[8] = {
ASSET_green_forest_ninja_meshes_object_4_model_meshes_1_indices
};

NJS_MESHSET_GC24 green_forest_ninja_meshes_object_4_model_meshes[1] = {
#include "assets/stg03D/forest_ninja_meshes_object_4_model_meshes.inc"
    { forest_ninja_meshes_object_4_model_meshes_fields_0(green_forest_ninja_meshes_object_4_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 green_forest_ninja_meshes_points_4[6] = {
ASSET_green_forest_ninja_meshes_points_4
};

NJS_VECTOR green_forest_ninja_meshes_vectors_4[6] = {
ASSET_green_forest_ninja_meshes_vectors_4
};

NJS_MODEL green_forest_ninja_meshes_object_4_model = {
#include "assets/stg03D/green_forest_ninja_meshes_object_4_model.inc"
    green_forest_ninja_meshes_object_4_model_fields_0(green_forest_ninja_meshes_points_4, green_forest_ninja_meshes_vectors_4, (NJS_MESHSET*)&green_forest_ninja_meshes_object_4_model_meshes, green_forest_ninja_meshes_materials_4)
};

NJS_OBJECT green_forest_ninja_meshes_object_4 = {
#include "assets/stg03D/green_forest_ninja_meshes_object_4.inc"
    green_forest_ninja_meshes_object_4_fields_0(&green_forest_ninja_meshes_object_4_model, NULL, NULL)
};

NJS_MATERIAL green_forest_ninja_meshes_materials_5[1] = {
ASSET_green_forest_ninja_meshes_materials_5
};

Sint16 green_forest_ninja_meshes_object_5_model_meshes_1_indices[6] = {
ASSET_green_forest_ninja_meshes_object_5_model_meshes_1_indices
};

NJS_MESHSET_GC24 green_forest_ninja_meshes_object_5_model_meshes[1] = {
#include "assets/stg03D/forest_ninja_meshes_object_5_model_meshes.inc"
    { forest_ninja_meshes_object_5_model_meshes_fields_0(green_forest_ninja_meshes_object_5_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 green_forest_ninja_meshes_points_5[4] = {
ASSET_green_forest_ninja_meshes_points_5
};

NJS_VECTOR green_forest_ninja_meshes_vectors_5[4] = {
ASSET_green_forest_ninja_meshes_vectors_5
};

NJS_MODEL green_forest_ninja_meshes_object_5_model = {
#include "assets/stg03D/green_forest_ninja_meshes_object_5_model.inc"
    green_forest_ninja_meshes_object_5_model_fields_0(green_forest_ninja_meshes_points_5, green_forest_ninja_meshes_vectors_5, (NJS_MESHSET*)&green_forest_ninja_meshes_object_5_model_meshes, green_forest_ninja_meshes_materials_5)
};

NJS_OBJECT green_forest_ninja_meshes_object_5 = {
#include "assets/stg03D/green_forest_ninja_meshes_object_5.inc"
    green_forest_ninja_meshes_object_5_fields_0(&green_forest_ninja_meshes_object_5_model, NULL, NULL)
};

NJS_MATERIAL green_forest_ninja_meshes_materials_6[1] = {
ASSET_green_forest_ninja_meshes_materials_6
};

Sint16 green_forest_ninja_meshes_object_6_model_meshes_1_indices[6] = {
ASSET_green_forest_ninja_meshes_object_6_model_meshes_1_indices
};

NJS_MESHSET_GC24 green_forest_ninja_meshes_object_6_model_meshes[1] = {
#include "assets/stg03D/forest_ninja_meshes_object_6_model_meshes.inc"
    { forest_ninja_meshes_object_6_model_meshes_fields_0(green_forest_ninja_meshes_object_6_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 green_forest_ninja_meshes_points_6[4] = {
ASSET_green_forest_ninja_meshes_points_6
};

NJS_VECTOR green_forest_ninja_meshes_vectors_6[4] = {
ASSET_green_forest_ninja_meshes_vectors_6
};

NJS_MODEL green_forest_ninja_meshes_object_6_model = {
#include "assets/stg03D/green_forest_ninja_meshes_object_6_model.inc"
    green_forest_ninja_meshes_object_6_model_fields_0(green_forest_ninja_meshes_points_6, green_forest_ninja_meshes_vectors_6, (NJS_MESHSET*)&green_forest_ninja_meshes_object_6_model_meshes, green_forest_ninja_meshes_materials_6)
};

NJS_OBJECT green_forest_ninja_meshes_object_6 = {
#include "assets/stg03D/green_forest_ninja_meshes_object_6.inc"
    green_forest_ninja_meshes_object_6_fields_0(&green_forest_ninja_meshes_object_6_model, NULL, NULL)
};

NJS_MATERIAL green_forest_ninja_meshes_materials_7[1] = {
ASSET_green_forest_ninja_meshes_materials_7
};

Sint16 green_forest_ninja_meshes_object_7_model_meshes_1_indices[6] = {
ASSET_green_forest_ninja_meshes_object_7_model_meshes_1_indices
};

NJS_MESHSET_GC24 green_forest_ninja_meshes_object_7_model_meshes[1] = {
#include "assets/stg03D/forest_ninja_meshes_object_7_model_meshes.inc"
    { forest_ninja_meshes_object_7_model_meshes_fields_0(green_forest_ninja_meshes_object_7_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 green_forest_ninja_meshes_points_7[4] = {
ASSET_green_forest_ninja_meshes_points_7
};

NJS_VECTOR green_forest_ninja_meshes_vectors_7[4] = {
ASSET_green_forest_ninja_meshes_vectors_7
};

NJS_MODEL green_forest_ninja_meshes_object_7_model = {
#include "assets/stg03D/green_forest_ninja_meshes_object_7_model.inc"
    green_forest_ninja_meshes_object_7_model_fields_0(green_forest_ninja_meshes_points_7, green_forest_ninja_meshes_vectors_7, (NJS_MESHSET*)&green_forest_ninja_meshes_object_7_model_meshes, green_forest_ninja_meshes_materials_7)
};

NJS_OBJECT green_forest_ninja_meshes_object_7 = {
#include "assets/stg03D/green_forest_ninja_meshes_object_7.inc"
    green_forest_ninja_meshes_object_7_fields_0(&green_forest_ninja_meshes_object_7_model, NULL, NULL)
};

NJS_MATERIAL green_forest_ninja_meshes_materials_8[1] = {
ASSET_green_forest_ninja_meshes_materials_8
};

Sint16 green_forest_ninja_meshes_object_8_model_meshes_1_indices[6] = {
ASSET_green_forest_ninja_meshes_object_8_model_meshes_1_indices
};

NJS_MESHSET_GC24 green_forest_ninja_meshes_object_8_model_meshes[1] = {
#include "assets/stg03D/forest_ninja_meshes_object_8_model_meshes.inc"
    { forest_ninja_meshes_object_8_model_meshes_fields_0(green_forest_ninja_meshes_object_8_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 green_forest_ninja_meshes_points_8[4] = {
ASSET_green_forest_ninja_meshes_points_8
};

NJS_VECTOR green_forest_ninja_meshes_vectors_8[4] = {
ASSET_green_forest_ninja_meshes_vectors_8
};

NJS_MODEL green_forest_ninja_meshes_object_8_model = {
#include "assets/stg03D/green_forest_ninja_meshes_object_8_model.inc"
    green_forest_ninja_meshes_object_8_model_fields_0(green_forest_ninja_meshes_points_8, green_forest_ninja_meshes_vectors_8, (NJS_MESHSET*)&green_forest_ninja_meshes_object_8_model_meshes, green_forest_ninja_meshes_materials_8)
};

NJS_OBJECT green_forest_ninja_meshes_object_8 = {
#include "assets/stg03D/green_forest_ninja_meshes_object_8.inc"
    green_forest_ninja_meshes_object_8_fields_0(&green_forest_ninja_meshes_object_8_model, NULL, NULL)
};


#include "MAIN/land_palette.h"
#include "common/model_render_info.h"
#include "samt/sonic/file_ctl.h"
#include "samt/sonic/player.h"
#include "samt/sonic/texture.h"

extern void GreenForestInit(void);
extern void GreenForestExit(void);
extern void GreenForestStageMain(task *);

size_assert(PL_KILLCOLLI, 8);
size_assert(SUBPRG_HEADER, 24);
size_assert(TEX_PVMTABLE, 8);

PL_KILLCOLLI green_forest_ninja_meshes_kill_collision_regions[9] = {
#include "assets/stg03D/green_forest_ninja_meshes_kill_collision_regions.inc"
    { green_forest_ninja_meshes_kill_collision_regions_fields_0(&green_forest_ninja_meshes_object_1) },
    { green_forest_ninja_meshes_kill_collision_regions_fields_1(&green_forest_ninja_meshes_object_2) },
    { green_forest_ninja_meshes_kill_collision_regions_fields_2(&green_forest_ninja_meshes_object_3) },
    { green_forest_ninja_meshes_kill_collision_regions_fields_3(&green_forest_ninja_meshes_object_4) },
    { green_forest_ninja_meshes_kill_collision_regions_fields_4(&green_forest_ninja_meshes_object_5) },
    { green_forest_ninja_meshes_kill_collision_regions_fields_5(&green_forest_ninja_meshes_object_6) },
    { green_forest_ninja_meshes_kill_collision_regions_fields_6(&green_forest_ninja_meshes_object_7) },
    { green_forest_ninja_meshes_kill_collision_regions_fields_7(&green_forest_ninja_meshes_object_8) },
    { green_forest_ninja_meshes_kill_collision_regions_fields_8(NULL) },
};

ModelRenderInfo green_forest_ninja_meshes_model_render_info = {
#include "assets/stg03D/green_forest_ninja_meshes_model_render_info.inc"
    green_forest_ninja_meshes_model_render_info_fields_0(&green_forest_ninja_meshes_texture_list_2, NULL)
};

SUBPRG_HEADER green_forest_ninja_meshes_subprogram_entries = {
    "STG03   ", 0,
    { GreenForestInit, GreenForestExit, GreenForestStageMain },
};

NJS_TEXLIST *green_forest_ninja_meshes_texture_lists_1[2] = {
#include "assets/stg03D/green_forest_ninja_meshes_texture_lists_1.inc"
    green_forest_ninja_meshes_texture_lists_1_fields_0(&green_forest_ninja_meshes_texture_list_1),
};
NJS_TEXLIST **green_forest_ninja_meshes_texture_lists_2[2] = { green_forest_ninja_meshes_texture_lists_1, NULL };

char green_forest_bgtex03_texture_name[8] __attribute__((aligned(4))) = "bgtex03";

TEX_PVMTABLE green_forest_ninja_meshes_texture_archive_table[2] = {
    { green_forest_bgtex03_texture_name, &green_forest_ninja_meshes_texture_list_2 },
    { NULL, NULL },
};

LandPaletteRow green_forest_ninja_meshes_land_palette_row_records[13] = {
ASSET_green_forest_ninja_meshes_land_palette_row_records
};

NJS_POINT3 green_forest_ninja_meshes_points_1 = {
ASSET_green_forest_ninja_meshes_points_1
};
NJS_POINT3 green_forest_ninja_meshes_points_2 = {
ASSET_green_forest_ninja_meshes_points_2
};

char green_forest_bgm_start_text[9] __attribute__((aligned(4))) = "BgmStart";
char green_forest_greenforest_bmp_text[16] __attribute__((aligned(4))) = "GREENFOREST.BMP";
char green_forest_stg03_light_bin_filename[16] __attribute__((aligned(4))) = "stg03_light.bin";
char green_forest_g_fores_adx_filename[12] __attribute__((aligned(4))) = "g_fores.adx";
char green_forest_bg_exec_text[7] __attribute__((aligned(4))) = "BgExec";
char green_forest_mh0003_label[7] __attribute__((aligned(4))) = "mh0003";
char green_forest_se_ac_gf_mlt_text[13] __attribute__((aligned(4))) = "se_ac_gf.mlt";
char green_forest_stg03_fog_bin_filename[14] __attribute__((aligned(4))) = "stg03_fog.bin";

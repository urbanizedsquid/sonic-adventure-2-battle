/** Pyramid Cave stage setup, scenery, fog and player lighting. */
#include "assets/stg28D/stage_paths_and_extra.inc"

#ifndef __cdecl
#define __cdecl
#endif
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"
#include "samt/core.h"
#include "samt/sonic/task.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/set.h"



typedef struct {
    Sint16 angleX;
    Sint16 angleZ;
    Float length;
    NJS_POINT3 position;
} StagePathAnglePointGC;
typedef struct {
    Sint16 format;
    Sint16 count;
    Float totalLength;
    void *points;
    task_exec taskCallback;
} StagePathHeaderGC;
typedef struct {
    NJS_POINT3 position;
    Uint32 argb;
} CnkColorVertex;
typedef struct {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkColorVertex vertices[8];
    Uint32 end;
} CnkColorVertexList8;
typedef struct {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkColorVertex vertices[96];
    Uint32 end;
} CnkColorVertexList96;

extern void path_rail_init(task *);
extern void path_join_step(task *);

StagePathAnglePointGC pyramid_cave_stage_paths_and_extra_models_angle_route_points_1[42] = {
ASSET_pyramid_cave_stage_paths_and_extra_models_angle_route_points_1
};

PATH_TAG pyramid_cave_stage_paths_and_extra_models_route_1 = {
#include "assets/stg28D/pyramid_cave_stage_paths_and_extra_models_route_1.inc"
    pyramid_cave_stage_paths_and_extra_models_route_1_fields_0(pyramid_cave_stage_paths_and_extra_models_angle_route_points_1, path_join_step)
};

StagePathAnglePointGC pyramid_cave_stage_paths_and_extra_models_angle_route_points_2[42] = {
ASSET_pyramid_cave_stage_paths_and_extra_models_angle_route_points_2
};

PATH_TAG pyramid_cave_stage_paths_and_extra_models_route_2 = {
#include "assets/stg28D/pyramid_cave_stage_paths_and_extra_models_route_2.inc"
    pyramid_cave_stage_paths_and_extra_models_route_2_fields_0(pyramid_cave_stage_paths_and_extra_models_angle_route_points_2, path_join_step)
};

StagePathAnglePointGC pyramid_cave_stage_paths_and_extra_models_angle_route_points_3[42] = {
ASSET_pyramid_cave_stage_paths_and_extra_models_angle_route_points_3
};

PATH_TAG pyramid_cave_stage_paths_and_extra_models_route_3 = {
#include "assets/stg28D/pyramid_cave_stage_paths_and_extra_models_route_3.inc"
    pyramid_cave_stage_paths_and_extra_models_route_3_fields_0(pyramid_cave_stage_paths_and_extra_models_angle_route_points_3, path_join_step)
};

StagePathAnglePointGC pyramid_cave_stage_paths_and_extra_models_angle_route_points_4[45] = {
ASSET_pyramid_cave_stage_paths_and_extra_models_angle_route_points_4
};

PATH_TAG pyramid_cave_stage_paths_and_extra_models_route_4 = {
#include "assets/stg28D/pyramid_cave_stage_paths_and_extra_models_route_4.inc"
    pyramid_cave_stage_paths_and_extra_models_route_4_fields_0(pyramid_cave_stage_paths_and_extra_models_angle_route_points_4, path_join_step)
};

StagePathAnglePointGC pyramid_cave_stage_paths_and_extra_models_angle_route_points_5[45] = {
ASSET_pyramid_cave_stage_paths_and_extra_models_angle_route_points_5
};

PATH_TAG pyramid_cave_stage_paths_and_extra_models_route_5 = {
#include "assets/stg28D/pyramid_cave_stage_paths_and_extra_models_route_5.inc"
    pyramid_cave_stage_paths_and_extra_models_route_5_fields_0(pyramid_cave_stage_paths_and_extra_models_angle_route_points_5, path_join_step)
};

StagePathAnglePointGC pyramid_cave_stage_paths_and_extra_models_angle_route_points_6[43] = {
ASSET_pyramid_cave_stage_paths_and_extra_models_angle_route_points_6
};

PATH_TAG pyramid_cave_stage_paths_and_extra_models_route_6 = {
#include "assets/stg28D/pyramid_cave_stage_paths_and_extra_models_route_6.inc"
    pyramid_cave_stage_paths_and_extra_models_route_6_fields_0(pyramid_cave_stage_paths_and_extra_models_angle_route_points_6, path_rail_init)
};

StagePathAnglePointGC pyramid_cave_stage_paths_and_extra_models_angle_route_points_7[18] = {
ASSET_pyramid_cave_stage_paths_and_extra_models_angle_route_points_7
};

PATH_TAG pyramid_cave_stage_paths_and_extra_models_route_7 = {
#include "assets/stg28D/pyramid_cave_stage_paths_and_extra_models_route_7.inc"
    pyramid_cave_stage_paths_and_extra_models_route_7_fields_0(pyramid_cave_stage_paths_and_extra_models_angle_route_points_7, path_rail_init)
};

StagePathAnglePointGC pyramid_cave_stage_paths_and_extra_models_angle_route_points_8[18] = {
ASSET_pyramid_cave_stage_paths_and_extra_models_angle_route_points_8
};

PATH_TAG pyramid_cave_stage_paths_and_extra_models_route_8 = {
#include "assets/stg28D/pyramid_cave_stage_paths_and_extra_models_route_8.inc"
    pyramid_cave_stage_paths_and_extra_models_route_8_fields_0(pyramid_cave_stage_paths_and_extra_models_angle_route_points_8, path_rail_init)
};

StagePathAnglePointGC pyramid_cave_stage_paths_and_extra_models_angle_route_points_9[18] = {
ASSET_pyramid_cave_stage_paths_and_extra_models_angle_route_points_9
};

PATH_TAG pyramid_cave_stage_paths_and_extra_models_route_9 = {
#include "assets/stg28D/pyramid_cave_stage_paths_and_extra_models_route_9.inc"
    pyramid_cave_stage_paths_and_extra_models_route_9_fields_0(pyramid_cave_stage_paths_and_extra_models_angle_route_points_9, path_rail_init)
};

StagePathAnglePointGC pyramid_cave_stage_paths_and_extra_models_angle_route_points_10[18] = {
ASSET_pyramid_cave_stage_paths_and_extra_models_angle_route_points_10
};

PATH_TAG pyramid_cave_stage_paths_and_extra_models_route_10 = {
#include "assets/stg28D/pyramid_cave_stage_paths_and_extra_models_route_10.inc"
    pyramid_cave_stage_paths_and_extra_models_route_10_fields_0(pyramid_cave_stage_paths_and_extra_models_angle_route_points_10, path_rail_init)
};

StagePathAnglePointGC pyramid_cave_stage_paths_and_extra_models_angle_route_points_11[18] = {
ASSET_pyramid_cave_stage_paths_and_extra_models_angle_route_points_11
};

PATH_TAG pyramid_cave_stage_paths_and_extra_models_route_11 = {
#include "assets/stg28D/pyramid_cave_stage_paths_and_extra_models_route_11.inc"
    pyramid_cave_stage_paths_and_extra_models_route_11_fields_0(pyramid_cave_stage_paths_and_extra_models_angle_route_points_11, path_rail_init)
};

StagePathAnglePointGC pyramid_cave_stage_paths_and_extra_models_angle_route_points_12[18] = {
ASSET_pyramid_cave_stage_paths_and_extra_models_angle_route_points_12
};

PATH_TAG pyramid_cave_stage_paths_and_extra_models_route_12 = {
#include "assets/stg28D/pyramid_cave_stage_paths_and_extra_models_route_12.inc"
    pyramid_cave_stage_paths_and_extra_models_route_12_fields_0(pyramid_cave_stage_paths_and_extra_models_angle_route_points_12, path_rail_init)
};

StagePathAnglePointGC pyramid_cave_stage_paths_and_extra_models_angle_route_points_13[12] = {
ASSET_pyramid_cave_stage_paths_and_extra_models_angle_route_points_13
};

PATH_TAG pyramid_cave_stage_paths_and_extra_models_route_13 = {
#include "assets/stg28D/pyramid_cave_stage_paths_and_extra_models_route_13.inc"
    pyramid_cave_stage_paths_and_extra_models_route_13_fields_0(pyramid_cave_stage_paths_and_extra_models_angle_route_points_13, path_rail_init)
};

PATH_TAG *pyramid_cave_stage_paths_and_extra_models_route_table[14] = {
#include "assets/stg28D/pyramid_cave_stage_paths_and_extra_models_route_table.inc"
    pyramid_cave_stage_paths_and_extra_models_route_table_fields_0(&pyramid_cave_stage_paths_and_extra_models_route_1, &pyramid_cave_stage_paths_and_extra_models_route_2, &pyramid_cave_stage_paths_and_extra_models_route_3, &pyramid_cave_stage_paths_and_extra_models_route_4, &pyramid_cave_stage_paths_and_extra_models_route_5, &pyramid_cave_stage_paths_and_extra_models_route_6, &pyramid_cave_stage_paths_and_extra_models_route_7, &pyramid_cave_stage_paths_and_extra_models_route_8, &pyramid_cave_stage_paths_and_extra_models_route_9, &pyramid_cave_stage_paths_and_extra_models_route_10, &pyramid_cave_stage_paths_and_extra_models_route_11, &pyramid_cave_stage_paths_and_extra_models_route_12, &pyramid_cave_stage_paths_and_extra_models_route_13),
};

char pyramid_cave_kd_pc_back1_label[12] __attribute__((aligned(4))) = "kd_pc_back1";

char pyramid_cave_kd_pc_back2_label[12] __attribute__((aligned(4))) = "kd_pc_back2";

char pyramid_cave_kd_pc_back3_label[12] __attribute__((aligned(4))) = "kd_pc_back3";

NJS_TEXNAME pyramid_cave_stage_paths_and_extra_models_texture_list_1_names[3] = { { pyramid_cave_kd_pc_back1_label, 0x0u, 0x0u }, { pyramid_cave_kd_pc_back2_label, 0x0u, 0x0u }, { pyramid_cave_kd_pc_back3_label, 0x0u, 0x0u } };

NJS_TEXLIST pyramid_cave_stage_paths_and_extra_models_texture_list_1 = {
#include "assets/stg28D/pyramid_cave_stage_paths_and_extra_models_texture_list_1.inc"
    pyramid_cave_stage_paths_and_extra_models_texture_list_1_fields_0(pyramid_cave_stage_paths_and_extra_models_texture_list_1_names)
};

Sint16 pyramid_cave_stage_paths_and_extra_models_chunk_model_1_polygon_list[544] = {
ASSET_pyramid_cave_stage_paths_and_extra_models_chunk_model_1_polygon_list
};

CnkColorVertexList96 pyramid_cave_stage_paths_and_extra_models_chunk_model_1_vertex_list = {
ASSET_pyramid_cave_stage_paths_and_extra_models_chunk_model_1_vertex_list
};

NJS_CNK_MODEL pyramid_cave_stage_paths_and_extra_models_chunk_model_1 = {
#include "assets/stg28D/pyramid_cave_stage_paths_and_extra_models_chunk_model_1.inc"
    pyramid_cave_stage_paths_and_extra_models_chunk_model_1_fields_0((Sint32*)&pyramid_cave_stage_paths_and_extra_models_chunk_model_1_vertex_list, pyramid_cave_stage_paths_and_extra_models_chunk_model_1_polygon_list)
};

char pyramid_cave_kd_pc_mon3_label[11] __attribute__((aligned(4))) = "kd_pc_mon3";

NJS_TEXNAME pyramid_cave_stage_paths_and_extra_models_texture_list_2_names[1] = { { pyramid_cave_kd_pc_mon3_label, 0x0u, 0x0u } };

NJS_TEXLIST pyramid_cave_stage_paths_and_extra_models_texture_list_2 = {
#include "assets/stg28D/pyramid_cave_stage_paths_and_extra_models_texture_list_2.inc"
    pyramid_cave_stage_paths_and_extra_models_texture_list_2_fields_0(pyramid_cave_stage_paths_and_extra_models_texture_list_2_names)
};

Sint16 pyramid_cave_stage_paths_and_extra_models_chunk_model_2_polygon_list[40] = {
ASSET_pyramid_cave_stage_paths_and_extra_models_chunk_model_2_polygon_list
};

CnkColorVertexList8 pyramid_cave_stage_paths_and_extra_models_chunk_model_2_vertex_list = {
ASSET_pyramid_cave_stage_paths_and_extra_models_chunk_model_2_vertex_list
};

NJS_CNK_MODEL pyramid_cave_stage_paths_and_extra_models_chunk_model_2 = {
#include "assets/stg28D/pyramid_cave_stage_paths_and_extra_models_chunk_model_2.inc"
    pyramid_cave_stage_paths_and_extra_models_chunk_model_2_fields_0((Sint32*)&pyramid_cave_stage_paths_and_extra_models_chunk_model_2_vertex_list, pyramid_cave_stage_paths_and_extra_models_chunk_model_2_polygon_list)
};

NJS_TEXNAME Bgtex28TextureNames[4] = {
#include "assets/stg28D/Bgtex28TextureNames.inc"
    { Bgtex28TextureNames_fields_0(pyramid_cave_kd_pc_back1_label) },
    { Bgtex28TextureNames_fields_1(pyramid_cave_kd_pc_back2_label) },
    { Bgtex28TextureNames_fields_2(pyramid_cave_kd_pc_back3_label) },
    { Bgtex28TextureNames_fields_3(pyramid_cave_kd_pc_mon3_label) },
};

NJS_TEXLIST Bgtex28Textures = {
#include "assets/stg28D/Bgtex28Textures.inc"
    Bgtex28Textures_fields_0(Bgtex28TextureNames)
};

NJS_TEXLIST *pyramid_cave_stage_paths_and_extra_models_texture_lists[3] = {
#include "assets/stg28D/pyramid_cave_stage_paths_and_extra_models_texture_lists.inc"
    pyramid_cave_stage_paths_and_extra_models_texture_lists_fields_0(&pyramid_cave_stage_paths_and_extra_models_texture_list_1, &pyramid_cave_stage_paths_and_extra_models_texture_list_2),
};

NJS_TEXLIST **BackgroundTextureGroups[2] = { pyramid_cave_stage_paths_and_extra_models_texture_lists, NULL };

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
#include <STAGE/stage_texture_binding.h>
typedef struct {
    Uint16 count;
    Uint16 countPadding;
    OBJ_ITEMENTRY *entries;
} StageItemTableGC;
typedef char CheckSize_StageItemTableGC[(sizeof(StageItemTableGC)==8)?1:-1];
typedef struct {
    Uint32 flags;
    void *entries;
} StagePlayerRegion;
typedef char CheckSize_StagePlayerRegion[(sizeof(StagePlayerRegion)==8)?1:-1];
typedef struct {Sint32 axis[3];} StageAxisMap;
typedef char CheckSize_StageAxisMap[(sizeof(StageAxisMap)==12)?1:-1];
typedef struct {
    Uint32 bindingWord;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *drawModel;
} SpringAssetBinding;
typedef char CheckSize_SpringAssetBinding[(sizeof(SpringAssetBinding)==16)?1:-1];
typedef struct {
    Uint32 flags;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *clip;
} ClipTextureBinding;
typedef char CheckSize_ClipTextureBinding[(sizeof(ClipTextureBinding)==16)?1:-1];
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#include "OBJECT/chunk_geometry.h"
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24)==24)?1:-1];
typedef struct {
    Uint32 packed;
    NJS_POINT3 **slot;
} CONTROL_SLOT;
typedef char CheckSize_CONTROL_SLOT[(sizeof(CONTROL_SLOT)==8)?1:-1];
typedef struct {
    NJS_TEXLIST *list;
    Uint32 reserved;
} TextureListReference;
typedef char CheckSize_TextureListReference[(sizeof(TextureListReference)==8)?1:-1];

typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];

typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex)==16)?1:-1];
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern char Bgtex28ArchiveName[8];

char Bgtex28ArchiveName[8] __attribute__((aligned(4))) = "bgtex28";

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"





extern NJS_TEXLIST Bgtex28Textures;
extern char Bgtex28ArchiveName[];

TEX_PVMTABLE BackgroundTextureArchives[2] = {{Bgtex28ArchiveName,&Bgtex28Textures},{0,0}};

#include "assets/stg28D/background_models.inc"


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

#include "OBJECT/chunk_geometry.h"
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24)==24)?1:-1];
extern NJS_MATERIAL pyramid_cave_background_models_ninja_materials_1[1];
extern Sint16 pyramid_cave_background_models_object_1_model_meshes_1_indices[4];
extern NJS_MESHSET_GC24 pyramid_cave_background_models_object_1_model_meshes[1];
extern NJS_POINT3 pyramid_cave_background_models_object_1_model_points[4];
extern NJS_VECTOR pyramid_cave_background_models_object_1_model_normals[4];
extern NJS_MODEL pyramid_cave_background_models_object_1_model;
extern NJS_OBJECT pyramid_cave_background_models_object_1;
extern NJS_MATERIAL pyramid_cave_background_models_ninja_materials_2[1];
extern Sint16 pyramid_cave_background_models_object_2_model_meshes_1_indices[4];
extern NJS_MATERIAL pyramid_cave_background_models_ninja_materials_2[1];
extern NJS_MESHSET_GC24 pyramid_cave_background_models_object_2_model_meshes[1];
extern NJS_POINT3 pyramid_cave_background_models_object_2_model_points[4];
extern NJS_VECTOR pyramid_cave_background_models_object_2_model_normals[4];
extern NJS_MODEL pyramid_cave_background_models_object_2_model;
extern NJS_OBJECT pyramid_cave_background_models_object_2;
extern NJS_MATERIAL pyramid_cave_background_models_ninja_materials_3[1];
extern Sint16 pyramid_cave_background_models_object_3_model_meshes_1_indices[6];
extern NJS_MESHSET_GC24 pyramid_cave_background_models_object_3_model_meshes[1];
extern NJS_POINT3 pyramid_cave_background_models_object_3_model_points[4];
extern NJS_VECTOR pyramid_cave_background_models_object_3_model_normals[4];
extern NJS_MODEL pyramid_cave_background_models_object_3_model;
extern NJS_OBJECT pyramid_cave_background_models_object_3;
extern NJS_MATERIAL pyramid_cave_background_models_ninja_materials_4[1];
extern Sint16 pyramid_cave_background_models_object_4_model_meshes_1_indices[6];
extern NJS_MESHSET_GC24 pyramid_cave_background_models_object_4_model_meshes[1];
extern NJS_POINT3 pyramid_cave_background_models_object_4_model_points[4];
extern NJS_VECTOR pyramid_cave_background_models_object_4_model_normals[4];
extern NJS_MODEL pyramid_cave_background_models_object_4_model;
extern NJS_OBJECT pyramid_cave_background_models_object_4;
extern NJS_MATERIAL pyramid_cave_background_models_ninja_materials_5[1];
extern Sint16 pyramid_cave_background_models_object_5_model_meshes_1_indices[6];
extern NJS_MESHSET_GC24 pyramid_cave_background_models_object_5_model_meshes[1];
extern NJS_POINT3 pyramid_cave_background_models_object_5_model_points[4];
extern NJS_VECTOR pyramid_cave_background_models_object_5_model_normals[4];
extern NJS_MODEL pyramid_cave_background_models_object_5_model;
extern NJS_OBJECT pyramid_cave_background_models_object_5;
extern NJS_MATERIAL pyramid_cave_background_models_ninja_materials_6[1];
extern Sint16 pyramid_cave_background_models_object_6_model_meshes_1_indices[6];
extern NJS_MESHSET_GC24 pyramid_cave_background_models_object_6_model_meshes[1];
extern NJS_POINT3 pyramid_cave_background_models_object_6_model_points[4];
extern NJS_VECTOR pyramid_cave_background_models_object_6_model_normals[4];
extern NJS_MODEL pyramid_cave_background_models_object_6_model;
extern NJS_OBJECT pyramid_cave_background_models_object_6;
extern NJS_MATERIAL pyramid_cave_background_models_ninja_materials_7[1];
extern Sint16 pyramid_cave_background_models_object_7_model_meshes_1_indices[6];
extern NJS_MESHSET_GC24 pyramid_cave_background_models_object_7_model_meshes[1];
extern NJS_POINT3 pyramid_cave_background_models_object_7_model_points[4];
extern NJS_VECTOR pyramid_cave_background_models_object_7_model_normals[4];
extern NJS_MODEL pyramid_cave_background_models_object_7_model;
extern NJS_OBJECT pyramid_cave_background_models_object_7;
extern NJS_MATERIAL pyramid_cave_background_models_ninja_materials_8[1];
extern Sint16 pyramid_cave_background_models_object_8_model_meshes_1_indices[6];
extern NJS_MESHSET_GC24 pyramid_cave_background_models_object_8_model_meshes[1];
extern NJS_POINT3 pyramid_cave_background_models_object_8_model_points[4];
extern NJS_VECTOR pyramid_cave_background_models_object_8_model_normals[4];
extern NJS_MODEL pyramid_cave_background_models_object_8_model;
extern NJS_OBJECT pyramid_cave_background_models_object_8;

NJS_MATERIAL pyramid_cave_background_models_ninja_materials_1[1] = {
ASSET_pyramid_cave_background_models_ninja_materials_1
};

Sint16 pyramid_cave_background_models_object_1_model_meshes_1_indices[4] = {
ASSET_pyramid_cave_background_models_object_1_model_meshes_1_indices
};

NJS_MESHSET_GC24 pyramid_cave_background_models_object_1_model_meshes[1] = {
#include "assets/stg28D/pyramid_cave_background_models_object_1_model_meshes.inc"
    { pyramid_cave_background_models_object_1_model_meshes_fields_0(pyramid_cave_background_models_object_1_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 pyramid_cave_background_models_object_1_model_points[4] = {
ASSET_pyramid_cave_background_models_object_1_model_points
};

NJS_VECTOR pyramid_cave_background_models_object_1_model_normals[4] = {
ASSET_pyramid_cave_background_models_object_1_model_normals
};

NJS_MODEL pyramid_cave_background_models_object_1_model = {
#include "assets/stg28D/pyramid_cave_background_models_object_1_model.inc"
    pyramid_cave_background_models_object_1_model_fields_0(pyramid_cave_background_models_object_1_model_points, pyramid_cave_background_models_object_1_model_normals, (NJS_MESHSET*)&pyramid_cave_background_models_object_1_model_meshes, pyramid_cave_background_models_ninja_materials_1)
};

NJS_OBJECT pyramid_cave_background_models_object_1 = {
#include "assets/stg28D/pyramid_cave_background_models_object_1.inc"
    pyramid_cave_background_models_object_1_fields_0(&pyramid_cave_background_models_object_1_model, NULL, NULL)
};

NJS_MATERIAL pyramid_cave_background_models_ninja_materials_2[1] = {
ASSET_pyramid_cave_background_models_ninja_materials_2
};

Sint16 pyramid_cave_background_models_object_2_model_meshes_1_indices[4] = {
ASSET_pyramid_cave_background_models_object_2_model_meshes_1_indices
};

NJS_MESHSET_GC24 pyramid_cave_background_models_object_2_model_meshes[1] = {
#include "assets/stg28D/pyramid_cave_background_models_object_2_model_meshes.inc"
    { pyramid_cave_background_models_object_2_model_meshes_fields_0(pyramid_cave_background_models_object_2_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 pyramid_cave_background_models_object_2_model_points[4] = {
ASSET_pyramid_cave_background_models_object_2_model_points
};

NJS_VECTOR pyramid_cave_background_models_object_2_model_normals[4] = {
ASSET_pyramid_cave_background_models_object_2_model_normals
};

NJS_MODEL pyramid_cave_background_models_object_2_model = {
#include "assets/stg28D/pyramid_cave_background_models_object_2_model.inc"
    pyramid_cave_background_models_object_2_model_fields_0(pyramid_cave_background_models_object_2_model_points, pyramid_cave_background_models_object_2_model_normals, (NJS_MESHSET*)&pyramid_cave_background_models_object_2_model_meshes, pyramid_cave_background_models_ninja_materials_2)
};

NJS_OBJECT pyramid_cave_background_models_object_2 = {
#include "assets/stg28D/pyramid_cave_background_models_object_2.inc"
    pyramid_cave_background_models_object_2_fields_0(&pyramid_cave_background_models_object_2_model, NULL, NULL)
};

NJS_MATERIAL pyramid_cave_background_models_ninja_materials_3[1] = {
ASSET_pyramid_cave_background_models_ninja_materials_3
};

Sint16 pyramid_cave_background_models_object_3_model_meshes_1_indices[6] = {
ASSET_pyramid_cave_background_models_object_3_model_meshes_1_indices
};

NJS_MESHSET_GC24 pyramid_cave_background_models_object_3_model_meshes[1] = {
#include "assets/stg28D/pyramid_cave_background_models_object_3_model_meshes.inc"
    { pyramid_cave_background_models_object_3_model_meshes_fields_0(pyramid_cave_background_models_object_3_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 pyramid_cave_background_models_object_3_model_points[4] = {
ASSET_pyramid_cave_background_models_object_3_model_points
};

NJS_VECTOR pyramid_cave_background_models_object_3_model_normals[4] = {
ASSET_pyramid_cave_background_models_object_3_model_normals
};

NJS_MODEL pyramid_cave_background_models_object_3_model = {
#include "assets/stg28D/pyramid_cave_background_models_object_3_model.inc"
    pyramid_cave_background_models_object_3_model_fields_0(pyramid_cave_background_models_object_3_model_points, pyramid_cave_background_models_object_3_model_normals, (NJS_MESHSET*)&pyramid_cave_background_models_object_3_model_meshes, pyramid_cave_background_models_ninja_materials_3)
};

NJS_OBJECT pyramid_cave_background_models_object_3 = {
#include "assets/stg28D/pyramid_cave_background_models_object_3.inc"
    pyramid_cave_background_models_object_3_fields_0(&pyramid_cave_background_models_object_3_model, NULL, NULL)
};

NJS_MATERIAL pyramid_cave_background_models_ninja_materials_4[1] = {
ASSET_pyramid_cave_background_models_ninja_materials_4
};

Sint16 pyramid_cave_background_models_object_4_model_meshes_1_indices[6] = {
ASSET_pyramid_cave_background_models_object_4_model_meshes_1_indices
};

NJS_MESHSET_GC24 pyramid_cave_background_models_object_4_model_meshes[1] = {
#include "assets/stg28D/pyramid_cave_background_models_object_4_model_meshes.inc"
    { pyramid_cave_background_models_object_4_model_meshes_fields_0(pyramid_cave_background_models_object_4_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 pyramid_cave_background_models_object_4_model_points[4] = {
ASSET_pyramid_cave_background_models_object_4_model_points
};

NJS_VECTOR pyramid_cave_background_models_object_4_model_normals[4] = {
ASSET_pyramid_cave_background_models_object_4_model_normals
};

NJS_MODEL pyramid_cave_background_models_object_4_model = {
#include "assets/stg28D/pyramid_cave_background_models_object_4_model.inc"
    pyramid_cave_background_models_object_4_model_fields_0(pyramid_cave_background_models_object_4_model_points, pyramid_cave_background_models_object_4_model_normals, (NJS_MESHSET*)&pyramid_cave_background_models_object_4_model_meshes, pyramid_cave_background_models_ninja_materials_4)
};

NJS_OBJECT pyramid_cave_background_models_object_4 = {
#include "assets/stg28D/pyramid_cave_background_models_object_4.inc"
    pyramid_cave_background_models_object_4_fields_0(&pyramid_cave_background_models_object_4_model, NULL, NULL)
};

NJS_MATERIAL pyramid_cave_background_models_ninja_materials_5[1] = {
ASSET_pyramid_cave_background_models_ninja_materials_5
};

Sint16 pyramid_cave_background_models_object_5_model_meshes_1_indices[6] = {
ASSET_pyramid_cave_background_models_object_5_model_meshes_1_indices
};

NJS_MESHSET_GC24 pyramid_cave_background_models_object_5_model_meshes[1] = {
#include "assets/stg28D/pyramid_cave_background_models_object_5_model_meshes.inc"
    { pyramid_cave_background_models_object_5_model_meshes_fields_0(pyramid_cave_background_models_object_5_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 pyramid_cave_background_models_object_5_model_points[4] = {
ASSET_pyramid_cave_background_models_object_5_model_points
};

NJS_VECTOR pyramid_cave_background_models_object_5_model_normals[4] = {
ASSET_pyramid_cave_background_models_object_5_model_normals
};

NJS_MODEL pyramid_cave_background_models_object_5_model = {
#include "assets/stg28D/pyramid_cave_background_models_object_5_model.inc"
    pyramid_cave_background_models_object_5_model_fields_0(pyramid_cave_background_models_object_5_model_points, pyramid_cave_background_models_object_5_model_normals, (NJS_MESHSET*)&pyramid_cave_background_models_object_5_model_meshes, pyramid_cave_background_models_ninja_materials_5)
};

NJS_OBJECT pyramid_cave_background_models_object_5 = {
#include "assets/stg28D/pyramid_cave_background_models_object_5.inc"
    pyramid_cave_background_models_object_5_fields_0(&pyramid_cave_background_models_object_5_model, NULL, NULL)
};

NJS_MATERIAL pyramid_cave_background_models_ninja_materials_6[1] = {
ASSET_pyramid_cave_background_models_ninja_materials_6
};

Sint16 pyramid_cave_background_models_object_6_model_meshes_1_indices[6] = {
ASSET_pyramid_cave_background_models_object_6_model_meshes_1_indices
};

NJS_MESHSET_GC24 pyramid_cave_background_models_object_6_model_meshes[1] = {
#include "assets/stg28D/pyramid_cave_background_models_object_6_model_meshes.inc"
    { pyramid_cave_background_models_object_6_model_meshes_fields_0(pyramid_cave_background_models_object_6_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 pyramid_cave_background_models_object_6_model_points[4] = {
ASSET_pyramid_cave_background_models_object_6_model_points
};

NJS_VECTOR pyramid_cave_background_models_object_6_model_normals[4] = {
ASSET_pyramid_cave_background_models_object_6_model_normals
};

NJS_MODEL pyramid_cave_background_models_object_6_model = {
#include "assets/stg28D/pyramid_cave_background_models_object_6_model.inc"
    pyramid_cave_background_models_object_6_model_fields_0(pyramid_cave_background_models_object_6_model_points, pyramid_cave_background_models_object_6_model_normals, (NJS_MESHSET*)&pyramid_cave_background_models_object_6_model_meshes, pyramid_cave_background_models_ninja_materials_6)
};

NJS_OBJECT pyramid_cave_background_models_object_6 = {
#include "assets/stg28D/pyramid_cave_background_models_object_6.inc"
    pyramid_cave_background_models_object_6_fields_0(&pyramid_cave_background_models_object_6_model, NULL, NULL)
};

NJS_MATERIAL pyramid_cave_background_models_ninja_materials_7[1] = {
ASSET_pyramid_cave_background_models_ninja_materials_7
};

Sint16 pyramid_cave_background_models_object_7_model_meshes_1_indices[6] = {
ASSET_pyramid_cave_background_models_object_7_model_meshes_1_indices
};

NJS_MESHSET_GC24 pyramid_cave_background_models_object_7_model_meshes[1] = {
#include "assets/stg28D/pyramid_cave_background_models_object_7_model_meshes.inc"
    { pyramid_cave_background_models_object_7_model_meshes_fields_0(pyramid_cave_background_models_object_7_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 pyramid_cave_background_models_object_7_model_points[4] = {
ASSET_pyramid_cave_background_models_object_7_model_points
};

NJS_VECTOR pyramid_cave_background_models_object_7_model_normals[4] = {
ASSET_pyramid_cave_background_models_object_7_model_normals
};

NJS_MODEL pyramid_cave_background_models_object_7_model = {
#include "assets/stg28D/pyramid_cave_background_models_object_7_model.inc"
    pyramid_cave_background_models_object_7_model_fields_0(pyramid_cave_background_models_object_7_model_points, pyramid_cave_background_models_object_7_model_normals, (NJS_MESHSET*)&pyramid_cave_background_models_object_7_model_meshes, pyramid_cave_background_models_ninja_materials_7)
};

NJS_OBJECT pyramid_cave_background_models_object_7 = {
#include "assets/stg28D/pyramid_cave_background_models_object_7.inc"
    pyramid_cave_background_models_object_7_fields_0(&pyramid_cave_background_models_object_7_model, NULL, NULL)
};

NJS_MATERIAL pyramid_cave_background_models_ninja_materials_8[1] = {
ASSET_pyramid_cave_background_models_ninja_materials_8
};

Sint16 pyramid_cave_background_models_object_8_model_meshes_1_indices[6] = {
ASSET_pyramid_cave_background_models_object_8_model_meshes_1_indices
};

NJS_MESHSET_GC24 pyramid_cave_background_models_object_8_model_meshes[1] = {
#include "assets/stg28D/pyramid_cave_background_models_object_8_model_meshes.inc"
    { pyramid_cave_background_models_object_8_model_meshes_fields_0(pyramid_cave_background_models_object_8_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 pyramid_cave_background_models_object_8_model_points[4] = {
ASSET_pyramid_cave_background_models_object_8_model_points
};

NJS_VECTOR pyramid_cave_background_models_object_8_model_normals[4] = {
ASSET_pyramid_cave_background_models_object_8_model_normals
};

NJS_MODEL pyramid_cave_background_models_object_8_model = {
#include "assets/stg28D/pyramid_cave_background_models_object_8_model.inc"
    pyramid_cave_background_models_object_8_model_fields_0(pyramid_cave_background_models_object_8_model_points, pyramid_cave_background_models_object_8_model_normals, (NJS_MESHSET*)&pyramid_cave_background_models_object_8_model_meshes, pyramid_cave_background_models_ninja_materials_8)
};

NJS_OBJECT pyramid_cave_background_models_object_8 = {
#include "assets/stg28D/pyramid_cave_background_models_object_8.inc"
    pyramid_cave_background_models_object_8_fields_0(&pyramid_cave_background_models_object_8_model, NULL, NULL)
};

#include "assets/stg28D/kill_collision_and_st.inc"
#include "assets/stg28D/stage_setup.inc"
#include "assets/stg28D/stage_setup_vertex_streams.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"
#include "samt/sonic/player.h"
#include "samt/ninja/njbasic.h"
#include "samt/core.h"
#include "samt/sonic/file_ctl.h"





extern void LoadPyramidCaveStage(void);
extern void CityEscapeEpilog(void);
extern void StageMainUpdate(void);
extern NJS_OBJECT pyramid_cave_background_models_object_1;
extern NJS_OBJECT pyramid_cave_background_models_object_2;
extern NJS_OBJECT pyramid_cave_background_models_object_3;
extern NJS_OBJECT pyramid_cave_background_models_object_4;
extern NJS_OBJECT pyramid_cave_background_models_object_5;
extern NJS_OBJECT pyramid_cave_background_models_object_6;
extern NJS_OBJECT pyramid_cave_background_models_object_7;
extern NJS_OBJECT pyramid_cave_background_models_object_8;

PL_KILLCOLLI pyramid_cave_kill_collision_and_stage_header_kill_collision_regions[9] = {
    { 0x0003FFFFu, &pyramid_cave_background_models_object_1 },
    { 0x0003FFFFu, &pyramid_cave_background_models_object_2 },
    { 0x0003FFFFu, &pyramid_cave_background_models_object_3 },
    { 0x0003FFFFu, &pyramid_cave_background_models_object_4 },
    { 0x0003FFFFu, &pyramid_cave_background_models_object_5 },
    { 0x0003FFFFu, &pyramid_cave_background_models_object_6 },
    { 0x0003FFFFu, &pyramid_cave_background_models_object_7 },
    { 0x0003FFFFu, &pyramid_cave_background_models_object_8 },
    { 0x00000000u, NULL }
};

LIGHT pyramid_cave_kill_collision_and_stage_header_lights[2] = {
ASSET_pyramid_cave_kill_collision_and_stage_header_lights
};

SUBPRG_HEADER StageSubprogram = {
    "STG28   ", 0, { LoadPyramidCaveStage, CityEscapeEpilog, (void (*)(task *))StageMainUpdate }
};

#include <MAIN/ginja_land_api.h>
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <MAIN/stage_setup_api.h>
#include <common/trail_buffer_api.h>
#include <MAIN/player_object_callbacks.h>
#include <MAIN/stage_effect_callback_types.h>
#include <MAIN/scene_draw_api.h>
#include <samt/ninja/njmatrix.h>
#include <OBJECT/fog_data_gc.h>

GC_FOG_DATA pyramid_cave_stage_setup_fog_data;
OBJ_EDITTABLE *pyramid_cave_stage_setup_word_state;
extern OBJ_LANDTABLE pyramid_cave_pyramid_land_table;
extern TEX_PVMTABLE ObjectTextureArchives[];
extern TEX_PVMTABLE BackgroundTextureArchives[];
extern NJS_TEXLIST **ObjectTextureGroups[];
extern NJS_TEXLIST **BackgroundTextureGroups[];
extern OBJ_ITEMTABLE pyramid_cave_object_meshes_set_object_table;
extern PL_KILLCOLLI pyramid_cave_kill_collision_and_stage_header_kill_collision_regions[];
extern PATH_TAG *pyramid_cave_stage_paths_and_extra_models_route_table[];
extern LIGHT pyramid_cave_kill_collision_and_stage_header_lights[2];
extern NJS_TEXLIST pyramid_cave_stage_paths_and_extra_models_texture_list_1;
extern NJS_TEXLIST pyramid_cave_stage_paths_and_extra_models_texture_list_2;
extern NJS_CNK_MODEL pyramid_cave_stage_paths_and_extra_models_chunk_model_1;
extern NJS_CNK_MODEL pyramid_cave_stage_paths_and_extra_models_chunk_model_2;
extern NJS_POINT3 pyramid_cave_model_light_lifecycle_data_points[8];
extern char BgClipTaskName[];
extern char pyramid_cave_stg28_light_bin_filename[];
extern char pyramid_cave_p_cave_adx_filename[];
extern char BgExecTaskName[];
extern char pyramid_cave_stg28_fog_bin_filename[];
extern char pyramid_cave_mh0028_label[];
extern char pyramid_cave_se_ac_pc_mlt_text[];

void BgClip(task *);
void BgExec(task *);
void BgExec_Display(task *);
void DamegeRingScatter(s32);
void HUDItemIconAdd(s32, s32);
void RegisterStagePlayerMotions(void);
void CreateTaskLightController(void);
void StageSceneInitHook(void);
void StageSceneExitHook(void);
void FreeStageDialogBanks(void);
void DestroyTaskLightController(void);
void PlayerMotionShutdown(void);
s32 LoadStageLightFile(const char *);
s32 LoadStageDialogBanks(const char *);
void CreateFogManager(const char *, GC_FOG_DATA *);
void FogGCManagerFree(void);
void DrawChunkModelColorMultiply(NJS_CNK_MODEL *, u32);
const SE_TBL pyramid_cave_stage_setup_sound_table[15] = {
ASSET_pyramid_cave_stage_setup_sound_table
};
const SE_ENTRY pyramid_cave_stage_setup_sound_entry = {
#include "assets/stg28D/pyramid_cave_stage_setup_sound_entry.inc"
    pyramid_cave_stage_setup_sound_entry_fields_0((SE_TBL *)pyramid_cave_stage_setup_sound_table)
};
void LoadPyramidCaveStage(void)
{
    task *background;
    CreateElementalTask(IM_TWK, LEV_0, BgClip, BgClipTaskName);
    LandInstallGinjaTable(&pyramid_cave_pyramid_land_table);
    LoadTextureResourceGroups(ObjectTextureArchives, ObjectTextureGroups);
    CheckTextureResourceGroupsLoaded(ObjectTextureArchives, ObjectTextureGroups);
    LoadTextureResourceGroups(BackgroundTextureArchives, BackgroundTextureGroups);
    CheckTextureResourceGroupsLoaded(BackgroundTextureArchives, BackgroundTextureGroups);
    pyramid_cave_stage_setup_word_state = set_read_stage(0, 0x800);
    set_start(&pyramid_cave_object_meshes_set_object_table, pyramid_cave_stage_setup_word_state);
    LoadStageCameraArchive();
    CreateParticleCoreTask();
    SetCameraCollisionSecondPoint(0.0f, 1.0f, 0.0f);
    njCnkSetDirectLightIntensity(1.0f, 0.2f);
    njCnkSetDirectLightColor(1.0f, 1.0f, 1.0f);
    SetLightRecord(0, &pyramid_cave_kill_collision_and_stage_header_lights[0]);
    SetLightRecord(1, &pyramid_cave_kill_collision_and_stage_header_lights[1]);
    SetLightRecord(2, &pyramid_cave_kill_collision_and_stage_header_lights[0]);
    SetLightRecord(3, &pyramid_cave_kill_collision_and_stage_header_lights[0]);
    SetPlayerLightIndex(0, 0);
    SetPlayerLightIndex(0, 1);
    SetDefaultPlayerLightIndex(0);
    SetDefaultObjectLightIndex(2);
    LoadStageLightFile(pyramid_cave_stg28_light_bin_filename);
    BGM_SetVolume(0);
    StgPlayMusic(pyramid_cave_p_cave_adx_filename);
    path_create_manager(pyramid_cave_stage_paths_and_extra_models_route_table);
    background = CreateElementalTask(IM_TWK, LEV_1, BgExec, BgExecTaskName);
    if (background)
        background->disp = BgExec_Display;
    CreatePlayerFallDeathTask(pyramid_cave_kill_collision_and_stage_header_kill_collision_regions);
    RegisterStagePlayerMotions();
    if (!stagePlayerEffectCallbacks.callback00)
        stagePlayerEffectCallbacks.callback00 = DamegeRingScatter;
    if (!stagePlayerEffectCallbacks.callback00)
        stagePlayerEffectCallbacks.callback00 = DamegeRingScatter;
    if (!stagePlayerEffectCallbacks.callback08)
        stagePlayerEffectCallbacks.callback08 = HUDItemIconAdd;
    CreateFogManager(pyramid_cave_stg28_fog_bin_filename, &pyramid_cave_stage_setup_fog_data);
    njEnableFog();
    gjSetFog();
    CreateTaskLightController();
    LoadStageDialogBanks(pyramid_cave_mh0028_label);
    chaos_drive_provider.message_widgets = CreateMessageWindowTask;
    chaos_drive_provider.allocate_trail = AL_TrailReservePoints;
    chaos_drive_provider.draw_trail = DrawStageTrailRibbon;
    chaos_drive_provider.dispose_trail = AL_TrailFree;
    chaos_drive_provider.get_hud_texture = NULL;
    chaos_drive_provider.get_number_icon = NULL;
    chaos_drive_provider.get_hud_mode = NULL;
    chaos_drive_provider.saveGarden = NULL;
    chaos_drive_provider.selectMode = NULL;
    chaos_drive_provider.waitTasks = NULL;
    chaos_drive_provider.pause = NULL;
    chaos_drive_provider.query = NULL;
    chaos_drive_provider.moviePauseWord = 0;
    chaos_drive_provider.reset = NULL;
    SoundLoadMenuBank(pyramid_cave_se_ac_pc_mlt_text, &pyramid_cave_stage_setup_sound_entry);
    StageSceneInitHook();
    sa2GameState.landMaskControlBytes[0] = 1;
}

void CityEscapeEpilog(void)
{
    StageSceneExitHook();
    FreeStageDialogBanks();
    DestroyTaskLightController();
    FogGCManagerFree();
    njDisableFog();
    gjSetFog();
    if (stagePlayerEffectCallbacks.callback00 == DamegeRingScatter)
        stagePlayerEffectCallbacks.callback00 = 0;
    if (stagePlayerEffectCallbacks.callback08 == HUDItemIconAdd)
        stagePlayerEffectCallbacks.callback08 = 0;
    DeleteParticleCoreTask();
    ReleaseTextureResourceGroups(ObjectTextureArchives, ObjectTextureGroups);
    ReleaseTextureResourceGroups(BackgroundTextureArchives, BackgroundTextureGroups);
    set_end();
    if (pyramid_cave_stage_setup_word_state) {
        FreeResourceBuffer(pyramid_cave_stage_setup_word_state);
        pyramid_cave_stage_setup_word_state = 0;
    }
    DestroyLandManagerTask();
    PlayerMotionShutdown();
}

void StageMainUpdate(void) { }

void BgExec(task *background) { }

void BgExec_Display(task *tp)
{
    const u32 *conditions;
    unsigned color;
    int i;
    njDisableFog();
    gjSetFog();
    conditions = &sa2GameState.playerStatus.playerFlags[0];
    if (((s32)*conditions & 32) || ((s32)*conditions & 64)) {
        njPushMatrixEx();
        njTranslate(0, -2600.0f, -2480.0f, -11000.0f);
        njSetTexture(&pyramid_cave_stage_paths_and_extra_models_texture_list_1);
        njCnkDrawDirectModel(&pyramid_cave_stage_paths_and_extra_models_chunk_model_1);
        njPopMatrixEx();
    }
    njEnableFog();
    gjSetFog();
    if ((s32)*conditions & 1024) {
        int phase = sa2GameState.stageFrameCount % 60;
        if (phase < 5)
            color = ((unsigned)(int)(255.0f * ((float)phase / 4.0f)) << 24) | 0xFFFFFF;
        else
            color = ((unsigned)(int)(255.0f * ((float)(59 - phase) / 54.0f)) << 24) | 0xFFFFFF;
        njSetTexture(&pyramid_cave_stage_paths_and_extra_models_texture_list_2);
        {
            for (i = 0; i < 8; i++) {
                njPushMatrixEx();
                njTranslateEx(&pyramid_cave_model_light_lifecycle_data_points[i]);
                DrawChunkModelColorMultiply(&pyramid_cave_stage_paths_and_extra_models_chunk_model_2, color);
                njPopMatrixEx();
            }
        }
    }
}

#include "samt/ninja/njchunk.h"
/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */
typedef char CheckSize_StageItemTableGC[(sizeof(StageItemTableGC) == 8) ? 1 : -1];
typedef char CheckSize_StagePlayerRegion[(sizeof(StagePlayerRegion) == 8) ? 1 : -1];
typedef char CheckSize_StageAxisMap[(sizeof(StageAxisMap) == 12) ? 1 : -1];
typedef char CheckSize_SpringAssetBinding[(sizeof(SpringAssetBinding) == 16) ? 1 : -1];
typedef char CheckSize_ClipTextureBinding[(sizeof(ClipTextureBinding) == 16) ? 1 : -1];
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#include "OBJECT/chunk_geometry.h"
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24) == 24) ? 1 : -1];
typedef char CheckSize_CONTROL_SLOT[(sizeof(CONTROL_SLOT) == 8) ? 1 : -1];
typedef char CheckSize_TextureListReference[(sizeof(TextureListReference) == 8) ? 1 : -1];
#include "OBJECT/chunk_geometry.h"
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
#include "OBJECT/chunk_geometry.h"
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern char BgClipTaskName[7];
extern char pyramid_cave_stg28_light_bin_filename[16];

char BgClipTaskName[7] __attribute__((aligned(4))) = "BgClip";

char pyramid_cave_stg28_light_bin_filename[16] __attribute__((aligned(4))) = "stg28_light.bin";

char pyramid_cave_p_cave_adx_filename[11] __attribute__((aligned(4))) = "p_cave.adx";

char BgExecTaskName[7] __attribute__((aligned(4))) = "BgExec";

char pyramid_cave_stg28_fog_bin_filename[14] __attribute__((aligned(4))) = "stg28_fog.bin";

char pyramid_cave_mh0028_label[7] __attribute__((aligned(4))) = "mh0028";

char pyramid_cave_se_ac_pc_mlt_text[13] __attribute__((aligned(4))) = "se_ac_pc.mlt";

NJS_POINT3 pyramid_cave_model_light_lifecycle_data_points[8] = {
ASSET_pyramid_cave_model_light_lifecycle_data_points
};

#include <common/stg28_region_flags.h>

void BgClip(task *owner)
{
    u32 *flags;

    sa2GameState.playerStatus.playerFlags[0] = 0;
    flags = sa2GameState.playerStatus.playerFlags;
    if (playertwp[0]->pos.z >= -4000.0f) {
        *flags = 0x002;
    } else if (playertwp[0]->pos.z >= -8650.0f) {
        if (playertwp[0]->pos.x >= -2150.0f) {
            *flags = 0x004;
        } else {
            *flags = 0x008;
        }
    } else if (playertwp[0]->pos.z >= -9600.0f) {
        *flags = 0x010;
    } else if (playertwp[0]->pos.z >= -11600.0f) {
        *flags = 0x020;
    } else if (playertwp[0]->pos.z >= -13600.0f) {
        *flags = 0x040;
    } else if (playertwp[0]->pos.z >= -15900.0f) {
        *flags = 0x080;
    } else if (playertwp[0]->pos.z >= -18550.0f) {
        *flags = 0x100;
    } else if (playertwp[0]->pos.x < -850.0f && playertwp[0]->pos.z >= -20000.0f) {
        *flags = 0x200;
    } else if (playertwp[0]->pos.z >= -21790.0f) {
        *flags = 0x400;
    } else {
        *flags = 0x800;
    }
}

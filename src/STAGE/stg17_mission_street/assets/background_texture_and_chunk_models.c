#include "assets/stg17D/background_texture_and_chunk_models_texture_names.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/texture.h"
#include <common/model_render_info.h>

typedef struct {
    NJS_POINT3 position;
    Uint32 argb;
} CnkColorVertex;
size_assert(CnkColorVertex, 16);
typedef struct {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkColorVertex vertices[114];
    Uint32 end;
} CnkColorVertexList114;
size_assert(CnkColorVertexList114, 1836);

#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)
#define CNK_COMMAND_ALIGN 0

extern Sint16 mission_street_background_texture_and_chunk_models_chunk_object_model_polygon_list[920];
extern CnkColorVertexList114 mission_street_background_texture_and_chunk_models_chunk_object_model_vertex_list;
extern NJS_CNK_MODEL mission_street_background_texture_and_chunk_models_chunk_object_model;
extern NJS_CNK_OBJECT mission_street_background_texture_and_chunk_models_chunk_object;
extern char TextureNameMissionNbg[12];
extern char TextureNameShcitynbg2[11];
extern char TextureNameSt1Nbg2[9];
extern char TextureNameShcitynbg[10];
extern NJS_TEXNAME mission_street_background_texture_and_chunk_models_texture_list_2_names[4];
extern NJS_TEXLIST mission_street_background_texture_and_chunk_models_texture_list_2;

#include "samt/sonic/path.h"

PATH_TAG *mission_street_background_texture_and_chunk_models_route_table[1] = { NULL };

char TextureNameMissionNbg[12] __attribute__((aligned(4))) = "mission_nbg";
char TextureNameShcitynbg2[11] __attribute__((aligned(4))) = "shcitynbg2";
char TextureNameSt1Nbg2[9] __attribute__((aligned(4))) = "st1_nbg2";

NJS_TEXNAME mission_street_background_texture_and_chunk_models_texture_list_1_names[3] = {
    { TextureNameMissionNbg, 0, 0 },
    { TextureNameShcitynbg2, 0, 0 },
    { TextureNameSt1Nbg2, 0, 0 },
};

NJS_TEXLIST mission_street_background_texture_and_chunk_models_texture_list_1 = { mission_street_background_texture_and_chunk_models_texture_list_1_names, 3 };


/* Original stg17D .data0x81C54: polygons */
Sint16 mission_street_background_texture_and_chunk_models_chunk_object_model_polygon_list[920] = {
ASSET_mission_street_background_texture_and_chunk_models_chunk_object_model_polygon_list
};

CnkColorVertexList114 mission_street_background_texture_and_chunk_models_chunk_object_model_vertex_list = {
ASSET_mission_street_background_texture_and_chunk_models_chunk_object_model_vertex_list
};

NJS_CNK_MODEL mission_street_background_texture_and_chunk_models_chunk_object_model = {
#include "assets/stg17D/mission_street/background_texture_and_chunk_models_chunk_object_model.inc"
    background_texture_and_chunk_models_chunk_object_model_fields_0((Sint32*)&mission_street_background_texture_and_chunk_models_chunk_object_model_vertex_list, mission_street_background_texture_and_chunk_models_chunk_object_model_polygon_list)
};

NJS_CNK_OBJECT mission_street_background_texture_and_chunk_models_chunk_object = {
#include "assets/stg17D/mission/street_background_texture_and_chunk_models_chunk_object.inc"
    street_background_texture_and_chunk_models_chunk_object_fields_0(&mission_street_background_texture_and_chunk_models_chunk_object_model)
};

char TextureNameShcitynbg[10] __attribute__((aligned(4))) = "shcitynbg";

NJS_TEXNAME mission_street_background_texture_and_chunk_models_texture_list_2_names[4] = { { TextureNameMissionNbg, 0x0u, 0x0u }, { TextureNameShcitynbg, 0x0u, 0x0u }, { TextureNameShcitynbg2, 0x0u, 0x0u }, { TextureNameSt1Nbg2, 0x0u, 0x0u } };

NJS_TEXLIST mission_street_background_texture_and_chunk_models_texture_list_2 = { mission_street_background_texture_and_chunk_models_texture_list_2_names, 4 };

ModelRenderInfo mission_street_background_texture_and_chunk_models_model_render_info = { 0, &mission_street_background_texture_and_chunk_models_texture_list_1, 0, NULL };

NJS_TEXLIST *mission_street_background_texture_and_chunk_models_texture_lists_1[2] = { &mission_street_background_texture_and_chunk_models_texture_list_1, NULL };
NJS_TEXLIST **mission_street_background_texture_and_chunk_models_texture_lists_2[2] = { mission_street_background_texture_and_chunk_models_texture_lists_1, NULL };

char mission_street_bgtex17_texture_name[8] = {
ASSET_mission_street_bgtex17_texture_name
};

TEX_PVMTABLE mission_street_background_texture_and_chunk_models_texture_archive_table[2] = {
    { mission_street_bgtex17_texture_name, &mission_street_background_texture_and_chunk_models_texture_list_2 },
    { NULL, NULL },
};

NJS_MATERIAL mission_street_background_texture_and_chunk_models_materials_1[1] = {
ASSET_mission_street_background_texture_and_chunk_models_materials_1
};
Sint16 mission_street_background_texture_and_chunk_models_object_model_meshes_1_indices[5] = { 4, 3, 2, 1, 0 };
NJS_MESHSET_GC24 mission_street_background_texture_and_chunk_models_object_model_meshes[1] = {
#include "assets/stg17D/mission_street_background_texture_and_chunk_t_model_meshes.inc"
mission_street_background_texture_and_chunk_t_model_meshes_fields_0(mission_street_background_texture_and_chunk_models_object_model_meshes_1_indices)
};

NJS_POINT3 mission_street_background_texture_and_chunk_models_points[4] = {
ASSET_mission_street_background_texture_and_chunk_models_points
};
NJS_VECTOR mission_street_background_texture_and_chunk_models_vectors[4] = {
ASSET_mission_street_background_texture_and_chunk_models_vectors
};

NJS_MODEL mission_street_background_texture_and_chunk_models_object_model = {
#include "assets/stg17D/mission/street_background_texture_and_chunk_models_object_model.inc"
    street_background_texture_and_chunk_models_object_model_fields_0(mission_street_background_texture_and_chunk_models_points, mission_street_background_texture_and_chunk_models_vectors, (NJS_MESHSET *)mission_street_background_texture_and_chunk_models_object_model_meshes, mission_street_background_texture_and_chunk_models_materials_1)
};
NJS_OBJECT mission_street_background_texture_and_chunk_models_object = {
#include "assets/stg17D/mission_street_background_texture_and_chunk_models_object.inc"
    mission_street_background_texture_and_chunk_models_object_fields_0(&mission_street_background_texture_and_chunk_models_object_model)
};

NJS_MATERIAL mission_street_background_texture_and_chunk_models_materials_2[1] = {
ASSET_mission_street_background_texture_and_chunk_models_materials_2
};
Sint16 mission_street_basic_scenery_models_object_1_model_meshes_1_indices[12] = {
ASSET_mission_street_basic_scenery_models_object_1_model_meshes_1_indices
};

#include "assets/stg17D/background_texture_and_chunk_models.inc"

#include "MAIN/land_palette.h"
#include "samt/sonic/file_ctl.h"
#include "samt/sonic/light.h"
#include "samt/sonic/player.h"
#include "samt/core.h"
#include "samt/ninja/njtexture.h"
#include "samt/ninja/njbasic.h"

#include "OBJECT/chunk_geometry.h"

size_assert(NJS_MESHSET_GC24, 24);

extern NJS_MATERIAL mission_street_background_texture_and_chunk_models_materials_2[1];
extern Sint16 mission_street_basic_scenery_models_object_1_model_meshes_1_indices[12];
extern NJS_MESHSET_GC24 mission_street_basic_scenery_models_object_1_model_meshes[1];
extern NJS_POINT3 mission_street_basic_scenery_models_points_1[8];
extern NJS_VECTOR mission_street_basic_scenery_models_vectors_1[8];
extern NJS_MODEL mission_street_basic_scenery_models_object_1_model;
extern NJS_OBJECT mission_street_basic_scenery_models_object_1;
extern NJS_MATERIAL mission_street_basic_scenery_models_materials_1[1];
extern Sint16 mission_street_basic_scenery_models_object_2_model_meshes_1_indices[12];
extern NJS_MESHSET_GC24 mission_street_basic_scenery_models_object_2_model_meshes[1];
extern NJS_POINT3 mission_street_basic_scenery_models_points_2[8];
extern NJS_VECTOR mission_street_basic_scenery_models_vectors_2[8];
extern NJS_MODEL mission_street_basic_scenery_models_object_2_model;
extern NJS_OBJECT mission_street_basic_scenery_models_object_2;
extern NJS_MATERIAL mission_street_basic_scenery_models_materials_2[1];
extern Sint16 mission_street_basic_scenery_models_object_3_model_meshes_1_indices[6];
extern NJS_MESHSET_GC24 mission_street_basic_scenery_models_object_3_model_meshes[1];
extern NJS_POINT3 mission_street_basic_scenery_models_points_3[4];
extern NJS_VECTOR mission_street_basic_scenery_models_vectors_3[4];
extern NJS_MODEL mission_street_basic_scenery_models_object_3_model;
extern NJS_OBJECT mission_street_basic_scenery_models_object_3;
extern NJS_MATERIAL mission_street_basic_scenery_models_materials_3[1];
extern Sint16 mission_street_basic_scenery_models_object_4_model_meshes_1_indices[6];
extern NJS_MESHSET_GC24 mission_street_basic_scenery_models_object_4_model_meshes[1];
extern NJS_POINT3 mission_street_basic_scenery_models_points_4[4];
extern NJS_VECTOR mission_street_basic_scenery_models_vectors_4[4];
extern NJS_MODEL mission_street_basic_scenery_models_object_4_model;
extern NJS_OBJECT mission_street_basic_scenery_models_object_4;
extern NJS_MATERIAL mission_street_basic_scenery_models_materials_4[1];
extern Sint16 mission_street_basic_scenery_models_object_5_model_meshes_1_indices[6];
extern NJS_MESHSET_GC24 mission_street_basic_scenery_models_object_5_model_meshes[1];
extern NJS_POINT3 mission_street_basic_scenery_models_points_5[4];
extern NJS_VECTOR mission_street_basic_scenery_models_vectors_5[4];
extern NJS_MODEL mission_street_basic_scenery_models_object_5_model;
extern NJS_OBJECT mission_street_basic_scenery_models_object_5;
extern NJS_MATERIAL mission_street_basic_scenery_models_materials_5[1];
extern Sint16 mission_street_basic_scenery_models_object_6_model_meshes_1_indices[6];
extern NJS_MESHSET_GC24 mission_street_basic_scenery_models_object_6_model_meshes[1];
extern NJS_POINT3 mission_street_basic_scenery_models_points_6[4];
extern NJS_VECTOR mission_street_basic_scenery_models_vectors_6[4];
extern NJS_MODEL mission_street_basic_scenery_models_object_6_model;
extern NJS_OBJECT mission_street_basic_scenery_models_object_6;
extern NJS_MATERIAL mission_street_basic_scenery_models_materials_6[1];
extern Sint16 mission_street_basic_scenery_models_object_7_model_meshes_1_indices[6];
extern NJS_MESHSET_GC24 mission_street_basic_scenery_models_object_7_model_meshes[1];
extern NJS_POINT3 mission_street_basic_scenery_models_points_7[4];
extern NJS_VECTOR mission_street_basic_scenery_models_vectors_7[4];
extern NJS_MODEL mission_street_basic_scenery_models_object_7_model;
extern NJS_OBJECT mission_street_basic_scenery_models_object_7;
extern NJS_MATERIAL mission_street_basic_scenery_models_materials_7[1];
extern Sint16 mission_street_basic_scenery_models_object_8_model_meshes_1_indices[6];
extern NJS_MESHSET_GC24 mission_street_basic_scenery_models_object_8_model_meshes[1];
extern NJS_POINT3 mission_street_basic_scenery_models_points_8[4];
extern NJS_VECTOR mission_street_basic_scenery_models_vectors_8[4];
extern NJS_MODEL mission_street_basic_scenery_models_object_8_model;
extern NJS_OBJECT mission_street_basic_scenery_models_object_8;
extern NJS_MATERIAL mission_street_basic_scenery_models_materials_8[1];
extern Sint16 mission_street_basic_scenery_models_object_9_model_meshes_1_indices[6];
extern NJS_MESHSET_GC24 mission_street_basic_scenery_models_object_9_model_meshes[1];
extern NJS_POINT3 mission_street_basic_scenery_models_points_9[4];
extern NJS_VECTOR mission_street_basic_scenery_models_vectors_9[4];
extern NJS_MODEL mission_street_basic_scenery_models_object_9_model;
extern NJS_OBJECT mission_street_basic_scenery_models_object_9;

NJS_MESHSET_GC24 mission_street_basic_scenery_models_object_1_model_meshes[1] = {
#include "assets/stg17D/mission_street_basic_scenery_models_object_1_model_meshes.inc"
    { mission_street_basic_scenery_models_object_1_model_meshes_fields_0(mission_street_basic_scenery_models_object_1_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 mission_street_basic_scenery_models_points_1[8] = {
ASSET_mission_street_basic_scenery_models_points_1
};

NJS_VECTOR mission_street_basic_scenery_models_vectors_1[8] = {
ASSET_mission_street_basic_scenery_models_vectors_1
};

NJS_MODEL mission_street_basic_scenery_models_object_1_model = {
#include "assets/stg17D/mission_street_basic_scenery_models_object_1_model.inc"
    mission_street_basic_scenery_models_object_1_model_fields_0(mission_street_basic_scenery_models_points_1, mission_street_basic_scenery_models_vectors_1, (NJS_MESHSET*)&mission_street_basic_scenery_models_object_1_model_meshes, mission_street_background_texture_and_chunk_models_materials_2)
};

NJS_OBJECT mission_street_basic_scenery_models_object_1 = {
#include "assets/stg17D/mission_street_basic_scenery_models_object_1.inc"
    mission_street_basic_scenery_models_object_1_fields_0(&mission_street_basic_scenery_models_object_1_model, NULL, NULL)
};

NJS_MATERIAL mission_street_basic_scenery_models_materials_1[1] = {
ASSET_mission_street_basic_scenery_models_materials_1
};

Sint16 mission_street_basic_scenery_models_object_2_model_meshes_1_indices[12] = {
ASSET_mission_street_basic_scenery_models_object_2_model_meshes_1_indices
};

NJS_MESHSET_GC24 mission_street_basic_scenery_models_object_2_model_meshes[1] = {
#include "assets/stg17D/mission_street_basic_scenery_models_object_2_model_meshes.inc"
    { mission_street_basic_scenery_models_object_2_model_meshes_fields_0(mission_street_basic_scenery_models_object_2_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 mission_street_basic_scenery_models_points_2[8] = {
ASSET_mission_street_basic_scenery_models_points_2
};

NJS_VECTOR mission_street_basic_scenery_models_vectors_2[8] = {
ASSET_mission_street_basic_scenery_models_vectors_2
};

NJS_MODEL mission_street_basic_scenery_models_object_2_model = {
#include "assets/stg17D/mission_street_basic_scenery_models_object_2_model.inc"
    mission_street_basic_scenery_models_object_2_model_fields_0(mission_street_basic_scenery_models_points_2, mission_street_basic_scenery_models_vectors_2, (NJS_MESHSET*)&mission_street_basic_scenery_models_object_2_model_meshes, mission_street_basic_scenery_models_materials_1)
};

NJS_OBJECT mission_street_basic_scenery_models_object_2 = {
#include "assets/stg17D/mission_street_basic_scenery_models_object_2.inc"
    mission_street_basic_scenery_models_object_2_fields_0(&mission_street_basic_scenery_models_object_2_model, NULL, NULL)
};

NJS_MATERIAL mission_street_basic_scenery_models_materials_2[1] = {
ASSET_mission_street_basic_scenery_models_materials_2
};

Sint16 mission_street_basic_scenery_models_object_3_model_meshes_1_indices[6] = {
ASSET_mission_street_basic_scenery_models_object_3_model_meshes_1_indices
};

NJS_MESHSET_GC24 mission_street_basic_scenery_models_object_3_model_meshes[1] = {
#include "assets/stg17D/mission_street_basic_scenery_models_object_3_model_meshes.inc"
    { mission_street_basic_scenery_models_object_3_model_meshes_fields_0(mission_street_basic_scenery_models_object_3_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 mission_street_basic_scenery_models_points_3[4] = {
ASSET_mission_street_basic_scenery_models_points_3
};

NJS_VECTOR mission_street_basic_scenery_models_vectors_3[4] = {
ASSET_mission_street_basic_scenery_models_vectors_3
};

NJS_MODEL mission_street_basic_scenery_models_object_3_model = {
#include "assets/stg17D/mission_street_basic_scenery_models_object_3_model.inc"
    mission_street_basic_scenery_models_object_3_model_fields_0(mission_street_basic_scenery_models_points_3, mission_street_basic_scenery_models_vectors_3, (NJS_MESHSET*)&mission_street_basic_scenery_models_object_3_model_meshes, mission_street_basic_scenery_models_materials_2)
};

NJS_OBJECT mission_street_basic_scenery_models_object_3 = {
#include "assets/stg17D/mission_street_basic_scenery_models_object_3.inc"
    mission_street_basic_scenery_models_object_3_fields_0(&mission_street_basic_scenery_models_object_3_model, NULL, NULL)
};

NJS_MATERIAL mission_street_basic_scenery_models_materials_3[1] = {
ASSET_mission_street_basic_scenery_models_materials_3
};

Sint16 mission_street_basic_scenery_models_object_4_model_meshes_1_indices[6] = {
ASSET_mission_street_basic_scenery_models_object_4_model_meshes_1_indices
};

NJS_MESHSET_GC24 mission_street_basic_scenery_models_object_4_model_meshes[1] = {
#include "assets/stg17D/mission_street_basic_scenery_models_object_4_model_meshes.inc"
    { mission_street_basic_scenery_models_object_4_model_meshes_fields_0(mission_street_basic_scenery_models_object_4_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 mission_street_basic_scenery_models_points_4[4] = {
ASSET_mission_street_basic_scenery_models_points_4
};

NJS_VECTOR mission_street_basic_scenery_models_vectors_4[4] = {
ASSET_mission_street_basic_scenery_models_vectors_4
};

NJS_MODEL mission_street_basic_scenery_models_object_4_model = {
#include "assets/stg17D/mission_street_basic_scenery_models_object_4_model.inc"
    mission_street_basic_scenery_models_object_4_model_fields_0(mission_street_basic_scenery_models_points_4, mission_street_basic_scenery_models_vectors_4, (NJS_MESHSET*)&mission_street_basic_scenery_models_object_4_model_meshes, mission_street_basic_scenery_models_materials_3)
};

NJS_OBJECT mission_street_basic_scenery_models_object_4 = {
#include "assets/stg17D/mission_street_basic_scenery_models_object_4.inc"
    mission_street_basic_scenery_models_object_4_fields_0(&mission_street_basic_scenery_models_object_4_model, NULL, NULL)
};

NJS_MATERIAL mission_street_basic_scenery_models_materials_4[1] = {
ASSET_mission_street_basic_scenery_models_materials_4
};

Sint16 mission_street_basic_scenery_models_object_5_model_meshes_1_indices[6] = {
ASSET_mission_street_basic_scenery_models_object_5_model_meshes_1_indices
};

NJS_MESHSET_GC24 mission_street_basic_scenery_models_object_5_model_meshes[1] = {
#include "assets/stg17D/mission_street_basic_scenery_models_object_5_model_meshes.inc"
    { mission_street_basic_scenery_models_object_5_model_meshes_fields_0(mission_street_basic_scenery_models_object_5_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 mission_street_basic_scenery_models_points_5[4] = {
ASSET_mission_street_basic_scenery_models_points_5
};

NJS_VECTOR mission_street_basic_scenery_models_vectors_5[4] = {
ASSET_mission_street_basic_scenery_models_vectors_5
};

NJS_MODEL mission_street_basic_scenery_models_object_5_model = {
#include "assets/stg17D/mission_street_basic_scenery_models_object_5_model.inc"
    mission_street_basic_scenery_models_object_5_model_fields_0(mission_street_basic_scenery_models_points_5, mission_street_basic_scenery_models_vectors_5, (NJS_MESHSET*)&mission_street_basic_scenery_models_object_5_model_meshes, mission_street_basic_scenery_models_materials_4)
};

NJS_OBJECT mission_street_basic_scenery_models_object_5 = {
#include "assets/stg17D/mission_street_basic_scenery_models_object_5.inc"
    mission_street_basic_scenery_models_object_5_fields_0(&mission_street_basic_scenery_models_object_5_model, NULL, NULL)
};

NJS_MATERIAL mission_street_basic_scenery_models_materials_5[1] = {
ASSET_mission_street_basic_scenery_models_materials_5
};

Sint16 mission_street_basic_scenery_models_object_6_model_meshes_1_indices[6] = {
ASSET_mission_street_basic_scenery_models_object_6_model_meshes_1_indices
};

NJS_MESHSET_GC24 mission_street_basic_scenery_models_object_6_model_meshes[1] = {
#include "assets/stg17D/mission_street_basic_scenery_models_object_6_model_meshes.inc"
    { mission_street_basic_scenery_models_object_6_model_meshes_fields_0(mission_street_basic_scenery_models_object_6_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 mission_street_basic_scenery_models_points_6[4] = {
ASSET_mission_street_basic_scenery_models_points_6
};

NJS_VECTOR mission_street_basic_scenery_models_vectors_6[4] = {
ASSET_mission_street_basic_scenery_models_vectors_6
};

NJS_MODEL mission_street_basic_scenery_models_object_6_model = {
#include "assets/stg17D/mission_street_basic_scenery_models_object_6_model.inc"
    mission_street_basic_scenery_models_object_6_model_fields_0(mission_street_basic_scenery_models_points_6, mission_street_basic_scenery_models_vectors_6, (NJS_MESHSET*)&mission_street_basic_scenery_models_object_6_model_meshes, mission_street_basic_scenery_models_materials_5)
};

NJS_OBJECT mission_street_basic_scenery_models_object_6 = {
#include "assets/stg17D/mission_street_basic_scenery_models_object_6.inc"
    mission_street_basic_scenery_models_object_6_fields_0(&mission_street_basic_scenery_models_object_6_model, NULL, NULL)
};

NJS_MATERIAL mission_street_basic_scenery_models_materials_6[1] = {
ASSET_mission_street_basic_scenery_models_materials_6
};

Sint16 mission_street_basic_scenery_models_object_7_model_meshes_1_indices[6] = {
ASSET_mission_street_basic_scenery_models_object_7_model_meshes_1_indices
};

NJS_MESHSET_GC24 mission_street_basic_scenery_models_object_7_model_meshes[1] = {
#include "assets/stg17D/mission_street_basic_scenery_models_object_7_model_meshes.inc"
    { mission_street_basic_scenery_models_object_7_model_meshes_fields_0(mission_street_basic_scenery_models_object_7_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 mission_street_basic_scenery_models_points_7[4] = {
ASSET_mission_street_basic_scenery_models_points_7
};

NJS_VECTOR mission_street_basic_scenery_models_vectors_7[4] = {
ASSET_mission_street_basic_scenery_models_vectors_7
};

NJS_MODEL mission_street_basic_scenery_models_object_7_model = {
#include "assets/stg17D/mission_street_basic_scenery_models_object_7_model.inc"
    mission_street_basic_scenery_models_object_7_model_fields_0(mission_street_basic_scenery_models_points_7, mission_street_basic_scenery_models_vectors_7, (NJS_MESHSET*)&mission_street_basic_scenery_models_object_7_model_meshes, mission_street_basic_scenery_models_materials_6)
};

NJS_OBJECT mission_street_basic_scenery_models_object_7 = {
#include "assets/stg17D/mission_street_basic_scenery_models_object_7.inc"
    mission_street_basic_scenery_models_object_7_fields_0(&mission_street_basic_scenery_models_object_7_model, NULL, NULL)
};

NJS_MATERIAL mission_street_basic_scenery_models_materials_7[1] = {
ASSET_mission_street_basic_scenery_models_materials_7
};

Sint16 mission_street_basic_scenery_models_object_8_model_meshes_1_indices[6] = {
ASSET_mission_street_basic_scenery_models_object_8_model_meshes_1_indices
};

NJS_MESHSET_GC24 mission_street_basic_scenery_models_object_8_model_meshes[1] = {
#include "assets/stg17D/mission_street_basic_scenery_models_object_8_model_meshes.inc"
    { mission_street_basic_scenery_models_object_8_model_meshes_fields_0(mission_street_basic_scenery_models_object_8_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 mission_street_basic_scenery_models_points_8[4] = {
ASSET_mission_street_basic_scenery_models_points_8
};

NJS_VECTOR mission_street_basic_scenery_models_vectors_8[4] = {
ASSET_mission_street_basic_scenery_models_vectors_8
};

NJS_MODEL mission_street_basic_scenery_models_object_8_model = {
#include "assets/stg17D/mission_street_basic_scenery_models_object_8_model.inc"
    mission_street_basic_scenery_models_object_8_model_fields_0(mission_street_basic_scenery_models_points_8, mission_street_basic_scenery_models_vectors_8, (NJS_MESHSET*)&mission_street_basic_scenery_models_object_8_model_meshes, mission_street_basic_scenery_models_materials_7)
};

NJS_OBJECT mission_street_basic_scenery_models_object_8 = {
#include "assets/stg17D/mission_street_basic_scenery_models_object_8.inc"
    mission_street_basic_scenery_models_object_8_fields_0(&mission_street_basic_scenery_models_object_8_model, NULL, NULL)
};

NJS_MATERIAL mission_street_basic_scenery_models_materials_8[1] = {
ASSET_mission_street_basic_scenery_models_materials_8
};

Sint16 mission_street_basic_scenery_models_object_9_model_meshes_1_indices[6] = {
ASSET_mission_street_basic_scenery_models_object_9_model_meshes_1_indices
};

NJS_MESHSET_GC24 mission_street_basic_scenery_models_object_9_model_meshes[1] = {
#include "assets/stg17D/mission_street_basic_scenery_models_object_9_model_meshes.inc"
    { mission_street_basic_scenery_models_object_9_model_meshes_fields_0(mission_street_basic_scenery_models_object_9_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 mission_street_basic_scenery_models_points_9[4] = {
ASSET_mission_street_basic_scenery_models_points_9
};

NJS_VECTOR mission_street_basic_scenery_models_vectors_9[4] = {
ASSET_mission_street_basic_scenery_models_vectors_9
};

NJS_MODEL mission_street_basic_scenery_models_object_9_model = {
#include "assets/stg17D/mission_street_basic_scenery_models_object_9_model.inc"
    mission_street_basic_scenery_models_object_9_model_fields_0(mission_street_basic_scenery_models_points_9, mission_street_basic_scenery_models_vectors_9, (NJS_MESHSET*)&mission_street_basic_scenery_models_object_9_model_meshes, mission_street_basic_scenery_models_materials_8)
};

NJS_OBJECT mission_street_basic_scenery_models_object_9 = {
#include "assets/stg17D/mission_street_basic_scenery_models_object_9.inc"
    mission_street_basic_scenery_models_object_9_fields_0(&mission_street_basic_scenery_models_object_9_model, NULL, NULL)
};

extern NJS_OBJECT mission_street_background_texture_and_chunk_models_object;

extern void MissionStreetInit(void);
extern void MissionStreetExit(void);
extern void MissionStreetCheckFall(task *);

size_assert(PL_KILLCOLLI, 8);
size_assert(LIGHT, 32);
size_assert(SUBPRG_HEADER, 24);

PL_KILLCOLLI mission_street_basic_scenery_models_kill_collision_regions[11] = {
#include "assets/stg17D/mission_street_basic_scenery_models_kill_collision_regions.inc"
    { mission_street_basic_scenery_models_kill_collision_regions_fields_0(&mission_street_background_texture_and_chunk_models_object) },
    { mission_street_basic_scenery_models_kill_collision_regions_fields_1(&mission_street_basic_scenery_models_object_1) },
    { mission_street_basic_scenery_models_kill_collision_regions_fields_2(&mission_street_basic_scenery_models_object_2) },
    { mission_street_basic_scenery_models_kill_collision_regions_fields_3(&mission_street_basic_scenery_models_object_3) },
    { mission_street_basic_scenery_models_kill_collision_regions_fields_4(&mission_street_basic_scenery_models_object_4) },
    { mission_street_basic_scenery_models_kill_collision_regions_fields_5(&mission_street_basic_scenery_models_object_5) },
    { mission_street_basic_scenery_models_kill_collision_regions_fields_6(&mission_street_basic_scenery_models_object_6) },
    { mission_street_basic_scenery_models_kill_collision_regions_fields_7(&mission_street_basic_scenery_models_object_7) },
    { mission_street_basic_scenery_models_kill_collision_regions_fields_8(&mission_street_basic_scenery_models_object_8) },
    { mission_street_basic_scenery_models_kill_collision_regions_fields_9(&mission_street_basic_scenery_models_object_9) },
    { mission_street_basic_scenery_models_kill_collision_regions_fields_10(NULL) },
};

LIGHT mission_street_basic_scenery_models_lights[2] = {
ASSET_mission_street_basic_scenery_models_lights
};

SUBPRG_HEADER StageSubprogram = {
    "STG17   ", 0,
    { MissionStreetInit, MissionStreetExit, MissionStreetCheckFall },
};

LandPaletteRow mission_street_basic_scenery_models_land_palette_row_records[9] = {
ASSET_mission_street_basic_scenery_models_land_palette_row_records
};

NJS_POINT3 mission_street_basic_scenery_models_points_10 = {
ASSET_mission_street_basic_scenery_models_points_10
};
NJS_POINT3 mission_street_basic_scenery_models_points_11 = {
ASSET_mission_street_basic_scenery_models_points_11
};

char mission_street_mission_bmp_text[12] __attribute__((aligned(4))) = "MISSION.BMP";
char mission_street_stg17_light_bin_filename[16] __attribute__((aligned(4))) = "stg17_light.bin";
char mission_street_btl_rh_adx_filename[11] __attribute__((aligned(4))) = "btl_rh.adx";
char mission_street_m_street_adx_filename[13] __attribute__((aligned(4))) = "m_street.adx";
char mission_street_bg_exec_text[7] __attribute__((aligned(4))) = "BgExec";
char mission_street_stg17_fog_bin_filename[14] __attribute__((aligned(4))) = "stg17_fog.bin";
char mission_street_mh0017_label[7] __attribute__((aligned(4))) = "mh0017";
char mission_street_bh0017_label[7] __attribute__((aligned(4))) = "bh0017";
char mission_street_se_ac_ms_mlt_text[13] __attribute__((aligned(4))) = "se_ac_ms.mlt";

f32 mission_street_backdrop_vertical_offset =
ASSET_lbl_17_data_83784
;

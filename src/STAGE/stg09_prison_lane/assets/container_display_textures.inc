#include "assets/stg09D/container_display_textures.inc"

#include "samt/core.h"
#include "samt/ninja/njtexture.h"

char prison_lane_sikake_38_128_label_2[14] __attribute__((aligned(4))) = "sikake_38_128";
char prison_lane_sikake_39_128_label_2[14] __attribute__((aligned(4))) = "sikake_39_128";

NJS_TEXNAME prison_lane_container_display_textures_texture_names_1[2] = {
#include "assets/stg09D/prison_lane_container_display_textures_texture_names_1.inc"
    { prison_lane_container_display_textures_texture_names_1_fields_0(prison_lane_sikake_38_128_label_2) },
    { prison_lane_container_display_textures_texture_names_1_fields_1(prison_lane_sikake_39_128_label_2) },
};

NJS_TEXLIST ModelDisplayTextures = {
#include "assets/stg09D/ModelDisplayTextures.inc"
    ModelDisplayTextures_fields_0(prison_lane_container_display_textures_texture_names_1)
};

/* Container display models and their texture bindings. */

#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#include "OBJECT/chunk_geometry.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[8];
    Uint32 end;
} CnkNormalStream8;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[4];
    Uint32 end;
} CnkNormalStream4;
extern char prison_lane_sikake_38_128_label_2[14];
extern char prison_lane_sikake_39_128_label_2[14];
extern NJS_POINT3 prison_lane_container_display_textures_points[8];
extern NJS_VECTOR prison_lane_container_display_textures_vectors[8];
extern NJS_TEX prison_lane_container_display_textures[20];
extern GJS_ARRAY prison_lane_container_display_textures_vertex_arrays[4];
extern GJS_MATERIAL prison_lane_container_display_textures_geometry_materials_1[10];
extern GJS_MATERIAL prison_lane_container_display_textures_geometry_materials_2[1];
extern Uint8 prison_lane_container_display_textures_geometry_meshes_1_display_list[32];
extern Uint8 prison_lane_container_display_textures_geometry_meshes_2_display_list[96];
extern GJS_MESHSET prison_lane_container_display_textures_geometry_meshes[2];
extern GJS_MODEL ModelDisplayModel;
extern NJS_TEXNAME prison_lane_container_display_textures_texture_list_1_names[2];
extern NJS_TEXLIST prison_lane_container_display_textures_texture_list_1;
extern Sint16 prison_lane_container_display_textures_chunk_model_1_polygon_list[76];
extern CnkNormalStream8 prison_lane_container_display_textures_vertex_list_1;
extern NJS_CNK_MODEL prison_lane_container_display_textures_chunk_model_1;
extern NJS_TEXNAME prison_lane_container_display_textures_texture_list_2_names[1];
extern NJS_TEXLIST prison_lane_container_display_textures_texture_list_2;
extern Sint16 prison_lane_container_display_textures_chunk_model_2_polygon_list[26];
extern CnkNormalStream4 prison_lane_container_display_textures_vertex_list_2;
extern NJS_CNK_MODEL prison_lane_container_display_textures_chunk_model_2;
extern NJS_TEXNAME prison_lane_container_display_textures_texture_list_3_names[1];
extern NJS_TEXLIST prison_lane_container_display_textures_texture_list_3;
extern Sint16 prison_lane_container_display_textures_chunk_model_3_polygon_list[26];
extern CnkNormalStream4 prison_lane_container_display_textures_vertex_list_3;
extern NJS_CNK_MODEL prison_lane_container_display_textures_chunk_model_3;
#define GX_INDEX111(v0,v1,v2) v0,v1,v2

NJS_POINT3 prison_lane_container_display_textures_points[8] = {
ASSET_prison_lane_container_display_textures_points
};

NJS_VECTOR prison_lane_container_display_textures_vectors[8] = {
ASSET_prison_lane_container_display_textures_vectors
};

NJS_TEX prison_lane_container_display_textures[20] = {
ASSET_prison_lane_container_display_textures
};

GJS_ARRAY prison_lane_container_display_textures_vertex_arrays[4] = {
#include "assets/stg09D/prison_lane_container_display_textures_vertex_arrays.inc"
    { prison_lane_container_display_textures_vertex_arrays_fields_0(prison_lane_container_display_textures_points) },
    { prison_lane_container_display_textures_vertex_arrays_fields_1(prison_lane_container_display_textures_vectors) },
    { prison_lane_container_display_textures_vertex_arrays_fields_2(prison_lane_container_display_textures) },
    { prison_lane_container_display_textures_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL prison_lane_container_display_textures_geometry_materials_1[10] = {
ASSET_prison_lane_container_display_textures_geometry_materials_1
};

GJS_MATERIAL prison_lane_container_display_textures_geometry_materials_2[1] = {
ASSET_prison_lane_container_display_textures_geometry_materials_2
};

Uint8 prison_lane_container_display_textures_geometry_meshes_1_display_list[32] __attribute__((aligned(32))) = {
ASSET_prison_lane_container_display_textures_geometry_meshes_1_display_list
};

Uint8 prison_lane_container_display_textures_geometry_meshes_2_display_list[96] __attribute__((aligned(32))) = {
ASSET_prison_lane_container_display_textures_geometry_meshes_2_display_list
};

GJS_MESHSET prison_lane_container_display_textures_geometry_meshes[2] = {
#include "assets/stg09D/prison_lane_container_display_textures_geometry_meshes.inc"
    { prison_lane_container_display_textures_geometry_meshes_fields_0(prison_lane_container_display_textures_geometry_materials_1, prison_lane_container_display_textures_geometry_meshes_1_display_list) },
    { prison_lane_container_display_textures_geometry_meshes_fields_1(prison_lane_container_display_textures_geometry_materials_2, prison_lane_container_display_textures_geometry_meshes_2_display_list) },
};

GJS_MODEL ModelDisplayModel = {
#include "assets/stg09D/ModelDisplayModel.inc"
    ModelDisplayModel_fields_0(prison_lane_container_display_textures_vertex_arrays, NULL, prison_lane_container_display_textures_geometry_meshes, NULL)
};

NJS_TEXNAME prison_lane_container_display_textures_texture_list_1_names[2] = {
#include "assets/stg09D/prison_lane_container_display_textures_texture_list_1_names.inc"
    { prison_lane_container_display_textures_texture_list_1_names_fields_0(prison_lane_sikake_38_128_label_2) },
    { prison_lane_container_display_textures_texture_list_1_names_fields_1(prison_lane_sikake_39_128_label_2) },
};

NJS_TEXLIST prison_lane_container_display_textures_texture_list_1 = {
#include "assets/stg09D/prison_lane_container_display_textures_texture_list_1.inc"
    prison_lane_container_display_textures_texture_list_1_fields_0(prison_lane_container_display_textures_texture_list_1_names)
};

Sint16 prison_lane_container_display_textures_chunk_model_1_polygon_list[76] = {
ASSET_prison_lane_container_display_textures_chunk_model_1_polygon_list
};

CnkNormalStream8 prison_lane_container_display_textures_vertex_list_1 = {
ASSET_prison_lane_container_display_textures_vertex_list_1
};

NJS_CNK_MODEL prison_lane_container_display_textures_chunk_model_1 = {
#include "assets/stg09D/prison_lane_container_display_textures_chunk_model_1.inc"
    prison_lane_container_display_textures_chunk_model_1_fields_0((Sint32*)&prison_lane_container_display_textures_vertex_list_1, prison_lane_container_display_textures_chunk_model_1_polygon_list)
};

NJS_TEXNAME prison_lane_container_display_textures_texture_list_2_names[1] = {
#include "assets/stg09D/prison_lane_container_display_textures_texture_list_2_names.inc"
    { prison_lane_container_display_textures_texture_list_2_names_fields_0(prison_lane_sikake_38_128_label_2) },
};

NJS_TEXLIST prison_lane_container_display_textures_texture_list_2 = {
#include "assets/stg09D/prison_lane_container_display_textures_texture_list_2.inc"
    prison_lane_container_display_textures_texture_list_2_fields_0(prison_lane_container_display_textures_texture_list_2_names)
};

Sint16 prison_lane_container_display_textures_chunk_model_2_polygon_list[26] = {
ASSET_prison_lane_container_display_textures_chunk_model_2_polygon_list
};

CnkNormalStream4 prison_lane_container_display_textures_vertex_list_2 = {
ASSET_prison_lane_container_display_textures_vertex_list_2
};

NJS_CNK_MODEL prison_lane_container_display_textures_chunk_model_2 = {
#include "assets/stg09D/prison_lane_container_display_textures_chunk_model_2.inc"
    prison_lane_container_display_textures_chunk_model_2_fields_0((Sint32*)&prison_lane_container_display_textures_vertex_list_2, prison_lane_container_display_textures_chunk_model_2_polygon_list)
};

NJS_TEXNAME prison_lane_container_display_textures_texture_list_3_names[1] = {
#include "assets/stg09D/prison_lane_container_display_textures_texture_list_3_names.inc"
    { prison_lane_container_display_textures_texture_list_3_names_fields_0(prison_lane_sikake_39_128_label_2) },
};

NJS_TEXLIST prison_lane_container_display_textures_texture_list_3 = {
#include "assets/stg09D/prison_lane_container_display_textures_texture_list_3.inc"
    prison_lane_container_display_textures_texture_list_3_fields_0(prison_lane_container_display_textures_texture_list_3_names)
};

Sint16 prison_lane_container_display_textures_chunk_model_3_polygon_list[26] = {
ASSET_prison_lane_container_display_textures_chunk_model_3_polygon_list
};

CnkNormalStream4 prison_lane_container_display_textures_vertex_list_3 = {
ASSET_prison_lane_container_display_textures_vertex_list_3
};

NJS_CNK_MODEL prison_lane_container_display_textures_chunk_model_3 = {
#include "assets/stg09D/prison_lane_container_display_textures_chunk_model_3.inc"
    prison_lane_container_display_textures_chunk_model_3_fields_0((Sint32*)&prison_lane_container_display_textures_vertex_list_3, prison_lane_container_display_textures_chunk_model_3_polygon_list)
};

#include "assets/stg09D/container_debris_and.inc"

#define CONTAINER_DEBRIS_EXPLOSION_PIECE
/* Bind the shared debris settings to the Prison Lane resources. */
#define FinalRushContainerDebrisAndCollisionTextureListPointers prison_lane_container_debris_and_collision_texture_list_table
#define FinalRushContainerDebrisAndCollisionDebrisPieceValues prison_lane_container_debris_and_collision_resource_payload
#define final_rush_sikake_38_39_models_texture_list_01 prison_lane_container_display_textures_texture_list_1
#define final_rush_sikake_38_39_models_texture_list_02 prison_lane_container_display_textures_texture_list_2
#define final_rush_sikake_38_39_models_texture_list_03 prison_lane_container_display_textures_texture_list_3
#define final_rush_sikake_38_39_models_model_01 prison_lane_container_display_textures_chunk_model_1
#define final_rush_sikake_38_39_models_model_02 prison_lane_container_display_textures_chunk_model_2
#define final_rush_sikake_38_39_models_model_03 prison_lane_container_display_textures_chunk_model_3
#include "src/STAGE/shared/assets/mechanisms/props/container_debris_and_collision.inc"

#include <samt/sonic/c_colli/ccl_info.h>

CCL_INFO prison_lane_container_debris_and_collision_collision_shapes = {
ASSET_prison_lane_container_debris_and_collision_collision_shapes
};

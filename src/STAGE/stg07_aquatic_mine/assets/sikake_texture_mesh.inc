#include "assets/stg07D/chunk_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
#define CNK_VERTEX_INDEX(index) (index)
#define CNK_VERTEX_UV(index,u,v) (index),(u),(v)
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[17];
    Uint32 end;
} CnkNormalStream17;
size_assert(CnkNormalStream17,420);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[26];
    Uint32 end;
} CnkNormalStream26;
size_assert(CnkNormalStream26,636);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[31];
    Uint32 end;
} CnkNormalStream31;
size_assert(CnkNormalStream31,756);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[33];
    Uint32 end;
} CnkNormalStream33;
size_assert(CnkNormalStream33,804);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[8];
    Uint32 end;
} CnkNormalStream8;
size_assert(CnkNormalStream8,204);
extern CnkNormalStream31 aquatic_mine_chunk_models_vertex_list_1;
extern NJS_CNK_MODEL aquatic_mine_chunk_models_chunk_object_1_model;
extern NJS_CNK_OBJECT aquatic_mine_chunk_models_chunk_object_1;
extern Sint16 aquatic_mine_chunk_models_chunk_object_2_model_polygon_list[317];
extern CnkNormalStream31 aquatic_mine_chunk_models_vertex_list_2;
extern NJS_CNK_MODEL aquatic_mine_chunk_models_chunk_object_2_model;
extern NJS_CNK_OBJECT aquatic_mine_chunk_models_chunk_object_2;
extern Sint16 aquatic_mine_chunk_models_chunk_object_3_model_polygon_list[311];
extern CnkNormalStream31 aquatic_mine_chunk_models_vertex_list_3;
extern NJS_CNK_MODEL aquatic_mine_chunk_models_chunk_object_3_model;
extern NJS_CNK_OBJECT aquatic_mine_chunk_models_chunk_object_3;
extern Sint16 aquatic_mine_chunk_models_chunk_object_4_model_polygon_list[313];
extern CnkNormalStream31 aquatic_mine_chunk_models_vertex_list_4;
extern NJS_CNK_MODEL aquatic_mine_chunk_models_chunk_object_4_model;
extern NJS_CNK_OBJECT aquatic_mine_chunk_models_chunk_object_4;
extern NJS_CNK_OBJECT aquatic_mine_chunk_models_chunk_object_5;
extern Sint16 aquatic_mine_chunk_models_chunk_object_6_model_polygon_list[215];
extern CnkNormalStream26 aquatic_mine_chunk_models_vertex_list_5;
extern NJS_CNK_MODEL aquatic_mine_chunk_models_chunk_object_6_model;
extern NJS_CNK_OBJECT aquatic_mine_chunk_models_chunk_object_6;
extern Sint16 aquatic_mine_chunk_models_chunk_object_7_model_polygon_list[79];
extern CnkNormalStream8 aquatic_mine_chunk_models_vertex_list_6;
extern NJS_CNK_MODEL aquatic_mine_chunk_models_chunk_object_7_model;
extern NJS_CNK_OBJECT aquatic_mine_chunk_models_chunk_object_7;
extern Sint16 aquatic_mine_chunk_models_chunk_object_8_model_polygon_list[203];
extern CnkNormalStream17 aquatic_mine_chunk_models_vertex_list_7;
extern NJS_CNK_MODEL aquatic_mine_chunk_models_chunk_object_8_model;
extern NJS_CNK_OBJECT aquatic_mine_chunk_models_chunk_object_8;
extern Sint16 aquatic_mine_chunk_models_chunk_model_8_polygon_list[363];
extern CnkNormalStream33 aquatic_mine_chunk_models_vertex_list_8;
extern NJS_CNK_MODEL aquatic_mine_chunk_models_chunk_model_8;
extern Sint16 aquatic_mine_chunk_models_chunk_object_1_model_polygon_list[326];

CnkNormalStream31 aquatic_mine_chunk_models_vertex_list_1 = {
ASSET_aquatic_mine_chunk_models_vertex_list_1
};

NJS_CNK_MODEL aquatic_mine_chunk_models_chunk_object_1_model = {
#include "assets/stg07D/aquatic_mine_chunk_models_chunk_object_1_model.inc"
    aquatic_mine_chunk_models_chunk_object_1_model_fields_0((Sint32*)&aquatic_mine_chunk_models_vertex_list_1, aquatic_mine_chunk_models_chunk_object_1_model_polygon_list)
};

NJS_CNK_OBJECT aquatic_mine_chunk_models_chunk_object_1 = {
#include "assets/stg07D/aquatic_mine_chunk_models_chunk_object_1.inc"
    aquatic_mine_chunk_models_chunk_object_1_fields_0(&aquatic_mine_chunk_models_chunk_object_1_model, NULL, NULL)
};

Sint16 aquatic_mine_chunk_models_chunk_object_2_model_polygon_list[317] = {
ASSET_aquatic_mine_chunk_models_chunk_object_2_model_polygon_list
};

CnkNormalStream31 aquatic_mine_chunk_models_vertex_list_2 = {
ASSET_aquatic_mine_chunk_models_vertex_list_2
};

NJS_CNK_MODEL aquatic_mine_chunk_models_chunk_object_2_model = {
#include "assets/stg07D/aquatic_mine_chunk_models_chunk_object_2_model.inc"
    aquatic_mine_chunk_models_chunk_object_2_model_fields_0((Sint32*)&aquatic_mine_chunk_models_vertex_list_2, aquatic_mine_chunk_models_chunk_object_2_model_polygon_list)
};

NJS_CNK_OBJECT aquatic_mine_chunk_models_chunk_object_2 = {
#include "assets/stg07D/aquatic_mine_chunk_models_chunk_object_2.inc"
    aquatic_mine_chunk_models_chunk_object_2_fields_0(&aquatic_mine_chunk_models_chunk_object_2_model, NULL, &aquatic_mine_chunk_models_chunk_object_1)
};

Sint16 aquatic_mine_chunk_models_chunk_object_3_model_polygon_list[311] = {
ASSET_aquatic_mine_chunk_models_chunk_object_3_model_polygon_list
};

CnkNormalStream31 aquatic_mine_chunk_models_vertex_list_3 = {
ASSET_aquatic_mine_chunk_models_vertex_list_3
};

NJS_CNK_MODEL aquatic_mine_chunk_models_chunk_object_3_model = {
#include "assets/stg07D/aquatic_mine_chunk_models_chunk_object_3_model.inc"
    aquatic_mine_chunk_models_chunk_object_3_model_fields_0((Sint32*)&aquatic_mine_chunk_models_vertex_list_3, aquatic_mine_chunk_models_chunk_object_3_model_polygon_list)
};

NJS_CNK_OBJECT aquatic_mine_chunk_models_chunk_object_3 = {
#include "assets/stg07D/aquatic_mine_chunk_models_chunk_object_3.inc"
    aquatic_mine_chunk_models_chunk_object_3_fields_0(&aquatic_mine_chunk_models_chunk_object_3_model, NULL, &aquatic_mine_chunk_models_chunk_object_2)
};

Sint16 aquatic_mine_chunk_models_chunk_object_4_model_polygon_list[313] = {
ASSET_aquatic_mine_chunk_models_chunk_object_4_model_polygon_list
};

CnkNormalStream31 aquatic_mine_chunk_models_vertex_list_4 = {
ASSET_aquatic_mine_chunk_models_vertex_list_4
};

NJS_CNK_MODEL aquatic_mine_chunk_models_chunk_object_4_model = {
#include "assets/stg07D/aquatic_mine_chunk_models_chunk_object_4_model.inc"
    aquatic_mine_chunk_models_chunk_object_4_model_fields_0((Sint32*)&aquatic_mine_chunk_models_vertex_list_4, aquatic_mine_chunk_models_chunk_object_4_model_polygon_list)
};

NJS_CNK_OBJECT aquatic_mine_chunk_models_chunk_object_4 = {
#include "assets/stg07D/aquatic_mine_chunk_models_chunk_object_4.inc"
    aquatic_mine_chunk_models_chunk_object_4_fields_0(&aquatic_mine_chunk_models_chunk_object_4_model, NULL, &aquatic_mine_chunk_models_chunk_object_3)
};

NJS_CNK_OBJECT aquatic_mine_chunk_models_chunk_object_5 = {
ASSET_aquatic_mine_chunk_models_chunk_object_5
};

Sint16 aquatic_mine_chunk_models_chunk_object_6_model_polygon_list[215] = {
ASSET_aquatic_mine_chunk_models_chunk_object_6_model_polygon_list
};

CnkNormalStream26 aquatic_mine_chunk_models_vertex_list_5 = {
ASSET_aquatic_mine_chunk_models_vertex_list_5
};

NJS_CNK_MODEL aquatic_mine_chunk_models_chunk_object_6_model = {
#include "assets/stg07D/aquatic_mine_chunk_models_chunk_object_6_model.inc"
    aquatic_mine_chunk_models_chunk_object_6_model_fields_0((Sint32*)&aquatic_mine_chunk_models_vertex_list_5, aquatic_mine_chunk_models_chunk_object_6_model_polygon_list)
};

NJS_CNK_OBJECT aquatic_mine_chunk_models_chunk_object_6 = {
#include "assets/stg07D/aquatic_mine_chunk_models_chunk_object_6.inc"
    aquatic_mine_chunk_models_chunk_object_6_fields_0(&aquatic_mine_chunk_models_chunk_object_6_model, &aquatic_mine_chunk_models_chunk_object_5, NULL)
};

Sint16 aquatic_mine_chunk_models_chunk_object_7_model_polygon_list[79] = {
ASSET_aquatic_mine_chunk_models_chunk_object_7_model_polygon_list
};

CnkNormalStream8 aquatic_mine_chunk_models_vertex_list_6 = {
ASSET_aquatic_mine_chunk_models_vertex_list_6
};

NJS_CNK_MODEL aquatic_mine_chunk_models_chunk_object_7_model = {
#include "assets/stg07D/aquatic_mine_chunk_models_chunk_object_7_model.inc"
    aquatic_mine_chunk_models_chunk_object_7_model_fields_0((Sint32*)&aquatic_mine_chunk_models_vertex_list_6, aquatic_mine_chunk_models_chunk_object_7_model_polygon_list)
};

NJS_CNK_OBJECT aquatic_mine_chunk_models_chunk_object_7 = {
#include "assets/stg07D/aquatic_mine_chunk_models_chunk_object_7.inc"
    aquatic_mine_chunk_models_chunk_object_7_fields_0(&aquatic_mine_chunk_models_chunk_object_7_model, &aquatic_mine_chunk_models_chunk_object_6, &aquatic_mine_chunk_models_chunk_object_4)
};

Sint16 aquatic_mine_chunk_models_chunk_object_8_model_polygon_list[203] = {
ASSET_aquatic_mine_chunk_models_chunk_object_8_model_polygon_list
};

CnkNormalStream17 aquatic_mine_chunk_models_vertex_list_7 = {
ASSET_aquatic_mine_chunk_models_vertex_list_7
};

NJS_CNK_MODEL aquatic_mine_chunk_models_chunk_object_8_model = {
#include "assets/stg07D/aquatic_mine_chunk_models_chunk_object_8_model.inc"
    aquatic_mine_chunk_models_chunk_object_8_model_fields_0((Sint32*)&aquatic_mine_chunk_models_vertex_list_7, aquatic_mine_chunk_models_chunk_object_8_model_polygon_list)
};

NJS_CNK_OBJECT aquatic_mine_chunk_models_chunk_object_8 = {
#include "assets/stg07D/aquatic_mine_chunk_models_chunk_object_8.inc"
    aquatic_mine_chunk_models_chunk_object_8_fields_0(&aquatic_mine_chunk_models_chunk_object_8_model, NULL, &aquatic_mine_chunk_models_chunk_object_7)
};

Sint16 aquatic_mine_chunk_models_chunk_model_8_polygon_list[363] = {
ASSET_aquatic_mine_chunk_models_chunk_model_8_polygon_list
};

CnkNormalStream33 aquatic_mine_chunk_models_vertex_list_8 = {
ASSET_aquatic_mine_chunk_models_vertex_list_8
};

NJS_CNK_MODEL aquatic_mine_chunk_models_chunk_model_8 = {
#include "assets/stg07D/aquatic_mine_chunk_models_chunk_model_8.inc"
    aquatic_mine_chunk_models_chunk_model_8_fields_0((Sint32*)&aquatic_mine_chunk_models_vertex_list_8, aquatic_mine_chunk_models_chunk_model_8_polygon_list)
};

#include "samt/core.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njcommon.h"

extern NJS_CNK_MODEL aquatic_mine_chunk_models_chunk_model_8;
extern NJS_CNK_OBJECT aquatic_mine_chunk_models_chunk_object_8;

NJS_CNK_OBJECT family_chunk_object = {
#include "assets/stg07D/fa/mily_chunk_object.inc"
    mily_chunk_object_fields_0(&aquatic_mine_chunk_models_chunk_model_8, &aquatic_mine_chunk_models_chunk_object_8)
};

#include "assets/stg07D/ginja_scene_assets.inc"

#include "src/STAGE/shared/assets/aquatic_mine/geometry/aquatic_mine_ginja_scene_assets.inc"

#include "samt/sonic/c_colli/ccl_info.h"

f32 trajectory_launcher_child_travel_limit_y =
ASSET_trajectory_launcher_child_travel_limit_y
;
NJS_POINT3 family_points_01 = {
ASSET_family_points_01
};
NJS_POINT3 family_points_02 = {
ASSET_family_points_02
};
NJS_VECTOR family_vectors = {
ASSET_family_vectors
};
f32 trajectory_launcher_drift_particle_velocity_jitter =
ASSET_trajectory_launcher_drift_particle_velocity_jitter
;
f32 trajectory_launcher_drift_particle_floor_y_offset =
ASSET_trajectory_launcher_drift_particle_floor_y_offset
;
f32 trajectory_launcher_drift_particle_base_size =
ASSET_trajectory_launcher_drift_particle_base_size
;

f32 trajectory_launcher_drift_particle_size_variation =
ASSET_trajectory_launcher_drift_particle_size_variation
;

extern NJS_TEXLIST family_texture_list_01;
extern NJS_TEXLIST family_texture_list_02;
extern NJS_TEXLIST aquatic_mine_sine_and_drift_particle_resources_texture_list;
#include <MAIN/particle_textures_api.h>

NJS_TEXLIST *aquatic_mine_ginja_scene_assets_texture_lists[5] = {
#include "assets/stg07D/aquatic_mine_ginja_scene_assets_texture_lists.inc"
    aquatic_mine_ginja_scene_assets_texture_lists_fields_0(&family_texture_list_01, &family_texture_list_02, &aquatic_mine_sine_and_drift_particle_resources_texture_list, &al_fast_animated_particle_textures),
};

CCL_INFO family_collision_shapes[2] = {
ASSET_family_collision_shapes
};

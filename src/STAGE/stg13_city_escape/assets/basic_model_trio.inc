#include "assets/stg13D/basic_model_trio.inc"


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

#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

typedef struct {
    Uint16 type_matId;
    Uint16 nbMesh;
    Sint16 *meshes;
    Uint32 *attrs;
    NJS_VECTOR *normals;
    NJS_COLOR *vertcolor;
    NJS_TEX *vertuv;
} NJS_MESHSET_GC24;
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24)==24)?1:-1];
extern NJS_MATERIAL city_escape_basic_model_trio_ninja_materials_1[1];
extern Sint16 city_escape_basic_model_trio_object_1_model_meshes_1_indices[6];
extern NJS_MESHSET_GC24 city_escape_basic_model_trio_object_1_model_meshes[1];
extern NJS_POINT3 city_escape_basic_model_trio_object_1_model_points[4];
extern NJS_VECTOR city_escape_basic_model_trio_object_1_model_normals[4];
extern NJS_MODEL city_escape_basic_model_trio_object_1_model;
extern NJS_OBJECT city_escape_basic_model_trio_object_1;
extern NJS_MATERIAL city_escape_basic_model_trio_ninja_materials_2[1];
extern Sint16 city_escape_basic_model_trio_object_2_model_meshes_1_indices[6];
extern NJS_MESHSET_GC24 city_escape_basic_model_trio_object_2_model_meshes[1];
extern NJS_POINT3 city_escape_basic_model_trio_object_2_model_points[4];
extern NJS_VECTOR city_escape_basic_model_trio_object_2_model_normals[4];
extern NJS_MODEL city_escape_basic_model_trio_object_2_model;
extern NJS_OBJECT city_escape_basic_model_trio_object_2;
extern NJS_MATERIAL city_escape_basic_model_trio_ninja_materials_3[1];
extern Sint16 city_escape_basic_model_trio_object_3_model_meshes_1_indices[6];
extern NJS_MESHSET_GC24 city_escape_basic_model_trio_object_3_model_meshes[1];
extern NJS_POINT3 city_escape_basic_model_trio_object_3_model_points[4];
extern NJS_VECTOR city_escape_basic_model_trio_object_3_model_normals[4];
extern NJS_MODEL city_escape_basic_model_trio_object_3_model;
extern NJS_OBJECT city_escape_basic_model_trio_object_3;

NJS_MATERIAL city_escape_basic_model_trio_ninja_materials_1[1] = {
ASSET_city_escape_basic_model_trio_ninja_materials_1
};

Sint16 city_escape_basic_model_trio_object_1_model_meshes_1_indices[6] = {
ASSET_city_escape_basic_model_trio_object_1_model_meshes_1_indices
};

NJS_MESHSET_GC24 city_escape_basic_model_trio_object_1_model_meshes[1] = {
#include "assets/stg13D/escape_basic_model_trio_object_1_model_meshes.inc"
    { escape_basic_model_trio_object_1_model_meshes_fields_0(city_escape_basic_model_trio_object_1_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 city_escape_basic_model_trio_object_1_model_points[4] = {
ASSET_city_escape_basic_model_trio_object_1_model_points
};

NJS_VECTOR city_escape_basic_model_trio_object_1_model_normals[4] = {
ASSET_city_escape_basic_model_trio_object_1_model_normals
};

NJS_MODEL city_escape_basic_model_trio_object_1_model = {
#include "assets/stg13D/city_escape_basic_model_trio_object_1_model.inc"
    city_escape_basic_model_trio_object_1_model_fields_0(city_escape_basic_model_trio_object_1_model_points, city_escape_basic_model_trio_object_1_model_normals, (NJS_MESHSET*)&city_escape_basic_model_trio_object_1_model_meshes, city_escape_basic_model_trio_ninja_materials_1)
};

NJS_OBJECT city_escape_basic_model_trio_object_1 = {
#include "assets/stg13D/city_escape_basic_model_trio_object_1.inc"
    city_escape_basic_model_trio_object_1_fields_0(&city_escape_basic_model_trio_object_1_model, NULL, NULL)
};

NJS_MATERIAL city_escape_basic_model_trio_ninja_materials_2[1] = {
ASSET_city_escape_basic_model_trio_ninja_materials_2
};

Sint16 city_escape_basic_model_trio_object_2_model_meshes_1_indices[6] = {
ASSET_city_escape_basic_model_trio_object_2_model_meshes_1_indices
};

NJS_MESHSET_GC24 city_escape_basic_model_trio_object_2_model_meshes[1] = {
#include "assets/stg13D/escape_basic_model_trio_object_2_model_meshes.inc"
    { escape_basic_model_trio_object_2_model_meshes_fields_0(city_escape_basic_model_trio_object_2_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 city_escape_basic_model_trio_object_2_model_points[4] = {
ASSET_city_escape_basic_model_trio_object_2_model_points
};

NJS_VECTOR city_escape_basic_model_trio_object_2_model_normals[4] = {
ASSET_city_escape_basic_model_trio_object_2_model_normals
};

NJS_MODEL city_escape_basic_model_trio_object_2_model = {
#include "assets/stg13D/city_escape_basic_model_trio_object_2_model.inc"
    city_escape_basic_model_trio_object_2_model_fields_0(city_escape_basic_model_trio_object_2_model_points, city_escape_basic_model_trio_object_2_model_normals, (NJS_MESHSET*)&city_escape_basic_model_trio_object_2_model_meshes, city_escape_basic_model_trio_ninja_materials_2)
};

NJS_OBJECT city_escape_basic_model_trio_object_2 = {
#include "assets/stg13D/city_escape_basic_model_trio_object_2.inc"
    city_escape_basic_model_trio_object_2_fields_0(&city_escape_basic_model_trio_object_2_model, NULL, NULL)
};

NJS_MATERIAL city_escape_basic_model_trio_ninja_materials_3[1] = {
ASSET_city_escape_basic_model_trio_ninja_materials_3
};

Sint16 city_escape_basic_model_trio_object_3_model_meshes_1_indices[6] = {
ASSET_city_escape_basic_model_trio_object_3_model_meshes_1_indices
};

NJS_MESHSET_GC24 city_escape_basic_model_trio_object_3_model_meshes[1] = {
#include "assets/stg13D/escape_basic_model_trio_object_3_model_meshes.inc"
    { escape_basic_model_trio_object_3_model_meshes_fields_0(city_escape_basic_model_trio_object_3_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 city_escape_basic_model_trio_object_3_model_points[4] = {
ASSET_city_escape_basic_model_trio_object_3_model_points
};

NJS_VECTOR city_escape_basic_model_trio_object_3_model_normals[4] = {
ASSET_city_escape_basic_model_trio_object_3_model_normals
};

NJS_MODEL city_escape_basic_model_trio_object_3_model = {
#include "assets/stg13D/city_escape_basic_model_trio_object_3_model.inc"
    city_escape_basic_model_trio_object_3_model_fields_0(city_escape_basic_model_trio_object_3_model_points, city_escape_basic_model_trio_object_3_model_normals, (NJS_MESHSET*)&city_escape_basic_model_trio_object_3_model_meshes, city_escape_basic_model_trio_ninja_materials_3)
};

NJS_OBJECT city_escape_basic_model_trio_object_3 = {
#include "assets/stg13D/city_escape_basic_model_trio_object_3.inc"
    city_escape_basic_model_trio_object_3_fields_0(&city_escape_basic_model_trio_object_3_model, NULL, NULL)
};

#include <samt/sonic/player.h>

PL_KILLCOLLI city_escape_basic_model_trio_kill_collision_regions[4] = {
#include "assets/stg13D/city_escape_basic_model_trio_kill_collision_regions.inc"
    { city_escape_basic_model_trio_kill_collision_regions_fields_0(&city_escape_basic_model_trio_object_1) },
    { city_escape_basic_model_trio_kill_collision_regions_fields_1(&city_escape_basic_model_trio_object_2) },
    { city_escape_basic_model_trio_kill_collision_regions_fields_2(&city_escape_basic_model_trio_object_3) },
    { city_escape_basic_model_trio_kill_collision_regions_fields_3(NULL) },
};

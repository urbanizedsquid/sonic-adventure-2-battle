#include "assets/Boss_GolemED/vertex_models.inc"

char egg_golem_eggman_sikake_02_128_label_1[14] __attribute__((aligned(8))) = "sikake_02_128";

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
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
    CnkNormalVertex vertices[6];
    Uint32 end;
} CnkNormalStream6;
size_assert(CnkNormalStream6,156);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[86];
    Uint32 end;
} CnkNormalStream86;
size_assert(CnkNormalStream86,2076);
extern char egg_golem_eggman_sikake_03_64_label_1[13];
extern char egg_golem_eggman_sikake_06_64_label_1[13];
extern char egg_golem_eggman_sikake_11_64_label_1[13];
extern char egg_golem_eggman_sikake_17_64_label_1[13];
extern char egg_golem_eggman_sikake_21_128_label_1[14];
extern NJS_TEXNAME egg_golem_eggman_vertex_models_texture_names[6];
extern NJS_TEXLIST shared_chunk_models_texture_list;
extern Sint16 egg_golem_eggman_vertex_models_chunk_object_1_model_polygon_list[267];
extern CnkNormalStream26 egg_golem_eggman_vertex_models_vertex_list_1;
extern NJS_CNK_MODEL egg_golem_eggman_vertex_models_chunk_object_1_model;
extern NJS_CNK_OBJECT egg_golem_eggman_vertex_models_chunk_object_1;
extern Sint16 egg_golem_eggman_vertex_models_chunk_object_2_model_polygon_list[51];
extern CnkNormalStream6 egg_golem_eggman_vertex_models_vertex_list_2;
extern NJS_CNK_MODEL egg_golem_eggman_vertex_models_chunk_object_2_model;
extern NJS_CNK_OBJECT egg_golem_eggman_vertex_models_chunk_object_2;
extern Sint16 egg_golem_eggman_vertex_models_chunk_model_3_polygon_list[861];
extern CnkNormalStream86 egg_golem_eggman_vertex_models_vertex_list_3;
extern NJS_CNK_MODEL egg_golem_eggman_vertex_models_chunk_model_3;
extern NJS_CNK_OBJECT shared_chunk_models_chunk_objects;
extern NJS_MATERIAL egg_golem_eggman_vertex_models_materials[1];
extern Sint16 egg_golem_eggman_vertex_models_model_meshes_1_indices[24];
extern NJS_MESHSET_GC24 egg_golem_eggman_vertex_models_model_meshes[1];
extern NJS_POINT3 egg_golem_eggman_vertex_models_points[8];
extern NJS_VECTOR egg_golem_eggman_vertex_models_vectors[8];
extern NJS_MODEL egg_golem_eggman_vertex_models_model;
extern NJS_OBJECT shared_chunk_models_objects;
extern char egg_golem_eggman_sikake_02_128_label_1[14];

char egg_golem_eggman_sikake_03_64_label_1[13] __attribute__((aligned(4))) = "sikake_03_64";

char egg_golem_eggman_sikake_06_64_label_1[13] __attribute__((aligned(4))) = "sikake_06_64";

char egg_golem_eggman_sikake_11_64_label_1[13] __attribute__((aligned(4))) = "sikake_11_64";

char egg_golem_eggman_sikake_17_64_label_1[13] __attribute__((aligned(4))) = "sikake_17_64";

char egg_golem_eggman_sikake_21_128_label_1[14] __attribute__((aligned(4))) = "sikake_21_128";

NJS_TEXNAME egg_golem_eggman_vertex_models_texture_names[6] = {
#include "assets/Boss_GolemED/egg_golem_eggman_vertex_models_texture_names.inc"
    { egg_golem_eggman_vertex_models_texture_names_fields_0(egg_golem_eggman_sikake_02_128_label_1) },
    { egg_golem_eggman_vertex_models_texture_names_fields_1(egg_golem_eggman_sikake_03_64_label_1) },
    { egg_golem_eggman_vertex_models_texture_names_fields_2(egg_golem_eggman_sikake_06_64_label_1) },
    { egg_golem_eggman_vertex_models_texture_names_fields_3(egg_golem_eggman_sikake_11_64_label_1) },
    { egg_golem_eggman_vertex_models_texture_names_fields_4(egg_golem_eggman_sikake_17_64_label_1) },
    { egg_golem_eggman_vertex_models_texture_names_fields_5(egg_golem_eggman_sikake_21_128_label_1) },
};

NJS_TEXLIST shared_chunk_models_texture_list = {
#include "assets/Boss_GolemED/shared_chunk_models_texture_list.inc"
    shared_chunk_models_texture_list_fields_0(egg_golem_eggman_vertex_models_texture_names)
};

Sint16 egg_golem_eggman_vertex_models_chunk_object_1_model_polygon_list[267] = {
ASSET_egg_golem_eggman_vertex_models_chunk_object_1_model_polygon_list
};

CnkNormalStream26 egg_golem_eggman_vertex_models_vertex_list_1 = {
ASSET_egg_golem_eggman_vertex_models_vertex_list_1
};

NJS_CNK_MODEL egg_golem_eggman_vertex_models_chunk_object_1_model = {
#include "assets/Boss_GolemED/egg_golem_eggman_vertex_models_chunk_object_1_model.inc"
    egg_golem_eggman_vertex_models_chunk_object_1_model_fields_0((Sint32*)&egg_golem_eggman_vertex_models_vertex_list_1, egg_golem_eggman_vertex_models_chunk_object_1_model_polygon_list)
};

NJS_CNK_OBJECT egg_golem_eggman_vertex_models_chunk_object_1 = {
#include "assets/Boss_GolemED/egg_golem_eggman_vertex_models_chunk_object_1.inc"
    egg_golem_eggman_vertex_models_chunk_object_1_fields_0(&egg_golem_eggman_vertex_models_chunk_object_1_model, NULL, NULL)
};

Sint16 egg_golem_eggman_vertex_models_chunk_object_2_model_polygon_list[51] = {
ASSET_egg_golem_eggman_vertex_models_chunk_object_2_model_polygon_list
};

CnkNormalStream6 egg_golem_eggman_vertex_models_vertex_list_2 = {
ASSET_egg_golem_eggman_vertex_models_vertex_list_2
};

NJS_CNK_MODEL egg_golem_eggman_vertex_models_chunk_object_2_model = {
#include "assets/Boss_GolemED/egg_golem_eggman_vertex_models_chunk_object_2_model.inc"
    egg_golem_eggman_vertex_models_chunk_object_2_model_fields_0((Sint32*)&egg_golem_eggman_vertex_models_vertex_list_2, egg_golem_eggman_vertex_models_chunk_object_2_model_polygon_list)
};

NJS_CNK_OBJECT egg_golem_eggman_vertex_models_chunk_object_2 = {
#include "assets/Boss_GolemED/egg_golem_eggman_vertex_models_chunk_object_2.inc"
    egg_golem_eggman_vertex_models_chunk_object_2_fields_0(&egg_golem_eggman_vertex_models_chunk_object_2_model, &egg_golem_eggman_vertex_models_chunk_object_1, NULL)
};

Sint16 egg_golem_eggman_vertex_models_chunk_model_3_polygon_list[861] = {
ASSET_egg_golem_eggman_vertex_models_chunk_model_3_polygon_list
};

CnkNormalStream86 egg_golem_eggman_vertex_models_vertex_list_3 = {
ASSET_egg_golem_eggman_vertex_models_vertex_list_3
};

NJS_CNK_MODEL egg_golem_eggman_vertex_models_chunk_model_3 = {
#include "assets/Boss_GolemED/egg_golem_eggman_vertex_models_chunk_model_3.inc"
    egg_golem_eggman_vertex_models_chunk_model_3_fields_0((Sint32*)&egg_golem_eggman_vertex_models_vertex_list_3, egg_golem_eggman_vertex_models_chunk_model_3_polygon_list)
};

NJS_CNK_OBJECT shared_chunk_models_chunk_objects = {
#include "assets/Boss_GolemED/shared_chunk_models_chunk_objects.inc"
    shared_chunk_models_chunk_objects_fields_0(&egg_golem_eggman_vertex_models_chunk_model_3, &egg_golem_eggman_vertex_models_chunk_object_2, NULL)
};

NJS_MATERIAL egg_golem_eggman_vertex_models_materials[1] = {
ASSET_egg_golem_eggman_vertex_models_materials
};

Sint16 egg_golem_eggman_vertex_models_model_meshes_1_indices[24] = {
ASSET_egg_golem_eggman_vertex_models_model_meshes_1_indices
};

NJS_MESHSET_GC24 egg_golem_eggman_vertex_models_model_meshes[1] = {
#include "assets/Boss_GolemED/egg_golem_eggman_vertex_models_model_meshes.inc"
    { egg_golem_eggman_vertex_models_model_meshes_fields_0(egg_golem_eggman_vertex_models_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 egg_golem_eggman_vertex_models_points[8] = {
ASSET_egg_golem_eggman_vertex_models_points
};

NJS_VECTOR egg_golem_eggman_vertex_models_vectors[8] = {
ASSET_egg_golem_eggman_vertex_models_vectors
};

NJS_MODEL egg_golem_eggman_vertex_models_model = {
#include "assets/Boss_GolemED/egg_golem_eggman_vertex_models_model.inc"
    egg_golem_eggman_vertex_models_model_fields_0(egg_golem_eggman_vertex_models_points, egg_golem_eggman_vertex_models_vectors, (NJS_MESHSET*)&egg_golem_eggman_vertex_models_model_meshes, egg_golem_eggman_vertex_models_materials)
};

NJS_OBJECT shared_chunk_models_objects = {
#include "assets/Boss_GolemED/shared_chunk_models_objects.inc"
    shared_chunk_models_objects_fields_0(&egg_golem_eggman_vertex_models_model, NULL, NULL)
};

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
#include "common/spring_player_platform.h"

f32 shared_chunk_models_float_values_1 =
ASSET_shared_chunk_models_float_values_1
;

f32 shared_chunk_models_float_values_2 =
ASSET_shared_chunk_models_float_values_2
;

f32 shared_chunk_models_float_values_3 =
ASSET_shared_chunk_models_float_values_3
;

f32 shared_chunk_models_float_values_4 =
ASSET_shared_chunk_models_float_values_4
;

f32 shared_chunk_models_float_values_5 =
ASSET_shared_chunk_models_float_values_5
;

f32 shared_chunk_models_float_values_6 =
ASSET_shared_chunk_models_float_values_6
;

f32 shared_chunk_models_float_values_7 =
ASSET_shared_chunk_models_float_values_7
;

f32 shared_chunk_models_float_values_8 =
ASSET_shared_chunk_models_float_values_8
;

f32 shared_chunk_models_float_values_9 =
ASSET_shared_chunk_models_float_values_9
;

f32 shared_chunk_models_float_values_10 =
ASSET_shared_chunk_models_float_values_10
;

f32 shared_chunk_models_float_values_11 =
ASSET_shared_chunk_models_float_values_11
;

f32 shared_chunk_models_float_values_12 =
ASSET_shared_chunk_models_float_values_12
;

NJS_TEXLIST *egg_golem_eggman_vertex_models_texture_lists[2] = {
#include "assets/Boss_GolemED/egg_golem_eggman_vertex_models_texture_lists.inc"
    egg_golem_eggman_vertex_models_texture_lists_fields_0(&shared_chunk_models_texture_list),
};

SPRING_PLATFORM_MODEL shared_chunk_models_spring_platform_model_records[3] = {
#include "assets/Boss_GolemED/shared_chunk_models_spring_platform_model_records.inc"
    { shared_chunk_models_spring_platform_model_records_fields_0(&shared_chunk_models_texture_list, NULL) },
    { shared_chunk_models_spring_platform_model_records_fields_1(&shared_chunk_models_texture_list, NULL) },
    { shared_chunk_models_spring_platform_model_records_fields_2(&shared_chunk_models_texture_list, NULL) },
};

CCL_INFO shared_chunk_models_collision_shapes = {
ASSET_shared_chunk_models_collision_shapes
};

f32 shared_chunk_models_float_values_13 =
ASSET_shared_chunk_models_float_values_13
;

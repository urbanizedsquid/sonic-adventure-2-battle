#include "assets/stg48D/rotating_and_tilting_platform_models.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include <stddef.h>

typedef struct {
    Uint16 type_matId;
    Uint16 nbMesh;
    Sint16 *meshes;
    Uint32 *attrs;
    NJS_VECTOR *normals;
    NJS_COLOR *vertcolor;
    NJS_TEX *vertuv;
} NJS_MESHSET_GC24;
typedef char NJS_MESHSET_GC24Layout[(
    sizeof(NJS_MESHSET_GC24) == 24 &&
    offsetof(NJS_MESHSET_GC24, type_matId) == 0 &&
    offsetof(NJS_MESHSET_GC24, nbMesh) == 2 &&
    offsetof(NJS_MESHSET_GC24, meshes) == 4 &&
    offsetof(NJS_MESHSET_GC24, attrs) == 8 &&
    offsetof(NJS_MESHSET_GC24, normals) == 12 &&
    offsetof(NJS_MESHSET_GC24, vertcolor) == 16 &&
    offsetof(NJS_MESHSET_GC24, vertuv) == 20
) ? 1 : -1];

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
/* Existing domain type from independent_upgrade_helpers_gc_local.h; no unrelated player declarations are needed by this DATA-only provider. */

extern NJS_TEXLIST hidden_base_2p_stage_prop_texture_and_parts_texture_list;
extern GJS_ARRAY hidden_base_2p_environment_mapped_prop_vertex_arrays[4];
extern GJS_MATERIAL hidden_base_2p_stage_prop_texture_and_parts_materials_01[10];
extern GJS_MATERIAL hidden_base_2p_stage_prop_texture_and_parts_materials_02[1];
extern Uint8 HiddenBaseConsumerGinjaMeshSet1Entry0DisplayList[96];
extern Uint8 HiddenBaseConsumerGinjaMeshSet1Entry1DisplayList[64];
extern GJS_MESHSET shared_tilting_platform_mesh_sets_1[2];
extern GJS_MODEL hidden_base_2p_environment_mapped_prop_model;
extern NJS_MATERIAL shared_tilting_platform_ninja_materials[1];
extern Sint16 shared_tilting_platform_indices[22];
extern NJS_MESHSET_GC24 shared_tilting_platform_mesh_sets_2[1];
extern NJS_POINT3 shared_tilting_platform_points[8];
extern NJS_VECTOR shared_tilting_platform_vectors[8];
extern NJS_MODEL shared_tilting_platform_ninja_models;
extern NJS_OBJECT hidden_base_2p_environment_mapped_prop_object;
extern NJS_TEXLIST* hidden_base_2p_environment_mapped_prop_texture_list_table[2];

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 HiddenBaseConsumerGinjaMeshSet1Entry0DisplayList[96] ATTRIBUTE_ALIGN(32) = {
ASSET_shared_rotating_and_tilting_platform_geometry_display_list_copy_1
};

Uint8 HiddenBaseConsumerGinjaMeshSet1Entry1DisplayList[64] ATTRIBUTE_ALIGN(32) = {
ASSET_shared_rotating_and_tilting_platform_geometry_display_list_copy_2
};

GJS_MESHSET shared_tilting_platform_mesh_sets_1[2] = {
#include "assets/stg48D/rotating_platform_mesh_sets_1.inc"
    { rotating_platform_mesh_sets_1_fields_0(hidden_base_2p_stage_prop_texture_and_parts_materials_01, HiddenBaseConsumerGinjaMeshSet1Entry0DisplayList) },
    { rotating_platform_mesh_sets_1_fields_1(hidden_base_2p_stage_prop_texture_and_parts_materials_02, HiddenBaseConsumerGinjaMeshSet1Entry1DisplayList) },
};

GJS_MODEL hidden_base_2p_environment_mapped_prop_model = {
#include "assets/stg48D/hidden_base_2p_runtime_consumer_records_57a20_57c84_model.inc"
    hidden_base_2p_runtime_consumer_records_57a20_57c84_model_fields_0(hidden_base_2p_environment_mapped_prop_vertex_arrays, NULL, shared_tilting_platform_mesh_sets_1, NULL)
};

NJS_MATERIAL shared_tilting_platform_ninja_materials[1] = {
ASSET_shared_rotating_and_tilting_platform_geometry_ninja_materials
};

Sint16 shared_tilting_platform_indices[22] = {
ASSET_shared_rotating_and_tilting_platform_geometry_indices
};

NJS_MESHSET_GC24 shared_tilting_platform_mesh_sets_2[1] = {
#include "assets/stg48D/rotating_platform_mesh_sets_2.inc"
    { rotating_platform_mesh_sets_2_fields_0(shared_tilting_platform_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 shared_tilting_platform_points[8] = {
ASSET_shared_rotating_and_tilting_platform_geometry_points
};

NJS_VECTOR shared_tilting_platform_vectors[8] = {
ASSET_shared_rotating_and_tilting_platform_geometry_vectors
};

NJS_MODEL shared_tilting_platform_ninja_models = {
#include "assets/stg48D/rotating_platform_ninja_models.inc"
    rotating_platform_ninja_models_fields_0(shared_tilting_platform_points, shared_tilting_platform_vectors, (NJS_MESHSET*)&shared_tilting_platform_mesh_sets_2, shared_tilting_platform_ninja_materials)
};

NJS_OBJECT hidden_base_2p_environment_mapped_prop_object = {
#include "assets/stg48D/hidden_base_2p_runtime_consumer_records_57a20_57c84_object.inc"
    hidden_base_2p_runtime_consumer_records_57a20_57c84_object_fields_0(&shared_tilting_platform_ninja_models, NULL, NULL)
};

NJS_TEXLIST* hidden_base_2p_environment_mapped_prop_texture_list_table[2] = { &hidden_base_2p_stage_prop_texture_and_parts_texture_list, NULL };

typedef char NJS_MODELSize[(sizeof(NJS_MODEL) == 40) ? 1 : -1];

typedef char NJS_TEXLISTSize[(sizeof(NJS_TEXLIST) == 8) ? 1 : -1];

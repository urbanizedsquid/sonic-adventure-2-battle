#include "assets/stg57D/interaction_model_resources.inc"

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
#include "samt/sonic/task.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

#include <OBJECT/chunk_geometry.h>
extern GJS_ARRAY shared_vertex_models_vertex_arrays_bank[4];
extern GJS_MATERIAL shared_vertex_models_ginja_materials_bank_1[10];
extern GJS_MATERIAL shared_vertex_models_ginja_materials_bank_2[1];
extern GJS_MATERIAL shared_vertex_models_ginja_materials_bank_3[1];
extern GJS_MATERIAL shared_vertex_models_ginja_materials_bank_4[2];
extern GJS_MATERIAL shared_vertex_models_ginja_materials_bank_5[1];
extern Uint8 metal_harbor_2p_interaction_model_byte_stream_01[224];
extern Uint8 metal_harbor_2p_interaction_model_byte_stream_02[448];
extern Uint8 metal_harbor_2p_interaction_model_byte_stream_03[160];
extern Uint8 metal_harbor_2p_interaction_model_byte_stream_04[320];
extern Uint8 metal_harbor_2p_interaction_model_byte_stream_05[96];
extern GJS_MESHSET metal_harbor_2p_interaction_model_mesh_sets[5];
extern GJS_MODEL InteractionGCModel;
extern NJS_MATERIAL metal_harbor_2p_interaction_model_ninja_materials[1];
extern Sint16 metal_harbor_2p_interaction_model_model_mesh_sets_polygon_indices[136];
extern NJS_MESHSET_GC24 metal_harbor_2p_interaction_model_model_mesh_sets[1];
extern NJS_POINT3 metal_harbor_2p_interaction_model_points[56];
extern NJS_VECTOR metal_harbor_2p_interaction_model_vectors[56];
extern NJS_MODEL metal_harbor_2p_interaction_model_model;
#include <common/stage_interaction.h>

Uint8 metal_harbor_2p_interaction_model_byte_stream_01[224] __attribute__((aligned(32))) = {
ASSET_metal_harbor_2p_interaction_model_byte_stream_01
};

Uint8 metal_harbor_2p_interaction_model_byte_stream_02[448] __attribute__((aligned(32))) = {
ASSET_metal_harbor_2p_interaction_model_byte_stream_02
};

Uint8 metal_harbor_2p_interaction_model_byte_stream_03[160] __attribute__((aligned(32))) = {
ASSET_metal_harbor_2p_interaction_model_byte_stream_03
};

Uint8 metal_harbor_2p_interaction_model_byte_stream_04[320] __attribute__((aligned(32))) = {
ASSET_metal_harbor_2p_interaction_model_byte_stream_04
};

Uint8 metal_harbor_2p_interaction_model_byte_stream_05[96] __attribute__((aligned(32))) = {
ASSET_metal_harbor_2p_interaction_model_byte_stream_05
};

GJS_MESHSET metal_harbor_2p_interaction_model_mesh_sets[5] = {
#include "assets/stg57D/metal_harbor_2p_interaction_model_mesh_sets.inc"
    { metal_harbor_2p_interaction_model_mesh_sets_fields_0(shared_vertex_models_ginja_materials_bank_1, metal_harbor_2p_interaction_model_byte_stream_01) },
    { metal_harbor_2p_interaction_model_mesh_sets_fields_1(shared_vertex_models_ginja_materials_bank_2, metal_harbor_2p_interaction_model_byte_stream_02) },
    { metal_harbor_2p_interaction_model_mesh_sets_fields_2(shared_vertex_models_ginja_materials_bank_3, metal_harbor_2p_interaction_model_byte_stream_03) },
    { metal_harbor_2p_interaction_model_mesh_sets_fields_3(shared_vertex_models_ginja_materials_bank_4, metal_harbor_2p_interaction_model_byte_stream_04) },
    { metal_harbor_2p_interaction_model_mesh_sets_fields_4(shared_vertex_models_ginja_materials_bank_5, metal_harbor_2p_interaction_model_byte_stream_05) },
};

GJS_MODEL InteractionGCModel = {
#include "assets/stg57D/InteractionGCModel.inc"
    InteractionGCModel_fields_0(shared_vertex_models_vertex_arrays_bank, NULL, metal_harbor_2p_interaction_model_mesh_sets, NULL)
};

NJS_MATERIAL metal_harbor_2p_interaction_model_ninja_materials[1] = {
ASSET_metal_harbor_2p_interaction_model_ninja_materials
};

Sint16 metal_harbor_2p_interaction_model_model_mesh_sets_polygon_indices[136] = {
ASSET_metal_harbor_2p_interaction_model_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 metal_harbor_2p_interaction_model_model_mesh_sets[1] = {
#include "assets/stg57D/metal_harbor_2p_interaction_model_model_mesh_sets.inc"
    { metal_harbor_2p_interaction_model_model_mesh_sets_fields_0(metal_harbor_2p_interaction_model_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 metal_harbor_2p_interaction_model_points[56] = {
ASSET_metal_harbor_2p_interaction_model_points
};

NJS_VECTOR metal_harbor_2p_interaction_model_vectors[56] = {
ASSET_metal_harbor_2p_interaction_model_vectors
};

NJS_MODEL metal_harbor_2p_interaction_model_model = {
#include "assets/stg57D/metal_harbor_2p_interaction_model_model.inc"
    metal_harbor_2p_interaction_model_model_fields_0(metal_harbor_2p_interaction_model_points, metal_harbor_2p_interaction_model_vectors, (NJS_MESHSET*)&metal_harbor_2p_interaction_model_model_mesh_sets, metal_harbor_2p_interaction_model_ninja_materials)
};

NJS_OBJECT InteractionGCObjectTemplate = {
#include "assets/stg57D/InteractionGCObjectTemplate.inc"
    InteractionGCObjectTemplate_fields_0(&metal_harbor_2p_interaction_model_model, NULL, NULL)
};

task *InteractionGCTaskSlots[8] = {NULL};

extern NJS_TEXLIST InteractionGCTextures;

NJS_TEXLIST *metal_harbor_2p_interaction_model_texture_list_table[2] = {
#include "assets/stg57D/metal_harbor_2p_interaction_model_texture_list_table.inc"
    metal_harbor_2p_interaction_model_texture_list_table_fields_0(&InteractionGCTextures),
};

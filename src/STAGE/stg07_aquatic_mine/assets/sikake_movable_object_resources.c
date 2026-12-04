#include "assets/stg07D/sikake_movable_object_resources.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/sonic/c_colli/ccl_info.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[51];
    Uint32 end;
} CnkNormalStream51;
size_assert(CnkNormalStream51, 1236);

char aquatic_mine_sikake_25_64_label_2[13] __attribute__((aligned(4))) = "sikake_25_64";

NJS_TEXNAME aquatic_mine_sikake_movable_object_resources_texture_names[1] = {
#include "assets/stg07D/aquatic_mine_sikake_movable_object_resources_texture_names.inc"
    { aquatic_mine_sikake_movable_object_resources_texture_names_fields_0(aquatic_mine_sikake_25_64_label_2) },
};

NJS_TEXLIST MovableObjectTextures = {
#include "assets/stg07D/MovableObjectTextures.inc"
    MovableObjectTextures_fields_0(aquatic_mine_sikake_movable_object_resources_texture_names)
};

Sint16 aquatic_mine_sikake_movable_object_resources_signed_halfwords[539] = {
ASSET_aquatic_mine_sikake_movable_object_resources_signed_halfwords
};

CnkNormalStream51 aquatic_mine_sikake_movable_object_resources_vertex_commands = {
ASSET_aquatic_mine_sikake_movable_object_resources_vertex_commands
};

NJS_CNK_MODEL MovableObjectModel = {
#include "assets/stg07D/MovableObjectModel.inc"
    MovableObjectModel_fields_0((Sint32*)&aquatic_mine_sikake_movable_object_resources_vertex_commands, aquatic_mine_sikake_movable_object_resources_signed_halfwords)
};

NJS_POINT3 aquatic_mine_sikake_movable_object_resources_geometry_model_vertex_arrays_1_components[51] = {
ASSET_aquatic_mine_sikake_movable_object_resources_geometry_model_vertex_arrays_1_components
};

NJS_VECTOR aquatic_mine_sikake_movable_object_resources_geometry_model_vertex_arrays_2_components[51] = {
ASSET_aquatic_mine_sikake_movable_object_resources_geometry_model_vertex_arrays_2_components
};

NJS_TEX aquatic_mine_sikake_movable_object_resources_geometry_model_vertex_arrays_3_components[161] = {
ASSET_aquatic_mine_sikake_movable_object_resources_geometry_model_vertex_arrays_3_components
};

GJS_ARRAY aquatic_mine_sikake_movable_object_resources_geometry_model_vertex_arrays[4] = {
#include "assets/stg07D/aquatic_mine_sikake/movable_object_resources_geometry_model_vertex_arrays.inc"
    movable_object_resources_geometry_model_vertex_arrays_fields_0(aquatic_mine_sikake_movable_object_resources_geometry_model_vertex_arrays_1_components, aquatic_mine_sikake_movable_object_resources_geometry_model_vertex_arrays_2_components, aquatic_mine_sikake_movable_object_resources_geometry_model_vertex_arrays_3_components),
};

GJS_MATERIAL aquatic_mine_sikake_movable_object_resources_geometry_meshes_1_materials[10] = {
ASSET_aquatic_mine_sikake_movable_object_resources_geometry_meshes_1_materials
};

Uint8 aquatic_mine_sikake_movable_object_resources_geometry_meshes_1_display_list[608] __attribute__((aligned(32))) = {
ASSET_aquatic_mine_sikake_movable_object_resources_geometry_meshes_1_display_list
};

GJS_MESHSET aquatic_mine_sikake_movable_object_resources_geometry_meshes[1] = {
#include "assets/stg07D/aquatic/mine_sikake_movable_object_resources_geometry_meshes.inc"
    { mine_sikake_movable_object_resources_geometry_meshes_fields_0(aquatic_mine_sikake_movable_object_resources_geometry_meshes_1_materials, aquatic_mine_sikake_movable_object_resources_geometry_meshes_1_display_list) },
};

GJS_MODEL aquatic_mine_sikake_movable_object_resources_geometry_model = {
#include "assets/stg07D/aquatic_mine_sikake_movable_object_resources_geometry_model.inc"
    aquatic_mine_sikake_movable_object_resources_geometry_model_fields_0(aquatic_mine_sikake_movable_object_resources_geometry_model_vertex_arrays, NULL, aquatic_mine_sikake_movable_object_resources_geometry_meshes, NULL)
};

NJS_TEXLIST *aquatic_mine_sikake_movable_object_resources_texture_lists[2] = {
#include "assets/stg07D/aquatic_mine_sikake_movable_object_resources_texture_lists.inc"
    aquatic_mine_sikake_movable_object_resources_texture_lists_fields_0(&MovableObjectTextures),
};

CCL_INFO MovableObjectCollisions[3] = {
ASSET_MovableObjectCollisions
};

CCL_INFO MovableObjectStaticCollision[1] = {
ASSET_MovableObjectStaticCollision
};

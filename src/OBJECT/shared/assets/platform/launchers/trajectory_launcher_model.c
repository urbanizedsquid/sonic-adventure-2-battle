#include "assets/stg11D/trajectory_launcher_model.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"

/* Ninja scene models, vertex commands, and their typed resources. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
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
extern CnkNormalStream31 shared_trajectory_launcher_scene_child6_vertex_commands;
extern NJS_CNK_MODEL shared_trajectory_launcher_scene_child6_model;
extern NJS_CNK_OBJECT shared_trajectory_launcher_scene_child6_object;
extern Sint16 shared_trajectory_launcher_scene_child5_polygon_list[318];
extern CnkNormalStream31 shared_trajectory_launcher_scene_child5_vertex_commands;
extern NJS_CNK_MODEL shared_trajectory_launcher_scene_child5_model;
extern NJS_CNK_OBJECT shared_trajectory_launcher_scene_child5_object;
extern Sint16 shared_trajectory_launcher_scene_child4_polygon_list[312];
extern CnkNormalStream31 shared_trajectory_launcher_scene_child4_vertex_commands;
extern NJS_CNK_MODEL shared_trajectory_launcher_scene_child4_model;
extern NJS_CNK_OBJECT shared_trajectory_launcher_scene_child4_object;
extern Sint16 shared_trajectory_launcher_scene_child3_polygon_list[314];
extern CnkNormalStream31 shared_trajectory_launcher_scene_child3_vertex_commands;
extern NJS_CNK_MODEL shared_trajectory_launcher_scene_child3_model;
extern NJS_CNK_OBJECT shared_trajectory_launcher_scene_child3_object;
extern NJS_CNK_OBJECT shared_trajectory_launcher_scene_child2_child1_child1_object;
extern Sint16 shared_trajectory_launcher_scene_child2_child1_polygon_list[216];
extern CnkNormalStream26 shared_trajectory_launcher_scene_child2_child1_vertex_commands;
extern NJS_CNK_MODEL shared_trajectory_launcher_scene_child2_child1_model;
extern NJS_CNK_OBJECT shared_trajectory_launcher_scene_child2_child1_object;
extern Sint16 shared_trajectory_launcher_scene_child2_polygon_list[80];
extern CnkNormalStream8 shared_trajectory_launcher_scene_child2_vertex_commands;
extern NJS_CNK_MODEL shared_trajectory_launcher_scene_child2_model;
extern NJS_CNK_OBJECT shared_trajectory_launcher_scene_child2_object;
extern Sint16 shared_trajectory_launcher_scene_child1_polygon_list[204];
extern CnkNormalStream17 shared_trajectory_launcher_scene_child1_vertex_commands;
extern NJS_CNK_MODEL shared_trajectory_launcher_scene_child1_model;
extern NJS_CNK_OBJECT shared_trajectory_launcher_scene_child1_object;
extern Sint16 shared_trajectory_launcher_scene_root_polygon_list[364];
extern CnkNormalStream33 shared_trajectory_launcher_scene_root_vertex_commands;
extern NJS_CNK_MODEL shared_trajectory_launcher_scene_root_model;
extern Sint16 shared_sikake_01_texture_mesh_signed_halfwords[326];

CnkNormalStream31 shared_trajectory_launcher_scene_child6_vertex_commands = {
ASSET_shared_trajectory_launcher_model_vertex_commands_copy_1
};

NJS_CNK_MODEL shared_trajectory_launcher_scene_child6_model = {
#include "assets/stg11D/shared_trajectory_launcher_model_chunk_models_copy_1.inc"
    shared_trajectory_launcher_model_chunk_models_copy_1_fields_0((Sint32*)&shared_trajectory_launcher_scene_child6_vertex_commands, shared_sikake_01_texture_mesh_signed_halfwords)
};

NJS_CNK_OBJECT shared_trajectory_launcher_scene_child6_object = {
#include "assets/stg11D/shared_trajectory_launcher_model_chunk_objects_copy_1.inc"
    shared_trajectory_launcher_model_chunk_objects_copy_1_fields_0(&shared_trajectory_launcher_scene_child6_model, NULL, NULL)
};

Sint16 shared_trajectory_launcher_scene_child5_polygon_list[318] = {
ASSET_shared_trajectory_launcher_model_polygon_list_copy_1
};

CnkNormalStream31 shared_trajectory_launcher_scene_child5_vertex_commands = {
ASSET_shared_trajectory_launcher_model_vertex_commands_copy_2
};

NJS_CNK_MODEL shared_trajectory_launcher_scene_child5_model = {
#include "assets/stg11D/shared_trajectory_launcher_model_chunk_models_copy_2.inc"
    shared_trajectory_launcher_model_chunk_models_copy_2_fields_0((Sint32*)&shared_trajectory_launcher_scene_child5_vertex_commands, shared_trajectory_launcher_scene_child5_polygon_list)
};

NJS_CNK_OBJECT shared_trajectory_launcher_scene_child5_object = {
#include "assets/stg11D/shared_trajectory_launcher_model_chunk_objects_copy_2.inc"
    shared_trajectory_launcher_model_chunk_objects_copy_2_fields_0(&shared_trajectory_launcher_scene_child5_model, NULL, &shared_trajectory_launcher_scene_child6_object)
};

Sint16 shared_trajectory_launcher_scene_child4_polygon_list[312] = {
ASSET_shared_trajectory_launcher_model_polygon_list_copy_2
};

CnkNormalStream31 shared_trajectory_launcher_scene_child4_vertex_commands = {
ASSET_shared_trajectory_launcher_model_vertex_commands_copy_3
};

NJS_CNK_MODEL shared_trajectory_launcher_scene_child4_model = {
#include "assets/stg11D/shared_trajectory_launcher_model_chunk_models_copy_3.inc"
    shared_trajectory_launcher_model_chunk_models_copy_3_fields_0((Sint32*)&shared_trajectory_launcher_scene_child4_vertex_commands, shared_trajectory_launcher_scene_child4_polygon_list)
};

NJS_CNK_OBJECT shared_trajectory_launcher_scene_child4_object = {
#include "assets/stg11D/shared_trajectory_launcher_model_chunk_objects_copy_3.inc"
    shared_trajectory_launcher_model_chunk_objects_copy_3_fields_0(&shared_trajectory_launcher_scene_child4_model, NULL, &shared_trajectory_launcher_scene_child5_object)
};

Sint16 shared_trajectory_launcher_scene_child3_polygon_list[314] = {
ASSET_shared_trajectory_launcher_model_polygon_list_copy_3
};

CnkNormalStream31 shared_trajectory_launcher_scene_child3_vertex_commands = {
ASSET_shared_trajectory_launcher_model_vertex_commands_copy_4
};

NJS_CNK_MODEL shared_trajectory_launcher_scene_child3_model = {
#include "assets/stg11D/shared_trajectory_launcher_model_chunk_models_copy_4.inc"
    shared_trajectory_launcher_model_chunk_models_copy_4_fields_0((Sint32*)&shared_trajectory_launcher_scene_child3_vertex_commands, shared_trajectory_launcher_scene_child3_polygon_list)
};

NJS_CNK_OBJECT shared_trajectory_launcher_scene_child3_object = {
#include "assets/stg11D/shared_trajectory_launcher_model_chunk_objects_copy_4.inc"
    shared_trajectory_launcher_model_chunk_objects_copy_4_fields_0(&shared_trajectory_launcher_scene_child3_model, NULL, &shared_trajectory_launcher_scene_child4_object)
};

NJS_CNK_OBJECT shared_trajectory_launcher_scene_child2_child1_child1_object = {
ASSET_shared_trajectory_launcher_model_chunk_objects_copy_5
};

Sint16 shared_trajectory_launcher_scene_child2_child1_polygon_list[216] = {
ASSET_shared_trajectory_launcher_model_polygon_list_copy_4
};

CnkNormalStream26 shared_trajectory_launcher_scene_child2_child1_vertex_commands = {
ASSET_shared_trajectory_launcher_model_vertex_commands_copy_5
};

NJS_CNK_MODEL shared_trajectory_launcher_scene_child2_child1_model = {
#include "assets/stg11D/shared_trajectory_launcher_model_chunk_models_copy_5.inc"
    shared_trajectory_launcher_model_chunk_models_copy_5_fields_0((Sint32*)&shared_trajectory_launcher_scene_child2_child1_vertex_commands, shared_trajectory_launcher_scene_child2_child1_polygon_list)
};

NJS_CNK_OBJECT shared_trajectory_launcher_scene_child2_child1_object = {
#include "assets/stg11D/shared_trajectory_launcher_model_chunk_objects_copy_6.inc"
    shared_trajectory_launcher_model_chunk_objects_copy_6_fields_0(&shared_trajectory_launcher_scene_child2_child1_model, &shared_trajectory_launcher_scene_child2_child1_child1_object, NULL)
};

Sint16 shared_trajectory_launcher_scene_child2_polygon_list[80] = {
ASSET_shared_trajectory_launcher_model_polygon_list_copy_5
};

CnkNormalStream8 shared_trajectory_launcher_scene_child2_vertex_commands = {
ASSET_shared_trajectory_launcher_model_vertex_commands_copy_6
};

NJS_CNK_MODEL shared_trajectory_launcher_scene_child2_model = {
#include "assets/stg11D/shared_trajectory_launcher_model_chunk_models_copy_6.inc"
    shared_trajectory_launcher_model_chunk_models_copy_6_fields_0((Sint32*)&shared_trajectory_launcher_scene_child2_vertex_commands, shared_trajectory_launcher_scene_child2_polygon_list)
};

NJS_CNK_OBJECT shared_trajectory_launcher_scene_child2_object = {
#include "assets/stg11D/shared_trajectory_launcher_model_chunk_objects_copy_7.inc"
    shared_trajectory_launcher_model_chunk_objects_copy_7_fields_0(&shared_trajectory_launcher_scene_child2_model, &shared_trajectory_launcher_scene_child2_child1_object, &shared_trajectory_launcher_scene_child3_object)
};

Sint16 shared_trajectory_launcher_scene_child1_polygon_list[204] = {
ASSET_shared_trajectory_launcher_model_polygon_list_copy_6
};

CnkNormalStream17 shared_trajectory_launcher_scene_child1_vertex_commands = {
ASSET_shared_trajectory_launcher_model_vertex_commands_copy_7
};

NJS_CNK_MODEL shared_trajectory_launcher_scene_child1_model = {
#include "assets/stg11D/shared_trajectory_launcher_model_chunk_models_copy_7.inc"
    shared_trajectory_launcher_model_chunk_models_copy_7_fields_0((Sint32*)&shared_trajectory_launcher_scene_child1_vertex_commands, shared_trajectory_launcher_scene_child1_polygon_list)
};

NJS_CNK_OBJECT shared_trajectory_launcher_scene_child1_object = {
#include "assets/stg11D/shared_trajectory_launcher_model_chunk_objects_copy_8.inc"
    shared_trajectory_launcher_model_chunk_objects_copy_8_fields_0(&shared_trajectory_launcher_scene_child1_model, NULL, &shared_trajectory_launcher_scene_child2_object)
};

Sint16 shared_trajectory_launcher_scene_root_polygon_list[364] = {
ASSET_shared_trajectory_launcher_model_polygon_list_copy_7
};

CnkNormalStream33 shared_trajectory_launcher_scene_root_vertex_commands = {
ASSET_shared_trajectory_launcher_model_vertex_commands_copy_8
};

NJS_CNK_MODEL shared_trajectory_launcher_scene_root_model = {
#include "assets/stg11D/shared_trajectory_launcher_model_chunk_models_copy_8.inc"
    shared_trajectory_launcher_model_chunk_models_copy_8_fields_0((Sint32*)&shared_trajectory_launcher_scene_root_vertex_commands, shared_trajectory_launcher_scene_root_polygon_list)
};
#undef CNK_COLOR32

#include "OBJECT/chunk_geometry.h"

size_assert(NJS_CNK_OBJECT, 56);

extern NJS_CNK_MODEL shared_trajectory_launcher_scene_root_model;
extern NJS_CNK_OBJECT shared_trajectory_launcher_scene_child1_object;

NJS_CNK_OBJECT family_chunk_object = {
#include "assets/stg11D/family_chunk_object.inc"
    family_chunk_object_fields_0(&shared_trajectory_launcher_scene_root_model, &shared_trajectory_launcher_scene_child1_object, NULL)
};

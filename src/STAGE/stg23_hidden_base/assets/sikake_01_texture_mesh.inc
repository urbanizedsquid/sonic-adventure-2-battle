/* Keep the Stage23 bindings for the shared provider. */
#define shared_sikake_01_texture_mesh_signed_halfwords hidden_base_f004_launcher_root_chunk_object_1_model_polygon_commands
#include "src/STAGE/shared/assets/scene/texture_banks/sikake_01_texture_mesh.inc"

#include "assets/stg23D/f004_launcher_root.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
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
extern CnkNormalStream31 hidden_base_f004_launcher_root_vertex_list_1;
extern NJS_CNK_MODEL hidden_base_launcher_root_chunk_object_1_model;
extern NJS_CNK_OBJECT hidden_base_launcher_root_chunk_object_1;
extern Sint16 hidden_base_launcher_root_chunk_object_2_model_polygon_list[317];
extern CnkNormalStream31 hidden_base_f004_launcher_root_vertex_list_2;
extern NJS_CNK_MODEL hidden_base_launcher_root_chunk_object_2_model;
extern NJS_CNK_OBJECT hidden_base_launcher_root_chunk_object_2;
extern Sint16 hidden_base_launcher_root_chunk_object_3_model_polygon_list[311];
extern CnkNormalStream31 hidden_base_f004_launcher_root_vertex_list_3;
extern NJS_CNK_MODEL hidden_base_launcher_root_chunk_object_3_model;
extern NJS_CNK_OBJECT hidden_base_launcher_root_chunk_object_3;
extern Sint16 hidden_base_launcher_root_chunk_object_4_model_polygon_list[313];
extern CnkNormalStream31 hidden_base_f004_launcher_root_vertex_list_4;
extern NJS_CNK_MODEL hidden_base_launcher_root_chunk_object_4_model;
extern NJS_CNK_OBJECT hidden_base_launcher_root_chunk_object_4;
extern NJS_CNK_OBJECT hidden_base_launcher_root_chunk_object_5;
extern Sint16 hidden_base_launcher_root_chunk_object_6_model_polygon_list[215];
extern CnkNormalStream26 hidden_base_f004_launcher_root_vertex_list_5;
extern NJS_CNK_MODEL hidden_base_launcher_root_chunk_object_6_model;
extern NJS_CNK_OBJECT hidden_base_launcher_root_chunk_object_6;
extern Sint16 hidden_base_launcher_root_chunk_object_7_model_polygon_list[79];
extern CnkNormalStream8 hidden_base_f004_launcher_root_vertex_list_6;
extern NJS_CNK_MODEL hidden_base_launcher_root_chunk_object_7_model;
extern NJS_CNK_OBJECT hidden_base_launcher_root_chunk_object_7;
extern Sint16 hidden_base_launcher_root_chunk_object_8_model_polygon_list[203];
extern CnkNormalStream17 hidden_base_f004_launcher_root_vertex_list_7;
extern NJS_CNK_MODEL hidden_base_launcher_root_chunk_object_8_model;
extern NJS_CNK_OBJECT hidden_base_launcher_root_chunk_object_8;
extern Sint16 hidden_base_launcher_root_chunk_model_8_polygon_list[363];
extern CnkNormalStream33 hidden_base_f004_launcher_root_vertex_list_8;
extern NJS_CNK_MODEL hidden_base_launcher_root_chunk_model_8;
extern Sint16 hidden_base_f004_launcher_root_chunk_object_1_model_polygon_commands[326];

CnkNormalStream31 hidden_base_f004_launcher_root_vertex_list_1 = {
ASSET_hidden_base_f004_launcher_root_vertex_list_1
};

NJS_CNK_MODEL hidden_base_launcher_root_chunk_object_1_model = {
#include "assets/stg23D/hidden_base_f004_launcher_root_chunk_object_1_model.inc"
    hidden_base_f004_launcher_root_chunk_object_1_model_fields_0((Sint32*)&hidden_base_f004_launcher_root_vertex_list_1, hidden_base_f004_launcher_root_chunk_object_1_model_polygon_commands)
};

NJS_CNK_OBJECT hidden_base_launcher_root_chunk_object_1 = {
#include "assets/stg23D/hidden_base_f004_launcher_root_chunk_object_1.inc"
    hidden_base_f004_launcher_root_chunk_object_1_fields_0(&hidden_base_launcher_root_chunk_object_1_model, NULL, NULL)
};

Sint16 hidden_base_launcher_root_chunk_object_2_model_polygon_list[317] = {
ASSET_hidden_base_launcher_root_chunk_object_2_model_polygon_list
};

CnkNormalStream31 hidden_base_f004_launcher_root_vertex_list_2 = {
ASSET_hidden_base_f004_launcher_root_vertex_list_2
};

NJS_CNK_MODEL hidden_base_launcher_root_chunk_object_2_model = {
#include "assets/stg23D/hidden_base_f004_launcher_root_chunk_object_2_model.inc"
    hidden_base_f004_launcher_root_chunk_object_2_model_fields_0((Sint32*)&hidden_base_f004_launcher_root_vertex_list_2, hidden_base_launcher_root_chunk_object_2_model_polygon_list)
};

NJS_CNK_OBJECT hidden_base_launcher_root_chunk_object_2 = {
#include "assets/stg23D/hidden_base_f004_launcher_root_chunk_object_2.inc"
    hidden_base_f004_launcher_root_chunk_object_2_fields_0(&hidden_base_launcher_root_chunk_object_2_model, NULL, &hidden_base_launcher_root_chunk_object_1)
};

Sint16 hidden_base_launcher_root_chunk_object_3_model_polygon_list[311] = {
ASSET_hidden_base_launcher_root_chunk_object_3_model_polygon_list
};

CnkNormalStream31 hidden_base_f004_launcher_root_vertex_list_3 = {
ASSET_hidden_base_f004_launcher_root_vertex_list_3
};

NJS_CNK_MODEL hidden_base_launcher_root_chunk_object_3_model = {
#include "assets/stg23D/hidden_base_f004_launcher_root_chunk_object_3_model.inc"
    hidden_base_f004_launcher_root_chunk_object_3_model_fields_0((Sint32*)&hidden_base_f004_launcher_root_vertex_list_3, hidden_base_launcher_root_chunk_object_3_model_polygon_list)
};

NJS_CNK_OBJECT hidden_base_launcher_root_chunk_object_3 = {
#include "assets/stg23D/hidden_base_f004_launcher_root_chunk_object_3.inc"
    hidden_base_f004_launcher_root_chunk_object_3_fields_0(&hidden_base_launcher_root_chunk_object_3_model, NULL, &hidden_base_launcher_root_chunk_object_2)
};

Sint16 hidden_base_launcher_root_chunk_object_4_model_polygon_list[313] = {
ASSET_hidden_base_launcher_root_chunk_object_4_model_polygon_list
};

CnkNormalStream31 hidden_base_f004_launcher_root_vertex_list_4 = {
ASSET_hidden_base_f004_launcher_root_vertex_list_4
};

NJS_CNK_MODEL hidden_base_launcher_root_chunk_object_4_model = {
#include "assets/stg23D/hidden_base_f004_launcher_root_chunk_object_4_model.inc"
    hidden_base_f004_launcher_root_chunk_object_4_model_fields_0((Sint32*)&hidden_base_f004_launcher_root_vertex_list_4, hidden_base_launcher_root_chunk_object_4_model_polygon_list)
};

NJS_CNK_OBJECT hidden_base_launcher_root_chunk_object_4 = {
#include "assets/stg23D/hidden_base_f004_launcher_root_chunk_object_4.inc"
    hidden_base_f004_launcher_root_chunk_object_4_fields_0(&hidden_base_launcher_root_chunk_object_4_model, NULL, &hidden_base_launcher_root_chunk_object_3)
};

NJS_CNK_OBJECT hidden_base_launcher_root_chunk_object_5 = {
ASSET_hidden_base_launcher_root_chunk_object_5
};

Sint16 hidden_base_launcher_root_chunk_object_6_model_polygon_list[215] = {
ASSET_hidden_base_launcher_root_chunk_object_6_model_polygon_list
};

CnkNormalStream26 hidden_base_f004_launcher_root_vertex_list_5 = {
ASSET_hidden_base_f004_launcher_root_vertex_list_5
};

NJS_CNK_MODEL hidden_base_launcher_root_chunk_object_6_model = {
#include "assets/stg23D/hidden_base_f004_launcher_root_chunk_object_6_model.inc"
    hidden_base_f004_launcher_root_chunk_object_6_model_fields_0((Sint32*)&hidden_base_f004_launcher_root_vertex_list_5, hidden_base_launcher_root_chunk_object_6_model_polygon_list)
};

NJS_CNK_OBJECT hidden_base_launcher_root_chunk_object_6 = {
#include "assets/stg23D/hidden_base_f004_launcher_root_chunk_object_6.inc"
    hidden_base_f004_launcher_root_chunk_object_6_fields_0(&hidden_base_launcher_root_chunk_object_6_model, &hidden_base_launcher_root_chunk_object_5, NULL)
};

Sint16 hidden_base_launcher_root_chunk_object_7_model_polygon_list[79] = {
ASSET_hidden_base_launcher_root_chunk_object_7_model_polygon_list
};

CnkNormalStream8 hidden_base_f004_launcher_root_vertex_list_6 = {
ASSET_hidden_base_f004_launcher_root_vertex_list_6
};

NJS_CNK_MODEL hidden_base_launcher_root_chunk_object_7_model = {
#include "assets/stg23D/hidden_base_f004_launcher_root_chunk_object_7_model.inc"
    hidden_base_f004_launcher_root_chunk_object_7_model_fields_0((Sint32*)&hidden_base_f004_launcher_root_vertex_list_6, hidden_base_launcher_root_chunk_object_7_model_polygon_list)
};

NJS_CNK_OBJECT hidden_base_launcher_root_chunk_object_7 = {
#include "assets/stg23D/hidden_base_f004_launcher_root_chunk_object_7.inc"
    hidden_base_f004_launcher_root_chunk_object_7_fields_0(&hidden_base_launcher_root_chunk_object_7_model, &hidden_base_launcher_root_chunk_object_6, &hidden_base_launcher_root_chunk_object_4)
};

Sint16 hidden_base_launcher_root_chunk_object_8_model_polygon_list[203] = {
ASSET_hidden_base_launcher_root_chunk_object_8_model_polygon_list
};

CnkNormalStream17 hidden_base_f004_launcher_root_vertex_list_7 = {
ASSET_hidden_base_f004_launcher_root_vertex_list_7
};

NJS_CNK_MODEL hidden_base_launcher_root_chunk_object_8_model = {
#include "assets/stg23D/hidden_base_f004_launcher_root_chunk_object_8_model.inc"
    hidden_base_f004_launcher_root_chunk_object_8_model_fields_0((Sint32*)&hidden_base_f004_launcher_root_vertex_list_7, hidden_base_launcher_root_chunk_object_8_model_polygon_list)
};

NJS_CNK_OBJECT hidden_base_launcher_root_chunk_object_8 = {
#include "assets/stg23D/hidden_base_f004_launcher_root_chunk_object_8.inc"
    hidden_base_f004_launcher_root_chunk_object_8_fields_0(&hidden_base_launcher_root_chunk_object_8_model, NULL, &hidden_base_launcher_root_chunk_object_7)
};

Sint16 hidden_base_launcher_root_chunk_model_8_polygon_list[363] = {
ASSET_hidden_base_launcher_root_chunk_model_8_polygon_list
};

CnkNormalStream33 hidden_base_f004_launcher_root_vertex_list_8 = {
ASSET_hidden_base_f004_launcher_root_vertex_list_8
};

NJS_CNK_MODEL hidden_base_launcher_root_chunk_model_8 = {
#include "assets/stg23D/hidden_base_f004_launcher_root_chunk_model_8.inc"
    hidden_base_f004_launcher_root_chunk_model_8_fields_0((Sint32*)&hidden_base_f004_launcher_root_vertex_list_8, hidden_base_launcher_root_chunk_model_8_polygon_list)
};

/* Keep the Stage23 bindings for the shared provider. */

size_assert(NJS_CNK_OBJECT, 56);

extern NJS_CNK_MODEL hidden_base_launcher_root_chunk_model_8;
extern NJS_CNK_OBJECT hidden_base_launcher_root_chunk_object_8;

NJS_CNK_OBJECT family_chunk_object = {
#include "assets/stg23D/family_chunk_object.inc"
    family_chunk_object_fields_0(&hidden_base_launcher_root_chunk_model_8, &hidden_base_launcher_root_chunk_object_8, NULL)
};

#include "assets/stg23D/hidden_base_model_resources_materials.inc"

/* Keep the shared definitions and add Hidden Base data in native order. */
#include "src/OBJECT/shared/assets/scene/models/ginja_models.inc"

extern GJS_MODEL family_01_root_ginja_model;
extern GJS_OBJECT family_01_child_object;
extern char green_forest_sikake_02_128_texture_name[14];
extern char green_forest_sikake_03_64_texture_name[13];

GJS_OBJECT family_object_01 = {
#include "assets/stg23D/family_object_01.inc"
    family_object_01_fields_0(&family_01_root_ginja_model, &family_01_child_object, NULL)
};

NJS_TEXNAME hidden_base_model_resources_texture_names[2] = {
#include "assets/stg23D/hidden_base_model_resources_texture_names.inc"
    { hidden_base_model_resources_texture_names_fields_0(green_forest_sikake_02_128_texture_name) },
    { hidden_base_model_resources_texture_names_fields_1(green_forest_sikake_03_64_texture_name) },
};

NJS_TEXLIST family_texture_list_02 = {
#include "assets/stg23D/family_texture_list_02.inc"
    family_texture_list_02_fields_0(hidden_base_model_resources_texture_names)
};

NJS_MATERIAL hidden_base_model_resources_materials[1] = {
ASSET_hidden_base_model_resources_materials
};

/* Keep the Stage23 bindings for the shared provider. */
#define radical_highway_ring_and_thrust_particles_texture_lists driftAndRocketThrustParticleTextures
#define highway_trajectory_launcher_with_collision_presets_data hidden_base_model_resources_materials
#include "src/OBJECT/shared/assets/platform/launchers/trajectory_launcher_collision_and_motions.inc"

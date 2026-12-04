#include "assets/stg32D/sikake_47_chunk_model.inc"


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
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

#include "OBJECT/chunk_geometry.h"
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[8];
    Uint32 end;
} CnkNormalStream8;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkNormalStream8[(sizeof(CnkNormalStream8) == 204) ? 1 : -1];
extern char meteor_herd_sikake_47_chunk_model_sikake_46_128_texture_name[14];
extern char meteor_herd_sikake_47_chunk_model_sikake_47_128_name[14];
extern NJS_TEXNAME meteor_herd_sikake_47_chunk_model_texture_names[2];
extern NJS_TEXLIST meteor_herd_sikake_47_chunk_model_texture_list;
extern Sint16 meteor_herd_sikake_47_chunk_model_model_polygon_commands[98];
extern CnkNormalStream8 meteor_herd_sikake_47_chunk_model_vertex_commands;
extern NJS_CNK_MODEL meteor_herd_sikake_47_chunk_model_model;

char meteor_herd_sikake_47_chunk_model_sikake_47_128_name[14] __attribute__((aligned(4))) = "sikake_47_128";

NJS_TEXNAME meteor_herd_sikake_47_chunk_model_texture_names[2] = {
#include "assets/stg32D/meteor_herd_sikake_47_chunk_model_texture_names.inc"
    { meteor_herd_sikake_47_chunk_model_texture_names_fields_0(meteor_herd_sikake_47_chunk_model_sikake_46_128_texture_name) },
    { meteor_herd_sikake_47_chunk_model_texture_names_fields_1(meteor_herd_sikake_47_chunk_model_sikake_47_128_name) },
};

NJS_TEXLIST meteor_herd_sikake_47_chunk_model_texture_list = {
#include "assets/stg32D/meteor_herd_sikake_47_chunk_model_texture_list.inc"
    meteor_herd_sikake_47_chunk_model_texture_list_fields_0(meteor_herd_sikake_47_chunk_model_texture_names)
};

Sint16 meteor_herd_sikake_47_chunk_model_model_polygon_commands[98] = {
ASSET_meteor_herd_sikake_47_chunk_model_model_polygon_commands
};

CnkNormalStream8 meteor_herd_sikake_47_chunk_model_vertex_commands = {
ASSET_meteor_herd_sikake_47_chunk_model_vertex_commands
};

NJS_CNK_MODEL meteor_herd_sikake_47_chunk_model_model = {
#include "assets/stg32D/meteor_herd_sikake_47_chunk_model_model.inc"
    meteor_herd_sikake_47_chunk_model_model_fields_0((Sint32*)&meteor_herd_sikake_47_chunk_model_vertex_commands, meteor_herd_sikake_47_chunk_model_model_polygon_commands)
};

#include <common/model_render_info.h>

extern NJS_TEXLIST meteor_herd_sikake_47_chunk_model_texture_list;

NJS_TEXLIST *meteor_herd_sikake_47_chunk_model_texture_list_table[2] = {
#include "assets/stg32D/meteor_herd_sikake_47_chunk_model_texture_list_table.inc"
    meteor_herd_sikake_47_chunk_model_texture_list_table_fields_0(&meteor_herd_sikake_47_chunk_model_texture_list),
};
ModelRenderInfo meteor_herd_sikake_47_chunk_model_render_info = {
#include "assets/stg32D/meteor_herd_sikake_47_chunk_model_render_info.inc"
    meteor_herd_sikake_47_chunk_model_render_info_fields_0(&meteor_herd_sikake_47_chunk_model_texture_list, NULL)
};

#include "assets/stg32D/sikake_47_chunk_model_collision.inc"

/* Original CCL_Init consumers supply these exact table pointers/counts.
 * The original callee allocates and copies count*48 bytes. Every descriptor
 * member is preserved through the SDK CCL_INFO declaration. */
#include "sa2b_types.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include <stddef.h>

CCL_INFO meteor_herd_radial_collision_collision_shapes[1] = {
ASSET_meteor_herd_radial_collision_collision_shapes
};

#include "samt/core.h"

#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"

#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkNormalStream8[(sizeof(CnkNormalStream8) == 204) ? 1 : -1];
extern char meteor_herd_radial_collision_sikake_18_128_name[14];
extern char meteor_herd_radial_collision_sikake_19_128_name[14];
extern NJS_TEXNAME meteor_herd_radial_collision_texture_names[2];
extern NJS_TEXLIST meteor_herd_radial_collision_texture_list;
extern Sint16 meteor_herd_radial_collision_model_polygon_commands[104];
extern CnkNormalStream8 meteor_herd_sikake_18_19_model_vertex_commands;
extern NJS_CNK_MODEL meteor_herd_radial_collision_model;

char meteor_herd_radial_collision_sikake_18_128_name[14] __attribute__((aligned(4))) = "sikake_18_128";

char meteor_herd_radial_collision_sikake_19_128_name[14] __attribute__((aligned(4))) = "sikake_19_128";

NJS_TEXNAME meteor_herd_radial_collision_texture_names[2] = {
#include "assets/stg32D/meteor_herd_radial_collision_texture_names.inc"
    { meteor_herd_radial_collision_texture_names_fields_0(meteor_herd_radial_collision_sikake_18_128_name) },
    { meteor_herd_radial_collision_texture_names_fields_1(meteor_herd_radial_collision_sikake_19_128_name) },
};

NJS_TEXLIST meteor_herd_radial_collision_texture_list = {
#include "assets/stg32D/meteor_herd_radial_collision_texture_list.inc"
    meteor_herd_radial_collision_texture_list_fields_0(meteor_herd_radial_collision_texture_names)
};

Sint16 meteor_herd_radial_collision_model_polygon_commands[104] = {
ASSET_meteor_herd_radial_collision_model_polygon_commands
};

CnkNormalStream8 meteor_herd_sikake_18_19_model_vertex_commands = {
ASSET_meteor_herd_sikake_18_19_model_vertex_commands
};

NJS_CNK_MODEL meteor_herd_radial_collision_model = {
#include "assets/stg32D/meteor_herd_radial_collision_model.inc"
    meteor_herd_radial_collision_model_fields_0((Sint32*)&meteor_herd_sikake_18_19_model_vertex_commands, meteor_herd_radial_collision_model_polygon_commands)
};

extern NJS_TEXLIST meteor_herd_radial_collision_texture_list;
extern NJS_TEXLIST meteor_herd_breakable_container_models_texture_list_01;
extern NJS_TEXLIST meteor_herd_breakable_container_models_texture_list_02;
extern NJS_TEXLIST meteor_herd_breakable_container_models_texture_list_03;

NJS_TEXLIST *meteor_herd_radial_collision_texture_list_table[5] = {
#include "assets/stg32D/meteor_herd_radial_collision_texture_list_table.inc"
    meteor_herd_radial_collision_texture_list_table_fields_0(&meteor_herd_radial_collision_texture_list, &meteor_herd_breakable_container_models_texture_list_01, &meteor_herd_breakable_container_models_texture_list_02, &meteor_herd_breakable_container_models_texture_list_03),
};

#include "common/wood_container.h"

extern NJS_TEXLIST meteor_herd_radial_collision_texture_list;
extern NJS_TEXLIST meteor_herd_breakable_container_models_texture_list_01;
extern NJS_CNK_MODEL meteor_herd_breakable_container_models_model_01;
extern NJS_TEXLIST meteor_herd_breakable_container_models_texture_list_02;
extern NJS_CNK_MODEL meteor_herd_breakable_container_models_model_02;
extern NJS_TEXLIST meteor_herd_breakable_container_models_texture_list_03;
extern NJS_CNK_MODEL meteor_herd_breakable_container_models_model_03;

WoodFragmentSpec MeteorHerdFragmentGroups[3] = {
#include "assets/stg32D/MeteorHerdFragmentGroups.inc"
    { MeteorHerdFragmentGroups_fields_0(&meteor_herd_breakable_container_models_texture_list_01, &meteor_herd_breakable_container_models_model_01) },
    { MeteorHerdFragmentGroups_fields_1(&meteor_herd_breakable_container_models_texture_list_02, &meteor_herd_breakable_container_models_model_02) },
    { MeteorHerdFragmentGroups_fields_2(&meteor_herd_breakable_container_models_texture_list_03, &meteor_herd_breakable_container_models_model_03) },
};

ModelRenderInfo MeteorHerdContainerFragmentGroupsRenderInfoValues[4] = {
#include "assets/stg32D/MeteorHerdContainerFragmentGroupsRenderInfoValues.inc"
    { MeteorHerdContainerFragmentGroupsRenderInfoValues_fields_0(&meteor_herd_radial_collision_texture_list, 0) },
    { MeteorHerdContainerFragmentGroupsRenderInfoValues_fields_1(&meteor_herd_breakable_container_models_texture_list_01, 0) },
    { MeteorHerdContainerFragmentGroupsRenderInfoValues_fields_2(&meteor_herd_breakable_container_models_texture_list_02, 0) },
    { MeteorHerdContainerFragmentGroupsRenderInfoValues_fields_3(&meteor_herd_breakable_container_models_texture_list_03, 0) },
};

CCL_INFO MeteorHerdContainerFragmentGroupsCollisionShapes[1] = {
    { 0, 0, 119, 4, 0x00004400u, { 0.0f, 0.0f, 0.0f }, 13.0f, 0.0f, 10.0f, 0.0f, 0, 0, 0 },
};

char meteor_herd_miu_gjs_basic_models_miu128_meh003_texture_name[14] __attribute__((aligned(8))) = "miu128_meh003";

char meteor_herd_miu_gjs_basic_models_miu128_meh006_texture_name[14] __attribute__((aligned(4))) = "miu128_meh006";

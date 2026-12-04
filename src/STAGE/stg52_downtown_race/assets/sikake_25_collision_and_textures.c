#define shared_sikake_25_collision_and_textures_texture_lists short_city_2p_barrier_and_board_textures_texture_list_values_pointer_15
#define green_forest_carryable_prop_collision_shapes CarryableSkullCollisionShapes
#define green_forest_carryable_prop_small_collision_shape SmallSkullCollisionShape
#define green_forest_sikake_46_128_label_2 short_city_2p_sikake_47_model_sikake_46_128_texture_name
#define green_forest_opacity_chunk_textures white_jungle_skull_textures
#include <src/STAGE/shared/assets/terrain/collision/sikake_25_collision_and_textures.inc>

#include "assets/stg52D/sikake_47_model.inc"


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
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckSize_CnkNormalStream8[(sizeof(CnkNormalStream8)==204)?1:-1];
extern char short_city_2p_sikake_47_model_sikake_46_128_texture_name[14];
extern char short_city_2p_sikake_47_model_sikake_47_128_name[14];
extern NJS_TEXNAME short_city_2p_sikake_47_model_texture_names[2];
extern NJS_TEXLIST short_city_2p_sikake_47_model_texture_list;
extern Sint16 short_city_2p_sikake_47_model_model_polygon_commands[84];
extern CnkNormalStream8 short_city_2p_sikake_47_model_vertex_commands;
extern NJS_CNK_MODEL short_city_2p_sikake_47_model_model;

char short_city_2p_sikake_47_model_sikake_47_128_name[14] __attribute__((aligned(4))) = "sikake_47_128";

NJS_TEXNAME short_city_2p_sikake_47_model_texture_names[2] = {
#include "assets/stg52D/short_city_2p_sikake_47_model_texture_names.inc"
    { short_city_2p_sikake_47_model_texture_names_fields_0(short_city_2p_sikake_47_model_sikake_46_128_texture_name) },
    { short_city_2p_sikake_47_model_texture_names_fields_1(short_city_2p_sikake_47_model_sikake_47_128_name) },
};

NJS_TEXLIST short_city_2p_sikake_47_model_texture_list = {
#include "assets/stg52D/short_city_2p_sikake_47_model_texture_list.inc"
    short_city_2p_sikake_47_model_texture_list_fields_0(short_city_2p_sikake_47_model_texture_names)
};

Sint16 short_city_2p_sikake_47_model_model_polygon_commands[84] = {
ASSET_short_city_2p_sikake_47_model_model_polygon_commands
};

CnkNormalStream8 short_city_2p_sikake_47_model_vertex_commands = {
ASSET_short_city_2p_sikake_47_model_vertex_commands
};

NJS_CNK_MODEL short_city_2p_sikake_47_model_model = {
#include "assets/stg52D/short_city_2p_sikake_47_model_model.inc"
    short_city_2p_sikake_47_model_model_fields_0((Sint32*)&short_city_2p_sikake_47_model_vertex_commands, short_city_2p_sikake_47_model_model_polygon_commands)
};

#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

#include "samt/sonic/c_colli/ccl_info.h"

#include "samt/ninja/gjmodel.h"

#include "common/model_render_info.h"


extern NJS_TEXLIST short_city_2p_sikake_47_model_texture_list;
extern NJS_TEXLIST spring_TexList;

NJS_TEXLIST *short_city_2p_sikake_47_model_texture_list_table[2] = {
#include "assets/stg52D/short_city_2p_sikake_47_model_texture_list_table.inc"
    short_city_2p_sikake_47_model_texture_list_table_fields_0(&short_city_2p_sikake_47_model_texture_list),
};

CCL_INFO FallingPlacementCollision[1] = {
ASSET_FallingPlacementCollision
};

#include "assets/stg34D/sikake_25_chunk_geometry.inc"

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
/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"
/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#include <OBJECT/chunk_geometry.h>
size_assert(CnkNormalVertex, 24);
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[51];
    Uint32 end;
} CnkNormalStream51;
size_assert(CnkNormalStream51, 1236);
extern char tailsprison_sikake_25_models_text[13];
extern NJS_TEXNAME shared_sikake_25_models_texture_names[1];
extern NJS_TEXLIST white_jungle_skull_textures;
extern Sint16 shared_sikake_25_models_polygon_list[540];
extern CnkNormalStream51 shared_sikake_25_models_vertex_commands;
extern NJS_CNK_MODEL white_jungle_skull_model;

#ifndef SIKAKE_25_DATA_ALIGNMENT
#define SIKAKE_25_DATA_ALIGNMENT 4
#endif

char tailsprison_sikake_25_models_text[13] __attribute__((aligned(SIKAKE_25_DATA_ALIGNMENT))) = "sikake_25_64";

NJS_TEXNAME shared_sikake_25_models_texture_names[1] = {
#include "assets/stg10D/shared_sikake_25_models_texture_names.inc"
    { shared_sikake_25_models_texture_names_fields_0(tailsprison_sikake_25_models_text) },
};

NJS_TEXLIST white_jungle_skull_textures = {
#include "assets/stg10D/shared_sikake_25_chunk_model_texture_lists_copy.inc"
    shared_sikake_25_chunk_model_texture_lists_copy_fields_0(shared_sikake_25_models_texture_names)
};

Sint16 shared_sikake_25_models_polygon_list[540] = {
ASSET_shared_sikake_25_models_polygon_list
};

CnkNormalStream51 shared_sikake_25_models_vertex_commands = {
ASSET_shared_sikake_25_models_vertex_commands
};

NJS_CNK_MODEL white_jungle_skull_model = {
#include "assets/stg10D/shared_sikake_25_chunk_model_chunk_models_copy.inc"
    shared_sikake_25_chunk_model_chunk_models_copy_fields_0((Sint32*)&shared_sikake_25_models_vertex_commands, shared_sikake_25_models_polygon_list)
};

#ifdef STAGE_12_SIKAKE_25_CHUNK_GEOMETRY_BINDINGS

extern NJS_TEXLIST white_jungle_skull_textures;

NJS_TEXLIST *weapons_bed_sikake_25_models_texture_lists[2] = {
#include "assets/stg12D/weapons_bed_sikake_25_models_texture_lists.inc"
    weapons_bed_sikake_25_models_texture_lists_fields_0(&white_jungle_skull_textures),
};
#endif

#ifdef STAGE_09_SIKAKE_25_CHUNK_GEOMETRY_BINDINGS

extern NJS_TEXLIST white_jungle_skull_textures;

NJS_TEXLIST *prison_lane_sikake_25_models_texture_lists[] = {
#include "assets/stg09D/prison_lane_sikake_25_models_texture_lists.inc"
    prison_lane_sikake_25_models_texture_lists_fields_0(&white_jungle_skull_textures),
};

#include "assets/stg09D/sikake_25_models.inc"

#include "samt/core.h"
#include "samt/sonic/c_colli/ccl_info.h"

CCL_INFO CarryableSkullCollisionShapes[3] = {
ASSET_shared_sikake_46_47_render_and_collision_collision_shapes_copy_1
};

CCL_INFO SmallSkullCollisionShape = {
ASSET_shared_sikake_46_47_render_and_collision_collision_shapes_copy_2
};

CCL_INFO shared_chunk_display_collision_collision_shapes_copy[2] = {
ASSET_shared_chunk_display_collision_collision_shapes_copy
};
#endif

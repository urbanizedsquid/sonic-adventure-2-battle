#ifdef STAGE_27_STAGE_CHUNK_DISPLAY_MODELS_BINDINGS
#include "assets/stg27D/stage_chunk_display_models.inc"
#endif

#ifdef STAGE_30_STAGE_CHUNK_DISPLAY_MODELS_BINDINGS
#include "assets/stg30D/sikake_25_models.inc"

#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)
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
#include "OBJECT/chunk_geometry.h"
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
extern char final_rush_sikake_25_models_sikake_25_64_texture_name[13];
extern NJS_TEXNAME final_rush_sikake_25_models_texture_names[1];
extern NJS_TEXLIST white_jungle_skull_textures;
extern Sint16 final_rush_sikake_25_models_halfwords[540];
extern CnkNormalStream51 final_rush_sikake_25_models_vertices;
extern NJS_CNK_MODEL white_jungle_skull_model;

/* string. */
char final_rush_sikake_25_models_sikake_25_64_texture_name[13] __attribute__((aligned(4))) = "sikake_25_64";

/* texture_names. */
NJS_TEXNAME final_rush_sikake_25_models_texture_names[1] = {
#include "assets/stg30D/final_rush_sikake_25_models_texture_names.inc"
    { final_rush_sikake_25_models_texture_names_fields_0(final_rush_sikake_25_models_sikake_25_64_texture_name) },
};

/* texture_list. */
NJS_TEXLIST white_jungle_skull_textures = {
#include "assets/stg30D/shared_sikake_25_chunk_model_texture_lists_copy.inc"
    shared_sikake_25_chunk_model_texture_lists_copy_fields_0(final_rush_sikake_25_models_texture_names)
};

/* chunk_polygons. */
Sint16 final_rush_sikake_25_models_halfwords[540] = {
ASSET_lbl_30_data_100664
};

/* chunk_vertices. */
CnkNormalStream51 final_rush_sikake_25_models_vertices = {
ASSET_final_rush_sikake_25_models_vertices
};

/* model. */
NJS_CNK_MODEL white_jungle_skull_model = {
#include "assets/stg30D/shared_sikake_25_chunk_model_chunk_models_copy.inc"
    shared_sikake_25_chunk_model_chunk_models_copy_fields_0((Sint32*)&final_rush_sikake_25_models_vertices, final_rush_sikake_25_models_halfwords)
};

#include "assets/stg30D/final_rush_stage_chunk_display_models_collision_shapes.inc"
#endif

#include "src/OBJECT/shared/assets/scene/fixture_models/stage_chunk_display_models.inc"

#ifdef STAGE_27_STAGE_CHUNK_DISPLAY_MODELS_BINDINGS

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "common/model_render_info.h"

CCL_INFO lost_colony_stage_chunk_display_models_collision_shapes[1] = {
ASSET_lost_colony_stage_chunk_display_models_collision_shapes
};
#endif

#ifdef STAGE_30_STAGE_CHUNK_DISPLAY_MODELS_BINDINGS

#include "samt/core.h"
#include "samt/sonic/c_colli/ccl_info.h"

CCL_INFO final_rush_stage_chunk_display_models_collision_shapes = {
ASSET_final_rush_stage_chunk_display_models_collision_shapes
};
#endif

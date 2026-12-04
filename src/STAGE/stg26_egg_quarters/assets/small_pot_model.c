#include "assets/stg26D/small_pot_model.inc"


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

typedef struct {
    NJS_POINT3 position;
    Uint32 diffuse;
} CnkDiffuseVertex;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[65];
    Uint32 end;
} CnkDiffuseStream65;
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream65[(sizeof(CnkDiffuseStream65) == 1052) ? 1 : -1];
extern char egg_quarters_dz_eq_tubo_small32_label_1[19];
extern NJS_TEXNAME egg_quarters_small_pot_model_texture_list_names[1];
extern NJS_TEXLIST egg_quarters_small_pot_model_texture_list;
extern Sint16 egg_quarters_small_pot_model_chunk_model_polygons[510];
extern CnkDiffuseStream65 egg_quarters_small_pot_model_chunk_model_vertices;
extern NJS_CNK_MODEL egg_quarters_small_pot_model_chunk_model;

char egg_quarters_dz_eq_tubo_small32_label_1[19] __attribute__((aligned(4))) = "dz_eq_tubo_small32";

NJS_TEXNAME egg_quarters_small_pot_model_texture_list_names[1] = {
#include "assets/stg26D/egg_quarters_small_pot_model_texture_list_names.inc"
    { egg_quarters_small_pot_model_texture_list_names_fields_0(egg_quarters_dz_eq_tubo_small32_label_1) },
};

NJS_TEXLIST egg_quarters_small_pot_model_texture_list = {
#include "assets/stg26D/egg_quarters_small_pot_model_texture_list.inc"
    egg_quarters_small_pot_model_texture_list_fields_0(egg_quarters_small_pot_model_texture_list_names)
};

Sint16 egg_quarters_small_pot_model_chunk_model_polygons[510] = {
ASSET_egg_quarters_small_pot_model_chunk_model_polygons
};

CnkDiffuseStream65 egg_quarters_small_pot_model_chunk_model_vertices = {
ASSET_egg_quarters_small_pot_model_chunk_model_vertices
};

NJS_CNK_MODEL egg_quarters_small_pot_model_chunk_model = {
#include "assets/stg26D/egg_quarters_small_pot_model_chunk_model.inc"
    egg_quarters_small_pot_model_chunk_model_fields_0((Sint32*)&egg_quarters_small_pot_model_chunk_model_vertices, egg_quarters_small_pot_model_chunk_model_polygons)
};

#include "samt/sonic/c_colli/ccl_info.h"

NJS_TEXLIST *egg_quarters_small_pot_model_texture_lists[2] = {
#include "assets/stg26D/egg_quarters_small_pot_model_texture_lists.inc"
    egg_quarters_small_pot_model_texture_lists_fields_0(&egg_quarters_small_pot_model_texture_list),
};

CCL_INFO egg_quarters_small_pot_model_collision_shapes[3] = {
ASSET_egg_quarters_small_pot_model_collision_shapes
};

u32 egg_quarters_small_pot_model_unsigned_words =
ASSET_egg_quarters_small_pot_model_unsigned_words
;

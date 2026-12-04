#include "assets/stg29D/scenery_motion_resources.inc"

/* Scenery model motion and runtime settings. */

#include "OBJECT/chunk_geometry.h"
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/ninja/njdraw.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/file_ctl.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[8];
    Uint32 end;
} CnkNormalStream8;
extern char eggman_tails_2_sikake_46_128_label_2[14];
extern char eggman_tails_2_sikake_47_128_label_2[14];
extern NJS_TEXNAME eggman_tails_2_scenery_motion_resources_texture_list_names[2];
extern NJS_TEXLIST eggman_tails_2_scenery_motion_resources_texture_list;
extern Sint16 eggman_tails_2_scenery_motion_resources_chunk_model_polygon_list[84];
extern CnkNormalStream8 eggman_tails_2_scenery_motion_resources_vertex_list;
extern NJS_CNK_MODEL eggman_tails_2_scenery_motion_resources_chunk_model;

NJS_TEXNAME eggman_tails_2_scenery_motion_resources_texture_list_names[2] = {
#include "assets/stg29D/eggman_tails_2_scenery_motion_resources_texture_list_names.inc"
    { eggman_tails_2_scenery_motion_resources_texture_list_names_fields_0(eggman_tails_2_sikake_46_128_label_2) },
    { eggman_tails_2_scenery_motion_resources_texture_list_names_fields_1(eggman_tails_2_sikake_47_128_label_2) },
};

NJS_TEXLIST eggman_tails_2_scenery_motion_resources_texture_list = {
#include "assets/stg29D/eggman_tails_2_scenery_motion_resources_texture_list.inc"
    eggman_tails_2_scenery_motion_resources_texture_list_fields_0(eggman_tails_2_scenery_motion_resources_texture_list_names)
};

Sint16 eggman_tails_2_scenery_motion_resources_chunk_model_polygon_list[84] = {
ASSET_eggman_tails_2_scenery_motion_resources_chunk_model_polygon_list
};

CnkNormalStream8 eggman_tails_2_scenery_motion_resources_vertex_list = {
ASSET_eggman_tails_2_scenery_motion_resources_vertex_list
};

NJS_CNK_MODEL eggman_tails_2_scenery_motion_resources_chunk_model = {
#include "assets/stg29D/eggman_tails_2_scenery_motion_resources_chunk_model.inc"
    eggman_tails_2_scenery_motion_resources_chunk_model_fields_0((Sint32*)&eggman_tails_2_scenery_motion_resources_vertex_list, eggman_tails_2_scenery_motion_resources_chunk_model_polygon_list)
};

#include <samt/sonic/c_colli/ccl_info.h>

NJS_TEXLIST *eggman_tails_2_scenery_motion_resources_texture_lists[2] = {
#include "assets/stg29D/eggman_tails_2_scenery_motion_resources_texture_lists.inc"
    eggman_tails_2_scenery_motion_resources_texture_lists_fields_0(&eggman_tails_2_scenery_motion_resources_texture_list),
};

CCL_INFO FallingPlacementCollision[1] = {
ASSET_FallingPlacementCollision
};

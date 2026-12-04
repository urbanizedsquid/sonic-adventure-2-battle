/** Solid Sky Rail track and platform models attached to shared mobile-land tasks. */
/* Keep the Stage06 bindings for the shared provider. */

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

extern NJS_CNK_MODEL sky_rail_miu_scenery_draw_data_model;
extern NJS_CNK_OBJECT sky_rail_chain_enemy_chunk_object_25;

NJS_CNK_OBJECT sky_rail_chain_enemy_chunk_object_25 = {
#include "assets/stg34D/chain_enemy_chunk_object_25.inc"
    chain_enemy_chunk_object_25_fields_0(&sky_rail_miu_scenery_draw_data_model, NULL, NULL)
};
#include <samt/core.h>
#include <samt/sonic/task.h>
extern unsigned char sky_rail_texture_list_4_f398_texture_lists[];
extern unsigned char sky_rail_miu_scenery_draw_data_geometry_model[];
extern unsigned char sky_rail_miu_scenery_collision_texture_list[];
extern unsigned char sky_rail_miu_scenery_collision_geometry_model[];
extern unsigned char sky_rail_miu_scenery_collision_object[];
#include <samt/ninja/njchunk.h>
extern NJS_CNK_OBJECT sky_rail_chain_enemy_chunk_object_25;
extern void SkyRailLandModelInit(task *, void *, void *, void *, int, int, int, int);
void ObjectRailobja(task* tp) {taskwk* twp=tp->twp; /* stack padding: retained unused Original local. */SkyRailLandModelInit(tp,sky_rail_texture_list_4_f398_texture_lists,sky_rail_miu_scenery_draw_data_geometry_model,&sky_rail_chain_enemy_chunk_object_25,1,0,0,0);}

void ObjectMoasiba(task* tp) {taskwk* twp=tp->twp; /* stack padding: retained unused Original local. */SkyRailLandModelInit(tp,sky_rail_miu_scenery_collision_texture_list,sky_rail_miu_scenery_collision_geometry_model,sky_rail_miu_scenery_collision_object,1,0,0,0);}

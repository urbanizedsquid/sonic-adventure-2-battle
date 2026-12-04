/** Pumpkin Hill's timed burst particle effect. */
#include "src/STAGE/shared/assets/effects/explosions/timed_burst_object_meshes.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"



#include "OBJECT/chunk_normal_stream110.h"

extern Sint16 shared_object_meshes_signed_halfwords_2[829];
extern CnkNormalStream110 shared_object_meshes_vertex_commands_2;

NJS_CNK_MODEL TimedBurstModel = {
#include "assets/stg05D/TimedBurstModel.inc"
    TimedBurstModel_fields_0((Sint32 *)&shared_object_meshes_vertex_commands_2, shared_object_meshes_signed_halfwords_2)
};

#include "src/OBJECT/shared/assets/effects/explosions/timed_burst_and_animation_polygon.inc"

#include "src/STAGE/shared/assets/effects/explosions/timed_burst_model_and_animation.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_records.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"
#include "common/stage_interaction.h"
#include "samt/ninja/njtexture.h"





extern NJS_TEXLIST InteractionGCTextures;

task *InteractionGCTaskSlots[8] = { NULL };

#include "src/STAGE/stg28_pyramid_cave/assets/interaction_models_and_texture_tables.inc"

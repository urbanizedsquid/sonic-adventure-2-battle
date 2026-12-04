#include "assets/stg25D/spring_motion_part_02.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include <stddef.h>

#include <OBJECT/chunk_normal_stream11.h>

extern Sint16 death_chamber_stage_resource_signed_halfwords_bank_24[128];
extern CnkNormalStream11 death_chamber_stage_vertex_commands_24;
extern NJS_CNK_MODEL death_chamber_stage_chunk_models_24;
extern NJS_CNK_OBJECT death_chamber_stage_chunk_objects_2;

Sint16 death_chamber_stage_resource_signed_halfwords_bank_24[128] = {
ASSET_death_chamber_stage_resource_signed_halfwords_bank_24
};

CnkNormalStream11 death_chamber_stage_vertex_commands_24 = {
ASSET_death_chamber_stage_vertex_commands_24
};

NJS_CNK_MODEL death_chamber_stage_chunk_models_24 = {
#include "assets/stg25D/death_chamber_stage_chunk_models_24.inc"
    death_chamber_stage_chunk_models_24_fields_0((Sint32*)&death_chamber_stage_vertex_commands_24, death_chamber_stage_resource_signed_halfwords_bank_24)
};

NJS_CNK_OBJECT death_chamber_stage_chunk_objects_2 = {
#include "assets/stg25D/death_chamber_stage_chunk_objects_2.inc"
    death_chamber_stage_chunk_objects_2_fields_0(&death_chamber_stage_chunk_models_24, NULL, NULL)
};

typedef char NJS_CNK_MODELSize[(sizeof(NJS_CNK_MODEL) == 24) ? 1 : -1];

typedef char NJS_CNK_OBJECTSize[(sizeof(NJS_CNK_OBJECT) == 56) ? 1 : -1];

#include "samt/ninja/njmotion.h"

NJS_MDATA3 death_chamber_stage_motion_tracks_2[1] = {
#include "assets/stg25D/death_chamber_stage_motion_tracks_2.inc"
    { death_chamber_stage_motion_tracks_2_fields_0(NULL, NULL, NULL) },
};

NJS_MOTION death_chamber_stage_motions_2 = {
#include "assets/stg25D/death_chamber_stage_motions_2.inc"
    death_chamber_stage_motions_2_fields_0(death_chamber_stage_motion_tracks_2)
};

#include "src/STAGE/shared/assets/chunk_vertex_motion.inc"

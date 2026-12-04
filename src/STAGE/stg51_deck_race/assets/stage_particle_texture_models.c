#include "assets/stg51D/stage_particle_texture_models.inc"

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
#include "samt/sonic/task.h"
#include "include/chao/shared/al_particle_gc_local.h"
#include "common/ef_crash3d.h"



typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[32];
    Uint32 end;
} CnkNormalStream32;



char TextureNameBombfire[9] __attribute__((aligned(4))) = "bombfire";

NJS_TEXNAME short_deck_2p_stage_particle_texture_models_texture_names[1] = {
#include "assets/stg51D/short_deck_2p_stage_particle_texture_models_texture_names.inc"
    { short_deck_2p_stage_particle_texture_models_texture_names_fields_0(TextureNameBombfire) },
};

NJS_TEXLIST short_deck_2p_stage_particle_texture_models_texture_list = {
#include "assets/stg51D/short_deck_2p_stage_particle_texture_models_texture_list.inc"
    short_deck_2p_stage_particle_texture_models_texture_list_fields_0(short_deck_2p_stage_particle_texture_models_texture_names)
};

Sint16 short_deck_2p_stage_particle_texture_models_polygons[116] = {
ASSET_short_deck_2p_stage_particle_texture_models_polygons
};

CnkNormalStream32 short_deck_2p_stage_particle_texture_models_vertices = {
ASSET_short_deck_2p_stage_particle_texture_models_vertices
};

NJS_CNK_MODEL short_deck_2p_stage_particle_texture_models_model = {
#include "assets/stg51D/short_deck_2p_stage_particle_texture_models_model.inc"
    short_deck_2p_stage_particle_texture_models_model_fields_0((Sint32 *)&short_deck_2p_stage_particle_texture_models_vertices, short_deck_2p_stage_particle_texture_models_polygons)
};

Uint32 deck_race_blended_radius_chunk_first_color = 0xffffffffu;

Uint32 deck_race_blended_radius_chunk_end_color = 0x10ffff80u;

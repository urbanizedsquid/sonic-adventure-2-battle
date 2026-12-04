/** Walker rematch impact bursts and the timed particle patterns they select. */
#include "src/STAGE/shared/assets/scene/models/modmod_chunk_models.inc"

NJS_CNK_MODEL *eggman_tails_2_stage_chunk_model_table[5] = {
#include "assets/stg29D/eggman_tails_2_stage_chunk_model_table.inc"
    eggman_tails_2_stage_chunk_model_table_fields_0(&shared_modmod_chunk_models_bank_4, &shared_modmod_chunk_models_bank_2, &shared_modmod_chunk_models_bank_3, &shared_modmod_chunk_models_bank_1),
};

char eggman_tails_2_bombfire_text_2[9] __attribute__((aligned(4))) = "bombfire";
NJS_TEXNAME eggman_tails_2_stage_texture_names[1] = {
#include "assets/stg29D/eggman_tails_2_stage_texture_names.inc"
    { eggman_tails_2_stage_texture_names_fields_0(eggman_tails_2_bombfire_text_2) },
};
NJS_TEXLIST TimedBurstTextures = {
#include "assets/stg29D/TimedBurstTextures.inc"
    TimedBurstTextures_fields_0(eggman_tails_2_stage_texture_names)
};

#include "assets/stg29D/chunk_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
#include "OBJECT/chunk_normal_stream110.h"
size_assert(CnkNormalStream110,2652);
#include "OBJECT/chunk_normal_stream32.h"
size_assert(CnkNormalStream32,780);
extern Sint16 eggman_tails_2_chunk_models_chunk_model_polygon_list[277];
extern CnkNormalStream32 eggman_tails_2_chunk_models_vertex_list_1;
extern NJS_CNK_MODEL eggman_tails_2_chunk_models_chunk_model;
extern Sint16 eggman_tails_2_chunk_models_signed_halfwords[829];
extern CnkNormalStream110 eggman_tails_2_chunk_models_vertex_list_2;

Sint16 eggman_tails_2_chunk_models_chunk_model_polygon_list[277] = {
ASSET_eggman_tails_2_chunk_models_chunk_model_polygon_list
};

CnkNormalStream32 eggman_tails_2_chunk_models_vertex_list_1 = {
ASSET_eggman_tails_2_chunk_models_vertex_list_1
};

NJS_CNK_MODEL eggman_tails_2_chunk_models_chunk_model = {
#include "assets/stg29D/eggman_tails_2_chunk_models_chunk_model.inc"
    eggman_tails_2_chunk_models_chunk_model_fields_0((Sint32*)&eggman_tails_2_chunk_models_vertex_list_1, eggman_tails_2_chunk_models_chunk_model_polygon_list)
};

Sint16 eggman_tails_2_chunk_models_signed_halfwords[829] = {
ASSET_eggman_tails_2_chunk_models_signed_halfwords
};

CnkNormalStream110 eggman_tails_2_chunk_models_vertex_list_2 = {
ASSET_eggman_tails_2_chunk_models_vertex_list_2
};

#include "assets/stg29D/timed_burst_model_bindings.inc"

#include <include/MAIN/chunk_texture_animation.h>
/* Timed burst object models and texture bindings. */

#include "OBJECT/chunk_geometry.h"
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

#include "OBJECT/chunk_normal_stream32.h"
#include "OBJECT/chunk_normal_stream110.h"
extern Sint16 eggman_tails_2_chunk_models_signed_halfwords[829];
extern CnkNormalStream110 eggman_tails_2_chunk_models_vertex_list_2;
#include <common/timed_burst.h>
extern Sint16 eggman_tails_2_timed_burst_model_bindings_chunk_model_polygon_list[116];
extern CnkNormalStream32 eggman_tails_2_timed_burst_model_bindings_vertex_list;
extern NJS_CNK_MODEL eggman_tails_2_timed_burst_model_bindings_chunk_model;

NJS_CNK_MODEL TimedBurstModel = {
#include "assets/stg29D/TimedBurstModel.inc"
    TimedBurstModel_fields_0((Sint32*)&eggman_tails_2_chunk_models_vertex_list_2, eggman_tails_2_chunk_models_signed_halfwords)
};

Sint16 eggman_tails_2_timed_burst_model_bindings_chunk_model_polygon_list[116] = {
ASSET_eggman_tails_2_timed_burst_model_bindings_chunk_model_polygon_list
};

CnkNormalStream32 eggman_tails_2_timed_burst_model_bindings_vertex_list = {
ASSET_eggman_tails_2_timed_burst_model_bindings_vertex_list
};

NJS_CNK_MODEL eggman_tails_2_timed_burst_model_bindings_chunk_model = {
#include "assets/stg29D/eggman_tails_2_timed_burst_model_bindings_chunk_model.inc"
    eggman_tails_2_timed_burst_model_bindings_chunk_model_fields_0((Sint32*)&eggman_tails_2_timed_burst_model_bindings_vertex_list, eggman_tails_2_timed_burst_model_bindings_chunk_model_polygon_list)
};

#include "samt/ninja/njdraw.h"
#include "samt/sonic/file_ctl.h"

typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[3];
} UVChangeStrip3;
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[4];
} UVChangeStrip4;
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[5];
} UVChangeStrip5;
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[14];
} UVChangeStrip14;
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[26];
} UVChangeStrip26;
typedef struct {
    Sint16 stripnum;
    Sint16 stride;
    UVChangeStrip14 strip0;
    UVChangeStrip14 strip1;
    UVChangeStrip5 strip2;
    UVChangeStrip14 strip3;
    UVChangeStrip26 strip4;
    UVChangeStrip5 strip5;
    UVChangeStrip3 strip6;
    UVChangeStrip14 strip7;
    UVChangeStrip14 strip8;
    UVChangeStrip14 strip9;
    UVChangeStrip5 strip10;
    UVChangeStrip3 strip11;
    UVChangeStrip14 strip12;
    UVChangeStrip5 strip13;
    UVChangeStrip5 strip14;
    UVChangeStrip14 strip15;
    UVChangeStrip14 strip16;
    UVChangeStrip14 strip17;
    UVChangeStrip26 strip18;
    UVChangeStrip14 strip19;
    UVChangeStrip4 strip20;
    UVChangeStrip4 strip21;
    UVChangeStrip14 strip22;
    UVChangeStrip5 strip23;
} UVAttributeProgram;
extern UVAttributeProgram eggman_tails_2_timed_burst_model_bindings_uvattribute_program_records;

UVAttributeProgram eggman_tails_2_timed_burst_model_bindings_uvattribute_program_records = {
ASSET_eggman_tails_2_timed_burst_model_bindings_uvattribute_program_records
};

ChunkMaterialAnimationGC TimedBurstMaterialAnimation = {
#include "assets/stg29D/TimedBurstMaterialAnimation.inc"
    TimedBurstMaterialAnimation_fields_0(NULL, (const ChunkAnimationKeys *)&eggman_tails_2_timed_burst_model_bindings_uvattribute_program_records, NULL, NULL, NULL)
};

extern NJS_CNK_MODEL eggman_tails_2_chunk_models_chunk_model;

char TimedBurstTaskName[5] __attribute__((aligned(4))) = "exec";
NJS_CNK_MODEL *TimedBurstModels[3] = { &eggman_tails_2_chunk_models_chunk_model, &TimedBurstModel, &eggman_tails_2_timed_burst_model_bindings_chunk_model };

/** Meteor Herd Chao Key bounce, pickup and collection animation. */
#include "assets/stg32D/chao_key.inc"
#include "assets/stg32D/chao_key_models.inc"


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

#include <OBJECT/chunk_geometry.h>
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[4];
    Uint32 end;
} CnkNormalStream4;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[52];
    Uint32 end;
} CnkNormalStream52;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkNormalStream4[(sizeof(CnkNormalStream4) == 108) ? 1 : -1];
typedef char CheckSize_CnkNormalStream52[(sizeof(CnkNormalStream52) == 1260) ? 1 : -1];
extern char meteor_herd_chao_key_models_sikake_36_32_name[13];
extern char meteor_herd_chao_key_models_sikake_40_64_name[13];
extern char meteor_herd_chao_key_models_sikake_42_32_name[13];
extern NJS_TEXNAME meteor_herd_chao_key_models_texture_names[3];
#include <common/chao_key.h>
extern Sint16 meteor_herd_chao_key_models_model_polygon_commands[26];
extern CnkNormalStream4 meteor_herd_chao_key_models_vertex_commands_01;
extern NJS_CNK_MODEL meteor_herd_chao_key_models_model;
extern NJS_CNK_OBJECT meteor_herd_chao_key_models_object;
extern Sint16 meteor_herd_chao_key_chunk_model_polygons[188];
extern CnkNormalStream52 meteor_herd_chao_key_models_vertex_commands_02;

char meteor_herd_chao_key_models_sikake_36_32_name[13] __attribute__((aligned(4))) = "sikake_36_32";

char meteor_herd_chao_key_models_sikake_40_64_name[13] __attribute__((aligned(4))) = "sikake_40_64";

char meteor_herd_chao_key_models_sikake_42_32_name[13] __attribute__((aligned(4))) = "sikake_42_32";

NJS_TEXNAME meteor_herd_chao_key_models_texture_names[3] = {
#include "assets/stg32D/meteor_herd_chao_key_models_texture_names.inc"
    { meteor_herd_chao_key_models_texture_names_fields_0(meteor_herd_chao_key_models_sikake_36_32_name) },
    { meteor_herd_chao_key_models_texture_names_fields_1(meteor_herd_chao_key_models_sikake_40_64_name) },
    { meteor_herd_chao_key_models_texture_names_fields_2(meteor_herd_chao_key_models_sikake_42_32_name) },
};

NJS_TEXLIST chaoKeyTextures = {
#include "assets/stg32D/F034_textures.inc"
    F034_textures_fields_0(meteor_herd_chao_key_models_texture_names)
};

Sint16 meteor_herd_chao_key_models_model_polygon_commands[26] = {
ASSET_meteor_herd_chao_key_models_model_polygon_commands
};

CnkNormalStream4 meteor_herd_chao_key_models_vertex_commands_01 = {
ASSET_meteor_herd_chao_key_models_vertex_commands_01
};

NJS_CNK_MODEL meteor_herd_chao_key_models_model = {
#include "assets/stg32D/meteor_herd_chao_key_models_model.inc"
    meteor_herd_chao_key_models_model_fields_0((Sint32*)&meteor_herd_chao_key_models_vertex_commands_01, meteor_herd_chao_key_models_model_polygon_commands)
};

NJS_CNK_OBJECT meteor_herd_chao_key_models_object = {
#include "assets/stg32D/meteor_herd_chao_key_models_object.inc"
    meteor_herd_chao_key_models_object_fields_0(&meteor_herd_chao_key_models_model, NULL, NULL)
};

Sint16 meteor_herd_chao_key_chunk_model_polygons[188] = {
ASSET_lbl_32_data_635E4
};

CnkNormalStream52 meteor_herd_chao_key_models_vertex_commands_02 = {
ASSET_meteor_herd_chao_key_models_vertex_commands_02
};

NJS_CNK_MODEL chaoKeyChunkModel = {
#include "assets/stg32D/F034_model.inc"
    F034_model_fields_0((Sint32*)&meteor_herd_chao_key_models_vertex_commands_02, meteor_herd_chao_key_chunk_model_polygons)
};

NJS_CNK_OBJECT chaoKeyChunkObject = {
#include "assets/stg32D/F034_object.inc"
    F034_object_fields_0(&chaoKeyChunkModel, &meteor_herd_chao_key_models_object, NULL)
};

NJS_TEXLIST *meteor_herd_chao_key_models_texture_list_table[2] = {
#include "assets/stg32D/meteor_herd_chao_key_models_texture_list_table.inc"
    meteor_herd_chao_key_models_texture_list_table_fields_0(&chaoKeyTextures),
};
s32 chaoKeyYawStep =
ASSET_chaoKeyYawStep
;
s32 chaoKeyDisplayPitch =
ASSET_chaoKeyDisplayPitch
;

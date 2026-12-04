#include "assets/stg43D/chao_key_models.inc"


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

#include "OBJECT/chunk_geometry.h"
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
extern char cosmic_wall_chao_key_models_sikake_36_32_name[13];
extern char cosmic_wall_chao_key_models_sikake_40_64_name[13];
extern char cosmic_wall_chao_key_models_sikake_42_32_name[13];
extern NJS_TEXNAME cosmic_wall_chao_key_models_texture_names[3];
#include <common/chao_key.h>
extern Sint16 cosmic_wall_chao_key_models_model_polygon_commands[26];
extern CnkNormalStream4 cosmic_wall_chao_key_models_vertex_commands_01;
extern NJS_CNK_MODEL cosmic_wall_chao_key_models_model;
extern NJS_CNK_OBJECT cosmic_wall_chao_key_models_object;
extern Sint16 cosmic_wall_chao_key_chunk_model_polygons[188];
extern CnkNormalStream52 cosmic_wall_chao_key_models_vertex_commands_02;

char cosmic_wall_chao_key_models_sikake_36_32_name[13] __attribute__((aligned(4))) = "sikake_36_32";

char cosmic_wall_chao_key_models_sikake_40_64_name[13] __attribute__((aligned(4))) = "sikake_40_64";

char cosmic_wall_chao_key_models_sikake_42_32_name[13] __attribute__((aligned(4))) = "sikake_42_32";

NJS_TEXNAME cosmic_wall_chao_key_models_texture_names[3] = {
#include "assets/stg43D/cosmic_wall_chao_key_models_texture_names.inc"
    { cosmic_wall_chao_key_models_texture_names_fields_0(cosmic_wall_chao_key_models_sikake_36_32_name) },
    { cosmic_wall_chao_key_models_texture_names_fields_1(cosmic_wall_chao_key_models_sikake_40_64_name) },
    { cosmic_wall_chao_key_models_texture_names_fields_2(cosmic_wall_chao_key_models_sikake_42_32_name) },
};

NJS_TEXLIST chaoKeyTextures = {
#include "assets/stg43D/F034_textures.inc"
    F034_textures_fields_0(cosmic_wall_chao_key_models_texture_names)
};

Sint16 cosmic_wall_chao_key_models_model_polygon_commands[26] = {
ASSET_cosmic_wall_chao_key_models_model_polygon_commands
};

CnkNormalStream4 cosmic_wall_chao_key_models_vertex_commands_01 = {
ASSET_cosmic_wall_chao_key_models_vertex_commands_01
};

NJS_CNK_MODEL cosmic_wall_chao_key_models_model = {
#include "assets/stg43D/cosmic_wall_chao_key_models_model.inc"
    cosmic_wall_chao_key_models_model_fields_0((Sint32*)&cosmic_wall_chao_key_models_vertex_commands_01, cosmic_wall_chao_key_models_model_polygon_commands)
};

NJS_CNK_OBJECT cosmic_wall_chao_key_models_object = {
#include "assets/stg43D/cosmic_wall_chao_key_models_object.inc"
    cosmic_wall_chao_key_models_object_fields_0(&cosmic_wall_chao_key_models_model, NULL, NULL)
};

Sint16 cosmic_wall_chao_key_chunk_model_polygons[188] = {
ASSET_lbl_14_data_C6CC4
};

CnkNormalStream52 cosmic_wall_chao_key_models_vertex_commands_02 = {
ASSET_cosmic_wall_chao_key_models_vertex_commands_02
};

NJS_CNK_MODEL chaoKeyChunkModel = {
#include "assets/stg43D/F034_model.inc"
    F034_model_fields_0((Sint32*)&cosmic_wall_chao_key_models_vertex_commands_02, cosmic_wall_chao_key_chunk_model_polygons)
};

extern NJS_CNK_OBJECT cosmic_wall_chao_key_models_object;

NJS_CNK_OBJECT chaoKeyChunkObject = {
#include "assets/stg43D/F034_object.inc"
    F034_object_fields_0(&chaoKeyChunkModel, &cosmic_wall_chao_key_models_object, NULL)
};

NJS_TEXLIST *cosmic_wall_chao_key_models_texture_list_table[2] = {
#include "assets/stg43D/cosmic_wall_chao_key_models_texture_list_table.inc"
    cosmic_wall_chao_key_models_texture_list_table_fields_0(&chaoKeyTextures),
};

s32 chaoKeyYawStep =
ASSET_chaoKeyYawStep
;

s32 chaoKeyDisplayPitch =
ASSET_chaoKeyDisplayPitch
;

#include "src/OBJECT/shared/assets/collectible/chao_key/chao_key_collision.inc"

#include "src/OBJECT/shared/assets/collectible/chao_key/chao_key_destination.inc"

#include <samt/core.h>
#include <samt/ninja/njtexture.h>

extern char chaoKeyCollectTaskName[12];
extern char chaoKeyPickupTaskName[18];
extern char shared_chao_key_resources_texture_names_bank_sikake_01_128_texture_name[14];
extern char shared_chao_key_resources_texture_names_bank_sikake_15_64_texture_name[13];
extern NJS_TEXNAME shared_chao_key_resources_texture_names_bank[2];

char chaoKeyCollectTaskName[12] __attribute__((aligned(4))) = "ChaoKeyTask";

char chaoKeyPickupTaskName[18] __attribute__((aligned(4))) = "ObjectChaoKeyExec";

char shared_chao_key_resources_texture_names_bank_sikake_01_128_texture_name[14] __attribute__((aligned(4))) = "sikake_01_128";

char shared_chao_key_resources_texture_names_bank_sikake_15_64_texture_name[13] __attribute__((aligned(4))) = "sikake_15_64";

NJS_TEXNAME shared_chao_key_resources_texture_names_bank[2] = {
#include "assets/stg04D/shared_chao_key_resources_texture_names_bank.inc"
    { shared_chao_key_resources_texture_names_bank_fields_0(shared_chao_key_resources_texture_names_bank_sikake_01_128_texture_name) },
    { shared_chao_key_resources_texture_names_bank_fields_1(shared_chao_key_resources_texture_names_bank_sikake_15_64_texture_name) },
};

#include "assets/stg43D/chao_key_models_collision.inc"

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
size_assert(CnkNormalVertex, 24);
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[64];
    Uint32 end;
} CnkNormalStream64;
size_assert(CnkNormalStream64, 1548);
extern NJS_TEXNAME shared_chao_key_resources_texture_names_bank[2];
extern Sint16 shared_chao_pipe_models_signed_halfwords_2[554];
extern CnkNormalStream64 pipe_model_vertices;
extern NJS_CNK_MODEL pipe_model;
extern NJS_TEXLIST pipe_tex;

/* texture_list. */
NJS_TEXLIST pipe_tex = {
#include "assets/stg43D/pipe_tex.inc"
    pipe_tex_fields_0(shared_chao_key_resources_texture_names_bank)
};

/* chunk_polygons. */
Sint16 shared_chao_pipe_models_signed_halfwords_2[554] = {
ASSET_shared_chao_pipe_models_signed_halfwords_2
};

/* chunk_vertices. */
CnkNormalStream64 pipe_model_vertices = {
ASSET_lbl_10_data_160D9C
};

/* model. */
NJS_CNK_MODEL pipe_model = {
#include "assets/stg43D/pipe_model.inc"
    pipe_model_fields_0((Sint32*)&pipe_model_vertices, shared_chao_pipe_models_signed_halfwords_2)
};

#include "samt/sonic/c_colli/ccl_info.h"

NJS_VECTOR pipe_src_point = {
ASSET_pipe_src_point
};

NJS_TEXLIST *cosmic_wall_chao_pipe_models_texture_list_table[2] = {
#include "assets/stg43D/cosmic_wall_chao_pipe_models_texture_list_table.inc"
    cosmic_wall_chao_pipe_models_texture_list_table_fields_0(&pipe_tex),
};

CCL_INFO pipe_colli_info[1] = {
ASSET_pipe_colli_info
};

char egg_quarters_dz_eq_patbug256_label_1[16] __attribute__((aligned(4))) = "dz_eq_patbug256";

NJS_TEXNAME egg_quarters_stage_texture_names_1[1] = {
#include "assets/stg26D/egg_quarters_stage_texture_names_1.inc"
    { egg_quarters_stage_texture_names_1_fields_0(egg_quarters_dz_eq_patbug256_label_1) },
};

NJS_TEXLIST egg_quarters_stage_texture_lists_1 = {
#include "assets/stg26D/egg_quarters_stage_texture_lists_1.inc"
    egg_quarters_stage_texture_lists_1_fields_0(egg_quarters_stage_texture_names_1)
};

Sint16 egg_quarters_stage_resource_signed_halfwords_bank_1[2050] = {
ASSET_egg_quarters_stage_resource_signed_halfwords_bank_1
};

/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */












/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */










#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[417];
    Uint32 end;
} CnkNormalStream417;
typedef char CheckSize_CnkNormalStream417[(sizeof(CnkNormalStream417) == 10020) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;
typedef char CheckSize_CnkNormalStream24[(sizeof(CnkNormalStream24) == 588) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    NJS_POINT3 vertices[62];
    Uint32 end;
} CnkPositionStream62;
typedef char CheckSize_CnkPositionStream62[(sizeof(CnkPositionStream62) == 756) ? 1 : -1];
extern CnkNormalStream417 egg_quarters_stage_vertex_commands_1;
extern NJS_CNK_MODEL egg_quarters_stage_chunk_models_1;

extern char egg_quarters_dz_eq_patbugcam32_label_1[18];
extern NJS_TEXNAME egg_quarters_stage_texture_names_2[1];

extern char egg_quarters_dz_eq_patbug_alpha128_label_1[22];
extern NJS_TEXNAME egg_quarters_stage_texture_names_3[1];

extern Sint16 egg_quarters_stage_resource_signed_halfwords_bank_2[128];
extern CnkNormalStream24 egg_quarters_stage_vertex_commands_2;
extern NJS_CNK_MODEL egg_quarters_stage_chunk_models_2;

extern Sint16 egg_quarters_stage_resource_signed_halfwords_bank_3[366];
extern CnkPositionStream62 egg_quarters_stage_vertex_commands_3;
extern NJS_CNK_MODEL egg_quarters_stage_chunk_models_3;

extern char egg_quarters_dz_eq_patbug_burner32_label_1[22];
extern NJS_TEXNAME egg_quarters_stage_texture_names_4[1];

CnkNormalStream417 egg_quarters_stage_vertex_commands_1 = {
ASSET_egg_quarters_stage_vertex_commands_1
};

NJS_CNK_MODEL egg_quarters_stage_chunk_models_1 = {
#include "assets/stg26D/egg_quarters_stage_chunk_models_1.inc"
    egg_quarters_stage_chunk_models_1_fields_0((Sint32*)&egg_quarters_stage_vertex_commands_1, egg_quarters_stage_resource_signed_halfwords_bank_1)
};

NJS_CNK_OBJECT egg_quarters_stage_chunk_objects_1 = {
#include "assets/stg26D/egg_quarters_stage_chunk_objects_1.inc"
    egg_quarters_stage_chunk_objects_1_fields_0(&egg_quarters_stage_chunk_models_1, NULL, NULL)
};

char egg_quarters_dz_eq_patbugcam32_label_1[18] __attribute__((aligned(4))) = "dz_eq_patbugcam32";

NJS_TEXNAME egg_quarters_stage_texture_names_2[1] = {
#include "assets/stg26D/egg_quarters_stage_texture_names_2.inc"
    { egg_quarters_stage_texture_names_2_fields_0(egg_quarters_dz_eq_patbugcam32_label_1) },
};

NJS_TEXLIST egg_quarters_stage_texture_lists_2 = {
#include "assets/stg26D/egg_quarters_stage_texture_lists_2.inc"
    egg_quarters_stage_texture_lists_2_fields_0(egg_quarters_stage_texture_names_2)
};

char egg_quarters_dz_eq_patbug_alpha128_label_1[22] __attribute__((aligned(4))) = "dz_eq_patbug_alpha128";

NJS_TEXNAME egg_quarters_stage_texture_names_3[1] = {
#include "assets/stg26D/egg_quarters_stage_texture_names_3.inc"
    { egg_quarters_stage_texture_names_3_fields_0(egg_quarters_dz_eq_patbug_alpha128_label_1) },
};

NJS_TEXLIST egg_quarters_stage_texture_lists_3 = {
#include "assets/stg26D/egg_quarters_stage_texture_lists_3.inc"
    egg_quarters_stage_texture_lists_3_fields_0(egg_quarters_stage_texture_names_3)
};

Sint16 egg_quarters_stage_resource_signed_halfwords_bank_2[128] = {
ASSET_egg_quarters_stage_resource_signed_halfwords_bank_2
};

CnkNormalStream24 egg_quarters_stage_vertex_commands_2 = {
ASSET_egg_quarters_stage_vertex_commands_2
};

NJS_CNK_MODEL egg_quarters_stage_chunk_models_2 = {
#include "assets/stg26D/egg_quarters_stage_chunk_models_2.inc"
    egg_quarters_stage_chunk_models_2_fields_0((Sint32*)&egg_quarters_stage_vertex_commands_2, egg_quarters_stage_resource_signed_halfwords_bank_2)
};

NJS_CNK_OBJECT egg_quarters_stage_chunk_objects_2 = {
#include "assets/stg26D/egg_quarters_stage_chunk_objects_2.inc"
    egg_quarters_stage_chunk_objects_2_fields_0(&egg_quarters_stage_chunk_models_2, NULL, NULL)
};

Sint16 egg_quarters_stage_resource_signed_halfwords_bank_3[366] = {
ASSET_egg_quarters_stage_resource_signed_halfwords_bank_3
};

CnkPositionStream62 egg_quarters_stage_vertex_commands_3 = {
ASSET_egg_quarters_stage_vertex_commands_3
};

NJS_CNK_MODEL egg_quarters_stage_chunk_models_3 = {
#include "assets/stg26D/egg_quarters_stage_chunk_models_3.inc"
    egg_quarters_stage_chunk_models_3_fields_0((Sint32*)&egg_quarters_stage_vertex_commands_3, egg_quarters_stage_resource_signed_halfwords_bank_3)
};

NJS_CNK_OBJECT egg_quarters_stage_chunk_objects_3 = {
#include "assets/stg26D/egg_quarters_stage_chunk_objects_3.inc"
    egg_quarters_stage_chunk_objects_3_fields_0(&egg_quarters_stage_chunk_models_3, NULL, NULL)
};

char egg_quarters_dz_eq_patbug_burner32_label_1[22] __attribute__((aligned(4))) = "dz_eq_patbug_burner32";

NJS_TEXNAME egg_quarters_stage_texture_names_4[1] = {
#include "assets/stg26D/egg_quarters_stage_texture_names_4.inc"
    { egg_quarters_stage_texture_names_4_fields_0(egg_quarters_dz_eq_patbug_burner32_label_1) },
};

NJS_TEXLIST egg_quarters_stage_texture_lists_4 = {
#include "assets/stg26D/egg_quarters_stage_texture_lists_4.inc"
    egg_quarters_stage_texture_lists_4_fields_0(egg_quarters_stage_texture_names_4)
};

#include "assets/stg26D/npc_path_points.inc"

#include "samt/core.h"
#include "samt/ninja/ninja.h"
#include "samt/sonic/path.h"

size_assert(PATH_TAG, 16);

NJS_POINT3 egg_quarters_npc_path_points[301] = {
ASSET_egg_quarters_npc_path_points
};

PATH_TAG egg_quarters_npc_path_points_route = {
#include "assets/stg26D/egg_quarters_npc_path_points_route.inc"
    egg_quarters_npc_path_points_route_fields_0(egg_quarters_npc_path_points, NULL)
};


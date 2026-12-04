#include "assets/stg26D/scene_clip_model_resources.inc"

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

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[37];
    Uint32 end;
} CnkDiffuseStream37;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[36];
    Uint32 end;
} CnkDiffuseStream36;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[4];
    Uint32 end;
} CnkDiffuseStream4;
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream37[(sizeof(CnkDiffuseStream37) == 604) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream36[(sizeof(CnkDiffuseStream36) == 588) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream4[(sizeof(CnkDiffuseStream4) == 76) ? 1 : -1];
extern char egg_quarters_dz_eq_torch_stick128_label_2[21];
extern NJS_TEXNAME egg_quarters_scene_clip_model_resources_texture_list_1_names[1];
extern NJS_TEXLIST egg_quarters_scene_clip_model_resources_texture_list_1;
extern Sint16 egg_quarters_scene_clip_model_resources_chunk_model_1_polygons[262];
extern CnkDiffuseStream37 egg_quarters_scene_clip_model_resources_chunk_model_1_vertices;
extern NJS_CNK_MODEL egg_quarters_scene_clip_model_resources_chunk_model_1;
extern NJS_TEXNAME egg_quarters_scene_clip_model_resources_texture_list_2_names[1];
extern NJS_TEXLIST egg_quarters_scene_clip_model_resources_texture_list_2;
extern Sint16 egg_quarters_scene_clip_model_resources_chunk_model_2_polygons[262];
extern CnkDiffuseStream36 egg_quarters_scene_clip_model_resources_chunk_model_2_vertices;
extern NJS_CNK_MODEL egg_quarters_scene_clip_model_resources_chunk_model_2;
extern NJS_TEXNAME egg_quarters_scene_clip_model_resources_texture_list_3_names[1];
extern NJS_TEXLIST egg_quarters_scene_clip_model_resources_texture_list_3;
extern Sint16 egg_quarters_scene_clip_model_resources_chunk_model_3_polygons[262];
extern CnkDiffuseStream37 egg_quarters_scene_clip_model_resources_chunk_model_3_vertices;
extern NJS_CNK_MODEL egg_quarters_scene_clip_model_resources_chunk_model_3;
extern Sint16 egg_quarters_scene_clip_model_resources_chunk_model_4_polygons[26];
extern CnkDiffuseStream4 egg_quarters_scene_clip_model_resources_chunk_model_4_vertices;
extern NJS_CNK_MODEL egg_quarters_scene_clip_model_resources_chunk_model_4;
extern Sint16 egg_quarters_scene_clip_model_resources_chunk_model_5_polygons[26];
extern CnkDiffuseStream4 egg_quarters_scene_clip_model_resources_chunk_model_5_vertices;
extern NJS_CNK_MODEL egg_quarters_scene_clip_model_resources_chunk_model_5;
extern Sint16 egg_quarters_scene_clip_model_resources_chunk_model_6_polygons[26];

char egg_quarters_dz_eq_torch_stick128_label_2[21] __attribute__((aligned(4))) = "dz_eq_torch_stick128";

NJS_TEXNAME egg_quarters_scene_clip_model_resources_texture_list_1_names[1] = { { egg_quarters_dz_eq_torch_stick128_label_2, 0x0u, 0x0u } };

NJS_TEXLIST egg_quarters_scene_clip_model_resources_texture_list_1 = {
#include "assets/stg26D/egg_quarters_scene_clip_model_resources_texture_list_1.inc"
    egg_quarters_scene_clip_model_resources_texture_list_1_fields_0(egg_quarters_scene_clip_model_resources_texture_list_1_names)
};

Sint16 egg_quarters_scene_clip_model_resources_chunk_model_1_polygons[262] = {
ASSET_egg_quarters_scene_clip_model_resources_chunk_model_1_polygons
};

CnkDiffuseStream37 egg_quarters_scene_clip_model_resources_chunk_model_1_vertices = {
ASSET_egg_quarters_scene_clip_model_resources_chunk_model_1_vertices
};

NJS_CNK_MODEL egg_quarters_scene_clip_model_resources_chunk_model_1 = {
#include "assets/stg26D/egg_quarters_scene_clip_model_resources_chunk_model_1.inc"
    egg_quarters_scene_clip_model_resources_chunk_model_1_fields_0((Sint32*)&egg_quarters_scene_clip_model_resources_chunk_model_1_vertices, egg_quarters_scene_clip_model_resources_chunk_model_1_polygons)
};

NJS_TEXNAME egg_quarters_scene_clip_model_resources_texture_list_2_names[1] = { { egg_quarters_dz_eq_torch_stick128_label_2, 0x0u, 0x0u } };

NJS_TEXLIST egg_quarters_scene_clip_model_resources_texture_list_2 = {
#include "assets/stg26D/egg_quarters_scene_clip_model_resources_texture_list_2.inc"
    egg_quarters_scene_clip_model_resources_texture_list_2_fields_0(egg_quarters_scene_clip_model_resources_texture_list_2_names)
};

Sint16 egg_quarters_scene_clip_model_resources_chunk_model_2_polygons[262] = {
ASSET_egg_quarters_scene_clip_model_resources_chunk_model_2_polygons
};

CnkDiffuseStream36 egg_quarters_scene_clip_model_resources_chunk_model_2_vertices = {
ASSET_egg_quarters_scene_clip_model_resources_chunk_model_2_vertices
};

NJS_CNK_MODEL egg_quarters_scene_clip_model_resources_chunk_model_2 = {
#include "assets/stg26D/egg_quarters_scene_clip_model_resources_chunk_model_2.inc"
    egg_quarters_scene_clip_model_resources_chunk_model_2_fields_0((Sint32*)&egg_quarters_scene_clip_model_resources_chunk_model_2_vertices, egg_quarters_scene_clip_model_resources_chunk_model_2_polygons)
};

NJS_TEXNAME egg_quarters_scene_clip_model_resources_texture_list_3_names[1] = { { egg_quarters_dz_eq_torch_stick128_label_2, 0x0u, 0x0u } };

NJS_TEXLIST egg_quarters_scene_clip_model_resources_texture_list_3 = {
#include "assets/stg26D/egg_quarters_scene_clip_model_resources_texture_list_3.inc"
    egg_quarters_scene_clip_model_resources_texture_list_3_fields_0(egg_quarters_scene_clip_model_resources_texture_list_3_names)
};

Sint16 egg_quarters_scene_clip_model_resources_chunk_model_3_polygons[262] = {
ASSET_egg_quarters_scene_clip_model_resources_chunk_model_3_polygons
};

CnkDiffuseStream37 egg_quarters_scene_clip_model_resources_chunk_model_3_vertices = {
ASSET_egg_quarters_scene_clip_model_resources_chunk_model_3_vertices
};

NJS_CNK_MODEL egg_quarters_scene_clip_model_resources_chunk_model_3 = {
#include "assets/stg26D/egg_quarters_scene_clip_model_resources_chunk_model_3.inc"
    egg_quarters_scene_clip_model_resources_chunk_model_3_fields_0((Sint32*)&egg_quarters_scene_clip_model_resources_chunk_model_3_vertices, egg_quarters_scene_clip_model_resources_chunk_model_3_polygons)
};

Sint16 egg_quarters_scene_clip_model_resources_chunk_model_4_polygons[26] = {
ASSET_egg_quarters_scene_clip_model_resources_chunk_model_4_polygons
};

CnkDiffuseStream4 egg_quarters_scene_clip_model_resources_chunk_model_4_vertices = {
ASSET_egg_quarters_scene_clip_model_resources_chunk_model_4_vertices
};

NJS_CNK_MODEL egg_quarters_scene_clip_model_resources_chunk_model_4 = {
#include "assets/stg26D/egg_quarters_scene_clip_model_resources_chunk_model_4.inc"
    egg_quarters_scene_clip_model_resources_chunk_model_4_fields_0((Sint32*)&egg_quarters_scene_clip_model_resources_chunk_model_4_vertices, egg_quarters_scene_clip_model_resources_chunk_model_4_polygons)
};

Sint16 egg_quarters_scene_clip_model_resources_chunk_model_5_polygons[26] = {
ASSET_egg_quarters_scene_clip_model_resources_chunk_model_5_polygons
};

CnkDiffuseStream4 egg_quarters_scene_clip_model_resources_chunk_model_5_vertices = {
ASSET_egg_quarters_scene_clip_model_resources_chunk_model_5_vertices
};

NJS_CNK_MODEL egg_quarters_scene_clip_model_resources_chunk_model_5 = {
#include "assets/stg26D/egg_quarters_scene_clip_model_resources_chunk_model_5.inc"
    egg_quarters_scene_clip_model_resources_chunk_model_5_fields_0((Sint32*)&egg_quarters_scene_clip_model_resources_chunk_model_5_vertices, egg_quarters_scene_clip_model_resources_chunk_model_5_polygons)
};

Sint16 egg_quarters_scene_clip_model_resources_chunk_model_6_polygons[26] = {
ASSET_egg_quarters_scene_clip_model_resources_chunk_model_6_polygons
};

#include "samt/sonic/c_colli/ccl_info.h"

size_assert(CnkDiffuseStream4, 76);
size_assert(CCL_INFO, 48);

extern Sint16 egg_quarters_scene_clip_model_resources_chunk_model_6_polygons[26];
extern NJS_CNK_MODEL egg_quarters_scene_clip_model_resources_chunk_model_1;
extern NJS_CNK_MODEL egg_quarters_scene_clip_model_resources_chunk_model_2;
extern NJS_CNK_MODEL egg_quarters_scene_clip_model_resources_chunk_model_3;
extern NJS_CNK_MODEL egg_quarters_scene_clip_model_resources_chunk_model_4;
extern NJS_CNK_MODEL egg_quarters_scene_clip_model_resources_chunk_model_5;
extern NJS_TEXLIST egg_quarters_scene_clip_model_resources_texture_list_1;
extern NJS_TEXLIST egg_quarters_scene_clip_model_resources_texture_list_2;
extern NJS_TEXLIST egg_quarters_scene_clip_model_resources_texture_list_3;
extern NJS_TEXLIST Stg26FireBlueTextures;
extern NJS_TEXLIST Stg26FireGreenTextures;
extern NJS_TEXLIST Stg26FireRedTextures;

CnkDiffuseStream4 egg_quarters_scene_clip_model_resources_chunk_model_6_vertices = {
ASSET_egg_quarters_scene_clip_model_resources_chunk_model_6_vertices
};

NJS_CNK_MODEL egg_quarters_scene_clip_model_resources_chunk_model_6 = {
#include "assets/stg26D/egg_quarters_scene_clip_model_resources_chunk_model_6.inc"
    egg_quarters_scene_clip_model_resources_chunk_model_6_fields_0((Sint32 *)&egg_quarters_scene_clip_model_resources_chunk_model_6_vertices, egg_quarters_scene_clip_model_resources_chunk_model_6_polygons)
};

char egg_quarters_dz_dc_marukage32_label_1[17] __attribute__((aligned(4))) = "dz_dc_marukage32";

NJS_TEXNAME egg_quarters_scene_clip_model_resources_texture_list_4_names[1] = { { egg_quarters_dz_dc_marukage32_label_1, 0u, 0u } };

NJS_TEXLIST egg_quarters_scene_clip_model_resources_texture_list_4 = {
#include "assets/stg26D/egg_quarters_scene_clip_model_resources_texture_list_4.inc"
    egg_quarters_scene_clip_model_resources_texture_list_4_fields_0(egg_quarters_scene_clip_model_resources_texture_list_4_names)
};

Sint16 egg_quarters_scene_clip_model_resources_chunk_model_7_polygons[26] = {
ASSET_egg_quarters_scene_clip_model_resources_chunk_model_7_polygons
};

CnkDiffuseStream4 egg_quarters_scene_clip_model_resources_chunk_model_7_vertices = {
ASSET_egg_quarters_scene_clip_model_resources_chunk_model_7_vertices
};

NJS_CNK_MODEL egg_quarters_scene_clip_model_resources_chunk_model_7 = {
#include "assets/stg26D/egg_quarters_scene_clip_model_resources_chunk_model_7.inc"
    egg_quarters_scene_clip_model_resources_chunk_model_7_fields_0((Sint32 *)&egg_quarters_scene_clip_model_resources_chunk_model_7_vertices, egg_quarters_scene_clip_model_resources_chunk_model_7_polygons)
};

NJS_CNK_MODEL *egg_quarters_scene_clip_model_resources_chunk_model_table_1[3] = { &egg_quarters_scene_clip_model_resources_chunk_model_1, &egg_quarters_scene_clip_model_resources_chunk_model_2, &egg_quarters_scene_clip_model_resources_chunk_model_3 };

NJS_CNK_MODEL *egg_quarters_scene_clip_model_resources_chunk_model_table_2[3] = { &egg_quarters_scene_clip_model_resources_chunk_model_4, &egg_quarters_scene_clip_model_resources_chunk_model_5, &egg_quarters_scene_clip_model_resources_chunk_model_6 };

NJS_TEXLIST *egg_quarters_scene_clip_model_resources_texture_lists_1[5] = {
#include "assets/stg26D/egg_quarters_scene_clip_model_resources_texture_lists_1.inc"
    egg_quarters_scene_clip_model_resources_texture_lists_1_fields_0(&egg_quarters_scene_clip_model_resources_texture_list_1, &egg_quarters_scene_clip_model_resources_texture_list_2, &egg_quarters_scene_clip_model_resources_texture_list_3, &egg_quarters_scene_clip_model_resources_texture_list_4),
};

NJS_TEXLIST *egg_quarters_scene_clip_model_resources_texture_lists_2[3] = { &Stg26FireBlueTextures, &Stg26FireGreenTextures, &Stg26FireRedTextures };

CCL_INFO egg_quarters_scene_clip_model_resources_collision_shapes[3] = {
ASSET_egg_quarters_scene_clip_model_resources_collision_shapes
};

s32 egg_quarters_scene_clip_model_resources_signed_words =
ASSET_egg_quarters_scene_clip_model_resources_signed_words
;

f32 eggquater_scene_clip_model_distance_threshold =
ASSET_lbl_26_data_73550
;

#include <OBJECT/pad_clip_record_gc.h>

PadClipRecordGC egg_quarters_scene_clip_model_resources_pad_render_records[3] = {
#include "assets/stg26D/egg_quarters_scene_clip_model_resources_pad_render_records.inc"
    { egg_quarters_scene_clip_model_resources_pad_render_records_fields_0(&egg_quarters_scene_clip_model_resources_texture_list_1, NULL) },
    { egg_quarters_scene_clip_model_resources_pad_render_records_fields_1(&egg_quarters_scene_clip_model_resources_texture_list_2, NULL) },
    { egg_quarters_scene_clip_model_resources_pad_render_records_fields_2(&egg_quarters_scene_clip_model_resources_texture_list_3, NULL) },
};

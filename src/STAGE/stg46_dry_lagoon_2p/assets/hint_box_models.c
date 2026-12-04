#include "assets/stg46D/hint_box_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/c_colli/ccl_info.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[77];
    Uint32 end;
} CnkNormalStream77;
size_assert(CnkNormalStream77, 1860);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[4];
    Uint32 end;
} CnkDiffuseStream4;
size_assert(CnkDiffuseStream4, 76);
#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)
extern CnkNormalStream77 shared_hint_box_textures_signed_words_bank;
extern Sint16 shared_hint_box_textures_signed_halfwords_bank[688];
extern char shared_hint_box_textures_sikake_12_64_text_bank[13];
extern NJS_TEXLIST hintBoxBaseTextures;

NJS_CNK_MODEL dry_lagoon_2p_hint_box_models_model_01 = {
#include "assets/stg46D/dry_lagoon_2p_hint_box_models_model_01.inc"
    dry_lagoon_2p_hint_box_models_model_01_fields_0((Sint32*)&shared_hint_box_textures_signed_words_bank, shared_hint_box_textures_signed_halfwords_bank)
};

NJS_CNK_OBJECT hintBoxBaseObject = {
#include "assets/stg46D/F033_base_object.inc"
    F033_base_object_fields_0(&dry_lagoon_2p_hint_box_models_model_01, NULL, NULL)
};

NJS_TEXNAME dry_lagoon_2p_hint_box_models_texture_names[1] = {
#include "assets/stg46D/dry_lagoon_2p_hint_box_models_texture_names.inc"
    { dry_lagoon_2p_hint_box_models_texture_names_fields_0(shared_hint_box_textures_sikake_12_64_text_bank) },
};

NJS_TEXLIST hintBoxOverlayTextures = {
#include "assets/stg46D/F033_overlay_textures.inc"
    F033_overlay_textures_fields_0(dry_lagoon_2p_hint_box_models_texture_names)
};

Sint16 dry_lagoon_2p_hint_box_models_model_02_polygons[25] = {
ASSET_dry_lagoon_2p_hint_box_models_model_02_polygons
};

CnkDiffuseStream4 hintBoxModelVertices = {
ASSET_hintBoxModelVertices
};

NJS_CNK_MODEL dry_lagoon_2p_hint_box_models_model_02 = {
#include "assets/stg46D/dry_lagoon_2p_hint_box_models_model_02.inc"
    dry_lagoon_2p_hint_box_models_model_02_fields_0((Sint32*)&hintBoxModelVertices, dry_lagoon_2p_hint_box_models_model_02_polygons)
};

NJS_CNK_OBJECT hintBoxOverlayObject = {
#include "assets/stg46D/F033_overlay_object.inc"
    F033_overlay_object_fields_0(&dry_lagoon_2p_hint_box_models_model_02, NULL, NULL)
};

NJS_TEXLIST *dry_lagoon_2p_hint_box_models_texture_list_table[3] = {
#include "assets/stg46D/dry_lagoon_2p_hint_box_models_texture_list_table.inc"
    dry_lagoon_2p_hint_box_models_texture_list_table_fields_0(&hintBoxBaseTextures, &hintBoxOverlayTextures),
};

CCL_INFO hintBoxCollisionShapes[1] = {
ASSET_hintBoxCollisionShapes
};

Sint32 hintBoxMessageCount =
ASSET_hintBoxMessageCount
;

char hintBoxFallbackMessage[52] =
    "\x82\xde\x82\xd3\x82\xd3\x82\xa3\x81\x69\x89\xf0"
    "\x90\xe0\x81\x46\x08\x38\x30\x66\x66\x66\x66\x83"
    "\x65\x83\x4c\x83\x58\x83\x67\x08\x72\x82\xaa\x82"
    "\xc8\x82\xa2\x82\xb6\x82\xa5\x81\x6a";

#include "assets/Boss_GolemD/sikake_01_geomet.inc"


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

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv

#include "OBJECT/chunk_geometry.h"
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[119];
    Uint32 end;
} CnkNormalStream119;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[6];
    Uint32 end;
} CnkNormalStream6;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[27];
    Uint32 end;
} CnkNormalStream27;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkNormalStream119[(sizeof(CnkNormalStream119) == 2868) ? 1 : -1];
typedef char CheckSize_CnkNormalStream6[(sizeof(CnkNormalStream6) == 156) ? 1 : -1];
typedef char CheckSize_CnkNormalStream27[(sizeof(CnkNormalStream27) == 660) ? 1 : -1];
extern char rotating_platform_texture_names_01_sikake_01_128_texture_name[14];
extern char rotating_platform_texture_names_01_sikake_04_64_texture_name[13];
extern NJS_TEXNAME rotating_platform_texture_names_01[2];
extern NJS_TEXNAME rotating_platform_texture_names_01[2];
#include <common/rotating_platform.h>
extern Sint16 shared_sikake_01_geometry_signed_halfwords_1[898];
extern CnkNormalStream119 shared_sikake_01_geometry_cnk_normal_stream119_records;

extern char rotating_platform_texture_names_02_sikake_01_128_texture_name[14];
extern char rotating_platform_texture_names_02_sikake_04_64_texture_name[13];
extern NJS_TEXNAME rotating_platform_texture_names_02[2];

extern Sint16 shared_sikake_01_geometry_signed_halfwords_2[28];
extern CnkNormalStream6 shared_sikake_01_geometry_cnk_normal_stream6_records;

extern Sint16 shared_sikake_01_geometry_signed_halfwords_3[352];
extern CnkNormalStream27 shared_sikake_01_geometry_cnk_normal_stream27_records;

char rotating_platform_texture_names_01_sikake_01_128_texture_name[14] __attribute__((aligned(4))) = "sikake_01_128";

char rotating_platform_texture_names_01_sikake_04_64_texture_name[13] __attribute__((aligned(4))) = "sikake_04_64";

NJS_TEXNAME rotating_platform_texture_names_01[2] = {
#include "assets/stg46D/shared_sikake_01_geometry_texture_names_copy_1.inc"
    { shared_sikake_01_geometry_texture_names_copy_1_fields_0(rotating_platform_texture_names_01_sikake_01_128_texture_name) },
    { shared_sikake_01_geometry_texture_names_copy_1_fields_1(rotating_platform_texture_names_01_sikake_04_64_texture_name) },
};

NJS_TEXLIST rotating_platform_texture_list_01 = {
#include "assets/stg46D/F021_data_22668.inc"
    F021_data_22668_fields_0(rotating_platform_texture_names_01)
};

Sint16 shared_sikake_01_geometry_signed_halfwords_1[898] = {
ASSET_shared_sikake_01_geometry_signed_halfwords_1
};

CnkNormalStream119 shared_sikake_01_geometry_cnk_normal_stream119_records = {
ASSET_shared_sikake_01_geometry_cnk_normal_stream119_records
};

NJS_CNK_MODEL rotating_platform_chunk_model_01 = {
#include "assets/stg46D/F021_data_238A8.inc"
    F021_data_238A8_fields_0((Sint32*)&shared_sikake_01_geometry_cnk_normal_stream119_records, shared_sikake_01_geometry_signed_halfwords_1)
};

char rotating_platform_texture_names_02_sikake_01_128_texture_name[14] __attribute__((aligned(4))) = "sikake_01_128";

char rotating_platform_texture_names_02_sikake_04_64_texture_name[13] __attribute__((aligned(4))) = "sikake_04_64";

NJS_TEXNAME rotating_platform_texture_names_02[2] = {
#include "assets/stg46D/shared_sikake_01_geometry_texture_names_copy_2.inc"
    { shared_sikake_01_geometry_texture_names_copy_2_fields_0(rotating_platform_texture_names_02_sikake_01_128_texture_name) },
    { shared_sikake_01_geometry_texture_names_copy_2_fields_1(rotating_platform_texture_names_02_sikake_04_64_texture_name) },
};

NJS_TEXLIST rotating_platform_texture_list_02 = {
#include "assets/stg46D/F021_data_238F8.inc"
    F021_data_238F8_fields_0(rotating_platform_texture_names_02)
};

Sint16 shared_sikake_01_geometry_signed_halfwords_2[28] = {
ASSET_shared_sikake_01_geometry_signed_halfwords_2
};

CnkNormalStream6 shared_sikake_01_geometry_cnk_normal_stream6_records = {
ASSET_shared_sikake_01_geometry_cnk_normal_stream6_records
};

NJS_CNK_MODEL rotating_platform_chunk_model_02 = {
#include "assets/stg46D/F021_data_239D4.inc"
    F021_data_239D4_fields_0((Sint32*)&shared_sikake_01_geometry_cnk_normal_stream6_records, shared_sikake_01_geometry_signed_halfwords_2)
};

Sint16 shared_sikake_01_geometry_signed_halfwords_3[352] = {
ASSET_shared_sikake_01_geometry_signed_halfwords_3
};

CnkNormalStream27 shared_sikake_01_geometry_cnk_normal_stream27_records = {
ASSET_shared_sikake_01_geometry_cnk_normal_stream27_records
};

NJS_CNK_MODEL rotating_platform_chunk_model_03 = {
#include "assets/stg46D/F021_data_23F40.inc"
    F021_data_23F40_fields_0((Sint32*)&shared_sikake_01_geometry_cnk_normal_stream27_records, shared_sikake_01_geometry_signed_halfwords_3)
};

#include "common/model_render_info.h"

extern NJS_TEXLIST dry_lagoon_2p_surface_particles_and_display_model_texture_list_01;

NJS_TEXLIST *dry_lagoon_2p_sikake_01_geometry_texture_list_table[4] = {
#include "assets/stg46D/dry_lagoon_2p_sikake_01_geometry_texture_list_table.inc"
    dry_lagoon_2p_sikake_01_geometry_texture_list_table_fields_0(&rotating_platform_texture_list_01, &rotating_platform_texture_list_02, &dry_lagoon_2p_surface_particles_and_display_model_texture_list_01),
};

ModelRenderInfo rotating_platform_render_bindings[3] = {
#include "assets/stg46D/F021_data_23F68.inc"
    { F021_data_23F68_fields_0(&rotating_platform_texture_list_01, NULL) },
    { F021_data_23F68_fields_1(&rotating_platform_texture_list_02, NULL) },
    { F021_data_23F68_fields_2(&rotating_platform_texture_list_02, NULL) },
};

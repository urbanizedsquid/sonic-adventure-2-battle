#include "assets/stg42D/hint_box_textures.inc"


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
    CnkNormalVertex vertices[77];
    Uint32 end;
} CnkNormalStream77;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckSize_CnkNormalStream77[(sizeof(CnkNormalStream77)==1860)?1:-1];
extern char sonic_vs_shadow_final_hint_box_textures_sikake_02_128_texture_name[14];
extern char sonic_vs_shadow_final_hint_box_textures_sikake_03_64_texture_name[13];
extern char sonic_vs_shadow_final_hint_box_textures_sikake_04_64_texture_name[13];
extern char sonic_vs_shadow_final_hint_box_textures_sikake_11_64_texture_name[13];
extern char sonic_vs_shadow_final_hint_box_textures_sikake_12_64_texture_name[13];
extern NJS_TEXNAME sonic_vs_shadow_final_hint_box_textures_texture_names_01[5];
extern NJS_TEXLIST hintBoxBaseTextures;
extern Sint16 sonic_vs_shadow_final_hint_box_textures_polygons_01[688];
extern CnkNormalStream77 sonic_vs_shadow_final_hint_box_textures_vertices;

/* String. */
char sonic_vs_shadow_final_hint_box_textures_sikake_02_128_texture_name[14] = "sikake_02_128";

/* String. */
char sonic_vs_shadow_final_hint_box_textures_sikake_03_64_texture_name[13] = "sikake_03_64";

/* String. */
char sonic_vs_shadow_final_hint_box_textures_sikake_04_64_texture_name[13] = "sikake_04_64";

/* String. */
char sonic_vs_shadow_final_hint_box_textures_sikake_11_64_texture_name[13] = "sikake_11_64";

/* String. */
char sonic_vs_shadow_final_hint_box_textures_sikake_12_64_texture_name[13] = "sikake_12_64";

/* Texture names. */
NJS_TEXNAME sonic_vs_shadow_final_hint_box_textures_texture_names_01[5] = {
#include "assets/stg42D/sonic_vs_shadow_final_hint_box_textures_texture_names_01.inc"
    { sonic_vs_shadow_final_hint_box_textures_texture_names_01_fields_0(sonic_vs_shadow_final_hint_box_textures_sikake_02_128_texture_name) },
    { sonic_vs_shadow_final_hint_box_textures_texture_names_01_fields_1(sonic_vs_shadow_final_hint_box_textures_sikake_03_64_texture_name) },
    { sonic_vs_shadow_final_hint_box_textures_texture_names_01_fields_2(sonic_vs_shadow_final_hint_box_textures_sikake_04_64_texture_name) },
    { sonic_vs_shadow_final_hint_box_textures_texture_names_01_fields_3(sonic_vs_shadow_final_hint_box_textures_sikake_11_64_texture_name) },
    { sonic_vs_shadow_final_hint_box_textures_texture_names_01_fields_4(sonic_vs_shadow_final_hint_box_textures_sikake_12_64_texture_name) },
};

/* Texture list. */
NJS_TEXLIST hintBoxBaseTextures = {
#include "assets/stg42D/F033_base_textures.inc"
    F033_base_textures_fields_0(sonic_vs_shadow_final_hint_box_textures_texture_names_01)
};

/* Chunk polygons. */
Sint16 sonic_vs_shadow_final_hint_box_textures_polygons_01[688] = {
ASSET_sonic_vs_shadow_final_hint_box_textures_polygons_01
};

/* Chunk vertices. */
CnkNormalStream77 sonic_vs_shadow_final_hint_box_textures_vertices = {
ASSET_sonic_vs_shadow_final_hint_box_textures_vertices
};


typedef struct CnkDiffuseStream4 {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[4];
    Uint32 end;
} CnkDiffuseStream4;
size_assert(CnkDiffuseStream4, 0x4C);

NJS_CNK_MODEL sonic_vs_shadow_final_hint_box_textures_model_01 = {
#include "assets/stg42D/sonic_vs_shadow_final_hint_box_textures_model_01.inc"
    sonic_vs_shadow_final_hint_box_textures_model_01_fields_0((Sint32*)&sonic_vs_shadow_final_hint_box_textures_vertices, sonic_vs_shadow_final_hint_box_textures_polygons_01)
};

NJS_CNK_OBJECT hintBoxBaseObject = {
#include "assets/stg42D/F033_base_object.inc"
    F033_base_object_fields_0(&sonic_vs_shadow_final_hint_box_textures_model_01, NULL, NULL)
};

NJS_TEXNAME sonic_vs_shadow_final_hint_box_textures_texture_names_02[1] = {
#include "assets/stg42D/sonic_vs_shadow_final_hint_box_textures_texture_names_02.inc"
    { sonic_vs_shadow_final_hint_box_textures_texture_names_02_fields_0(sonic_vs_shadow_final_hint_box_textures_sikake_12_64_texture_name) },
};

NJS_TEXLIST hintBoxOverlayTextures = {
#include "assets/stg42D/F033_overlay_textures.inc"
    F033_overlay_textures_fields_0(sonic_vs_shadow_final_hint_box_textures_texture_names_02)
};

Sint16 sonic_vs_shadow_final_hint_box_textures_polygons_02[26] = {
ASSET_sonic_vs_shadow_final_hint_box_textures_polygons_02
};

CnkDiffuseStream4 hintBoxModelVertices = {
ASSET_hintBoxModelVertices
};

NJS_CNK_MODEL sonic_vs_shadow_final_hint_box_textures_model_02 = {
#include "assets/stg42D/sonic_vs_shadow_final_hint_box_textures_model_02.inc"
    sonic_vs_shadow_final_hint_box_textures_model_02_fields_0((Sint32*)&hintBoxModelVertices, sonic_vs_shadow_final_hint_box_textures_polygons_02)
};

NJS_CNK_OBJECT hintBoxOverlayObject = {
#include "assets/stg42D/F033_overlay_object.inc"
    F033_overlay_object_fields_0(&sonic_vs_shadow_final_hint_box_textures_model_02, NULL, NULL)
};

NJS_TEXLIST *sonic_vs_shadow_final_hint_box_textures_texture_list_table[3] = {
#include "assets/stg42D/sonic_vs_shadow_final_hint_box_textures_texture_list_table.inc"
    sonic_vs_shadow_final_hint_box_textures_texture_list_table_fields_0(&hintBoxBaseTextures, &hintBoxOverlayTextures),
};

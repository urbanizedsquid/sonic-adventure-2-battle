#include "assets/stg51D/hint_box_textures.inc"

#include "common/hint_box.h"
#include "assets/stg24D/hint_box_textures.inc"

#include <samt/core.h>
#include <sa2b_types.h>
#include <samt/ninja/njdraw.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njbasic.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli/ccl_info.h>
#include <samt/sonic/uvcng.h>
#include <samt/sonic/land.h>

#ifndef __cdecl
#define __cdecl
#endif
#include <samt/sonic/set.h>
#include <samt/sonic/texture.h>
#include <samt/sonic/light.h>
#include <samt/sonic/path.h>
#include <OBJECT/debris_piece_canonical_types.h>
#include <OBJECT/particle_gc_phase_local.h>
#include <stddef.h>

#include <OBJECT/chunk_geometry.h>
#include <OBJECT/chunk_normal_stream77.h>
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkNormalStream77[(sizeof(CnkNormalStream77) == 1860) ? 1 : -1];
extern char shared_hint_box_textures_sikake_02_128_texture_name[14];
extern char shared_hint_box_textures_sikake_03_64_texture_name[13];
extern char shared_hint_box_textures_sikake_04_64_texture_name[13];
extern char shared_hint_box_textures_sikake_11_64_texture_name[13];
extern char shared_hint_box_textures_sikake_12_64_texture_name[13];
extern NJS_TEXNAME shared_hint_box_textures_texture_names[5];
extern NJS_TEXLIST hintBoxBaseTextures;
extern Sint16 shared_hint_box_textures_signed_halfwords[688];
extern CnkNormalStream77 shared_hint_box_textures_signed_words;

char shared_hint_box_textures_sikake_02_128_texture_name[14] __attribute__((aligned(4))) = "sikake_02_128";

char shared_hint_box_textures_sikake_03_64_texture_name[13] __attribute__((aligned(4))) = "sikake_03_64";

char shared_hint_box_textures_sikake_04_64_texture_name[13] __attribute__((aligned(4))) = "sikake_04_64";

char shared_hint_box_textures_sikake_11_64_texture_name[13] __attribute__((aligned(4))) = "sikake_11_64";

char shared_hint_box_textures_sikake_12_64_texture_name[13] __attribute__((aligned(4))) = "sikake_12_64";

NJS_TEXNAME shared_hint_box_textures_texture_names[5] = {
#include "assets/stg12D/shared_hint_box_textures_texture_names.inc"
    { shared_hint_box_textures_texture_names_fields_0(shared_hint_box_textures_sikake_02_128_texture_name) },
    { shared_hint_box_textures_texture_names_fields_1(shared_hint_box_textures_sikake_03_64_texture_name) },
    { shared_hint_box_textures_texture_names_fields_2(shared_hint_box_textures_sikake_04_64_texture_name) },
    { shared_hint_box_textures_texture_names_fields_3(shared_hint_box_textures_sikake_11_64_texture_name) },
    { shared_hint_box_textures_texture_names_fields_4(shared_hint_box_textures_sikake_12_64_texture_name) },
};

NJS_TEXLIST hintBoxBaseTextures = {
#include "assets/stg12D/F033_base_textures.inc"
    F033_base_textures_fields_0(shared_hint_box_textures_texture_names)
};

Sint16 shared_hint_box_textures_signed_halfwords[688] = {
ASSET_shared_hint_box_textures_signed_halfwords
};

CnkNormalStream77 shared_hint_box_textures_signed_words = {
ASSET_shared_hint_box_textures_signed_words
};

NJS_CNK_MODEL short_deck_2p_hint_box_textures_model_01 = {
#include "assets/stg51D/short_deck_2p_hint_box_textures_model_01.inc"
    short_deck_2p_hint_box_textures_model_01_fields_0((Sint32*)&shared_hint_box_textures_signed_words, shared_hint_box_textures_signed_halfwords)
};

NJS_CNK_OBJECT hintBoxBaseObject = {
#include "assets/stg51D/F033_base_object.inc"
    F033_base_object_fields_0(&short_deck_2p_hint_box_textures_model_01, NULL, NULL)
};

NJS_TEXNAME short_deck_2p_hint_box_textures_texture_names[1] = {
#include "assets/stg51D/short_deck_2p_hint_box_textures_texture_names.inc"
    { short_deck_2p_hint_box_textures_texture_names_fields_0(shared_hint_box_textures_sikake_12_64_texture_name) },
};

NJS_TEXLIST hintBoxOverlayTextures = {
#include "assets/stg51D/F033_overlay_textures.inc"
    F033_overlay_textures_fields_0(short_deck_2p_hint_box_textures_texture_names)
};

Sint16 short_deck_2p_hint_box_textures_model_02_polygons[26] = {
ASSET_short_deck_2p_hint_box_textures_model_02_polygons
};

HintBoxVertexList hintBoxModelVertices = {
ASSET_hintBoxModelVertices
};

NJS_CNK_MODEL short_deck_2p_hint_box_textures_model_02 = {
#include "assets/stg51D/short_deck_2p_hint_box_textures_model_02.inc"
    short_deck_2p_hint_box_textures_model_02_fields_0((Sint32*)&hintBoxModelVertices, short_deck_2p_hint_box_textures_model_02_polygons)
};

NJS_CNK_OBJECT hintBoxOverlayObject = {
#include "assets/stg51D/F033_overlay_object.inc"
    F033_overlay_object_fields_0(&short_deck_2p_hint_box_textures_model_02, NULL, NULL)
};

NJS_TEXLIST *short_deck_2p_hint_box_textures_texture_list_table[3] = {
#include "assets/stg51D/short_deck_2p_hint_box_textures_texture_list_table.inc"
    short_deck_2p_hint_box_textures_texture_list_table_fields_0(&hintBoxBaseTextures, &hintBoxOverlayTextures),
};

CCL_INFO hintBoxCollisionShapes[1] = {
ASSET_hintBoxCollisionShapes
};

s32 hintBoxMessageCount =
ASSET_hintBoxMessageCount
;

char hintBoxFallbackMessage[52] =
    "\x82\xde\x82\xd3\x82\xd3\x82\xa3\x81\x69\x89\xf0"
    "\x90\xe0\x81\x46\x08\x38\x30\x66\x66\x66\x66\x83"
    "\x65\x83\x4c\x83\x58\x83\x67\x08\x72\x82\xaa\x82"
    "\xc8\x82\xa2\x82\xb6\x82\xa5\x81\x6a";

#include "samt/core.h"
#include "samt/ninja/njtexture.h"

char short_deck_2p_bunchin_main_textures_sikake_01_128_name[14] __attribute__((aligned(4))) = "sikake_01_128";

char short_deck_2p_bunchin_main_textures_sikake_04_64_name[13] __attribute__((aligned(4))) = "sikake_04_64";

NJS_TEXNAME short_deck_2p_bunchin_main_textures_texture_names[2] = {
#include "assets/stg51D/short_deck_2p_bunchin_main_textures_texture_names.inc"
    { short_deck_2p_bunchin_main_textures_texture_names_fields_0(short_deck_2p_bunchin_main_textures_sikake_01_128_name) },
    { short_deck_2p_bunchin_main_textures_texture_names_fields_1(short_deck_2p_bunchin_main_textures_sikake_04_64_name) },
};

NJS_TEXLIST rotating_platform_texture_list_01 = {
#include "assets/stg51D/F021_data_22668.inc"
    F021_data_22668_fields_0(short_deck_2p_bunchin_main_textures_texture_names)
};

#include "assets/stg51D/ninja_meshes.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[119];
    Uint32 end;
} CnkNormalStream119;
size_assert(CnkNormalStream119,2868);
extern Sint16 deck_race_rotating_platform_chunk_model_01_polygon_commands[897];
extern CnkNormalStream119 short_deck_2p_ninja_meshes_vertices;

Sint16 deck_race_rotating_platform_chunk_model_01_polygon_commands[897] = {
ASSET_lbl_51_data_444A8
};

CnkNormalStream119 short_deck_2p_ninja_meshes_vertices = {
ASSET_short_deck_2p_ninja_meshes_vertices
};

#include "assets/stg51D/hint_box_textures_part_02.inc"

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
#include <common/rotating_platform.h>

extern Sint16 deck_race_rotating_platform_chunk_model_01_polygon_commands[897];
extern CnkNormalStream119 short_deck_2p_ninja_meshes_vertices;
extern NJS_TEXLIST short_deck_2p_render_objects_texture_list;

NJS_CNK_MODEL rotating_platform_chunk_model_01 = {
#include "assets/stg51D/F021_data_238A8.inc"
    F021_data_238A8_fields_0((Sint32 *)&short_deck_2p_ninja_meshes_vertices, deck_race_rotating_platform_chunk_model_01_polygon_commands)
};

char short_deck_2p_rotating_platform_model_sikake_01_128_name[14] = {
ASSET_short_deck_2p_rotating_platform_model_sikake_01_128_name
};

char short_deck_2p_rotating_platform_model_sikake_04_64_name[13] = {
ASSET_short_deck_2p_rotating_platform_model_sikake_04_64_name
};

NJS_TEXNAME short_deck_2p_rotating_platform_model_texture_names[2] = {
#include "assets/stg51D/short_deck_2p_rotating_platform_model_texture_names.inc"
    { short_deck_2p_rotating_platform_model_texture_names_fields_0(short_deck_2p_rotating_platform_model_sikake_01_128_name) },
    { short_deck_2p_rotating_platform_model_texture_names_fields_1(short_deck_2p_rotating_platform_model_sikake_04_64_name) },
};

NJS_TEXLIST rotating_platform_texture_list_02 = {
#include "assets/stg51D/F021_data_238F8.inc"
    F021_data_238F8_fields_0(short_deck_2p_rotating_platform_model_texture_names)
};

Sint16 deck_race_rotating_platform_chunk_model_02_polygon_commands[28] = {
ASSET_lbl_51_data_45738
};

Sint32 rotating_platform_chunk_model_02_vertices[39] = {
ASSET_lbl_51_data_45770
};

NJS_CNK_MODEL rotating_platform_chunk_model_02 = {
#include "assets/stg51D/F021_data_239D4.inc"
    F021_data_239D4_fields_0(rotating_platform_chunk_model_02_vertices, deck_race_rotating_platform_chunk_model_02_polygon_commands)
};

Sint16 deck_race_rotating_platform_chunk_model_03_polygon_commands[352] = {
ASSET_lbl_51_data_45824
};

Sint32 rotating_platform_chunk_model_03_vertices[165] = {
ASSET_lbl_51_data_45AE4
};

NJS_CNK_MODEL rotating_platform_chunk_model_03 = {
#include "assets/stg51D/F021_data_23F40.inc"
    F021_data_23F40_fields_0(rotating_platform_chunk_model_03_vertices, deck_race_rotating_platform_chunk_model_03_polygon_commands)
};

NJS_TEXLIST *short_deck_2p_rotating_platform_model_texture_list_table[] = {
#include "assets/stg51D/short_deck_2p_rotating_platform_model_texture_list_table.inc"
    short_deck_2p_rotating_platform_model_texture_list_table_fields_0(&rotating_platform_texture_list_01, &rotating_platform_texture_list_02, &short_deck_2p_render_objects_texture_list),
};

RotatingPlatformModelEntry rotating_platform_render_bindings[3] = {
#include "assets/stg51D/F021_data_23F68.inc"
    { F021_data_23F68_fields_0(&rotating_platform_texture_list_01, NULL) },
    { F021_data_23F68_fields_1(&rotating_platform_texture_list_02, NULL) },
    { F021_data_23F68_fields_2(&rotating_platform_texture_list_02, NULL) },
};

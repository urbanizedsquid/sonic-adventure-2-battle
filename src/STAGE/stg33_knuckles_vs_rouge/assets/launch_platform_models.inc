#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
extern char shared_ginja_sikake_01_15_models_sikake_01_128_texture_name[14];
extern char shared_ginja_sikake_01_15_models_sikake_02_128_texture_name[14];
extern char shared_ginja_sikake_01_15_models_sikake_08_64_texture_name[13];
extern char shared_ginja_sikake_01_15_models_sikake_15_64_texture_name[13];
extern NJS_TEXNAME shared_ginja_sikake_01_15_models_texture_names_copy[4];
extern NJS_TEXLIST radical_highway_spring_textures;
extern NJS_POINT3 triple_spring_head_positions[43];
extern NJS_VECTOR triple_spring_head_normals[43];
extern NJS_TEX triple_spring_head_texcoords[114];
extern GJS_ARRAY triple_spring_head_vertex_arrays[4];
extern GJS_MATERIAL triple_spring_head_mesh_material_00[10];
extern GJS_MATERIAL triple_spring_head_mesh_material_01[1];
extern GJS_MATERIAL triple_spring_head_mesh_material_03[1];
extern Uint8 triple_spring_head_mesh_display_list_00[192];
extern Uint8 triple_spring_head_mesh_display_list_01[96];
extern Uint8 triple_spring_head_mesh_display_list_02[64];
extern Uint8 triple_spring_head_mesh_display_list_03[128];
extern GJS_MESHSET triple_spring_head_mesh_sets[4];
extern GJS_MODEL triple_spring_head_ginja_model;
extern NJS_POINT3 triple_spring_base_positions[38];
extern NJS_VECTOR triple_spring_base_normals[38];
extern NJS_TEX triple_spring_base_texcoords[80];
extern GJS_ARRAY triple_spring_base_vertex_arrays[4];
extern GJS_MATERIAL triple_spring_base_mesh_material_00[10];
extern GJS_MATERIAL triple_spring_base_mesh_material_01[1];
extern GJS_MATERIAL triple_spring_base_mesh_material_02[1];
extern Uint8 triple_spring_base_mesh_display_list_00[288];
extern Uint8 triple_spring_base_mesh_display_list_01[96];
extern Uint8 triple_spring_base_mesh_display_list_02[32];
extern GJS_MESHSET triple_spring_base_mesh_sets[3];
extern GJS_MODEL triple_spring_base_ginja_model;

char shared_ginja_sikake_01_15_models_sikake_01_128_texture_name[14] __attribute__((aligned(4))) = "sikake_01_128";

char shared_ginja_sikake_01_15_models_sikake_02_128_texture_name[14] __attribute__((aligned(4))) = "sikake_02_128";

char shared_ginja_sikake_01_15_models_sikake_08_64_texture_name[13] __attribute__((aligned(4))) = "sikake_08_64";

char shared_ginja_sikake_01_15_models_sikake_15_64_texture_name[13] __attribute__((aligned(4))) = "sikake_15_64";

NJS_TEXNAME shared_ginja_sikake_01_15_models_texture_names_copy[4] = {
#include "assets/stg33D/shared_ginja_sikake_01_15_models_texture_names_copy.inc"
    { shared_ginja_sikake_01_15_models_texture_names_copy_fields_0(shared_ginja_sikake_01_15_models_sikake_01_128_texture_name) },
    { shared_ginja_sikake_01_15_models_texture_names_copy_fields_1(shared_ginja_sikake_01_15_models_sikake_02_128_texture_name) },
    { shared_ginja_sikake_01_15_models_texture_names_copy_fields_2(shared_ginja_sikake_01_15_models_sikake_08_64_texture_name) },
    { shared_ginja_sikake_01_15_models_texture_names_copy_fields_3(shared_ginja_sikake_01_15_models_sikake_15_64_texture_name) },
};

NJS_TEXLIST radical_highway_spring_textures = {
#include "assets/stg33D/shared_ginja_sikake_01_15_models_texture_lists_copy.inc"
    shared_ginja_sikake_01_15_models_texture_lists_copy_fields_0(shared_ginja_sikake_01_15_models_texture_names_copy)
};

NJS_POINT3 triple_spring_head_positions[43] = {
ASSET_shared_ginja_sikake_01_15_models_points_copy_1
};

NJS_VECTOR triple_spring_head_normals[43] = {
ASSET_shared_ginja_sikake_01_15_models_vectors_copy_1
};

NJS_TEX triple_spring_head_texcoords[114] = {
ASSET_shared_ginja_sikake_01_15_models_texcoords_copy_1
};

GJS_ARRAY triple_spring_head_vertex_arrays[4] = {
#include "assets/stg33D/shared_ginja_sikake_01_15_models_vertex_arrays_copy_1.inc"
    { shared_ginja_sikake_01_15_models_vertex_arrays_copy_1_fields_0(triple_spring_head_positions) },
    { shared_ginja_sikake_01_15_models_vertex_arrays_copy_1_fields_1(triple_spring_head_normals) },
    { shared_ginja_sikake_01_15_models_vertex_arrays_copy_1_fields_2(triple_spring_head_texcoords) },
    { shared_ginja_sikake_01_15_models_vertex_arrays_copy_1_fields_3(NULL) },
};

GJS_MATERIAL triple_spring_head_mesh_material_00[10] = {
ASSET_shared_ginja_sikake_01_15_models_ginja_materials_copy_1
};

GJS_MATERIAL triple_spring_head_mesh_material_01[1] = {
ASSET_shared_ginja_sikake_01_15_models_ginja_materials_copy_2
};

GJS_MATERIAL triple_spring_head_mesh_material_03[1] = {
ASSET_shared_ginja_sikake_01_15_models_ginja_materials_copy_3
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 triple_spring_head_mesh_display_list_00[192] __attribute__((aligned(32))) = {
ASSET_shared_ginja_sikake_01_15_models_display_list_copy_1
};

Uint8 triple_spring_head_mesh_display_list_01[96] __attribute__((aligned(32))) = {
ASSET_shared_ginja_sikake_01_15_models_display_list_copy_2
};

Uint8 triple_spring_head_mesh_display_list_02[64] __attribute__((aligned(32))) = {
ASSET_shared_ginja_sikake_01_15_models_display_list_copy_3
};

Uint8 triple_spring_head_mesh_display_list_03[128] __attribute__((aligned(32))) = {
ASSET_shared_ginja_sikake_01_15_models_display_list_copy_4
};

GJS_MESHSET triple_spring_head_mesh_sets[4] = {
#include "assets/stg33D/shared_ginja_sikake_01_15_models_mesh_sets_copy_1.inc"
    { shared_ginja_sikake_01_15_models_mesh_sets_copy_1_fields_0(triple_spring_head_mesh_material_00, triple_spring_head_mesh_display_list_00) },
    { shared_ginja_sikake_01_15_models_mesh_sets_copy_1_fields_1(triple_spring_head_mesh_material_01, triple_spring_head_mesh_display_list_01) },
    { shared_ginja_sikake_01_15_models_mesh_sets_copy_1_fields_2(NULL, triple_spring_head_mesh_display_list_02) },
    { shared_ginja_sikake_01_15_models_mesh_sets_copy_1_fields_3(triple_spring_head_mesh_material_03, triple_spring_head_mesh_display_list_03) },
};

GJS_MODEL triple_spring_head_ginja_model = {
#include "assets/stg33D/shared_ginja_sikake_01_15_models_ginja_models_copy_1.inc"
    shared_ginja_sikake_01_15_models_ginja_models_copy_1_fields_0(triple_spring_head_vertex_arrays, NULL, triple_spring_head_mesh_sets, NULL)
};

NJS_POINT3 triple_spring_base_positions[38] = {
ASSET_shared_ginja_sikake_01_15_models_points_copy_2
};

NJS_VECTOR triple_spring_base_normals[38] = {
ASSET_shared_ginja_sikake_01_15_models_vectors_copy_2
};

NJS_TEX triple_spring_base_texcoords[80] = {
ASSET_shared_ginja_sikake_01_15_models_texcoords_copy_2
};

GJS_ARRAY triple_spring_base_vertex_arrays[4] = {
#include "assets/stg33D/shared_ginja_sikake_01_15_models_vertex_arrays_copy_2.inc"
    { shared_ginja_sikake_01_15_models_vertex_arrays_copy_2_fields_0(triple_spring_base_positions) },
    { shared_ginja_sikake_01_15_models_vertex_arrays_copy_2_fields_1(triple_spring_base_normals) },
    { shared_ginja_sikake_01_15_models_vertex_arrays_copy_2_fields_2(triple_spring_base_texcoords) },
    { shared_ginja_sikake_01_15_models_vertex_arrays_copy_2_fields_3(NULL) },
};

GJS_MATERIAL triple_spring_base_mesh_material_00[10] = {
ASSET_shared_ginja_sikake_01_15_models_ginja_materials_copy_4
};

GJS_MATERIAL triple_spring_base_mesh_material_01[1] = {
ASSET_shared_ginja_sikake_01_15_models_ginja_materials_copy_5
};

GJS_MATERIAL triple_spring_base_mesh_material_02[1] = {
ASSET_shared_ginja_sikake_01_15_models_ginja_materials_copy_6
};

Uint8 triple_spring_base_mesh_display_list_00[288] __attribute__((aligned(32))) = {
ASSET_shared_ginja_sikake_01_15_models_display_list_copy_5
};

Uint8 triple_spring_base_mesh_display_list_01[96] __attribute__((aligned(32))) = {
ASSET_shared_ginja_sikake_01_15_models_display_list_copy_6
};

Uint8 triple_spring_base_mesh_display_list_02[32] __attribute__((aligned(32))) = {
ASSET_shared_ginja_sikake_01_15_models_display_list_copy_7
};

GJS_MESHSET triple_spring_base_mesh_sets[3] = {
#include "assets/stg33D/shared_ginja_sikake_01_15_models_mesh_sets_copy_2.inc"
    { shared_ginja_sikake_01_15_models_mesh_sets_copy_2_fields_0(triple_spring_base_mesh_material_00, triple_spring_base_mesh_display_list_00) },
    { shared_ginja_sikake_01_15_models_mesh_sets_copy_2_fields_1(triple_spring_base_mesh_material_01, triple_spring_base_mesh_display_list_01) },
    { shared_ginja_sikake_01_15_models_mesh_sets_copy_2_fields_2(triple_spring_base_mesh_material_02, triple_spring_base_mesh_display_list_02) },
};

GJS_MODEL triple_spring_base_ginja_model = {
#include "assets/stg33D/shared_ginja_sikake_01_15_models_ginja_models_copy_2.inc"
    shared_ginja_sikake_01_15_models_ginja_models_copy_2_fields_0(triple_spring_base_vertex_arrays, NULL, triple_spring_base_mesh_sets, NULL)
};



#include <samt/sonic/c_colli/ccl_info.h>

NJS_TEXLIST *KnucklesVsRougeLaunchPlatformTextureListPointers[2] = {
#include "assets/stg33D/KnucklesVsRougeLaunchPlatformTextureListPointers.inc"
    KnucklesVsRougeLaunchPlatformTextureListPointers_fields_0(&radical_highway_spring_textures),
};
CCL_INFO KnucklesVsRougeLaunchPlatformCollisionShapes_01 = {
ASSET_KnucklesVsRougeLaunchPlatformCollisionShapes_01
};
f32 KnucklesVsRougeSpringStiffness =
ASSET_KnucklesVsRougeSpringStiffness
;
f32 KnucklesVsRougeSpringImpulse =
ASSET_KnucklesVsRougeSpringImpulse
;
f32 KnucklesVsRougeSpringDamping =
ASSET_KnucklesVsRougeSpringDamping
;

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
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
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[34];
    Uint32 end;
} CnkNormalStream34;
size_assert(CnkNormalStream34, 828);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[10];
    Uint32 end;
} CnkNormalStream10;
size_assert(CnkNormalStream10, 252);
extern char dash_pad_base_sikake_02_128_texture_name[14];
extern NJS_TEXNAME dash_pad_base_texture_names[1];
extern NJS_TEXLIST dash_pad_base_texture_list;
extern Sint16 dash_pad_base_polygon_list[334];
extern CnkNormalStream34 dash_pad_base_vertex_commands;
extern NJS_CNK_MODEL dash_pad_base_chunk_model;
extern char dash_pad_animated_sikake_06_64_texture_name[13];
extern NJS_TEXNAME dash_pad_animated_texture_names[1];
extern NJS_TEXLIST dash_pad_animated_texture_list;
extern Sint16 dash_pad_animated_polygon_list[44];
extern CnkNormalStream10 dash_pad_animated_vertex_commands;
extern NJS_CNK_MODEL dash_pad_animated_chunk_model;

char dash_pad_base_sikake_02_128_texture_name[14] __attribute__((aligned(4))) = "sikake_02_128";

NJS_TEXNAME dash_pad_base_texture_names[1] = {
#include "assets/stg33D/shared_sikake_02_06_models_texture_names_copy_1.inc"
    { shared_sikake_02_06_models_texture_names_copy_1_fields_0(dash_pad_base_sikake_02_128_texture_name) },
};

NJS_TEXLIST dash_pad_base_texture_list = {
#include "assets/stg33D/shared_sikake_02_06_models_texture_lists_copy_1.inc"
    shared_sikake_02_06_models_texture_lists_copy_1_fields_0(dash_pad_base_texture_names)
};

Sint16 dash_pad_base_polygon_list[334] = {
ASSET_shared_sikake_02_06_models_polygon_list_copy_1
};

CnkNormalStream34 dash_pad_base_vertex_commands = {
ASSET_shared_sikake_02_06_models_vertex_commands_copy_1
};

NJS_CNK_MODEL dash_pad_base_chunk_model = {
#include "assets/stg33D/shared_sikake_02_06_models_chunk_models_copy_1.inc"
    shared_sikake_02_06_models_chunk_models_copy_1_fields_0((Sint32 *)&dash_pad_base_vertex_commands, dash_pad_base_polygon_list)
};

char dash_pad_animated_sikake_06_64_texture_name[13] __attribute__((aligned(4))) = "sikake_06_64";

NJS_TEXNAME dash_pad_animated_texture_names[1] = {
#include "assets/stg33D/shared_sikake_02_06_models_texture_names_copy_2.inc"
    { shared_sikake_02_06_models_texture_names_copy_2_fields_0(dash_pad_animated_sikake_06_64_texture_name) },
};

NJS_TEXLIST dash_pad_animated_texture_list = {
#include "assets/stg33D/shared_sikake_02_06_models_texture_lists_copy_2.inc"
    shared_sikake_02_06_models_texture_lists_copy_2_fields_0(dash_pad_animated_texture_names)
};

Sint16 dash_pad_animated_polygon_list[44] = {
ASSET_shared_sikake_02_06_models_polygon_list_copy_2
};

CnkNormalStream10 dash_pad_animated_vertex_commands = {
ASSET_shared_sikake_02_06_models_vertex_commands_copy_2
};

NJS_CNK_MODEL dash_pad_animated_chunk_model = {
#include "assets/stg33D/shared_sikake_02_06_models_chunk_models_copy_2.inc"
    shared_sikake_02_06_models_chunk_models_copy_2_fields_0((Sint32 *)&dash_pad_animated_vertex_commands, dash_pad_animated_polygon_list)
};


/* Model bindings following the sikake 02 through 06 bank. */

#include "common/fragment_collapse.h"

extern NJS_TEXLIST dash_pad_base_texture_list;
typedef struct {
    s16 plistoff;
    s16 adduvnum;
    NJS_TEX uv[10];
} UvStrip10;
typedef struct {
    s16 stripnum;
    s16 stride;
    UvStrip10 strip;
} UvProgram1x10;

UvProgram1x10 KnucklesVsRougeLaunchPlatformUvProgram1x10 = {
ASSET_KnucklesVsRougeLaunchPlatformUvProgram1x10
};

UVCHANGEINFO KnucklesVsRougeLaunchPlatformUvChangeInfo = {
#include "assets/stg33D/KnucklesVsRougeLaunchPlatformUvChangeInfo.inc"
    KnucklesVsRougeLaunchPlatformUvChangeInfo_fields_0(NULL, (s16 *)&KnucklesVsRougeLaunchPlatformUvProgram1x10, NULL, NULL, NULL)
};

FragmentCollapseRenderInfo KnucklesVsRougeLaunchPlatformFragmentCollapseRenderInfo = {
#include "assets/stg33D/KnucklesVsRougeLaunchPlatformFragmentCollapseRenderInfo.inc"
    KnucklesVsRougeLaunchPlatformFragmentCollapseRenderInfo_fields_0(&dash_pad_base_texture_list, NULL)
};

CCL_INFO KnucklesVsRougeLaunchPlatformCollisionShapes_02 = {
ASSET_KnucklesVsRougeLaunchPlatformCollisionShapes_02
};

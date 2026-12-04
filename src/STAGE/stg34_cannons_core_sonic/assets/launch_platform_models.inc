s32 cannons_core_sonic_dash_pad_use_cached_model;

#include "assets/stg34D/launcher_models.inc"

#include "samt/core.h"
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"

/* Ginja scene models, texture group and collision for the spring launcher. */

size_assert(CCL_INFO, 48);

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255

extern char cannons_core_sonic_launcher_models_sikake_01_128_name[14];
extern char cannons_core_sonic_launcher_models_sikake_02_128_name[14];
extern char cannons_core_sonic_launcher_models_sikake_08_64_name[13];
extern char cannons_core_sonic_launcher_models_sikake_15_64_name[13];
extern NJS_TEXNAME cannons_core_sonic_launcher_models_texture_names[4];
extern NJS_TEXLIST cannons_core_sonic_launcher_models_texture_list;
extern NJS_POINT3 cannons_core_sonic_launcher_models_positions_01[43];
extern NJS_VECTOR cannons_core_sonic_launcher_models_vectors_01[43];
extern NJS_TEX triple_spring_head_texcoords[114];
extern GJS_ARRAY cannons_core_sonic_launcher_models_01_vertex_arrays[4];
extern GJS_MATERIAL cannons_core_sonic_launcher_models_materials_01[10];
extern GJS_MATERIAL cannons_core_sonic_launcher_models_materials_02[1];
extern GJS_MATERIAL cannons_core_sonic_launcher_models_materials_03[1];
extern Uint8 cannons_core_sonic_launcher_models_01_opaque_mesh_sets_display_list[192];
extern Uint8 cannons_core_sonic_launcher_models_01_opaque_mesh_sets_display_list_01[96];
extern Uint8 cannons_core_sonic_launcher_models_01_opaque_mesh_sets_display_list_02[64];
extern Uint8 cannons_core_sonic_launcher_models_01_opaque_mesh_sets_display_list_03[128];
extern GJS_MESHSET cannons_core_sonic_launcher_models_01_opaque_mesh_sets[4];
extern GJS_MODEL cannons_core_sonic_launcher_models_model_01;
extern NJS_POINT3 cannons_core_sonic_launcher_models_positions_02[38];
extern NJS_VECTOR cannons_core_sonic_launcher_models_vectors_02[38];
extern NJS_TEX cannons_core_sonic_launcher_models_uvs_02[80];
extern GJS_ARRAY cannons_core_sonic_launcher_models_02_vertex_arrays[4];
extern GJS_MATERIAL cannons_core_sonic_launcher_models_materials_04[10];
extern GJS_MATERIAL cannons_core_sonic_launcher_models_materials_05[1];
extern GJS_MATERIAL cannons_core_sonic_launcher_models_materials_06[1];
extern Uint8 cannons_core_sonic_launcher_models_02_opaque_mesh_sets_display_list[288];
extern Uint8 cannons_core_sonic_launcher_models_02_opaque_mesh_sets_display_list_01[96];
extern Uint8 cannons_core_sonic_launcher_models_02_opaque_mesh_sets_display_list_02[32];
extern GJS_MESHSET cannons_core_sonic_launcher_models_02_opaque_mesh_sets[3];
extern GJS_MODEL cannons_core_sonic_launcher_models_model_02;

char cannons_core_sonic_launcher_models_sikake_01_128_name[14] __attribute__((aligned(4))) = "sikake_01_128";

char cannons_core_sonic_launcher_models_sikake_02_128_name[14] __attribute__((aligned(4))) = "sikake_02_128";

char cannons_core_sonic_launcher_models_sikake_08_64_name[13] __attribute__((aligned(4))) = "sikake_08_64";

char cannons_core_sonic_launcher_models_sikake_15_64_name[13] __attribute__((aligned(4))) = "sikake_15_64";

NJS_TEXNAME cannons_core_sonic_launcher_models_texture_names[4] = {
#include "assets/stg34D/cannons_core_sonic_launcher_models_texture_names.inc"
    { cannons_core_sonic_launcher_models_texture_names_fields_0(cannons_core_sonic_launcher_models_sikake_01_128_name) },
    { cannons_core_sonic_launcher_models_texture_names_fields_1(cannons_core_sonic_launcher_models_sikake_02_128_name) },
    { cannons_core_sonic_launcher_models_texture_names_fields_2(cannons_core_sonic_launcher_models_sikake_08_64_name) },
    { cannons_core_sonic_launcher_models_texture_names_fields_3(cannons_core_sonic_launcher_models_sikake_15_64_name) },
};

NJS_TEXLIST cannons_core_sonic_launcher_models_texture_list = {
#include "assets/stg34D/cannons_core_sonic_launcher_models_texture_list.inc"
    cannons_core_sonic_launcher_models_texture_list_fields_0(cannons_core_sonic_launcher_models_texture_names)
};

NJS_POINT3 cannons_core_sonic_launcher_models_positions_01[43] = {
ASSET_cannons_core_sonic_launcher_models_positions_01
};

NJS_VECTOR cannons_core_sonic_launcher_models_vectors_01[43] = {
ASSET_cannons_core_sonic_launcher_models_vectors_01
};

NJS_TEX triple_spring_head_texcoords[114] = {
ASSET_cannons_core_sonic_launcher_models_uvs_01
};

GJS_ARRAY cannons_core_sonic_launcher_models_01_vertex_arrays[4] = {
#include "assets/stg34D/cannons_core_sonic_launcher_models_01_vertex_arrays.inc"
    { cannons_core_sonic_launcher_models_01_vertex_arrays_fields_0(cannons_core_sonic_launcher_models_positions_01) },
    { cannons_core_sonic_launcher_models_01_vertex_arrays_fields_1(cannons_core_sonic_launcher_models_vectors_01) },
    { cannons_core_sonic_launcher_models_01_vertex_arrays_fields_2(triple_spring_head_texcoords) },
    { cannons_core_sonic_launcher_models_01_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL cannons_core_sonic_launcher_models_materials_01[10] = {
ASSET_cannons_core_sonic_launcher_models_materials_01
};

GJS_MATERIAL cannons_core_sonic_launcher_models_materials_02[1] = {
ASSET_cannons_core_sonic_launcher_models_materials_02
};

GJS_MATERIAL cannons_core_sonic_launcher_models_materials_03[1] = {
ASSET_cannons_core_sonic_launcher_models_materials_03
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 cannons_core_sonic_launcher_models_01_opaque_mesh_sets_display_list[192] __attribute__((aligned(32))) = {
ASSET_cannons_core_sonic_launcher_models_01_opaque_mesh_sets_display_list
};

Uint8 cannons_core_sonic_launcher_models_01_opaque_mesh_sets_display_list_01[96] __attribute__((aligned(32))) = {
ASSET_cannons_core_sonic_launcher_models_01_opaque_mesh_sets_display_list_01
};

Uint8 cannons_core_sonic_launcher_models_01_opaque_mesh_sets_display_list_02[64] __attribute__((aligned(32))) = {
ASSET_cannons_core_sonic_launcher_models_01_opaque_mesh_sets_display_list_02
};

Uint8 cannons_core_sonic_launcher_models_01_opaque_mesh_sets_display_list_03[128] __attribute__((aligned(32))) = {
ASSET_cannons_core_sonic_launcher_models_01_opaque_mesh_sets_display_list_03
};

GJS_MESHSET cannons_core_sonic_launcher_models_01_opaque_mesh_sets[4] = {
#include "assets/stg34D/cannons_core_sonic_launcher_models_01_opaque_mesh_sets.inc"
    { cannons_core_sonic_launcher_models_01_opaque_mesh_sets_fields_0(cannons_core_sonic_launcher_models_materials_01, cannons_core_sonic_launcher_models_01_opaque_mesh_sets_display_list) },
    { cannons_core_sonic_launcher_models_01_opaque_mesh_sets_fields_1(cannons_core_sonic_launcher_models_materials_02, cannons_core_sonic_launcher_models_01_opaque_mesh_sets_display_list_01) },
    { cannons_core_sonic_launcher_models_01_opaque_mesh_sets_fields_2(NULL, cannons_core_sonic_launcher_models_01_opaque_mesh_sets_display_list_02) },
    { cannons_core_sonic_launcher_models_01_opaque_mesh_sets_fields_3(cannons_core_sonic_launcher_models_materials_03, cannons_core_sonic_launcher_models_01_opaque_mesh_sets_display_list_03) },
};

GJS_MODEL cannons_core_sonic_launcher_models_model_01 = {
#include "assets/stg34D/cannons_core_sonic_launcher_models_model_01.inc"
    cannons_core_sonic_launcher_models_model_01_fields_0(cannons_core_sonic_launcher_models_01_vertex_arrays, NULL, cannons_core_sonic_launcher_models_01_opaque_mesh_sets, NULL)
};

NJS_POINT3 cannons_core_sonic_launcher_models_positions_02[38] = {
ASSET_cannons_core_sonic_launcher_models_positions_02
};

NJS_VECTOR cannons_core_sonic_launcher_models_vectors_02[38] = {
ASSET_cannons_core_sonic_launcher_models_vectors_02
};

NJS_TEX cannons_core_sonic_launcher_models_uvs_02[80] = {
ASSET_cannons_core_sonic_launcher_models_uvs_02
};

GJS_ARRAY cannons_core_sonic_launcher_models_02_vertex_arrays[4] = {
#include "assets/stg34D/cannons_core_sonic_launcher_models_02_vertex_arrays.inc"
    { cannons_core_sonic_launcher_models_02_vertex_arrays_fields_0(cannons_core_sonic_launcher_models_positions_02) },
    { cannons_core_sonic_launcher_models_02_vertex_arrays_fields_1(cannons_core_sonic_launcher_models_vectors_02) },
    { cannons_core_sonic_launcher_models_02_vertex_arrays_fields_2(cannons_core_sonic_launcher_models_uvs_02) },
    { cannons_core_sonic_launcher_models_02_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL cannons_core_sonic_launcher_models_materials_04[10] = {
ASSET_cannons_core_sonic_launcher_models_materials_04
};

GJS_MATERIAL cannons_core_sonic_launcher_models_materials_05[1] = {
ASSET_cannons_core_sonic_launcher_models_materials_05
};

GJS_MATERIAL cannons_core_sonic_launcher_models_materials_06[1] = {
ASSET_cannons_core_sonic_launcher_models_materials_06
};

Uint8 cannons_core_sonic_launcher_models_02_opaque_mesh_sets_display_list[288] __attribute__((aligned(32))) = {
ASSET_cannons_core_sonic_launcher_models_02_opaque_mesh_sets_display_list
};

Uint8 cannons_core_sonic_launcher_models_02_opaque_mesh_sets_display_list_01[96] __attribute__((aligned(32))) = {
ASSET_cannons_core_sonic_launcher_models_02_opaque_mesh_sets_display_list_01
};

Uint8 cannons_core_sonic_launcher_models_02_opaque_mesh_sets_display_list_02[32] __attribute__((aligned(32))) = {
ASSET_cannons_core_sonic_launcher_models_02_opaque_mesh_sets_display_list_02
};

GJS_MESHSET cannons_core_sonic_launcher_models_02_opaque_mesh_sets[3] = {
#include "assets/stg34D/cannons_core_sonic_launcher_models_02_opaque_mesh_sets.inc"
    { cannons_core_sonic_launcher_models_02_opaque_mesh_sets_fields_0(cannons_core_sonic_launcher_models_materials_04, cannons_core_sonic_launcher_models_02_opaque_mesh_sets_display_list) },
    { cannons_core_sonic_launcher_models_02_opaque_mesh_sets_fields_1(cannons_core_sonic_launcher_models_materials_05, cannons_core_sonic_launcher_models_02_opaque_mesh_sets_display_list_01) },
    { cannons_core_sonic_launcher_models_02_opaque_mesh_sets_fields_2(cannons_core_sonic_launcher_models_materials_06, cannons_core_sonic_launcher_models_02_opaque_mesh_sets_display_list_02) },
};

GJS_MODEL cannons_core_sonic_launcher_models_model_02 = {
#include "assets/stg34D/cannons_core_sonic_launcher_models_model_02.inc"
    cannons_core_sonic_launcher_models_model_02_fields_0(cannons_core_sonic_launcher_models_02_vertex_arrays, NULL, cannons_core_sonic_launcher_models_02_opaque_mesh_sets, NULL)
};

NJS_TEXLIST *cannons_core_sonic_launcher_models_texture_list_table[2] = {
#include "assets/stg34D/cannons_core_sonic_launcher_models_texture_list_table.inc"
    cannons_core_sonic_launcher_models_texture_list_table_fields_0(&cannons_core_sonic_launcher_models_texture_list),
};

CCL_INFO cannons_core_sonic_launcher_models_collision_shapes[1] = {
ASSET_cannons_core_sonic_launcher_models_collision_shapes
};

Float cannons_core_sonic_spring_stiffness =
ASSET_lbl_34_data_15992C
;
Float cannons_core_sonic_spring_impulse =
ASSET_lbl_34_data_159930
;
Float cannons_core_sonic_spring_damping =
ASSET_lbl_34_data_159934
;

#include "assets/stg34D/dash_pad_models.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_records.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"
/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif

#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"
/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#include "OBJECT/chunk_geometry.h"
size_assert(CnkNormalVertex, 24);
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
extern char cannons_core_sonic_dash_pad_models_sikake_02_128_name[14];
extern NJS_TEXNAME cannons_core_sonic_dash_pad_models_01_texture_names[1];
extern NJS_TEXLIST cannons_core_sonic_dash_pad_models_texture_list_01;
extern Sint16 cannons_core_sonic_dash_pad_models_model_01_polygons[334];
extern CnkNormalStream34 cannons_core_sonic_dash_pad_models_01_vertices;
extern NJS_CNK_MODEL cannons_core_sonic_dash_pad_models_model_01;
extern char cannons_core_sonic_dash_pad_models_sikake_06_64_name[13];
extern NJS_TEXNAME cannons_core_sonic_dash_pad_models_02_texture_names[1];
extern NJS_TEXLIST cannons_core_sonic_dash_pad_models_texture_list_02;
extern Sint16 cannons_core_sonic_dash_pad_models_model_02_polygons[44];
extern CnkNormalStream10 cannons_core_sonic_dash_pad_models_02_vertices;
extern NJS_CNK_MODEL cannons_core_sonic_dash_pad_models_model_02;


char cannons_core_sonic_dash_pad_models_sikake_02_128_name[14] __attribute__((aligned(4))) = "sikake_02_128";


NJS_TEXNAME cannons_core_sonic_dash_pad_models_01_texture_names[1] = {
#include "assets/stg34D/cannons_core_sonic_dash_pad_models_01_texture_names.inc"
    { cannons_core_sonic_dash_pad_models_01_texture_names_fields_0(cannons_core_sonic_dash_pad_models_sikake_02_128_name) },
};


NJS_TEXLIST cannons_core_sonic_dash_pad_models_texture_list_01 = {
#include "assets/stg34D/cannons_core_sonic_dash_pad_models_texture_list_01.inc"
    cannons_core_sonic_dash_pad_models_texture_list_01_fields_0(cannons_core_sonic_dash_pad_models_01_texture_names)
};


Sint16 cannons_core_sonic_dash_pad_models_model_01_polygons[334] = {
ASSET_cannons_core_sonic_dash_pad_models_model_01_polygons
};


CnkNormalStream34 cannons_core_sonic_dash_pad_models_01_vertices = {
ASSET_cannons_core_sonic_dash_pad_models_01_vertices
};


NJS_CNK_MODEL cannons_core_sonic_dash_pad_models_model_01 = {
#include "assets/stg34D/cannons_core_sonic_dash_pad_models_model_01.inc"
    cannons_core_sonic_dash_pad_models_model_01_fields_0((Sint32*)&cannons_core_sonic_dash_pad_models_01_vertices, cannons_core_sonic_dash_pad_models_model_01_polygons)
};


char cannons_core_sonic_dash_pad_models_sikake_06_64_name[13] __attribute__((aligned(4))) = "sikake_06_64";


NJS_TEXNAME cannons_core_sonic_dash_pad_models_02_texture_names[1] = {
#include "assets/stg34D/cannons_core_sonic_dash_pad_models_02_texture_names.inc"
    { cannons_core_sonic_dash_pad_models_02_texture_names_fields_0(cannons_core_sonic_dash_pad_models_sikake_06_64_name) },
};


NJS_TEXLIST cannons_core_sonic_dash_pad_models_texture_list_02 = {
#include "assets/stg34D/cannons_core_sonic_dash_pad_models_texture_list_02.inc"
    cannons_core_sonic_dash_pad_models_texture_list_02_fields_0(cannons_core_sonic_dash_pad_models_02_texture_names)
};


Sint16 cannons_core_sonic_dash_pad_models_model_02_polygons[44] = {
ASSET_cannons_core_sonic_dash_pad_models_model_02_polygons
};


CnkNormalStream10 cannons_core_sonic_dash_pad_models_02_vertices = {
ASSET_cannons_core_sonic_dash_pad_models_02_vertices
};


NJS_CNK_MODEL cannons_core_sonic_dash_pad_models_model_02 = {
#include "assets/stg34D/cannons_core_sonic_dash_pad_models_model_02.inc"
    cannons_core_sonic_dash_pad_models_model_02_fields_0((Sint32*)&cannons_core_sonic_dash_pad_models_02_vertices, cannons_core_sonic_dash_pad_models_model_02_polygons)
};


#include "samt/sonic/c_colli/ccl_info.h"

#include "include/MAIN/chunk_texture_animation.h"

#include "common/model_render_info.h"

typedef struct {
    Sint16 stripCount;
    Sint16 frameCount;
    Sint16 polygonOffset;
    Sint16 vertexCount;
    ChunkAnimationUV keys[10];
} SikakeUvKeys;
size_assert(SikakeUvKeys, 48);

extern NJS_TEXLIST cannons_core_sonic_dash_pad_models_texture_list_01;

SikakeUvKeys cannons_core_sonic_dash_pad_models_sikake_uv_keys = {
ASSET_cannons_core_sonic_dash_pad_models_sikake_uv_keys
};

ChunkMaterialAnimationGC cannons_core_sonic_dash_pad_models_chunk_material_animation = {
#include "assets/stg34D/cannons_core_sonic_dash_pad_models_chunk_material_animation.inc"
    cannons_core_sonic_dash_pad_models_chunk_material_animation_fields_0(NULL, (const ChunkAnimationKeys *)&cannons_core_sonic_dash_pad_models_sikake_uv_keys, NULL, NULL, NULL)
};

ModelRenderInfo cannons_core_sonic_dash_pad_models_render_info = {
#include "assets/stg34D/cannons_core_sonic_dash_pad_models_render_info.inc"
    cannons_core_sonic_dash_pad_models_render_info_fields_0(&cannons_core_sonic_dash_pad_models_texture_list_01, NULL)
};

CCL_INFO cannons_core_sonic_dash_pad_models_collision_shapes = {
ASSET_cannons_core_sonic_dash_pad_models_collision_shapes
};

#include "assets/stg36D/render_objects_materials.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ginja vertex arrays, meshes, materials, objects, and GPU commands. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
#define GX_INDEX111(v0,v1,v2) v0,v1,v2
#define GX_INDEX112(v0,v1,v2) v0,v1,((v2)>>8)&255,(v2)&255
#define GX_INDEX11(v0,v1) v0,v1
#define GX_INDEX221(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,v2
#define GX_INDEX222(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,((v2)>>8)&255,(v2)&255
#define GX_INDEX22(v0,v1) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255
extern char cannons_core_tails_render_objects_sikake_01_128_name[14];
extern char cannons_core_tails_render_objects_sikake_02_128_name[14];
extern char cannons_core_tails_render_objects_sikake_08_64_name[13];
extern char cannons_core_tails_render_objects_sikake_15_64_name[13];
extern NJS_TEXNAME cannons_core_tails_render_objects_texture_names[4];
extern NJS_TEXLIST SpringTextures;
extern NJS_POINT3 cannons_core_tails_render_objects_positions_01[43];
extern NJS_VECTOR cannons_core_tails_render_objects_vectors_01[43];
extern NJS_TEX triple_spring_head_texcoords[114];
extern GJS_ARRAY cannons_core_tails_render_objects_vertex_arrays_01[4];
extern GJS_MATERIAL cannons_core_tails_render_objects_materials_01[10];
extern GJS_MATERIAL cannons_core_tails_render_objects_materials_02[1];
extern GJS_MATERIAL cannons_core_tails_render_objects_materials_03[1];
extern Uint8 cannons_core_tails_render_objects_byte_values_01[192];
extern Uint8 cannons_core_tails_render_objects_byte_values_02[96];
extern Uint8 cannons_core_tails_render_objects_byte_values_03[64];
extern Uint8 cannons_core_tails_render_objects_byte_values_04[128];
extern GJS_MESHSET cannons_core_tails_render_objects_mesh_sets_01[4];
extern GJS_MODEL SpringHead;
extern NJS_POINT3 cannons_core_tails_render_objects_positions_02[38];
extern NJS_VECTOR cannons_core_tails_render_objects_vectors_02[38];
extern NJS_TEX cannons_core_tails_render_objects_uvs_02[80];
extern GJS_ARRAY cannons_core_tails_render_objects_vertex_arrays_02[4];
extern GJS_MATERIAL cannons_core_tails_render_objects_materials_04[10];
extern GJS_MATERIAL cannons_core_tails_render_objects_materials_05[1];
extern GJS_MATERIAL cannons_core_tails_render_objects_materials_06[1];
extern Uint8 cannons_core_tails_render_objects_byte_values_05[288];
extern Uint8 cannons_core_tails_render_objects_byte_values_06[96];
extern Uint8 cannons_core_tails_render_objects_byte_values_07[32];
extern GJS_MESHSET cannons_core_tails_render_objects_mesh_sets_02[3];
extern GJS_MODEL SpringBase;

char cannons_core_tails_render_objects_sikake_01_128_name[14] __attribute__((aligned(4))) = "sikake_01_128";

char cannons_core_tails_render_objects_sikake_02_128_name[14] __attribute__((aligned(4))) = "sikake_02_128";

char cannons_core_tails_render_objects_sikake_08_64_name[13] __attribute__((aligned(4))) = "sikake_08_64";

char cannons_core_tails_render_objects_sikake_15_64_name[13] __attribute__((aligned(4))) = "sikake_15_64";

NJS_TEXNAME cannons_core_tails_render_objects_texture_names[4] = {
    { cannons_core_tails_render_objects_sikake_01_128_name, 0x0u, 0x0u },
    { cannons_core_tails_render_objects_sikake_02_128_name, 0x0u, 0x0u },
    { cannons_core_tails_render_objects_sikake_08_64_name, 0x0u, 0x0u },
    { cannons_core_tails_render_objects_sikake_15_64_name, 0x0u, 0x0u }
};

NJS_TEXLIST SpringTextures = { cannons_core_tails_render_objects_texture_names, 4 };

NJS_POINT3 cannons_core_tails_render_objects_positions_01[43] = {
ASSET_cannons_core_tails_render_objects_positions_01
};

NJS_VECTOR cannons_core_tails_render_objects_vectors_01[43] = {
ASSET_cannons_core_tails_render_objects_vectors_01
};

NJS_TEX triple_spring_head_texcoords[114] = {
ASSET_cannons_core_tails_render_objects_uvs_01
};

GJS_ARRAY cannons_core_tails_render_objects_vertex_arrays_01[4] = {
#include "assets/stg36D/core_tails_render_objects_vertex_arrays_01.inc"
    { core_tails_render_objects_vertex_arrays_01_fields_0(cannons_core_tails_render_objects_positions_01) },
    { core_tails_render_objects_vertex_arrays_01_fields_1(cannons_core_tails_render_objects_vectors_01) },
    { core_tails_render_objects_vertex_arrays_01_fields_2(triple_spring_head_texcoords) },
    { core_tails_render_objects_vertex_arrays_01_fields_3(NULL) },
};

GJS_MATERIAL cannons_core_tails_render_objects_materials_01[10] = {
ASSET_cannons_core_tails_render_objects_materials_01
};

GJS_MATERIAL cannons_core_tails_render_objects_materials_02[1] = {
ASSET_cannons_core_tails_render_objects_materials_02
};

GJS_MATERIAL cannons_core_tails_render_objects_materials_03[1] = {
ASSET_cannons_core_tails_render_objects_materials_03
};

Uint8 cannons_core_tails_render_objects_byte_values_01[192] __attribute__((aligned(32))) = {
ASSET_cannons_core_tails_render_objects_byte_values_01
};

Uint8 cannons_core_tails_render_objects_byte_values_02[96] __attribute__((aligned(32))) = {
ASSET_cannons_core_tails_render_objects_byte_values_02
};

Uint8 cannons_core_tails_render_objects_byte_values_03[64] __attribute__((aligned(32))) = {
ASSET_cannons_core_tails_render_objects_byte_values_03
};

Uint8 cannons_core_tails_render_objects_byte_values_04[128] __attribute__((aligned(32))) = {
ASSET_cannons_core_tails_render_objects_byte_values_04
};

GJS_MESHSET cannons_core_tails_render_objects_mesh_sets_01[4] = {
#include "assets/stg36D/core_tails_render_objects_mesh_sets_01.inc"
    { core_tails_render_objects_mesh_sets_01_fields_0(cannons_core_tails_render_objects_materials_01, cannons_core_tails_render_objects_byte_values_01) },
    { core_tails_render_objects_mesh_sets_01_fields_1(cannons_core_tails_render_objects_materials_02, cannons_core_tails_render_objects_byte_values_02) },
    { core_tails_render_objects_mesh_sets_01_fields_2(NULL, cannons_core_tails_render_objects_byte_values_03) },
    { core_tails_render_objects_mesh_sets_01_fields_3(cannons_core_tails_render_objects_materials_03, cannons_core_tails_render_objects_byte_values_04) },
};

GJS_MODEL SpringHead = {
#include "assets/stg36D/SpringHead.inc"
    SpringHead_fields_0(cannons_core_tails_render_objects_vertex_arrays_01, NULL, cannons_core_tails_render_objects_mesh_sets_01, NULL)
};

NJS_POINT3 cannons_core_tails_render_objects_positions_02[38] = {
ASSET_cannons_core_tails_render_objects_positions_02
};

NJS_VECTOR cannons_core_tails_render_objects_vectors_02[38] = {
ASSET_cannons_core_tails_render_objects_vectors_02
};

NJS_TEX cannons_core_tails_render_objects_uvs_02[80] = {
ASSET_cannons_core_tails_render_objects_uvs_02
};

GJS_ARRAY cannons_core_tails_render_objects_vertex_arrays_02[4] = {
#include "assets/stg36D/core_tails_render_objects_vertex_arrays_02.inc"
    { core_tails_render_objects_vertex_arrays_02_fields_0(cannons_core_tails_render_objects_positions_02) },
    { core_tails_render_objects_vertex_arrays_02_fields_1(cannons_core_tails_render_objects_vectors_02) },
    { core_tails_render_objects_vertex_arrays_02_fields_2(cannons_core_tails_render_objects_uvs_02) },
    { core_tails_render_objects_vertex_arrays_02_fields_3(NULL) },
};

GJS_MATERIAL cannons_core_tails_render_objects_materials_04[10] = {
ASSET_cannons_core_tails_render_objects_materials_04
};

GJS_MATERIAL cannons_core_tails_render_objects_materials_05[1] = {
ASSET_cannons_core_tails_render_objects_materials_05
};

GJS_MATERIAL cannons_core_tails_render_objects_materials_06[1] = {
ASSET_cannons_core_tails_render_objects_materials_06
};

Uint8 cannons_core_tails_render_objects_byte_values_05[288] __attribute__((aligned(32))) = {
ASSET_cannons_core_tails_render_objects_byte_values_05
};

Uint8 cannons_core_tails_render_objects_byte_values_06[96] __attribute__((aligned(32))) = {
ASSET_cannons_core_tails_render_objects_byte_values_06
};

Uint8 cannons_core_tails_render_objects_byte_values_07[32] __attribute__((aligned(32))) = {
ASSET_cannons_core_tails_render_objects_byte_values_07
};

GJS_MESHSET cannons_core_tails_render_objects_mesh_sets_02[3] = {
#include "assets/stg36D/core_tails_render_objects_mesh_sets_02.inc"
    { core_tails_render_objects_mesh_sets_02_fields_0(cannons_core_tails_render_objects_materials_04, cannons_core_tails_render_objects_byte_values_05) },
    { core_tails_render_objects_mesh_sets_02_fields_1(cannons_core_tails_render_objects_materials_05, cannons_core_tails_render_objects_byte_values_06) },
    { core_tails_render_objects_mesh_sets_02_fields_2(cannons_core_tails_render_objects_materials_06, cannons_core_tails_render_objects_byte_values_07) },
};

GJS_MODEL SpringBase = {
#include "assets/stg36D/SpringBase.inc"
    SpringBase_fields_0(cannons_core_tails_render_objects_vertex_arrays_02, NULL, cannons_core_tails_render_objects_mesh_sets_02, NULL)
};

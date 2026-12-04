#include "assets/stg48D/scenery_fixture_ginja_models.inc"

#ifndef __cdecl
#define __cdecl
#endif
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
#include "include/MAIN/chunk_texture_animation.h"
#include "common/model_render_info.h"
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/set.h"

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX111(v0,v1,v2) v0,v1,v2

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[34];
    Uint32 end;
} CnkNormalStream34;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[10];
    Uint32 end;
} CnkNormalStream10;
typedef struct {
    Sint16 stripCount;
    Sint16 frameCount;
    Sint16 polygonOffset;
    Sint16 vertexCount;
    ChunkAnimationUV keys[10];
} SikakeUvKeys;



char hidden_base_2p_sikake_01_128_name_scenery_fixture_ginja_models[14] __attribute__((aligned(4))) = "sikake_01_128";

char hidden_base_2p_sikake_02_128_name[14] __attribute__((aligned(4))) = "sikake_02_128";

char hidden_base_2p_sikake_08_64_name[13] __attribute__((aligned(4))) = "sikake_08_64";

char hidden_base_2p_sikake_15_64_name[13] __attribute__((aligned(4))) = "sikake_15_64";

NJS_TEXNAME hidden_base_2p_scenery_fixture_ginja_models_01_texture_names[4] = { { hidden_base_2p_sikake_01_128_name_scenery_fixture_ginja_models, 0x0u, 0x0u }, { hidden_base_2p_sikake_02_128_name, 0x0u, 0x0u }, { hidden_base_2p_sikake_08_64_name, 0x0u, 0x0u }, { hidden_base_2p_sikake_15_64_name, 0x0u, 0x0u } };

NJS_TEXLIST hidden_base_2p_scenery_fixture_ginja_models_texture_list_01 = {
#include "assets/stg48D/hidden_base_2p_scenery_fixture_ginja_models_texture_list_01.inc"
    hidden_base_2p_scenery_fixture_ginja_models_texture_list_01_fields_0(hidden_base_2p_scenery_fixture_ginja_models_01_texture_names)
};

NJS_POINT3 hidden_base_2p_scenery_fixture_ginja_models_01_vertex_arrays_positions[43] = {
ASSET_hidden_base_2p_scenery_fixture_ginja_models_01_vertex_arrays_positions
};

NJS_VECTOR hidden_base_2p_scenery_fixture_ginja_models_01_vertex_arrays_normals_01[43] = {
ASSET_hidden_base_2p_scenery_fixture_ginja_models_01_vertex_arrays_normals_01
};

NJS_TEX triple_spring_head_texcoords[114] = {
ASSET_hidden_base_2p_scenery_fixture_ginja_models_01_vertex_arrays_uvs_02
};

GJS_ARRAY hidden_base_2p_scenery_fixture_ginja_models_01_vertex_arrays[4] = {
#include "assets/stg48D/hidden/base_2p_scenery_fixture_ginja_models_01_vertex_arrays.inc"
    base_2p_scenery_fixture_ginja_models_01_vertex_arrays_fields_0(hidden_base_2p_scenery_fixture_ginja_models_01_vertex_arrays_positions, hidden_base_2p_scenery_fixture_ginja_models_01_vertex_arrays_normals_01, triple_spring_head_texcoords),
};

GJS_MATERIAL hidden_base_2p_scenery_fixture_ginja_models_01_opaque_mesh_sets_mesh_materials[10] = {
ASSET_hidden_base_2p_scenery_fixture_ginja_models_01_opaque_mesh_sets_mesh_materials
};

GJS_MATERIAL hidden_base_2p_scenery_fixture_ginja_models_01_opaque_mesh_sets_mesh_materials_01[1] = {
ASSET_hidden_base_2p_scenery_fixture_ginja_models_01_opaque_mesh_sets_mesh_materials_01
};

GJS_MATERIAL hidden_base_2p_scenery_fixture_ginja_models_01_opaque_mesh_sets_mesh_materials_03[1] = {
ASSET_hidden_base_2p_scenery_fixture_ginja_models_01_opaque_mesh_sets_mesh_materials_03
};

Uint8 hidden_base_2p_scenery_fixture_ginja_models_01_opaque_mesh_sets_display_list[192] __attribute__((aligned(32))) = {
ASSET_hidden_base_2p_scenery_fixture_ginja_models_01_opaque_mesh_sets_display_list
};

Uint8 hidden_base_2p_scenery_fixture_ginja_models_01_opaque_mesh_sets_display_list_01[96] __attribute__((aligned(32))) = {
ASSET_hidden_base_2p_scenery_fixture_ginja_models_01_opaque_mesh_sets_display_list_01
};

Uint8 hidden_base_2p_scenery_fixture_ginja_models_01_opaque_mesh_sets_display_list_02[64] __attribute__((aligned(32))) = {
ASSET_hidden_base_2p_scenery_fixture_ginja_models_01_opaque_mesh_sets_display_list_02
};

Uint8 hidden_base_2p_scenery_fixture_ginja_models_01_opaque_mesh_sets_display_list_03[128] __attribute__((aligned(32))) = {
ASSET_hidden_base_2p_scenery_fixture_ginja_models_01_opaque_mesh_sets_display_list_03
};

GJS_MESHSET hidden_base_2p_scenery_fixture_ginja_models_01_opaque_mesh_sets[4] = {
#include "assets/stg48D/hidden/base_2p_scenery_fixture_ginja_models_01_opaque_mesh_sets.inc"
    base_2p_scenery_fixture_ginja_models_01_opaque_mesh_sets_fields_0(hidden_base_2p_scenery_fixture_ginja_models_01_opaque_mesh_sets_mesh_materials, hidden_base_2p_scenery_fixture_ginja_models_01_opaque_mesh_sets_display_list, hidden_base_2p_scenery_fixture_ginja_models_01_opaque_mesh_sets_mesh_materials_01, hidden_base_2p_scenery_fixture_ginja_models_01_opaque_mesh_sets_display_list_01, hidden_base_2p_scenery_fixture_ginja_models_01_opaque_mesh_sets_display_list_02, hidden_base_2p_scenery_fixture_ginja_models_01_opaque_mesh_sets_mesh_materials_03, hidden_base_2p_scenery_fixture_ginja_models_01_opaque_mesh_sets_display_list_03),
};

GJS_MODEL hidden_base_2p_scenery_fixture_ginja_models_model_01 = {
#include "assets/stg48D/hidden_base_2p_scenery_fixture_ginja_models_model_01.inc"
    hidden_base_2p_scenery_fixture_ginja_models_model_01_fields_0(hidden_base_2p_scenery_fixture_ginja_models_01_vertex_arrays, NULL, hidden_base_2p_scenery_fixture_ginja_models_01_opaque_mesh_sets, NULL)
};

NJS_POINT3 hidden_base_2p_scenery_fixture_ginja_models_02_vertex_arrays_positions[38] = {
ASSET_hidden_base_2p_scenery_fixture_ginja_models_02_vertex_arrays_positions
};

NJS_VECTOR hidden_base_2p_scenery_fixture_ginja_models_02_vertex_arrays_normals_01[38] = {
ASSET_hidden_base_2p_scenery_fixture_ginja_models_02_vertex_arrays_normals_01
};

NJS_TEX hidden_base_2p_scenery_fixture_ginja_models_02_vertex_arrays_uvs_02[80] = {
ASSET_hidden_base_2p_scenery_fixture_ginja_models_02_vertex_arrays_uvs_02
};

GJS_ARRAY hidden_base_2p_scenery_fixture_ginja_models_02_vertex_arrays[4] = {
#include "assets/stg48D/hidden/base_2p_scenery_fixture_ginja_models_02_vertex_arrays.inc"
    base_2p_scenery_fixture_ginja_models_02_vertex_arrays_fields_0(hidden_base_2p_scenery_fixture_ginja_models_02_vertex_arrays_positions, hidden_base_2p_scenery_fixture_ginja_models_02_vertex_arrays_normals_01, hidden_base_2p_scenery_fixture_ginja_models_02_vertex_arrays_uvs_02),
};

GJS_MATERIAL hidden_base_2p_scenery_fixture_ginja_models_02_opaque_mesh_sets_mesh_materials[10] = {
ASSET_hidden_base_2p_scenery_fixture_ginja_models_02_opaque_mesh_sets_mesh_materials
};

GJS_MATERIAL hidden_base_2p_scenery_fixture_ginja_models_02_opaque_mesh_sets_mesh_materials_01[1] = {
ASSET_hidden_base_2p_scenery_fixture_ginja_models_02_opaque_mesh_sets_mesh_materials_01
};

GJS_MATERIAL hidden_base_2p_scenery_fixture_ginja_models_02_opaque_mesh_sets_mesh_materials_02[1] = {
ASSET_hidden_base_2p_scenery_fixture_ginja_models_02_opaque_mesh_sets_mesh_materials_02
};

Uint8 hidden_base_2p_scenery_fixture_ginja_models_02_opaque_mesh_sets_display_list[288] __attribute__((aligned(32))) = {
ASSET_hidden_base_2p_scenery_fixture_ginja_models_02_opaque_mesh_sets_display_list
};

Uint8 hidden_base_2p_scenery_fixture_ginja_models_02_opaque_mesh_sets_display_list_01[96] __attribute__((aligned(32))) = {
ASSET_hidden_base_2p_scenery_fixture_ginja_models_02_opaque_mesh_sets_display_list_01
};

Uint8 hidden_base_2p_scenery_fixture_ginja_models_02_opaque_mesh_sets_display_list_02[32] __attribute__((aligned(32))) = {
ASSET_hidden_base_2p_scenery_fixture_ginja_models_02_opaque_mesh_sets_display_list_02
};

GJS_MESHSET hidden_base_2p_scenery_fixture_ginja_models_02_opaque_mesh_sets[3] = {
#include "assets/stg48D/hidden/base_2p_scenery_fixture_ginja_models_02_opaque_mesh_sets.inc"
    { base_2p_scenery_fixture_ginja_models_02_opaque_mesh_sets_fields_0(hidden_base_2p_scenery_fixture_ginja_models_02_opaque_mesh_sets_mesh_materials, hidden_base_2p_scenery_fixture_ginja_models_02_opaque_mesh_sets_display_list) },
    { base_2p_scenery_fixture_ginja_models_02_opaque_mesh_sets_fields_1(hidden_base_2p_scenery_fixture_ginja_models_02_opaque_mesh_sets_mesh_materials_01, hidden_base_2p_scenery_fixture_ginja_models_02_opaque_mesh_sets_display_list_01) },
    { base_2p_scenery_fixture_ginja_models_02_opaque_mesh_sets_fields_2(hidden_base_2p_scenery_fixture_ginja_models_02_opaque_mesh_sets_mesh_materials_02, hidden_base_2p_scenery_fixture_ginja_models_02_opaque_mesh_sets_display_list_02) },
};

GJS_MODEL hidden_base_2p_scenery_fixture_ginja_models_model_02 = {
#include "assets/stg48D/hidden_base_2p_scenery_fixture_ginja_models_model_02.inc"
    hidden_base_2p_scenery_fixture_ginja_models_model_02_fields_0(hidden_base_2p_scenery_fixture_ginja_models_02_vertex_arrays, NULL, hidden_base_2p_scenery_fixture_ginja_models_02_opaque_mesh_sets, NULL)
};

NJS_TEXLIST *hidden_base_2p_scenery_fixture_ginja_models_texture_list_table[2] = { &hidden_base_2p_scenery_fixture_ginja_models_texture_list_01, NULL };

CCL_INFO hidden_base_2p_scenery_fixture_ginja_models_collision_shapes_01[1] = {
ASSET_hidden_base_2p_scenery_fixture_ginja_models_collision_shapes_01
};

Float hidden_base_2p_spring_return_scale =
ASSET_lbl_48_data_10226C
;

Float hidden_base_2p_spring_launch_speed =
ASSET_lbl_48_data_102270
;

Float hidden_base_2p_spring_damping_scale =
ASSET_lbl_48_data_102274
;

char TextureNameSikake02128[14] __attribute__((aligned(4))) = "sikake_02_128";

NJS_TEXNAME hidden_base_2p_scenery_fixture_ginja_models_02_texture_names[1] = {
    { TextureNameSikake02128, NJD_TEXATTR_TYPE_FILE, 0 },
};

NJS_TEXLIST hidden_base_2p_scenery_fixture_ginja_models_texture_list_02 = {
#include "assets/stg48D/hidden_base_2p_scenery_fixture_ginja_models_texture_list_02.inc"
    hidden_base_2p_scenery_fixture_ginja_models_texture_list_02_fields_0(hidden_base_2p_scenery_fixture_ginja_models_02_texture_names)
};

Sint16 hidden_base_2p_scenery_fixture_ginja_models_polygons_01[334] = {
ASSET_hidden_base_2p_scenery_fixture_ginja_models_polygons_01
};

CnkNormalStream34 hidden_base_2p_scenery_fixture_ginja_models_03_vertices = {
ASSET_hidden_base_2p_scenery_fixture_ginja_models_03_vertices
};

NJS_CNK_MODEL hidden_base_2p_scenery_fixture_ginja_models_model_03 = {
#include "assets/stg48D/hidden_base_2p_scenery_fixture_ginja_models_model_03.inc"
    hidden_base_2p_scenery_fixture_ginja_models_model_03_fields_0((Sint32*)&hidden_base_2p_scenery_fixture_ginja_models_03_vertices, hidden_base_2p_scenery_fixture_ginja_models_polygons_01)
};

char TextureNameSikake0664[13] __attribute__((aligned(4))) = "sikake_06_64";

NJS_TEXNAME hidden_base_2p_scenery_fixture_ginja_models_03_texture_names[1] = {
    { TextureNameSikake0664, NJD_TEXATTR_TYPE_FILE, 0 },
};

NJS_TEXLIST hidden_base_2p_scenery_fixture_ginja_models_texture_list_03 = {
#include "assets/stg48D/hidden_base_2p_scenery_fixture_ginja_models_texture_list_03.inc"
    hidden_base_2p_scenery_fixture_ginja_models_texture_list_03_fields_0(hidden_base_2p_scenery_fixture_ginja_models_03_texture_names)
};

Sint16 hidden_base_2p_scenery_fixture_ginja_models_polygons_02[44] = {
ASSET_hidden_base_2p_scenery_fixture_ginja_models_polygons_02
};

CnkNormalStream10 hidden_base_2p_scenery_fixture_ginja_models_04_vertices = {
ASSET_hidden_base_2p_scenery_fixture_ginja_models_04_vertices
};

NJS_CNK_MODEL hidden_base_2p_scenery_fixture_ginja_models_model_04 = {
#include "assets/stg48D/hidden_base_2p_scenery_fixture_ginja_models_model_04.inc"
    hidden_base_2p_scenery_fixture_ginja_models_model_04_fields_0((Sint32*)&hidden_base_2p_scenery_fixture_ginja_models_04_vertices, hidden_base_2p_scenery_fixture_ginja_models_polygons_02)
};

SikakeUvKeys hidden_base_2p_scenery_fixture_ginja_models_sikake_uv_keys = {
ASSET_hidden_base_2p_scenery_fixture_ginja_models_sikake_uv_keys
};

ChunkMaterialAnimationGC hidden_base_2p_scenery_fixture_ginja_models_chunk_material_animation = {
    2, 53, 1, NULL,
    (const ChunkAnimationKeys *)&hidden_base_2p_scenery_fixture_ginja_models_sikake_uv_keys, NULL, NULL, NULL, 0, 0
};

ModelRenderInfo hidden_base_2p_scenery_fixture_ginja_models_render_info = {
#include "assets/stg48D/hidden_base_2p_scenery_fixture_ginja_models_render_info.inc"
    hidden_base_2p_scenery_fixture_ginja_models_render_info_fields_0(&hidden_base_2p_scenery_fixture_ginja_models_texture_list_02, NULL)
};

CCL_INFO hidden_base_2p_scenery_fixture_ginja_models_collision_shapes_02 = {
ASSET_hidden_base_2p_scenery_fixture_ginja_models_collision_shapes_02
};

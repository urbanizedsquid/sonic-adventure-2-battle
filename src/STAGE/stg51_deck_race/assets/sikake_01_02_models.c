#include "assets/stg51D/sikake_01_02_models.inc"

#include "samt/core.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/land.h"
/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
/* Every retained definition below has a model/mesh count or SDK pointer-graph role. */
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
#define VOLUME_TRIANGLE(i0,i1,i2) (i0),(i1),(i2)
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
#define CNK_VERTEX_INDEX(index) (index)
#define CNK_VERTEX_UV(index,u,v) (index),(u),(v)
extern char shared_sikake_01_02_models_sikake_01_128_texture_name[14];
extern char shared_sikake_01_02_models_sikake_02_128_texture_name[14];
extern char shared_sikake_01_02_models_sikake_08_64_texture_name[13];
extern char shared_sikake_01_02_models_sikake_15_64_texture_name[13];
extern NJS_TEXNAME shared_sikake_01_02_models_texture_names_copy[4];
extern NJS_TEXLIST SpringTextures;
extern NJS_POINT3 shared_sikake_01_02_models_points_copy[43];
extern NJS_VECTOR shared_sikake_01_02_models_vectors_copy[43];

char shared_sikake_01_02_models_sikake_01_128_texture_name[14] __attribute__((aligned(32))) = "sikake_01_128";

char shared_sikake_01_02_models_sikake_02_128_texture_name[14] __attribute__((aligned(4))) = "sikake_02_128";

char shared_sikake_01_02_models_sikake_08_64_texture_name[13] __attribute__((aligned(4))) = "sikake_08_64";

char shared_sikake_01_02_models_sikake_15_64_texture_name[13] __attribute__((aligned(4))) = "sikake_15_64";

NJS_TEXNAME shared_sikake_01_02_models_texture_names_copy[4] = {
#include "assets/stg51D/shared_sikake_01_02_models_texture_names_copy.inc"
    { shared_sikake_01_02_models_texture_names_copy_fields_0(shared_sikake_01_02_models_sikake_01_128_texture_name) },
    { shared_sikake_01_02_models_texture_names_copy_fields_1(shared_sikake_01_02_models_sikake_02_128_texture_name) },
    { shared_sikake_01_02_models_texture_names_copy_fields_2(shared_sikake_01_02_models_sikake_08_64_texture_name) },
    { shared_sikake_01_02_models_texture_names_copy_fields_3(shared_sikake_01_02_models_sikake_15_64_texture_name) },
};

NJS_TEXLIST SpringTextures = {
#include "assets/stg51D/SpringTextures.inc"
    SpringTextures_fields_0(shared_sikake_01_02_models_texture_names_copy)
};

NJS_POINT3 shared_sikake_01_02_models_points_copy[43] = {
ASSET_shared_sikake_01_02_models_points_copy
};

NJS_VECTOR shared_sikake_01_02_models_vectors_copy[43] = {
ASSET_shared_sikake_01_02_models_vectors_copy
};

#include "assets/stg51D/sikake_01_02_models_display_lists.inc"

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

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX111(v0,v1,v2) v0,v1,v2

typedef struct {
    NJS_TEXLIST *list;
    Uint32 reserved;
} TextureListReference;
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

extern NJS_TEXLIST SpringTextures;
extern NJS_POINT3 shared_sikake_01_02_models_points_copy[43];
extern NJS_VECTOR shared_sikake_01_02_models_vectors_copy[43];

NJS_TEX triple_spring_head_texcoords[114] = {
ASSET_short_deck_2p_spring_sikake_models_uvs_02_01
};

GJS_ARRAY short_deck_2p_spring_sikake_models_vertex_arrays_01[4] = {
#include "assets/stg51D/short_deck_2p_spring_sikake_models_vertex_arrays_01.inc"
    { short_deck_2p_spring_sikake_models_vertex_arrays_01_fields_0(shared_sikake_01_02_models_points_copy) },
    { short_deck_2p_spring_sikake_models_vertex_arrays_01_fields_1(shared_sikake_01_02_models_vectors_copy) },
    { short_deck_2p_spring_sikake_models_vertex_arrays_01_fields_2(triple_spring_head_texcoords) },
    { short_deck_2p_spring_sikake_models_vertex_arrays_01_fields_3(NULL) },
};

GJS_MATERIAL short_deck_2p_spring_sikake_models_mesh_materials_01[10] = {
ASSET_short_deck_2p_spring_sikake_models_mesh_materials_01
};

GJS_MATERIAL short_deck_2p_spring_sikake_models_mesh_materials_01_01[1] = {
ASSET_short_deck_2p_spring_sikake_models_mesh_materials_01_01
};

GJS_MATERIAL short_deck_2p_spring_sikake_models_mesh_materials_03[1] = {
ASSET_short_deck_2p_spring_sikake_models_mesh_materials_03
};

Uint8 short_deck_2p_spring_sikake_models_display_list_01[192] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_spring_sikake_models_display_list_01
};

Uint8 short_deck_2p_spring_sikake_models_display_list_01_01[96] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_spring_sikake_models_display_list_01_01
};

Uint8 short_deck_2p_spring_sikake_models_display_list_02_01[64] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_spring_sikake_models_display_list_02_01
};

Uint8 short_deck_2p_spring_sikake_models_display_list_03[128] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_spring_sikake_models_display_list_03
};

GJS_MESHSET short_deck_2p_spring_sikake_models_mesh_sets_01[4] = {
#include "assets/stg51D/short_deck_2p_spring_sikake_models_mesh_sets_01.inc"
    { short_deck_2p_spring_sikake_models_mesh_sets_01_fields_0(short_deck_2p_spring_sikake_models_mesh_materials_01, short_deck_2p_spring_sikake_models_display_list_01) },
    { short_deck_2p_spring_sikake_models_mesh_sets_01_fields_1(short_deck_2p_spring_sikake_models_mesh_materials_01_01, short_deck_2p_spring_sikake_models_display_list_01_01) },
    { short_deck_2p_spring_sikake_models_mesh_sets_01_fields_2(NULL, short_deck_2p_spring_sikake_models_display_list_02_01) },
    { short_deck_2p_spring_sikake_models_mesh_sets_01_fields_3(short_deck_2p_spring_sikake_models_mesh_materials_03, short_deck_2p_spring_sikake_models_display_list_03) },
};

GJS_MODEL SpringHead = {
#include "assets/stg51D/SpringHead.inc"
    SpringHead_fields_0(short_deck_2p_spring_sikake_models_vertex_arrays_01, NULL, short_deck_2p_spring_sikake_models_mesh_sets_01, NULL)
};

NJS_POINT3 short_deck_2p_spring_sikake_models_positions[38] = {
ASSET_short_deck_2p_spring_sikake_models_positions
};

NJS_VECTOR short_deck_2p_spring_sikake_models_normals_01[38] = {
ASSET_short_deck_2p_spring_sikake_models_normals_01
};

NJS_TEX short_deck_2p_spring_sikake_models_uvs_02_02[80] = {
ASSET_short_deck_2p_spring_sikake_models_uvs_02_02
};

GJS_ARRAY short_deck_2p_spring_sikake_models_vertex_arrays_02[4] = {
#include "assets/stg51D/short_deck_2p_spring_sikake_models_vertex_arrays_02.inc"
    { short_deck_2p_spring_sikake_models_vertex_arrays_02_fields_0(short_deck_2p_spring_sikake_models_positions) },
    { short_deck_2p_spring_sikake_models_vertex_arrays_02_fields_1(short_deck_2p_spring_sikake_models_normals_01) },
    { short_deck_2p_spring_sikake_models_vertex_arrays_02_fields_2(short_deck_2p_spring_sikake_models_uvs_02_02) },
    { short_deck_2p_spring_sikake_models_vertex_arrays_02_fields_3(NULL) },
};

GJS_MATERIAL short_deck_2p_spring_sikake_models_mesh_materials[10] = {
ASSET_short_deck_2p_spring_sikake_models_mesh_materials
};

GJS_MATERIAL short_deck_2p_spring_sikake_models_mesh_materials_01_02[1] = {
ASSET_short_deck_2p_spring_sikake_models_mesh_materials_01_02
};

GJS_MATERIAL short_deck_2p_spring_sikake_models_mesh_materials_02[1] = {
ASSET_short_deck_2p_spring_sikake_models_mesh_materials_02
};

Uint8 short_deck_2p_spring_sikake_models_display_list_02[288] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_spring_sikake_models_display_list_02
};

Uint8 short_deck_2p_spring_sikake_models_display_list_01_02[96] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_spring_sikake_models_display_list_01_02
};

Uint8 short_deck_2p_spring_sikake_models_display_list_02_02[32] __attribute__((aligned(32))) = {
ASSET_short_deck_2p_spring_sikake_models_display_list_02_02
};

GJS_MESHSET short_deck_2p_spring_sikake_models_mesh_sets_02[3] = {
#include "assets/stg51D/short_deck_2p_spring_sikake_models_mesh_sets_02.inc"
    { short_deck_2p_spring_sikake_models_mesh_sets_02_fields_0(short_deck_2p_spring_sikake_models_mesh_materials, short_deck_2p_spring_sikake_models_display_list_02) },
    { short_deck_2p_spring_sikake_models_mesh_sets_02_fields_1(short_deck_2p_spring_sikake_models_mesh_materials_01_02, short_deck_2p_spring_sikake_models_display_list_01_02) },
    { short_deck_2p_spring_sikake_models_mesh_sets_02_fields_2(short_deck_2p_spring_sikake_models_mesh_materials_02, short_deck_2p_spring_sikake_models_display_list_02_02) },
};

GJS_MODEL SpringBase = {
#include "assets/stg51D/SpringBase.inc"
    SpringBase_fields_0(short_deck_2p_spring_sikake_models_vertex_arrays_02, NULL, short_deck_2p_spring_sikake_models_mesh_sets_02, NULL)
};

TextureListReference short_deck_2p_spring_sikake_models_texture_list_reference = {
#include "assets/stg51D/short_deck_2p_spring_sikake_models_texture_list_reference.inc"
    short_deck_2p_spring_sikake_models_texture_list_reference_fields_0(&SpringTextures)
};

CCL_INFO SpringCollision = {
ASSET_SpringCollision
};

Float SpringStiffness =
ASSET_SpringStiffness
;

Float SpringImpulse =
ASSET_SpringImpulse
;

Float SpringDamping =
ASSET_SpringDamping
;

char TextureNameSikake02128[14] __attribute__((aligned(4))) = "sikake_02_128";

NJS_TEXNAME short_deck_2p_spring_sikake_models_01_texture_names[1] = {
#include "assets/stg51D/short_deck_2p_spring_sikake_models_01_texture_names.inc"
    { short_deck_2p_spring_sikake_models_01_texture_names_fields_0(TextureNameSikake02128) },
};

NJS_TEXLIST short_deck_2p_spring_sikake_models_texture_list_01 = {
#include "assets/stg51D/short_deck_2p_spring_sikake_models_texture_list_01.inc"
    short_deck_2p_spring_sikake_models_texture_list_01_fields_0(short_deck_2p_spring_sikake_models_01_texture_names)
};

Sint16 short_deck_2p_spring_sikake_models_polygons_01[334] = {
ASSET_short_deck_2p_spring_sikake_models_polygons_01
};

CnkNormalStream34 short_deck_2p_spring_sikake_models_01_vertices = {
ASSET_short_deck_2p_spring_sikake_models_01_vertices
};

NJS_CNK_MODEL short_deck_2p_spring_sikake_models_model_01 = {
#include "assets/stg51D/short_deck_2p_spring_sikake_models_model_01.inc"
    short_deck_2p_spring_sikake_models_model_01_fields_0((Sint32*)&short_deck_2p_spring_sikake_models_01_vertices, short_deck_2p_spring_sikake_models_polygons_01)
};

char TextureNameSikake0664[13] __attribute__((aligned(4))) = "sikake_06_64";

NJS_TEXNAME short_deck_2p_spring_sikake_models_02_texture_names[1] = {
#include "assets/stg51D/short_deck_2p_spring_sikake_models_02_texture_names.inc"
    { short_deck_2p_spring_sikake_models_02_texture_names_fields_0(TextureNameSikake0664) },
};

NJS_TEXLIST short_deck_2p_spring_sikake_models_texture_list_02 = {
#include "assets/stg51D/short_deck_2p_spring_sikake_models_texture_list_02.inc"
    short_deck_2p_spring_sikake_models_texture_list_02_fields_0(short_deck_2p_spring_sikake_models_02_texture_names)
};

Sint16 short_deck_2p_spring_sikake_models_polygons_02[44] = {
ASSET_short_deck_2p_spring_sikake_models_polygons_02
};

CnkNormalStream10 short_deck_2p_spring_sikake_models_02_vertices = {
ASSET_short_deck_2p_spring_sikake_models_02_vertices
};

NJS_CNK_MODEL short_deck_2p_spring_sikake_models_model_02 = {
#include "assets/stg51D/short_deck_2p_spring_sikake_models_model_02.inc"
    short_deck_2p_spring_sikake_models_model_02_fields_0((Sint32*)&short_deck_2p_spring_sikake_models_02_vertices, short_deck_2p_spring_sikake_models_polygons_02)
};

SikakeUvKeys short_deck_2p_spring_sikake_models_sikake_uv_keys = {
ASSET_short_deck_2p_spring_sikake_models_sikake_uv_keys
};

ChunkMaterialAnimationGC short_deck_2p_spring_sikake_models_chunk_material_animation = {
#include "assets/stg51D/short_deck_2p_spring_sikake_models_chunk_material_animation.inc"
    short_deck_2p_spring_sikake_models_chunk_material_animation_fields_0(NULL, (const ChunkAnimationKeys *)&short_deck_2p_spring_sikake_models_sikake_uv_keys, NULL, NULL, NULL)
};

ModelRenderInfo short_deck_2p_spring_sikake_models_render_info = {
#include "assets/stg51D/short_deck_2p_spring_sikake_models_render_info.inc"
    short_deck_2p_spring_sikake_models_render_info_fields_0(&short_deck_2p_spring_sikake_models_texture_list_01, NULL)
};

CCL_INFO short_deck_2p_spring_sikake_models_collision_shapes = {
ASSET_short_deck_2p_spring_sikake_models_collision_shapes
};

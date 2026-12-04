#include "assets/stg41D/sikake_01_02_models.inc"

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
extern char wild_canyon_2p_sikake_01_02_models_sikake_01_128_name[14];
extern char wild_canyon_2p_sikake_01_02_models_sikake_02_128_name[14];
extern char wild_canyon_2p_sikake_01_02_models_sikake_08_64_name[13];
extern char wild_canyon_2p_sikake_01_02_models_sikake_15_64_name[13];
extern NJS_TEXNAME wild_canyon_2p_sikake_01_02_models_texture_names[4];
extern NJS_TEXLIST wild_canyon_2p_sikake_01_02_models_texture_list;
extern NJS_POINT3 wild_canyon_2p_sikake_01_02_models_positions[43];
extern NJS_VECTOR wild_canyon_2p_sikake_01_02_models_vectors[43];

char wild_canyon_2p_sikake_01_02_models_sikake_01_128_name[14] __attribute__((aligned(16))) = "sikake_01_128";

char wild_canyon_2p_sikake_01_02_models_sikake_02_128_name[14] __attribute__((aligned(4))) = "sikake_02_128";

char wild_canyon_2p_sikake_01_02_models_sikake_08_64_name[13] __attribute__((aligned(4))) = "sikake_08_64";

char wild_canyon_2p_sikake_01_02_models_sikake_15_64_name[13] __attribute__((aligned(4))) = "sikake_15_64";

NJS_TEXNAME wild_canyon_2p_sikake_01_02_models_texture_names[4] = {
#include "assets/stg41D/wild_canyon_2p_sikake_01_02_models_texture_names.inc"
    { wild_canyon_2p_sikake_01_02_models_texture_names_fields_0(wild_canyon_2p_sikake_01_02_models_sikake_01_128_name) },
    { wild_canyon_2p_sikake_01_02_models_texture_names_fields_1(wild_canyon_2p_sikake_01_02_models_sikake_02_128_name) },
    { wild_canyon_2p_sikake_01_02_models_texture_names_fields_2(wild_canyon_2p_sikake_01_02_models_sikake_08_64_name) },
    { wild_canyon_2p_sikake_01_02_models_texture_names_fields_3(wild_canyon_2p_sikake_01_02_models_sikake_15_64_name) },
};

NJS_TEXLIST wild_canyon_2p_sikake_01_02_models_texture_list = {
#include "assets/stg41D/wild_canyon_2p_sikake_01_02_models_texture_list.inc"
    wild_canyon_2p_sikake_01_02_models_texture_list_fields_0(wild_canyon_2p_sikake_01_02_models_texture_names)
};

NJS_POINT3 wild_canyon_2p_sikake_01_02_models_positions[43] = {
ASSET_wild_canyon_2p_sikake_01_02_models_positions
};

NJS_VECTOR wild_canyon_2p_sikake_01_02_models_vectors[43] = {
ASSET_wild_canyon_2p_sikake_01_02_models_vectors
};

#include "assets/stg41D/speed_booster_ginja_m.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/sonic/c_colli/ccl_info.h"


#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255

#define GX_INDEX111(v0,v1,v2) v0,v1,v2

extern NJS_POINT3 wild_canyon_2p_sikake_01_02_models_positions[43];
extern NJS_VECTOR wild_canyon_2p_sikake_01_02_models_vectors[43];

NJS_TEX triple_spring_head_texcoords[114] = {
ASSET_wild_canyon_2p_speed_booster_ginja_models_uvs_01
};

GJS_ARRAY wild_canyon_2p_speed_booster_ginja_models_01_vertex_arrays[4] = {
#include "assets/stg41D/wild_canyon_2p_speed_booster_ginja_models_01_vertex_arrays.inc"
    { wild_canyon_2p_speed_booster_ginja_models_01_vertex_arrays_fields_0(wild_canyon_2p_sikake_01_02_models_positions) },
    { wild_canyon_2p_speed_booster_ginja_models_01_vertex_arrays_fields_1(wild_canyon_2p_sikake_01_02_models_vectors) },
    { wild_canyon_2p_speed_booster_ginja_models_01_vertex_arrays_fields_2(triple_spring_head_texcoords) },
    { wild_canyon_2p_speed_booster_ginja_models_01_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL wild_canyon_2p_speed_booster_ginja_models_materials_01[10] = {
ASSET_wild_canyon_2p_speed_booster_ginja_models_materials_01
};

GJS_MATERIAL wild_canyon_2p_speed_booster_ginja_models_materials_02[1] = {
ASSET_wild_canyon_2p_speed_booster_ginja_models_materials_02
};

GJS_MATERIAL wild_canyon_2p_speed_booster_ginja_models_materials_03[1] = {
ASSET_wild_canyon_2p_speed_booster_ginja_models_materials_03
};

Uint8 wild_canyon_2p_speed_booster_ginja_models_01_opaque_mesh_sets_display_list[192] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_speed_booster_ginja_models_01_opaque_mesh_sets_display_list
};

Uint8 wild_canyon_2p_speed_booster_ginja_models_01_opaque_mesh_sets_display_list_01[96] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_speed_booster_ginja_models_01_opaque_mesh_sets_display_list_01
};

Uint8 wild_canyon_2p_speed_booster_ginja_models_01_opaque_mesh_sets_display_list_02[64] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_speed_booster_ginja_models_01_opaque_mesh_sets_display_list_02
};

Uint8 wild_canyon_2p_speed_booster_ginja_models_01_opaque_mesh_sets_display_list_03[128] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_speed_booster_ginja_models_01_opaque_mesh_sets_display_list_03
};

GJS_MESHSET wild_canyon_2p_speed_booster_ginja_models_01_opaque_mesh_sets[4] = {
#include "assets/stg41D/wild/canyon_2p_speed_booster_ginja_models_01_opaque_mesh_sets.inc"
    canyon_2p_speed_booster_ginja_models_01_opaque_mesh_sets_fields_0(wild_canyon_2p_speed_booster_ginja_models_materials_01, wild_canyon_2p_speed_booster_ginja_models_01_opaque_mesh_sets_display_list, wild_canyon_2p_speed_booster_ginja_models_materials_02, wild_canyon_2p_speed_booster_ginja_models_01_opaque_mesh_sets_display_list_01, wild_canyon_2p_speed_booster_ginja_models_01_opaque_mesh_sets_display_list_02, wild_canyon_2p_speed_booster_ginja_models_materials_03, wild_canyon_2p_speed_booster_ginja_models_01_opaque_mesh_sets_display_list_03),
};

GJS_MODEL wild_canyon_2p_speed_booster_ginja_models_model_01 = {
#include "assets/stg41D/wild_canyon_2p_speed_booster_ginja_models_model_01.inc"
    wild_canyon_2p_speed_booster_ginja_models_model_01_fields_0(wild_canyon_2p_speed_booster_ginja_models_01_vertex_arrays, NULL, wild_canyon_2p_speed_booster_ginja_models_01_opaque_mesh_sets, NULL)
};

NJS_POINT3 wild_canyon_2p_speed_booster_ginja_models_positions[38] = {
ASSET_wild_canyon_2p_speed_booster_ginja_models_positions
};

NJS_VECTOR wild_canyon_2p_speed_booster_ginja_models_vectors[38] = {
ASSET_wild_canyon_2p_speed_booster_ginja_models_vectors
};

NJS_TEX wild_canyon_2p_speed_booster_ginja_models_uvs_02[80] = {
ASSET_wild_canyon_2p_speed_booster_ginja_models_uvs_02
};

GJS_ARRAY wild_canyon_2p_speed_booster_ginja_models_02_vertex_arrays[4] = {
#include "assets/stg41D/wild_canyon_2p_speed_booster_ginja_models_02_vertex_arrays.inc"
    { wild_canyon_2p_speed_booster_ginja_models_02_vertex_arrays_fields_0(wild_canyon_2p_speed_booster_ginja_models_positions) },
    { wild_canyon_2p_speed_booster_ginja_models_02_vertex_arrays_fields_1(wild_canyon_2p_speed_booster_ginja_models_vectors) },
    { wild_canyon_2p_speed_booster_ginja_models_02_vertex_arrays_fields_2(wild_canyon_2p_speed_booster_ginja_models_uvs_02) },
    { wild_canyon_2p_speed_booster_ginja_models_02_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL wild_canyon_2p_speed_booster_ginja_models_materials_04[10] = {
ASSET_wild_canyon_2p_speed_booster_ginja_models_materials_04
};

#include "include/MAIN/chunk_texture_animation.h"
#include "common/model_render_info.h"



#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255

#define GX_INDEX111(v0,v1,v2) v0,v1,v2

typedef struct {
    NJS_TEXLIST *list;
    Uint32 reserved;
} TextureListReference;

extern GJS_ARRAY wild_canyon_2p_speed_booster_ginja_models_02_vertex_arrays[4];
extern GJS_MATERIAL wild_canyon_2p_speed_booster_ginja_models_materials_04[10];
extern GJS_MATERIAL final_chase_spring_sikake_models_materials_01[10];
extern GJS_MATERIAL final_chase_spring_sikake_models_materials_02[1];
extern GJS_MATERIAL final_chase_spring_sikake_models_materials_03[1];
extern Uint8 final_chase_spring_sikake_models_mesh_sets_01_display_list[192];
extern Uint8 final_chase_spring_sikake_models_mesh_sets_01_display_list_01[96];
extern Uint8 final_chase_spring_sikake_models_mesh_sets_01_display_list_02[64];
extern Uint8 final_chase_spring_sikake_models_mesh_sets_01_display_list_03[128];
extern GJS_MESHSET final_chase_spring_sikake_models_mesh_sets_01[4];
extern GJS_MODEL SpringHead;
extern GJS_MATERIAL wild_canyon_2p_speed_booster_ginja_models_materials_05[1];
extern GJS_MATERIAL wild_canyon_2p_speed_booster_ginja_models_materials_06[1];
extern Uint8 wild_canyon_2p_speed_booster_ginja_models_02_opaque_mesh_sets_display_list[288];
extern Uint8 wild_canyon_2p_speed_booster_ginja_models_02_opaque_mesh_sets_display_list_01[96];
extern Uint8 wild_canyon_2p_speed_booster_ginja_models_02_opaque_mesh_sets_display_list_02[32];
extern GJS_MESHSET wild_canyon_2p_speed_booster_ginja_models_02_opaque_mesh_sets[3];
extern GJS_MODEL wild_canyon_2p_speed_booster_ginja_models_model_02;
extern NJS_TEXLIST wild_canyon_2p_sikake_01_02_models_texture_list;

GJS_MATERIAL wild_canyon_2p_speed_booster_ginja_models_materials_05[1] = {
ASSET_wild_canyon_2p_speed_booster_ginja_models_materials_05
};

GJS_MATERIAL wild_canyon_2p_speed_booster_ginja_models_materials_06[1] = {
ASSET_wild_canyon_2p_speed_booster_ginja_models_materials_06
};

Uint8 wild_canyon_2p_speed_booster_ginja_models_02_opaque_mesh_sets_display_list[288] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_speed_booster_ginja_models_02_opaque_mesh_sets_display_list
};

Uint8 wild_canyon_2p_speed_booster_ginja_models_02_opaque_mesh_sets_display_list_01[96] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_speed_booster_ginja_models_02_opaque_mesh_sets_display_list_01
};

Uint8 wild_canyon_2p_speed_booster_ginja_models_02_opaque_mesh_sets_display_list_02[32] __attribute__((aligned(32))) = {
ASSET_wild_canyon_2p_speed_booster_ginja_models_02_opaque_mesh_sets_display_list_02
};

GJS_MESHSET wild_canyon_2p_speed_booster_ginja_models_02_opaque_mesh_sets[3] = {
#include "assets/stg41D/wild/canyon_2p_speed_booster_ginja_models_02_opaque_mesh_sets.inc"
    { canyon_2p_speed_booster_ginja_models_02_opaque_mesh_sets_fields_0(wild_canyon_2p_speed_booster_ginja_models_materials_04, wild_canyon_2p_speed_booster_ginja_models_02_opaque_mesh_sets_display_list) },
    { canyon_2p_speed_booster_ginja_models_02_opaque_mesh_sets_fields_1(wild_canyon_2p_speed_booster_ginja_models_materials_05, wild_canyon_2p_speed_booster_ginja_models_02_opaque_mesh_sets_display_list_01) },
    { canyon_2p_speed_booster_ginja_models_02_opaque_mesh_sets_fields_2(wild_canyon_2p_speed_booster_ginja_models_materials_06, wild_canyon_2p_speed_booster_ginja_models_02_opaque_mesh_sets_display_list_02) },
};

GJS_MODEL wild_canyon_2p_speed_booster_ginja_models_model_02 = {
#include "assets/stg41D/wild_canyon_2p_speed_booster_ginja_models_model_02.inc"
    wild_canyon_2p_speed_booster_ginja_models_model_02_fields_0(wild_canyon_2p_speed_booster_ginja_models_02_vertex_arrays, NULL, wild_canyon_2p_speed_booster_ginja_models_02_opaque_mesh_sets, NULL)
};

TextureListReference wild_canyon_2p_speed_booster_ginja_models_texture_list_reference = { &wild_canyon_2p_sikake_01_02_models_texture_list, 0 };

CCL_INFO wild_canyon_2p_speed_booster_ginja_models_collision_shapes = {
ASSET_wild_canyon_2p_speed_booster_ginja_models_collision_shapes
};

Float wild_canyon_2p_spring_return_scale =
ASSET_lbl_41_data_66E0C
;

Float wild_canyon_2p_spring_launch_speed =
ASSET_lbl_41_data_66E10
;

Float wild_canyon_2p_spring_damping_scale =
ASSET_lbl_41_data_66E14
;

char TextureNameSikake02128[14] __attribute__((aligned(4))) = "sikake_02_128";

NJS_TEXNAME wild_canyon_2p_speed_booster_ginja_models_texture_names[1] = {
#include "assets/stg41D/wild_canyon_2p_speed_booster_ginja_models_texture_names.inc"
    { wild_canyon_2p_speed_booster_ginja_models_texture_names_fields_0(TextureNameSikake02128) },
};

NJS_TEXLIST wild_canyon_2p_speed_booster_ginja_models_texture_list = {
#include "assets/stg41D/wild_canyon_2p_speed_booster_ginja_models_texture_list.inc"
    wild_canyon_2p_speed_booster_ginja_models_texture_list_fields_0(wild_canyon_2p_speed_booster_ginja_models_texture_names)
};

Sint16 wild_canyon_2p_sikake_platform_and_chunk_models_model_01_polygons[334] = {
ASSET_wild_canyon_2p_sikake_platform_and_chunk_models_model_01_polygons
};

#include "assets/stg00D/mobile_land_models_materials.inc"
#include "assets/stg00D/uv_program_and_info.inc"
#include "assets/stg41D/sikake_platform_and_c.inc"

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
#include "OBJECT/pad_clip_record_gc.h"
#include "include/MAIN/chunk_texture_animation.h"
#include "samt/sonic/c_colli/ccl_info.h"


#include "OBJECT/chunk_geometry.h"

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
} SpeedBoosterUvProgram;

extern NJS_TEXLIST wild_canyon_2p_speed_booster_ginja_models_texture_list;
extern Sint16 wild_canyon_2p_sikake_platform_and_chunk_models_model_01_polygons[334];
extern char dry_lagoon_sikake_02_128_label_2[14];
extern NJS_TEXNAME dry_lagoon_speed_booster_pad_assets_texture_names[1];
extern CnkNormalStream34 wild_canyon_2p_sikake_platform_and_chunk_models_01_vertices;
extern NJS_CNK_MODEL wild_canyon_2p_sikake_platform_and_chunk_models_model_01;
extern char wild_canyon_2p_sikake_platform_and_chunk_models_sikake_06_64_texture_name_01[13];
extern NJS_TEXNAME wild_canyon_2p_sikake_platform_and_chunk_models_01_texture_names[1];
extern NJS_TEXLIST wild_canyon_2p_sikake_platform_and_chunk_models_texture_list_01;
extern Sint16 wild_canyon_2p_sikake_platform_and_chunk_models_model_02_polygons[44];
extern CnkNormalStream10 wild_canyon_2p_sikake_platform_and_chunk_models_02_vertices;
extern NJS_CNK_MODEL wild_canyon_2p_sikake_platform_and_chunk_models_model_02;

CnkNormalStream34 wild_canyon_2p_sikake_platform_and_chunk_models_01_vertices = {
ASSET_wild_canyon_2p_sikake_platform_and_chunk_models_01_vertices
};

NJS_CNK_MODEL wild_canyon_2p_sikake_platform_and_chunk_models_model_01 = {
#include "assets/stg41D/wild_canyon_2p_sikake_platform_and_chunk_models_model_01.inc"
    wild_canyon_2p_sikake_platform_and_chunk_models_model_01_fields_0((Sint32*)&wild_canyon_2p_sikake_platform_and_chunk_models_01_vertices, wild_canyon_2p_sikake_platform_and_chunk_models_model_01_polygons)
};

char wild_canyon_2p_sikake_platform_and_chunk_models_sikake_06_64_texture_name_01[13] __attribute__((aligned(4))) = "sikake_06_64";

NJS_TEXNAME wild_canyon_2p_sikake_platform_and_chunk_models_01_texture_names[1] = { { wild_canyon_2p_sikake_platform_and_chunk_models_sikake_06_64_texture_name_01, 0x0u, 0x0u } };

NJS_TEXLIST wild_canyon_2p_sikake_platform_and_chunk_models_texture_list_01 = { wild_canyon_2p_sikake_platform_and_chunk_models_01_texture_names, 1 };

Sint16 wild_canyon_2p_sikake_platform_and_chunk_models_model_02_polygons[44] = {
ASSET_wild_canyon_2p_sikake_platform_and_chunk_models_model_02_polygons
};

CnkNormalStream10 wild_canyon_2p_sikake_platform_and_chunk_models_02_vertices = {
ASSET_wild_canyon_2p_sikake_platform_and_chunk_models_02_vertices
};

NJS_CNK_MODEL wild_canyon_2p_sikake_platform_and_chunk_models_model_02 = {
#include "assets/stg41D/wild_canyon_2p_sikake_platform_and_chunk_models_model_02.inc"
    wild_canyon_2p_sikake_platform_and_chunk_models_model_02_fields_0((Sint32*)&wild_canyon_2p_sikake_platform_and_chunk_models_02_vertices, wild_canyon_2p_sikake_platform_and_chunk_models_model_02_polygons)
};

SpeedBoosterUvProgram wild_canyon_2p_sikake_platform_and_chunk_models_speed_booster_uv_program = {
ASSET_wild_canyon_2p_sikake_platform_and_chunk_models_speed_booster_uv_program
};

ChunkMaterialAnimationGC wild_canyon_2p_sikake_platform_and_chunk_models_chunk_material_animation_01 = {
    2, 53, 1, NULL,
    (const ChunkAnimationKeys *)&wild_canyon_2p_sikake_platform_and_chunk_models_speed_booster_uv_program,
    NULL, NULL, NULL, 0, 0,
};

PadClipRecordGC wild_canyon_2p_sikake_platform_and_chunk_models_pad_clip_record_gc = { 1, &wild_canyon_2p_speed_booster_ginja_models_texture_list, 0, NULL };

CCL_INFO wild_canyon_2p_sikake_platform_and_chunk_models_collision_shapes[1] = {
ASSET_wild_canyon_2p_sikake_platform_and_chunk_models_collision_shapes
};

char wild_canyon_2p_sikake_platform_and_chunk_models_sikake_07_64_name[13] __attribute__((aligned(4))) = "sikake_07_64";

#include "samt/ninja/njdraw.h"
#include <stddef.h>

extern char wild_canyon_2p_sikake_platform_and_chunk_models_sikake_07_64_name[13];
extern NJS_TEXNAME wild_canyon_2p_sikake_platform_and_chunk_models_02_texture_names[1];
extern NJS_TEXLIST wild_canyon_2p_sikake_platform_and_chunk_models_texture_list_02;
extern Sint16 wild_canyon_2p_sikake_platform_and_chunk_models_model_03_polygons[52];

NJS_TEXNAME wild_canyon_2p_sikake_platform_and_chunk_models_02_texture_names[1] = { { wild_canyon_2p_sikake_platform_and_chunk_models_sikake_07_64_name, 0x0u, 0x0u } };

NJS_TEXLIST wild_canyon_2p_sikake_platform_and_chunk_models_texture_list_02 = { wild_canyon_2p_sikake_platform_and_chunk_models_02_texture_names, 1 };

Sint16 wild_canyon_2p_sikake_platform_and_chunk_models_model_03_polygons[52] = {
ASSET_wild_canyon_2p_sikake_platform_and_chunk_models_model_03_polygons
};

#ifndef __cdecl
#define __cdecl
#endif
#include <samt/core.h>
#include <sa2b_types.h>
#include <samt/ninja/njdraw.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njbasic.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli/ccl_info.h>
#include <samt/sonic/land.h>
#include <samt/sonic/set.h>
#include <samt/sonic/texture.h>
#include <samt/sonic/light.h>
#include <samt/sonic/path.h>
#include <OBJECT/debris_piece_canonical_types.h>
#include <OBJECT/particle_gc_phase_local.h>





typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[28];
    Uint32 end;
} CnkNormalStream28;

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[8];
    Uint32 end;
} CnkDiffuseStream8;

typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    ChunkAnimationUV frames[1][4];
} MobileLandUvFirstStrip;

typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    ChunkAnimationUV frames[1][4];
} MobileLandUvSecondStrip;

typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    ChunkAnimationUV frames[1][4];
} MobileLandUvThirdStrip;

typedef struct {
    Sint16 stripnum;
    Sint16 stride;
    MobileLandUvFirstStrip strip0;
    MobileLandUvSecondStrip strip1;
    MobileLandUvThirdStrip strip2;
} MobileLandThreeStripUvProgram;

extern Sint16 wild_canyon_2p_sikake_platform_and_chunk_models_model_03_polygons[52];
extern char basic_test_sikake_07_64_label[13];
extern NJS_TEXNAME basic_test_mobile_land_models_texture_names_1[1];
extern NJS_TEXLIST shared_diffuse_geometry_texture_list;
extern CnkDiffuseStream8 wild_canyon_2p_sikake_platform_and_chunk_models_03_vertices;
extern NJS_CNK_MODEL wild_canyon_2p_sikake_platform_and_chunk_models_model_03;
extern MobileLandThreeStripUvProgram wild_canyon_2p_sikake_platform_and_chunk_models_uvattribute_program_102_be0;
extern ChunkMaterialAnimationGC wild_canyon_2p_sikake_platform_and_chunk_models_chunk_material_animation_02;
extern char wild_canyon_2p_sikake_platform_and_chunk_models_sikake_06_64_texture_name_02[13];
extern char wild_canyon_2p_sikake_platform_and_chunk_models_sikake_08_64_name[13];
extern NJS_TEXNAME wild_canyon_2p_sikake_platform_and_chunk_models_03_texture_names[2];
extern NJS_TEXLIST wild_canyon_2p_sikake_platform_and_chunk_models_texture_list_03;
extern Sint16 wild_canyon_2p_sikake_platform_and_chunk_models_model_04_polygons[238];
extern CnkNormalStream28 wild_canyon_2p_sikake_platform_and_chunk_models_04_vertices;
extern NJS_CNK_MODEL wild_canyon_2p_sikake_platform_and_chunk_models_model_04;
extern NJS_MATERIAL wild_canyon_2p_sikake_platform_and_chunk_models_05_materials[4];
extern Sint16 wild_canyon_2p_sikake_platform_and_chunk_mod_l_05_mesh_sets_polygon_indices[58];
extern Sint16 wild_canyon_2p_sikake_01_02_models_halfwords[6];
extern Sint16 wild_canyon_2p_sikake_01_02_models_halfwords_2[14];
extern Sint16 wild_canyon_2p_sikake_01_02_models_halfwords_3[6];
extern NJS_MATERIAL basic_test_mobile_land_models_ninja_materials_2[1];
extern Sint16 basic_test_mobile_land_models_indices_5[16];

CnkDiffuseStream8 wild_canyon_2p_sikake_platform_and_chunk_models_03_vertices = {
ASSET_basic_test_mobile_land_models_vertex_commands_1
};

NJS_CNK_MODEL wild_canyon_2p_sikake_platform_and_chunk_models_model_03 = {
#include "assets/stg41D/wild_canyon_2p_sikake_platform_and_chunk_models_model_03.inc"
    wild_canyon_2p_sikake_platform_and_chunk_models_model_03_fields_0((Sint32*)&wild_canyon_2p_sikake_platform_and_chunk_models_03_vertices, wild_canyon_2p_sikake_platform_and_chunk_models_model_03_polygons)
};

MobileLandThreeStripUvProgram wild_canyon_2p_sikake_platform_and_chunk_models_uvattribute_program_102_be0 = {
ASSET_wild_canyon_2p_sikake_platform_and_chunk_models_uvattribute_program
};

ChunkMaterialAnimationGC wild_canyon_2p_sikake_platform_and_chunk_models_chunk_material_animation_02 = { 0x2u, 60u, 1u, NULL, (const ChunkAnimationKeys *)&wild_canyon_2p_sikake_platform_and_chunk_models_uvattribute_program_102_be0, NULL, NULL, NULL, 0, 0 };

char wild_canyon_2p_sikake_platform_and_chunk_models_sikake_06_64_texture_name_02[13] __attribute__((aligned(4))) = "sikake_06_64";

char wild_canyon_2p_sikake_platform_and_chunk_models_sikake_08_64_name[13] __attribute__((aligned(4))) = "sikake_08_64";

NJS_TEXNAME wild_canyon_2p_sikake_platform_and_chunk_models_03_texture_names[2] = { { wild_canyon_2p_sikake_platform_and_chunk_models_sikake_06_64_texture_name_02, 0x0u, 0x0u }, { wild_canyon_2p_sikake_platform_and_chunk_models_sikake_08_64_name, 0x0u, 0x0u } };

NJS_TEXLIST wild_canyon_2p_sikake_platform_and_chunk_models_texture_list_03 = { wild_canyon_2p_sikake_platform_and_chunk_models_03_texture_names, 2 };

Sint16 wild_canyon_2p_sikake_platform_and_chunk_models_model_04_polygons[238] = {
ASSET_basic_test_mobile_land_models_signed_halfwords_2
};

CnkNormalStream28 wild_canyon_2p_sikake_platform_and_chunk_models_04_vertices = {
ASSET_basic_test_mobile_land_models_vertex_commands_2
};

NJS_CNK_MODEL wild_canyon_2p_sikake_platform_and_chunk_models_model_04 = {
#include "assets/stg41D/wild_canyon_2p_sikake_platform_and_chunk_models_model_04.inc"
    wild_canyon_2p_sikake_platform_and_chunk_models_model_04_fields_0((Sint32*)&wild_canyon_2p_sikake_platform_and_chunk_models_04_vertices, wild_canyon_2p_sikake_platform_and_chunk_models_model_04_polygons)
};

NJS_MATERIAL wild_canyon_2p_sikake_platform_and_chunk_models_05_materials[4] = {
ASSET_basic_test_mobile_land_models_ninja_materials_1
};

Sint16 wild_canyon_2p_sikake_platform_and_chunk_mod_l_05_mesh_sets_polygon_indices[58] = {
ASSET_basic_test_mobile_land_models_indices_1
};

Sint16 wild_canyon_2p_sikake_01_02_models_halfwords[6] = {
ASSET_basic_test_mobile_land_models_indices_2
};

Sint16 wild_canyon_2p_sikake_01_02_models_halfwords_2[14] = {
ASSET_basic_test_mobile_land_models_indices_3
};

Sint16 wild_canyon_2p_sikake_01_02_models_halfwords_3[6] = {
ASSET_basic_test_mobile_land_models_indices_4
};

#include "samt/ninja/njtexture.h"



extern NJS_MATERIAL wild_canyon_2p_sikake_platform_and_chunk_models_05_materials[4];
extern Sint16 wild_canyon_2p_sikake_platform_and_chunk_mod_l_05_mesh_sets_polygon_indices[58];
extern Sint16 wild_canyon_2p_sikake_01_02_models_halfwords[6];
extern Sint16 wild_canyon_2p_sikake_01_02_models_halfwords_2[14];
extern Sint16 wild_canyon_2p_sikake_01_02_models_halfwords_3[6];
extern Sint16 hidden_base_cannons_core_knuckles_scene_polygons[238];
extern NJS_TEX wild_canyon_2p_sikake_platform_and_chunk_models_uvs_01[46];
extern NJS_TEX wild_canyon_2p_sikake_platform_and_chunk_models_uvs_02[4];
extern NJS_TEX wild_canyon_2p_sikake_platform_and_chunk_models_uvs_03[10];
extern NJS_TEX wild_canyon_2p_sikake_platform_and_chunk_models_uvs_04[4];
extern NJS_MESHSET_GC24 wild_canyon_2p_sikake_platform_and_chunk_models_model_05_mesh_sets[4];
extern NJS_POINT3 wild_canyon_2p_sikake_platform_and_chunk_models_05_positions[26];
extern NJS_VECTOR wild_canyon_2p_sikake_platform_and_chunk_models_05_normals[26];
extern NJS_MODEL wild_canyon_2p_sikake_platform_and_chunk_models_model_05;
extern NJS_OBJECT MobileLandTemplate;
extern NJS_MATERIAL wild_canyon_2p_sikake_platform_and_chunk_models_06_materials[1];
extern Sint16 wild_canyon_2p_sikake_platform_and_chunk_mod_l_06_mesh_sets_polygon_indices[16];
extern NJS_TEX wild_canyon_2p_sikake_platform_and_chunk_models_uvs_05[12];
extern NJS_MESHSET_GC24 wild_canyon_2p_sikake_platform_and_chunk_models_model_06_mesh_sets[1];
extern NJS_POINT3 wild_canyon_2p_sikake_platform_and_chunk_models_06_positions[8];
extern NJS_VECTOR wild_canyon_2p_sikake_platform_and_chunk_models_06_normals[8];
extern NJS_MODEL wild_canyon_2p_sikake_platform_and_chunk_models_model_06;

NJS_TEX wild_canyon_2p_sikake_platform_and_chunk_models_uvs_01[46] = {
ASSET_wild_canyon_2p_sikake_platform_and_chunk_models_uvs_01
};

NJS_TEX wild_canyon_2p_sikake_platform_and_chunk_models_uvs_02[4] = {
ASSET_wild_canyon_2p_sikake_platform_and_chunk_models_uvs_02
};

NJS_TEX wild_canyon_2p_sikake_platform_and_chunk_models_uvs_03[10] = {
ASSET_wild_canyon_2p_sikake_platform_and_chunk_models_uvs_03
};

NJS_TEX wild_canyon_2p_sikake_platform_and_chunk_models_uvs_04[4] = {
ASSET_wild_canyon_2p_sikake_platform_and_chunk_models_uvs_04
};

NJS_MESHSET_GC24 wild_canyon_2p_sikake_platform_and_chunk_models_model_05_mesh_sets[4] = {
#include "assets/stg41D/wild_canyon_2p_sikake_platform_and_chunk_mod_l_05_mesh_sets.inc"
wild_canyon_2p_sikake_platform_and_chunk_mod_l_05_mesh_sets_fields_0(wild_canyon_2p_sikake_platform_and_chunk_mod_l_05_mesh_sets_polygon_indices, wild_canyon_2p_sikake_platform_and_chunk_models_uvs_01, wild_canyon_2p_sikake_01_02_models_halfwords, wild_canyon_2p_sikake_platform_and_chunk_models_uvs_02, wild_canyon_2p_sikake_01_02_models_halfwords_2, wild_canyon_2p_sikake_platform_and_chunk_models_uvs_03, wild_canyon_2p_sikake_01_02_models_halfwords_3, wild_canyon_2p_sikake_platform_and_chunk_models_uvs_04)
};

NJS_POINT3 wild_canyon_2p_sikake_platform_and_chunk_models_05_positions[26] = {
ASSET_wild_canyon_2p_sikake_platform_and_chunk_models_05_positions
};

NJS_VECTOR wild_canyon_2p_sikake_platform_and_chunk_models_05_normals[26] = {
ASSET_wild_canyon_2p_sikake_platform_and_chunk_models_05_normals
};

NJS_MODEL wild_canyon_2p_sikake_platform_and_chunk_models_model_05 = {
#include "assets/stg41D/wild_canyon_2p_sikake_platform_and_chunk_models_model_05.inc"
    wild_canyon_2p_sikake_platform_and_chunk_models_model_05_fields_0(wild_canyon_2p_sikake_platform_and_chunk_models_05_positions, wild_canyon_2p_sikake_platform_and_chunk_models_05_normals, (NJS_MESHSET*)&wild_canyon_2p_sikake_platform_and_chunk_models_model_05_mesh_sets, wild_canyon_2p_sikake_platform_and_chunk_models_05_materials)
};

NJS_OBJECT MobileLandTemplate = {
#include "assets/stg41D/MobileLandTemplate.inc"
    MobileLandTemplate_fields_0(&wild_canyon_2p_sikake_platform_and_chunk_models_model_05, NULL, NULL)
};

NJS_MATERIAL wild_canyon_2p_sikake_platform_and_chunk_models_06_materials[1] = {
ASSET_wild_canyon_2p_sikake_platform_and_chunk_models_06_materials
};

Sint16 wild_canyon_2p_sikake_platform_and_chunk_mod_l_06_mesh_sets_polygon_indices[16] = {
ASSET_wild_canyon_2p_sikake_platform_and_chunk_mod_l_06_mesh_sets_polygon_indices
};

NJS_TEX wild_canyon_2p_sikake_platform_and_chunk_models_uvs_05[12] = {
ASSET_wild_canyon_2p_sikake_platform_and_chunk_models_uvs_05
};

NJS_MESHSET_GC24 wild_canyon_2p_sikake_platform_and_chunk_models_model_06_mesh_sets[1] = {
#include "assets/stg41D/wild_canyon_2p_sikake_platform_and_chunk_mod_l_06_mesh_sets.inc"
wild_canyon_2p_sikake_platform_and_chunk_mod_l_06_mesh_sets_fields_0(wild_canyon_2p_sikake_platform_and_chunk_mod_l_06_mesh_sets_polygon_indices, wild_canyon_2p_sikake_platform_and_chunk_models_uvs_05)
};

NJS_POINT3 wild_canyon_2p_sikake_platform_and_chunk_models_06_positions[8] = {
ASSET_wild_canyon_2p_sikake_platform_and_chunk_models_06_positions
};

NJS_VECTOR wild_canyon_2p_sikake_platform_and_chunk_models_06_normals[8] = {
ASSET_wild_canyon_2p_sikake_platform_and_chunk_models_06_normals
};

NJS_MODEL wild_canyon_2p_sikake_platform_and_chunk_models_model_06 = {
#include "assets/stg41D/wild_canyon_2p_sikake_platform_and_chunk_models_model_06.inc"
    wild_canyon_2p_sikake_platform_and_chunk_models_model_06_fields_0(wild_canyon_2p_sikake_platform_and_chunk_models_06_positions, wild_canyon_2p_sikake_platform_and_chunk_models_06_normals, (NJS_MESHSET*)&wild_canyon_2p_sikake_platform_and_chunk_models_model_06_mesh_sets, wild_canyon_2p_sikake_platform_and_chunk_models_06_materials)
};

NJS_OBJECT MobileLandChild = {
#include "assets/stg41D/MobileLa/ndChild.inc"
    ndChild_fields_0(&wild_canyon_2p_sikake_platform_and_chunk_models_model_06)
};

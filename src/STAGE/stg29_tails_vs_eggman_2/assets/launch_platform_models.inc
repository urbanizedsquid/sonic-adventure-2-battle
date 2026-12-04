#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
extern char eggman_tails_2_sikake_01_128_label_2[14];
extern char eggman_tails_2_sikake_02_128_label_2[14];
extern char eggman_tails_2_sikake_08_64_label_2[13];
extern char eggman_tails_2_sikake_15_64_label_2[13];
extern NJS_TEXNAME eggman_tails_2_launch_platform_texture_list_1_names[4];
extern NJS_TEXLIST eggman_tails_2_launch_platform_texture_list_1;
extern NJS_POINT3 eggman_tails_2_launch_platform_points_1[43];
extern NJS_VECTOR eggman_tails_2_launch_platform_vectors_1[43];
extern NJS_TEX triple_spring_head_texcoords[114];
extern GJS_ARRAY eggman_tails_2_launch_platform_geometry_model_1_vertex_arrays[4];
extern GJS_MATERIAL eggman_tails_2_launch_platform_geometry_materials_1[10];
extern GJS_MATERIAL eggman_tails_2_launch_platform_geometry_materials_2[1];
extern GJS_MATERIAL eggman_tails_2_launch_platform_geometry_materials_3[1];
extern Uint8 eggman_tails_2_launch_platform_geometry_meshes_1_1_display_list[192];
extern Uint8 eggman_tails_2_launch_platform_geometry_meshes_1_2_display_list[96];
extern Uint8 eggman_tails_2_launch_platform_geometry_meshes_1_3_display_list[64];
extern Uint8 eggman_tails_2_launch_platform_geometry_meshes_1_4_display_list[128];
extern GJS_MESHSET eggman_tails_2_launch_platform_geometry_meshes_1[4];
extern GJS_MODEL eggman_tails_2_launch_platform_geometry_model_1;
extern NJS_POINT3 eggman_tails_2_launch_platform_points_2[38];
extern NJS_VECTOR eggman_tails_2_launch_platform_vectors_2[38];
extern NJS_TEX eggman_tails_2_launch_platform_textures_2[80];
extern GJS_ARRAY eggman_tails_2_launch_platform_geometry_model_2_vertex_arrays[4];
extern GJS_MATERIAL eggman_tails_2_launch_platform_geometry_materials_4[10];
extern GJS_MATERIAL eggman_tails_2_launch_platform_geometry_materials_5[1];
extern GJS_MATERIAL eggman_tails_2_launch_platform_geometry_materials_6[1];
extern Uint8 eggman_tails_2_launch_platform_geometry_meshes_2_1_display_list[288];
extern Uint8 eggman_tails_2_launch_platform_geometry_meshes_2_2_display_list[96];
extern Uint8 eggman_tails_2_launch_platform_geometry_meshes_2_3_display_list[32];
extern GJS_MESHSET eggman_tails_2_launch_platform_geometry_meshes_2[3];
extern GJS_MODEL eggman_tails_2_launch_platform_geometry_model_2;

char eggman_tails_2_sikake_01_128_label_2[14] __attribute__((aligned(4))) = "sikake_01_128";

char eggman_tails_2_sikake_02_128_label_2[14] __attribute__((aligned(4))) = "sikake_02_128";

char eggman_tails_2_sikake_08_64_label_2[13] __attribute__((aligned(4))) = "sikake_08_64";

char eggman_tails_2_sikake_15_64_label_2[13] __attribute__((aligned(4))) = "sikake_15_64";

NJS_TEXNAME eggman_tails_2_launch_platform_texture_list_1_names[4] = {
#include "assets/stg29D/eggman_tails_2_launch_platform_texture_list_1_names.inc"
    { eggman_tails_2_launch_platform_texture_list_1_names_fields_0(eggman_tails_2_sikake_01_128_label_2) },
    { eggman_tails_2_launch_platform_texture_list_1_names_fields_1(eggman_tails_2_sikake_02_128_label_2) },
    { eggman_tails_2_launch_platform_texture_list_1_names_fields_2(eggman_tails_2_sikake_08_64_label_2) },
    { eggman_tails_2_launch_platform_texture_list_1_names_fields_3(eggman_tails_2_sikake_15_64_label_2) },
};

NJS_TEXLIST eggman_tails_2_launch_platform_texture_list_1 = {
#include "assets/stg29D/eggman_tails_2_launch_platform_texture_list_1.inc"
    eggman_tails_2_launch_platform_texture_list_1_fields_0(eggman_tails_2_launch_platform_texture_list_1_names)
};

NJS_POINT3 eggman_tails_2_launch_platform_points_1[43] = {
ASSET_eggman_tails_2_launch_platform_points_1
};

NJS_VECTOR eggman_tails_2_launch_platform_vectors_1[43] = {
ASSET_eggman_tails_2_launch_platform_vectors_1
};

NJS_TEX triple_spring_head_texcoords[114] = {
ASSET_eggman_tails_2_launch_platform_textures_1
};

GJS_ARRAY eggman_tails_2_launch_platform_geometry_model_1_vertex_arrays[4] = {
#include "assets/stg29D/eggman/tails_2_launch_platform_geometry_model_1_vertex_arrays.inc"
    tails_2_launch_platform_geometry_model_1_vertex_arrays_fields_0(eggman_tails_2_launch_platform_points_1, eggman_tails_2_launch_platform_vectors_1, triple_spring_head_texcoords),
};

GJS_MATERIAL eggman_tails_2_launch_platform_geometry_materials_1[10] = {
ASSET_eggman_tails_2_launch_platform_geometry_materials_1
};

GJS_MATERIAL eggman_tails_2_launch_platform_geometry_materials_2[1] = {
ASSET_eggman_tails_2_launch_platform_geometry_materials_2
};

GJS_MATERIAL eggman_tails_2_launch_platform_geometry_materials_3[1] = {
ASSET_eggman_tails_2_launch_platform_geometry_materials_3
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 eggman_tails_2_launch_platform_geometry_meshes_1_1_display_list[192] __attribute__((aligned(32))) = {
ASSET_eggman_tails_2_launch_platform_geometry_meshes_1_1_display_list
};

Uint8 eggman_tails_2_launch_platform_geometry_meshes_1_2_display_list[96] __attribute__((aligned(32))) = {
ASSET_eggman_tails_2_launch_platform_geometry_meshes_1_2_display_list
};

Uint8 eggman_tails_2_launch_platform_geometry_meshes_1_3_display_list[64] __attribute__((aligned(32))) = {
ASSET_eggman_tails_2_launch_platform_geometry_meshes_1_3_display_list
};

Uint8 eggman_tails_2_launch_platform_geometry_meshes_1_4_display_list[128] __attribute__((aligned(32))) = {
ASSET_eggman_tails_2_launch_platform_geometry_meshes_1_4_display_list
};

GJS_MESHSET eggman_tails_2_launch_platform_geometry_meshes_1[4] = {
#include "assets/stg29D/eggman_tails_2_launch_platform_geometry_meshes_1.inc"
    { eggman_tails_2_launch_platform_geometry_meshes_1_fields_0(eggman_tails_2_launch_platform_geometry_materials_1, eggman_tails_2_launch_platform_geometry_meshes_1_1_display_list) },
    { eggman_tails_2_launch_platform_geometry_meshes_1_fields_1(eggman_tails_2_launch_platform_geometry_materials_2, eggman_tails_2_launch_platform_geometry_meshes_1_2_display_list) },
    { eggman_tails_2_launch_platform_geometry_meshes_1_fields_2(NULL, eggman_tails_2_launch_platform_geometry_meshes_1_3_display_list) },
    { eggman_tails_2_launch_platform_geometry_meshes_1_fields_3(eggman_tails_2_launch_platform_geometry_materials_3, eggman_tails_2_launch_platform_geometry_meshes_1_4_display_list) },
};

GJS_MODEL eggman_tails_2_launch_platform_geometry_model_1 = {
#include "assets/stg29D/eggman_tails_2_launch_platform_geometry_model_1.inc"
    eggman_tails_2_launch_platform_geometry_model_1_fields_0(eggman_tails_2_launch_platform_geometry_model_1_vertex_arrays, NULL, eggman_tails_2_launch_platform_geometry_meshes_1, NULL)
};

NJS_POINT3 eggman_tails_2_launch_platform_points_2[38] = {
ASSET_eggman_tails_2_launch_platform_points_2
};

NJS_VECTOR eggman_tails_2_launch_platform_vectors_2[38] = {
ASSET_eggman_tails_2_launch_platform_vectors_2
};

NJS_TEX eggman_tails_2_launch_platform_textures_2[80] = {
ASSET_eggman_tails_2_launch_platform_textures_2
};

GJS_ARRAY eggman_tails_2_launch_platform_geometry_model_2_vertex_arrays[4] = {
#include "assets/stg29D/eggman/tails_2_launch_platform_geometry_model_2_vertex_arrays.inc"
    tails_2_launch_platform_geometry_model_2_vertex_arrays_fields_0(eggman_tails_2_launch_platform_points_2, eggman_tails_2_launch_platform_vectors_2, eggman_tails_2_launch_platform_textures_2),
};

GJS_MATERIAL eggman_tails_2_launch_platform_geometry_materials_4[10] = {
ASSET_eggman_tails_2_launch_platform_geometry_materials_4
};

GJS_MATERIAL eggman_tails_2_launch_platform_geometry_materials_5[1] = {
ASSET_eggman_tails_2_launch_platform_geometry_materials_5
};

GJS_MATERIAL eggman_tails_2_launch_platform_geometry_materials_6[1] = {
ASSET_eggman_tails_2_launch_platform_geometry_materials_6
};

Uint8 eggman_tails_2_launch_platform_geometry_meshes_2_1_display_list[288] __attribute__((aligned(32))) = {
ASSET_eggman_tails_2_launch_platform_geometry_meshes_2_1_display_list
};

Uint8 eggman_tails_2_launch_platform_geometry_meshes_2_2_display_list[96] __attribute__((aligned(32))) = {
ASSET_eggman_tails_2_launch_platform_geometry_meshes_2_2_display_list
};

Uint8 eggman_tails_2_launch_platform_geometry_meshes_2_3_display_list[32] __attribute__((aligned(32))) = {
ASSET_eggman_tails_2_launch_platform_geometry_meshes_2_3_display_list
};

GJS_MESHSET eggman_tails_2_launch_platform_geometry_meshes_2[3] = {
#include "assets/stg29D/eggman_tails_2_launch_platform_geometry_meshes_2.inc"
    { eggman_tails_2_launch_platform_geometry_meshes_2_fields_0(eggman_tails_2_launch_platform_geometry_materials_4, eggman_tails_2_launch_platform_geometry_meshes_2_1_display_list) },
    { eggman_tails_2_launch_platform_geometry_meshes_2_fields_1(eggman_tails_2_launch_platform_geometry_materials_5, eggman_tails_2_launch_platform_geometry_meshes_2_2_display_list) },
    { eggman_tails_2_launch_platform_geometry_meshes_2_fields_2(eggman_tails_2_launch_platform_geometry_materials_6, eggman_tails_2_launch_platform_geometry_meshes_2_3_display_list) },
};

GJS_MODEL eggman_tails_2_launch_platform_geometry_model_2 = {
#include "assets/stg29D/eggman_tails_2_launch_platform_geometry_model_2.inc"
    eggman_tails_2_launch_platform_geometry_model_2_fields_0(eggman_tails_2_launch_platform_geometry_model_2_vertex_arrays, NULL, eggman_tails_2_launch_platform_geometry_meshes_2, NULL)
};


#include "samt/sonic/c_colli/ccl_info.h"

size_assert(CCL_INFO, 48);

NJS_TEXLIST *eggman_tails_2_launch_platform_texture_lists[2] = {
#include "assets/stg29D/eggman_tails_2_launch_platform_texture_lists.inc"
    eggman_tails_2_launch_platform_texture_lists_fields_0(&eggman_tails_2_launch_platform_texture_list_1),
};

CCL_INFO eggman_tails_2_launch_platform_collision_shapes_1[1] = {
ASSET_eggman_tails_2_launch_platform_collision_shapes_1
};

f32 eggman_tails_2_update_triple_spring_float_quarter =
ASSET_eggman_tails_2_update_triple_spring_float_quarter
;
f32 eggman_tails_2_update_triple_spring_float_one =
ASSET_eggman_tails_2_update_triple_spring_float_one
;
f32 tails_vs_eggman_2_spring_damping =
ASSET_lbl_29_data_2D514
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
extern char eggman_tails_2_sikake_02_128_label_3[14];
extern NJS_TEXNAME eggman_tails_2_launch_platform_texture_list_2_names[1];
extern NJS_TEXLIST eggman_tails_2_launch_platform_texture_list_2;
extern Sint16 eggman_tails_2_launch_platform_chunk_model_1_polygon_list[334];
extern CnkNormalStream34 eggman_tails_2_launch_platform_vertex_list_1;
extern NJS_CNK_MODEL eggman_tails_2_launch_platform_chunk_model_1;
extern char eggman_tails_2_sikake_06_64_label_2[13];
extern NJS_TEXNAME eggman_tails_2_launch_platform_texture_list_3_names[1];
extern NJS_TEXLIST eggman_tails_2_launch_platform_texture_list_3;
extern Sint16 eggman_tails_2_launch_platform_chunk_model_2_polygon_list[44];
extern CnkNormalStream10 eggman_tails_2_launch_platform_vertex_list_2;
extern NJS_CNK_MODEL eggman_tails_2_launch_platform_chunk_model_2;

char eggman_tails_2_sikake_02_128_label_3[14] __attribute__((aligned(4))) = "sikake_02_128";

NJS_TEXNAME eggman_tails_2_launch_platform_texture_list_2_names[1] = {
#include "assets/stg29D/eggman_tails_2_launch_platform_texture_list_2_names.inc"
    { eggman_tails_2_launch_platform_texture_list_2_names_fields_0(eggman_tails_2_sikake_02_128_label_3) },
};

NJS_TEXLIST eggman_tails_2_launch_platform_texture_list_2 = {
#include "assets/stg29D/eggman_tails_2_launch_platform_texture_list_2.inc"
    eggman_tails_2_launch_platform_texture_list_2_fields_0(eggman_tails_2_launch_platform_texture_list_2_names)
};

Sint16 eggman_tails_2_launch_platform_chunk_model_1_polygon_list[334] = {
ASSET_eggman_tails_2_launch_platform_chunk_model_1_polygon_list
};

CnkNormalStream34 eggman_tails_2_launch_platform_vertex_list_1 = {
ASSET_eggman_tails_2_launch_platform_vertex_list_1
};

NJS_CNK_MODEL eggman_tails_2_launch_platform_chunk_model_1 = {
#include "assets/stg29D/eggman_tails_2_launch_platform_chunk_model_1.inc"
    eggman_tails_2_launch_platform_chunk_model_1_fields_0((Sint32 *)&eggman_tails_2_launch_platform_vertex_list_1, eggman_tails_2_launch_platform_chunk_model_1_polygon_list)
};

char eggman_tails_2_sikake_06_64_label_2[13] __attribute__((aligned(4))) = "sikake_06_64";

NJS_TEXNAME eggman_tails_2_launch_platform_texture_list_3_names[1] = {
#include "assets/stg29D/eggman_tails_2_launch_platform_texture_list_3_names.inc"
    { eggman_tails_2_launch_platform_texture_list_3_names_fields_0(eggman_tails_2_sikake_06_64_label_2) },
};

NJS_TEXLIST eggman_tails_2_launch_platform_texture_list_3 = {
#include "assets/stg29D/eggman_tails_2_launch_platform_texture_list_3.inc"
    eggman_tails_2_launch_platform_texture_list_3_fields_0(eggman_tails_2_launch_platform_texture_list_3_names)
};

Sint16 eggman_tails_2_launch_platform_chunk_model_2_polygon_list[44] = {
ASSET_eggman_tails_2_launch_platform_chunk_model_2_polygon_list
};

CnkNormalStream10 eggman_tails_2_launch_platform_vertex_list_2 = {
ASSET_eggman_tails_2_launch_platform_vertex_list_2
};

NJS_CNK_MODEL eggman_tails_2_launch_platform_chunk_model_2 = {
#include "assets/stg29D/eggman_tails_2_launch_platform_chunk_model_2.inc"
    eggman_tails_2_launch_platform_chunk_model_2_fields_0((Sint32 *)&eggman_tails_2_launch_platform_vertex_list_2, eggman_tails_2_launch_platform_chunk_model_2_polygon_list)
};



#include "OBJECT/pad_clip_record_gc.h"
#include "include/MAIN/chunk_texture_animation.h"
#include "samt/sonic/c_colli/ccl_info.h"

typedef struct {
    s16 stripCount;
    s16 frameCount;
    s16 polygonOffset;
    s16 vertexCount;
    ChunkAnimationUV uv[10];
} Stage06SpeedPadUVKeys;

size_assert(Stage06SpeedPadUVKeys, 48);
size_assert(ChunkMaterialAnimationGC, 36);
size_assert(PadClipRecordGC, 16);
size_assert(CCL_INFO, 48);

Stage06SpeedPadUVKeys eggman_tails_2_launch_platform_stage06_speed_pad_uvkeys_records = {
ASSET_eggman_tails_2_launch_platform_stage06_speed_pad_uvkeys_records
};

ChunkMaterialAnimationGC eggman_tails_2_launch_platform_chunk_material_animation = {
#include "assets/stg29D/eggman_tails_2_launch_platform_chunk_material_animation.inc"
    eggman_tails_2_launch_platform_chunk_material_animation_fields_0(NULL, (const ChunkAnimationKeys *)&eggman_tails_2_launch_platform_stage06_speed_pad_uvkeys_records, NULL, NULL, NULL)
};

PadClipRecordGC eggman_tails_2_launch_platform_pad_render_records = {
#include "assets/stg29D/eggman_tails_2_launch_platform_pad_render_records.inc"
    eggman_tails_2_launch_platform_pad_render_records_fields_0(&eggman_tails_2_launch_platform_texture_list_2, NULL)
};

CCL_INFO eggman_tails_2_launch_platform_collision_shapes_2[1] = {
ASSET_eggman_tails_2_launch_platform_collision_shapes_2
};

#include <samt/core.h>

s32 eggman_tails_2_launch_platform_signed_words;

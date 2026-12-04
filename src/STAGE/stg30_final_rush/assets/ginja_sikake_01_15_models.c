#include "assets/stg30D/ginja_sikake_01_15_models.inc"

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
extern char final_rush_ginja_sikake_01_15_models_sikake_01_128_name[14];
extern char final_rush_ginja_sikake_01_15_models_sikake_02_128_name[14];
extern char final_rush_ginja_sikake_01_15_models_sikake_08_64_name[13];
extern char final_rush_ginja_sikake_01_15_models_sikake_15_64_name[13];
extern NJS_TEXNAME final_rush_ginja_sikake_01_15_models_texture_names[4];
extern NJS_TEXLIST final_rush_ginja_sikake_01_15_models_texture_list;
extern NJS_POINT3 final_rush_ginja_sikake_01_15_models_positions_01[43];
extern NJS_VECTOR final_rush_ginja_sikake_01_15_models_vectors_01[43];
extern NJS_TEX triple_spring_head_texcoords[114];
extern GJS_ARRAY final_rush_ginja_sikake_01_15_models_01_vertex_arrays[4];
extern GJS_MATERIAL final_rush_ginja_sikake_01_15_models_materials_01[10];
extern GJS_MATERIAL final_rush_ginja_sikake_01_15_models_materials_02[1];
extern GJS_MATERIAL final_rush_ginja_sikake_01_15_models_materials_03[1];
extern Uint8 final_rush_ginja_sikake_01_15_models_01_opaque_mesh_sets_display_list[192];
extern Uint8 final_rush_ginja_sikake_01_15_models_01_opaque_mesh_sets_display_list_01[96];
extern Uint8 final_rush_ginja_sikake_01_15_models_01_opaque_mesh_sets_display_list_02[64];
extern Uint8 final_rush_ginja_sikake_01_15_models_01_opaque_mesh_sets_display_list_03[128];
extern GJS_MESHSET final_rush_ginja_sikake_01_15_models_01_opaque_mesh_sets[4];
extern GJS_MODEL final_rush_ginja_sikake_01_15_models_model_01;
extern NJS_POINT3 final_rush_ginja_sikake_01_15_models_positions_02[38];
extern NJS_VECTOR final_rush_ginja_sikake_01_15_models_vectors_02[38];
extern NJS_TEX final_rush_ginja_sikake_01_15_models_uvs_02[80];
extern GJS_ARRAY final_rush_ginja_sikake_01_15_models_02_vertex_arrays[4];
extern GJS_MATERIAL final_rush_ginja_sikake_01_15_models_materials_04[10];
extern GJS_MATERIAL final_rush_ginja_sikake_01_15_models_materials_05[1];
extern GJS_MATERIAL final_rush_ginja_sikake_01_15_models_materials_06[1];
extern Uint8 final_rush_ginja_sikake_01_15_models_02_opaque_mesh_sets_display_list[288];
extern Uint8 final_rush_ginja_sikake_01_15_models_02_opaque_mesh_sets_display_list_01[96];
extern Uint8 final_rush_ginja_sikake_01_15_models_02_opaque_mesh_sets_display_list_02[32];
extern GJS_MESHSET final_rush_ginja_sikake_01_15_models_02_opaque_mesh_sets[3];
extern GJS_MODEL final_rush_ginja_sikake_01_15_models_model_02;

/* string. */
char final_rush_ginja_sikake_01_15_models_sikake_01_128_name[14] __attribute__((aligned(4))) = "sikake_01_128";

/* string. */
char final_rush_ginja_sikake_01_15_models_sikake_02_128_name[14] __attribute__((aligned(4))) = "sikake_02_128";

/* string. */
char final_rush_ginja_sikake_01_15_models_sikake_08_64_name[13] __attribute__((aligned(4))) = "sikake_08_64";

/* string. */
char final_rush_ginja_sikake_01_15_models_sikake_15_64_name[13] __attribute__((aligned(4))) = "sikake_15_64";

/* texture_names. */
NJS_TEXNAME final_rush_ginja_sikake_01_15_models_texture_names[4] = {
#include "assets/stg30D/final_rush_ginja_sikake_01_15_models_texture_names.inc"
    { final_rush_ginja_sikake_01_15_models_texture_names_fields_0(final_rush_ginja_sikake_01_15_models_sikake_01_128_name) },
    { final_rush_ginja_sikake_01_15_models_texture_names_fields_1(final_rush_ginja_sikake_01_15_models_sikake_02_128_name) },
    { final_rush_ginja_sikake_01_15_models_texture_names_fields_2(final_rush_ginja_sikake_01_15_models_sikake_08_64_name) },
    { final_rush_ginja_sikake_01_15_models_texture_names_fields_3(final_rush_ginja_sikake_01_15_models_sikake_15_64_name) },
};

/* texture_list. */
NJS_TEXLIST final_rush_ginja_sikake_01_15_models_texture_list = {
#include "assets/stg30D/final_rush_ginja_sikake_01_15_models_texture_list.inc"
    final_rush_ginja_sikake_01_15_models_texture_list_fields_0(final_rush_ginja_sikake_01_15_models_texture_names)
};

/* positions. */
NJS_POINT3 final_rush_ginja_sikake_01_15_models_positions_01[43] = {
ASSET_final_rush_ginja_sikake_01_15_models_positions_01
};

/* normals. */
NJS_VECTOR final_rush_ginja_sikake_01_15_models_vectors_01[43] = {
ASSET_final_rush_ginja_sikake_01_15_models_vectors_01
};

/* uv. */
NJS_TEX triple_spring_head_texcoords[114] = {
ASSET_final_rush_ginja_sikake_01_15_models_uvs_01
};

/* attribute_array. */
GJS_ARRAY final_rush_ginja_sikake_01_15_models_01_vertex_arrays[4] = {
#include "assets/stg30D/final_rush_ginja_sikake_01_15_models_01_vertex_arrays.inc"
    { final_rush_ginja_sikake_01_15_models_01_vertex_arrays_fields_0(final_rush_ginja_sikake_01_15_models_positions_01) },
    { final_rush_ginja_sikake_01_15_models_01_vertex_arrays_fields_1(final_rush_ginja_sikake_01_15_models_vectors_01) },
    { final_rush_ginja_sikake_01_15_models_01_vertex_arrays_fields_2(triple_spring_head_texcoords) },
    { final_rush_ginja_sikake_01_15_models_01_vertex_arrays_fields_3(NULL) },
};

/* materials. */
GJS_MATERIAL final_rush_ginja_sikake_01_15_models_materials_01[10] = {
ASSET_final_rush_ginja_sikake_01_15_models_materials_01
};

/* materials. */
GJS_MATERIAL final_rush_ginja_sikake_01_15_models_materials_02[1] = {
ASSET_final_rush_ginja_sikake_01_15_models_materials_02
};

/* materials. */
GJS_MATERIAL final_rush_ginja_sikake_01_15_models_materials_03[1] = {
ASSET_final_rush_ginja_sikake_01_15_models_materials_03
};

/* gx_displaylist. */
#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 final_rush_ginja_sikake_01_15_models_01_opaque_mesh_sets_display_list[192] __attribute__((aligned(32))) = {
ASSET_final_rush_ginja_sikake_01_15_models_01_opaque_mesh_sets_display_list
};

/* gx_displaylist. */
Uint8 final_rush_ginja_sikake_01_15_models_01_opaque_mesh_sets_display_list_01[96] __attribute__((aligned(32))) = {
ASSET_final_rush_ginja_sikake_01_15_models_01_opaque_mesh_sets_display_list_01
};

/* gx_displaylist. */
Uint8 final_rush_ginja_sikake_01_15_models_01_opaque_mesh_sets_display_list_02[64] __attribute__((aligned(32))) = {
ASSET_final_rush_ginja_sikake_01_15_models_01_opaque_mesh_sets_display_list_02
};

/* gx_displaylist. */
Uint8 final_rush_ginja_sikake_01_15_models_01_opaque_mesh_sets_display_list_03[128] __attribute__((aligned(32))) = {
ASSET_final_rush_ginja_sikake_01_15_models_01_opaque_mesh_sets_display_list_03
};

/* meshsets. */
GJS_MESHSET final_rush_ginja_sikake_01_15_models_01_opaque_mesh_sets[4] = {
#include "assets/stg30D/final_rush_ginja_sikake_01_15_models_01_opaque_mesh_sets.inc"
    { final_rush_ginja_sikake_01_15_models_01_opaque_mesh_sets_fields_0(final_rush_ginja_sikake_01_15_models_materials_01, final_rush_ginja_sikake_01_15_models_01_opaque_mesh_sets_display_list) },
    { final_rush_ginja_sikake_01_15_models_01_opaque_mesh_sets_fields_1(final_rush_ginja_sikake_01_15_models_materials_02, final_rush_ginja_sikake_01_15_models_01_opaque_mesh_sets_display_list_01) },
    { final_rush_ginja_sikake_01_15_models_01_opaque_mesh_sets_fields_2(NULL, final_rush_ginja_sikake_01_15_models_01_opaque_mesh_sets_display_list_02) },
    { final_rush_ginja_sikake_01_15_models_01_opaque_mesh_sets_fields_3(final_rush_ginja_sikake_01_15_models_materials_03, final_rush_ginja_sikake_01_15_models_01_opaque_mesh_sets_display_list_03) },
};

/* model. */
GJS_MODEL final_rush_ginja_sikake_01_15_models_model_01 = {
#include "assets/stg30D/final_rush_ginja_sikake_01_15_models_model_01.inc"
    final_rush_ginja_sikake_01_15_models_model_01_fields_0(final_rush_ginja_sikake_01_15_models_01_vertex_arrays, NULL, final_rush_ginja_sikake_01_15_models_01_opaque_mesh_sets, NULL)
};

/* positions. */
NJS_POINT3 final_rush_ginja_sikake_01_15_models_positions_02[38] = {
ASSET_final_rush_ginja_sikake_01_15_models_positions_02
};

/* normals. */
NJS_VECTOR final_rush_ginja_sikake_01_15_models_vectors_02[38] = {
ASSET_final_rush_ginja_sikake_01_15_models_vectors_02
};

/* uv. */
NJS_TEX final_rush_ginja_sikake_01_15_models_uvs_02[80] = {
ASSET_final_rush_ginja_sikake_01_15_models_uvs_02
};

/* attribute_array. */
GJS_ARRAY final_rush_ginja_sikake_01_15_models_02_vertex_arrays[4] = {
#include "assets/stg30D/final_rush_ginja_sikake_01_15_models_02_vertex_arrays.inc"
    { final_rush_ginja_sikake_01_15_models_02_vertex_arrays_fields_0(final_rush_ginja_sikake_01_15_models_positions_02) },
    { final_rush_ginja_sikake_01_15_models_02_vertex_arrays_fields_1(final_rush_ginja_sikake_01_15_models_vectors_02) },
    { final_rush_ginja_sikake_01_15_models_02_vertex_arrays_fields_2(final_rush_ginja_sikake_01_15_models_uvs_02) },
    { final_rush_ginja_sikake_01_15_models_02_vertex_arrays_fields_3(NULL) },
};

/* materials. */
GJS_MATERIAL final_rush_ginja_sikake_01_15_models_materials_04[10] = {
ASSET_final_rush_ginja_sikake_01_15_models_materials_04
};

/* materials. */
GJS_MATERIAL final_rush_ginja_sikake_01_15_models_materials_05[1] = {
ASSET_final_rush_ginja_sikake_01_15_models_materials_05
};

/* materials. */
GJS_MATERIAL final_rush_ginja_sikake_01_15_models_materials_06[1] = {
ASSET_final_rush_ginja_sikake_01_15_models_materials_06
};

/* gx_displaylist. */
Uint8 final_rush_ginja_sikake_01_15_models_02_opaque_mesh_sets_display_list[288] __attribute__((aligned(32))) = {
ASSET_final_rush_ginja_sikake_01_15_models_02_opaque_mesh_sets_display_list
};

/* gx_displaylist. */
Uint8 final_rush_ginja_sikake_01_15_models_02_opaque_mesh_sets_display_list_01[96] __attribute__((aligned(32))) = {
ASSET_final_rush_ginja_sikake_01_15_models_02_opaque_mesh_sets_display_list_01
};

/* gx_displaylist. */
Uint8 final_rush_ginja_sikake_01_15_models_02_opaque_mesh_sets_display_list_02[32] __attribute__((aligned(32))) = {
ASSET_final_rush_ginja_sikake_01_15_models_02_opaque_mesh_sets_display_list_02
};

/* meshsets. */
GJS_MESHSET final_rush_ginja_sikake_01_15_models_02_opaque_mesh_sets[3] = {
#include "assets/stg30D/final_rush_ginja_sikake_01_15_models_02_opaque_mesh_sets.inc"
    { final_rush_ginja_sikake_01_15_models_02_opaque_mesh_sets_fields_0(final_rush_ginja_sikake_01_15_models_materials_04, final_rush_ginja_sikake_01_15_models_02_opaque_mesh_sets_display_list) },
    { final_rush_ginja_sikake_01_15_models_02_opaque_mesh_sets_fields_1(final_rush_ginja_sikake_01_15_models_materials_05, final_rush_ginja_sikake_01_15_models_02_opaque_mesh_sets_display_list_01) },
    { final_rush_ginja_sikake_01_15_models_02_opaque_mesh_sets_fields_2(final_rush_ginja_sikake_01_15_models_materials_06, final_rush_ginja_sikake_01_15_models_02_opaque_mesh_sets_display_list_02) },
};

/* model. */
GJS_MODEL final_rush_ginja_sikake_01_15_models_model_02 = {
#include "assets/stg30D/final_rush_ginja_sikake_01_15_models_model_02.inc"
    final_rush_ginja_sikake_01_15_models_model_02_fields_0(final_rush_ginja_sikake_01_15_models_02_vertex_arrays, NULL, final_rush_ginja_sikake_01_15_models_02_opaque_mesh_sets, NULL)
};

NJS_TEXLIST *final_rush_ginja_sikake_01_15_models_texture_list_table[2] = {
#include "assets/stg30D/final_rush_ginja_sikake_01_15_models_texture_list_table.inc"
    final_rush_ginja_sikake_01_15_models_texture_list_table_fields_0(&final_rush_ginja_sikake_01_15_models_texture_list),
};

CCL_INFO final_rush_ginja_sikake_01_15_models_collision_shapes[1] = {
ASSET_final_rush_ginja_sikake_01_15_models_collision_shapes
};

f32 final_rush_spring_stiffness =
ASSET_lbl_30_data_BFDCC
;

f32 final_rush_spring_impulse =
ASSET_lbl_30_data_BFDD0
;

f32 final_rush_spring_damping =
ASSET_lbl_30_data_BFDD4
;

#include "assets/stg30D/sikake_02_06_models.inc"

#include "src/STAGE/shared/assets/prison_lane/geometry/prison_lane_sikake_02_06_models.inc"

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
extern NJS_TEXLIST dash_pad_base_texture_list;

SikakeUvKeys FinalRushSikake0206ModelsSikakeUvKeys = {
ASSET_FinalRushSikake0206ModelsSikakeUvKeys
};

ChunkMaterialAnimationGC FinalRushSikake0206ModelsChunkMaterialAnimation = {
#include "assets/stg30D/FinalRushSikake0206ModelsChunkMaterialAnimation.inc"
    FinalRushSikake0206ModelsChunkMaterialAnimation_fields_0(NULL, (const ChunkAnimationKeys *)&FinalRushSikake0206ModelsSikakeUvKeys, NULL, NULL, NULL)
};

ModelRenderInfo FinalRushSikake0206ModelsRenderInfo = {
#include "assets/stg30D/FinalRushSikake0206ModelsRenderInfo.inc"
    FinalRushSikake0206ModelsRenderInfo_fields_0(&dash_pad_base_texture_list, NULL)
};

CCL_INFO FinalRushSikake0206ModelsCollisionShapes = {
ASSET_FinalRushSikake0206ModelsCollisionShapes
};

char final_rush_diffuse_model_sikake_07_64_texture_name[13] __attribute__((aligned(4))) = "sikake_07_64";

#include "assets/stg23D/pillar_shadow_and_stele_geometry.inc"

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

#define GX_INDEX111(v0,v1,v2) v0,v1,v2

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv

extern char hiddenbase_2p_koteidai_models_and_textures_text[14];
extern char hiddenbase_2p_koteidai_models_and_textures_text_2[12];
extern char hiddenbase_2p_koteidai_models_and_textures_text_3[14];
extern NJS_TEXNAME shared_runtime_semantic_final_57_ca0_59868_texture_names_1[3];
extern NJS_TEXLIST shared_runtime_semantic_final_57_ca0_59868_texture_lists_1;
extern NJS_POINT3 shared_runtime_semantic_final_57_ca0_59868_points_1[28];
extern Uint32 shared_runtime_semantic_final_57_ca0_59868_components_1[28];
extern NJS_TEX shared_runtime_semantic_final_57_ca0_59868_texcoords_1[32];
extern GJS_ARRAY shared_runtime_semantic_final_57_ca0_59868_vertex_arrays_1[4];
extern GJS_MATERIAL shared_runtime_semantic_final_57_ca0_59868_ginja_materials_1[10];
extern GJS_MATERIAL shared_runtime_semantic_final_57_ca0_59868_ginja_materials_2[1];
extern Uint8 HiddenBaseRuntimeGinjaMeshSet1Entry0DisplayList[96];
extern Uint8 HiddenBaseRuntimeGinjaMeshSet1Entry1DisplayList[32];
extern GJS_MESHSET shared_runtime_semantic_final_57_ca0_59868_mesh_sets_1[2];
extern GJS_MATERIAL shared_runtime_semantic_final_57_ca0_59868_ginja_materials_3[10];
extern Uint8 HiddenBaseRuntimeGinjaMeshSet2Entry0DisplayList[64];
extern GJS_MESHSET shared_runtime_semantic_final_57_ca0_59868_mesh_sets_2[1];
extern GJS_MODEL shared_runtime_semantic_final_57_ca0_59868_ginja_models_1;
extern char hiddenbase_2p_koteidai_models_and_textures_text_4[14];
extern NJS_TEXNAME shared_runtime_semantic_final_57_ca0_59868_texture_names_2[4];
extern NJS_TEXLIST shared_runtime_semantic_final_57_ca0_59868_texture_lists_2;
extern NJS_POINT3 shared_runtime_semantic_final_57_ca0_59868_points_2[36];
extern Uint32 shared_runtime_semantic_final_57_ca0_59868_components_2[36];
extern NJS_TEX shared_runtime_semantic_final_57_ca0_59868_texcoords_2[48];
extern GJS_ARRAY shared_runtime_semantic_final_57_ca0_59868_vertex_arrays_2[4];
extern GJS_MATERIAL shared_runtime_semantic_final_57_ca0_59868_ginja_materials_4[10];
extern GJS_MATERIAL shared_runtime_semantic_final_57_ca0_59868_ginja_materials_5[1];
extern GJS_MATERIAL shared_runtime_semantic_final_57_ca0_59868_ginja_materials_6[1];
extern Uint8 shared_runtime_semantic_final_57_ca0_59868_display_list_copy_4[96];
extern Uint8 shared_runtime_semantic_final_57_ca0_59868_display_list_copy_5[96];
extern Uint8 shared_runtime_semantic_final_57_ca0_59868_display_list_copy_6[32];
extern GJS_MESHSET shared_runtime_semantic_final_57_ca0_59868_mesh_sets_3[3];
extern GJS_MATERIAL shared_runtime_semantic_final_57_ca0_59868_ginja_materials_7[10];
extern Uint8 shared_runtime_semantic_final_57_ca0_59868_display_list_copy_7[64];
extern GJS_MESHSET shared_runtime_semantic_final_57_ca0_59868_mesh_sets_4[1];
extern GJS_MODEL shared_runtime_semantic_final_57_ca0_59868_ginja_models_2;
extern NJS_TEXNAME shared_runtime_semantic_final_57_ca0_59868_texture_names_3[4];
extern NJS_TEXLIST shared_runtime_semantic_final_57_ca0_59868_texture_lists_3;
extern NJS_POINT3 shared_runtime_semantic_final_57_ca0_59868_points_3[36];
extern Uint32 shared_runtime_semantic_final_57_ca0_59868_components_3[36];
extern NJS_TEX shared_runtime_semantic_final_57_ca0_59868_texcoords_3[48];
extern GJS_ARRAY shared_runtime_semantic_final_57_ca0_59868_vertex_arrays_3[4];
extern GJS_MATERIAL shared_runtime_semantic_final_57_ca0_59868_ginja_materials_8[10];
extern GJS_MATERIAL shared_runtime_semantic_final_57_ca0_59868_ginja_materials_9[1];
extern GJS_MATERIAL shared_runtime_semantic_final_57_ca0_59868_ginja_materials_10[1];
extern Uint8 shared_runtime_semantic_final_57_ca0_59868_display_list_copy_8[96];
extern Uint8 shared_runtime_semantic_final_57_ca0_59868_display_list_copy_9[96];
extern Uint8 shared_runtime_semantic_final_57_ca0_59868_display_list_copy_10[32];
extern GJS_MESHSET shared_runtime_semantic_final_57_ca0_59868_mesh_sets_5[3];
extern GJS_MATERIAL shared_runtime_semantic_final_57_ca0_59868_ginja_materials_11[10];
extern Uint8 shared_runtime_semantic_final_57_ca0_59868_display_list_copy_11[64];
extern GJS_MESHSET shared_runtime_semantic_final_57_ca0_59868_mesh_sets_6[1];
extern GJS_MODEL shared_runtime_semantic_final_57_ca0_59868_ginja_models_3;
extern NJS_TEXNAME shared_runtime_semantic_final_57_ca0_59868_texture_names_4[4];
extern NJS_TEXLIST shared_runtime_semantic_final_57_ca0_59868_texture_lists_4;
extern NJS_POINT3 shared_runtime_semantic_final_57_ca0_59868_points_4[36];
extern Uint32 shared_runtime_semantic_final_57_ca0_59868_components_4[36];
extern NJS_TEX shared_runtime_semantic_final_57_ca0_59868_texcoords_4[48];
extern GJS_ARRAY shared_runtime_semantic_final_57_ca0_59868_vertex_arrays_4[4];
extern GJS_MATERIAL shared_runtime_semantic_final_57_ca0_59868_ginja_materials_12[10];
extern GJS_MATERIAL shared_runtime_semantic_final_57_ca0_59868_ginja_materials_13[1];
extern GJS_MATERIAL shared_runtime_semantic_final_57_ca0_59868_ginja_materials_14[1];
extern Uint8 shared_runtime_semantic_final_57_ca0_59868_display_list_copy_12[96];
extern Uint8 shared_runtime_semantic_final_57_ca0_59868_display_list_copy_13[96];
extern Uint8 shared_runtime_semantic_final_57_ca0_59868_display_list_copy_14[32];
extern GJS_MESHSET shared_runtime_semantic_final_57_ca0_59868_mesh_sets_7[3];
extern GJS_MATERIAL shared_runtime_semantic_final_57_ca0_59868_ginja_materials_15[10];
extern Uint8 shared_runtime_semantic_final_57_ca0_59868_display_list_copy_15[64];
extern GJS_MESHSET shared_runtime_semantic_final_57_ca0_59868_mesh_sets_8[1];
extern GJS_MODEL shared_runtime_semantic_final_57_ca0_59868_ginja_models_4;
extern NJS_TEXNAME shared_runtime_semantic_final_57_ca0_59868_texture_names_5[4];
extern NJS_TEXLIST shared_runtime_semantic_final_57_ca0_59868_texture_lists_5;
extern NJS_POINT3 shared_runtime_semantic_final_57_ca0_59868_points_5[36];
extern Uint32 shared_runtime_semantic_final_57_ca0_59868_components_5[36];
extern NJS_TEX shared_runtime_semantic_final_57_ca0_59868_texcoords_5[48];
extern GJS_ARRAY shared_runtime_semantic_final_57_ca0_59868_vertex_arrays_5[4];
extern GJS_MATERIAL shared_runtime_semantic_final_57_ca0_59868_ginja_materials_16[10];
extern GJS_MATERIAL shared_runtime_semantic_final_57_ca0_59868_ginja_materials_17[1];
extern GJS_MATERIAL shared_runtime_semantic_final_57_ca0_59868_ginja_materials_18[1];
extern Uint8 shared_runtime_semantic_final_57_ca0_59868_display_list_copy_16[96];
extern Uint8 shared_runtime_semantic_final_57_ca0_59868_display_list_copy_17[96];
extern Uint8 shared_runtime_semantic_final_57_ca0_59868_display_list_copy_18[32];
extern GJS_MESHSET shared_runtime_semantic_final_57_ca0_59868_mesh_sets_9[3];
extern GJS_MATERIAL shared_runtime_semantic_final_57_ca0_59868_ginja_materials_19[10];
extern Uint8 shared_runtime_semantic_final_57_ca0_59868_display_list_copy_19[64];
extern GJS_MESHSET shared_runtime_semantic_final_57_ca0_59868_mesh_sets_10[1];
extern GJS_MODEL shared_runtime_semantic_final_57_ca0_59868_ginja_models_5;
extern GJS_MODEL* PlatformModels[5];

char hiddenbase_2p_koteidai_models_and_textures_text[14] __attribute__((aligned(4))) = "kd_hb_hasira5";

char hiddenbase_2p_koteidai_models_and_textures_text_2[12] __attribute__((aligned(4))) = "kd_hb_kage1";

char hiddenbase_2p_koteidai_models_and_textures_text_3[14] __attribute__((aligned(4))) = "kd_hb_sekihi3";

NJS_TEXNAME shared_runtime_semantic_final_57_ca0_59868_texture_names_1[3] = {
#include "assets/stg23D/pillar_and_stele_texture_names_1.inc"
    { pillar_and_stele_texture_names_1_fields_0(hiddenbase_2p_koteidai_models_and_textures_text) },
    { pillar_and_stele_texture_names_1_fields_1(hiddenbase_2p_koteidai_models_and_textures_text_2) },
    { pillar_and_stele_texture_names_1_fields_2(hiddenbase_2p_koteidai_models_and_textures_text_3) },
};

NJS_TEXLIST shared_runtime_semantic_final_57_ca0_59868_texture_lists_1 = {
#include "assets/stg23D/pillar_and_stele_texture_lists_1.inc"
    pillar_and_stele_texture_lists_1_fields_0(shared_runtime_semantic_final_57_ca0_59868_texture_names_1)
};

NJS_POINT3 shared_runtime_semantic_final_57_ca0_59868_points_1[28] = {
ASSET_shared_pillar_shadow_and_stele_points_1
};

Uint32 shared_runtime_semantic_final_57_ca0_59868_components_1[28] = {
ASSET_shared_pillar_shadow_and_stele_components_1
};

NJS_TEX shared_runtime_semantic_final_57_ca0_59868_texcoords_1[32] = {
ASSET_shared_pillar_shadow_and_stele_texcoords_1
};

GJS_ARRAY shared_runtime_semantic_final_57_ca0_59868_vertex_arrays_1[4] = {
#include "assets/stg23D/pillar_and_stele_vertex_arrays_1.inc"
    { pillar_and_stele_vertex_arrays_1_fields_0(shared_runtime_semantic_final_57_ca0_59868_points_1) },
    { pillar_and_stele_vertex_arrays_1_fields_1(shared_runtime_semantic_final_57_ca0_59868_components_1) },
    { pillar_and_stele_vertex_arrays_1_fields_2(shared_runtime_semantic_final_57_ca0_59868_texcoords_1) },
    { pillar_and_stele_vertex_arrays_1_fields_3(NULL) },
};

GJS_MATERIAL shared_runtime_semantic_final_57_ca0_59868_ginja_materials_1[10] = {
ASSET_shared_pillar_shadow_and_stele_ginja_materials_1
};

GJS_MATERIAL shared_runtime_semantic_final_57_ca0_59868_ginja_materials_2[1] = {
ASSET_shared_pillar_shadow_and_stele_ginja_materials_2
};

Uint8 HiddenBaseRuntimeGinjaMeshSet1Entry0DisplayList[96] __attribute__((aligned(32))) = {
ASSET_shared_pillar_shadow_and_stele_display_list_copy_1
};

Uint8 HiddenBaseRuntimeGinjaMeshSet1Entry1DisplayList[32] __attribute__((aligned(32))) = {
ASSET_shared_pillar_shadow_and_stele_display_list_copy_2
};

GJS_MESHSET shared_runtime_semantic_final_57_ca0_59868_mesh_sets_1[2] = {
#include "assets/stg23D/pillar_and_stele_mesh_sets_1.inc"
    { pillar_and_stele_mesh_sets_1_fields_0(shared_runtime_semantic_final_57_ca0_59868_ginja_materials_1, HiddenBaseRuntimeGinjaMeshSet1Entry0DisplayList) },
    { pillar_and_stele_mesh_sets_1_fields_1(shared_runtime_semantic_final_57_ca0_59868_ginja_materials_2, HiddenBaseRuntimeGinjaMeshSet1Entry1DisplayList) },
};

GJS_MATERIAL shared_runtime_semantic_final_57_ca0_59868_ginja_materials_3[10] = {
ASSET_shared_pillar_shadow_and_stele_ginja_materials_3
};

Uint8 HiddenBaseRuntimeGinjaMeshSet2Entry0DisplayList[64] __attribute__((aligned(32))) = {
ASSET_shared_pillar_shadow_and_stele_display_list_copy_3
};

GJS_MESHSET shared_runtime_semantic_final_57_ca0_59868_mesh_sets_2[1] = {
#include "assets/stg23D/pillar_and_stele_mesh_sets_2.inc"
    { pillar_and_stele_mesh_sets_2_fields_0(shared_runtime_semantic_final_57_ca0_59868_ginja_materials_3, HiddenBaseRuntimeGinjaMeshSet2Entry0DisplayList) },
};

GJS_MODEL shared_runtime_semantic_final_57_ca0_59868_ginja_models_1 = {
#include "assets/stg23D/pillar_and_stele_ginja_models_1.inc"
    pillar_and_stele_ginja_models_1_fields_0(shared_runtime_semantic_final_57_ca0_59868_vertex_arrays_1, NULL, shared_runtime_semantic_final_57_ca0_59868_mesh_sets_1, shared_runtime_semantic_final_57_ca0_59868_mesh_sets_2)
};

char hiddenbase_2p_koteidai_models_and_textures_text_4[14] __attribute__((aligned(4))) = "kd_hb_sekihi5";

NJS_TEXNAME shared_runtime_semantic_final_57_ca0_59868_texture_names_2[4] = {
#include "assets/stg23D/pillar_and_stele_texture_names_2.inc"
    { pillar_and_stele_texture_names_2_fields_0(hiddenbase_2p_koteidai_models_and_textures_text) },
    { pillar_and_stele_texture_names_2_fields_1(hiddenbase_2p_koteidai_models_and_textures_text_2) },
    { pillar_and_stele_texture_names_2_fields_2(hiddenbase_2p_koteidai_models_and_textures_text_3) },
    { pillar_and_stele_texture_names_2_fields_3(hiddenbase_2p_koteidai_models_and_textures_text_4) },
};

NJS_TEXLIST shared_runtime_semantic_final_57_ca0_59868_texture_lists_2 = {
#include "assets/stg23D/pillar_and_stele_texture_lists_2.inc"
    pillar_and_stele_texture_lists_2_fields_0(shared_runtime_semantic_final_57_ca0_59868_texture_names_2)
};

NJS_POINT3 shared_runtime_semantic_final_57_ca0_59868_points_2[36] = {
ASSET_shared_pillar_shadow_and_stele_points_2
};

Uint32 shared_runtime_semantic_final_57_ca0_59868_components_2[36] = {
ASSET_shared_pillar_shadow_and_stele_components_2
};

NJS_TEX shared_runtime_semantic_final_57_ca0_59868_texcoords_2[48] = {
ASSET_shared_pillar_shadow_and_stele_texcoords_2
};

GJS_ARRAY shared_runtime_semantic_final_57_ca0_59868_vertex_arrays_2[4] = {
#include "assets/stg23D/pillar_and_stele_vertex_arrays_2.inc"
    { pillar_and_stele_vertex_arrays_2_fields_0(shared_runtime_semantic_final_57_ca0_59868_points_2) },
    { pillar_and_stele_vertex_arrays_2_fields_1(shared_runtime_semantic_final_57_ca0_59868_components_2) },
    { pillar_and_stele_vertex_arrays_2_fields_2(shared_runtime_semantic_final_57_ca0_59868_texcoords_2) },
    { pillar_and_stele_vertex_arrays_2_fields_3(NULL) },
};

GJS_MATERIAL shared_runtime_semantic_final_57_ca0_59868_ginja_materials_4[10] = {
ASSET_shared_pillar_shadow_and_stele_ginja_materials_4
};

GJS_MATERIAL shared_runtime_semantic_final_57_ca0_59868_ginja_materials_5[1] = {
ASSET_shared_pillar_shadow_and_stele_ginja_materials_5
};

GJS_MATERIAL shared_runtime_semantic_final_57_ca0_59868_ginja_materials_6[1] = {
ASSET_shared_pillar_shadow_and_stele_ginja_materials_6
};

Uint8 shared_runtime_semantic_final_57_ca0_59868_display_list_copy_4[96] __attribute__((aligned(32))) = {
ASSET_shared_pillar_shadow_and_stele_display_list_copy_4
};

Uint8 shared_runtime_semantic_final_57_ca0_59868_display_list_copy_5[96] __attribute__((aligned(32))) = {
ASSET_shared_pillar_shadow_and_stele_display_list_copy_5
};

Uint8 shared_runtime_semantic_final_57_ca0_59868_display_list_copy_6[32] __attribute__((aligned(32))) = {
ASSET_shared_pillar_shadow_and_stele_display_list_copy_6
};

GJS_MESHSET shared_runtime_semantic_final_57_ca0_59868_mesh_sets_3[3] = {
#include "assets/stg23D/pillar_and_stele_mesh_sets_3.inc"
    { pillar_and_stele_mesh_sets_3_fields_0(shared_runtime_semantic_final_57_ca0_59868_ginja_materials_4, shared_runtime_semantic_final_57_ca0_59868_display_list_copy_4) },
    { pillar_and_stele_mesh_sets_3_fields_1(shared_runtime_semantic_final_57_ca0_59868_ginja_materials_5, shared_runtime_semantic_final_57_ca0_59868_display_list_copy_5) },
    { pillar_and_stele_mesh_sets_3_fields_2(shared_runtime_semantic_final_57_ca0_59868_ginja_materials_6, shared_runtime_semantic_final_57_ca0_59868_display_list_copy_6) },
};

GJS_MATERIAL shared_runtime_semantic_final_57_ca0_59868_ginja_materials_7[10] = {
ASSET_shared_pillar_shadow_and_stele_ginja_materials_7
};

Uint8 shared_runtime_semantic_final_57_ca0_59868_display_list_copy_7[64] __attribute__((aligned(32))) = {
ASSET_shared_pillar_shadow_and_stele_display_list_copy_7
};

GJS_MESHSET shared_runtime_semantic_final_57_ca0_59868_mesh_sets_4[1] = {
#include "assets/stg23D/pillar_and_stele_mesh_sets_4.inc"
    { pillar_and_stele_mesh_sets_4_fields_0(shared_runtime_semantic_final_57_ca0_59868_ginja_materials_7, shared_runtime_semantic_final_57_ca0_59868_display_list_copy_7) },
};

GJS_MODEL shared_runtime_semantic_final_57_ca0_59868_ginja_models_2 = {
#include "assets/stg23D/pillar_and_stele_ginja_models_2.inc"
    pillar_and_stele_ginja_models_2_fields_0(shared_runtime_semantic_final_57_ca0_59868_vertex_arrays_2, NULL, shared_runtime_semantic_final_57_ca0_59868_mesh_sets_3, shared_runtime_semantic_final_57_ca0_59868_mesh_sets_4)
};

NJS_TEXNAME shared_runtime_semantic_final_57_ca0_59868_texture_names_3[4] = {
#include "assets/stg23D/pillar_and_stele_texture_names_3.inc"
    { pillar_and_stele_texture_names_3_fields_0(hiddenbase_2p_koteidai_models_and_textures_text) },
    { pillar_and_stele_texture_names_3_fields_1(hiddenbase_2p_koteidai_models_and_textures_text_2) },
    { pillar_and_stele_texture_names_3_fields_2(hiddenbase_2p_koteidai_models_and_textures_text_3) },
    { pillar_and_stele_texture_names_3_fields_3(hiddenbase_2p_koteidai_models_and_textures_text_4) },
};

NJS_TEXLIST shared_runtime_semantic_final_57_ca0_59868_texture_lists_3 = {
#include "assets/stg23D/pillar_and_stele_texture_lists_3.inc"
    pillar_and_stele_texture_lists_3_fields_0(shared_runtime_semantic_final_57_ca0_59868_texture_names_3)
};

NJS_POINT3 shared_runtime_semantic_final_57_ca0_59868_points_3[36] = {
ASSET_shared_pillar_shadow_and_stele_points_3
};

Uint32 shared_runtime_semantic_final_57_ca0_59868_components_3[36] = {
ASSET_shared_pillar_shadow_and_stele_components_3
};

NJS_TEX shared_runtime_semantic_final_57_ca0_59868_texcoords_3[48] = {
ASSET_shared_pillar_shadow_and_stele_texcoords_3
};

GJS_ARRAY shared_runtime_semantic_final_57_ca0_59868_vertex_arrays_3[4] = {
#include "assets/stg23D/pillar_and_stele_vertex_arrays_3.inc"
    { pillar_and_stele_vertex_arrays_3_fields_0(shared_runtime_semantic_final_57_ca0_59868_points_3) },
    { pillar_and_stele_vertex_arrays_3_fields_1(shared_runtime_semantic_final_57_ca0_59868_components_3) },
    { pillar_and_stele_vertex_arrays_3_fields_2(shared_runtime_semantic_final_57_ca0_59868_texcoords_3) },
    { pillar_and_stele_vertex_arrays_3_fields_3(NULL) },
};

GJS_MATERIAL shared_runtime_semantic_final_57_ca0_59868_ginja_materials_8[10] = {
ASSET_shared_pillar_shadow_and_stele_ginja_materials_8
};

GJS_MATERIAL shared_runtime_semantic_final_57_ca0_59868_ginja_materials_9[1] = {
ASSET_shared_pillar_shadow_and_stele_ginja_materials_9
};

GJS_MATERIAL shared_runtime_semantic_final_57_ca0_59868_ginja_materials_10[1] = {
ASSET_shared_pillar_shadow_and_stele_ginja_materials_10
};

Uint8 shared_runtime_semantic_final_57_ca0_59868_display_list_copy_8[96] __attribute__((aligned(32))) = {
ASSET_shared_pillar_shadow_and_stele_display_list_copy_8
};

Uint8 shared_runtime_semantic_final_57_ca0_59868_display_list_copy_9[96] __attribute__((aligned(32))) = {
ASSET_shared_pillar_shadow_and_stele_display_list_copy_9
};

Uint8 shared_runtime_semantic_final_57_ca0_59868_display_list_copy_10[32] __attribute__((aligned(32))) = {
ASSET_shared_pillar_shadow_and_stele_display_list_copy_10
};

GJS_MESHSET shared_runtime_semantic_final_57_ca0_59868_mesh_sets_5[3] = {
#include "assets/stg23D/pillar_and_stele_mesh_sets_5.inc"
    { pillar_and_stele_mesh_sets_5_fields_0(shared_runtime_semantic_final_57_ca0_59868_ginja_materials_8, shared_runtime_semantic_final_57_ca0_59868_display_list_copy_8) },
    { pillar_and_stele_mesh_sets_5_fields_1(shared_runtime_semantic_final_57_ca0_59868_ginja_materials_9, shared_runtime_semantic_final_57_ca0_59868_display_list_copy_9) },
    { pillar_and_stele_mesh_sets_5_fields_2(shared_runtime_semantic_final_57_ca0_59868_ginja_materials_10, shared_runtime_semantic_final_57_ca0_59868_display_list_copy_10) },
};

GJS_MATERIAL shared_runtime_semantic_final_57_ca0_59868_ginja_materials_11[10] = {
ASSET_shared_pillar_shadow_and_stele_ginja_materials_11
};

Uint8 shared_runtime_semantic_final_57_ca0_59868_display_list_copy_11[64] __attribute__((aligned(32))) = {
ASSET_shared_pillar_shadow_and_stele_display_list_copy_11
};

GJS_MESHSET shared_runtime_semantic_final_57_ca0_59868_mesh_sets_6[1] = {
#include "assets/stg23D/pillar_and_stele_mesh_sets_6.inc"
    { pillar_and_stele_mesh_sets_6_fields_0(shared_runtime_semantic_final_57_ca0_59868_ginja_materials_11, shared_runtime_semantic_final_57_ca0_59868_display_list_copy_11) },
};

GJS_MODEL shared_runtime_semantic_final_57_ca0_59868_ginja_models_3 = {
#include "assets/stg23D/pillar_and_stele_ginja_models_3.inc"
    pillar_and_stele_ginja_models_3_fields_0(shared_runtime_semantic_final_57_ca0_59868_vertex_arrays_3, NULL, shared_runtime_semantic_final_57_ca0_59868_mesh_sets_5, shared_runtime_semantic_final_57_ca0_59868_mesh_sets_6)
};

NJS_TEXNAME shared_runtime_semantic_final_57_ca0_59868_texture_names_4[4] = {
#include "assets/stg23D/pillar_and_stele_texture_names_4.inc"
    { pillar_and_stele_texture_names_4_fields_0(hiddenbase_2p_koteidai_models_and_textures_text) },
    { pillar_and_stele_texture_names_4_fields_1(hiddenbase_2p_koteidai_models_and_textures_text_2) },
    { pillar_and_stele_texture_names_4_fields_2(hiddenbase_2p_koteidai_models_and_textures_text_3) },
    { pillar_and_stele_texture_names_4_fields_3(hiddenbase_2p_koteidai_models_and_textures_text_4) },
};

NJS_TEXLIST shared_runtime_semantic_final_57_ca0_59868_texture_lists_4 = {
#include "assets/stg23D/pillar_and_stele_texture_lists_4.inc"
    pillar_and_stele_texture_lists_4_fields_0(shared_runtime_semantic_final_57_ca0_59868_texture_names_4)
};

NJS_POINT3 shared_runtime_semantic_final_57_ca0_59868_points_4[36] = {
ASSET_shared_pillar_shadow_and_stele_points_4
};

Uint32 shared_runtime_semantic_final_57_ca0_59868_components_4[36] = {
ASSET_shared_pillar_shadow_and_stele_components_4
};

NJS_TEX shared_runtime_semantic_final_57_ca0_59868_texcoords_4[48] = {
ASSET_shared_pillar_shadow_and_stele_texcoords_4
};

GJS_ARRAY shared_runtime_semantic_final_57_ca0_59868_vertex_arrays_4[4] = {
#include "assets/stg23D/pillar_and_stele_vertex_arrays_4.inc"
    { pillar_and_stele_vertex_arrays_4_fields_0(shared_runtime_semantic_final_57_ca0_59868_points_4) },
    { pillar_and_stele_vertex_arrays_4_fields_1(shared_runtime_semantic_final_57_ca0_59868_components_4) },
    { pillar_and_stele_vertex_arrays_4_fields_2(shared_runtime_semantic_final_57_ca0_59868_texcoords_4) },
    { pillar_and_stele_vertex_arrays_4_fields_3(NULL) },
};

GJS_MATERIAL shared_runtime_semantic_final_57_ca0_59868_ginja_materials_12[10] = {
ASSET_shared_pillar_shadow_and_stele_ginja_materials_12
};

GJS_MATERIAL shared_runtime_semantic_final_57_ca0_59868_ginja_materials_13[1] = {
ASSET_shared_pillar_shadow_and_stele_ginja_materials_13
};

GJS_MATERIAL shared_runtime_semantic_final_57_ca0_59868_ginja_materials_14[1] = {
ASSET_shared_pillar_shadow_and_stele_ginja_materials_14
};

Uint8 shared_runtime_semantic_final_57_ca0_59868_display_list_copy_12[96] __attribute__((aligned(32))) = {
ASSET_shared_pillar_shadow_and_stele_display_list_copy_12
};

Uint8 shared_runtime_semantic_final_57_ca0_59868_display_list_copy_13[96] __attribute__((aligned(32))) = {
ASSET_shared_pillar_shadow_and_stele_display_list_copy_13
};

Uint8 shared_runtime_semantic_final_57_ca0_59868_display_list_copy_14[32] __attribute__((aligned(32))) = {
ASSET_shared_pillar_shadow_and_stele_display_list_copy_14
};

GJS_MESHSET shared_runtime_semantic_final_57_ca0_59868_mesh_sets_7[3] = {
#include "assets/stg23D/pillar_and_stele_mesh_sets_7.inc"
    { pillar_and_stele_mesh_sets_7_fields_0(shared_runtime_semantic_final_57_ca0_59868_ginja_materials_12, shared_runtime_semantic_final_57_ca0_59868_display_list_copy_12) },
    { pillar_and_stele_mesh_sets_7_fields_1(shared_runtime_semantic_final_57_ca0_59868_ginja_materials_13, shared_runtime_semantic_final_57_ca0_59868_display_list_copy_13) },
    { pillar_and_stele_mesh_sets_7_fields_2(shared_runtime_semantic_final_57_ca0_59868_ginja_materials_14, shared_runtime_semantic_final_57_ca0_59868_display_list_copy_14) },
};

GJS_MATERIAL shared_runtime_semantic_final_57_ca0_59868_ginja_materials_15[10] = {
ASSET_shared_pillar_shadow_and_stele_ginja_materials_15
};

Uint8 shared_runtime_semantic_final_57_ca0_59868_display_list_copy_15[64] __attribute__((aligned(32))) = {
ASSET_shared_pillar_shadow_and_stele_display_list_copy_15
};

GJS_MESHSET shared_runtime_semantic_final_57_ca0_59868_mesh_sets_8[1] = {
#include "assets/stg23D/pillar_and_stele_mesh_sets_8.inc"
    { pillar_and_stele_mesh_sets_8_fields_0(shared_runtime_semantic_final_57_ca0_59868_ginja_materials_15, shared_runtime_semantic_final_57_ca0_59868_display_list_copy_15) },
};

GJS_MODEL shared_runtime_semantic_final_57_ca0_59868_ginja_models_4 = {
#include "assets/stg23D/pillar_and_stele_ginja_models_4.inc"
    pillar_and_stele_ginja_models_4_fields_0(shared_runtime_semantic_final_57_ca0_59868_vertex_arrays_4, NULL, shared_runtime_semantic_final_57_ca0_59868_mesh_sets_7, shared_runtime_semantic_final_57_ca0_59868_mesh_sets_8)
};

NJS_TEXNAME shared_runtime_semantic_final_57_ca0_59868_texture_names_5[4] = {
#include "assets/stg23D/pillar_and_stele_texture_names_5.inc"
    { pillar_and_stele_texture_names_5_fields_0(hiddenbase_2p_koteidai_models_and_textures_text) },
    { pillar_and_stele_texture_names_5_fields_1(hiddenbase_2p_koteidai_models_and_textures_text_2) },
    { pillar_and_stele_texture_names_5_fields_2(hiddenbase_2p_koteidai_models_and_textures_text_3) },
    { pillar_and_stele_texture_names_5_fields_3(hiddenbase_2p_koteidai_models_and_textures_text_4) },
};

NJS_TEXLIST shared_runtime_semantic_final_57_ca0_59868_texture_lists_5 = {
#include "assets/stg23D/pillar_and_stele_texture_lists_5.inc"
    pillar_and_stele_texture_lists_5_fields_0(shared_runtime_semantic_final_57_ca0_59868_texture_names_5)
};

NJS_POINT3 shared_runtime_semantic_final_57_ca0_59868_points_5[36] = {
ASSET_shared_pillar_shadow_and_stele_points_5
};

Uint32 shared_runtime_semantic_final_57_ca0_59868_components_5[36] = {
ASSET_shared_pillar_shadow_and_stele_components_5
};

NJS_TEX shared_runtime_semantic_final_57_ca0_59868_texcoords_5[48] = {
ASSET_shared_pillar_shadow_and_stele_texcoords_5
};

GJS_ARRAY shared_runtime_semantic_final_57_ca0_59868_vertex_arrays_5[4] = {
#include "assets/stg23D/pillar_and_stele_vertex_arrays_5.inc"
    { pillar_and_stele_vertex_arrays_5_fields_0(shared_runtime_semantic_final_57_ca0_59868_points_5) },
    { pillar_and_stele_vertex_arrays_5_fields_1(shared_runtime_semantic_final_57_ca0_59868_components_5) },
    { pillar_and_stele_vertex_arrays_5_fields_2(shared_runtime_semantic_final_57_ca0_59868_texcoords_5) },
    { pillar_and_stele_vertex_arrays_5_fields_3(NULL) },
};

GJS_MATERIAL shared_runtime_semantic_final_57_ca0_59868_ginja_materials_16[10] = {
ASSET_shared_pillar_shadow_and_stele_ginja_materials_16
};

GJS_MATERIAL shared_runtime_semantic_final_57_ca0_59868_ginja_materials_17[1] = {
ASSET_shared_pillar_shadow_and_stele_ginja_materials_17
};

GJS_MATERIAL shared_runtime_semantic_final_57_ca0_59868_ginja_materials_18[1] = {
ASSET_shared_pillar_shadow_and_stele_ginja_materials_18
};

Uint8 shared_runtime_semantic_final_57_ca0_59868_display_list_copy_16[96] __attribute__((aligned(32))) = {
ASSET_shared_pillar_shadow_and_stele_display_list_copy_16
};

Uint8 shared_runtime_semantic_final_57_ca0_59868_display_list_copy_17[96] __attribute__((aligned(32))) = {
ASSET_shared_pillar_shadow_and_stele_display_list_copy_17
};

Uint8 shared_runtime_semantic_final_57_ca0_59868_display_list_copy_18[32] __attribute__((aligned(32))) = {
ASSET_shared_pillar_shadow_and_stele_display_list_copy_18
};

GJS_MESHSET shared_runtime_semantic_final_57_ca0_59868_mesh_sets_9[3] = {
#include "assets/stg23D/pillar_and_stele_mesh_sets_9.inc"
    { pillar_and_stele_mesh_sets_9_fields_0(shared_runtime_semantic_final_57_ca0_59868_ginja_materials_16, shared_runtime_semantic_final_57_ca0_59868_display_list_copy_16) },
    { pillar_and_stele_mesh_sets_9_fields_1(shared_runtime_semantic_final_57_ca0_59868_ginja_materials_17, shared_runtime_semantic_final_57_ca0_59868_display_list_copy_17) },
    { pillar_and_stele_mesh_sets_9_fields_2(shared_runtime_semantic_final_57_ca0_59868_ginja_materials_18, shared_runtime_semantic_final_57_ca0_59868_display_list_copy_18) },
};

GJS_MATERIAL shared_runtime_semantic_final_57_ca0_59868_ginja_materials_19[10] = {
ASSET_shared_pillar_shadow_and_stele_ginja_materials_19
};

Uint8 shared_runtime_semantic_final_57_ca0_59868_display_list_copy_19[64] __attribute__((aligned(32))) = {
ASSET_shared_pillar_shadow_and_stele_display_list_copy_19
};

GJS_MESHSET shared_runtime_semantic_final_57_ca0_59868_mesh_sets_10[1] = {
#include "assets/stg23D/pillar_and_stele_mesh_sets_10.inc"
    { pillar_and_stele_mesh_sets_10_fields_0(shared_runtime_semantic_final_57_ca0_59868_ginja_materials_19, shared_runtime_semantic_final_57_ca0_59868_display_list_copy_19) },
};

GJS_MODEL shared_runtime_semantic_final_57_ca0_59868_ginja_models_5 = {
#include "assets/stg23D/pillar_and_stele_ginja_models_5.inc"
    pillar_and_stele_ginja_models_5_fields_0(shared_runtime_semantic_final_57_ca0_59868_vertex_arrays_5, NULL, shared_runtime_semantic_final_57_ca0_59868_mesh_sets_9, shared_runtime_semantic_final_57_ca0_59868_mesh_sets_10)
};

GJS_MODEL* PlatformModels[5] = { &shared_runtime_semantic_final_57_ca0_59868_ginja_models_1, &shared_runtime_semantic_final_57_ca0_59868_ginja_models_2, &shared_runtime_semantic_final_57_ca0_59868_ginja_models_3, &shared_runtime_semantic_final_57_ca0_59868_ginja_models_4, &shared_runtime_semantic_final_57_ca0_59868_ginja_models_5 };

#include "assets/stg48D/runtime_consumer_records.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include <stddef.h>

/* Existing domain type from independent_upgrade_helpers_gc_local.h; no unrelated player declarations are needed by this DATA-only provider. */

extern NJS_TEXLIST shared_runtime_semantic_final_57_ca0_59868_texture_lists_1;
extern NJS_TEXLIST shared_runtime_semantic_final_57_ca0_59868_texture_lists_2;
extern NJS_TEXLIST shared_runtime_semantic_final_57_ca0_59868_texture_lists_3;
extern NJS_TEXLIST shared_runtime_semantic_final_57_ca0_59868_texture_lists_4;
extern NJS_TEXLIST shared_runtime_semantic_final_57_ca0_59868_texture_lists_5;
extern NJS_TEXLIST* PlatformTextures[6];

NJS_TEXLIST* PlatformTextures[6] = { &shared_runtime_semantic_final_57_ca0_59868_texture_lists_1, &shared_runtime_semantic_final_57_ca0_59868_texture_lists_2, &shared_runtime_semantic_final_57_ca0_59868_texture_lists_3, &shared_runtime_semantic_final_57_ca0_59868_texture_lists_4, &shared_runtime_semantic_final_57_ca0_59868_texture_lists_5, NULL };

typedef char NJS_TEXLISTSize[(sizeof(NJS_TEXLIST) == 8) ? 1 : -1];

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
#include <samt/sonic/light.h>

extern Float PlatformHeights[5];
extern CCL_INFO PlatformCollision[1];

Float PlatformHeights[5] = {
ASSET_PlatformHeights
};

CCL_INFO PlatformCollision[1] = {
ASSET_PlatformCollision
};

#include "assets/boss_last1D/b20_sikake_label_copy.inc"
#include "assets/stg05D/b20_sikake_label_copy.inc"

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
#include <STAGE/stage_texture_binding.h>
typedef struct {
    Uint16 count;
    Uint16 opaqueHalfwordBeforeEntries;
    OBJ_ITEMENTRY *entries;
} StageItemTableGC;
typedef char CheckSize_StageItemTableGC[(sizeof(StageItemTableGC)==8)?1:-1];
typedef struct {
    Uint32 flags;
    void *entries;
} StagePlayerRegion;
typedef char CheckSize_StagePlayerRegion[(sizeof(StagePlayerRegion)==8)?1:-1];
typedef struct {Sint32 axis[3];} StageAxisMap;
typedef char CheckSize_StageAxisMap[(sizeof(StageAxisMap)==12)?1:-1];
typedef struct {
    Uint32 opaqueWordBeforeTextures;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *drawModel;
} SpringAssetBinding;
typedef char CheckSize_SpringAssetBinding[(sizeof(SpringAssetBinding)==16)?1:-1];
typedef struct {
    Uint32 flags;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *clip;
} ClipTextureBinding;
typedef char CheckSize_ClipTextureBinding[(sizeof(ClipTextureBinding)==16)?1:-1];
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#include <OBJECT/chunk_geometry.h>
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24)==24)?1:-1];
typedef struct {
    Uint32 packed;
    NJS_POINT3 **slot;
} CONTROL_SLOT;
typedef char CheckSize_CONTROL_SLOT[(sizeof(CONTROL_SLOT)==8)?1:-1];
typedef struct {
    NJS_TEXLIST *list;
    Uint32 reserved;
} TextureListReference;
typedef char CheckSize_TextureListReference[(sizeof(TextureListReference)==8)?1:-1];

typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];

typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex)==16)?1:-1];
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;
typedef char CheckSize_CnkNormalStream16[(sizeof(CnkNormalStream16)==396)?1:-1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[19];
    Uint32 end;
} CnkNormalStream19;
typedef char CheckSize_CnkNormalStream19[(sizeof(CnkNormalStream19)==468)?1:-1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[18];
    Uint32 end;
} CnkNormalStream18;
typedef char CheckSize_CnkNormalStream18[(sizeof(CnkNormalStream18)==444)?1:-1];
extern char eggman_tails_2_sikake_20_128_label_2[14];
extern char eggman_tails_2_sikake_21_128_label_2[14];
extern NJS_TEXNAME boss_last1_sikake_texture_and_display_model_texture_names[2];
extern NJS_TEXLIST boss_last1_scene_texture_list_10_01;
extern NJS_POINT3 boss_last1_scene_model_04_01_vertex_attribute_0_points[8];
extern NJS_VECTOR boss_last1_scene_model_04_01_vertex_attribute_1_vectors[8];
extern NJS_TEX boss_last1_scene_model_04_01_vertex_attribute_2_texcoords[20];
extern GJS_ARRAY boss_last1_scene_model_04_01_vertex_arrays[4];
extern GJS_MATERIAL boss_last1_scene_model_04_01_opaque_meshes_0_materials[10];
extern GJS_MATERIAL shared_iron_container_models_ginja_materials[1];
extern Uint8 boss_last1_scene_model_04_01_opaque_meshes_0_display_list[32];
extern Uint8 boss_last1_scene_model_04_01_opaque_meshes_1_display_list[96];
extern GJS_MESHSET boss_last1_scene_model_04_01_opaque_meshes[2];
extern GJS_MODEL boss_last1_scene_model_04_01;
extern NJS_TEXNAME boss_last1_sikake_texture_and_display_model_texture_names_2[1];
extern NJS_TEXLIST boss_last1_sikake_texture_and_display_model_texture_list;
extern Sint16 boss_last1_sikake_texture_and_display_model_halfwords[150];
extern CnkNormalStream16 boss_last1_sikake_texture_and_display_model_data;
extern NJS_CNK_MODEL boss_last1_sikake_texture_and_display_model_chunk_model;
extern NJS_TEXNAME boss_last1_sikake_texture_and_display_model_texture_names_3[2];
extern NJS_TEXLIST boss_last1_sikake_texture_and_display_model_texture_list_2;
extern Sint16 boss_last1_sikake_texture_and_display_model_halfwords_2[182];
extern CnkNormalStream19 boss_last1_sikake_texture_and_display_model_data_2;
extern NJS_CNK_MODEL boss_last1_sikake_texture_and_display_model_chunk_model_2;
extern NJS_TEXNAME boss_last1_sikake_texture_and_display_model_texture_names_4[1];
extern NJS_TEXLIST boss_last1_sikake_texture_and_display_model_texture_list_3;
extern Sint16 boss_last1_sikake_texture_and_display_model_halfwords_3[156];
extern CnkNormalStream18 boss_last1_sikake_texture_and_display_model_data_3;
extern NJS_CNK_MODEL boss_last1_sikake_texture_and_display_model_chunk_model_3;

char eggman_tails_2_sikake_20_128_label_2[14] __attribute__((aligned(4))) = "sikake_20_128";

char eggman_tails_2_sikake_21_128_label_2[14] __attribute__((aligned(4))) = "sikake_21_128";

NJS_TEXNAME boss_last1_sikake_texture_and_display_model_texture_names[2] = {
#include "assets/boss_last1D/shared_data100_b2_b20_texture_names_1.inc"
    { shared_data100_b2_b20_texture_names_1_fields_0(eggman_tails_2_sikake_20_128_label_2) },
    { shared_data100_b2_b20_texture_names_1_fields_1(eggman_tails_2_sikake_21_128_label_2) },
};

NJS_TEXLIST boss_last1_scene_texture_list_10_01 = {
#include "assets/boss_last1D/boss_last1_scene_texture_list_10_01.inc"
    boss_last1_scene_texture_list_10_01_fields_0(boss_last1_sikake_texture_and_display_model_texture_names)
};

NJS_POINT3 boss_last1_scene_model_04_01_vertex_attribute_0_points[8] = {
ASSET_lbl_86_data_B2B60
};

NJS_VECTOR boss_last1_scene_model_04_01_vertex_attribute_1_vectors[8] = {
ASSET_lbl_86_data_B2BC0
};

NJS_TEX boss_last1_scene_model_04_01_vertex_attribute_2_texcoords[20] = {
ASSET_lbl_86_data_B2C20
};

GJS_ARRAY boss_last1_scene_model_04_01_vertex_arrays[4] = {
#include "assets/boss_last1D/shared_data100_b2_b20_vertex_arrays.inc"
    { shared_data100_b2_b20_vertex_arrays_fields_0(boss_last1_scene_model_04_01_vertex_attribute_0_points) },
    { shared_data100_b2_b20_vertex_arrays_fields_1(boss_last1_scene_model_04_01_vertex_attribute_1_vectors) },
    { shared_data100_b2_b20_vertex_arrays_fields_2(boss_last1_scene_model_04_01_vertex_attribute_2_texcoords) },
    { shared_data100_b2_b20_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL boss_last1_scene_model_04_01_opaque_meshes_0_materials[10] = {
ASSET_lbl_86_data_B2CB0
};

GJS_MATERIAL shared_iron_container_models_ginja_materials[1] = {
ASSET_shared_iron_container_models_ginja_materials
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 boss_last1_scene_model_04_01_opaque_meshes_0_display_list[32] __attribute__((aligned(32))) = {
ASSET_shared_data100_b2_b20_display_list_copy_1
};

Uint8 boss_last1_scene_model_04_01_opaque_meshes_1_display_list[96] __attribute__((aligned(32))) = {
ASSET_shared_data100_b2_b20_display_list_copy_2
};

GJS_MESHSET boss_last1_scene_model_04_01_opaque_meshes[2] = {
#include "assets/boss_last1D/shared_data100_b2_b20_mesh_sets.inc"
    { shared_data100_b2_b20_mesh_sets_fields_0(boss_last1_scene_model_04_01_opaque_meshes_0_materials, boss_last1_scene_model_04_01_opaque_meshes_0_display_list) },
    { shared_data100_b2_b20_mesh_sets_fields_1(shared_iron_container_models_ginja_materials, boss_last1_scene_model_04_01_opaque_meshes_1_display_list) },
};

GJS_MODEL boss_last1_scene_model_04_01 = {
#include "assets/boss_last1D/boss_last1_scene_model_04_01.inc"
    boss_last1_scene_model_04_01_fields_0(boss_last1_scene_model_04_01_vertex_arrays, NULL, boss_last1_scene_model_04_01_opaque_meshes, NULL)
};

NJS_TEXNAME boss_last1_sikake_texture_and_display_model_texture_names_2[1] = {
#include "assets/boss_last1D/shared_data100_b2_b20_texture_names_2.inc"
    { shared_data100_b2_b20_texture_names_2_fields_0(eggman_tails_2_sikake_21_128_label_2) },
};

NJS_TEXLIST boss_last1_sikake_texture_and_display_model_texture_list = {
#include "assets/boss_last1D/shared_data100_b2_b20_texture_lists_1.inc"
    shared_data100_b2_b20_texture_lists_1_fields_0(boss_last1_sikake_texture_and_display_model_texture_names_2)
};

Sint16 boss_last1_sikake_texture_and_display_model_halfwords[150] = {
ASSET_lbl_86_data_B2DF8
};

CnkNormalStream16 boss_last1_sikake_texture_and_display_model_data = {
ASSET_lbl_86_data_B2F24
};

NJS_CNK_MODEL boss_last1_sikake_texture_and_display_model_chunk_model = {
#include "assets/boss_last1D/shared_data100_b2_b20_chunk_models_1.inc"
    shared_data100_b2_b20_chunk_models_1_fields_0((Sint32*)&boss_last1_sikake_texture_and_display_model_data, boss_last1_sikake_texture_and_display_model_halfwords)
};

NJS_TEXNAME boss_last1_sikake_texture_and_display_model_texture_names_3[2] = {
#include "assets/boss_last1D/shared_data100_b2_b20_texture_names_3.inc"
    { shared_data100_b2_b20_texture_names_3_fields_0(eggman_tails_2_sikake_20_128_label_2) },
    { shared_data100_b2_b20_texture_names_3_fields_1(eggman_tails_2_sikake_21_128_label_2) },
};

NJS_TEXLIST boss_last1_sikake_texture_and_display_model_texture_list_2 = {
#include "assets/boss_last1D/shared_data100_b2_b20_texture_lists_2.inc"
    shared_data100_b2_b20_texture_lists_2_fields_0(boss_last1_sikake_texture_and_display_model_texture_names_3)
};

Sint16 boss_last1_sikake_texture_and_display_model_halfwords_2[182] = {
ASSET_lbl_86_data_B30E8
};

CnkNormalStream19 boss_last1_sikake_texture_and_display_model_data_2 = {
ASSET_lbl_86_data_B3254
};

NJS_CNK_MODEL boss_last1_sikake_texture_and_display_model_chunk_model_2 = {
#include "assets/boss_last1D/shared_data100_b2_b20_chunk_models_2.inc"
    shared_data100_b2_b20_chunk_models_2_fields_0((Sint32*)&boss_last1_sikake_texture_and_display_model_data_2, boss_last1_sikake_texture_and_display_model_halfwords_2)
};

NJS_TEXNAME boss_last1_sikake_texture_and_display_model_texture_names_4[1] = {
#include "assets/boss_last1D/shared_data100_b2_b20_texture_names_4.inc"
    { shared_data100_b2_b20_texture_names_4_fields_0(eggman_tails_2_sikake_20_128_label_2) },
};

NJS_TEXLIST boss_last1_sikake_texture_and_display_model_texture_list_3 = {
#include "assets/boss_last1D/shared_data100_b2_b20_texture_lists_3.inc"
    shared_data100_b2_b20_texture_lists_3_fields_0(boss_last1_sikake_texture_and_display_model_texture_names_4)
};

Sint16 boss_last1_sikake_texture_and_display_model_halfwords_3[156] = {
ASSET_lbl_86_data_B3454
};

CnkNormalStream18 boss_last1_sikake_texture_and_display_model_data_3 = {
ASSET_lbl_86_data_B358C
};

NJS_CNK_MODEL boss_last1_sikake_texture_and_display_model_chunk_model_3 = {
#include "assets/boss_last1D/shared_data100_b2_b20_chunk_models_3.inc"
    shared_data100_b2_b20_chunk_models_3_fields_0((Sint32*)&boss_last1_sikake_texture_and_display_model_data_3, boss_last1_sikake_texture_and_display_model_halfwords_3)
};

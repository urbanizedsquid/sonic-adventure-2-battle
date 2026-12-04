#include "assets/boss_last1D/switch_movable_texture_list.inc"
#include "assets/stg25D/switch_movable_texture_list.inc"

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
    CnkNormalVertex vertices[9];
    Uint32 end;
} CnkNormalStream9;
typedef char CheckSize_CnkNormalStream9[(sizeof(CnkNormalStream9)==228)?1:-1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[76];
    Uint32 end;
} CnkNormalStream76;
typedef char CheckSize_CnkNormalStream76[(sizeof(CnkNormalStream76)==1836)?1:-1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[17];
    Uint32 end;
} CnkNormalStream17;
typedef char CheckSize_CnkNormalStream17[(sizeof(CnkNormalStream17)==420)?1:-1];
extern char boss_last1_switch_movable_texture_list_text[14];
extern char boss_last1_switch_movable_texture_list_text_2[14];
extern char boss_last1_switch_movable_texture_list_text_3[13];
extern NJS_TEXNAME switch_movable_texture_names_01[3];
extern NJS_TEXLIST switch_movable_texture_list_01;
extern Sint16 boss_last1_switch_movable_01_child_sibling_2_model_polygons[92];
extern CnkNormalStream9 boss_last1_switch_movable_01_child_sibling_2_model_vertices;
extern NJS_CNK_MODEL boss_last1_switch_movable_01_child_sibling_2_model;
extern NJS_CNK_OBJECT boss_last1_switch_movable_01_child_sibling_2;
extern Sint16 boss_last1_switch_movable_01_child_sibling_model_polygons[92];
extern CnkNormalStream9 boss_last1_switch_movable_01_child_sibling_model_vertices;
extern NJS_CNK_MODEL boss_last1_switch_movable_01_child_sibling_model;
extern NJS_CNK_OBJECT boss_last1_switch_movable_01_child_sibling;
extern Sint16 boss_last1_switch_movable_01_child_model_polygons[92];
extern CnkNormalStream9 boss_last1_switch_movable_01_child_model_vertices;
extern NJS_CNK_MODEL boss_last1_switch_movable_01_child_model;
extern NJS_CNK_OBJECT switch_movable_01_child_chunk_object;
extern Sint16 switch_movable_01_chunk_polygon_list[760];
extern CnkNormalStream76 switch_movable_01_chunk_model_vertices;
extern NJS_CNK_MODEL switch_movable_01_chunk_model;
extern NJS_CNK_OBJECT switch_movable_chunk_object_01;
extern NJS_MKEY_F boss_last1_switch_movable_texture_list_motion_keys[8];
extern NJS_MKEY_F boss_last1_switch_movable_texture_list_motion_keys_2[8];
extern NJS_MKEY_F boss_last1_switch_movable_texture_list_motion_keys_3[8];
extern NJS_MDATA2 switch_movable_motion_01_tracks[4];
extern NJS_MOTION switch_movable_motion_01;
extern NJS_TEXNAME switch_movable_texture_names_02[1];
extern NJS_TEXLIST switch_movable_texture_list_02;
extern Sint16 shared_stage_resource_signed_halfwords_bank_21[94];
extern CnkNormalStream9 switch_movable_chunk_model_vertices;
extern NJS_CNK_MODEL switch_movable_chunk_model;
extern char boss_last1_switch_movable_texture_list_text_4[13];
extern char boss_last1_switch_movable_texture_list_text_5[13];
extern NJS_TEXNAME switch_movable_texture_names_03[2];
extern NJS_TEXLIST switch_movable_texture_list_03;
extern Sint16 switch_movable_02_chunk_polygon_list[170];
extern CnkNormalStream17 switch_movable_02_chunk_model_vertices;
extern NJS_CNK_MODEL switch_movable_02_chunk_model;
extern NJS_CNK_OBJECT switch_movable_chunk_object_02;
extern NJS_MKEY_F boss_last1_switch_movable_texture_list_motion_keys_4[2];
extern NJS_MKEY_F boss_last1_switch_movable_texture_list_motion_keys_5[2];
extern NJS_MDATA2 switch_movable_motion_02_tracks[4];
extern NJS_MOTION switch_movable_motion_02;
extern NJS_TEXNAME switch_movable_texture_names_04[2];
extern NJS_TEXLIST switch_movable_texture_list_04;
extern NJS_POINT3 switch_movable_object_01_child_sibling_model_vertex_attribute_0_points[6];
extern NJS_VECTOR switch_movable_object_01_child_sibling_model_vertex_attribute_1_vectors[6];
extern NJS_TEX switch_movable_object_01_child_sibling_model_vertex_attribute_2_texcoords[8];
extern GJS_ARRAY switch_movable_object_01_child_sibling_model_vertex_arrays[4];
extern GJS_MATERIAL movable_switch_ginja_mesh_set1_entry0_materials[10];
extern Uint8 MovableSwitchGinjaMeshSet1Entry0DisplayList[64];
extern GJS_MESHSET switch_movable_object_01_child_sibling_model_opaque_meshes[1];
extern GJS_MODEL switch_movable_object_01_child_sibling_model;
extern GJS_OBJECT switch_movable_object_01_child_sibling;
extern NJS_POINT3 switch_movable_object_01_child_model_vertex_attribute_0_points[6];
extern NJS_VECTOR switch_movable_object_01_child_model_vertex_attribute_1_vectors[6];
extern NJS_TEX switch_movable_object_01_child_model_vertex_attribute_2_texcoords[8];
extern GJS_ARRAY switch_movable_object_01_child_model_vertex_arrays[4];
extern GJS_MATERIAL movable_switch_ginja_mesh_set2_entry0_materials[10];
extern Uint8 MovableSwitchGinjaMeshSet2Entry0DisplayList[64];
extern GJS_MESHSET switch_movable_object_01_child_model_opaque_meshes[1];
extern GJS_MODEL switch_movable_object_01_child_model;
extern GJS_OBJECT switch_movable_object_01_child;
extern NJS_POINT3 switch_movable_object_01_model_vertex_attribute_0_points[60];
extern NJS_VECTOR switch_movable_object_01_model_vertex_attribute_1_vectors[60];
extern NJS_TEX switch_movable_object_01_model_vertex_attribute_2_texcoords[163];
extern GJS_ARRAY switch_movable_object_01_model_vertex_arrays[4];
extern GJS_MATERIAL movable_switch_ginja_mesh_set3_entry0_materials[10];
extern GJS_MATERIAL movable_switch_ginja_mesh_set3_entry1_materials[1];
extern GJS_MATERIAL movable_switch_ginja_mesh_set3_entry2_materials[1];
extern Uint8 MovableSwitchGinjaMeshSet3Entry0DisplayList[96];
extern Uint8 MovableSwitchGinjaMeshSet3Entry1DisplayList[256];
extern Uint8 MovableSwitchGinjaMeshSet3Entry2DisplayList[416];
extern GJS_MESHSET switch_movable_object_01_model_opaque_meshes[3];
extern GJS_MODEL switch_movable_object_01_model;
extern GJS_OBJECT switch_movable_object_01;
extern NJS_MATERIAL switch_movable_object_02_model_materials[1];
extern Sint16 boss_last1_switch_movable_texture_list_halfwords[64];
extern NJS_MESHSET_GC24 switch_movable_object_02_model_mesh_sets[1];
extern NJS_POINT3 switch_movable_object_02_model_points[18];
extern NJS_VECTOR switch_movable_object_02_model_normals[18];
extern NJS_MODEL switch_movable_object_02_model;
extern NJS_OBJECT switch_movable_object_02;

char boss_last1_switch_movable_texture_list_text[14] __attribute__((aligned(4))) = "sikake_01_128";

char boss_last1_switch_movable_texture_list_text_2[14] __attribute__((aligned(4))) = "sikake_02_128";

char boss_last1_switch_movable_texture_list_text_3[13] __attribute__((aligned(4))) = "sikake_03_64";

NJS_TEXNAME switch_movable_texture_names_01[3] = {
#include "assets/boss_last1D/shared_data100_e22_c0_texture_names_1.inc"
    { shared_data100_e22_c0_texture_names_1_fields_0(boss_last1_switch_movable_texture_list_text) },
    { shared_data100_e22_c0_texture_names_1_fields_1(boss_last1_switch_movable_texture_list_text_2) },
    { shared_data100_e22_c0_texture_names_1_fields_2(boss_last1_switch_movable_texture_list_text_3) },
};

NJS_TEXLIST switch_movable_texture_list_01 = {
#include "assets/boss_last1D/switch_movable_texture_list_01.inc"
    switch_movable_texture_list_01_fields_0(switch_movable_texture_names_01)
};

Sint16 boss_last1_switch_movable_01_child_sibling_2_model_polygons[92] = {
ASSET_lbl_86_data_E231C
};

CnkNormalStream9 boss_last1_switch_movable_01_child_sibling_2_model_vertices = {
ASSET_lbl_86_data_E23D4
};

NJS_CNK_MODEL boss_last1_switch_movable_01_child_sibling_2_model = {
#include "assets/boss_last1D/shared_data100_e22_c0_chunk_models_1.inc"
    shared_data100_e22_c0_chunk_models_1_fields_0((Sint32*)&boss_last1_switch_movable_01_child_sibling_2_model_vertices, boss_last1_switch_movable_01_child_sibling_2_model_polygons)
};

NJS_CNK_OBJECT boss_last1_switch_movable_01_child_sibling_2 = {
#include "assets/boss_last1D/shared_data100_e22_c0_chunk_objects_1.inc"
    shared_data100_e22_c0_chunk_objects_1_fields_0(&boss_last1_switch_movable_01_child_sibling_2_model, NULL, NULL)
};

Sint16 boss_last1_switch_movable_01_child_sibling_model_polygons[92] = {
ASSET_lbl_86_data_E2508
};

CnkNormalStream9 boss_last1_switch_movable_01_child_sibling_model_vertices = {
ASSET_lbl_86_data_E25C0
};

NJS_CNK_MODEL boss_last1_switch_movable_01_child_sibling_model = {
#include "assets/boss_last1D/shared_data100_e22_c0_chunk_models_2.inc"
    shared_data100_e22_c0_chunk_models_2_fields_0((Sint32*)&boss_last1_switch_movable_01_child_sibling_model_vertices, boss_last1_switch_movable_01_child_sibling_model_polygons)
};

NJS_CNK_OBJECT boss_last1_switch_movable_01_child_sibling = {
#include "assets/boss_last1D/shared_data100_e22_c0_chunk_objects_2.inc"
    shared_data100_e22_c0_chunk_objects_2_fields_0(&boss_last1_switch_movable_01_child_sibling_model, NULL, &boss_last1_switch_movable_01_child_sibling_2)
};

Sint16 boss_last1_switch_movable_01_child_model_polygons[92] = {
ASSET_lbl_86_data_E26F4
};

CnkNormalStream9 boss_last1_switch_movable_01_child_model_vertices = {
ASSET_lbl_86_data_E27AC
};

NJS_CNK_MODEL boss_last1_switch_movable_01_child_model = {
#include "assets/boss_last1D/shared_data100_e22_c0_chunk_models_3.inc"
    shared_data100_e22_c0_chunk_models_3_fields_0((Sint32*)&boss_last1_switch_movable_01_child_model_vertices, boss_last1_switch_movable_01_child_model_polygons)
};

NJS_CNK_OBJECT switch_movable_01_child_chunk_object = {
#include "assets/boss_last1D/shared_data100_e22_c0_chunk_objects_3.inc"
    shared_data100_e22_c0_chunk_objects_3_fields_0(&boss_last1_switch_movable_01_child_model, NULL, &boss_last1_switch_movable_01_child_sibling)
};

Sint16 switch_movable_01_chunk_polygon_list[760] = {
ASSET_lbl_86_data_E28E0
};

CnkNormalStream76 switch_movable_01_chunk_model_vertices = {
ASSET_lbl_86_data_E2ED0
};

NJS_CNK_MODEL switch_movable_01_chunk_model = {
#include "assets/boss_last1D/shared_data100_e22_c0_chunk_models_4.inc"
    shared_data100_e22_c0_chunk_models_4_fields_0((Sint32*)&switch_movable_01_chunk_model_vertices, switch_movable_01_chunk_polygon_list)
};

NJS_CNK_OBJECT switch_movable_chunk_object_01 = {
#include "assets/boss_last1D/switch_movable_chunk_object_01.inc"
    switch_movable_chunk_object_01_fields_0(&switch_movable_01_chunk_model, &switch_movable_01_child_chunk_object, NULL)
};

NJS_MKEY_F boss_last1_switch_movable_texture_list_motion_keys[8] = {
ASSET_lbl_86_data_E364C
};

NJS_MKEY_F boss_last1_switch_movable_texture_list_motion_keys_2[8] = {
ASSET_lbl_86_data_E36CC
};

NJS_MKEY_F boss_last1_switch_movable_texture_list_motion_keys_3[8] = {
ASSET_lbl_86_data_E374C
};

NJS_MDATA2 switch_movable_motion_01_tracks[4] = {
#include "assets/boss_last1D/shared_data100_e22_c0_motion_tracks_1.inc"
    { shared_data100_e22_c0_motion_tracks_1_fields_0(NULL, NULL) },
    { shared_data100_e22_c0_motion_tracks_1_fields_1(boss_last1_switch_movable_texture_list_motion_keys, NULL) },
    { shared_data100_e22_c0_motion_tracks_1_fields_2(boss_last1_switch_movable_texture_list_motion_keys_2, NULL) },
    { shared_data100_e22_c0_motion_tracks_1_fields_3(boss_last1_switch_movable_texture_list_motion_keys_3, NULL) },
};

NJS_MOTION switch_movable_motion_01 = {
#include "assets/boss_last1D/switch_movable_motion_01.inc"
    switch_movable_motion_01_fields_0(switch_movable_motion_01_tracks)
};

NJS_TEXNAME switch_movable_texture_names_02[1] = {
#include "assets/boss_last1D/shared_data100_e22_c0_texture_names_2.inc"
    { shared_data100_e22_c0_texture_names_2_fields_0(boss_last1_switch_movable_texture_list_text) },
};

NJS_TEXLIST switch_movable_texture_list_02 = {
#include "assets/boss_last1D/switch_movable_texture_list_02.inc"
    switch_movable_texture_list_02_fields_0(switch_movable_texture_names_02)
};

Sint16 shared_stage_resource_signed_halfwords_bank_21[94] = {
ASSET_shared_stage_resource_signed_halfwords_bank_21
};

CnkNormalStream9 switch_movable_chunk_model_vertices = {
ASSET_lbl_86_data_E38E8
};

NJS_CNK_MODEL switch_movable_chunk_model = {
#include "assets/boss_last1D/switch_movable_chunk_model.inc"
    switch_movable_chunk_model_fields_0((Sint32*)&switch_movable_chunk_model_vertices, shared_stage_resource_signed_halfwords_bank_21)
};

char boss_last1_switch_movable_texture_list_text_4[13] __attribute__((aligned(4))) = "sikake_04_64";

char boss_last1_switch_movable_texture_list_text_5[13] __attribute__((aligned(4))) = "sikake_15_64";

NJS_TEXNAME switch_movable_texture_names_03[2] = {
#include "assets/boss_last1D/shared_data100_e22_c0_texture_names_3.inc"
    { shared_data100_e22_c0_texture_names_3_fields_0(boss_last1_switch_movable_texture_list_text_4) },
    { shared_data100_e22_c0_texture_names_3_fields_1(boss_last1_switch_movable_texture_list_text_5) },
};

NJS_TEXLIST switch_movable_texture_list_03 = {
#include "assets/boss_last1D/switch_movable_texture_list_03.inc"
    switch_movable_texture_list_03_fields_0(switch_movable_texture_names_03)
};

Sint16 switch_movable_02_chunk_polygon_list[170] = {
ASSET_lbl_86_data_E3A24
};

CnkNormalStream17 switch_movable_02_chunk_model_vertices = {
ASSET_lbl_86_data_E3B78
};

NJS_CNK_MODEL switch_movable_02_chunk_model = {
#include "assets/boss_last1D/shared_data100_e22_c0_chunk_models_5.inc"
    shared_data100_e22_c0_chunk_models_5_fields_0((Sint32*)&switch_movable_02_chunk_model_vertices, switch_movable_02_chunk_polygon_list)
};

NJS_CNK_OBJECT switch_movable_chunk_object_02 = {
#include "assets/boss_last1D/switch_movable_chunk_object_02.inc"
    switch_movable_chunk_object_02_fields_0(&switch_movable_02_chunk_model, NULL, NULL)
};

NJS_MKEY_F boss_last1_switch_movable_texture_list_motion_keys_4[2] = {
ASSET_lbl_86_data_E3D6C
};

NJS_MKEY_F boss_last1_switch_movable_texture_list_motion_keys_5[2] = {
ASSET_lbl_86_data_E3D8C
};

NJS_MDATA2 switch_movable_motion_02_tracks[4] = {
#include "assets/boss_last1D/shared_data100_e22_c0_motion_tracks_2.inc"
    { shared_data100_e22_c0_motion_tracks_2_fields_0(NULL, NULL) },
    { shared_data100_e22_c0_motion_tracks_2_fields_1(boss_last1_switch_movable_texture_list_motion_keys_4, NULL) },
    { shared_data100_e22_c0_motion_tracks_2_fields_2(boss_last1_switch_movable_texture_list_motion_keys_5, NULL) },
    { shared_data100_e22_c0_motion_tracks_2_fields_3(NULL, NULL) },
};

NJS_MOTION switch_movable_motion_02 = {
#include "assets/boss_last1D/switch_movable_motion_02.inc"
    switch_movable_motion_02_fields_0(switch_movable_motion_02_tracks)
};

NJS_TEXNAME switch_movable_texture_names_04[2] = {
#include "assets/boss_last1D/shared_data100_e22_c0_texture_names_4.inc"
    { shared_data100_e22_c0_texture_names_4_fields_0(boss_last1_switch_movable_texture_list_text_2) },
    { shared_data100_e22_c0_texture_names_4_fields_1(boss_last1_switch_movable_texture_list_text_3) },
};

NJS_TEXLIST switch_movable_texture_list_04 = {
#include "assets/boss_last1D/switch_movable_texture_list_04.inc"
    switch_movable_texture_list_04_fields_0(switch_movable_texture_names_04)
};

NJS_POINT3 switch_movable_object_01_child_sibling_model_vertex_attribute_0_points[6] = {
ASSET_lbl_86_data_E3E18
};

NJS_VECTOR switch_movable_object_01_child_sibling_model_vertex_attribute_1_vectors[6] = {
ASSET_lbl_86_data_E3E60
};

NJS_TEX switch_movable_object_01_child_sibling_model_vertex_attribute_2_texcoords[8] = {
ASSET_lbl_86_data_E3EA8
};

GJS_ARRAY switch_movable_object_01_child_sibling_model_vertex_arrays[4] = {
#include "assets/boss_last1D/shared_data100_e22_c0_vertex_arrays_1.inc"
    { shared_data100_e22_c0_vertex_arrays_1_fields_0(switch_movable_object_01_child_sibling_model_vertex_attribute_0_points) },
    { shared_data100_e22_c0_vertex_arrays_1_fields_1(switch_movable_object_01_child_sibling_model_vertex_attribute_1_vectors) },
    { shared_data100_e22_c0_vertex_arrays_1_fields_2(switch_movable_object_01_child_sibling_model_vertex_attribute_2_texcoords) },
    { shared_data100_e22_c0_vertex_arrays_1_fields_3(NULL) },
};

GJS_MATERIAL movable_switch_ginja_mesh_set1_entry0_materials[10] = {
ASSET_lbl_86_data_E3F08
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 MovableSwitchGinjaMeshSet1Entry0DisplayList[64] __attribute__((aligned(32))) = {
ASSET_shared_data100_e22_c0_display_list_copy_1
};

GJS_MESHSET switch_movable_object_01_child_sibling_model_opaque_meshes[1] = {
#include "assets/boss_last1D/shared_data100_e22_c0_mesh_sets_1.inc"
    { shared_data100_e22_c0_mesh_sets_1_fields_0(movable_switch_ginja_mesh_set1_entry0_materials, MovableSwitchGinjaMeshSet1Entry0DisplayList) },
};

GJS_MODEL switch_movable_object_01_child_sibling_model = {
#include "assets/boss_last1D/shared_data100_e22_c0_ginja_models_1.inc"
    shared_data100_e22_c0_ginja_models_1_fields_0(switch_movable_object_01_child_sibling_model_vertex_arrays, NULL, switch_movable_object_01_child_sibling_model_opaque_meshes, NULL)
};

GJS_OBJECT switch_movable_object_01_child_sibling = {
#include "assets/boss_last1D/shared_data100_e22_c0_ginja_objects_1.inc"
    shared_data100_e22_c0_ginja_objects_1_fields_0(&switch_movable_object_01_child_sibling_model, NULL, NULL)
};

NJS_POINT3 switch_movable_object_01_child_model_vertex_attribute_0_points[6] = {
ASSET_lbl_86_data_E400C
};

NJS_VECTOR switch_movable_object_01_child_model_vertex_attribute_1_vectors[6] = {
ASSET_lbl_86_data_E4054
};

NJS_TEX switch_movable_object_01_child_model_vertex_attribute_2_texcoords[8] = {
ASSET_lbl_86_data_E409C
};

GJS_ARRAY switch_movable_object_01_child_model_vertex_arrays[4] = {
#include "assets/boss_last1D/shared_data100_e22_c0_vertex_arrays_2.inc"
    { shared_data100_e22_c0_vertex_arrays_2_fields_0(switch_movable_object_01_child_model_vertex_attribute_0_points) },
    { shared_data100_e22_c0_vertex_arrays_2_fields_1(switch_movable_object_01_child_model_vertex_attribute_1_vectors) },
    { shared_data100_e22_c0_vertex_arrays_2_fields_2(switch_movable_object_01_child_model_vertex_attribute_2_texcoords) },
    { shared_data100_e22_c0_vertex_arrays_2_fields_3(NULL) },
};

GJS_MATERIAL movable_switch_ginja_mesh_set2_entry0_materials[10] = {
ASSET_lbl_86_data_E40FC
};

Uint8 MovableSwitchGinjaMeshSet2Entry0DisplayList[64] __attribute__((aligned(32))) = {
ASSET_shared_data100_e22_c0_display_list_copy_2
};

GJS_MESHSET switch_movable_object_01_child_model_opaque_meshes[1] = {
#include "assets/boss_last1D/shared_data100_e22_c0_mesh_sets_2.inc"
    { shared_data100_e22_c0_mesh_sets_2_fields_0(movable_switch_ginja_mesh_set2_entry0_materials, MovableSwitchGinjaMeshSet2Entry0DisplayList) },
};

GJS_MODEL switch_movable_object_01_child_model = {
#include "assets/boss_last1D/shared_data100_e22_c0_ginja_models_2.inc"
    shared_data100_e22_c0_ginja_models_2_fields_0(switch_movable_object_01_child_model_vertex_arrays, NULL, switch_movable_object_01_child_model_opaque_meshes, NULL)
};

GJS_OBJECT switch_movable_object_01_child = {
#include "assets/boss_last1D/shared_data100_e22_c0_ginja_objects_2.inc"
    shared_data100_e22_c0_ginja_objects_2_fields_0(&switch_movable_object_01_child_model, NULL, &switch_movable_object_01_child_sibling)
};

NJS_POINT3 switch_movable_object_01_model_vertex_attribute_0_points[60] = {
ASSET_lbl_86_data_E420C
};

NJS_VECTOR switch_movable_object_01_model_vertex_attribute_1_vectors[60] = {
ASSET_lbl_86_data_E44DC
};

NJS_TEX switch_movable_object_01_model_vertex_attribute_2_texcoords[163] = {
ASSET_lbl_86_data_E47AC
};

GJS_ARRAY switch_movable_object_01_model_vertex_arrays[4] = {
#include "assets/boss_last1D/shared_data100_e22_c0_vertex_arrays_3.inc"
    { shared_data100_e22_c0_vertex_arrays_3_fields_0(switch_movable_object_01_model_vertex_attribute_0_points) },
    { shared_data100_e22_c0_vertex_arrays_3_fields_1(switch_movable_object_01_model_vertex_attribute_1_vectors) },
    { shared_data100_e22_c0_vertex_arrays_3_fields_2(switch_movable_object_01_model_vertex_attribute_2_texcoords) },
    { shared_data100_e22_c0_vertex_arrays_3_fields_3(NULL) },
};

GJS_MATERIAL movable_switch_ginja_mesh_set3_entry0_materials[10] = {
ASSET_lbl_86_data_E4A78
};

GJS_MATERIAL movable_switch_ginja_mesh_set3_entry1_materials[1] = {
ASSET_lbl_86_data_E4AC8
};

GJS_MATERIAL movable_switch_ginja_mesh_set3_entry2_materials[1] = {
ASSET_lbl_86_data_E4AD0
};

Uint8 MovableSwitchGinjaMeshSet3Entry0DisplayList[96] __attribute__((aligned(32))) = {
ASSET_shared_data100_e22_c0_display_list_copy_3
};

Uint8 MovableSwitchGinjaMeshSet3Entry1DisplayList[256] __attribute__((aligned(32))) = {
ASSET_shared_data100_e22_c0_display_list_copy_4
};

Uint8 MovableSwitchGinjaMeshSet3Entry2DisplayList[416] __attribute__((aligned(32))) = {
ASSET_shared_data100_e22_c0_display_list_copy_5
};

GJS_MESHSET switch_movable_object_01_model_opaque_meshes[3] = {
#include "assets/boss_last1D/shared_data100_e22_c0_mesh_sets_3.inc"
    { shared_data100_e22_c0_mesh_sets_3_fields_0(movable_switch_ginja_mesh_set3_entry0_materials, MovableSwitchGinjaMeshSet3Entry0DisplayList) },
    { shared_data100_e22_c0_mesh_sets_3_fields_1(movable_switch_ginja_mesh_set3_entry1_materials, MovableSwitchGinjaMeshSet3Entry1DisplayList) },
    { shared_data100_e22_c0_mesh_sets_3_fields_2(movable_switch_ginja_mesh_set3_entry2_materials, MovableSwitchGinjaMeshSet3Entry2DisplayList) },
};

GJS_MODEL switch_movable_object_01_model = {
#include "assets/boss_last1D/shared_data100_e22_c0_ginja_models_3.inc"
    shared_data100_e22_c0_ginja_models_3_fields_0(switch_movable_object_01_model_vertex_arrays, NULL, switch_movable_object_01_model_opaque_meshes, NULL)
};

GJS_OBJECT switch_movable_object_01 = {
#include "assets/boss_last1D/switch_movable_object_01.inc"
    switch_movable_object_01_fields_0(&switch_movable_object_01_model, &switch_movable_object_01_child, NULL)
};

NJS_MATERIAL switch_movable_object_02_model_materials[1] = {
ASSET_lbl_86_data_E4E6C
};

Sint16 boss_last1_switch_movable_texture_list_halfwords[64] = {
ASSET_lbl_86_data_E4E80
};

NJS_MESHSET_GC24 switch_movable_object_02_model_mesh_sets[1] = {
#include "assets/boss_last1D/shared_data100_e22_c0_mesh_sets_4.inc"
    { shared_data100_e22_c0_mesh_sets_4_fields_0(boss_last1_switch_movable_texture_list_halfwords, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 switch_movable_object_02_model_points[18] = {
ASSET_lbl_86_data_E4F18
};

NJS_VECTOR switch_movable_object_02_model_normals[18] = {
ASSET_lbl_86_data_E4FF0
};

NJS_MODEL switch_movable_object_02_model = {
#include "assets/boss_last1D/shared_data100_e22_c0_ninja_models.inc"
    shared_data100_e22_c0_ninja_models_fields_0(switch_movable_object_02_model_points, switch_movable_object_02_model_normals, (NJS_MESHSET*)&switch_movable_object_02_model_mesh_sets, switch_movable_object_02_model_materials)
};

NJS_OBJECT switch_movable_object_02 = {
#include "assets/boss_last1D/switch_movable_object_02.inc"
    switch_movable_object_02_fields_0(&switch_movable_object_02_model, NULL, NULL)
};

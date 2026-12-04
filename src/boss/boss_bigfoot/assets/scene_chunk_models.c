#include "assets/boss_bigbogyD/scene_chunk_models.inc"

#include "assets/boss_bigbogyD/scene_chunk_models_part_02.inc"
#include "assets/boss_bigfootD/scene_chunk_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"

/* Ninja scene models, vertex commands, and their typed resources. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[17];
    Uint32 end;
} CnkNormalStream17;
size_assert(CnkNormalStream17,420);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[26];
    Uint32 end;
} CnkNormalStream26;
size_assert(CnkNormalStream26,636);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[31];
    Uint32 end;
} CnkNormalStream31;
size_assert(CnkNormalStream31,756);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[33];
    Uint32 end;
} CnkNormalStream33;
size_assert(CnkNormalStream33,804);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[8];
    Uint32 end;
} CnkNormalStream8;
size_assert(CnkNormalStream8,204);
extern char shared_scene_chunk_models_sikake_01_128_label[14];
extern char shared_scene_chunk_models_sikake_02_128_label[14];
extern char shared_scene_chunk_models_sikake_03_64_label[13];
extern NJS_TEXNAME shared_scene_chunk_models_texture_names[3];
extern NJS_TEXLIST family_texture_list_01;
extern Sint16 shared_scene_chunk_models_signed_halfwords_1[326];
extern CnkNormalStream31 shared_scene_chunk_models_vertex_commands_1;
extern NJS_CNK_MODEL shared_scene_chunk_models_chunk_model_1;
extern NJS_CNK_OBJECT shared_scene_chunk_models_chunk_object_1;
extern Sint16 shared_scene_chunk_models_signed_halfwords_2[318];
extern CnkNormalStream31 shared_scene_chunk_models_vertex_commands_2;
extern NJS_CNK_MODEL shared_scene_chunk_models_chunk_model_2;
extern NJS_CNK_OBJECT shared_scene_chunk_models_chunk_object_2;
extern Sint16 shared_scene_chunk_models_signed_halfwords_3[312];
extern CnkNormalStream31 shared_scene_chunk_models_vertex_commands_3;
extern NJS_CNK_MODEL shared_scene_chunk_models_chunk_model_3;
extern NJS_CNK_OBJECT shared_scene_chunk_models_chunk_object_3;
extern Sint16 shared_scene_chunk_models_signed_halfwords_4[314];
extern CnkNormalStream31 shared_scene_chunk_models_vertex_commands_4;
extern NJS_CNK_MODEL shared_scene_chunk_models_chunk_model_4;
extern NJS_CNK_OBJECT shared_scene_chunk_models_chunk_object_4;
extern NJS_CNK_OBJECT shared_scene_chunk_models_chunk_object_5;
extern Sint16 shared_scene_chunk_models_signed_halfwords_5[216];
extern CnkNormalStream26 shared_scene_chunk_models_vertex_commands_5;
extern NJS_CNK_MODEL shared_scene_chunk_models_chunk_model_5;
extern NJS_CNK_OBJECT shared_scene_chunk_models_chunk_object_6;
extern Sint16 shared_scene_chunk_models_signed_halfwords_6[80];
extern CnkNormalStream8 shared_scene_chunk_models_vertex_commands_6;
extern NJS_CNK_MODEL shared_scene_chunk_models_chunk_model_6;
extern NJS_CNK_OBJECT shared_scene_chunk_models_chunk_object_7;
extern Sint16 shared_scene_chunk_models_signed_halfwords_7[204];
extern CnkNormalStream17 shared_scene_chunk_models_vertex_commands_7;
extern NJS_CNK_MODEL shared_scene_chunk_models_chunk_model_7;
extern NJS_CNK_OBJECT shared_scene_chunk_models_chunk_object_8;
extern Sint16 shared_scene_chunk_models_signed_halfwords_8[364];
extern CnkNormalStream33 shared_scene_chunk_models_vertex_commands_8;
extern NJS_CNK_MODEL shared_scene_chunk_models_chunk_model_8;
extern NJS_CNK_OBJECT family_chunk_object;
extern NJS_POINT3 shared_scene_chunk_models_points[6];
extern NJS_VECTOR shared_scene_chunk_models_vectors[6];
extern NJS_TEX shared_scene_chunk_models_texcoords[8];
extern GJS_ARRAY shared_scene_chunk_models_vertex_arrays[4];
extern GJS_MATERIAL shared_scene_chunk_models_ginja_materials[10];

char shared_scene_chunk_models_sikake_01_128_label[14] = "sikake_01_128";

char shared_scene_chunk_models_sikake_02_128_label[14] = "sikake_02_128";

char shared_scene_chunk_models_sikake_03_64_label[13] = "sikake_03_64";

NJS_TEXNAME shared_scene_chunk_models_texture_names[3] = { { shared_scene_chunk_models_sikake_01_128_label, 0x0u, 0x0u }, { shared_scene_chunk_models_sikake_02_128_label, 0x0u, 0x0u }, { shared_scene_chunk_models_sikake_03_64_label, 0x0u, 0x0u } };

NJS_TEXLIST family_texture_list_01 = { shared_scene_chunk_models_texture_names, 3 };

Sint16 shared_scene_chunk_models_signed_halfwords_1[326] = {
ASSET_shared_scene_chunk_models_signed_halfwords_1
};

CnkNormalStream31 shared_scene_chunk_models_vertex_commands_1 = {
ASSET_shared_scene_chunk_models_vertex_commands_1
};

NJS_CNK_MODEL shared_scene_chunk_models_chunk_model_1 = {
#include "assets/boss_bigfootD/scene_chunk_models_chunk_model_1.inc"
    scene_chunk_models_chunk_model_1_fields_0((Sint32*)&shared_scene_chunk_models_vertex_commands_1, shared_scene_chunk_models_signed_halfwords_1)
};

NJS_CNK_OBJECT shared_scene_chunk_models_chunk_object_1 = {
#include "assets/boss_bigfootD/scene_chunk_models_chunk_object_1.inc"
    scene_chunk_models_chunk_object_1_fields_0(&shared_scene_chunk_models_chunk_model_1, NULL, NULL)
};

Sint16 shared_scene_chunk_models_signed_halfwords_2[318] = {
ASSET_shared_scene_chunk_models_signed_halfwords_2
};

CnkNormalStream31 shared_scene_chunk_models_vertex_commands_2 = {
ASSET_shared_scene_chunk_models_vertex_commands_2
};

NJS_CNK_MODEL shared_scene_chunk_models_chunk_model_2 = {
#include "assets/boss_bigfootD/scene_chunk_models_chunk_model_2.inc"
    scene_chunk_models_chunk_model_2_fields_0((Sint32*)&shared_scene_chunk_models_vertex_commands_2, shared_scene_chunk_models_signed_halfwords_2)
};

NJS_CNK_OBJECT shared_scene_chunk_models_chunk_object_2 = {
#include "assets/boss_bigfootD/scene_chunk_models_chunk_object_2.inc"
    scene_chunk_models_chunk_object_2_fields_0(&shared_scene_chunk_models_chunk_model_2, NULL, &shared_scene_chunk_models_chunk_object_1)
};

Sint16 shared_scene_chunk_models_signed_halfwords_3[312] = {
ASSET_shared_scene_chunk_models_signed_halfwords_3
};

CnkNormalStream31 shared_scene_chunk_models_vertex_commands_3 = {
ASSET_shared_scene_chunk_models_vertex_commands_3
};

NJS_CNK_MODEL shared_scene_chunk_models_chunk_model_3 = {
#include "assets/boss_bigfootD/scene_chunk_models_chunk_model_3.inc"
    scene_chunk_models_chunk_model_3_fields_0((Sint32*)&shared_scene_chunk_models_vertex_commands_3, shared_scene_chunk_models_signed_halfwords_3)
};

NJS_CNK_OBJECT shared_scene_chunk_models_chunk_object_3 = {
#include "assets/boss_bigfootD/scene_chunk_models_chunk_object_3.inc"
    scene_chunk_models_chunk_object_3_fields_0(&shared_scene_chunk_models_chunk_model_3, NULL, &shared_scene_chunk_models_chunk_object_2)
};

Sint16 shared_scene_chunk_models_signed_halfwords_4[314] = {
ASSET_shared_scene_chunk_models_signed_halfwords_4
};

CnkNormalStream31 shared_scene_chunk_models_vertex_commands_4 = {
ASSET_shared_scene_chunk_models_vertex_commands_4
};

NJS_CNK_MODEL shared_scene_chunk_models_chunk_model_4 = {
#include "assets/boss_bigfootD/scene_chunk_models_chunk_model_4.inc"
    scene_chunk_models_chunk_model_4_fields_0((Sint32*)&shared_scene_chunk_models_vertex_commands_4, shared_scene_chunk_models_signed_halfwords_4)
};

NJS_CNK_OBJECT shared_scene_chunk_models_chunk_object_4 = {
#include "assets/boss_bigfootD/scene_chunk_models_chunk_object_4.inc"
    scene_chunk_models_chunk_object_4_fields_0(&shared_scene_chunk_models_chunk_model_4, NULL, &shared_scene_chunk_models_chunk_object_3)
};

NJS_CNK_OBJECT shared_scene_chunk_models_chunk_object_5 = {
#include "assets/boss_bigfootD/scene_chunk_models_chunk_object_5.inc"
    scene_chunk_models_chunk_object_5_fields_0(NULL, NULL, NULL)
};

Sint16 shared_scene_chunk_models_signed_halfwords_5[216] = {
ASSET_shared_scene_chunk_models_signed_halfwords_5
};

CnkNormalStream26 shared_scene_chunk_models_vertex_commands_5 = {
ASSET_shared_scene_chunk_models_vertex_commands_5
};

NJS_CNK_MODEL shared_scene_chunk_models_chunk_model_5 = {
#include "assets/boss_bigfootD/scene_chunk_models_chunk_model_5.inc"
    scene_chunk_models_chunk_model_5_fields_0((Sint32*)&shared_scene_chunk_models_vertex_commands_5, shared_scene_chunk_models_signed_halfwords_5)
};

NJS_CNK_OBJECT shared_scene_chunk_models_chunk_object_6 = {
#include "assets/boss_bigfootD/scene_chunk_models_chunk_object_6.inc"
    scene_chunk_models_chunk_object_6_fields_0(&shared_scene_chunk_models_chunk_model_5, &shared_scene_chunk_models_chunk_object_5, NULL)
};

Sint16 shared_scene_chunk_models_signed_halfwords_6[80] = {
ASSET_shared_scene_chunk_models_signed_halfwords_6
};

CnkNormalStream8 shared_scene_chunk_models_vertex_commands_6 = {
ASSET_shared_scene_chunk_models_vertex_commands_6
};

NJS_CNK_MODEL shared_scene_chunk_models_chunk_model_6 = {
#include "assets/boss_bigfootD/scene_chunk_models_chunk_model_6.inc"
    scene_chunk_models_chunk_model_6_fields_0((Sint32*)&shared_scene_chunk_models_vertex_commands_6, shared_scene_chunk_models_signed_halfwords_6)
};

NJS_CNK_OBJECT shared_scene_chunk_models_chunk_object_7 = {
#include "assets/boss_bigfootD/scene_chunk_models_chunk_object_7.inc"
    scene_chunk_models_chunk_object_7_fields_0(&shared_scene_chunk_models_chunk_model_6, &shared_scene_chunk_models_chunk_object_6, &shared_scene_chunk_models_chunk_object_4)
};

Sint16 shared_scene_chunk_models_signed_halfwords_7[204] = {
ASSET_shared_scene_chunk_models_signed_halfwords_7
};

CnkNormalStream17 shared_scene_chunk_models_vertex_commands_7 = {
ASSET_shared_scene_chunk_models_vertex_commands_7
};

NJS_CNK_MODEL shared_scene_chunk_models_chunk_model_7 = {
#include "assets/boss_bigfootD/scene_chunk_models_chunk_model_7.inc"
    scene_chunk_models_chunk_model_7_fields_0((Sint32*)&shared_scene_chunk_models_vertex_commands_7, shared_scene_chunk_models_signed_halfwords_7)
};

NJS_CNK_OBJECT shared_scene_chunk_models_chunk_object_8 = {
#include "assets/boss_bigfootD/scene_chunk_models_chunk_object_8.inc"
    scene_chunk_models_chunk_object_8_fields_0(&shared_scene_chunk_models_chunk_model_7, NULL, &shared_scene_chunk_models_chunk_object_7)
};

Sint16 shared_scene_chunk_models_signed_halfwords_8[364] = {
ASSET_shared_scene_chunk_models_signed_halfwords_8
};

CnkNormalStream33 shared_scene_chunk_models_vertex_commands_8 = {
ASSET_shared_scene_chunk_models_vertex_commands_8
};

NJS_CNK_MODEL shared_scene_chunk_models_chunk_model_8 = {
#include "assets/boss_bigfootD/scene_chunk_models_chunk_model_8.inc"
    scene_chunk_models_chunk_model_8_fields_0((Sint32*)&shared_scene_chunk_models_vertex_commands_8, shared_scene_chunk_models_signed_halfwords_8)
};

NJS_CNK_OBJECT family_chunk_object = {
#include "assets/boss_bigfootD/family_chunk_object.inc"
    family_chunk_object_fields_0(&shared_scene_chunk_models_chunk_model_8, &shared_scene_chunk_models_chunk_object_8, NULL)
};

NJS_POINT3 shared_scene_chunk_models_points[6] = {
ASSET_shared_scene_chunk_models_points
};

NJS_VECTOR shared_scene_chunk_models_vectors[6] = {
ASSET_shared_scene_chunk_models_vectors
};

NJS_TEX shared_scene_chunk_models_texcoords[8] = {
ASSET_shared_scene_chunk_models_texcoords
};

GJS_ARRAY shared_scene_chunk_models_vertex_arrays[4] = {
#include "assets/boss_bigfootD/scene_chunk_models_vertex_arrays.inc"
    { scene_chunk_models_vertex_arrays_fields_0(shared_scene_chunk_models_points) },
    { scene_chunk_models_vertex_arrays_fields_1(shared_scene_chunk_models_vectors) },
    { scene_chunk_models_vertex_arrays_fields_2(shared_scene_chunk_models_texcoords) },
    { scene_chunk_models_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL shared_scene_chunk_models_ginja_materials[10] = {
ASSET_shared_scene_chunk_models_ginja_materials
};

/* The adjacent Ginja model belongs to this exported geometry group.
 * Its real display list requires the original 32-byte GPU alignment. */
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX111(position,normal,uv) position,normal,uv

Uint8 shared_scene_chunk_models_mesh_sets_display_list[64] __attribute__((aligned(32))) = {
ASSET_lbl_85_data_75B60
};

GJS_MESHSET shared_scene_chunk_models_mesh_sets[1] = {
#include "assets/boss_bigfootD/shared_scene_chunk_models_mesh_sets.inc"
    { shared_scene_chunk_models_mesh_sets_fields_0(shared_scene_chunk_models_ginja_materials, shared_scene_chunk_models_mesh_sets_display_list) },
};

GJS_MODEL shared_scene_chunk_models_ginja_model = {
#include "assets/boss_bigfootD/shared_scene_chunk_models_ginja_model.inc"
    shared_scene_chunk_models_ginja_model_fields_0(shared_scene_chunk_models_vertex_arrays, NULL, shared_scene_chunk_models_mesh_sets, NULL)
};

GJS_OBJECT shared_scene_chunk_models_ginja_object = {
#include "assets/boss_bigfootD/shared_scene_chunk_models_ginja_object.inc"
    shared_scene_chunk_models_ginja_object_fields_0(&shared_scene_chunk_models_ginja_model, NULL, NULL)
};


NJS_POINT3 king_boom_boo_scene_chunk_models_points_1[6] = {
ASSET_king_boom_boo_scene_chunk_models_points_1
};

NJS_VECTOR king_boom_boo_scene_chunk_models_vectors_1[6] = {
ASSET_king_boom_boo_scene_chunk_models_vectors_1
};

NJS_TEX king_boom_boo_scene_chunk_models_textures_1[8] = {
ASSET_king_boom_boo_scene_chunk_models_textures_1
};

GJS_ARRAY king_boom_boo_scene_chunk_models_geometry_object_model_vertex_arrays[4] = {
#include "assets/boss_bigbogyD/king_boom/boo_scene_chunk_models_geometry_object_model_vertex_arrays.inc"
    boo_scene_chunk_models_geometry_object_model_vertex_arrays_fields_0(king_boom_boo_scene_chunk_models_points_1, king_boom_boo_scene_chunk_models_vectors_1, king_boom_boo_scene_chunk_models_textures_1),
};

GJS_MATERIAL king_boom_boo_scene_chunk_models_geometry_materials_1[10] = {
ASSET_king_boom_boo_scene_chunk_models_geometry_materials_1
};

Uint8 king_boom_boo_scene_chunk_models_geometry_meshes_1_1_display_list[64] __attribute__((aligned(32))) = {
ASSET_king_boom_boo_scene_chunk_models_geometry_meshes_1_1_display_list
};

GJS_MESHSET king_boom_boo_scene_chunk_models_geometry_meshes_1[1] = {
#include "assets/boss_bigbogyD/king_boom_boo_scene_chunk_models_geometry_meshes_1.inc"
    { king_boom_boo_scene_chunk_models_geometry_meshes_1_fields_0(king_boom_boo_scene_chunk_models_geometry_materials_1, king_boom_boo_scene_chunk_models_geometry_meshes_1_1_display_list) },
};

GJS_MODEL king_boom_boo_scene_chunk_models_geometry_object_model = {
#include "assets/boss_bigbogyD/king_boom_boo_scene_chunk_models_geometry_object_model.inc"
    king_boom_boo_scene_chunk_models_geometry_object_model_fields_0(king_boom_boo_scene_chunk_models_geometry_object_model_vertex_arrays, NULL, king_boom_boo_scene_chunk_models_geometry_meshes_1, NULL)
};

GJS_OBJECT king_boom_boo_scene_chunk_models_geometry_object = {
#include "assets/boss_bigbogyD/king_boom_boo_scene_chunk_models_geometry_object.inc"
    king_boom_boo_scene_chunk_models_geometry_object_fields_0(&king_boom_boo_scene_chunk_models_geometry_object_model, NULL, &shared_scene_chunk_models_ginja_object)
};

NJS_POINT3 king_boom_boo_scene_chunk_models_points_2[36] = {
ASSET_king_boom_boo_scene_chunk_models_points_2
};

NJS_VECTOR king_boom_boo_scene_chunk_models_vectors_2[36] = {
ASSET_king_boom_boo_scene_chunk_models_vectors_2
};

NJS_TEX king_boom_boo_scene_chunk_models_textures_2[112] = {
ASSET_king_boom_boo_scene_chunk_models_textures_2
};

GJS_ARRAY king_boom_boo_scene_chunk_models_geometry_model_2_vertex_arrays[4] = {
#include "assets/boss_bigbogyD/king/boom_boo_scene_chunk_models_geometry_model_2_vertex_arrays.inc"
    boom_boo_scene_chunk_models_geometry_model_2_vertex_arrays_fields_0(king_boom_boo_scene_chunk_models_points_2, king_boom_boo_scene_chunk_models_vectors_2, king_boom_boo_scene_chunk_models_textures_2),
};

GJS_MATERIAL king_boom_boo_scene_chunk_models_geometry_materials_2[10] = {
ASSET_king_boom_boo_scene_chunk_models_geometry_materials_2
};

GJS_MATERIAL king_boom_boo_scene_chunk_models_geometry_materials_3[1] = {
ASSET_king_boom_boo_scene_chunk_models_geometry_materials_3
};

GJS_MATERIAL king_boom_boo_scene_chunk_models_geometry_materials_4[1] = {
ASSET_king_boom_boo_scene_chunk_models_geometry_materials_4
};

Uint8 king_boom_boo_scene_chunk_models_geometry_meshes_2_1_display_list[256] __attribute__((aligned(32))) = {
ASSET_king_boom_boo_scene_chunk_models_geometry_meshes_2_1_display_list
};

Uint8 king_boom_boo_scene_chunk_models_geometry_meshes_2_2_display_list[96] __attribute__((aligned(32))) = {
ASSET_king_boom_boo_scene_chunk_models_geometry_meshes_2_2_display_list
};

Uint8 king_boom_boo_scene_chunk_models_geometry_meshes_2_3_display_list[192] __attribute__((aligned(32))) = {
ASSET_king_boom_boo_scene_chunk_models_geometry_meshes_2_3_display_list
};

GJS_MESHSET king_boom_boo_scene_chunk_models_geometry_meshes_2[3] = {
#include "assets/boss_bigbogyD/king_boom_boo_scene_chunk_models_geometry_meshes_2.inc"
    { king_boom_boo_scene_chunk_models_geometry_meshes_2_fields_0(king_boom_boo_scene_chunk_models_geometry_materials_2, king_boom_boo_scene_chunk_models_geometry_meshes_2_1_display_list) },
    { king_boom_boo_scene_chunk_models_geometry_meshes_2_fields_1(king_boom_boo_scene_chunk_models_geometry_materials_3, king_boom_boo_scene_chunk_models_geometry_meshes_2_2_display_list) },
    { king_boom_boo_scene_chunk_models_geometry_meshes_2_fields_2(king_boom_boo_scene_chunk_models_geometry_materials_4, king_boom_boo_scene_chunk_models_geometry_meshes_2_3_display_list) },
};

GJS_MODEL king_boom_boo_scene_chunk_models_geometry_model_2 = {
#include "assets/boss_bigbogyD/king_boom_boo_scene_chunk_models_geometry_model_2.inc"
    king_boom_boo_scene_chunk_models_geometry_model_2_fields_0(king_boom_boo_scene_chunk_models_geometry_model_2_vertex_arrays, NULL, king_boom_boo_scene_chunk_models_geometry_meshes_2, NULL)
};

GJS_OBJECT family_object_01 = {
#include "assets/boss_bigbogyD/family_object_01.inc"
    family_object_01_fields_0(&king_boom_boo_scene_chunk_models_geometry_model_2, &king_boom_boo_scene_chunk_models_geometry_object, NULL)
};

NJS_TEXNAME king_boom_boo_scene_chunk_models_texture_names[2] = {
#include "assets/boss_bigbogyD/king_boom_boo_scene_chunk_models_texture_names.inc"
    { king_boom_boo_scene_chunk_models_texture_names_fields_0(shared_scene_chunk_models_sikake_02_128_label) },
    { king_boom_boo_scene_chunk_models_texture_names_fields_1(shared_scene_chunk_models_sikake_03_64_label) },
};

NJS_TEXLIST family_texture_list_02 = {
#include "assets/boss_bigbogyD/family_texture_list_02.inc"
    family_texture_list_02_fields_0(king_boom_boo_scene_chunk_models_texture_names)
};

NJS_MATERIAL king_boom_boo_scene_chunk_models_materials[1] = {
ASSET_king_boom_boo_scene_chunk_models_materials
};

Sint16 king_boom_boo_scene_chunk_models_model_meshes_1_indices[42] = {
ASSET_king_boom_boo_scene_chunk_models_model_meshes_1_indices
};

NJS_MESHSET_GC24 king_boom_boo_scene_chunk_models_model_meshes[1] = {
#include "assets/boss_bigbogyD/king_boom_boo_scene_chunk_models_model_meshes.inc"
    { king_boom_boo_scene_chunk_models_model_meshes_fields_0(king_boom_boo_scene_chunk_models_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 king_boom_boo_scene_chunk_models_points_3[17] = {
ASSET_king_boom_boo_scene_chunk_models_points_3
};

NJS_VECTOR king_boom_boo_scene_chunk_models_vectors_3[17] = {
ASSET_king_boom_boo_scene_chunk_models_vectors_3
};

NJS_MODEL king_boom_boo_scene_chunk_models_model = {
#include "assets/boss_bigbogyD/king_boom_boo_scene_chunk_models_model.inc"
    king_boom_boo_scene_chunk_models_model_fields_0(king_boom_boo_scene_chunk_models_points_3, king_boom_boo_scene_chunk_models_vectors_3, (NJS_MESHSET*)&king_boom_boo_scene_chunk_models_model_meshes, king_boom_boo_scene_chunk_models_materials)
};

NJS_OBJECT family_object_02 = {
#include "assets/boss_bigbogyD/family_object_02.inc"
    family_object_02_fields_0(&king_boom_boo_scene_chunk_models_model, NULL, NULL)
};

NJS_MKEY_F king_boom_boo_scene_chunk_models_float_keys_1[6] = {
ASSET_king_boom_boo_scene_chunk_models_float_keys_1
};

NJS_MKEY_A king_boom_boo_scene_chunk_models_angle_keys_1[4] = {
ASSET_king_boom_boo_scene_chunk_models_angle_keys_1
};

NJS_MKEY_F king_boom_boo_scene_chunk_models_float_keys_2[7] = {
ASSET_king_boom_boo_scene_chunk_models_float_keys_2
};

NJS_MKEY_A king_boom_boo_scene_chunk_models_angle_keys_2[7] = {
ASSET_king_boom_boo_scene_chunk_models_angle_keys_2
};

NJS_MKEY_F king_boom_boo_scene_chunk_models_float_keys_3[7] = {
ASSET_king_boom_boo_scene_chunk_models_float_keys_3
};

NJS_MKEY_A king_boom_boo_scene_chunk_models_angle_keys_3[7] = {
ASSET_king_boom_boo_scene_chunk_models_angle_keys_3
};

NJS_MKEY_F king_boom_boo_scene_chunk_models_float_keys_4[7] = {
ASSET_king_boom_boo_scene_chunk_models_float_keys_4
};

NJS_MKEY_A king_boom_boo_scene_chunk_models_angle_keys_4[7] = {
ASSET_king_boom_boo_scene_chunk_models_angle_keys_4
};

NJS_MKEY_F king_boom_boo_scene_chunk_models_float_keys_5[7] = {
ASSET_king_boom_boo_scene_chunk_models_float_keys_5
};

NJS_MKEY_A king_boom_boo_scene_chunk_models_angle_keys_5[7] = {
ASSET_king_boom_boo_scene_chunk_models_angle_keys_5
};

NJS_MDATA2 king_boom_boo_scene_chunk_models_motion_tracks_1[9] = {
#include "assets/boss_bigbogyD/king_boom_boo_scene_chunk_models_motion_tracks_1.inc"
    { king_boom_boo_scene_chunk_models_motion_tracks_1_fields_0(NULL, NULL) },
    { king_boom_boo_scene_chunk_models_motion_tracks_1_fields_1(king_boom_boo_scene_chunk_models_float_keys_1, NULL) },
    { king_boom_boo_scene_chunk_models_motion_tracks_1_fields_2(NULL, NULL) },
    { king_boom_boo_scene_chunk_models_motion_tracks_1_fields_3(NULL, king_boom_boo_scene_chunk_models_angle_keys_1) },
    { king_boom_boo_scene_chunk_models_motion_tracks_1_fields_4(NULL, NULL) },
    { king_boom_boo_scene_chunk_models_motion_tracks_1_fields_5(king_boom_boo_scene_chunk_models_float_keys_2, king_boom_boo_scene_chunk_models_angle_keys_2) },
    { king_boom_boo_scene_chunk_models_motion_tracks_1_fields_6(king_boom_boo_scene_chunk_models_float_keys_3, king_boom_boo_scene_chunk_models_angle_keys_3) },
    { king_boom_boo_scene_chunk_models_motion_tracks_1_fields_7(king_boom_boo_scene_chunk_models_float_keys_4, king_boom_boo_scene_chunk_models_angle_keys_4) },
    { king_boom_boo_scene_chunk_models_motion_tracks_1_fields_8(king_boom_boo_scene_chunk_models_float_keys_5, king_boom_boo_scene_chunk_models_angle_keys_5) },
};

NJS_MOTION family_motion_01 = {
#include "assets/boss_bigbogyD/family_motion_01.inc"
    family_motion_01_fields_0(king_boom_boo_scene_chunk_models_motion_tracks_1)
};

NJS_MKEY_F king_boom_boo_scene_chunk_models_float_keys_6[2] = {
ASSET_king_boom_boo_scene_chunk_models_float_keys_6
};

NJS_MKEY_F king_boom_boo_scene_chunk_models_float_keys_7[2] = {
ASSET_king_boom_boo_scene_chunk_models_float_keys_7
};

NJS_MDATA2 king_boom_boo_scene_chunk_models_motion_tracks_2[3] = {
#include "assets/boss_bigbogyD/king_boom_boo_scene_chunk_models_motion_tracks_2.inc"
    { king_boom_boo_scene_chunk_models_motion_tracks_2_fields_0(NULL, NULL) },
    { king_boom_boo_scene_chunk_models_motion_tracks_2_fields_1(king_boom_boo_scene_chunk_models_float_keys_6, NULL) },
    { king_boom_boo_scene_chunk_models_motion_tracks_2_fields_2(king_boom_boo_scene_chunk_models_float_keys_7, NULL) },
};

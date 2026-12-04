
#include "assets/stg10D/path_enemy_damage_res.inc"

#include "OBJECT/chunk_geometry.h"
#include "common/path_enemy_texture.h"

typedef struct {
    Uint32 command;
    Uint32 count_and_index;
    CnkNormalVertex vertices[35];
    Uint32 end;
} CnkNormalStream35;
size_assert(CnkNormalStream35, 852);

typedef struct {
    Uint32 command;
    Uint32 count_and_index;
    CnkNormalVertex vertices[54];
    Uint32 end;
} CnkNormalStream54;
size_assert(CnkNormalStream54, 1308);

char TimedBurstTextureArchive[9] __attribute__((aligned(4))) = "E_EXPTEX";

char TimedBurstTextureTaskName[7] __attribute__((aligned(4))) = "ManTex";

char metal_harbor_enemy_01_label_1[9] __attribute__((aligned(8))) = "enemy_01";

char metal_harbor_gun01_label_1[6] __attribute__((aligned(4))) = "gun01";

char metal_harbor_gun_logo001_label_1[12] __attribute__((aligned(4))) = "gun_logo001";

char metal_harbor_gun_num01_label_1[10] __attribute__((aligned(4))) = "gun_num01";

NJS_TEXNAME metal_harbor_path_enemy_damage_resources_texture_names_1[4] = {
#include "assets/stg10D/metal_harbor_path_enemy_damage_resources_texture_names_1.inc"
    { metal_harbor_path_enemy_damage_resources_texture_names_1_fields_0(metal_harbor_enemy_01_label_1) },
    { metal_harbor_path_enemy_damage_resources_texture_names_1_fields_1(metal_harbor_gun01_label_1) },
    { metal_harbor_path_enemy_damage_resources_texture_names_1_fields_2(metal_harbor_gun_logo001_label_1) },
    { metal_harbor_path_enemy_damage_resources_texture_names_1_fields_3(metal_harbor_gun_num01_label_1) },
};

NJS_TEXLIST PathEnemyTextures0 = {
#include "assets/stg10D/PathEnemyTextures0.inc"
    PathEnemyTextures0_fields_0(metal_harbor_path_enemy_damage_resources_texture_names_1)
};

char metal_harbor_enemy2_label_2[7] __attribute__((aligned(4))) = "enemy2";

char metal_harbor_gun_num04_label_1[10] __attribute__((aligned(4))) = "gun_num04";

NJS_TEXNAME metal_harbor_path_enemy_damage_resources_texture_names_2[5] = {
#include "assets/stg10D/metal_harbor_path_enemy_damage_resources_texture_names_2.inc"
    { metal_harbor_path_enemy_damage_resources_texture_names_2_fields_0(metal_harbor_enemy2_label_2) },
    { metal_harbor_path_enemy_damage_resources_texture_names_2_fields_1(metal_harbor_enemy_01_label_1) },
    { metal_harbor_path_enemy_damage_resources_texture_names_2_fields_2(metal_harbor_gun01_label_1) },
    { metal_harbor_path_enemy_damage_resources_texture_names_2_fields_3(metal_harbor_gun_logo001_label_1) },
    { metal_harbor_path_enemy_damage_resources_texture_names_2_fields_4(metal_harbor_gun_num04_label_1) },
};

NJS_TEXLIST PathEnemyTextures1 = {
#include "assets/stg10D/PathEnemyTextures1.inc"
    PathEnemyTextures1_fields_0(metal_harbor_path_enemy_damage_resources_texture_names_2)
};

Sint16 metal_harbor_path_enemy_damage_resources_signed_halfwords_1[358] = {
ASSET_metal_harbor_path_enemy_damage_resources_signed_halfwords_1
};

CnkNormalStream35 metal_harbor_path_enemy_damage_resources_vertex_commands_1 = {
ASSET_metal_harbor_path_enemy_damage_resources_vertex_commands_1
};

NJS_CNK_MODEL PathEnemyDamageModel4 = {
#include "assets/stg10D/PathEnemyDamageModel4.inc"
    PathEnemyDamageModel4_fields_0((Sint32*)&metal_harbor_path_enemy_damage_resources_vertex_commands_1, metal_harbor_path_enemy_damage_resources_signed_halfwords_1)
};

NJS_CNK_OBJECT metal_harbor_path_enemy_damage_resources_chunk_object = {
#include "assets/stg10D/metal_harbor_path_enemy_damage_resources_chunk_object.inc"
    metal_harbor_path_enemy_damage_resources_chunk_object_fields_0(&PathEnemyDamageModel4, NULL, NULL)
};

Sint16 metal_harbor_path_enemy_damage_resources_signed_halfwords_2[632] = {
ASSET_metal_harbor_path_enemy_damage_resources_signed_halfwords_2
};

CnkNormalStream54 metal_harbor_path_enemy_damage_resources_vertex_commands_2 = {
ASSET_metal_harbor_path_enemy_damage_resources_vertex_commands_2
};

NJS_CNK_MODEL PathEnemyDamageModel5 = {
#include "assets/stg10D/PathEnemyDamageModel5.inc"
    PathEnemyDamageModel5_fields_0((Sint32*)&metal_harbor_path_enemy_damage_resources_vertex_commands_2, metal_harbor_path_enemy_damage_resources_signed_halfwords_2)
};

#include "assets/stg10D/path_enemy_damage_mod.inc"

#include "OBJECT/chunk_geometry.h"

typedef struct {
    Uint32 command;
    Uint32 count_and_index;
    CnkNormalVertex vertices[25];
    Uint32 end;
} CnkVertexNormal25;
size_assert(CnkVertexNormal25, 612);

typedef struct {
    Uint32 command;
    Uint32 count_and_index;
    CnkNormalVertex vertices[42];
    Uint32 end;
} CnkVertexNormal42;
size_assert(CnkVertexNormal42, 1020);

typedef struct {
    Uint32 command;
    Uint32 count_and_index;
    CnkNormalVertex vertices[51];
    Uint32 end;
} CnkVertexNormal51;
size_assert(CnkVertexNormal51, 1236);

typedef struct {
    Uint32 command;
    Uint32 count_and_index;
    CnkNormalVertex vertices[55];
    Uint32 end;
} CnkVertexNormal55;
size_assert(CnkVertexNormal55, 1332);

extern NJS_CNK_MODEL PathEnemyDamageModel5;
extern NJS_CNK_OBJECT metal_harbor_path_enemy_damage_resources_chunk_object;

NJS_CNK_OBJECT metal_harbor_path_enemy_damage_model_tree_chunk_object_1 = {
#include "assets/stg10D/metal_harbor_path_enemy_damage_model_tree_chunk_object_1.inc"
    metal_harbor_path_enemy_damage_model_tree_chunk_object_1_fields_0(&PathEnemyDamageModel5, NULL, &metal_harbor_path_enemy_damage_resources_chunk_object)
};

Sint16 metal_harbor_path_enemy_damage_model_tree_signed_halfwords_1[360] = {
ASSET_metal_harbor_path_enemy_damage_model_tree_signed_halfwords_1
};

CnkVertexNormal42 metal_harbor_path_enemy_damage_model_tree_vertex_commands_1 = {
ASSET_metal_harbor_path_enemy_damage_model_tree_vertex_commands_1
};

NJS_CNK_MODEL PathEnemyDamageModel6 = {
#include "assets/stg10D/PathEnemyDamageModel6.inc"
    PathEnemyDamageModel6_fields_0((Sint32 *)&metal_harbor_path_enemy_damage_model_tree_vertex_commands_1, metal_harbor_path_enemy_damage_model_tree_signed_halfwords_1)
};

NJS_CNK_OBJECT metal_harbor_path_enemy_damage_model_tree_chunk_object_2 = {
#include "assets/stg10D/metal_harbor_path_enemy_damage_model_tree_chunk_object_2.inc"
    metal_harbor_path_enemy_damage_model_tree_chunk_object_2_fields_0(&PathEnemyDamageModel6, &metal_harbor_path_enemy_damage_model_tree_chunk_object_1)
};

NJS_CNK_OBJECT path_enemy_initialization_object_01 = {
#include "assets/stg10D/shared/path_enemy_damage_model_tree_chunk_objects_copy_1.inc"
    path_enemy_damage_model_tree_chunk_objects_copy_1_fields_0(&metal_harbor_path_enemy_damage_model_tree_chunk_object_2)
};

Sint16 metal_harbor_path_enemy_damage_model_tree_signed_halfwords_2[642] = {
ASSET_metal_harbor_path_enemy_damage_model_tree_signed_halfwords_2
};

CnkVertexNormal55 metal_harbor_path_enemy_damage_model_tree_vertex_commands_2 = {
ASSET_metal_harbor_path_enemy_damage_model_tree_vertex_commands_2
};

NJS_CNK_MODEL PathEnemyDamageModel0 = {
#include "assets/stg10D/PathEnemyDamageModel0.inc"
    PathEnemyDamageModel0_fields_0((Sint32 *)&metal_harbor_path_enemy_damage_model_tree_vertex_commands_2, metal_harbor_path_enemy_damage_model_tree_signed_halfwords_2)
};

NJS_CNK_OBJECT metal_harbor_path_enemy_damage_model_tree_chunk_object_3 = {
#include "assets/stg10D/metal_harbor_path_enemy_damage_model_tree_chunk_object_3.inc"
    metal_harbor_path_enemy_damage_model_tree_chunk_object_3_fields_0(&PathEnemyDamageModel0)
};

Sint16 metal_harbor_path_enemy_damage_model_tree_signed_halfwords_3[218] = {
ASSET_metal_harbor_path_enemy_damage_model_tree_signed_halfwords_3
};

CnkVertexNormal25 metal_harbor_path_enemy_damage_model_tree_vertex_commands_3 = {
ASSET_metal_harbor_path_enemy_damage_model_tree_vertex_commands_3
};

NJS_CNK_MODEL PathEnemyDamageModel1 = {
#include "assets/stg10D/PathEnemyDamageModel1.inc"
    PathEnemyDamageModel1_fields_0((Sint32 *)&metal_harbor_path_enemy_damage_model_tree_vertex_commands_3, metal_harbor_path_enemy_damage_model_tree_signed_halfwords_3)
};

NJS_CNK_OBJECT metal_harbor_path_enemy_damage_model_tree_chunk_object_4 = {
#include "assets/stg10D/metal_harbor_path_enemy_damage_model_tree_chunk_object_4.inc"
    metal_harbor_path_enemy_damage_model_tree_chunk_object_4_fields_0(&PathEnemyDamageModel1, &metal_harbor_path_enemy_damage_model_tree_chunk_object_3)
};

Sint16 metal_harbor_path_enemy_damage_model_tree_signed_halfwords_4[466] = {
ASSET_metal_harbor_path_enemy_damage_model_tree_signed_halfwords_4
};

CnkVertexNormal51 metal_harbor_path_enemy_damage_model_tree_vertex_commands_4 = {
ASSET_metal_harbor_path_enemy_damage_model_tree_vertex_commands_4
};

NJS_CNK_MODEL PathEnemyDamageModel2 = {
#include "assets/stg10D/PathEnemyDamageModel2.inc"
    PathEnemyDamageModel2_fields_0((Sint32 *)&metal_harbor_path_enemy_damage_model_tree_vertex_commands_4, metal_harbor_path_enemy_damage_model_tree_signed_halfwords_4)
};

NJS_CNK_OBJECT metal_harbor_path_enemy_damage_model_tree_chunk_object_5 = {
#include "assets/stg10D/metal_harbor_path_enemy_damage_model_tree_chunk_object_5.inc"
    metal_harbor_path_enemy_damage_model_tree_chunk_object_5_fields_0(&PathEnemyDamageModel2, NULL, &metal_harbor_path_enemy_damage_model_tree_chunk_object_4)
};

Sint16 metal_harbor_path_enemy_damage_model_tree_signed_halfwords_5[360] = {
ASSET_metal_harbor_path_enemy_damage_model_tree_signed_halfwords_5
};

CnkVertexNormal42 metal_harbor_path_enemy_damage_model_tree_vertex_commands_5 = {
ASSET_metal_harbor_path_enemy_damage_model_tree_vertex_commands_5
};

NJS_CNK_MODEL PathEnemyDamageModel3 = {
#include "assets/stg10D/PathEnemyDamageModel3.inc"
    PathEnemyDamageModel3_fields_0((Sint32*)&metal_harbor_path_enemy_damage_model_tree_vertex_commands_5, metal_harbor_path_enemy_damage_model_tree_signed_halfwords_5)
};

NJS_CNK_OBJECT metal_harbor_path_enemy_damage_model_tree_chunk_object_6 = {
#include "assets/stg10D/metal_harbor_path_enemy_damage_model_tree_chunk_object_6.inc"
    metal_harbor_path_enemy_damage_model_tree_chunk_object_6_fields_0(&PathEnemyDamageModel3, 0, &metal_harbor_path_enemy_damage_model_tree_chunk_object_5)
};

NJS_CNK_OBJECT path_enemy_initialization_object_00 = {
#include "assets/stg10D/shared_path_enemy_damage_model_tree_chunk_objects_copy_2.inc"
    shared_path_enemy_damage_model_tree_chunk_objects_copy_2_fields_0(NULL, &metal_harbor_path_enemy_damage_model_tree_chunk_object_6, NULL)
};



/* Complete chunk-model hierarchy selected by enemy variant 2. */
#include <samt/core.h>
#include <samt/ninja/njchunk.h>

Sint16 metal_harbor_path_enemy_models_signed_halfwords_1[102] = {
#include "assets/stg10D/enemy_variant_2_model/model_0_strips.inc"
};

Sint32 metal_harbor_path_enemy_models_signed_words_1[75] = {
#include "assets/stg10D/enemy_variant_2_model/model_0_vertices.inc"
};

NJS_CNK_MODEL PathEnemyDamageModel7 = {
#include "assets/stg10D/PathEnemyDamageModel7.inc"
    PathEnemyDamageModel7_fields_0(metal_harbor_path_enemy_models_signed_words_1, metal_harbor_path_enemy_models_signed_halfwords_1)
};

NJS_CNK_OBJECT metal_harbor_path_enemy_models_chunk_object_1 = {
#include "assets/stg10D/metal_harbor_path_enemy_models_chunk_object_1.inc"
    metal_harbor_path_enemy_models_chunk_object_1_fields_0(&PathEnemyDamageModel7, NULL, NULL)
};

Sint16 metal_harbor_path_enemy_models_signed_halfwords_2[158] = {
#include "assets/stg10D/enemy_variant_2_model/model_1_strips.inc"
};

Sint32 metal_harbor_path_enemy_models_signed_words_2[117] = {
#include "assets/stg10D/enemy_variant_2_model/model_1_vertices.inc"
};

NJS_CNK_MODEL PathEnemyDamageModel8 = {
#include "assets/stg10D/PathEnemyDamageModel8.inc"
    PathEnemyDamageModel8_fields_0(metal_harbor_path_enemy_models_signed_words_2, metal_harbor_path_enemy_models_signed_halfwords_2)
};

NJS_CNK_OBJECT metal_harbor_path_enemy_models_chunk_object_2 = {
#include "assets/stg10D/metal_harbor_path_enemy_models_chunk_object_2.inc"
    metal_harbor_path_enemy_models_chunk_object_2_fields_0(&PathEnemyDamageModel8, NULL, &metal_harbor_path_enemy_models_chunk_object_1)
};

Sint16 metal_harbor_path_enemy_models_signed_halfwords_3[164] = {
#include "assets/stg10D/enemy_variant_2_model/model_2_strips.inc"
};

Sint32 metal_harbor_path_enemy_models_signed_words_3[117] = {
#include "assets/stg10D/enemy_variant_2_model/model_2_vertices.inc"
};

NJS_CNK_MODEL PathEnemyDamageModel9 = {
#include "assets/stg10D/PathEnemyDamageModel9.inc"
    PathEnemyDamageModel9_fields_0(metal_harbor_path_enemy_models_signed_words_3, metal_harbor_path_enemy_models_signed_halfwords_3)
};

NJS_CNK_OBJECT metal_harbor_path_enemy_models_chunk_object_3 = {
#include "assets/stg10D/metal_harbor_path_enemy_models_chunk_object_3.inc"
    metal_harbor_path_enemy_models_chunk_object_3_fields_0(&PathEnemyDamageModel9, &metal_harbor_path_enemy_models_chunk_object_2)
};

Sint16 metal_harbor_path_enemy_models_signed_halfwords_4[102] = {
#include "assets/stg10D/enemy_variant_2_model/model_3_strips.inc"
};

Sint32 metal_harbor_path_enemy_models_signed_words_4[75] = {
#include "assets/stg10D/enemy_variant_2_model/model_3_vertices.inc"
};

NJS_CNK_MODEL PathEnemyDamageModel10 = {
#include "assets/stg10D/PathEnemyDamageModel10.inc"
    PathEnemyDamageModel10_fields_0(metal_harbor_path_enemy_models_signed_words_4, metal_harbor_path_enemy_models_signed_halfwords_4)
};

NJS_CNK_OBJECT metal_harbor_path_enemy_models_chunk_object_4 = {
#include "assets/stg10D/metal_harbor_path_enemy_models_chunk_object_4.inc"
    metal_harbor_path_enemy_models_chunk_object_4_fields_0(&PathEnemyDamageModel10, &metal_harbor_path_enemy_models_chunk_object_3)
};

Sint16 metal_harbor_path_enemy_models_signed_halfwords_5[354] = {
#include "assets/stg10D/enemy_variant_2_model/model_4_strips.inc"
};

Sint32 metal_harbor_path_enemy_models_signed_words_5[267] = {
#include "assets/stg10D/enemy_variant_2_model/model_4_vertices.inc"
};

NJS_CNK_MODEL PathEnemyDamageModel11 = {
#include "assets/stg10D/PathEnemyDamageModel11.inc"
    PathEnemyDamageModel11_fields_0(metal_harbor_path_enemy_models_signed_words_5, metal_harbor_path_enemy_models_signed_halfwords_5)
};

NJS_CNK_OBJECT metal_harbor_path_enemy_models_chunk_object_5 = {
#include "assets/stg10D/metal_harbor_path_enemy_models_chunk_object_5.inc"
    metal_harbor_path_enemy_models_chunk_object_5_fields_0(&PathEnemyDamageModel11)
};

Sint16 metal_harbor_path_enemy_models_signed_halfwords_6[58] = {
#include "assets/stg10D/enemy_variant_2_model/model_5_strips.inc"
};

Sint32 metal_harbor_path_enemy_models_signed_words_6[39] = {
#include "assets/stg10D/enemy_variant_2_model/model_5_vertices.inc"
};

NJS_CNK_MODEL PathEnemyDamageModel12 = {
#include "assets/stg10D/PathEnemyDamageModel12.inc"
    PathEnemyDamageModel12_fields_0(metal_harbor_path_enemy_models_signed_words_6, metal_harbor_path_enemy_models_signed_halfwords_6)
};

NJS_CNK_OBJECT metal_harbor_path_enemy_models_chunk_object_6 = {
#include "assets/stg10D/metal_harbor_path_enemy_models_chunk_object_6.inc"
    metal_harbor_path_enemy_models_chunk_object_6_fields_0(&PathEnemyDamageModel12, &metal_harbor_path_enemy_models_chunk_object_5)
};

Sint16 metal_harbor_path_enemy_models_signed_halfwords_7[58] = {
#include "assets/stg10D/enemy_variant_2_model/model_6_strips.inc"
};

Sint32 metal_harbor_path_enemy_models_signed_words_7[39] = {
#include "assets/stg10D/enemy_variant_2_model/model_6_vertices.inc"
};

NJS_CNK_MODEL PathEnemyDamageModel13 = {
#include "assets/stg10D/PathEnemyDamageModel13.inc"
    PathEnemyDamageModel13_fields_0(metal_harbor_path_enemy_models_signed_words_7, metal_harbor_path_enemy_models_signed_halfwords_7)
};

NJS_CNK_OBJECT metal_harbor_path_enemy_models_chunk_object_7 = {
#include "assets/stg10D/metal_harbor_path_enemy_models_chunk_object_7.inc"
    metal_harbor_path_enemy_models_chunk_object_7_fields_0(&PathEnemyDamageModel13, &metal_harbor_path_enemy_models_chunk_object_6)
};

Sint16 metal_harbor_path_enemy_models_signed_halfwords_8[354] = {
#include "assets/stg10D/enemy_variant_2_model/model_7_strips.inc"
};

Sint32 metal_harbor_path_enemy_models_signed_words_8[267] = {
#include "assets/stg10D/enemy_variant_2_model/model_7_vertices.inc"
};

NJS_CNK_MODEL PathEnemyDamageModel14 = {
#include "assets/stg10D/PathEnemyDamageModel14.inc"
    PathEnemyDamageModel14_fields_0(metal_harbor_path_enemy_models_signed_words_8, metal_harbor_path_enemy_models_signed_halfwords_8)
};

NJS_CNK_OBJECT metal_harbor_path_enemy_models_chunk_object_8 = {
#include "assets/stg10D/metal_harbor_path_enemy_models_chunk_object_8.inc"
    metal_harbor_path_enemy_models_chunk_object_8_fields_0(&PathEnemyDamageModel14, &metal_harbor_path_enemy_models_chunk_object_7)
};

Sint16 metal_harbor_path_enemy_models_signed_halfwords_9[66] = {
#include "assets/stg10D/enemy_variant_2_model/model_8_strips.inc"
};

Sint32 metal_harbor_path_enemy_models_signed_words_9[75] = {
#include "assets/stg10D/enemy_variant_2_model/model_8_vertices.inc"
};

NJS_CNK_MODEL PathEnemyDamageModel15 = {
#include "assets/stg10D/PathEnemyDamageModel15.inc"
    PathEnemyDamageModel15_fields_0(metal_harbor_path_enemy_models_signed_words_9, metal_harbor_path_enemy_models_signed_halfwords_9)
};

NJS_CNK_OBJECT metal_harbor_path_enemy_models_chunk_object_9 = {
#include "assets/stg10D/metal_harbor_path_enemy_models_chunk_object_9.inc"
    metal_harbor_path_enemy_models_chunk_object_9_fields_0(&PathEnemyDamageModel15, &metal_harbor_path_enemy_models_chunk_object_8)
};

Sint16 metal_harbor_path_enemy_models_signed_halfwords_10[208] = {
#include "assets/stg10D/enemy_variant_2_model/model_9_strips.inc"
};

Sint32 metal_harbor_path_enemy_models_signed_words_10[123] = {
#include "assets/stg10D/enemy_variant_2_model/model_9_vertices.inc"
};

NJS_CNK_MODEL PathEnemyDamageModel16 = {
#include "assets/stg10D/PathEnemyDamageModel16.inc"
    PathEnemyDamageModel16_fields_0(metal_harbor_path_enemy_models_signed_words_10, metal_harbor_path_enemy_models_signed_halfwords_10)
};

NJS_CNK_OBJECT metal_harbor_path_enemy_models_chunk_object_10 = {
#include "assets/stg10D/metal_harbor_path_enemy_models_chunk_object_10.inc"
    metal_harbor_path_enemy_models_chunk_object_10_fields_0(&PathEnemyDamageModel16, &metal_harbor_path_enemy_models_chunk_object_9, &metal_harbor_path_enemy_models_chunk_object_4)
};

Sint16 metal_harbor_path_enemy_models_signed_halfwords_11[446] = {
#include "assets/stg10D/enemy_variant_2_model/model_10_strips.inc"
};

Sint32 metal_harbor_path_enemy_models_signed_words_11[261] = {
#include "assets/stg10D/enemy_variant_2_model/model_10_vertices.inc"
};

NJS_CNK_MODEL PathEnemyDamageModel17 = {
#include "assets/stg10D/PathEnemyDamageModel17.inc"
    PathEnemyDamageModel17_fields_0(metal_harbor_path_enemy_models_signed_words_11, metal_harbor_path_enemy_models_signed_halfwords_11)
};

NJS_CNK_OBJECT path_enemy_initialization_object_02 = {
#include "assets/stg10D/shared_path_enemy_models_chunk_objects_copy_1.inc"
    shared_path_enemy_models_chunk_objects_copy_1_fields_0(&PathEnemyDamageModel17, &metal_harbor_path_enemy_models_chunk_object_10)
};

/* Complete chunk-model hierarchy selected by enemy variant 3. */
#include <samt/core.h>
#include <samt/ninja/njchunk.h>

Sint16 metal_harbor_path_enemy_models_signed_halfwords_12[102] = {
#include "assets/stg10D/enemy_variant_3_model/model_0_strips.inc"
};

Sint32 metal_harbor_path_enemy_models_signed_words_12[75] = {
#include "assets/stg10D/enemy_variant_3_model/model_0_vertices.inc"
};

NJS_CNK_MODEL PathEnemyDamageModel18 = {
#include "assets/stg10D/PathEnemyDamageModel18.inc"
    PathEnemyDamageModel18_fields_0(metal_harbor_path_enemy_models_signed_words_12, metal_harbor_path_enemy_models_signed_halfwords_12)
};

NJS_CNK_OBJECT metal_harbor_path_enemy_models_chunk_object_11 = {
#include "assets/stg10D/metal_harbor_path_enemy_models_chunk_object_11.inc"
    metal_harbor_path_enemy_models_chunk_object_11_fields_0(&PathEnemyDamageModel18, NULL, NULL)
};

Sint16 metal_harbor_path_enemy_models_signed_halfwords_13[158] = {
#include "assets/stg10D/enemy_variant_3_model/model_1_strips.inc"
};

Sint32 metal_harbor_path_enemy_models_signed_words_13[117] = {
#include "assets/stg10D/enemy_variant_3_model/model_1_vertices.inc"
};

NJS_CNK_MODEL PathEnemyDamageModel19 = {
#include "assets/stg10D/PathEnemyDamageModel19.inc"
    PathEnemyDamageModel19_fields_0(metal_harbor_path_enemy_models_signed_words_13, metal_harbor_path_enemy_models_signed_halfwords_13)
};

NJS_CNK_OBJECT metal_harbor_path_enemy_models_chunk_object_12 = {
#include "assets/stg10D/metal_harbor_path_enemy_models_chunk_object_12.inc"
    metal_harbor_path_enemy_models_chunk_object_12_fields_0(&PathEnemyDamageModel19, NULL, &metal_harbor_path_enemy_models_chunk_object_11)
};

Sint16 metal_harbor_path_enemy_models_signed_halfwords_14[164] = {
#include "assets/stg10D/enemy_variant_3_model/model_2_strips.inc"
};

Sint32 metal_harbor_path_enemy_models_signed_words_14[117] = {
#include "assets/stg10D/enemy_variant_3_model/model_2_vertices.inc"
};

NJS_CNK_MODEL PathEnemyDamageModel20 = {
#include "assets/stg10D/PathEnemyDamageModel20.inc"
    PathEnemyDamageModel20_fields_0(metal_harbor_path_enemy_models_signed_words_14, metal_harbor_path_enemy_models_signed_halfwords_14)
};

NJS_CNK_OBJECT metal_harbor_path_enemy_models_chunk_object_13 = {
#include "assets/stg10D/metal_harbor_path_enemy_models_chunk_object_13.inc"
    metal_harbor_path_enemy_models_chunk_object_13_fields_0(&PathEnemyDamageModel20, &metal_harbor_path_enemy_models_chunk_object_12)
};

Sint16 metal_harbor_path_enemy_models_signed_halfwords_15[102] = {
#include "assets/stg10D/enemy_variant_3_model/model_3_strips.inc"
};

Sint32 metal_harbor_path_enemy_models_signed_words_15[75] = {
#include "assets/stg10D/enemy_variant_3_model/model_3_vertices.inc"
};

NJS_CNK_MODEL PathEnemyDamageModel21 = {
#include "assets/stg10D/PathEnemyDamageModel21.inc"
    PathEnemyDamageModel21_fields_0(metal_harbor_path_enemy_models_signed_words_15, metal_harbor_path_enemy_models_signed_halfwords_15)
};

NJS_CNK_OBJECT metal_harbor_path_enemy_models_chunk_object_14 = {
#include "assets/stg10D/metal_harbor_path_enemy_models_chunk_object_14.inc"
    metal_harbor_path_enemy_models_chunk_object_14_fields_0(&PathEnemyDamageModel21, &metal_harbor_path_enemy_models_chunk_object_13)
};

Sint16 metal_harbor_path_enemy_models_signed_halfwords_16[354] = {
#include "assets/stg10D/enemy_variant_3_model/model_4_strips.inc"
};

Sint32 metal_harbor_path_enemy_models_signed_words_16[267] = {
#include "assets/stg10D/enemy_variant_3_model/model_4_vertices.inc"
};

NJS_CNK_MODEL PathEnemyDamageModel22 = {
#include "assets/stg10D/PathEnemyDamageModel22.inc"
    PathEnemyDamageModel22_fields_0(metal_harbor_path_enemy_models_signed_words_16, metal_harbor_path_enemy_models_signed_halfwords_16)
};

NJS_CNK_OBJECT metal_harbor_path_enemy_models_chunk_object_15 = {
#include "assets/stg10D/metal_harbor_path_enemy_models_chunk_object_15.inc"
    metal_harbor_path_enemy_models_chunk_object_15_fields_0(&PathEnemyDamageModel22)
};

Sint16 metal_harbor_path_enemy_models_signed_halfwords_17[354] = {
#include "assets/stg10D/enemy_variant_3_model/model_5_strips.inc"
};

Sint32 metal_harbor_path_enemy_models_signed_words_17[267] = {
#include "assets/stg10D/enemy_variant_3_model/model_5_vertices.inc"
};

NJS_CNK_MODEL PathEnemyDamageModel23 = {
#include "assets/stg10D/PathEnemyDamageModel23.inc"
    PathEnemyDamageModel23_fields_0(metal_harbor_path_enemy_models_signed_words_17, metal_harbor_path_enemy_models_signed_halfwords_17)
};

NJS_CNK_OBJECT metal_harbor_path_enemy_models_chunk_object_16 = {
#include "assets/stg10D/metal_harbor_path_enemy_models_chunk_object_16.inc"
    metal_harbor_path_enemy_models_chunk_object_16_fields_0(&PathEnemyDamageModel23, &metal_harbor_path_enemy_models_chunk_object_15)
};

Sint16 metal_harbor_path_enemy_models_signed_halfwords_18[58] = {
#include "assets/stg10D/enemy_variant_3_model/model_6_strips.inc"
};

Sint32 metal_harbor_path_enemy_models_signed_words_18[39] = {
#include "assets/stg10D/enemy_variant_3_model/model_6_vertices.inc"
};

NJS_CNK_MODEL PathEnemyDamageModel24 = {
#include "assets/stg10D/PathEnemyDamageModel24.inc"
    PathEnemyDamageModel24_fields_0(metal_harbor_path_enemy_models_signed_words_18, metal_harbor_path_enemy_models_signed_halfwords_18)
};

NJS_CNK_OBJECT metal_harbor_path_enemy_models_chunk_object_17 = {
#include "assets/stg10D/metal_harbor_path_enemy_models_chunk_object_17.inc"
    metal_harbor_path_enemy_models_chunk_object_17_fields_0(&PathEnemyDamageModel24, &metal_harbor_path_enemy_models_chunk_object_16)
};

Sint16 metal_harbor_path_enemy_models_signed_halfwords_19[58] = {
#include "assets/stg10D/enemy_variant_3_model/model_7_strips.inc"
};

Sint32 metal_harbor_path_enemy_models_signed_words_19[39] = {
#include "assets/stg10D/enemy_variant_3_model/model_7_vertices.inc"
};

NJS_CNK_MODEL PathEnemyDamageModel25 = {
#include "assets/stg10D/PathEnemyDamageModel25.inc"
    PathEnemyDamageModel25_fields_0(metal_harbor_path_enemy_models_signed_words_19, metal_harbor_path_enemy_models_signed_halfwords_19)
};

NJS_CNK_OBJECT metal_harbor_path_enemy_models_chunk_object_18 = {
#include "assets/stg10D/metal_harbor_path_enemy_models_chunk_object_18.inc"
    metal_harbor_path_enemy_models_chunk_object_18_fields_0(&PathEnemyDamageModel25, &metal_harbor_path_enemy_models_chunk_object_17)
};

Sint16 metal_harbor_path_enemy_models_signed_halfwords_20[66] = {
#include "assets/stg10D/enemy_variant_3_model/model_8_strips.inc"
};

Sint32 metal_harbor_path_enemy_models_signed_words_20[75] = {
#include "assets/stg10D/enemy_variant_3_model/model_8_vertices.inc"
};

NJS_CNK_MODEL PathEnemyDamageModel26 = {
#include "assets/stg10D/PathEnemyDamageModel26.inc"
    PathEnemyDamageModel26_fields_0(metal_harbor_path_enemy_models_signed_words_20, metal_harbor_path_enemy_models_signed_halfwords_20)
};

NJS_CNK_OBJECT metal_harbor_path_enemy_models_chunk_object_19 = {
#include "assets/stg10D/metal_harbor_path_enemy_models_chunk_object_19.inc"
    metal_harbor_path_enemy_models_chunk_object_19_fields_0(&PathEnemyDamageModel26, &metal_harbor_path_enemy_models_chunk_object_18)
};

Sint16 metal_harbor_path_enemy_models_signed_halfwords_21[208] = {
#include "assets/stg10D/enemy_variant_3_model/model_9_strips.inc"
};

Sint32 metal_harbor_path_enemy_models_signed_words_21[123] = {
#include "assets/stg10D/enemy_variant_3_model/model_9_vertices.inc"
};

NJS_CNK_MODEL PathEnemyDamageModel27 = {
#include "assets/stg10D/PathEnemyDamageModel27.inc"
    PathEnemyDamageModel27_fields_0(metal_harbor_path_enemy_models_signed_words_21, metal_harbor_path_enemy_models_signed_halfwords_21)
};

NJS_CNK_OBJECT metal_harbor_path_enemy_models_chunk_object_20 = {
#include "assets/stg10D/metal_harbor_path_enemy_models_chunk_object_20.inc"
    metal_harbor_path_enemy_models_chunk_object_20_fields_0(&PathEnemyDamageModel27, &metal_harbor_path_enemy_models_chunk_object_19, &metal_harbor_path_enemy_models_chunk_object_14)
};

Sint16 metal_harbor_path_enemy_models_signed_halfwords_22[446] = {
#include "assets/stg10D/enemy_variant_3_model/model_10_strips.inc"
};

Sint32 metal_harbor_path_enemy_models_signed_words_22[261] = {
#include "assets/stg10D/enemy_variant_3_model/model_10_vertices.inc"
};

NJS_CNK_MODEL PathEnemyDamageModel28 = {
#include "assets/stg10D/PathEnemyDamageModel28.inc"
    PathEnemyDamageModel28_fields_0(metal_harbor_path_enemy_models_signed_words_22, metal_harbor_path_enemy_models_signed_halfwords_22)
};

NJS_CNK_OBJECT path_enemy_initialization_object_03 = {
#include "assets/stg10D/shared_path_enemy_models_chunk_objects_copy_2.inc"
    shared_path_enemy_models_chunk_objects_copy_2_fields_0(&PathEnemyDamageModel28, &metal_harbor_path_enemy_models_chunk_object_20)
};
#include "assets/stg10D/path_enemy_motion_res.inc"

#include <samt/core.h>
#include <OBJECT/chunk_geometry.h>
#include <samt/ninja/njchunk.h>

typedef struct {
    NJS_VECTOR position;
} CnkPositionVertex;

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkPositionVertex vertices[10];
    Uint32 end;
} PathEnemyShadowVertexStream;

size_assert(CnkPositionVertex, 12);
size_assert(PathEnemyShadowVertexStream, 132);

Sint16 metal_harbor_path_enemy_motion_resources_chunk_model_polygon_list[54] = {
ASSET_metal_harbor_path_enemy_motion_resources_chunk_model_polygon_list
};

PathEnemyShadowVertexStream metal_harbor_path_enemy_motion_resources_chunk_model_vertex_list = {
ASSET_metal_harbor_path_enemy_motion_resources_chunk_model_vertex_list
};

/* Complete chunk-model hierarchy selected by enemy variant 2. */
#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <samt/sonic/path.h>


/* Complete chunk-model hierarchy selected by enemy variant 3. */

/* Shadow geometry, motion, routes and collision used by the path enemy. */
#define CNK_COMMAND_ALIGN 0





size_assert(CnkPositionVertex, 12);
size_assert(PathEnemyShadowVertexStream, 132);
size_assert(NJS_MKEY_F, 16);
size_assert(NJS_MDATA2, 16);
size_assert(NJS_MOTION, 12);

extern Sint16 metal_harbor_path_enemy_motion_resources_chunk_model_polygon_list[54];

extern PathEnemyShadowVertexStream metal_harbor_path_enemy_motion_resources_chunk_model_vertex_list;

NJS_CNK_MODEL metal_harbor_path_enemy_motion_resources_chunk_model = {
#include "assets/stg10D/metal_harbor_path_enemy_motion_resources_chunk_model.inc"
    metal_harbor_path_enemy_motion_resources_chunk_model_fields_0((Sint32 *)&metal_harbor_path_enemy_motion_resources_chunk_model_vertex_list, metal_harbor_path_enemy_motion_resources_chunk_model_polygon_list)
};

NJS_CNK_OBJECT PathEnemyShadowObject = {
#include "assets/stg10D/P/athEnemyShadowObject.inc"
    athEnemyShadowObject_fields_0(&metal_harbor_path_enemy_motion_resources_chunk_model)
};

NJS_MKEY_F metal_harbor_path_enemy_motion_resources_float_keys_1[3] = {
ASSET_metal_harbor_path_enemy_motion_resources_float_keys_1
};

NJS_MDATA2 metal_harbor_path_enemy_motion_resources_motion_tracks_1[4] = {
#include "assets/stg10D/metal_harbor_path_enemy_motion_resources_motion_tracks_1.inc"
    { metal_harbor_path_enemy_motion_resources_motion_tracks_1_fields_0(0, 0) },
    { metal_harbor_path_enemy_motion_resources_motion_tracks_1_fields_1(0, 0) },
    { metal_harbor_path_enemy_motion_resources_motion_tracks_1_fields_2(metal_harbor_path_enemy_motion_resources_float_keys_1, 0) },
    { metal_harbor_path_enemy_motion_resources_motion_tracks_1_fields_3(0, 0) },
};

NJS_MOTION PathEnemyMotion2 = {
#include "assets/stg10D/PathEnemyMotion2.inc"
    PathEnemyMotion2_fields_0(metal_harbor_path_enemy_motion_resources_motion_tracks_1)
};

NJS_MKEY_F metal_harbor_path_enemy_motion_resources_float_keys_2[5] = {
ASSET_metal_harbor_path_enemy_motion_resources_float_keys_2
};

NJS_MKEY_F metal_harbor_path_enemy_motion_resources_float_keys_3[5] = {
ASSET_metal_harbor_path_enemy_motion_resources_float_keys_3
};

NJS_MKEY_F metal_harbor_path_enemy_motion_resources_float_keys_4[5] = {
ASSET_metal_harbor_path_enemy_motion_resources_float_keys_4
};

NJS_MDATA2 metal_harbor_path_enemy_motion_resources_motion_tracks_2[5] = {
#include "assets/stg10D/metal_harbor_path_enemy_motion_resources_motion_tracks_2.inc"
    { metal_harbor_path_enemy_motion_resources_motion_tracks_2_fields_0(0, 0) },
    { metal_harbor_path_enemy_motion_resources_motion_tracks_2_fields_1(0, 0) },
    { metal_harbor_path_enemy_motion_resources_motion_tracks_2_fields_2(metal_harbor_path_enemy_motion_resources_float_keys_2, 0) },
    { metal_harbor_path_enemy_motion_resources_motion_tracks_2_fields_3(metal_harbor_path_enemy_motion_resources_float_keys_3, 0) },
    { metal_harbor_path_enemy_motion_resources_motion_tracks_2_fields_4(metal_harbor_path_enemy_motion_resources_float_keys_4, 0) },
};

NJS_MOTION PathEnemyMotion1 = {
#include "assets/stg10D/PathEnemyMotion1.inc"
    PathEnemyMotion1_fields_0(metal_harbor_path_enemy_motion_resources_motion_tracks_2)
};

NJS_MKEY_F metal_harbor_path_enemy_motion_resources_float_keys_5[4] = {
ASSET_metal_harbor_path_enemy_motion_resources_float_keys_5
};

NJS_MDATA2 metal_harbor_path_enemy_motion_resources_motion_tracks_3[5] = {
#include "assets/stg10D/metal_harbor_path_enemy_motion_resources_motion_tracks_3.inc"
    { metal_harbor_path_enemy_motion_resources_motion_tracks_3_fields_0(0, 0) },
    { metal_harbor_path_enemy_motion_resources_motion_tracks_3_fields_1(0, 0) },
    { metal_harbor_path_enemy_motion_resources_motion_tracks_3_fields_2(0, 0) },
    { metal_harbor_path_enemy_motion_resources_motion_tracks_3_fields_3(0, 0) },
    { metal_harbor_path_enemy_motion_resources_motion_tracks_3_fields_4(metal_harbor_path_enemy_motion_resources_float_keys_5, 0) },
};

NJS_MOTION PathEnemyMotion0 = {
#include "assets/stg10D/PathEnemyMotion0.inc"
    PathEnemyMotion0_fields_0(metal_harbor_path_enemy_motion_resources_motion_tracks_3)
};

NJS_MKEY_F metal_harbor_path_enemy_motion_resources_float_keys_6[4] = {
ASSET_metal_harbor_path_enemy_motion_resources_float_keys_6
};

NJS_MKEY_F metal_harbor_path_enemy_motion_resources_float_keys_7[4] = {
ASSET_metal_harbor_path_enemy_motion_resources_float_keys_7
};

NJS_MKEY_F metal_harbor_path_enemy_motion_resources_float_keys_8[4] = {
ASSET_metal_harbor_path_enemy_motion_resources_float_keys_8
};

NJS_MDATA2 metal_harbor_path_enemy_motion_resources_motion_tracks_4[11] = {
#include "assets/stg10D/metal_harbor_path_enemy_motion_resources_motion_tracks_4.inc"
    { metal_harbor_path_enemy_motion_resources_motion_tracks_4_fields_0(metal_harbor_path_enemy_motion_resources_float_keys_6, 0) },
    { metal_harbor_path_enemy_motion_resources_motion_tracks_4_fields_1(metal_harbor_path_enemy_motion_resources_float_keys_7, 0) },
    { metal_harbor_path_enemy_motion_resources_motion_tracks_4_fields_2(metal_harbor_path_enemy_motion_resources_float_keys_8, 0) },
    { metal_harbor_path_enemy_motion_resources_motion_tracks_4_fields_3(0, 0) },
    { metal_harbor_path_enemy_motion_resources_motion_tracks_4_fields_4(0, 0) },
    { metal_harbor_path_enemy_motion_resources_motion_tracks_4_fields_5(0, 0) },
    { metal_harbor_path_enemy_motion_resources_motion_tracks_4_fields_6(0, 0) },
    { metal_harbor_path_enemy_motion_resources_motion_tracks_4_fields_7(0, 0) },
    { metal_harbor_path_enemy_motion_resources_motion_tracks_4_fields_8(0, 0) },
    { metal_harbor_path_enemy_motion_resources_motion_tracks_4_fields_9(0, 0) },
    { metal_harbor_path_enemy_motion_resources_motion_tracks_4_fields_10(0, 0) },
};

NJS_MOTION PathEnemyMotion3 = {
#include "assets/stg10D/PathEnemyMotion3.inc"
    PathEnemyMotion3_fields_0(metal_harbor_path_enemy_motion_resources_motion_tracks_4)
};

NJS_MKEY_F metal_harbor_path_enemy_motion_resources_float_keys_9[4] = {
ASSET_metal_harbor_path_enemy_motion_resources_float_keys_9
};

NJS_MKEY_F metal_harbor_path_enemy_motion_resources_float_keys_10[4] = {
ASSET_metal_harbor_path_enemy_motion_resources_float_keys_10
};

NJS_MKEY_F metal_harbor_path_enemy_motion_resources_float_keys_11[4] = {
ASSET_metal_harbor_path_enemy_motion_resources_float_keys_11
};

NJS_MDATA2 metal_harbor_path_enemy_motion_resources_motion_tracks_5[11] = {
#include "assets/stg10D/metal_harbor_path_enemy_motion_resources_motion_tracks_5.inc"
    { metal_harbor_path_enemy_motion_resources_motion_tracks_5_fields_0(metal_harbor_path_enemy_motion_resources_float_keys_9, 0) },
    { metal_harbor_path_enemy_motion_resources_motion_tracks_5_fields_1(metal_harbor_path_enemy_motion_resources_float_keys_10, 0) },
    { metal_harbor_path_enemy_motion_resources_motion_tracks_5_fields_2(metal_harbor_path_enemy_motion_resources_float_keys_11, 0) },
    { metal_harbor_path_enemy_motion_resources_motion_tracks_5_fields_3(0, 0) },
    { metal_harbor_path_enemy_motion_resources_motion_tracks_5_fields_4(0, 0) },
    { metal_harbor_path_enemy_motion_resources_motion_tracks_5_fields_5(0, 0) },
    { metal_harbor_path_enemy_motion_resources_motion_tracks_5_fields_6(0, 0) },
    { metal_harbor_path_enemy_motion_resources_motion_tracks_5_fields_7(0, 0) },
    { metal_harbor_path_enemy_motion_resources_motion_tracks_5_fields_8(0, 0) },
    { metal_harbor_path_enemy_motion_resources_motion_tracks_5_fields_9(0, 0) },
    { metal_harbor_path_enemy_motion_resources_motion_tracks_5_fields_10(0, 0) },
};

NJS_MOTION PathEnemyMotion4 = {
#include "assets/stg10D/PathEnemyMotion4.inc"
    PathEnemyMotion4_fields_0(metal_harbor_path_enemy_motion_resources_motion_tracks_5)
};


size_assert(PATH_TABLE, 0x14);

PATH_TABLE metal_harbor_path_enemy_motion_resources_route_points[17] = {
ASSET_metal_harbor_path_enemy_motion_resources_route_points
};

#undef CNK_COMMAND_ALIGN
#include "src/OBJECT/shared/assets/enemy/path/path_enemy_route_tables.inc"

#define PATH_ENEMY_METAL_HARBOR_COLLISION
#define PATH_ENEMY_WITH_STAGE_ACTOR










#include "assets/stg13D/path_enemy_control.inc"

#include <common/path_enemy_texture.h>

void PathEnemyTextureTaskDest(task *tp)
{
    njReleaseTextureList(&PathEnemyTextures0);
    PathEnemyManager0 = NULL;
}

void PathEnemyAltTextureTaskDest(task *tp)
{
    njReleaseTextureList(&PathEnemyTextures1);
    PathEnemyManager1 = NULL;
}

void PathEnemyTextureTaskExec(task *tp)
{
}

#include <include/STAGE/stg07_aquatic_mine/path_enemy_context.h>

extern CCL_INFO shared_path_enemy_collision_shapes_collision_shapes_copy[6];

/** Route-following enemies attack within a placed path segment and can keep fighting after leaving the route. */
/** Decode the route, starting point, and permitted attack segment from the placement. */
void PathEnemyConfigurePath(taskwk *work, EnemyWork *enemy, Custom *custom)
{
    StageEnemyView *path = (StageEnemyView *)enemy;
    path->pathType = (signed char)((work->ang.x & 0xF000) >> 12);
    if ((unsigned)path->pathType >= 12 || path->pathType < 0)
        path->pathType = 0;
    custom->path = PathEnemyPaths[path->pathType];
    work->btimer = (unsigned char)((work->ang.x & 0xFF0) >> 4);
    {
        int point = (work->ang.z & 0xFF00) >> 8;
        if (!path_point_distance(custom->path, point, &path->limits.x))
            path->limits.x = 0.0f;
    }
    {
        int point = work->ang.z & 0xFF;
        if (!path_point_distance(custom->path, point, &path->limits.y))
            path->limits.y = 0.0f;
    }
    if (!path_point_distance(custom->path, (unsigned)fabsf(100.0f * njFraction(work->scl.y)),
                             &path->progress))
        path->progress = 0.0f;
}

void PathEnemyInitialize(Task *task, Work *work)
{
    u8 frame_padding[8]; // stack padding
    Enemy *enemy = EnemyAllocWork(task);
    StageEnemyView *stage = ENEMY_VIEW(enemy);
    Custom *custom;
    struct PathAttackInterval {
        f32 ticks;
    } interval;
    struct SignedPathAttackInterval {
        f32 value;
    } signedAttackInterval;
    work->smode = work->ang.x & 15;
    if (work->smode >= 4 || work->smode < 0)
        work->smode = 0;
    custom = syCalloc(1, sizeof(Custom));
    task->awp = (anywk *)custom;
    PathEnemyConfigurePath(work, enemy, custom);
    switch (work->smode) {
    case 0:
    case 1:
        CCL_Init(task, shared_path_enemy_collision_shapes_collision_shapes_copy, 1, 3);
        break;
    case 2:
    case 3:
        CCL_Init(task, &shared_path_enemy_collision_shapes_collision_shapes_copy[1], 5, 3);
        break;
    }
    stage->originalScale = work->scl;
    stage->speed = 10.0f + fabsf(400.0f * njFraction(work->scl.x));
    stage->initialYaw = work->ang.y & 0xFF00;
    work->ang.z = 0;
    work->ang.x = 0;
    stage->turnStep = 1024;
    signedAttackInterval.value = 100.0f * njFraction(work->scl.z);
    interval.ticks = fabsf(signedAttackInterval.value);
    stage->wait = (s16)interval.ticks;
    EnemySetHomePosition(work, enemy);
    work->mode = 1;
    stage->animationWork.entries = PathEnemyMotions;
    switch (work->smode) {
    case 0:
        stage->animationWork.object = &path_enemy_initialization_object_00;
        stage->animationWork.request = 0;
        stage->physics.shadow_radius = 12.0f;
        stage->physics.shadow_ratio = 1.0f;
        LoadEnemyBulletTextures();
        break;
    case 1:
        stage->animationWork.object = &path_enemy_initialization_object_01;
        stage->animationWork.request = 2;
        stage->physics.shadow_radius = 12.0f;
        stage->physics.shadow_ratio = 1.0f;
        LoadEnemyBombTextures();
        break;
    case 2:
        stage->animationWork.object = &path_enemy_initialization_object_02;
        stage->animationWork.request = 3;
        stage->physics.shadow_radius = 12.0f;
        stage->physics.shadow_ratio = 1.0f;
        LoadEnemyBulletTextures();
        break;
    case 3:
        stage->animationWork.object = &path_enemy_initialization_object_03;
        stage->animationWork.request = 4;
        stage->physics.shadow_radius = 12.0f;
        stage->physics.shadow_ratio = 1.0f;
        LoadEnemyBulletTextures();
        break;
    }
    EnemyUpdateAnimation(&stage->animationWork);
    stage->movementFlags |= 16;
    stage->movementFlags |= 4;
    task->disp = PathEnemyDisplay;
    task->dest = PathEnemyDestroy;
    LoadShrinkingSpriteTextures();
    EnemyLightLoadTexture();
    if (work->smode == 0 || work->smode == 1) {
        if (!PathEnemyManager0) {
            LoadNamedTextureList(PathEnemyTextureFile0, &PathEnemyTextures0);
            PathEnemyManager0 =
                CreateElementalTask(0, 0, PathEnemyTextureTaskExec, PathEnemyManagerName);
            PathEnemyManager0->dest = PathEnemyTextureTaskDest;
        }
    }
    if (work->smode == 2 || work->smode == 3) {
        if (!PathEnemyManager1) {
            LoadNamedTextureList(PathEnemyTextureFile1, &PathEnemyTextures1);
            PathEnemyManager1 =
                CreateElementalTask(0, 0, PathEnemyTextureTaskExec, PathEnemyManagerName);
            PathEnemyManager1->dest = PathEnemyAltTextureTaskDest;
        }
    }
    switch (work->smode) {
    case 0:
        if (PathEnemyManager0 && PathEnemyManager0->awp)
            work->flag |= 0x1000;
        break;
    case 1:
        if (PathEnemyManager0 && PathEnemyManager0->fwp)
            work->flag |= 0x1000;
        break;
    case 2:
        if (PathEnemyManager1 && PathEnemyManager1->awp)
            work->flag |= 0x1000;
        break;
    case 3:
        if (PathEnemyManager1 && PathEnemyManager1->fwp)
            work->flag |= 0x1000;
        break;
    }
}

void PathEnemySetDeathMode(taskwk *work, EnemyWork *enemy)
{
     work -> mode  = 6;
}


void PathEnemyCheckDamage(Task *task, Work *work, Enemy *enemy)
{
    if (EnemyCheckDamage(work, enemy)) {
        int score;
        work-> mode  = 5;
        work-> cwp -> info -> attr  |= 16;
        work-> wtimer  = 0;
        EnemySetHomePosition(work, enemy);
        switch (work-> smode ) {
        case 0:
            CreateEnemyFragmentGroup(work, PathEnemyDamageModels0, &PathEnemyTextures0);
            break;
        case 1:
            CreateEnemyFragmentGroup(work, PathEnemyDamageModels1, &PathEnemyTextures0);
            break;
        case 2:
            CreateEnemyFragmentGroup(work, PathEnemyDamageModels2, &PathEnemyTextures1);
            break;
        case 3:
            CreateEnemyFragmentGroup(work, PathEnemyDamageModels3, &PathEnemyTextures1);
            break;
        }
        score = 500;
        if (player_touch_attacks(task))
            score <<= 1;
        AddEnemyTechniqueScore(score);
        EnemyOnDefeated(work, enemy);
    }
}

const f64 shared_path_enemy_double_constants_2[1] = {10430.38043493439};
/** Follow the placed route and carry forward the last velocity when the enemy reaches its end. */
void PathEnemyFollowPath(Task *task, Work *work, Enemy *enemy)
{
    PathSample sample;
    u8 frame_padding[52]; // stack padding
    int point;
    u32 frame_word; // stack padding
    Vector direction;
    Path *path;
    StageEnemyView *stage = ENEMY_VIEW(enemy);
    float advance;
    if (!PATH_ENEMY_PAUSED) {
        if (work->mode == 2) {
            path = ((Custom *)task->awp)->path;
            switch (work->smode) {
            case 0:
            case 1:
                advance = 2.5f;
                break;
            case 2:
            case 3:
                advance = 5.0f;
                break;
            }
            /* Invalid variants retain the Original uninitialized advance. */
            if ((work->btimer & 1) && stage->progress >= path->totallen - 50.0f) {
                advance = 0.2f * (advance * (path->totallen - stage->progress));
                if (advance < 0.3f)
                    advance = 0.3f;
            }
            stage->progress += advance;
            sample.distance = stage->progress;
            if (!path_segment_at(path, stage->progress, &point) ||
                point >= (unsigned)(path->points - 2) || !path_get_sample(path, &sample)) {
                if (work->btimer & 1) {
                    work->mode = 4;
                    njAddVector(&work->pos, &stage->velocity);
                } else {
                    work->mode = 3;
                    njAddVector(&work->pos, &stage->velocity);
                }
                return;
            }
            if (work->btimer & 0x10)
                sample.position.x = -sample.position.x;
            njPushMatrixEx();
            njUnitMatrix(NULL);
            njTranslateEx(&stage->home);
            njRotateY(NULL, stage->initialYaw);
            njCalcPoint(NULL, &sample.position, &work->pos);
            njPopMatrixEx();
            stage->velocity = work->pos;
            njSubVector(&stage->velocity, &stage->previous);
            direction.x = 0.0f;
            direction.y = 1.0f;
            direction.z = 0.0f;
            njPushMatrixEx();
            njUnitMatrix(NULL);
            njRotateY(NULL, stage->initialYaw);
            njRotateZ(NULL, sample.roll);
            njRotateX(NULL, sample.pitch);
            njCalcVector(NULL, &direction, &direction);
            if (stage->pathType == 4 || work->smode == 1) {
                work->ang.x = 0;
                work->ang.z = 0;
            } else {
                work->ang.x = (Angle)(shared_path_enemy_double_constants_2[0] * asinf(direction.z));
                work->ang.z =
                    -(Angle)(shared_path_enemy_double_constants_2[0] * atan2f(direction.x, direction.y));
            }
            if (work->smode == 1 || work->smode == 2)
                direction = stage->velocity;
            else if (work->smode == 3) {
                direction.x = -stage->velocity.x;
                direction.y = -stage->velocity.y;
                direction.z = -stage->velocity.z;
            } else {
                int player = FindNearestPlayerIndex(&work->pos);
                if (player != -1) {
                    direction = playertwp[player]->pos;
                    njSubVector(&direction, &work->pos);
                } else
                    direction = stage->velocity;
            }
            njUnitMatrix(NULL);
            njRotateZ(NULL, work->ang.z);
            njRotateX(NULL, work->ang.x);
            njInvertMatrix(NULL);
            njCalcVector(NULL, &direction, &direction);
            work->ang.y = -(Angle)(shared_path_enemy_double_constants_2[0] * atan2f(direction.z, direction.x));
            njPopMatrixEx();
            return;
        } else if (work->mode == 3) {
            njAddVector(&work->pos, &stage->velocity);
            return;
        }
    }
}

void PathEnemyDestroy(Task *task)
{
    EnemyReleaseGroup( task );
}


void PathEnemyDeadOut(Task *task)
{
    DeadOut( task );
}

// Transform the local point in place using the enemy's position and Z-X-Y rotation.
void PathEnemyTransformPoint(Work *work, Vector *point)
#define PATH_ENEMY_TRANSFORM_POINT_ANG 0
{
    njPushMatrix(&nj_unit_matrix);
    njTranslateEx(& work -> pos );
    njRotateZ( PATH_ENEMY_TRANSFORM_POINT_ANG ,  work -> ang .z);
    njRotateX( PATH_ENEMY_TRANSFORM_POINT_ANG ,  work -> ang .x);
    njRotateY( PATH_ENEMY_TRANSFORM_POINT_ANG ,  work -> ang .y);
    njCalcPoint( PATH_ENEMY_TRANSFORM_POINT_ANG , point, point);
    njPopMatrixEx();
}
#undef PATH_ENEMY_TRANSFORM_POINT_ANG


void PathEnemyTransformVector(Work *work, Vector *vector)
#define PATH_ENEMY_TRANSFORM_VECTOR_WORK 0
{
    njPushMatrix(&nj_unit_matrix);
    njRotateZ( PATH_ENEMY_TRANSFORM_VECTOR_WORK ,  work -> ang .z);
    njRotateX( PATH_ENEMY_TRANSFORM_VECTOR_WORK ,  work -> ang .x);
    njRotateY( PATH_ENEMY_TRANSFORM_VECTOR_WORK ,  work -> ang .y);
    njCalcVector( PATH_ENEMY_TRANSFORM_VECTOR_WORK ,  vector ,  vector );
    njPopMatrixEx();
}
#undef PATH_ENEMY_TRANSFORM_VECTOR_WORK

/** Aim the shot toward the nearest player's collision center within the weapon's turn limits. */
void PathEnemyAimVector(Work *work, Vector *origin, Vector *vector)
{
    /* Preserve the unchecked nearest-slot and collision links. */
    Vector target = playertwp[FindNearestPlayerIndex(&work->pos)]->cwp->info->center;
    Angle pitch;
    Angle yaw;
    float distance = njDistanceP2P(origin, &target);
    float height = target.y - origin->y;
    if (0.0f != distance) {
        pitch = (Angle)(shared_path_enemy_double_constants_2[0] * asinf(height / distance));
        yaw = (Angle)(shared_path_enemy_double_constants_2[0] *
                      atan2f(origin->z - target.z, target.x - origin->x));
    } else {
        pitch = 0;
        yaw = work->ang.y;
    }
    pitch = AdjustAngle(0, pitch, 6144);
    yaw = AdjustAngle(work->ang.y, yaw, 2048);
    njPushMatrix(&nj_unit_matrix);
    njRotateY(NULL, yaw);
    njRotateZ(NULL, pitch);
    njCalcPoint(NULL, vector, vector);
    njPopMatrixEx();
}

void PathEnemyShoot(Task *task, Work *work, Enemy *enemy)
{
    Vector position;
    Vector velocity;
    if (work->smode == 0) {
        position.x = 7.5f;
        position.y = -9.2f;
        position.z = 0.0f;
    } else if (work->smode == 2) {
        position.x = 15.6f;
        position.y = 11.5f;
        position.z = 0.0f;
    } else if (work->smode == 3) {
        position.x = 15.6f;
        position.y = 11.5f;
        position.z = 0.0f;
    }
    PathEnemyTransformPoint(work, &position);
    if (work->smode == 0) {
        velocity.x = 3.2f;
    } else if (work->smode == 2) {
        velocity.x = 5.5f;
    } else if (work->smode == 3) {
        velocity.x = 5.5f;
    }
    velocity.y = 0.0f;
    velocity.z = 0.0f;
    PathEnemyAimVector(work, &position, &velocity);
    CreateEnemyBullet((struct Task *)task, !(work->btimer & 4), (struct Vec3 *)&velocity,
                      (struct Vec3 *)&position);
}
/** Drop a bomb below the path-following enemy. */
void PathEnemyEmitSecondary(Task *task, Work *work, Enemy *enemy)
{
    Vector position;
    position.x = -1.2f;
    position.y = -8.1f;
    position.z = 0.0f;
    PathEnemyTransformPoint(work, &position);
    EnemyBombCreate(task, 1, 1, &position);
}

void PathEnemyEmitSideEffects(Work *work, Enemy *enemy)
{
    Vector position;
    Vector velocity;
    if (!PATH_ENEMY_PAUSED) {
        if (work->smode == 2) {
            position.x = -18.6f;
            position.y = 13.2f;
            position.z = 13.5f;
        } else if (work->smode == 3) {
            position.x = 16.6f;
            position.y = 13.2f;
            position.z = 13.5f;
        }
        PathEnemyTransformPoint(work, &position);
        if (work->smode == 2) {
            velocity.x = njScalor(&ENEMY_VIEW(enemy)->velocity) - 1.8f;
        } else if (work->smode == 3) {
            velocity.x = 1.8f - njScalor(&ENEMY_VIEW(enemy)->velocity);
        }
        velocity.y = 0.0f;
        velocity.z = 0.0f;
        PathEnemyTransformVector(work, &velocity);
        SpawnShrinkingSprite(0, 0, &position, &velocity);
        if (work->smode == 2) {
            position.x = -18.6f;
            position.y = 13.2f;
            position.z = -13.5f;
        } else if (work->smode == 3) {
            position.x = 16.6f;
            position.y = 13.2f;
            position.z = -13.5f;
        }
        PathEnemyTransformPoint(work, &position);
        SpawnShrinkingSprite(0, 0, &position, &velocity);
    }
}

void PathEnemyEmitTrailEffects(Task *task, Work *work, Enemy *enemy)
{
    Vector position;
    if (work->smode == 0 || work->smode == 1) {
        position.x = -3.0f;
        position.y = 1.9f;
        position.z = 17.8f;
    } else if (work->smode == 2) {
        position.x = -19.8f;
        position.y = 23.1f;
        position.z = 34.0f;
    } else if (work->smode == 3) {
        position.x = -19.8f;
        position.y = 23.1f;
        position.z = 34.0f;
    }
    PathEnemyTransformPoint(work, &position);
    SpawnEnemyLight(task, 0, &position);
    if (work->smode == 0 || work->smode == 1) {
        position.x = -3.0f;
        position.y = 1.9f;
        position.z = -17.8f;
    } else if (work->smode == 2) {
        position.x = -19.8f;
        position.y = 23.1f;
        position.z = -34.0f;
    } else if (work->smode == 3) {
        position.x = -19.8f;
        position.y = 23.1f;
        position.z = -34.0f;
    }
    PathEnemyTransformPoint(work, &position);
    SpawnEnemyLight(task, 0, &position);
    if (work->smode == 2 || work->smode == 3) {
        if (work->smode == 2) {
            position.x = -24.8f;
            position.y = 23.1f;
            position.z = 0.0f;
        } else if (work->smode == 3) {
            position.x = -24.8f;
            position.y = 23.1f;
            position.z = 0.0f;
        }
        PathEnemyTransformPoint(work, &position);
        SpawnEnemyLight(task, 0, &position);
    }
}
/** Fire only within the placement's attack segment, using each enemy type's attack cadence. */
void PathEnemyUpdateOnPath(task *task, taskwk *work, EnemyWork *enemy)
{
    StageEnemyView *path = ENEMY_VIEW(enemy);
    PathEnemyFollowPath(task, work, enemy);
    PathEnemyCheckDamage(task, work, enemy);
    if (work->mode != 5) {
        if (!sa2GameState.timeStopMask)
            work->wtimer++;
        if (work->smode == 2 || work->smode == 3)
            PathEnemyEmitSideEffects(work, enemy);
        if (work->wtimer & 16)
            PathEnemyEmitTrailEffects(task, work, enemy);
        if (path->progress >= path->limits.x && path->progress <= path->limits.y) {
            if (path->attackDelay <= 0) {
                if (work->smode == 0) {
                    if (path->animation != 1)
                        path->nextAnimation = 1;
                    else if (path->frame >= 1.0f && path->frame < 1.2f) {
                        PathEnemyShoot(task, work, enemy);
                        path->attackDelay = path->wait + 6;
                    }
                } else if (work->smode == 1) {
                    PathEnemyEmitSecondary(task, work, enemy);
                    path->attackDelay = path->wait + 30;
                } else if ((unsigned char)(work->smode - 2) <= 1) {
                    PathEnemyShoot(task, work, enemy);
                    path->attackDelay = path->wait + 15;
                }
            } else
                path->attackDelay--;
        }
    }
}

void PathEnemyTurnToPlayer(Work *work, Enemy *enemy)
{
    StageEnemyView *stage = ENEMY_VIEW(enemy);
    Vector direction;
    int player;
    float bob = njCos(stage->bobAngle);
    stage->bobAngle += 1024;
    work->pos.y += 0.2f * bob;
    player = FindNearestPlayerIndex(&work->pos);
    work->ang.x = AdjustAngle(work->ang.x, 0, 256);
    work->ang.z = AdjustAngle(work->ang.z, 0, 256);
    if (player != -1) {
        direction = playertwp[player]->pos;
        njSubVector(&direction, &work->pos);
    } else
        direction = stage->velocity;
    njPushMatrixEx();
    njUnitMatrix(NULL);
    njRotateZ(NULL, work->ang.z);
    njRotateX(NULL, work->ang.x);
    njInvertMatrix(NULL);
    njCalcVector(NULL, &direction, &direction);
    work->ang.y = -(Angle)(shared_path_enemy_double_constants_2[0] * atan2f(direction.z, direction.x));
    njPopMatrixEx();
}
/** Hover and face the player after leaving the route, then attack from the resulting position. */
void PathEnemyUpdateDetached(task *task, taskwk *work, EnemyWork *enemy)
{
    StageEnemyView *path = ENEMY_VIEW(enemy);
    PathEnemyTurnToPlayer(work, enemy);
    PathEnemyCheckDamage(task, work, enemy);
    if (work->mode != 5) {
        if (!sa2GameState.timeStopMask)
            work->wtimer++;
        if (work->smode == 2 || work->smode == 3)
            PathEnemyEmitSideEffects(work, enemy);
        if (work->wtimer & 16)
            PathEnemyEmitTrailEffects(task, work, enemy);
        if (path->attackDelay <= 0) {
            if (work->smode == 0) {
                if (path->animation != 1)
                    path->nextAnimation = 1;
                else if (path->frame >= 1.0f && path->frame < 1.2f) {
                    PathEnemyShoot(task, work, enemy);
                    path->attackDelay = path->wait + 6;
                }
            } else if (work->smode == 1) {
                PathEnemyEmitSecondary(task, work, enemy);
                path->attackDelay = path->wait + 30;
            } else if ((unsigned char)(work->smode - 2) <= 1) {
                PathEnemyShoot(task, work, enemy);
                path->attackDelay = path->wait + 15;
            }
        } else
            path->attackDelay--;
    }
}


#include "samt/core.h"
#include "samt/sonic/c_colli/ccl_info.h"

CCL_INFO shared_path_enemy_collision_shapes_collision_shapes_copy[6] = {
    {0, 1, 7, 33, 0x00008400u, {0.0f, 0.0f, 0.0f}, 6.0f, 6.0f, 0.0f, 0.0f, 0, 0, 0},
    {0, 1, 7, 33, 0x00000400u, {0.0f, 13.0f, 0.0f}, 10.0f, 14.0f, 0.0f, 0.0f, 0, 0, 0},
    {0, 0, 7, 33, 0x00000400u, {-6.0f, 12.0f, 13.0f}, 9.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0},
    {0, 0, 7, 33, 0x00000400u, {-6.0f, 12.0f, -13.0f}, 9.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0},
    {0, 4, 7, 33, 0x00000400u, {-15.0f, 23.0f, 19.0f}, 12.0f, 2.0f, 7.0f, 0.0f, 0, 8192, 0},
    {0, 4, 7, 33, 0x00000400u, {-15.0f, 23.0f, -19.0f}, 12.0f, 2.0f, 7.0f, 0.0f, 0, 57344, 0},
};


#include <common/path_enemy.h>

extern CCL_INFO shared_path_enemy_collision_shapes_collision_shapes_copy[6];
extern NJS_CNK_OBJECT path_enemy_initialization_object_00;
extern NJS_CNK_OBJECT path_enemy_initialization_object_01;
extern NJS_CNK_OBJECT path_enemy_initialization_object_02;
extern NJS_CNK_OBJECT path_enemy_initialization_object_03;
extern void PathEnemyTextureTaskDest(task *);
extern void PathEnemyAltTextureTaskDest(task *);
extern void PathEnemyTextureTaskExec(task *);
extern const f64 shared_path_enemy_double_constants_2[1];
#include <MAIN/chunk_shadow_api.h>
#include <MAIN/clipped_model_api.h>
#include <samt/sonic/njctrl.h>

extern s8 defaultObjectLightIndex;
extern NJS_CNK_OBJECT PathEnemyShadowObject;

void Dead(task *);
int32_t CheckRangeOut(task *);
void ApplyIndexedLight(s32);
void njCommitLegacyDrawState(void);
void njCnkDrawCachedMotion(NJS_CNK_OBJECT *, NJS_MOTION *, f32);
void njCnkDrawCachedMotionLink(NJS_CNK_OBJECT *, const NJS_MOTION_LINK *, f32);
void EnemyDrawShadow(taskwk *, EnemyWork *);
void EnemySavePositionAndReward(taskwk *, EnemyWork *);
void PathEnemyUpdateOnPath(task *, taskwk *, EnemyWork *);
void PathEnemyUpdateDetached(task *, taskwk *, EnemyWork *);
void PathEnemySetDeathMode(taskwk *, EnemyWork *);
void PathEnemyDeadOut(task *);

/* Breakup models, paths, and animations used by the stage path enemy. */
extern NJS_CNK_MODEL PathEnemyDamageModel0;
extern NJS_CNK_MODEL PathEnemyDamageModel1;
extern NJS_CNK_MODEL PathEnemyDamageModel2;
extern NJS_CNK_MODEL PathEnemyDamageModel3;
extern NJS_CNK_MODEL PathEnemyDamageModel4;
extern NJS_CNK_MODEL PathEnemyDamageModel5;
extern NJS_CNK_MODEL PathEnemyDamageModel6;
extern NJS_CNK_MODEL PathEnemyDamageModel7;
extern NJS_CNK_MODEL PathEnemyDamageModel8;
extern NJS_CNK_MODEL PathEnemyDamageModel9;
extern NJS_CNK_MODEL PathEnemyDamageModel10;
extern NJS_CNK_MODEL PathEnemyDamageModel11;
extern NJS_CNK_MODEL PathEnemyDamageModel12;
extern NJS_CNK_MODEL PathEnemyDamageModel13;
extern NJS_CNK_MODEL PathEnemyDamageModel14;
extern NJS_CNK_MODEL PathEnemyDamageModel15;
extern NJS_CNK_MODEL PathEnemyDamageModel16;
extern NJS_CNK_MODEL PathEnemyDamageModel17;
extern NJS_CNK_MODEL PathEnemyDamageModel18;
extern NJS_CNK_MODEL PathEnemyDamageModel19;
extern NJS_CNK_MODEL PathEnemyDamageModel20;
extern NJS_CNK_MODEL PathEnemyDamageModel21;
extern NJS_CNK_MODEL PathEnemyDamageModel22;
extern NJS_CNK_MODEL PathEnemyDamageModel23;
extern NJS_CNK_MODEL PathEnemyDamageModel24;
extern NJS_CNK_MODEL PathEnemyDamageModel25;
extern NJS_CNK_MODEL PathEnemyDamageModel26;
extern NJS_CNK_MODEL PathEnemyDamageModel27;
extern NJS_CNK_MODEL PathEnemyDamageModel28;
extern PATH_TAG PathEnemyRoute0;
extern PATH_TAG PathEnemyRoute1;
extern PATH_TAG PathEnemyRoute2;
extern PATH_TAG PathEnemyRoute3;
extern PATH_TAG PathEnemyRoute4;
extern PATH_TAG PathEnemyRoute5;
extern PATH_TAG PathEnemyRoute6;
extern PATH_TAG PathEnemyRoute7;
extern PATH_TAG PathEnemyRoute8;
extern PATH_TAG PathEnemyRoute9;
extern PATH_TAG PathEnemyRoute10;
extern PATH_TAG PathEnemyRoute11;
extern NJS_MOTION PathEnemyMotion0;
extern NJS_MOTION PathEnemyMotion1;
extern NJS_MOTION PathEnemyMotion2;
extern NJS_MOTION PathEnemyMotion3;
extern NJS_MOTION PathEnemyMotion4;

NJS_CNK_MODEL *PathEnemyDamageModels0[5] = {
#include "assets/stg13D/PathEnemyDamageModels0.inc"
    PathEnemyDamageModels0_fields_0(&PathEnemyDamageModel0, &PathEnemyDamageModel1,
                                    &PathEnemyDamageModel2, &PathEnemyDamageModel3),
};

NJS_CNK_MODEL *PathEnemyDamageModels1[4] = {
#include "assets/stg13D/PathEnemyDamageModels1.inc"
    PathEnemyDamageModels1_fields_0(&PathEnemyDamageModel4, &PathEnemyDamageModel5,
                                    &PathEnemyDamageModel6),
};

NJS_CNK_MODEL *PathEnemyDamageModels2[12] = {
#include "assets/stg13D/PathEnemyDamageModels2.inc"
    PathEnemyDamageModels2_fields_0(
        &PathEnemyDamageModel7, &PathEnemyDamageModel8, &PathEnemyDamageModel9,
        &PathEnemyDamageModel10, &PathEnemyDamageModel11, &PathEnemyDamageModel12,
        &PathEnemyDamageModel13, &PathEnemyDamageModel14, &PathEnemyDamageModel15,
        &PathEnemyDamageModel16, &PathEnemyDamageModel17),
};

NJS_CNK_MODEL *PathEnemyDamageModels3[12] = {
#include "assets/stg13D/PathEnemyDamageModels3.inc"
    PathEnemyDamageModels3_fields_0(
        &PathEnemyDamageModel18, &PathEnemyDamageModel19, &PathEnemyDamageModel20,
        &PathEnemyDamageModel21, &PathEnemyDamageModel22, &PathEnemyDamageModel23,
        &PathEnemyDamageModel24, &PathEnemyDamageModel25, &PathEnemyDamageModel26,
        &PathEnemyDamageModel27, &PathEnemyDamageModel28),
};

PATH_TAG *PathEnemyPaths[12] = {&PathEnemyRoute0, &PathEnemyRoute1,  &PathEnemyRoute2,
                                &PathEnemyRoute3, &PathEnemyRoute4,  &PathEnemyRoute5,
                                &PathEnemyRoute6, &PathEnemyRoute7,  &PathEnemyRoute8,
                                &PathEnemyRoute9, &PathEnemyRoute10, &PathEnemyRoute11};

EnemyMotionEntry PathEnemyMotions[5] = {
#include "assets/stg13D/PathEnemyMotions.inc"
    {PathEnemyMotions_fields_0(&PathEnemyMotion0)}, {PathEnemyMotions_fields_1(&PathEnemyMotion1)},
    {PathEnemyMotions_fields_2(&PathEnemyMotion2)}, {PathEnemyMotions_fields_3(&PathEnemyMotion3)},
    {PathEnemyMotions_fields_4(&PathEnemyMotion4)},
};

char PathEnemyTextureFile0[14] = {ASSET_PathEnemyTextureFile0};

char PathEnemyManagerName[7] = {ASSET_PathEnemyManagerName};

char PathEnemyTextureFile1[15] = {ASSET_PathEnemyTextureFile1};
/** Start the route when either player enters the range around the placement's activation point. */
void PathEnemyCheckProximity(task *tp, taskwk *work, EnemyWork *enemy)
{
    StageEnemyView *stage = ENEMY_VIEW(enemy);
    NJS_POINT3 position = stage->home;
    s32 i;

    njAddVector(&position, &stage->originalScale);
    for (i = 0; i < 2; ++i) {
        if (playertwp[i] && njDistanceP2P(&playertwp[i]->pos, &position) < stage->speed) {
            work->mode = 2;
            Dead(tp);
            PathEnemyFollowPath(tp, work, enemy);
        }
    }
}

void PathEnemyDisplay(task *tp)
{
    taskwk *work = tp->twp;
    EnemyWork *enemy = (EnemyWork *)tp->mwp;
    void *model;
    s32 textureKind;
    s32 modelKind;
    s32 shadowKind;
    s32 motionMode;
    s32 categoryFlags;
    NJS_CNK_OBJECT *object;
    NJS_MOTION *motion;
    f32 frame;
    NJS_MOTION_LINK *link;
    s32 motionIndex;
    EnemyMotionEntry *motions;
    s32 mode;
    s32 status;
    s32 shadow;
    s32 light;

    ApplyIndexedLight(8);
    mode = work->mode;
    if (mode != 1) {
        njPushMatrixEx();
        njTranslateEx(&work->pos);
        njRotateZ(NULL, work->ang.z);
        njRotateX(NULL, work->ang.x);
        njRotateY(NULL, work->ang.y + 0x4000);
        textureKind = work->smode;
        switch (textureKind) {
        case 0:
            njSetTexture(&PathEnemyTextures0);
            break;
        case 1:
            njSetTexture(&PathEnemyTextures0);
            break;
        case 2:
            njSetTexture(&PathEnemyTextures1);
            break;
        case 3:
            njSetTexture(&PathEnemyTextures1);
            break;
        }
        status = work->flag;
        if (status & 0x1000) {
            njCommitLegacyDrawState();
            /* The initializer sets the model flag only for these four variants. */
            modelKind = work->smode;
            switch (modelKind) {
            case 0: {
                task *manager = PathEnemyManager0;
                model = manager->awp;
                break;
            }
            case 1: {
                task *manager = PathEnemyManager0;
                model = manager->fwp;
                break;
            }
            case 2: {
                task *manager = PathEnemyManager1;
                model = manager->awp;
                break;
            }
            case 3: {
                task *manager = PathEnemyManager1;
                model = manager->fwp;
                break;
            }
            }
            ds_DrawModelClip(model);
        } else {
            motionMode = ENEMY_VIEW(enemy)->animationWork.mode;
            if (motionMode != 2) {
                object = ENEMY_VIEW(enemy)->animationWork.object;
                motions = ENEMY_VIEW(enemy)->animationWork.entries;
                motionIndex = ENEMY_VIEW(enemy)->animationWork.motion;
                motion = motions[motionIndex].motion;
                frame = ENEMY_VIEW(enemy)->animationWork.frame;
                njCnkDrawCachedMotion(object, motion, frame);
            } else {
                object = ENEMY_VIEW(enemy)->animationWork.object;
                link = &ENEMY_VIEW(enemy)->animationWork.blended;
                frame = ENEMY_VIEW(enemy)->animationWork.frame;
                njCnkDrawCachedMotionLink(object, link, frame);
            }
        }
        njPopMatrixEx();

        categoryFlags = work->btimer;
        shadow = categoryFlags & 2;
        if (shadow) {
            shadowKind = work->smode;
            switch (shadowKind) {
            case 0:
            case 1:
                EnemyDrawShadow(work, enemy);
                break;
            case 2:
            case 3:
                OnControl3D(0x2400);
                njPushMatrixEx();
                njTranslateEx(&work->pos);
                njRotateY(NULL, work->ang.y + 0x4000);
                njCnkDrawModifierObject(&PathEnemyShadowObject);
                njPopMatrixEx();
                OffControl3D(0x2400);
                break;
            }
        }
    }
    light = defaultObjectLightIndex;
    ApplyIndexedLight(light);
}
/** Dispatch approach, route flight, detached attack, and defeat while managing collision and animation. */
void PathEnemyUpdate(task *tp)
{
    taskwk *work = tp->twp;
    EnemyWork *enemy = (EnemyWork *)tp->mwp;
    s32 mode = work->mode;
    s32 action;
    s32 paused;

    if (mode != 0 && mode != 2 && CheckRangeOut(tp))
        return;
    action = work->mode;
    switch (action) {
    case 0:
        PathEnemyInitialize(tp, work);
        return;
    case 2:
        PathEnemyUpdateOnPath(tp, work, enemy);
        break;
    case 3:
        PathEnemyUpdateOnPath(tp, work, enemy);
        break;
    case 4:
        PathEnemyUpdateDetached(tp, work, enemy);
        break;
    case 5:
        PathEnemySetDeathMode(work, enemy);
        /* fall through */
    case 6:
        PathEnemyDeadOut(tp);
        return;
    case 1:
        PathEnemyCheckProximity(tp, work, enemy);
        return;
    }
    paused = PATH_ENEMY_PAUSED;
    if (!paused) {
        EnemySavePositionAndReward(work, enemy);
        EnemyUpdateAnimation(&ENEMY_VIEW(enemy)->animationWork);
    }
    if (work->mode != 5)
        CCL_Entry(tp);
}


#include <common/path_enemy_texture.h>

task *PathEnemyManager1;
task *PathEnemyManager0;

#include "assets/stg10D/phasing_enemy_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;
size_assert(CnkNormalStream16, 396);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[42];
    Uint32 end;
} CnkNormalStream42;
size_assert(CnkNormalStream42, 1020);

char metal_harbor_gun_logo001_label_2[12] __attribute__((aligned(4))) = "gun_logo001";

char metal_harbor_gun_num01_label_2[10] __attribute__((aligned(4))) = "gun_num01";

char metal_harbor_goldk_01_label[9] __attribute__((aligned(4))) = "goldk_01";

NJS_TEXNAME metal_harbor_phasing_enemy_models_texture_names[3] = {
#include "assets/stg10D/metal_harbor_phasing_enemy_models_texture_names.inc"
    { metal_harbor_phasing_enemy_models_texture_names_fields_0(metal_harbor_gun_logo001_label_2) },
    { metal_harbor_phasing_enemy_models_texture_names_fields_1(metal_harbor_gun_num01_label_2) },
    { metal_harbor_phasing_enemy_models_texture_names_fields_2(metal_harbor_goldk_01_label) },
};

NJS_TEXLIST AnimatedEnemyTextures = {
#include "assets/stg10D/AnimatedEnemyTextures.inc"
    AnimatedEnemyTextures_fields_0(metal_harbor_phasing_enemy_models_texture_names)
};

Sint16 animated_enemy_signed_halfword_01[412] = {
ASSET_animated_enemy_signed_halfword_01
};

CnkNormalStream42 metal_harbor_phasing_enemy_models_chunk_object_1_model_vertices = {
ASSET_metal_harbor_phasing_enemy_models_chunk_object_1_model_vertices
};

NJS_CNK_MODEL metal_harbor_phasing_enemy_models_chunk_object_1_model = {
#include "assets/stg10D/metal_harbor_phasing_enemy_models_chunk_object_1_model.inc"
    metal_harbor_phasing_enemy_models_chunk_object_1_model_fields_0((Sint32*)&metal_harbor_phasing_enemy_models_chunk_object_1_model_vertices, animated_enemy_signed_halfword_01)
};

NJS_CNK_OBJECT metal_harbor_phasing_enemy_models_chunk_object_1 = {
#include "assets/stg10D/metal_harbor_phasing_enemy_models_chunk_object_1.inc"
    metal_harbor_phasing_enemy_models_chunk_object_1_fields_0(&metal_harbor_phasing_enemy_models_chunk_object_1_model, NULL, NULL)
};

Sint16 animated_enemy_signed_halfword_02[184] = {
ASSET_animated_enemy_signed_halfword_02
};

CnkNormalStream16 metal_harbor_phasing_enemy_models_chunk_object_2_model_vertices = {
ASSET_metal_harbor_phasing_enemy_models_chunk_object_2_model_vertices
};

NJS_CNK_MODEL metal_harbor_phasing_enemy_models_chunk_object_2_model = {
#include "assets/stg10D/metal_harbor_phasing_enemy_models_chunk_object_2_model.inc"
    metal_harbor_phasing_enemy_models_chunk_object_2_model_fields_0((Sint32*)&metal_harbor_phasing_enemy_models_chunk_object_2_model_vertices, animated_enemy_signed_halfword_02)
};

NJS_CNK_OBJECT metal_harbor_phasing_enemy_models_chunk_object_2 = {
#include "assets/stg10D/metal_harbor_phasing_enemy_models_chunk_object_2.inc"
    metal_harbor_phasing_enemy_models_chunk_object_2_fields_0(&metal_harbor_phasing_enemy_models_chunk_object_2_model, NULL, &metal_harbor_phasing_enemy_models_chunk_object_1)
};

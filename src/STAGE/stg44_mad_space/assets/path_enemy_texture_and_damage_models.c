#include "assets/stg44D/path_enemy_texture_and_damage_models.inc"

#include "OBJECT/chunk_geometry.h"

#include "samt/ninja/njmotion.h"

#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)

typedef struct CnkNormalStream35 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[35];
    Uint32 end;
} CnkNormalStream35;
size_assert(CnkNormalStream35, 852);
typedef struct CnkNormalStream54 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[54];
    Uint32 end;
} CnkNormalStream54;
size_assert(CnkNormalStream54, 1308);

extern NJS_CNK_MODEL PathEnemyDamageModel4;
extern NJS_CNK_MODEL PathEnemyDamageModel5;
extern Sint16 mad_space_path_enemy_damage_model4_polygon_commands[358];
extern CnkNormalStream35 mad_space_path_enemy_texture_and_damage_models_vertices_01;
extern NJS_CNK_OBJECT mad_space_path_enemy_texture_and_damage_models_object;
extern Sint16 mad_space_path_enemy_damage_model5_polygon_commands[632];
extern CnkNormalStream54 mad_space_path_enemy_texture_and_damage_models_vertices_02;

char TimedBurstTextureArchive[9] __attribute__((aligned(4))) = "E_EXPTEX";
char TimedBurstTextureTaskName[7] __attribute__((aligned(4))) = "ManTex";
char mad_space_path_enemy_texture_and_damage_models_enemy_01_name[9] __attribute__((aligned(8))) = "enemy_01";
char mad_space_path_enemy_texture_and_damage_models_gun01_name[6] __attribute__((aligned(4))) = "gun01";
char mad_space_path_enemy_texture_and_damage_models_gun_logo001_name[12] __attribute__((aligned(4))) = "gun_logo001";
char TextureNameGunNum01[10] __attribute__((aligned(4))) = "gun_num01";

NJS_TEXNAME mad_space_path_enemy_texture_and_damage_models_texture_names_01[4] = {
    { mad_space_path_enemy_texture_and_damage_models_enemy_01_name, NJD_TEXATTR_TYPE_FILE, 0 },
    { mad_space_path_enemy_texture_and_damage_models_gun01_name, NJD_TEXATTR_TYPE_FILE, 0 },
    { mad_space_path_enemy_texture_and_damage_models_gun_logo001_name, NJD_TEXATTR_TYPE_FILE, 0 },
    { TextureNameGunNum01, NJD_TEXATTR_TYPE_FILE, 0 },
};

NJS_TEXLIST PathEnemyTextures0 = {
#include "assets/stg44D/PathEnemyTextures0.inc"
    PathEnemyTextures0_fields_0(mad_space_path_enemy_texture_and_damage_models_texture_names_01)
};

char TextureNameEnemy2[7] __attribute__((aligned(4))) = "enemy2";
char mad_space_path_enemy_texture_and_damage_models_gun_num04_name[10] __attribute__((aligned(4))) = "gun_num04";

NJS_TEXNAME mad_space_path_enemy_texture_and_damage_models_texture_names_02[5] = {
    { TextureNameEnemy2, NJD_TEXATTR_TYPE_FILE, 0 },
    { mad_space_path_enemy_texture_and_damage_models_enemy_01_name, NJD_TEXATTR_TYPE_FILE, 0 },
    { mad_space_path_enemy_texture_and_damage_models_gun01_name, NJD_TEXATTR_TYPE_FILE, 0 },
    { mad_space_path_enemy_texture_and_damage_models_gun_logo001_name, NJD_TEXATTR_TYPE_FILE, 0 },
    { mad_space_path_enemy_texture_and_damage_models_gun_num04_name, NJD_TEXATTR_TYPE_FILE, 0 },
};

NJS_TEXLIST PathEnemyTextures1 = {
#include "assets/stg44D/PathEnemyTextures1.inc"
    PathEnemyTextures1_fields_0(mad_space_path_enemy_texture_and_damage_models_texture_names_02)
};

Sint16 mad_space_path_enemy_damage_model4_polygon_commands[358] = {
ASSET_lbl_44_data_ACD6C
};

CnkNormalStream35 mad_space_path_enemy_texture_and_damage_models_vertices_01 = {
ASSET_mad_space_path_enemy_texture_and_damage_models_vertices_01
};

NJS_CNK_MODEL PathEnemyDamageModel4 = {
#include "assets/stg44D/PathEnemyDamageModel4.inc"
    PathEnemyDamageModel4_fields_0((Sint32*)&mad_space_path_enemy_texture_and_damage_models_vertices_01, mad_space_path_enemy_damage_model4_polygon_commands)
};

NJS_CNK_OBJECT mad_space_path_enemy_texture_and_damage_models_object = {
#include "assets/stg44D/mad_space_path_enemy_texture_and_damage_models_object.inc"
    mad_space_path_enemy_texture_and_damage_models_object_fields_0(&PathEnemyDamageModel4, NULL, NULL)
};

Sint16 mad_space_path_enemy_damage_model5_polygon_commands[632] = {
ASSET_lbl_44_data_AD3DC
};

CnkNormalStream54 mad_space_path_enemy_texture_and_damage_models_vertices_02 = {
ASSET_mad_space_path_enemy_texture_and_damage_models_vertices_02
};

NJS_CNK_MODEL PathEnemyDamageModel5 = {
#include "assets/stg44D/PathEnemyDamageModel5.inc"
    PathEnemyDamageModel5_fields_0((Sint32*)&mad_space_path_enemy_texture_and_damage_models_vertices_02, mad_space_path_enemy_damage_model5_polygon_commands)
};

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
    Uint16 countPadding;
    OBJ_ITEMENTRY *entries;
} StageItemTableGC;
typedef char CheckSize_StageItemTableGC[(sizeof(StageItemTableGC) == 8) ? 1 : -1];
typedef struct {
    Uint32 flags;
    void *entries;
} StagePlayerRegion;
typedef char CheckSize_StagePlayerRegion[(sizeof(StagePlayerRegion) == 8) ? 1 : -1];
typedef struct {Sint32 axis[3];} StageAxisMap;
typedef char CheckSize_StageAxisMap[(sizeof(StageAxisMap) == 12) ? 1 : -1];
typedef struct {
    Uint32 bindingWord;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *drawModel;
} SpringAssetBinding;
typedef char CheckSize_SpringAssetBinding[(sizeof(SpringAssetBinding) == 16) ? 1 : -1];
typedef struct {
    Uint32 flags;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *clip;
} ClipTextureBinding;
typedef char CheckSize_ClipTextureBinding[(sizeof(ClipTextureBinding) == 16) ? 1 : -1];
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#include "OBJECT/chunk_geometry.h"
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24) == 24) ? 1 : -1];
typedef struct {
    Uint32 packed;
    NJS_POINT3 **slot;
} CONTROL_SLOT;
typedef char CheckSize_CONTROL_SLOT[(sizeof(CONTROL_SLOT) == 8) ? 1 : -1];
typedef struct {
    NJS_TEXLIST *list;
    Uint32 reserved;
} TextureListReference;
typedef char CheckSize_TextureListReference[(sizeof(TextureListReference) == 8) ? 1 : -1];
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern NJS_CNK_OBJECT mad_space_path_enemy_texture_and_damage_models_object;
extern NJS_CNK_MODEL PathEnemyDamageModel5;
extern NJS_CNK_OBJECT mad_space_scene_object_280;

NJS_CNK_OBJECT mad_space_scene_object_280 = {
#include "assets/stg44D/mad_space_scene_object_280.inc"
    mad_space_scene_object_280_fields_0(&PathEnemyDamageModel5, NULL, &mad_space_path_enemy_texture_and_damage_models_object)
};

#include "assets/stg44D/path_enemy_damage_mod.inc"

#include "OBJECT/chunk_geometry.h"

#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)

typedef struct CnkNormalStream25 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[25];
    Uint32 end;
} CnkNormalStream25;
size_assert(CnkNormalStream25, 612);

typedef struct CnkNormalStream42 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[42];
    Uint32 end;
} CnkNormalStream42;
size_assert(CnkNormalStream42, 1020);

typedef struct CnkNormalStream51 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[51];
    Uint32 end;
} CnkNormalStream51;
size_assert(CnkNormalStream51, 1236);

typedef struct CnkNormalStream55 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[55];
    Uint32 end;
} CnkNormalStream55;
size_assert(CnkNormalStream55, 1332);

extern NJS_CNK_OBJECT mad_space_scene_object_280;

Sint16 mad_space_path_enemy_damage_model6_polygon_commands[360] = {
ASSET_lbl_44_data_ADE38
};

CnkNormalStream42 mad_space_path_enemy_damage_models_vertices_01 = {
ASSET_mad_space_path_enemy_damage_models_vertices_01
};

NJS_CNK_MODEL PathEnemyDamageModel6 = {
#include "assets/stg44D/PathEnemyDamageModel6.inc"
    PathEnemyDamageModel6_fields_0((Sint32*)&mad_space_path_enemy_damage_models_vertices_01, mad_space_path_enemy_damage_model6_polygon_commands)
};

NJS_CNK_OBJECT mad_space_path_enemy_damage_models_object_01 = {
#include "assets/stg44D/mad_space_path_enemy_damage_models_object_01.inc"
    mad_space_path_enemy_damage_models_object_01_fields_0(&PathEnemyDamageModel6, NULL, &mad_space_scene_object_280)
};

NJS_CNK_OBJECT mad_space_path_enemy_damage_models_object_02 = {
#include "assets/stg44D/mad_space_path_enemy_damage_models_object_02.inc"
    mad_space_path_enemy_damage_models_object_02_fields_0(NULL, &mad_space_path_enemy_damage_models_object_01, NULL)
};

Sint16 mad_space_path_enemy_damage_model0_polygon_commands[642] = {
ASSET_lbl_44_data_AE58C
};

CnkNormalStream55 mad_space_path_enemy_damage_models_vertices_02 = {
ASSET_mad_space_path_enemy_damage_models_vertices_02
};

NJS_CNK_MODEL PathEnemyDamageModel0 = {
#include "assets/stg44D/PathEnemyDamageModel0.inc"
    PathEnemyDamageModel0_fields_0((Sint32*)&mad_space_path_enemy_damage_models_vertices_02, mad_space_path_enemy_damage_model0_polygon_commands)
};

NJS_CNK_OBJECT mad_space_path_enemy_damage_models_object_03 = {
#include "assets/stg44D/mad_space_path_enemy_damage_models_object_03.inc"
    mad_space_path_enemy_damage_models_object_03_fields_0(&PathEnemyDamageModel0, NULL, NULL)
};

Sint16 mad_space_path_enemy_damage_model1_polygon_commands[218] = {
ASSET_lbl_44_data_AF014
};

CnkNormalStream25 mad_space_path_enemy_damage_models_vertices_03 = {
ASSET_mad_space_path_enemy_damage_models_vertices_03
};

NJS_CNK_MODEL PathEnemyDamageModel1 = {
#include "assets/stg44D/PathEnemyDamageModel1.inc"
    PathEnemyDamageModel1_fields_0((Sint32*)&mad_space_path_enemy_damage_models_vertices_03, mad_space_path_enemy_damage_model1_polygon_commands)
};

NJS_CNK_OBJECT mad_space_path_enemy_damage_models_object_04 = {
#include "assets/stg44D/mad_space_path_enemy_damage_models_object_04.inc"
    mad_space_path_enemy_damage_models_object_04_fields_0(&PathEnemyDamageModel1, NULL, &mad_space_path_enemy_damage_models_object_03)
};

Sint16 mad_space_path_enemy_damage_model2_polygon_commands[466] = {
ASSET_lbl_44_data_AF47C
};

CnkNormalStream51 mad_space_path_enemy_damage_models_vertices_04 = {
ASSET_mad_space_path_enemy_damage_models_vertices_04
};

NJS_CNK_MODEL PathEnemyDamageModel2 = {
#include "assets/stg44D/PathEnemyDamageModel2.inc"
    PathEnemyDamageModel2_fields_0((Sint32*)&mad_space_path_enemy_damage_models_vertices_04, mad_space_path_enemy_damage_model2_polygon_commands)
};

#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)
#define CNK_COMMAND_ALIGN 0

typedef struct {
    Uint32 command;
    Uint32 count_and_index;
    CnkNormalVertex vertices[42];
    Uint32 end;
} CnkVertexNormal42;
size_assert(CnkVertexNormal42, 1020);

NJS_CNK_OBJECT mad_space_path_enemy_damage_models_object_05 = {
#include "assets/stg44D/mad_space_path_enemy_damage_models_object_05.inc"
    mad_space_path_enemy_damage_models_object_05_fields_0(&PathEnemyDamageModel2, NULL, &mad_space_path_enemy_damage_models_object_04)
};

Sint16 mad_space_path_enemy_damage_model3_polygon_commands[360] = {
ASSET_lbl_44_data_AFD44
};

CnkVertexNormal42 mad_space_path_enemy_damage_models_cnk_vertex_normal42 = {
ASSET_mad_space_path_enemy_damage_models_cnk_vertex_normal42
};

NJS_CNK_MODEL PathEnemyDamageModel3 = {
#include "assets/stg44D/PathEnemyDamageModel3.inc"
    PathEnemyDamageModel3_fields_0((Sint32*)&mad_space_path_enemy_damage_models_cnk_vertex_normal42, mad_space_path_enemy_damage_model3_polygon_commands)
};

NJS_CNK_OBJECT mad_space_path_enemy_damage_models_object_06 = {
#include "assets/stg44D/mad_space_path_enemy_damage_models_object_06.inc"
    mad_space_path_enemy_damage_models_object_06_fields_0(&PathEnemyDamageModel3, 0, &mad_space_path_enemy_damage_models_object_05)
};

#include "samt/core.h"

#ifndef __cdecl
#define __cdecl
#endif

#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

extern NJS_CNK_OBJECT mad_space_path_enemy_damage_models_object_06;

NJS_CNK_OBJECT mad_space_enemy_chunk_object_object = {
#include "assets/stg44D/mad_space_enemy_chunk_object_object.inc"
    mad_space_enemy_chunk_object_object_fields_0(NULL, &mad_space_path_enemy_damage_models_object_06, NULL)
};



/* Complete chunk-model hierarchy selected by enemy variant 2. */
#include <samt/core.h>
#include <samt/ninja/njchunk.h>

Sint16 stg44_path_enemy_models_signed_halfwords_01[102] = {
#include "assets/stg44D/enemy_variant_2_model/model_0_strips.inc"
};

Sint32 stg44_path_enemy_models_signed_words_01[75] = {
#include "assets/stg44D/enemy_variant_2_model/model_0_vertices.inc"
};

NJS_CNK_MODEL PathEnemyDamageModel7 = {
#include "assets/stg44D/PathEnemyDamageModel7.inc"
    PathEnemyDamageModel7_fields_0(stg44_path_enemy_models_signed_words_01, stg44_path_enemy_models_signed_halfwords_01)
};

NJS_CNK_OBJECT mad_space_path_enemy_models_object_01 = {
#include "assets/stg44D/mad_space_path_enemy_models_object_01.inc"
    mad_space_path_enemy_models_object_01_fields_0(&PathEnemyDamageModel7, NULL, NULL)
};

Sint16 stg44_path_enemy_models_signed_halfwords_02[158] = {
#include "assets/stg44D/enemy_variant_2_model/model_1_strips.inc"
};

Sint32 stg44_path_enemy_models_signed_words_02[117] = {
#include "assets/stg44D/enemy_variant_2_model/model_1_vertices.inc"
};

NJS_CNK_MODEL PathEnemyDamageModel8 = {
#include "assets/stg44D/PathEnemyDamageModel8.inc"
    PathEnemyDamageModel8_fields_0(stg44_path_enemy_models_signed_words_02, stg44_path_enemy_models_signed_halfwords_02)
};

NJS_CNK_OBJECT mad_space_path_enemy_models_object_02 = {
#include "assets/stg44D/mad_space_path_enemy_models_object_02.inc"
    mad_space_path_enemy_models_object_02_fields_0(&PathEnemyDamageModel8, NULL, &mad_space_path_enemy_models_object_01)
};

Sint16 stg44_path_enemy_models_signed_halfwords_03[164] = {
#include "assets/stg44D/enemy_variant_2_model/model_2_strips.inc"
};

Sint32 stg44_path_enemy_models_signed_words_03[117] = {
#include "assets/stg44D/enemy_variant_2_model/model_2_vertices.inc"
};

NJS_CNK_MODEL PathEnemyDamageModel9 = {
#include "assets/stg44D/PathEnemyDamageModel9.inc"
    PathEnemyDamageModel9_fields_0(stg44_path_enemy_models_signed_words_03, stg44_path_enemy_models_signed_halfwords_03)
};

NJS_CNK_OBJECT mad_space_path_enemy_models_object_03 = {
#include "assets/stg44D/mad_space_path_enemy_models_object_03.inc"
    mad_space_path_enemy_models_object_03_fields_0(&PathEnemyDamageModel9, &mad_space_path_enemy_models_object_02)
};

Sint16 stg44_path_enemy_models_signed_halfwords_04[102] = {
#include "assets/stg44D/enemy_variant_2_model/model_3_strips.inc"
};

Sint32 stg44_path_enemy_models_signed_words_04[75] = {
#include "assets/stg44D/enemy_variant_2_model/model_3_vertices.inc"
};

NJS_CNK_MODEL PathEnemyDamageModel10 = {
#include "assets/stg44D/PathEnemyDamageModel10.inc"
    PathEnemyDamageModel10_fields_0(stg44_path_enemy_models_signed_words_04, stg44_path_enemy_models_signed_halfwords_04)
};

NJS_CNK_OBJECT mad_space_path_enemy_models_object_04 = {
#include "assets/stg44D/mad_space_path_enemy_models_object_04.inc"
    mad_space_path_enemy_models_object_04_fields_0(&PathEnemyDamageModel10, &mad_space_path_enemy_models_object_03)
};

Sint16 stg44_path_enemy_models_signed_halfwords_05[354] = {
#include "assets/stg44D/enemy_variant_2_model/model_4_strips.inc"
};

Sint32 stg44_path_enemy_models_signed_words_05[267] = {
#include "assets/stg44D/enemy_variant_2_model/model_4_vertices.inc"
};

NJS_CNK_MODEL PathEnemyDamageModel11 = {
#include "assets/stg44D/PathEnemyDamageModel11.inc"
    PathEnemyDamageModel11_fields_0(stg44_path_enemy_models_signed_words_05, stg44_path_enemy_models_signed_halfwords_05)
};

NJS_CNK_OBJECT mad_space_path_enemy_models_object_05 = {
#include "assets/stg44D/mad_space_path_enemy_models_object_05.inc"
    mad_space_path_enemy_models_object_05_fields_0(&PathEnemyDamageModel11)
};

Sint16 stg44_path_enemy_models_signed_halfwords_06[58] = {
#include "assets/stg44D/enemy_variant_2_model/model_5_strips.inc"
};

Sint32 stg44_path_enemy_models_signed_words_06[39] = {
#include "assets/stg44D/enemy_variant_2_model/model_5_vertices.inc"
};

NJS_CNK_MODEL PathEnemyDamageModel12 = {
#include "assets/stg44D/PathEnemyDamageModel12.inc"
    PathEnemyDamageModel12_fields_0(stg44_path_enemy_models_signed_words_06, stg44_path_enemy_models_signed_halfwords_06)
};

NJS_CNK_OBJECT mad_space_path_enemy_models_object_06 = {
#include "assets/stg44D/mad_space_path_enemy_models_object_06.inc"
    mad_space_path_enemy_models_object_06_fields_0(&PathEnemyDamageModel12, &mad_space_path_enemy_models_object_05)
};

Sint16 stg44_path_enemy_models_signed_halfwords_07[58] = {
#include "assets/stg44D/enemy_variant_2_model/model_6_strips.inc"
};

Sint32 stg44_path_enemy_models_signed_words_07[39] = {
#include "assets/stg44D/enemy_variant_2_model/model_6_vertices.inc"
};

NJS_CNK_MODEL PathEnemyDamageModel13 = {
#include "assets/stg44D/PathEnemyDamageModel13.inc"
    PathEnemyDamageModel13_fields_0(stg44_path_enemy_models_signed_words_07, stg44_path_enemy_models_signed_halfwords_07)
};

NJS_CNK_OBJECT mad_space_path_enemy_models_object_07 = {
#include "assets/stg44D/mad_space_path_enemy_models_object_07.inc"
    mad_space_path_enemy_models_object_07_fields_0(&PathEnemyDamageModel13, &mad_space_path_enemy_models_object_06)
};

Sint16 stg44_path_enemy_models_signed_halfwords_08[354] = {
#include "assets/stg44D/enemy_variant_2_model/model_7_strips.inc"
};

Sint32 stg44_path_enemy_models_signed_words_08[267] = {
#include "assets/stg44D/enemy_variant_2_model/model_7_vertices.inc"
};

NJS_CNK_MODEL PathEnemyDamageModel14 = {
#include "assets/stg44D/PathEnemyDamageModel14.inc"
    PathEnemyDamageModel14_fields_0(stg44_path_enemy_models_signed_words_08, stg44_path_enemy_models_signed_halfwords_08)
};

NJS_CNK_OBJECT mad_space_path_enemy_models_object_08 = {
#include "assets/stg44D/mad_space_path_enemy_models_object_08.inc"
    mad_space_path_enemy_models_object_08_fields_0(&PathEnemyDamageModel14, &mad_space_path_enemy_models_object_07)
};

Sint16 stg44_path_enemy_models_signed_halfwords_09[66] = {
#include "assets/stg44D/enemy_variant_2_model/model_8_strips.inc"
};

Sint32 stg44_path_enemy_models_signed_words_09[75] = {
#include "assets/stg44D/enemy_variant_2_model/model_8_vertices.inc"
};

NJS_CNK_MODEL PathEnemyDamageModel15 = {
#include "assets/stg44D/PathEnemyDamageModel15.inc"
    PathEnemyDamageModel15_fields_0(stg44_path_enemy_models_signed_words_09, stg44_path_enemy_models_signed_halfwords_09)
};

NJS_CNK_OBJECT mad_space_path_enemy_models_object_09 = {
#include "assets/stg44D/mad_space_path_enemy_models_object_09.inc"
    mad_space_path_enemy_models_object_09_fields_0(&PathEnemyDamageModel15, &mad_space_path_enemy_models_object_08)
};

Sint16 stg44_path_enemy_models_signed_halfwords_10[208] = {
#include "assets/stg44D/enemy_variant_2_model/model_9_strips.inc"
};

Sint32 stg44_path_enemy_models_signed_words_10[123] = {
#include "assets/stg44D/enemy_variant_2_model/model_9_vertices.inc"
};

NJS_CNK_MODEL PathEnemyDamageModel16 = {
#include "assets/stg44D/PathEnemyDamageModel16.inc"
    PathEnemyDamageModel16_fields_0(stg44_path_enemy_models_signed_words_10, stg44_path_enemy_models_signed_halfwords_10)
};

NJS_CNK_OBJECT mad_space_path_enemy_models_object_10 = {
#include "assets/stg44D/mad_space_path_enemy_models_object_10.inc"
    mad_space_path_enemy_models_object_10_fields_0(&PathEnemyDamageModel16, &mad_space_path_enemy_models_object_09, &mad_space_path_enemy_models_object_04)
};

Sint16 PathEnemyVariant2RootPolygonStream[446] = {
#include "assets/stg44D/enemy_variant_2_model/model_10_strips.inc"
};

Sint32 PathEnemyVariant2RootVertexStream[261] = {
#include "assets/stg44D/enemy_variant_2_model/model_10_vertices.inc"
};

NJS_CNK_MODEL PathEnemyDamageModel17 = {
#include "assets/stg44D/PathEnemyDamageModel17.inc"
    PathEnemyDamageModel17_fields_0(PathEnemyVariant2RootVertexStream, PathEnemyVariant2RootPolygonStream)
};

NJS_CNK_OBJECT mad_space_path_enemy_models_object_11 = {
#include "assets/stg44D/mad_space_path_enemy_models_object_11.inc"
    mad_space_path_enemy_models_object_11_fields_0(&PathEnemyDamageModel17, &mad_space_path_enemy_models_object_10)
};

/* Complete chunk-model hierarchy selected by enemy variant 3. */
#include <samt/core.h>
#include <samt/ninja/njchunk.h>

Sint16 stg44_path_enemy_models_signed_halfwords_11[102] = {
#include "assets/stg44D/enemy_variant_3_model/model_0_strips.inc"
};

Sint32 stg44_path_enemy_models_signed_words_11[75] = {
#include "assets/stg44D/enemy_variant_3_model/model_0_vertices.inc"
};

NJS_CNK_MODEL PathEnemyDamageModel18 = {
#include "assets/stg44D/PathEnemyDamageModel18.inc"
    PathEnemyDamageModel18_fields_0(stg44_path_enemy_models_signed_words_11, stg44_path_enemy_models_signed_halfwords_11)
};

NJS_CNK_OBJECT mad_space_path_enemy_models_object_12 = {
#include "assets/stg44D/mad_space_path_enemy_models_object_12.inc"
    mad_space_path_enemy_models_object_12_fields_0(&PathEnemyDamageModel18, NULL, NULL)
};

Sint16 stg44_path_enemy_models_signed_halfwords_12[158] = {
#include "assets/stg44D/enemy_variant_3_model/model_1_strips.inc"
};

Sint32 stg44_path_enemy_models_signed_words_12[117] = {
#include "assets/stg44D/enemy_variant_3_model/model_1_vertices.inc"
};

NJS_CNK_MODEL PathEnemyDamageModel19 = {
#include "assets/stg44D/PathEnemyDamageModel19.inc"
    PathEnemyDamageModel19_fields_0(stg44_path_enemy_models_signed_words_12, stg44_path_enemy_models_signed_halfwords_12)
};

NJS_CNK_OBJECT mad_space_path_enemy_models_object_13 = {
#include "assets/stg44D/mad_space_path_enemy_models_object_13.inc"
    mad_space_path_enemy_models_object_13_fields_0(&PathEnemyDamageModel19, NULL, &mad_space_path_enemy_models_object_12)
};

Sint16 stg44_path_enemy_models_signed_halfwords_13[164] = {
#include "assets/stg44D/enemy_variant_3_model/model_2_strips.inc"
};

Sint32 stg44_path_enemy_models_signed_words_13[117] = {
#include "assets/stg44D/enemy_variant_3_model/model_2_vertices.inc"
};

NJS_CNK_MODEL PathEnemyDamageModel20 = {
#include "assets/stg44D/PathEnemyDamageModel20.inc"
    PathEnemyDamageModel20_fields_0(stg44_path_enemy_models_signed_words_13, stg44_path_enemy_models_signed_halfwords_13)
};

NJS_CNK_OBJECT mad_space_path_enemy_models_object_14 = {
#include "assets/stg44D/mad_space_path_enemy_models_object_14.inc"
    mad_space_path_enemy_models_object_14_fields_0(&PathEnemyDamageModel20, &mad_space_path_enemy_models_object_13)
};

Sint16 stg44_path_enemy_models_signed_halfwords_14[102] = {
#include "assets/stg44D/enemy_variant_3_model/model_3_strips.inc"
};

Sint32 stg44_path_enemy_models_signed_words_14[75] = {
#include "assets/stg44D/enemy_variant_3_model/model_3_vertices.inc"
};

NJS_CNK_MODEL PathEnemyDamageModel21 = {
#include "assets/stg44D/PathEnemyDamageModel21.inc"
    PathEnemyDamageModel21_fields_0(stg44_path_enemy_models_signed_words_14, stg44_path_enemy_models_signed_halfwords_14)
};

NJS_CNK_OBJECT mad_space_path_enemy_models_object_15 = {
#include "assets/stg44D/mad_space_path_enemy_models_object_15.inc"
    mad_space_path_enemy_models_object_15_fields_0(&PathEnemyDamageModel21, &mad_space_path_enemy_models_object_14)
};

Sint16 stg44_path_enemy_models_signed_halfwords_15[354] = {
#include "assets/stg44D/enemy_variant_3_model/model_4_strips.inc"
};

Sint32 stg44_path_enemy_models_signed_words_15[267] = {
#include "assets/stg44D/enemy_variant_3_model/model_4_vertices.inc"
};

NJS_CNK_MODEL PathEnemyDamageModel22 = {
#include "assets/stg44D/PathEnemyDamageModel22.inc"
    PathEnemyDamageModel22_fields_0(stg44_path_enemy_models_signed_words_15, stg44_path_enemy_models_signed_halfwords_15)
};

NJS_CNK_OBJECT mad_space_path_enemy_models_object_16 = {
#include "assets/stg44D/mad_space_path_enemy_models_object_16.inc"
    mad_space_path_enemy_models_object_16_fields_0(&PathEnemyDamageModel22)
};

Sint16 stg44_path_enemy_models_signed_halfwords_16[354] = {
#include "assets/stg44D/enemy_variant_3_model/model_5_strips.inc"
};

Sint32 stg44_path_enemy_models_signed_words_16[267] = {
#include "assets/stg44D/enemy_variant_3_model/model_5_vertices.inc"
};

NJS_CNK_MODEL PathEnemyDamageModel23 = {
#include "assets/stg44D/PathEnemyDamageModel23.inc"
    PathEnemyDamageModel23_fields_0(stg44_path_enemy_models_signed_words_16, stg44_path_enemy_models_signed_halfwords_16)
};

NJS_CNK_OBJECT mad_space_path_enemy_models_object_17 = {
#include "assets/stg44D/mad_space_path_enemy_models_object_17.inc"
    mad_space_path_enemy_models_object_17_fields_0(&PathEnemyDamageModel23, &mad_space_path_enemy_models_object_16)
};

Sint16 stg44_path_enemy_models_signed_halfwords_17[58] = {
#include "assets/stg44D/enemy_variant_3_model/model_6_strips.inc"
};

Sint32 stg44_path_enemy_models_signed_words_17[39] = {
#include "assets/stg44D/enemy_variant_3_model/model_6_vertices.inc"
};

NJS_CNK_MODEL PathEnemyDamageModel24 = {
#include "assets/stg44D/PathEnemyDamageModel24.inc"
    PathEnemyDamageModel24_fields_0(stg44_path_enemy_models_signed_words_17, stg44_path_enemy_models_signed_halfwords_17)
};

NJS_CNK_OBJECT mad_space_path_enemy_models_object_18 = {
#include "assets/stg44D/mad_space_path_enemy_models_object_18.inc"
    mad_space_path_enemy_models_object_18_fields_0(&PathEnemyDamageModel24, &mad_space_path_enemy_models_object_17)
};

Sint16 stg44_path_enemy_models_signed_halfwords_18[58] = {
#include "assets/stg44D/enemy_variant_3_model/model_7_strips.inc"
};

Sint32 stg44_path_enemy_models_signed_words_18[39] = {
#include "assets/stg44D/enemy_variant_3_model/model_7_vertices.inc"
};

NJS_CNK_MODEL PathEnemyDamageModel25 = {
#include "assets/stg44D/PathEnemyDamageModel25.inc"
    PathEnemyDamageModel25_fields_0(stg44_path_enemy_models_signed_words_18, stg44_path_enemy_models_signed_halfwords_18)
};

NJS_CNK_OBJECT mad_space_path_enemy_models_object_19 = {
#include "assets/stg44D/mad_space_path_enemy_models_object_19.inc"
    mad_space_path_enemy_models_object_19_fields_0(&PathEnemyDamageModel25, &mad_space_path_enemy_models_object_18)
};

Sint16 stg44_path_enemy_models_signed_halfwords_19[66] = {
#include "assets/stg44D/enemy_variant_3_model/model_8_strips.inc"
};

Sint32 stg44_path_enemy_models_signed_words_19[75] = {
#include "assets/stg44D/enemy_variant_3_model/model_8_vertices.inc"
};

NJS_CNK_MODEL PathEnemyDamageModel26 = {
#include "assets/stg44D/PathEnemyDamageModel26.inc"
    PathEnemyDamageModel26_fields_0(stg44_path_enemy_models_signed_words_19, stg44_path_enemy_models_signed_halfwords_19)
};

NJS_CNK_OBJECT mad_space_path_enemy_models_object_20 = {
#include "assets/stg44D/mad_space_path_enemy_models_object_20.inc"
    mad_space_path_enemy_models_object_20_fields_0(&PathEnemyDamageModel26, &mad_space_path_enemy_models_object_19)
};

Sint16 stg44_path_enemy_models_signed_halfwords_20[208] = {
#include "assets/stg44D/enemy_variant_3_model/model_9_strips.inc"
};

Sint32 stg44_path_enemy_models_signed_words_20[123] = {
#include "assets/stg44D/enemy_variant_3_model/model_9_vertices.inc"
};

NJS_CNK_MODEL PathEnemyDamageModel27 = {
#include "assets/stg44D/PathEnemyDamageModel27.inc"
    PathEnemyDamageModel27_fields_0(stg44_path_enemy_models_signed_words_20, stg44_path_enemy_models_signed_halfwords_20)
};

NJS_CNK_OBJECT mad_space_path_enemy_models_object_21 = {
#include "assets/stg44D/mad_space_path_enemy_models_object_21.inc"
    mad_space_path_enemy_models_object_21_fields_0(&PathEnemyDamageModel27, &mad_space_path_enemy_models_object_20, &mad_space_path_enemy_models_object_15)
};

Sint16 PathEnemyVariant3RootPolygonStream[446] = {
#include "assets/stg44D/enemy_variant_3_model/model_10_strips.inc"
};

Sint32 PathEnemyVariant3RootVertexStream[261] = {
#include "assets/stg44D/enemy_variant_3_model/model_10_vertices.inc"
};

NJS_CNK_MODEL PathEnemyDamageModel28 = {
#include "assets/stg44D/PathEnemyDamageModel28.inc"
    PathEnemyDamageModel28_fields_0(PathEnemyVariant3RootVertexStream, PathEnemyVariant3RootPolygonStream)
};

NJS_CNK_OBJECT mad_space_path_enemy_models_object_22 = {
#include "assets/stg44D/mad_space_path_enemy_models_object_22.inc"
    mad_space_path_enemy_models_object_22_fields_0(&PathEnemyDamageModel28, &mad_space_path_enemy_models_object_21, NULL)
};

#include "assets/stg44D/chain_enemy_polygon_a.inc"

#include "samt/core.h"

#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include <stddef.h>

#define CNK_VERTEX_HEADER(type, flags, count, stride) ((type) | (flags) | ((1u+(count)*(stride))<<16))
#define CNK_VERTEX_RANGE(count, first) (((count)<<16)|(first))
#define CNK_COMMAND_ALIGN 0
#define CNK_VOLUME_TRIANGLES(count, alignment_words) NJD_CO_P3, (1+(count)*3+(alignment_words)), (count)
#define CNK_VOLUME_TRIANGLE(i0,i1,i2) (i0), (i1), (i2)

typedef struct {NJS_VECTOR position;} CnkPositionVertex;
size_assert(CnkPositionVertex, 12);

typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkPositionVertex vertices0[10];
    Uint32 end;
} Stream_lbl_44_data_B59B4;
size_assert(Stream_lbl_44_data_B59B4, 132);

extern Sint16 mad_space_chain_enemy_polygon_and_model_polygons[54];
extern Stream_lbl_44_data_B59B4 mad_space_chain_enemy_polygon_and_model_vertices;
extern NJS_CNK_MODEL mad_space_chain_enemy_polygon_and_model_model;

Sint16 mad_space_chain_enemy_polygon_and_model_polygons[54] = {
ASSET_mad_space_chain_enemy_polygon_and_model_polygons
};

Stream_lbl_44_data_B59B4 mad_space_chain_enemy_polygon_and_model_vertices = {
ASSET_mad_space_chain_enemy_polygon_and_model_vertices
};

NJS_CNK_MODEL mad_space_chain_enemy_polygon_and_model_model = {
#include "assets/stg44D/mad_space_chain_enemy_polygon_and_model_model.inc"
    mad_space_chain_enemy_polygon_and_model_model_fields_0((Sint32 *)&mad_space_chain_enemy_polygon_and_model_vertices, mad_space_chain_enemy_polygon_and_model_polygons)
};

NJS_CNK_OBJECT PathEnemyShadowObject = {
#include "assets/stg44D/PathEnemyShadowObject.inc"
    PathEnemyShadowObject_fields_0(&mad_space_chain_enemy_polygon_and_model_model, NULL, NULL)
};

#include "assets/stg44D/path_enemy_routes_and.inc"

#include "sa2b_types.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/path.h"

size_assert(NJS_MKEY_F, 16);
size_assert(NJS_MDATA2, 16);
size_assert(NJS_MOTION, 12);
size_assert(PATH_TABLE, 20);
size_assert(PATH_TAG, 16);

NJS_MKEY_F mad_space_path_enemy_routes_and_motions_vector_keys_01[3] = {
ASSET_mad_space_path_enemy_routes_and_motions_vector_keys_01
};

NJS_MDATA2 mad_space_path_enemy_routes_and_motions_motion_tracks_01[4] = {
#include "assets/stg44D/mad_space_path_enemy_routes_and_motions_motion_tracks_01.inc"
    { mad_space_path_enemy_routes_and_motions_motion_tracks_01_fields_0(0, 0) },
    { mad_space_path_enemy_routes_and_motions_motion_tracks_01_fields_1(0, 0) },
    { mad_space_path_enemy_routes_and_motions_motion_tracks_01_fields_2(mad_space_path_enemy_routes_and_motions_vector_keys_01, 0) },
    { mad_space_path_enemy_routes_and_motions_motion_tracks_01_fields_3(0, 0) },
};

NJS_MOTION PathEnemyMotion2 = {
#include "assets/stg44D/PathEnemyMotion2.inc"
    PathEnemyMotion2_fields_0(mad_space_path_enemy_routes_and_motions_motion_tracks_01)
};

NJS_MKEY_F mad_space_path_enemy_routes_and_motions_vector_keys_02[5] = {
ASSET_mad_space_path_enemy_routes_and_motions_vector_keys_02
};

NJS_MKEY_F mad_space_path_enemy_routes_and_motions_vector_keys_03[5] = {
ASSET_mad_space_path_enemy_routes_and_motions_vector_keys_03
};

NJS_MKEY_F mad_space_path_enemy_routes_and_motions_vector_keys_04[5] = {
ASSET_mad_space_path_enemy_routes_and_motions_vector_keys_04
};

NJS_MDATA2 mad_space_path_enemy_routes_and_motions_motion_tracks_02[5] = {
#include "assets/stg44D/mad_space_path_enemy_routes_and_motions_motion_tracks_02.inc"
    { mad_space_path_enemy_routes_and_motions_motion_tracks_02_fields_0(0, 0) },
    { mad_space_path_enemy_routes_and_motions_motion_tracks_02_fields_1(0, 0) },
    { mad_space_path_enemy_routes_and_motions_motion_tracks_02_fields_2(mad_space_path_enemy_routes_and_motions_vector_keys_02, 0) },
    { mad_space_path_enemy_routes_and_motions_motion_tracks_02_fields_3(mad_space_path_enemy_routes_and_motions_vector_keys_03, 0) },
    { mad_space_path_enemy_routes_and_motions_motion_tracks_02_fields_4(mad_space_path_enemy_routes_and_motions_vector_keys_04, 0) },
};

NJS_MOTION PathEnemyMotion1 = {
#include "assets/stg44D/PathEnemyMotion1.inc"
    PathEnemyMotion1_fields_0(mad_space_path_enemy_routes_and_motions_motion_tracks_02)
};

NJS_MKEY_F mad_space_path_enemy_routes_and_motions_vector_keys_05[4] = {
ASSET_mad_space_path_enemy_routes_and_motions_vector_keys_05
};

NJS_MDATA2 mad_space_path_enemy_routes_and_motions_motion_tracks_03[5] = {
#include "assets/stg44D/mad_space_path_enemy_routes_and_motions_motion_tracks_03.inc"
    { mad_space_path_enemy_routes_and_motions_motion_tracks_03_fields_0(0, 0) },
    { mad_space_path_enemy_routes_and_motions_motion_tracks_03_fields_1(0, 0) },
    { mad_space_path_enemy_routes_and_motions_motion_tracks_03_fields_2(0, 0) },
    { mad_space_path_enemy_routes_and_motions_motion_tracks_03_fields_3(0, 0) },
    { mad_space_path_enemy_routes_and_motions_motion_tracks_03_fields_4(mad_space_path_enemy_routes_and_motions_vector_keys_05, 0) },
};

NJS_MOTION PathEnemyMotion0 = {
#include "assets/stg44D/PathEnemyMotion0.inc"
    PathEnemyMotion0_fields_0(mad_space_path_enemy_routes_and_motions_motion_tracks_03)
};

NJS_MKEY_F mad_space_path_enemy_routes_and_motions_vector_keys_06[4] = {
ASSET_mad_space_path_enemy_routes_and_motions_vector_keys_06
};

NJS_MKEY_F mad_space_path_enemy_routes_and_motions_vector_keys_07[4] = {
ASSET_mad_space_path_enemy_routes_and_motions_vector_keys_07
};

NJS_MKEY_F mad_space_path_enemy_routes_and_motions_vector_keys_08[4] = {
ASSET_mad_space_path_enemy_routes_and_motions_vector_keys_08
};

NJS_MDATA2 mad_space_path_enemy_routes_and_motions_motion_tracks_04[11] = {
#include "assets/stg44D/mad_space_path_enemy_routes_and_motions_motion_tracks_04.inc"
    { mad_space_path_enemy_routes_and_motions_motion_tracks_04_fields_0(mad_space_path_enemy_routes_and_motions_vector_keys_06, 0) },
    { mad_space_path_enemy_routes_and_motions_motion_tracks_04_fields_1(mad_space_path_enemy_routes_and_motions_vector_keys_07, 0) },
    { mad_space_path_enemy_routes_and_motions_motion_tracks_04_fields_2(mad_space_path_enemy_routes_and_motions_vector_keys_08, 0) },
    { mad_space_path_enemy_routes_and_motions_motion_tracks_04_fields_3(0, 0) },
    { mad_space_path_enemy_routes_and_motions_motion_tracks_04_fields_4(0, 0) },
    { mad_space_path_enemy_routes_and_motions_motion_tracks_04_fields_5(0, 0) },
    { mad_space_path_enemy_routes_and_motions_motion_tracks_04_fields_6(0, 0) },
    { mad_space_path_enemy_routes_and_motions_motion_tracks_04_fields_7(0, 0) },
    { mad_space_path_enemy_routes_and_motions_motion_tracks_04_fields_8(0, 0) },
    { mad_space_path_enemy_routes_and_motions_motion_tracks_04_fields_9(0, 0) },
    { mad_space_path_enemy_routes_and_motions_motion_tracks_04_fields_10(0, 0) },
};

NJS_MOTION PathEnemyMotion3 = {
#include "assets/stg44D/PathEnemyMotion3.inc"
    PathEnemyMotion3_fields_0(mad_space_path_enemy_routes_and_motions_motion_tracks_04)
};

NJS_MKEY_F mad_space_path_enemy_routes_and_motions_vector_keys_09[4] = {
ASSET_mad_space_path_enemy_routes_and_motions_vector_keys_09
};

NJS_MKEY_F mad_space_path_enemy_routes_and_motions_vector_keys_10[4] = {
ASSET_mad_space_path_enemy_routes_and_motions_vector_keys_10
};

NJS_MKEY_F mad_space_path_enemy_routes_and_motions_vector_keys_11[4] = {
ASSET_mad_space_path_enemy_routes_and_motions_vector_keys_11
};

NJS_MDATA2 mad_space_path_enemy_routes_and_motions_motion_tracks_05[11] = {
#include "assets/stg44D/mad_space_path_enemy_routes_and_motions_motion_tracks_05.inc"
    { mad_space_path_enemy_routes_and_motions_motion_tracks_05_fields_0(mad_space_path_enemy_routes_and_motions_vector_keys_09, 0) },
    { mad_space_path_enemy_routes_and_motions_motion_tracks_05_fields_1(mad_space_path_enemy_routes_and_motions_vector_keys_10, 0) },
    { mad_space_path_enemy_routes_and_motions_motion_tracks_05_fields_2(mad_space_path_enemy_routes_and_motions_vector_keys_11, 0) },
    { mad_space_path_enemy_routes_and_motions_motion_tracks_05_fields_3(0, 0) },
    { mad_space_path_enemy_routes_and_motions_motion_tracks_05_fields_4(0, 0) },
    { mad_space_path_enemy_routes_and_motions_motion_tracks_05_fields_5(0, 0) },
    { mad_space_path_enemy_routes_and_motions_motion_tracks_05_fields_6(0, 0) },
    { mad_space_path_enemy_routes_and_motions_motion_tracks_05_fields_7(0, 0) },
    { mad_space_path_enemy_routes_and_motions_motion_tracks_05_fields_8(0, 0) },
    { mad_space_path_enemy_routes_and_motions_motion_tracks_05_fields_9(0, 0) },
    { mad_space_path_enemy_routes_and_motions_motion_tracks_05_fields_10(0, 0) },
};

NJS_MOTION PathEnemyMotion4 = {
#include "assets/stg44D/PathEnemyMotion4.inc"
    PathEnemyMotion4_fields_0(mad_space_path_enemy_routes_and_motions_motion_tracks_05)
};

PATH_TABLE mad_space_path_enemy_routes_and_motions_path_table_01[17] = {
ASSET_mad_space_path_enemy_routes_and_motions_path_table_01
};

PATH_TAG PathEnemyRoute0 = {
#include "assets/stg44D/PathEnemyRoute0.inc"
    PathEnemyRoute0_fields_0(mad_space_path_enemy_routes_and_motions_path_table_01, NULL)
};

PATH_TABLE mad_space_path_enemy_routes_and_motions_path_table_02[13] = {
ASSET_mad_space_path_enemy_routes_and_motions_path_table_02
};

PATH_TAG PathEnemyRoute1 = {
#include "assets/stg44D/PathEnemyRoute1.inc"
    PathEnemyRoute1_fields_0(mad_space_path_enemy_routes_and_motions_path_table_02, NULL)
};

PATH_TABLE mad_space_path_enemy_routes_and_motions_path_table_03[27] = {
ASSET_mad_space_path_enemy_routes_and_motions_path_table_03
};

PATH_TAG PathEnemyRoute2 = {
#include "assets/stg44D/PathEnemyRoute2.inc"
    PathEnemyRoute2_fields_0(mad_space_path_enemy_routes_and_motions_path_table_03, NULL)
};

PATH_TABLE mad_space_path_enemy_routes_and_motions_path_table_04[16] = {
ASSET_mad_space_path_enemy_routes_and_motions_path_table_04
};

PATH_TAG PathEnemyRoute3 = {
#include "assets/stg44D/PathEnemyRoute3.inc"
    PathEnemyRoute3_fields_0(mad_space_path_enemy_routes_and_motions_path_table_04, NULL)
};

PATH_TABLE mad_space_path_enemy_routes_and_motions_path_table_05[67] = {
ASSET_mad_space_path_enemy_routes_and_motions_path_table_05
};

PATH_TAG PathEnemyRoute4 = {
#include "assets/stg44D/PathEnemyRoute4.inc"
    PathEnemyRoute4_fields_0(mad_space_path_enemy_routes_and_motions_path_table_05, NULL)
};

PATH_TABLE mad_space_path_enemy_routes_and_motions_path_table_06[32] = {
ASSET_mad_space_path_enemy_routes_and_motions_path_table_06
};

PATH_TAG PathEnemyRoute5 = {
#include "assets/stg44D/PathEnemyRoute5.inc"
    PathEnemyRoute5_fields_0(mad_space_path_enemy_routes_and_motions_path_table_06, NULL)
};

PATH_TABLE mad_space_path_enemy_routes_and_motions_path_table_07[4] = {
ASSET_mad_space_path_enemy_routes_and_motions_path_table_07
};

PATH_TAG PathEnemyRoute6 = {
#include "assets/stg44D/PathEnemyRoute6.inc"
    PathEnemyRoute6_fields_0(mad_space_path_enemy_routes_and_motions_path_table_07, NULL)
};

PATH_TABLE mad_space_path_enemy_routes_and_motions_path_table_08[11] = {
ASSET_mad_space_path_enemy_routes_and_motions_path_table_08
};

PATH_TAG PathEnemyRoute7 = {
#include "assets/stg44D/PathEnemyRoute7.inc"
    PathEnemyRoute7_fields_0(mad_space_path_enemy_routes_and_motions_path_table_08, NULL)
};

PATH_TABLE mad_space_path_enemy_routes_and_motions_path_table_09[25] = {
ASSET_mad_space_path_enemy_routes_and_motions_path_table_09
};

PATH_TAG PathEnemyRoute8 = {
#include "assets/stg44D/PathEnemyRoute8.inc"
    PathEnemyRoute8_fields_0(mad_space_path_enemy_routes_and_motions_path_table_09, NULL)
};

PATH_TABLE mad_space_path_enemy_routes_and_motions_path_table_10[17] = {
ASSET_mad_space_path_enemy_routes_and_motions_path_table_10
};

PATH_TAG PathEnemyRoute9 = {
#include "assets/stg44D/PathEnemyRoute9.inc"
    PathEnemyRoute9_fields_0(mad_space_path_enemy_routes_and_motions_path_table_10, NULL)
};

PATH_TABLE mad_space_path_enemy_routes_and_motions_path_table_11[11] = {
ASSET_mad_space_path_enemy_routes_and_motions_path_table_11
};

PATH_TAG PathEnemyRoute10 = {
#include "assets/stg44D/PathEnemyRoute10.inc"
    PathEnemyRoute10_fields_0(mad_space_path_enemy_routes_and_motions_path_table_11, NULL)
};

PATH_TABLE mad_space_path_enemy_routes_and_motions_path_table_12[27] = {
ASSET_mad_space_path_enemy_routes_and_motions_path_table_12
};

PATH_TAG PathEnemyRoute11 = {
#include "assets/stg44D/PathEnemyRoute11.inc"
    PathEnemyRoute11_fields_0(mad_space_path_enemy_routes_and_motions_path_table_12, NULL)
};

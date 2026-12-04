#include "assets/stg00D/bomb_attachment_resources.inc"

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
typedef char CheckSize_StageItemTableGC[(sizeof(StageItemTableGC)==8)?1:-1];
typedef struct {
    Uint32 flags;
    void *entries;
} StagePlayerRegion;
typedef char CheckSize_StagePlayerRegion[(sizeof(StagePlayerRegion)==8)?1:-1];
typedef struct {Sint32 axis[3];} StageAxisMap;
typedef char CheckSize_StageAxisMap[(sizeof(StageAxisMap)==12)?1:-1];
typedef struct {
    Uint32 bindingWord;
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
#include "OBJECT/chunk_geometry.h"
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
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[15];
    Uint32 end;
} CnkDiffuseStream15;
typedef char CheckSize_CnkDiffuseStream15[(sizeof(CnkDiffuseStream15)==252)?1:-1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[32];
    Uint32 end;
} CnkNormalStream32;
typedef char CheckSize_CnkNormalStream32[(sizeof(CnkNormalStream32)==780)?1:-1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[42];
    Uint32 end;
} CnkDiffuseStream42;
typedef char CheckSize_CnkDiffuseStream42[(sizeof(CnkDiffuseStream42)==684)?1:-1];
extern char enemy_bomb_tobitiri_name[9];
extern char enemy_bomb_enemy_bomb_executor_name[18];
extern char basic_test_enemy5_label_1[7];
extern NJS_TEXNAME basic_test_bomb_attachment_resources_texture_list_names[1];
extern NJS_TEXLIST basic_test_bomb_attachment_resources_texture_list;
extern Sint16 basic_test_bomb_attachment_resources_polygons_1[150];
extern CnkDiffuseStream15 basic_test_bomb_attachment_resources_vertices_1;
extern NJS_CNK_MODEL basic_test_bomb_attachment_resources_chunk_model_1;
extern Sint16 basic_test_bomb_attachment_resources_polygons_2[292];
extern CnkNormalStream32 basic_test_bomb_attachment_resources_vertices_2;
extern NJS_CNK_MODEL basic_test_bomb_attachment_resources_chunk_model_2;
extern Sint16 basic_test_bomb_attachment_resources_polygons_3[358];
extern CnkDiffuseStream42 basic_test_bomb_attachment_resources_vertices_3;
extern NJS_CNK_MODEL basic_test_bomb_attachment_resources_chunk_model_3;

char enemy_bomb_tobitiri_name[9] __attribute__((aligned(4))) = "Tobitiri";

char enemy_bomb_enemy_bomb_executor_name[18] __attribute__((aligned(4))) = "EnemyBombExecutor";

char basic_test_enemy5_label_1[7] __attribute__((aligned(4))) = "ENEMY5";

NJS_TEXNAME basic_test_bomb_attachment_resources_texture_list_names[1] = {
#include "assets/stg00D/basic_test_bomb_attachment_resources_texture_list_names.inc"
    { basic_test_bomb_attachment_resources_texture_list_names_fields_0(basic_test_enemy5_label_1) },
};

NJS_TEXLIST basic_test_bomb_attachment_resources_texture_list = {
#include "assets/stg00D/basic_test_bomb_attachment_resources_texture_list.inc"
    basic_test_bomb_attachment_resources_texture_list_fields_0(basic_test_bomb_attachment_resources_texture_list_names)
};

Sint16 basic_test_bomb_attachment_resources_polygons_1[150] = {
ASSET_basic_test_bomb_attachment_resources_polygons_1
};

CnkDiffuseStream15 basic_test_bomb_attachment_resources_vertices_1 = {
ASSET_basic_test_bomb_attachment_resources_vertices_1
};

NJS_CNK_MODEL basic_test_bomb_attachment_resources_chunk_model_1 = {
#include "assets/stg00D/basic_test_bomb_attachment_resources_chunk_model_1.inc"
    basic_test_bomb_attachment_resources_chunk_model_1_fields_0((Sint32*)&basic_test_bomb_attachment_resources_vertices_1, basic_test_bomb_attachment_resources_polygons_1)
};

Sint16 basic_test_bomb_attachment_resources_polygons_2[292] = {
ASSET_basic_test_bomb_attachment_resources_polygons_2
};

CnkNormalStream32 basic_test_bomb_attachment_resources_vertices_2 = {
ASSET_basic_test_bomb_attachment_resources_vertices_2
};

NJS_CNK_MODEL basic_test_bomb_attachment_resources_chunk_model_2 = {
#include "assets/stg00D/basic_test_bomb_attachment_resources_chunk_model_2.inc"
    basic_test_bomb_attachment_resources_chunk_model_2_fields_0((Sint32*)&basic_test_bomb_attachment_resources_vertices_2, basic_test_bomb_attachment_resources_polygons_2)
};

Sint16 basic_test_bomb_attachment_resources_polygons_3[358] = {
ASSET_basic_test_bomb_attachment_resources_polygons_3
};

CnkDiffuseStream42 basic_test_bomb_attachment_resources_vertices_3 = {
ASSET_basic_test_bomb_attachment_resources_vertices_3
};

NJS_CNK_MODEL basic_test_bomb_attachment_resources_chunk_model_3 = {
#include "assets/stg00D/basic_test_bomb_attachment_resources_chunk_model_3.inc"
    basic_test_bomb_attachment_resources_chunk_model_3_fields_0((Sint32*)&basic_test_bomb_attachment_resources_vertices_3, basic_test_bomb_attachment_resources_polygons_3)
};

size_assert(CCL_INFO, 48);

CCL_INFO basic_test_bomb_attachment_resources_collision_shapes[1] = {
ASSET_basic_test_bomb_attachment_resources_collision_shapes
};

#include "assets/stg00D/attachment_bullet_eff.inc"
#include "assets/stg00D/bulletgccollision.inc"
#include "assets/stg00D/attachment_bullet_res.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/c_colli/ccl_info.h"

typedef struct {
    u32 header;
    u32 range;
    CnkDiffuseVertex vertices[13];
    u32 end;
} CnkDiffuseStream13;

typedef struct {
    u32 header;
    u32 range;
    CnkNormalVertex vertices[5];
    u32 end;
} CnkNormalStream5;

size_assert(CnkDiffuseStream13, 220);
size_assert(CnkNormalStream5, 132);
size_assert(NJS_CNK_MODEL, 24);
size_assert(NJS_CNK_OBJECT, 56);
size_assert(CCL_INFO, 48);
size_assert(NJS_TEXNAME, 12);
size_assert(NJS_TEXLIST, 8);

char basic_test_e_captex_texture_name[9] __attribute__((aligned(4))) = "E_CAPTEX";

char basic_test_man_tex_texture_name_1[7] __attribute__((aligned(4))) = "ManTex";

char basic_test_enemy_capturing_bullet_executor_text[29] __attribute__((aligned(4))) = "EnemyCapturingBulletExecutor";

char basic_test_enemy_capturing_bullet_pieces_executor_text[35] __attribute__((aligned(4))) = "EnemyCapturingBulletPiecesExecutor";

char basic_test_jet1_label[5] __attribute__((aligned(4))) = "jet1";

NJS_TEXNAME basic_test_attachment_bullet_resources_texture_names_1[1] = {
#include "assets/stg00D/basic_test_attachment_bullet_resources_texture_names_1.inc"
    { basic_test_attachment_bullet_resources_texture_names_1_fields_0(basic_test_jet1_label) },
};

NJS_TEXLIST ShrinkingTextures = {
#include "assets/stg00D/ShrinkingTextures.inc"
    ShrinkingTextures_fields_0(basic_test_attachment_bullet_resources_texture_names_1)
};

char ShrinkingTextureName[7] __attribute__((aligned(4))) = "ManTex";

char ShrinkingSpriteName[17] __attribute__((aligned(4))) = "EnemyJetExecutor";

char basic_test_enemy5_label_2[7] __attribute__((aligned(4))) = "ENEMY5";

NJS_TEXNAME basic_test_attachment_bullet_resources_texture_names_2[1] = {
#include "assets/stg00D/basic_test_attachment_bullet_resources_texture_names_2.inc"
    { basic_test_attachment_bullet_resources_texture_names_2_fields_0(basic_test_enemy5_label_2) },
};

NJS_TEXLIST BulletGCTextures = {
#include "assets/stg00D/BulletGCTextures.inc"
    BulletGCTextures_fields_0(basic_test_attachment_bullet_resources_texture_names_2)
};

Sint16 basic_test_attachment_bullet_resources_signed_halfwords_1[84] = {
ASSET_basic_test_attachment_bullet_resources_signed_halfwords_1
};

CnkDiffuseStream13 basic_test_attachment_bullet_resources_vertex_commands_1 = {
ASSET_basic_test_attachment_bullet_resources_vertex_commands_1
};

NJS_CNK_MODEL BulletGCModel = {
#include "assets/stg00D/BulletGCModel.inc"
    BulletGCModel_fields_0((Sint32 *)&basic_test_attachment_bullet_resources_vertex_commands_1, basic_test_attachment_bullet_resources_signed_halfwords_1)
};

NJS_CNK_OBJECT BulletGCObject = {
#include "assets/stg00D/BulletGCObject.inc"
    BulletGCObject_fields_0(&BulletGCModel, NULL, NULL)
};

Sint16 basic_test_attachment_bullet_resources_signed_halfwords_2[40] = {
ASSET_basic_test_attachment_bullet_resources_signed_halfwords_2
};

CnkNormalStream5 basic_test_attachment_bullet_resources_vertex_commands_2 = {
ASSET_basic_test_attachment_bullet_resources_vertex_commands_2
};

NJS_CNK_MODEL BulletGCTrailModel = {
#include "assets/stg00D/BulletGCTrailModel.inc"
    BulletGCTrailModel_fields_0((Sint32 *)&basic_test_attachment_bullet_resources_vertex_commands_2, basic_test_attachment_bullet_resources_signed_halfwords_2)
};

NJS_CNK_OBJECT BulletGCTrailObject = {
#include "assets/stg00D/BulletGCTrailObject.inc"
    BulletGCTrailObject_fields_0(&BulletGCTrailModel, NULL, NULL)
};

CCL_INFO BulletGCCollision[1] = {
ASSET_BulletGCCollision
};

char BulletGCTextureName[9] __attribute__((aligned(4))) = "E_BULTEX";

char BulletGCCacheTaskName[7] __attribute__((aligned(4))) = "ManTex";

char BulletGCTaskName[20] __attribute__((aligned(4))) = "EnemyBulletExecutor";

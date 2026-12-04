#include "assets/stg15D/bomb_attachment_assets.inc"



#include "assets/boss_bigbogyD/enemy_bomb_enemy_bomb.inc"
#include "assets/stg17D/enemy_bomb_enemy_bomb.inc"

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
extern char shared_bomb_attachment_assets_enemy5_text[7];
extern NJS_TEXNAME shared_bomb_attachment_assets_resource_payload_1[1];
extern NJS_TEXLIST AttachmentGCTextures;
extern Sint16 shared_bomb_attachment_assets_resource_payload_2[150];
extern CnkDiffuseStream15 shared_bomb_attachment_assets_resource_payload_3;
extern NJS_CNK_MODEL AttachmentGCFlightModel;
extern Sint16 shared_bomb_attachment_assets_resource_payload_4[292];
extern CnkNormalStream32 shared_bomb_attachment_assets_resource_payload_5;
extern NJS_CNK_MODEL AttachmentGCCollapseModel;
extern Sint16 shared_bomb_attachment_assets_resource_payload_6[358];
extern CnkDiffuseStream42 shared_bomb_attachment_assets_resource_payload_7;
extern NJS_CNK_MODEL AttachmentGCAttachedModel;

char enemy_bomb_tobitiri_name[9] __attribute__((aligned(4))) = "Tobitiri";

char enemy_bomb_enemy_bomb_executor_name[18] __attribute__((aligned(4))) = "EnemyBombExecutor";

char shared_bomb_attachment_assets_enemy5_text[7] __attribute__((aligned(4))) = "ENEMY5";

NJS_TEXNAME shared_bomb_attachment_assets_resource_payload_1[1] = {
#include "assets/boss_bigbogyD/shared_enemy_bomb_mesh_texture_names.inc"
    { shared_enemy_bomb_mesh_texture_names_fields_0(shared_bomb_attachment_assets_enemy5_text) },
};

NJS_TEXLIST AttachmentGCTextures = {
#include "assets/boss_bigbogyD/AttachmentGCTextures.inc"
    AttachmentGCTextures_fields_0(shared_bomb_attachment_assets_resource_payload_1)
};

Sint16 shared_bomb_attachment_assets_resource_payload_2[150] = {
ASSET_shared_bomb_attachment_assets_signed_halfwords_1
};

CnkDiffuseStream15 shared_bomb_attachment_assets_resource_payload_3 = {
ASSET_shared_enemy_bomb_mesh_vertex_commands_1
};

NJS_CNK_MODEL AttachmentGCFlightModel = {
#include "assets/boss_bigbogyD/AttachmentGCFlightModel.inc"
    AttachmentGCFlightModel_fields_0((Sint32*)&shared_bomb_attachment_assets_resource_payload_3, shared_bomb_attachment_assets_resource_payload_2)
};

Sint16 shared_bomb_attachment_assets_resource_payload_4[292] = {
ASSET_shared_bomb_attachment_assets_signed_halfwords_2
};

CnkNormalStream32 shared_bomb_attachment_assets_resource_payload_5 = {
ASSET_shared_enemy_bomb_mesh_vertex_commands_2
};

NJS_CNK_MODEL AttachmentGCCollapseModel = {
#include "assets/boss_bigbogyD/AttachmentGCCollapseModel.inc"
    AttachmentGCCollapseModel_fields_0((Sint32*)&shared_bomb_attachment_assets_resource_payload_5, shared_bomb_attachment_assets_resource_payload_4)
};

Sint16 shared_bomb_attachment_assets_resource_payload_6[358] = {
ASSET_shared_bomb_attachment_assets_signed_halfwords_3
};

CnkDiffuseStream42 shared_bomb_attachment_assets_resource_payload_7 = {
ASSET_shared_enemy_bomb_mesh_vertex_commands_3
};

NJS_CNK_MODEL AttachmentGCAttachedModel = {
#include "assets/boss_bigbogyD/AttachmentGCAttachedModel.inc"
    AttachmentGCAttachedModel_fields_0((Sint32*)&shared_bomb_attachment_assets_resource_payload_7, shared_bomb_attachment_assets_resource_payload_6)
};
#undef shared_bomb_attachment_assets_enemy5_text
#undef shared_bomb_attachment_assets_resource_payload_7

size_assert(CCL_INFO, 48);

CCL_INFO AttachmentGCCollision[1] = {
ASSET_AttachmentGCCollision
};

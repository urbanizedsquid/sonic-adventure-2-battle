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
extern char mad_space_f003_texture_group_enemy_01_texture_name[9];
extern char mad_space_f003_texture_group_gun_logo001_texture_name[12];

char mad_space_f003_texture_group_enemy_01_texture_name[9] __attribute__((aligned(4))) = "enemy_01";

char mad_space_f003_texture_group_gun_logo001_texture_name[12] __attribute__((aligned(4))) = "gun_logo001";

#include "assets/stg44D/f003_texture_group.inc"

#include "samt/core.h"

#include "samt/ninja/njcommon.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/ninja/njdraw.h"
#include "samt/sonic/light.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njtexture.h"
#include <stddef.h>
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/land.h"

extern char mad_space_f003_texture_group_enemy_01_texture_name[];
extern char mad_space_f003_texture_group_gun_logo001_texture_name[];
extern char mad_space_gun_num01_texture_name[10];
extern NJS_TEXNAME MadSpaceF003TextureGroupTextureNames[3];

char mad_space_gun_num01_texture_name[10] = {
ASSET_lbl_44_data_DB320
};

NJS_TEXNAME MadSpaceF003TextureGroupTextureNames[3] = {
#include "assets/stg44D/MadSpaceF003TextureGroupTextureNames.inc"
    { MadSpaceF003TextureGroupTextureNames_fields_0(mad_space_f003_texture_group_enemy_01_texture_name) },
    { MadSpaceF003TextureGroupTextureNames_fields_1(mad_space_f003_texture_group_gun_logo001_texture_name) },
    { MadSpaceF003TextureGroupTextureNames_fields_2(mad_space_gun_num01_texture_name) },
};

NJS_TEXLIST KumiEnemyGuardEffectTextureList = {
#include "assets/stg44D/KumiEnemyGuardEffectTextureList.inc"
    KumiEnemyGuardEffectTextureList_fields_0(MadSpaceF003TextureGroupTextureNames)
};

#include "assets/stg44D/path_bomber_gun_meshe.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[42];
    Uint32 end;
} CnkNormalStream42;
size_assert(CnkNormalStream42, 1020);

Sint16 kumi_enemy_signed_halfword_01[366] = {
ASSET_kumi_enemy_signed_halfword_01
};

CnkNormalStream42 mad_space_path_bomber_gun_meshes_vertices = {
ASSET_mad_space_path_bomber_gun_meshes_vertices
};

NJS_CNK_MODEL mad_space_path_bomber_gun_meshes_model = {
#include "assets/stg44D/mad_space_path_bomber_gun_meshes_model.inc"
    mad_space_path_bomber_gun_meshes_model_fields_0((Sint32*)&mad_space_path_bomber_gun_meshes_vertices, kumi_enemy_signed_halfword_01)
};

NJS_CNK_OBJECT mad_space_path_bomber_gun_meshes_object = {
#include "assets/stg44D/mad_space_path_bomber_gun_meshes_object.inc"
    mad_space_path_bomber_gun_meshes_object_fields_0(&mad_space_path_bomber_gun_meshes_model, NULL, NULL)
};

#include "assets/stg44D/f003_projectile_model.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)

extern Sint16 kumi_enemy_signed_halfword_02[171];

Sint16 kumi_enemy_signed_halfword_02[171] = {
ASSET_kumi_enemy_signed_halfword_02
};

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
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern char cannons_core_knuckles_f003_models_enemy_01_texture_name[9];
extern char cannons_core_knuckles_f003_models_gun_logo001_texture_name[12];

char cannons_core_knuckles_f003_models_enemy_01_texture_name[9] __attribute__((aligned(4))) = "enemy_01";

char cannons_core_knuckles_f003_models_gun_logo001_texture_name[12] __attribute__((aligned(4))) = "gun_logo001";

#include "assets/stg38D/f003_shooter_texture_names.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[42];
    Uint32 end;
} CnkNormalStream42;
size_assert(CnkNormalStream42, 1020);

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
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;
size_assert(CnkNormalStream24, 588);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[49];
    Uint32 end;
} CnkNormalStream49;
size_assert(CnkNormalStream49, 1188);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[9];
    Uint32 end;
} CnkNormalStream9;
size_assert(CnkNormalStream9, 228);

extern char cannons_core_knuckles_f003_models_enemy_01_texture_name[9];
extern char cannons_core_knuckles_f003_models_gun_logo001_texture_name[12];

char cannons_core_knuckles_f003_models_gun_num01_texture_name[10] __attribute__((aligned(4))) = "gun_num01";

NJS_TEXNAME cannons_core_knuckles_f003_models_texture_names_01[3] = {
#include "assets/stg38D/cannons_core_knuckles_f003_models_texture_names_01.inc"
    { cannons_core_knuckles_f003_models_texture_names_01_fields_0(cannons_core_knuckles_f003_models_enemy_01_texture_name) },
    { cannons_core_knuckles_f003_models_texture_names_01_fields_1(cannons_core_knuckles_f003_models_gun_logo001_texture_name) },
    { cannons_core_knuckles_f003_models_texture_names_01_fields_2(cannons_core_knuckles_f003_models_gun_num01_texture_name) },
};

NJS_TEXLIST KumiEnemyGuardEffectTextureList = {
#include "assets/stg38D/KumiEnemyGuardEffectTextureList.inc"
    KumiEnemyGuardEffectTextureList_fields_0(cannons_core_knuckles_f003_models_texture_names_01)
};

Sint16 kumi_enemy_signed_halfword_01[366] = {
ASSET_kumi_enemy_signed_halfword_01
};

CnkNormalStream42 cannons_core_knuckles_f003_models_vertices_01 = {
ASSET_cannons_core_knuckles_f003_models_vertices_01
};

NJS_CNK_MODEL cannons_core_knuckles_f003_models_01_model = {
#include "assets/stg38D/cannons_core_knuckles_f003_models_01_model.inc"
    cannons_core_knuckles_f003_models_01_model_fields_0((Sint32*)&cannons_core_knuckles_f003_models_vertices_01, kumi_enemy_signed_halfword_01)
};

NJS_CNK_OBJECT cannons_core_knuckles_f003_models_object_01 = {
#include "assets/stg38D/cannons_core_knuckles_f003_models_object_01.inc"
    cannons_core_knuckles_f003_models_object_01_fields_0(&cannons_core_knuckles_f003_models_01_model, NULL, NULL)
};

Sint16 kumi_enemy_signed_halfword_02[172] = {
ASSET_kumi_enemy_signed_halfword_02
};

CnkNormalStream16 cannons_core_knuckles_f003_models_vertices_02 = {
ASSET_cannons_core_knuckles_f003_models_vertices_02
};

NJS_CNK_MODEL cannons_core_knuckles_f003_models_02_model = {
#include "assets/stg38D/cannons_core_knuckles_f003_models_02_model.inc"
    cannons_core_knuckles_f003_models_02_model_fields_0((Sint32*)&cannons_core_knuckles_f003_models_vertices_02, kumi_enemy_signed_halfword_02)
};

NJS_CNK_OBJECT cannons_core_knuckles_f003_models_object_02 = {
#include "assets/stg38D/cannons_core_knuckles_f003_models_object_02.inc"
    cannons_core_knuckles_f003_models_object_02_fields_0(&cannons_core_knuckles_f003_models_02_model, NULL, &cannons_core_knuckles_f003_models_object_01)
};

Sint16 kumi_enemy_signed_halfword_03[276] = {
ASSET_kumi_enemy_signed_halfword_03
};

CnkNormalStream24 cannons_core_knuckles_f003_models_vertices_03 = {
ASSET_cannons_core_knuckles_f003_models_vertices_03
};

NJS_CNK_MODEL cannons_core_knuckles_f003_models_03_model = {
#include "assets/stg38D/cannons_core_knuckles_f003_models_03_model.inc"
    cannons_core_knuckles_f003_models_03_model_fields_0((Sint32*)&cannons_core_knuckles_f003_models_vertices_03, kumi_enemy_signed_halfword_03)
};

NJS_CNK_OBJECT cannons_core_knuckles_f003_models_object_03 = {
#include "assets/stg38D/cannons_core_knuckles_f003_models_object_03.inc"
    cannons_core_knuckles_f003_models_object_03_fields_0(&cannons_core_knuckles_f003_models_03_model, NULL, &cannons_core_knuckles_f003_models_object_02)
};

Sint16 kumi_enemy_halfword_values_01[536] = {
ASSET_kumi_enemy_halfword_values_01
};

CnkNormalStream49 cannons_core_knuckles_f003_models_vertices_04 = {
ASSET_cannons_core_knuckles_f003_models_vertices_04
};

NJS_CNK_MODEL cannons_core_knuckles_f003_models_04_model = {
#include "assets/stg38D/cannons_core_knuckles_f003_models_04_model.inc"
    cannons_core_knuckles_f003_models_04_model_fields_0((Sint32*)&cannons_core_knuckles_f003_models_vertices_04, kumi_enemy_halfword_values_01)
};

NJS_CNK_OBJECT cannons_core_knuckles_f003_models_object_04 = {
#include "assets/stg38D/cannons_core_knuckles_f003_models_object_04.inc"
    cannons_core_knuckles_f003_models_object_04_fields_0(&cannons_core_knuckles_f003_models_04_model, NULL, &cannons_core_knuckles_f003_models_object_03)
};

Sint16 kumi_enemy_halfword_values_02[94] = {
ASSET_kumi_enemy_halfword_values_02
};

CnkNormalStream9 cannons_core_knuckles_f003_models_vertices_05 = {
ASSET_cannons_core_knuckles_f003_models_vertices_05
};

NJS_CNK_MODEL cannons_core_knuckles_f003_models_05_model = {
#include "assets/stg38D/cannons_core_knuckles_f003_models_05_model.inc"
    cannons_core_knuckles_f003_models_05_model_fields_0((Sint32*)&cannons_core_knuckles_f003_models_vertices_05, kumi_enemy_halfword_values_02)
};

NJS_CNK_OBJECT cannons_core_knuckles_f003_models_object_05 = {
#include "assets/stg38D/cannons_core_knuckles_f003_models_object_05.inc"
    cannons_core_knuckles_f003_models_object_05_fields_0(&cannons_core_knuckles_f003_models_05_model, NULL, &cannons_core_knuckles_f003_models_object_04)
};

NJS_CNK_OBJECT kumi_enemy_chunk_object_01 = {
#include "assets/stg38D/kumi_enemy_chunk_object_01.inc"
    kumi_enemy_chunk_object_01_fields_0(NULL, &cannons_core_knuckles_f003_models_object_05, NULL)
};

NJS_MKEY_A cannons_core_knuckles_f003_models_angle_keys[3] = {
ASSET_cannons_core_knuckles_f003_models_angle_keys
};

NJS_MKEY_F cannons_core_knuckles_f003_models_vector_keys[3] = {
ASSET_cannons_core_knuckles_f003_models_vector_keys
};

NJS_MDATA2 cannons_core_knuckles_f003_models_motion_tracks[6] = {
#include "assets/stg38D/cannons_core_knuckles_f003_models_motion_tracks.inc"
    { cannons_core_knuckles_f003_models_motion_tracks_fields_0(NULL, NULL) },
    { cannons_core_knuckles_f003_models_motion_tracks_fields_1(NULL, cannons_core_knuckles_f003_models_angle_keys) },
    { cannons_core_knuckles_f003_models_motion_tracks_fields_2(NULL, NULL) },
    { cannons_core_knuckles_f003_models_motion_tracks_fields_3(NULL, NULL) },
    { cannons_core_knuckles_f003_models_motion_tracks_fields_4(NULL, NULL) },
    { cannons_core_knuckles_f003_models_motion_tracks_fields_5(cannons_core_knuckles_f003_models_vector_keys, NULL) },
};

NJS_MOTION cannons_core_knuckles_f003_models_motion = {
#include "assets/stg38D/cannons_core_knuckles_f003_models_motion.inc"
    cannons_core_knuckles_f003_models_motion_fields_0(cannons_core_knuckles_f003_models_motion_tracks)
};

char cannons_core_knuckles_f003_models_gun01_texture_name[6] __attribute__((aligned(4))) = "gun01";

NJS_TEXNAME cannons_core_knuckles_f003_models_texture_names_02[4] = {
#include "assets/stg38D/cannons_core_knuckles_f003_models_texture_names_02.inc"
    { cannons_core_knuckles_f003_models_texture_names_02_fields_0(cannons_core_knuckles_f003_models_enemy_01_texture_name) },
    { cannons_core_knuckles_f003_models_texture_names_02_fields_1(cannons_core_knuckles_f003_models_gun01_texture_name) },
    { cannons_core_knuckles_f003_models_texture_names_02_fields_2(cannons_core_knuckles_f003_models_gun_logo001_texture_name) },
    { cannons_core_knuckles_f003_models_texture_names_02_fields_3(cannons_core_knuckles_f003_models_gun_num01_texture_name) },
};

NJS_TEXLIST kumi_enemy_texture_list_01 = {
#include "assets/stg38D/kumi_enemy_texture_list_01.inc"
    kumi_enemy_texture_list_01_fields_0(cannons_core_knuckles_f003_models_texture_names_02)
};

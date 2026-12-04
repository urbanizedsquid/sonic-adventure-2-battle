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
extern char final_rush_patrol_shooter_texture_names_enemy_01_texture_name[9];
extern char final_rush_patrol_shooter_texture_names_gun_logo001_texture_name[12];

char final_rush_patrol_shooter_texture_names_enemy_01_texture_name[9] __attribute__((aligned(4))) = "enemy_01";

char final_rush_patrol_shooter_texture_names_gun_logo001_texture_name[12] __attribute__((aligned(4))) = "gun_logo001";

#include "OBJECT/chunk_geometry.h"

extern char final_rush_patrol_shooter_texture_names_enemy_01_texture_name[];
extern char final_rush_patrol_shooter_texture_names_gun_logo001_texture_name[];

char final_rush_patrol_shooter_texture_names_gun_num01_texture_name[10] __attribute__((aligned(4))) = "gun_num01";

NJS_TEXNAME FinalRushPatrolShooterTextureNamesTextureNames[3] = {
#include "assets/stg30D/FinalRushPatrolShooterTextureNamesTextureNames.inc"
    { FinalRushPatrolShooterTextureNamesTextureNames_fields_0(final_rush_patrol_shooter_texture_names_enemy_01_texture_name) },
    { FinalRushPatrolShooterTextureNamesTextureNames_fields_1(final_rush_patrol_shooter_texture_names_gun_logo001_texture_name) },
    { FinalRushPatrolShooterTextureNamesTextureNames_fields_2(final_rush_patrol_shooter_texture_names_gun_num01_texture_name) },
};

#include "assets/stg30D/patrol_shooter_texture_literals.inc"

#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)
#include "OBJECT/chunk_geometry.h"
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
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[42];
    Uint32 end;
} CnkNormalStream42;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[49];
    Uint32 end;
} CnkNormalStream49;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[9];
    Uint32 end;
} CnkNormalStream9;
extern NJS_TEXNAME FinalRushPatrolShooterTextureNamesTextureNames[3];
extern NJS_TEXLIST KumiEnemyGuardEffectTextureList;
extern Sint16 kumi_enemy_signed_halfword_01[365];
extern CnkNormalStream42 final_rush_kumi_enemy_child5_chunk_model_vertices;
extern NJS_CNK_MODEL final_rush_kumi_enemy_child5_chunk_model;
extern NJS_CNK_OBJECT final_rush_kumi_enemy_chunk_object_01_child_sibling_4;
extern Sint16 kumi_enemy_signed_halfword_02[171];
extern CnkNormalStream16 final_rush_kumi_enemy_child4_chunk_model_vertex_stream;
extern NJS_CNK_MODEL final_rush_kumi_enemy_child4_chunk_model;
extern NJS_CNK_OBJECT final_rush_kumi_enemy_chunk_object_01_child_sibling_3;
extern Sint16 kumi_enemy_signed_halfword_03[275];
extern CnkNormalStream24 final_rush_kumi_enemy_child3_chunk_model_vertex_stream;
extern NJS_CNK_MODEL final_rush_kumi_enemy_child3_chunk_model;
extern NJS_CNK_OBJECT final_rush_kumi_enemy_chunk_object_01_child_sibling_2;
extern Sint16 kumi_enemy_halfword_values_01[535];
extern CnkNormalStream49 final_rush_kumi_enemy_child2_chunk_model_vertex_stream;
extern NJS_CNK_MODEL final_rush_kumi_enemy_child2_chunk_model;
extern NJS_CNK_OBJECT final_rush_kumi_enemy_chunk_object_01_child_sibling;
extern Sint16 kumi_enemy_halfword_values_02[93];
extern CnkNormalStream9 final_rush_kumi_enemy_child1_chunk_model_vertex_stream;
extern NJS_CNK_MODEL final_rush_kumi_enemy_child1_chunk_model;
extern NJS_CNK_OBJECT final_rush_kumi_enemy_chunk_object_01_child;
extern NJS_CNK_OBJECT kumi_enemy_chunk_object_01;
extern NJS_MKEY_A final_rush_patrol_shooter_texture_literals_motion_keys[3];
extern NJS_MKEY_F final_rush_patrol_shooter_texture_literals_motion_keys_2[3];
extern NJS_MDATA2 final_rush_patrol_shooter_texture_literals_motion_tracks[6];
extern NJS_MOTION final_rush_patrol_shooter_texture_literals_motion;
extern char hidden_base_2p_ground_enemy_models_gun01_texture_name[6];

/* texture_list. */
NJS_TEXLIST KumiEnemyGuardEffectTextureList = {
#include "assets/stg30D/KumiEnemyGuardEffectTextureList.inc"
    KumiEnemyGuardEffectTextureList_fields_0(FinalRushPatrolShooterTextureNamesTextureNames)
};

/* chunk_polygons. */
Sint16 kumi_enemy_signed_halfword_01[365] = {
ASSET_kumi_enemy_signed_halfword_01
};

/* chunk_vertices. */
CnkNormalStream42 final_rush_kumi_enemy_child5_chunk_model_vertices = {
ASSET_lbl_30_data_139D54
};

/* model. */
NJS_CNK_MODEL final_rush_kumi_enemy_child5_chunk_model = {
#include "assets/stg30D/final_rush_family_f003_models_01_model.inc"
    final_rush_family_f003_models_01_model_fields_0((Sint32*)&final_rush_kumi_enemy_child5_chunk_model_vertices, kumi_enemy_signed_halfword_01)
};

/* object. */
NJS_CNK_OBJECT final_rush_kumi_enemy_chunk_object_01_child_sibling_4 = {
#include "assets/stg30D/final_rush_family_f003_models_object_01.inc"
    final_rush_family_f003_models_object_01_fields_0(&final_rush_kumi_enemy_child5_chunk_model, NULL, NULL)
};

/* chunk_polygons. */
Sint16 kumi_enemy_signed_halfword_02[171] = {
ASSET_kumi_enemy_signed_halfword_02
};

/* chunk_vertices. */
CnkNormalStream16 final_rush_kumi_enemy_child4_chunk_model_vertex_stream = {
ASSET_lbl_30_data_13A2F8
};

/* model. */
NJS_CNK_MODEL final_rush_kumi_enemy_child4_chunk_model = {
#include "assets/stg30D/final_rush_family_f003_models_02_model.inc"
    final_rush_family_f003_models_02_model_fields_0((Sint32*)&final_rush_kumi_enemy_child4_chunk_model_vertex_stream, kumi_enemy_signed_halfword_02)
};

/* object. */
NJS_CNK_OBJECT final_rush_kumi_enemy_chunk_object_01_child_sibling_3 = {
#include "assets/stg30D/final_rush_family_f003_models_object_02.inc"
    final_rush_family_f003_models_object_02_fields_0(&final_rush_kumi_enemy_child4_chunk_model, &final_rush_kumi_enemy_chunk_object_01_child_sibling_4)
};

/* chunk_polygons. */
Sint16 kumi_enemy_signed_halfword_03[275] = {
ASSET_kumi_enemy_signed_halfword_03
};

/* chunk_vertices. */
CnkNormalStream24 final_rush_kumi_enemy_child3_chunk_model_vertex_stream = {
ASSET_lbl_30_data_13A6FC
};

/* model. */
NJS_CNK_MODEL final_rush_kumi_enemy_child3_chunk_model = {
#include "assets/stg30D/final_rush_family_f003_models_03_model.inc"
    final_rush_family_f003_models_03_model_fields_0((Sint32*)&final_rush_kumi_enemy_child3_chunk_model_vertex_stream, kumi_enemy_signed_halfword_03)
};

/* object. */
NJS_CNK_OBJECT final_rush_kumi_enemy_chunk_object_01_child_sibling_2 = {
#include "assets/stg30D/final_rush_family_f003_models_object_03.inc"
    final_rush_family_f003_models_object_03_fields_0(&final_rush_kumi_enemy_child3_chunk_model, &final_rush_kumi_enemy_chunk_object_01_child_sibling_3)
};

/* chunk_polygons. */
Sint16 kumi_enemy_halfword_values_01[535] = {
ASSET_kumi_enemy_halfword_values_01
};

/* chunk_vertices. */
CnkNormalStream49 final_rush_kumi_enemy_child2_chunk_model_vertex_stream = {
ASSET_lbl_30_data_13ADC8
};

/* model. */
NJS_CNK_MODEL final_rush_kumi_enemy_child2_chunk_model = {
#include "assets/stg30D/final_rush_family_f003_models_04_model.inc"
    final_rush_family_f003_models_04_model_fields_0((Sint32*)&final_rush_kumi_enemy_child2_chunk_model_vertex_stream, kumi_enemy_halfword_values_01)
};

/* object. */
NJS_CNK_OBJECT final_rush_kumi_enemy_chunk_object_01_child_sibling = {
#include "assets/stg30D/final_rush_family_f003_models_object_04.inc"
    final_rush_family_f003_models_object_04_fields_0(&final_rush_kumi_enemy_child2_chunk_model, &final_rush_kumi_enemy_chunk_object_01_child_sibling_2)
};

/* chunk_polygons. */
Sint16 kumi_enemy_halfword_values_02[93] = {
ASSET_kumi_enemy_halfword_values_02
};

/* chunk_vertices. */
CnkNormalStream9 final_rush_kumi_enemy_child1_chunk_model_vertex_stream = {
ASSET_lbl_30_data_13B378
};

/* model. */
NJS_CNK_MODEL final_rush_kumi_enemy_child1_chunk_model = {
#include "assets/stg30D/final_rush_family_f003_models_05_model.inc"
    final_rush_family_f003_models_05_model_fields_0((Sint32*)&final_rush_kumi_enemy_child1_chunk_model_vertex_stream, kumi_enemy_halfword_values_02)
};

/* object. */
NJS_CNK_OBJECT final_rush_kumi_enemy_chunk_object_01_child = {
#include "assets/stg30D/final_rush_family_f003_models_object_05.inc"
    final_rush_family_f003_models_object_05_fields_0(&final_rush_kumi_enemy_child1_chunk_model, &final_rush_kumi_enemy_chunk_object_01_child_sibling)
};

/* object. */
NJS_CNK_OBJECT kumi_enemy_chunk_object_01 = {
#include "assets/stg30D/kumi_enemy_chunk_object_01.inc"
    kumi_enemy_chunk_object_01_fields_0(NULL, &final_rush_kumi_enemy_chunk_object_01_child, NULL)
};

/* mkey_a. */
NJS_MKEY_A final_rush_patrol_shooter_texture_literals_motion_keys[3] = {
ASSET_lbl_30_data_13B4E4
};

/* mkey_f. */
NJS_MKEY_F final_rush_patrol_shooter_texture_literals_motion_keys_2[3] = {
ASSET_lbl_30_data_13B514
};

/* mdata2. */
NJS_MDATA2 final_rush_patrol_shooter_texture_literals_motion_tracks[6] = {
#include "assets/stg30D/final_rush_family_f003_models_motion_tracks.inc"
    { final_rush_family_f003_models_motion_tracks_fields_0(NULL, NULL) },
    { final_rush_family_f003_models_motion_tracks_fields_1(NULL, final_rush_patrol_shooter_texture_literals_motion_keys) },
    { final_rush_family_f003_models_motion_tracks_fields_2(NULL, NULL) },
    { final_rush_family_f003_models_motion_tracks_fields_3(NULL, NULL) },
    { final_rush_family_f003_models_motion_tracks_fields_4(NULL, NULL) },
    { final_rush_family_f003_models_motion_tracks_fields_5(final_rush_patrol_shooter_texture_literals_motion_keys_2, NULL) },
};

/* motion. */
NJS_MOTION final_rush_patrol_shooter_texture_literals_motion = {
#include "assets/stg30D/final_rush_family_f003_models_motion.inc"
    final_rush_family_f003_models_motion_fields_0(final_rush_patrol_shooter_texture_literals_motion_tracks)
};

/* string. */

#include "assets/stg30D/kumi_gun_models.inc"

#include "OBJECT/chunk_geometry.h"
extern char final_rush_patrol_shooter_texture_names_enemy_01_texture_name[9];
extern char final_rush_patrol_shooter_texture_names_gun_logo001_texture_name[12];
extern char final_rush_patrol_shooter_texture_names_gun_num01_texture_name[10];

size_assert(CnkNormalStream42, 1020);

char final_rush_kumi_gun_models_gun01_texture_name[6] __attribute__((aligned(4))) = "gun01";

NJS_TEXNAME final_rush_kumi_gun_models_texture_names[4] = {
#include "assets/stg30D/final_rush_kumi_gun_models_texture_names.inc"
    { final_rush_kumi_gun_models_texture_names_fields_0(final_rush_patrol_shooter_texture_names_enemy_01_texture_name) },
    { final_rush_kumi_gun_models_texture_names_fields_1(final_rush_kumi_gun_models_gun01_texture_name) },
    { final_rush_kumi_gun_models_texture_names_fields_2(final_rush_patrol_shooter_texture_names_gun_logo001_texture_name) },
    { final_rush_kumi_gun_models_texture_names_fields_3(final_rush_patrol_shooter_texture_names_gun_num01_texture_name) },
};

NJS_TEXLIST kumi_enemy_texture_list_01 = {
#include "assets/stg30D/kumi_enemy_texture_list_01.inc"
    kumi_enemy_texture_list_01_fields_0(final_rush_kumi_gun_models_texture_names)
};

Sint16 final_rush_kumi_gun_models_polygons[366] = {
ASSET_final_rush_kumi_gun_models_polygons
};

CnkNormalStream42 final_rush_kumi_gun_models_vertices = {
ASSET_final_rush_kumi_gun_models_vertices
};

NJS_CNK_MODEL final_rush_kumi_gun_models_model = {
#include "assets/stg30D/final_rush_kumi_gun_models_model.inc"
    final_rush_kumi_gun_models_model_fields_0((Sint32*)&final_rush_kumi_gun_models_vertices, final_rush_kumi_gun_models_polygons)
};

NJS_CNK_OBJECT final_rush_kumi_gun_models_object = {
#include "assets/stg30D/final_rush_kumi_gun_models_object.inc"
    final_rush_kumi_gun_models_object_fields_0(&final_rush_kumi_gun_models_model, NULL, NULL)
};

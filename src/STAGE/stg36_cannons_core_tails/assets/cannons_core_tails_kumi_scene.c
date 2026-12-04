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
extern char cannons_core_tails_kumi_scene_models_enemy_01_texture_name[9];
extern char cannons_core_tails_kumi_scene_models_gun_logo001_texture_name[12];

char cannons_core_tails_kumi_scene_models_enemy_01_texture_name[9] __attribute__((aligned(4))) = "enemy_01";

char cannons_core_tails_kumi_scene_models_gun_logo001_texture_name[12] __attribute__((aligned(4))) = "gun_logo001";

#include "assets/stg36D/cannons_core_tails_kumi_scene.inc"


extern char cannons_core_tails_kumi_scene_models_enemy_01_texture_name[9];
extern char cannons_core_tails_kumi_scene_models_gun_logo001_texture_name[12];

typedef struct CnkNormalStream16 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;
size_assert(CnkNormalStream16, 396);

#include "OBJECT/chunk_normal_stream24.h"
size_assert(CnkNormalStream24, 588);

#include "OBJECT/chunk_normal_stream42.h"
size_assert(CnkNormalStream42, 1020);

#include "OBJECT/kumi_chunk_streams.h"
size_assert(CnkNormalStream49, 1188);

#include "OBJECT/chunk_normal_stream9.h"
size_assert(CnkNormalStream9, 228);

char cannons_core_tails_kumi_scene_models_gun_num01_texture_name[10] __attribute__((aligned(4))) = "gun_num01";

NJS_TEXNAME cannons_core_tails_kumi_scene_models_texture_names_01[3] = {
#include "assets/stg36D/cannons_core_tails_kumi_scene_models_texture_names_01.inc"
    { cannons_core_tails_kumi_scene_models_texture_names_01_fields_0(cannons_core_tails_kumi_scene_models_enemy_01_texture_name) },
    { cannons_core_tails_kumi_scene_models_texture_names_01_fields_1(cannons_core_tails_kumi_scene_models_gun_logo001_texture_name) },
    { cannons_core_tails_kumi_scene_models_texture_names_01_fields_2(cannons_core_tails_kumi_scene_models_gun_num01_texture_name) },
};

NJS_TEXLIST KumiEnemyGuardEffectTextureList = {
#include "assets/stg36D/KumiEnemyGuardEffectTextureList.inc"
    KumiEnemyGuardEffectTextureList_fields_0(cannons_core_tails_kumi_scene_models_texture_names_01)
};

Sint16 kumi_enemy_signed_halfword_01[366] = {
ASSET_kumi_enemy_signed_halfword_01
};

CnkNormalStream42 cannons_core_tails_kumi_scene_models_vertex_commands_01 = {
ASSET_cannons_core_tails_kumi_scene_models_vertex_commands_01
};

NJS_CNK_MODEL cannons_core_tails_kumi_scene_models_01_model = {
#include "assets/stg36D/cannons_core_tails_kumi_scene_models_01_model.inc"
    cannons_core_tails_kumi_scene_models_01_model_fields_0((Sint32*)&cannons_core_tails_kumi_scene_models_vertex_commands_01, kumi_enemy_signed_halfword_01)
};

NJS_CNK_OBJECT cannons_core_tails_kumi_scene_models_object_01 = {
#include "assets/stg36D/cannons_core_tails_kumi_scene_models_object_01.inc"
    cannons_core_tails_kumi_scene_models_object_01_fields_0(&cannons_core_tails_kumi_scene_models_01_model, NULL, NULL)
};

Sint16 kumi_enemy_signed_halfword_02[172] = {
ASSET_kumi_enemy_signed_halfword_02
};

CnkNormalStream16 cannons_core_tails_kumi_scene_models_vertex_commands_02 = {
ASSET_cannons_core_tails_kumi_scene_models_vertex_commands_02
};

NJS_CNK_MODEL cannons_core_tails_kumi_scene_models_02_model = {
#include "assets/stg36D/cannons_core_tails_kumi_scene_models_02_model.inc"
    cannons_core_tails_kumi_scene_models_02_model_fields_0((Sint32*)&cannons_core_tails_kumi_scene_models_vertex_commands_02, kumi_enemy_signed_halfword_02)
};

NJS_CNK_OBJECT cannons_core_tails_kumi_scene_models_object_02 = {
#include "assets/stg36D/cannons_core_tails_kumi_scene_models_object_02.inc"
    cannons_core_tails_kumi_scene_models_object_02_fields_0(&cannons_core_tails_kumi_scene_models_02_model, NULL, &cannons_core_tails_kumi_scene_models_object_01)
};

Sint16 kumi_enemy_signed_halfword_03[276] = {
ASSET_kumi_enemy_signed_halfword_03
};

CnkNormalStream24 cannons_core_tails_kumi_scene_models_vertex_commands_03 = {
ASSET_cannons_core_tails_kumi_scene_models_vertex_commands_03
};

NJS_CNK_MODEL cannons_core_tails_kumi_scene_models_03_model = {
#include "assets/stg36D/cannons_core_tails_kumi_scene_models_03_model.inc"
    cannons_core_tails_kumi_scene_models_03_model_fields_0((Sint32*)&cannons_core_tails_kumi_scene_models_vertex_commands_03, kumi_enemy_signed_halfword_03)
};

NJS_CNK_OBJECT cannons_core_tails_kumi_scene_models_object_03 = {
#include "assets/stg36D/cannons_core_tails_kumi_scene_models_object_03.inc"
    cannons_core_tails_kumi_scene_models_object_03_fields_0(&cannons_core_tails_kumi_scene_models_03_model, NULL, &cannons_core_tails_kumi_scene_models_object_02)
};

Sint16 kumi_enemy_halfword_values_01[536] = {
ASSET_kumi_enemy_halfword_values_01
};

CnkNormalStream49 cannons_core_tails_kumi_scene_models_vertex_commands_04 = {
ASSET_cannons_core_tails_kumi_scene_models_vertex_commands_04
};

NJS_CNK_MODEL cannons_core_tails_kumi_scene_models_04_model = {
#include "assets/stg36D/cannons_core_tails_kumi_scene_models_04_model.inc"
    cannons_core_tails_kumi_scene_models_04_model_fields_0((Sint32*)&cannons_core_tails_kumi_scene_models_vertex_commands_04, kumi_enemy_halfword_values_01)
};

NJS_CNK_OBJECT cannons_core_tails_kumi_scene_models_object_04 = {
#include "assets/stg36D/cannons_core_tails_kumi_scene_models_object_04.inc"
    cannons_core_tails_kumi_scene_models_object_04_fields_0(&cannons_core_tails_kumi_scene_models_04_model, NULL, &cannons_core_tails_kumi_scene_models_object_03)
};

Sint16 kumi_enemy_halfword_values_02[94] = {
ASSET_kumi_enemy_halfword_values_02
};

CnkNormalStream9 cannons_core_tails_kumi_scene_models_vertex_commands_05 = {
ASSET_cannons_core_tails_kumi_scene_models_vertex_commands_05
};

NJS_CNK_MODEL cannons_core_tails_kumi_scene_models_05_model = {
#include "assets/stg36D/cannons_core_tails_kumi_scene_models_05_model.inc"
    cannons_core_tails_kumi_scene_models_05_model_fields_0((Sint32*)&cannons_core_tails_kumi_scene_models_vertex_commands_05, kumi_enemy_halfword_values_02)
};

NJS_CNK_OBJECT cannons_core_tails_kumi_scene_models_object_05 = {
#include "assets/stg36D/cannons_core_tails_kumi_scene_models_object_05.inc"
    cannons_core_tails_kumi_scene_models_object_05_fields_0(&cannons_core_tails_kumi_scene_models_05_model, NULL, &cannons_core_tails_kumi_scene_models_object_04)
};

NJS_CNK_OBJECT kumi_enemy_chunk_object_01 = {
#include "assets/stg36D/kumi_enemy_chunk_object_01.inc"
    kumi_enemy_chunk_object_01_fields_0(NULL, &cannons_core_tails_kumi_scene_models_object_05, NULL)
};

NJS_MKEY_A cannons_core_tails_kumi_scene_models_angle_keys[3] = {
ASSET_cannons_core_tails_kumi_scene_models_angle_keys
};

NJS_MKEY_F cannons_core_tails_kumi_scene_models_float_keys[3] = {
ASSET_cannons_core_tails_kumi_scene_models_float_keys
};

NJS_MDATA2 cannons_core_tails_kumi_scene_models_motion_tracks[6] = {
#include "assets/stg36D/cannons_core_tails_kumi_scene_models_motion_tracks.inc"
    { cannons_core_tails_kumi_scene_models_motion_tracks_fields_0(NULL, NULL) },
    { cannons_core_tails_kumi_scene_models_motion_tracks_fields_1(NULL, cannons_core_tails_kumi_scene_models_angle_keys) },
    { cannons_core_tails_kumi_scene_models_motion_tracks_fields_2(NULL, NULL) },
    { cannons_core_tails_kumi_scene_models_motion_tracks_fields_3(NULL, NULL) },
    { cannons_core_tails_kumi_scene_models_motion_tracks_fields_4(NULL, NULL) },
    { cannons_core_tails_kumi_scene_models_motion_tracks_fields_5(cannons_core_tails_kumi_scene_models_float_keys, NULL) },
};

NJS_MOTION cannons_core_tails_kumi_scene_models_motion = {
#include "assets/stg36D/cannons_core_tails_kumi_scene_models_motion.inc"
    cannons_core_tails_kumi_scene_models_motion_fields_0(cannons_core_tails_kumi_scene_models_motion_tracks)
};

char cannons_core_tails_kumi_scene_models_gun01_texture_name[6] __attribute__((aligned(4))) = "gun01";

NJS_TEXNAME cannons_core_tails_kumi_scene_models_texture_names_02[4] = {
#include "assets/stg36D/cannons_core_tails_kumi_scene_models_texture_names_02.inc"
    { cannons_core_tails_kumi_scene_models_texture_names_02_fields_0(cannons_core_tails_kumi_scene_models_enemy_01_texture_name) },
    { cannons_core_tails_kumi_scene_models_texture_names_02_fields_1(cannons_core_tails_kumi_scene_models_gun01_texture_name) },
    { cannons_core_tails_kumi_scene_models_texture_names_02_fields_2(cannons_core_tails_kumi_scene_models_gun_logo001_texture_name) },
    { cannons_core_tails_kumi_scene_models_texture_names_02_fields_3(cannons_core_tails_kumi_scene_models_gun_num01_texture_name) },
};

NJS_TEXLIST kumi_enemy_texture_list_01 = {
#include "assets/stg36D/kumi_enemy_texture_list_01.inc"
    kumi_enemy_texture_list_01_fields_0(cannons_core_tails_kumi_scene_models_texture_names_02)
};

#include "assets/stg13D/chunk_models.inc"

#include <OBJECT/kumi_chunk_streams.h>
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[25];
    Uint32 end;
} CnkNormalStream25;
size_assert(CnkNormalStream25,612);


typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[51];
    Uint32 end;
} CnkNormalStream51;
size_assert(CnkNormalStream51,1236);

extern Sint16 shared_chunk_models_polygon_list_1[365];
extern CnkNormalStream42 shared_chunk_models_vertex_commands_1;
extern NJS_CNK_MODEL shared_chunk_models_chunk_models_1;
extern NJS_CNK_OBJECT shared_chunk_models_chunk_objects_1;
extern Sint16 shared_chunk_models_polygon_list_2[457];
extern CnkNormalStream51 shared_chunk_models_vertex_commands_2;
extern NJS_CNK_MODEL shared_chunk_models_chunk_models_2;
extern NJS_CNK_OBJECT shared_chunk_models_chunk_objects_2;
extern Sint16 shared_chunk_models_polygon_list_3[217];
extern CnkNormalStream25 shared_chunk_models_vertex_commands_3;
extern NJS_CNK_MODEL shared_chunk_models_chunk_models_3;
extern NJS_CNK_OBJECT shared_chunk_models_chunk_objects_3;
extern Sint16 shared_chunk_models_polygon_list_4[275];
extern CnkNormalStream24 shared_chunk_models_vertex_commands_4;
extern NJS_CNK_MODEL shared_chunk_models_chunk_models_4;
extern NJS_CNK_OBJECT shared_chunk_models_chunk_objects_4;
extern Sint16 shared_chunk_models_polygon_list_5[535];
extern CnkNormalStream49 shared_chunk_models_vertex_commands_5;
extern NJS_CNK_MODEL shared_chunk_models_chunk_models_5;
extern NJS_CNK_OBJECT shared_chunk_models_chunk_objects_5;
extern Sint16 shared_chunk_models_polygon_list_6[93];
extern CnkNormalStream9 shared_chunk_models_vertex_commands_6;
extern NJS_CNK_MODEL shared_chunk_models_chunk_models_6;
extern NJS_CNK_OBJECT shared_chunk_models_chunk_objects_6;

Sint16 shared_chunk_models_polygon_list_1[365] = {
ASSET_shared_chunk_models_polygon_list_1
};

CnkNormalStream42 shared_chunk_models_vertex_commands_1 = {
ASSET_shared_chunk_models_vertex_commands_1
};

NJS_CNK_MODEL shared_chunk_models_chunk_models_1 = {
#include "assets/boss_fdogD/shared_chunk_models_chunk_models_1.inc"
    shared_chunk_models_chunk_models_1_fields_0((Sint32*)&shared_chunk_models_vertex_commands_1, shared_chunk_models_polygon_list_1)
};

NJS_CNK_OBJECT shared_chunk_models_chunk_objects_1 = {
#include "assets/boss_fdogD/shared_chunk_models_chunk_objects_1.inc"
    shared_chunk_models_chunk_objects_1_fields_0(&shared_chunk_models_chunk_models_1, NULL, NULL)
};

Sint16 shared_chunk_models_polygon_list_2[457] = {
ASSET_shared_chunk_models_polygon_list_2
};

CnkNormalStream51 shared_chunk_models_vertex_commands_2 = {
ASSET_shared_chunk_models_vertex_commands_2
};

NJS_CNK_MODEL shared_chunk_models_chunk_models_2 = {
#include "assets/boss_fdogD/shared_chunk_models_chunk_models_2.inc"
    shared_chunk_models_chunk_models_2_fields_0((Sint32*)&shared_chunk_models_vertex_commands_2, shared_chunk_models_polygon_list_2)
};

NJS_CNK_OBJECT shared_chunk_models_chunk_objects_2 = {
#include "assets/boss_fdogD/shared_chunk_models_chunk_objects_2.inc"
    shared_chunk_models_chunk_objects_2_fields_0(&shared_chunk_models_chunk_models_2, NULL, &shared_chunk_models_chunk_objects_1)
};

Sint16 shared_chunk_models_polygon_list_3[217] = {
ASSET_shared_chunk_models_polygon_list_3
};

CnkNormalStream25 shared_chunk_models_vertex_commands_3 = {
ASSET_shared_chunk_models_vertex_commands_3
};

NJS_CNK_MODEL shared_chunk_models_chunk_models_3 = {
#include "assets/boss_fdogD/shared_chunk_models_chunk_models_3.inc"
    shared_chunk_models_chunk_models_3_fields_0((Sint32*)&shared_chunk_models_vertex_commands_3, shared_chunk_models_polygon_list_3)
};

NJS_CNK_OBJECT shared_chunk_models_chunk_objects_3 = {
#include "assets/boss_fdogD/shared_chunk_models_chunk_objects_3.inc"
    shared_chunk_models_chunk_objects_3_fields_0(&shared_chunk_models_chunk_models_3, NULL, &shared_chunk_models_chunk_objects_2)
};

Sint16 shared_chunk_models_polygon_list_4[275] = {
ASSET_shared_chunk_models_polygon_list_4
};

CnkNormalStream24 shared_chunk_models_vertex_commands_4 = {
ASSET_shared_chunk_models_vertex_commands_4
};

NJS_CNK_MODEL shared_chunk_models_chunk_models_4 = {
#include "assets/boss_fdogD/shared_chunk_models_chunk_models_4.inc"
    shared_chunk_models_chunk_models_4_fields_0((Sint32*)&shared_chunk_models_vertex_commands_4, shared_chunk_models_polygon_list_4)
};

NJS_CNK_OBJECT shared_chunk_models_chunk_objects_4 = {
#include "assets/boss_fdogD/shared_chunk_models_chunk_objects_4.inc"
    shared_chunk_models_chunk_objects_4_fields_0(&shared_chunk_models_chunk_models_4, NULL, &shared_chunk_models_chunk_objects_3)
};

Sint16 shared_chunk_models_polygon_list_5[535] = {
ASSET_shared_chunk_models_polygon_list_5
};

CnkNormalStream49 shared_chunk_models_vertex_commands_5 = {
ASSET_shared_chunk_models_vertex_commands_5
};

NJS_CNK_MODEL shared_chunk_models_chunk_models_5 = {
#include "assets/boss_fdogD/shared_chunk_models_chunk_models_5.inc"
    shared_chunk_models_chunk_models_5_fields_0((Sint32*)&shared_chunk_models_vertex_commands_5, shared_chunk_models_polygon_list_5)
};

NJS_CNK_OBJECT shared_chunk_models_chunk_objects_5 = {
#include "assets/boss_fdogD/shared_chunk_models_chunk_objects_5.inc"
    shared_chunk_models_chunk_objects_5_fields_0(&shared_chunk_models_chunk_models_5, NULL, &shared_chunk_models_chunk_objects_4)
};

Sint16 shared_chunk_models_polygon_list_6[93] = {
ASSET_shared_chunk_models_polygon_list_6
};

CnkNormalStream9 shared_chunk_models_vertex_commands_6 = {
ASSET_shared_chunk_models_vertex_commands_6
};

NJS_CNK_MODEL shared_chunk_models_chunk_models_6 = {
#include "assets/boss_fdogD/shared_chunk_models_chunk_models_6.inc"
    shared_chunk_models_chunk_models_6_fields_0((Sint32*)&shared_chunk_models_vertex_commands_6, shared_chunk_models_polygon_list_6)
};

NJS_CNK_OBJECT shared_chunk_models_chunk_objects_6 = {
#include "assets/boss_fdogD/shared_chunk_models_chunk_objects_6.inc"
    shared_chunk_models_chunk_objects_6_fields_0(&shared_chunk_models_chunk_models_6, NULL, &shared_chunk_models_chunk_objects_5)
};


#include "assets/stg38D/kumi_variant_texture_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

extern NJS_CNK_OBJECT shared_chunk_models_chunk_objects_6;
extern char cannons_core_tails_kumi_scene_models_enemy_01_texture_name[9];
extern char cannons_core_tails_kumi_scene_models_gun01_texture_name[6];
extern char cannons_core_tails_kumi_scene_models_gun_logo001_texture_name[12];
extern char cannons_core_tails_kumi_scene_models_gun_num01_texture_name[10];

NJS_CNK_OBJECT kumi_enemy_chunk_object_02 = {
#include "assets/stg38D/kumi_enemy_chunk_object_02.inc"
    kumi_enemy_chunk_object_02_fields_0(NULL, &shared_chunk_models_chunk_objects_6, NULL)
};

NJS_MKEY_A cannons_core_tails_kumi_variant_texture_models_angle_keys[3] = {
ASSET_shared_kumi_variant_texture_models_angle_keys
};

NJS_MKEY_F cannons_core_tails_scene_mesh_motion_01_node_6_position_keys[3] = {
ASSET_shared_kumi_variant_texture_models_float_keys_1
};

NJS_MDATA2 cannons_core_tails_kumi_variant_texture_models_motion_tracks_1[7] = {
#include "assets/stg38D/shared_kumi_variant_texture_models_motion_tracks_1.inc"
    { shared_kumi_variant_texture_models_motion_tracks_1_fields_0(NULL, NULL) },
    { shared_kumi_variant_texture_models_motion_tracks_1_fields_1(NULL, cannons_core_tails_kumi_variant_texture_models_angle_keys) },
    { shared_kumi_variant_texture_models_motion_tracks_1_fields_2(NULL, NULL) },
    { shared_kumi_variant_texture_models_motion_tracks_1_fields_3(NULL, NULL) },
    { shared_kumi_variant_texture_models_motion_tracks_1_fields_4(NULL, NULL) },
    { shared_kumi_variant_texture_models_motion_tracks_1_fields_5(NULL, NULL) },
    { shared_kumi_variant_texture_models_motion_tracks_1_fields_6(cannons_core_tails_scene_mesh_motion_01_node_6_position_keys, NULL) },
};

NJS_MOTION cannons_core_tails_scene_mesh_motion_01 = {
#include "assets/stg38D/cannons_core_knuckles_kumi_variant_texture_models_motion_01.inc"
    cannons_core_knuckles_kumi_variant_texture_models_motion_01_fields_0(cannons_core_tails_kumi_variant_texture_models_motion_tracks_1)
};

NJS_MKEY_F cannons_core_tails_scene_mesh_motion_02_node_4_position_keys[5] = {
ASSET_shared_kumi_variant_texture_models_float_keys_2
};

NJS_MKEY_F cannons_core_tails_scene_mesh_motion_02_node_5_position_keys[5] = {
ASSET_shared_kumi_variant_texture_models_float_keys_3
};

NJS_MDATA2 cannons_core_tails_kumi_variant_texture_models_motion_tracks_2[7] = {
#include "assets/stg38D/shared_kumi_variant_texture_models_motion_tracks_2.inc"
    { shared_kumi_variant_texture_models_motion_tracks_2_fields_0(NULL, NULL) },
    { shared_kumi_variant_texture_models_motion_tracks_2_fields_1(NULL, NULL) },
    { shared_kumi_variant_texture_models_motion_tracks_2_fields_2(NULL, NULL) },
    { shared_kumi_variant_texture_models_motion_tracks_2_fields_3(NULL, NULL) },
    { shared_kumi_variant_texture_models_motion_tracks_2_fields_4(cannons_core_tails_scene_mesh_motion_02_node_4_position_keys, NULL) },
    { shared_kumi_variant_texture_models_motion_tracks_2_fields_5(cannons_core_tails_scene_mesh_motion_02_node_5_position_keys, NULL) },
    { shared_kumi_variant_texture_models_motion_tracks_2_fields_6(NULL, NULL) },
};

NJS_MOTION cannons_core_tails_scene_mesh_motion_02 = {
#include "assets/stg38D/cannons_core_knuckles_kumi_variant_texture_models_motion_02.inc"
    cannons_core_knuckles_kumi_variant_texture_models_motion_02_fields_0(cannons_core_tails_kumi_variant_texture_models_motion_tracks_2)
};

NJS_TEXNAME stg36_kumi_variant_texture_models_pointer_table[4] = {
#include "assets/stg38D/shared_kumi_variant_texture_models_texture_names.inc"
    { shared_kumi_variant_texture_models_texture_names_fields_0(cannons_core_tails_kumi_scene_models_enemy_01_texture_name) },
    { shared_kumi_variant_texture_models_texture_names_fields_1(cannons_core_tails_kumi_scene_models_gun01_texture_name) },
    { shared_kumi_variant_texture_models_texture_names_fields_2(cannons_core_tails_kumi_scene_models_gun_logo001_texture_name) },
    { shared_kumi_variant_texture_models_texture_names_fields_3(cannons_core_tails_kumi_scene_models_gun_num01_texture_name) },
};

NJS_TEXLIST kumi_enemy_texture_list_02 = {
#include "assets/stg38D/kumi_enemy_texture_list_02.inc"
    kumi_enemy_texture_list_02_fields_0(stg36_kumi_variant_texture_models_pointer_table)
};

#include "assets/stg36D/kumi_variant_texture_models.inc"

#include "src/OBJECT/shared/assets/scene/models/object_mesh_tables.inc"

extern char cannons_core_tails_kumi_scene_models_enemy_01_texture_name[];

NJS_CNK_OBJECT kumi_enemy_chunk_object_03 = {
#include "assets/stg36D/kumi_enemy_chunk_object_03.inc"
    kumi_enemy_chunk_object_03_fields_0(NULL, &KumiEnemyObject03Child1ChunkObject, NULL)
};

NJS_MKEY_A cannons_core_tails_object_meshes_angle_keys[3] = {
ASSET_cannons_core_tails_object_meshes_angle_keys
};

NJS_MKEY_F cannons_core_tails_object_meshes_vector_keys[3] = {
ASSET_cannons_core_tails_object_meshes_vector_keys
};

NJS_MDATA2 cannons_core_tails_object_meshes_motion_tracks[7] = {
#include "assets/stg36D/cannons_core_tails_object_meshes_motion_tracks.inc"
    { cannons_core_tails_object_meshes_motion_tracks_fields_0(NULL, NULL) },
    { cannons_core_tails_object_meshes_motion_tracks_fields_1(NULL, NULL) },
    { cannons_core_tails_object_meshes_motion_tracks_fields_2(NULL, NULL) },
    { cannons_core_tails_object_meshes_motion_tracks_fields_3(NULL, cannons_core_tails_object_meshes_angle_keys) },
    { cannons_core_tails_object_meshes_motion_tracks_fields_4(NULL, NULL) },
    { cannons_core_tails_object_meshes_motion_tracks_fields_5(NULL, NULL) },
    { cannons_core_tails_object_meshes_motion_tracks_fields_6(cannons_core_tails_object_meshes_vector_keys, NULL) },
};

NJS_MOTION cannons_core_tails_object_meshes_motion = {
#include "assets/stg36D/cannons_core_tails_object_meshes_motion.inc"
    cannons_core_tails_object_meshes_motion_fields_0(cannons_core_tails_object_meshes_motion_tracks)
};

char cannons_core_tails_object_meshes_sikake_01_128_name[14] __attribute__((aligned(4))) = "sikake_01_128";

NJS_TEXNAME cannons_core_tails_object_meshes_texture_names[2] = {
#include "assets/stg36D/cannons_core_tails_object_meshes_texture_names.inc"
    { cannons_core_tails_object_meshes_texture_names_fields_0(cannons_core_tails_kumi_scene_models_enemy_01_texture_name) },
    { cannons_core_tails_object_meshes_texture_names_fields_1(cannons_core_tails_object_meshes_sikake_01_128_name) },
};

NJS_TEXLIST kumi_enemy_texture_list_03 = {
#include "assets/stg36D/kumi_enemy_texture_list_03.inc"
    kumi_enemy_texture_list_03_fields_0(cannons_core_tails_object_meshes_texture_names)
};

#include "assets/stg18D/kumi_third_variant_assets.inc"

/* The Metal Harbor mesh bank has the same two linked models and polygon streams. */
#include "src/OBJECT/shared/assets/enemy/kumi/kumi_variant_three_meshes.inc"

size_assert(NJS_CNK_OBJECT, 56);
size_assert(NJS_MDATA2, 16);
size_assert(NJS_MOTION, 12);

NJS_CNK_OBJECT kumi_enemy_chunk_object_04 = {
#include "assets/stg00D/kumi_enemy_chunk_object_04.inc"
    kumi_enemy_chunk_object_04_fields_0(&shared_ninja_meshes_chunk_models_10, &shared_ninja_meshes_chunk_objects_8, NULL)
};

NJS_MKEY_F shared_kumi_third_variant_assets_float_keys[3] = {
ASSET_shared_kumi_third_variant_assets_float_keys
};

NJS_MDATA2 shared_kumi_third_variant_assets_motion_tracks[2] = {
#include "assets/stg00D/shared_kumi_third_variant_assets_motion_tracks.inc"
    { shared_kumi_third_variant_assets_motion_tracks_fields_0(NULL, NULL) },
    { shared_kumi_third_variant_assets_motion_tracks_fields_1(shared_kumi_third_variant_assets_float_keys, NULL) },
};

NJS_MOTION shared_kumi_third_variant_assets_motions = {
#include "assets/stg00D/shared_kumi_third_variant_assets_motions.inc"
    shared_kumi_third_variant_assets_motions_fields_0(shared_kumi_third_variant_assets_motion_tracks)
};

#include "assets/stg36D/scene_mesh.inc"


typedef struct CnkNormalStream66 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[66];
    Uint32 end;
} CnkNormalStream66;
size_assert(CnkNormalStream66, 1596);
size_assert(CCL_INFO, 48);
size_assert(UVCHANGEINFO, 36);

char cannons_core_tails_pika01_name[7] __attribute__((aligned(4))) = "pika01";

char cannons_core_tails_pika02_name[7] __attribute__((aligned(4))) = "pika02";

char cannons_core_tails_pika03_name[7] __attribute__((aligned(4))) = "pika03";

char cannons_core_tails_pika04_name[7] __attribute__((aligned(4))) = "pika04";

char cannons_core_tails_pika05_name[7] __attribute__((aligned(4))) = "pika05";

char cannons_core_tails_pika06_name[7] __attribute__((aligned(4))) = "pika06";

char cannons_core_tails_pika07_name[7] __attribute__((aligned(4))) = "pika07";

char cannons_core_tails_pika08_name[7] __attribute__((aligned(4))) = "pika08";

char cannons_core_tails_pika09_name[7] __attribute__((aligned(4))) = "pika09";

NJS_TEXNAME cannons_core_tails_scene_mesh_texture_names_01[1] = {
#include "assets/stg36D/cannons_core_tails_scene_mesh_texture_names_01.inc"
    { cannons_core_tails_scene_mesh_texture_names_01_fields_0(cannons_core_tails_pika01_name) },
};

NJS_TEXNAME cannons_core_tails_scene_mesh_texture_names_02[1] = {
#include "assets/stg36D/cannons_core_tails_scene_mesh_texture_names_02.inc"
    { cannons_core_tails_scene_mesh_texture_names_02_fields_0(cannons_core_tails_pika02_name) },
};

NJS_TEXNAME cannons_core_tails_scene_mesh_texture_names_03[1] = {
#include "assets/stg36D/cannons_core_tails_scene_mesh_texture_names_03.inc"
    { cannons_core_tails_scene_mesh_texture_names_03_fields_0(cannons_core_tails_pika03_name) },
};

NJS_TEXNAME cannons_core_tails_scene_mesh_texture_names_04[1] = {
#include "assets/stg36D/cannons_core_tails_scene_mesh_texture_names_04.inc"
    { cannons_core_tails_scene_mesh_texture_names_04_fields_0(cannons_core_tails_pika04_name) },
};

NJS_TEXNAME cannons_core_tails_scene_mesh_texture_names_05[1] = {
#include "assets/stg36D/cannons_core_tails_scene_mesh_texture_names_05.inc"
    { cannons_core_tails_scene_mesh_texture_names_05_fields_0(cannons_core_tails_pika05_name) },
};

NJS_TEXNAME cannons_core_tails_scene_mesh_texture_names_06[1] = {
#include "assets/stg36D/cannons_core_tails_scene_mesh_texture_names_06.inc"
    { cannons_core_tails_scene_mesh_texture_names_06_fields_0(cannons_core_tails_pika06_name) },
};

NJS_TEXNAME cannons_core_tails_scene_mesh_texture_names_07[1] = {
#include "assets/stg36D/cannons_core_tails_scene_mesh_texture_names_07.inc"
    { cannons_core_tails_scene_mesh_texture_names_07_fields_0(cannons_core_tails_pika07_name) },
};

NJS_TEXNAME cannons_core_tails_scene_mesh_texture_names_08[1] = {
#include "assets/stg36D/cannons_core_tails_scene_mesh_texture_names_08.inc"
    { cannons_core_tails_scene_mesh_texture_names_08_fields_0(cannons_core_tails_pika08_name) },
};

NJS_TEXNAME cannons_core_tails_scene_mesh_texture_names_09[1] = {
#include "assets/stg36D/cannons_core_tails_scene_mesh_texture_names_09.inc"
    { cannons_core_tails_scene_mesh_texture_names_09_fields_0(cannons_core_tails_pika09_name) },
};

NJS_TEXLIST kumi_enemy_texture_list_04 = {
#include "assets/stg36D/kumi_enemy_texture_list_04.inc"
    kumi_enemy_texture_list_04_fields_0(cannons_core_tails_scene_mesh_texture_names_01)
};

Sint16 cannons_core_tails_kumi_enemy_chunk_model_polygon_commands[498] = {
ASSET_lbl_36_data_ED4A4
};

CnkNormalStream66 cannons_core_tails_scene_mesh_vertex_commands = {
ASSET_cannons_core_tails_scene_mesh_vertex_commands
};

NJS_CNK_MODEL kumi_enemy_chunk_model = {
#include "assets/stg36D/kumi_enemy_chunk_model.inc"
    kumi_enemy_chunk_model_fields_0((Sint32*)&cannons_core_tails_scene_mesh_vertex_commands, cannons_core_tails_kumi_enemy_chunk_model_polygon_commands)
};

NJS_CNK_OBJECT kumi_enemy_chunk_object_05 = {
#include "assets/stg36D/kumi_enemy_chunk_object_05.inc"
    kumi_enemy_chunk_object_05_fields_0(&kumi_enemy_chunk_model, 0, 0)
};

Sint16 cannonscoretails_cannons_core_tails_kumi_scene_halfwords[342] = {
ASSET_lbl_36_data_EDF14
};

UVCHANGEINFO kumi_enemy_resource_descriptor_01 = {
#include "assets/stg36D/kumi_enemy_resource_descriptor_01.inc"
    kumi_enemy_resource_descriptor_01_fields_0(NULL, cannonscoretails_cannons_core_tails_kumi_scene_halfwords, NULL, NULL, NULL)
};

CCL_INFO kumi_enemy_collision_shapes[4] = {
ASSET_kumi_enemy_collision_shapes
};

#include "OBJECT/enemy_motion_entry_gc.h"

extern NJS_CNK_MODEL cannons_core_tails_kumi_scene_models_05_model;
extern NJS_CNK_MODEL cannons_core_tails_kumi_scene_models_02_model;
extern NJS_CNK_MODEL cannons_core_tails_kumi_scene_models_03_model;
extern NJS_CNK_MODEL cannons_core_tails_kumi_scene_models_01_model;
extern NJS_CNK_MODEL cannons_core_tails_kumi_scene_models_04_model;

NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_01[6] = {
#include "assets/stg36D/kumi_enemy_chunk_model_pointers_01.inc"
    kumi_enemy_chunk_model_pointers_01_fields_0(&cannons_core_tails_kumi_scene_models_05_model, &cannons_core_tails_kumi_scene_models_02_model, &cannons_core_tails_kumi_scene_models_03_model, &cannons_core_tails_kumi_scene_models_01_model, &cannons_core_tails_kumi_scene_models_04_model),
};

extern NJS_CNK_MODEL shared_chunk_models_chunk_models_2;
extern NJS_CNK_MODEL shared_chunk_models_chunk_models_3;
extern NJS_CNK_MODEL shared_chunk_models_chunk_models_4;
extern NJS_CNK_MODEL shared_chunk_models_chunk_models_1;
extern NJS_CNK_MODEL shared_chunk_models_chunk_models_5;
extern NJS_CNK_MODEL shared_chunk_models_chunk_models_6;

NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_02[7] = {
#include "assets/stg36D/kumi_enemy_chunk_model_pointers_02.inc"
    kumi_enemy_chunk_model_pointers_02_fields_0(&shared_chunk_models_chunk_models_2, &shared_chunk_models_chunk_models_3, &shared_chunk_models_chunk_models_4, &shared_chunk_models_chunk_models_1, &shared_chunk_models_chunk_models_5, &shared_chunk_models_chunk_models_6),
};

extern NJS_CNK_MODEL KumiEnemyObject03Child5ChunkModel;
extern NJS_CNK_MODEL KumiEnemyObject03Child3ChunkModel;
extern NJS_CNK_MODEL KumiEnemyObject03Child2ChunkModel;
extern NJS_CNK_MODEL KumiEnemyObject03Child6ChunkModel;
extern NJS_CNK_MODEL KumiEnemyObject03Child1ChunkModel;

NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_03[6] = {
#include "assets/stg36D/kumi_enemy_chunk_model_pointers_03.inc"
    kumi_enemy_chunk_model_pointers_03_fields_0(&KumiEnemyObject03Child5ChunkModel, &KumiEnemyObject03Child3ChunkModel, &KumiEnemyObject03Child2ChunkModel, &KumiEnemyObject03Child6ChunkModel, &KumiEnemyObject03Child1ChunkModel),
};

extern NJS_CNK_MODEL shared_ninja_meshes_chunk_models_9;
extern NJS_CNK_MODEL shared_ninja_meshes_chunk_models_10;

NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_04[3] = {
#include "assets/stg36D/kumi_enemy_chunk_model_pointers_04.inc"
    kumi_enemy_chunk_model_pointers_04_fields_0(&shared_ninja_meshes_chunk_models_9, &shared_ninja_meshes_chunk_models_10),
};

NJS_TEXLIST kumi_enemy_texture_list_05[9] = {
#include "assets/stg36D/kumi_enemy_texture_list_05.inc"
    { kumi_enemy_texture_list_05_fields_0(cannons_core_tails_scene_mesh_texture_names_01) },
    { kumi_enemy_texture_list_05_fields_1(cannons_core_tails_scene_mesh_texture_names_02) },
    { kumi_enemy_texture_list_05_fields_2(cannons_core_tails_scene_mesh_texture_names_03) },
    { kumi_enemy_texture_list_05_fields_3(cannons_core_tails_scene_mesh_texture_names_04) },
    { kumi_enemy_texture_list_05_fields_4(cannons_core_tails_scene_mesh_texture_names_05) },
    { kumi_enemy_texture_list_05_fields_5(cannons_core_tails_scene_mesh_texture_names_06) },
    { kumi_enemy_texture_list_05_fields_6(cannons_core_tails_scene_mesh_texture_names_07) },
    { kumi_enemy_texture_list_05_fields_7(cannons_core_tails_scene_mesh_texture_names_08) },
    { kumi_enemy_texture_list_05_fields_8(cannons_core_tails_scene_mesh_texture_names_09) },
};

extern NJS_MOTION cannons_core_tails_kumi_scene_models_motion;
extern NJS_MOTION cannons_core_tails_object_meshes_motion;
extern NJS_MOTION cannons_core_tails_scene_mesh_motion_01;
extern NJS_MOTION cannons_core_tails_scene_mesh_motion_02;
extern NJS_MOTION shared_kumi_third_variant_assets_motions;

GC_GolemMotionEntry kumi_enemy_resource_descriptor_02[6] = {
#include "assets/stg36D/kumi_enemy_resource_descriptor_02.inc"
    { kumi_enemy_resource_descriptor_02_fields_0(&cannons_core_tails_kumi_scene_models_motion) },
    { kumi_enemy_resource_descriptor_02_fields_1(&cannons_core_tails_object_meshes_motion) },
    { kumi_enemy_resource_descriptor_02_fields_2(&cannons_core_tails_scene_mesh_motion_01) },
    { kumi_enemy_resource_descriptor_02_fields_3(&cannons_core_tails_scene_mesh_motion_02) },
    { kumi_enemy_resource_descriptor_02_fields_4(&shared_kumi_third_variant_assets_motions) },
    { kumi_enemy_resource_descriptor_02_fields_5(&shared_kumi_third_variant_assets_motions) },
};

char kumi_enemy_e_g_kumitex_name[] __attribute__((aligned(4))) = "E_G_KUMITEX";
char kumi_enemy_man_tex_name[] __attribute__((aligned(4))) = "ManTex";
char kumi_enemy_e_b_kumitex_name[] __attribute__((aligned(4))) = "E_B_KUMITEX";
char kumi_enemy_e_s_kumitex_name[] __attribute__((aligned(4))) = "E_S_KUMITEX";
char kumi_enemy_e_e_kumitex_name[] __attribute__((aligned(4))) = "E_E_KUMITEX";
char kumi_enemy_e_kumitex_name[] __attribute__((aligned(4))) = "E_KUMITEX";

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
extern char final_chase_f003_gun_models_enemy_01_texture_name[9];
extern char final_chase_f003_gun_models_gun_logo001_texture_name[12];

char final_chase_f003_gun_models_enemy_01_texture_name[9] __attribute__((aligned(4))) = "enemy_01";

char final_chase_f003_gun_models_gun_logo001_texture_name[12] __attribute__((aligned(4))) = "gun_logo001";

#include "assets/stg40D/f003_gun_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[42];
    Uint32 end;
} CnkNormalStream42;
#include "OBJECT/chunk_normal_stream16.h"
#include "OBJECT/chunk_normal_stream24.h"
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

extern NJS_CNK_OBJECT kumi_enemy_chunk_object_01;
extern NJS_TEXLIST kumi_enemy_texture_list_01;
extern NJS_TEXLIST KumiEnemyGuardEffectTextureList;
extern Sint16 kumi_enemy_signed_halfword_01[366];
extern Sint16 kumi_enemy_signed_halfword_02[172];
extern Sint16 kumi_enemy_signed_halfword_03[276];
extern Sint16 kumi_enemy_halfword_values_01[536];
extern Sint16 kumi_enemy_halfword_values_02[94];
extern char final_chase_f003_gun_models_enemy_01_texture_name[9];
extern char final_chase_f003_gun_models_gun_logo001_texture_name[12];
extern char final_chase_f003_gun_models_gun_num01_texture_name[10];
extern NJS_TEXNAME final_chase_gun_models_texture_names_01[3];
extern CnkNormalStream42 final_chase_gun_models_vertices_01;
extern NJS_CNK_MODEL final_chase_gun_models_01_model;
extern NJS_CNK_OBJECT final_chase_gun_models_object_01;
extern CnkNormalStream16 final_chase_gun_models_vertices_02;
extern NJS_CNK_MODEL final_chase_gun_models_02_model;
extern NJS_CNK_OBJECT final_chase_gun_models_object_02;
extern CnkNormalStream24 final_chase_gun_models_vertices_03;
extern NJS_CNK_MODEL final_chase_gun_models_03_model;
extern NJS_CNK_OBJECT final_chase_gun_models_object_03;
extern CnkNormalStream49 final_chase_gun_models_vertices_04;
extern NJS_CNK_MODEL final_chase_gun_models_04_model;
extern NJS_CNK_OBJECT final_chase_gun_models_object_04;
extern CnkNormalStream9 final_chase_gun_models_vertices_05;
extern NJS_CNK_MODEL final_chase_gun_models_05_model;
extern NJS_CNK_OBJECT final_chase_gun_models_object_05;
extern NJS_MKEY_A final_chase_gun_models_angle_keys[3];
extern NJS_MKEY_F final_chase_gun_models_vector_keys[3];
extern NJS_MDATA2 final_chase_gun_models_motion_tracks[6];
extern NJS_MOTION final_chase_gun_models_motion;
extern char final_chase_f003_gun_models_gun01_texture_name[6];
extern NJS_TEXNAME final_chase_gun_models_texture_names_02[4];
extern Sint16 final_chase_f003_gun_models_06_model_polygon_commands[366];
extern CnkNormalStream42 final_chase_gun_models_vertices_06;
extern NJS_CNK_MODEL final_chase_gun_models_06_model;
extern NJS_CNK_OBJECT final_chase_gun_models_object_06;

char final_chase_f003_gun_models_gun_num01_texture_name[10] __attribute__((aligned(4))) = "gun_num01";

NJS_TEXNAME final_chase_gun_models_texture_names_01[3] = {
#include "assets/stg40D/final_chase_f003_gun_models_texture_names_01.inc"
    { final_chase_f003_gun_models_texture_names_01_fields_0(final_chase_f003_gun_models_enemy_01_texture_name) },
    { final_chase_f003_gun_models_texture_names_01_fields_1(final_chase_f003_gun_models_gun_logo001_texture_name) },
    { final_chase_f003_gun_models_texture_names_01_fields_2(final_chase_f003_gun_models_gun_num01_texture_name) },
};

NJS_TEXLIST KumiEnemyGuardEffectTextureList = {
#include "assets/stg40D/KumiEnemyGuardEffectTextureList.inc"
    KumiEnemyGuardEffectTextureList_fields_0(final_chase_gun_models_texture_names_01)
};

Sint16 kumi_enemy_signed_halfword_01[366] = {
ASSET_kumi_enemy_signed_halfword_01
};

CnkNormalStream42 final_chase_gun_models_vertices_01 = {
ASSET_final_chase_gun_models_vertices_01
};

NJS_CNK_MODEL final_chase_gun_models_01_model = {
#include "assets/stg40D/final_chase_f003_gun_models_01_model.inc"
    final_chase_f003_gun_models_01_model_fields_0((Sint32*)&final_chase_gun_models_vertices_01, kumi_enemy_signed_halfword_01)
};

NJS_CNK_OBJECT final_chase_gun_models_object_01 = {
#include "assets/stg40D/final_chase_f003_gun_models_object_01.inc"
    final_chase_f003_gun_models_object_01_fields_0(&final_chase_gun_models_01_model, NULL, NULL)
};

Sint16 kumi_enemy_signed_halfword_02[172] = {
ASSET_kumi_enemy_signed_halfword_02
};

CnkNormalStream16 final_chase_gun_models_vertices_02 = {
ASSET_final_chase_gun_models_vertices_02
};

NJS_CNK_MODEL final_chase_gun_models_02_model = {
#include "assets/stg40D/final_chase_f003_gun_models_02_model.inc"
    final_chase_f003_gun_models_02_model_fields_0((Sint32*)&final_chase_gun_models_vertices_02, kumi_enemy_signed_halfword_02)
};

NJS_CNK_OBJECT final_chase_gun_models_object_02 = {
#include "assets/stg40D/final_chase_f003_gun_models_object_02.inc"
    final_chase_f003_gun_models_object_02_fields_0(&final_chase_gun_models_02_model, NULL, &final_chase_gun_models_object_01)
};

Sint16 kumi_enemy_signed_halfword_03[276] = {
ASSET_kumi_enemy_signed_halfword_03
};

CnkNormalStream24 final_chase_gun_models_vertices_03 = {
ASSET_final_chase_gun_models_vertices_03
};

NJS_CNK_MODEL final_chase_gun_models_03_model = {
#include "assets/stg40D/final_chase_f003_gun_models_03_model.inc"
    final_chase_f003_gun_models_03_model_fields_0((Sint32*)&final_chase_gun_models_vertices_03, kumi_enemy_signed_halfword_03)
};

NJS_CNK_OBJECT final_chase_gun_models_object_03 = {
#include "assets/stg40D/final_chase_f003_gun_models_object_03.inc"
    final_chase_f003_gun_models_object_03_fields_0(&final_chase_gun_models_03_model, NULL, &final_chase_gun_models_object_02)
};

Sint16 kumi_enemy_halfword_values_01[536] = {
ASSET_kumi_enemy_halfword_values_01
};

CnkNormalStream49 final_chase_gun_models_vertices_04 = {
ASSET_final_chase_gun_models_vertices_04
};

NJS_CNK_MODEL final_chase_gun_models_04_model = {
#include "assets/stg40D/final_chase_f003_gun_models_04_model.inc"
    final_chase_f003_gun_models_04_model_fields_0((Sint32*)&final_chase_gun_models_vertices_04, kumi_enemy_halfword_values_01)
};

NJS_CNK_OBJECT final_chase_gun_models_object_04 = {
#include "assets/stg40D/final_chase_f003_gun_models_object_04.inc"
    final_chase_f003_gun_models_object_04_fields_0(&final_chase_gun_models_04_model, NULL, &final_chase_gun_models_object_03)
};

Sint16 kumi_enemy_halfword_values_02[94] = {
ASSET_kumi_enemy_halfword_values_02
};

CnkNormalStream9 final_chase_gun_models_vertices_05 = {
ASSET_final_chase_gun_models_vertices_05
};

NJS_CNK_MODEL final_chase_gun_models_05_model = {
#include "assets/stg40D/final_chase_f003_gun_models_05_model.inc"
    final_chase_f003_gun_models_05_model_fields_0((Sint32*)&final_chase_gun_models_vertices_05, kumi_enemy_halfword_values_02)
};

NJS_CNK_OBJECT final_chase_gun_models_object_05 = {
#include "assets/stg40D/final_chase_f003_gun_models_object_05.inc"
    final_chase_f003_gun_models_object_05_fields_0(&final_chase_gun_models_05_model, NULL, &final_chase_gun_models_object_04)
};

NJS_CNK_OBJECT kumi_enemy_chunk_object_01 = {
#include "assets/stg40D/kumi_enemy_chunk_object_01.inc"
    kumi_enemy_chunk_object_01_fields_0(NULL, &final_chase_gun_models_object_05, NULL)
};

NJS_MKEY_A final_chase_gun_models_angle_keys[3] = {
ASSET_final_chase_gun_models_angle_keys
};

NJS_MKEY_F final_chase_gun_models_vector_keys[3] = {
ASSET_final_chase_gun_models_vector_keys
};

NJS_MDATA2 final_chase_gun_models_motion_tracks[6] = {
#include "assets/stg40D/final_chase_f003_gun_models_motion_tracks.inc"
    { final_chase_f003_gun_models_motion_tracks_fields_0(NULL, NULL) },
    { final_chase_f003_gun_models_motion_tracks_fields_1(NULL, final_chase_gun_models_angle_keys) },
    { final_chase_f003_gun_models_motion_tracks_fields_2(NULL, NULL) },
    { final_chase_f003_gun_models_motion_tracks_fields_3(NULL, NULL) },
    { final_chase_f003_gun_models_motion_tracks_fields_4(NULL, NULL) },
    { final_chase_f003_gun_models_motion_tracks_fields_5(final_chase_gun_models_vector_keys, NULL) },
};

NJS_MOTION final_chase_gun_models_motion = {
#include "assets/stg40D/final_chase_f003_gun_models_motion.inc"
    final_chase_f003_gun_models_motion_fields_0(final_chase_gun_models_motion_tracks)
};

char final_chase_f003_gun_models_gun01_texture_name[6] __attribute__((aligned(4))) = "gun01";

NJS_TEXNAME final_chase_gun_models_texture_names_02[4] = {
#include "assets/stg40D/final_chase_f003_gun_models_texture_names_02.inc"
    { final_chase_f003_gun_models_texture_names_02_fields_0(final_chase_f003_gun_models_enemy_01_texture_name) },
    { final_chase_f003_gun_models_texture_names_02_fields_1(final_chase_f003_gun_models_gun01_texture_name) },
    { final_chase_f003_gun_models_texture_names_02_fields_2(final_chase_f003_gun_models_gun_logo001_texture_name) },
    { final_chase_f003_gun_models_texture_names_02_fields_3(final_chase_f003_gun_models_gun_num01_texture_name) },
};

NJS_TEXLIST kumi_enemy_texture_list_01 = {
#include "assets/stg40D/kumi_enemy_texture_list_01.inc"
    kumi_enemy_texture_list_01_fields_0(final_chase_gun_models_texture_names_02)
};

Sint16 final_chase_f003_gun_models_06_model_polygon_commands[366] = {
ASSET_final_chase_f003_gun_models_06_model_polygon_commands
};

CnkNormalStream42 final_chase_gun_models_vertices_06 = {
ASSET_final_chase_gun_models_vertices_06
};

NJS_CNK_MODEL final_chase_gun_models_06_model = {
#include "assets/stg40D/final_chase_f003_gun_models_06_model.inc"
    final_chase_f003_gun_models_06_model_fields_0((Sint32*)&final_chase_gun_models_vertices_06, final_chase_f003_gun_models_06_model_polygon_commands)
};

NJS_CNK_OBJECT final_chase_gun_models_object_06 = {
#include "assets/stg40D/final_chase_f003_gun_models_object_06.inc"
    final_chase_f003_gun_models_object_06_fields_0(&final_chase_gun_models_06_model, NULL, NULL)
};

/* Kumi model hierarchy, texture bindings, and attachment motions. */

#include "assets/stg40D/ggs0129_vertex_streams.inc"

#include "src/OBJECT/shared/assets/ggs0129.inc"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[51];
    Uint32 end;
} CnkNormalStream51;
size_assert(CnkNormalStream51, 1236);

extern NJS_CNK_OBJECT final_chase_gun_models_object_06;
extern Sint16 crazy_gadget_ggs0129_chunk_object_model_polygon_list[458];

CnkNormalStream51 final_chase_ggs0129_vertices = {
ASSET_final_chase_ggs0129_vertices
};

NJS_CNK_MODEL final_chase_ggs0129_model = {
#include "assets/stg40D/final_chase_ggs0129_model.inc"
    final_chase_ggs0129_model_fields_0((Sint32*)&final_chase_ggs0129_vertices, crazy_gadget_ggs0129_chunk_object_model_polygon_list)
};

NJS_CNK_OBJECT final_chase_ggs0129_object = {
#include "assets/stg40D/final_chase_ggs0129_object.inc"
    final_chase_ggs0129_object_fields_0(&final_chase_ggs0129_model, NULL, &final_chase_gun_models_object_06)
};

#include "assets/stg40D/ggc0184_vertex_streams.inc"

#include "src/OBJECT/shared/assets/ggc0184.inc"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[25];
    Uint32 end;
} CnkNormalStream25;
size_assert(CnkNormalStream25,612);

extern Sint16 crazy_gadget_ggc0184_chunk_object_model_polygon_list[218];
extern NJS_CNK_OBJECT final_chase_ggs0129_object;
extern CnkNormalStream25 final_chase_ggc0184_vertices;
extern NJS_CNK_MODEL final_chase_ggc0184_model;
extern NJS_CNK_OBJECT final_chase_ggc0184_object;

CnkNormalStream25 final_chase_ggc0184_vertices = {
ASSET_final_chase_ggc0184_vertices
};

NJS_CNK_MODEL final_chase_ggc0184_model = {
#include "assets/stg40D/final_chase_ggc0184_model.inc"
    final_chase_ggc0184_model_fields_0((Sint32*)&final_chase_ggc0184_vertices, crazy_gadget_ggc0184_chunk_object_model_polygon_list)
};

NJS_CNK_OBJECT final_chase_ggc0184_object = {
#include "assets/stg40D/final_chase_ggc0184_object.inc"
    final_chase_ggc0184_object_fields_0(&final_chase_ggc0184_model, NULL, &final_chase_ggs0129_object)
};

#include "assets/stg40D/final_chase_kumi_link.inc"

/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */
#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <stddef.h>
#include "OBJECT/chunk_geometry.h"
#include "OBJECT/chunk_weighted_vertex.h"
typedef char CheckNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckWeightedVertex[(sizeof(CnkWeightedVertex)==28 && offsetof(CnkWeightedVertex,weight256)==24 && offsetof(CnkWeightedVertex,vertex_index)==26)?1:-1];
typedef char CheckModel[(sizeof(NJS_CNK_MODEL)==24)?1:-1];
typedef char CheckAngleKey[(sizeof(NJS_MKEY_A)==16 && offsetof(NJS_MKEY_A,key)==4)?1:-1];
typedef char CheckMotionData[(sizeof(NJS_MDATA3)==24 && offsetof(NJS_MDATA3,nb)==12)?1:-1];
typedef char CheckMotion[(sizeof(NJS_MOTION)==12 && offsetof(NJS_MOTION,nbFrame)==4 && offsetof(NJS_MOTION,type)==8 && offsetof(NJS_MOTION,inp_fn)==10)?1:-1];
typedef char CheckObject[(sizeof(NJS_CNK_OBJECT)==56 && offsetof(NJS_CNK_OBJECT,child)==44)?1:-1];
#define CNK_VERTEX_HEADER(type, flags, count, stride) ((type) | (flags) | ((1u+(count)*(stride))<<16))
#define CNK_VERTEX_RANGE(count, first) (((count)<<16)|(first))
#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)
#define CNK_CACHE_POLYGONS(slot) (NJD_CB_CP|((slot)<<8))
#define CNK_DRAW_CACHED_POLYGONS(slot) (NJD_CB_DP|((slot)<<8))
/* A zero halfword completes the serialized command's required word boundary. */
#define CNK_COMMAND_ALIGN 0
extern Sint16 final_chase_kumi_linked_models_polygons_01[276];

/* Original stg40D .data0xF8078: polygons */
Sint16 final_chase_kumi_linked_models_polygons_01[276] = {
ASSET_final_chase_kumi_linked_models_polygons_01
};

#include "assets/stg40D/kumi_linked_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

size_assert(CnkNormalStream24, 588);

size_assert(CnkNormalStream49, 1188);

extern NJS_CNK_OBJECT final_chase_ggc0184_object;
extern Sint16 final_chase_kumi_linked_models_polygons_01[];

CnkNormalStream24 final_chase_kumi_linked_models_vertices_01 = {
ASSET_final_chase_kumi_linked_models_vertices_01
};

NJS_CNK_MODEL final_chase_kumi_linked_models_01_model = {
#include "assets/stg40D/final_chase_kumi_linked_models_01_model.inc"
    final_chase_kumi_linked_models_01_model_fields_0((Sint32*)&final_chase_kumi_linked_models_vertices_01, final_chase_kumi_linked_models_polygons_01)
};

NJS_CNK_OBJECT final_chase_kumi_linked_models_object_01 = {
#include "assets/stg40D/final_chase_kumi_linked_models_object_01.inc"
    final_chase_kumi_linked_models_object_01_fields_0(&final_chase_kumi_linked_models_01_model, NULL, &final_chase_ggc0184_object)
};

Sint16 final_chase_kumi_linked_models_polygons_02[536] = {
ASSET_final_chase_kumi_linked_models_polygons_02
};

CnkNormalStream49 final_chase_kumi_linked_models_vertices_02 = {
ASSET_final_chase_kumi_linked_models_vertices_02
};

NJS_CNK_MODEL final_chase_kumi_linked_models_02_model = {
#include "assets/stg40D/final_chase_kumi_linked_models_02_model.inc"
    final_chase_kumi_linked_models_02_model_fields_0((Sint32*)&final_chase_kumi_linked_models_vertices_02, final_chase_kumi_linked_models_polygons_02)
};

NJS_CNK_OBJECT final_chase_kumi_linked_models_object_02 = {
#include "assets/stg40D/final_chase_kumi_linked_models_object_02.inc"
    final_chase_kumi_linked_models_object_02_fields_0(&final_chase_kumi_linked_models_02_model, NULL, &final_chase_kumi_linked_models_object_01)
};

#include "assets/stg40D/dgg0114.inc"

#include "src/OBJECT/shared/assets/dgg0114.inc"

size_assert(CnkNormalStream42, 1020);

size_assert(CnkNormalStream9, 228);

extern NJS_CNK_OBJECT kumi_enemy_chunk_object_02;
extern NJS_TEXLIST kumi_enemy_texture_list_02;
extern Sint16 crazy_gadget_kumi_variant_models_and_motions_chunk_object_model_polygon_list[94];
extern char final_chase_f003_gun_models_enemy_01_texture_name[9];
extern char final_chase_f003_gun_models_gun_logo001_texture_name[12];
extern char final_chase_f003_gun_models_gun_num01_texture_name[10];
extern char final_chase_f003_gun_models_gun01_texture_name[6];
extern NJS_CNK_OBJECT final_chase_kumi_linked_models_object_02;
extern CnkNormalStream9 final_chase_dgg0114_01_vertices;
extern NJS_CNK_MODEL final_chase_dgg0114_01_model;
extern NJS_CNK_OBJECT final_chase_dgg0114_object_01;
extern NJS_MKEY_A final_chase_dgg0114_angle_keys[3];
extern NJS_MKEY_F final_chase_dgg0114_vector_keys_01[3];
extern NJS_MDATA2 final_chase_dgg0114_01_motion_tracks[7];
extern NJS_MOTION final_chase_dgg0114_motion_01;
extern NJS_MKEY_F final_chase_dgg0114_vector_keys_02[5];
extern NJS_MKEY_F final_chase_dgg0114_vector_keys_03[5];
extern NJS_MDATA2 final_chase_dgg0114_02_motion_tracks[7];
extern NJS_MOTION final_chase_dgg0114_motion_02;
extern NJS_TEXNAME final_chase_dgg0114_texture_names[4];
extern Sint16 final_chase_dgg0114_02_model_polygons[366];
extern CnkNormalStream42 final_chase_dgg0114_02_vertices;
extern NJS_CNK_MODEL final_chase_dgg0114_02_model;
extern NJS_CNK_OBJECT final_chase_dgg0114_object_02;

CnkNormalStream9 final_chase_dgg0114_01_vertices = {
ASSET_final_chase_dgg0114_01_vertices
};

NJS_CNK_MODEL final_chase_dgg0114_01_model = {
#include "assets/stg40D/final_chase_dgg0114_01_model.inc"
    final_chase_dgg0114_01_model_fields_0((Sint32*)&final_chase_dgg0114_01_vertices, crazy_gadget_kumi_variant_models_and_motions_chunk_object_model_polygon_list)
};

NJS_CNK_OBJECT final_chase_dgg0114_object_01 = {
#include "assets/stg40D/final_chase_dgg0114_object_01.inc"
    final_chase_dgg0114_object_01_fields_0(&final_chase_dgg0114_01_model, NULL, &final_chase_kumi_linked_models_object_02)
};

NJS_CNK_OBJECT kumi_enemy_chunk_object_02 = {
#include "assets/stg40D/kumi_enemy_chunk_object_02.inc"
    kumi_enemy_chunk_object_02_fields_0(NULL, &final_chase_dgg0114_object_01, NULL)
};

NJS_MKEY_A final_chase_dgg0114_angle_keys[3] = {
ASSET_final_chase_dgg0114_angle_keys
};

NJS_MKEY_F final_chase_dgg0114_vector_keys_01[3] = {
ASSET_final_chase_dgg0114_vector_keys_01
};

NJS_MDATA2 final_chase_dgg0114_01_motion_tracks[7] = {
#include "assets/stg40D/final_chase_dgg0114_01_motion_tracks.inc"
    { final_chase_dgg0114_01_motion_tracks_fields_0(NULL, NULL) },
    { final_chase_dgg0114_01_motion_tracks_fields_1(NULL, final_chase_dgg0114_angle_keys) },
    { final_chase_dgg0114_01_motion_tracks_fields_2(NULL, NULL) },
    { final_chase_dgg0114_01_motion_tracks_fields_3(NULL, NULL) },
    { final_chase_dgg0114_01_motion_tracks_fields_4(NULL, NULL) },
    { final_chase_dgg0114_01_motion_tracks_fields_5(NULL, NULL) },
    { final_chase_dgg0114_01_motion_tracks_fields_6(final_chase_dgg0114_vector_keys_01, NULL) },
};

NJS_MOTION final_chase_dgg0114_motion_01 = {
#include "assets/stg40D/final_chase_dgg0114_motion_01.inc"
    final_chase_dgg0114_motion_01_fields_0(final_chase_dgg0114_01_motion_tracks)
};

NJS_MKEY_F final_chase_dgg0114_vector_keys_02[5] = {
ASSET_final_chase_dgg0114_vector_keys_02
};

NJS_MKEY_F final_chase_dgg0114_vector_keys_03[5] = {
ASSET_final_chase_dgg0114_vector_keys_03
};

NJS_MDATA2 final_chase_dgg0114_02_motion_tracks[7] = {
#include "assets/stg40D/final_chase_dgg0114_02_motion_tracks.inc"
    { final_chase_dgg0114_02_motion_tracks_fields_0(NULL, NULL) },
    { final_chase_dgg0114_02_motion_tracks_fields_1(NULL, NULL) },
    { final_chase_dgg0114_02_motion_tracks_fields_2(NULL, NULL) },
    { final_chase_dgg0114_02_motion_tracks_fields_3(NULL, NULL) },
    { final_chase_dgg0114_02_motion_tracks_fields_4(final_chase_dgg0114_vector_keys_02, NULL) },
    { final_chase_dgg0114_02_motion_tracks_fields_5(final_chase_dgg0114_vector_keys_03, NULL) },
    { final_chase_dgg0114_02_motion_tracks_fields_6(NULL, NULL) },
};

NJS_MOTION final_chase_dgg0114_motion_02 = {
#include "assets/stg40D/final_chase_dgg0114_motion_02.inc"
    final_chase_dgg0114_motion_02_fields_0(final_chase_dgg0114_02_motion_tracks)
};

NJS_TEXNAME final_chase_dgg0114_texture_names[4] = {
#include "assets/stg40D/final_chase_dgg0114_texture_names.inc"
    { final_chase_dgg0114_texture_names_fields_0(final_chase_f003_gun_models_enemy_01_texture_name) },
    { final_chase_dgg0114_texture_names_fields_1(final_chase_f003_gun_models_gun01_texture_name) },
    { final_chase_dgg0114_texture_names_fields_2(final_chase_f003_gun_models_gun_logo001_texture_name) },
    { final_chase_dgg0114_texture_names_fields_3(final_chase_f003_gun_models_gun_num01_texture_name) },
};

NJS_TEXLIST kumi_enemy_texture_list_02 = {
#include "assets/stg40D/kumi_enemy_texture_list_02.inc"
    kumi_enemy_texture_list_02_fields_0(final_chase_dgg0114_texture_names)
};

Sint16 final_chase_dgg0114_02_model_polygons[366] = {
ASSET_final_chase_dgg0114_02_model_polygons
};

CnkNormalStream42 final_chase_dgg0114_02_vertices = {
ASSET_final_chase_dgg0114_02_vertices
};

NJS_CNK_MODEL final_chase_dgg0114_02_model = {
#include "assets/stg40D/final_chase_dgg0114_02_model.inc"
    final_chase_dgg0114_02_model_fields_0((Sint32*)&final_chase_dgg0114_02_vertices, final_chase_dgg0114_02_model_polygons)
};

NJS_CNK_OBJECT final_chase_dgg0114_object_02 = {
#include "assets/stg40D/final_chase_dgg0114_object_02.inc"
    final_chase_dgg0114_object_02_fields_0(&final_chase_dgg0114_02_model, NULL, NULL)
};

#include "assets/stg40D/ggs0131_vertex_streams.inc"

#include "src/OBJECT/shared/assets/ggs0131.inc"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[37];
    Uint32 end;
} CnkNormalStream37;
size_assert(CnkNormalStream37,900);

extern Sint16 crazy_gadget_linked_chunk_model_branches_chunk_object_1_model_polygon_list[402];
extern NJS_CNK_OBJECT final_chase_dgg0114_object_02;
extern CnkNormalStream37 final_chase_ggs0131_vertices;
extern NJS_CNK_MODEL final_chase_ggs0131_01_model;
extern NJS_CNK_OBJECT final_chase_ggs0131_object_01;
extern NJS_CNK_OBJECT final_chase_ggs0131_object_02;

CnkNormalStream37 final_chase_ggs0131_vertices = {
ASSET_final_chase_ggs0131_vertices
};

NJS_CNK_MODEL final_chase_ggs0131_01_model = {
#include "assets/stg40D/final_chase_ggs0131_01_model.inc"
    final_chase_ggs0131_01_model_fields_0((Sint32*)&final_chase_ggs0131_vertices, crazy_gadget_linked_chunk_model_branches_chunk_object_1_model_polygon_list)
};

NJS_CNK_OBJECT final_chase_ggs0131_object_01 = {
#include "assets/stg40D/final_chase_ggs0131_object_01.inc"
    final_chase_ggs0131_object_01_fields_0(&final_chase_ggs0131_01_model, NULL, &final_chase_dgg0114_object_02)
};

NJS_CNK_OBJECT final_chase_ggs0131_object_02 = {
#include "assets/stg40D/final_chase_ggs0131_object_02.inc"
    final_chase_ggs0131_object_02_fields_0(NULL, NULL, &final_chase_ggs0131_object_01)
};

#include "assets/stg40D/ggs0129.inc"

#include "src/STAGE/shared/assets/ggs0131_linked_model_polygons.inc"

size_assert(CnkNormalStream9,228);

extern NJS_CNK_OBJECT final_chase_ggs0131_object_02;
extern CnkNormalStream9 final_chase_kumi_second_variant_01_sibling_chunk_object_model_vertex_stream;
extern NJS_CNK_MODEL final_chase_kumi_second_variant_01_sibling_chunk_object_model;
extern NJS_CNK_OBJECT final_chase_kumi_second_variant_01_sibling_chunk_object;

CnkNormalStream9 final_chase_kumi_second_variant_01_sibling_chunk_object_model_vertex_stream = {
ASSET_ggs0129_vertex_stream
};

NJS_CNK_MODEL final_chase_kumi_second_variant_01_sibling_chunk_object_model = {
#include "assets/stg40D/final_chase_data_semantic_remaining_000dd640_000dd6fc_model.inc"
    final_chase_data_semantic_remaining_000dd640_000dd6fc_model_fields_0((Sint32*)&final_chase_kumi_second_variant_01_sibling_chunk_object_model_vertex_stream, meteor_herd_kumi_enemy_chunk_object_02_child_object_model_polygon_stream)
};

NJS_CNK_OBJECT final_chase_kumi_second_variant_01_sibling_chunk_object = {
#include "assets/stg40D/final/chase_data_semantic_remaining_000dd640_000dd6fc_object.inc"
    chase_data_semantic_remaining_000dd640_000dd6fc_object_fields_0(&final_chase_kumi_second_variant_01_sibling_chunk_object_model, &final_chase_ggs0131_object_02)
};

#include "assets/stg40D/final_chase_kumi_seco.inc"

/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */
#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <stddef.h>
#include "OBJECT/chunk_geometry.h"
#include "OBJECT/chunk_weighted_vertex.h"
typedef char CheckNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckWeightedVertex[(sizeof(CnkWeightedVertex)==28 && offsetof(CnkWeightedVertex,weight256)==24 && offsetof(CnkWeightedVertex,vertex_index)==26)?1:-1];
typedef char CheckModel[(sizeof(NJS_CNK_MODEL)==24)?1:-1];
typedef char CheckAngleKey[(sizeof(NJS_MKEY_A)==16 && offsetof(NJS_MKEY_A,key)==4)?1:-1];
typedef char CheckMotionData[(sizeof(NJS_MDATA3)==24 && offsetof(NJS_MDATA3,nb)==12)?1:-1];
typedef char CheckMotion[(sizeof(NJS_MOTION)==12 && offsetof(NJS_MOTION,nbFrame)==4 && offsetof(NJS_MOTION,type)==8 && offsetof(NJS_MOTION,inp_fn)==10)?1:-1];
typedef char CheckObject[(sizeof(NJS_CNK_OBJECT)==56 && offsetof(NJS_CNK_OBJECT,child)==44)?1:-1];
#define CNK_VERTEX_HEADER(type, flags, count, stride) ((type) | (flags) | ((1u+(count)*(stride))<<16))
#define CNK_VERTEX_RANGE(count, first) (((count)<<16)|(first))
#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)
#define CNK_CACHE_POLYGONS(slot) (NJD_CB_CP|((slot)<<8))
#define CNK_DRAW_CACHED_POLYGONS(slot) (NJD_CB_DP|((slot)<<8))
/* A zero halfword completes the serialized command's required word boundary. */
#define CNK_COMMAND_ALIGN 0
extern Sint16 final_chase_kumi_second_variant_polygons_01[276];

/* Original stg40D .data0xFA300: polygons */
Sint16 final_chase_kumi_second_variant_polygons_01[276] = {
ASSET_final_chase_kumi_second_variant_polygons_01
};

#include "assets/stg40D/kumi_second_variant_a.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"


typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[56];
    Uint32 end;
} CnkNormalStream56;

size_assert(CnkNormalStream24, 588);
size_assert(CnkNormalStream56, 1356);
size_assert(NJS_CNK_MODEL, 24);
size_assert(NJS_CNK_OBJECT, 56);
size_assert(NJS_MDATA2, 16);
size_assert(NJS_MOTION, 12);
size_assert(NJS_TEXNAME, 12);
size_assert(NJS_TEXLIST, 8);

extern Sint16 final_chase_kumi_second_variant_polygons_01[276];
extern NJS_CNK_OBJECT final_chase_kumi_second_variant_01_sibling_chunk_object;
extern char final_chase_f003_gun_models_enemy_01_texture_name[9];

CnkNormalStream24 final_chase_kumi_second_variant_vertices_01 = {
ASSET_final_chase_kumi_second_variant_vertices_01
};

NJS_CNK_MODEL final_chase_kumi_second_variant_01_model = {
#include "assets/stg40D/final_chase_kumi_second_variant_01_model.inc"
    final_chase_kumi_second_variant_01_model_fields_0((Sint32*)&final_chase_kumi_second_variant_vertices_01, final_chase_kumi_second_variant_polygons_01)
};

NJS_CNK_OBJECT final_chase_kumi_second_variant_object_01 = {
#include "assets/stg40D/final_chase_kumi_second_variant_object_01.inc"
    final_chase_kumi_second_variant_object_01_fields_0(&final_chase_kumi_second_variant_01_model, NULL, &final_chase_kumi_second_variant_01_sibling_chunk_object)
};

Sint16 final_chase_kumi_second_variant_polygons_02[598] = {
ASSET_final_chase_kumi_second_variant_polygons_02
};

CnkNormalStream56 final_chase_kumi_second_variant_vertices_02 = {
ASSET_final_chase_kumi_second_variant_vertices_02
};

NJS_CNK_MODEL final_chase_kumi_second_variant_02_model = {
#include "assets/stg40D/final_chase_kumi_second_variant_02_model.inc"
    final_chase_kumi_second_variant_02_model_fields_0((Sint32*)&final_chase_kumi_second_variant_vertices_02, final_chase_kumi_second_variant_polygons_02)
};

NJS_CNK_OBJECT final_chase_kumi_second_variant_object_02 = {
#include "assets/stg40D/final_chase_kumi_second_variant_object_02.inc"
    final_chase_kumi_second_variant_object_02_fields_0(&final_chase_kumi_second_variant_02_model, NULL, &final_chase_kumi_second_variant_object_01)
};

NJS_CNK_OBJECT kumi_enemy_chunk_object_03 = {
#include "assets/stg40D/kumi_enemy_chunk_object_03.inc"
    kumi_enemy_chunk_object_03_fields_0(NULL, &final_chase_kumi_second_variant_object_02, NULL)
};

NJS_MKEY_A final_chase_kumi_second_variant_angle_keys[3] = {
ASSET_final_chase_kumi_second_variant_angle_keys
};

NJS_MKEY_F final_chase_kumi_second_variant_vector_keys[3] = {
ASSET_final_chase_kumi_second_variant_vector_keys
};

NJS_MDATA2 final_chase_kumi_second_variant_motion_tracks[7] = {
#include "assets/stg40D/final_chase_kumi_second_variant_motion_tracks.inc"
    { final_chase_kumi_second_variant_motion_tracks_fields_0(NULL, NULL) },
    { final_chase_kumi_second_variant_motion_tracks_fields_1(NULL, NULL) },
    { final_chase_kumi_second_variant_motion_tracks_fields_2(NULL, NULL) },
    { final_chase_kumi_second_variant_motion_tracks_fields_3(NULL, final_chase_kumi_second_variant_angle_keys) },
    { final_chase_kumi_second_variant_motion_tracks_fields_4(NULL, NULL) },
    { final_chase_kumi_second_variant_motion_tracks_fields_5(NULL, NULL) },
    { final_chase_kumi_second_variant_motion_tracks_fields_6(final_chase_kumi_second_variant_vector_keys, NULL) },
};

NJS_MOTION final_chase_kumi_second_variant_motion = {
#include "assets/stg40D/final_chase_kumi_second_variant_motion.inc"
    final_chase_kumi_second_variant_motion_fields_0(final_chase_kumi_second_variant_motion_tracks)
};

char final_chase_kumi_second_variant_sikake_01_128_texture_name[14] __attribute__((aligned(4))) = "sikake_01_128";

NJS_TEXNAME final_chase_kumi_second_variant_texture_names[2] = {
#include "assets/stg40D/final_chase_kumi_second_variant_texture_names.inc"
    { final_chase_kumi_second_variant_texture_names_fields_0(final_chase_f003_gun_models_enemy_01_texture_name) },
    { final_chase_kumi_second_variant_texture_names_fields_1(final_chase_kumi_second_variant_sikake_01_128_texture_name) },
};

NJS_TEXLIST kumi_enemy_texture_list_03 = {
#include "assets/stg40D/kumi_enemy_texture_list_03.inc"
    kumi_enemy_texture_list_03_fields_0(final_chase_kumi_second_variant_texture_names)
};

#include "assets/stg40D/kumi_third_variant_as.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
#include "OBJECT/chunk_normal_stream17.h"
size_assert(CnkNormalStream17,420);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[83];
    Uint32 end;
} CnkNormalStream83;
size_assert(CnkNormalStream83,2004);
extern Sint16 final_chase_kumi_third_variant_polygons_01[167];
extern CnkNormalStream17 final_chase_kumi_third_variant_vertices_01;
extern NJS_CNK_MODEL final_chase_kumi_third_variant_model;
extern NJS_CNK_OBJECT final_chase_kumi_third_variant_object;
extern Sint16 final_chase_kumi_third_variant_polygons_02[649];
extern CnkNormalStream83 final_chase_kumi_third_variant_vertices_02;
extern NJS_CNK_MODEL final_chase_kumi_third_variant_model_02;

Sint16 final_chase_kumi_third_variant_polygons_01[167] = {
ASSET_final_chase_kumi_third_variant_polygons_01
};

CnkNormalStream17 final_chase_kumi_third_variant_vertices_01 = {
ASSET_final_chase_kumi_third_variant_vertices_01
};

NJS_CNK_MODEL final_chase_kumi_third_variant_model = {
#include "assets/stg40D/final_chase_kumi_third_variant_model.inc"
    final_chase_kumi_third_variant_model_fields_0((Sint32*)&final_chase_kumi_third_variant_vertices_01, final_chase_kumi_third_variant_polygons_01)
};

NJS_CNK_OBJECT final_chase_kumi_third_variant_object = {
#include "assets/stg40D/final_chase_kumi_third_variant_object.inc"
    final_chase_kumi_third_variant_object_fields_0(&final_chase_kumi_third_variant_model, NULL, NULL)
};

Sint16 final_chase_kumi_third_variant_polygons_02[649] = {
ASSET_final_chase_kumi_third_variant_polygons_02
};

CnkNormalStream83 final_chase_kumi_third_variant_vertices_02 = {
ASSET_final_chase_kumi_third_variant_vertices_02
};

NJS_CNK_MODEL final_chase_kumi_third_variant_model_02 = {
#include "assets/stg40D/final_chase_kumi_third_variant_model_02.inc"
    final_chase_kumi_third_variant_model_02_fields_0((Sint32*)&final_chase_kumi_third_variant_vertices_02, final_chase_kumi_third_variant_polygons_02)
};

size_assert(NJS_CNK_OBJECT, 56);
size_assert(NJS_MDATA2, 16);
size_assert(NJS_MOTION, 12);

NJS_CNK_OBJECT kumi_enemy_chunk_object_04 = {
#include "assets/stg40D/kumi_enemy_chunk_object_04.inc"
    kumi_enemy_chunk_object_04_fields_0(&final_chase_kumi_third_variant_model_02, &final_chase_kumi_third_variant_object, NULL)
};

NJS_MKEY_F final_chase_kumi_third_variant_vector_keys[3] = {
ASSET_final_chase_kumi_third_variant_vector_keys
};

NJS_MDATA2 final_chase_kumi_third_variant_motion_tracks[2] = {
#include "assets/stg40D/final_chase_kumi_third_variant_motion_tracks.inc"
    { final_chase_kumi_third_variant_motion_tracks_fields_0(NULL, NULL) },
    { final_chase_kumi_third_variant_motion_tracks_fields_1(final_chase_kumi_third_variant_vector_keys, NULL) },
};

NJS_MOTION final_chase_kumi_third_variant_motion = {
#include "assets/stg40D/final_chase_kumi_third_variant_motion.inc"
    final_chase_kumi_third_variant_motion_fields_0(final_chase_kumi_third_variant_motion_tracks)
};

#include "assets/stg40D/kumi_texture_uv_asset.inc"

#include "OBJECT/chunk_geometry.h"
#include "OBJECT/enemy_motion_entry_gc.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[66];
    Uint32 end;
} CnkNormalStream66;

size_assert(CnkNormalStream66, 1596);
size_assert(NJS_CNK_MODEL, 24);
size_assert(NJS_CNK_OBJECT, 56);
size_assert(NJS_TEXNAME, 12);
size_assert(NJS_TEXLIST, 8);
size_assert(CCL_INFO, 48);
size_assert(GC_GolemMotionEntry, 16);

extern NJS_CNK_MODEL final_chase_gun_models_05_model;
extern NJS_CNK_MODEL final_chase_gun_models_02_model;
extern NJS_CNK_MODEL final_chase_gun_models_03_model;
extern NJS_CNK_MODEL final_chase_gun_models_01_model;
extern NJS_CNK_MODEL final_chase_gun_models_04_model;
extern NJS_CNK_MODEL final_chase_ggs0129_model;
extern NJS_CNK_MODEL final_chase_ggc0184_model;
extern NJS_CNK_MODEL final_chase_kumi_linked_models_01_model;
extern NJS_CNK_MODEL final_chase_gun_models_06_model;
extern NJS_CNK_MODEL final_chase_kumi_linked_models_02_model;
extern NJS_CNK_MODEL final_chase_dgg0114_01_model;
extern NJS_CNK_MODEL final_chase_ggs0131_01_model;
extern NJS_CNK_MODEL final_chase_kumi_second_variant_01_sibling_chunk_object_model;
extern NJS_CNK_MODEL final_chase_kumi_second_variant_01_model;
extern NJS_CNK_MODEL final_chase_dgg0114_02_model;
extern NJS_CNK_MODEL final_chase_kumi_second_variant_02_model;
extern NJS_CNK_MODEL final_chase_kumi_third_variant_model;
extern NJS_CNK_MODEL final_chase_kumi_third_variant_model_02;

extern NJS_MOTION final_chase_gun_models_motion;
extern NJS_MOTION final_chase_kumi_second_variant_motion;
extern NJS_MOTION final_chase_dgg0114_motion_01;
extern NJS_MOTION final_chase_dgg0114_motion_02;
extern NJS_MOTION final_chase_kumi_third_variant_motion;

#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)
#define CNK_COMMAND_ALIGN 0

#define DEFINE_UV_STRIP(count) \
    typedef struct { Sint16 polygonOffset, countUVs; NJS_TEX uvs[count]; } UVStrip##count
DEFINE_UV_STRIP(4);
DEFINE_UV_STRIP(6);
DEFINE_UV_STRIP(8);
DEFINE_UV_STRIP(10);
DEFINE_UV_STRIP(11);
DEFINE_UV_STRIP(12);
DEFINE_UV_STRIP(17);
DEFINE_UV_STRIP(30);
#undef DEFINE_UV_STRIP

typedef struct {
    Sint16 stripCount;
    Sint16 stride;
    UVStrip17 strip0;
    UVStrip30 strip1;
    UVStrip10 strip2;
    UVStrip8 strip3;
    UVStrip8 strip4;
    UVStrip17 strip5;
    UVStrip6 strip6;
    UVStrip11 strip7;
    UVStrip4 strip8;
    UVStrip12 strip9;
    UVStrip12 strip10;
    UVStrip4 strip11;
    UVStrip11 strip12;
    UVStrip6 strip13;
} KumiUvProgram;
size_assert(KumiUvProgram, 684);
size_assert(UVCHANGEINFO, 36);

char final_chase_kumi_texture_uv_pika01_name[7] __attribute__((aligned(4))) = "pika01";
char final_chase_kumi_texture_uv_pika02_name[7] __attribute__((aligned(4))) = "pika02";
char final_chase_kumi_texture_uv_pika03_name[7] __attribute__((aligned(4))) = "pika03";
char final_chase_kumi_texture_uv_pika04_name[7] __attribute__((aligned(4))) = "pika04";
char final_chase_kumi_texture_uv_pika05_name[7] __attribute__((aligned(4))) = "pika05";
char final_chase_kumi_texture_uv_pika06_name[7] __attribute__((aligned(4))) = "pika06";
char final_chase_kumi_texture_uv_pika07_name[7] __attribute__((aligned(4))) = "pika07";
char final_chase_kumi_texture_uv_pika08_name[7] __attribute__((aligned(4))) = "pika08";
char final_chase_kumi_texture_uv_pika09_name[7] __attribute__((aligned(4))) = "pika09";

NJS_TEXNAME final_chase_kumi_texture_uv_texture_names[9] = {
#include "assets/stg40D/final_chase_kumi_texture_uv_texture_names.inc"
    { final_chase_kumi_texture_uv_texture_names_fields_0(final_chase_kumi_texture_uv_pika01_name) },
    { final_chase_kumi_texture_uv_texture_names_fields_1(final_chase_kumi_texture_uv_pika02_name) },
    { final_chase_kumi_texture_uv_texture_names_fields_2(final_chase_kumi_texture_uv_pika03_name) },
    { final_chase_kumi_texture_uv_texture_names_fields_3(final_chase_kumi_texture_uv_pika04_name) },
    { final_chase_kumi_texture_uv_texture_names_fields_4(final_chase_kumi_texture_uv_pika05_name) },
    { final_chase_kumi_texture_uv_texture_names_fields_5(final_chase_kumi_texture_uv_pika06_name) },
    { final_chase_kumi_texture_uv_texture_names_fields_6(final_chase_kumi_texture_uv_pika07_name) },
    { final_chase_kumi_texture_uv_texture_names_fields_7(final_chase_kumi_texture_uv_pika08_name) },
    { final_chase_kumi_texture_uv_texture_names_fields_8(final_chase_kumi_texture_uv_pika09_name) },
};

NJS_TEXLIST kumi_enemy_texture_list_04 = {
#include "assets/stg40D/kumi_enemy_texture_list_04.inc"
    kumi_enemy_texture_list_04_fields_0(final_chase_kumi_texture_uv_texture_names)
};

Sint16 final_chase_kumi_enemy_chunk_model_polygon_commands[498] = {
ASSET_lbl_40_data_FC4E4
};

CnkNormalStream66 final_chase_kumi_texture_uv_vertices = {
ASSET_final_chase_kumi_texture_uv_vertices
};

NJS_CNK_MODEL kumi_enemy_chunk_model = {
#include "assets/stg40D/kumi_enemy_chunk_model.inc"
    kumi_enemy_chunk_model_fields_0((Sint32*)&final_chase_kumi_texture_uv_vertices, final_chase_kumi_enemy_chunk_model_polygon_commands)
};

NJS_CNK_OBJECT kumi_enemy_chunk_object_05 = {
#include "assets/stg40D/kumi_enemy_chunk_object_05.inc"
    kumi_enemy_chunk_object_05_fields_0(&kumi_enemy_chunk_model, NULL, NULL)
};

KumiUvProgram final_chase_kumi_texture_uv_kumi_uv_program = {
ASSET_final_chase_kumi_texture_uv_kumi_uv_program
};

UVCHANGEINFO kumi_enemy_resource_descriptor_01 = {
#include "assets/stg40D/kumi_enemy_resource_descriptor_01.inc"
    kumi_enemy_resource_descriptor_01_fields_0(NULL, (s16 *)&final_chase_kumi_texture_uv_kumi_uv_program, NULL, NULL, NULL)
};

CCL_INFO kumi_enemy_collision_shapes[4] = {
ASSET_kumi_enemy_collision_shapes
};

NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_01[] = {
#include "assets/stg40D/kumi_enemy_chunk_model_pointers_01.inc"
    kumi_enemy_chunk_model_pointers_01_fields_0(&final_chase_gun_models_05_model, &final_chase_gun_models_02_model, &final_chase_gun_models_03_model, &final_chase_gun_models_01_model, &final_chase_gun_models_04_model),
};
NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_02[] = {
#include "assets/stg40D/kumi_enemy_chunk_model_pointers_02.inc"
    kumi_enemy_chunk_model_pointers_02_fields_0(&final_chase_ggs0129_model, &final_chase_ggc0184_model, &final_chase_kumi_linked_models_01_model, &final_chase_gun_models_06_model, &final_chase_kumi_linked_models_02_model, &final_chase_dgg0114_01_model),
};
NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_03[] = {
#include "assets/stg40D/kumi_enemy_chunk_model_pointers_03.inc"
    kumi_enemy_chunk_model_pointers_03_fields_0(&final_chase_ggs0131_01_model, &final_chase_kumi_second_variant_01_sibling_chunk_object_model, &final_chase_kumi_second_variant_01_model, &final_chase_dgg0114_02_model, &final_chase_kumi_second_variant_02_model),
};
NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_04[] = {
#include "assets/stg40D/kumi_enemy_chunk_model_pointers_04.inc"
    kumi_enemy_chunk_model_pointers_04_fields_0(&final_chase_kumi_third_variant_model, &final_chase_kumi_third_variant_model_02),
};

NJS_TEXLIST kumi_enemy_texture_list_05[9] = {
#include "assets/stg40D/kumi_enemy_texture_list_05.inc"
    { kumi_enemy_texture_list_05_fields_0(&final_chase_kumi_texture_uv_texture_names[0]) },
    { kumi_enemy_texture_list_05_fields_1(&final_chase_kumi_texture_uv_texture_names[1]) },
    { kumi_enemy_texture_list_05_fields_2(&final_chase_kumi_texture_uv_texture_names[2]) },
    { kumi_enemy_texture_list_05_fields_3(&final_chase_kumi_texture_uv_texture_names[3]) },
    { kumi_enemy_texture_list_05_fields_4(&final_chase_kumi_texture_uv_texture_names[4]) },
    { kumi_enemy_texture_list_05_fields_5(&final_chase_kumi_texture_uv_texture_names[5]) },
    { kumi_enemy_texture_list_05_fields_6(&final_chase_kumi_texture_uv_texture_names[6]) },
    { kumi_enemy_texture_list_05_fields_7(&final_chase_kumi_texture_uv_texture_names[7]) },
    { kumi_enemy_texture_list_05_fields_8(&final_chase_kumi_texture_uv_texture_names[8]) },
};

GC_GolemMotionEntry kumi_enemy_resource_descriptor_02[6] = {
#include "assets/stg40D/kumi_enemy_resource_descriptor_02.inc"
    { kumi_enemy_resource_descriptor_02_fields_0(&final_chase_gun_models_motion) },
    { kumi_enemy_resource_descriptor_02_fields_1(&final_chase_kumi_second_variant_motion) },
    { kumi_enemy_resource_descriptor_02_fields_2(&final_chase_dgg0114_motion_01) },
    { kumi_enemy_resource_descriptor_02_fields_3(&final_chase_dgg0114_motion_02) },
    { kumi_enemy_resource_descriptor_02_fields_4(&final_chase_kumi_third_variant_motion) },
    { kumi_enemy_resource_descriptor_02_fields_5(&final_chase_kumi_third_variant_motion) },
};

char kumi_enemy_e_g_kumitex_name[12] __attribute__((aligned(4))) = "E_G_KUMITEX";
char kumi_enemy_man_tex_name[7] __attribute__((aligned(4))) = "ManTex";
char kumi_enemy_e_b_kumitex_name[12] __attribute__((aligned(4))) = "E_B_KUMITEX";
char kumi_enemy_e_s_kumitex_name[12] __attribute__((aligned(4))) = "E_S_KUMITEX";
char kumi_enemy_e_e_kumitex_name[12] __attribute__((aligned(4))) = "E_E_KUMITEX";
char kumi_enemy_e_kumitex_name[10] __attribute__((aligned(4))) = "E_KUMITEX";

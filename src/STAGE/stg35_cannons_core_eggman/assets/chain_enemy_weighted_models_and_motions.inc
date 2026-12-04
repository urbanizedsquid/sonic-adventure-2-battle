#include "assets/stg35D/chain_enemy_texture_and_model.inc"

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
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkNormalVertex vertices0[55];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[4];
    Uint32 end;
} Stream_lbl_35_data_D85D8;
typedef char Check_lbl_35_data_D85D8[(sizeof(Stream_lbl_35_data_D85D8)==1452)?1:-1];
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkNormalVertex vertices0[36];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[2];
    Uint32 end;
} Stream_lbl_35_data_D8E3C;
typedef char Check_lbl_35_data_D8E3C[(sizeof(Stream_lbl_35_data_D8E3C)==940)?1:-1];
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkNormalVertex vertices0[11];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[6];
    Uint32 end;
} Stream_lbl_35_data_D931C;
typedef char Check_lbl_35_data_D931C[(sizeof(Stream_lbl_35_data_D931C)==452)?1:-1];
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[12];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[16];
    Uint32 end;
} Stream_lbl_35_data_D9568;
typedef char Check_lbl_35_data_D9568[(sizeof(Stream_lbl_35_data_D9568)==804)?1:-1];
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[16];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[20];
    Uint32 end;
} Stream_lbl_35_data_D98DC;
typedef char Check_lbl_35_data_D98DC[(sizeof(Stream_lbl_35_data_D98DC)==1028)?1:-1];
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[20];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[12];
    Uint32 end;
} Stream_lbl_35_data_D9D30;
typedef char Check_lbl_35_data_D9D30[(sizeof(Stream_lbl_35_data_D9D30)==916)?1:-1];
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkNormalVertex vertices0[6];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[12];
    Uint32 end;
} Stream_lbl_35_data_DA14C;
typedef char Check_lbl_35_data_DA14C[(sizeof(Stream_lbl_35_data_DA14C)==500)?1:-1];
extern NJS_CNK_OBJECT cannons_core_eggman_chunk_scene_object;
extern Sint16 cannons_core_eggman_chunk_scene_model_01_polygons[496];
extern Stream_lbl_35_data_D85D8 cannons_core_eggman_chunk_scene_model_01_vertices;
extern NJS_CNK_MODEL cannons_core_eggman_chunk_scene_model_01;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_18;
extern Sint16 cannons_core_eggman_chunk_scene_01_model_polygons[308];
extern Stream_lbl_35_data_D8E3C cannons_core_eggman_chunk_scene_01_model_vertices;
extern NJS_CNK_MODEL cannons_core_eggman_chunk_scene_01_model;
extern NJS_CNK_OBJECT cannons_core_eggman_chunk_scene_object_01;
extern Sint16 cannons_core_eggman_chunk_scene_02_model_polygons[114];
extern Stream_lbl_35_data_D931C cannons_core_eggman_chunk_scene_02_model_vertices;
extern NJS_CNK_MODEL cannons_core_eggman_chunk_scene_02_model;
extern NJS_CNK_OBJECT cannons_core_eggman_chunk_scene_object_02;
extern NJS_CNK_OBJECT cannons_core_eggman_chunk_scene_object_03;
extern Stream_lbl_35_data_D9568 cannons_core_eggman_chunk_scene_04_model_vertices;
extern NJS_CNK_MODEL cannons_core_eggman_chunk_scene_04_model;
extern NJS_CNK_OBJECT cannons_core_eggman_chunk_scene_object_04;
extern Stream_lbl_35_data_D98DC cannons_core_eggman_chunk_scene_05_model_vertices;
extern NJS_CNK_MODEL cannons_core_eggman_chunk_scene_05_model;
extern NJS_CNK_OBJECT cannons_core_eggman_chunk_scene_object_05;
extern Stream_lbl_35_data_D9D30 cannons_core_eggman_chunk_scene_06_model_vertices;
extern NJS_CNK_MODEL cannons_core_eggman_chunk_scene_06_model;
extern NJS_CNK_OBJECT cannons_core_eggman_chunk_scene_object_06;
extern NJS_CNK_OBJECT cannons_core_eggman_chunk_scene_object_07;
extern Stream_lbl_35_data_DA14C cannons_core_eggman_chunk_scene_08_model_vertices;
extern NJS_CNK_MODEL cannons_core_eggman_chunk_scene_08_model;
extern NJS_CNK_OBJECT cannons_core_eggman_chunk_scene_object_08;
extern Sint16 chain_enemy_signed_halfword_10[426];
extern NJS_CNK_MODEL cannons_core_eggman_chunk_scene_model_08;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_19;
extern NJS_MKEY_A cannons_core_eggman_chunk_scene_angle_keys_01[12];
extern NJS_MKEY_A cannons_core_eggman_chunk_scene_angle_keys_02[12];
extern NJS_MKEY_A cannons_core_eggman_chunk_scene_angle_keys_03[12];
extern NJS_MKEY_A cannons_core_eggman_chunk_scene_angle_keys_04[12];
extern NJS_MKEY_A cannons_core_eggman_chunk_scene_angle_keys_05[12];
extern NJS_MKEY_A cannons_core_eggman_chunk_scene_angle_keys_06[12];
extern NJS_MDATA3 cannons_core_eggman_chunk_scene_motion_tracks[11];
extern NJS_MOTION cannons_core_eggman_chunk_scene_motion;

Sint16 cannons_core_eggman_chunk_scene_model_01_polygons[496] = {
ASSET_cannons_core_eggman_chunk_scene_model_01_polygons
};

Stream_lbl_35_data_D85D8 cannons_core_eggman_chunk_scene_model_01_vertices = {
ASSET_cannons_core_eggman_chunk_scene_model_01_vertices
};

NJS_CNK_MODEL cannons_core_eggman_chunk_scene_model_01 = {
#include "assets/stg35D/cannons_core_eggman_chunk_scene_model_01.inc"
    cannons_core_eggman_chunk_scene_model_01_fields_0((Sint32 *)&cannons_core_eggman_chunk_scene_model_01_vertices, cannons_core_eggman_chunk_scene_model_01_polygons)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_18 = {
#include "assets/stg35D/chain_enemy_chunk_object_18.inc"
    chain_enemy_chunk_object_18_fields_0(&cannons_core_eggman_chunk_scene_model_01, &cannons_core_eggman_chunk_scene_object, NULL)
};

Sint16 cannons_core_eggman_chunk_scene_01_model_polygons[308] = {
ASSET_cannons_core_eggman_chunk_scene_01_model_polygons
};

Stream_lbl_35_data_D8E3C cannons_core_eggman_chunk_scene_01_model_vertices = {
ASSET_cannons_core_eggman_chunk_scene_01_model_vertices
};

NJS_CNK_MODEL cannons_core_eggman_chunk_scene_01_model = {
#include "assets/stg35D/cannons_core_eggman_chunk_scene_01_model.inc"
    cannons_core_eggman_chunk_scene_01_model_fields_0((Sint32 *)&cannons_core_eggman_chunk_scene_01_model_vertices, cannons_core_eggman_chunk_scene_01_model_polygons)
};

NJS_CNK_OBJECT cannons_core_eggman_chunk_scene_object_01 = {
#include "assets/stg35D/cannons_core_eggman_chunk_scene_object_01.inc"
    cannons_core_eggman_chunk_scene_object_01_fields_0(&cannons_core_eggman_chunk_scene_01_model, NULL, &chain_enemy_chunk_object_18)
};

Sint16 cannons_core_eggman_chunk_scene_02_model_polygons[114] = {
ASSET_cannons_core_eggman_chunk_scene_02_model_polygons
};

Stream_lbl_35_data_D931C cannons_core_eggman_chunk_scene_02_model_vertices = {
ASSET_cannons_core_eggman_chunk_scene_02_model_vertices
};

NJS_CNK_MODEL cannons_core_eggman_chunk_scene_02_model = {
#include "assets/stg35D/cannons_core_eggman_chunk_scene_02_model.inc"
    cannons_core_eggman_chunk_scene_02_model_fields_0((Sint32 *)&cannons_core_eggman_chunk_scene_02_model_vertices, cannons_core_eggman_chunk_scene_02_model_polygons)
};

NJS_CNK_OBJECT cannons_core_eggman_chunk_scene_object_02 = {
#include "assets/stg35D/cannons_core_eggman_chunk_scene_object_02.inc"
    cannons_core_eggman_chunk_scene_object_02_fields_0(&cannons_core_eggman_chunk_scene_02_model, &cannons_core_eggman_chunk_scene_object_01, NULL)
};

NJS_CNK_OBJECT cannons_core_eggman_chunk_scene_object_03 = {
#include "assets/stg35D/cannons_core_eggman_chunk_scene_object_03.inc"
    cannons_core_eggman_chunk_scene_object_03_fields_0(NULL, &cannons_core_eggman_chunk_scene_object_02, NULL)
};

Stream_lbl_35_data_D9568 cannons_core_eggman_chunk_scene_04_model_vertices = {
ASSET_cannons_core_eggman_chunk_scene_04_model_vertices
};

NJS_CNK_MODEL cannons_core_eggman_chunk_scene_04_model = {
#include "assets/stg35D/cannons_core_eggman_chunk_scene_04_model.inc"
    cannons_core_eggman_chunk_scene_04_model_fields_0((Sint32 *)&cannons_core_eggman_chunk_scene_04_model_vertices, NULL)
};

NJS_CNK_OBJECT cannons_core_eggman_chunk_scene_object_04 = {
#include "assets/stg35D/cannons_core_eggman_chunk_scene_object_04.inc"
    cannons_core_eggman_chunk_scene_object_04_fields_0(&cannons_core_eggman_chunk_scene_04_model, &cannons_core_eggman_chunk_scene_object_03, NULL)
};

Stream_lbl_35_data_D98DC cannons_core_eggman_chunk_scene_05_model_vertices = {
ASSET_cannons_core_eggman_chunk_scene_05_model_vertices
};

NJS_CNK_MODEL cannons_core_eggman_chunk_scene_05_model = {
#include "assets/stg35D/cannons_core_eggman_chunk_scene_05_model.inc"
    cannons_core_eggman_chunk_scene_05_model_fields_0((Sint32 *)&cannons_core_eggman_chunk_scene_05_model_vertices, NULL)
};

NJS_CNK_OBJECT cannons_core_eggman_chunk_scene_object_05 = {
#include "assets/stg35D/cannons_core_eggman_chunk_scene_object_05.inc"
    cannons_core_eggman_chunk_scene_object_05_fields_0(&cannons_core_eggman_chunk_scene_05_model, &cannons_core_eggman_chunk_scene_object_04, NULL)
};

Stream_lbl_35_data_D9D30 cannons_core_eggman_chunk_scene_06_model_vertices = {
ASSET_cannons_core_eggman_chunk_scene_06_model_vertices
};

NJS_CNK_MODEL cannons_core_eggman_chunk_scene_06_model = {
#include "assets/stg35D/cannons_core_eggman_chunk_scene_06_model.inc"
    cannons_core_eggman_chunk_scene_06_model_fields_0((Sint32 *)&cannons_core_eggman_chunk_scene_06_model_vertices, NULL)
};

NJS_CNK_OBJECT cannons_core_eggman_chunk_scene_object_06 = {
#include "assets/stg35D/cannons_core_eggman_chunk_scene_object_06.inc"
    cannons_core_eggman_chunk_scene_object_06_fields_0(&cannons_core_eggman_chunk_scene_06_model, &cannons_core_eggman_chunk_scene_object_05, NULL)
};

NJS_CNK_OBJECT cannons_core_eggman_chunk_scene_object_07 = {
#include "assets/stg35D/cannons_core_eggman_chunk_scene_object_07.inc"
    cannons_core_eggman_chunk_scene_object_07_fields_0(NULL, &cannons_core_eggman_chunk_scene_object_06, NULL)
};

Stream_lbl_35_data_DA14C cannons_core_eggman_chunk_scene_08_model_vertices = {
ASSET_cannons_core_eggman_chunk_scene_08_model_vertices
};

NJS_CNK_MODEL cannons_core_eggman_chunk_scene_08_model = {
#include "assets/stg35D/cannons_core_eggman_chunk_scene_08_model.inc"
    cannons_core_eggman_chunk_scene_08_model_fields_0((Sint32 *)&cannons_core_eggman_chunk_scene_08_model_vertices, NULL)
};

NJS_CNK_OBJECT cannons_core_eggman_chunk_scene_object_08 = {
#include "assets/stg35D/cannons_core_eggman_chunk_scene_object_08.inc"
    cannons_core_eggman_chunk_scene_object_08_fields_0(&cannons_core_eggman_chunk_scene_08_model, &cannons_core_eggman_chunk_scene_object_07, NULL)
};

Sint16 chain_enemy_signed_halfword_10[426] = {
ASSET_chain_enemy_signed_halfword_10
};

NJS_CNK_MODEL cannons_core_eggman_chunk_scene_model_08 = {
#include "assets/stg35D/cannons_core_eggman_chunk_scene_model_08.inc"
    cannons_core_eggman_chunk_scene_model_08_fields_0(NULL, chain_enemy_signed_halfword_10)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_19 = {
#include "assets/stg35D/chain_enemy_chunk_object_19.inc"
    chain_enemy_chunk_object_19_fields_0(&cannons_core_eggman_chunk_scene_model_08, &cannons_core_eggman_chunk_scene_object_08, NULL)
};

NJS_MKEY_A cannons_core_eggman_chunk_scene_angle_keys_01[12] = {
ASSET_cannons_core_eggman_chunk_scene_angle_keys_01
};

NJS_MKEY_A cannons_core_eggman_chunk_scene_angle_keys_02[12] = {
ASSET_cannons_core_eggman_chunk_scene_angle_keys_02
};

NJS_MKEY_A cannons_core_eggman_chunk_scene_angle_keys_03[12] = {
ASSET_cannons_core_eggman_chunk_scene_angle_keys_03
};

NJS_MKEY_A cannons_core_eggman_chunk_scene_angle_keys_04[12] = {
ASSET_cannons_core_eggman_chunk_scene_angle_keys_04
};

NJS_MKEY_A cannons_core_eggman_chunk_scene_angle_keys_05[12] = {
ASSET_cannons_core_eggman_chunk_scene_angle_keys_05
};

NJS_MKEY_A cannons_core_eggman_chunk_scene_angle_keys_06[12] = {
ASSET_cannons_core_eggman_chunk_scene_angle_keys_06
};

NJS_MDATA3 cannons_core_eggman_chunk_scene_motion_tracks[11] = {
#include "assets/stg35D/cannons_core_eggman_chunk_scene_motion_tracks.inc"
    { cannons_core_eggman_chunk_scene_motion_tracks_fields_0(NULL, NULL, NULL) },
    { cannons_core_eggman_chunk_scene_motion_tracks_fields_1(NULL, NULL, NULL) },
    { cannons_core_eggman_chunk_scene_motion_tracks_fields_2(NULL, NULL, NULL) },
    { cannons_core_eggman_chunk_scene_motion_tracks_fields_3(NULL, cannons_core_eggman_chunk_scene_angle_keys_01, NULL) },
    { cannons_core_eggman_chunk_scene_motion_tracks_fields_4(NULL, cannons_core_eggman_chunk_scene_angle_keys_02, NULL) },
    { cannons_core_eggman_chunk_scene_motion_tracks_fields_5(NULL, cannons_core_eggman_chunk_scene_angle_keys_03, NULL) },
    { cannons_core_eggman_chunk_scene_motion_tracks_fields_6(NULL, NULL, NULL) },
    { cannons_core_eggman_chunk_scene_motion_tracks_fields_7(NULL, NULL, NULL) },
    { cannons_core_eggman_chunk_scene_motion_tracks_fields_8(NULL, cannons_core_eggman_chunk_scene_angle_keys_04, NULL) },
    { cannons_core_eggman_chunk_scene_motion_tracks_fields_9(NULL, cannons_core_eggman_chunk_scene_angle_keys_05, NULL) },
    { cannons_core_eggman_chunk_scene_motion_tracks_fields_10(NULL, cannons_core_eggman_chunk_scene_angle_keys_06, NULL) },
};

NJS_MOTION cannons_core_eggman_chunk_scene_motion = {
#include "assets/stg35D/cannons_core_eggman_chunk_scene_motion.inc"
    cannons_core_eggman_chunk_scene_motion_fields_0(cannons_core_eggman_chunk_scene_motion_tracks)
};

#undef CNK_VERTEX_HEADER
#undef CNK_VERTEX_RANGE
#undef CNK_COLOR
#undef CNK_MATERIAL
#undef CNK_TEXTURE
#undef CNK_STRIPS
#undef CNK_STRIP_LENGTH
#undef CNK_INDEX_UV
#undef CNK_CACHE_POLYGONS
#undef CNK_DRAW_CACHED_POLYGONS
#undef CNK_COMMAND_ALIGN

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
extern NJS_CNK_OBJECT cannons_core_eggman_chunk_scene_object_09;

NJS_CNK_OBJECT cannons_core_eggman_chunk_scene_object_09 = {
ASSET_cannons_core_eggman_chunk_scene_object_09
};

/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */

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
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkNormalVertex vertices0[8];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[12];
    Uint32 end;
} Stream_lbl_35_data_DAD04;
typedef char Check_lbl_35_data_DAD04[(sizeof(Stream_lbl_35_data_DAD04)==548)?1:-1];
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[12];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[12];
    Uint32 end;
} Stream_lbl_35_data_DAF78;
typedef char Check_lbl_35_data_DAF78[(sizeof(Stream_lbl_35_data_DAF78)==692)?1:-1];
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[12];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[6];
    Uint32 end;
} Stream_lbl_35_data_DB27C;
typedef char Check_lbl_35_data_DB27C[(sizeof(Stream_lbl_35_data_DB27C)==524)?1:-1];
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[6];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[12];
    Uint32 end;
} Stream_lbl_35_data_DB4D8;
typedef char Check_lbl_35_data_DB4D8[(sizeof(Stream_lbl_35_data_DB4D8)==524)?1:-1];
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[12];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[6];
    Uint32 end;
} Stream_lbl_35_data_DB734;
typedef char Check_lbl_35_data_DB734[(sizeof(Stream_lbl_35_data_DB734)==524)?1:-1];
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[6];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[6];
    Uint32 end;
} Stream_lbl_35_data_DB990;
typedef char Check_lbl_35_data_DB990[(sizeof(Stream_lbl_35_data_DB990)==356)?1:-1];
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[6];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[26];
    Uint32 end;
} Stream_lbl_35_data_DBB44;
typedef char Check_lbl_35_data_DBB44[(sizeof(Stream_lbl_35_data_DBB44)==916)?1:-1];
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[26];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[9];
    Uint32 end;
} Stream_lbl_35_data_DBF28;
typedef char Check_lbl_35_data_DBF28[(sizeof(Stream_lbl_35_data_DBF28)==1000)?1:-1];
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkNormalVertex vertices0[7];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[12];
    Uint32 end;
} Stream_lbl_35_data_DC3D0;
typedef char Check_lbl_35_data_DC3D0[(sizeof(Stream_lbl_35_data_DC3D0)==524)?1:-1];
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[12];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[12];
    Uint32 end;
} Stream_lbl_35_data_DC62C;
typedef char Check_lbl_35_data_DC62C[(sizeof(Stream_lbl_35_data_DC62C)==692)?1:-1];
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[12];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[6];
    Uint32 end;
} Stream_lbl_35_data_DC930;
typedef char Check_lbl_35_data_DC930[(sizeof(Stream_lbl_35_data_DC930)==524)?1:-1];
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[6];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[12];
    Uint32 end;
} Stream_lbl_35_data_DCB8C;
typedef char Check_lbl_35_data_DCB8C[(sizeof(Stream_lbl_35_data_DCB8C)==524)?1:-1];
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[12];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[6];
    Uint32 end;
} Stream_lbl_35_data_DCDE8;
typedef char Check_lbl_35_data_DCDE8[(sizeof(Stream_lbl_35_data_DCDE8)==524)?1:-1];
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[6];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[6];
    Uint32 end;
} Stream_lbl_35_data_DD044;
typedef char Check_lbl_35_data_DD044[(sizeof(Stream_lbl_35_data_DD044)==356)?1:-1];
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[6];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[26];
    Uint32 end;
} Stream_lbl_35_data_DD1F8;
typedef char Check_lbl_35_data_DD1F8[(sizeof(Stream_lbl_35_data_DD1F8)==916)?1:-1];
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[26];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[13];
    Uint32 end;
} Stream_lbl_35_data_DD5DC;
typedef char Check_lbl_35_data_DD5DC[(sizeof(Stream_lbl_35_data_DD5DC)==1112)?1:-1];
extern Sint16 cannons_core_eggman_chunk_scene_10_model_polygons[2];
extern Stream_lbl_35_data_DAD04 cannons_core_eggman_chunk_scene_10_model_vertices;
extern NJS_CNK_MODEL cannons_core_eggman_chunk_scene_10_model;
extern NJS_CNK_OBJECT cannons_core_eggman_chunk_scene_object_10;
extern Stream_lbl_35_data_DAF78 cannons_core_eggman_chunk_scene_11_model_vertices;
extern NJS_CNK_MODEL cannons_core_eggman_chunk_scene_11_model;
extern NJS_CNK_OBJECT cannons_core_eggman_chunk_scene_object_11;
extern Stream_lbl_35_data_DB27C cannons_core_eggman_chunk_scene_12_model_vertices;
extern NJS_CNK_MODEL cannons_core_eggman_chunk_scene_12_model;
extern NJS_CNK_OBJECT cannons_core_eggman_chunk_scene_object_12;
extern Stream_lbl_35_data_DB4D8 cannons_core_eggman_chunk_scene_13_model_vertices;
extern NJS_CNK_MODEL cannons_core_eggman_chunk_scene_13_model;
extern NJS_CNK_OBJECT cannons_core_eggman_chunk_scene_object_13;
extern Stream_lbl_35_data_DB734 cannons_core_eggman_chunk_scene_14_model_vertices;
extern NJS_CNK_MODEL cannons_core_eggman_chunk_scene_14_model;
extern NJS_CNK_OBJECT cannons_core_eggman_chunk_scene_object_14;
extern Stream_lbl_35_data_DB990 cannons_core_eggman_chunk_scene_15_model_vertices;
extern NJS_CNK_MODEL cannons_core_eggman_chunk_scene_15_model;
extern NJS_CNK_OBJECT cannons_core_eggman_chunk_scene_object_15;
extern Stream_lbl_35_data_DBB44 cannons_core_eggman_chunk_scene_16_model_vertices;
extern NJS_CNK_MODEL cannons_core_eggman_chunk_scene_16_model;
extern NJS_CNK_OBJECT cannons_core_eggman_chunk_scene_object_16;
extern Stream_lbl_35_data_DBF28 cannons_core_eggman_chunk_scene_17_model_vertices;
extern NJS_CNK_MODEL cannons_core_eggman_chunk_scene_17_model;
extern NJS_CNK_OBJECT cannons_core_eggman_chunk_scene_object_17;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_20;
extern NJS_CNK_OBJECT cannons_core_eggman_chunk_scene_object_18;
extern Stream_lbl_35_data_DC3D0 cannons_core_eggman_chunk_scene_19_model_vertices;
extern NJS_CNK_MODEL cannons_core_eggman_chunk_scene_19_model;
extern NJS_CNK_OBJECT cannons_core_eggman_chunk_scene_object_19;
extern Stream_lbl_35_data_DC62C cannons_core_eggman_chunk_scene_20_model_vertices;
extern NJS_CNK_MODEL cannons_core_eggman_chunk_scene_20_model;
extern NJS_CNK_OBJECT cannons_core_eggman_chunk_scene_object_20;
extern Stream_lbl_35_data_DC930 cannons_core_eggman_chunk_scene_21_model_vertices;
extern NJS_CNK_MODEL cannons_core_eggman_chunk_scene_21_model;
extern NJS_CNK_OBJECT cannons_core_eggman_chunk_scene_object_21;
extern Stream_lbl_35_data_DCB8C cannons_core_eggman_chunk_scene_22_model_vertices;
extern NJS_CNK_MODEL cannons_core_eggman_chunk_scene_22_model;
extern NJS_CNK_OBJECT cannons_core_eggman_chunk_scene_object_22;
extern Stream_lbl_35_data_DCDE8 cannons_core_eggman_chunk_scene_23_model_vertices;
extern NJS_CNK_MODEL cannons_core_eggman_chunk_scene_23_model;
extern NJS_CNK_OBJECT cannons_core_eggman_chunk_scene_object_23;
extern Stream_lbl_35_data_DD044 cannons_core_eggman_chunk_scene_24_model_vertices;
extern NJS_CNK_MODEL cannons_core_eggman_chunk_scene_24_model;
extern NJS_CNK_OBJECT cannons_core_eggman_chunk_scene_object_24;
extern Stream_lbl_35_data_DD1F8 cannons_core_eggman_chunk_scene_25_model_vertices;
extern NJS_CNK_MODEL cannons_core_eggman_chunk_scene_25_model;
extern NJS_CNK_OBJECT cannons_core_eggman_chunk_scene_object_25;
extern Stream_lbl_35_data_DD5DC cannons_core_eggman_chunk_scene_26_model_vertices;
extern NJS_CNK_MODEL cannons_core_eggman_chunk_scene_26_model;
extern NJS_CNK_OBJECT cannons_core_eggman_chunk_scene_object_26;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_21;
extern Sint16 cannons_core_eggman_chunk_scene_27_model_polygons[440];

Sint16 cannons_core_eggman_chunk_scene_10_model_polygons[2] = {
ASSET_cannons_core_eggman_chunk_scene_10_model_polygons
};

Stream_lbl_35_data_DAD04 cannons_core_eggman_chunk_scene_10_model_vertices = {
ASSET_cannons_core_eggman_chunk_scene_10_model_vertices
};

NJS_CNK_MODEL cannons_core_eggman_chunk_scene_10_model = {
#include "assets/stg35D/cannons_core_eggman_chunk_scene_10_model.inc"
    cannons_core_eggman_chunk_scene_10_model_fields_0((Sint32 *)&cannons_core_eggman_chunk_scene_10_model_vertices, cannons_core_eggman_chunk_scene_10_model_polygons)
};

NJS_CNK_OBJECT cannons_core_eggman_chunk_scene_object_10 = {
#include "assets/stg35D/cannons_core_eggman_chunk_scene_object_10.inc"
    cannons_core_eggman_chunk_scene_object_10_fields_0(&cannons_core_eggman_chunk_scene_10_model, &cannons_core_eggman_chunk_scene_object_09, NULL)
};

Stream_lbl_35_data_DAF78 cannons_core_eggman_chunk_scene_11_model_vertices = {
ASSET_cannons_core_eggman_chunk_scene_11_model_vertices
};

NJS_CNK_MODEL cannons_core_eggman_chunk_scene_11_model = {
#include "assets/stg35D/cannons_core_eggman_chunk_scene_11_model.inc"
    cannons_core_eggman_chunk_scene_11_model_fields_0((Sint32 *)&cannons_core_eggman_chunk_scene_11_model_vertices, NULL)
};

NJS_CNK_OBJECT cannons_core_eggman_chunk_scene_object_11 = {
#include "assets/stg35D/cannons_core_eggman_chunk_scene_object_11.inc"
    cannons_core_eggman_chunk_scene_object_11_fields_0(&cannons_core_eggman_chunk_scene_11_model, &cannons_core_eggman_chunk_scene_object_10, NULL)
};

Stream_lbl_35_data_DB27C cannons_core_eggman_chunk_scene_12_model_vertices = {
ASSET_cannons_core_eggman_chunk_scene_12_model_vertices
};

NJS_CNK_MODEL cannons_core_eggman_chunk_scene_12_model = {
#include "assets/stg35D/cannons_core_eggman_chunk_scene_12_model.inc"
    cannons_core_eggman_chunk_scene_12_model_fields_0((Sint32 *)&cannons_core_eggman_chunk_scene_12_model_vertices, NULL)
};

NJS_CNK_OBJECT cannons_core_eggman_chunk_scene_object_12 = {
#include "assets/stg35D/cannons_core_eggman_chunk_scene_object_12.inc"
    cannons_core_eggman_chunk_scene_object_12_fields_0(&cannons_core_eggman_chunk_scene_12_model, &cannons_core_eggman_chunk_scene_object_11, NULL)
};

Stream_lbl_35_data_DB4D8 cannons_core_eggman_chunk_scene_13_model_vertices = {
ASSET_cannons_core_eggman_chunk_scene_13_model_vertices
};

NJS_CNK_MODEL cannons_core_eggman_chunk_scene_13_model = {
#include "assets/stg35D/cannons_core_eggman_chunk_scene_13_model.inc"
    cannons_core_eggman_chunk_scene_13_model_fields_0((Sint32 *)&cannons_core_eggman_chunk_scene_13_model_vertices, NULL)
};

NJS_CNK_OBJECT cannons_core_eggman_chunk_scene_object_13 = {
#include "assets/stg35D/cannons_core_eggman_chunk_scene_object_13.inc"
    cannons_core_eggman_chunk_scene_object_13_fields_0(&cannons_core_eggman_chunk_scene_13_model, &cannons_core_eggman_chunk_scene_object_12, NULL)
};

Stream_lbl_35_data_DB734 cannons_core_eggman_chunk_scene_14_model_vertices = {
ASSET_cannons_core_eggman_chunk_scene_14_model_vertices
};

NJS_CNK_MODEL cannons_core_eggman_chunk_scene_14_model = {
#include "assets/stg35D/cannons_core_eggman_chunk_scene_14_model.inc"
    cannons_core_eggman_chunk_scene_14_model_fields_0((Sint32 *)&cannons_core_eggman_chunk_scene_14_model_vertices, NULL)
};

NJS_CNK_OBJECT cannons_core_eggman_chunk_scene_object_14 = {
#include "assets/stg35D/cannons_core_eggman_chunk_scene_object_14.inc"
    cannons_core_eggman_chunk_scene_object_14_fields_0(&cannons_core_eggman_chunk_scene_14_model, &cannons_core_eggman_chunk_scene_object_13, NULL)
};

Stream_lbl_35_data_DB990 cannons_core_eggman_chunk_scene_15_model_vertices = {
ASSET_cannons_core_eggman_chunk_scene_15_model_vertices
};

NJS_CNK_MODEL cannons_core_eggman_chunk_scene_15_model = {
#include "assets/stg35D/cannons_core_eggman_chunk_scene_15_model.inc"
    cannons_core_eggman_chunk_scene_15_model_fields_0((Sint32 *)&cannons_core_eggman_chunk_scene_15_model_vertices, NULL)
};

NJS_CNK_OBJECT cannons_core_eggman_chunk_scene_object_15 = {
#include "assets/stg35D/cannons_core_eggman_chunk_scene_object_15.inc"
    cannons_core_eggman_chunk_scene_object_15_fields_0(&cannons_core_eggman_chunk_scene_15_model, &cannons_core_eggman_chunk_scene_object_14, NULL)
};

Stream_lbl_35_data_DBB44 cannons_core_eggman_chunk_scene_16_model_vertices = {
ASSET_cannons_core_eggman_chunk_scene_16_model_vertices
};

NJS_CNK_MODEL cannons_core_eggman_chunk_scene_16_model = {
#include "assets/stg35D/cannons_core_eggman_chunk_scene_16_model.inc"
    cannons_core_eggman_chunk_scene_16_model_fields_0((Sint32 *)&cannons_core_eggman_chunk_scene_16_model_vertices, NULL)
};

NJS_CNK_OBJECT cannons_core_eggman_chunk_scene_object_16 = {
#include "assets/stg35D/cannons_core_eggman_chunk_scene_object_16.inc"
    cannons_core_eggman_chunk_scene_object_16_fields_0(&cannons_core_eggman_chunk_scene_16_model, &cannons_core_eggman_chunk_scene_object_15, NULL)
};

Stream_lbl_35_data_DBF28 cannons_core_eggman_chunk_scene_17_model_vertices = {
ASSET_cannons_core_eggman_chunk_scene_17_model_vertices
};

NJS_CNK_MODEL cannons_core_eggman_chunk_scene_17_model = {
#include "assets/stg35D/cannons_core_eggman_chunk_scene_17_model.inc"
    cannons_core_eggman_chunk_scene_17_model_fields_0((Sint32 *)&cannons_core_eggman_chunk_scene_17_model_vertices, NULL)
};

NJS_CNK_OBJECT cannons_core_eggman_chunk_scene_object_17 = {
#include "assets/stg35D/cannons_core_eggman_chunk_scene_object_17.inc"
    cannons_core_eggman_chunk_scene_object_17_fields_0(&cannons_core_eggman_chunk_scene_17_model, &cannons_core_eggman_chunk_scene_object_16, NULL)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_20 = {
#include "assets/stg35D/chain_enemy_chunk_object_20.inc"
    chain_enemy_chunk_object_20_fields_0(NULL, &cannons_core_eggman_chunk_scene_object_17, NULL)
};

NJS_CNK_OBJECT cannons_core_eggman_chunk_scene_object_18 = {
ASSET_cannons_core_eggman_chunk_scene_object_18
};

Stream_lbl_35_data_DC3D0 cannons_core_eggman_chunk_scene_19_model_vertices = {
ASSET_cannons_core_eggman_chunk_scene_19_model_vertices
};

NJS_CNK_MODEL cannons_core_eggman_chunk_scene_19_model = {
#include "assets/stg35D/cannons_core_eggman_chunk_scene_19_model.inc"
    cannons_core_eggman_chunk_scene_19_model_fields_0((Sint32 *)&cannons_core_eggman_chunk_scene_19_model_vertices, NULL)
};

NJS_CNK_OBJECT cannons_core_eggman_chunk_scene_object_19 = {
#include "assets/stg35D/cannons_core_eggman_chunk_scene_object_19.inc"
    cannons_core_eggman_chunk_scene_object_19_fields_0(&cannons_core_eggman_chunk_scene_19_model, &cannons_core_eggman_chunk_scene_object_18, NULL)
};

Stream_lbl_35_data_DC62C cannons_core_eggman_chunk_scene_20_model_vertices = {
ASSET_cannons_core_eggman_chunk_scene_20_model_vertices
};

NJS_CNK_MODEL cannons_core_eggman_chunk_scene_20_model = {
#include "assets/stg35D/cannons_core_eggman_chunk_scene_20_model.inc"
    cannons_core_eggman_chunk_scene_20_model_fields_0((Sint32 *)&cannons_core_eggman_chunk_scene_20_model_vertices, NULL)
};

NJS_CNK_OBJECT cannons_core_eggman_chunk_scene_object_20 = {
#include "assets/stg35D/cannons_core_eggman_chunk_scene_object_20.inc"
    cannons_core_eggman_chunk_scene_object_20_fields_0(&cannons_core_eggman_chunk_scene_20_model, &cannons_core_eggman_chunk_scene_object_19, NULL)
};

Stream_lbl_35_data_DC930 cannons_core_eggman_chunk_scene_21_model_vertices = {
ASSET_cannons_core_eggman_chunk_scene_21_model_vertices
};

NJS_CNK_MODEL cannons_core_eggman_chunk_scene_21_model = {
#include "assets/stg35D/cannons_core_eggman_chunk_scene_21_model.inc"
    cannons_core_eggman_chunk_scene_21_model_fields_0((Sint32 *)&cannons_core_eggman_chunk_scene_21_model_vertices, NULL)
};

NJS_CNK_OBJECT cannons_core_eggman_chunk_scene_object_21 = {
#include "assets/stg35D/cannons_core_eggman_chunk_scene_object_21.inc"
    cannons_core_eggman_chunk_scene_object_21_fields_0(&cannons_core_eggman_chunk_scene_21_model, &cannons_core_eggman_chunk_scene_object_20, NULL)
};

Stream_lbl_35_data_DCB8C cannons_core_eggman_chunk_scene_22_model_vertices = {
ASSET_cannons_core_eggman_chunk_scene_22_model_vertices
};

NJS_CNK_MODEL cannons_core_eggman_chunk_scene_22_model = {
#include "assets/stg35D/cannons_core_eggman_chunk_scene_22_model.inc"
    cannons_core_eggman_chunk_scene_22_model_fields_0((Sint32 *)&cannons_core_eggman_chunk_scene_22_model_vertices, NULL)
};

NJS_CNK_OBJECT cannons_core_eggman_chunk_scene_object_22 = {
#include "assets/stg35D/cannons_core_eggman_chunk_scene_object_22.inc"
    cannons_core_eggman_chunk_scene_object_22_fields_0(&cannons_core_eggman_chunk_scene_22_model, &cannons_core_eggman_chunk_scene_object_21, NULL)
};

Stream_lbl_35_data_DCDE8 cannons_core_eggman_chunk_scene_23_model_vertices = {
ASSET_cannons_core_eggman_chunk_scene_23_model_vertices
};

NJS_CNK_MODEL cannons_core_eggman_chunk_scene_23_model = {
#include "assets/stg35D/cannons_core_eggman_chunk_scene_23_model.inc"
    cannons_core_eggman_chunk_scene_23_model_fields_0((Sint32 *)&cannons_core_eggman_chunk_scene_23_model_vertices, NULL)
};

NJS_CNK_OBJECT cannons_core_eggman_chunk_scene_object_23 = {
#include "assets/stg35D/cannons_core_eggman_chunk_scene_object_23.inc"
    cannons_core_eggman_chunk_scene_object_23_fields_0(&cannons_core_eggman_chunk_scene_23_model, &cannons_core_eggman_chunk_scene_object_22, NULL)
};

Stream_lbl_35_data_DD044 cannons_core_eggman_chunk_scene_24_model_vertices = {
ASSET_cannons_core_eggman_chunk_scene_24_model_vertices
};

NJS_CNK_MODEL cannons_core_eggman_chunk_scene_24_model = {
#include "assets/stg35D/cannons_core_eggman_chunk_scene_24_model.inc"
    cannons_core_eggman_chunk_scene_24_model_fields_0((Sint32 *)&cannons_core_eggman_chunk_scene_24_model_vertices, NULL)
};

NJS_CNK_OBJECT cannons_core_eggman_chunk_scene_object_24 = {
#include "assets/stg35D/cannons_core_eggman_chunk_scene_object_24.inc"
    cannons_core_eggman_chunk_scene_object_24_fields_0(&cannons_core_eggman_chunk_scene_24_model, &cannons_core_eggman_chunk_scene_object_23, NULL)
};

Stream_lbl_35_data_DD1F8 cannons_core_eggman_chunk_scene_25_model_vertices = {
ASSET_cannons_core_eggman_chunk_scene_25_model_vertices
};

NJS_CNK_MODEL cannons_core_eggman_chunk_scene_25_model = {
#include "assets/stg35D/cannons_core_eggman_chunk_scene_25_model.inc"
    cannons_core_eggman_chunk_scene_25_model_fields_0((Sint32 *)&cannons_core_eggman_chunk_scene_25_model_vertices, NULL)
};

NJS_CNK_OBJECT cannons_core_eggman_chunk_scene_object_25 = {
#include "assets/stg35D/cannons_core_eggman_chunk_scene_object_25.inc"
    cannons_core_eggman_chunk_scene_object_25_fields_0(&cannons_core_eggman_chunk_scene_25_model, &cannons_core_eggman_chunk_scene_object_24, NULL)
};

Stream_lbl_35_data_DD5DC cannons_core_eggman_chunk_scene_26_model_vertices = {
ASSET_cannons_core_eggman_chunk_scene_26_model_vertices
};

NJS_CNK_MODEL cannons_core_eggman_chunk_scene_26_model = {
#include "assets/stg35D/cannons_core_eggman_chunk_scene_26_model.inc"
    cannons_core_eggman_chunk_scene_26_model_fields_0((Sint32 *)&cannons_core_eggman_chunk_scene_26_model_vertices, NULL)
};

NJS_CNK_OBJECT cannons_core_eggman_chunk_scene_object_26 = {
#include "assets/stg35D/cannons_core_eggman_chunk_scene_object_26.inc"
    cannons_core_eggman_chunk_scene_object_26_fields_0(&cannons_core_eggman_chunk_scene_26_model, &cannons_core_eggman_chunk_scene_object_25, NULL)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_21 = {
#include "assets/stg35D/chain_enemy_chunk_object_21.inc"
    chain_enemy_chunk_object_21_fields_0(NULL, &cannons_core_eggman_chunk_scene_object_26, &chain_enemy_chunk_object_20)
};

Sint16 cannons_core_eggman_chunk_scene_27_model_polygons[440] = {
ASSET_cannons_core_eggman_chunk_scene_27_model_polygons
};


size_assert(CnkNormalVertexList43, 1044);

CnkNormalVertexList43 cannons_core_eggman_chunk_scene_27_model_vertices = {
ASSET_cannons_core_eggman_chunk_scene_27_model_vertices
};

NJS_CNK_MODEL cannons_core_eggman_chunk_scene_27_model = {
#include "assets/stg35D/cannons_core_eggman_chunk_scene_27_model.inc"
    cannons_core_eggman_chunk_scene_27_model_fields_0((Sint32*)&cannons_core_eggman_chunk_scene_27_model_vertices, cannons_core_eggman_chunk_scene_27_model_polygons)
};

NJS_CNK_OBJECT cannons_core_eggman_chunk_scene_object_27 = {
#include "assets/stg35D/cannons_core_eggman_chunk_scene_object_27.inc"
    cannons_core_eggman_chunk_scene_object_27_fields_0(&cannons_core_eggman_chunk_scene_27_model, 0, 0)
};

#include "assets/stg35D/chain_enemy_texture_and_model_vertex_streams.inc"

/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */
#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <stddef.h>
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
extern Sint16 cannons_core_eggman_chain_enemy_chunk_object_22_model_polygon_stream[494];

/* Original stg35D .data0xDE290: polygons */
Sint16 cannons_core_eggman_chain_enemy_chunk_object_22_model_polygon_stream[494] = {
ASSET_chain_enemy_texture_and_model_vertex_streams_polygon
};

extern NJS_CNK_OBJECT cannons_core_eggman_chunk_scene_object_27;

typedef struct {
    Uint32 header;
    Uint16 vertexCount;
    Uint16 firstIndex;
    CnkNormalVertex vertices[55];
    Uint32 end;
} CnkNormalVertexList55;

size_assert(CnkNormalVertexList55, 1332);

CnkNormalVertexList55 cannons_core_eggman_chain_enemy_chunk_object_22_model_vertex_stream = {
ASSET_chain_enemy_texture_and_model_vertex_streams
};

NJS_CNK_MODEL cannons_core_eggman_chain_enemy_chunk_object_22_model = {
#include "assets/stg35D/cannons/core_eggman_data_semantic_remaining_000de290_000de66c_model.inc"
    core_eggman_data_semantic_remaining_000de290_000de66c_model_fields_0((Sint32*)&cannons_core_eggman_chain_enemy_chunk_object_22_model_vertex_stream, cannons_core_eggman_chain_enemy_chunk_object_22_model_polygon_stream)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_22 = {
#include "assets/stg35D/chain_enemy_chunk_object_22.inc"
    chain_enemy_chunk_object_22_fields_0(&cannons_core_eggman_chain_enemy_chunk_object_22_model, &cannons_core_eggman_chunk_scene_object_27, 0)
};

#include "assets/stg35D/chain_enemy_normal_mo.inc"

#include "OBJECT/chunk_geometry.h"
/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */
#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <stddef.h>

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
extern Sint16 cannons_core_eggman_chain_enemy_normal_model_and_polygons_model_polygons[308];

/* Original stg35D .data0xDEBF0: polygons */
Sint16 cannons_core_eggman_chain_enemy_normal_model_and_polygons_model_polygons[308] = {
ASSET_cannons_core_eggman_chain_enemy_normal_model_and_polygons_model_polygons
};


#include "OBJECT/chunk_geometry.h"

extern Sint16 cannons_core_eggman_chain_enemy_normal_model_and_polygons_model_polygons[308];
extern NJS_CNK_OBJECT chain_enemy_chunk_object_22;

typedef struct {
    Uint32 header;
    Uint16 vertexCount;
    Uint16 firstIndex;
    CnkNormalVertex vertices[36];
    Uint32 end;
} CnkNormalVertexList36;

size_assert(CnkNormalVertexList36, 876);

CnkNormalVertexList36 cannons_core_eggman_chain_enemy_normal_model_and_polygons_model_vertices = {
ASSET_cannons_core_eggman_chain_enemy_normal_model_and_polygons_model_vertices
};

NJS_CNK_MODEL cannons_core_eggman_chain_enemy_normal_model_and_polygons_model = {
#include "assets/stg35D/cannons/core_eggman_chain_enemy_normal_model_and_polygons_model.inc"
    core_eggman_chain_enemy_normal_model_and_polygons_model_fields_0((Sint32*)&cannons_core_eggman_chain_enemy_normal_model_and_polygons_model_vertices, cannons_core_eggman_chain_enemy_normal_model_and_polygons_model_polygons)
};

NJS_CNK_OBJECT cannons_core_eggman_chain_enemy_normal_model_and_polygons_object = {
#include "assets/stg35D/cannons/core_eggman_chain_enemy_normal_model_and_polygons_object.inc"
    core_eggman_chain_enemy_normal_model_and_polygons_object_fields_0(&cannons_core_eggman_chain_enemy_normal_model_and_polygons_model, &chain_enemy_chunk_object_22)
};

Sint16 cannons_core_eggman_chunk_model_hierarchy_01_model_polygon_commands[114] = {
ASSET_cannons_core_eggman_chunk_model_hierarchy_01_model_polygon_commands
};

#include "assets/stg35D/chunk_model_hierarchy.inc"

/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"
#include <stddef.h>
size_assert(CnkWeightedVertex, 28);
typedef char CheckWeightedVertex[(sizeof(CnkWeightedVertex)==28 && offsetof(CnkWeightedVertex,weight256)==24 && offsetof(CnkWeightedVertex,vertex_index)==26)?1:-1];
size_assert(NJS_CNK_MODEL, 24);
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
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[1];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[24];
    Uint32 end;
} Stream_lbl_35_data_DF494;
size_assert(Stream_lbl_35_data_DF494, 720);
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[24];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[12];
    Uint32 end;
} Stream_lbl_35_data_DF7B4;
size_assert(Stream_lbl_35_data_DF7B4, 1028);
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[21];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[10];
    Uint32 end;
} Stream_lbl_35_data_DFC08;
size_assert(Stream_lbl_35_data_DFC08, 888);
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkNormalVertex vertices0[6];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[10];
    Uint32 end;
} Stream_lbl_35_data_E0008;
size_assert(Stream_lbl_35_data_E0008, 444);
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[12];
    Uint32 end;
} Stream_lbl_35_data_E0F08;
size_assert(Stream_lbl_35_data_E0F08, 348);
extern NJS_CNK_OBJECT chain_enemy_chunk_object_21;
extern NJS_CNK_OBJECT cannons_core_eggman_chunk_model_hierarchy_object_01;
extern NJS_CNK_OBJECT cannons_core_eggman_chunk_model_hierarchy_object_02;
extern Stream_lbl_35_data_DF494 cannons_core_eggman_chunk_model_hierarchy_03_model_vertices;
extern NJS_CNK_MODEL cannons_core_eggman_chunk_model_hierarchy_03_model;
extern NJS_CNK_OBJECT cannons_core_eggman_chunk_model_hierarchy_object_03;
extern Stream_lbl_35_data_DF7B4 cannons_core_eggman_chunk_model_hierarchy_04_model_vertices;
extern NJS_CNK_MODEL cannons_core_eggman_chunk_model_hierarchy_04_model;
extern NJS_CNK_OBJECT cannons_core_eggman_chunk_model_hierarchy_object_04;
extern Stream_lbl_35_data_DFC08 cannons_core_eggman_chunk_model_hierarchy_05_model_vertices;
extern NJS_CNK_MODEL cannons_core_eggman_chunk_model_hierarchy_05_model;
extern NJS_CNK_OBJECT cannons_core_eggman_chunk_model_hierarchy_object_05;
extern NJS_CNK_OBJECT cannons_core_eggman_chunk_model_hierarchy_object_06;
extern Stream_lbl_35_data_E0008 cannons_core_eggman_chunk_model_hierarchy_07_model_vertices;
extern NJS_CNK_MODEL cannons_core_eggman_chunk_model_hierarchy_07_model;
extern NJS_CNK_OBJECT cannons_core_eggman_chunk_model_hierarchy_object_07;
extern Sint16 chain_enemy_signed_halfword_11[1658];
extern Stream_lbl_35_data_E0F08 cannons_core_eggman_chunk_model_hierarchy_model_06_vertices;
extern NJS_CNK_MODEL cannons_core_eggman_chunk_model_hierarchy_model_06;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_23;
extern NJS_MKEY_A cannons_core_eggman_chunk_model_hierarchy_angle_keys_01[4];
extern NJS_MKEY_A cannons_core_eggman_chunk_model_hierarchy_angle_keys_02[4];
extern NJS_MKEY_A cannons_core_eggman_chunk_model_hierarchy_angle_keys_03[4];
extern NJS_MDATA2 cannons_core_eggman_chunk_model_hierarchy_01_motion_tracks[31];
extern NJS_MOTION cannons_core_eggman_chunk_model_hierarchy_motion_01;
extern NJS_MKEY_A cannons_core_eggman_chunk_model_hierarchy_angle_keys_04[4];
extern NJS_MKEY_A cannons_core_eggman_chunk_model_hierarchy_angle_keys_05[5];
extern NJS_MDATA2 cannons_core_eggman_chunk_model_hierarchy_02_motion_tracks[31];
extern NJS_MOTION cannons_core_eggman_chunk_model_hierarchy_motion_02;
extern NJS_MKEY_A cannons_core_eggman_chunk_model_hierarchy_angle_keys_06[11];
extern NJS_MKEY_A cannons_core_eggman_chunk_model_hierarchy_angle_keys_07[11];
extern NJS_MKEY_A cannons_core_eggman_chunk_model_hierarchy_angle_keys_08[11];
extern NJS_MDATA2 cannons_core_eggman_chunk_model_hierarchy_03_motion_tracks[31];
extern NJS_MOTION cannons_core_eggman_chunk_model_hierarchy_motion_03;
extern Sint16 cannons_core_eggman_chain_enemy_attachment_graph_model_polygons[52];

typedef struct {
    Uint32 header;
    Uint16 count;
    Uint16 first_vertex;
    CnkNormalVertex vertices[11];
    Uint32 end;
} CnkNormalVertexList11;
size_assert(CnkNormalVertexList11, 276);

extern Sint16 cannons_core_eggman_chunk_model_hierarchy_01_model_polygon_commands[];
extern NJS_CNK_OBJECT cannons_core_eggman_chain_enemy_normal_model_and_polygons_object;

CnkNormalVertexList11 cannons_core_eggman_chunk_model_hierarchy_01_model_vertices = {
ASSET_cannons_core_eggman_chunk_model_hierarchy_01_model_vertices
};

NJS_CNK_MODEL cannons_core_eggman_chunk_model_hierarchy_01_model = {
#include "assets/stg35D/cannons_core_eggman_chunk_model_hierarchy_01_model.inc"
    cannons_core_eggman_chunk_model_hierarchy_01_model_fields_0((Sint32*)&cannons_core_eggman_chunk_model_hierarchy_01_model_vertices, cannons_core_eggman_chunk_model_hierarchy_01_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_eggman_chunk_model_hierarchy_object_01 = {
#include "assets/stg35D/cannons_core_eggman_chunk_model_hierarchy_object_01.inc"
    cannons_core_eggman_chunk_model_hierarchy_object_01_fields_0(&cannons_core_eggman_chunk_model_hierarchy_01_model, &cannons_core_eggman_chain_enemy_normal_model_and_polygons_object, 0)
};

NJS_CNK_OBJECT cannons_core_eggman_chunk_model_hierarchy_object_02 = {
#include "assets/stg35D/cannons_core_eggman_chunk_model_hierarchy_object_02.inc"
    cannons_core_eggman_chunk_model_hierarchy_object_02_fields_0(NULL, &cannons_core_eggman_chunk_model_hierarchy_object_01, NULL)
};

Stream_lbl_35_data_DF494 cannons_core_eggman_chunk_model_hierarchy_03_model_vertices = {
ASSET_cannons_core_eggman_chunk_model_hierarchy_03_model_vertices
};

NJS_CNK_MODEL cannons_core_eggman_chunk_model_hierarchy_03_model = {
#include "assets/stg35D/cannons_core_eggman_chunk_model_hierarchy_03_model.inc"
    cannons_core_eggman_chunk_model_hierarchy_03_model_fields_0((Sint32 *)&cannons_core_eggman_chunk_model_hierarchy_03_model_vertices, NULL)
};

NJS_CNK_OBJECT cannons_core_eggman_chunk_model_hierarchy_object_03 = {
#include "assets/stg35D/cannons_core_eggman_chunk_model_hierarchy_object_03.inc"
    cannons_core_eggman_chunk_model_hierarchy_object_03_fields_0(&cannons_core_eggman_chunk_model_hierarchy_03_model, &cannons_core_eggman_chunk_model_hierarchy_object_02, NULL)
};

Stream_lbl_35_data_DF7B4 cannons_core_eggman_chunk_model_hierarchy_04_model_vertices = {
ASSET_cannons_core_eggman_chunk_model_hierarchy_04_model_vertices
};

NJS_CNK_MODEL cannons_core_eggman_chunk_model_hierarchy_04_model = {
#include "assets/stg35D/cannons_core_eggman_chunk_model_hierarchy_04_model.inc"
    cannons_core_eggman_chunk_model_hierarchy_04_model_fields_0((Sint32 *)&cannons_core_eggman_chunk_model_hierarchy_04_model_vertices, NULL)
};

NJS_CNK_OBJECT cannons_core_eggman_chunk_model_hierarchy_object_04 = {
#include "assets/stg35D/cannons_core_eggman_chunk_model_hierarchy_object_04.inc"
    cannons_core_eggman_chunk_model_hierarchy_object_04_fields_0(&cannons_core_eggman_chunk_model_hierarchy_04_model, &cannons_core_eggman_chunk_model_hierarchy_object_03, NULL)
};

Stream_lbl_35_data_DFC08 cannons_core_eggman_chunk_model_hierarchy_05_model_vertices = {
ASSET_cannons_core_eggman_chunk_model_hierarchy_05_model_vertices
};

NJS_CNK_MODEL cannons_core_eggman_chunk_model_hierarchy_05_model = {
#include "assets/stg35D/cannons_core_eggman_chunk_model_hierarchy_05_model.inc"
    cannons_core_eggman_chunk_model_hierarchy_05_model_fields_0((Sint32 *)&cannons_core_eggman_chunk_model_hierarchy_05_model_vertices, NULL)
};

NJS_CNK_OBJECT cannons_core_eggman_chunk_model_hierarchy_object_05 = {
#include "assets/stg35D/cannons_core_eggman_chunk_model_hierarchy_object_05.inc"
    cannons_core_eggman_chunk_model_hierarchy_object_05_fields_0(&cannons_core_eggman_chunk_model_hierarchy_05_model, &cannons_core_eggman_chunk_model_hierarchy_object_04, NULL)
};

NJS_CNK_OBJECT cannons_core_eggman_chunk_model_hierarchy_object_06 = {
#include "assets/stg35D/cannons_core_eggman_chunk_model_hierarchy_object_06.inc"
    cannons_core_eggman_chunk_model_hierarchy_object_06_fields_0(NULL, &cannons_core_eggman_chunk_model_hierarchy_object_05, &chain_enemy_chunk_object_21)
};

Stream_lbl_35_data_E0008 cannons_core_eggman_chunk_model_hierarchy_07_model_vertices = {
ASSET_cannons_core_eggman_chunk_model_hierarchy_07_model_vertices
};

NJS_CNK_MODEL cannons_core_eggman_chunk_model_hierarchy_07_model = {
#include "assets/stg35D/cannons_core_eggman_chunk_model_hierarchy_07_model.inc"
    cannons_core_eggman_chunk_model_hierarchy_07_model_fields_0((Sint32 *)&cannons_core_eggman_chunk_model_hierarchy_07_model_vertices, NULL)
};

NJS_CNK_OBJECT cannons_core_eggman_chunk_model_hierarchy_object_07 = {
#include "assets/stg35D/cannons_core_eggman_chunk_model_hierarchy_object_07.inc"
    cannons_core_eggman_chunk_model_hierarchy_object_07_fields_0(&cannons_core_eggman_chunk_model_hierarchy_07_model, &cannons_core_eggman_chunk_model_hierarchy_object_06, NULL)
};

Sint16 chain_enemy_signed_halfword_11[1658] = {
ASSET_chain_enemy_signed_halfword_11
};

Stream_lbl_35_data_E0F08 cannons_core_eggman_chunk_model_hierarchy_model_06_vertices = {
ASSET_cannons_core_eggman_chunk_model_hierarchy_model_06_vertices
};

NJS_CNK_MODEL cannons_core_eggman_chunk_model_hierarchy_model_06 = {
#include "assets/stg35D/cannons_core_eggman_chunk_model_hierarchy_model_06.inc"
    cannons_core_eggman_chunk_model_hierarchy_model_06_fields_0((Sint32 *)&cannons_core_eggman_chunk_model_hierarchy_model_06_vertices, chain_enemy_signed_halfword_11)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_23 = {
#include "assets/stg35D/chain_enemy_chunk_object_23.inc"
    chain_enemy_chunk_object_23_fields_0(&cannons_core_eggman_chunk_model_hierarchy_model_06, &cannons_core_eggman_chunk_model_hierarchy_object_07, NULL)
};

NJS_MKEY_A cannons_core_eggman_chunk_model_hierarchy_angle_keys_01[4] = {
ASSET_cannons_core_eggman_chunk_model_hierarchy_angle_keys_01
};

NJS_MKEY_A cannons_core_eggman_chunk_model_hierarchy_angle_keys_02[4] = {
ASSET_cannons_core_eggman_chunk_model_hierarchy_angle_keys_02
};

NJS_MKEY_A cannons_core_eggman_chunk_model_hierarchy_angle_keys_03[4] = {
ASSET_cannons_core_eggman_chunk_model_hierarchy_angle_keys_03
};

NJS_MDATA2 cannons_core_eggman_chunk_model_hierarchy_01_motion_tracks[31] = {
#include "assets/stg35D/cannons_core_eggman_chunk_model_hierarchy_01_motion_tracks.inc"
    { cannons_core_eggman_chunk_model_hierarchy_01_motion_tracks_fields_0(NULL, NULL) },
    { cannons_core_eggman_chunk_model_hierarchy_01_motion_tracks_fields_1(NULL, NULL) },
    { cannons_core_eggman_chunk_model_hierarchy_01_motion_tracks_fields_2(NULL, NULL) },
    { cannons_core_eggman_chunk_model_hierarchy_01_motion_tracks_fields_3(NULL, NULL) },
    { cannons_core_eggman_chunk_model_hierarchy_01_motion_tracks_fields_4(NULL, NULL) },
    { cannons_core_eggman_chunk_model_hierarchy_01_motion_tracks_fields_5(NULL, NULL) },
    { cannons_core_eggman_chunk_model_hierarchy_01_motion_tracks_fields_6(NULL, NULL) },
    { cannons_core_eggman_chunk_model_hierarchy_01_motion_tracks_fields_7(NULL, NULL) },
    { cannons_core_eggman_chunk_model_hierarchy_01_motion_tracks_fields_8(NULL, cannons_core_eggman_chunk_model_hierarchy_angle_keys_01) },
    { cannons_core_eggman_chunk_model_hierarchy_01_motion_tracks_fields_9(NULL, cannons_core_eggman_chunk_model_hierarchy_angle_keys_02) },
    { cannons_core_eggman_chunk_model_hierarchy_01_motion_tracks_fields_10(NULL, cannons_core_eggman_chunk_model_hierarchy_angle_keys_03) },
    { cannons_core_eggman_chunk_model_hierarchy_01_motion_tracks_fields_11(NULL, NULL) },
    { cannons_core_eggman_chunk_model_hierarchy_01_motion_tracks_fields_12(NULL, NULL) },
    { cannons_core_eggman_chunk_model_hierarchy_01_motion_tracks_fields_13(NULL, NULL) },
    { cannons_core_eggman_chunk_model_hierarchy_01_motion_tracks_fields_14(NULL, NULL) },
    { cannons_core_eggman_chunk_model_hierarchy_01_motion_tracks_fields_15(NULL, NULL) },
    { cannons_core_eggman_chunk_model_hierarchy_01_motion_tracks_fields_16(NULL, NULL) },
    { cannons_core_eggman_chunk_model_hierarchy_01_motion_tracks_fields_17(NULL, NULL) },
    { cannons_core_eggman_chunk_model_hierarchy_01_motion_tracks_fields_18(NULL, NULL) },
    { cannons_core_eggman_chunk_model_hierarchy_01_motion_tracks_fields_19(NULL, NULL) },
    { cannons_core_eggman_chunk_model_hierarchy_01_motion_tracks_fields_20(NULL, NULL) },
    { cannons_core_eggman_chunk_model_hierarchy_01_motion_tracks_fields_21(NULL, NULL) },
    { cannons_core_eggman_chunk_model_hierarchy_01_motion_tracks_fields_22(NULL, NULL) },
    { cannons_core_eggman_chunk_model_hierarchy_01_motion_tracks_fields_23(NULL, NULL) },
    { cannons_core_eggman_chunk_model_hierarchy_01_motion_tracks_fields_24(NULL, NULL) },
    { cannons_core_eggman_chunk_model_hierarchy_01_motion_tracks_fields_25(NULL, NULL) },
    { cannons_core_eggman_chunk_model_hierarchy_01_motion_tracks_fields_26(NULL, NULL) },
    { cannons_core_eggman_chunk_model_hierarchy_01_motion_tracks_fields_27(NULL, NULL) },
    { cannons_core_eggman_chunk_model_hierarchy_01_motion_tracks_fields_28(NULL, NULL) },
    { cannons_core_eggman_chunk_model_hierarchy_01_motion_tracks_fields_29(NULL, NULL) },
    { cannons_core_eggman_chunk_model_hierarchy_01_motion_tracks_fields_30(NULL, NULL) },
};

NJS_MOTION cannons_core_eggman_chunk_model_hierarchy_motion_01 = {
#include "assets/stg35D/cannons_core_eggman_chunk_model_hierarchy_motion_01.inc"
    cannons_core_eggman_chunk_model_hierarchy_motion_01_fields_0(cannons_core_eggman_chunk_model_hierarchy_01_motion_tracks)
};

NJS_MKEY_A cannons_core_eggman_chunk_model_hierarchy_angle_keys_04[4] = {
ASSET_cannons_core_eggman_chunk_model_hierarchy_angle_keys_04
};

NJS_MKEY_A cannons_core_eggman_chunk_model_hierarchy_angle_keys_05[5] = {
ASSET_cannons_core_eggman_chunk_model_hierarchy_angle_keys_05
};

NJS_MDATA2 cannons_core_eggman_chunk_model_hierarchy_02_motion_tracks[31] = {
#include "assets/stg35D/cannons_core_eggman_chunk_model_hierarchy_02_motion_tracks.inc"
    { cannons_core_eggman_chunk_model_hierarchy_02_motion_tracks_fields_0(NULL, NULL) },
    { cannons_core_eggman_chunk_model_hierarchy_02_motion_tracks_fields_1(NULL, NULL) },
    { cannons_core_eggman_chunk_model_hierarchy_02_motion_tracks_fields_2(NULL, NULL) },
    { cannons_core_eggman_chunk_model_hierarchy_02_motion_tracks_fields_3(NULL, NULL) },
    { cannons_core_eggman_chunk_model_hierarchy_02_motion_tracks_fields_4(NULL, NULL) },
    { cannons_core_eggman_chunk_model_hierarchy_02_motion_tracks_fields_5(NULL, NULL) },
    { cannons_core_eggman_chunk_model_hierarchy_02_motion_tracks_fields_6(NULL, NULL) },
    { cannons_core_eggman_chunk_model_hierarchy_02_motion_tracks_fields_7(NULL, NULL) },
    { cannons_core_eggman_chunk_model_hierarchy_02_motion_tracks_fields_8(NULL, NULL) },
    { cannons_core_eggman_chunk_model_hierarchy_02_motion_tracks_fields_9(NULL, cannons_core_eggman_chunk_model_hierarchy_angle_keys_04) },
    { cannons_core_eggman_chunk_model_hierarchy_02_motion_tracks_fields_10(NULL, cannons_core_eggman_chunk_model_hierarchy_angle_keys_05) },
    { cannons_core_eggman_chunk_model_hierarchy_02_motion_tracks_fields_11(NULL, NULL) },
    { cannons_core_eggman_chunk_model_hierarchy_02_motion_tracks_fields_12(NULL, NULL) },
    { cannons_core_eggman_chunk_model_hierarchy_02_motion_tracks_fields_13(NULL, NULL) },
    { cannons_core_eggman_chunk_model_hierarchy_02_motion_tracks_fields_14(NULL, NULL) },
    { cannons_core_eggman_chunk_model_hierarchy_02_motion_tracks_fields_15(NULL, NULL) },
    { cannons_core_eggman_chunk_model_hierarchy_02_motion_tracks_fields_16(NULL, NULL) },
    { cannons_core_eggman_chunk_model_hierarchy_02_motion_tracks_fields_17(NULL, NULL) },
    { cannons_core_eggman_chunk_model_hierarchy_02_motion_tracks_fields_18(NULL, NULL) },
    { cannons_core_eggman_chunk_model_hierarchy_02_motion_tracks_fields_19(NULL, NULL) },
    { cannons_core_eggman_chunk_model_hierarchy_02_motion_tracks_fields_20(NULL, NULL) },
    { cannons_core_eggman_chunk_model_hierarchy_02_motion_tracks_fields_21(NULL, NULL) },
    { cannons_core_eggman_chunk_model_hierarchy_02_motion_tracks_fields_22(NULL, NULL) },
    { cannons_core_eggman_chunk_model_hierarchy_02_motion_tracks_fields_23(NULL, NULL) },
    { cannons_core_eggman_chunk_model_hierarchy_02_motion_tracks_fields_24(NULL, NULL) },
    { cannons_core_eggman_chunk_model_hierarchy_02_motion_tracks_fields_25(NULL, NULL) },
    { cannons_core_eggman_chunk_model_hierarchy_02_motion_tracks_fields_26(NULL, NULL) },
    { cannons_core_eggman_chunk_model_hierarchy_02_motion_tracks_fields_27(NULL, NULL) },
    { cannons_core_eggman_chunk_model_hierarchy_02_motion_tracks_fields_28(NULL, NULL) },
    { cannons_core_eggman_chunk_model_hierarchy_02_motion_tracks_fields_29(NULL, NULL) },
    { cannons_core_eggman_chunk_model_hierarchy_02_motion_tracks_fields_30(NULL, NULL) },
};

NJS_MOTION cannons_core_eggman_chunk_model_hierarchy_motion_02 = {
#include "assets/stg35D/cannons_core_eggman_chunk_model_hierarchy_motion_02.inc"
    cannons_core_eggman_chunk_model_hierarchy_motion_02_fields_0(cannons_core_eggman_chunk_model_hierarchy_02_motion_tracks)
};

NJS_MKEY_A cannons_core_eggman_chunk_model_hierarchy_angle_keys_06[11] = {
ASSET_cannons_core_eggman_chunk_model_hierarchy_angle_keys_06
};

NJS_MKEY_A cannons_core_eggman_chunk_model_hierarchy_angle_keys_07[11] = {
ASSET_cannons_core_eggman_chunk_model_hierarchy_angle_keys_07
};

NJS_MKEY_A cannons_core_eggman_chunk_model_hierarchy_angle_keys_08[11] = {
ASSET_cannons_core_eggman_chunk_model_hierarchy_angle_keys_08
};

NJS_MDATA2 cannons_core_eggman_chunk_model_hierarchy_03_motion_tracks[31] = {
#include "assets/stg35D/cannons_core_eggman_chunk_model_hierarchy_03_motion_tracks.inc"
    { cannons_core_eggman_chunk_model_hierarchy_03_motion_tracks_fields_0(NULL, NULL) },
    { cannons_core_eggman_chunk_model_hierarchy_03_motion_tracks_fields_1(NULL, NULL) },
    { cannons_core_eggman_chunk_model_hierarchy_03_motion_tracks_fields_2(NULL, NULL) },
    { cannons_core_eggman_chunk_model_hierarchy_03_motion_tracks_fields_3(NULL, NULL) },
    { cannons_core_eggman_chunk_model_hierarchy_03_motion_tracks_fields_4(NULL, NULL) },
    { cannons_core_eggman_chunk_model_hierarchy_03_motion_tracks_fields_5(NULL, NULL) },
    { cannons_core_eggman_chunk_model_hierarchy_03_motion_tracks_fields_6(NULL, NULL) },
    { cannons_core_eggman_chunk_model_hierarchy_03_motion_tracks_fields_7(NULL, NULL) },
    { cannons_core_eggman_chunk_model_hierarchy_03_motion_tracks_fields_8(NULL, cannons_core_eggman_chunk_model_hierarchy_angle_keys_06) },
    { cannons_core_eggman_chunk_model_hierarchy_03_motion_tracks_fields_9(NULL, cannons_core_eggman_chunk_model_hierarchy_angle_keys_07) },
    { cannons_core_eggman_chunk_model_hierarchy_03_motion_tracks_fields_10(NULL, cannons_core_eggman_chunk_model_hierarchy_angle_keys_08) },
    { cannons_core_eggman_chunk_model_hierarchy_03_motion_tracks_fields_11(NULL, NULL) },
    { cannons_core_eggman_chunk_model_hierarchy_03_motion_tracks_fields_12(NULL, NULL) },
    { cannons_core_eggman_chunk_model_hierarchy_03_motion_tracks_fields_13(NULL, NULL) },
    { cannons_core_eggman_chunk_model_hierarchy_03_motion_tracks_fields_14(NULL, NULL) },
    { cannons_core_eggman_chunk_model_hierarchy_03_motion_tracks_fields_15(NULL, NULL) },
    { cannons_core_eggman_chunk_model_hierarchy_03_motion_tracks_fields_16(NULL, NULL) },
    { cannons_core_eggman_chunk_model_hierarchy_03_motion_tracks_fields_17(NULL, NULL) },
    { cannons_core_eggman_chunk_model_hierarchy_03_motion_tracks_fields_18(NULL, NULL) },
    { cannons_core_eggman_chunk_model_hierarchy_03_motion_tracks_fields_19(NULL, NULL) },
    { cannons_core_eggman_chunk_model_hierarchy_03_motion_tracks_fields_20(NULL, NULL) },
    { cannons_core_eggman_chunk_model_hierarchy_03_motion_tracks_fields_21(NULL, NULL) },
    { cannons_core_eggman_chunk_model_hierarchy_03_motion_tracks_fields_22(NULL, NULL) },
    { cannons_core_eggman_chunk_model_hierarchy_03_motion_tracks_fields_23(NULL, NULL) },
    { cannons_core_eggman_chunk_model_hierarchy_03_motion_tracks_fields_24(NULL, NULL) },
    { cannons_core_eggman_chunk_model_hierarchy_03_motion_tracks_fields_25(NULL, NULL) },
    { cannons_core_eggman_chunk_model_hierarchy_03_motion_tracks_fields_26(NULL, NULL) },
    { cannons_core_eggman_chunk_model_hierarchy_03_motion_tracks_fields_27(NULL, NULL) },
    { cannons_core_eggman_chunk_model_hierarchy_03_motion_tracks_fields_28(NULL, NULL) },
    { cannons_core_eggman_chunk_model_hierarchy_03_motion_tracks_fields_29(NULL, NULL) },
    { cannons_core_eggman_chunk_model_hierarchy_03_motion_tracks_fields_30(NULL, NULL) },
};

NJS_MOTION cannons_core_eggman_chunk_model_hierarchy_motion_03 = {
#include "assets/stg35D/cannons_core_eggman_chunk_model_hierarchy_motion_03.inc"
    cannons_core_eggman_chunk_model_hierarchy_motion_03_fields_0(cannons_core_eggman_chunk_model_hierarchy_03_motion_tracks)
};

Sint16 cannons_core_eggman_chain_enemy_attachment_graph_model_polygons[52] = {
ASSET_cannons_core_eggman_chain_enemy_attachment_graph_model_polygons
};

#include "assets/stg35D/chain_enemy_attachmen.inc"

#include "OBJECT/chunk_geometry.h"

extern Sint16 cannons_core_eggman_chain_enemy_attachment_graph_model_polygons[52];

typedef struct {
    Uint32 header;
    Uint16 vertexCount;
    Uint16 firstIndex;
    CnkNormalVertex vertices[8];
    Uint32 end;
} CnkNormalVertexList8;

size_assert(CnkNormalVertexList8, 204);

CnkNormalVertexList8 cannons_core_eggman_chain_enemy_attachment_graph_model_vertices = {
ASSET_cannons_core_eggman_chain_enemy_attachment_graph_model_vertices
};

NJS_CNK_MODEL cannons_core_eggman_chain_enemy_attachment_graph_model = {
#include "assets/stg35D/cannons_core_eggman_chain_enemy_attachment_graph_model.inc"
    cannons_core_eggman_chain_enemy_attachment_graph_model_fields_0((Sint32*)&cannons_core_eggman_chain_enemy_attachment_graph_model_vertices, cannons_core_eggman_chain_enemy_attachment_graph_model_polygons)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_24 = {
#include "assets/stg35D/chain_enemy_chunk_object_24.inc"
    chain_enemy_chunk_object_24_fields_0(&cannons_core_eggman_chain_enemy_attachment_graph_model, 0, 0)
};

#include <samt/ninja/njmotion.h>

NJS_MDATA2 cannons_core_eggman_chain_enemy_attachment_graph_motion_tracks[1] = {
    { { NULL, NULL }, { 0, 0 } },
};
NJS_MOTION chain_enemy_motion_11 = {
#include "assets/stg35D/chain_enemy_motion_11.inc"
    chain_enemy_motion_11_fields_0(cannons_core_eggman_chain_enemy_attachment_graph_motion_tracks)
};

#include "assets/stg35D/chain_enemy_vector_mo_motion_tracks.inc"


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

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

extern NJS_VECTOR cannons_core_eggman_chain_enemy_vector_motion_tertiary_vectors_01[8];
extern NJS_VECTOR cannons_core_eggman_chain_enemy_vector_motion_tertiary_vectors_02[8];
extern NJS_VECTOR cannons_core_eggman_chain_enemy_vector_motion_tertiary_vectors_03[8];
extern NJS_VECTOR cannons_core_eggman_chain_enemy_vector_motion_tertiary_vectors_04[8];
extern NJS_MKEY_P cannons_core_eggman_chain_enemy_vector_motion_tertiary_shape_keys[10];
extern NJS_MDATA2 cannons_core_eggman_chain_enemy_vector_motion_tertiary_motion_tracks[1];
extern NJS_MOTION chain_enemy_motion_12;

NJS_VECTOR cannons_core_eggman_chain_enemy_vector_motion_tertiary_vectors_01[8] = {
ASSET_cannons_core_eggman_chain_enemy_vector_motion_tertiary_vectors_01
};

NJS_VECTOR cannons_core_eggman_chain_enemy_vector_motion_tertiary_vectors_02[8] = {
ASSET_cannons_core_eggman_chain_enemy_vector_motion_tertiary_vectors_02
};

NJS_VECTOR cannons_core_eggman_chain_enemy_vector_motion_tertiary_vectors_03[8] = {
ASSET_cannons_core_eggman_chain_enemy_vector_motion_tertiary_vectors_03
};

NJS_VECTOR cannons_core_eggman_chain_enemy_vector_motion_tertiary_vectors_04[8] = {
ASSET_cannons_core_eggman_chain_enemy_vector_motion_tertiary_vectors_04
};

NJS_MKEY_P cannons_core_eggman_chain_enemy_vector_motion_tertiary_shape_keys[10] = {
#include "assets/stg35D/cannons_core_eggman_chain_enemy_vector_motio_ary_shape_keys.inc"
cannons_core_eggman_chain_enemy_vector_motio_ary_shape_keys_fields_0(cannons_core_eggman_chain_enemy_vector_motion_tertiary_vectors_01, cannons_core_eggman_chain_enemy_vector_motion_tertiary_vectors_03, cannons_core_eggman_chain_enemy_vector_motion_tertiary_vectors_01, cannons_core_eggman_chain_enemy_vector_motion_tertiary_vectors_02, cannons_core_eggman_chain_enemy_vector_motion_tertiary_vectors_01, cannons_core_eggman_chain_enemy_vector_motion_tertiary_vectors_02, cannons_core_eggman_chain_enemy_vector_motion_tertiary_vectors_01, cannons_core_eggman_chain_enemy_vector_motion_tertiary_vectors_02, cannons_core_eggman_chain_enemy_vector_motion_tertiary_vectors_03, cannons_core_eggman_chain_enemy_vector_motion_tertiary_vectors_04)
};

NJS_MDATA2 cannons_core_eggman_chain_enemy_vector_motion_tertiary_motion_tracks[1] = {
#include "assets/stg35D/cannons_core/eggman_chain_enemy_vector_motion_tertiary_motion_tracks.inc"
    { eggman_chain_enemy_vector_motion_tertiary_motion_tracks_fields_0(cannons_core_eggman_chain_enemy_vector_motion_tertiary_shape_keys) },
};

NJS_MOTION chain_enemy_motion_12 = {
#include "assets/stg35D/chain_enemy_motion_12.inc"
    chain_enemy_motion_12_fields_0(cannons_core_eggman_chain_enemy_vector_motion_tertiary_motion_tracks)
};

#include <OBJECT/chunk_geometry.h>

#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)

#define crazy_gadget_chain_enemy_attachment_mesh_chunk_model_polygon_list cannons_core_eggman_chain_enemy_attachment_mesh_chunk_model_polygon_list
#define crazy_gadget_chain_enemy_attachment_mesh_chunk_model_vertices cannons_core_eggman_chain_enemy_attachment_mesh_chunk_model_vertices
#define ChainEnemyAttachmentMeshNormalVertices8 CannonsCoreEggmanChainEnemyAttachmentNormalVertices8
#define crazy_gadget_chain_enemy_attachment_mesh_chunk_model cannons_core_eggman_chain_enemy_action_model

#include <src/OBJECT/shared/assets/enemy/chain/chain_enemy_attachment_mesh.inc>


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

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

extern NJS_CNK_MODEL cannons_core_eggman_chain_enemy_action_model;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_25;
extern NJS_MDATA2 cannons_core_eggman_chain_enemy_action_motion_tracks[1];
extern NJS_MOTION chain_enemy_motion_13;

NJS_CNK_OBJECT chain_enemy_chunk_object_25 = {
#include "assets/stg35D/chain_enemy_chunk_object_25.inc"
    chain_enemy_chunk_object_25_fields_0(&cannons_core_eggman_chain_enemy_action_model, NULL, NULL)
};

NJS_MDATA2 cannons_core_eggman_chain_enemy_action_motion_tracks[1] = {
#include "assets/stg35D/cannons_core_eggman_chain_enemy_action_motion_tracks.inc"
    { cannons_core_eggman_chain_enemy_action_motion_tracks_fields_0(NULL, NULL) },
};

NJS_MOTION chain_enemy_motion_13 = {
#include "assets/stg35D/chain_enemy_motion_13.inc"
    chain_enemy_motion_13_fields_0(cannons_core_eggman_chain_enemy_action_motion_tracks)
};

/* Bind the shared chain enemy vertex and normal motion to Stage35. */
#define basic_test_chain_enemy_normal_motion_vectors_1 cannons_core_eggman_chain_enemy_normal_motion_vectors_1
#define basic_test_chain_enemy_normal_motion_vectors_2 cannons_core_eggman_chain_enemy_normal_motion_vectors_2
#define basic_test_chain_enemy_normal_motion_vectors_3 cannons_core_eggman_chain_enemy_normal_motion_vectors_3
#define basic_test_chain_enemy_normal_motion_vectors_4 cannons_core_eggman_chain_enemy_normal_motion_vectors_4
#define basic_test_ninja_scene_models_point_keys_2 cannons_core_eggman_ninja_scene_models_point_keys_2
#define basic_test_chain_enemy_normal_motion_motion_tracks cannons_core_eggman_chain_enemy_normal_motion_tracks
#include <src/OBJECT/shared/assets/enemy/chain/chain_enemy_normal_motion.inc>
#undef basic_test_chain_enemy_normal_motion_motion_tracks
#undef basic_test_ninja_scene_models_point_keys_2
#undef basic_test_chain_enemy_normal_motion_vectors_4
#undef basic_test_chain_enemy_normal_motion_vectors_3
#undef basic_test_chain_enemy_normal_motion_vectors_2
#undef basic_test_chain_enemy_normal_motion_vectors_1

#include "assets/stg35D/chain_enemy_base_mode.inc"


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

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

#include "OBJECT/chunk_geometry.h"
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[43];
    Uint32 end;
} CnkNormalStream43;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[55];
    Uint32 end;
} CnkNormalStream55;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[36];
    Uint32 end;
} CnkNormalStream36;
#include "OBJECT/chunk_normal_stream11.h"
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[68];
    Uint32 end;
} CnkNormalStream68;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkNormalStream43[(sizeof(CnkNormalStream43) == 1044) ? 1 : -1];
typedef char CheckSize_CnkNormalStream55[(sizeof(CnkNormalStream55) == 1332) ? 1 : -1];
typedef char CheckSize_CnkNormalStream36[(sizeof(CnkNormalStream36) == 876) ? 1 : -1];
typedef char CheckSize_CnkNormalStream11[(sizeof(CnkNormalStream11) == 276) ? 1 : -1];
typedef char CheckSize_CnkNormalStream68[(sizeof(CnkNormalStream68) == 1644) ? 1 : -1];
extern Sint16 cannons_core_eggman_chain_enemy_base_models_01_model_polygon_commands[440];
extern CnkNormalStream43 cannons_core_eggman_chain_enemy_base_models_vertex_commands_01;
extern NJS_CNK_MODEL cannons_core_eggman_chain_enemy_base_models_01_model;
extern NJS_CNK_OBJECT cannons_core_eggman_chain_enemy_base_models_object_01;
extern Sint16 cannons_core_eggman_chain_enemy_base_models_02_model_polygon_commands[494];
extern CnkNormalStream55 cannons_core_eggman_chain_enemy_base_models_vertex_commands_02;
extern NJS_CNK_MODEL cannons_core_eggman_chain_enemy_base_models_02_model;
extern NJS_CNK_OBJECT cannons_core_eggman_chain_enemy_base_models_object_02;
extern Sint16 cannons_core_eggman_chain_enemy_base_models_03_model_polygon_commands[308];
extern CnkNormalStream36 cannons_core_eggman_chain_enemy_base_models_vertex_commands_03;
extern NJS_CNK_MODEL cannons_core_eggman_chain_enemy_base_models_03_model;
extern NJS_CNK_OBJECT cannons_core_eggman_chain_enemy_base_models_object_03;
extern Sint16 cannons_core_eggman_chain_enemy_base_models_04_model_polygon_commands[114];
extern CnkNormalStream11 cannons_core_eggman_chain_enemy_base_models_vertex_commands_04;
extern NJS_CNK_MODEL cannons_core_eggman_chain_enemy_base_models_04_model;
extern NJS_CNK_OBJECT cannons_core_eggman_chain_enemy_base_models_object_04;
extern Sint16 chain_enemy_signed_halfword_12[532];
extern CnkNormalStream68 cannons_core_eggman_chain_enemy_base_models_vertex_commands_05;
extern NJS_CNK_MODEL cannons_core_eggman_chain_enemy_base_models_model_05;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_26;

Sint16 cannons_core_eggman_chain_enemy_base_models_01_model_polygon_commands[440] = {
ASSET_cannons_core_eggman_chain_enemy_base_models_01_model_polygon_commands
};

CnkNormalStream43 cannons_core_eggman_chain_enemy_base_models_vertex_commands_01 = {
ASSET_cannons_core_eggman_chain_enemy_base_models_vertex_commands_01
};

NJS_CNK_MODEL cannons_core_eggman_chain_enemy_base_models_01_model = {
#include "assets/stg35D/cannons_core_eggman_chain_enemy_base_models_01_model.inc"
    cannons_core_eggman_chain_enemy_base_models_01_model_fields_0((Sint32*)&cannons_core_eggman_chain_enemy_base_models_vertex_commands_01, cannons_core_eggman_chain_enemy_base_models_01_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_eggman_chain_enemy_base_models_object_01 = {
#include "assets/stg35D/cannons_core_eggman_chain_enemy_base_models_object_01.inc"
    cannons_core_eggman_chain_enemy_base_models_object_01_fields_0(&cannons_core_eggman_chain_enemy_base_models_01_model, NULL, NULL)
};

Sint16 cannons_core_eggman_chain_enemy_base_models_02_model_polygon_commands[494] = {
ASSET_cannons_core_eggman_chain_enemy_base_models_02_model_polygon_commands
};

CnkNormalStream55 cannons_core_eggman_chain_enemy_base_models_vertex_commands_02 = {
ASSET_cannons_core_eggman_chain_enemy_base_models_vertex_commands_02
};

NJS_CNK_MODEL cannons_core_eggman_chain_enemy_base_models_02_model = {
#include "assets/stg35D/cannons_core_eggman_chain_enemy_base_models_02_model.inc"
    cannons_core_eggman_chain_enemy_base_models_02_model_fields_0((Sint32*)&cannons_core_eggman_chain_enemy_base_models_vertex_commands_02, cannons_core_eggman_chain_enemy_base_models_02_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_eggman_chain_enemy_base_models_object_02 = {
#include "assets/stg35D/cannons_core_eggman_chain_enemy_base_models_object_02.inc"
    cannons_core_eggman_chain_enemy_base_models_object_02_fields_0(&cannons_core_eggman_chain_enemy_base_models_02_model, &cannons_core_eggman_chain_enemy_base_models_object_01, NULL)
};

Sint16 cannons_core_eggman_chain_enemy_base_models_03_model_polygon_commands[308] = {
ASSET_cannons_core_eggman_chain_enemy_base_models_03_model_polygon_commands
};

CnkNormalStream36 cannons_core_eggman_chain_enemy_base_models_vertex_commands_03 = {
ASSET_cannons_core_eggman_chain_enemy_base_models_vertex_commands_03
};

NJS_CNK_MODEL cannons_core_eggman_chain_enemy_base_models_03_model = {
#include "assets/stg35D/cannons_core_eggman_chain_enemy_base_models_03_model.inc"
    cannons_core_eggman_chain_enemy_base_models_03_model_fields_0((Sint32*)&cannons_core_eggman_chain_enemy_base_models_vertex_commands_03, cannons_core_eggman_chain_enemy_base_models_03_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_eggman_chain_enemy_base_models_object_03 = {
#include "assets/stg35D/cannons_core_eggman_chain_enemy_base_models_object_03.inc"
    cannons_core_eggman_chain_enemy_base_models_object_03_fields_0(&cannons_core_eggman_chain_enemy_base_models_03_model, NULL, &cannons_core_eggman_chain_enemy_base_models_object_02)
};

Sint16 cannons_core_eggman_chain_enemy_base_models_04_model_polygon_commands[114] = {
ASSET_cannons_core_eggman_chain_enemy_base_models_04_model_polygon_commands
};

CnkNormalStream11 cannons_core_eggman_chain_enemy_base_models_vertex_commands_04 = {
ASSET_cannons_core_eggman_chain_enemy_base_models_vertex_commands_04
};

NJS_CNK_MODEL cannons_core_eggman_chain_enemy_base_models_04_model = {
#include "assets/stg35D/cannons_core_eggman_chain_enemy_base_models_04_model.inc"
    cannons_core_eggman_chain_enemy_base_models_04_model_fields_0((Sint32*)&cannons_core_eggman_chain_enemy_base_models_vertex_commands_04, cannons_core_eggman_chain_enemy_base_models_04_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_eggman_chain_enemy_base_models_object_04 = {
#include "assets/stg35D/cannons_core_eggman_chain_enemy_base_models_object_04.inc"
    cannons_core_eggman_chain_enemy_base_models_object_04_fields_0(&cannons_core_eggman_chain_enemy_base_models_04_model, &cannons_core_eggman_chain_enemy_base_models_object_03, NULL)
};

Sint16 chain_enemy_signed_halfword_12[532] = {
ASSET_chain_enemy_signed_halfword_12
};

CnkNormalStream68 cannons_core_eggman_chain_enemy_base_models_vertex_commands_05 = {
ASSET_cannons_core_eggman_chain_enemy_base_models_vertex_commands_05
};

NJS_CNK_MODEL cannons_core_eggman_chain_enemy_base_models_model_05 = {
#include "assets/stg35D/cannons_core_eggman_chain_enemy_base_models_model_05.inc"
    cannons_core_eggman_chain_enemy_base_models_model_05_fields_0((Sint32*)&cannons_core_eggman_chain_enemy_base_models_vertex_commands_05, chain_enemy_signed_halfword_12)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_26 = {
#include "assets/stg35D/chain_enemy_chunk_object_26.inc"
    chain_enemy_chunk_object_26_fields_0(&cannons_core_eggman_chain_enemy_base_models_model_05, &cannons_core_eggman_chain_enemy_base_models_object_04, NULL)
};

NJS_VECTOR cannons_core_eggman_chain_enemy_base_models_vectors_01[68] = {
ASSET_cannons_core_eggman_chain_enemy_base_models_vectors_01
};

NJS_VECTOR cannons_core_eggman_chain_enemy_base_models_vectors_02[68] = {
ASSET_cannons_core_eggman_chain_enemy_base_models_vectors_02
};

NJS_VECTOR cannons_core_eggman_chain_enemy_base_models_vectors_03[68] = {
ASSET_cannons_core_eggman_chain_enemy_base_models_vectors_03
};

NJS_VECTOR cannons_core_eggman_chain_enemy_base_models_vectors_04[68] = {
ASSET_cannons_core_eggman_chain_enemy_base_models_vectors_04
};

NJS_VECTOR cannons_core_eggman_chain_enemy_base_models_vectors_05[68] = {
ASSET_cannons_core_eggman_chain_enemy_base_models_vectors_05
};

NJS_VECTOR cannons_core_eggman_chain_enemy_base_models_vectors_06[68] = {
ASSET_cannons_core_eggman_chain_enemy_base_models_vectors_06
};

NJS_MKEY_P cannons_core_eggman_chain_enemy_base_models_shape_keys[6] = {
#include "assets/stg35D/cannons_core_eggman_chain_enemy_base_models_shape_keys.inc"
    { cannons_core_eggman_chain_enemy_base_models_shape_keys_fields_0(cannons_core_eggman_chain_enemy_base_models_vectors_01) },
    { cannons_core_eggman_chain_enemy_base_models_shape_keys_fields_1(cannons_core_eggman_chain_enemy_base_models_vectors_02) },
    { cannons_core_eggman_chain_enemy_base_models_shape_keys_fields_2(cannons_core_eggman_chain_enemy_base_models_vectors_03) },
    { cannons_core_eggman_chain_enemy_base_models_shape_keys_fields_3(cannons_core_eggman_chain_enemy_base_models_vectors_04) },
    { cannons_core_eggman_chain_enemy_base_models_shape_keys_fields_4(cannons_core_eggman_chain_enemy_base_models_vectors_05) },
    { cannons_core_eggman_chain_enemy_base_models_shape_keys_fields_5(cannons_core_eggman_chain_enemy_base_models_vectors_06) },
};

NJS_MDATA2 cannons_core_eggman_chain_enemy_base_models_motion_tracks[5] = {
#include "assets/stg35D/cannons_core_eggman_chain_enemy_base_models_motion_tracks.inc"
    { cannons_core_eggman_chain_enemy_base_models_motion_tracks_fields_0(cannons_core_eggman_chain_enemy_base_models_shape_keys, 0) },
    { cannons_core_eggman_chain_enemy_base_models_motion_tracks_fields_1(0, 0) },
    { cannons_core_eggman_chain_enemy_base_models_motion_tracks_fields_2(0, 0) },
    { cannons_core_eggman_chain_enemy_base_models_motion_tracks_fields_3(0, 0) },
    { cannons_core_eggman_chain_enemy_base_models_motion_tracks_fields_4(0, 0) },
};

NJS_MOTION chain_enemy_motion_15 = {
#include "assets/stg35D/chain_enemy_motion_15.inc"
    chain_enemy_motion_15_fields_0(cannons_core_eggman_chain_enemy_base_models_motion_tracks)
};

#include "assets/stg35D/rotation_keyframes.inc"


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

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

extern NJS_MKEY_A cannons_core_eggman_rotation_keyframes_angle_keys[11];

NJS_MKEY_A cannons_core_eggman_rotation_keyframes_angle_keys[11] = {
ASSET_cannons_core_eggman_rotation_keyframes_angle_keys
};

#include "assets/stg35D/chain_enemy_angle_mot.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

size_assert(NJS_MKEY_A, 16);
size_assert(NJS_MDATA2, 16);
size_assert(NJS_MOTION, 12);

extern NJS_MKEY_A cannons_core_eggman_rotation_keyframes_angle_keys[11];

NJS_MKEY_A cannons_core_eggman_chain_enemy_angle_motion_and_model_angle_keys_01[6] = {
ASSET_cannons_core_eggman_chain_enemy_angle_motion_and_model_angle_keys_01
};
NJS_MKEY_A cannons_core_eggman_chain_enemy_angle_motion_and_model_angle_keys_02[11] = {
ASSET_cannons_core_eggman_chain_enemy_angle_motion_and_model_angle_keys_02
};

NJS_MDATA2 cannons_core_eggman_chain_enemy_angle_motion_and_model_motion_tracks[5] = {
#include "assets/stg35D/cannons_core/eggman_chain_enemy_angle_motion_and_model_motion_tracks.inc"
    eggman_chain_enemy_angle_motion_and_model_motion_tracks_fields_0(cannons_core_eggman_rotation_keyframes_angle_keys, cannons_core_eggman_chain_enemy_angle_motion_and_model_angle_keys_01, cannons_core_eggman_chain_enemy_angle_motion_and_model_angle_keys_02),
};
NJS_MOTION cannons_core_eggman_chain_enemy_angle_motion_and_model_motion = {
#include "assets/stg35D/cannons/core_eggman_chain_enemy_angle_motion_and_model_motion.inc"
    core_eggman_chain_enemy_angle_motion_and_model_motion_fields_0(cannons_core_eggman_chain_enemy_angle_motion_and_model_motion_tracks)
};

Sint16 core_eggman_chain_enemy_angle_motion_and_model_model_polygon_commands[440] = {
ASSET_core_eggman_chain_enemy_angle_motion_and_model_model_polygon_commands
};


size_assert(CnkNormalVertexList43, 1044);

CnkNormalVertexList43 cannons_core_eggman_chain_enemy_angle_motion_and_model_model_vertices = {
ASSET_cannons_core_eggman_chain_enemy_angle_motion_and_model_model_vertices
};

NJS_CNK_MODEL cannons_core_eggman_chain_enemy_angle_motion_and_model_model = {
#include "assets/stg35D/cannons/core_eggman_chain_enemy_angle_motion_and_model_model.inc"
    core_eggman_chain_enemy_angle_motion_and_model_model_fields_0((Sint32*)&cannons_core_eggman_chain_enemy_angle_motion_and_model_model_vertices, core_eggman_chain_enemy_angle_motion_and_model_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_eggman_chain_enemy_angle_motion_and_model_object = {
#include "assets/stg35D/cannons/core_eggman_chain_enemy_angle_motion_and_model_object.inc"
    core_eggman_chain_enemy_angle_motion_and_model_object_fields_0(&cannons_core_eggman_chain_enemy_angle_motion_and_model_model)
};

#include "assets/stg35D/stage_polygon_stream.inc"
#include "assets/stg35D/chain_enemy_texture_and_model_vertex_stream.inc"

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
extern Sint16 chain_enemy_27_chunk_model_polygons[494];

/* Original stg35D .data0xE6340: polygons */
Sint16 chain_enemy_27_chunk_model_polygons[494] = {
ASSET_stage_polygon_stream
};

extern NJS_CNK_OBJECT cannons_core_eggman_chain_enemy_angle_motion_and_model_object;


size_assert(CnkNormalVertexList55, 1332);

CnkNormalVertexList55 chain_enemy_27_chunk_model_vertices = {
ASSET_chain_enemy_texture_and_model_vertex_stream
};

NJS_CNK_MODEL chain_enemy_27_chunk_model = {
#include "assets/stg35D/cannons/core_eggman_data_semantic_remaining_000e6340_000e671c_model.inc"
    core_eggman_data_semantic_remaining_000e6340_000e671c_model_fields_0((Sint32*)&chain_enemy_27_chunk_model_vertices, chain_enemy_27_chunk_model_polygons)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_27 = {
#include "assets/stg35D/chain_enemy_chunk_object_27.inc"
    chain_enemy_chunk_object_27_fields_0(&chain_enemy_27_chunk_model, &cannons_core_eggman_chain_enemy_angle_motion_and_model_object, 0)
};

#include "assets/stg35D/chain_enemy_followup.inc"

#include "OBJECT/chunk_geometry.h"
/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */
#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <stddef.h>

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
extern Sint16 cannons_core_eggman_chain_enemy_followup_model_and_polygons_model_polygons[308];

/* Original stg35D .data0xE6CA0: polygons */
Sint16 cannons_core_eggman_chain_enemy_followup_model_and_polygons_model_polygons[308] = {
ASSET_cannons_core_eggman_chain_enemy_followup_model_and_polygons_model_polygons
};


#include "OBJECT/chunk_geometry.h"

extern Sint16 cannons_core_eggman_chain_enemy_followup_model_and_polygons_model_polygons[308];
extern NJS_CNK_OBJECT chain_enemy_chunk_object_27;


size_assert(CnkNormalVertexList36, 876);

CnkNormalVertexList36 cannons_core_eggman_chain_enemy_followup_model_and_polygons_model_vertices = {
ASSET_cannons_core_eggman_chain_enemy_followup_model_and_polygons_model_vertices
};

NJS_CNK_MODEL cannons_core_eggman_chain_enemy_followup_model_and_polygons_model = {
#include "assets/stg35D/cannons/core_eggman_chain_enemy_followup_model_and_polygons_model.inc"
    core_eggman_chain_enemy_followup_model_and_polygons_model_fields_0((Sint32*)&cannons_core_eggman_chain_enemy_followup_model_and_polygons_model_vertices, cannons_core_eggman_chain_enemy_followup_model_and_polygons_model_polygons)
};

NJS_CNK_OBJECT cannons_core_eggman_chain_enemy_followup_model_and_polygons_object = {
#include "assets/stg35D/cannons/core_eggman_chain_enemy_followup_model_and_polygons_object.inc"
    core_eggman_chain_enemy_followup_model_and_polygons_object_fields_0(&cannons_core_eggman_chain_enemy_followup_model_and_polygons_model, &chain_enemy_chunk_object_27)
};

Sint16 cannons_core_eggman_weighted_chunk_models_01_model_polygon_commands[114] = {
ASSET_cannons_core_eggman_weighted_chunk_models_01_model_polygon_commands
};

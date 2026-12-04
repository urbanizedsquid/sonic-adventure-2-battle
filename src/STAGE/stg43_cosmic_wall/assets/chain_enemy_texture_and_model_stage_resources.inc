#ifndef CHAIN_ENEMY_TEXTURE_AND_MODEL_BOUND_RUNTIME
/* Cosmic Wall bindings for the shared Chain Enemy textures and Chunk model. */

#define final_rush_chain_enemy_texture_and_model_enemy5_texture_name stg43_enemy5_name
#define final_rush_chain_enemy_texture_and_model_chaos_texture_name stg43_chaos_name
#define final_rush_chain_enemy_texture_and_model_chaoseye_texture_name stg43_chaoseye_name
#define final_rush_chain_enemy_texture_and_model_p_shadow_texture_name stg43_p_shadow_name
#define final_rush_chain_enemy_texture_and_model_wwa_001_texture_name stg43_ww_a_001_name
#define final_rush_chain_enemy_texture_and_model_wwa_003_texture_name stg43_ww_a_003_name
#define final_rush_chain_enemy_texture_and_model_wwa_005_texture_name stg43_ww_a_005_name
#define final_rush_chain_enemy_texture_and_model_wwa_007_texture_name stg43_ww_a_007_name
#define final_rush_chain_enemy_texture_and_model_wwa_009_texture_name stg43_ww_a_009_name
#define final_rush_chain_enemy_texture_and_model_wwa_011_texture_name stg43_ww_a_011_name
#define final_rush_chain_enemy_texture_and_model_wwa_013_texture_name stg43_ww_a_013_name
#define final_rush_chain_enemy_texture_and_model_texture_names stg43_chain_enemy_texture_and_model_pointer_table
#define chain_enemy_texture_list_01 chain_enemy_texture_list_02
#define final_rush_chain_enemy_texture_and_model_polygons cosmic_wall_chunk_geometry_and_motions_object_01_sibling_child_model_polygons
#define final_rush_chain_enemy_texture_and_model_vertices cosmic_wall_chunk_geometry_and_motions_object_01_sibling_child_model_vertices
#define final_rush_chain_enemy_texture_and_model_model cosmic_wall_chunk_geometry_and_motions_object_01_sibling_child_model
#define final_rush_chain_enemy_texture_and_model_object cosmic_wall_chunk_geometry_and_motions_object
#else
#include "assets/stg43D/chain_enemy_texture_and_model.inc"

/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */
#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <stddef.h>
#include "OBJECT/chunk_geometry.h"
typedef struct {
    NJS_POINT3 position;
    NJS_VECTOR normal;
    Sint16 weight256;
    Uint16 vertex_index;
} CnkWeightedVertex;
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
} Stream_lbl_43_data_AA2D8;
typedef char Check_lbl_43_data_AA2D8[(sizeof(Stream_lbl_43_data_AA2D8)==1452)?1:-1];
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkNormalVertex vertices0[36];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[2];
    Uint32 end;
} Stream_lbl_43_data_AAB3C;
typedef char Check_lbl_43_data_AAB3C[(sizeof(Stream_lbl_43_data_AAB3C)==940)?1:-1];
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkNormalVertex vertices0[11];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[6];
    Uint32 end;
} Stream_lbl_43_data_AB01C;
typedef char Check_lbl_43_data_AB01C[(sizeof(Stream_lbl_43_data_AB01C)==452)?1:-1];
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[12];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[16];
    Uint32 end;
} Stream_lbl_43_data_AB268;
typedef char Check_lbl_43_data_AB268[(sizeof(Stream_lbl_43_data_AB268)==804)?1:-1];
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[16];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[20];
    Uint32 end;
} Stream_lbl_43_data_AB5DC;
typedef char Check_lbl_43_data_AB5DC[(sizeof(Stream_lbl_43_data_AB5DC)==1028)?1:-1];
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[20];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[12];
    Uint32 end;
} Stream_lbl_43_data_ABA30;
typedef char Check_lbl_43_data_ABA30[(sizeof(Stream_lbl_43_data_ABA30)==916)?1:-1];
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkNormalVertex vertices0[6];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[12];
    Uint32 end;
} Stream_lbl_43_data_ABE4C;
typedef char Check_lbl_43_data_ABE4C[(sizeof(Stream_lbl_43_data_ABE4C)==500)?1:-1];
extern NJS_CNK_OBJECT cosmic_wall_chunk_geometry_and_motions_object;
extern Sint16 cosmic_wall_chunk_geometry_and_motions_model_01_polygons[496];
extern Stream_lbl_43_data_AA2D8 cosmic_wall_chunk_geometry_and_motions_model_01_vertices;
extern NJS_CNK_MODEL cosmic_wall_chunk_geometry_and_motions_model_01;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_18;
extern Sint16 cosmic_wall_chunk_geometry_and_motions_01_model_polygons[308];
extern Stream_lbl_43_data_AAB3C cosmic_wall_chunk_geometry_and_motions_01_model_vertices;
extern NJS_CNK_MODEL cosmic_wall_chunk_geometry_and_motions_01_model;
extern NJS_CNK_OBJECT cosmic_wall_chunk_geometry_and_motions_object_01;
extern Sint16 cosmic_wall_chunk_geometry_and_motions_02_model_polygons[114];
extern Stream_lbl_43_data_AB01C cosmic_wall_chunk_geometry_and_motions_02_model_vertices;
extern NJS_CNK_MODEL cosmic_wall_chunk_geometry_and_motions_02_model;
extern NJS_CNK_OBJECT cosmic_wall_chunk_geometry_and_motions_object_02;
extern NJS_CNK_OBJECT cosmic_wall_chunk_geometry_and_motions_object_03;
extern Stream_lbl_43_data_AB268 cosmic_wall_chunk_geometry_and_motions_04_model_vertices;
extern NJS_CNK_MODEL cosmic_wall_chunk_geometry_and_motions_04_model;
extern NJS_CNK_OBJECT cosmic_wall_chunk_geometry_and_motions_object_04;
extern Stream_lbl_43_data_AB5DC cosmic_wall_chunk_geometry_and_motions_05_model_vertices;
extern NJS_CNK_MODEL cosmic_wall_chunk_geometry_and_motions_05_model;
extern NJS_CNK_OBJECT cosmic_wall_chunk_geometry_and_motions_object_05;
extern Stream_lbl_43_data_ABA30 cosmic_wall_chunk_geometry_and_motions_06_model_vertices;
extern NJS_CNK_MODEL cosmic_wall_chunk_geometry_and_motions_06_model;
extern NJS_CNK_OBJECT cosmic_wall_chunk_geometry_and_motions_object_06;
extern NJS_CNK_OBJECT cosmic_wall_chunk_geometry_and_motions_object_07;
extern Stream_lbl_43_data_ABE4C cosmic_wall_chunk_geometry_and_motions_08_model_vertices;
extern NJS_CNK_MODEL cosmic_wall_chunk_geometry_and_motions_08_model;
extern NJS_CNK_OBJECT cosmic_wall_chunk_geometry_and_motions_object_08;
extern Sint16 chain_enemy_signed_halfword_10[426];
extern NJS_CNK_MODEL cosmic_wall_chunk_geometry_and_motions_model_02;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_19;
extern NJS_MKEY_A cosmic_wall_chunk_geometry_and_motions_angle_keys_01[12];
extern NJS_MKEY_A cosmic_wall_chunk_geometry_and_motions_angle_keys_02[12];
extern NJS_MKEY_A cosmic_wall_chunk_geometry_and_motions_angle_keys_03[12];
extern NJS_MKEY_A cosmic_wall_chunk_geometry_and_motions_angle_keys_04[12];
extern NJS_MKEY_A cosmic_wall_chunk_geometry_and_motions_angle_keys_05[12];
extern NJS_MKEY_A cosmic_wall_chunk_geometry_and_motions_angle_keys_06[12];
extern NJS_MDATA3 cosmic_wall_chunk_geometry_and_motions_motion_tracks[11];
extern NJS_MOTION cosmic_wall_chunk_geometry_and_motions_motion;

Sint16 cosmic_wall_chunk_geometry_and_motions_model_01_polygons[496] = {
ASSET_cosmic_wall_chunk_geometry_and_motions_model_01_polygons
};

Stream_lbl_43_data_AA2D8 cosmic_wall_chunk_geometry_and_motions_model_01_vertices = {
ASSET_cosmic_wall_chunk_geometry_and_motions_model_01_vertices
};

NJS_CNK_MODEL cosmic_wall_chunk_geometry_and_motions_model_01 = {
#include "assets/stg43D/cosmic_wall_chunk_geometry_and_motions_model_01.inc"
    cosmic_wall_chunk_geometry_and_motions_model_01_fields_0((Sint32 *)&cosmic_wall_chunk_geometry_and_motions_model_01_vertices, cosmic_wall_chunk_geometry_and_motions_model_01_polygons)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_18 = {
#include "assets/stg43D/chain_enemy_chunk_object_18.inc"
    chain_enemy_chunk_object_18_fields_0(&cosmic_wall_chunk_geometry_and_motions_model_01, &cosmic_wall_chunk_geometry_and_motions_object, NULL)
};

Sint16 cosmic_wall_chunk_geometry_and_motions_01_model_polygons[308] = {
ASSET_cosmic_wall_chunk_geometry_and_motions_01_model_polygons
};

Stream_lbl_43_data_AAB3C cosmic_wall_chunk_geometry_and_motions_01_model_vertices = {
ASSET_cosmic_wall_chunk_geometry_and_motions_01_model_vertices
};

NJS_CNK_MODEL cosmic_wall_chunk_geometry_and_motions_01_model = {
#include "assets/stg43D/cosmic_wall_chunk_geometry_and_motions_01_model.inc"
    cosmic_wall_chunk_geometry_and_motions_01_model_fields_0((Sint32 *)&cosmic_wall_chunk_geometry_and_motions_01_model_vertices, cosmic_wall_chunk_geometry_and_motions_01_model_polygons)
};

NJS_CNK_OBJECT cosmic_wall_chunk_geometry_and_motions_object_01 = {
#include "assets/stg43D/cosmic_wall_chunk_geometry_and_motions_object_01.inc"
    cosmic_wall_chunk_geometry_and_motions_object_01_fields_0(&cosmic_wall_chunk_geometry_and_motions_01_model, NULL, &chain_enemy_chunk_object_18)
};

Sint16 cosmic_wall_chunk_geometry_and_motions_02_model_polygons[114] = {
ASSET_cosmic_wall_chunk_geometry_and_motions_02_model_polygons
};

Stream_lbl_43_data_AB01C cosmic_wall_chunk_geometry_and_motions_02_model_vertices = {
ASSET_cosmic_wall_chunk_geometry_and_motions_02_model_vertices
};

NJS_CNK_MODEL cosmic_wall_chunk_geometry_and_motions_02_model = {
#include "assets/stg43D/cosmic_wall_chunk_geometry_and_motions_02_model.inc"
    cosmic_wall_chunk_geometry_and_motions_02_model_fields_0((Sint32 *)&cosmic_wall_chunk_geometry_and_motions_02_model_vertices, cosmic_wall_chunk_geometry_and_motions_02_model_polygons)
};

NJS_CNK_OBJECT cosmic_wall_chunk_geometry_and_motions_object_02 = {
#include "assets/stg43D/cosmic_wall_chunk_geometry_and_motions_object_02.inc"
    cosmic_wall_chunk_geometry_and_motions_object_02_fields_0(&cosmic_wall_chunk_geometry_and_motions_02_model, &cosmic_wall_chunk_geometry_and_motions_object_01, NULL)
};

NJS_CNK_OBJECT cosmic_wall_chunk_geometry_and_motions_object_03 = {
#include "assets/stg43D/cosmic_wall_chunk_geometry_and_motions_object_03.inc"
    cosmic_wall_chunk_geometry_and_motions_object_03_fields_0(NULL, &cosmic_wall_chunk_geometry_and_motions_object_02, NULL)
};

Stream_lbl_43_data_AB268 cosmic_wall_chunk_geometry_and_motions_04_model_vertices = {
ASSET_cosmic_wall_chunk_geometry_and_motions_04_model_vertices
};

NJS_CNK_MODEL cosmic_wall_chunk_geometry_and_motions_04_model = {
#include "assets/stg43D/cosmic_wall_chunk_geometry_and_motions_04_model.inc"
    cosmic_wall_chunk_geometry_and_motions_04_model_fields_0((Sint32 *)&cosmic_wall_chunk_geometry_and_motions_04_model_vertices, NULL)
};

NJS_CNK_OBJECT cosmic_wall_chunk_geometry_and_motions_object_04 = {
#include "assets/stg43D/cosmic_wall_chunk_geometry_and_motions_object_04.inc"
    cosmic_wall_chunk_geometry_and_motions_object_04_fields_0(&cosmic_wall_chunk_geometry_and_motions_04_model, &cosmic_wall_chunk_geometry_and_motions_object_03, NULL)
};

Stream_lbl_43_data_AB5DC cosmic_wall_chunk_geometry_and_motions_05_model_vertices = {
ASSET_cosmic_wall_chunk_geometry_and_motions_05_model_vertices
};

NJS_CNK_MODEL cosmic_wall_chunk_geometry_and_motions_05_model = {
#include "assets/stg43D/cosmic_wall_chunk_geometry_and_motions_05_model.inc"
    cosmic_wall_chunk_geometry_and_motions_05_model_fields_0((Sint32 *)&cosmic_wall_chunk_geometry_and_motions_05_model_vertices, NULL)
};

NJS_CNK_OBJECT cosmic_wall_chunk_geometry_and_motions_object_05 = {
#include "assets/stg43D/cosmic_wall_chunk_geometry_and_motions_object_05.inc"
    cosmic_wall_chunk_geometry_and_motions_object_05_fields_0(&cosmic_wall_chunk_geometry_and_motions_05_model, &cosmic_wall_chunk_geometry_and_motions_object_04, NULL)
};

Stream_lbl_43_data_ABA30 cosmic_wall_chunk_geometry_and_motions_06_model_vertices = {
ASSET_cosmic_wall_chunk_geometry_and_motions_06_model_vertices
};

NJS_CNK_MODEL cosmic_wall_chunk_geometry_and_motions_06_model = {
#include "assets/stg43D/cosmic_wall_chunk_geometry_and_motions_06_model.inc"
    cosmic_wall_chunk_geometry_and_motions_06_model_fields_0((Sint32 *)&cosmic_wall_chunk_geometry_and_motions_06_model_vertices, NULL)
};

NJS_CNK_OBJECT cosmic_wall_chunk_geometry_and_motions_object_06 = {
#include "assets/stg43D/cosmic_wall_chunk_geometry_and_motions_object_06.inc"
    cosmic_wall_chunk_geometry_and_motions_object_06_fields_0(&cosmic_wall_chunk_geometry_and_motions_06_model, &cosmic_wall_chunk_geometry_and_motions_object_05, NULL)
};

NJS_CNK_OBJECT cosmic_wall_chunk_geometry_and_motions_object_07 = {
#include "assets/stg43D/cosmic_wall_chunk_geometry_and_motions_object_07.inc"
    cosmic_wall_chunk_geometry_and_motions_object_07_fields_0(NULL, &cosmic_wall_chunk_geometry_and_motions_object_06, NULL)
};

Stream_lbl_43_data_ABE4C cosmic_wall_chunk_geometry_and_motions_08_model_vertices = {
ASSET_cosmic_wall_chunk_geometry_and_motions_08_model_vertices
};

NJS_CNK_MODEL cosmic_wall_chunk_geometry_and_motions_08_model = {
#include "assets/stg43D/cosmic_wall_chunk_geometry_and_motions_08_model.inc"
    cosmic_wall_chunk_geometry_and_motions_08_model_fields_0((Sint32 *)&cosmic_wall_chunk_geometry_and_motions_08_model_vertices, NULL)
};

NJS_CNK_OBJECT cosmic_wall_chunk_geometry_and_motions_object_08 = {
#include "assets/stg43D/cosmic_wall_chunk_geometry_and_motions_object_08.inc"
    cosmic_wall_chunk_geometry_and_motions_object_08_fields_0(&cosmic_wall_chunk_geometry_and_motions_08_model, &cosmic_wall_chunk_geometry_and_motions_object_07, NULL)
};

Sint16 chain_enemy_signed_halfword_10[426] = {
ASSET_chain_enemy_signed_halfword_10
};

NJS_CNK_MODEL cosmic_wall_chunk_geometry_and_motions_model_02 = {
#include "assets/stg43D/cosmic_wall_chunk_geometry_and_motions_model_02.inc"
    cosmic_wall_chunk_geometry_and_motions_model_02_fields_0(NULL, chain_enemy_signed_halfword_10)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_19 = {
#include "assets/stg43D/chain_enemy_chunk_object_19.inc"
    chain_enemy_chunk_object_19_fields_0(&cosmic_wall_chunk_geometry_and_motions_model_02, &cosmic_wall_chunk_geometry_and_motions_object_08, NULL)
};

NJS_MKEY_A cosmic_wall_chunk_geometry_and_motions_angle_keys_01[12] = {
ASSET_cosmic_wall_chunk_geometry_and_motions_angle_keys_01
};

NJS_MKEY_A cosmic_wall_chunk_geometry_and_motions_angle_keys_02[12] = {
ASSET_cosmic_wall_chunk_geometry_and_motions_angle_keys_02
};

NJS_MKEY_A cosmic_wall_chunk_geometry_and_motions_angle_keys_03[12] = {
ASSET_cosmic_wall_chunk_geometry_and_motions_angle_keys_03
};

NJS_MKEY_A cosmic_wall_chunk_geometry_and_motions_angle_keys_04[12] = {
ASSET_cosmic_wall_chunk_geometry_and_motions_angle_keys_04
};

NJS_MKEY_A cosmic_wall_chunk_geometry_and_motions_angle_keys_05[12] = {
ASSET_cosmic_wall_chunk_geometry_and_motions_angle_keys_05
};

NJS_MKEY_A cosmic_wall_chunk_geometry_and_motions_angle_keys_06[12] = {
ASSET_cosmic_wall_chunk_geometry_and_motions_angle_keys_06
};

NJS_MDATA3 cosmic_wall_chunk_geometry_and_motions_motion_tracks[11] = {
#include "assets/stg43D/cosmic_wall_chunk_geometry_and_motions_motion_tracks.inc"
    { cosmic_wall_chunk_geometry_and_motions_motion_tracks_fields_0(NULL, NULL, NULL) },
    { cosmic_wall_chunk_geometry_and_motions_motion_tracks_fields_1(NULL, NULL, NULL) },
    { cosmic_wall_chunk_geometry_and_motions_motion_tracks_fields_2(NULL, NULL, NULL) },
    { cosmic_wall_chunk_geometry_and_motions_motion_tracks_fields_3(NULL, cosmic_wall_chunk_geometry_and_motions_angle_keys_01, NULL) },
    { cosmic_wall_chunk_geometry_and_motions_motion_tracks_fields_4(NULL, cosmic_wall_chunk_geometry_and_motions_angle_keys_02, NULL) },
    { cosmic_wall_chunk_geometry_and_motions_motion_tracks_fields_5(NULL, cosmic_wall_chunk_geometry_and_motions_angle_keys_03, NULL) },
    { cosmic_wall_chunk_geometry_and_motions_motion_tracks_fields_6(NULL, NULL, NULL) },
    { cosmic_wall_chunk_geometry_and_motions_motion_tracks_fields_7(NULL, NULL, NULL) },
    { cosmic_wall_chunk_geometry_and_motions_motion_tracks_fields_8(NULL, cosmic_wall_chunk_geometry_and_motions_angle_keys_04, NULL) },
    { cosmic_wall_chunk_geometry_and_motions_motion_tracks_fields_9(NULL, cosmic_wall_chunk_geometry_and_motions_angle_keys_05, NULL) },
    { cosmic_wall_chunk_geometry_and_motions_motion_tracks_fields_10(NULL, cosmic_wall_chunk_geometry_and_motions_angle_keys_06, NULL) },
};

NJS_MOTION cosmic_wall_chunk_geometry_and_motions_motion = {
#include "assets/stg43D/cosmic_wall_chunk_geometry_and_motions_motion.inc"
    cosmic_wall_chunk_geometry_and_motions_motion_fields_0(cosmic_wall_chunk_geometry_and_motions_motion_tracks)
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
extern NJS_CNK_OBJECT cosmic_wall_chunk_geometry_and_motions_object_09;

NJS_CNK_OBJECT cosmic_wall_chunk_geometry_and_motions_object_09 = {
ASSET_cosmic_wall_chunk_geometry_and_motions_object_09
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
} Stream_lbl_43_data_ACA04;
typedef char Check_lbl_43_data_ACA04[(sizeof(Stream_lbl_43_data_ACA04)==548)?1:-1];
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[12];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[12];
    Uint32 end;
} Stream_lbl_43_data_ACC78;
typedef char Check_lbl_43_data_ACC78[(sizeof(Stream_lbl_43_data_ACC78)==692)?1:-1];
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[12];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[6];
    Uint32 end;
} Stream_lbl_43_data_ACF7C;
typedef char Check_lbl_43_data_ACF7C[(sizeof(Stream_lbl_43_data_ACF7C)==524)?1:-1];
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[6];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[12];
    Uint32 end;
} Stream_lbl_43_data_AD1D8;
typedef char Check_lbl_43_data_AD1D8[(sizeof(Stream_lbl_43_data_AD1D8)==524)?1:-1];
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[12];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[6];
    Uint32 end;
} Stream_lbl_43_data_AD434;
typedef char Check_lbl_43_data_AD434[(sizeof(Stream_lbl_43_data_AD434)==524)?1:-1];
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[6];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[6];
    Uint32 end;
} Stream_lbl_43_data_AD690;
typedef char Check_lbl_43_data_AD690[(sizeof(Stream_lbl_43_data_AD690)==356)?1:-1];
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[6];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[26];
    Uint32 end;
} Stream_lbl_43_data_AD844;
typedef char Check_lbl_43_data_AD844[(sizeof(Stream_lbl_43_data_AD844)==916)?1:-1];
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[26];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[9];
    Uint32 end;
} Stream_lbl_43_data_ADC28;
typedef char Check_lbl_43_data_ADC28[(sizeof(Stream_lbl_43_data_ADC28)==1000)?1:-1];
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkNormalVertex vertices0[7];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[12];
    Uint32 end;
} Stream_lbl_43_data_AE0D0;
typedef char Check_lbl_43_data_AE0D0[(sizeof(Stream_lbl_43_data_AE0D0)==524)?1:-1];
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[12];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[12];
    Uint32 end;
} Stream_lbl_43_data_AE32C;
typedef char Check_lbl_43_data_AE32C[(sizeof(Stream_lbl_43_data_AE32C)==692)?1:-1];
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[12];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[6];
    Uint32 end;
} Stream_lbl_43_data_AE630;
typedef char Check_lbl_43_data_AE630[(sizeof(Stream_lbl_43_data_AE630)==524)?1:-1];
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[6];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[12];
    Uint32 end;
} Stream_lbl_43_data_AE88C;
typedef char Check_lbl_43_data_AE88C[(sizeof(Stream_lbl_43_data_AE88C)==524)?1:-1];
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[12];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[6];
    Uint32 end;
} Stream_lbl_43_data_AEAE8;
typedef char Check_lbl_43_data_AEAE8[(sizeof(Stream_lbl_43_data_AEAE8)==524)?1:-1];
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[6];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[6];
    Uint32 end;
} Stream_lbl_43_data_AED44;
typedef char Check_lbl_43_data_AED44[(sizeof(Stream_lbl_43_data_AED44)==356)?1:-1];
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[6];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[26];
    Uint32 end;
} Stream_lbl_43_data_AEEF8;
typedef char Check_lbl_43_data_AEEF8[(sizeof(Stream_lbl_43_data_AEEF8)==916)?1:-1];
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[26];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[13];
    Uint32 end;
} Stream_lbl_43_data_AF2DC;
typedef char Check_lbl_43_data_AF2DC[(sizeof(Stream_lbl_43_data_AF2DC)==1112)?1:-1];
extern Sint16 cosmic_wall_chunk_geometry_and_motions_10_model_polygons[2];
extern Stream_lbl_43_data_ACA04 cosmic_wall_chunk_geometry_and_motions_10_model_vertices;
extern NJS_CNK_MODEL cosmic_wall_chunk_geometry_and_motions_10_model;
extern NJS_CNK_OBJECT cosmic_wall_chunk_geometry_and_motions_object_10;
extern Stream_lbl_43_data_ACC78 cosmic_wall_chunk_geometry_and_motions_11_model_vertices;
extern NJS_CNK_MODEL cosmic_wall_chunk_geometry_and_motions_11_model;
extern NJS_CNK_OBJECT cosmic_wall_chunk_geometry_and_motions_object_11;
extern Stream_lbl_43_data_ACF7C cosmic_wall_chunk_geometry_and_motions_12_model_vertices;
extern NJS_CNK_MODEL cosmic_wall_chunk_geometry_and_motions_12_model;
extern NJS_CNK_OBJECT cosmic_wall_chunk_geometry_and_motions_object_12;
extern Stream_lbl_43_data_AD1D8 cosmic_wall_chunk_geometry_and_motions_13_model_vertices;
extern NJS_CNK_MODEL cosmic_wall_chunk_geometry_and_motions_13_model;
extern NJS_CNK_OBJECT cosmic_wall_chunk_geometry_and_motions_object_13;
extern Stream_lbl_43_data_AD434 cosmic_wall_chunk_geometry_and_motions_14_model_vertices;
extern NJS_CNK_MODEL cosmic_wall_chunk_geometry_and_motions_14_model;
extern NJS_CNK_OBJECT cosmic_wall_chunk_geometry_and_motions_object_14;
extern Stream_lbl_43_data_AD690 cosmic_wall_chunk_geometry_and_motions_15_model_vertices;
extern NJS_CNK_MODEL cosmic_wall_chunk_geometry_and_motions_15_model;
extern NJS_CNK_OBJECT cosmic_wall_chunk_geometry_and_motions_object_15;
extern Stream_lbl_43_data_AD844 cosmic_wall_chunk_geometry_and_motions_16_model_vertices;
extern NJS_CNK_MODEL cosmic_wall_chunk_geometry_and_motions_16_model;
extern NJS_CNK_OBJECT cosmic_wall_chunk_geometry_and_motions_object_16;
extern Stream_lbl_43_data_ADC28 cosmic_wall_chunk_geometry_and_motions_17_model_vertices;
extern NJS_CNK_MODEL cosmic_wall_chunk_geometry_and_motions_17_model;
extern NJS_CNK_OBJECT cosmic_wall_chunk_geometry_and_motions_object_17;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_20;
extern NJS_CNK_OBJECT cosmic_wall_chunk_geometry_and_motions_object_18;
extern Stream_lbl_43_data_AE0D0 cosmic_wall_chunk_geometry_and_motions_19_model_vertices;
extern NJS_CNK_MODEL cosmic_wall_chunk_geometry_and_motions_19_model;
extern NJS_CNK_OBJECT cosmic_wall_chunk_geometry_and_motions_object_19;
extern Stream_lbl_43_data_AE32C cosmic_wall_chunk_geometry_and_motions_20_model_vertices;
extern NJS_CNK_MODEL cosmic_wall_chunk_geometry_and_motions_20_model;
extern NJS_CNK_OBJECT cosmic_wall_chunk_geometry_and_motions_object_20;
extern Stream_lbl_43_data_AE630 cosmic_wall_chunk_geometry_and_motions_21_model_vertices;
extern NJS_CNK_MODEL cosmic_wall_chunk_geometry_and_motions_21_model;
extern NJS_CNK_OBJECT cosmic_wall_chunk_geometry_and_motions_object_21;
extern Stream_lbl_43_data_AE88C cosmic_wall_chunk_geometry_and_motions_22_model_vertices;
extern NJS_CNK_MODEL cosmic_wall_chunk_geometry_and_motions_22_model;
extern NJS_CNK_OBJECT cosmic_wall_chunk_geometry_and_motions_object_22;
extern Stream_lbl_43_data_AEAE8 cosmic_wall_chunk_geometry_and_motions_23_model_vertices;
extern NJS_CNK_MODEL cosmic_wall_chunk_geometry_and_motions_23_model;
extern NJS_CNK_OBJECT cosmic_wall_chunk_geometry_and_motions_object_23;
extern Stream_lbl_43_data_AED44 cosmic_wall_chunk_geometry_and_motions_24_model_vertices;
extern NJS_CNK_MODEL cosmic_wall_chunk_geometry_and_motions_24_model;
extern NJS_CNK_OBJECT cosmic_wall_chunk_geometry_and_motions_object_24;
extern Stream_lbl_43_data_AEEF8 cosmic_wall_chunk_geometry_and_motions_25_model_vertices;
extern NJS_CNK_MODEL cosmic_wall_chunk_geometry_and_motions_25_model;
extern NJS_CNK_OBJECT cosmic_wall_chunk_geometry_and_motions_object_25;
extern Stream_lbl_43_data_AF2DC cosmic_wall_chunk_geometry_and_motions_26_model_vertices;
extern NJS_CNK_MODEL cosmic_wall_chunk_geometry_and_motions_26_model;
extern NJS_CNK_OBJECT cosmic_wall_chunk_geometry_and_motions_object_26;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_21;
extern Sint16 cosmic_wall_chunk_geometry_and_motions_27_model_polygons[440];

Sint16 cosmic_wall_chunk_geometry_and_motions_10_model_polygons[2] = {
ASSET_cosmic_wall_chunk_geometry_and_motions_10_model_polygons
};

Stream_lbl_43_data_ACA04 cosmic_wall_chunk_geometry_and_motions_10_model_vertices = {
ASSET_cosmic_wall_chunk_geometry_and_motions_10_model_vertices
};

NJS_CNK_MODEL cosmic_wall_chunk_geometry_and_motions_10_model = {
#include "assets/stg43D/cosmic_wall_chunk_geometry_and_motions_10_model.inc"
    cosmic_wall_chunk_geometry_and_motions_10_model_fields_0((Sint32 *)&cosmic_wall_chunk_geometry_and_motions_10_model_vertices, cosmic_wall_chunk_geometry_and_motions_10_model_polygons)
};

NJS_CNK_OBJECT cosmic_wall_chunk_geometry_and_motions_object_10 = {
#include "assets/stg43D/cosmic_wall_chunk_geometry_and_motions_object_10.inc"
    cosmic_wall_chunk_geometry_and_motions_object_10_fields_0(&cosmic_wall_chunk_geometry_and_motions_10_model, &cosmic_wall_chunk_geometry_and_motions_object_09, NULL)
};

Stream_lbl_43_data_ACC78 cosmic_wall_chunk_geometry_and_motions_11_model_vertices = {
ASSET_cosmic_wall_chunk_geometry_and_motions_11_model_vertices
};

NJS_CNK_MODEL cosmic_wall_chunk_geometry_and_motions_11_model = {
#include "assets/stg43D/cosmic_wall_chunk_geometry_and_motions_11_model.inc"
    cosmic_wall_chunk_geometry_and_motions_11_model_fields_0((Sint32 *)&cosmic_wall_chunk_geometry_and_motions_11_model_vertices, NULL)
};

NJS_CNK_OBJECT cosmic_wall_chunk_geometry_and_motions_object_11 = {
#include "assets/stg43D/cosmic_wall_chunk_geometry_and_motions_object_11.inc"
    cosmic_wall_chunk_geometry_and_motions_object_11_fields_0(&cosmic_wall_chunk_geometry_and_motions_11_model, &cosmic_wall_chunk_geometry_and_motions_object_10, NULL)
};

Stream_lbl_43_data_ACF7C cosmic_wall_chunk_geometry_and_motions_12_model_vertices = {
ASSET_cosmic_wall_chunk_geometry_and_motions_12_model_vertices
};

NJS_CNK_MODEL cosmic_wall_chunk_geometry_and_motions_12_model = {
#include "assets/stg43D/cosmic_wall_chunk_geometry_and_motions_12_model.inc"
    cosmic_wall_chunk_geometry_and_motions_12_model_fields_0((Sint32 *)&cosmic_wall_chunk_geometry_and_motions_12_model_vertices, NULL)
};

NJS_CNK_OBJECT cosmic_wall_chunk_geometry_and_motions_object_12 = {
#include "assets/stg43D/cosmic_wall_chunk_geometry_and_motions_object_12.inc"
    cosmic_wall_chunk_geometry_and_motions_object_12_fields_0(&cosmic_wall_chunk_geometry_and_motions_12_model, &cosmic_wall_chunk_geometry_and_motions_object_11, NULL)
};

Stream_lbl_43_data_AD1D8 cosmic_wall_chunk_geometry_and_motions_13_model_vertices = {
ASSET_cosmic_wall_chunk_geometry_and_motions_13_model_vertices
};

NJS_CNK_MODEL cosmic_wall_chunk_geometry_and_motions_13_model = {
#include "assets/stg43D/cosmic_wall_chunk_geometry_and_motions_13_model.inc"
    cosmic_wall_chunk_geometry_and_motions_13_model_fields_0((Sint32 *)&cosmic_wall_chunk_geometry_and_motions_13_model_vertices, NULL)
};

NJS_CNK_OBJECT cosmic_wall_chunk_geometry_and_motions_object_13 = {
#include "assets/stg43D/cosmic_wall_chunk_geometry_and_motions_object_13.inc"
    cosmic_wall_chunk_geometry_and_motions_object_13_fields_0(&cosmic_wall_chunk_geometry_and_motions_13_model, &cosmic_wall_chunk_geometry_and_motions_object_12, NULL)
};

Stream_lbl_43_data_AD434 cosmic_wall_chunk_geometry_and_motions_14_model_vertices = {
ASSET_cosmic_wall_chunk_geometry_and_motions_14_model_vertices
};

NJS_CNK_MODEL cosmic_wall_chunk_geometry_and_motions_14_model = {
#include "assets/stg43D/cosmic_wall_chunk_geometry_and_motions_14_model.inc"
    cosmic_wall_chunk_geometry_and_motions_14_model_fields_0((Sint32 *)&cosmic_wall_chunk_geometry_and_motions_14_model_vertices, NULL)
};

NJS_CNK_OBJECT cosmic_wall_chunk_geometry_and_motions_object_14 = {
#include "assets/stg43D/cosmic_wall_chunk_geometry_and_motions_object_14.inc"
    cosmic_wall_chunk_geometry_and_motions_object_14_fields_0(&cosmic_wall_chunk_geometry_and_motions_14_model, &cosmic_wall_chunk_geometry_and_motions_object_13, NULL)
};

Stream_lbl_43_data_AD690 cosmic_wall_chunk_geometry_and_motions_15_model_vertices = {
ASSET_cosmic_wall_chunk_geometry_and_motions_15_model_vertices
};

NJS_CNK_MODEL cosmic_wall_chunk_geometry_and_motions_15_model = {
#include "assets/stg43D/cosmic_wall_chunk_geometry_and_motions_15_model.inc"
    cosmic_wall_chunk_geometry_and_motions_15_model_fields_0((Sint32 *)&cosmic_wall_chunk_geometry_and_motions_15_model_vertices, NULL)
};

NJS_CNK_OBJECT cosmic_wall_chunk_geometry_and_motions_object_15 = {
#include "assets/stg43D/cosmic_wall_chunk_geometry_and_motions_object_15.inc"
    cosmic_wall_chunk_geometry_and_motions_object_15_fields_0(&cosmic_wall_chunk_geometry_and_motions_15_model, &cosmic_wall_chunk_geometry_and_motions_object_14, NULL)
};

Stream_lbl_43_data_AD844 cosmic_wall_chunk_geometry_and_motions_16_model_vertices = {
ASSET_cosmic_wall_chunk_geometry_and_motions_16_model_vertices
};

NJS_CNK_MODEL cosmic_wall_chunk_geometry_and_motions_16_model = {
#include "assets/stg43D/cosmic_wall_chunk_geometry_and_motions_16_model.inc"
    cosmic_wall_chunk_geometry_and_motions_16_model_fields_0((Sint32 *)&cosmic_wall_chunk_geometry_and_motions_16_model_vertices, NULL)
};

NJS_CNK_OBJECT cosmic_wall_chunk_geometry_and_motions_object_16 = {
#include "assets/stg43D/cosmic_wall_chunk_geometry_and_motions_object_16.inc"
    cosmic_wall_chunk_geometry_and_motions_object_16_fields_0(&cosmic_wall_chunk_geometry_and_motions_16_model, &cosmic_wall_chunk_geometry_and_motions_object_15, NULL)
};

Stream_lbl_43_data_ADC28 cosmic_wall_chunk_geometry_and_motions_17_model_vertices = {
ASSET_cosmic_wall_chunk_geometry_and_motions_17_model_vertices
};

NJS_CNK_MODEL cosmic_wall_chunk_geometry_and_motions_17_model = {
#include "assets/stg43D/cosmic_wall_chunk_geometry_and_motions_17_model.inc"
    cosmic_wall_chunk_geometry_and_motions_17_model_fields_0((Sint32 *)&cosmic_wall_chunk_geometry_and_motions_17_model_vertices, NULL)
};

NJS_CNK_OBJECT cosmic_wall_chunk_geometry_and_motions_object_17 = {
#include "assets/stg43D/cosmic_wall_chunk_geometry_and_motions_object_17.inc"
    cosmic_wall_chunk_geometry_and_motions_object_17_fields_0(&cosmic_wall_chunk_geometry_and_motions_17_model, &cosmic_wall_chunk_geometry_and_motions_object_16, NULL)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_20 = {
#include "assets/stg43D/chain_enemy_chunk_object_20.inc"
    chain_enemy_chunk_object_20_fields_0(NULL, &cosmic_wall_chunk_geometry_and_motions_object_17, NULL)
};

NJS_CNK_OBJECT cosmic_wall_chunk_geometry_and_motions_object_18 = {
ASSET_cosmic_wall_chunk_geometry_and_motions_object_18
};

Stream_lbl_43_data_AE0D0 cosmic_wall_chunk_geometry_and_motions_19_model_vertices = {
ASSET_cosmic_wall_chunk_geometry_and_motions_19_model_vertices
};

NJS_CNK_MODEL cosmic_wall_chunk_geometry_and_motions_19_model = {
#include "assets/stg43D/cosmic_wall_chunk_geometry_and_motions_19_model.inc"
    cosmic_wall_chunk_geometry_and_motions_19_model_fields_0((Sint32 *)&cosmic_wall_chunk_geometry_and_motions_19_model_vertices, NULL)
};

NJS_CNK_OBJECT cosmic_wall_chunk_geometry_and_motions_object_19 = {
#include "assets/stg43D/cosmic_wall_chunk_geometry_and_motions_object_19.inc"
    cosmic_wall_chunk_geometry_and_motions_object_19_fields_0(&cosmic_wall_chunk_geometry_and_motions_19_model, &cosmic_wall_chunk_geometry_and_motions_object_18, NULL)
};

Stream_lbl_43_data_AE32C cosmic_wall_chunk_geometry_and_motions_20_model_vertices = {
ASSET_cosmic_wall_chunk_geometry_and_motions_20_model_vertices
};

NJS_CNK_MODEL cosmic_wall_chunk_geometry_and_motions_20_model = {
#include "assets/stg43D/cosmic_wall_chunk_geometry_and_motions_20_model.inc"
    cosmic_wall_chunk_geometry_and_motions_20_model_fields_0((Sint32 *)&cosmic_wall_chunk_geometry_and_motions_20_model_vertices, NULL)
};

NJS_CNK_OBJECT cosmic_wall_chunk_geometry_and_motions_object_20 = {
#include "assets/stg43D/cosmic_wall_chunk_geometry_and_motions_object_20.inc"
    cosmic_wall_chunk_geometry_and_motions_object_20_fields_0(&cosmic_wall_chunk_geometry_and_motions_20_model, &cosmic_wall_chunk_geometry_and_motions_object_19, NULL)
};

Stream_lbl_43_data_AE630 cosmic_wall_chunk_geometry_and_motions_21_model_vertices = {
ASSET_cosmic_wall_chunk_geometry_and_motions_21_model_vertices
};

NJS_CNK_MODEL cosmic_wall_chunk_geometry_and_motions_21_model = {
#include "assets/stg43D/cosmic_wall_chunk_geometry_and_motions_21_model.inc"
    cosmic_wall_chunk_geometry_and_motions_21_model_fields_0((Sint32 *)&cosmic_wall_chunk_geometry_and_motions_21_model_vertices, NULL)
};

NJS_CNK_OBJECT cosmic_wall_chunk_geometry_and_motions_object_21 = {
#include "assets/stg43D/cosmic_wall_chunk_geometry_and_motions_object_21.inc"
    cosmic_wall_chunk_geometry_and_motions_object_21_fields_0(&cosmic_wall_chunk_geometry_and_motions_21_model, &cosmic_wall_chunk_geometry_and_motions_object_20, NULL)
};

Stream_lbl_43_data_AE88C cosmic_wall_chunk_geometry_and_motions_22_model_vertices = {
ASSET_cosmic_wall_chunk_geometry_and_motions_22_model_vertices
};

NJS_CNK_MODEL cosmic_wall_chunk_geometry_and_motions_22_model = {
#include "assets/stg43D/cosmic_wall_chunk_geometry_and_motions_22_model.inc"
    cosmic_wall_chunk_geometry_and_motions_22_model_fields_0((Sint32 *)&cosmic_wall_chunk_geometry_and_motions_22_model_vertices, NULL)
};

NJS_CNK_OBJECT cosmic_wall_chunk_geometry_and_motions_object_22 = {
#include "assets/stg43D/cosmic_wall_chunk_geometry_and_motions_object_22.inc"
    cosmic_wall_chunk_geometry_and_motions_object_22_fields_0(&cosmic_wall_chunk_geometry_and_motions_22_model, &cosmic_wall_chunk_geometry_and_motions_object_21, NULL)
};

Stream_lbl_43_data_AEAE8 cosmic_wall_chunk_geometry_and_motions_23_model_vertices = {
ASSET_cosmic_wall_chunk_geometry_and_motions_23_model_vertices
};

NJS_CNK_MODEL cosmic_wall_chunk_geometry_and_motions_23_model = {
#include "assets/stg43D/cosmic_wall_chunk_geometry_and_motions_23_model.inc"
    cosmic_wall_chunk_geometry_and_motions_23_model_fields_0((Sint32 *)&cosmic_wall_chunk_geometry_and_motions_23_model_vertices, NULL)
};

NJS_CNK_OBJECT cosmic_wall_chunk_geometry_and_motions_object_23 = {
#include "assets/stg43D/cosmic_wall_chunk_geometry_and_motions_object_23.inc"
    cosmic_wall_chunk_geometry_and_motions_object_23_fields_0(&cosmic_wall_chunk_geometry_and_motions_23_model, &cosmic_wall_chunk_geometry_and_motions_object_22, NULL)
};

Stream_lbl_43_data_AED44 cosmic_wall_chunk_geometry_and_motions_24_model_vertices = {
ASSET_cosmic_wall_chunk_geometry_and_motions_24_model_vertices
};

NJS_CNK_MODEL cosmic_wall_chunk_geometry_and_motions_24_model = {
#include "assets/stg43D/cosmic_wall_chunk_geometry_and_motions_24_model.inc"
    cosmic_wall_chunk_geometry_and_motions_24_model_fields_0((Sint32 *)&cosmic_wall_chunk_geometry_and_motions_24_model_vertices, NULL)
};

NJS_CNK_OBJECT cosmic_wall_chunk_geometry_and_motions_object_24 = {
#include "assets/stg43D/cosmic_wall_chunk_geometry_and_motions_object_24.inc"
    cosmic_wall_chunk_geometry_and_motions_object_24_fields_0(&cosmic_wall_chunk_geometry_and_motions_24_model, &cosmic_wall_chunk_geometry_and_motions_object_23, NULL)
};

Stream_lbl_43_data_AEEF8 cosmic_wall_chunk_geometry_and_motions_25_model_vertices = {
ASSET_cosmic_wall_chunk_geometry_and_motions_25_model_vertices
};

NJS_CNK_MODEL cosmic_wall_chunk_geometry_and_motions_25_model = {
#include "assets/stg43D/cosmic_wall_chunk_geometry_and_motions_25_model.inc"
    cosmic_wall_chunk_geometry_and_motions_25_model_fields_0((Sint32 *)&cosmic_wall_chunk_geometry_and_motions_25_model_vertices, NULL)
};

NJS_CNK_OBJECT cosmic_wall_chunk_geometry_and_motions_object_25 = {
#include "assets/stg43D/cosmic_wall_chunk_geometry_and_motions_object_25.inc"
    cosmic_wall_chunk_geometry_and_motions_object_25_fields_0(&cosmic_wall_chunk_geometry_and_motions_25_model, &cosmic_wall_chunk_geometry_and_motions_object_24, NULL)
};

Stream_lbl_43_data_AF2DC cosmic_wall_chunk_geometry_and_motions_26_model_vertices = {
ASSET_cosmic_wall_chunk_geometry_and_motions_26_model_vertices
};

NJS_CNK_MODEL cosmic_wall_chunk_geometry_and_motions_26_model = {
#include "assets/stg43D/cosmic_wall_chunk_geometry_and_motions_26_model.inc"
    cosmic_wall_chunk_geometry_and_motions_26_model_fields_0((Sint32 *)&cosmic_wall_chunk_geometry_and_motions_26_model_vertices, NULL)
};

NJS_CNK_OBJECT cosmic_wall_chunk_geometry_and_motions_object_26 = {
#include "assets/stg43D/cosmic_wall_chunk_geometry_and_motions_object_26.inc"
    cosmic_wall_chunk_geometry_and_motions_object_26_fields_0(&cosmic_wall_chunk_geometry_and_motions_26_model, &cosmic_wall_chunk_geometry_and_motions_object_25, NULL)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_21 = {
#include "assets/stg43D/chain_enemy_chunk_object_21.inc"
    chain_enemy_chunk_object_21_fields_0(NULL, &cosmic_wall_chunk_geometry_and_motions_object_26, &chain_enemy_chunk_object_20)
};

Sint16 cosmic_wall_chunk_geometry_and_motions_27_model_polygons[440] = {
ASSET_cosmic_wall_chunk_geometry_and_motions_27_model_polygons
};

struct CosmicWallChunkGeometryAndMotions27NormalVertices43 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalVertex vertices[43];
    } block_0;
    Uint32 end;
} cosmic_wall_chunk_geometry_and_motions_27_model_vertices = {
ASSET_cosmic_wall_chunk_geometry_and_motions_27_model_vertices
};
size_assert(struct CosmicWallChunkGeometryAndMotions27NormalVertices43, 1044);

NJS_CNK_MODEL cosmic_wall_chunk_geometry_and_motions_27_model = {
#include "assets/stg43D/cosmic_wall_chunk_geometry_and_motions_27_model.inc"
    cosmic_wall_chunk_geometry_and_motions_27_model_fields_0((Sint32 *)&cosmic_wall_chunk_geometry_and_motions_27_model_vertices, cosmic_wall_chunk_geometry_and_motions_27_model_polygons)
};

NJS_CNK_OBJECT cosmic_wall_chunk_geometry_and_motions_object_27 = {
#include "assets/stg43D/cosmic_wall_chunk_geometry_and_motions_object_27.inc"
    cosmic_wall_chunk_geometry_and_motions_object_27_fields_0(&cosmic_wall_chunk_geometry_and_motions_27_model, NULL, NULL)
};

#include "assets/stg43D/chain_enemy_texture_and_model_vertex_streams.inc"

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
extern Sint16 cosmic_wall_chain_enemy_chunk_object_22_model_polygons[494];

/* Original stg43D .data0xAFF90: polygons */
Sint16 cosmic_wall_chain_enemy_chunk_object_22_model_polygons[494] = {
ASSET_chain_enemy_texture_and_model_vertex_streams_polygon_02
};

extern NJS_CNK_OBJECT cosmic_wall_chunk_geometry_and_motions_object_27;

struct ChainEnemyTextureAndNormalVertices55 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalVertex vertices[55];
    } block_0;
    Uint32 end;
} cosmic_wall_chain_enemy_chunk_object_22_model_vertex_stream = {
ASSET_chain_enemy_texture_and_model_vertex_streams_02
};
size_assert(struct ChainEnemyTextureAndNormalVertices55, 1332);

NJS_CNK_MODEL cosmic_wall_chain_enemy_chunk_object_22_model = {
#include "assets/stg43D/cosmic_wall_data_semantic_remaining_000aff90_000b036c_model.inc"
    cosmic_wall_data_semantic_remaining_000aff90_000b036c_model_fields_0((Sint32 *)&cosmic_wall_chain_enemy_chunk_object_22_model_vertex_stream, cosmic_wall_chain_enemy_chunk_object_22_model_polygons)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_22 = {
#include "assets/stg43D/chain_enemy_chunk_object_22.inc"
    chain_enemy_chunk_object_22_fields_0(&cosmic_wall_chain_enemy_chunk_object_22_model, &cosmic_wall_chunk_geometry_and_motions_object_27, NULL)
};

#include "assets/stg43D/chain_enemy_texture_and_model_polygon_streams.inc"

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
extern Sint16 cosmic_wall_chain_enemy_object_model_polygon_stream[308];

/* Original stg43D .data0xB08F0: polygons */
Sint16 cosmic_wall_chain_enemy_object_model_polygon_stream[308] = {
ASSET_chain_enemy_texture_and_model_polygon_streams
};

extern NJS_CNK_OBJECT chain_enemy_chunk_object_22;

struct ChainEnemyTextureAndNormalVertices36 {
    struct {
        Uint32 header;
        Uint16 vertex_count;
        Uint16 first_index;
        CnkNormalVertex vertices[36];
    } block_0;
    Uint32 end;
} cosmic_wall_chain_enemy_object_model_vertex_stream = {
ASSET_chain_enemy_texture_and_model_polygon_streams_vertex
};
size_assert(struct ChainEnemyTextureAndNormalVertices36, 876);

NJS_CNK_MODEL cosmic_wall_chain_enemy_object_model = {
#include "assets/stg43D/cosmic_wall_data_semantic_remaining_000b08f0_000b0b58_model.inc"
    cosmic_wall_data_semantic_remaining_000b08f0_000b0b58_model_fields_0((Sint32 *)&cosmic_wall_chain_enemy_object_model_vertex_stream, cosmic_wall_chain_enemy_object_model_polygon_stream)
};

NJS_CNK_OBJECT cosmic_wall_chain_enemy_object = {
#include "assets/stg43D/cosmic/wall_data_semantic_remaining_000b08f0_000b0b58_object.inc"
    wall_data_semantic_remaining_000b08f0_000b0b58_object_fields_0(&cosmic_wall_chain_enemy_object_model, &chain_enemy_chunk_object_22)
};

#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))

Sint16 cosmic_wall_chain_enemy_model_trio_01_model_polygons[113] = {
ASSET_cosmic_wall_chain_enemy_model_trio_01_model_polygons
};
#endif

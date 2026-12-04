/* Mad Space Chain Enemy texture, model, shape and motion resources. */
#include "OBJECT/chain_enemy_geometry.h"
#include "OBJECT/chunk_normal_stream8.h"

#include "assets/stg44D/chain_enemy_texture_and_model.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

typedef struct {
    Uint32 header;
    Uint16 vertexCount;
    Uint16 firstIndex;
    CnkNormalVertex vertices[43];
    Uint32 end;
} CnkNormalVertexList43;
size_assert(CnkNormalVertexList43, 1044);

extern Sint16 mad_space_chain_enemy_texture_and_model_polygons[440];

char mad_space_chain_enemy_texture_and_model_enemy5_texture_name[7] __attribute__((aligned(4))) = "ENEMY5";

char TextureNameChaos[6] __attribute__((aligned(4))) = "chaos";

char TextureNameChaoseye[9] __attribute__((aligned(4))) = "chaoseye";

char TextureNamePShadow[9] __attribute__((aligned(4))) = "p_shadow";

char TextureNameWwA001[8] __attribute__((aligned(4))) = "wwA_001";

char TextureNameWwA003[8] __attribute__((aligned(4))) = "wwA_003";

char TextureNameWwA005[8] __attribute__((aligned(4))) = "wwA_005";

char TextureNameWwA007[8] __attribute__((aligned(4))) = "wwA_007";

char TextureNameWwA009[8] __attribute__((aligned(4))) = "wwA_009";

char TextureNameWwA011[8] __attribute__((aligned(4))) = "wwA_011";

char TextureNameWwA013[8] __attribute__((aligned(4))) = "wwA_013";

NJS_TEXNAME mad_space_chain_enemy_texture_and_model_texture_names[11] = {
#include "assets/stg44D/mad_space_chain_enemy_texture_and_model_texture_names.inc"
    { mad_space_chain_enemy_texture_and_model_texture_names_fields_0(mad_space_chain_enemy_texture_and_model_enemy5_texture_name) },
    { mad_space_chain_enemy_texture_and_model_texture_names_fields_1(TextureNameChaos) },
    { mad_space_chain_enemy_texture_and_model_texture_names_fields_2(TextureNameChaoseye) },
    { mad_space_chain_enemy_texture_and_model_texture_names_fields_3(TextureNamePShadow) },
    { mad_space_chain_enemy_texture_and_model_texture_names_fields_4(TextureNameWwA001) },
    { mad_space_chain_enemy_texture_and_model_texture_names_fields_5(TextureNameWwA003) },
    { mad_space_chain_enemy_texture_and_model_texture_names_fields_6(TextureNameWwA005) },
    { mad_space_chain_enemy_texture_and_model_texture_names_fields_7(TextureNameWwA007) },
    { mad_space_chain_enemy_texture_and_model_texture_names_fields_8(TextureNameWwA009) },
    { mad_space_chain_enemy_texture_and_model_texture_names_fields_9(TextureNameWwA011) },
    { mad_space_chain_enemy_texture_and_model_texture_names_fields_10(TextureNameWwA013) },
};

NJS_TEXLIST chain_enemy_texture_list_01 = {
#include "assets/stg44D/chain_enemy_texture_list_01.inc"
    chain_enemy_texture_list_01_fields_0(mad_space_chain_enemy_texture_and_model_texture_names)
};

Sint16 mad_space_chain_enemy_texture_and_model_polygons[440] = {
ASSET_mad_space_chain_enemy_texture_and_model_polygons
};

CnkNormalVertexList43 mad_space_chain_enemy_texture_and_model_vertices = {
ASSET_mad_space_chain_enemy_texture_and_model_vertices
};

NJS_CNK_MODEL mad_space_chain_enemy_texture_and_model_model = {
#include "assets/stg44D/mad_space_chain_enemy_texture_and_model_model.inc"
    mad_space_chain_enemy_texture_and_model_model_fields_0((Sint32*)&mad_space_chain_enemy_texture_and_model_vertices, mad_space_chain_enemy_texture_and_model_polygons)
};

NJS_CNK_OBJECT mad_space_chain_enemy_texture_and_model_object = {
#include "assets/stg44D/mad_space_chain_enemy_texture_and_model_object.inc"
    mad_space_chain_enemy_texture_and_model_object_fields_0(&mad_space_chain_enemy_texture_and_model_model, 0, 0)
};

#include "assets/stg44D/chain_enemy_linked_mid_model.inc"

/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */
#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <stddef.h>
#include "OBJECT/chunk_geometry.h"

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
} Stream_lbl_44_data_BA390;
typedef char Check_lbl_44_data_BA390[(sizeof(Stream_lbl_44_data_BA390)==1452)?1:-1];
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkNormalVertex vertices0[36];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[2];
    Uint32 end;
} Stream_lbl_44_data_BABF4;
typedef char Check_lbl_44_data_BABF4[(sizeof(Stream_lbl_44_data_BABF4)==940)?1:-1];
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkNormalVertex vertices0[11];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[6];
    Uint32 end;
} Stream_lbl_44_data_BB0D4;
typedef char Check_lbl_44_data_BB0D4[(sizeof(Stream_lbl_44_data_BB0D4)==452)?1:-1];
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[12];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[16];
    Uint32 end;
} Stream_lbl_44_data_BB320;
typedef char Check_lbl_44_data_BB320[(sizeof(Stream_lbl_44_data_BB320)==804)?1:-1];
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[16];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[20];
    Uint32 end;
} Stream_lbl_44_data_BB694;
typedef char Check_lbl_44_data_BB694[(sizeof(Stream_lbl_44_data_BB694)==1028)?1:-1];
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[20];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[12];
    Uint32 end;
} Stream_lbl_44_data_BBAE8;
typedef char Check_lbl_44_data_BBAE8[(sizeof(Stream_lbl_44_data_BBAE8)==916)?1:-1];
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkNormalVertex vertices0[6];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[12];
    Uint32 end;
} Stream_lbl_44_data_BBF04;
typedef char Check_lbl_44_data_BBF04[(sizeof(Stream_lbl_44_data_BBF04)==500)?1:-1];
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkNormalVertex vertices0[8];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[12];
    Uint32 end;
} Stream_lbl_44_data_BCABC;
typedef char Check_lbl_44_data_BCABC[(sizeof(Stream_lbl_44_data_BCABC)==548)?1:-1];
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[12];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[12];
    Uint32 end;
} Stream_lbl_44_data_BCD30;
typedef char Check_lbl_44_data_BCD30[(sizeof(Stream_lbl_44_data_BCD30)==692)?1:-1];
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[12];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[6];
    Uint32 end;
} Stream_lbl_44_data_BD034;
typedef char Check_lbl_44_data_BD034[(sizeof(Stream_lbl_44_data_BD034)==524)?1:-1];
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[6];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[12];
    Uint32 end;
} Stream_lbl_44_data_BD290;
typedef char Check_lbl_44_data_BD290[(sizeof(Stream_lbl_44_data_BD290)==524)?1:-1];
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[12];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[6];
    Uint32 end;
} Stream_lbl_44_data_BD4EC;
typedef char Check_lbl_44_data_BD4EC[(sizeof(Stream_lbl_44_data_BD4EC)==524)?1:-1];
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[6];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[6];
    Uint32 end;
} Stream_lbl_44_data_BD748;
typedef char Check_lbl_44_data_BD748[(sizeof(Stream_lbl_44_data_BD748)==356)?1:-1];
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[6];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[26];
    Uint32 end;
} Stream_lbl_44_data_BD8FC;
typedef char Check_lbl_44_data_BD8FC[(sizeof(Stream_lbl_44_data_BD8FC)==916)?1:-1];
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[26];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[9];
    Uint32 end;
} Stream_lbl_44_data_BDCE0;
typedef char Check_lbl_44_data_BDCE0[(sizeof(Stream_lbl_44_data_BDCE0)==1000)?1:-1];
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkNormalVertex vertices0[7];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[12];
    Uint32 end;
} Stream_lbl_44_data_BE188;
typedef char Check_lbl_44_data_BE188[(sizeof(Stream_lbl_44_data_BE188)==524)?1:-1];
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[12];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[12];
    Uint32 end;
} Stream_lbl_44_data_BE3E4;
typedef char Check_lbl_44_data_BE3E4[(sizeof(Stream_lbl_44_data_BE3E4)==692)?1:-1];
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[12];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[6];
    Uint32 end;
} Stream_lbl_44_data_BE6E8;
typedef char Check_lbl_44_data_BE6E8[(sizeof(Stream_lbl_44_data_BE6E8)==524)?1:-1];
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[6];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[12];
    Uint32 end;
} Stream_lbl_44_data_BE944;
typedef char Check_lbl_44_data_BE944[(sizeof(Stream_lbl_44_data_BE944)==524)?1:-1];
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[12];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[6];
    Uint32 end;
} Stream_lbl_44_data_BEBA0;
typedef char Check_lbl_44_data_BEBA0[(sizeof(Stream_lbl_44_data_BEBA0)==524)?1:-1];
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[6];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[6];
    Uint32 end;
} Stream_lbl_44_data_BEDFC;
typedef char Check_lbl_44_data_BEDFC[(sizeof(Stream_lbl_44_data_BEDFC)==356)?1:-1];
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[6];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[26];
    Uint32 end;
} Stream_lbl_44_data_BEFB0;
typedef char Check_lbl_44_data_BEFB0[(sizeof(Stream_lbl_44_data_BEFB0)==916)?1:-1];
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[26];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[13];
    Uint32 end;
} Stream_lbl_44_data_BF394;
typedef char Check_lbl_44_data_BF394[(sizeof(Stream_lbl_44_data_BF394)==1112)?1:-1];
extern NJS_CNK_OBJECT mad_space_chain_enemy_texture_and_model_object;
extern Sint16 chain_enemy_01_chunk_model_polygons[496];
extern Stream_lbl_44_data_BA390 mad_space_chain_enemy_01_chunk_model_vertex_stream;
extern NJS_CNK_MODEL chain_enemy_01_chunk_model;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_01;
extern Sint16 mad_space_chain_enemy_chunk_object_02_child_8_model_polygon_stream[308];
extern Stream_lbl_44_data_BABF4 mad_space_chain_enemy_chunk_object_02_child_8_model_vertex_stream;
extern NJS_CNK_MODEL mad_space_chain_enemy_chunk_object_02_child_8_model;
extern NJS_CNK_OBJECT mad_space_chain_enemy_chunk_object_02_child_8;
extern Sint16 mad_space_chain_enemy_chunk_object_02_child_7_model_polygon_stream[114];
extern Stream_lbl_44_data_BB0D4 mad_space_chain_enemy_chunk_object_02_child_7_model_vertex_stream;
extern NJS_CNK_MODEL mad_space_chain_enemy_chunk_object_02_child_7_model;
extern NJS_CNK_OBJECT mad_space_chain_enemy_chunk_object_02_child_7;
extern NJS_CNK_OBJECT mad_space_chain_enemy_chunk_object_02_child_6;
extern Stream_lbl_44_data_BB320 mad_space_chain_enemy_chunk_object_02_child_5_model_vertex_stream;
extern NJS_CNK_MODEL mad_space_chain_enemy_chunk_object_02_child_5_model;
extern NJS_CNK_OBJECT mad_space_chain_enemy_chunk_object_02_child_5;
extern Stream_lbl_44_data_BB694 mad_space_chain_enemy_chunk_object_02_child_4_model_vertex_stream;
extern NJS_CNK_MODEL mad_space_chain_enemy_chunk_object_02_child_4_model;
extern NJS_CNK_OBJECT mad_space_chain_enemy_chunk_object_02_child_4;
extern Stream_lbl_44_data_BBAE8 mad_space_chain_enemy_chunk_object_02_child_3_model_vertex_stream;
extern NJS_CNK_MODEL mad_space_chain_enemy_chunk_object_02_child_3_model;
extern NJS_CNK_OBJECT mad_space_chain_enemy_chunk_object_02_child_3;
extern NJS_CNK_OBJECT mad_space_chain_enemy_chunk_object_02_child_2;
extern Stream_lbl_44_data_BBF04 mad_space_chain_enemy_chunk_object_02_child_model_vertex_stream;
extern NJS_CNK_MODEL mad_space_chain_enemy_chunk_object_02_child_model;
extern NJS_CNK_OBJECT mad_space_chain_enemy_chunk_object_02_child;
extern Sint16 chain_enemy_signed_halfword_01[426];
extern NJS_CNK_MODEL mad_space_chain_enemy_chunk_object_02_model;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_02;
extern NJS_MKEY_A mad_space_chain_enemy_motion_angle_keys_01[12];
extern NJS_MKEY_A mad_space_chain_enemy_motion_angle_keys_02[12];
extern NJS_MKEY_A mad_space_chain_enemy_motion_angle_keys_03[12];
extern NJS_MKEY_A mad_space_chain_enemy_motion_angle_keys_04[12];
extern NJS_MKEY_A mad_space_chain_enemy_motion_angle_keys_05[12];
extern NJS_MKEY_A mad_space_chain_enemy_motion_angle_keys_06[12];
extern NJS_MDATA3 mad_space_chain_enemy_motion_motion_tracks[11];
extern NJS_MOTION mad_space_chain_enemy_motion;
extern NJS_CNK_OBJECT mad_space_chain_enemy_chunk_object_03_child_9;
extern Sint16 mad_space_chain_enemy_chunk_object_03_child_8_model_polygon_stream[2];
extern Stream_lbl_44_data_BCABC mad_space_chain_enemy_chunk_object_03_child_8_model_vertex_stream;
extern NJS_CNK_MODEL mad_space_chain_enemy_chunk_object_03_child_8_model;
extern NJS_CNK_OBJECT mad_space_chain_enemy_chunk_object_03_child_8;
extern Stream_lbl_44_data_BCD30 mad_space_chain_enemy_chunk_object_03_child_7_model_vertex_stream;
extern NJS_CNK_MODEL mad_space_chain_enemy_chunk_object_03_child_7_model;
extern NJS_CNK_OBJECT mad_space_chain_enemy_chunk_object_03_child_7;
extern Stream_lbl_44_data_BD034 mad_space_chain_enemy_chunk_object_03_child_6_model_vertex_stream;
extern NJS_CNK_MODEL mad_space_chain_enemy_chunk_object_03_child_6_model;
extern NJS_CNK_OBJECT mad_space_chain_enemy_chunk_object_03_child_6;
extern Stream_lbl_44_data_BD290 mad_space_chain_enemy_chunk_object_03_child_5_model_vertex_stream;
extern NJS_CNK_MODEL mad_space_chain_enemy_chunk_object_03_child_5_model;
extern NJS_CNK_OBJECT mad_space_chain_enemy_chunk_object_03_child_5;
extern Stream_lbl_44_data_BD4EC mad_space_chain_enemy_chunk_object_03_child_4_model_vertex_stream;
extern NJS_CNK_MODEL mad_space_chain_enemy_chunk_object_03_child_4_model;
extern NJS_CNK_OBJECT mad_space_chain_enemy_chunk_object_03_child_4;
extern Stream_lbl_44_data_BD748 mad_space_chain_enemy_chunk_object_03_child_3_model_vertex_stream;
extern NJS_CNK_MODEL mad_space_chain_enemy_chunk_object_03_child_3_model;
extern NJS_CNK_OBJECT mad_space_chain_enemy_chunk_object_03_child_3;
extern Stream_lbl_44_data_BD8FC mad_space_chain_enemy_chunk_object_03_child_2_model_vertex_stream;
extern NJS_CNK_MODEL mad_space_chain_enemy_chunk_object_03_child_2_model;
extern NJS_CNK_OBJECT mad_space_chain_enemy_chunk_object_03_child_2;
extern Stream_lbl_44_data_BDCE0 mad_space_chain_enemy_chunk_object_03_child_model_vertex_stream;
extern NJS_CNK_MODEL mad_space_chain_enemy_chunk_object_03_child_model;
extern NJS_CNK_OBJECT mad_space_chain_enemy_chunk_object_03_child;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_03;
extern NJS_CNK_OBJECT mad_space_chain_enemy_chunk_object_04_child_9;
extern Stream_lbl_44_data_BE188 mad_space_chain_enemy_chunk_object_04_child_8_model_vertex_stream;
extern NJS_CNK_MODEL mad_space_chain_enemy_chunk_object_04_child_8_model;
extern NJS_CNK_OBJECT mad_space_chain_enemy_chunk_object_04_child_8;
extern Stream_lbl_44_data_BE3E4 mad_space_chain_enemy_chunk_object_04_child_7_model_vertex_stream;
extern NJS_CNK_MODEL mad_space_chain_enemy_chunk_object_04_child_7_model;
extern NJS_CNK_OBJECT mad_space_chain_enemy_chunk_object_04_child_7;
extern Stream_lbl_44_data_BE6E8 mad_space_chain_enemy_chunk_object_04_child_6_model_vertex_stream;
extern NJS_CNK_MODEL mad_space_chain_enemy_chunk_object_04_child_6_model;
extern NJS_CNK_OBJECT mad_space_chain_enemy_chunk_object_04_child_6;
extern Stream_lbl_44_data_BE944 mad_space_chain_enemy_chunk_object_04_child_5_model_vertex_stream;
extern NJS_CNK_MODEL mad_space_chain_enemy_chunk_object_04_child_5_model;
extern NJS_CNK_OBJECT mad_space_chain_enemy_chunk_object_04_child_5;
extern Stream_lbl_44_data_BEBA0 mad_space_chain_enemy_chunk_object_04_child_4_model_vertex_stream;
extern NJS_CNK_MODEL mad_space_chain_enemy_chunk_object_04_child_4_model;
extern NJS_CNK_OBJECT mad_space_chain_enemy_chunk_object_04_child_4;
extern Stream_lbl_44_data_BEDFC mad_space_chain_enemy_chunk_object_04_child_3_model_vertex_stream;
extern NJS_CNK_MODEL mad_space_chain_enemy_chunk_object_04_child_3_model;
extern NJS_CNK_OBJECT mad_space_chain_enemy_chunk_object_04_child_3;
extern Stream_lbl_44_data_BEFB0 mad_space_chain_enemy_chunk_object_04_child_2_model_vertex_stream;
extern NJS_CNK_MODEL mad_space_chain_enemy_chunk_object_04_child_2_model;
extern NJS_CNK_OBJECT mad_space_chain_enemy_chunk_object_04_child_2;
extern Stream_lbl_44_data_BF394 mad_space_chain_enemy_chunk_object_04_child_model_vertex_stream;
extern NJS_CNK_MODEL mad_space_chain_enemy_chunk_object_04_child_model;
extern NJS_CNK_OBJECT mad_space_chain_enemy_chunk_object_04_child;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_04;
extern Sint16 mad_space_chain_enemy_chunk_object_05_child_object_model_polygon_stream[440];

Sint16 chain_enemy_01_chunk_model_polygons[496] = {
ASSET_chain_enemy_linked_mid_model_polygon_stream_03
};

Stream_lbl_44_data_BA390 mad_space_chain_enemy_01_chunk_model_vertex_stream = {
ASSET_chain_enemy_linked_mid_model_vertex_stream
};

NJS_CNK_MODEL chain_enemy_01_chunk_model = {
#include "assets/stg44D/mad/space_data_semantic_remaining_000b9fb0_000bfbe4_model_01.inc"
    space_data_semantic_remaining_000b9fb0_000bfbe4_model_01_fields_0((Sint32 *)&mad_space_chain_enemy_01_chunk_model_vertex_stream, chain_enemy_01_chunk_model_polygons)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_01 = {
#include "assets/stg44D/chain_enemy_chunk_object_01.inc"
    chain_enemy_chunk_object_01_fields_0(&chain_enemy_01_chunk_model, &mad_space_chain_enemy_texture_and_model_object, NULL)
};

Sint16 mad_space_chain_enemy_chunk_object_02_child_8_model_polygon_stream[308] = {
ASSET_chain_enemy_linked_mid_model_polygon_stream_04
};

Stream_lbl_44_data_BABF4 mad_space_chain_enemy_chunk_object_02_child_8_model_vertex_stream = {
ASSET_chain_enemy_linked_mid_model_vertex_stream_02
};

NJS_CNK_MODEL mad_space_chain_enemy_chunk_object_02_child_8_model = {
#include "assets/stg44D/mad/space_data_semantic_remaining_000b9fb0_000bfbe4_01_model.inc"
    space_data_semantic_remaining_000b9fb0_000bfbe4_01_model_fields_0((Sint32 *)&mad_space_chain_enemy_chunk_object_02_child_8_model_vertex_stream, mad_space_chain_enemy_chunk_object_02_child_8_model_polygon_stream)
};

NJS_CNK_OBJECT mad_space_chain_enemy_chunk_object_02_child_8 = {
#include "assets/stg44D/mad/space_data_semantic_remaining_000b9fb0_000bfbe4_object_01.inc"
    space_data_semantic_remaining_000b9fb0_000bfbe4_object_01_fields_0(&mad_space_chain_enemy_chunk_object_02_child_8_model, &chain_enemy_chunk_object_01)
};

Sint16 mad_space_chain_enemy_chunk_object_02_child_7_model_polygon_stream[114] = {
ASSET_chain_enemy_linked_mid_model_polygon_stream
};

Stream_lbl_44_data_BB0D4 mad_space_chain_enemy_chunk_object_02_child_7_model_vertex_stream = {
ASSET_chain_enemy_linked_mid_model_vertex_stream_03
};

NJS_CNK_MODEL mad_space_chain_enemy_chunk_object_02_child_7_model = {
#include "assets/stg44D/mad/space_data_semantic_remaining_000b9fb0_000bfbe4_02_model.inc"
    space_data_semantic_remaining_000b9fb0_000bfbe4_02_model_fields_0((Sint32 *)&mad_space_chain_enemy_chunk_object_02_child_7_model_vertex_stream, mad_space_chain_enemy_chunk_object_02_child_7_model_polygon_stream)
};

NJS_CNK_OBJECT mad_space_chain_enemy_chunk_object_02_child_7 = {
#include "assets/stg44D/mad/space_data_semantic_remaining_000b9fb0_000bfbe4_object_02.inc"
    space_data_semantic_remaining_000b9fb0_000bfbe4_object_02_fields_0(&mad_space_chain_enemy_chunk_object_02_child_7_model, &mad_space_chain_enemy_chunk_object_02_child_8)
};

NJS_CNK_OBJECT mad_space_chain_enemy_chunk_object_02_child_6 = {
#include "assets/stg44D/mad/space_data_semantic_remaining_000b9fb0_000bfbe4_object_03.inc"
    space_data_semantic_remaining_000b9fb0_000bfbe4_object_03_fields_0(&mad_space_chain_enemy_chunk_object_02_child_7)
};

Stream_lbl_44_data_BB320 mad_space_chain_enemy_chunk_object_02_child_5_model_vertex_stream = {
ASSET_chain_enemy_linked_mid_model_vertex_stream_04
};

NJS_CNK_MODEL mad_space_chain_enemy_chunk_object_02_child_5_model = {
#include "assets/stg44D/mad/space_data_semantic_remaining_000b9fb0_000bfbe4_04_model.inc"
    space_data_semantic_remaining_000b9fb0_000bfbe4_04_model_fields_0((Sint32 *)&mad_space_chain_enemy_chunk_object_02_child_5_model_vertex_stream)
};

NJS_CNK_OBJECT mad_space_chain_enemy_chunk_object_02_child_5 = {
#include "assets/stg44D/mad/space_data_semantic_remaining_000b9fb0_000bfbe4_object_04.inc"
    space_data_semantic_remaining_000b9fb0_000bfbe4_object_04_fields_0(&mad_space_chain_enemy_chunk_object_02_child_5_model, &mad_space_chain_enemy_chunk_object_02_child_6)
};

Stream_lbl_44_data_BB694 mad_space_chain_enemy_chunk_object_02_child_4_model_vertex_stream = {
ASSET_chain_enemy_linked_mid_model_vertex_stream_05
};

NJS_CNK_MODEL mad_space_chain_enemy_chunk_object_02_child_4_model = {
#include "assets/stg44D/mad/space_data_semantic_remaining_000b9fb0_000bfbe4_05_model.inc"
    space_data_semantic_remaining_000b9fb0_000bfbe4_05_model_fields_0((Sint32 *)&mad_space_chain_enemy_chunk_object_02_child_4_model_vertex_stream)
};

NJS_CNK_OBJECT mad_space_chain_enemy_chunk_object_02_child_4 = {
#include "assets/stg44D/mad/space_data_semantic_remaining_000b9fb0_000bfbe4_object_05.inc"
    space_data_semantic_remaining_000b9fb0_000bfbe4_object_05_fields_0(&mad_space_chain_enemy_chunk_object_02_child_4_model, &mad_space_chain_enemy_chunk_object_02_child_5)
};

Stream_lbl_44_data_BBAE8 mad_space_chain_enemy_chunk_object_02_child_3_model_vertex_stream = {
ASSET_chain_enemy_linked_mid_model_vertex_stream_06
};

NJS_CNK_MODEL mad_space_chain_enemy_chunk_object_02_child_3_model = {
#include "assets/stg44D/mad/space_data_semantic_remaining_000b9fb0_000bfbe4_06_model.inc"
    space_data_semantic_remaining_000b9fb0_000bfbe4_06_model_fields_0((Sint32 *)&mad_space_chain_enemy_chunk_object_02_child_3_model_vertex_stream)
};

NJS_CNK_OBJECT mad_space_chain_enemy_chunk_object_02_child_3 = {
#include "assets/stg44D/mad/space_data_semantic_remaining_000b9fb0_000bfbe4_object_06.inc"
    space_data_semantic_remaining_000b9fb0_000bfbe4_object_06_fields_0(&mad_space_chain_enemy_chunk_object_02_child_3_model, &mad_space_chain_enemy_chunk_object_02_child_4)
};

NJS_CNK_OBJECT mad_space_chain_enemy_chunk_object_02_child_2 = {
#include "assets/stg44D/mad/space_data_semantic_remaining_000b9fb0_000bfbe4_object_07.inc"
    space_data_semantic_remaining_000b9fb0_000bfbe4_object_07_fields_0(&mad_space_chain_enemy_chunk_object_02_child_3)
};

Stream_lbl_44_data_BBF04 mad_space_chain_enemy_chunk_object_02_child_model_vertex_stream = {
ASSET_chain_enemy_linked_mid_model_vertex_stream_07
};

NJS_CNK_MODEL mad_space_chain_enemy_chunk_object_02_child_model = {
#include "assets/stg44D/mad/space_data_semantic_remaining_000b9fb0_000bfbe4_08_model.inc"
    space_data_semantic_remaining_000b9fb0_000bfbe4_08_model_fields_0((Sint32 *)&mad_space_chain_enemy_chunk_object_02_child_model_vertex_stream)
};

NJS_CNK_OBJECT mad_space_chain_enemy_chunk_object_02_child = {
#include "assets/stg44D/mad/space_data_semantic_remaining_000b9fb0_000bfbe4_object_08.inc"
    space_data_semantic_remaining_000b9fb0_000bfbe4_object_08_fields_0(&mad_space_chain_enemy_chunk_object_02_child_model, &mad_space_chain_enemy_chunk_object_02_child_2)
};

Sint16 chain_enemy_signed_halfword_01[426] = {
ASSET_chain_enemy_signed_halfword_01
};

NJS_CNK_MODEL mad_space_chain_enemy_chunk_object_02_model = {
#include "assets/stg44D/mad/space_data_semantic_remaining_000b9fb0_000bfbe4_model_08.inc"
    space_data_semantic_remaining_000b9fb0_000bfbe4_model_08_fields_0(chain_enemy_signed_halfword_01)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_02 = {
#include "assets/stg44D/chain_enemy_chunk_object_02.inc"
    chain_enemy_chunk_object_02_fields_0(&mad_space_chain_enemy_chunk_object_02_model, &mad_space_chain_enemy_chunk_object_02_child, NULL)
};

NJS_MKEY_A mad_space_chain_enemy_motion_angle_keys_01[12] = {
ASSET_chain_enemy_linked_mid_model_angle_tracks
};

NJS_MKEY_A mad_space_chain_enemy_motion_angle_keys_02[12] = {
ASSET_chain_enemy_linked_mid_model_angle_tracks_02
};

NJS_MKEY_A mad_space_chain_enemy_motion_angle_keys_03[12] = {
ASSET_chain_enemy_linked_mid_model_angle_tracks_03
};

NJS_MKEY_A mad_space_chain_enemy_motion_angle_keys_04[12] = {
ASSET_chain_enemy_linked_mid_model_angle_tracks_04
};

NJS_MKEY_A mad_space_chain_enemy_motion_angle_keys_05[12] = {
ASSET_chain_enemy_linked_mid_model_angle_tracks_05
};

NJS_MKEY_A mad_space_chain_enemy_motion_angle_keys_06[12] = {
ASSET_chain_enemy_linked_mid_model_angle_tracks_06
};

NJS_MDATA3 mad_space_chain_enemy_motion_motion_tracks[11] = {
#include "assets/stg44D/mad_space/mad_space_chain_enemy_motion_tracks.inc"
    mad_space_chain_enemy_motion_tracks_fields_0(mad_space_chain_enemy_motion_angle_keys_01, mad_space_chain_enemy_motion_angle_keys_02, mad_space_chain_enemy_motion_angle_keys_03, mad_space_chain_enemy_motion_angle_keys_04, mad_space_chain_enemy_motion_angle_keys_05, mad_space_chain_enemy_motion_angle_keys_06),
};

NJS_MOTION mad_space_chain_enemy_motion = {
#include "assets/stg44D/mad_space_data_semantic_remaining_000b9fb0_000bfbe4_motion.inc"
    mad_space_data_semantic_remaining_000b9fb0_000bfbe4_motion_fields_0(mad_space_chain_enemy_motion_motion_tracks)
};

NJS_CNK_OBJECT mad_space_chain_enemy_chunk_object_03_child_9 = {
ASSET_chain_enemy_linked_mid_model
};

Sint16 mad_space_chain_enemy_chunk_object_03_child_8_model_polygon_stream[2] = {
ASSET_chain_enemy_linked_mid_model_polygon_stream_02
};

Stream_lbl_44_data_BCABC mad_space_chain_enemy_chunk_object_03_child_8_model_vertex_stream = {
ASSET_chain_enemy_linked_mid_model_vertex_stream_08
};

NJS_CNK_MODEL mad_space_chain_enemy_chunk_object_03_child_8_model = {
#include "assets/stg44D/mad/space_data_semantic_remaining_000b9fb0_000bfbe4_10_model.inc"
    space_data_semantic_remaining_000b9fb0_000bfbe4_10_model_fields_0((Sint32 *)&mad_space_chain_enemy_chunk_object_03_child_8_model_vertex_stream, mad_space_chain_enemy_chunk_object_03_child_8_model_polygon_stream)
};

NJS_CNK_OBJECT mad_space_chain_enemy_chunk_object_03_child_8 = {
#include "assets/stg44D/mad/space_data_semantic_remaining_000b9fb0_000bfbe4_object_10.inc"
    space_data_semantic_remaining_000b9fb0_000bfbe4_object_10_fields_0(&mad_space_chain_enemy_chunk_object_03_child_8_model, &mad_space_chain_enemy_chunk_object_03_child_9)
};

Stream_lbl_44_data_BCD30 mad_space_chain_enemy_chunk_object_03_child_7_model_vertex_stream = {
ASSET_chain_enemy_linked_mid_model_vertex_stream_09
};

NJS_CNK_MODEL mad_space_chain_enemy_chunk_object_03_child_7_model = {
#include "assets/stg44D/mad/space_data_semantic_remaining_000b9fb0_000bfbe4_11_model.inc"
    space_data_semantic_remaining_000b9fb0_000bfbe4_11_model_fields_0((Sint32 *)&mad_space_chain_enemy_chunk_object_03_child_7_model_vertex_stream)
};

NJS_CNK_OBJECT mad_space_chain_enemy_chunk_object_03_child_7 = {
#include "assets/stg44D/mad/space_data_semantic_remaining_000b9fb0_000bfbe4_object_11.inc"
    space_data_semantic_remaining_000b9fb0_000bfbe4_object_11_fields_0(&mad_space_chain_enemy_chunk_object_03_child_7_model, &mad_space_chain_enemy_chunk_object_03_child_8)
};

Stream_lbl_44_data_BD034 mad_space_chain_enemy_chunk_object_03_child_6_model_vertex_stream = {
ASSET_chain_enemy_linked_mid_model_vertex_stream_10
};

NJS_CNK_MODEL mad_space_chain_enemy_chunk_object_03_child_6_model = {
#include "assets/stg44D/mad/space_data_semantic_remaining_000b9fb0_000bfbe4_12_model.inc"
    space_data_semantic_remaining_000b9fb0_000bfbe4_12_model_fields_0((Sint32 *)&mad_space_chain_enemy_chunk_object_03_child_6_model_vertex_stream)
};

NJS_CNK_OBJECT mad_space_chain_enemy_chunk_object_03_child_6 = {
#include "assets/stg44D/mad/space_data_semantic_remaining_000b9fb0_000bfbe4_object_12.inc"
    space_data_semantic_remaining_000b9fb0_000bfbe4_object_12_fields_0(&mad_space_chain_enemy_chunk_object_03_child_6_model, &mad_space_chain_enemy_chunk_object_03_child_7)
};

Stream_lbl_44_data_BD290 mad_space_chain_enemy_chunk_object_03_child_5_model_vertex_stream = {
ASSET_chain_enemy_linked_mid_model_vertex_stream_11
};

NJS_CNK_MODEL mad_space_chain_enemy_chunk_object_03_child_5_model = {
#include "assets/stg44D/mad/space_data_semantic_remaining_000b9fb0_000bfbe4_13_model.inc"
    space_data_semantic_remaining_000b9fb0_000bfbe4_13_model_fields_0((Sint32 *)&mad_space_chain_enemy_chunk_object_03_child_5_model_vertex_stream)
};

NJS_CNK_OBJECT mad_space_chain_enemy_chunk_object_03_child_5 = {
#include "assets/stg44D/mad/space_data_semantic_remaining_000b9fb0_000bfbe4_object_13.inc"
    space_data_semantic_remaining_000b9fb0_000bfbe4_object_13_fields_0(&mad_space_chain_enemy_chunk_object_03_child_5_model, &mad_space_chain_enemy_chunk_object_03_child_6)
};

Stream_lbl_44_data_BD4EC mad_space_chain_enemy_chunk_object_03_child_4_model_vertex_stream = {
ASSET_chain_enemy_linked_mid_model_vertex_stream_12
};

NJS_CNK_MODEL mad_space_chain_enemy_chunk_object_03_child_4_model = {
#include "assets/stg44D/mad/space_data_semantic_remaining_000b9fb0_000bfbe4_14_model.inc"
    space_data_semantic_remaining_000b9fb0_000bfbe4_14_model_fields_0((Sint32 *)&mad_space_chain_enemy_chunk_object_03_child_4_model_vertex_stream)
};

NJS_CNK_OBJECT mad_space_chain_enemy_chunk_object_03_child_4 = {
#include "assets/stg44D/mad/space_data_semantic_remaining_000b9fb0_000bfbe4_object_14.inc"
    space_data_semantic_remaining_000b9fb0_000bfbe4_object_14_fields_0(&mad_space_chain_enemy_chunk_object_03_child_4_model, &mad_space_chain_enemy_chunk_object_03_child_5)
};

Stream_lbl_44_data_BD748 mad_space_chain_enemy_chunk_object_03_child_3_model_vertex_stream = {
ASSET_chain_enemy_linked_mid_model_vertex_stream_13
};

NJS_CNK_MODEL mad_space_chain_enemy_chunk_object_03_child_3_model = {
#include "assets/stg44D/mad/space_data_semantic_remaining_000b9fb0_000bfbe4_15_model.inc"
    space_data_semantic_remaining_000b9fb0_000bfbe4_15_model_fields_0((Sint32 *)&mad_space_chain_enemy_chunk_object_03_child_3_model_vertex_stream)
};

NJS_CNK_OBJECT mad_space_chain_enemy_chunk_object_03_child_3 = {
#include "assets/stg44D/mad/space_data_semantic_remaining_000b9fb0_000bfbe4_object_15.inc"
    space_data_semantic_remaining_000b9fb0_000bfbe4_object_15_fields_0(&mad_space_chain_enemy_chunk_object_03_child_3_model, &mad_space_chain_enemy_chunk_object_03_child_4)
};

Stream_lbl_44_data_BD8FC mad_space_chain_enemy_chunk_object_03_child_2_model_vertex_stream = {
ASSET_chain_enemy_linked_mid_model_vertex_stream_14
};

NJS_CNK_MODEL mad_space_chain_enemy_chunk_object_03_child_2_model = {
#include "assets/stg44D/mad/space_data_semantic_remaining_000b9fb0_000bfbe4_16_model.inc"
    space_data_semantic_remaining_000b9fb0_000bfbe4_16_model_fields_0((Sint32 *)&mad_space_chain_enemy_chunk_object_03_child_2_model_vertex_stream)
};

NJS_CNK_OBJECT mad_space_chain_enemy_chunk_object_03_child_2 = {
#include "assets/stg44D/mad/space_data_semantic_remaining_000b9fb0_000bfbe4_object_16.inc"
    space_data_semantic_remaining_000b9fb0_000bfbe4_object_16_fields_0(&mad_space_chain_enemy_chunk_object_03_child_2_model, &mad_space_chain_enemy_chunk_object_03_child_3)
};

Stream_lbl_44_data_BDCE0 mad_space_chain_enemy_chunk_object_03_child_model_vertex_stream = {
ASSET_chain_enemy_linked_mid_model_vertex_stream_15
};

NJS_CNK_MODEL mad_space_chain_enemy_chunk_object_03_child_model = {
#include "assets/stg44D/mad/space_data_semantic_remaining_000b9fb0_000bfbe4_17_model.inc"
    space_data_semantic_remaining_000b9fb0_000bfbe4_17_model_fields_0((Sint32 *)&mad_space_chain_enemy_chunk_object_03_child_model_vertex_stream)
};

NJS_CNK_OBJECT mad_space_chain_enemy_chunk_object_03_child = {
#include "assets/stg44D/mad/space_data_semantic_remaining_000b9fb0_000bfbe4_object_17.inc"
    space_data_semantic_remaining_000b9fb0_000bfbe4_object_17_fields_0(&mad_space_chain_enemy_chunk_object_03_child_model, &mad_space_chain_enemy_chunk_object_03_child_2)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_03 = {
#include "assets/stg44D/chain_enemy_chunk_object_03.inc"
    chain_enemy_chunk_object_03_fields_0(NULL, &mad_space_chain_enemy_chunk_object_03_child, NULL)
};

NJS_CNK_OBJECT mad_space_chain_enemy_chunk_object_04_child_9 = {
ASSET_chain_enemy_linked_mid_model_02
};

Stream_lbl_44_data_BE188 mad_space_chain_enemy_chunk_object_04_child_8_model_vertex_stream = {
ASSET_chain_enemy_linked_mid_model_vertex_stream_16
};

NJS_CNK_MODEL mad_space_chain_enemy_chunk_object_04_child_8_model = {
#include "assets/stg44D/mad/space_data_semantic_remaining_000b9fb0_000bfbe4_19_model.inc"
    space_data_semantic_remaining_000b9fb0_000bfbe4_19_model_fields_0((Sint32 *)&mad_space_chain_enemy_chunk_object_04_child_8_model_vertex_stream)
};

NJS_CNK_OBJECT mad_space_chain_enemy_chunk_object_04_child_8 = {
#include "assets/stg44D/mad/space_data_semantic_remaining_000b9fb0_000bfbe4_object_19.inc"
    space_data_semantic_remaining_000b9fb0_000bfbe4_object_19_fields_0(&mad_space_chain_enemy_chunk_object_04_child_8_model, &mad_space_chain_enemy_chunk_object_04_child_9)
};

Stream_lbl_44_data_BE3E4 mad_space_chain_enemy_chunk_object_04_child_7_model_vertex_stream = {
ASSET_chain_enemy_linked_mid_model_vertex_stream_17
};

NJS_CNK_MODEL mad_space_chain_enemy_chunk_object_04_child_7_model = {
#include "assets/stg44D/mad/space_data_semantic_remaining_000b9fb0_000bfbe4_20_model.inc"
    space_data_semantic_remaining_000b9fb0_000bfbe4_20_model_fields_0((Sint32 *)&mad_space_chain_enemy_chunk_object_04_child_7_model_vertex_stream)
};

NJS_CNK_OBJECT mad_space_chain_enemy_chunk_object_04_child_7 = {
#include "assets/stg44D/mad/space_data_semantic_remaining_000b9fb0_000bfbe4_object_20.inc"
    space_data_semantic_remaining_000b9fb0_000bfbe4_object_20_fields_0(&mad_space_chain_enemy_chunk_object_04_child_7_model, &mad_space_chain_enemy_chunk_object_04_child_8)
};

Stream_lbl_44_data_BE6E8 mad_space_chain_enemy_chunk_object_04_child_6_model_vertex_stream = {
ASSET_chain_enemy_linked_mid_model_vertex_stream_18
};

NJS_CNK_MODEL mad_space_chain_enemy_chunk_object_04_child_6_model = {
#include "assets/stg44D/mad/space_data_semantic_remaining_000b9fb0_000bfbe4_21_model.inc"
    space_data_semantic_remaining_000b9fb0_000bfbe4_21_model_fields_0((Sint32 *)&mad_space_chain_enemy_chunk_object_04_child_6_model_vertex_stream)
};

NJS_CNK_OBJECT mad_space_chain_enemy_chunk_object_04_child_6 = {
#include "assets/stg44D/mad/space_data_semantic_remaining_000b9fb0_000bfbe4_object_21.inc"
    space_data_semantic_remaining_000b9fb0_000bfbe4_object_21_fields_0(&mad_space_chain_enemy_chunk_object_04_child_6_model, &mad_space_chain_enemy_chunk_object_04_child_7)
};

Stream_lbl_44_data_BE944 mad_space_chain_enemy_chunk_object_04_child_5_model_vertex_stream = {
ASSET_chain_enemy_linked_mid_model_vertex_stream_19
};

NJS_CNK_MODEL mad_space_chain_enemy_chunk_object_04_child_5_model = {
#include "assets/stg44D/mad/space_data_semantic_remaining_000b9fb0_000bfbe4_22_model.inc"
    space_data_semantic_remaining_000b9fb0_000bfbe4_22_model_fields_0((Sint32 *)&mad_space_chain_enemy_chunk_object_04_child_5_model_vertex_stream)
};

NJS_CNK_OBJECT mad_space_chain_enemy_chunk_object_04_child_5 = {
#include "assets/stg44D/mad/space_data_semantic_remaining_000b9fb0_000bfbe4_object_22.inc"
    space_data_semantic_remaining_000b9fb0_000bfbe4_object_22_fields_0(&mad_space_chain_enemy_chunk_object_04_child_5_model, &mad_space_chain_enemy_chunk_object_04_child_6)
};

Stream_lbl_44_data_BEBA0 mad_space_chain_enemy_chunk_object_04_child_4_model_vertex_stream = {
ASSET_chain_enemy_linked_mid_model_vertex_stream_20
};

NJS_CNK_MODEL mad_space_chain_enemy_chunk_object_04_child_4_model = {
#include "assets/stg44D/mad/space_data_semantic_remaining_000b9fb0_000bfbe4_23_model.inc"
    space_data_semantic_remaining_000b9fb0_000bfbe4_23_model_fields_0((Sint32 *)&mad_space_chain_enemy_chunk_object_04_child_4_model_vertex_stream)
};

NJS_CNK_OBJECT mad_space_chain_enemy_chunk_object_04_child_4 = {
#include "assets/stg44D/mad/space_data_semantic_remaining_000b9fb0_000bfbe4_object_23.inc"
    space_data_semantic_remaining_000b9fb0_000bfbe4_object_23_fields_0(&mad_space_chain_enemy_chunk_object_04_child_4_model, &mad_space_chain_enemy_chunk_object_04_child_5)
};

Stream_lbl_44_data_BEDFC mad_space_chain_enemy_chunk_object_04_child_3_model_vertex_stream = {
ASSET_chain_enemy_linked_mid_model_vertex_stream_21
};

NJS_CNK_MODEL mad_space_chain_enemy_chunk_object_04_child_3_model = {
#include "assets/stg44D/mad/space_data_semantic_remaining_000b9fb0_000bfbe4_24_model.inc"
    space_data_semantic_remaining_000b9fb0_000bfbe4_24_model_fields_0((Sint32 *)&mad_space_chain_enemy_chunk_object_04_child_3_model_vertex_stream)
};

NJS_CNK_OBJECT mad_space_chain_enemy_chunk_object_04_child_3 = {
#include "assets/stg44D/mad/space_data_semantic_remaining_000b9fb0_000bfbe4_object_24.inc"
    space_data_semantic_remaining_000b9fb0_000bfbe4_object_24_fields_0(&mad_space_chain_enemy_chunk_object_04_child_3_model, &mad_space_chain_enemy_chunk_object_04_child_4)
};

Stream_lbl_44_data_BEFB0 mad_space_chain_enemy_chunk_object_04_child_2_model_vertex_stream = {
ASSET_chain_enemy_linked_mid_model_vertex_stream_22
};

NJS_CNK_MODEL mad_space_chain_enemy_chunk_object_04_child_2_model = {
#include "assets/stg44D/mad/space_data_semantic_remaining_000b9fb0_000bfbe4_25_model.inc"
    space_data_semantic_remaining_000b9fb0_000bfbe4_25_model_fields_0((Sint32 *)&mad_space_chain_enemy_chunk_object_04_child_2_model_vertex_stream)
};

NJS_CNK_OBJECT mad_space_chain_enemy_chunk_object_04_child_2 = {
#include "assets/stg44D/mad/space_data_semantic_remaining_000b9fb0_000bfbe4_object_25.inc"
    space_data_semantic_remaining_000b9fb0_000bfbe4_object_25_fields_0(&mad_space_chain_enemy_chunk_object_04_child_2_model, &mad_space_chain_enemy_chunk_object_04_child_3)
};

Stream_lbl_44_data_BF394 mad_space_chain_enemy_chunk_object_04_child_model_vertex_stream = {
ASSET_chain_enemy_linked_mid_model_vertex_stream_23
};

NJS_CNK_MODEL mad_space_chain_enemy_chunk_object_04_child_model = {
#include "assets/stg44D/mad/space_data_semantic_remaining_000b9fb0_000bfbe4_26_model.inc"
    space_data_semantic_remaining_000b9fb0_000bfbe4_26_model_fields_0((Sint32 *)&mad_space_chain_enemy_chunk_object_04_child_model_vertex_stream)
};

NJS_CNK_OBJECT mad_space_chain_enemy_chunk_object_04_child = {
#include "assets/stg44D/mad/space_data_semantic_remaining_000b9fb0_000bfbe4_object_26.inc"
    space_data_semantic_remaining_000b9fb0_000bfbe4_object_26_fields_0(&mad_space_chain_enemy_chunk_object_04_child_model, &mad_space_chain_enemy_chunk_object_04_child_2)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_04 = {
#include "assets/stg44D/chain_enemy_chunk_object_04.inc"
    chain_enemy_chunk_object_04_fields_0(NULL, &mad_space_chain_enemy_chunk_object_04_child, &chain_enemy_chunk_object_03)
};

Sint16 mad_space_chain_enemy_chunk_object_05_child_object_model_polygon_stream[440] = {
ASSET_chain_enemy_linked_mid_model_polygon_stream_05
};



CnkNormalVertexList43 mad_space_chain_enemy_chunk_object_05_child_object_model_vertex_stream = {
ASSET_chain_enemy_linked_mid_model_vertex_stream_24
};

NJS_CNK_MODEL mad_space_chain_enemy_chunk_object_05_child_object_model = {
#include "assets/stg44D/mad/space_data_semantic_remaining_000b9fb0_000bfbe4_27_model.inc"
    space_data_semantic_remaining_000b9fb0_000bfbe4_27_model_fields_0((Sint32*)&mad_space_chain_enemy_chunk_object_05_child_object_model_vertex_stream, mad_space_chain_enemy_chunk_object_05_child_object_model_polygon_stream)
};

NJS_CNK_OBJECT mad_space_chain_enemy_chunk_object_05_child_object = {
#include "assets/stg44D/mad/space_data_semantic_remaining_000b9fb0_000bfbe4_object_27.inc"
    space_data_semantic_remaining_000b9fb0_000bfbe4_object_27_fields_0(&mad_space_chain_enemy_chunk_object_05_child_object_model)
};

#include "assets/stg44D/chain_enemy_linked_mid_model_vertex_streams.inc"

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
extern Sint16 mad_space_chain_enemy_chunk_object_05_model_polygon_stream[494];

/* Original stg44D .data0xC0048: polygons */
Sint16 mad_space_chain_enemy_chunk_object_05_model_polygon_stream[494] = {
ASSET_chain_enemy_linked_mid_model_vertex_streams_polygon
};

typedef struct {
    Uint32 header;
    Uint16 vertexCount;
    Uint16 firstIndex;
    CnkNormalVertex vertices[55];
    Uint32 end;
} CnkNormalVertexList55;
size_assert(CnkNormalVertexList55, 1332);

extern NJS_CNK_OBJECT mad_space_chain_enemy_chunk_object_05_child_object;

CnkNormalVertexList55 mad_space_chain_enemy_chunk_object_05_model_vertex_stream = {
ASSET_chain_enemy_linked_mid_model_vertex_streams
};

NJS_CNK_MODEL mad_space_chain_enemy_chunk_object_05_model = {
#include "assets/stg44D/mad_space_data_semantic_remaining_000c0048_000c0424_model.inc"
    mad_space_data_semantic_remaining_000c0048_000c0424_model_fields_0((Sint32*)&mad_space_chain_enemy_chunk_object_05_model_vertex_stream, mad_space_chain_enemy_chunk_object_05_model_polygon_stream)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_05 = {
#include "assets/stg44D/chain_enemy_chunk_object_05.inc"
    chain_enemy_chunk_object_05_fields_0(&mad_space_chain_enemy_chunk_object_05_model, &mad_space_chain_enemy_chunk_object_05_child_object, 0)
};

#include "assets/stg44D/mad_space_chain_enemy.inc"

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
extern Sint16 mad_space_chain_enemy_linked_mid_model_model_polygons[308];

/* Original stg44D .data0xC09A8: polygons */
Sint16 mad_space_chain_enemy_linked_mid_model_model_polygons[308] = {
ASSET_mad_space_chain_enemy_linked_mid_model_model_polygons
};

#include "assets/stg44D/chain_enemy_linked_mid_model_polygon_streams.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"


size_assert(CnkNormalStream36, 876);

extern NJS_CNK_OBJECT chain_enemy_chunk_object_05;
extern Sint16 mad_space_chain_enemy_linked_mid_model_model_polygons[];

CnkNormalStream36 mad_space_chain_enemy_linked_mid_model_vertices = {
ASSET_mad_space_chain_enemy_linked_mid_model_vertices
};

NJS_CNK_MODEL mad_space_chain_enemy_linked_mid_model_model = {
#include "assets/stg44D/mad_space_chain_enemy_linked_mid_model_model.inc"
    mad_space_chain_enemy_linked_mid_model_model_fields_0((Sint32 *)&mad_space_chain_enemy_linked_mid_model_vertices, mad_space_chain_enemy_linked_mid_model_model_polygons)
};

NJS_CNK_OBJECT mad_space_chain_enemy_linked_mid_model_object = {
#include "assets/stg44D/mad_space_chain_enemy_linked_mid_model_object.inc"
    mad_space_chain_enemy_linked_mid_model_object_fields_0(&mad_space_chain_enemy_linked_mid_model_model, &chain_enemy_chunk_object_05)
};

#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)

typedef struct {
    Uint16 index;
    NJS_TEX uv;
} ChunkTexVertex;
size_assert(ChunkTexVertex, 6);

typedef struct {
    struct {
        Uint16 command;
        Uint16 size;
        Uint32 diffuse;
        Uint32 ambient;
    } material0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture1;
    struct {
        Uint32 header;
        Uint16 count;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip0;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip1;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip2;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip3;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip4;
    } strips0;
    struct {
        Uint16 command;
        Uint16 size;
        Uint32 specular;
    } material9;
    struct {
        Uint32 header;
        Uint16 count;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip0;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[5];
        } strip1;
    } strips1;
    Uint16 end;
} ChainEnemyPolygonProgram;
size_assert(ChainEnemyPolygonProgram, 228);

ChainEnemyPolygonProgram mad_space_chain_enemy_weighted_meshes_01_model_polygons = {
ASSET_mad_space_chain_enemy_weighted_meshes_01_model_polygons
};

#include "assets/stg44D/chain_enemy_weighted_meshes.inc"

#include "OBJECT/chunk_geometry.h"
#include <stddef.h>

size_assert(CnkWeightedVertex, 28);
static_assert(offsetof(CnkWeightedVertex, weight256) == 24);

typedef struct {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[11];
    Uint32 end;
} CnkNormalVertexList11;
size_assert(CnkNormalVertexList11, 276);
size_assert(NJS_CNK_MODEL, 24);
size_assert(NJS_CNK_OBJECT, 56);


extern NJS_CNK_OBJECT mad_space_chain_enemy_linked_mid_model_object;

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
} Stream_lbl_44_data_C124C;
size_assert(Stream_lbl_44_data_C124C, 720);
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[24];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[12];
    Uint32 end;
} Stream_lbl_44_data_C156C;
size_assert(Stream_lbl_44_data_C156C, 1028);
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[21];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[10];
    Uint32 end;
} Stream_lbl_44_data_C19C0;
size_assert(Stream_lbl_44_data_C19C0, 888);
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkNormalVertex vertices0[6];
    Uint32 header1;
    Uint32 range1;
    CnkWeightedVertex vertices1[10];
    Uint32 end;
} Stream_lbl_44_data_C1DC0;
size_assert(Stream_lbl_44_data_C1DC0, 444);
extern NJS_CNK_OBJECT chain_enemy_chunk_object_04;
extern NJS_CNK_OBJECT mad_space_chain_enemy_weighted_meshes_object_01;
extern NJS_CNK_OBJECT mad_space_chain_enemy_weighted_meshes_object_02;
extern Stream_lbl_44_data_C124C mad_space_chain_enemy_weighted_meshes_03_model_vertices;
extern NJS_CNK_MODEL mad_space_chain_enemy_weighted_meshes_03_model;
extern NJS_CNK_OBJECT mad_space_chain_enemy_weighted_meshes_object_03;
extern Stream_lbl_44_data_C156C mad_space_chain_enemy_weighted_meshes_04_model_vertices;
extern NJS_CNK_MODEL mad_space_chain_enemy_weighted_meshes_04_model;
extern NJS_CNK_OBJECT mad_space_chain_enemy_weighted_meshes_object_04;
extern Stream_lbl_44_data_C19C0 mad_space_chain_enemy_weighted_meshes_05_model_vertices;
extern NJS_CNK_MODEL mad_space_chain_enemy_weighted_meshes_05_model;
extern NJS_CNK_OBJECT mad_space_chain_enemy_weighted_meshes_object_05;
extern NJS_CNK_OBJECT mad_space_chain_enemy_weighted_meshes_object_06;
extern Stream_lbl_44_data_C1DC0 mad_space_chain_enemy_weighted_meshes_model_vertices;
extern NJS_CNK_MODEL mad_space_chain_enemy_weighted_meshes_model;
extern NJS_CNK_OBJECT mad_space_chain_enemy_weighted_meshes_object_07;
extern Sint16 chain_enemy_signed_halfword_02[1658];

CnkNormalVertexList11 mad_space_chain_enemy_weighted_meshes_01_model_vertices = {
ASSET_mad_space_chain_enemy_weighted_meshes_01_model_vertices
};

NJS_CNK_MODEL mad_space_chain_enemy_weighted_meshes_01_model = {
#include "assets/stg44D/mad_space_chain_enemy_weighted_meshes_01_model.inc"
    mad_space_chain_enemy_weighted_meshes_01_model_fields_0((Sint32*)&mad_space_chain_enemy_weighted_meshes_01_model_vertices, (Sint16 *)&mad_space_chain_enemy_weighted_meshes_01_model_polygons)
};

NJS_CNK_OBJECT mad_space_chain_enemy_weighted_meshes_object_01 = {
#include "assets/stg44D/mad_space_chain_enemy_weighted_meshes_object_01.inc"
    mad_space_chain_enemy_weighted_meshes_object_01_fields_0(&mad_space_chain_enemy_weighted_meshes_01_model, &mad_space_chain_enemy_linked_mid_model_object, 0)
};

NJS_CNK_OBJECT mad_space_chain_enemy_weighted_meshes_object_02 = {
#include "assets/stg44D/mad_space_chain_enemy_weighted_meshes_object_02.inc"
    mad_space_chain_enemy_weighted_meshes_object_02_fields_0(NULL, &mad_space_chain_enemy_weighted_meshes_object_01, NULL)
};

Stream_lbl_44_data_C124C mad_space_chain_enemy_weighted_meshes_03_model_vertices = {
ASSET_mad_space_chain_enemy_weighted_meshes_03_model_vertices
};

NJS_CNK_MODEL mad_space_chain_enemy_weighted_meshes_03_model = {
#include "assets/stg44D/mad_space_chain_enemy_weighted_meshes_03_model.inc"
    mad_space_chain_enemy_weighted_meshes_03_model_fields_0((Sint32 *)&mad_space_chain_enemy_weighted_meshes_03_model_vertices, NULL)
};

NJS_CNK_OBJECT mad_space_chain_enemy_weighted_meshes_object_03 = {
#include "assets/stg44D/mad_space_chain_enemy_weighted_meshes_object_03.inc"
    mad_space_chain_enemy_weighted_meshes_object_03_fields_0(&mad_space_chain_enemy_weighted_meshes_03_model, &mad_space_chain_enemy_weighted_meshes_object_02, NULL)
};

Stream_lbl_44_data_C156C mad_space_chain_enemy_weighted_meshes_04_model_vertices = {
ASSET_mad_space_chain_enemy_weighted_meshes_04_model_vertices
};

NJS_CNK_MODEL mad_space_chain_enemy_weighted_meshes_04_model = {
#include "assets/stg44D/mad_space_chain_enemy_weighted_meshes_04_model.inc"
    mad_space_chain_enemy_weighted_meshes_04_model_fields_0((Sint32 *)&mad_space_chain_enemy_weighted_meshes_04_model_vertices, NULL)
};

NJS_CNK_OBJECT mad_space_chain_enemy_weighted_meshes_object_04 = {
#include "assets/stg44D/mad_space_chain_enemy_weighted_meshes_object_04.inc"
    mad_space_chain_enemy_weighted_meshes_object_04_fields_0(&mad_space_chain_enemy_weighted_meshes_04_model, &mad_space_chain_enemy_weighted_meshes_object_03, NULL)
};

Stream_lbl_44_data_C19C0 mad_space_chain_enemy_weighted_meshes_05_model_vertices = {
ASSET_mad_space_chain_enemy_weighted_meshes_05_model_vertices
};

NJS_CNK_MODEL mad_space_chain_enemy_weighted_meshes_05_model = {
#include "assets/stg44D/mad_space_chain_enemy_weighted_meshes_05_model.inc"
    mad_space_chain_enemy_weighted_meshes_05_model_fields_0((Sint32 *)&mad_space_chain_enemy_weighted_meshes_05_model_vertices, NULL)
};

NJS_CNK_OBJECT mad_space_chain_enemy_weighted_meshes_object_05 = {
#include "assets/stg44D/mad_space_chain_enemy_weighted_meshes_object_05.inc"
    mad_space_chain_enemy_weighted_meshes_object_05_fields_0(&mad_space_chain_enemy_weighted_meshes_05_model, &mad_space_chain_enemy_weighted_meshes_object_04, NULL)
};

NJS_CNK_OBJECT mad_space_chain_enemy_weighted_meshes_object_06 = {
#include "assets/stg44D/mad_space_chain_enemy_weighted_meshes_object_06.inc"
    mad_space_chain_enemy_weighted_meshes_object_06_fields_0(NULL, &mad_space_chain_enemy_weighted_meshes_object_05, &chain_enemy_chunk_object_04)
};

Stream_lbl_44_data_C1DC0 mad_space_chain_enemy_weighted_meshes_model_vertices = {
ASSET_mad_space_chain_enemy_weighted_meshes_model_vertices
};

NJS_CNK_MODEL mad_space_chain_enemy_weighted_meshes_model = {
#include "assets/stg44D/mad_space_chain_enemy_weighted_meshes_model.inc"
    mad_space_chain_enemy_weighted_meshes_model_fields_0((Sint32 *)&mad_space_chain_enemy_weighted_meshes_model_vertices, NULL)
};

NJS_CNK_OBJECT mad_space_chain_enemy_weighted_meshes_object_07 = {
#include "assets/stg44D/mad_space_chain_enemy_weighted_meshes_object_07.inc"
    mad_space_chain_enemy_weighted_meshes_object_07_fields_0(&mad_space_chain_enemy_weighted_meshes_model, &mad_space_chain_enemy_weighted_meshes_object_06, NULL)
};

Sint16 chain_enemy_signed_halfword_02[1658] = {
ASSET_chain_enemy_signed_halfword_02
};

#include "assets/stg44D/chain_enemy_angle_motion.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"


size_assert(CnkWeightedVertex, 28);

#define CNK_VERTEX_HEADER(type, flags, count, stride) ((type) | (flags) | ((1u+(count)*(stride))<<16))
#define CNK_VERTEX_RANGE(count, first) (((count)<<16)|(first))

typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkWeightedVertex vertices0[12];
    Uint32 end;
} CnkWeightedStream12;
size_assert(CnkWeightedStream12, 348);

extern Sint16 chain_enemy_signed_halfword_02[1658];
extern NJS_CNK_OBJECT chain_enemy_chunk_object_06;
extern NJS_CNK_OBJECT mad_space_chain_enemy_weighted_meshes_object_07;
extern CnkWeightedStream12 mad_space_chain_enemy_angle_motion_vertices;
extern NJS_CNK_MODEL mad_space_chain_enemy_angle_motion_model;
extern NJS_MKEY_A mad_space_chain_enemy_angle_motion_angle_keys_01[4];
extern NJS_MKEY_A mad_space_chain_enemy_angle_motion_angle_keys_02[4];
extern NJS_MKEY_A mad_space_chain_enemy_angle_motion_angle_keys_03[4];
extern NJS_MDATA2 mad_space_chain_enemy_angle_motion_01_motion_tracks[31];
extern NJS_MOTION mad_space_chain_enemy_angle_motion_motion_01;
extern NJS_MKEY_A mad_space_chain_enemy_angle_motion_angle_keys_04[4];
extern NJS_MKEY_A mad_space_chain_enemy_angle_motion_angle_keys_05[5];
extern NJS_MDATA2 mad_space_chain_enemy_angle_motion_02_motion_tracks[31];
extern NJS_MOTION mad_space_chain_enemy_angle_motion_motion_02;
extern NJS_MKEY_A mad_space_chain_enemy_angle_motion_angle_keys_06[11];
extern NJS_MKEY_A mad_space_chain_enemy_angle_motion_angle_keys_07[11];
extern NJS_MKEY_A mad_space_chain_enemy_angle_motion_angle_keys_08[11];
extern NJS_MDATA2 mad_space_chain_enemy_angle_motion_03_motion_tracks[31];
extern NJS_MOTION mad_space_chain_enemy_angle_motion_motion_03;

CnkWeightedStream12 mad_space_chain_enemy_angle_motion_vertices = {
ASSET_mad_space_chain_enemy_angle_motion_vertices
};

NJS_CNK_MODEL mad_space_chain_enemy_angle_motion_model = {
#include "assets/stg44D/mad_space_chain_enemy_angle_motion_model.inc"
    mad_space_chain_enemy_angle_motion_model_fields_0((Sint32 *)&mad_space_chain_enemy_angle_motion_vertices, chain_enemy_signed_halfword_02)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_06 = {
#include "assets/stg44D/chain_enemy_chunk_object_06.inc"
    chain_enemy_chunk_object_06_fields_0(&mad_space_chain_enemy_angle_motion_model, &mad_space_chain_enemy_weighted_meshes_object_07, NULL)
};

NJS_MKEY_A mad_space_chain_enemy_angle_motion_angle_keys_01[4] = {
ASSET_mad_space_chain_enemy_angle_motion_angle_keys_01
};

NJS_MKEY_A mad_space_chain_enemy_angle_motion_angle_keys_02[4] = {
ASSET_mad_space_chain_enemy_angle_motion_angle_keys_02
};

NJS_MKEY_A mad_space_chain_enemy_angle_motion_angle_keys_03[4] = {
ASSET_mad_space_chain_enemy_angle_motion_angle_keys_03
};

NJS_MDATA2 mad_space_chain_enemy_angle_motion_01_motion_tracks[31] = {
#include "assets/stg44D/mad_space_chain_enemy_angle_motion_01_motion_tracks.inc"
    { mad_space_chain_enemy_angle_motion_01_motion_tracks_fields_0(NULL, NULL) },
    { mad_space_chain_enemy_angle_motion_01_motion_tracks_fields_1(NULL, NULL) },
    { mad_space_chain_enemy_angle_motion_01_motion_tracks_fields_2(NULL, NULL) },
    { mad_space_chain_enemy_angle_motion_01_motion_tracks_fields_3(NULL, NULL) },
    { mad_space_chain_enemy_angle_motion_01_motion_tracks_fields_4(NULL, NULL) },
    { mad_space_chain_enemy_angle_motion_01_motion_tracks_fields_5(NULL, NULL) },
    { mad_space_chain_enemy_angle_motion_01_motion_tracks_fields_6(NULL, NULL) },
    { mad_space_chain_enemy_angle_motion_01_motion_tracks_fields_7(NULL, NULL) },
    { mad_space_chain_enemy_angle_motion_01_motion_tracks_fields_8(NULL, mad_space_chain_enemy_angle_motion_angle_keys_01) },
    { mad_space_chain_enemy_angle_motion_01_motion_tracks_fields_9(NULL, mad_space_chain_enemy_angle_motion_angle_keys_02) },
    { mad_space_chain_enemy_angle_motion_01_motion_tracks_fields_10(NULL, mad_space_chain_enemy_angle_motion_angle_keys_03) },
    { mad_space_chain_enemy_angle_motion_01_motion_tracks_fields_11(NULL, NULL) },
    { mad_space_chain_enemy_angle_motion_01_motion_tracks_fields_12(NULL, NULL) },
    { mad_space_chain_enemy_angle_motion_01_motion_tracks_fields_13(NULL, NULL) },
    { mad_space_chain_enemy_angle_motion_01_motion_tracks_fields_14(NULL, NULL) },
    { mad_space_chain_enemy_angle_motion_01_motion_tracks_fields_15(NULL, NULL) },
    { mad_space_chain_enemy_angle_motion_01_motion_tracks_fields_16(NULL, NULL) },
    { mad_space_chain_enemy_angle_motion_01_motion_tracks_fields_17(NULL, NULL) },
    { mad_space_chain_enemy_angle_motion_01_motion_tracks_fields_18(NULL, NULL) },
    { mad_space_chain_enemy_angle_motion_01_motion_tracks_fields_19(NULL, NULL) },
    { mad_space_chain_enemy_angle_motion_01_motion_tracks_fields_20(NULL, NULL) },
    { mad_space_chain_enemy_angle_motion_01_motion_tracks_fields_21(NULL, NULL) },
    { mad_space_chain_enemy_angle_motion_01_motion_tracks_fields_22(NULL, NULL) },
    { mad_space_chain_enemy_angle_motion_01_motion_tracks_fields_23(NULL, NULL) },
    { mad_space_chain_enemy_angle_motion_01_motion_tracks_fields_24(NULL, NULL) },
    { mad_space_chain_enemy_angle_motion_01_motion_tracks_fields_25(NULL, NULL) },
    { mad_space_chain_enemy_angle_motion_01_motion_tracks_fields_26(NULL, NULL) },
    { mad_space_chain_enemy_angle_motion_01_motion_tracks_fields_27(NULL, NULL) },
    { mad_space_chain_enemy_angle_motion_01_motion_tracks_fields_28(NULL, NULL) },
    { mad_space_chain_enemy_angle_motion_01_motion_tracks_fields_29(NULL, NULL) },
    { mad_space_chain_enemy_angle_motion_01_motion_tracks_fields_30(NULL, NULL) },
};

NJS_MOTION mad_space_chain_enemy_angle_motion_motion_01 = {
#include "assets/stg44D/mad_space_chain_enemy_angle_motion_motion_01.inc"
    mad_space_chain_enemy_angle_motion_motion_01_fields_0(mad_space_chain_enemy_angle_motion_01_motion_tracks)
};

NJS_MKEY_A mad_space_chain_enemy_angle_motion_angle_keys_04[4] = {
ASSET_mad_space_chain_enemy_angle_motion_angle_keys_04
};

NJS_MKEY_A mad_space_chain_enemy_angle_motion_angle_keys_05[5] = {
ASSET_mad_space_chain_enemy_angle_motion_angle_keys_05
};

NJS_MDATA2 mad_space_chain_enemy_angle_motion_02_motion_tracks[31] = {
#include "assets/stg44D/mad_space_chain_enemy_angle_motion_02_motion_tracks.inc"
    { mad_space_chain_enemy_angle_motion_02_motion_tracks_fields_0(NULL, NULL) },
    { mad_space_chain_enemy_angle_motion_02_motion_tracks_fields_1(NULL, NULL) },
    { mad_space_chain_enemy_angle_motion_02_motion_tracks_fields_2(NULL, NULL) },
    { mad_space_chain_enemy_angle_motion_02_motion_tracks_fields_3(NULL, NULL) },
    { mad_space_chain_enemy_angle_motion_02_motion_tracks_fields_4(NULL, NULL) },
    { mad_space_chain_enemy_angle_motion_02_motion_tracks_fields_5(NULL, NULL) },
    { mad_space_chain_enemy_angle_motion_02_motion_tracks_fields_6(NULL, NULL) },
    { mad_space_chain_enemy_angle_motion_02_motion_tracks_fields_7(NULL, NULL) },
    { mad_space_chain_enemy_angle_motion_02_motion_tracks_fields_8(NULL, NULL) },
    { mad_space_chain_enemy_angle_motion_02_motion_tracks_fields_9(NULL, mad_space_chain_enemy_angle_motion_angle_keys_04) },
    { mad_space_chain_enemy_angle_motion_02_motion_tracks_fields_10(NULL, mad_space_chain_enemy_angle_motion_angle_keys_05) },
    { mad_space_chain_enemy_angle_motion_02_motion_tracks_fields_11(NULL, NULL) },
    { mad_space_chain_enemy_angle_motion_02_motion_tracks_fields_12(NULL, NULL) },
    { mad_space_chain_enemy_angle_motion_02_motion_tracks_fields_13(NULL, NULL) },
    { mad_space_chain_enemy_angle_motion_02_motion_tracks_fields_14(NULL, NULL) },
    { mad_space_chain_enemy_angle_motion_02_motion_tracks_fields_15(NULL, NULL) },
    { mad_space_chain_enemy_angle_motion_02_motion_tracks_fields_16(NULL, NULL) },
    { mad_space_chain_enemy_angle_motion_02_motion_tracks_fields_17(NULL, NULL) },
    { mad_space_chain_enemy_angle_motion_02_motion_tracks_fields_18(NULL, NULL) },
    { mad_space_chain_enemy_angle_motion_02_motion_tracks_fields_19(NULL, NULL) },
    { mad_space_chain_enemy_angle_motion_02_motion_tracks_fields_20(NULL, NULL) },
    { mad_space_chain_enemy_angle_motion_02_motion_tracks_fields_21(NULL, NULL) },
    { mad_space_chain_enemy_angle_motion_02_motion_tracks_fields_22(NULL, NULL) },
    { mad_space_chain_enemy_angle_motion_02_motion_tracks_fields_23(NULL, NULL) },
    { mad_space_chain_enemy_angle_motion_02_motion_tracks_fields_24(NULL, NULL) },
    { mad_space_chain_enemy_angle_motion_02_motion_tracks_fields_25(NULL, NULL) },
    { mad_space_chain_enemy_angle_motion_02_motion_tracks_fields_26(NULL, NULL) },
    { mad_space_chain_enemy_angle_motion_02_motion_tracks_fields_27(NULL, NULL) },
    { mad_space_chain_enemy_angle_motion_02_motion_tracks_fields_28(NULL, NULL) },
    { mad_space_chain_enemy_angle_motion_02_motion_tracks_fields_29(NULL, NULL) },
    { mad_space_chain_enemy_angle_motion_02_motion_tracks_fields_30(NULL, NULL) },
};

NJS_MOTION mad_space_chain_enemy_angle_motion_motion_02 = {
#include "assets/stg44D/mad_space_chain_enemy_angle_motion_motion_02.inc"
    mad_space_chain_enemy_angle_motion_motion_02_fields_0(mad_space_chain_enemy_angle_motion_02_motion_tracks)
};

NJS_MKEY_A mad_space_chain_enemy_angle_motion_angle_keys_06[11] = {
ASSET_mad_space_chain_enemy_angle_motion_angle_keys_06
};

NJS_MKEY_A mad_space_chain_enemy_angle_motion_angle_keys_07[11] = {
ASSET_mad_space_chain_enemy_angle_motion_angle_keys_07
};

NJS_MKEY_A mad_space_chain_enemy_angle_motion_angle_keys_08[11] = {
ASSET_mad_space_chain_enemy_angle_motion_angle_keys_08
};

NJS_MDATA2 mad_space_chain_enemy_angle_motion_03_motion_tracks[31] = {
#include "assets/stg44D/mad_space_chain_enemy_angle_motion_03_motion_tracks.inc"
    { mad_space_chain_enemy_angle_motion_03_motion_tracks_fields_0(NULL, NULL) },
    { mad_space_chain_enemy_angle_motion_03_motion_tracks_fields_1(NULL, NULL) },
    { mad_space_chain_enemy_angle_motion_03_motion_tracks_fields_2(NULL, NULL) },
    { mad_space_chain_enemy_angle_motion_03_motion_tracks_fields_3(NULL, NULL) },
    { mad_space_chain_enemy_angle_motion_03_motion_tracks_fields_4(NULL, NULL) },
    { mad_space_chain_enemy_angle_motion_03_motion_tracks_fields_5(NULL, NULL) },
    { mad_space_chain_enemy_angle_motion_03_motion_tracks_fields_6(NULL, NULL) },
    { mad_space_chain_enemy_angle_motion_03_motion_tracks_fields_7(NULL, NULL) },
    { mad_space_chain_enemy_angle_motion_03_motion_tracks_fields_8(NULL, mad_space_chain_enemy_angle_motion_angle_keys_06) },
    { mad_space_chain_enemy_angle_motion_03_motion_tracks_fields_9(NULL, mad_space_chain_enemy_angle_motion_angle_keys_07) },
    { mad_space_chain_enemy_angle_motion_03_motion_tracks_fields_10(NULL, mad_space_chain_enemy_angle_motion_angle_keys_08) },
    { mad_space_chain_enemy_angle_motion_03_motion_tracks_fields_11(NULL, NULL) },
    { mad_space_chain_enemy_angle_motion_03_motion_tracks_fields_12(NULL, NULL) },
    { mad_space_chain_enemy_angle_motion_03_motion_tracks_fields_13(NULL, NULL) },
    { mad_space_chain_enemy_angle_motion_03_motion_tracks_fields_14(NULL, NULL) },
    { mad_space_chain_enemy_angle_motion_03_motion_tracks_fields_15(NULL, NULL) },
    { mad_space_chain_enemy_angle_motion_03_motion_tracks_fields_16(NULL, NULL) },
    { mad_space_chain_enemy_angle_motion_03_motion_tracks_fields_17(NULL, NULL) },
    { mad_space_chain_enemy_angle_motion_03_motion_tracks_fields_18(NULL, NULL) },
    { mad_space_chain_enemy_angle_motion_03_motion_tracks_fields_19(NULL, NULL) },
    { mad_space_chain_enemy_angle_motion_03_motion_tracks_fields_20(NULL, NULL) },
    { mad_space_chain_enemy_angle_motion_03_motion_tracks_fields_21(NULL, NULL) },
    { mad_space_chain_enemy_angle_motion_03_motion_tracks_fields_22(NULL, NULL) },
    { mad_space_chain_enemy_angle_motion_03_motion_tracks_fields_23(NULL, NULL) },
    { mad_space_chain_enemy_angle_motion_03_motion_tracks_fields_24(NULL, NULL) },
    { mad_space_chain_enemy_angle_motion_03_motion_tracks_fields_25(NULL, NULL) },
    { mad_space_chain_enemy_angle_motion_03_motion_tracks_fields_26(NULL, NULL) },
    { mad_space_chain_enemy_angle_motion_03_motion_tracks_fields_27(NULL, NULL) },
    { mad_space_chain_enemy_angle_motion_03_motion_tracks_fields_28(NULL, NULL) },
    { mad_space_chain_enemy_angle_motion_03_motion_tracks_fields_29(NULL, NULL) },
    { mad_space_chain_enemy_angle_motion_03_motion_tracks_fields_30(NULL, NULL) },
};

NJS_MOTION mad_space_chain_enemy_angle_motion_motion_03 = {
#include "assets/stg44D/mad_space_chain_enemy_angle_motion_motion_03.inc"
    mad_space_chain_enemy_angle_motion_motion_03_fields_0(mad_space_chain_enemy_angle_motion_03_motion_tracks)
};

#include "assets/stg44D/chain_enemy_shape_and_motion_links.inc"

#include "samt/core.h"

#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "sa2b_types.h"
#include <stddef.h>
#include "OBJECT/chunk_geometry.h"

#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)
#define CNK_COMMAND_ALIGN 0

typedef struct {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[8];
    Uint32 end;
} CnkNormalVertexList8;
size_assert(CnkNormalVertexList8, 204);

extern Sint16 mad_space_chain_enemy_shape_and_motion_links_polygons[52];
extern NJS_MDATA2 mad_space_chain_enemy_shape_and_motion_links_motion_tracks[1];
extern CnkNormalVertexList8 mad_space_chain_enemy_shape_and_motion_links_vertices;
extern NJS_CNK_MODEL mad_space_chain_enemy_shape_and_motion_links_model;

Sint16 mad_space_chain_enemy_shape_and_motion_links_polygons[52] = {
ASSET_mad_space_chain_enemy_shape_and_motion_links_polygons
};

CnkNormalVertexList8 mad_space_chain_enemy_shape_and_motion_links_vertices = {
ASSET_mad_space_chain_enemy_shape_and_motion_links_vertices
};

NJS_CNK_MODEL mad_space_chain_enemy_shape_and_motion_links_model = {
#include "assets/stg44D/mad_space_chain_enemy_shape_and_motion_links_model.inc"
    mad_space_chain_enemy_shape_and_motion_links_model_fields_0((Sint32*)&mad_space_chain_enemy_shape_and_motion_links_vertices, mad_space_chain_enemy_shape_and_motion_links_polygons)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_07 = {
#include "assets/stg44D/chain_enemy_chunk_object_07.inc"
    chain_enemy_chunk_object_07_fields_0(&mad_space_chain_enemy_shape_and_motion_links_model, 0, 0)
};

NJS_MDATA2 mad_space_chain_enemy_shape_and_motion_links_motion_tracks[1] = {
#include "assets/stg44D/mad_space_chain_enemy_shape_and_motion_links_motion_tracks.inc"
    { mad_space_chain_enemy_shape_and_motion_links_motion_tracks_fields_0(NULL, NULL) },
};

NJS_MOTION chain_enemy_motion_01 = {
#include "assets/stg44D/chain_enemy_motion_01.inc"
    chain_enemy_motion_01_fields_0(mad_space_chain_enemy_shape_and_motion_links_motion_tracks)
};

#include "assets/stg44D/chain_enemy_shape_and_motion_links_polygon_streams.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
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
extern NJS_VECTOR mad_space_scene_shape_keys_01_shape[8];
extern NJS_VECTOR mad_space_scene_shape_keys_01_shape_03[8];
extern NJS_VECTOR mad_space_scene_shape_keys_01_shape_01[8];
extern NJS_VECTOR mad_space_scene_shape_keys_01_shape_09[8];
extern NJS_MKEY_P mad_space_scene_shape_keys_01[10];
extern NJS_MDATA2 mad_space_scene_motion_tracks_01[1];
extern NJS_MOTION chain_enemy_motion_02;

NJS_VECTOR mad_space_scene_shape_keys_01_shape[8] = {
ASSET_mad_space_scene_shape_keys_01_shape
};

NJS_VECTOR mad_space_scene_shape_keys_01_shape_03[8] = {
ASSET_mad_space_scene_shape_keys_01_shape_03
};

NJS_VECTOR mad_space_scene_shape_keys_01_shape_01[8] = {
ASSET_mad_space_scene_shape_keys_01_shape_01
};

NJS_VECTOR mad_space_scene_shape_keys_01_shape_09[8] = {
ASSET_mad_space_scene_shape_keys_01_shape_09
};

NJS_MKEY_P mad_space_scene_shape_keys_01[10] = {
#include "assets/stg44D/mad_space_scene_shape_keys_01.inc"
    { mad_space_scene_shape_keys_01_fields_0(mad_space_scene_shape_keys_01_shape) },
    { mad_space_scene_shape_keys_01_fields_1(mad_space_scene_shape_keys_01_shape_01) },
    { mad_space_scene_shape_keys_01_fields_2(mad_space_scene_shape_keys_01_shape) },
    { mad_space_scene_shape_keys_01_fields_3(mad_space_scene_shape_keys_01_shape_03) },
    { mad_space_scene_shape_keys_01_fields_4(mad_space_scene_shape_keys_01_shape) },
    { mad_space_scene_shape_keys_01_fields_5(mad_space_scene_shape_keys_01_shape_03) },
    { mad_space_scene_shape_keys_01_fields_6(mad_space_scene_shape_keys_01_shape) },
    { mad_space_scene_shape_keys_01_fields_7(mad_space_scene_shape_keys_01_shape_03) },
    { mad_space_scene_shape_keys_01_fields_8(mad_space_scene_shape_keys_01_shape_01) },
    { mad_space_scene_shape_keys_01_fields_9(mad_space_scene_shape_keys_01_shape_09) },
};

NJS_MDATA2 mad_space_scene_motion_tracks_01[1] = {
#include "assets/stg44D/mad_space_scene_motion_tracks_01.inc"
    { mad_space_scene_motion_tracks_01_fields_0(mad_space_scene_shape_keys_01, NULL) },
};

NJS_MOTION chain_enemy_motion_02 = {
#include "assets/stg44D/chain_enemy_motion_02.inc"
    chain_enemy_motion_02_fields_0(mad_space_scene_motion_tracks_01)
};


size_assert(CnkNormalStream8, 204);

Sint16 mad_space_scene_polygons_42[52] = {
ASSET_mad_space_scene_polygons_42
};

CnkNormalStream8 mad_space_scene_vertices_42_02 = {
ASSET_mad_space_scene_vertices_42_02
};

#include "assets/stg44D/chain_enemy_signed_halfword.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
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
/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */
typedef char CheckSize_StageItemTableGC[(sizeof(StageItemTableGC) == 8) ? 1 : -1];
typedef char CheckSize_StagePlayerRegion[(sizeof(StagePlayerRegion) == 8) ? 1 : -1];
typedef char CheckSize_StageAxisMap[(sizeof(StageAxisMap) == 12) ? 1 : -1];
typedef char CheckSize_SpringAssetBinding[(sizeof(SpringAssetBinding) == 16) ? 1 : -1];
typedef char CheckSize_ClipTextureBinding[(sizeof(ClipTextureBinding) == 16) ? 1 : -1];
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#include "OBJECT/chunk_geometry.h"
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24) == 24) ? 1 : -1];
typedef char CheckSize_CONTROL_SLOT[(sizeof(CONTROL_SLOT) == 8) ? 1 : -1];
typedef char CheckSize_TextureListReference[(sizeof(TextureListReference) == 8) ? 1 : -1];
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv

typedef char CheckSize_CnkNormalStream8[(sizeof(CnkNormalStream8) == 204) ? 1 : -1];
extern Sint16 mad_space_scene_polygons_42[52];
extern CnkNormalStream8 mad_space_scene_vertices_42_02;
extern NJS_CNK_MODEL mad_space_scene_model_138;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_08;

NJS_CNK_MODEL mad_space_scene_model_138 = {
#include "assets/stg44D/mad_space_scene_model_138.inc"
    mad_space_scene_model_138_fields_0((Sint32*)&mad_space_scene_vertices_42_02, mad_space_scene_polygons_42)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_08 = {
#include "assets/stg44D/chain_enemy_chunk_object_08.inc"
    chain_enemy_chunk_object_08_fields_0(&mad_space_scene_model_138, NULL, NULL)
};

#undef GX_PRIMITIVE
#undef GX_INDEX3

/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif

/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */

/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern NJS_MDATA2 mad_space_scene_motion_tracks_04[1];

NJS_MDATA2 mad_space_scene_motion_tracks_04[1] = {
#include "assets/stg44D/mad_space_scene_motion_tracks_04.inc"
    { mad_space_scene_motion_tracks_04_fields_0(NULL, NULL) },
};

/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */

/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern NJS_MOTION chain_enemy_motion_03;

NJS_MOTION chain_enemy_motion_03 = {
#include "assets/stg44D/chain_enemy_motion_03.inc"
    chain_enemy_motion_03_fields_0(mad_space_scene_motion_tracks_04)
};

extern NJS_MOTION chain_enemy_motion_04;
extern NJS_VECTOR mad_space_scene_shape_01[8];
extern NJS_VECTOR mad_space_scene_shape_03_01[8];
extern NJS_VECTOR mad_space_scene_shape_01_01[8];
extern NJS_VECTOR mad_space_scene_shape_09[8];
extern NJS_MKEY_P mad_space_scene_shape_keys_02_01[10];
extern NJS_MDATA2 mad_space_scene_motion_tracks_05[1];

NJS_VECTOR mad_space_scene_shape_01[8] = {
ASSET_mad_space_scene_shape_01
};

NJS_VECTOR mad_space_scene_shape_03_01[8] = {
ASSET_mad_space_scene_shape_03_01
};

NJS_VECTOR mad_space_scene_shape_01_01[8] = {
ASSET_mad_space_scene_shape_01_01
};

NJS_VECTOR mad_space_scene_shape_09[8] = {
ASSET_mad_space_scene_shape_09
};

NJS_MKEY_P mad_space_scene_shape_keys_02_01[10] = {
#include "assets/stg44D/mad_space_scene_shape_keys_02_01.inc"
    { mad_space_scene_shape_keys_02_01_fields_0(mad_space_scene_shape_01) },
    { mad_space_scene_shape_keys_02_01_fields_1(mad_space_scene_shape_01_01) },
    { mad_space_scene_shape_keys_02_01_fields_2(mad_space_scene_shape_01) },
    { mad_space_scene_shape_keys_02_01_fields_3(mad_space_scene_shape_03_01) },
    { mad_space_scene_shape_keys_02_01_fields_4(mad_space_scene_shape_01) },
    { mad_space_scene_shape_keys_02_01_fields_5(mad_space_scene_shape_03_01) },
    { mad_space_scene_shape_keys_02_01_fields_6(mad_space_scene_shape_01) },
    { mad_space_scene_shape_keys_02_01_fields_7(mad_space_scene_shape_03_01) },
    { mad_space_scene_shape_keys_02_01_fields_8(mad_space_scene_shape_01_01) },
    { mad_space_scene_shape_keys_02_01_fields_9(mad_space_scene_shape_09) },
};

NJS_MDATA2 mad_space_scene_motion_tracks_05[1] = {
#include "assets/stg44D/mad_space_scene_motion_tracks_05.inc"
    { mad_space_scene_motion_tracks_05_fields_0(mad_space_scene_shape_keys_02_01, NULL) },
};

NJS_MOTION chain_enemy_motion_04 = {
#include "assets/stg44D/chain_enemy_motion_04.inc"
    chain_enemy_motion_04_fields_0(mad_space_scene_motion_tracks_05)
};

#include "assets/stg44D/chain_enemy_signed_halfword_vertex_streams.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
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
/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */
typedef char CheckSize_StageItemTableGC[(sizeof(StageItemTableGC) == 8) ? 1 : -1];
typedef char CheckSize_StagePlayerRegion[(sizeof(StagePlayerRegion) == 8) ? 1 : -1];
typedef char CheckSize_StageAxisMap[(sizeof(StageAxisMap) == 12) ? 1 : -1];
typedef char CheckSize_SpringAssetBinding[(sizeof(SpringAssetBinding) == 16) ? 1 : -1];
typedef char CheckSize_ClipTextureBinding[(sizeof(ClipTextureBinding) == 16) ? 1 : -1];
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24) == 24) ? 1 : -1];
typedef char CheckSize_CONTROL_SLOT[(sizeof(CONTROL_SLOT) == 8) ? 1 : -1];
typedef char CheckSize_TextureListReference[(sizeof(TextureListReference) == 8) ? 1 : -1];
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv

typedef char CheckSize_CnkNormalStream43[(sizeof(CnkNormalStream43) == 1044) ? 1 : -1];

typedef char CheckSize_CnkNormalStream55[(sizeof(CnkNormalStream55) == 1332) ? 1 : -1];

typedef char CheckSize_CnkNormalStream36[(sizeof(CnkNormalStream36) == 876) ? 1 : -1];
extern Sint16 mad_space_scene_polygons_43[440];
extern CnkNormalStream43 mad_space_scene_vertices_43_02;
extern NJS_CNK_MODEL mad_space_scene_281_model;
extern NJS_CNK_OBJECT mad_space_scene_object_281;
extern Sint16 mad_space_scene_polygons_44[494];
extern CnkNormalStream55 mad_space_scene_vertices_44_02;
extern NJS_CNK_MODEL mad_space_scene_282_model;
extern NJS_CNK_OBJECT mad_space_scene_object_282;
extern Sint16 mad_space_scene_polygons_45[308];
extern CnkNormalStream36 mad_space_scene_vertices_45;

Sint16 mad_space_scene_polygons_43[440] = {
ASSET_mad_space_scene_polygons_43
};

CnkNormalStream43 mad_space_scene_vertices_43_02 = {
ASSET_mad_space_scene_vertices_43_02
};

NJS_CNK_MODEL mad_space_scene_281_model = {
#include "assets/stg44D/mad_space_scene_281_model.inc"
    mad_space_scene_281_model_fields_0((Sint32*)&mad_space_scene_vertices_43_02, mad_space_scene_polygons_43)
};

NJS_CNK_OBJECT mad_space_scene_object_281 = {
#include "assets/stg44D/mad_space_scene_object_281.inc"
    mad_space_scene_object_281_fields_0(&mad_space_scene_281_model, NULL, NULL)
};

Sint16 mad_space_scene_polygons_44[494] = {
ASSET_mad_space_scene_polygons_44
};

CnkNormalStream55 mad_space_scene_vertices_44_02 = {
ASSET_mad_space_scene_vertices_44_02
};

NJS_CNK_MODEL mad_space_scene_282_model = {
#include "assets/stg44D/mad_space_scene_282_model.inc"
    mad_space_scene_282_model_fields_0((Sint32*)&mad_space_scene_vertices_44_02, mad_space_scene_polygons_44)
};

NJS_CNK_OBJECT mad_space_scene_object_282 = {
#include "assets/stg44D/mad_space_scene_object_282.inc"
    mad_space_scene_object_282_fields_0(&mad_space_scene_282_model, &mad_space_scene_object_281, NULL)
};

Sint16 mad_space_scene_polygons_45[308] = {
ASSET_mad_space_scene_polygons_45
};

CnkNormalStream36 mad_space_scene_vertices_45 = {
ASSET_mad_space_scene_vertices_45
};

/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */












/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */










#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv



typedef char CheckSize_CnkNormalStream11[(sizeof(CnkNormalStream11) == 276) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[68];
    Uint32 end;
} CnkNormalStream68;
typedef char CheckSize_CnkNormalStream68[(sizeof(CnkNormalStream68) == 1644) ? 1 : -1];
extern NJS_CNK_MODEL mad_space_scene_283_model;
extern NJS_CNK_OBJECT mad_space_scene_object_283;
extern Sint16 mad_space_scene_polygons_46[114];
extern CnkNormalStream11 mad_space_scene_vertices_46;
extern NJS_CNK_MODEL mad_space_scene_284_model;
extern NJS_CNK_OBJECT mad_space_scene_object_284;
extern Sint16 chain_enemy_signed_halfword_03[532];
extern CnkNormalStream68 mad_space_scene_vertices_47;
extern NJS_CNK_MODEL mad_space_scene_model_143;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_09;

NJS_CNK_MODEL mad_space_scene_283_model = {
#include "assets/stg44D/mad_space_scene_283_model.inc"
    mad_space_scene_283_model_fields_0((Sint32*)&mad_space_scene_vertices_45, mad_space_scene_polygons_45)
};

NJS_CNK_OBJECT mad_space_scene_object_283 = {
#include "assets/stg44D/mad_space_scene_object_283.inc"
    mad_space_scene_object_283_fields_0(&mad_space_scene_283_model, NULL, &mad_space_scene_object_282)
};

Sint16 mad_space_scene_polygons_46[114] = {
ASSET_mad_space_scene_polygons_46
};

CnkNormalStream11 mad_space_scene_vertices_46 = {
ASSET_mad_space_scene_vertices_46
};

NJS_CNK_MODEL mad_space_scene_284_model = {
#include "assets/stg44D/mad_space_scene_284_model.inc"
    mad_space_scene_284_model_fields_0((Sint32*)&mad_space_scene_vertices_46, mad_space_scene_polygons_46)
};

NJS_CNK_OBJECT mad_space_scene_object_284 = {
#include "assets/stg44D/mad_space_scene_object_284.inc"
    mad_space_scene_object_284_fields_0(&mad_space_scene_284_model, &mad_space_scene_object_283, NULL)
};

Sint16 chain_enemy_signed_halfword_03[532] = {
ASSET_chain_enemy_signed_halfword_03
};

CnkNormalStream68 mad_space_scene_vertices_47 = {
ASSET_mad_space_scene_vertices_47
};

NJS_CNK_MODEL mad_space_scene_model_143 = {
#include "assets/stg44D/mad_space_scene_model_143.inc"
    mad_space_scene_model_143_fields_0((Sint32*)&mad_space_scene_vertices_47, chain_enemy_signed_halfword_03)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_09 = {
#include "assets/stg44D/chain_enemy_chunk_object_09.inc"
    chain_enemy_chunk_object_09_fields_0(&mad_space_scene_model_143, &mad_space_scene_object_284, NULL)
};

/* Six vertex-shape keys for the Chain Enemy. */
size_assert(NJS_MKEY_P, 8);
size_assert(NJS_MDATA2, 16);
size_assert(NJS_MOTION, 12);

NJS_VECTOR mad_space_scene_shape_02[68] = {
ASSET_mad_space_scene_shape_02
};

NJS_VECTOR mad_space_scene_shape_01_02[68] = {
ASSET_mad_space_scene_shape_01_02
};

NJS_VECTOR mad_space_scene_shape_02_01[68] = {
ASSET_mad_space_scene_shape_02_01
};

NJS_VECTOR mad_space_scene_shape_03_02[68] = {
ASSET_mad_space_scene_shape_03_02
};

NJS_VECTOR mad_space_scene_shape_04_01[68] = {
ASSET_mad_space_scene_shape_04_01
};

NJS_VECTOR mad_space_scene_shape_05_01[68] = {
ASSET_mad_space_scene_shape_05_01
};

NJS_MKEY_P mad_space_scene_shape_keys_03[6] = {
#include "assets/stg44D/mad_space_scene_shape_keys_03.inc"
    { mad_space_scene_shape_keys_03_fields_0(mad_space_scene_shape_02) },
    { mad_space_scene_shape_keys_03_fields_1(mad_space_scene_shape_01_02) },
    { mad_space_scene_shape_keys_03_fields_2(mad_space_scene_shape_02_01) },
    { mad_space_scene_shape_keys_03_fields_3(mad_space_scene_shape_03_02) },
    { mad_space_scene_shape_keys_03_fields_4(mad_space_scene_shape_04_01) },
    { mad_space_scene_shape_keys_03_fields_5(mad_space_scene_shape_05_01) },
};

NJS_MDATA2 mad_space_scene_motion_tracks_06[5] = {
#include "assets/stg44D/mad_space_scene_motion_tracks_06.inc"
    { mad_space_scene_motion_tracks_06_fields_0(mad_space_scene_shape_keys_03, 0) },
    { mad_space_scene_motion_tracks_06_fields_1(0, 0) },
    { mad_space_scene_motion_tracks_06_fields_2(0, 0) },
    { mad_space_scene_motion_tracks_06_fields_3(0, 0) },
    { mad_space_scene_motion_tracks_06_fields_4(0, 0) },
};

NJS_MOTION chain_enemy_motion_05 = {
#include "assets/stg44D/chain_enemy_motion_05.inc"
    chain_enemy_motion_05_fields_0(mad_space_scene_motion_tracks_06)
};

#include "assets/stg44D/chain_enemy_alternate_motion_channels.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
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
/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */
typedef char CheckSize_StageItemTableGC[(sizeof(StageItemTableGC) == 8) ? 1 : -1];
typedef char CheckSize_StagePlayerRegion[(sizeof(StagePlayerRegion) == 8) ? 1 : -1];
typedef char CheckSize_StageAxisMap[(sizeof(StageAxisMap) == 12) ? 1 : -1];
typedef char CheckSize_SpringAssetBinding[(sizeof(SpringAssetBinding) == 16) ? 1 : -1];
typedef char CheckSize_ClipTextureBinding[(sizeof(ClipTextureBinding) == 16) ? 1 : -1];
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#include "OBJECT/chunk_geometry.h"
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24) == 24) ? 1 : -1];
typedef char CheckSize_CONTROL_SLOT[(sizeof(CONTROL_SLOT) == 8) ? 1 : -1];
typedef char CheckSize_TextureListReference[(sizeof(TextureListReference) == 8) ? 1 : -1];
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef char CheckSize_CnkNormalStream43[(sizeof(CnkNormalStream43) == 1044) ? 1 : -1];
extern NJS_MKEY_A mad_space_scene_angle_keys_27[11];
extern NJS_MKEY_A mad_space_scene_angle_keys_28[6];
extern NJS_MKEY_A mad_space_scene_angle_keys_29[11];
extern NJS_MDATA2 mad_space_scene_motion_tracks[5];
extern NJS_MOTION mad_space_scene_motion_02_01;
extern Sint16 mad_space_scene_polygons_47[440];
extern CnkNormalStream43 mad_space_scene_vertices_48;
extern NJS_CNK_MODEL mad_space_scene_285_model;

NJS_MKEY_A mad_space_scene_angle_keys_27[11] = {
ASSET_mad_space_scene_angle_keys_27
};

NJS_MKEY_A mad_space_scene_angle_keys_28[6] = {
ASSET_mad_space_scene_angle_keys_28
};

NJS_MKEY_A mad_space_scene_angle_keys_29[11] = {
ASSET_mad_space_scene_angle_keys_29
};

NJS_MDATA2 mad_space_scene_motion_tracks[5] = {
#include "assets/stg44D/mad_space_scene_motion_tracks.inc"
    { mad_space_scene_motion_tracks_fields_0(NULL, NULL) },
    { mad_space_scene_motion_tracks_fields_1(NULL, NULL) },
    { mad_space_scene_motion_tracks_fields_2(NULL, mad_space_scene_angle_keys_27) },
    { mad_space_scene_motion_tracks_fields_3(NULL, mad_space_scene_angle_keys_28) },
    { mad_space_scene_motion_tracks_fields_4(NULL, mad_space_scene_angle_keys_29) },
};

NJS_MOTION mad_space_scene_motion_02_01 = {
#include "assets/stg44D/mad_space_scene_motion_02_01.inc"
    mad_space_scene_motion_02_01_fields_0(mad_space_scene_motion_tracks)
};

Sint16 mad_space_scene_polygons_47[440] = {
ASSET_mad_space_scene_polygons_47
};

CnkNormalStream43 mad_space_scene_vertices_48 = {
ASSET_mad_space_scene_vertices_48
};

NJS_CNK_MODEL mad_space_scene_285_model = {
#include "assets/stg44D/mad_space_scene_285_model.inc"
    mad_space_scene_285_model_fields_0((Sint32*)&mad_space_scene_vertices_48, mad_space_scene_polygons_47)
};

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
extern NJS_CNK_OBJECT mad_space_scene_object_285;
extern Sint16 mad_space_scene_polygons_48[494];

/* Original stg44D .data0xC80C0: objects */
NJS_CNK_OBJECT mad_space_scene_object_285 = {
#include "assets/stg44D/mad_space_scene_object_285.inc"
    mad_space_scene_object_285_fields_0(&mad_space_scene_285_model, NULL, NULL)
};

/* Original stg44D .data0xC80F8: polygons */
Sint16 mad_space_scene_polygons_48[494] = {
ASSET_mad_space_scene_polygons_48
};

size_assert(CnkNormalStream55,1332);

extern NJS_CNK_OBJECT chain_enemy_chunk_object_10;
extern CnkNormalStream55 mad_space_scene_vertices_49;
extern NJS_CNK_MODEL mad_space_scene_model_145;

CnkNormalStream55 mad_space_scene_vertices_49 = {
ASSET_mad_space_scene_vertices_49
};

NJS_CNK_MODEL mad_space_scene_model_145 = {
#include "assets/stg44D/mad_space_scene_model_145.inc"
    mad_space_scene_model_145_fields_0((Sint32*)&mad_space_scene_vertices_49, mad_space_scene_polygons_48)
};

NJS_CNK_OBJECT chain_enemy_chunk_object_10 = {
#include "assets/stg44D/chain_enemy_chunk_object_10.inc"
    chain_enemy_chunk_object_10_fields_0(&mad_space_scene_model_145, &mad_space_scene_object_285, NULL)
};

#include "assets/stg44D/mad_space_chain_enemy_alternate_model_model_polygons.inc"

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
extern Sint16 mad_space_chain_enemy_alternate_model_model_polygons[308];

/* Original stg44D .data0xC8A58: polygons */
Sint16 mad_space_chain_enemy_alternate_model_model_polygons[308] = {
ASSET_mad_space_chain_enemy_alternate_model_model_polygons
};

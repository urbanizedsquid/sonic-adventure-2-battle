#include "assets/stg22D/f003_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[42];
    Uint32 end;
} CnkNormalStream42;

size_assert(CnkNormalStream42, 0x3FC);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;

size_assert(CnkNormalStream16, 0x18C);

#include "OBJECT/chunk_normal_stream24.h"

size_assert(CnkNormalStream24, 0x24C);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[49];
    Uint32 end;
} CnkNormalStream49;

size_assert(CnkNormalStream49, 0x4A4);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[9];
    Uint32 end;
} CnkNormalStream9;

size_assert(CnkNormalStream9, 0xE4);

char crazy_gadget_enemy_01_label_2[9] __attribute__((aligned(4))) = "enemy_01";
char crazy_gadget_gun_logo001_label_3[12] __attribute__((aligned(4))) = "gun_logo001";
char crazy_gadget_gun_num01_label_3[10] __attribute__((aligned(4))) = "gun_num01";

NJS_TEXNAME crazy_gadget_kumi_enemy_guard_effect_texture_names[3] = {
#include "assets/stg22D/crazy_gadget_family_f003_models_texture_names_1.inc"
    { crazy_gadget_family_f003_models_texture_names_1_fields_0(crazy_gadget_enemy_01_label_2) },
    { crazy_gadget_family_f003_models_texture_names_1_fields_1(crazy_gadget_gun_logo001_label_3) },
    { crazy_gadget_family_f003_models_texture_names_1_fields_2(crazy_gadget_gun_num01_label_3) },
};

extern NJS_TEXLIST KumiEnemyGuardEffectTextureList;
extern Sint16 kumi_enemy_signed_halfword_01[365];
extern CnkNormalStream42 crazy_gadget_kumi_enemy_child_5_chunk_model_vertex_commands;
extern NJS_CNK_MODEL crazy_gadget_kumi_enemy_child_5_chunk_model;
extern NJS_CNK_OBJECT crazy_gadget_kumi_enemy_child_5_chunk_object;
extern Sint16 kumi_enemy_signed_halfword_02[171];
extern CnkNormalStream16 crazy_gadget_kumi_enemy_child_4_chunk_model_vertex_commands;
extern NJS_CNK_MODEL crazy_gadget_kumi_enemy_child_4_chunk_model;
extern NJS_CNK_OBJECT crazy_gadget_kumi_enemy_chunk_object_01_child_sibling_3;
extern Sint16 kumi_enemy_signed_halfword_03[275];
extern CnkNormalStream24 crazy_gadget_kumi_enemy_child_3_chunk_model_vertex_commands;
extern NJS_CNK_MODEL crazy_gadget_kumi_enemy_child_3_chunk_model;
extern NJS_CNK_OBJECT crazy_gadget_kumi_enemy_chunk_object_01_child_sibling_2;
extern Sint16 kumi_enemy_halfword_values_01[535];
extern CnkNormalStream49 crazy_gadget_kumi_enemy_child_2_chunk_model_vertex_commands;
extern NJS_CNK_MODEL crazy_gadget_kumi_enemy_child_2_chunk_model;
extern NJS_CNK_OBJECT crazy_gadget_kumi_enemy_chunk_object_01_child_sibling;
extern Sint16 kumi_enemy_halfword_values_02[93];
extern CnkNormalStream9 crazy_gadget_kumi_enemy_child_1_chunk_model_vertex_commands;
extern NJS_CNK_MODEL crazy_gadget_kumi_enemy_child_1_chunk_model;
extern NJS_CNK_OBJECT crazy_gadget_kumi_enemy_chunk_object_01_child;
extern NJS_CNK_OBJECT kumi_enemy_chunk_object_01;
extern NJS_MKEY_A crazy_gadget_angle_keys[3];
extern NJS_MKEY_F crazy_gadget_motion_keys[3];
extern NJS_MDATA2 crazy_gadget_motion_tracks[6];
extern NJS_MOTION crazy_gadget_motion;

NJS_TEXLIST KumiEnemyGuardEffectTextureList = {
#include "assets/stg22D/KumiEnemyGuardEffectTextureList.inc"
    KumiEnemyGuardEffectTextureList_fields_0(crazy_gadget_kumi_enemy_guard_effect_texture_names)
};

Sint16 kumi_enemy_signed_halfword_01[365] = {
ASSET_kumi_enemy_signed_halfword_01
};

CnkNormalStream42 crazy_gadget_kumi_enemy_child_5_chunk_model_vertex_commands = {
ASSET_lbl_22_data_13BF54
};

NJS_CNK_MODEL crazy_gadget_kumi_enemy_child_5_chunk_model = {
#include "assets/stg22D/crazy_gadget_family_f003_models_chunk_object_1_model.inc"
    crazy_gadget_family_f003_models_chunk_object_1_model_fields_0((Sint32*)&crazy_gadget_kumi_enemy_child_5_chunk_model_vertex_commands, kumi_enemy_signed_halfword_01)
};

NJS_CNK_OBJECT crazy_gadget_kumi_enemy_child_5_chunk_object = {
#include "assets/stg22D/crazy_gadget_family_f003_models_chunk_object_1.inc"
    crazy_gadget_family_f003_models_chunk_object_1_fields_0(&crazy_gadget_kumi_enemy_child_5_chunk_model, NULL, NULL)
};

Sint16 kumi_enemy_signed_halfword_02[171] = {
ASSET_kumi_enemy_signed_halfword_02
};

CnkNormalStream16 crazy_gadget_kumi_enemy_child_4_chunk_model_vertex_commands = {
ASSET_lbl_22_data_13C4F8
};

NJS_CNK_MODEL crazy_gadget_kumi_enemy_child_4_chunk_model = {
#include "assets/stg22D/crazy_gadget_family_f003_models_chunk_object_2_model.inc"
    crazy_gadget_family_f003_models_chunk_object_2_model_fields_0((Sint32*)&crazy_gadget_kumi_enemy_child_4_chunk_model_vertex_commands, kumi_enemy_signed_halfword_02)
};

NJS_CNK_OBJECT crazy_gadget_kumi_enemy_chunk_object_01_child_sibling_3 = {
#include "assets/stg22D/crazy_gadget_family_f003_models_chunk_object_2.inc"
    crazy_gadget_family_f003_models_chunk_object_2_fields_0(&crazy_gadget_kumi_enemy_child_4_chunk_model, &crazy_gadget_kumi_enemy_child_5_chunk_object)
};

Sint16 kumi_enemy_signed_halfword_03[275] = {
ASSET_kumi_enemy_signed_halfword_03
};

CnkNormalStream24 crazy_gadget_kumi_enemy_child_3_chunk_model_vertex_commands = {
ASSET_lbl_22_data_13C8FC
};

NJS_CNK_MODEL crazy_gadget_kumi_enemy_child_3_chunk_model = {
#include "assets/stg22D/crazy_gadget_family_f003_models_chunk_object_3_model.inc"
    crazy_gadget_family_f003_models_chunk_object_3_model_fields_0((Sint32*)&crazy_gadget_kumi_enemy_child_3_chunk_model_vertex_commands, kumi_enemy_signed_halfword_03)
};

NJS_CNK_OBJECT crazy_gadget_kumi_enemy_chunk_object_01_child_sibling_2 = {
#include "assets/stg22D/crazy_gadget_family_f003_models_chunk_object_3.inc"
    crazy_gadget_family_f003_models_chunk_object_3_fields_0(&crazy_gadget_kumi_enemy_child_3_chunk_model, &crazy_gadget_kumi_enemy_chunk_object_01_child_sibling_3)
};

Sint16 kumi_enemy_halfword_values_01[535] = {
ASSET_kumi_enemy_halfword_values_01
};

CnkNormalStream49 crazy_gadget_kumi_enemy_child_2_chunk_model_vertex_commands = {
ASSET_lbl_22_data_13CFC8
};

NJS_CNK_MODEL crazy_gadget_kumi_enemy_child_2_chunk_model = {
#include "assets/stg22D/crazy_gadget_family_f003_models_chunk_object_4_model.inc"
    crazy_gadget_family_f003_models_chunk_object_4_model_fields_0((Sint32*)&crazy_gadget_kumi_enemy_child_2_chunk_model_vertex_commands, kumi_enemy_halfword_values_01)
};

NJS_CNK_OBJECT crazy_gadget_kumi_enemy_chunk_object_01_child_sibling = {
#include "assets/stg22D/crazy_gadget_family_f003_models_chunk_object_4.inc"
    crazy_gadget_family_f003_models_chunk_object_4_fields_0(&crazy_gadget_kumi_enemy_child_2_chunk_model, &crazy_gadget_kumi_enemy_chunk_object_01_child_sibling_2)
};

Sint16 kumi_enemy_halfword_values_02[93] = {
ASSET_kumi_enemy_halfword_values_02
};

CnkNormalStream9 crazy_gadget_kumi_enemy_child_1_chunk_model_vertex_commands = {
ASSET_lbl_22_data_13D578
};

NJS_CNK_MODEL crazy_gadget_kumi_enemy_child_1_chunk_model = {
#include "assets/stg22D/crazy_gadget_family_f003_models_chunk_object_5_model.inc"
    crazy_gadget_family_f003_models_chunk_object_5_model_fields_0((Sint32*)&crazy_gadget_kumi_enemy_child_1_chunk_model_vertex_commands, kumi_enemy_halfword_values_02)
};

NJS_CNK_OBJECT crazy_gadget_kumi_enemy_chunk_object_01_child = {
#include "assets/stg22D/crazy_gadget_family_f003_models_chunk_object_5.inc"
    crazy_gadget_family_f003_models_chunk_object_5_fields_0(&crazy_gadget_kumi_enemy_child_1_chunk_model, &crazy_gadget_kumi_enemy_chunk_object_01_child_sibling)
};

NJS_CNK_OBJECT kumi_enemy_chunk_object_01 = {
#include "assets/stg22D/kumi_enemy_chunk_object_01.inc"
    kumi_enemy_chunk_object_01_fields_0(NULL, &crazy_gadget_kumi_enemy_chunk_object_01_child, NULL)
};

NJS_MKEY_A crazy_gadget_angle_keys[3] = {
ASSET_crazy_gadget_angle_keys
};

NJS_MKEY_F crazy_gadget_motion_keys[3] = {
ASSET_crazy_gadget_motion_keys
};

/* mdata2. */
NJS_MDATA2 crazy_gadget_motion_tracks[6] = {
#include "assets/stg22D/crazy_gadget_family_f003_models_motion_tracks.inc"
    { crazy_gadget_family_f003_models_motion_tracks_fields_0(NULL, NULL) },
    { crazy_gadget_family_f003_models_motion_tracks_fields_1(NULL, crazy_gadget_angle_keys) },
    { crazy_gadget_family_f003_models_motion_tracks_fields_2(NULL, NULL) },
    { crazy_gadget_family_f003_models_motion_tracks_fields_3(NULL, NULL) },
    { crazy_gadget_family_f003_models_motion_tracks_fields_4(NULL, NULL) },
    { crazy_gadget_family_f003_models_motion_tracks_fields_5(crazy_gadget_motion_keys, NULL) },
};

NJS_MOTION crazy_gadget_motion = {
#include "assets/stg22D/crazy_gadget_family_f003_models_motion.inc"
    crazy_gadget_family_f003_models_motion_fields_0(crazy_gadget_motion_tracks)
};

char crazy_gadget_gun01_label_2[6] __attribute__((aligned(8))) = "gun01";
NJS_TEXNAME crazy_gadget_kumi_enemy_01_texture_names[4] = {
#include "assets/stg22D/crazy_gadget_family_f003_models_texture_names_2.inc"
    { crazy_gadget_family_f003_models_texture_names_2_fields_0(crazy_gadget_enemy_01_label_2) },
    { crazy_gadget_family_f003_models_texture_names_2_fields_1(crazy_gadget_gun01_label_2) },
    { crazy_gadget_family_f003_models_texture_names_2_fields_2(crazy_gadget_gun_logo001_label_3) },
    { crazy_gadget_family_f003_models_texture_names_2_fields_3(crazy_gadget_gun_num01_label_3) },
};
NJS_TEXLIST kumi_enemy_texture_list_01 = {
#include "assets/stg22D/kumi_enemy_texture_list_01.inc"
    kumi_enemy_texture_list_01_fields_0(crazy_gadget_kumi_enemy_01_texture_names)
};

#include "assets/stg32D/path_bomber_models_DB.inc"

#include "OBJECT/chunk_geometry.h"

#include "STAGE/stg32_meteor_herd/path_bomber_geometry.h"
size_assert(PathBomberVertexStream, 1020);

Sint16 crazy_gadget_path_bomber_models_resource_payload_1[366] = {
ASSET_shared_path_bomber_linked_models_signed_halfwords
};

PathBomberVertexStream crazy_gadget_path_bomber_models_resource_payload_2_vertex_list = {
ASSET_shared_path_bomber_models_vertex_commands
};

NJS_CNK_MODEL crazy_gadget_path_bomber_models_resource_payload_2 = {
#include "assets/stg32D/meteor_herd_path_bomber_models_db410_model.inc"
    meteor_herd_path_bomber_models_db410_model_fields_0((Sint32*)&crazy_gadget_path_bomber_models_resource_payload_2_vertex_list, crazy_gadget_path_bomber_models_resource_payload_1)
};

NJS_CNK_OBJECT crazy_gadget_ggs0129_chunk_object_sibling = {
#include "assets/stg32D/shared_path_bomber_models_db410_chunk_objects.inc"
    shared_path_bomber_models_db410_chunk_objects_fields_0(&crazy_gadget_path_bomber_models_resource_payload_2, NULL, NULL)
};

#include "assets/stg22D/ggs0129.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/land.h"
#include <stddef.h>
/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */
typedef char CnkNormalVertexLayout[(
    sizeof(CnkNormalVertex) == 24 &&
    offsetof(CnkNormalVertex, position) == 0 &&
    offsetof(CnkNormalVertex, normal) == 12
) ? 1 : -1];
#include "OBJECT/chunk_weighted_vertex.h"
typedef char CnkWeightedVertexLayout[(
    sizeof(CnkWeightedVertex) == 28 &&
    offsetof(CnkWeightedVertex, position) == 0 &&
    offsetof(CnkWeightedVertex, normal) == 12 &&
    offsetof(CnkWeightedVertex, weight256) == 24 &&
    offsetof(CnkWeightedVertex, vertex_index) == 26
) ? 1 : -1];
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
extern Sint16 crazy_gadget_ggs0129_chunk_object_model_polygon_list[458];

/* Original stg22D .data0x13DF18: polygons */
Sint16 crazy_gadget_ggs0129_chunk_object_model_polygon_list[458] = {
ASSET_lbl_22_data_13DF18
};

typedef struct {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[51];
    Uint32 end;
} CnkNormalVertexList51;
size_assert(CnkNormalVertexList51, 1236);

extern NJS_CNK_OBJECT crazy_gadget_ggs0129_chunk_object_sibling;

CnkNormalVertexList51 crazy_gadget_ggs0129_chunk_object_model_vertex_list = {
ASSET_crazy_gadget_ggs0129_chunk_object_model_vertex_list
};

NJS_CNK_MODEL crazy_gadget_ggs0129_chunk_object_model = {
#include "assets/stg22D/crazy_gadget_ggs0129_chunk_object_model.inc"
    crazy_gadget_ggs0129_chunk_object_model_fields_0((Sint32*)&crazy_gadget_ggs0129_chunk_object_model_vertex_list, crazy_gadget_ggs0129_chunk_object_model_polygon_list)
};

NJS_CNK_OBJECT crazy_gadget_ggs0129_chunk_object = {
#include "assets/stg22D/crazy_gadget_ggs0129_chunk_object.inc"
    crazy_gadget_ggs0129_chunk_object_fields_0(&crazy_gadget_ggs0129_chunk_object_model, 0, &crazy_gadget_ggs0129_chunk_object_sibling)
};

#include "assets/stg22D/ggc0184.inc"

/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */
typedef char CnkNormalVertexLayout[(
    sizeof(CnkNormalVertex) == 24 &&
    offsetof(CnkNormalVertex, position) == 0 &&
    offsetof(CnkNormalVertex, normal) == 12
) ? 1 : -1];
typedef char CnkWeightedVertexLayout[(
    sizeof(CnkWeightedVertex) == 28 &&
    offsetof(CnkWeightedVertex, position) == 0 &&
    offsetof(CnkWeightedVertex, normal) == 12 &&
    offsetof(CnkWeightedVertex, weight256) == 24 &&
    offsetof(CnkWeightedVertex, vertex_index) == 26
) ? 1 : -1];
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
extern Sint16 crazy_gadget_ggc0184_chunk_object_model_polygon_list[218];

/* Original stg22D .data0x13E7D0: polygons */
Sint16 crazy_gadget_ggc0184_chunk_object_model_polygon_list[218] = {
ASSET_lbl_22_data_13E7D0
};

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[25];
    Uint32 end;
} CnkNormalStream25;

size_assert(CnkNormalStream25, 612);

extern NJS_CNK_OBJECT crazy_gadget_ggs0129_chunk_object;

CnkNormalStream25 crazy_gadget_ggc0184_vertex_list = {
ASSET_crazy_gadget_ggc0184_vertex_list
};
NJS_CNK_MODEL crazy_gadget_ggc0184_chunk_object_model = {
#include "assets/stg22D/crazy_gadget_ggc0184_chunk_object_model.inc"
    crazy_gadget_ggc0184_chunk_object_model_fields_0((Sint32*)&crazy_gadget_ggc0184_vertex_list, crazy_gadget_ggc0184_chunk_object_model_polygon_list)
};
NJS_CNK_OBJECT crazy_gadget_ggc0184_chunk_object = {
#include "assets/stg22D/crazy_gadget_ggc0184_chunk_object.inc"
    crazy_gadget_ggc0184_chunk_object_fields_0(&crazy_gadget_ggc0184_chunk_object_model, NULL, &crazy_gadget_ggs0129_chunk_object)
};

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "assets/stg22D/ggs0130.inc"

Sint16 shared_ggs0130_signed_halfwords[276] = {
ASSET_shared_ggs0130_signed_halfwords
};

#include "assets/stg22D/kumi_linked_models.inc"

#include "OBJECT/chunk_geometry.h"

size_assert(NJS_CNK_MODEL, 24);
size_assert(NJS_CNK_OBJECT, 56);

extern Sint16 shared_ggs0130_signed_halfwords[276];
extern NJS_CNK_OBJECT crazy_gadget_ggc0184_chunk_object;

#include "OBJECT/chunk_normal_stream24.h"
size_assert(CnkNormalStream24, 588);


size_assert(CnkNormalStream49, 1188);

CnkNormalStream24 crazy_gadget_kumi_linked_models_vertex_list_1 = {
ASSET_crazy_gadget_kumi_linked_models_vertex_list_1
};

NJS_CNK_MODEL crazy_gadget_kumi_linked_models_chunk_object_1_model = {
#include "assets/stg22D/crazy_gadget_kumi_linked_models_chunk_object_1_model.inc"
    crazy_gadget_kumi_linked_models_chunk_object_1_model_fields_0((Sint32 *)&crazy_gadget_kumi_linked_models_vertex_list_1, shared_ggs0130_signed_halfwords)
};

NJS_CNK_OBJECT crazy_gadget_kumi_linked_models_chunk_object_1 = {
#include "assets/stg22D/crazy_gadget_kumi_linked_models_chunk_object_1.inc"
    crazy_gadget_kumi_linked_models_chunk_object_1_fields_0(&crazy_gadget_kumi_linked_models_chunk_object_1_model, NULL, &crazy_gadget_ggc0184_chunk_object)
};

typedef struct {
    Uint16 index;
    NJS_TEX uv;
} ChunkTexVertex;
size_assert(ChunkTexVertex, 6);

struct {
    struct {
        Uint16 command;
        Uint16 size;
        Uint32 diffuse;
        Uint32 ambient;
        Uint32 specular;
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
            ChunkTexVertex vertices[6];
        } strip2;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip3;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip4;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip5;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip6;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip7;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip8;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip9;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip10;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip11;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip12;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip13;
    } strips0;
    struct {
        Uint16 command;
        Uint16 size;
        Uint32 diffuse;
    } material18;
    struct {
        Uint32 header;
        Uint16 count;
        struct {
            Sint16 length;
            Uint16 vertices[4];
        } strip0;
        struct {
            Sint16 length;
            Uint16 vertices[4];
        } strip1;
        struct {
            Sint16 length;
            Uint16 vertices[6];
        } strip2;
        struct {
            Sint16 length;
            Uint16 vertices[4];
        } strip3;
        struct {
            Sint16 length;
            Uint16 vertices[4];
        } strip4;
        struct {
            Sint16 length;
            Uint16 vertices[4];
        } strip5;
        struct {
            Sint16 length;
            Uint16 vertices[3];
        } strip6;
        struct {
            Sint16 length;
            Uint16 vertices[3];
        } strip7;
        struct {
            Sint16 length;
            Uint16 vertices[4];
        } strip8;
        struct {
            Sint16 length;
            Uint16 vertices[4];
        } strip9;
        struct {
            Sint16 length;
            Uint16 vertices[4];
        } strip10;
        struct {
            Sint16 length;
            Uint16 vertices[3];
        } strip11;
        struct {
            Sint16 length;
            Uint16 vertices[3];
        } strip12;
        struct {
            Sint16 length;
            Uint16 vertices[3];
        } strip13;
    } strips1;
    struct {
        Uint16 command;
        Uint16 size;
        Uint32 diffuse;
    } material35;
    struct {
        Uint32 header;
        Uint16 count;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip0;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip1;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[6];
        } strip2;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip3;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip4;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip5;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip6;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip7;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip8;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip9;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip10;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip11;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip12;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip13;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip14;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip15;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip16;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip17;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip18;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip19;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip20;
    } strips2;
    Uint16 end;
} crazy_gadget_kumi_linked_models_chunk_object_2_model_polygon_list = {
ASSET_crazy_gadget_kumi_linked_models_chunk_object_2_model_polygon_list
};

static_assert(sizeof(crazy_gadget_kumi_linked_models_chunk_object_2_model_polygon_list) == 1072);

CnkNormalStream49 crazy_gadget_kumi_linked_models_vertex_list_2 = {
ASSET_crazy_gadget_kumi_linked_models_vertex_list_2
};

NJS_CNK_MODEL crazy_gadget_kumi_linked_models_chunk_object_2_model = {
#include "assets/stg22D/crazy_gadget_kumi_linked_models_chunk_object_2_model.inc"
    crazy_gadget_kumi_linked_models_chunk_object_2_model_fields_0((Sint32 *)&crazy_gadget_kumi_linked_models_vertex_list_2, (Sint16 *)&crazy_gadget_kumi_linked_models_chunk_object_2_model_polygon_list)
};

NJS_CNK_OBJECT crazy_gadget_kumi_linked_models_chunk_object_2 = {
#include "assets/stg22D/crazy_gadget_kumi_linked_models_chunk_object_2.inc"
    crazy_gadget_kumi_linked_models_chunk_object_2_fields_0(&crazy_gadget_kumi_linked_models_chunk_object_2_model, NULL, &crazy_gadget_kumi_linked_models_chunk_object_1)
};

/* Crazy Gadget Kumi enemy chunk models, branches, motions and textures. */

#include "assets/stg22D/dgg0114.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/land.h"
#include <stddef.h>
/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */
typedef char CnkNormalVertexLayout[(
    sizeof(CnkNormalVertex) == 24 &&
    offsetof(CnkNormalVertex, position) == 0 &&
    offsetof(CnkNormalVertex, normal) == 12
) ? 1 : -1];
#include "OBJECT/chunk_weighted_vertex.h"
typedef char CnkWeightedVertexLayout[(
    sizeof(CnkWeightedVertex) == 28 &&
    offsetof(CnkWeightedVertex, position) == 0 &&
    offsetof(CnkWeightedVertex, normal) == 12 &&
    offsetof(CnkWeightedVertex, weight256) == 24 &&
    offsetof(CnkWeightedVertex, vertex_index) == 26
) ? 1 : -1];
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
extern Sint16 crazy_gadget_kumi_variant_models_and_motions_chunk_object_model_polygon_list[94];

/* Original stg22D .data0x13FA20: polygons */
Sint16 crazy_gadget_kumi_variant_models_and_motions_chunk_object_model_polygon_list[94] = {
ASSET_lbl_22_data_13FA20
};


size_assert(CnkNormalStream9, 228);

CnkNormalStream9 crazy_gadget_dgg0114_vertex_list = {
ASSET_crazy_gadget_dgg0114_vertex_list
};

#include "assets/stg22D/kumi_variant_models_a.inc"


size_assert(CnkNormalStream9, 228);


extern CnkNormalStream9 crazy_gadget_dgg0114_vertex_list;
extern Sint16 crazy_gadget_kumi_variant_models_and_motions_chunk_object_model_polygon_list[94];
extern NJS_CNK_OBJECT crazy_gadget_kumi_linked_models_chunk_object_2;

NJS_CNK_MODEL crazy_gadget_kumi_variant_models_and_motions_chunk_object_model = {
#include "assets/stg22D/crazy/gadget_kumi_variant_models_and_motions_chunk_object_model.inc"
    gadget_kumi_variant_models_and_motions_chunk_object_model_fields_0((Sint32*)&crazy_gadget_dgg0114_vertex_list, crazy_gadget_kumi_variant_models_and_motions_chunk_object_model_polygon_list)
};

NJS_CNK_OBJECT crazy_gadget_kumi_variant_models_and_motions_chunk_object = {
#include "assets/stg22D/crazy_gadget_kumi_variant_models_and_motions_chunk_object.inc"
    crazy_gadget_kumi_variant_models_and_motions_chunk_object_fields_0(&crazy_gadget_kumi_variant_models_and_motions_chunk_object_model, NULL, &crazy_gadget_kumi_linked_models_chunk_object_2)
};

NJS_CNK_OBJECT kumi_enemy_chunk_object_02 = {
#include "assets/stg22D/kumi_enemy_chunk_object_02.inc"
    kumi_enemy_chunk_object_02_fields_0(NULL, &crazy_gadget_kumi_variant_models_and_motions_chunk_object, NULL)
};

NJS_MKEY_A crazy_gadget_kumi_variant_models_and_motions_motion_1_node_1_rotation_keys[3] = {
ASSET_crazy_gadget_kumi_variant_models_and_motions_motion_1_node_1_rotation_keys
};

NJS_MKEY_F crazy_gadget_kumi_variant_models_and_motions_motion_1_node_6_position_keys[3] = {
ASSET_crazy_gadget_kumi_variant_models_and_motions_motion_1_node_6_position_keys
};

NJS_MDATA2 crazy_gadget_kumi_variant_models_and_motions_motion_1_tracks[7] = {
#include "assets/stg22D/crazy/gadget_kumi_variant_models_and_motions_motion_1_tracks.inc"
    gadget_kumi_variant_models_and_motions_motion_1_tracks_fields_0(crazy_gadget_kumi_variant_models_and_motions_motion_1_node_1_rotation_keys, crazy_gadget_kumi_variant_models_and_motions_motion_1_node_6_position_keys),
};

NJS_MOTION crazy_gadget_kumi_variant_models_and_motions_motion_1 = {
#include "assets/stg22D/crazy_gadget_kumi_variant_models_and_motions_motion_1.inc"
    crazy_gadget_kumi_variant_models_and_motions_motion_1_fields_0(crazy_gadget_kumi_variant_models_and_motions_motion_1_tracks)
};

NJS_MKEY_F crazy_gadget_kumi_variant_models_and_motions_motion_2_node_4_position_keys[5] = {
ASSET_crazy_gadget_kumi_variant_models_and_motions_motion_2_node_4_position_keys
};

NJS_MKEY_F crazy_gadget_kumi_variant_models_and_motions_motion_2_node_5_position_keys[5] = {
ASSET_crazy_gadget_kumi_variant_models_and_motions_motion_2_node_5_position_keys
};

NJS_MDATA2 crazy_gadget_kumi_variant_models_and_motions_motion_2_tracks[7] = {
#include "assets/stg22D/crazy/gadget_kumi_variant_models_and_motions_motion_2_tracks.inc"
    gadget_kumi_variant_models_and_motions_motion_2_tracks_fields_0(crazy_gadget_kumi_variant_models_and_motions_motion_2_node_4_position_keys, crazy_gadget_kumi_variant_models_and_motions_motion_2_node_5_position_keys),
};

NJS_MOTION crazy_gadget_kumi_variant_models_and_motions_motion_2 = {
#include "assets/stg22D/crazy_gadget_kumi_variant_models_and_motions_motion_2.inc"
    crazy_gadget_kumi_variant_models_and_motions_motion_2_fields_0(crazy_gadget_kumi_variant_models_and_motions_motion_2_tracks)
};

extern char crazy_gadget_enemy_01_label_2[];
extern char crazy_gadget_gun_logo001_label_3[];
extern char crazy_gadget_gun_num01_label_3[];
extern char crazy_gadget_gun01_label_2[];

size_assert(NJS_TEXNAME, 12);
size_assert(NJS_TEXLIST, 8);

NJS_TEXNAME crazy_gadget_kumi_variant_models_and_motions_texture_names[4] = {
#include "assets/stg22D/crazy_gadget_kumi_variant_models_and_motions_texture_names.inc"
    { crazy_gadget_kumi_variant_models_and_motions_texture_names_fields_0(crazy_gadget_enemy_01_label_2) },
    { crazy_gadget_kumi_variant_models_and_motions_texture_names_fields_1(crazy_gadget_gun01_label_2) },
    { crazy_gadget_kumi_variant_models_and_motions_texture_names_fields_2(crazy_gadget_gun_logo001_label_3) },
    { crazy_gadget_kumi_variant_models_and_motions_texture_names_fields_3(crazy_gadget_gun_num01_label_3) },
};

NJS_TEXLIST kumi_enemy_texture_list_02 = {
#include "assets/stg22D/kumi_enemy_texture_list_02.inc"
    kumi_enemy_texture_list_02_fields_0(crazy_gadget_kumi_variant_models_and_motions_texture_names)
};

#include "assets/stg32D/path_bomber_models_DB.inc"

#include "OBJECT/chunk_geometry.h"

#include "STAGE/stg32_meteor_herd/path_bomber_geometry.h"
size_assert(PathBomberVertexStream, 1020);

Sint16 crazy_gadget_kumi_variant_models_and_motions_resource_payload[366] = {
ASSET_shared_path_bomber_linked_models_signed_halfwords
};

PathBomberVertexStream crazy_gadget_path_bomber_models_model_vertex_list = {
ASSET_shared_path_bomber_models_vertex_commands
};

NJS_CNK_MODEL crazy_gadget_path_bomber_models_model = {
#include "assets/stg32D/meteor_herd_path_bomber_models_db410_model.inc"
    meteor_herd_path_bomber_models_db410_model_fields_0((Sint32*)&crazy_gadget_path_bomber_models_model_vertex_list, crazy_gadget_kumi_variant_models_and_motions_resource_payload)
};

NJS_CNK_OBJECT crazy_gadget_linked_chunk_model_branches_chunk_object_1_sibling = {
#include "assets/stg32D/shared_path_bomber_models_db410_chunk_objects.inc"
    shared_path_bomber_models_db410_chunk_objects_fields_0(&crazy_gadget_path_bomber_models_model, NULL, NULL)
};

#include "assets/stg22D/linked_chunk_model_br.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/land.h"
#include <stddef.h>
#include "OBJECT/chunk_geometry.h"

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

/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */

typedef char CnkNormalVertexLayout[(
    sizeof(CnkNormalVertex) == 24 &&
    offsetof(CnkNormalVertex, position) == 0 &&
    offsetof(CnkNormalVertex, normal) == 12
) ? 1 : -1];


typedef char CnkWeightedVertexLayout[(
    sizeof(CnkWeightedVertex) == 28 &&
    offsetof(CnkWeightedVertex, position) == 0 &&
    offsetof(CnkWeightedVertex, normal) == 12 &&
    offsetof(CnkWeightedVertex, weight256) == 24 &&
    offsetof(CnkWeightedVertex, vertex_index) == 26
) ? 1 : -1];

typedef char CheckNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];

typedef char CheckWeightedVertex[(sizeof(CnkWeightedVertex)==28 && offsetof(CnkWeightedVertex,weight256)==24 && offsetof(CnkWeightedVertex,vertex_index)==26)?1:-1];

typedef char CheckModel[(sizeof(NJS_CNK_MODEL)==24)?1:-1];

typedef char CheckAngleKey[(sizeof(NJS_MKEY_A)==16 && offsetof(NJS_MKEY_A,key)==4)?1:-1];

typedef char CheckMotionData[(sizeof(NJS_MDATA3)==24 && offsetof(NJS_MDATA3,nb)==12)?1:-1];

typedef char CheckMotion[(sizeof(NJS_MOTION)==12 && offsetof(NJS_MOTION,nbFrame)==4 && offsetof(NJS_MOTION,type)==8 && offsetof(NJS_MOTION,inp_fn)==10)?1:-1];

typedef char CheckObject[(sizeof(NJS_CNK_OBJECT)==56 && offsetof(NJS_CNK_OBJECT,child)==44)?1:-1];

/* A zero halfword completes the serialized command's required word boundary. */

extern Sint16 crazy_gadget_linked_chunk_model_branches_chunk_object_1_model_polygon_list[402];

/* Original stg22D .data0x1405A0: polygons */
Sint16 crazy_gadget_linked_chunk_model_branches_chunk_object_1_model_polygon_list[402] = {
ASSET_lbl_22_data_1405A0
};

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[37];
    Uint32 end;
} CnkNormalStream37;

size_assert(CnkNormalStream37, 900);

CnkNormalStream37 crazy_gadget_linked_chunk_model_branches_vertex_list = {
ASSET_crazy_gadget_linked_chunk_model_branches_vertex_list
};

typedef struct {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[37];
    Uint32 end;
} CnkNormalVertexList37;

size_assert(CnkNormalVertexList37, 900);

typedef struct {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[9];
    Uint32 end;
} CnkNormalVertexList9;

size_assert(CnkNormalVertexList9, 228);



extern NJS_CNK_OBJECT crazy_gadget_linked_chunk_model_branches_chunk_object_1_sibling;

NJS_CNK_MODEL crazy_gadget_linked_chunk_model_branches_chunk_object_1_model = {
#include "assets/stg22D/crazy/gadget_linked_chunk_model_branches_chunk_object_1_model.inc"
    gadget_linked_chunk_model_branches_chunk_object_1_model_fields_0((Sint32*)&crazy_gadget_linked_chunk_model_branches_vertex_list, crazy_gadget_linked_chunk_model_branches_chunk_object_1_model_polygon_list)
};

NJS_CNK_OBJECT crazy_gadget_linked_chunk_model_branches_chunk_object_1 = {
#include "assets/stg22D/crazy_gadget_linked_chunk_model_branches_chunk_object_1.inc"
    crazy_gadget_linked_chunk_model_branches_chunk_object_1_fields_0(&crazy_gadget_linked_chunk_model_branches_chunk_object_1_model, 0, &crazy_gadget_linked_chunk_model_branches_chunk_object_1_sibling)
};

NJS_CNK_OBJECT crazy_gadget_linked_chunk_model_branches_chunk_object_2 = {
#include "assets/stg22D/crazy_gadget_linked_chunk_model_branches_chunk_object_2.inc"
    crazy_gadget_linked_chunk_model_branches_chunk_object_2_fields_0(0, 0, &crazy_gadget_linked_chunk_model_branches_chunk_object_1)
};

Sint16 crazy_gadget_linked_chunk_model_branches_chunk_object_3_model_polygon_list[94] = {
ASSET_crazy_gadget_linked_chunk_model_branches_chunk_object_3_model_polygon_list
};

CnkNormalVertexList9 crazy_gadget_linked_chunk_model_branches_chunk_object_3_model_vertex_list = {
ASSET_crazy_gadget_linked_chunk_model_branches_chunk_object_3_model_vertex_list
};

NJS_CNK_MODEL crazy_gadget_linked_chunk_model_branches_chunk_object_3_model = {
#include "assets/stg22D/crazy/gadget_linked_chunk_model_branches_chunk_object_3_model.inc"
    gadget_linked_chunk_model_branches_chunk_object_3_model_fields_0((Sint32*)&crazy_gadget_linked_chunk_model_branches_chunk_object_3_model_vertex_list, crazy_gadget_linked_chunk_model_branches_chunk_object_3_model_polygon_list)
};

NJS_CNK_OBJECT crazy_gadget_linked_chunk_model_branches_chunk_object_3 = {
#include "assets/stg22D/crazy_gadget_linked_chunk_model_branches_chunk_object_3.inc"
    crazy_gadget_linked_chunk_model_branches_chunk_object_3_fields_0(&crazy_gadget_linked_chunk_model_branches_chunk_object_3_model, 0, &crazy_gadget_linked_chunk_model_branches_chunk_object_2)
};

#include "assets/stg22D/ggs0132.inc"

/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */
typedef char CnkNormalVertexLayout[(
    sizeof(CnkNormalVertex) == 24 &&
    offsetof(CnkNormalVertex, position) == 0 &&
    offsetof(CnkNormalVertex, normal) == 12
) ? 1 : -1];
typedef char CnkWeightedVertexLayout[(
    sizeof(CnkWeightedVertex) == 28 &&
    offsetof(CnkWeightedVertex, position) == 0 &&
    offsetof(CnkWeightedVertex, normal) == 12 &&
    offsetof(CnkWeightedVertex, weight256) == 24 &&
    offsetof(CnkWeightedVertex, vertex_index) == 26
) ? 1 : -1];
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
extern Sint16 crazy_gadget_ggs0132_signed_halfwords[276];

/* Original stg22D .data0x140EC0: polygons */
Sint16 crazy_gadget_ggs0132_signed_halfwords[276] = {
ASSET_crazy_gadget_ggs0132_signed_halfwords
};

/* Bind the shared Kumi assets to the Crazy Gadget REL. */


#include "assets/stg18D/kumi_second_variant_assets.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#include "OBJECT/chunk_normal_stream24.h"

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

extern Sint16 crazy_gadget_ggs0132_signed_halfwords[276];
extern NJS_CNK_OBJECT crazy_gadget_linked_chunk_model_branches_chunk_object_3;
extern char crazy_gadget_enemy_01_label_2[9];

CnkNormalStream24 crazy_gadget_shared_kumi_second_variant_assets_vertex_commands_1 = {
ASSET_shared_kumi_second_variant_assets_vertex_commands_1
};

NJS_CNK_MODEL crazy_gadget_kumi_second_variant_assets_chunk_model_1 = {
#include "assets/stg18D/dry_lagoon_kumi_second_variant_assets_chunk_model_1.inc"
    dry_lagoon_kumi_second_variant_assets_chunk_model_1_fields_0((Sint32*)&crazy_gadget_shared_kumi_second_variant_assets_vertex_commands_1, crazy_gadget_ggs0132_signed_halfwords)
};

NJS_CNK_OBJECT crazy_gadget_shared_kumi_second_variant_assets_chunk_object_1 = {
#include "assets/stg18D/shared_kumi_second_variant_assets_chunk_object_1.inc"
    shared_kumi_second_variant_assets_chunk_object_1_fields_0(&crazy_gadget_kumi_second_variant_assets_chunk_model_1, NULL, &crazy_gadget_linked_chunk_model_branches_chunk_object_3)
};

Sint16 crazy_gadget_kumi_second_variant_assets_resource_payload[598] = {
ASSET_shared_kumi_second_variant_assets_signed_halfwords
};

CnkNormalStream56 crazy_gadget_shared_kumi_second_variant_assets_vertex_commands_2 = {
ASSET_shared_kumi_second_variant_assets_vertex_commands_2
};

NJS_CNK_MODEL crazy_gadget_kumi_second_variant_assets_chunk_model_2 = {
#include "assets/stg18D/dry_lagoon_kumi_second_variant_assets_chunk_model_2.inc"
    dry_lagoon_kumi_second_variant_assets_chunk_model_2_fields_0((Sint32*)&crazy_gadget_shared_kumi_second_variant_assets_vertex_commands_2, crazy_gadget_kumi_second_variant_assets_resource_payload)
};

NJS_CNK_OBJECT crazy_gadget_shared_kumi_second_variant_assets_chunk_object_2 = {
#include "assets/stg18D/shared_kumi_second_variant_assets_chunk_object_2.inc"
    shared_kumi_second_variant_assets_chunk_object_2_fields_0(&crazy_gadget_kumi_second_variant_assets_chunk_model_2, NULL, &crazy_gadget_shared_kumi_second_variant_assets_chunk_object_1)
};

NJS_CNK_OBJECT kumi_enemy_chunk_object_03 = {
#include "assets/stg18D/kumi_enemy_chunk_object_03.inc"
    kumi_enemy_chunk_object_03_fields_0(NULL, &crazy_gadget_shared_kumi_second_variant_assets_chunk_object_2, NULL)
};

NJS_MKEY_A crazy_gadget_shared_kumi_second_variant_assets_angle_keys[3] = {
ASSET_shared_kumi_second_variant_assets_angle_keys
};

NJS_MKEY_F crazy_gadget_shared_kumi_second_variant_assets_float_keys[3] = {
ASSET_shared_kumi_second_variant_assets_float_keys
};

NJS_MDATA2 crazy_gadget_shared_kumi_second_variant_assets_motion_tracks[7] = {
#include "assets/stg18D/shared_kumi_second_variant_assets_motion_tracks.inc"
    { shared_kumi_second_variant_assets_motion_tracks_fields_0(NULL, NULL) },
    { shared_kumi_second_variant_assets_motion_tracks_fields_1(NULL, NULL) },
    { shared_kumi_second_variant_assets_motion_tracks_fields_2(NULL, NULL) },
    { shared_kumi_second_variant_assets_motion_tracks_fields_3(NULL, crazy_gadget_shared_kumi_second_variant_assets_angle_keys) },
    { shared_kumi_second_variant_assets_motion_tracks_fields_4(NULL, NULL) },
    { shared_kumi_second_variant_assets_motion_tracks_fields_5(NULL, NULL) },
    { shared_kumi_second_variant_assets_motion_tracks_fields_6(crazy_gadget_shared_kumi_second_variant_assets_float_keys, NULL) },
};

NJS_MOTION crazy_gadget_kumi_second_variant_assets_motion = {
#include "assets/stg18D/dry_lagoon_kumi_second_variant_assets_motion.inc"
    dry_lagoon_kumi_second_variant_assets_motion_fields_0(crazy_gadget_shared_kumi_second_variant_assets_motion_tracks)
};

char crazy_gadget_sikake_01_128_label_14[14] __attribute__((aligned(4))) = "sikake_01_128";

NJS_TEXNAME crazy_gadget_shared_kumi_second_variant_assets_texture_names[2] = {
#include "assets/stg18D/shared_kumi_second_variant_assets_texture_names.inc"
    { shared_kumi_second_variant_assets_texture_names_fields_0(crazy_gadget_enemy_01_label_2) },
    { shared_kumi_second_variant_assets_texture_names_fields_1(crazy_gadget_sikake_01_128_label_14) },
};

NJS_TEXLIST kumi_enemy_texture_list_03 = {
#include "assets/stg18D/kumi_enemy_texture_list_03.inc"
    kumi_enemy_texture_list_03_fields_0(crazy_gadget_shared_kumi_second_variant_assets_texture_names)
};

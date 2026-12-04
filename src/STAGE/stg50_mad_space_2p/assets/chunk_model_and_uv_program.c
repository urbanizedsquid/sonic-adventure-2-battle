#include "assets/stg50D/chunk_model_and_uv_program.inc"

#include "OBJECT/chunk_geometry.h"
#include "OBJECT/enemy_motion_entry_gc.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"

size_assert(NJS_TEXNAME, 12);
size_assert(CCL_INFO, 48);

char mad_space_2p_chunk_model_and_uv_program_pika01_name[7] __attribute__((aligned(4))) = "pika01";
char mad_space_2p_chunk_model_and_uv_program_pika02_name[7] __attribute__((aligned(4))) = "pika02";
char mad_space_2p_chunk_model_and_uv_program_pika03_name[7] __attribute__((aligned(4))) = "pika03";
char mad_space_2p_chunk_model_and_uv_program_pika04_name[7] __attribute__((aligned(4))) = "pika04";
char mad_space_2p_chunk_model_and_uv_program_pika05_name[7] __attribute__((aligned(4))) = "pika05";
char mad_space_2p_chunk_model_and_uv_program_pika06_name[7] __attribute__((aligned(4))) = "pika06";
char mad_space_2p_chunk_model_and_uv_program_pika07_name[7] __attribute__((aligned(4))) = "pika07";
char mad_space_2p_chunk_model_and_uv_program_pika08_name[7] __attribute__((aligned(4))) = "pika08";
char mad_space_2p_chunk_model_and_uv_program_pika09_name[7] __attribute__((aligned(4))) = "pika09";

NJS_TEXNAME mad_space_2p_chunk_model_and_uv_program_texture_names_01 = {
#include "assets/stg50D/mad_space_2p_chunk_model_and_uv_program_texture_names_01.inc"
    mad_space_2p_chunk_model_and_uv_program_texture_names_01_fields_0(mad_space_2p_chunk_model_and_uv_program_pika01_name)
};
NJS_TEXNAME mad_space_2p_chunk_model_and_uv_program_texture_names_02 = {
#include "assets/stg50D/mad_space_2p_chunk_model_and_uv_program_texture_names_02.inc"
    mad_space_2p_chunk_model_and_uv_program_texture_names_02_fields_0(mad_space_2p_chunk_model_and_uv_program_pika02_name)
};
NJS_TEXNAME mad_space_2p_chunk_model_and_uv_program_texture_names_03 = {
#include "assets/stg50D/mad_space_2p_chunk_model_and_uv_program_texture_names_03.inc"
    mad_space_2p_chunk_model_and_uv_program_texture_names_03_fields_0(mad_space_2p_chunk_model_and_uv_program_pika03_name)
};
NJS_TEXNAME mad_space_2p_chunk_model_and_uv_program_texture_names_04 = {
#include "assets/stg50D/mad_space_2p_chunk_model_and_uv_program_texture_names_04.inc"
    mad_space_2p_chunk_model_and_uv_program_texture_names_04_fields_0(mad_space_2p_chunk_model_and_uv_program_pika04_name)
};
NJS_TEXNAME mad_space_2p_chunk_model_and_uv_program_texture_names_05 = {
#include "assets/stg50D/mad_space_2p_chunk_model_and_uv_program_texture_names_05.inc"
    mad_space_2p_chunk_model_and_uv_program_texture_names_05_fields_0(mad_space_2p_chunk_model_and_uv_program_pika05_name)
};
NJS_TEXNAME mad_space_2p_chunk_model_and_uv_program_texture_names_06 = {
#include "assets/stg50D/mad_space_2p_chunk_model_and_uv_program_texture_names_06.inc"
    mad_space_2p_chunk_model_and_uv_program_texture_names_06_fields_0(mad_space_2p_chunk_model_and_uv_program_pika06_name)
};
NJS_TEXNAME mad_space_2p_chunk_model_and_uv_program_texture_names_07 = {
#include "assets/stg50D/mad_space_2p_chunk_model_and_uv_program_texture_names_07.inc"
    mad_space_2p_chunk_model_and_uv_program_texture_names_07_fields_0(mad_space_2p_chunk_model_and_uv_program_pika07_name)
};
NJS_TEXNAME mad_space_2p_chunk_model_and_uv_program_texture_names_08 = {
#include "assets/stg50D/mad_space_2p_chunk_model_and_uv_program_texture_names_08.inc"
    mad_space_2p_chunk_model_and_uv_program_texture_names_08_fields_0(mad_space_2p_chunk_model_and_uv_program_pika08_name)
};
NJS_TEXNAME mad_space_2p_chunk_model_and_uv_program_texture_names_09 = {
#include "assets/stg50D/mad_space_2p_chunk_model_and_uv_program_texture_names_09.inc"
    mad_space_2p_chunk_model_and_uv_program_texture_names_09_fields_0(mad_space_2p_chunk_model_and_uv_program_pika09_name)
};

NJS_TEXLIST kumi_enemy_texture_list_04 = {
#include "assets/stg50D/kumi_enemy_texture_list_04.inc"
    kumi_enemy_texture_list_04_fields_0(&mad_space_2p_chunk_model_and_uv_program_texture_names_01)
};

#define CNK_MATERIAL(kind, source, destination, words) (Sint16)((kind)|(source)|(destination)), (Sint16)(words)
#define CNK_DIFFUSE(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_AMBIENT(noop,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((noop)<<8)|(r))
#define CNK_SPECULAR(exponent,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((exponent)<<8)|(r))
#define CNK_TEXTURE(state,filter,sample,id) (Sint16)(NJD_CT_TID|(state)), (Sint16)((filter)|(sample)|(id))
#define CNK_STRIPS(kind,state,words,count) (Sint16)((kind)|(state)), (Sint16)(words), (Sint16)(count)
#define CNK_STRIP_LENGTH(count,negative) (Sint16)((negative)?-(count):(count))
#define CNK_INDEX(index) (Sint16)(index)
#define CNK_INDEX_UV(index,u,v) (Sint16)(index), (Sint16)(u), (Sint16)(v)
#define CNK_RETAINED_ALIGN16 (Sint16)0

Sint16 mad_space_2p_kumi_enemy_chunk_model_polygon_commands[498] = {
ASSET_lbl_50_data_AFFC4
};

typedef struct {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[66];
    Uint32 end;
} CnkNormalVertexList66;

size_assert(CnkNormalVertexList66, 1596);

extern Sint16 mad_space_2p_kumi_enemy_chunk_model_polygon_commands[];
extern CnkNormalVertexList66 mad_space_2p_chunk_model_and_uv_program_cnk_normal_vertex_list66;
extern NJS_CNK_MODEL kumi_enemy_chunk_model;
extern NJS_CNK_OBJECT kumi_enemy_chunk_object_05;

/* SDK graphs and editable typed vertex geometry. Polygon streams stay original. */

CnkNormalVertexList66 mad_space_2p_chunk_model_and_uv_program_cnk_normal_vertex_list66 = {
ASSET_mad_space_2p_chunk_model_and_uv_program_cnk_normal_vertex_list66
};

NJS_CNK_MODEL kumi_enemy_chunk_model = {
#include "assets/stg50D/kumi_enemy_chunk_model.inc"
    kumi_enemy_chunk_model_fields_0((Sint32*)&mad_space_2p_chunk_model_and_uv_program_cnk_normal_vertex_list66, mad_space_2p_kumi_enemy_chunk_model_polygon_commands)
};

NJS_CNK_OBJECT kumi_enemy_chunk_object_05 = {
#include "assets/stg50D/kumi_enemy_chunk_object_05.inc"
    kumi_enemy_chunk_object_05_fields_0(&kumi_enemy_chunk_model, 0, 0)
};

typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[4];
} UVStrip4;
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[6];
} UVStrip6;
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[8];
} UVStrip8;
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[10];
} UVStrip10;
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[11];
} UVStrip11;
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[12];
} UVStrip12;
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[17];
} UVStrip17;
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[30];
} UVStrip30;
typedef struct {
    Sint16 stripnum;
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
} UvStripProgram14;
size_assert(UvStripProgram14, 684);

UvStripProgram14 mad_space_2p_chunk_model_and_uv_program_uv_strip_program14 = {
ASSET_mad_space_2p_chunk_model_and_uv_program_uv_strip_program14
};

extern NJS_CNK_MODEL shared_kumi_models_chunk_models_5;
extern NJS_CNK_MODEL shared_kumi_models_chunk_models_2;
extern NJS_CNK_MODEL shared_kumi_models_chunk_models_3;
extern NJS_CNK_MODEL shared_kumi_models_chunk_models_1;
extern NJS_CNK_MODEL shared_kumi_models_chunk_models_4;
extern NJS_CNK_MODEL shared_kumi_models_chunk_models_7;
extern NJS_CNK_MODEL shared_kumi_models_chunk_models_8;
extern NJS_CNK_MODEL shared_kumi_models_chunk_models_9;
extern NJS_CNK_MODEL shared_kumi_models_chunk_models_6;
extern NJS_CNK_MODEL shared_kumi_models_chunk_models_10;
extern NJS_CNK_MODEL shared_kumi_models_chunk_models_11;
extern NJS_CNK_MODEL shared_kumi_models_chunk_models_13;
extern NJS_CNK_MODEL shared_kumi_models_chunk_models_14;
extern NJS_CNK_MODEL shared_kumi_models_chunk_models_15;
extern NJS_CNK_MODEL shared_kumi_models_chunk_models_12;
extern NJS_CNK_MODEL shared_kumi_models_chunk_models_16;
extern NJS_CNK_MODEL shared_kumi_models_chunk_models_17;
extern NJS_CNK_MODEL shared_kumi_models_chunk_models_18;
extern NJS_MOTION shared_kumi_models_motions_1;
extern NJS_MOTION shared_kumi_models_motions_4;
extern NJS_MOTION shared_kumi_models_motions_2;
extern NJS_MOTION shared_kumi_models_motions_3;
extern NJS_MOTION shared_kumi_models_motions_5;

UVCHANGEINFO kumi_enemy_resource_descriptor_01 = {
#include "assets/stg50D/kumi_enemy_resource_descriptor_01.inc"
    kumi_enemy_resource_descriptor_01_fields_0(NULL, &mad_space_2p_chunk_model_and_uv_program_uv_strip_program14.stripnum, NULL, NULL, NULL)
};

CCL_INFO kumi_enemy_collision_shapes[4] = {
ASSET_kumi_enemy_collision_shapes
};

NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_01[6] = {
#include "assets/stg50D/kumi_enemy_chunk_model_pointers_01.inc"
    kumi_enemy_chunk_model_pointers_01_fields_0(&shared_kumi_models_chunk_models_5, &shared_kumi_models_chunk_models_2, &shared_kumi_models_chunk_models_3, &shared_kumi_models_chunk_models_1, &shared_kumi_models_chunk_models_4),
};

NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_02[7] = {
#include "assets/stg50D/kumi_enemy_chunk_model_pointers_02.inc"
    kumi_enemy_chunk_model_pointers_02_fields_0(&shared_kumi_models_chunk_models_7, &shared_kumi_models_chunk_models_8, &shared_kumi_models_chunk_models_9, &shared_kumi_models_chunk_models_6, &shared_kumi_models_chunk_models_10, &shared_kumi_models_chunk_models_11),
};

NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_03[6] = {
#include "assets/stg50D/kumi_enemy_chunk_model_pointers_03.inc"
    kumi_enemy_chunk_model_pointers_03_fields_0(&shared_kumi_models_chunk_models_13, &shared_kumi_models_chunk_models_14, &shared_kumi_models_chunk_models_15, &shared_kumi_models_chunk_models_12, &shared_kumi_models_chunk_models_16),
};

NJS_CNK_MODEL *kumi_enemy_chunk_model_pointers_04[3] = {
#include "assets/stg50D/kumi_enemy_chunk_model_pointers_04.inc"
    kumi_enemy_chunk_model_pointers_04_fields_0(&shared_kumi_models_chunk_models_17, &shared_kumi_models_chunk_models_18),
};

NJS_TEXLIST kumi_enemy_texture_list_05[9] = {
#include "assets/stg50D/kumi_enemy_texture_list_05.inc"
    { kumi_enemy_texture_list_05_fields_0(&mad_space_2p_chunk_model_and_uv_program_texture_names_01) },
    { kumi_enemy_texture_list_05_fields_1(&mad_space_2p_chunk_model_and_uv_program_texture_names_02) },
    { kumi_enemy_texture_list_05_fields_2(&mad_space_2p_chunk_model_and_uv_program_texture_names_03) },
    { kumi_enemy_texture_list_05_fields_3(&mad_space_2p_chunk_model_and_uv_program_texture_names_04) },
    { kumi_enemy_texture_list_05_fields_4(&mad_space_2p_chunk_model_and_uv_program_texture_names_05) },
    { kumi_enemy_texture_list_05_fields_5(&mad_space_2p_chunk_model_and_uv_program_texture_names_06) },
    { kumi_enemy_texture_list_05_fields_6(&mad_space_2p_chunk_model_and_uv_program_texture_names_07) },
    { kumi_enemy_texture_list_05_fields_7(&mad_space_2p_chunk_model_and_uv_program_texture_names_08) },
    { kumi_enemy_texture_list_05_fields_8(&mad_space_2p_chunk_model_and_uv_program_texture_names_09) },
};

GC_GolemMotionEntry kumi_enemy_resource_descriptor_02[6] = {
#include "assets/stg50D/kumi_enemy_resource_descriptor_02.inc"
    { kumi_enemy_resource_descriptor_02_fields_0(&shared_kumi_models_motions_1) },
    { kumi_enemy_resource_descriptor_02_fields_1(&shared_kumi_models_motions_4) },
    { kumi_enemy_resource_descriptor_02_fields_2(&shared_kumi_models_motions_2) },
    { kumi_enemy_resource_descriptor_02_fields_3(&shared_kumi_models_motions_3) },
    { kumi_enemy_resource_descriptor_02_fields_4(&shared_kumi_models_motions_5) },
    { kumi_enemy_resource_descriptor_02_fields_5(&shared_kumi_models_motions_5) },
};

char kumi_enemy_e_g_kumitex_name[] __attribute__((aligned(4))) = "E_G_KUMITEX";
char kumi_enemy_man_tex_name[] __attribute__((aligned(4))) = "ManTex";
char kumi_enemy_e_b_kumitex_name[] __attribute__((aligned(4))) = "E_B_KUMITEX";
char kumi_enemy_e_s_kumitex_name[] __attribute__((aligned(4))) = "E_S_KUMITEX";
char kumi_enemy_e_e_kumitex_name[] __attribute__((aligned(4))) = "E_E_KUMITEX";
char kumi_enemy_e_kumitex_name[] __attribute__((aligned(4))) = "E_KUMITEX";

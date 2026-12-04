#include "assets/boss_last1D/body_texture_and_polygon_data.inc"

#include "samt/core.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njtexture.h"

size_assert(NJS_TEXNAME, 12);
size_assert(NJS_TEXLIST, 8);
size_assert(NJS_CNK_MODEL, 24);
size_assert(NJS_CNK_OBJECT, 56);

char Bs0Ml1TextureName[8] __attribute__((aligned(4))) = "bs0_ml1";
char Last1body01TextureName[12] __attribute__((aligned(4))) = "last1body01";
char Last1body05TextureName[12] __attribute__((aligned(4))) = "last1body05";
char Last1body06TextureName[12] __attribute__((aligned(4))) = "last1body06";
char Last1body08TextureName[12] __attribute__((aligned(4))) = "last1body08";
char Last1brain0TextureName[12] __attribute__((aligned(4))) = "last1brain0";
char Last1metal01TextureName[13] __attribute__((aligned(4))) = "last1metal01";
char Last1metal03TextureName[13] __attribute__((aligned(4))) = "last1metal03";
char Last1metal04TextureName[13] __attribute__((aligned(4))) = "last1metal04";
char Last1metal06TextureName[13] __attribute__((aligned(4))) = "last1metal06";
char Last1metal07TextureName[13] __attribute__((aligned(4))) = "last1metal07";
char Last1moutheffTextureName[14] __attribute__((aligned(4))) = "last1moutheff";
char Last1Ref0TextureName[11] __attribute__((aligned(4))) = "last1_ref0";
char Lastmech00TextureName[11] __attribute__((aligned(4))) = "lastmech00";

NJS_TEXNAME boss_last1_body_texture_and_polygon_texture_names[14] = {
#include "assets/boss_last1D/boss_last1_body_texture_and_polygon_texture_names.inc"
    { boss_last1_body_texture_and_polygon_texture_names_fields_0(Bs0Ml1TextureName) },
    { boss_last1_body_texture_and_polygon_texture_names_fields_1(Last1body01TextureName) },
    { boss_last1_body_texture_and_polygon_texture_names_fields_2(Last1body05TextureName) },
    { boss_last1_body_texture_and_polygon_texture_names_fields_3(Last1body06TextureName) },
    { boss_last1_body_texture_and_polygon_texture_names_fields_4(Last1body08TextureName) },
    { boss_last1_body_texture_and_polygon_texture_names_fields_5(Last1brain0TextureName) },
    { boss_last1_body_texture_and_polygon_texture_names_fields_6(Last1metal01TextureName) },
    { boss_last1_body_texture_and_polygon_texture_names_fields_7(Last1metal03TextureName) },
    { boss_last1_body_texture_and_polygon_texture_names_fields_8(Last1metal04TextureName) },
    { boss_last1_body_texture_and_polygon_texture_names_fields_9(Last1metal06TextureName) },
    { boss_last1_body_texture_and_polygon_texture_names_fields_10(Last1metal07TextureName) },
    { boss_last1_body_texture_and_polygon_texture_names_fields_11(Last1moutheffTextureName) },
    { boss_last1_body_texture_and_polygon_texture_names_fields_12(Last1Ref0TextureName) },
    { boss_last1_body_texture_and_polygon_texture_names_fields_13(Lastmech00TextureName) },
};

NJS_TEXLIST boss_last1_body_texture_and_polygon_texture_list = {
#include "assets/boss_last1D/boss_last1_body_texture_and_polygon_texture_list.inc"
    boss_last1_body_texture_and_polygon_texture_list_fields_0(boss_last1_body_texture_and_polygon_texture_names)
};

#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)
#define CNK_COMMAND_ALIGN 0

Sint16 boss_last1_body_texture_and_polygon_model_polygons[4288] = {
ASSET_boss_last1_body_texture_and_polygon_model_polygons
};

NJS_CNK_MODEL boss_last1_body_texture_and_polygon_model = {
#include "assets/boss_last1D/boss_last1_body_texture_and_polygon_model.inc"
    boss_last1_body_texture_and_polygon_model_fields_0(NULL, boss_last1_body_texture_and_polygon_model_polygons)
};

NJS_CNK_OBJECT boss_last1_body_texture_and_polygon_object = {
#include "assets/boss_last1D/boss_last1_body_texture_and_polygon_object.inc"
    boss_last1_body_texture_and_polygon_object_fields_0(&boss_last1_body_texture_and_polygon_model, NULL, NULL)
};

Sint16 boss_last1_ninja_vertex_01_model_polygons[322] = {
ASSET_boss_last1_ninja_vertex_01_model_polygons
};

#include "assets/boss_last1D/body_texture_and_polygon_data_motion_channels.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"

/* Ninja scene models, vertex commands, and their typed resources. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
#define CNK_CACHE_POLYGONS(slot) (NJD_CB_CP|((slot)<<8))
#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_COMMAND_ALIGN 0
#define CNK_DRAW_CACHED_POLYGONS(slot) (NJD_CB_DP|((slot)<<8))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_VERTEX_HEADER(type, flags, count, stride) ((type) | (flags) | ((1u+(count)*(stride))<<16))
#define CNK_VERTEX_RANGE(count, first) (((count)<<16)|(first))
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[58];
    Uint32 end;
} CnkNormalStream58;
size_assert(CnkNormalStream58,1404);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalVertex vertices[10];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalVertex vertices[6];
    } chunk1;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalVertex vertices[6];
    } chunk2;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalVertex vertices[339];
    } chunk3;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[41];
    } chunk4;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[45];
    } chunk5;
    Uint32 end;
} CnkNormal10_Normal6_Normal6_Normal339_NormalNinja41_NormalNinja45Stream;
size_assert(CnkNormal10_Normal6_Normal6_Normal339_NormalNinja41_NormalNinja45Stream,11124);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalVertex vertices[131];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[41];
    } chunk1;
    Uint32 end;
} CnkNormal131_NormalNinja41Stream;
size_assert(CnkNormal131_NormalNinja41Stream,4312);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalVertex vertices[1];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[10];
    } chunk1;
    Uint32 end;
} CnkNormal1_NormalNinja10Stream;
size_assert(CnkNormal1_NormalNinja10Stream,324);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalVertex vertices[1];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[22];
    } chunk1;
    Uint32 end;
} CnkNormal1_NormalNinja22Stream;
size_assert(CnkNormal1_NormalNinja22Stream,660);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalVertex vertices[1];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[4];
    } chunk1;
    Uint32 end;
} CnkNormal1_NormalNinja4Stream;
size_assert(CnkNormal1_NormalNinja4Stream,156);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalVertex vertices[1];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[59];
    } chunk1;
    Uint32 end;
} CnkNormal1_NormalNinja59Stream;
size_assert(CnkNormal1_NormalNinja59Stream,1696);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalVertex vertices[2];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[103];
    } chunk1;
    Uint32 end;
} CnkNormal2_NormalNinja103Stream;
size_assert(CnkNormal2_NormalNinja103Stream,2952);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalVertex vertices[49];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalVertex vertices[346];
    } chunk1;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[62];
    } chunk2;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[1];
    } chunk3;
    Uint32 end;
} CnkNormal49_Normal346_NormalNinja62_NormalNinja1Stream;
size_assert(CnkNormal49_Normal346_NormalNinja62_NormalNinja1Stream,11280);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalVertex vertices[54];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalVertex vertices[3];
    } chunk1;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalVertex vertices[3];
    } chunk2;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalVertex vertices[3];
    } chunk3;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[37];
    } chunk4;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[30];
    } chunk5;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[95];
    } chunk6;
    Uint32 end;
} CnkNormal54_Normal3_Normal3_Normal3_NormalNinja37_NormalNinja30_NormalNinja95Stream;
size_assert(CnkNormal54_Normal3_Normal3_Normal3_NormalNinja37_NormalNinja30_NormalNinja95Stream,6108);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalVertex vertices[69];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[174];
    } chunk1;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[3];
    } chunk2;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[4];
    } chunk3;
    Uint32 end;
} CnkNormal69_NormalNinja174_NormalNinja3_NormalNinja4Stream;
size_assert(CnkNormal69_NormalNinja174_NormalNinja3_NormalNinja4Stream,6760);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalVertex vertices[9];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[3];
    } chunk1;
    Uint32 end;
} CnkNormal9_NormalNinja3Stream;
size_assert(CnkNormal9_NormalNinja3Stream,320);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[101];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[2];
    } chunk1;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[50];
    } chunk2;
    Uint32 end;
} CnkNormalNinja101_NormalNinja2_NormalNinja50Stream;
size_assert(CnkNormalNinja101_NormalNinja2_NormalNinja50Stream,4312);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[103];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[2];
    } chunk1;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[25];
    } chunk2;
    Uint32 end;
} CnkNormalNinja103_NormalNinja2_NormalNinja25Stream;
size_assert(CnkNormalNinja103_NormalNinja2_NormalNinja25Stream,3668);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[105];
    } chunk0;
    Uint32 end;
} CnkNormalNinja105Stream;
size_assert(CnkNormalNinja105Stream,2952);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[12];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[20];
    } chunk1;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[15];
    } chunk2;
    Uint32 end;
} CnkNormalNinja12_NormalNinja20_NormalNinja15Stream;
size_assert(CnkNormalNinja12_NormalNinja20_NormalNinja15Stream,1344);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[12];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[47];
    } chunk1;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[10];
    } chunk2;
    Uint32 end;
} CnkNormalNinja12_NormalNinja47_NormalNinja10Stream;
size_assert(CnkNormalNinja12_NormalNinja47_NormalNinja10Stream,1960);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[16];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[6];
    } chunk1;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[10];
    } chunk2;
    Uint32 end;
} CnkNormalNinja16_NormalNinja6_NormalNinja10Stream;
size_assert(CnkNormalNinja16_NormalNinja6_NormalNinja10Stream,924);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[20];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[15];
    } chunk1;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[10];
    } chunk2;
    Uint32 end;
} CnkNormalNinja20_NormalNinja15_NormalNinja10Stream;
size_assert(CnkNormalNinja20_NormalNinja15_NormalNinja10Stream,1288);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[33];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[33];
    } chunk1;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[37];
    } chunk2;
    Uint32 end;
} CnkNormalNinja33_NormalNinja33_NormalNinja37Stream;
size_assert(CnkNormalNinja33_NormalNinja33_NormalNinja37Stream,2912);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[35];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[22];
    } chunk1;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[10];
    } chunk2;
    Uint32 end;
} CnkNormalNinja35_NormalNinja22_NormalNinja10Stream;
size_assert(CnkNormalNinja35_NormalNinja22_NormalNinja10Stream,1904);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[39];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[31];
    } chunk1;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[11];
    } chunk2;
    Uint32 end;
} CnkNormalNinja39_NormalNinja31_NormalNinja11Stream;
size_assert(CnkNormalNinja39_NormalNinja31_NormalNinja11Stream,2296);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[6];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[39];
    } chunk1;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[27];
    } chunk2;
    Uint32 end;
} CnkNormalNinja6_NormalNinja39_NormalNinja27Stream;
size_assert(CnkNormalNinja6_NormalNinja39_NormalNinja27Stream,2044);
extern NJS_CNK_MODEL boss_last1_ninja_vertex_01_model;
extern NJS_CNK_OBJECT boss_last1_ninja_vertex_object_01;
extern Sint16 boss_last1_ninja_vertex_02_model_polygons[322];
extern NJS_CNK_MODEL boss_last1_ninja_vertex_02_model;
extern NJS_CNK_OBJECT boss_last1_ninja_vertex_object_02;
extern Sint16 boss_last1_ninja_vertex_03_model_polygons[390];
extern CnkNormalStream58 boss_last1_ninja_vertex_03_vertices;
extern NJS_CNK_MODEL boss_last1_ninja_vertex_03_model;
extern NJS_CNK_OBJECT boss_last1_ninja_vertex_object_03;
extern Sint16 boss_last1_ninja_vertex_04_model_polygons[2640];
extern NJS_CNK_MODEL boss_last1_ninja_vertex_04_model;
extern NJS_CNK_OBJECT boss_last1_ninja_vertex_object_04;
extern Sint16 boss_last1_ninja_vertex_05_model_polygons[720];
extern NJS_CNK_MODEL boss_last1_ninja_vertex_05_model;
extern NJS_CNK_OBJECT boss_last1_ninja_vertex_object_05;
extern Sint16 boss_last1_ninja_vertex_06_model_polygons[1046];
extern NJS_CNK_MODEL boss_last1_ninja_vertex_06_model;
extern NJS_CNK_OBJECT boss_last1_ninja_vertex_object_06;
extern Sint16 boss_last1_ninja_vertex_07_model_polygons[1052];
extern NJS_CNK_MODEL boss_last1_ninja_vertex_07_model;
extern NJS_CNK_OBJECT boss_last1_ninja_vertex_object_07;
extern NJS_CNK_OBJECT boss_last1_ninja_vertex_object_08;
extern Sint16 boss_last1_ninja_vertex_09_model_polygons[2];
extern CnkNormal1_NormalNinja4Stream boss_last1_ninja_vertex_08_vertices;
extern NJS_CNK_MODEL boss_last1_ninja_vertex_09_model;
extern NJS_CNK_OBJECT boss_last1_ninja_vertex_object_09;
extern NJS_CNK_OBJECT boss_last1_ninja_vertex_object_10;
extern NJS_CNK_OBJECT boss_last1_ninja_vertex_object_11;
extern CnkNormal1_NormalNinja10Stream boss_last1_ninja_vertex_09_vertices;
extern NJS_CNK_MODEL boss_last1_ninja_vertex_12_model;
extern NJS_CNK_OBJECT boss_last1_ninja_vertex_object_12;
extern NJS_CNK_OBJECT boss_last1_ninja_vertex_object_13;
extern NJS_CNK_OBJECT boss_last1_ninja_vertex_object_14;
extern CnkNormal1_NormalNinja22Stream boss_last1_ninja_vertex_10_vertices;
extern NJS_CNK_MODEL boss_last1_ninja_vertex_15_model;
extern NJS_CNK_OBJECT boss_last1_ninja_vertex_object_15;
extern CnkNormalNinja16_NormalNinja6_NormalNinja10Stream boss_last1_ninja_vertex_11_vertices;
extern NJS_CNK_MODEL boss_last1_ninja_vertex_16_model;
extern NJS_CNK_OBJECT boss_last1_ninja_vertex_object_16;
extern NJS_CNK_OBJECT boss_last1_ninja_vertex_object_17;
extern NJS_CNK_OBJECT boss_last1_ninja_vertex_object_18;
extern CnkNormal1_NormalNinja59Stream boss_last1_ninja_vertex_12_vertices;
extern NJS_CNK_MODEL boss_last1_ninja_vertex_19_model;
extern NJS_CNK_OBJECT boss_last1_ninja_vertex_object_19;
extern CnkNormalNinja12_NormalNinja47_NormalNinja10Stream boss_last1_ninja_vertex_13_vertices;
extern NJS_CNK_MODEL boss_last1_ninja_vertex_20_model;
extern NJS_CNK_OBJECT boss_last1_ninja_vertex_object_20;
extern CnkNormalNinja35_NormalNinja22_NormalNinja10Stream boss_last1_ninja_vertex_14_vertices;
extern NJS_CNK_MODEL boss_last1_ninja_vertex_21_model;
extern NJS_CNK_OBJECT boss_last1_ninja_vertex_object_21;
extern CnkNormalNinja12_NormalNinja20_NormalNinja15Stream boss_last1_ninja_vertex_15_vertices;
extern NJS_CNK_MODEL boss_last1_ninja_vertex_22_model;
extern NJS_CNK_OBJECT boss_last1_ninja_vertex_object_22;
extern CnkNormalNinja20_NormalNinja15_NormalNinja10Stream boss_last1_ninja_vertex_16_vertices;
extern NJS_CNK_MODEL boss_last1_ninja_vertex_23_model;
extern NJS_CNK_OBJECT boss_last1_ninja_vertex_object_23;
extern NJS_CNK_OBJECT boss_last1_ninja_vertex_object_24;
extern NJS_CNK_OBJECT boss_last1_ninja_vertex_object_25;
extern CnkNormal2_NormalNinja103Stream boss_last1_ninja_vertex_17_vertices;
extern NJS_CNK_MODEL boss_last1_ninja_vertex_26_model;
extern NJS_CNK_OBJECT boss_last1_ninja_vertex_object_26;
extern CnkNormalNinja101_NormalNinja2_NormalNinja50Stream boss_last1_ninja_vertex_18_vertices;
extern NJS_CNK_MODEL boss_last1_ninja_vertex_27_model;
extern NJS_CNK_OBJECT boss_last1_ninja_vertex_object_27;
extern NJS_CNK_OBJECT boss_last1_ninja_vertex_object_28;
extern NJS_CNK_OBJECT boss_last1_ninja_vertex_object_29;
extern CnkNormalNinja105Stream boss_last1_ninja_vertex_19_vertices;
extern NJS_CNK_MODEL boss_last1_ninja_vertex_30_model;
extern NJS_CNK_OBJECT boss_last1_ninja_vertex_object_30;
extern CnkNormalNinja103_NormalNinja2_NormalNinja25Stream boss_last1_ninja_vertex_20_vertices;
extern NJS_CNK_MODEL boss_last1_ninja_vertex_31_model;
extern NJS_CNK_OBJECT boss_last1_ninja_vertex_object_31;
extern NJS_CNK_OBJECT boss_last1_ninja_vertex_object_32;
extern NJS_CNK_OBJECT boss_last1_ninja_vertex_object_33;
extern CnkNormal131_NormalNinja41Stream boss_last1_ninja_vertex_21_vertices;
extern NJS_CNK_MODEL boss_last1_ninja_vertex_34_model;
extern NJS_CNK_OBJECT boss_last1_ninja_vertex_object_34;
extern CnkNormal10_Normal6_Normal6_Normal339_NormalNinja41_NormalNinja45Stream boss_last1_ninja_vertex_22_vertices;
extern NJS_CNK_MODEL boss_last1_ninja_vertex_35_model;
extern NJS_CNK_OBJECT boss_last1_ninja_vertex_object_35;
extern CnkNormalNinja6_NormalNinja39_NormalNinja27Stream boss_last1_ninja_vertex_23_vertices;
extern NJS_CNK_MODEL boss_last1_ninja_vertex_36_model;
extern NJS_CNK_OBJECT boss_last1_ninja_vertex_object_36;
extern CnkNormalNinja33_NormalNinja33_NormalNinja37Stream boss_last1_ninja_vertex_24_vertices;
extern NJS_CNK_MODEL boss_last1_ninja_vertex_37_model;
extern NJS_CNK_OBJECT boss_last1_ninja_vertex_object_37;
extern CnkNormalNinja39_NormalNinja31_NormalNinja11Stream boss_last1_ninja_vertex_25_vertices;
extern NJS_CNK_MODEL boss_last1_ninja_vertex_38_model;
extern NJS_CNK_OBJECT boss_last1_ninja_vertex_object_38;
extern CnkNormal54_Normal3_Normal3_Normal3_NormalNinja37_NormalNinja30_NormalNinja95Stream boss_last1_ninja_vertex_26_vertices;
extern NJS_CNK_MODEL boss_last1_ninja_vertex_39_model;
extern NJS_CNK_OBJECT boss_last1_ninja_vertex_object_39;
extern CnkNormal69_NormalNinja174_NormalNinja3_NormalNinja4Stream boss_last1_ninja_vertex_27_vertices;
extern NJS_CNK_MODEL boss_last1_ninja_vertex_40_model;
extern NJS_CNK_OBJECT boss_last1_ninja_vertex_object_40;
extern NJS_CNK_OBJECT boss_last1_ninja_vertex_object_41;
extern CnkNormal49_Normal346_NormalNinja62_NormalNinja1Stream boss_last1_ninja_vertex_28_vertices;
extern NJS_CNK_MODEL boss_last1_ninja_vertex_42_model;
extern NJS_CNK_OBJECT boss_last1_ninja_vertex_object_42;
extern Sint16 boss_last1_ninja_vertex_43_model_polygons[3916];
extern CnkNormal9_NormalNinja3Stream boss_last1_ninja_vertex_29_vertices;
extern NJS_CNK_MODEL boss_last1_ninja_vertex_43_model;
extern NJS_CNK_OBJECT boss_last1_ninja_vertex_object_43;
extern NJS_MKEY_F boss_last1_ninja_vertex_vector_keys_01[2];
extern NJS_MKEY_A boss_last1_ninja_vertex_angle_keys_01[56];
extern NJS_MKEY_F boss_last1_ninja_vertex_vector_keys_02[2];
extern NJS_MKEY_A boss_last1_ninja_vertex_angle_keys_02[58];
extern NJS_MKEY_A boss_last1_ninja_vertex_angle_keys_03[60];
extern NJS_MKEY_A boss_last1_ninja_vertex_angle_keys_04[61];
extern NJS_MKEY_A boss_last1_ninja_vertex_angle_keys_05[64];
extern NJS_MKEY_A boss_last1_ninja_vertex_angle_keys_06[64];
extern NJS_MKEY_A boss_last1_ninja_vertex_angle_keys_07[64];
extern NJS_MKEY_A boss_last1_ninja_vertex_angle_keys_08[33];
extern NJS_MKEY_A boss_last1_ninja_vertex_angle_keys_09[64];
extern NJS_MKEY_A boss_last1_ninja_vertex_angle_keys_10[64];
extern NJS_MKEY_A boss_last1_ninja_vertex_angle_keys_11[64];
extern NJS_MKEY_A boss_last1_ninja_vertex_angle_keys_12[62];
extern NJS_MKEY_A boss_last1_ninja_vertex_angle_keys_13[64];
extern NJS_MKEY_A boss_last1_ninja_vertex_angle_keys_14[64];
extern NJS_MKEY_A boss_last1_ninja_vertex_angle_keys_15[64];
extern NJS_MKEY_A boss_last1_ninja_vertex_angle_keys_16[64];
extern NJS_MKEY_A boss_last1_ninja_vertex_angle_keys_17[64];
extern NJS_MKEY_A boss_last1_ninja_vertex_angle_keys_18[64];
extern NJS_MKEY_A boss_last1_ninja_vertex_angle_keys_19[64];
extern NJS_MKEY_A boss_last1_ninja_vertex_angle_keys_20[64];
extern NJS_MKEY_A boss_last1_ninja_vertex_angle_keys_21[64];
extern NJS_MKEY_F boss_last1_ninja_vertex_vector_keys_03[2];
extern NJS_MKEY_F boss_last1_ninja_vertex_vector_keys_04[2];
extern NJS_MKEY_F boss_last1_ninja_vertex_vector_keys_05[2];
extern NJS_MKEY_F boss_last1_ninja_vertex_vector_keys_06[2];
extern NJS_MKEY_F boss_last1_ninja_vertex_vector_keys_07[2];
extern NJS_MKEY_F boss_last1_ninja_vertex_vector_keys_08[2];
extern NJS_MKEY_A boss_last1_ninja_vertex_angle_keys_22[2];
extern NJS_MDATA2 boss_last1_ninja_vertex_01_motion_tracks[44];
extern NJS_MOTION boss_last1_ninja_vertex_motion_01;
extern NJS_CNK_OBJECT boss_last1_body_texture_and_polygon_object;
extern Sint16 boss_last1_ninja_vertex_01_model_polygons[322];

NJS_CNK_MODEL boss_last1_ninja_vertex_01_model = {
#include "assets/boss_last1D/boss_last1_ninja_vertex_01_model.inc"
    boss_last1_ninja_vertex_01_model_fields_0(NULL, boss_last1_ninja_vertex_01_model_polygons)
};

NJS_CNK_OBJECT boss_last1_ninja_vertex_object_01 = {
#include "assets/boss_last1D/boss_last1_ninja_vertex_object_01.inc"
    boss_last1_ninja_vertex_object_01_fields_0(&boss_last1_ninja_vertex_01_model, NULL, &boss_last1_body_texture_and_polygon_object)
};

Sint16 boss_last1_ninja_vertex_02_model_polygons[322] = {
ASSET_boss_last1_ninja_vertex_02_model_polygons
};

NJS_CNK_MODEL boss_last1_ninja_vertex_02_model = {
#include "assets/boss_last1D/boss_last1_ninja_vertex_02_model.inc"
    boss_last1_ninja_vertex_02_model_fields_0(NULL, boss_last1_ninja_vertex_02_model_polygons)
};

NJS_CNK_OBJECT boss_last1_ninja_vertex_object_02 = {
#include "assets/boss_last1D/boss_last1_ninja_vertex_object_02.inc"
    boss_last1_ninja_vertex_object_02_fields_0(&boss_last1_ninja_vertex_02_model, NULL, &boss_last1_ninja_vertex_object_01)
};

Sint16 boss_last1_ninja_vertex_03_model_polygons[390] = {
ASSET_boss_last1_ninja_vertex_03_model_polygons
};

CnkNormalStream58 boss_last1_ninja_vertex_03_vertices = {
ASSET_boss_last1_ninja_vertex_03_vertices
};

NJS_CNK_MODEL boss_last1_ninja_vertex_03_model = {
#include "assets/boss_last1D/boss_last1_ninja_vertex_03_model.inc"
    boss_last1_ninja_vertex_03_model_fields_0((Sint32 *)&boss_last1_ninja_vertex_03_vertices, boss_last1_ninja_vertex_03_model_polygons)
};

NJS_CNK_OBJECT boss_last1_ninja_vertex_object_03 = {
#include "assets/boss_last1D/boss_last1_ninja_vertex_object_03.inc"
    boss_last1_ninja_vertex_object_03_fields_0(&boss_last1_ninja_vertex_03_model, NULL, NULL)
};

Sint16 boss_last1_ninja_vertex_04_model_polygons[2640] = {
ASSET_boss_last1_ninja_vertex_04_model_polygons
};

NJS_CNK_MODEL boss_last1_ninja_vertex_04_model = {
#include "assets/boss_last1D/boss_last1_ninja_vertex_04_model.inc"
    boss_last1_ninja_vertex_04_model_fields_0(NULL, boss_last1_ninja_vertex_04_model_polygons)
};

NJS_CNK_OBJECT boss_last1_ninja_vertex_object_04 = {
#include "assets/boss_last1D/boss_last1_ninja_vertex_object_04.inc"
    boss_last1_ninja_vertex_object_04_fields_0(&boss_last1_ninja_vertex_04_model, &boss_last1_ninja_vertex_object_03, &boss_last1_ninja_vertex_object_02)
};

Sint16 boss_last1_ninja_vertex_05_model_polygons[720] = {
ASSET_boss_last1_ninja_vertex_05_model_polygons
};

NJS_CNK_MODEL boss_last1_ninja_vertex_05_model = {
#include "assets/boss_last1D/boss_last1_ninja_vertex_05_model.inc"
    boss_last1_ninja_vertex_05_model_fields_0(NULL, boss_last1_ninja_vertex_05_model_polygons)
};

NJS_CNK_OBJECT boss_last1_ninja_vertex_object_05 = {
#include "assets/boss_last1D/boss_last1_ninja_vertex_object_05.inc"
    boss_last1_ninja_vertex_object_05_fields_0(&boss_last1_ninja_vertex_05_model, NULL, &boss_last1_ninja_vertex_object_04)
};

Sint16 boss_last1_ninja_vertex_06_model_polygons[1046] = {
ASSET_boss_last1_ninja_vertex_06_model_polygons
};

NJS_CNK_MODEL boss_last1_ninja_vertex_06_model = {
#include "assets/boss_last1D/boss_last1_ninja_vertex_06_model.inc"
    boss_last1_ninja_vertex_06_model_fields_0(NULL, boss_last1_ninja_vertex_06_model_polygons)
};

NJS_CNK_OBJECT boss_last1_ninja_vertex_object_06 = {
#include "assets/boss_last1D/boss_last1_ninja_vertex_object_06.inc"
    boss_last1_ninja_vertex_object_06_fields_0(&boss_last1_ninja_vertex_06_model, NULL, &boss_last1_ninja_vertex_object_05)
};

Sint16 boss_last1_ninja_vertex_07_model_polygons[1052] = {
ASSET_boss_last1_ninja_vertex_07_model_polygons
};

NJS_CNK_MODEL boss_last1_ninja_vertex_07_model = {
#include "assets/boss_last1D/boss_last1_ninja_vertex_07_model.inc"
    boss_last1_ninja_vertex_07_model_fields_0(NULL, boss_last1_ninja_vertex_07_model_polygons)
};

NJS_CNK_OBJECT boss_last1_ninja_vertex_object_07 = {
#include "assets/boss_last1D/boss_last1_ninja_vertex_object_07.inc"
    boss_last1_ninja_vertex_object_07_fields_0(&boss_last1_ninja_vertex_07_model, NULL, &boss_last1_ninja_vertex_object_06)
};

NJS_CNK_OBJECT boss_last1_ninja_vertex_object_08 = {
ASSET_boss_last1_ninja_vertex_object_08
};

Sint16 boss_last1_ninja_vertex_09_model_polygons[2] = {
ASSET_boss_last1_ninja_vertex_09_model_polygons
};

CnkNormal1_NormalNinja4Stream boss_last1_ninja_vertex_08_vertices = {
ASSET_boss_last1_ninja_vertex_08_vertices
};

NJS_CNK_MODEL boss_last1_ninja_vertex_09_model = {
#include "assets/boss_last1D/boss_last1_ninja_vertex_09_model.inc"
    boss_last1_ninja_vertex_09_model_fields_0((Sint32 *)&boss_last1_ninja_vertex_08_vertices, boss_last1_ninja_vertex_09_model_polygons)
};

NJS_CNK_OBJECT boss_last1_ninja_vertex_object_09 = {
#include "assets/boss_last1D/boss_last1_ninja_vertex_object_09.inc"
    boss_last1_ninja_vertex_object_09_fields_0(&boss_last1_ninja_vertex_09_model, &boss_last1_ninja_vertex_object_08, NULL)
};

NJS_CNK_OBJECT boss_last1_ninja_vertex_object_10 = {
#include "assets/boss_last1D/boss_last1_ninja_vertex_object_10.inc"
    boss_last1_ninja_vertex_object_10_fields_0(NULL, &boss_last1_ninja_vertex_object_09, NULL)
};

NJS_CNK_OBJECT boss_last1_ninja_vertex_object_11 = {
ASSET_boss_last1_ninja_vertex_object_11
};

CnkNormal1_NormalNinja10Stream boss_last1_ninja_vertex_09_vertices = {
ASSET_boss_last1_ninja_vertex_09_vertices
};

NJS_CNK_MODEL boss_last1_ninja_vertex_12_model = {
#include "assets/boss_last1D/boss_last1_ninja_vertex_12_model.inc"
    boss_last1_ninja_vertex_12_model_fields_0((Sint32 *)&boss_last1_ninja_vertex_09_vertices, NULL)
};

NJS_CNK_OBJECT boss_last1_ninja_vertex_object_12 = {
#include "assets/boss_last1D/boss_last1_ninja_vertex_object_12.inc"
    boss_last1_ninja_vertex_object_12_fields_0(&boss_last1_ninja_vertex_12_model, &boss_last1_ninja_vertex_object_11, NULL)
};

NJS_CNK_OBJECT boss_last1_ninja_vertex_object_13 = {
#include "assets/boss_last1D/boss_last1_ninja_vertex_object_13.inc"
    boss_last1_ninja_vertex_object_13_fields_0(NULL, &boss_last1_ninja_vertex_object_12, &boss_last1_ninja_vertex_object_10)
};

NJS_CNK_OBJECT boss_last1_ninja_vertex_object_14 = {
ASSET_boss_last1_ninja_vertex_object_14
};

CnkNormal1_NormalNinja22Stream boss_last1_ninja_vertex_10_vertices = {
ASSET_boss_last1_ninja_vertex_10_vertices
};

NJS_CNK_MODEL boss_last1_ninja_vertex_15_model = {
#include "assets/boss_last1D/boss_last1_ninja_vertex_15_model.inc"
    boss_last1_ninja_vertex_15_model_fields_0((Sint32 *)&boss_last1_ninja_vertex_10_vertices, NULL)
};

NJS_CNK_OBJECT boss_last1_ninja_vertex_object_15 = {
#include "assets/boss_last1D/boss_last1_ninja_vertex_object_15.inc"
    boss_last1_ninja_vertex_object_15_fields_0(&boss_last1_ninja_vertex_15_model, &boss_last1_ninja_vertex_object_14, NULL)
};

CnkNormalNinja16_NormalNinja6_NormalNinja10Stream boss_last1_ninja_vertex_11_vertices = {
ASSET_boss_last1_ninja_vertex_11_vertices
};

NJS_CNK_MODEL boss_last1_ninja_vertex_16_model = {
#include "assets/boss_last1D/boss_last1_ninja_vertex_16_model.inc"
    boss_last1_ninja_vertex_16_model_fields_0((Sint32 *)&boss_last1_ninja_vertex_11_vertices, NULL)
};

NJS_CNK_OBJECT boss_last1_ninja_vertex_object_16 = {
#include "assets/boss_last1D/boss_last1_ninja_vertex_object_16.inc"
    boss_last1_ninja_vertex_object_16_fields_0(&boss_last1_ninja_vertex_16_model, &boss_last1_ninja_vertex_object_15, NULL)
};

NJS_CNK_OBJECT boss_last1_ninja_vertex_object_17 = {
#include "assets/boss_last1D/boss_last1_ninja_vertex_object_17.inc"
    boss_last1_ninja_vertex_object_17_fields_0(NULL, &boss_last1_ninja_vertex_object_16, &boss_last1_ninja_vertex_object_13)
};

NJS_CNK_OBJECT boss_last1_ninja_vertex_object_18 = {
ASSET_boss_last1_ninja_vertex_object_18
};

CnkNormal1_NormalNinja59Stream boss_last1_ninja_vertex_12_vertices = {
ASSET_boss_last1_ninja_vertex_12_vertices
};

NJS_CNK_MODEL boss_last1_ninja_vertex_19_model = {
#include "assets/boss_last1D/boss_last1_ninja_vertex_19_model.inc"
    boss_last1_ninja_vertex_19_model_fields_0((Sint32 *)&boss_last1_ninja_vertex_12_vertices, NULL)
};

NJS_CNK_OBJECT boss_last1_ninja_vertex_object_19 = {
#include "assets/boss_last1D/boss_last1_ninja_vertex_object_19.inc"
    boss_last1_ninja_vertex_object_19_fields_0(&boss_last1_ninja_vertex_19_model, &boss_last1_ninja_vertex_object_18, NULL)
};

CnkNormalNinja12_NormalNinja47_NormalNinja10Stream boss_last1_ninja_vertex_13_vertices = {
ASSET_boss_last1_ninja_vertex_13_vertices
};

NJS_CNK_MODEL boss_last1_ninja_vertex_20_model = {
#include "assets/boss_last1D/boss_last1_ninja_vertex_20_model.inc"
    boss_last1_ninja_vertex_20_model_fields_0((Sint32 *)&boss_last1_ninja_vertex_13_vertices, NULL)
};

NJS_CNK_OBJECT boss_last1_ninja_vertex_object_20 = {
#include "assets/boss_last1D/boss_last1_ninja_vertex_object_20.inc"
    boss_last1_ninja_vertex_object_20_fields_0(&boss_last1_ninja_vertex_20_model, &boss_last1_ninja_vertex_object_19, NULL)
};

CnkNormalNinja35_NormalNinja22_NormalNinja10Stream boss_last1_ninja_vertex_14_vertices = {
ASSET_boss_last1_ninja_vertex_14_vertices
};

NJS_CNK_MODEL boss_last1_ninja_vertex_21_model = {
#include "assets/boss_last1D/boss_last1_ninja_vertex_21_model.inc"
    boss_last1_ninja_vertex_21_model_fields_0((Sint32 *)&boss_last1_ninja_vertex_14_vertices, NULL)
};

NJS_CNK_OBJECT boss_last1_ninja_vertex_object_21 = {
#include "assets/boss_last1D/boss_last1_ninja_vertex_object_21.inc"
    boss_last1_ninja_vertex_object_21_fields_0(&boss_last1_ninja_vertex_21_model, &boss_last1_ninja_vertex_object_20, NULL)
};

CnkNormalNinja12_NormalNinja20_NormalNinja15Stream boss_last1_ninja_vertex_15_vertices = {
ASSET_boss_last1_ninja_vertex_15_vertices
};

NJS_CNK_MODEL boss_last1_ninja_vertex_22_model = {
#include "assets/boss_last1D/boss_last1_ninja_vertex_22_model.inc"
    boss_last1_ninja_vertex_22_model_fields_0((Sint32 *)&boss_last1_ninja_vertex_15_vertices, NULL)
};

NJS_CNK_OBJECT boss_last1_ninja_vertex_object_22 = {
#include "assets/boss_last1D/boss_last1_ninja_vertex_object_22.inc"
    boss_last1_ninja_vertex_object_22_fields_0(&boss_last1_ninja_vertex_22_model, &boss_last1_ninja_vertex_object_21, NULL)
};

CnkNormalNinja20_NormalNinja15_NormalNinja10Stream boss_last1_ninja_vertex_16_vertices = {
ASSET_boss_last1_ninja_vertex_16_vertices
};

NJS_CNK_MODEL boss_last1_ninja_vertex_23_model = {
#include "assets/boss_last1D/boss_last1_ninja_vertex_23_model.inc"
    boss_last1_ninja_vertex_23_model_fields_0((Sint32 *)&boss_last1_ninja_vertex_16_vertices, NULL)
};

NJS_CNK_OBJECT boss_last1_ninja_vertex_object_23 = {
#include "assets/boss_last1D/boss_last1_ninja_vertex_object_23.inc"
    boss_last1_ninja_vertex_object_23_fields_0(&boss_last1_ninja_vertex_23_model, &boss_last1_ninja_vertex_object_22, NULL)
};

NJS_CNK_OBJECT boss_last1_ninja_vertex_object_24 = {
#include "assets/boss_last1D/boss_last1_ninja_vertex_object_24.inc"
    boss_last1_ninja_vertex_object_24_fields_0(NULL, &boss_last1_ninja_vertex_object_23, &boss_last1_ninja_vertex_object_17)
};

NJS_CNK_OBJECT boss_last1_ninja_vertex_object_25 = {
ASSET_boss_last1_ninja_vertex_object_25
};

CnkNormal2_NormalNinja103Stream boss_last1_ninja_vertex_17_vertices = {
ASSET_boss_last1_ninja_vertex_17_vertices
};

NJS_CNK_MODEL boss_last1_ninja_vertex_26_model = {
#include "assets/boss_last1D/boss_last1_ninja_vertex_26_model.inc"
    boss_last1_ninja_vertex_26_model_fields_0((Sint32 *)&boss_last1_ninja_vertex_17_vertices, NULL)
};

NJS_CNK_OBJECT boss_last1_ninja_vertex_object_26 = {
#include "assets/boss_last1D/boss_last1_ninja_vertex_object_26.inc"
    boss_last1_ninja_vertex_object_26_fields_0(&boss_last1_ninja_vertex_26_model, &boss_last1_ninja_vertex_object_25, NULL)
};

CnkNormalNinja101_NormalNinja2_NormalNinja50Stream boss_last1_ninja_vertex_18_vertices = {
ASSET_boss_last1_ninja_vertex_18_vertices
};

NJS_CNK_MODEL boss_last1_ninja_vertex_27_model = {
#include "assets/boss_last1D/boss_last1_ninja_vertex_27_model.inc"
    boss_last1_ninja_vertex_27_model_fields_0((Sint32 *)&boss_last1_ninja_vertex_18_vertices, NULL)
};

NJS_CNK_OBJECT boss_last1_ninja_vertex_object_27 = {
#include "assets/boss_last1D/boss_last1_ninja_vertex_object_27.inc"
    boss_last1_ninja_vertex_object_27_fields_0(&boss_last1_ninja_vertex_27_model, &boss_last1_ninja_vertex_object_26, NULL)
};

NJS_CNK_OBJECT boss_last1_ninja_vertex_object_28 = {
#include "assets/boss_last1D/boss_last1_ninja_vertex_object_28.inc"
    boss_last1_ninja_vertex_object_28_fields_0(NULL, &boss_last1_ninja_vertex_object_27, &boss_last1_ninja_vertex_object_24)
};

NJS_CNK_OBJECT boss_last1_ninja_vertex_object_29 = {
ASSET_boss_last1_ninja_vertex_object_29
};

CnkNormalNinja105Stream boss_last1_ninja_vertex_19_vertices = {
ASSET_boss_last1_ninja_vertex_19_vertices
};

NJS_CNK_MODEL boss_last1_ninja_vertex_30_model = {
#include "assets/boss_last1D/boss_last1_ninja_vertex_30_model.inc"
    boss_last1_ninja_vertex_30_model_fields_0((Sint32 *)&boss_last1_ninja_vertex_19_vertices, NULL)
};

NJS_CNK_OBJECT boss_last1_ninja_vertex_object_30 = {
#include "assets/boss_last1D/boss_last1_ninja_vertex_object_30.inc"
    boss_last1_ninja_vertex_object_30_fields_0(&boss_last1_ninja_vertex_30_model, &boss_last1_ninja_vertex_object_29, NULL)
};

CnkNormalNinja103_NormalNinja2_NormalNinja25Stream boss_last1_ninja_vertex_20_vertices = {
ASSET_boss_last1_ninja_vertex_20_vertices
};

NJS_CNK_MODEL boss_last1_ninja_vertex_31_model = {
#include "assets/boss_last1D/boss_last1_ninja_vertex_31_model.inc"
    boss_last1_ninja_vertex_31_model_fields_0((Sint32 *)&boss_last1_ninja_vertex_20_vertices, NULL)
};

NJS_CNK_OBJECT boss_last1_ninja_vertex_object_31 = {
#include "assets/boss_last1D/boss_last1_ninja_vertex_object_31.inc"
    boss_last1_ninja_vertex_object_31_fields_0(&boss_last1_ninja_vertex_31_model, &boss_last1_ninja_vertex_object_30, NULL)
};

NJS_CNK_OBJECT boss_last1_ninja_vertex_object_32 = {
#include "assets/boss_last1D/boss_last1_ninja_vertex_object_32.inc"
    boss_last1_ninja_vertex_object_32_fields_0(NULL, &boss_last1_ninja_vertex_object_31, &boss_last1_ninja_vertex_object_28)
};

NJS_CNK_OBJECT boss_last1_ninja_vertex_object_33 = {
ASSET_boss_last1_ninja_vertex_object_33
};

CnkNormal131_NormalNinja41Stream boss_last1_ninja_vertex_21_vertices = {
ASSET_boss_last1_ninja_vertex_21_vertices
};

NJS_CNK_MODEL boss_last1_ninja_vertex_34_model = {
#include "assets/boss_last1D/boss_last1_ninja_vertex_34_model.inc"
    boss_last1_ninja_vertex_34_model_fields_0((Sint32 *)&boss_last1_ninja_vertex_21_vertices, NULL)
};

NJS_CNK_OBJECT boss_last1_ninja_vertex_object_34 = {
#include "assets/boss_last1D/boss_last1_ninja_vertex_object_34.inc"
    boss_last1_ninja_vertex_object_34_fields_0(&boss_last1_ninja_vertex_34_model, &boss_last1_ninja_vertex_object_33, NULL)
};

CnkNormal10_Normal6_Normal6_Normal339_NormalNinja41_NormalNinja45Stream boss_last1_ninja_vertex_22_vertices = {
ASSET_boss_last1_ninja_vertex_22_vertices
};

NJS_CNK_MODEL boss_last1_ninja_vertex_35_model = {
#include "assets/boss_last1D/boss_last1_ninja_vertex_35_model.inc"
    boss_last1_ninja_vertex_35_model_fields_0((Sint32 *)&boss_last1_ninja_vertex_22_vertices, NULL)
};

NJS_CNK_OBJECT boss_last1_ninja_vertex_object_35 = {
#include "assets/boss_last1D/boss_last1_ninja_vertex_object_35.inc"
    boss_last1_ninja_vertex_object_35_fields_0(&boss_last1_ninja_vertex_35_model, &boss_last1_ninja_vertex_object_34, NULL)
};

CnkNormalNinja6_NormalNinja39_NormalNinja27Stream boss_last1_ninja_vertex_23_vertices = {
ASSET_boss_last1_ninja_vertex_23_vertices
};

NJS_CNK_MODEL boss_last1_ninja_vertex_36_model = {
#include "assets/boss_last1D/boss_last1_ninja_vertex_36_model.inc"
    boss_last1_ninja_vertex_36_model_fields_0((Sint32 *)&boss_last1_ninja_vertex_23_vertices, NULL)
};

NJS_CNK_OBJECT boss_last1_ninja_vertex_object_36 = {
#include "assets/boss_last1D/boss_last1_ninja_vertex_object_36.inc"
    boss_last1_ninja_vertex_object_36_fields_0(&boss_last1_ninja_vertex_36_model, &boss_last1_ninja_vertex_object_35, NULL)
};

CnkNormalNinja33_NormalNinja33_NormalNinja37Stream boss_last1_ninja_vertex_24_vertices = {
ASSET_boss_last1_ninja_vertex_24_vertices
};

NJS_CNK_MODEL boss_last1_ninja_vertex_37_model = {
#include "assets/boss_last1D/boss_last1_ninja_vertex_37_model.inc"
    boss_last1_ninja_vertex_37_model_fields_0((Sint32 *)&boss_last1_ninja_vertex_24_vertices, NULL)
};

NJS_CNK_OBJECT boss_last1_ninja_vertex_object_37 = {
#include "assets/boss_last1D/boss_last1_ninja_vertex_object_37.inc"
    boss_last1_ninja_vertex_object_37_fields_0(&boss_last1_ninja_vertex_37_model, &boss_last1_ninja_vertex_object_36, NULL)
};

CnkNormalNinja39_NormalNinja31_NormalNinja11Stream boss_last1_ninja_vertex_25_vertices = {
ASSET_boss_last1_ninja_vertex_25_vertices
};

NJS_CNK_MODEL boss_last1_ninja_vertex_38_model = {
#include "assets/boss_last1D/boss_last1_ninja_vertex_38_model.inc"
    boss_last1_ninja_vertex_38_model_fields_0((Sint32 *)&boss_last1_ninja_vertex_25_vertices, NULL)
};

NJS_CNK_OBJECT boss_last1_ninja_vertex_object_38 = {
#include "assets/boss_last1D/boss_last1_ninja_vertex_object_38.inc"
    boss_last1_ninja_vertex_object_38_fields_0(&boss_last1_ninja_vertex_38_model, &boss_last1_ninja_vertex_object_37, NULL)
};

CnkNormal54_Normal3_Normal3_Normal3_NormalNinja37_NormalNinja30_NormalNinja95Stream boss_last1_ninja_vertex_26_vertices = {
ASSET_boss_last1_ninja_vertex_26_vertices
};

NJS_CNK_MODEL boss_last1_ninja_vertex_39_model = {
#include "assets/boss_last1D/boss_last1_ninja_vertex_39_model.inc"
    boss_last1_ninja_vertex_39_model_fields_0((Sint32 *)&boss_last1_ninja_vertex_26_vertices, NULL)
};

NJS_CNK_OBJECT boss_last1_ninja_vertex_object_39 = {
#include "assets/boss_last1D/boss_last1_ninja_vertex_object_39.inc"
    boss_last1_ninja_vertex_object_39_fields_0(&boss_last1_ninja_vertex_39_model, &boss_last1_ninja_vertex_object_38, NULL)
};

CnkNormal69_NormalNinja174_NormalNinja3_NormalNinja4Stream boss_last1_ninja_vertex_27_vertices = {
ASSET_boss_last1_ninja_vertex_27_vertices
};

NJS_CNK_MODEL boss_last1_ninja_vertex_40_model = {
#include "assets/boss_last1D/boss_last1_ninja_vertex_40_model.inc"
    boss_last1_ninja_vertex_40_model_fields_0((Sint32 *)&boss_last1_ninja_vertex_27_vertices, NULL)
};

NJS_CNK_OBJECT boss_last1_ninja_vertex_object_40 = {
#include "assets/boss_last1D/boss_last1_ninja_vertex_object_40.inc"
    boss_last1_ninja_vertex_object_40_fields_0(&boss_last1_ninja_vertex_40_model, &boss_last1_ninja_vertex_object_39, NULL)
};

NJS_CNK_OBJECT boss_last1_ninja_vertex_object_41 = {
#include "assets/boss_last1D/boss_last1_ninja_vertex_object_41.inc"
    boss_last1_ninja_vertex_object_41_fields_0(NULL, &boss_last1_ninja_vertex_object_40, &boss_last1_ninja_vertex_object_32)
};

CnkNormal49_Normal346_NormalNinja62_NormalNinja1Stream boss_last1_ninja_vertex_28_vertices = {
ASSET_boss_last1_ninja_vertex_28_vertices
};

NJS_CNK_MODEL boss_last1_ninja_vertex_42_model = {
#include "assets/boss_last1D/boss_last1_ninja_vertex_42_model.inc"
    boss_last1_ninja_vertex_42_model_fields_0((Sint32 *)&boss_last1_ninja_vertex_28_vertices, NULL)
};

NJS_CNK_OBJECT boss_last1_ninja_vertex_object_42 = {
#include "assets/boss_last1D/boss_last1_ninja_vertex_object_42.inc"
    boss_last1_ninja_vertex_object_42_fields_0(&boss_last1_ninja_vertex_42_model, &boss_last1_ninja_vertex_object_41, &boss_last1_ninja_vertex_object_07)
};

Sint16 boss_last1_ninja_vertex_43_model_polygons[3916] = {
ASSET_boss_last1_ninja_vertex_43_model_polygons
};

CnkNormal9_NormalNinja3Stream boss_last1_ninja_vertex_29_vertices = {
ASSET_boss_last1_ninja_vertex_29_vertices
};

NJS_CNK_MODEL boss_last1_ninja_vertex_43_model = {
#include "assets/boss_last1D/boss_last1_ninja_vertex_43_model.inc"
    boss_last1_ninja_vertex_43_model_fields_0((Sint32 *)&boss_last1_ninja_vertex_29_vertices, boss_last1_ninja_vertex_43_model_polygons)
};

NJS_CNK_OBJECT boss_last1_ninja_vertex_object_43 = {
#include "assets/boss_last1D/boss_last1_ninja_vertex_object_43.inc"
    boss_last1_ninja_vertex_object_43_fields_0(&boss_last1_ninja_vertex_43_model, &boss_last1_ninja_vertex_object_42, NULL)
};

NJS_MKEY_F boss_last1_ninja_vertex_vector_keys_01[2] = {
ASSET_boss_last1_ninja_vertex_vector_keys_01
};

NJS_MKEY_A boss_last1_ninja_vertex_angle_keys_01[56] = {
ASSET_boss_last1_ninja_vertex_angle_keys_01
};

NJS_MKEY_F boss_last1_ninja_vertex_vector_keys_02[2] = {
ASSET_boss_last1_ninja_vertex_vector_keys_02
};

NJS_MKEY_A boss_last1_ninja_vertex_angle_keys_02[58] = {
ASSET_boss_last1_ninja_vertex_angle_keys_02
};

NJS_MKEY_A boss_last1_ninja_vertex_angle_keys_03[60] = {
ASSET_boss_last1_ninja_vertex_angle_keys_03
};

NJS_MKEY_A boss_last1_ninja_vertex_angle_keys_04[61] = {
ASSET_boss_last1_ninja_vertex_angle_keys_04
};

NJS_MKEY_A boss_last1_ninja_vertex_angle_keys_05[64] = {
ASSET_boss_last1_ninja_vertex_angle_keys_05
};

NJS_MKEY_A boss_last1_ninja_vertex_angle_keys_06[64] = {
ASSET_boss_last1_ninja_vertex_angle_keys_06
};

NJS_MKEY_A boss_last1_ninja_vertex_angle_keys_07[64] = {
ASSET_boss_last1_ninja_vertex_angle_keys_07
};

NJS_MKEY_A boss_last1_ninja_vertex_angle_keys_08[33] = {
ASSET_boss_last1_ninja_vertex_angle_keys_08
};

NJS_MKEY_A boss_last1_ninja_vertex_angle_keys_09[64] = {
ASSET_boss_last1_ninja_vertex_angle_keys_09
};

NJS_MKEY_A boss_last1_ninja_vertex_angle_keys_10[64] = {
ASSET_boss_last1_ninja_vertex_angle_keys_10
};

NJS_MKEY_A boss_last1_ninja_vertex_angle_keys_11[64] = {
ASSET_boss_last1_ninja_vertex_angle_keys_11
};

NJS_MKEY_A boss_last1_ninja_vertex_angle_keys_12[62] = {
ASSET_boss_last1_ninja_vertex_angle_keys_12
};

NJS_MKEY_A boss_last1_ninja_vertex_angle_keys_13[64] = {
ASSET_boss_last1_ninja_vertex_angle_keys_13
};

NJS_MKEY_A boss_last1_ninja_vertex_angle_keys_14[64] = {
ASSET_boss_last1_ninja_vertex_angle_keys_14
};

NJS_MKEY_A boss_last1_ninja_vertex_angle_keys_15[64] = {
ASSET_boss_last1_ninja_vertex_angle_keys_15
};

NJS_MKEY_A boss_last1_ninja_vertex_angle_keys_16[64] = {
ASSET_boss_last1_ninja_vertex_angle_keys_16
};

NJS_MKEY_A boss_last1_ninja_vertex_angle_keys_17[64] = {
ASSET_boss_last1_ninja_vertex_angle_keys_17
};

NJS_MKEY_A boss_last1_ninja_vertex_angle_keys_18[64] = {
ASSET_boss_last1_ninja_vertex_angle_keys_18
};

NJS_MKEY_A boss_last1_ninja_vertex_angle_keys_19[64] = {
ASSET_boss_last1_ninja_vertex_angle_keys_19
};

NJS_MKEY_A boss_last1_ninja_vertex_angle_keys_20[64] = {
ASSET_boss_last1_ninja_vertex_angle_keys_20
};

NJS_MKEY_A boss_last1_ninja_vertex_angle_keys_21[64] = {
ASSET_boss_last1_ninja_vertex_angle_keys_21
};

NJS_MKEY_F boss_last1_ninja_vertex_vector_keys_03[2] = {
ASSET_boss_last1_ninja_vertex_vector_keys_03
};

NJS_MKEY_F boss_last1_ninja_vertex_vector_keys_04[2] = {
ASSET_boss_last1_ninja_vertex_vector_keys_04
};

NJS_MKEY_F boss_last1_ninja_vertex_vector_keys_05[2] = {
ASSET_boss_last1_ninja_vertex_vector_keys_05
};

NJS_MKEY_F boss_last1_ninja_vertex_vector_keys_06[2] = {
ASSET_boss_last1_ninja_vertex_vector_keys_06
};

NJS_MKEY_F boss_last1_ninja_vertex_vector_keys_07[2] = {
ASSET_boss_last1_ninja_vertex_vector_keys_07
};

NJS_MKEY_F boss_last1_ninja_vertex_vector_keys_08[2] = {
ASSET_boss_last1_ninja_vertex_vector_keys_08
};

NJS_MKEY_A boss_last1_ninja_vertex_angle_keys_22[2] = {
ASSET_boss_last1_ninja_vertex_angle_keys_22
};

NJS_MDATA2 boss_last1_ninja_vertex_01_motion_tracks[44] = {
#include "assets/boss_last1D/boss_last1_ninja_vertex_01_motion_tracks.inc"
    { boss_last1_ninja_vertex_01_motion_tracks_fields_0(boss_last1_ninja_vertex_vector_keys_01, boss_last1_ninja_vertex_angle_keys_01) },
    { boss_last1_ninja_vertex_01_motion_tracks_fields_1(boss_last1_ninja_vertex_vector_keys_02, NULL) },
    { boss_last1_ninja_vertex_01_motion_tracks_fields_2(NULL, NULL) },
    { boss_last1_ninja_vertex_01_motion_tracks_fields_3(NULL, boss_last1_ninja_vertex_angle_keys_02) },
    { boss_last1_ninja_vertex_01_motion_tracks_fields_4(NULL, boss_last1_ninja_vertex_angle_keys_03) },
    { boss_last1_ninja_vertex_01_motion_tracks_fields_5(NULL, boss_last1_ninja_vertex_angle_keys_04) },
    { boss_last1_ninja_vertex_01_motion_tracks_fields_6(NULL, boss_last1_ninja_vertex_angle_keys_05) },
    { boss_last1_ninja_vertex_01_motion_tracks_fields_7(NULL, boss_last1_ninja_vertex_angle_keys_06) },
    { boss_last1_ninja_vertex_01_motion_tracks_fields_8(NULL, boss_last1_ninja_vertex_angle_keys_07) },
    { boss_last1_ninja_vertex_01_motion_tracks_fields_9(NULL, boss_last1_ninja_vertex_angle_keys_08) },
    { boss_last1_ninja_vertex_01_motion_tracks_fields_10(NULL, NULL) },
    { boss_last1_ninja_vertex_01_motion_tracks_fields_11(NULL, NULL) },
    { boss_last1_ninja_vertex_01_motion_tracks_fields_12(NULL, boss_last1_ninja_vertex_angle_keys_09) },
    { boss_last1_ninja_vertex_01_motion_tracks_fields_13(NULL, boss_last1_ninja_vertex_angle_keys_10) },
    { boss_last1_ninja_vertex_01_motion_tracks_fields_14(NULL, NULL) },
    { boss_last1_ninja_vertex_01_motion_tracks_fields_15(NULL, NULL) },
    { boss_last1_ninja_vertex_01_motion_tracks_fields_16(NULL, boss_last1_ninja_vertex_angle_keys_11) },
    { boss_last1_ninja_vertex_01_motion_tracks_fields_17(NULL, boss_last1_ninja_vertex_angle_keys_12) },
    { boss_last1_ninja_vertex_01_motion_tracks_fields_18(NULL, NULL) },
    { boss_last1_ninja_vertex_01_motion_tracks_fields_19(NULL, NULL) },
    { boss_last1_ninja_vertex_01_motion_tracks_fields_20(NULL, boss_last1_ninja_vertex_angle_keys_13) },
    { boss_last1_ninja_vertex_01_motion_tracks_fields_21(NULL, boss_last1_ninja_vertex_angle_keys_14) },
    { boss_last1_ninja_vertex_01_motion_tracks_fields_22(NULL, boss_last1_ninja_vertex_angle_keys_15) },
    { boss_last1_ninja_vertex_01_motion_tracks_fields_23(NULL, boss_last1_ninja_vertex_angle_keys_16) },
    { boss_last1_ninja_vertex_01_motion_tracks_fields_24(NULL, boss_last1_ninja_vertex_angle_keys_17) },
    { boss_last1_ninja_vertex_01_motion_tracks_fields_25(NULL, NULL) },
    { boss_last1_ninja_vertex_01_motion_tracks_fields_26(NULL, NULL) },
    { boss_last1_ninja_vertex_01_motion_tracks_fields_27(NULL, boss_last1_ninja_vertex_angle_keys_18) },
    { boss_last1_ninja_vertex_01_motion_tracks_fields_28(NULL, boss_last1_ninja_vertex_angle_keys_19) },
    { boss_last1_ninja_vertex_01_motion_tracks_fields_29(NULL, NULL) },
    { boss_last1_ninja_vertex_01_motion_tracks_fields_30(NULL, NULL) },
    { boss_last1_ninja_vertex_01_motion_tracks_fields_31(NULL, boss_last1_ninja_vertex_angle_keys_20) },
    { boss_last1_ninja_vertex_01_motion_tracks_fields_32(NULL, NULL) },
    { boss_last1_ninja_vertex_01_motion_tracks_fields_33(NULL, NULL) },
    { boss_last1_ninja_vertex_01_motion_tracks_fields_34(NULL, boss_last1_ninja_vertex_angle_keys_21) },
    { boss_last1_ninja_vertex_01_motion_tracks_fields_35(NULL, NULL) },
    { boss_last1_ninja_vertex_01_motion_tracks_fields_36(boss_last1_ninja_vertex_vector_keys_03, NULL) },
    { boss_last1_ninja_vertex_01_motion_tracks_fields_37(NULL, NULL) },
    { boss_last1_ninja_vertex_01_motion_tracks_fields_38(boss_last1_ninja_vertex_vector_keys_04, NULL) },
    { boss_last1_ninja_vertex_01_motion_tracks_fields_39(boss_last1_ninja_vertex_vector_keys_05, NULL) },
    { boss_last1_ninja_vertex_01_motion_tracks_fields_40(NULL, NULL) },
    { boss_last1_ninja_vertex_01_motion_tracks_fields_41(boss_last1_ninja_vertex_vector_keys_06, NULL) },
    { boss_last1_ninja_vertex_01_motion_tracks_fields_42(boss_last1_ninja_vertex_vector_keys_07, NULL) },
    { boss_last1_ninja_vertex_01_motion_tracks_fields_43(boss_last1_ninja_vertex_vector_keys_08, boss_last1_ninja_vertex_angle_keys_22) },
};

NJS_MOTION boss_last1_ninja_vertex_motion_01 = {
#include "assets/boss_last1D/boss_last1_ninja_vertex_motion_01.inc"
    boss_last1_ninja_vertex_motion_01_fields_0(boss_last1_ninja_vertex_01_motion_tracks)
};

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"

/* SDK scene geometry and resource records, in original order. */
extern NJS_MKEY_F boss_last1_ninja_float_keys_01[64];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_01[2];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_02[2];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_03[54];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_04[64];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_05[64];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_06[64];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_07[64];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_08[55];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_09[47];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_10[55];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_11[58];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_12[61];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_13[64];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_14[64];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_15[64];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_16[64];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_17[64];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_18[64];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_19[64];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_20[64];
extern NJS_MDATA2 boss_last1_ninja_vertex_02_motion_tracks[44];
extern NJS_MOTION boss_last1_ninja_vertex_motion_02;
extern NJS_MKEY_F boss_last1_ninja_float_keys_02[64];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_21[2];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_22[2];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_23[53];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_24[64];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_25[61];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_26[64];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_27[64];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_28[55];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_29[47];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_30[55];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_31[58];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_32[61];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_33[64];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_34[64];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_35[64];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_36[64];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_37[64];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_38[64];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_39[64];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_40[64];
extern NJS_MDATA2 boss_last1_ninja_vertex_03_motion_tracks[44];
extern NJS_MOTION boss_last1_ninja_vertex_motion_03;
extern NJS_MKEY_F boss_last1_ninja_float_keys_03[2];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_41[30];
extern NJS_MKEY_F boss_last1_ninja_float_keys_04[2];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_42[32];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_43[32];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_44[32];
extern NJS_MKEY_F boss_last1_ninja_float_keys_05[2];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_45[32];
extern NJS_MKEY_F boss_last1_ninja_float_keys_06[2];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_46[32];
extern NJS_MKEY_F boss_last1_ninja_float_keys_07[2];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_47[32];
extern NJS_MKEY_F boss_last1_ninja_float_keys_08[2];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_48[32];
extern NJS_MKEY_F boss_last1_ninja_float_keys_09[2];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_49[32];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_50[31];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_51[31];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_52[31];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_53[32];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_54[32];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_55[32];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_56[32];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_57[32];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_58[32];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_59[32];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_60[32];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_61[32];
extern NJS_MKEY_F boss_last1_ninja_float_keys_10[2];
extern NJS_MKEY_F boss_last1_ninja_float_keys_11[2];
extern NJS_MKEY_F boss_last1_ninja_float_keys_12[2];
extern NJS_MKEY_F boss_last1_ninja_float_keys_13[2];
extern NJS_MKEY_F boss_last1_ninja_float_keys_14[2];
extern NJS_MKEY_F boss_last1_ninja_float_keys_15[2];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_62[2];
extern NJS_MDATA2 boss_last1_ninja_vertex_04_motion_tracks[44];
extern NJS_MOTION boss_last1_ninja_vertex_motion_04;
extern NJS_MKEY_F boss_last1_ninja_float_keys_16[2];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_63[30];
extern NJS_MKEY_F boss_last1_ninja_float_keys_17[2];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_64[28];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_65[28];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_66[32];
extern NJS_MKEY_F boss_last1_ninja_float_keys_18[2];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_67[28];
extern NJS_MKEY_F boss_last1_ninja_float_keys_19[2];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_68[32];
extern NJS_MKEY_F boss_last1_ninja_float_keys_20[2];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_69[32];
extern NJS_MKEY_F boss_last1_ninja_float_keys_21[2];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_70[32];
extern NJS_MKEY_F boss_last1_ninja_float_keys_22[2];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_71[32];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_72[31];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_73[31];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_74[31];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_75[32];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_76[32];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_77[32];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_78[32];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_79[32];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_80[32];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_81[32];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_82[32];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_83[32];
extern NJS_MKEY_F boss_last1_ninja_float_keys_23[2];
extern NJS_MKEY_F boss_last1_ninja_float_keys_24[2];
extern NJS_MKEY_F boss_last1_ninja_float_keys_25[2];
extern NJS_MKEY_F boss_last1_ninja_float_keys_26[2];
extern NJS_MKEY_F boss_last1_ninja_float_keys_27[2];
extern NJS_MKEY_F boss_last1_ninja_float_keys_28[2];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_84[2];
extern NJS_MDATA2 boss_last1_ninja_vertex_05_motion_tracks[44];
extern NJS_MOTION boss_last1_ninja_vertex_motion_05;
extern NJS_MKEY_F boss_last1_ninja_float_keys_29[2];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_85[30];
extern NJS_MKEY_F boss_last1_ninja_float_keys_30[2];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_86[32];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_87[32];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_88[32];
extern NJS_MKEY_F boss_last1_ninja_float_keys_31[2];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_89[32];
extern NJS_MKEY_F boss_last1_ninja_float_keys_32[2];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_90[32];
extern NJS_MKEY_F boss_last1_ninja_float_keys_33[2];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_91[32];
extern NJS_MKEY_F boss_last1_ninja_float_keys_34[2];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_92[32];
extern NJS_MKEY_F boss_last1_ninja_float_keys_35[2];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_93[32];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_94[31];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_95[31];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_96[31];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_97[32];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_98[32];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_99[32];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_100[32];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_101[32];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_102[32];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_103[32];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_104[32];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_105[32];
extern NJS_MKEY_F boss_last1_ninja_float_keys_36[2];
extern NJS_MKEY_F boss_last1_ninja_float_keys_37[2];
extern NJS_MKEY_F boss_last1_ninja_float_keys_38[2];
extern NJS_MKEY_F boss_last1_ninja_float_keys_39[2];
extern NJS_MKEY_F boss_last1_ninja_float_keys_40[2];
extern NJS_MKEY_F boss_last1_ninja_float_keys_41[2];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_106[2];
extern NJS_MDATA2 boss_last1_ninja_vertex_06_motion_tracks[44];
extern NJS_MOTION boss_last1_ninja_vertex_motion_06;
extern NJS_MKEY_F boss_last1_ninja_float_keys_42[2];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_107[30];
extern NJS_MKEY_F boss_last1_ninja_float_keys_43[2];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_108[29];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_109[32];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_110[32];
extern NJS_MKEY_F boss_last1_ninja_float_keys_44[2];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_111[32];
extern NJS_MKEY_F boss_last1_ninja_float_keys_45[2];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_112[32];
extern NJS_MKEY_F boss_last1_ninja_float_keys_46[2];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_113[32];
extern NJS_MKEY_F boss_last1_ninja_float_keys_47[2];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_114[32];
extern NJS_MKEY_F boss_last1_ninja_float_keys_48[2];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_115[32];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_116[31];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_117[31];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_118[31];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_119[32];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_120[32];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_121[32];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_122[32];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_123[32];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_124[32];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_125[32];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_126[32];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_127[32];
extern NJS_MKEY_F boss_last1_ninja_float_keys_49[2];
extern NJS_MKEY_F boss_last1_ninja_float_keys_50[2];
extern NJS_MKEY_F boss_last1_ninja_float_keys_51[2];
extern NJS_MKEY_F boss_last1_ninja_float_keys_52[2];
extern NJS_MKEY_F boss_last1_ninja_float_keys_53[2];
extern NJS_MKEY_F boss_last1_ninja_float_keys_54[2];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_128[2];
extern NJS_MDATA2 boss_last1_ninja_vertex_07_motion_tracks[44];
extern NJS_MOTION boss_last1_ninja_vertex_motion_07;
extern NJS_MKEY_F boss_last1_ninja_float_keys_55[89];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_129[35];
extern NJS_MKEY_F boss_last1_ninja_float_keys_56[2];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_130[67];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_131[90];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_132[87];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_133[90];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_134[90];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_135[90];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_136[87];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_137[54];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_138[54];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_139[58];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_140[49];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_141[2];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_142[80];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_143[77];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_144[84];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_145[87];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_146[90];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_147[90];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_148[90];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_149[90];
extern NJS_MKEY_F boss_last1_ninja_float_keys_57[2];
extern NJS_MKEY_F boss_last1_ninja_float_keys_58[2];
extern NJS_MKEY_F boss_last1_ninja_float_keys_59[2];
extern NJS_MKEY_F boss_last1_ninja_float_keys_60[2];
extern NJS_MKEY_F boss_last1_ninja_float_keys_61[2];
extern NJS_MKEY_F boss_last1_ninja_float_keys_62[2];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_150[2];
extern NJS_MDATA2 boss_last1_ninja_vertex_08_motion_tracks[44];
extern NJS_MOTION boss_last1_ninja_vertex_motion_08;
extern NJS_MKEY_F boss_last1_ninja_float_keys_63[32];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_151[31];
extern NJS_MKEY_F boss_last1_ninja_float_keys_64[2];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_152[32];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_153[2];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_154[26];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_155[31];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_156[32];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_157[32];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_158[32];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_159[32];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_160[32];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_161[32];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_162[32];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_163[32];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_164[30];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_165[32];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_166[32];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_167[32];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_168[32];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_169[32];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_170[32];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_171[32];
extern NJS_MKEY_F boss_last1_ninja_float_keys_65[2];
extern NJS_MKEY_F boss_last1_ninja_float_keys_66[2];
extern NJS_MKEY_F boss_last1_ninja_float_keys_67[2];
extern NJS_MKEY_F boss_last1_ninja_float_keys_68[2];
extern NJS_MKEY_F boss_last1_ninja_float_keys_69[2];
extern NJS_MKEY_F boss_last1_ninja_float_keys_70[2];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_172[2];
extern NJS_MDATA2 boss_last1_ninja_vertex_09_motion_tracks[44];
extern NJS_MOTION boss_last1_ninja_vertex_motion_09;
extern NJS_MKEY_F boss_last1_ninja_float_keys_71[2];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_173[56];
extern NJS_MKEY_F boss_last1_ninja_float_keys_72[2];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_174[2];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_175[2];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_176[2];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_177[2];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_178[64];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_179[64];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_180[64];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_181[64];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_182[64];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_183[64];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_184[64];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_185[63];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_186[63];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_187[64];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_188[64];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_189[64];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_190[64];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_191[64];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_192[64];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_193[64];
extern NJS_MKEY_F boss_last1_ninja_float_keys_73[2];
extern NJS_MKEY_F boss_last1_ninja_float_keys_74[2];
extern NJS_MKEY_F boss_last1_ninja_float_keys_75[2];
extern NJS_MKEY_F boss_last1_ninja_float_keys_76[2];
extern NJS_MKEY_F boss_last1_ninja_float_keys_77[2];
extern NJS_MKEY_F boss_last1_ninja_float_keys_78[2];
extern NJS_MDATA2 boss_last1_ninja_vertex_10_motion_tracks[44];
extern NJS_MOTION boss_last1_ninja_vertex_motion_10;
extern NJS_MKEY_F boss_last1_ninja_float_keys_79[2];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_194[56];
extern NJS_MKEY_F boss_last1_ninja_float_keys_80[2];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_195[2];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_196[2];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_197[2];
extern NJS_MKEY_F boss_last1_ninja_float_keys_81[2];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_198[2];
extern NJS_MKEY_F boss_last1_ninja_float_keys_82[2];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_199[64];
extern NJS_MKEY_F boss_last1_ninja_float_keys_83[2];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_200[2];
extern NJS_MKEY_F boss_last1_ninja_float_keys_84[2];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_201[64];
extern NJS_MKEY_F boss_last1_ninja_float_keys_85[2];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_202[64];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_203[64];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_204[64];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_205[64];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_206[63];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_207[63];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_208[64];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_209[64];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_210[64];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_211[64];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_212[64];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_213[64];
extern NJS_MKEY_A boss_last1_ninja_angle_keys_214[64];
extern NJS_MKEY_F boss_last1_ninja_float_keys_86[2];
extern NJS_MKEY_F boss_last1_ninja_float_keys_87[2];
extern NJS_MKEY_F boss_last1_ninja_float_keys_88[2];
extern NJS_MKEY_F boss_last1_ninja_float_keys_89[2];
extern NJS_MKEY_F boss_last1_ninja_float_keys_90[2];
extern NJS_MKEY_F boss_last1_ninja_float_keys_91[2];
extern NJS_MDATA2 boss_last1_ninja_vertex_11_motion_tracks[44];
extern NJS_MOTION boss_last1_ninja_vertex_motion_11;

NJS_MKEY_F boss_last1_ninja_float_keys_01[64] = {
ASSET_boss_last1_ninja_float_keys_01
};

NJS_MKEY_A boss_last1_ninja_angle_keys_01[2] = {
ASSET_boss_last1_ninja_angle_keys_01
};

NJS_MKEY_A boss_last1_ninja_angle_keys_02[2] = {
ASSET_boss_last1_ninja_angle_keys_02
};

NJS_MKEY_A boss_last1_ninja_angle_keys_03[54] = {
ASSET_boss_last1_ninja_angle_keys_03
};

NJS_MKEY_A boss_last1_ninja_angle_keys_04[64] = {
ASSET_boss_last1_ninja_angle_keys_04
};

NJS_MKEY_A boss_last1_ninja_angle_keys_05[64] = {
ASSET_boss_last1_ninja_angle_keys_05
};

NJS_MKEY_A boss_last1_ninja_angle_keys_06[64] = {
ASSET_boss_last1_ninja_angle_keys_06
};

NJS_MKEY_A boss_last1_ninja_angle_keys_07[64] = {
ASSET_boss_last1_ninja_angle_keys_07
};

NJS_MKEY_A boss_last1_ninja_angle_keys_08[55] = {
ASSET_boss_last1_ninja_angle_keys_08
};

NJS_MKEY_A boss_last1_ninja_angle_keys_09[47] = {
ASSET_boss_last1_ninja_angle_keys_09
};

NJS_MKEY_A boss_last1_ninja_angle_keys_10[55] = {
ASSET_boss_last1_ninja_angle_keys_10
};

NJS_MKEY_A boss_last1_ninja_angle_keys_11[58] = {
ASSET_boss_last1_ninja_angle_keys_11
};

NJS_MKEY_A boss_last1_ninja_angle_keys_12[61] = {
ASSET_boss_last1_ninja_angle_keys_12
};

NJS_MKEY_A boss_last1_ninja_angle_keys_13[64] = {
ASSET_boss_last1_ninja_angle_keys_13
};

NJS_MKEY_A boss_last1_ninja_angle_keys_14[64] = {
ASSET_boss_last1_ninja_angle_keys_14
};

NJS_MKEY_A boss_last1_ninja_angle_keys_15[64] = {
ASSET_boss_last1_ninja_angle_keys_15
};

NJS_MKEY_A boss_last1_ninja_angle_keys_16[64] = {
ASSET_boss_last1_ninja_angle_keys_16
};

NJS_MKEY_A boss_last1_ninja_angle_keys_17[64] = {
ASSET_boss_last1_ninja_angle_keys_17
};

NJS_MKEY_A boss_last1_ninja_angle_keys_18[64] = {
ASSET_boss_last1_ninja_angle_keys_18
};

NJS_MKEY_A boss_last1_ninja_angle_keys_19[64] = {
ASSET_boss_last1_ninja_angle_keys_19
};

NJS_MKEY_A boss_last1_ninja_angle_keys_20[64] = {
ASSET_boss_last1_ninja_angle_keys_20
};

NJS_MDATA2 boss_last1_ninja_vertex_02_motion_tracks[44] = {
#include "assets/boss_last1D/boss_last1_ninja_vertex_02_motion_tracks.inc"
    { boss_last1_ninja_vertex_02_motion_tracks_fields_0(boss_last1_ninja_float_keys_01, NULL) },
    { boss_last1_ninja_vertex_02_motion_tracks_fields_1(NULL, NULL) },
    { boss_last1_ninja_vertex_02_motion_tracks_fields_2(NULL, NULL) },
    { boss_last1_ninja_vertex_02_motion_tracks_fields_3(NULL, boss_last1_ninja_angle_keys_01) },
    { boss_last1_ninja_vertex_02_motion_tracks_fields_4(NULL, boss_last1_ninja_angle_keys_02) },
    { boss_last1_ninja_vertex_02_motion_tracks_fields_5(NULL, boss_last1_ninja_angle_keys_03) },
    { boss_last1_ninja_vertex_02_motion_tracks_fields_6(NULL, boss_last1_ninja_angle_keys_04) },
    { boss_last1_ninja_vertex_02_motion_tracks_fields_7(NULL, boss_last1_ninja_angle_keys_05) },
    { boss_last1_ninja_vertex_02_motion_tracks_fields_8(NULL, boss_last1_ninja_angle_keys_06) },
    { boss_last1_ninja_vertex_02_motion_tracks_fields_9(NULL, boss_last1_ninja_angle_keys_07) },
    { boss_last1_ninja_vertex_02_motion_tracks_fields_10(NULL, NULL) },
    { boss_last1_ninja_vertex_02_motion_tracks_fields_11(NULL, NULL) },
    { boss_last1_ninja_vertex_02_motion_tracks_fields_12(NULL, boss_last1_ninja_angle_keys_08) },
    { boss_last1_ninja_vertex_02_motion_tracks_fields_13(NULL, boss_last1_ninja_angle_keys_09) },
    { boss_last1_ninja_vertex_02_motion_tracks_fields_14(NULL, NULL) },
    { boss_last1_ninja_vertex_02_motion_tracks_fields_15(NULL, NULL) },
    { boss_last1_ninja_vertex_02_motion_tracks_fields_16(NULL, boss_last1_ninja_angle_keys_10) },
    { boss_last1_ninja_vertex_02_motion_tracks_fields_17(NULL, boss_last1_ninja_angle_keys_11) },
    { boss_last1_ninja_vertex_02_motion_tracks_fields_18(NULL, NULL) },
    { boss_last1_ninja_vertex_02_motion_tracks_fields_19(NULL, NULL) },
    { boss_last1_ninja_vertex_02_motion_tracks_fields_20(NULL, boss_last1_ninja_angle_keys_12) },
    { boss_last1_ninja_vertex_02_motion_tracks_fields_21(NULL, boss_last1_ninja_angle_keys_13) },
    { boss_last1_ninja_vertex_02_motion_tracks_fields_22(NULL, boss_last1_ninja_angle_keys_14) },
    { boss_last1_ninja_vertex_02_motion_tracks_fields_23(NULL, boss_last1_ninja_angle_keys_15) },
    { boss_last1_ninja_vertex_02_motion_tracks_fields_24(NULL, boss_last1_ninja_angle_keys_16) },
    { boss_last1_ninja_vertex_02_motion_tracks_fields_25(NULL, NULL) },
    { boss_last1_ninja_vertex_02_motion_tracks_fields_26(NULL, NULL) },
    { boss_last1_ninja_vertex_02_motion_tracks_fields_27(NULL, boss_last1_ninja_angle_keys_17) },
    { boss_last1_ninja_vertex_02_motion_tracks_fields_28(NULL, boss_last1_ninja_angle_keys_18) },
    { boss_last1_ninja_vertex_02_motion_tracks_fields_29(NULL, NULL) },
    { boss_last1_ninja_vertex_02_motion_tracks_fields_30(NULL, NULL) },
    { boss_last1_ninja_vertex_02_motion_tracks_fields_31(NULL, boss_last1_ninja_angle_keys_19) },
    { boss_last1_ninja_vertex_02_motion_tracks_fields_32(NULL, NULL) },
    { boss_last1_ninja_vertex_02_motion_tracks_fields_33(NULL, NULL) },
    { boss_last1_ninja_vertex_02_motion_tracks_fields_34(NULL, boss_last1_ninja_angle_keys_20) },
    { boss_last1_ninja_vertex_02_motion_tracks_fields_35(NULL, NULL) },
    { boss_last1_ninja_vertex_02_motion_tracks_fields_36(NULL, NULL) },
    { boss_last1_ninja_vertex_02_motion_tracks_fields_37(NULL, NULL) },
    { boss_last1_ninja_vertex_02_motion_tracks_fields_38(NULL, NULL) },
    { boss_last1_ninja_vertex_02_motion_tracks_fields_39(NULL, NULL) },
    { boss_last1_ninja_vertex_02_motion_tracks_fields_40(NULL, NULL) },
    { boss_last1_ninja_vertex_02_motion_tracks_fields_41(NULL, NULL) },
    { boss_last1_ninja_vertex_02_motion_tracks_fields_42(NULL, NULL) },
    { boss_last1_ninja_vertex_02_motion_tracks_fields_43(NULL, NULL) },
};

NJS_MOTION boss_last1_ninja_vertex_motion_02 = {
#include "assets/boss_last1D/boss_last1_ninja_vertex_motion_02.inc"
    boss_last1_ninja_vertex_motion_02_fields_0(boss_last1_ninja_vertex_02_motion_tracks)
};

NJS_MKEY_F boss_last1_ninja_float_keys_02[64] = {
ASSET_boss_last1_ninja_float_keys_02
};

NJS_MKEY_A boss_last1_ninja_angle_keys_21[2] = {
ASSET_boss_last1_ninja_angle_keys_21
};

NJS_MKEY_A boss_last1_ninja_angle_keys_22[2] = {
ASSET_boss_last1_ninja_angle_keys_22
};

NJS_MKEY_A boss_last1_ninja_angle_keys_23[53] = {
ASSET_boss_last1_ninja_angle_keys_23
};

NJS_MKEY_A boss_last1_ninja_angle_keys_24[64] = {
ASSET_boss_last1_ninja_angle_keys_24
};

NJS_MKEY_A boss_last1_ninja_angle_keys_25[61] = {
ASSET_boss_last1_ninja_angle_keys_25
};

NJS_MKEY_A boss_last1_ninja_angle_keys_26[64] = {
ASSET_boss_last1_ninja_angle_keys_26
};

NJS_MKEY_A boss_last1_ninja_angle_keys_27[64] = {
ASSET_boss_last1_ninja_angle_keys_27
};

NJS_MKEY_A boss_last1_ninja_angle_keys_28[55] = {
ASSET_boss_last1_ninja_angle_keys_28
};

NJS_MKEY_A boss_last1_ninja_angle_keys_29[47] = {
ASSET_boss_last1_ninja_angle_keys_29
};

NJS_MKEY_A boss_last1_ninja_angle_keys_30[55] = {
ASSET_boss_last1_ninja_angle_keys_30
};

NJS_MKEY_A boss_last1_ninja_angle_keys_31[58] = {
ASSET_boss_last1_ninja_angle_keys_31
};

NJS_MKEY_A boss_last1_ninja_angle_keys_32[61] = {
ASSET_boss_last1_ninja_angle_keys_32
};

NJS_MKEY_A boss_last1_ninja_angle_keys_33[64] = {
ASSET_boss_last1_ninja_angle_keys_33
};

NJS_MKEY_A boss_last1_ninja_angle_keys_34[64] = {
ASSET_boss_last1_ninja_angle_keys_34
};

NJS_MKEY_A boss_last1_ninja_angle_keys_35[64] = {
ASSET_boss_last1_ninja_angle_keys_35
};

NJS_MKEY_A boss_last1_ninja_angle_keys_36[64] = {
ASSET_boss_last1_ninja_angle_keys_36
};

NJS_MKEY_A boss_last1_ninja_angle_keys_37[64] = {
ASSET_boss_last1_ninja_angle_keys_37
};

NJS_MKEY_A boss_last1_ninja_angle_keys_38[64] = {
ASSET_boss_last1_ninja_angle_keys_38
};

NJS_MKEY_A boss_last1_ninja_angle_keys_39[64] = {
ASSET_boss_last1_ninja_angle_keys_39
};

NJS_MKEY_A boss_last1_ninja_angle_keys_40[64] = {
ASSET_boss_last1_ninja_angle_keys_40
};

NJS_MDATA2 boss_last1_ninja_vertex_03_motion_tracks[44] = {
#include "assets/boss_last1D/boss_last1_ninja_vertex_03_motion_tracks.inc"
    { boss_last1_ninja_vertex_03_motion_tracks_fields_0(boss_last1_ninja_float_keys_02, NULL) },
    { boss_last1_ninja_vertex_03_motion_tracks_fields_1(NULL, NULL) },
    { boss_last1_ninja_vertex_03_motion_tracks_fields_2(NULL, NULL) },
    { boss_last1_ninja_vertex_03_motion_tracks_fields_3(NULL, boss_last1_ninja_angle_keys_21) },
    { boss_last1_ninja_vertex_03_motion_tracks_fields_4(NULL, boss_last1_ninja_angle_keys_22) },
    { boss_last1_ninja_vertex_03_motion_tracks_fields_5(NULL, boss_last1_ninja_angle_keys_23) },
    { boss_last1_ninja_vertex_03_motion_tracks_fields_6(NULL, boss_last1_ninja_angle_keys_24) },
    { boss_last1_ninja_vertex_03_motion_tracks_fields_7(NULL, boss_last1_ninja_angle_keys_25) },
    { boss_last1_ninja_vertex_03_motion_tracks_fields_8(NULL, boss_last1_ninja_angle_keys_26) },
    { boss_last1_ninja_vertex_03_motion_tracks_fields_9(NULL, boss_last1_ninja_angle_keys_27) },
    { boss_last1_ninja_vertex_03_motion_tracks_fields_10(NULL, NULL) },
    { boss_last1_ninja_vertex_03_motion_tracks_fields_11(NULL, NULL) },
    { boss_last1_ninja_vertex_03_motion_tracks_fields_12(NULL, boss_last1_ninja_angle_keys_28) },
    { boss_last1_ninja_vertex_03_motion_tracks_fields_13(NULL, boss_last1_ninja_angle_keys_29) },
    { boss_last1_ninja_vertex_03_motion_tracks_fields_14(NULL, NULL) },
    { boss_last1_ninja_vertex_03_motion_tracks_fields_15(NULL, NULL) },
    { boss_last1_ninja_vertex_03_motion_tracks_fields_16(NULL, boss_last1_ninja_angle_keys_30) },
    { boss_last1_ninja_vertex_03_motion_tracks_fields_17(NULL, boss_last1_ninja_angle_keys_31) },
    { boss_last1_ninja_vertex_03_motion_tracks_fields_18(NULL, NULL) },
    { boss_last1_ninja_vertex_03_motion_tracks_fields_19(NULL, NULL) },
    { boss_last1_ninja_vertex_03_motion_tracks_fields_20(NULL, boss_last1_ninja_angle_keys_32) },
    { boss_last1_ninja_vertex_03_motion_tracks_fields_21(NULL, boss_last1_ninja_angle_keys_33) },
    { boss_last1_ninja_vertex_03_motion_tracks_fields_22(NULL, boss_last1_ninja_angle_keys_34) },
    { boss_last1_ninja_vertex_03_motion_tracks_fields_23(NULL, boss_last1_ninja_angle_keys_35) },
    { boss_last1_ninja_vertex_03_motion_tracks_fields_24(NULL, boss_last1_ninja_angle_keys_36) },
    { boss_last1_ninja_vertex_03_motion_tracks_fields_25(NULL, NULL) },
    { boss_last1_ninja_vertex_03_motion_tracks_fields_26(NULL, NULL) },
    { boss_last1_ninja_vertex_03_motion_tracks_fields_27(NULL, boss_last1_ninja_angle_keys_37) },
    { boss_last1_ninja_vertex_03_motion_tracks_fields_28(NULL, boss_last1_ninja_angle_keys_38) },
    { boss_last1_ninja_vertex_03_motion_tracks_fields_29(NULL, NULL) },
    { boss_last1_ninja_vertex_03_motion_tracks_fields_30(NULL, NULL) },
    { boss_last1_ninja_vertex_03_motion_tracks_fields_31(NULL, boss_last1_ninja_angle_keys_39) },
    { boss_last1_ninja_vertex_03_motion_tracks_fields_32(NULL, NULL) },
    { boss_last1_ninja_vertex_03_motion_tracks_fields_33(NULL, NULL) },
    { boss_last1_ninja_vertex_03_motion_tracks_fields_34(NULL, boss_last1_ninja_angle_keys_40) },
    { boss_last1_ninja_vertex_03_motion_tracks_fields_35(NULL, NULL) },
    { boss_last1_ninja_vertex_03_motion_tracks_fields_36(NULL, NULL) },
    { boss_last1_ninja_vertex_03_motion_tracks_fields_37(NULL, NULL) },
    { boss_last1_ninja_vertex_03_motion_tracks_fields_38(NULL, NULL) },
    { boss_last1_ninja_vertex_03_motion_tracks_fields_39(NULL, NULL) },
    { boss_last1_ninja_vertex_03_motion_tracks_fields_40(NULL, NULL) },
    { boss_last1_ninja_vertex_03_motion_tracks_fields_41(NULL, NULL) },
    { boss_last1_ninja_vertex_03_motion_tracks_fields_42(NULL, NULL) },
    { boss_last1_ninja_vertex_03_motion_tracks_fields_43(NULL, NULL) },
};

NJS_MOTION boss_last1_ninja_vertex_motion_03 = {
#include "assets/boss_last1D/boss_last1_ninja_vertex_motion_03.inc"
    boss_last1_ninja_vertex_motion_03_fields_0(boss_last1_ninja_vertex_03_motion_tracks)
};

NJS_MKEY_F boss_last1_ninja_float_keys_03[2] = {
ASSET_boss_last1_ninja_float_keys_03
};

NJS_MKEY_A boss_last1_ninja_angle_keys_41[30] = {
ASSET_boss_last1_ninja_angle_keys_41
};

NJS_MKEY_F boss_last1_ninja_float_keys_04[2] = {
ASSET_boss_last1_ninja_float_keys_04
};

NJS_MKEY_A boss_last1_ninja_angle_keys_42[32] = {
ASSET_boss_last1_ninja_angle_keys_42
};

NJS_MKEY_A boss_last1_ninja_angle_keys_43[32] = {
ASSET_boss_last1_ninja_angle_keys_43
};

NJS_MKEY_A boss_last1_ninja_angle_keys_44[32] = {
ASSET_boss_last1_ninja_angle_keys_44
};

NJS_MKEY_F boss_last1_ninja_float_keys_05[2] = {
ASSET_boss_last1_ninja_float_keys_05
};

NJS_MKEY_A boss_last1_ninja_angle_keys_45[32] = {
ASSET_boss_last1_ninja_angle_keys_45
};

NJS_MKEY_F boss_last1_ninja_float_keys_06[2] = {
ASSET_boss_last1_ninja_float_keys_06
};

NJS_MKEY_A boss_last1_ninja_angle_keys_46[32] = {
ASSET_boss_last1_ninja_angle_keys_46
};

NJS_MKEY_F boss_last1_ninja_float_keys_07[2] = {
ASSET_boss_last1_ninja_float_keys_07
};

NJS_MKEY_A boss_last1_ninja_angle_keys_47[32] = {
ASSET_boss_last1_ninja_angle_keys_47
};

NJS_MKEY_F boss_last1_ninja_float_keys_08[2] = {
ASSET_boss_last1_ninja_float_keys_08
};

NJS_MKEY_A boss_last1_ninja_angle_keys_48[32] = {
ASSET_boss_last1_ninja_angle_keys_48
};

NJS_MKEY_F boss_last1_ninja_float_keys_09[2] = {
ASSET_boss_last1_ninja_float_keys_09
};

NJS_MKEY_A boss_last1_ninja_angle_keys_49[32] = {
ASSET_boss_last1_ninja_angle_keys_49
};

NJS_MKEY_A boss_last1_ninja_angle_keys_50[31] = {
ASSET_boss_last1_ninja_angle_keys_50
};

NJS_MKEY_A boss_last1_ninja_angle_keys_51[31] = {
ASSET_boss_last1_ninja_angle_keys_51
};

NJS_MKEY_A boss_last1_ninja_angle_keys_52[31] = {
ASSET_boss_last1_ninja_angle_keys_52
};

NJS_MKEY_A boss_last1_ninja_angle_keys_53[32] = {
ASSET_boss_last1_ninja_angle_keys_53
};

NJS_MKEY_A boss_last1_ninja_angle_keys_54[32] = {
ASSET_boss_last1_ninja_angle_keys_54
};

NJS_MKEY_A boss_last1_ninja_angle_keys_55[32] = {
ASSET_boss_last1_ninja_angle_keys_55
};

NJS_MKEY_A boss_last1_ninja_angle_keys_56[32] = {
ASSET_boss_last1_ninja_angle_keys_56
};

NJS_MKEY_A boss_last1_ninja_angle_keys_57[32] = {
ASSET_boss_last1_ninja_angle_keys_57
};

NJS_MKEY_A boss_last1_ninja_angle_keys_58[32] = {
ASSET_boss_last1_ninja_angle_keys_58
};

NJS_MKEY_A boss_last1_ninja_angle_keys_59[32] = {
ASSET_boss_last1_ninja_angle_keys_59
};

NJS_MKEY_A boss_last1_ninja_angle_keys_60[32] = {
ASSET_boss_last1_ninja_angle_keys_60
};

NJS_MKEY_A boss_last1_ninja_angle_keys_61[32] = {
ASSET_boss_last1_ninja_angle_keys_61
};

NJS_MKEY_F boss_last1_ninja_float_keys_10[2] = {
ASSET_boss_last1_ninja_float_keys_10
};

NJS_MKEY_F boss_last1_ninja_float_keys_11[2] = {
ASSET_boss_last1_ninja_float_keys_11
};

NJS_MKEY_F boss_last1_ninja_float_keys_12[2] = {
ASSET_boss_last1_ninja_float_keys_12
};

NJS_MKEY_F boss_last1_ninja_float_keys_13[2] = {
ASSET_boss_last1_ninja_float_keys_13
};

NJS_MKEY_F boss_last1_ninja_float_keys_14[2] = {
ASSET_boss_last1_ninja_float_keys_14
};

NJS_MKEY_F boss_last1_ninja_float_keys_15[2] = {
ASSET_boss_last1_ninja_float_keys_15
};

NJS_MKEY_A boss_last1_ninja_angle_keys_62[2] = {
ASSET_boss_last1_ninja_angle_keys_62
};

NJS_MDATA2 boss_last1_ninja_vertex_04_motion_tracks[44] = {
#include "assets/boss_last1D/boss_last1_ninja_vertex_04_motion_tracks.inc"
    { boss_last1_ninja_vertex_04_motion_tracks_fields_0(boss_last1_ninja_float_keys_03, boss_last1_ninja_angle_keys_41) },
    { boss_last1_ninja_vertex_04_motion_tracks_fields_1(boss_last1_ninja_float_keys_04, NULL) },
    { boss_last1_ninja_vertex_04_motion_tracks_fields_2(NULL, NULL) },
    { boss_last1_ninja_vertex_04_motion_tracks_fields_3(NULL, boss_last1_ninja_angle_keys_42) },
    { boss_last1_ninja_vertex_04_motion_tracks_fields_4(NULL, boss_last1_ninja_angle_keys_43) },
    { boss_last1_ninja_vertex_04_motion_tracks_fields_5(NULL, boss_last1_ninja_angle_keys_44) },
    { boss_last1_ninja_vertex_04_motion_tracks_fields_6(boss_last1_ninja_float_keys_05, boss_last1_ninja_angle_keys_45) },
    { boss_last1_ninja_vertex_04_motion_tracks_fields_7(boss_last1_ninja_float_keys_06, boss_last1_ninja_angle_keys_46) },
    { boss_last1_ninja_vertex_04_motion_tracks_fields_8(boss_last1_ninja_float_keys_07, boss_last1_ninja_angle_keys_47) },
    { boss_last1_ninja_vertex_04_motion_tracks_fields_9(boss_last1_ninja_float_keys_08, boss_last1_ninja_angle_keys_48) },
    { boss_last1_ninja_vertex_04_motion_tracks_fields_10(boss_last1_ninja_float_keys_09, NULL) },
    { boss_last1_ninja_vertex_04_motion_tracks_fields_11(NULL, NULL) },
    { boss_last1_ninja_vertex_04_motion_tracks_fields_12(NULL, boss_last1_ninja_angle_keys_49) },
    { boss_last1_ninja_vertex_04_motion_tracks_fields_13(NULL, boss_last1_ninja_angle_keys_50) },
    { boss_last1_ninja_vertex_04_motion_tracks_fields_14(NULL, NULL) },
    { boss_last1_ninja_vertex_04_motion_tracks_fields_15(NULL, NULL) },
    { boss_last1_ninja_vertex_04_motion_tracks_fields_16(NULL, boss_last1_ninja_angle_keys_51) },
    { boss_last1_ninja_vertex_04_motion_tracks_fields_17(NULL, boss_last1_ninja_angle_keys_52) },
    { boss_last1_ninja_vertex_04_motion_tracks_fields_18(NULL, NULL) },
    { boss_last1_ninja_vertex_04_motion_tracks_fields_19(NULL, NULL) },
    { boss_last1_ninja_vertex_04_motion_tracks_fields_20(NULL, boss_last1_ninja_angle_keys_53) },
    { boss_last1_ninja_vertex_04_motion_tracks_fields_21(NULL, boss_last1_ninja_angle_keys_54) },
    { boss_last1_ninja_vertex_04_motion_tracks_fields_22(NULL, boss_last1_ninja_angle_keys_55) },
    { boss_last1_ninja_vertex_04_motion_tracks_fields_23(NULL, boss_last1_ninja_angle_keys_56) },
    { boss_last1_ninja_vertex_04_motion_tracks_fields_24(NULL, boss_last1_ninja_angle_keys_57) },
    { boss_last1_ninja_vertex_04_motion_tracks_fields_25(NULL, NULL) },
    { boss_last1_ninja_vertex_04_motion_tracks_fields_26(NULL, NULL) },
    { boss_last1_ninja_vertex_04_motion_tracks_fields_27(NULL, boss_last1_ninja_angle_keys_58) },
    { boss_last1_ninja_vertex_04_motion_tracks_fields_28(NULL, boss_last1_ninja_angle_keys_59) },
    { boss_last1_ninja_vertex_04_motion_tracks_fields_29(NULL, NULL) },
    { boss_last1_ninja_vertex_04_motion_tracks_fields_30(NULL, NULL) },
    { boss_last1_ninja_vertex_04_motion_tracks_fields_31(NULL, boss_last1_ninja_angle_keys_60) },
    { boss_last1_ninja_vertex_04_motion_tracks_fields_32(NULL, NULL) },
    { boss_last1_ninja_vertex_04_motion_tracks_fields_33(NULL, NULL) },
    { boss_last1_ninja_vertex_04_motion_tracks_fields_34(NULL, boss_last1_ninja_angle_keys_61) },
    { boss_last1_ninja_vertex_04_motion_tracks_fields_35(NULL, NULL) },
    { boss_last1_ninja_vertex_04_motion_tracks_fields_36(boss_last1_ninja_float_keys_10, NULL) },
    { boss_last1_ninja_vertex_04_motion_tracks_fields_37(NULL, NULL) },
    { boss_last1_ninja_vertex_04_motion_tracks_fields_38(boss_last1_ninja_float_keys_11, NULL) },
    { boss_last1_ninja_vertex_04_motion_tracks_fields_39(boss_last1_ninja_float_keys_12, NULL) },
    { boss_last1_ninja_vertex_04_motion_tracks_fields_40(NULL, NULL) },
    { boss_last1_ninja_vertex_04_motion_tracks_fields_41(boss_last1_ninja_float_keys_13, NULL) },
    { boss_last1_ninja_vertex_04_motion_tracks_fields_42(boss_last1_ninja_float_keys_14, NULL) },
    { boss_last1_ninja_vertex_04_motion_tracks_fields_43(boss_last1_ninja_float_keys_15, boss_last1_ninja_angle_keys_62) },
};

NJS_MOTION boss_last1_ninja_vertex_motion_04 = {
#include "assets/boss_last1D/boss_last1_ninja_vertex_motion_04.inc"
    boss_last1_ninja_vertex_motion_04_fields_0(boss_last1_ninja_vertex_04_motion_tracks)
};

NJS_MKEY_F boss_last1_ninja_float_keys_16[2] = {
ASSET_boss_last1_ninja_float_keys_16
};

NJS_MKEY_A boss_last1_ninja_angle_keys_63[30] = {
ASSET_boss_last1_ninja_angle_keys_63
};

NJS_MKEY_F boss_last1_ninja_float_keys_17[2] = {
ASSET_boss_last1_ninja_float_keys_17
};

NJS_MKEY_A boss_last1_ninja_angle_keys_64[28] = {
ASSET_boss_last1_ninja_angle_keys_64
};

NJS_MKEY_A boss_last1_ninja_angle_keys_65[28] = {
ASSET_boss_last1_ninja_angle_keys_65
};

NJS_MKEY_A boss_last1_ninja_angle_keys_66[32] = {
ASSET_boss_last1_ninja_angle_keys_66
};

NJS_MKEY_F boss_last1_ninja_float_keys_18[2] = {
ASSET_boss_last1_ninja_float_keys_18
};

NJS_MKEY_A boss_last1_ninja_angle_keys_67[28] = {
ASSET_boss_last1_ninja_angle_keys_67
};

NJS_MKEY_F boss_last1_ninja_float_keys_19[2] = {
ASSET_boss_last1_ninja_float_keys_19
};

NJS_MKEY_A boss_last1_ninja_angle_keys_68[32] = {
ASSET_boss_last1_ninja_angle_keys_68
};

NJS_MKEY_F boss_last1_ninja_float_keys_20[2] = {
ASSET_boss_last1_ninja_float_keys_20
};

NJS_MKEY_A boss_last1_ninja_angle_keys_69[32] = {
ASSET_boss_last1_ninja_angle_keys_69
};

NJS_MKEY_F boss_last1_ninja_float_keys_21[2] = {
ASSET_boss_last1_ninja_float_keys_21
};

NJS_MKEY_A boss_last1_ninja_angle_keys_70[32] = {
ASSET_boss_last1_ninja_angle_keys_70
};

NJS_MKEY_F boss_last1_ninja_float_keys_22[2] = {
ASSET_boss_last1_ninja_float_keys_22
};

NJS_MKEY_A boss_last1_ninja_angle_keys_71[32] = {
ASSET_boss_last1_ninja_angle_keys_71
};

NJS_MKEY_A boss_last1_ninja_angle_keys_72[31] = {
ASSET_boss_last1_ninja_angle_keys_72
};

NJS_MKEY_A boss_last1_ninja_angle_keys_73[31] = {
ASSET_boss_last1_ninja_angle_keys_73
};

NJS_MKEY_A boss_last1_ninja_angle_keys_74[31] = {
ASSET_boss_last1_ninja_angle_keys_74
};

NJS_MKEY_A boss_last1_ninja_angle_keys_75[32] = {
ASSET_boss_last1_ninja_angle_keys_75
};

NJS_MKEY_A boss_last1_ninja_angle_keys_76[32] = {
ASSET_boss_last1_ninja_angle_keys_76
};

NJS_MKEY_A boss_last1_ninja_angle_keys_77[32] = {
ASSET_boss_last1_ninja_angle_keys_77
};

NJS_MKEY_A boss_last1_ninja_angle_keys_78[32] = {
ASSET_boss_last1_ninja_angle_keys_78
};

NJS_MKEY_A boss_last1_ninja_angle_keys_79[32] = {
ASSET_boss_last1_ninja_angle_keys_79
};

NJS_MKEY_A boss_last1_ninja_angle_keys_80[32] = {
ASSET_boss_last1_ninja_angle_keys_80
};

NJS_MKEY_A boss_last1_ninja_angle_keys_81[32] = {
ASSET_boss_last1_ninja_angle_keys_81
};

NJS_MKEY_A boss_last1_ninja_angle_keys_82[32] = {
ASSET_boss_last1_ninja_angle_keys_82
};

NJS_MKEY_A boss_last1_ninja_angle_keys_83[32] = {
ASSET_boss_last1_ninja_angle_keys_83
};

NJS_MKEY_F boss_last1_ninja_float_keys_23[2] = {
ASSET_boss_last1_ninja_float_keys_23
};

NJS_MKEY_F boss_last1_ninja_float_keys_24[2] = {
ASSET_boss_last1_ninja_float_keys_24
};

NJS_MKEY_F boss_last1_ninja_float_keys_25[2] = {
ASSET_boss_last1_ninja_float_keys_25
};

NJS_MKEY_F boss_last1_ninja_float_keys_26[2] = {
ASSET_boss_last1_ninja_float_keys_26
};

NJS_MKEY_F boss_last1_ninja_float_keys_27[2] = {
ASSET_boss_last1_ninja_float_keys_27
};

NJS_MKEY_F boss_last1_ninja_float_keys_28[2] = {
ASSET_boss_last1_ninja_float_keys_28
};

NJS_MKEY_A boss_last1_ninja_angle_keys_84[2] = {
ASSET_boss_last1_ninja_angle_keys_84
};

NJS_MDATA2 boss_last1_ninja_vertex_05_motion_tracks[44] = {
#include "assets/boss_last1D/boss_last1_ninja_vertex_05_motion_tracks.inc"
    { boss_last1_ninja_vertex_05_motion_tracks_fields_0(boss_last1_ninja_float_keys_16, boss_last1_ninja_angle_keys_63) },
    { boss_last1_ninja_vertex_05_motion_tracks_fields_1(boss_last1_ninja_float_keys_17, NULL) },
    { boss_last1_ninja_vertex_05_motion_tracks_fields_2(NULL, NULL) },
    { boss_last1_ninja_vertex_05_motion_tracks_fields_3(NULL, boss_last1_ninja_angle_keys_64) },
    { boss_last1_ninja_vertex_05_motion_tracks_fields_4(NULL, boss_last1_ninja_angle_keys_65) },
    { boss_last1_ninja_vertex_05_motion_tracks_fields_5(NULL, boss_last1_ninja_angle_keys_66) },
    { boss_last1_ninja_vertex_05_motion_tracks_fields_6(boss_last1_ninja_float_keys_18, boss_last1_ninja_angle_keys_67) },
    { boss_last1_ninja_vertex_05_motion_tracks_fields_7(boss_last1_ninja_float_keys_19, boss_last1_ninja_angle_keys_68) },
    { boss_last1_ninja_vertex_05_motion_tracks_fields_8(boss_last1_ninja_float_keys_20, boss_last1_ninja_angle_keys_69) },
    { boss_last1_ninja_vertex_05_motion_tracks_fields_9(boss_last1_ninja_float_keys_21, boss_last1_ninja_angle_keys_70) },
    { boss_last1_ninja_vertex_05_motion_tracks_fields_10(boss_last1_ninja_float_keys_22, NULL) },
    { boss_last1_ninja_vertex_05_motion_tracks_fields_11(NULL, NULL) },
    { boss_last1_ninja_vertex_05_motion_tracks_fields_12(NULL, boss_last1_ninja_angle_keys_71) },
    { boss_last1_ninja_vertex_05_motion_tracks_fields_13(NULL, boss_last1_ninja_angle_keys_72) },
    { boss_last1_ninja_vertex_05_motion_tracks_fields_14(NULL, NULL) },
    { boss_last1_ninja_vertex_05_motion_tracks_fields_15(NULL, NULL) },
    { boss_last1_ninja_vertex_05_motion_tracks_fields_16(NULL, boss_last1_ninja_angle_keys_73) },
    { boss_last1_ninja_vertex_05_motion_tracks_fields_17(NULL, boss_last1_ninja_angle_keys_74) },
    { boss_last1_ninja_vertex_05_motion_tracks_fields_18(NULL, NULL) },
    { boss_last1_ninja_vertex_05_motion_tracks_fields_19(NULL, NULL) },
    { boss_last1_ninja_vertex_05_motion_tracks_fields_20(NULL, boss_last1_ninja_angle_keys_75) },
    { boss_last1_ninja_vertex_05_motion_tracks_fields_21(NULL, boss_last1_ninja_angle_keys_76) },
    { boss_last1_ninja_vertex_05_motion_tracks_fields_22(NULL, boss_last1_ninja_angle_keys_77) },
    { boss_last1_ninja_vertex_05_motion_tracks_fields_23(NULL, boss_last1_ninja_angle_keys_78) },
    { boss_last1_ninja_vertex_05_motion_tracks_fields_24(NULL, boss_last1_ninja_angle_keys_79) },
    { boss_last1_ninja_vertex_05_motion_tracks_fields_25(NULL, NULL) },
    { boss_last1_ninja_vertex_05_motion_tracks_fields_26(NULL, NULL) },
    { boss_last1_ninja_vertex_05_motion_tracks_fields_27(NULL, boss_last1_ninja_angle_keys_80) },
    { boss_last1_ninja_vertex_05_motion_tracks_fields_28(NULL, boss_last1_ninja_angle_keys_81) },
    { boss_last1_ninja_vertex_05_motion_tracks_fields_29(NULL, NULL) },
    { boss_last1_ninja_vertex_05_motion_tracks_fields_30(NULL, NULL) },
    { boss_last1_ninja_vertex_05_motion_tracks_fields_31(NULL, boss_last1_ninja_angle_keys_82) },
    { boss_last1_ninja_vertex_05_motion_tracks_fields_32(NULL, NULL) },
    { boss_last1_ninja_vertex_05_motion_tracks_fields_33(NULL, NULL) },
    { boss_last1_ninja_vertex_05_motion_tracks_fields_34(NULL, boss_last1_ninja_angle_keys_83) },
    { boss_last1_ninja_vertex_05_motion_tracks_fields_35(NULL, NULL) },
    { boss_last1_ninja_vertex_05_motion_tracks_fields_36(boss_last1_ninja_float_keys_23, NULL) },
    { boss_last1_ninja_vertex_05_motion_tracks_fields_37(NULL, NULL) },
    { boss_last1_ninja_vertex_05_motion_tracks_fields_38(boss_last1_ninja_float_keys_24, NULL) },
    { boss_last1_ninja_vertex_05_motion_tracks_fields_39(boss_last1_ninja_float_keys_25, NULL) },
    { boss_last1_ninja_vertex_05_motion_tracks_fields_40(NULL, NULL) },
    { boss_last1_ninja_vertex_05_motion_tracks_fields_41(boss_last1_ninja_float_keys_26, NULL) },
    { boss_last1_ninja_vertex_05_motion_tracks_fields_42(boss_last1_ninja_float_keys_27, NULL) },
    { boss_last1_ninja_vertex_05_motion_tracks_fields_43(boss_last1_ninja_float_keys_28, boss_last1_ninja_angle_keys_84) },
};

NJS_MOTION boss_last1_ninja_vertex_motion_05 = {
#include "assets/boss_last1D/boss_last1_ninja_vertex_motion_05.inc"
    boss_last1_ninja_vertex_motion_05_fields_0(boss_last1_ninja_vertex_05_motion_tracks)
};

NJS_MKEY_F boss_last1_ninja_float_keys_29[2] = {
ASSET_boss_last1_ninja_float_keys_29
};

NJS_MKEY_A boss_last1_ninja_angle_keys_85[30] = {
ASSET_boss_last1_ninja_angle_keys_85
};

NJS_MKEY_F boss_last1_ninja_float_keys_30[2] = {
ASSET_boss_last1_ninja_float_keys_30
};

NJS_MKEY_A boss_last1_ninja_angle_keys_86[32] = {
ASSET_boss_last1_ninja_angle_keys_86
};

NJS_MKEY_A boss_last1_ninja_angle_keys_87[32] = {
ASSET_boss_last1_ninja_angle_keys_87
};

NJS_MKEY_A boss_last1_ninja_angle_keys_88[32] = {
ASSET_boss_last1_ninja_angle_keys_88
};

NJS_MKEY_F boss_last1_ninja_float_keys_31[2] = {
ASSET_boss_last1_ninja_float_keys_31
};

NJS_MKEY_A boss_last1_ninja_angle_keys_89[32] = {
ASSET_boss_last1_ninja_angle_keys_89
};

NJS_MKEY_F boss_last1_ninja_float_keys_32[2] = {
ASSET_boss_last1_ninja_float_keys_32
};

NJS_MKEY_A boss_last1_ninja_angle_keys_90[32] = {
ASSET_boss_last1_ninja_angle_keys_90
};

NJS_MKEY_F boss_last1_ninja_float_keys_33[2] = {
ASSET_boss_last1_ninja_float_keys_33
};

NJS_MKEY_A boss_last1_ninja_angle_keys_91[32] = {
ASSET_boss_last1_ninja_angle_keys_91
};

NJS_MKEY_F boss_last1_ninja_float_keys_34[2] = {
ASSET_boss_last1_ninja_float_keys_34
};

NJS_MKEY_A boss_last1_ninja_angle_keys_92[32] = {
ASSET_boss_last1_ninja_angle_keys_92
};

NJS_MKEY_F boss_last1_ninja_float_keys_35[2] = {
ASSET_boss_last1_ninja_float_keys_35
};

NJS_MKEY_A boss_last1_ninja_angle_keys_93[32] = {
ASSET_boss_last1_ninja_angle_keys_93
};

NJS_MKEY_A boss_last1_ninja_angle_keys_94[31] = {
ASSET_boss_last1_ninja_angle_keys_94
};

NJS_MKEY_A boss_last1_ninja_angle_keys_95[31] = {
ASSET_boss_last1_ninja_angle_keys_95
};

NJS_MKEY_A boss_last1_ninja_angle_keys_96[31] = {
ASSET_boss_last1_ninja_angle_keys_96
};

NJS_MKEY_A boss_last1_ninja_angle_keys_97[32] = {
ASSET_boss_last1_ninja_angle_keys_97
};

NJS_MKEY_A boss_last1_ninja_angle_keys_98[32] = {
ASSET_boss_last1_ninja_angle_keys_98
};

NJS_MKEY_A boss_last1_ninja_angle_keys_99[32] = {
ASSET_boss_last1_ninja_angle_keys_99
};

NJS_MKEY_A boss_last1_ninja_angle_keys_100[32] = {
ASSET_boss_last1_ninja_angle_keys_100
};

NJS_MKEY_A boss_last1_ninja_angle_keys_101[32] = {
ASSET_boss_last1_ninja_angle_keys_101
};

NJS_MKEY_A boss_last1_ninja_angle_keys_102[32] = {
ASSET_boss_last1_ninja_angle_keys_102
};

NJS_MKEY_A boss_last1_ninja_angle_keys_103[32] = {
ASSET_boss_last1_ninja_angle_keys_103
};

NJS_MKEY_A boss_last1_ninja_angle_keys_104[32] = {
ASSET_boss_last1_ninja_angle_keys_104
};

NJS_MKEY_A boss_last1_ninja_angle_keys_105[32] = {
ASSET_boss_last1_ninja_angle_keys_105
};

NJS_MKEY_F boss_last1_ninja_float_keys_36[2] = {
ASSET_boss_last1_ninja_float_keys_36
};

NJS_MKEY_F boss_last1_ninja_float_keys_37[2] = {
ASSET_boss_last1_ninja_float_keys_37
};

NJS_MKEY_F boss_last1_ninja_float_keys_38[2] = {
ASSET_boss_last1_ninja_float_keys_38
};

NJS_MKEY_F boss_last1_ninja_float_keys_39[2] = {
ASSET_boss_last1_ninja_float_keys_39
};

NJS_MKEY_F boss_last1_ninja_float_keys_40[2] = {
ASSET_boss_last1_ninja_float_keys_40
};

NJS_MKEY_F boss_last1_ninja_float_keys_41[2] = {
ASSET_boss_last1_ninja_float_keys_41
};

NJS_MKEY_A boss_last1_ninja_angle_keys_106[2] = {
ASSET_boss_last1_ninja_angle_keys_106
};

NJS_MDATA2 boss_last1_ninja_vertex_06_motion_tracks[44] = {
#include "assets/boss_last1D/boss_last1_ninja_vertex_06_motion_tracks.inc"
    { boss_last1_ninja_vertex_06_motion_tracks_fields_0(boss_last1_ninja_float_keys_29, boss_last1_ninja_angle_keys_85) },
    { boss_last1_ninja_vertex_06_motion_tracks_fields_1(boss_last1_ninja_float_keys_30, NULL) },
    { boss_last1_ninja_vertex_06_motion_tracks_fields_2(NULL, NULL) },
    { boss_last1_ninja_vertex_06_motion_tracks_fields_3(NULL, boss_last1_ninja_angle_keys_86) },
    { boss_last1_ninja_vertex_06_motion_tracks_fields_4(NULL, boss_last1_ninja_angle_keys_87) },
    { boss_last1_ninja_vertex_06_motion_tracks_fields_5(NULL, boss_last1_ninja_angle_keys_88) },
    { boss_last1_ninja_vertex_06_motion_tracks_fields_6(boss_last1_ninja_float_keys_31, boss_last1_ninja_angle_keys_89) },
    { boss_last1_ninja_vertex_06_motion_tracks_fields_7(boss_last1_ninja_float_keys_32, boss_last1_ninja_angle_keys_90) },
    { boss_last1_ninja_vertex_06_motion_tracks_fields_8(boss_last1_ninja_float_keys_33, boss_last1_ninja_angle_keys_91) },
    { boss_last1_ninja_vertex_06_motion_tracks_fields_9(boss_last1_ninja_float_keys_34, boss_last1_ninja_angle_keys_92) },
    { boss_last1_ninja_vertex_06_motion_tracks_fields_10(boss_last1_ninja_float_keys_35, NULL) },
    { boss_last1_ninja_vertex_06_motion_tracks_fields_11(NULL, NULL) },
    { boss_last1_ninja_vertex_06_motion_tracks_fields_12(NULL, boss_last1_ninja_angle_keys_93) },
    { boss_last1_ninja_vertex_06_motion_tracks_fields_13(NULL, boss_last1_ninja_angle_keys_94) },
    { boss_last1_ninja_vertex_06_motion_tracks_fields_14(NULL, NULL) },
    { boss_last1_ninja_vertex_06_motion_tracks_fields_15(NULL, NULL) },
    { boss_last1_ninja_vertex_06_motion_tracks_fields_16(NULL, boss_last1_ninja_angle_keys_95) },
    { boss_last1_ninja_vertex_06_motion_tracks_fields_17(NULL, boss_last1_ninja_angle_keys_96) },
    { boss_last1_ninja_vertex_06_motion_tracks_fields_18(NULL, NULL) },
    { boss_last1_ninja_vertex_06_motion_tracks_fields_19(NULL, NULL) },
    { boss_last1_ninja_vertex_06_motion_tracks_fields_20(NULL, boss_last1_ninja_angle_keys_97) },
    { boss_last1_ninja_vertex_06_motion_tracks_fields_21(NULL, boss_last1_ninja_angle_keys_98) },
    { boss_last1_ninja_vertex_06_motion_tracks_fields_22(NULL, boss_last1_ninja_angle_keys_99) },
    { boss_last1_ninja_vertex_06_motion_tracks_fields_23(NULL, boss_last1_ninja_angle_keys_100) },
    { boss_last1_ninja_vertex_06_motion_tracks_fields_24(NULL, boss_last1_ninja_angle_keys_101) },
    { boss_last1_ninja_vertex_06_motion_tracks_fields_25(NULL, NULL) },
    { boss_last1_ninja_vertex_06_motion_tracks_fields_26(NULL, NULL) },
    { boss_last1_ninja_vertex_06_motion_tracks_fields_27(NULL, boss_last1_ninja_angle_keys_102) },
    { boss_last1_ninja_vertex_06_motion_tracks_fields_28(NULL, boss_last1_ninja_angle_keys_103) },
    { boss_last1_ninja_vertex_06_motion_tracks_fields_29(NULL, NULL) },
    { boss_last1_ninja_vertex_06_motion_tracks_fields_30(NULL, NULL) },
    { boss_last1_ninja_vertex_06_motion_tracks_fields_31(NULL, boss_last1_ninja_angle_keys_104) },
    { boss_last1_ninja_vertex_06_motion_tracks_fields_32(NULL, NULL) },
    { boss_last1_ninja_vertex_06_motion_tracks_fields_33(NULL, NULL) },
    { boss_last1_ninja_vertex_06_motion_tracks_fields_34(NULL, boss_last1_ninja_angle_keys_105) },
    { boss_last1_ninja_vertex_06_motion_tracks_fields_35(NULL, NULL) },
    { boss_last1_ninja_vertex_06_motion_tracks_fields_36(boss_last1_ninja_float_keys_36, NULL) },
    { boss_last1_ninja_vertex_06_motion_tracks_fields_37(NULL, NULL) },
    { boss_last1_ninja_vertex_06_motion_tracks_fields_38(boss_last1_ninja_float_keys_37, NULL) },
    { boss_last1_ninja_vertex_06_motion_tracks_fields_39(boss_last1_ninja_float_keys_38, NULL) },
    { boss_last1_ninja_vertex_06_motion_tracks_fields_40(NULL, NULL) },
    { boss_last1_ninja_vertex_06_motion_tracks_fields_41(boss_last1_ninja_float_keys_39, NULL) },
    { boss_last1_ninja_vertex_06_motion_tracks_fields_42(boss_last1_ninja_float_keys_40, NULL) },
    { boss_last1_ninja_vertex_06_motion_tracks_fields_43(boss_last1_ninja_float_keys_41, boss_last1_ninja_angle_keys_106) },
};

NJS_MOTION boss_last1_ninja_vertex_motion_06 = {
#include "assets/boss_last1D/boss_last1_ninja_vertex_motion_06.inc"
    boss_last1_ninja_vertex_motion_06_fields_0(boss_last1_ninja_vertex_06_motion_tracks)
};

NJS_MKEY_F boss_last1_ninja_float_keys_42[2] = {
ASSET_boss_last1_ninja_float_keys_42
};

NJS_MKEY_A boss_last1_ninja_angle_keys_107[30] = {
ASSET_boss_last1_ninja_angle_keys_107
};

NJS_MKEY_F boss_last1_ninja_float_keys_43[2] = {
ASSET_boss_last1_ninja_float_keys_43
};

NJS_MKEY_A boss_last1_ninja_angle_keys_108[29] = {
ASSET_boss_last1_ninja_angle_keys_108
};

NJS_MKEY_A boss_last1_ninja_angle_keys_109[32] = {
ASSET_boss_last1_ninja_angle_keys_109
};

NJS_MKEY_A boss_last1_ninja_angle_keys_110[32] = {
ASSET_boss_last1_ninja_angle_keys_110
};

NJS_MKEY_F boss_last1_ninja_float_keys_44[2] = {
ASSET_boss_last1_ninja_float_keys_44
};

NJS_MKEY_A boss_last1_ninja_angle_keys_111[32] = {
ASSET_boss_last1_ninja_angle_keys_111
};

NJS_MKEY_F boss_last1_ninja_float_keys_45[2] = {
ASSET_boss_last1_ninja_float_keys_45
};

NJS_MKEY_A boss_last1_ninja_angle_keys_112[32] = {
ASSET_boss_last1_ninja_angle_keys_112
};

NJS_MKEY_F boss_last1_ninja_float_keys_46[2] = {
ASSET_boss_last1_ninja_float_keys_46
};

NJS_MKEY_A boss_last1_ninja_angle_keys_113[32] = {
ASSET_boss_last1_ninja_angle_keys_113
};

NJS_MKEY_F boss_last1_ninja_float_keys_47[2] = {
ASSET_boss_last1_ninja_float_keys_47
};

NJS_MKEY_A boss_last1_ninja_angle_keys_114[32] = {
ASSET_boss_last1_ninja_angle_keys_114
};

NJS_MKEY_F boss_last1_ninja_float_keys_48[2] = {
ASSET_boss_last1_ninja_float_keys_48
};

NJS_MKEY_A boss_last1_ninja_angle_keys_115[32] = {
ASSET_boss_last1_ninja_angle_keys_115
};

NJS_MKEY_A boss_last1_ninja_angle_keys_116[31] = {
ASSET_boss_last1_ninja_angle_keys_116
};

NJS_MKEY_A boss_last1_ninja_angle_keys_117[31] = {
ASSET_boss_last1_ninja_angle_keys_117
};

NJS_MKEY_A boss_last1_ninja_angle_keys_118[31] = {
ASSET_boss_last1_ninja_angle_keys_118
};

NJS_MKEY_A boss_last1_ninja_angle_keys_119[32] = {
ASSET_boss_last1_ninja_angle_keys_119
};

NJS_MKEY_A boss_last1_ninja_angle_keys_120[32] = {
ASSET_boss_last1_ninja_angle_keys_120
};

NJS_MKEY_A boss_last1_ninja_angle_keys_121[32] = {
ASSET_boss_last1_ninja_angle_keys_121
};

NJS_MKEY_A boss_last1_ninja_angle_keys_122[32] = {
ASSET_boss_last1_ninja_angle_keys_122
};

NJS_MKEY_A boss_last1_ninja_angle_keys_123[32] = {
ASSET_boss_last1_ninja_angle_keys_123
};

NJS_MKEY_A boss_last1_ninja_angle_keys_124[32] = {
ASSET_boss_last1_ninja_angle_keys_124
};

NJS_MKEY_A boss_last1_ninja_angle_keys_125[32] = {
ASSET_boss_last1_ninja_angle_keys_125
};

NJS_MKEY_A boss_last1_ninja_angle_keys_126[32] = {
ASSET_boss_last1_ninja_angle_keys_126
};

NJS_MKEY_A boss_last1_ninja_angle_keys_127[32] = {
ASSET_boss_last1_ninja_angle_keys_127
};

NJS_MKEY_F boss_last1_ninja_float_keys_49[2] = {
ASSET_boss_last1_ninja_float_keys_49
};

NJS_MKEY_F boss_last1_ninja_float_keys_50[2] = {
ASSET_boss_last1_ninja_float_keys_50
};

NJS_MKEY_F boss_last1_ninja_float_keys_51[2] = {
ASSET_boss_last1_ninja_float_keys_51
};

NJS_MKEY_F boss_last1_ninja_float_keys_52[2] = {
ASSET_boss_last1_ninja_float_keys_52
};

NJS_MKEY_F boss_last1_ninja_float_keys_53[2] = {
ASSET_boss_last1_ninja_float_keys_53
};

NJS_MKEY_F boss_last1_ninja_float_keys_54[2] = {
ASSET_boss_last1_ninja_float_keys_54
};

NJS_MKEY_A boss_last1_ninja_angle_keys_128[2] = {
ASSET_boss_last1_ninja_angle_keys_128
};

NJS_MDATA2 boss_last1_ninja_vertex_07_motion_tracks[44] = {
#include "assets/boss_last1D/boss_last1_ninja_vertex_07_motion_tracks.inc"
    { boss_last1_ninja_vertex_07_motion_tracks_fields_0(boss_last1_ninja_float_keys_42, boss_last1_ninja_angle_keys_107) },
    { boss_last1_ninja_vertex_07_motion_tracks_fields_1(boss_last1_ninja_float_keys_43, NULL) },
    { boss_last1_ninja_vertex_07_motion_tracks_fields_2(NULL, NULL) },
    { boss_last1_ninja_vertex_07_motion_tracks_fields_3(NULL, boss_last1_ninja_angle_keys_108) },
    { boss_last1_ninja_vertex_07_motion_tracks_fields_4(NULL, boss_last1_ninja_angle_keys_109) },
    { boss_last1_ninja_vertex_07_motion_tracks_fields_5(NULL, boss_last1_ninja_angle_keys_110) },
    { boss_last1_ninja_vertex_07_motion_tracks_fields_6(boss_last1_ninja_float_keys_44, boss_last1_ninja_angle_keys_111) },
    { boss_last1_ninja_vertex_07_motion_tracks_fields_7(boss_last1_ninja_float_keys_45, boss_last1_ninja_angle_keys_112) },
    { boss_last1_ninja_vertex_07_motion_tracks_fields_8(boss_last1_ninja_float_keys_46, boss_last1_ninja_angle_keys_113) },
    { boss_last1_ninja_vertex_07_motion_tracks_fields_9(boss_last1_ninja_float_keys_47, boss_last1_ninja_angle_keys_114) },
    { boss_last1_ninja_vertex_07_motion_tracks_fields_10(boss_last1_ninja_float_keys_48, NULL) },
    { boss_last1_ninja_vertex_07_motion_tracks_fields_11(NULL, NULL) },
    { boss_last1_ninja_vertex_07_motion_tracks_fields_12(NULL, boss_last1_ninja_angle_keys_115) },
    { boss_last1_ninja_vertex_07_motion_tracks_fields_13(NULL, boss_last1_ninja_angle_keys_116) },
    { boss_last1_ninja_vertex_07_motion_tracks_fields_14(NULL, NULL) },
    { boss_last1_ninja_vertex_07_motion_tracks_fields_15(NULL, NULL) },
    { boss_last1_ninja_vertex_07_motion_tracks_fields_16(NULL, boss_last1_ninja_angle_keys_117) },
    { boss_last1_ninja_vertex_07_motion_tracks_fields_17(NULL, boss_last1_ninja_angle_keys_118) },
    { boss_last1_ninja_vertex_07_motion_tracks_fields_18(NULL, NULL) },
    { boss_last1_ninja_vertex_07_motion_tracks_fields_19(NULL, NULL) },
    { boss_last1_ninja_vertex_07_motion_tracks_fields_20(NULL, boss_last1_ninja_angle_keys_119) },
    { boss_last1_ninja_vertex_07_motion_tracks_fields_21(NULL, boss_last1_ninja_angle_keys_120) },
    { boss_last1_ninja_vertex_07_motion_tracks_fields_22(NULL, boss_last1_ninja_angle_keys_121) },
    { boss_last1_ninja_vertex_07_motion_tracks_fields_23(NULL, boss_last1_ninja_angle_keys_122) },
    { boss_last1_ninja_vertex_07_motion_tracks_fields_24(NULL, boss_last1_ninja_angle_keys_123) },
    { boss_last1_ninja_vertex_07_motion_tracks_fields_25(NULL, NULL) },
    { boss_last1_ninja_vertex_07_motion_tracks_fields_26(NULL, NULL) },
    { boss_last1_ninja_vertex_07_motion_tracks_fields_27(NULL, boss_last1_ninja_angle_keys_124) },
    { boss_last1_ninja_vertex_07_motion_tracks_fields_28(NULL, boss_last1_ninja_angle_keys_125) },
    { boss_last1_ninja_vertex_07_motion_tracks_fields_29(NULL, NULL) },
    { boss_last1_ninja_vertex_07_motion_tracks_fields_30(NULL, NULL) },
    { boss_last1_ninja_vertex_07_motion_tracks_fields_31(NULL, boss_last1_ninja_angle_keys_126) },
    { boss_last1_ninja_vertex_07_motion_tracks_fields_32(NULL, NULL) },
    { boss_last1_ninja_vertex_07_motion_tracks_fields_33(NULL, NULL) },
    { boss_last1_ninja_vertex_07_motion_tracks_fields_34(NULL, boss_last1_ninja_angle_keys_127) },
    { boss_last1_ninja_vertex_07_motion_tracks_fields_35(NULL, NULL) },
    { boss_last1_ninja_vertex_07_motion_tracks_fields_36(boss_last1_ninja_float_keys_49, NULL) },
    { boss_last1_ninja_vertex_07_motion_tracks_fields_37(NULL, NULL) },
    { boss_last1_ninja_vertex_07_motion_tracks_fields_38(boss_last1_ninja_float_keys_50, NULL) },
    { boss_last1_ninja_vertex_07_motion_tracks_fields_39(boss_last1_ninja_float_keys_51, NULL) },
    { boss_last1_ninja_vertex_07_motion_tracks_fields_40(NULL, NULL) },
    { boss_last1_ninja_vertex_07_motion_tracks_fields_41(boss_last1_ninja_float_keys_52, NULL) },
    { boss_last1_ninja_vertex_07_motion_tracks_fields_42(boss_last1_ninja_float_keys_53, NULL) },
    { boss_last1_ninja_vertex_07_motion_tracks_fields_43(boss_last1_ninja_float_keys_54, boss_last1_ninja_angle_keys_128) },
};

NJS_MOTION boss_last1_ninja_vertex_motion_07 = {
#include "assets/boss_last1D/boss_last1_ninja_vertex_motion_07.inc"
    boss_last1_ninja_vertex_motion_07_fields_0(boss_last1_ninja_vertex_07_motion_tracks)
};

NJS_MKEY_F boss_last1_ninja_float_keys_55[89] = {
ASSET_boss_last1_ninja_float_keys_55
};

NJS_MKEY_A boss_last1_ninja_angle_keys_129[35] = {
ASSET_boss_last1_ninja_angle_keys_129
};

NJS_MKEY_F boss_last1_ninja_float_keys_56[2] = {
ASSET_boss_last1_ninja_float_keys_56
};

NJS_MKEY_A boss_last1_ninja_angle_keys_130[67] = {
ASSET_boss_last1_ninja_angle_keys_130
};

NJS_MKEY_A boss_last1_ninja_angle_keys_131[90] = {
ASSET_boss_last1_ninja_angle_keys_131
};

NJS_MKEY_A boss_last1_ninja_angle_keys_132[87] = {
ASSET_boss_last1_ninja_angle_keys_132
};

NJS_MKEY_A boss_last1_ninja_angle_keys_133[90] = {
ASSET_boss_last1_ninja_angle_keys_133
};

NJS_MKEY_A boss_last1_ninja_angle_keys_134[90] = {
ASSET_boss_last1_ninja_angle_keys_134
};

NJS_MKEY_A boss_last1_ninja_angle_keys_135[90] = {
ASSET_boss_last1_ninja_angle_keys_135
};

NJS_MKEY_A boss_last1_ninja_angle_keys_136[87] = {
ASSET_boss_last1_ninja_angle_keys_136
};

NJS_MKEY_A boss_last1_ninja_angle_keys_137[54] = {
ASSET_boss_last1_ninja_angle_keys_137
};

NJS_MKEY_A boss_last1_ninja_angle_keys_138[54] = {
ASSET_boss_last1_ninja_angle_keys_138
};

NJS_MKEY_A boss_last1_ninja_angle_keys_139[58] = {
ASSET_boss_last1_ninja_angle_keys_139
};

NJS_MKEY_A boss_last1_ninja_angle_keys_140[49] = {
ASSET_boss_last1_ninja_angle_keys_140
};

NJS_MKEY_A boss_last1_ninja_angle_keys_141[2] = {
ASSET_boss_last1_ninja_angle_keys_141
};

NJS_MKEY_A boss_last1_ninja_angle_keys_142[80] = {
ASSET_boss_last1_ninja_angle_keys_142
};

NJS_MKEY_A boss_last1_ninja_angle_keys_143[77] = {
ASSET_boss_last1_ninja_angle_keys_143
};

NJS_MKEY_A boss_last1_ninja_angle_keys_144[84] = {
ASSET_boss_last1_ninja_angle_keys_144
};

NJS_MKEY_A boss_last1_ninja_angle_keys_145[87] = {
ASSET_boss_last1_ninja_angle_keys_145
};

NJS_MKEY_A boss_last1_ninja_angle_keys_146[90] = {
ASSET_boss_last1_ninja_angle_keys_146
};

NJS_MKEY_A boss_last1_ninja_angle_keys_147[90] = {
ASSET_boss_last1_ninja_angle_keys_147
};

NJS_MKEY_A boss_last1_ninja_angle_keys_148[90] = {
ASSET_boss_last1_ninja_angle_keys_148
};

NJS_MKEY_A boss_last1_ninja_angle_keys_149[90] = {
ASSET_boss_last1_ninja_angle_keys_149
};

NJS_MKEY_F boss_last1_ninja_float_keys_57[2] = {
ASSET_boss_last1_ninja_float_keys_57
};

NJS_MKEY_F boss_last1_ninja_float_keys_58[2] = {
ASSET_boss_last1_ninja_float_keys_58
};

NJS_MKEY_F boss_last1_ninja_float_keys_59[2] = {
ASSET_boss_last1_ninja_float_keys_59
};

NJS_MKEY_F boss_last1_ninja_float_keys_60[2] = {
ASSET_boss_last1_ninja_float_keys_60
};

NJS_MKEY_F boss_last1_ninja_float_keys_61[2] = {
ASSET_boss_last1_ninja_float_keys_61
};

NJS_MKEY_F boss_last1_ninja_float_keys_62[2] = {
ASSET_boss_last1_ninja_float_keys_62
};

NJS_MKEY_A boss_last1_ninja_angle_keys_150[2] = {
ASSET_boss_last1_ninja_angle_keys_150
};

NJS_MDATA2 boss_last1_ninja_vertex_08_motion_tracks[44] = {
#include "assets/boss_last1D/boss_last1_ninja_vertex_08_motion_tracks.inc"
    { boss_last1_ninja_vertex_08_motion_tracks_fields_0(boss_last1_ninja_float_keys_55, boss_last1_ninja_angle_keys_129) },
    { boss_last1_ninja_vertex_08_motion_tracks_fields_1(boss_last1_ninja_float_keys_56, NULL) },
    { boss_last1_ninja_vertex_08_motion_tracks_fields_2(NULL, NULL) },
    { boss_last1_ninja_vertex_08_motion_tracks_fields_3(NULL, boss_last1_ninja_angle_keys_130) },
    { boss_last1_ninja_vertex_08_motion_tracks_fields_4(NULL, boss_last1_ninja_angle_keys_131) },
    { boss_last1_ninja_vertex_08_motion_tracks_fields_5(NULL, boss_last1_ninja_angle_keys_132) },
    { boss_last1_ninja_vertex_08_motion_tracks_fields_6(NULL, boss_last1_ninja_angle_keys_133) },
    { boss_last1_ninja_vertex_08_motion_tracks_fields_7(NULL, boss_last1_ninja_angle_keys_134) },
    { boss_last1_ninja_vertex_08_motion_tracks_fields_8(NULL, boss_last1_ninja_angle_keys_135) },
    { boss_last1_ninja_vertex_08_motion_tracks_fields_9(NULL, boss_last1_ninja_angle_keys_136) },
    { boss_last1_ninja_vertex_08_motion_tracks_fields_10(NULL, NULL) },
    { boss_last1_ninja_vertex_08_motion_tracks_fields_11(NULL, NULL) },
    { boss_last1_ninja_vertex_08_motion_tracks_fields_12(NULL, boss_last1_ninja_angle_keys_137) },
    { boss_last1_ninja_vertex_08_motion_tracks_fields_13(NULL, boss_last1_ninja_angle_keys_138) },
    { boss_last1_ninja_vertex_08_motion_tracks_fields_14(NULL, NULL) },
    { boss_last1_ninja_vertex_08_motion_tracks_fields_15(NULL, NULL) },
    { boss_last1_ninja_vertex_08_motion_tracks_fields_16(NULL, boss_last1_ninja_angle_keys_139) },
    { boss_last1_ninja_vertex_08_motion_tracks_fields_17(NULL, boss_last1_ninja_angle_keys_140) },
    { boss_last1_ninja_vertex_08_motion_tracks_fields_18(NULL, NULL) },
    { boss_last1_ninja_vertex_08_motion_tracks_fields_19(NULL, NULL) },
    { boss_last1_ninja_vertex_08_motion_tracks_fields_20(NULL, boss_last1_ninja_angle_keys_141) },
    { boss_last1_ninja_vertex_08_motion_tracks_fields_21(NULL, boss_last1_ninja_angle_keys_142) },
    { boss_last1_ninja_vertex_08_motion_tracks_fields_22(NULL, boss_last1_ninja_angle_keys_143) },
    { boss_last1_ninja_vertex_08_motion_tracks_fields_23(NULL, boss_last1_ninja_angle_keys_144) },
    { boss_last1_ninja_vertex_08_motion_tracks_fields_24(NULL, boss_last1_ninja_angle_keys_145) },
    { boss_last1_ninja_vertex_08_motion_tracks_fields_25(NULL, NULL) },
    { boss_last1_ninja_vertex_08_motion_tracks_fields_26(NULL, NULL) },
    { boss_last1_ninja_vertex_08_motion_tracks_fields_27(NULL, boss_last1_ninja_angle_keys_146) },
    { boss_last1_ninja_vertex_08_motion_tracks_fields_28(NULL, boss_last1_ninja_angle_keys_147) },
    { boss_last1_ninja_vertex_08_motion_tracks_fields_29(NULL, NULL) },
    { boss_last1_ninja_vertex_08_motion_tracks_fields_30(NULL, NULL) },
    { boss_last1_ninja_vertex_08_motion_tracks_fields_31(NULL, boss_last1_ninja_angle_keys_148) },
    { boss_last1_ninja_vertex_08_motion_tracks_fields_32(NULL, NULL) },
    { boss_last1_ninja_vertex_08_motion_tracks_fields_33(NULL, NULL) },
    { boss_last1_ninja_vertex_08_motion_tracks_fields_34(NULL, boss_last1_ninja_angle_keys_149) },
    { boss_last1_ninja_vertex_08_motion_tracks_fields_35(NULL, NULL) },
    { boss_last1_ninja_vertex_08_motion_tracks_fields_36(boss_last1_ninja_float_keys_57, NULL) },
    { boss_last1_ninja_vertex_08_motion_tracks_fields_37(NULL, NULL) },
    { boss_last1_ninja_vertex_08_motion_tracks_fields_38(boss_last1_ninja_float_keys_58, NULL) },
    { boss_last1_ninja_vertex_08_motion_tracks_fields_39(boss_last1_ninja_float_keys_59, NULL) },
    { boss_last1_ninja_vertex_08_motion_tracks_fields_40(NULL, NULL) },
    { boss_last1_ninja_vertex_08_motion_tracks_fields_41(boss_last1_ninja_float_keys_60, NULL) },
    { boss_last1_ninja_vertex_08_motion_tracks_fields_42(boss_last1_ninja_float_keys_61, NULL) },
    { boss_last1_ninja_vertex_08_motion_tracks_fields_43(boss_last1_ninja_float_keys_62, boss_last1_ninja_angle_keys_150) },
};

NJS_MOTION boss_last1_ninja_vertex_motion_08 = {
#include "assets/boss_last1D/boss_last1_ninja_vertex_motion_08.inc"
    boss_last1_ninja_vertex_motion_08_fields_0(boss_last1_ninja_vertex_08_motion_tracks)
};

NJS_MKEY_F boss_last1_ninja_float_keys_63[32] = {
ASSET_boss_last1_ninja_float_keys_63
};

NJS_MKEY_A boss_last1_ninja_angle_keys_151[31] = {
ASSET_boss_last1_ninja_angle_keys_151
};

NJS_MKEY_F boss_last1_ninja_float_keys_64[2] = {
ASSET_boss_last1_ninja_float_keys_64
};

NJS_MKEY_A boss_last1_ninja_angle_keys_152[32] = {
ASSET_boss_last1_ninja_angle_keys_152
};

NJS_MKEY_A boss_last1_ninja_angle_keys_153[2] = {
ASSET_boss_last1_ninja_angle_keys_153
};

NJS_MKEY_A boss_last1_ninja_angle_keys_154[26] = {
ASSET_boss_last1_ninja_angle_keys_154
};

NJS_MKEY_A boss_last1_ninja_angle_keys_155[31] = {
ASSET_boss_last1_ninja_angle_keys_155
};

NJS_MKEY_A boss_last1_ninja_angle_keys_156[32] = {
ASSET_boss_last1_ninja_angle_keys_156
};

NJS_MKEY_A boss_last1_ninja_angle_keys_157[32] = {
ASSET_boss_last1_ninja_angle_keys_157
};

NJS_MKEY_A boss_last1_ninja_angle_keys_158[32] = {
ASSET_boss_last1_ninja_angle_keys_158
};

NJS_MKEY_A boss_last1_ninja_angle_keys_159[32] = {
ASSET_boss_last1_ninja_angle_keys_159
};

NJS_MKEY_A boss_last1_ninja_angle_keys_160[32] = {
ASSET_boss_last1_ninja_angle_keys_160
};

NJS_MKEY_A boss_last1_ninja_angle_keys_161[32] = {
ASSET_boss_last1_ninja_angle_keys_161
};

NJS_MKEY_A boss_last1_ninja_angle_keys_162[32] = {
ASSET_boss_last1_ninja_angle_keys_162
};

NJS_MKEY_A boss_last1_ninja_angle_keys_163[32] = {
ASSET_boss_last1_ninja_angle_keys_163
};

NJS_MKEY_A boss_last1_ninja_angle_keys_164[30] = {
ASSET_boss_last1_ninja_angle_keys_164
};

NJS_MKEY_A boss_last1_ninja_angle_keys_165[32] = {
ASSET_boss_last1_ninja_angle_keys_165
};

NJS_MKEY_A boss_last1_ninja_angle_keys_166[32] = {
ASSET_boss_last1_ninja_angle_keys_166
};

NJS_MKEY_A boss_last1_ninja_angle_keys_167[32] = {
ASSET_boss_last1_ninja_angle_keys_167
};

NJS_MKEY_A boss_last1_ninja_angle_keys_168[32] = {
ASSET_boss_last1_ninja_angle_keys_168
};

NJS_MKEY_A boss_last1_ninja_angle_keys_169[32] = {
ASSET_boss_last1_ninja_angle_keys_169
};

NJS_MKEY_A boss_last1_ninja_angle_keys_170[32] = {
ASSET_boss_last1_ninja_angle_keys_170
};

NJS_MKEY_A boss_last1_ninja_angle_keys_171[32] = {
ASSET_boss_last1_ninja_angle_keys_171
};

NJS_MKEY_F boss_last1_ninja_float_keys_65[2] = {
ASSET_boss_last1_ninja_float_keys_65
};

NJS_MKEY_F boss_last1_ninja_float_keys_66[2] = {
ASSET_boss_last1_ninja_float_keys_66
};

NJS_MKEY_F boss_last1_ninja_float_keys_67[2] = {
ASSET_boss_last1_ninja_float_keys_67
};

NJS_MKEY_F boss_last1_ninja_float_keys_68[2] = {
ASSET_boss_last1_ninja_float_keys_68
};

NJS_MKEY_F boss_last1_ninja_float_keys_69[2] = {
ASSET_boss_last1_ninja_float_keys_69
};

NJS_MKEY_F boss_last1_ninja_float_keys_70[2] = {
ASSET_boss_last1_ninja_float_keys_70
};

NJS_MKEY_A boss_last1_ninja_angle_keys_172[2] = {
ASSET_boss_last1_ninja_angle_keys_172
};

NJS_MDATA2 boss_last1_ninja_vertex_09_motion_tracks[44] = {
#include "assets/boss_last1D/boss_last1_ninja_vertex_09_motion_tracks.inc"
    { boss_last1_ninja_vertex_09_motion_tracks_fields_0(boss_last1_ninja_float_keys_63, boss_last1_ninja_angle_keys_151) },
    { boss_last1_ninja_vertex_09_motion_tracks_fields_1(boss_last1_ninja_float_keys_64, NULL) },
    { boss_last1_ninja_vertex_09_motion_tracks_fields_2(NULL, NULL) },
    { boss_last1_ninja_vertex_09_motion_tracks_fields_3(NULL, boss_last1_ninja_angle_keys_152) },
    { boss_last1_ninja_vertex_09_motion_tracks_fields_4(NULL, boss_last1_ninja_angle_keys_153) },
    { boss_last1_ninja_vertex_09_motion_tracks_fields_5(NULL, boss_last1_ninja_angle_keys_154) },
    { boss_last1_ninja_vertex_09_motion_tracks_fields_6(NULL, boss_last1_ninja_angle_keys_155) },
    { boss_last1_ninja_vertex_09_motion_tracks_fields_7(NULL, boss_last1_ninja_angle_keys_156) },
    { boss_last1_ninja_vertex_09_motion_tracks_fields_8(NULL, boss_last1_ninja_angle_keys_157) },
    { boss_last1_ninja_vertex_09_motion_tracks_fields_9(NULL, boss_last1_ninja_angle_keys_158) },
    { boss_last1_ninja_vertex_09_motion_tracks_fields_10(NULL, NULL) },
    { boss_last1_ninja_vertex_09_motion_tracks_fields_11(NULL, NULL) },
    { boss_last1_ninja_vertex_09_motion_tracks_fields_12(NULL, boss_last1_ninja_angle_keys_159) },
    { boss_last1_ninja_vertex_09_motion_tracks_fields_13(NULL, boss_last1_ninja_angle_keys_160) },
    { boss_last1_ninja_vertex_09_motion_tracks_fields_14(NULL, NULL) },
    { boss_last1_ninja_vertex_09_motion_tracks_fields_15(NULL, NULL) },
    { boss_last1_ninja_vertex_09_motion_tracks_fields_16(NULL, boss_last1_ninja_angle_keys_161) },
    { boss_last1_ninja_vertex_09_motion_tracks_fields_17(NULL, boss_last1_ninja_angle_keys_162) },
    { boss_last1_ninja_vertex_09_motion_tracks_fields_18(NULL, NULL) },
    { boss_last1_ninja_vertex_09_motion_tracks_fields_19(NULL, NULL) },
    { boss_last1_ninja_vertex_09_motion_tracks_fields_20(NULL, boss_last1_ninja_angle_keys_163) },
    { boss_last1_ninja_vertex_09_motion_tracks_fields_21(NULL, boss_last1_ninja_angle_keys_164) },
    { boss_last1_ninja_vertex_09_motion_tracks_fields_22(NULL, boss_last1_ninja_angle_keys_165) },
    { boss_last1_ninja_vertex_09_motion_tracks_fields_23(NULL, boss_last1_ninja_angle_keys_166) },
    { boss_last1_ninja_vertex_09_motion_tracks_fields_24(NULL, boss_last1_ninja_angle_keys_167) },
    { boss_last1_ninja_vertex_09_motion_tracks_fields_25(NULL, NULL) },
    { boss_last1_ninja_vertex_09_motion_tracks_fields_26(NULL, NULL) },
    { boss_last1_ninja_vertex_09_motion_tracks_fields_27(NULL, boss_last1_ninja_angle_keys_168) },
    { boss_last1_ninja_vertex_09_motion_tracks_fields_28(NULL, boss_last1_ninja_angle_keys_169) },
    { boss_last1_ninja_vertex_09_motion_tracks_fields_29(NULL, NULL) },
    { boss_last1_ninja_vertex_09_motion_tracks_fields_30(NULL, NULL) },
    { boss_last1_ninja_vertex_09_motion_tracks_fields_31(NULL, boss_last1_ninja_angle_keys_170) },
    { boss_last1_ninja_vertex_09_motion_tracks_fields_32(NULL, NULL) },
    { boss_last1_ninja_vertex_09_motion_tracks_fields_33(NULL, NULL) },
    { boss_last1_ninja_vertex_09_motion_tracks_fields_34(NULL, boss_last1_ninja_angle_keys_171) },
    { boss_last1_ninja_vertex_09_motion_tracks_fields_35(NULL, NULL) },
    { boss_last1_ninja_vertex_09_motion_tracks_fields_36(boss_last1_ninja_float_keys_65, NULL) },
    { boss_last1_ninja_vertex_09_motion_tracks_fields_37(NULL, NULL) },
    { boss_last1_ninja_vertex_09_motion_tracks_fields_38(boss_last1_ninja_float_keys_66, NULL) },
    { boss_last1_ninja_vertex_09_motion_tracks_fields_39(boss_last1_ninja_float_keys_67, NULL) },
    { boss_last1_ninja_vertex_09_motion_tracks_fields_40(NULL, NULL) },
    { boss_last1_ninja_vertex_09_motion_tracks_fields_41(boss_last1_ninja_float_keys_68, NULL) },
    { boss_last1_ninja_vertex_09_motion_tracks_fields_42(boss_last1_ninja_float_keys_69, NULL) },
    { boss_last1_ninja_vertex_09_motion_tracks_fields_43(boss_last1_ninja_float_keys_70, boss_last1_ninja_angle_keys_172) },
};

NJS_MOTION boss_last1_ninja_vertex_motion_09 = {
#include "assets/boss_last1D/boss_last1_ninja_vertex_motion_09.inc"
    boss_last1_ninja_vertex_motion_09_fields_0(boss_last1_ninja_vertex_09_motion_tracks)
};

NJS_MKEY_F boss_last1_ninja_float_keys_71[2] = {
ASSET_boss_last1_ninja_float_keys_71
};

NJS_MKEY_A boss_last1_ninja_angle_keys_173[56] = {
ASSET_boss_last1_ninja_angle_keys_173
};

NJS_MKEY_F boss_last1_ninja_float_keys_72[2] = {
ASSET_boss_last1_ninja_float_keys_72
};

NJS_MKEY_A boss_last1_ninja_angle_keys_174[2] = {
ASSET_boss_last1_ninja_angle_keys_174
};

NJS_MKEY_A boss_last1_ninja_angle_keys_175[2] = {
ASSET_boss_last1_ninja_angle_keys_175
};

NJS_MKEY_A boss_last1_ninja_angle_keys_176[2] = {
ASSET_boss_last1_ninja_angle_keys_176
};

NJS_MKEY_A boss_last1_ninja_angle_keys_177[2] = {
ASSET_boss_last1_ninja_angle_keys_177
};

NJS_MKEY_A boss_last1_ninja_angle_keys_178[64] = {
ASSET_boss_last1_ninja_angle_keys_178
};

NJS_MKEY_A boss_last1_ninja_angle_keys_179[64] = {
ASSET_boss_last1_ninja_angle_keys_179
};

NJS_MKEY_A boss_last1_ninja_angle_keys_180[64] = {
ASSET_boss_last1_ninja_angle_keys_180
};

NJS_MKEY_A boss_last1_ninja_angle_keys_181[64] = {
ASSET_boss_last1_ninja_angle_keys_181
};

NJS_MKEY_A boss_last1_ninja_angle_keys_182[64] = {
ASSET_boss_last1_ninja_angle_keys_182
};

NJS_MKEY_A boss_last1_ninja_angle_keys_183[64] = {
ASSET_boss_last1_ninja_angle_keys_183
};

NJS_MKEY_A boss_last1_ninja_angle_keys_184[64] = {
ASSET_boss_last1_ninja_angle_keys_184
};

NJS_MKEY_A boss_last1_ninja_angle_keys_185[63] = {
ASSET_boss_last1_ninja_angle_keys_185
};

NJS_MKEY_A boss_last1_ninja_angle_keys_186[63] = {
ASSET_boss_last1_ninja_angle_keys_186
};

NJS_MKEY_A boss_last1_ninja_angle_keys_187[64] = {
ASSET_boss_last1_ninja_angle_keys_187
};

NJS_MKEY_A boss_last1_ninja_angle_keys_188[64] = {
ASSET_boss_last1_ninja_angle_keys_188
};

NJS_MKEY_A boss_last1_ninja_angle_keys_189[64] = {
ASSET_boss_last1_ninja_angle_keys_189
};

NJS_MKEY_A boss_last1_ninja_angle_keys_190[64] = {
ASSET_boss_last1_ninja_angle_keys_190
};

NJS_MKEY_A boss_last1_ninja_angle_keys_191[64] = {
ASSET_boss_last1_ninja_angle_keys_191
};

NJS_MKEY_A boss_last1_ninja_angle_keys_192[64] = {
ASSET_boss_last1_ninja_angle_keys_192
};

NJS_MKEY_A boss_last1_ninja_angle_keys_193[64] = {
ASSET_boss_last1_ninja_angle_keys_193
};

NJS_MKEY_F boss_last1_ninja_float_keys_73[2] = {
ASSET_boss_last1_ninja_float_keys_73
};

NJS_MKEY_F boss_last1_ninja_float_keys_74[2] = {
ASSET_boss_last1_ninja_float_keys_74
};

NJS_MKEY_F boss_last1_ninja_float_keys_75[2] = {
ASSET_boss_last1_ninja_float_keys_75
};

NJS_MKEY_F boss_last1_ninja_float_keys_76[2] = {
ASSET_boss_last1_ninja_float_keys_76
};

NJS_MKEY_F boss_last1_ninja_float_keys_77[2] = {
ASSET_boss_last1_ninja_float_keys_77
};

NJS_MKEY_F boss_last1_ninja_float_keys_78[2] = {
ASSET_boss_last1_ninja_float_keys_78
};

NJS_MDATA2 boss_last1_ninja_vertex_10_motion_tracks[44] = {
#include "assets/boss_last1D/boss_last1_ninja_vertex_10_motion_tracks.inc"
    { boss_last1_ninja_vertex_10_motion_tracks_fields_0(boss_last1_ninja_float_keys_71, boss_last1_ninja_angle_keys_173) },
    { boss_last1_ninja_vertex_10_motion_tracks_fields_1(boss_last1_ninja_float_keys_72, NULL) },
    { boss_last1_ninja_vertex_10_motion_tracks_fields_2(NULL, NULL) },
    { boss_last1_ninja_vertex_10_motion_tracks_fields_3(NULL, boss_last1_ninja_angle_keys_174) },
    { boss_last1_ninja_vertex_10_motion_tracks_fields_4(NULL, boss_last1_ninja_angle_keys_175) },
    { boss_last1_ninja_vertex_10_motion_tracks_fields_5(NULL, boss_last1_ninja_angle_keys_176) },
    { boss_last1_ninja_vertex_10_motion_tracks_fields_6(NULL, boss_last1_ninja_angle_keys_177) },
    { boss_last1_ninja_vertex_10_motion_tracks_fields_7(NULL, boss_last1_ninja_angle_keys_178) },
    { boss_last1_ninja_vertex_10_motion_tracks_fields_8(NULL, boss_last1_ninja_angle_keys_179) },
    { boss_last1_ninja_vertex_10_motion_tracks_fields_9(NULL, boss_last1_ninja_angle_keys_180) },
    { boss_last1_ninja_vertex_10_motion_tracks_fields_10(NULL, NULL) },
    { boss_last1_ninja_vertex_10_motion_tracks_fields_11(NULL, NULL) },
    { boss_last1_ninja_vertex_10_motion_tracks_fields_12(NULL, boss_last1_ninja_angle_keys_181) },
    { boss_last1_ninja_vertex_10_motion_tracks_fields_13(NULL, boss_last1_ninja_angle_keys_182) },
    { boss_last1_ninja_vertex_10_motion_tracks_fields_14(NULL, NULL) },
    { boss_last1_ninja_vertex_10_motion_tracks_fields_15(NULL, NULL) },
    { boss_last1_ninja_vertex_10_motion_tracks_fields_16(NULL, boss_last1_ninja_angle_keys_183) },
    { boss_last1_ninja_vertex_10_motion_tracks_fields_17(NULL, boss_last1_ninja_angle_keys_184) },
    { boss_last1_ninja_vertex_10_motion_tracks_fields_18(NULL, NULL) },
    { boss_last1_ninja_vertex_10_motion_tracks_fields_19(NULL, NULL) },
    { boss_last1_ninja_vertex_10_motion_tracks_fields_20(NULL, boss_last1_ninja_angle_keys_185) },
    { boss_last1_ninja_vertex_10_motion_tracks_fields_21(NULL, boss_last1_ninja_angle_keys_186) },
    { boss_last1_ninja_vertex_10_motion_tracks_fields_22(NULL, boss_last1_ninja_angle_keys_187) },
    { boss_last1_ninja_vertex_10_motion_tracks_fields_23(NULL, boss_last1_ninja_angle_keys_188) },
    { boss_last1_ninja_vertex_10_motion_tracks_fields_24(NULL, boss_last1_ninja_angle_keys_189) },
    { boss_last1_ninja_vertex_10_motion_tracks_fields_25(NULL, NULL) },
    { boss_last1_ninja_vertex_10_motion_tracks_fields_26(NULL, NULL) },
    { boss_last1_ninja_vertex_10_motion_tracks_fields_27(NULL, boss_last1_ninja_angle_keys_190) },
    { boss_last1_ninja_vertex_10_motion_tracks_fields_28(NULL, boss_last1_ninja_angle_keys_191) },
    { boss_last1_ninja_vertex_10_motion_tracks_fields_29(NULL, NULL) },
    { boss_last1_ninja_vertex_10_motion_tracks_fields_30(NULL, NULL) },
    { boss_last1_ninja_vertex_10_motion_tracks_fields_31(NULL, boss_last1_ninja_angle_keys_192) },
    { boss_last1_ninja_vertex_10_motion_tracks_fields_32(NULL, NULL) },
    { boss_last1_ninja_vertex_10_motion_tracks_fields_33(NULL, NULL) },
    { boss_last1_ninja_vertex_10_motion_tracks_fields_34(NULL, boss_last1_ninja_angle_keys_193) },
    { boss_last1_ninja_vertex_10_motion_tracks_fields_35(NULL, NULL) },
    { boss_last1_ninja_vertex_10_motion_tracks_fields_36(boss_last1_ninja_float_keys_73, NULL) },
    { boss_last1_ninja_vertex_10_motion_tracks_fields_37(NULL, NULL) },
    { boss_last1_ninja_vertex_10_motion_tracks_fields_38(boss_last1_ninja_float_keys_74, NULL) },
    { boss_last1_ninja_vertex_10_motion_tracks_fields_39(boss_last1_ninja_float_keys_75, NULL) },
    { boss_last1_ninja_vertex_10_motion_tracks_fields_40(NULL, NULL) },
    { boss_last1_ninja_vertex_10_motion_tracks_fields_41(boss_last1_ninja_float_keys_76, NULL) },
    { boss_last1_ninja_vertex_10_motion_tracks_fields_42(boss_last1_ninja_float_keys_77, NULL) },
    { boss_last1_ninja_vertex_10_motion_tracks_fields_43(boss_last1_ninja_float_keys_78, NULL) },
};

NJS_MOTION boss_last1_ninja_vertex_motion_10 = {
#include "assets/boss_last1D/boss_last1_ninja_vertex_motion_10.inc"
    boss_last1_ninja_vertex_motion_10_fields_0(boss_last1_ninja_vertex_10_motion_tracks)
};

NJS_MKEY_F boss_last1_ninja_float_keys_79[2] = {
ASSET_boss_last1_ninja_float_keys_79
};

NJS_MKEY_A boss_last1_ninja_angle_keys_194[56] = {
ASSET_boss_last1_ninja_angle_keys_194
};

NJS_MKEY_F boss_last1_ninja_float_keys_80[2] = {
ASSET_boss_last1_ninja_float_keys_80
};

NJS_MKEY_A boss_last1_ninja_angle_keys_195[2] = {
ASSET_boss_last1_ninja_angle_keys_195
};

NJS_MKEY_A boss_last1_ninja_angle_keys_196[2] = {
ASSET_boss_last1_ninja_angle_keys_196
};

NJS_MKEY_A boss_last1_ninja_angle_keys_197[2] = {
ASSET_boss_last1_ninja_angle_keys_197
};

NJS_MKEY_F boss_last1_ninja_float_keys_81[2] = {
ASSET_boss_last1_ninja_float_keys_81
};

NJS_MKEY_A boss_last1_ninja_angle_keys_198[2] = {
ASSET_boss_last1_ninja_angle_keys_198
};

NJS_MKEY_F boss_last1_ninja_float_keys_82[2] = {
ASSET_boss_last1_ninja_float_keys_82
};

NJS_MKEY_A boss_last1_ninja_angle_keys_199[64] = {
ASSET_boss_last1_ninja_angle_keys_199
};

NJS_MKEY_F boss_last1_ninja_float_keys_83[2] = {
ASSET_boss_last1_ninja_float_keys_83
};

NJS_MKEY_A boss_last1_ninja_angle_keys_200[2] = {
ASSET_boss_last1_ninja_angle_keys_200
};

NJS_MKEY_F boss_last1_ninja_float_keys_84[2] = {
ASSET_boss_last1_ninja_float_keys_84
};

NJS_MKEY_A boss_last1_ninja_angle_keys_201[64] = {
ASSET_boss_last1_ninja_angle_keys_201
};

NJS_MKEY_F boss_last1_ninja_float_keys_85[2] = {
ASSET_boss_last1_ninja_float_keys_85
};

NJS_MKEY_A boss_last1_ninja_angle_keys_202[64] = {
ASSET_boss_last1_ninja_angle_keys_202
};

NJS_MKEY_A boss_last1_ninja_angle_keys_203[64] = {
ASSET_boss_last1_ninja_angle_keys_203
};

NJS_MKEY_A boss_last1_ninja_angle_keys_204[64] = {
ASSET_boss_last1_ninja_angle_keys_204
};

NJS_MKEY_A boss_last1_ninja_angle_keys_205[64] = {
ASSET_boss_last1_ninja_angle_keys_205
};

NJS_MKEY_A boss_last1_ninja_angle_keys_206[63] = {
ASSET_boss_last1_ninja_angle_keys_206
};

NJS_MKEY_A boss_last1_ninja_angle_keys_207[63] = {
ASSET_boss_last1_ninja_angle_keys_207
};

NJS_MKEY_A boss_last1_ninja_angle_keys_208[64] = {
ASSET_boss_last1_ninja_angle_keys_208
};

NJS_MKEY_A boss_last1_ninja_angle_keys_209[64] = {
ASSET_boss_last1_ninja_angle_keys_209
};

NJS_MKEY_A boss_last1_ninja_angle_keys_210[64] = {
ASSET_boss_last1_ninja_angle_keys_210
};

NJS_MKEY_A boss_last1_ninja_angle_keys_211[64] = {
ASSET_boss_last1_ninja_angle_keys_211
};

NJS_MKEY_A boss_last1_ninja_angle_keys_212[64] = {
ASSET_boss_last1_ninja_angle_keys_212
};

NJS_MKEY_A boss_last1_ninja_angle_keys_213[64] = {
ASSET_boss_last1_ninja_angle_keys_213
};

NJS_MKEY_A boss_last1_ninja_angle_keys_214[64] = {
ASSET_boss_last1_ninja_angle_keys_214
};

NJS_MKEY_F boss_last1_ninja_float_keys_86[2] = {
ASSET_boss_last1_ninja_float_keys_86
};

NJS_MKEY_F boss_last1_ninja_float_keys_87[2] = {
ASSET_boss_last1_ninja_float_keys_87
};

NJS_MKEY_F boss_last1_ninja_float_keys_88[2] = {
ASSET_boss_last1_ninja_float_keys_88
};

NJS_MKEY_F boss_last1_ninja_float_keys_89[2] = {
ASSET_boss_last1_ninja_float_keys_89
};

NJS_MKEY_F boss_last1_ninja_float_keys_90[2] = {
ASSET_boss_last1_ninja_float_keys_90
};

NJS_MKEY_F boss_last1_ninja_float_keys_91[2] = {
ASSET_boss_last1_ninja_float_keys_91
};

NJS_MDATA2 boss_last1_ninja_vertex_11_motion_tracks[44] = {
#include "assets/boss_last1D/boss_last1_ninja_vertex_11_motion_tracks.inc"
    { boss_last1_ninja_vertex_11_motion_tracks_fields_0(boss_last1_ninja_float_keys_79, boss_last1_ninja_angle_keys_194) },
    { boss_last1_ninja_vertex_11_motion_tracks_fields_1(boss_last1_ninja_float_keys_80, NULL) },
    { boss_last1_ninja_vertex_11_motion_tracks_fields_2(NULL, NULL) },
    { boss_last1_ninja_vertex_11_motion_tracks_fields_3(NULL, boss_last1_ninja_angle_keys_195) },
    { boss_last1_ninja_vertex_11_motion_tracks_fields_4(NULL, boss_last1_ninja_angle_keys_196) },
    { boss_last1_ninja_vertex_11_motion_tracks_fields_5(NULL, boss_last1_ninja_angle_keys_197) },
    { boss_last1_ninja_vertex_11_motion_tracks_fields_6(boss_last1_ninja_float_keys_81, boss_last1_ninja_angle_keys_198) },
    { boss_last1_ninja_vertex_11_motion_tracks_fields_7(boss_last1_ninja_float_keys_82, boss_last1_ninja_angle_keys_199) },
    { boss_last1_ninja_vertex_11_motion_tracks_fields_8(boss_last1_ninja_float_keys_83, boss_last1_ninja_angle_keys_200) },
    { boss_last1_ninja_vertex_11_motion_tracks_fields_9(boss_last1_ninja_float_keys_84, boss_last1_ninja_angle_keys_201) },
    { boss_last1_ninja_vertex_11_motion_tracks_fields_10(boss_last1_ninja_float_keys_85, NULL) },
    { boss_last1_ninja_vertex_11_motion_tracks_fields_11(NULL, NULL) },
    { boss_last1_ninja_vertex_11_motion_tracks_fields_12(NULL, boss_last1_ninja_angle_keys_202) },
    { boss_last1_ninja_vertex_11_motion_tracks_fields_13(NULL, boss_last1_ninja_angle_keys_203) },
    { boss_last1_ninja_vertex_11_motion_tracks_fields_14(NULL, NULL) },
    { boss_last1_ninja_vertex_11_motion_tracks_fields_15(NULL, NULL) },
    { boss_last1_ninja_vertex_11_motion_tracks_fields_16(NULL, boss_last1_ninja_angle_keys_204) },
    { boss_last1_ninja_vertex_11_motion_tracks_fields_17(NULL, boss_last1_ninja_angle_keys_205) },
    { boss_last1_ninja_vertex_11_motion_tracks_fields_18(NULL, NULL) },
    { boss_last1_ninja_vertex_11_motion_tracks_fields_19(NULL, NULL) },
    { boss_last1_ninja_vertex_11_motion_tracks_fields_20(NULL, boss_last1_ninja_angle_keys_206) },
    { boss_last1_ninja_vertex_11_motion_tracks_fields_21(NULL, boss_last1_ninja_angle_keys_207) },
    { boss_last1_ninja_vertex_11_motion_tracks_fields_22(NULL, boss_last1_ninja_angle_keys_208) },
    { boss_last1_ninja_vertex_11_motion_tracks_fields_23(NULL, boss_last1_ninja_angle_keys_209) },
    { boss_last1_ninja_vertex_11_motion_tracks_fields_24(NULL, boss_last1_ninja_angle_keys_210) },
    { boss_last1_ninja_vertex_11_motion_tracks_fields_25(NULL, NULL) },
    { boss_last1_ninja_vertex_11_motion_tracks_fields_26(NULL, NULL) },
    { boss_last1_ninja_vertex_11_motion_tracks_fields_27(NULL, boss_last1_ninja_angle_keys_211) },
    { boss_last1_ninja_vertex_11_motion_tracks_fields_28(NULL, boss_last1_ninja_angle_keys_212) },
    { boss_last1_ninja_vertex_11_motion_tracks_fields_29(NULL, NULL) },
    { boss_last1_ninja_vertex_11_motion_tracks_fields_30(NULL, NULL) },
    { boss_last1_ninja_vertex_11_motion_tracks_fields_31(NULL, boss_last1_ninja_angle_keys_213) },
    { boss_last1_ninja_vertex_11_motion_tracks_fields_32(NULL, NULL) },
    { boss_last1_ninja_vertex_11_motion_tracks_fields_33(NULL, NULL) },
    { boss_last1_ninja_vertex_11_motion_tracks_fields_34(NULL, boss_last1_ninja_angle_keys_214) },
    { boss_last1_ninja_vertex_11_motion_tracks_fields_35(NULL, NULL) },
    { boss_last1_ninja_vertex_11_motion_tracks_fields_36(boss_last1_ninja_float_keys_86, NULL) },
    { boss_last1_ninja_vertex_11_motion_tracks_fields_37(NULL, NULL) },
    { boss_last1_ninja_vertex_11_motion_tracks_fields_38(boss_last1_ninja_float_keys_87, NULL) },
    { boss_last1_ninja_vertex_11_motion_tracks_fields_39(boss_last1_ninja_float_keys_88, NULL) },
    { boss_last1_ninja_vertex_11_motion_tracks_fields_40(NULL, NULL) },
    { boss_last1_ninja_vertex_11_motion_tracks_fields_41(boss_last1_ninja_float_keys_89, NULL) },
    { boss_last1_ninja_vertex_11_motion_tracks_fields_42(boss_last1_ninja_float_keys_90, NULL) },
    { boss_last1_ninja_vertex_11_motion_tracks_fields_43(boss_last1_ninja_float_keys_91, NULL) },
};

NJS_MOTION boss_last1_ninja_vertex_motion_11 = {
#include "assets/boss_last1D/boss_last1_ninja_vertex_motion_11.inc"
    boss_last1_ninja_vertex_motion_11_fields_0(boss_last1_ninja_vertex_11_motion_tracks)
};

#include <samt/core.h>
#include <samt/ninja/njmotion.h>

extern NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_01[2];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_01[58];
extern NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_02[2];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_02[2];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_03[2];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_04[54];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_05[3];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_06[63];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_07[61];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_08[64];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_09[64];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_10[64];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_11[64];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_12[64];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_13[63];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_14[63];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_15[64];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_16[64];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_17[64];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_18[64];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_19[64];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_20[64];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_21[64];
extern NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_03[2];
extern NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_04[2];
extern NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_05[2];
extern NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_06[2];
extern NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_07[2];
extern NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_08[2];
extern NJS_MDATA2 boss_last1_ninja_vertex_12_motion_tracks[44];
extern NJS_MOTION boss_last1_ninja_vertex_motion_12;
extern NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_09[2];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_22[58];
extern NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_10[2];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_23[2];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_24[2];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_25[54];
extern NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_11[2];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_26[3];
extern NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_12[2];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_27[35];
extern NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_13[2];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_28[2];
extern NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_14[2];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_29[64];
extern NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_15[2];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_30[64];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_31[64];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_32[64];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_33[64];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_34[63];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_35[63];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_36[64];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_37[64];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_38[64];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_39[64];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_40[64];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_41[64];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_42[64];
extern NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_16[2];
extern NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_17[2];
extern NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_18[2];
extern NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_19[2];
extern NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_20[2];
extern NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_21[2];
extern NJS_MDATA2 boss_last1_ninja_vertex_13_motion_tracks[44];
extern NJS_MOTION boss_last1_ninja_vertex_motion_13;
extern NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_22[32];
extern NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_23[2];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_43[17];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_44[32];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_45[32];
extern NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_24[2];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_46[32];
extern NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_25[2];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_47[32];
extern NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_26[2];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_48[32];
extern NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_27[2];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_49[32];
extern NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_28[2];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_50[2];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_51[2];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_52[2];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_53[2];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_54[32];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_55[32];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_56[32];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_57[32];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_58[32];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_59[32];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_60[32];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_61[32];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_62[32];
extern NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_29[2];
extern NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_30[2];
extern NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_31[2];
extern NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_32[2];
extern NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_33[2];
extern NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_34[2];
extern NJS_MDATA2 boss_last1_ninja_vertex_14_motion_tracks[44];
extern NJS_MOTION boss_last1_ninja_vertex_motion_14;
extern NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_35[32];
extern NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_36[2];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_63[2];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_64[32];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_65[32];
extern NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_37[2];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_66[32];
extern NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_38[2];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_67[32];
extern NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_39[2];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_68[32];
extern NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_40[2];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_69[32];
extern NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_41[2];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_70[2];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_71[2];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_72[2];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_73[2];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_74[32];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_75[32];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_76[32];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_77[32];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_78[32];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_79[32];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_80[32];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_81[32];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_82[32];
extern NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_42[2];
extern NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_43[2];
extern NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_44[2];
extern NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_45[2];
extern NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_46[2];
extern NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_47[2];
extern NJS_MDATA2 boss_last1_ninja_vertex_15_motion_tracks[44];
extern NJS_MOTION boss_last1_ninja_vertex_motion_15;
extern NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_48[32];
extern NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_49[2];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_83[30];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_84[32];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_85[32];
extern NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_50[2];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_86[25];
extern NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_51[2];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_87[32];
extern NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_52[2];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_88[32];
extern NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_53[2];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_89[10];
extern NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_54[2];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_90[2];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_91[2];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_92[2];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_93[2];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_94[32];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_95[32];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_96[32];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_97[32];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_98[32];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_99[32];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_100[32];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_101[32];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_102[32];
extern NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_55[2];
extern NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_56[2];
extern NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_57[2];
extern NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_58[2];
extern NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_59[2];
extern NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_60[2];
extern NJS_MDATA2 boss_last1_ninja_vertex_16_motion_tracks[44];
extern NJS_MOTION boss_last1_ninja_vertex_motion_16;
extern NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_61[32];
extern NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_62[2];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_103[2];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_104[31];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_105[32];
extern NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_63[2];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_106[32];
extern NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_64[2];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_107[32];
extern NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_65[2];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_108[32];
extern NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_66[2];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_109[9];
extern NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_67[2];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_110[2];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_111[2];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_112[2];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_113[2];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_114[32];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_115[32];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_116[32];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_117[32];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_118[32];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_119[32];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_120[32];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_121[32];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_122[32];
extern NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_68[2];
extern NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_69[2];
extern NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_70[2];
extern NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_71[2];
extern NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_72[2];
extern NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_73[2];
extern NJS_MDATA2 boss_last1_ninja_vertex_17_motion_tracks[44];
extern NJS_MOTION boss_last1_ninja_vertex_motion_17;
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_123[58];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_124[65];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_125[65];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_126[63];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_127[64];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_128[65];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_129[65];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_130[62];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_131[65];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_132[65];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_133[65];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_134[65];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_135[65];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_136[65];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_137[65];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_138[65];
extern NJS_MDATA2 boss_last1_ninja_vertex_18_motion_tracks[44];
extern NJS_MOTION boss_last1_ninja_vertex_motion_18;
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_139[58];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_140[65];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_141[65];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_142[64];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_143[64];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_144[61];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_145[65];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_146[62];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_147[65];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_148[65];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_149[65];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_150[65];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_151[65];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_152[65];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_153[65];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_154[65];
extern NJS_MDATA2 boss_last1_ninja_vertex_19_motion_tracks[44];
extern NJS_MOTION boss_last1_ninja_vertex_motion_19;
extern NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_74[91];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_155[29];
extern NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_75[2];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_156[219];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_157[222];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_158[264];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_159[260];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_160[266];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_161[270];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_162[260];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_163[69];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_164[53];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_165[50];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_166[40];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_167[255];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_168[254];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_169[253];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_170[269];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_171[269];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_172[270];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_173[270];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_174[270];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_175[270];
extern NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_76[2];
extern NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_77[2];
extern NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_78[2];
extern NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_79[2];
extern NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_80[2];
extern NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_81[2];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_176[2];
extern NJS_MDATA2 boss_last1_ninja_vertex_20_motion_tracks[44];
extern NJS_MOTION boss_last1_ninja_vertex_motion_20;
extern NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_82[160];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_177[56];
extern NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_83[2];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_178[121];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_179[131];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_180[137];
extern NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_84[2];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_181[140];
extern NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_85[2];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_182[147];
extern NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_86[2];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_183[147];
extern NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_87[2];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_184[159];
extern NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_88[2];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_185[136];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_186[140];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_187[117];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_188[140];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_189[146];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_190[126];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_191[146];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_192[149];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_193[159];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_194[159];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_195[156];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_196[160];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_197[160];
extern NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_89[2];
extern NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_90[2];
extern NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_91[2];
extern NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_92[2];
extern NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_93[2];
extern NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_94[2];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_198[2];
extern NJS_MDATA2 boss_last1_ninja_vertex_21_motion_tracks[44];
extern NJS_MOTION boss_last1_ninja_vertex_motion_21;
extern NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_95[32];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_199[2];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_200[2];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_201[2];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_202[2];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_203[32];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_204[2];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_205[2];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_206[2];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_207[2];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_208[2];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_209[2];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_210[32];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_211[32];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_212[32];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_213[32];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_214[32];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_215[32];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_216[32];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_217[32];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_218[32];
extern NJS_MDATA2 boss_last1_ninja_vertex_22_motion_tracks[44];
extern NJS_MOTION boss_last1_ninja_vertex_motion_22;
extern NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_96[32];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_219[2];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_220[2];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_221[2];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_222[32];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_223[32];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_224[2];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_225[2];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_226[2];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_227[2];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_228[2];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_229[2];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_230[32];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_231[32];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_232[32];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_233[32];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_234[32];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_235[32];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_236[32];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_237[32];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_238[32];
extern NJS_MDATA2 boss_last1_ninja_vertex_23_motion_tracks[44];
extern NJS_MOTION boss_last1_ninja_vertex_motion_23;
extern NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_97[32];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_239[2];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_240[2];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_241[2];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_242[15];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_243[32];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_244[32];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_245[2];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_246[2];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_247[2];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_248[2];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_249[2];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_250[32];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_251[32];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_252[32];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_253[32];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_254[32];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_255[32];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_256[32];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_257[32];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_258[32];
extern NJS_MDATA2 boss_last1_ninja_vertex_24_motion_tracks[44];
extern NJS_MOTION boss_last1_ninja_vertex_motion_24;
extern NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_98[32];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_259[3];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_260[2];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_261[2];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_262[31];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_263[2];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_264[31];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_265[2];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_266[2];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_267[2];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_268[2];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_269[2];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_270[32];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_271[32];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_272[32];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_273[32];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_274[32];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_275[32];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_276[32];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_277[32];
extern NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_278[32];
extern NJS_MDATA2 boss_last1_ninja_vertex_25_motion_tracks[44];
extern NJS_MOTION boss_last1_ninja_vertex_motion_25;
extern NJS_MKEY_F Last1CameraMotion270FramesPositionKeys[270];
extern NJS_MKEY_F Last1CameraMotion270FramesTargetKeys[241];
extern NJS_MKEY_A1 Last1CameraMotion270FramesRollKeys[2];
extern NJS_MKEY_A1 Last1CameraMotion270FramesFieldOfViewKeys[2];
extern NJS_MDATA4 Last1CameraMotion270FramesTracks[1];
extern NJS_MOTION Last1CameraMotion270Frames;
extern NJS_MKEY_F Last1CameraMotion160FramesPositionKeys[160];
extern NJS_MKEY_F Last1CameraMotion160FramesTargetKeys[141];
extern NJS_MKEY_A1 Last1CameraMotion160FramesRollKeys[2];
extern NJS_MKEY_A1 Last1CameraMotion160FramesFieldOfViewKeys[2];
extern NJS_MDATA4 Last1CameraMotion160FramesTracks[1];
extern NJS_MOTION Last1CameraMotion160Frames;
extern NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_99[71];

NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_01[2] = {
ASSET_boss_last1_ninja_vertex_assets_vector_keys_01
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_01[58] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_01
};

NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_02[2] = {
ASSET_boss_last1_ninja_vertex_assets_vector_keys_02
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_02[2] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_02
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_03[2] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_03
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_04[54] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_04
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_05[3] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_05
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_06[63] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_06
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_07[61] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_07
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_08[64] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_08
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_09[64] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_09
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_10[64] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_10
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_11[64] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_11
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_12[64] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_12
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_13[63] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_13
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_14[63] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_14
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_15[64] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_15
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_16[64] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_16
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_17[64] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_17
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_18[64] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_18
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_19[64] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_19
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_20[64] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_20
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_21[64] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_21
};

NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_03[2] = {
ASSET_boss_last1_ninja_vertex_assets_vector_keys_03
};

NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_04[2] = {
ASSET_boss_last1_ninja_vertex_assets_vector_keys_04
};

NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_05[2] = {
ASSET_boss_last1_ninja_vertex_assets_vector_keys_05
};

NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_06[2] = {
ASSET_boss_last1_ninja_vertex_assets_vector_keys_06
};

NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_07[2] = {
ASSET_boss_last1_ninja_vertex_assets_vector_keys_07
};

NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_08[2] = {
ASSET_boss_last1_ninja_vertex_assets_vector_keys_08
};

NJS_MDATA2 boss_last1_ninja_vertex_12_motion_tracks[44] = {
#include "assets/boss_last1D/boss_last1_ninja_vertex_12_motion_tracks.inc"
    { boss_last1_ninja_vertex_12_motion_tracks_fields_0(boss_last1_ninja_vertex_assets_vector_keys_01, boss_last1_ninja_vertex_assets_angle_keys_01) },
    { boss_last1_ninja_vertex_12_motion_tracks_fields_1(boss_last1_ninja_vertex_assets_vector_keys_02, NULL) },
    { boss_last1_ninja_vertex_12_motion_tracks_fields_2(NULL, NULL) },
    { boss_last1_ninja_vertex_12_motion_tracks_fields_3(NULL, boss_last1_ninja_vertex_assets_angle_keys_02) },
    { boss_last1_ninja_vertex_12_motion_tracks_fields_4(NULL, boss_last1_ninja_vertex_assets_angle_keys_03) },
    { boss_last1_ninja_vertex_12_motion_tracks_fields_5(NULL, boss_last1_ninja_vertex_assets_angle_keys_04) },
    { boss_last1_ninja_vertex_12_motion_tracks_fields_6(NULL, boss_last1_ninja_vertex_assets_angle_keys_05) },
    { boss_last1_ninja_vertex_12_motion_tracks_fields_7(NULL, boss_last1_ninja_vertex_assets_angle_keys_06) },
    { boss_last1_ninja_vertex_12_motion_tracks_fields_8(NULL, boss_last1_ninja_vertex_assets_angle_keys_07) },
    { boss_last1_ninja_vertex_12_motion_tracks_fields_9(NULL, boss_last1_ninja_vertex_assets_angle_keys_08) },
    { boss_last1_ninja_vertex_12_motion_tracks_fields_10(NULL, NULL) },
    { boss_last1_ninja_vertex_12_motion_tracks_fields_11(NULL, NULL) },
    { boss_last1_ninja_vertex_12_motion_tracks_fields_12(NULL, boss_last1_ninja_vertex_assets_angle_keys_09) },
    { boss_last1_ninja_vertex_12_motion_tracks_fields_13(NULL, boss_last1_ninja_vertex_assets_angle_keys_10) },
    { boss_last1_ninja_vertex_12_motion_tracks_fields_14(NULL, NULL) },
    { boss_last1_ninja_vertex_12_motion_tracks_fields_15(NULL, NULL) },
    { boss_last1_ninja_vertex_12_motion_tracks_fields_16(NULL, boss_last1_ninja_vertex_assets_angle_keys_11) },
    { boss_last1_ninja_vertex_12_motion_tracks_fields_17(NULL, boss_last1_ninja_vertex_assets_angle_keys_12) },
    { boss_last1_ninja_vertex_12_motion_tracks_fields_18(NULL, NULL) },
    { boss_last1_ninja_vertex_12_motion_tracks_fields_19(NULL, NULL) },
    { boss_last1_ninja_vertex_12_motion_tracks_fields_20(NULL, boss_last1_ninja_vertex_assets_angle_keys_13) },
    { boss_last1_ninja_vertex_12_motion_tracks_fields_21(NULL, boss_last1_ninja_vertex_assets_angle_keys_14) },
    { boss_last1_ninja_vertex_12_motion_tracks_fields_22(NULL, boss_last1_ninja_vertex_assets_angle_keys_15) },
    { boss_last1_ninja_vertex_12_motion_tracks_fields_23(NULL, boss_last1_ninja_vertex_assets_angle_keys_16) },
    { boss_last1_ninja_vertex_12_motion_tracks_fields_24(NULL, boss_last1_ninja_vertex_assets_angle_keys_17) },
    { boss_last1_ninja_vertex_12_motion_tracks_fields_25(NULL, NULL) },
    { boss_last1_ninja_vertex_12_motion_tracks_fields_26(NULL, NULL) },
    { boss_last1_ninja_vertex_12_motion_tracks_fields_27(NULL, boss_last1_ninja_vertex_assets_angle_keys_18) },
    { boss_last1_ninja_vertex_12_motion_tracks_fields_28(NULL, boss_last1_ninja_vertex_assets_angle_keys_19) },
    { boss_last1_ninja_vertex_12_motion_tracks_fields_29(NULL, NULL) },
    { boss_last1_ninja_vertex_12_motion_tracks_fields_30(NULL, NULL) },
    { boss_last1_ninja_vertex_12_motion_tracks_fields_31(NULL, boss_last1_ninja_vertex_assets_angle_keys_20) },
    { boss_last1_ninja_vertex_12_motion_tracks_fields_32(NULL, NULL) },
    { boss_last1_ninja_vertex_12_motion_tracks_fields_33(NULL, NULL) },
    { boss_last1_ninja_vertex_12_motion_tracks_fields_34(NULL, boss_last1_ninja_vertex_assets_angle_keys_21) },
    { boss_last1_ninja_vertex_12_motion_tracks_fields_35(NULL, NULL) },
    { boss_last1_ninja_vertex_12_motion_tracks_fields_36(boss_last1_ninja_vertex_assets_vector_keys_03, NULL) },
    { boss_last1_ninja_vertex_12_motion_tracks_fields_37(NULL, NULL) },
    { boss_last1_ninja_vertex_12_motion_tracks_fields_38(boss_last1_ninja_vertex_assets_vector_keys_04, NULL) },
    { boss_last1_ninja_vertex_12_motion_tracks_fields_39(boss_last1_ninja_vertex_assets_vector_keys_05, NULL) },
    { boss_last1_ninja_vertex_12_motion_tracks_fields_40(NULL, NULL) },
    { boss_last1_ninja_vertex_12_motion_tracks_fields_41(boss_last1_ninja_vertex_assets_vector_keys_06, NULL) },
    { boss_last1_ninja_vertex_12_motion_tracks_fields_42(boss_last1_ninja_vertex_assets_vector_keys_07, NULL) },
    { boss_last1_ninja_vertex_12_motion_tracks_fields_43(boss_last1_ninja_vertex_assets_vector_keys_08, NULL) },
};

NJS_MOTION boss_last1_ninja_vertex_motion_12 = {
#include "assets/boss_last1D/boss_last1_ninja_vertex_motion_12.inc"
    boss_last1_ninja_vertex_motion_12_fields_0(boss_last1_ninja_vertex_12_motion_tracks)
};

NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_09[2] = {
ASSET_boss_last1_ninja_vertex_assets_vector_keys_09
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_22[58] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_22
};

NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_10[2] = {
ASSET_boss_last1_ninja_vertex_assets_vector_keys_10
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_23[2] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_23
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_24[2] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_24
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_25[54] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_25
};

NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_11[2] = {
ASSET_boss_last1_ninja_vertex_assets_vector_keys_11
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_26[3] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_26
};

NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_12[2] = {
ASSET_boss_last1_ninja_vertex_assets_vector_keys_12
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_27[35] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_27
};

NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_13[2] = {
ASSET_boss_last1_ninja_vertex_assets_vector_keys_13
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_28[2] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_28
};

NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_14[2] = {
ASSET_boss_last1_ninja_vertex_assets_vector_keys_14
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_29[64] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_29
};

NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_15[2] = {
ASSET_boss_last1_ninja_vertex_assets_vector_keys_15
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_30[64] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_30
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_31[64] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_31
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_32[64] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_32
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_33[64] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_33
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_34[63] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_34
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_35[63] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_35
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_36[64] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_36
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_37[64] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_37
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_38[64] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_38
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_39[64] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_39
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_40[64] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_40
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_41[64] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_41
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_42[64] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_42
};

NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_16[2] = {
ASSET_boss_last1_ninja_vertex_assets_vector_keys_16
};

NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_17[2] = {
ASSET_boss_last1_ninja_vertex_assets_vector_keys_17
};

NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_18[2] = {
ASSET_boss_last1_ninja_vertex_assets_vector_keys_18
};

NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_19[2] = {
ASSET_boss_last1_ninja_vertex_assets_vector_keys_19
};

NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_20[2] = {
ASSET_boss_last1_ninja_vertex_assets_vector_keys_20
};

NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_21[2] = {
ASSET_boss_last1_ninja_vertex_assets_vector_keys_21
};

NJS_MDATA2 boss_last1_ninja_vertex_13_motion_tracks[44] = {
#include "assets/boss_last1D/boss_last1_ninja_vertex_13_motion_tracks.inc"
    { boss_last1_ninja_vertex_13_motion_tracks_fields_0(boss_last1_ninja_vertex_assets_vector_keys_09, boss_last1_ninja_vertex_assets_angle_keys_22) },
    { boss_last1_ninja_vertex_13_motion_tracks_fields_1(boss_last1_ninja_vertex_assets_vector_keys_10, NULL) },
    { boss_last1_ninja_vertex_13_motion_tracks_fields_2(NULL, NULL) },
    { boss_last1_ninja_vertex_13_motion_tracks_fields_3(NULL, boss_last1_ninja_vertex_assets_angle_keys_23) },
    { boss_last1_ninja_vertex_13_motion_tracks_fields_4(NULL, boss_last1_ninja_vertex_assets_angle_keys_24) },
    { boss_last1_ninja_vertex_13_motion_tracks_fields_5(NULL, boss_last1_ninja_vertex_assets_angle_keys_25) },
    { boss_last1_ninja_vertex_13_motion_tracks_fields_6(boss_last1_ninja_vertex_assets_vector_keys_11, boss_last1_ninja_vertex_assets_angle_keys_26) },
    { boss_last1_ninja_vertex_13_motion_tracks_fields_7(boss_last1_ninja_vertex_assets_vector_keys_12, boss_last1_ninja_vertex_assets_angle_keys_27) },
    { boss_last1_ninja_vertex_13_motion_tracks_fields_8(boss_last1_ninja_vertex_assets_vector_keys_13, boss_last1_ninja_vertex_assets_angle_keys_28) },
    { boss_last1_ninja_vertex_13_motion_tracks_fields_9(boss_last1_ninja_vertex_assets_vector_keys_14, boss_last1_ninja_vertex_assets_angle_keys_29) },
    { boss_last1_ninja_vertex_13_motion_tracks_fields_10(boss_last1_ninja_vertex_assets_vector_keys_15, NULL) },
    { boss_last1_ninja_vertex_13_motion_tracks_fields_11(NULL, NULL) },
    { boss_last1_ninja_vertex_13_motion_tracks_fields_12(NULL, boss_last1_ninja_vertex_assets_angle_keys_30) },
    { boss_last1_ninja_vertex_13_motion_tracks_fields_13(NULL, boss_last1_ninja_vertex_assets_angle_keys_31) },
    { boss_last1_ninja_vertex_13_motion_tracks_fields_14(NULL, NULL) },
    { boss_last1_ninja_vertex_13_motion_tracks_fields_15(NULL, NULL) },
    { boss_last1_ninja_vertex_13_motion_tracks_fields_16(NULL, boss_last1_ninja_vertex_assets_angle_keys_32) },
    { boss_last1_ninja_vertex_13_motion_tracks_fields_17(NULL, boss_last1_ninja_vertex_assets_angle_keys_33) },
    { boss_last1_ninja_vertex_13_motion_tracks_fields_18(NULL, NULL) },
    { boss_last1_ninja_vertex_13_motion_tracks_fields_19(NULL, NULL) },
    { boss_last1_ninja_vertex_13_motion_tracks_fields_20(NULL, boss_last1_ninja_vertex_assets_angle_keys_34) },
    { boss_last1_ninja_vertex_13_motion_tracks_fields_21(NULL, boss_last1_ninja_vertex_assets_angle_keys_35) },
    { boss_last1_ninja_vertex_13_motion_tracks_fields_22(NULL, boss_last1_ninja_vertex_assets_angle_keys_36) },
    { boss_last1_ninja_vertex_13_motion_tracks_fields_23(NULL, boss_last1_ninja_vertex_assets_angle_keys_37) },
    { boss_last1_ninja_vertex_13_motion_tracks_fields_24(NULL, boss_last1_ninja_vertex_assets_angle_keys_38) },
    { boss_last1_ninja_vertex_13_motion_tracks_fields_25(NULL, NULL) },
    { boss_last1_ninja_vertex_13_motion_tracks_fields_26(NULL, NULL) },
    { boss_last1_ninja_vertex_13_motion_tracks_fields_27(NULL, boss_last1_ninja_vertex_assets_angle_keys_39) },
    { boss_last1_ninja_vertex_13_motion_tracks_fields_28(NULL, boss_last1_ninja_vertex_assets_angle_keys_40) },
    { boss_last1_ninja_vertex_13_motion_tracks_fields_29(NULL, NULL) },
    { boss_last1_ninja_vertex_13_motion_tracks_fields_30(NULL, NULL) },
    { boss_last1_ninja_vertex_13_motion_tracks_fields_31(NULL, boss_last1_ninja_vertex_assets_angle_keys_41) },
    { boss_last1_ninja_vertex_13_motion_tracks_fields_32(NULL, NULL) },
    { boss_last1_ninja_vertex_13_motion_tracks_fields_33(NULL, NULL) },
    { boss_last1_ninja_vertex_13_motion_tracks_fields_34(NULL, boss_last1_ninja_vertex_assets_angle_keys_42) },
    { boss_last1_ninja_vertex_13_motion_tracks_fields_35(NULL, NULL) },
    { boss_last1_ninja_vertex_13_motion_tracks_fields_36(boss_last1_ninja_vertex_assets_vector_keys_16, NULL) },
    { boss_last1_ninja_vertex_13_motion_tracks_fields_37(NULL, NULL) },
    { boss_last1_ninja_vertex_13_motion_tracks_fields_38(boss_last1_ninja_vertex_assets_vector_keys_17, NULL) },
    { boss_last1_ninja_vertex_13_motion_tracks_fields_39(boss_last1_ninja_vertex_assets_vector_keys_18, NULL) },
    { boss_last1_ninja_vertex_13_motion_tracks_fields_40(NULL, NULL) },
    { boss_last1_ninja_vertex_13_motion_tracks_fields_41(boss_last1_ninja_vertex_assets_vector_keys_19, NULL) },
    { boss_last1_ninja_vertex_13_motion_tracks_fields_42(boss_last1_ninja_vertex_assets_vector_keys_20, NULL) },
    { boss_last1_ninja_vertex_13_motion_tracks_fields_43(boss_last1_ninja_vertex_assets_vector_keys_21, NULL) },
};

NJS_MOTION boss_last1_ninja_vertex_motion_13 = {
#include "assets/boss_last1D/boss_last1_ninja_vertex_motion_13.inc"
    boss_last1_ninja_vertex_motion_13_fields_0(boss_last1_ninja_vertex_13_motion_tracks)
};

NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_22[32] = {
ASSET_boss_last1_ninja_vertex_assets_vector_keys_22
};

NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_23[2] = {
ASSET_boss_last1_ninja_vertex_assets_vector_keys_23
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_43[17] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_43
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_44[32] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_44
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_45[32] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_45
};

NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_24[2] = {
ASSET_boss_last1_ninja_vertex_assets_vector_keys_24
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_46[32] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_46
};

NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_25[2] = {
ASSET_boss_last1_ninja_vertex_assets_vector_keys_25
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_47[32] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_47
};

NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_26[2] = {
ASSET_boss_last1_ninja_vertex_assets_vector_keys_26
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_48[32] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_48
};

NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_27[2] = {
ASSET_boss_last1_ninja_vertex_assets_vector_keys_27
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_49[32] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_49
};

NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_28[2] = {
ASSET_boss_last1_ninja_vertex_assets_vector_keys_28
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_50[2] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_50
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_51[2] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_51
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_52[2] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_52
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_53[2] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_53
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_54[32] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_54
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_55[32] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_55
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_56[32] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_56
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_57[32] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_57
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_58[32] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_58
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_59[32] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_59
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_60[32] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_60
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_61[32] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_61
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_62[32] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_62
};

NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_29[2] = {
ASSET_boss_last1_ninja_vertex_assets_vector_keys_29
};

NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_30[2] = {
ASSET_boss_last1_ninja_vertex_assets_vector_keys_30
};

NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_31[2] = {
ASSET_boss_last1_ninja_vertex_assets_vector_keys_31
};

NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_32[2] = {
ASSET_boss_last1_ninja_vertex_assets_vector_keys_32
};

NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_33[2] = {
ASSET_boss_last1_ninja_vertex_assets_vector_keys_33
};

NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_34[2] = {
ASSET_boss_last1_ninja_vertex_assets_vector_keys_34
};

NJS_MDATA2 boss_last1_ninja_vertex_14_motion_tracks[44] = {
#include "assets/boss_last1D/boss_last1_ninja_vertex_14_motion_tracks.inc"
    { boss_last1_ninja_vertex_14_motion_tracks_fields_0(boss_last1_ninja_vertex_assets_vector_keys_22, NULL) },
    { boss_last1_ninja_vertex_14_motion_tracks_fields_1(boss_last1_ninja_vertex_assets_vector_keys_23, NULL) },
    { boss_last1_ninja_vertex_14_motion_tracks_fields_2(NULL, NULL) },
    { boss_last1_ninja_vertex_14_motion_tracks_fields_3(NULL, boss_last1_ninja_vertex_assets_angle_keys_43) },
    { boss_last1_ninja_vertex_14_motion_tracks_fields_4(NULL, boss_last1_ninja_vertex_assets_angle_keys_44) },
    { boss_last1_ninja_vertex_14_motion_tracks_fields_5(NULL, boss_last1_ninja_vertex_assets_angle_keys_45) },
    { boss_last1_ninja_vertex_14_motion_tracks_fields_6(boss_last1_ninja_vertex_assets_vector_keys_24, boss_last1_ninja_vertex_assets_angle_keys_46) },
    { boss_last1_ninja_vertex_14_motion_tracks_fields_7(boss_last1_ninja_vertex_assets_vector_keys_25, boss_last1_ninja_vertex_assets_angle_keys_47) },
    { boss_last1_ninja_vertex_14_motion_tracks_fields_8(boss_last1_ninja_vertex_assets_vector_keys_26, boss_last1_ninja_vertex_assets_angle_keys_48) },
    { boss_last1_ninja_vertex_14_motion_tracks_fields_9(boss_last1_ninja_vertex_assets_vector_keys_27, boss_last1_ninja_vertex_assets_angle_keys_49) },
    { boss_last1_ninja_vertex_14_motion_tracks_fields_10(boss_last1_ninja_vertex_assets_vector_keys_28, NULL) },
    { boss_last1_ninja_vertex_14_motion_tracks_fields_11(NULL, NULL) },
    { boss_last1_ninja_vertex_14_motion_tracks_fields_12(NULL, boss_last1_ninja_vertex_assets_angle_keys_50) },
    { boss_last1_ninja_vertex_14_motion_tracks_fields_13(NULL, boss_last1_ninja_vertex_assets_angle_keys_51) },
    { boss_last1_ninja_vertex_14_motion_tracks_fields_14(NULL, NULL) },
    { boss_last1_ninja_vertex_14_motion_tracks_fields_15(NULL, NULL) },
    { boss_last1_ninja_vertex_14_motion_tracks_fields_16(NULL, boss_last1_ninja_vertex_assets_angle_keys_52) },
    { boss_last1_ninja_vertex_14_motion_tracks_fields_17(NULL, boss_last1_ninja_vertex_assets_angle_keys_53) },
    { boss_last1_ninja_vertex_14_motion_tracks_fields_18(NULL, NULL) },
    { boss_last1_ninja_vertex_14_motion_tracks_fields_19(NULL, NULL) },
    { boss_last1_ninja_vertex_14_motion_tracks_fields_20(NULL, boss_last1_ninja_vertex_assets_angle_keys_54) },
    { boss_last1_ninja_vertex_14_motion_tracks_fields_21(NULL, boss_last1_ninja_vertex_assets_angle_keys_55) },
    { boss_last1_ninja_vertex_14_motion_tracks_fields_22(NULL, boss_last1_ninja_vertex_assets_angle_keys_56) },
    { boss_last1_ninja_vertex_14_motion_tracks_fields_23(NULL, boss_last1_ninja_vertex_assets_angle_keys_57) },
    { boss_last1_ninja_vertex_14_motion_tracks_fields_24(NULL, boss_last1_ninja_vertex_assets_angle_keys_58) },
    { boss_last1_ninja_vertex_14_motion_tracks_fields_25(NULL, NULL) },
    { boss_last1_ninja_vertex_14_motion_tracks_fields_26(NULL, NULL) },
    { boss_last1_ninja_vertex_14_motion_tracks_fields_27(NULL, boss_last1_ninja_vertex_assets_angle_keys_59) },
    { boss_last1_ninja_vertex_14_motion_tracks_fields_28(NULL, boss_last1_ninja_vertex_assets_angle_keys_60) },
    { boss_last1_ninja_vertex_14_motion_tracks_fields_29(NULL, NULL) },
    { boss_last1_ninja_vertex_14_motion_tracks_fields_30(NULL, NULL) },
    { boss_last1_ninja_vertex_14_motion_tracks_fields_31(NULL, boss_last1_ninja_vertex_assets_angle_keys_61) },
    { boss_last1_ninja_vertex_14_motion_tracks_fields_32(NULL, NULL) },
    { boss_last1_ninja_vertex_14_motion_tracks_fields_33(NULL, NULL) },
    { boss_last1_ninja_vertex_14_motion_tracks_fields_34(NULL, boss_last1_ninja_vertex_assets_angle_keys_62) },
    { boss_last1_ninja_vertex_14_motion_tracks_fields_35(NULL, NULL) },
    { boss_last1_ninja_vertex_14_motion_tracks_fields_36(boss_last1_ninja_vertex_assets_vector_keys_29, NULL) },
    { boss_last1_ninja_vertex_14_motion_tracks_fields_37(NULL, NULL) },
    { boss_last1_ninja_vertex_14_motion_tracks_fields_38(boss_last1_ninja_vertex_assets_vector_keys_30, NULL) },
    { boss_last1_ninja_vertex_14_motion_tracks_fields_39(boss_last1_ninja_vertex_assets_vector_keys_31, NULL) },
    { boss_last1_ninja_vertex_14_motion_tracks_fields_40(NULL, NULL) },
    { boss_last1_ninja_vertex_14_motion_tracks_fields_41(boss_last1_ninja_vertex_assets_vector_keys_32, NULL) },
    { boss_last1_ninja_vertex_14_motion_tracks_fields_42(boss_last1_ninja_vertex_assets_vector_keys_33, NULL) },
    { boss_last1_ninja_vertex_14_motion_tracks_fields_43(boss_last1_ninja_vertex_assets_vector_keys_34, NULL) },
};

NJS_MOTION boss_last1_ninja_vertex_motion_14 = {
#include "assets/boss_last1D/boss_last1_ninja_vertex_motion_14.inc"
    boss_last1_ninja_vertex_motion_14_fields_0(boss_last1_ninja_vertex_14_motion_tracks)
};

NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_35[32] = {
ASSET_boss_last1_ninja_vertex_assets_vector_keys_35
};

NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_36[2] = {
ASSET_boss_last1_ninja_vertex_assets_vector_keys_36
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_63[2] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_63
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_64[32] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_64
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_65[32] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_65
};

NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_37[2] = {
ASSET_boss_last1_ninja_vertex_assets_vector_keys_37
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_66[32] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_66
};

NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_38[2] = {
ASSET_boss_last1_ninja_vertex_assets_vector_keys_38
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_67[32] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_67
};

NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_39[2] = {
ASSET_boss_last1_ninja_vertex_assets_vector_keys_39
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_68[32] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_68
};

NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_40[2] = {
ASSET_boss_last1_ninja_vertex_assets_vector_keys_40
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_69[32] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_69
};

NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_41[2] = {
ASSET_boss_last1_ninja_vertex_assets_vector_keys_41
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_70[2] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_70
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_71[2] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_71
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_72[2] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_72
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_73[2] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_73
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_74[32] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_74
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_75[32] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_75
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_76[32] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_76
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_77[32] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_77
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_78[32] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_78
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_79[32] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_79
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_80[32] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_80
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_81[32] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_81
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_82[32] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_82
};

NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_42[2] = {
ASSET_boss_last1_ninja_vertex_assets_vector_keys_42
};

NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_43[2] = {
ASSET_boss_last1_ninja_vertex_assets_vector_keys_43
};

NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_44[2] = {
ASSET_boss_last1_ninja_vertex_assets_vector_keys_44
};

NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_45[2] = {
ASSET_boss_last1_ninja_vertex_assets_vector_keys_45
};

NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_46[2] = {
ASSET_boss_last1_ninja_vertex_assets_vector_keys_46
};

NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_47[2] = {
ASSET_boss_last1_ninja_vertex_assets_vector_keys_47
};

NJS_MDATA2 boss_last1_ninja_vertex_15_motion_tracks[44] = {
#include "assets/boss_last1D/boss_last1_ninja_vertex_15_motion_tracks.inc"
    { boss_last1_ninja_vertex_15_motion_tracks_fields_0(boss_last1_ninja_vertex_assets_vector_keys_35, NULL) },
    { boss_last1_ninja_vertex_15_motion_tracks_fields_1(boss_last1_ninja_vertex_assets_vector_keys_36, NULL) },
    { boss_last1_ninja_vertex_15_motion_tracks_fields_2(NULL, NULL) },
    { boss_last1_ninja_vertex_15_motion_tracks_fields_3(NULL, boss_last1_ninja_vertex_assets_angle_keys_63) },
    { boss_last1_ninja_vertex_15_motion_tracks_fields_4(NULL, boss_last1_ninja_vertex_assets_angle_keys_64) },
    { boss_last1_ninja_vertex_15_motion_tracks_fields_5(NULL, boss_last1_ninja_vertex_assets_angle_keys_65) },
    { boss_last1_ninja_vertex_15_motion_tracks_fields_6(boss_last1_ninja_vertex_assets_vector_keys_37, boss_last1_ninja_vertex_assets_angle_keys_66) },
    { boss_last1_ninja_vertex_15_motion_tracks_fields_7(boss_last1_ninja_vertex_assets_vector_keys_38, boss_last1_ninja_vertex_assets_angle_keys_67) },
    { boss_last1_ninja_vertex_15_motion_tracks_fields_8(boss_last1_ninja_vertex_assets_vector_keys_39, boss_last1_ninja_vertex_assets_angle_keys_68) },
    { boss_last1_ninja_vertex_15_motion_tracks_fields_9(boss_last1_ninja_vertex_assets_vector_keys_40, boss_last1_ninja_vertex_assets_angle_keys_69) },
    { boss_last1_ninja_vertex_15_motion_tracks_fields_10(boss_last1_ninja_vertex_assets_vector_keys_41, NULL) },
    { boss_last1_ninja_vertex_15_motion_tracks_fields_11(NULL, NULL) },
    { boss_last1_ninja_vertex_15_motion_tracks_fields_12(NULL, boss_last1_ninja_vertex_assets_angle_keys_70) },
    { boss_last1_ninja_vertex_15_motion_tracks_fields_13(NULL, boss_last1_ninja_vertex_assets_angle_keys_71) },
    { boss_last1_ninja_vertex_15_motion_tracks_fields_14(NULL, NULL) },
    { boss_last1_ninja_vertex_15_motion_tracks_fields_15(NULL, NULL) },
    { boss_last1_ninja_vertex_15_motion_tracks_fields_16(NULL, boss_last1_ninja_vertex_assets_angle_keys_72) },
    { boss_last1_ninja_vertex_15_motion_tracks_fields_17(NULL, boss_last1_ninja_vertex_assets_angle_keys_73) },
    { boss_last1_ninja_vertex_15_motion_tracks_fields_18(NULL, NULL) },
    { boss_last1_ninja_vertex_15_motion_tracks_fields_19(NULL, NULL) },
    { boss_last1_ninja_vertex_15_motion_tracks_fields_20(NULL, boss_last1_ninja_vertex_assets_angle_keys_74) },
    { boss_last1_ninja_vertex_15_motion_tracks_fields_21(NULL, boss_last1_ninja_vertex_assets_angle_keys_75) },
    { boss_last1_ninja_vertex_15_motion_tracks_fields_22(NULL, boss_last1_ninja_vertex_assets_angle_keys_76) },
    { boss_last1_ninja_vertex_15_motion_tracks_fields_23(NULL, boss_last1_ninja_vertex_assets_angle_keys_77) },
    { boss_last1_ninja_vertex_15_motion_tracks_fields_24(NULL, boss_last1_ninja_vertex_assets_angle_keys_78) },
    { boss_last1_ninja_vertex_15_motion_tracks_fields_25(NULL, NULL) },
    { boss_last1_ninja_vertex_15_motion_tracks_fields_26(NULL, NULL) },
    { boss_last1_ninja_vertex_15_motion_tracks_fields_27(NULL, boss_last1_ninja_vertex_assets_angle_keys_79) },
    { boss_last1_ninja_vertex_15_motion_tracks_fields_28(NULL, boss_last1_ninja_vertex_assets_angle_keys_80) },
    { boss_last1_ninja_vertex_15_motion_tracks_fields_29(NULL, NULL) },
    { boss_last1_ninja_vertex_15_motion_tracks_fields_30(NULL, NULL) },
    { boss_last1_ninja_vertex_15_motion_tracks_fields_31(NULL, boss_last1_ninja_vertex_assets_angle_keys_81) },
    { boss_last1_ninja_vertex_15_motion_tracks_fields_32(NULL, NULL) },
    { boss_last1_ninja_vertex_15_motion_tracks_fields_33(NULL, NULL) },
    { boss_last1_ninja_vertex_15_motion_tracks_fields_34(NULL, boss_last1_ninja_vertex_assets_angle_keys_82) },
    { boss_last1_ninja_vertex_15_motion_tracks_fields_35(NULL, NULL) },
    { boss_last1_ninja_vertex_15_motion_tracks_fields_36(boss_last1_ninja_vertex_assets_vector_keys_42, NULL) },
    { boss_last1_ninja_vertex_15_motion_tracks_fields_37(NULL, NULL) },
    { boss_last1_ninja_vertex_15_motion_tracks_fields_38(boss_last1_ninja_vertex_assets_vector_keys_43, NULL) },
    { boss_last1_ninja_vertex_15_motion_tracks_fields_39(boss_last1_ninja_vertex_assets_vector_keys_44, NULL) },
    { boss_last1_ninja_vertex_15_motion_tracks_fields_40(NULL, NULL) },
    { boss_last1_ninja_vertex_15_motion_tracks_fields_41(boss_last1_ninja_vertex_assets_vector_keys_45, NULL) },
    { boss_last1_ninja_vertex_15_motion_tracks_fields_42(boss_last1_ninja_vertex_assets_vector_keys_46, NULL) },
    { boss_last1_ninja_vertex_15_motion_tracks_fields_43(boss_last1_ninja_vertex_assets_vector_keys_47, NULL) },
};

NJS_MOTION boss_last1_ninja_vertex_motion_15 = {
#include "assets/boss_last1D/boss_last1_ninja_vertex_motion_15.inc"
    boss_last1_ninja_vertex_motion_15_fields_0(boss_last1_ninja_vertex_15_motion_tracks)
};

NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_48[32] = {
ASSET_boss_last1_ninja_vertex_assets_vector_keys_48
};

NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_49[2] = {
ASSET_boss_last1_ninja_vertex_assets_vector_keys_49
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_83[30] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_83
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_84[32] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_84
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_85[32] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_85
};

NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_50[2] = {
ASSET_boss_last1_ninja_vertex_assets_vector_keys_50
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_86[25] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_86
};

NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_51[2] = {
ASSET_boss_last1_ninja_vertex_assets_vector_keys_51
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_87[32] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_87
};

NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_52[2] = {
ASSET_boss_last1_ninja_vertex_assets_vector_keys_52
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_88[32] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_88
};

NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_53[2] = {
ASSET_boss_last1_ninja_vertex_assets_vector_keys_53
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_89[10] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_89
};

NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_54[2] = {
ASSET_boss_last1_ninja_vertex_assets_vector_keys_54
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_90[2] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_90
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_91[2] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_91
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_92[2] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_92
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_93[2] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_93
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_94[32] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_94
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_95[32] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_95
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_96[32] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_96
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_97[32] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_97
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_98[32] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_98
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_99[32] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_99
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_100[32] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_100
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_101[32] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_101
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_102[32] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_102
};

NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_55[2] = {
ASSET_boss_last1_ninja_vertex_assets_vector_keys_55
};

NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_56[2] = {
ASSET_boss_last1_ninja_vertex_assets_vector_keys_56
};

NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_57[2] = {
ASSET_boss_last1_ninja_vertex_assets_vector_keys_57
};

NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_58[2] = {
ASSET_boss_last1_ninja_vertex_assets_vector_keys_58
};

NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_59[2] = {
ASSET_boss_last1_ninja_vertex_assets_vector_keys_59
};

NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_60[2] = {
ASSET_boss_last1_ninja_vertex_assets_vector_keys_60
};

NJS_MDATA2 boss_last1_ninja_vertex_16_motion_tracks[44] = {
#include "assets/boss_last1D/boss_last1_ninja_vertex_16_motion_tracks.inc"
    { boss_last1_ninja_vertex_16_motion_tracks_fields_0(boss_last1_ninja_vertex_assets_vector_keys_48, NULL) },
    { boss_last1_ninja_vertex_16_motion_tracks_fields_1(boss_last1_ninja_vertex_assets_vector_keys_49, NULL) },
    { boss_last1_ninja_vertex_16_motion_tracks_fields_2(NULL, NULL) },
    { boss_last1_ninja_vertex_16_motion_tracks_fields_3(NULL, boss_last1_ninja_vertex_assets_angle_keys_83) },
    { boss_last1_ninja_vertex_16_motion_tracks_fields_4(NULL, boss_last1_ninja_vertex_assets_angle_keys_84) },
    { boss_last1_ninja_vertex_16_motion_tracks_fields_5(NULL, boss_last1_ninja_vertex_assets_angle_keys_85) },
    { boss_last1_ninja_vertex_16_motion_tracks_fields_6(boss_last1_ninja_vertex_assets_vector_keys_50, boss_last1_ninja_vertex_assets_angle_keys_86) },
    { boss_last1_ninja_vertex_16_motion_tracks_fields_7(boss_last1_ninja_vertex_assets_vector_keys_51, boss_last1_ninja_vertex_assets_angle_keys_87) },
    { boss_last1_ninja_vertex_16_motion_tracks_fields_8(boss_last1_ninja_vertex_assets_vector_keys_52, boss_last1_ninja_vertex_assets_angle_keys_88) },
    { boss_last1_ninja_vertex_16_motion_tracks_fields_9(boss_last1_ninja_vertex_assets_vector_keys_53, boss_last1_ninja_vertex_assets_angle_keys_89) },
    { boss_last1_ninja_vertex_16_motion_tracks_fields_10(boss_last1_ninja_vertex_assets_vector_keys_54, NULL) },
    { boss_last1_ninja_vertex_16_motion_tracks_fields_11(NULL, NULL) },
    { boss_last1_ninja_vertex_16_motion_tracks_fields_12(NULL, boss_last1_ninja_vertex_assets_angle_keys_90) },
    { boss_last1_ninja_vertex_16_motion_tracks_fields_13(NULL, boss_last1_ninja_vertex_assets_angle_keys_91) },
    { boss_last1_ninja_vertex_16_motion_tracks_fields_14(NULL, NULL) },
    { boss_last1_ninja_vertex_16_motion_tracks_fields_15(NULL, NULL) },
    { boss_last1_ninja_vertex_16_motion_tracks_fields_16(NULL, boss_last1_ninja_vertex_assets_angle_keys_92) },
    { boss_last1_ninja_vertex_16_motion_tracks_fields_17(NULL, boss_last1_ninja_vertex_assets_angle_keys_93) },
    { boss_last1_ninja_vertex_16_motion_tracks_fields_18(NULL, NULL) },
    { boss_last1_ninja_vertex_16_motion_tracks_fields_19(NULL, NULL) },
    { boss_last1_ninja_vertex_16_motion_tracks_fields_20(NULL, boss_last1_ninja_vertex_assets_angle_keys_94) },
    { boss_last1_ninja_vertex_16_motion_tracks_fields_21(NULL, boss_last1_ninja_vertex_assets_angle_keys_95) },
    { boss_last1_ninja_vertex_16_motion_tracks_fields_22(NULL, boss_last1_ninja_vertex_assets_angle_keys_96) },
    { boss_last1_ninja_vertex_16_motion_tracks_fields_23(NULL, boss_last1_ninja_vertex_assets_angle_keys_97) },
    { boss_last1_ninja_vertex_16_motion_tracks_fields_24(NULL, boss_last1_ninja_vertex_assets_angle_keys_98) },
    { boss_last1_ninja_vertex_16_motion_tracks_fields_25(NULL, NULL) },
    { boss_last1_ninja_vertex_16_motion_tracks_fields_26(NULL, NULL) },
    { boss_last1_ninja_vertex_16_motion_tracks_fields_27(NULL, boss_last1_ninja_vertex_assets_angle_keys_99) },
    { boss_last1_ninja_vertex_16_motion_tracks_fields_28(NULL, boss_last1_ninja_vertex_assets_angle_keys_100) },
    { boss_last1_ninja_vertex_16_motion_tracks_fields_29(NULL, NULL) },
    { boss_last1_ninja_vertex_16_motion_tracks_fields_30(NULL, NULL) },
    { boss_last1_ninja_vertex_16_motion_tracks_fields_31(NULL, boss_last1_ninja_vertex_assets_angle_keys_101) },
    { boss_last1_ninja_vertex_16_motion_tracks_fields_32(NULL, NULL) },
    { boss_last1_ninja_vertex_16_motion_tracks_fields_33(NULL, NULL) },
    { boss_last1_ninja_vertex_16_motion_tracks_fields_34(NULL, boss_last1_ninja_vertex_assets_angle_keys_102) },
    { boss_last1_ninja_vertex_16_motion_tracks_fields_35(NULL, NULL) },
    { boss_last1_ninja_vertex_16_motion_tracks_fields_36(boss_last1_ninja_vertex_assets_vector_keys_55, NULL) },
    { boss_last1_ninja_vertex_16_motion_tracks_fields_37(NULL, NULL) },
    { boss_last1_ninja_vertex_16_motion_tracks_fields_38(boss_last1_ninja_vertex_assets_vector_keys_56, NULL) },
    { boss_last1_ninja_vertex_16_motion_tracks_fields_39(boss_last1_ninja_vertex_assets_vector_keys_57, NULL) },
    { boss_last1_ninja_vertex_16_motion_tracks_fields_40(NULL, NULL) },
    { boss_last1_ninja_vertex_16_motion_tracks_fields_41(boss_last1_ninja_vertex_assets_vector_keys_58, NULL) },
    { boss_last1_ninja_vertex_16_motion_tracks_fields_42(boss_last1_ninja_vertex_assets_vector_keys_59, NULL) },
    { boss_last1_ninja_vertex_16_motion_tracks_fields_43(boss_last1_ninja_vertex_assets_vector_keys_60, NULL) },
};

NJS_MOTION boss_last1_ninja_vertex_motion_16 = {
#include "assets/boss_last1D/boss_last1_ninja_vertex_motion_16.inc"
    boss_last1_ninja_vertex_motion_16_fields_0(boss_last1_ninja_vertex_16_motion_tracks)
};

NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_61[32] = {
ASSET_boss_last1_ninja_vertex_assets_vector_keys_61
};

NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_62[2] = {
ASSET_boss_last1_ninja_vertex_assets_vector_keys_62
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_103[2] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_103
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_104[31] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_104
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_105[32] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_105
};

NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_63[2] = {
ASSET_boss_last1_ninja_vertex_assets_vector_keys_63
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_106[32] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_106
};

NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_64[2] = {
ASSET_boss_last1_ninja_vertex_assets_vector_keys_64
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_107[32] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_107
};

NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_65[2] = {
ASSET_boss_last1_ninja_vertex_assets_vector_keys_65
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_108[32] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_108
};

NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_66[2] = {
ASSET_boss_last1_ninja_vertex_assets_vector_keys_66
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_109[9] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_109
};

NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_67[2] = {
ASSET_boss_last1_ninja_vertex_assets_vector_keys_67
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_110[2] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_110
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_111[2] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_111
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_112[2] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_112
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_113[2] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_113
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_114[32] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_114
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_115[32] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_115
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_116[32] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_116
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_117[32] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_117
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_118[32] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_118
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_119[32] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_119
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_120[32] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_120
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_121[32] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_121
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_122[32] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_122
};

NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_68[2] = {
ASSET_boss_last1_ninja_vertex_assets_vector_keys_68
};

NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_69[2] = {
ASSET_boss_last1_ninja_vertex_assets_vector_keys_69
};

NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_70[2] = {
ASSET_boss_last1_ninja_vertex_assets_vector_keys_70
};

NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_71[2] = {
ASSET_boss_last1_ninja_vertex_assets_vector_keys_71
};

NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_72[2] = {
ASSET_boss_last1_ninja_vertex_assets_vector_keys_72
};

NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_73[2] = {
ASSET_boss_last1_ninja_vertex_assets_vector_keys_73
};

NJS_MDATA2 boss_last1_ninja_vertex_17_motion_tracks[44] = {
#include "assets/boss_last1D/boss_last1_ninja_vertex_17_motion_tracks.inc"
    { boss_last1_ninja_vertex_17_motion_tracks_fields_0(boss_last1_ninja_vertex_assets_vector_keys_61, NULL) },
    { boss_last1_ninja_vertex_17_motion_tracks_fields_1(boss_last1_ninja_vertex_assets_vector_keys_62, NULL) },
    { boss_last1_ninja_vertex_17_motion_tracks_fields_2(NULL, NULL) },
    { boss_last1_ninja_vertex_17_motion_tracks_fields_3(NULL, boss_last1_ninja_vertex_assets_angle_keys_103) },
    { boss_last1_ninja_vertex_17_motion_tracks_fields_4(NULL, boss_last1_ninja_vertex_assets_angle_keys_104) },
    { boss_last1_ninja_vertex_17_motion_tracks_fields_5(NULL, boss_last1_ninja_vertex_assets_angle_keys_105) },
    { boss_last1_ninja_vertex_17_motion_tracks_fields_6(boss_last1_ninja_vertex_assets_vector_keys_63, boss_last1_ninja_vertex_assets_angle_keys_106) },
    { boss_last1_ninja_vertex_17_motion_tracks_fields_7(boss_last1_ninja_vertex_assets_vector_keys_64, boss_last1_ninja_vertex_assets_angle_keys_107) },
    { boss_last1_ninja_vertex_17_motion_tracks_fields_8(boss_last1_ninja_vertex_assets_vector_keys_65, boss_last1_ninja_vertex_assets_angle_keys_108) },
    { boss_last1_ninja_vertex_17_motion_tracks_fields_9(boss_last1_ninja_vertex_assets_vector_keys_66, boss_last1_ninja_vertex_assets_angle_keys_109) },
    { boss_last1_ninja_vertex_17_motion_tracks_fields_10(boss_last1_ninja_vertex_assets_vector_keys_67, NULL) },
    { boss_last1_ninja_vertex_17_motion_tracks_fields_11(NULL, NULL) },
    { boss_last1_ninja_vertex_17_motion_tracks_fields_12(NULL, boss_last1_ninja_vertex_assets_angle_keys_110) },
    { boss_last1_ninja_vertex_17_motion_tracks_fields_13(NULL, boss_last1_ninja_vertex_assets_angle_keys_111) },
    { boss_last1_ninja_vertex_17_motion_tracks_fields_14(NULL, NULL) },
    { boss_last1_ninja_vertex_17_motion_tracks_fields_15(NULL, NULL) },
    { boss_last1_ninja_vertex_17_motion_tracks_fields_16(NULL, boss_last1_ninja_vertex_assets_angle_keys_112) },
    { boss_last1_ninja_vertex_17_motion_tracks_fields_17(NULL, boss_last1_ninja_vertex_assets_angle_keys_113) },
    { boss_last1_ninja_vertex_17_motion_tracks_fields_18(NULL, NULL) },
    { boss_last1_ninja_vertex_17_motion_tracks_fields_19(NULL, NULL) },
    { boss_last1_ninja_vertex_17_motion_tracks_fields_20(NULL, boss_last1_ninja_vertex_assets_angle_keys_114) },
    { boss_last1_ninja_vertex_17_motion_tracks_fields_21(NULL, boss_last1_ninja_vertex_assets_angle_keys_115) },
    { boss_last1_ninja_vertex_17_motion_tracks_fields_22(NULL, boss_last1_ninja_vertex_assets_angle_keys_116) },
    { boss_last1_ninja_vertex_17_motion_tracks_fields_23(NULL, boss_last1_ninja_vertex_assets_angle_keys_117) },
    { boss_last1_ninja_vertex_17_motion_tracks_fields_24(NULL, boss_last1_ninja_vertex_assets_angle_keys_118) },
    { boss_last1_ninja_vertex_17_motion_tracks_fields_25(NULL, NULL) },
    { boss_last1_ninja_vertex_17_motion_tracks_fields_26(NULL, NULL) },
    { boss_last1_ninja_vertex_17_motion_tracks_fields_27(NULL, boss_last1_ninja_vertex_assets_angle_keys_119) },
    { boss_last1_ninja_vertex_17_motion_tracks_fields_28(NULL, boss_last1_ninja_vertex_assets_angle_keys_120) },
    { boss_last1_ninja_vertex_17_motion_tracks_fields_29(NULL, NULL) },
    { boss_last1_ninja_vertex_17_motion_tracks_fields_30(NULL, NULL) },
    { boss_last1_ninja_vertex_17_motion_tracks_fields_31(NULL, boss_last1_ninja_vertex_assets_angle_keys_121) },
    { boss_last1_ninja_vertex_17_motion_tracks_fields_32(NULL, NULL) },
    { boss_last1_ninja_vertex_17_motion_tracks_fields_33(NULL, NULL) },
    { boss_last1_ninja_vertex_17_motion_tracks_fields_34(NULL, boss_last1_ninja_vertex_assets_angle_keys_122) },
    { boss_last1_ninja_vertex_17_motion_tracks_fields_35(NULL, NULL) },
    { boss_last1_ninja_vertex_17_motion_tracks_fields_36(boss_last1_ninja_vertex_assets_vector_keys_68, NULL) },
    { boss_last1_ninja_vertex_17_motion_tracks_fields_37(NULL, NULL) },
    { boss_last1_ninja_vertex_17_motion_tracks_fields_38(boss_last1_ninja_vertex_assets_vector_keys_69, NULL) },
    { boss_last1_ninja_vertex_17_motion_tracks_fields_39(boss_last1_ninja_vertex_assets_vector_keys_70, NULL) },
    { boss_last1_ninja_vertex_17_motion_tracks_fields_40(NULL, NULL) },
    { boss_last1_ninja_vertex_17_motion_tracks_fields_41(boss_last1_ninja_vertex_assets_vector_keys_71, NULL) },
    { boss_last1_ninja_vertex_17_motion_tracks_fields_42(boss_last1_ninja_vertex_assets_vector_keys_72, NULL) },
    { boss_last1_ninja_vertex_17_motion_tracks_fields_43(boss_last1_ninja_vertex_assets_vector_keys_73, NULL) },
};

NJS_MOTION boss_last1_ninja_vertex_motion_17 = {
#include "assets/boss_last1D/boss_last1_ninja_vertex_motion_17.inc"
    boss_last1_ninja_vertex_motion_17_fields_0(boss_last1_ninja_vertex_17_motion_tracks)
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_123[58] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_123
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_124[65] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_124
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_125[65] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_125
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_126[63] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_126
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_127[64] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_127
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_128[65] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_128
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_129[65] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_129
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_130[62] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_130
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_131[65] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_131
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_132[65] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_132
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_133[65] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_133
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_134[65] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_134
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_135[65] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_135
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_136[65] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_136
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_137[65] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_137
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_138[65] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_138
};

NJS_MDATA2 boss_last1_ninja_vertex_18_motion_tracks[44] = {
#include "assets/boss_last1D/boss_last1_ninja_vertex_18_motion_tracks.inc"
    { boss_last1_ninja_vertex_18_motion_tracks_fields_0(NULL, NULL) },
    { boss_last1_ninja_vertex_18_motion_tracks_fields_1(NULL, NULL) },
    { boss_last1_ninja_vertex_18_motion_tracks_fields_2(NULL, NULL) },
    { boss_last1_ninja_vertex_18_motion_tracks_fields_3(NULL, boss_last1_ninja_vertex_assets_angle_keys_123) },
    { boss_last1_ninja_vertex_18_motion_tracks_fields_4(NULL, boss_last1_ninja_vertex_assets_angle_keys_124) },
    { boss_last1_ninja_vertex_18_motion_tracks_fields_5(NULL, boss_last1_ninja_vertex_assets_angle_keys_125) },
    { boss_last1_ninja_vertex_18_motion_tracks_fields_6(NULL, boss_last1_ninja_vertex_assets_angle_keys_126) },
    { boss_last1_ninja_vertex_18_motion_tracks_fields_7(NULL, boss_last1_ninja_vertex_assets_angle_keys_127) },
    { boss_last1_ninja_vertex_18_motion_tracks_fields_8(NULL, boss_last1_ninja_vertex_assets_angle_keys_128) },
    { boss_last1_ninja_vertex_18_motion_tracks_fields_9(NULL, boss_last1_ninja_vertex_assets_angle_keys_129) },
    { boss_last1_ninja_vertex_18_motion_tracks_fields_10(NULL, NULL) },
    { boss_last1_ninja_vertex_18_motion_tracks_fields_11(NULL, NULL) },
    { boss_last1_ninja_vertex_18_motion_tracks_fields_12(NULL, NULL) },
    { boss_last1_ninja_vertex_18_motion_tracks_fields_13(NULL, NULL) },
    { boss_last1_ninja_vertex_18_motion_tracks_fields_14(NULL, NULL) },
    { boss_last1_ninja_vertex_18_motion_tracks_fields_15(NULL, NULL) },
    { boss_last1_ninja_vertex_18_motion_tracks_fields_16(NULL, NULL) },
    { boss_last1_ninja_vertex_18_motion_tracks_fields_17(NULL, NULL) },
    { boss_last1_ninja_vertex_18_motion_tracks_fields_18(NULL, NULL) },
    { boss_last1_ninja_vertex_18_motion_tracks_fields_19(NULL, NULL) },
    { boss_last1_ninja_vertex_18_motion_tracks_fields_20(NULL, boss_last1_ninja_vertex_assets_angle_keys_130) },
    { boss_last1_ninja_vertex_18_motion_tracks_fields_21(NULL, boss_last1_ninja_vertex_assets_angle_keys_131) },
    { boss_last1_ninja_vertex_18_motion_tracks_fields_22(NULL, boss_last1_ninja_vertex_assets_angle_keys_132) },
    { boss_last1_ninja_vertex_18_motion_tracks_fields_23(NULL, boss_last1_ninja_vertex_assets_angle_keys_133) },
    { boss_last1_ninja_vertex_18_motion_tracks_fields_24(NULL, boss_last1_ninja_vertex_assets_angle_keys_134) },
    { boss_last1_ninja_vertex_18_motion_tracks_fields_25(NULL, NULL) },
    { boss_last1_ninja_vertex_18_motion_tracks_fields_26(NULL, NULL) },
    { boss_last1_ninja_vertex_18_motion_tracks_fields_27(NULL, boss_last1_ninja_vertex_assets_angle_keys_135) },
    { boss_last1_ninja_vertex_18_motion_tracks_fields_28(NULL, boss_last1_ninja_vertex_assets_angle_keys_136) },
    { boss_last1_ninja_vertex_18_motion_tracks_fields_29(NULL, NULL) },
    { boss_last1_ninja_vertex_18_motion_tracks_fields_30(NULL, NULL) },
    { boss_last1_ninja_vertex_18_motion_tracks_fields_31(NULL, boss_last1_ninja_vertex_assets_angle_keys_137) },
    { boss_last1_ninja_vertex_18_motion_tracks_fields_32(NULL, NULL) },
    { boss_last1_ninja_vertex_18_motion_tracks_fields_33(NULL, NULL) },
    { boss_last1_ninja_vertex_18_motion_tracks_fields_34(NULL, boss_last1_ninja_vertex_assets_angle_keys_138) },
    { boss_last1_ninja_vertex_18_motion_tracks_fields_35(NULL, NULL) },
    { boss_last1_ninja_vertex_18_motion_tracks_fields_36(NULL, NULL) },
    { boss_last1_ninja_vertex_18_motion_tracks_fields_37(NULL, NULL) },
    { boss_last1_ninja_vertex_18_motion_tracks_fields_38(NULL, NULL) },
    { boss_last1_ninja_vertex_18_motion_tracks_fields_39(NULL, NULL) },
    { boss_last1_ninja_vertex_18_motion_tracks_fields_40(NULL, NULL) },
    { boss_last1_ninja_vertex_18_motion_tracks_fields_41(NULL, NULL) },
    { boss_last1_ninja_vertex_18_motion_tracks_fields_42(NULL, NULL) },
    { boss_last1_ninja_vertex_18_motion_tracks_fields_43(NULL, NULL) },
};

NJS_MOTION boss_last1_ninja_vertex_motion_18 = {
#include "assets/boss_last1D/boss_last1_ninja_vertex_motion_18.inc"
    boss_last1_ninja_vertex_motion_18_fields_0(boss_last1_ninja_vertex_18_motion_tracks)
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_139[58] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_139
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_140[65] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_140
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_141[65] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_141
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_142[64] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_142
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_143[64] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_143
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_144[61] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_144
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_145[65] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_145
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_146[62] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_146
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_147[65] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_147
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_148[65] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_148
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_149[65] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_149
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_150[65] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_150
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_151[65] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_151
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_152[65] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_152
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_153[65] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_153
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_154[65] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_154
};

NJS_MDATA2 boss_last1_ninja_vertex_19_motion_tracks[44] = {
#include "assets/boss_last1D/boss_last1_ninja_vertex_19_motion_tracks.inc"
    { boss_last1_ninja_vertex_19_motion_tracks_fields_0(NULL, NULL) },
    { boss_last1_ninja_vertex_19_motion_tracks_fields_1(NULL, NULL) },
    { boss_last1_ninja_vertex_19_motion_tracks_fields_2(NULL, NULL) },
    { boss_last1_ninja_vertex_19_motion_tracks_fields_3(NULL, boss_last1_ninja_vertex_assets_angle_keys_139) },
    { boss_last1_ninja_vertex_19_motion_tracks_fields_4(NULL, boss_last1_ninja_vertex_assets_angle_keys_140) },
    { boss_last1_ninja_vertex_19_motion_tracks_fields_5(NULL, boss_last1_ninja_vertex_assets_angle_keys_141) },
    { boss_last1_ninja_vertex_19_motion_tracks_fields_6(NULL, boss_last1_ninja_vertex_assets_angle_keys_142) },
    { boss_last1_ninja_vertex_19_motion_tracks_fields_7(NULL, boss_last1_ninja_vertex_assets_angle_keys_143) },
    { boss_last1_ninja_vertex_19_motion_tracks_fields_8(NULL, boss_last1_ninja_vertex_assets_angle_keys_144) },
    { boss_last1_ninja_vertex_19_motion_tracks_fields_9(NULL, boss_last1_ninja_vertex_assets_angle_keys_145) },
    { boss_last1_ninja_vertex_19_motion_tracks_fields_10(NULL, NULL) },
    { boss_last1_ninja_vertex_19_motion_tracks_fields_11(NULL, NULL) },
    { boss_last1_ninja_vertex_19_motion_tracks_fields_12(NULL, NULL) },
    { boss_last1_ninja_vertex_19_motion_tracks_fields_13(NULL, NULL) },
    { boss_last1_ninja_vertex_19_motion_tracks_fields_14(NULL, NULL) },
    { boss_last1_ninja_vertex_19_motion_tracks_fields_15(NULL, NULL) },
    { boss_last1_ninja_vertex_19_motion_tracks_fields_16(NULL, NULL) },
    { boss_last1_ninja_vertex_19_motion_tracks_fields_17(NULL, NULL) },
    { boss_last1_ninja_vertex_19_motion_tracks_fields_18(NULL, NULL) },
    { boss_last1_ninja_vertex_19_motion_tracks_fields_19(NULL, NULL) },
    { boss_last1_ninja_vertex_19_motion_tracks_fields_20(NULL, boss_last1_ninja_vertex_assets_angle_keys_146) },
    { boss_last1_ninja_vertex_19_motion_tracks_fields_21(NULL, boss_last1_ninja_vertex_assets_angle_keys_147) },
    { boss_last1_ninja_vertex_19_motion_tracks_fields_22(NULL, boss_last1_ninja_vertex_assets_angle_keys_148) },
    { boss_last1_ninja_vertex_19_motion_tracks_fields_23(NULL, boss_last1_ninja_vertex_assets_angle_keys_149) },
    { boss_last1_ninja_vertex_19_motion_tracks_fields_24(NULL, boss_last1_ninja_vertex_assets_angle_keys_150) },
    { boss_last1_ninja_vertex_19_motion_tracks_fields_25(NULL, NULL) },
    { boss_last1_ninja_vertex_19_motion_tracks_fields_26(NULL, NULL) },
    { boss_last1_ninja_vertex_19_motion_tracks_fields_27(NULL, boss_last1_ninja_vertex_assets_angle_keys_151) },
    { boss_last1_ninja_vertex_19_motion_tracks_fields_28(NULL, boss_last1_ninja_vertex_assets_angle_keys_152) },
    { boss_last1_ninja_vertex_19_motion_tracks_fields_29(NULL, NULL) },
    { boss_last1_ninja_vertex_19_motion_tracks_fields_30(NULL, NULL) },
    { boss_last1_ninja_vertex_19_motion_tracks_fields_31(NULL, boss_last1_ninja_vertex_assets_angle_keys_153) },
    { boss_last1_ninja_vertex_19_motion_tracks_fields_32(NULL, NULL) },
    { boss_last1_ninja_vertex_19_motion_tracks_fields_33(NULL, NULL) },
    { boss_last1_ninja_vertex_19_motion_tracks_fields_34(NULL, boss_last1_ninja_vertex_assets_angle_keys_154) },
    { boss_last1_ninja_vertex_19_motion_tracks_fields_35(NULL, NULL) },
    { boss_last1_ninja_vertex_19_motion_tracks_fields_36(NULL, NULL) },
    { boss_last1_ninja_vertex_19_motion_tracks_fields_37(NULL, NULL) },
    { boss_last1_ninja_vertex_19_motion_tracks_fields_38(NULL, NULL) },
    { boss_last1_ninja_vertex_19_motion_tracks_fields_39(NULL, NULL) },
    { boss_last1_ninja_vertex_19_motion_tracks_fields_40(NULL, NULL) },
    { boss_last1_ninja_vertex_19_motion_tracks_fields_41(NULL, NULL) },
    { boss_last1_ninja_vertex_19_motion_tracks_fields_42(NULL, NULL) },
    { boss_last1_ninja_vertex_19_motion_tracks_fields_43(NULL, NULL) },
};

NJS_MOTION boss_last1_ninja_vertex_motion_19 = {
#include "assets/boss_last1D/boss_last1_ninja_vertex_motion_19.inc"
    boss_last1_ninja_vertex_motion_19_fields_0(boss_last1_ninja_vertex_19_motion_tracks)
};

NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_74[91] = {
ASSET_boss_last1_ninja_vertex_assets_vector_keys_74
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_155[29] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_155
};

NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_75[2] = {
ASSET_boss_last1_ninja_vertex_assets_vector_keys_75
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_156[219] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_156
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_157[222] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_157
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_158[264] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_158
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_159[260] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_159
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_160[266] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_160
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_161[270] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_161
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_162[260] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_162
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_163[69] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_163
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_164[53] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_164
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_165[50] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_165
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_166[40] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_166
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_167[255] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_167
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_168[254] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_168
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_169[253] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_169
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_170[269] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_170
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_171[269] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_171
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_172[270] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_172
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_173[270] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_173
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_174[270] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_174
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_175[270] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_175
};

NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_76[2] = {
ASSET_boss_last1_ninja_vertex_assets_vector_keys_76
};

NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_77[2] = {
ASSET_boss_last1_ninja_vertex_assets_vector_keys_77
};

NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_78[2] = {
ASSET_boss_last1_ninja_vertex_assets_vector_keys_78
};

NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_79[2] = {
ASSET_boss_last1_ninja_vertex_assets_vector_keys_79
};

NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_80[2] = {
ASSET_boss_last1_ninja_vertex_assets_vector_keys_80
};

NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_81[2] = {
ASSET_boss_last1_ninja_vertex_assets_vector_keys_81
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_176[2] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_176
};

NJS_MDATA2 boss_last1_ninja_vertex_20_motion_tracks[44] = {
#include "assets/boss_last1D/boss_last1_ninja_vertex_20_motion_tracks.inc"
    { boss_last1_ninja_vertex_20_motion_tracks_fields_0(boss_last1_ninja_vertex_assets_vector_keys_74, boss_last1_ninja_vertex_assets_angle_keys_155) },
    { boss_last1_ninja_vertex_20_motion_tracks_fields_1(boss_last1_ninja_vertex_assets_vector_keys_75, NULL) },
    { boss_last1_ninja_vertex_20_motion_tracks_fields_2(NULL, NULL) },
    { boss_last1_ninja_vertex_20_motion_tracks_fields_3(NULL, boss_last1_ninja_vertex_assets_angle_keys_156) },
    { boss_last1_ninja_vertex_20_motion_tracks_fields_4(NULL, boss_last1_ninja_vertex_assets_angle_keys_157) },
    { boss_last1_ninja_vertex_20_motion_tracks_fields_5(NULL, boss_last1_ninja_vertex_assets_angle_keys_158) },
    { boss_last1_ninja_vertex_20_motion_tracks_fields_6(NULL, boss_last1_ninja_vertex_assets_angle_keys_159) },
    { boss_last1_ninja_vertex_20_motion_tracks_fields_7(NULL, boss_last1_ninja_vertex_assets_angle_keys_160) },
    { boss_last1_ninja_vertex_20_motion_tracks_fields_8(NULL, boss_last1_ninja_vertex_assets_angle_keys_161) },
    { boss_last1_ninja_vertex_20_motion_tracks_fields_9(NULL, boss_last1_ninja_vertex_assets_angle_keys_162) },
    { boss_last1_ninja_vertex_20_motion_tracks_fields_10(NULL, NULL) },
    { boss_last1_ninja_vertex_20_motion_tracks_fields_11(NULL, NULL) },
    { boss_last1_ninja_vertex_20_motion_tracks_fields_12(NULL, boss_last1_ninja_vertex_assets_angle_keys_163) },
    { boss_last1_ninja_vertex_20_motion_tracks_fields_13(NULL, boss_last1_ninja_vertex_assets_angle_keys_164) },
    { boss_last1_ninja_vertex_20_motion_tracks_fields_14(NULL, NULL) },
    { boss_last1_ninja_vertex_20_motion_tracks_fields_15(NULL, NULL) },
    { boss_last1_ninja_vertex_20_motion_tracks_fields_16(NULL, boss_last1_ninja_vertex_assets_angle_keys_165) },
    { boss_last1_ninja_vertex_20_motion_tracks_fields_17(NULL, boss_last1_ninja_vertex_assets_angle_keys_166) },
    { boss_last1_ninja_vertex_20_motion_tracks_fields_18(NULL, NULL) },
    { boss_last1_ninja_vertex_20_motion_tracks_fields_19(NULL, NULL) },
    { boss_last1_ninja_vertex_20_motion_tracks_fields_20(NULL, boss_last1_ninja_vertex_assets_angle_keys_167) },
    { boss_last1_ninja_vertex_20_motion_tracks_fields_21(NULL, boss_last1_ninja_vertex_assets_angle_keys_168) },
    { boss_last1_ninja_vertex_20_motion_tracks_fields_22(NULL, boss_last1_ninja_vertex_assets_angle_keys_169) },
    { boss_last1_ninja_vertex_20_motion_tracks_fields_23(NULL, boss_last1_ninja_vertex_assets_angle_keys_170) },
    { boss_last1_ninja_vertex_20_motion_tracks_fields_24(NULL, boss_last1_ninja_vertex_assets_angle_keys_171) },
    { boss_last1_ninja_vertex_20_motion_tracks_fields_25(NULL, NULL) },
    { boss_last1_ninja_vertex_20_motion_tracks_fields_26(NULL, NULL) },
    { boss_last1_ninja_vertex_20_motion_tracks_fields_27(NULL, boss_last1_ninja_vertex_assets_angle_keys_172) },
    { boss_last1_ninja_vertex_20_motion_tracks_fields_28(NULL, boss_last1_ninja_vertex_assets_angle_keys_173) },
    { boss_last1_ninja_vertex_20_motion_tracks_fields_29(NULL, NULL) },
    { boss_last1_ninja_vertex_20_motion_tracks_fields_30(NULL, NULL) },
    { boss_last1_ninja_vertex_20_motion_tracks_fields_31(NULL, boss_last1_ninja_vertex_assets_angle_keys_174) },
    { boss_last1_ninja_vertex_20_motion_tracks_fields_32(NULL, NULL) },
    { boss_last1_ninja_vertex_20_motion_tracks_fields_33(NULL, NULL) },
    { boss_last1_ninja_vertex_20_motion_tracks_fields_34(NULL, boss_last1_ninja_vertex_assets_angle_keys_175) },
    { boss_last1_ninja_vertex_20_motion_tracks_fields_35(NULL, NULL) },
    { boss_last1_ninja_vertex_20_motion_tracks_fields_36(boss_last1_ninja_vertex_assets_vector_keys_76, NULL) },
    { boss_last1_ninja_vertex_20_motion_tracks_fields_37(NULL, NULL) },
    { boss_last1_ninja_vertex_20_motion_tracks_fields_38(boss_last1_ninja_vertex_assets_vector_keys_77, NULL) },
    { boss_last1_ninja_vertex_20_motion_tracks_fields_39(boss_last1_ninja_vertex_assets_vector_keys_78, NULL) },
    { boss_last1_ninja_vertex_20_motion_tracks_fields_40(NULL, NULL) },
    { boss_last1_ninja_vertex_20_motion_tracks_fields_41(boss_last1_ninja_vertex_assets_vector_keys_79, NULL) },
    { boss_last1_ninja_vertex_20_motion_tracks_fields_42(boss_last1_ninja_vertex_assets_vector_keys_80, NULL) },
    { boss_last1_ninja_vertex_20_motion_tracks_fields_43(boss_last1_ninja_vertex_assets_vector_keys_81, boss_last1_ninja_vertex_assets_angle_keys_176) },
};

NJS_MOTION boss_last1_ninja_vertex_motion_20 = {
#include "assets/boss_last1D/boss_last1_ninja_vertex_motion_20.inc"
    boss_last1_ninja_vertex_motion_20_fields_0(boss_last1_ninja_vertex_20_motion_tracks)
};

NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_82[160] = {
ASSET_boss_last1_ninja_vertex_assets_vector_keys_82
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_177[56] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_177
};

NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_83[2] = {
ASSET_boss_last1_ninja_vertex_assets_vector_keys_83
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_178[121] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_178
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_179[131] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_179
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_180[137] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_180
};

NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_84[2] = {
ASSET_boss_last1_ninja_vertex_assets_vector_keys_84
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_181[140] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_181
};

NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_85[2] = {
ASSET_boss_last1_ninja_vertex_assets_vector_keys_85
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_182[147] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_182
};

NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_86[2] = {
ASSET_boss_last1_ninja_vertex_assets_vector_keys_86
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_183[147] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_183
};

NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_87[2] = {
ASSET_boss_last1_ninja_vertex_assets_vector_keys_87
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_184[159] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_184
};

NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_88[2] = {
ASSET_boss_last1_ninja_vertex_assets_vector_keys_88
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_185[136] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_185
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_186[140] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_186
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_187[117] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_187
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_188[140] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_188
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_189[146] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_189
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_190[126] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_190
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_191[146] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_191
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_192[149] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_192
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_193[159] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_193
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_194[159] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_194
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_195[156] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_195
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_196[160] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_196
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_197[160] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_197
};

NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_89[2] = {
ASSET_boss_last1_ninja_vertex_assets_vector_keys_89
};

NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_90[2] = {
ASSET_boss_last1_ninja_vertex_assets_vector_keys_90
};

NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_91[2] = {
ASSET_boss_last1_ninja_vertex_assets_vector_keys_91
};

NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_92[2] = {
ASSET_boss_last1_ninja_vertex_assets_vector_keys_92
};

NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_93[2] = {
ASSET_boss_last1_ninja_vertex_assets_vector_keys_93
};

NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_94[2] = {
ASSET_boss_last1_ninja_vertex_assets_vector_keys_94
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_198[2] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_198
};

NJS_MDATA2 boss_last1_ninja_vertex_21_motion_tracks[44] = {
#include "assets/boss_last1D/boss_last1_ninja_vertex_21_motion_tracks.inc"
    { boss_last1_ninja_vertex_21_motion_tracks_fields_0(boss_last1_ninja_vertex_assets_vector_keys_82, boss_last1_ninja_vertex_assets_angle_keys_177) },
    { boss_last1_ninja_vertex_21_motion_tracks_fields_1(boss_last1_ninja_vertex_assets_vector_keys_83, NULL) },
    { boss_last1_ninja_vertex_21_motion_tracks_fields_2(NULL, NULL) },
    { boss_last1_ninja_vertex_21_motion_tracks_fields_3(NULL, boss_last1_ninja_vertex_assets_angle_keys_178) },
    { boss_last1_ninja_vertex_21_motion_tracks_fields_4(NULL, boss_last1_ninja_vertex_assets_angle_keys_179) },
    { boss_last1_ninja_vertex_21_motion_tracks_fields_5(NULL, boss_last1_ninja_vertex_assets_angle_keys_180) },
    { boss_last1_ninja_vertex_21_motion_tracks_fields_6(boss_last1_ninja_vertex_assets_vector_keys_84, boss_last1_ninja_vertex_assets_angle_keys_181) },
    { boss_last1_ninja_vertex_21_motion_tracks_fields_7(boss_last1_ninja_vertex_assets_vector_keys_85, boss_last1_ninja_vertex_assets_angle_keys_182) },
    { boss_last1_ninja_vertex_21_motion_tracks_fields_8(boss_last1_ninja_vertex_assets_vector_keys_86, boss_last1_ninja_vertex_assets_angle_keys_183) },
    { boss_last1_ninja_vertex_21_motion_tracks_fields_9(boss_last1_ninja_vertex_assets_vector_keys_87, boss_last1_ninja_vertex_assets_angle_keys_184) },
    { boss_last1_ninja_vertex_21_motion_tracks_fields_10(boss_last1_ninja_vertex_assets_vector_keys_88, NULL) },
    { boss_last1_ninja_vertex_21_motion_tracks_fields_11(NULL, NULL) },
    { boss_last1_ninja_vertex_21_motion_tracks_fields_12(NULL, boss_last1_ninja_vertex_assets_angle_keys_185) },
    { boss_last1_ninja_vertex_21_motion_tracks_fields_13(NULL, boss_last1_ninja_vertex_assets_angle_keys_186) },
    { boss_last1_ninja_vertex_21_motion_tracks_fields_14(NULL, NULL) },
    { boss_last1_ninja_vertex_21_motion_tracks_fields_15(NULL, NULL) },
    { boss_last1_ninja_vertex_21_motion_tracks_fields_16(NULL, boss_last1_ninja_vertex_assets_angle_keys_187) },
    { boss_last1_ninja_vertex_21_motion_tracks_fields_17(NULL, boss_last1_ninja_vertex_assets_angle_keys_188) },
    { boss_last1_ninja_vertex_21_motion_tracks_fields_18(NULL, NULL) },
    { boss_last1_ninja_vertex_21_motion_tracks_fields_19(NULL, NULL) },
    { boss_last1_ninja_vertex_21_motion_tracks_fields_20(NULL, boss_last1_ninja_vertex_assets_angle_keys_189) },
    { boss_last1_ninja_vertex_21_motion_tracks_fields_21(NULL, boss_last1_ninja_vertex_assets_angle_keys_190) },
    { boss_last1_ninja_vertex_21_motion_tracks_fields_22(NULL, boss_last1_ninja_vertex_assets_angle_keys_191) },
    { boss_last1_ninja_vertex_21_motion_tracks_fields_23(NULL, boss_last1_ninja_vertex_assets_angle_keys_192) },
    { boss_last1_ninja_vertex_21_motion_tracks_fields_24(NULL, boss_last1_ninja_vertex_assets_angle_keys_193) },
    { boss_last1_ninja_vertex_21_motion_tracks_fields_25(NULL, NULL) },
    { boss_last1_ninja_vertex_21_motion_tracks_fields_26(NULL, NULL) },
    { boss_last1_ninja_vertex_21_motion_tracks_fields_27(NULL, boss_last1_ninja_vertex_assets_angle_keys_194) },
    { boss_last1_ninja_vertex_21_motion_tracks_fields_28(NULL, boss_last1_ninja_vertex_assets_angle_keys_195) },
    { boss_last1_ninja_vertex_21_motion_tracks_fields_29(NULL, NULL) },
    { boss_last1_ninja_vertex_21_motion_tracks_fields_30(NULL, NULL) },
    { boss_last1_ninja_vertex_21_motion_tracks_fields_31(NULL, boss_last1_ninja_vertex_assets_angle_keys_196) },
    { boss_last1_ninja_vertex_21_motion_tracks_fields_32(NULL, NULL) },
    { boss_last1_ninja_vertex_21_motion_tracks_fields_33(NULL, NULL) },
    { boss_last1_ninja_vertex_21_motion_tracks_fields_34(NULL, boss_last1_ninja_vertex_assets_angle_keys_197) },
    { boss_last1_ninja_vertex_21_motion_tracks_fields_35(NULL, NULL) },
    { boss_last1_ninja_vertex_21_motion_tracks_fields_36(boss_last1_ninja_vertex_assets_vector_keys_89, NULL) },
    { boss_last1_ninja_vertex_21_motion_tracks_fields_37(NULL, NULL) },
    { boss_last1_ninja_vertex_21_motion_tracks_fields_38(boss_last1_ninja_vertex_assets_vector_keys_90, NULL) },
    { boss_last1_ninja_vertex_21_motion_tracks_fields_39(boss_last1_ninja_vertex_assets_vector_keys_91, NULL) },
    { boss_last1_ninja_vertex_21_motion_tracks_fields_40(NULL, NULL) },
    { boss_last1_ninja_vertex_21_motion_tracks_fields_41(boss_last1_ninja_vertex_assets_vector_keys_92, NULL) },
    { boss_last1_ninja_vertex_21_motion_tracks_fields_42(boss_last1_ninja_vertex_assets_vector_keys_93, NULL) },
    { boss_last1_ninja_vertex_21_motion_tracks_fields_43(boss_last1_ninja_vertex_assets_vector_keys_94, boss_last1_ninja_vertex_assets_angle_keys_198) },
};

NJS_MOTION boss_last1_ninja_vertex_motion_21 = {
#include "assets/boss_last1D/boss_last1_ninja_vertex_motion_21.inc"
    boss_last1_ninja_vertex_motion_21_fields_0(boss_last1_ninja_vertex_21_motion_tracks)
};

NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_95[32] = {
ASSET_boss_last1_ninja_vertex_assets_vector_keys_95
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_199[2] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_199
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_200[2] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_200
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_201[2] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_201
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_202[2] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_202
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_203[32] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_203
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_204[2] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_204
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_205[2] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_205
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_206[2] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_206
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_207[2] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_207
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_208[2] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_208
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_209[2] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_209
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_210[32] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_210
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_211[32] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_211
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_212[32] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_212
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_213[32] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_213
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_214[32] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_214
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_215[32] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_215
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_216[32] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_216
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_217[32] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_217
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_218[32] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_218
};

NJS_MDATA2 boss_last1_ninja_vertex_22_motion_tracks[44] = {
#include "assets/boss_last1D/boss_last1_ninja_vertex_22_motion_tracks.inc"
    { boss_last1_ninja_vertex_22_motion_tracks_fields_0(boss_last1_ninja_vertex_assets_vector_keys_95, NULL) },
    { boss_last1_ninja_vertex_22_motion_tracks_fields_1(NULL, NULL) },
    { boss_last1_ninja_vertex_22_motion_tracks_fields_2(NULL, NULL) },
    { boss_last1_ninja_vertex_22_motion_tracks_fields_3(NULL, boss_last1_ninja_vertex_assets_angle_keys_199) },
    { boss_last1_ninja_vertex_22_motion_tracks_fields_4(NULL, boss_last1_ninja_vertex_assets_angle_keys_200) },
    { boss_last1_ninja_vertex_22_motion_tracks_fields_5(NULL, boss_last1_ninja_vertex_assets_angle_keys_201) },
    { boss_last1_ninja_vertex_22_motion_tracks_fields_6(NULL, boss_last1_ninja_vertex_assets_angle_keys_202) },
    { boss_last1_ninja_vertex_22_motion_tracks_fields_7(NULL, boss_last1_ninja_vertex_assets_angle_keys_203) },
    { boss_last1_ninja_vertex_22_motion_tracks_fields_8(NULL, boss_last1_ninja_vertex_assets_angle_keys_204) },
    { boss_last1_ninja_vertex_22_motion_tracks_fields_9(NULL, boss_last1_ninja_vertex_assets_angle_keys_205) },
    { boss_last1_ninja_vertex_22_motion_tracks_fields_10(NULL, NULL) },
    { boss_last1_ninja_vertex_22_motion_tracks_fields_11(NULL, NULL) },
    { boss_last1_ninja_vertex_22_motion_tracks_fields_12(NULL, boss_last1_ninja_vertex_assets_angle_keys_206) },
    { boss_last1_ninja_vertex_22_motion_tracks_fields_13(NULL, boss_last1_ninja_vertex_assets_angle_keys_207) },
    { boss_last1_ninja_vertex_22_motion_tracks_fields_14(NULL, NULL) },
    { boss_last1_ninja_vertex_22_motion_tracks_fields_15(NULL, NULL) },
    { boss_last1_ninja_vertex_22_motion_tracks_fields_16(NULL, boss_last1_ninja_vertex_assets_angle_keys_208) },
    { boss_last1_ninja_vertex_22_motion_tracks_fields_17(NULL, boss_last1_ninja_vertex_assets_angle_keys_209) },
    { boss_last1_ninja_vertex_22_motion_tracks_fields_18(NULL, NULL) },
    { boss_last1_ninja_vertex_22_motion_tracks_fields_19(NULL, NULL) },
    { boss_last1_ninja_vertex_22_motion_tracks_fields_20(NULL, boss_last1_ninja_vertex_assets_angle_keys_210) },
    { boss_last1_ninja_vertex_22_motion_tracks_fields_21(NULL, boss_last1_ninja_vertex_assets_angle_keys_211) },
    { boss_last1_ninja_vertex_22_motion_tracks_fields_22(NULL, boss_last1_ninja_vertex_assets_angle_keys_212) },
    { boss_last1_ninja_vertex_22_motion_tracks_fields_23(NULL, boss_last1_ninja_vertex_assets_angle_keys_213) },
    { boss_last1_ninja_vertex_22_motion_tracks_fields_24(NULL, boss_last1_ninja_vertex_assets_angle_keys_214) },
    { boss_last1_ninja_vertex_22_motion_tracks_fields_25(NULL, NULL) },
    { boss_last1_ninja_vertex_22_motion_tracks_fields_26(NULL, NULL) },
    { boss_last1_ninja_vertex_22_motion_tracks_fields_27(NULL, boss_last1_ninja_vertex_assets_angle_keys_215) },
    { boss_last1_ninja_vertex_22_motion_tracks_fields_28(NULL, boss_last1_ninja_vertex_assets_angle_keys_216) },
    { boss_last1_ninja_vertex_22_motion_tracks_fields_29(NULL, NULL) },
    { boss_last1_ninja_vertex_22_motion_tracks_fields_30(NULL, NULL) },
    { boss_last1_ninja_vertex_22_motion_tracks_fields_31(NULL, boss_last1_ninja_vertex_assets_angle_keys_217) },
    { boss_last1_ninja_vertex_22_motion_tracks_fields_32(NULL, NULL) },
    { boss_last1_ninja_vertex_22_motion_tracks_fields_33(NULL, NULL) },
    { boss_last1_ninja_vertex_22_motion_tracks_fields_34(NULL, boss_last1_ninja_vertex_assets_angle_keys_218) },
    { boss_last1_ninja_vertex_22_motion_tracks_fields_35(NULL, NULL) },
    { boss_last1_ninja_vertex_22_motion_tracks_fields_36(NULL, NULL) },
    { boss_last1_ninja_vertex_22_motion_tracks_fields_37(NULL, NULL) },
    { boss_last1_ninja_vertex_22_motion_tracks_fields_38(NULL, NULL) },
    { boss_last1_ninja_vertex_22_motion_tracks_fields_39(NULL, NULL) },
    { boss_last1_ninja_vertex_22_motion_tracks_fields_40(NULL, NULL) },
    { boss_last1_ninja_vertex_22_motion_tracks_fields_41(NULL, NULL) },
    { boss_last1_ninja_vertex_22_motion_tracks_fields_42(NULL, NULL) },
    { boss_last1_ninja_vertex_22_motion_tracks_fields_43(NULL, NULL) },
};

NJS_MOTION boss_last1_ninja_vertex_motion_22 = {
#include "assets/boss_last1D/boss_last1_ninja_vertex_motion_22.inc"
    boss_last1_ninja_vertex_motion_22_fields_0(boss_last1_ninja_vertex_22_motion_tracks)
};

NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_96[32] = {
ASSET_boss_last1_ninja_vertex_assets_vector_keys_96
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_219[2] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_219
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_220[2] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_220
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_221[2] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_221
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_222[32] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_222
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_223[32] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_223
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_224[2] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_224
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_225[2] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_225
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_226[2] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_226
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_227[2] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_227
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_228[2] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_228
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_229[2] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_229
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_230[32] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_230
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_231[32] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_231
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_232[32] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_232
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_233[32] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_233
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_234[32] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_234
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_235[32] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_235
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_236[32] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_236
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_237[32] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_237
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_238[32] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_238
};

NJS_MDATA2 boss_last1_ninja_vertex_23_motion_tracks[44] = {
#include "assets/boss_last1D/boss_last1_ninja_vertex_23_motion_tracks.inc"
    { boss_last1_ninja_vertex_23_motion_tracks_fields_0(boss_last1_ninja_vertex_assets_vector_keys_96, NULL) },
    { boss_last1_ninja_vertex_23_motion_tracks_fields_1(NULL, NULL) },
    { boss_last1_ninja_vertex_23_motion_tracks_fields_2(NULL, NULL) },
    { boss_last1_ninja_vertex_23_motion_tracks_fields_3(NULL, boss_last1_ninja_vertex_assets_angle_keys_219) },
    { boss_last1_ninja_vertex_23_motion_tracks_fields_4(NULL, boss_last1_ninja_vertex_assets_angle_keys_220) },
    { boss_last1_ninja_vertex_23_motion_tracks_fields_5(NULL, boss_last1_ninja_vertex_assets_angle_keys_221) },
    { boss_last1_ninja_vertex_23_motion_tracks_fields_6(NULL, boss_last1_ninja_vertex_assets_angle_keys_222) },
    { boss_last1_ninja_vertex_23_motion_tracks_fields_7(NULL, boss_last1_ninja_vertex_assets_angle_keys_223) },
    { boss_last1_ninja_vertex_23_motion_tracks_fields_8(NULL, boss_last1_ninja_vertex_assets_angle_keys_224) },
    { boss_last1_ninja_vertex_23_motion_tracks_fields_9(NULL, boss_last1_ninja_vertex_assets_angle_keys_225) },
    { boss_last1_ninja_vertex_23_motion_tracks_fields_10(NULL, NULL) },
    { boss_last1_ninja_vertex_23_motion_tracks_fields_11(NULL, NULL) },
    { boss_last1_ninja_vertex_23_motion_tracks_fields_12(NULL, boss_last1_ninja_vertex_assets_angle_keys_226) },
    { boss_last1_ninja_vertex_23_motion_tracks_fields_13(NULL, boss_last1_ninja_vertex_assets_angle_keys_227) },
    { boss_last1_ninja_vertex_23_motion_tracks_fields_14(NULL, NULL) },
    { boss_last1_ninja_vertex_23_motion_tracks_fields_15(NULL, NULL) },
    { boss_last1_ninja_vertex_23_motion_tracks_fields_16(NULL, boss_last1_ninja_vertex_assets_angle_keys_228) },
    { boss_last1_ninja_vertex_23_motion_tracks_fields_17(NULL, boss_last1_ninja_vertex_assets_angle_keys_229) },
    { boss_last1_ninja_vertex_23_motion_tracks_fields_18(NULL, NULL) },
    { boss_last1_ninja_vertex_23_motion_tracks_fields_19(NULL, NULL) },
    { boss_last1_ninja_vertex_23_motion_tracks_fields_20(NULL, boss_last1_ninja_vertex_assets_angle_keys_230) },
    { boss_last1_ninja_vertex_23_motion_tracks_fields_21(NULL, boss_last1_ninja_vertex_assets_angle_keys_231) },
    { boss_last1_ninja_vertex_23_motion_tracks_fields_22(NULL, boss_last1_ninja_vertex_assets_angle_keys_232) },
    { boss_last1_ninja_vertex_23_motion_tracks_fields_23(NULL, boss_last1_ninja_vertex_assets_angle_keys_233) },
    { boss_last1_ninja_vertex_23_motion_tracks_fields_24(NULL, boss_last1_ninja_vertex_assets_angle_keys_234) },
    { boss_last1_ninja_vertex_23_motion_tracks_fields_25(NULL, NULL) },
    { boss_last1_ninja_vertex_23_motion_tracks_fields_26(NULL, NULL) },
    { boss_last1_ninja_vertex_23_motion_tracks_fields_27(NULL, boss_last1_ninja_vertex_assets_angle_keys_235) },
    { boss_last1_ninja_vertex_23_motion_tracks_fields_28(NULL, boss_last1_ninja_vertex_assets_angle_keys_236) },
    { boss_last1_ninja_vertex_23_motion_tracks_fields_29(NULL, NULL) },
    { boss_last1_ninja_vertex_23_motion_tracks_fields_30(NULL, NULL) },
    { boss_last1_ninja_vertex_23_motion_tracks_fields_31(NULL, boss_last1_ninja_vertex_assets_angle_keys_237) },
    { boss_last1_ninja_vertex_23_motion_tracks_fields_32(NULL, NULL) },
    { boss_last1_ninja_vertex_23_motion_tracks_fields_33(NULL, NULL) },
    { boss_last1_ninja_vertex_23_motion_tracks_fields_34(NULL, boss_last1_ninja_vertex_assets_angle_keys_238) },
    { boss_last1_ninja_vertex_23_motion_tracks_fields_35(NULL, NULL) },
    { boss_last1_ninja_vertex_23_motion_tracks_fields_36(NULL, NULL) },
    { boss_last1_ninja_vertex_23_motion_tracks_fields_37(NULL, NULL) },
    { boss_last1_ninja_vertex_23_motion_tracks_fields_38(NULL, NULL) },
    { boss_last1_ninja_vertex_23_motion_tracks_fields_39(NULL, NULL) },
    { boss_last1_ninja_vertex_23_motion_tracks_fields_40(NULL, NULL) },
    { boss_last1_ninja_vertex_23_motion_tracks_fields_41(NULL, NULL) },
    { boss_last1_ninja_vertex_23_motion_tracks_fields_42(NULL, NULL) },
    { boss_last1_ninja_vertex_23_motion_tracks_fields_43(NULL, NULL) },
};

NJS_MOTION boss_last1_ninja_vertex_motion_23 = {
#include "assets/boss_last1D/boss_last1_ninja_vertex_motion_23.inc"
    boss_last1_ninja_vertex_motion_23_fields_0(boss_last1_ninja_vertex_23_motion_tracks)
};

NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_97[32] = {
ASSET_boss_last1_ninja_vertex_assets_vector_keys_97
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_239[2] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_239
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_240[2] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_240
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_241[2] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_241
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_242[15] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_242
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_243[32] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_243
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_244[32] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_244
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_245[2] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_245
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_246[2] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_246
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_247[2] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_247
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_248[2] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_248
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_249[2] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_249
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_250[32] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_250
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_251[32] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_251
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_252[32] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_252
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_253[32] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_253
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_254[32] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_254
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_255[32] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_255
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_256[32] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_256
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_257[32] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_257
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_258[32] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_258
};

NJS_MDATA2 boss_last1_ninja_vertex_24_motion_tracks[44] = {
#include "assets/boss_last1D/boss_last1_ninja_vertex_24_motion_tracks.inc"
    { boss_last1_ninja_vertex_24_motion_tracks_fields_0(boss_last1_ninja_vertex_assets_vector_keys_97, NULL) },
    { boss_last1_ninja_vertex_24_motion_tracks_fields_1(NULL, NULL) },
    { boss_last1_ninja_vertex_24_motion_tracks_fields_2(NULL, NULL) },
    { boss_last1_ninja_vertex_24_motion_tracks_fields_3(NULL, boss_last1_ninja_vertex_assets_angle_keys_239) },
    { boss_last1_ninja_vertex_24_motion_tracks_fields_4(NULL, boss_last1_ninja_vertex_assets_angle_keys_240) },
    { boss_last1_ninja_vertex_24_motion_tracks_fields_5(NULL, boss_last1_ninja_vertex_assets_angle_keys_241) },
    { boss_last1_ninja_vertex_24_motion_tracks_fields_6(NULL, boss_last1_ninja_vertex_assets_angle_keys_242) },
    { boss_last1_ninja_vertex_24_motion_tracks_fields_7(NULL, boss_last1_ninja_vertex_assets_angle_keys_243) },
    { boss_last1_ninja_vertex_24_motion_tracks_fields_8(NULL, boss_last1_ninja_vertex_assets_angle_keys_244) },
    { boss_last1_ninja_vertex_24_motion_tracks_fields_9(NULL, boss_last1_ninja_vertex_assets_angle_keys_245) },
    { boss_last1_ninja_vertex_24_motion_tracks_fields_10(NULL, NULL) },
    { boss_last1_ninja_vertex_24_motion_tracks_fields_11(NULL, NULL) },
    { boss_last1_ninja_vertex_24_motion_tracks_fields_12(NULL, boss_last1_ninja_vertex_assets_angle_keys_246) },
    { boss_last1_ninja_vertex_24_motion_tracks_fields_13(NULL, boss_last1_ninja_vertex_assets_angle_keys_247) },
    { boss_last1_ninja_vertex_24_motion_tracks_fields_14(NULL, NULL) },
    { boss_last1_ninja_vertex_24_motion_tracks_fields_15(NULL, NULL) },
    { boss_last1_ninja_vertex_24_motion_tracks_fields_16(NULL, boss_last1_ninja_vertex_assets_angle_keys_248) },
    { boss_last1_ninja_vertex_24_motion_tracks_fields_17(NULL, boss_last1_ninja_vertex_assets_angle_keys_249) },
    { boss_last1_ninja_vertex_24_motion_tracks_fields_18(NULL, NULL) },
    { boss_last1_ninja_vertex_24_motion_tracks_fields_19(NULL, NULL) },
    { boss_last1_ninja_vertex_24_motion_tracks_fields_20(NULL, boss_last1_ninja_vertex_assets_angle_keys_250) },
    { boss_last1_ninja_vertex_24_motion_tracks_fields_21(NULL, boss_last1_ninja_vertex_assets_angle_keys_251) },
    { boss_last1_ninja_vertex_24_motion_tracks_fields_22(NULL, boss_last1_ninja_vertex_assets_angle_keys_252) },
    { boss_last1_ninja_vertex_24_motion_tracks_fields_23(NULL, boss_last1_ninja_vertex_assets_angle_keys_253) },
    { boss_last1_ninja_vertex_24_motion_tracks_fields_24(NULL, boss_last1_ninja_vertex_assets_angle_keys_254) },
    { boss_last1_ninja_vertex_24_motion_tracks_fields_25(NULL, NULL) },
    { boss_last1_ninja_vertex_24_motion_tracks_fields_26(NULL, NULL) },
    { boss_last1_ninja_vertex_24_motion_tracks_fields_27(NULL, boss_last1_ninja_vertex_assets_angle_keys_255) },
    { boss_last1_ninja_vertex_24_motion_tracks_fields_28(NULL, boss_last1_ninja_vertex_assets_angle_keys_256) },
    { boss_last1_ninja_vertex_24_motion_tracks_fields_29(NULL, NULL) },
    { boss_last1_ninja_vertex_24_motion_tracks_fields_30(NULL, NULL) },
    { boss_last1_ninja_vertex_24_motion_tracks_fields_31(NULL, boss_last1_ninja_vertex_assets_angle_keys_257) },
    { boss_last1_ninja_vertex_24_motion_tracks_fields_32(NULL, NULL) },
    { boss_last1_ninja_vertex_24_motion_tracks_fields_33(NULL, NULL) },
    { boss_last1_ninja_vertex_24_motion_tracks_fields_34(NULL, boss_last1_ninja_vertex_assets_angle_keys_258) },
    { boss_last1_ninja_vertex_24_motion_tracks_fields_35(NULL, NULL) },
    { boss_last1_ninja_vertex_24_motion_tracks_fields_36(NULL, NULL) },
    { boss_last1_ninja_vertex_24_motion_tracks_fields_37(NULL, NULL) },
    { boss_last1_ninja_vertex_24_motion_tracks_fields_38(NULL, NULL) },
    { boss_last1_ninja_vertex_24_motion_tracks_fields_39(NULL, NULL) },
    { boss_last1_ninja_vertex_24_motion_tracks_fields_40(NULL, NULL) },
    { boss_last1_ninja_vertex_24_motion_tracks_fields_41(NULL, NULL) },
    { boss_last1_ninja_vertex_24_motion_tracks_fields_42(NULL, NULL) },
    { boss_last1_ninja_vertex_24_motion_tracks_fields_43(NULL, NULL) },
};

NJS_MOTION boss_last1_ninja_vertex_motion_24 = {
#include "assets/boss_last1D/boss_last1_ninja_vertex_motion_24.inc"
    boss_last1_ninja_vertex_motion_24_fields_0(boss_last1_ninja_vertex_24_motion_tracks)
};

NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_98[32] = {
ASSET_boss_last1_ninja_vertex_assets_vector_keys_98
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_259[3] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_259
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_260[2] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_260
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_261[2] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_261
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_262[31] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_262
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_263[2] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_263
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_264[31] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_264
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_265[2] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_265
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_266[2] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_266
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_267[2] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_267
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_268[2] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_268
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_269[2] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_269
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_270[32] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_270
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_271[32] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_271
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_272[32] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_272
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_273[32] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_273
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_274[32] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_274
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_275[32] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_275
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_276[32] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_276
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_277[32] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_277
};

NJS_MKEY_A boss_last1_ninja_vertex_assets_angle_keys_278[32] = {
ASSET_boss_last1_ninja_vertex_assets_angle_keys_278
};

NJS_MDATA2 boss_last1_ninja_vertex_25_motion_tracks[44] = {
#include "assets/boss_last1D/boss_last1_ninja_vertex_25_motion_tracks.inc"
    { boss_last1_ninja_vertex_25_motion_tracks_fields_0(boss_last1_ninja_vertex_assets_vector_keys_98, NULL) },
    { boss_last1_ninja_vertex_25_motion_tracks_fields_1(NULL, NULL) },
    { boss_last1_ninja_vertex_25_motion_tracks_fields_2(NULL, NULL) },
    { boss_last1_ninja_vertex_25_motion_tracks_fields_3(NULL, boss_last1_ninja_vertex_assets_angle_keys_259) },
    { boss_last1_ninja_vertex_25_motion_tracks_fields_4(NULL, boss_last1_ninja_vertex_assets_angle_keys_260) },
    { boss_last1_ninja_vertex_25_motion_tracks_fields_5(NULL, boss_last1_ninja_vertex_assets_angle_keys_261) },
    { boss_last1_ninja_vertex_25_motion_tracks_fields_6(NULL, boss_last1_ninja_vertex_assets_angle_keys_262) },
    { boss_last1_ninja_vertex_25_motion_tracks_fields_7(NULL, boss_last1_ninja_vertex_assets_angle_keys_263) },
    { boss_last1_ninja_vertex_25_motion_tracks_fields_8(NULL, boss_last1_ninja_vertex_assets_angle_keys_264) },
    { boss_last1_ninja_vertex_25_motion_tracks_fields_9(NULL, boss_last1_ninja_vertex_assets_angle_keys_265) },
    { boss_last1_ninja_vertex_25_motion_tracks_fields_10(NULL, NULL) },
    { boss_last1_ninja_vertex_25_motion_tracks_fields_11(NULL, NULL) },
    { boss_last1_ninja_vertex_25_motion_tracks_fields_12(NULL, boss_last1_ninja_vertex_assets_angle_keys_266) },
    { boss_last1_ninja_vertex_25_motion_tracks_fields_13(NULL, boss_last1_ninja_vertex_assets_angle_keys_267) },
    { boss_last1_ninja_vertex_25_motion_tracks_fields_14(NULL, NULL) },
    { boss_last1_ninja_vertex_25_motion_tracks_fields_15(NULL, NULL) },
    { boss_last1_ninja_vertex_25_motion_tracks_fields_16(NULL, boss_last1_ninja_vertex_assets_angle_keys_268) },
    { boss_last1_ninja_vertex_25_motion_tracks_fields_17(NULL, boss_last1_ninja_vertex_assets_angle_keys_269) },
    { boss_last1_ninja_vertex_25_motion_tracks_fields_18(NULL, NULL) },
    { boss_last1_ninja_vertex_25_motion_tracks_fields_19(NULL, NULL) },
    { boss_last1_ninja_vertex_25_motion_tracks_fields_20(NULL, boss_last1_ninja_vertex_assets_angle_keys_270) },
    { boss_last1_ninja_vertex_25_motion_tracks_fields_21(NULL, boss_last1_ninja_vertex_assets_angle_keys_271) },
    { boss_last1_ninja_vertex_25_motion_tracks_fields_22(NULL, boss_last1_ninja_vertex_assets_angle_keys_272) },
    { boss_last1_ninja_vertex_25_motion_tracks_fields_23(NULL, boss_last1_ninja_vertex_assets_angle_keys_273) },
    { boss_last1_ninja_vertex_25_motion_tracks_fields_24(NULL, boss_last1_ninja_vertex_assets_angle_keys_274) },
    { boss_last1_ninja_vertex_25_motion_tracks_fields_25(NULL, NULL) },
    { boss_last1_ninja_vertex_25_motion_tracks_fields_26(NULL, NULL) },
    { boss_last1_ninja_vertex_25_motion_tracks_fields_27(NULL, boss_last1_ninja_vertex_assets_angle_keys_275) },
    { boss_last1_ninja_vertex_25_motion_tracks_fields_28(NULL, boss_last1_ninja_vertex_assets_angle_keys_276) },
    { boss_last1_ninja_vertex_25_motion_tracks_fields_29(NULL, NULL) },
    { boss_last1_ninja_vertex_25_motion_tracks_fields_30(NULL, NULL) },
    { boss_last1_ninja_vertex_25_motion_tracks_fields_31(NULL, boss_last1_ninja_vertex_assets_angle_keys_277) },
    { boss_last1_ninja_vertex_25_motion_tracks_fields_32(NULL, NULL) },
    { boss_last1_ninja_vertex_25_motion_tracks_fields_33(NULL, NULL) },
    { boss_last1_ninja_vertex_25_motion_tracks_fields_34(NULL, boss_last1_ninja_vertex_assets_angle_keys_278) },
    { boss_last1_ninja_vertex_25_motion_tracks_fields_35(NULL, NULL) },
    { boss_last1_ninja_vertex_25_motion_tracks_fields_36(NULL, NULL) },
    { boss_last1_ninja_vertex_25_motion_tracks_fields_37(NULL, NULL) },
    { boss_last1_ninja_vertex_25_motion_tracks_fields_38(NULL, NULL) },
    { boss_last1_ninja_vertex_25_motion_tracks_fields_39(NULL, NULL) },
    { boss_last1_ninja_vertex_25_motion_tracks_fields_40(NULL, NULL) },
    { boss_last1_ninja_vertex_25_motion_tracks_fields_41(NULL, NULL) },
    { boss_last1_ninja_vertex_25_motion_tracks_fields_42(NULL, NULL) },
    { boss_last1_ninja_vertex_25_motion_tracks_fields_43(NULL, NULL) },
};

NJS_MOTION boss_last1_ninja_vertex_motion_25 = {
#include "assets/boss_last1D/boss_last1_ninja_vertex_motion_25.inc"
    boss_last1_ninja_vertex_motion_25_fields_0(boss_last1_ninja_vertex_25_motion_tracks)
};

NJS_MKEY_F Last1CameraMotion270FramesPositionKeys[270] = {
ASSET_Last1CameraMotion270FramesPositionKeys
};

NJS_MKEY_F Last1CameraMotion270FramesTargetKeys[241] = {
ASSET_Last1CameraMotion270FramesTargetKeys
};

NJS_MKEY_A1 Last1CameraMotion270FramesRollKeys[2] = {
ASSET_Last1CameraMotion270FramesRollKeys
};

NJS_MKEY_A1 Last1CameraMotion270FramesFieldOfViewKeys[2] = {
ASSET_Last1CameraMotion270FramesFieldOfViewKeys
};

NJS_MDATA4 Last1CameraMotion270FramesTracks[1] = {
#include "assets/boss_last1D/Last1CameraMotion270FramesTracks.inc"
    { Last1CameraMotion270FramesTracks_fields_0(Last1CameraMotion270FramesPositionKeys, Last1CameraMotion270FramesTargetKeys, Last1CameraMotion270FramesRollKeys, Last1CameraMotion270FramesFieldOfViewKeys) },
};

NJS_MOTION Last1CameraMotion270Frames = {
#include "assets/boss_last1D/Last1CameraMotion270Frames.inc"
    Last1CameraMotion270Frames_fields_0(Last1CameraMotion270FramesTracks)
};

NJS_MKEY_F Last1CameraMotion160FramesPositionKeys[160] = {
ASSET_Last1CameraMotion160FramesPositionKeys
};

NJS_MKEY_F Last1CameraMotion160FramesTargetKeys[141] = {
ASSET_Last1CameraMotion160FramesTargetKeys
};

NJS_MKEY_A1 Last1CameraMotion160FramesRollKeys[2] = {
ASSET_Last1CameraMotion160FramesRollKeys
};

NJS_MKEY_A1 Last1CameraMotion160FramesFieldOfViewKeys[2] = {
ASSET_Last1CameraMotion160FramesFieldOfViewKeys
};

NJS_MDATA4 Last1CameraMotion160FramesTracks[1] = {
#include "assets/boss_last1D/Last1CameraMotion160FramesTracks.inc"
    { Last1CameraMotion160FramesTracks_fields_0(Last1CameraMotion160FramesPositionKeys, Last1CameraMotion160FramesTargetKeys, Last1CameraMotion160FramesRollKeys, Last1CameraMotion160FramesFieldOfViewKeys) },
};

NJS_MOTION Last1CameraMotion160Frames = {
#include "assets/boss_last1D/Last1CameraMotion160Frames.inc"
    Last1CameraMotion160Frames_fields_0(Last1CameraMotion160FramesTracks)
};

NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_99[71] = {
ASSET_boss_last1_ninja_vertex_assets_vector_keys_99
};

#include "assets/boss_last1D/body_texture_and_polygon_data_part_02.inc"

#include <samt/core.h>
#include <samt/ninja/njmotion.h>

extern NJS_MKEY_F boss_last1_ninja_vertex_assets_vector_keys_99[71];

NJS_MKEY_F boss_last1_biolizard_character_motion_keys_vector_keys[71] = {
ASSET_boss_last1_biolizard_character_motion_keys_vector_keys
};

NJS_MKEY_A1 boss_last1_biolizard_character_motion_keys_njs_mkey_a1_values_01[2] = {
ASSET_boss_last1_biolizard_character_motion_keys_njs_mkey_a1_values_01
};

NJS_MKEY_A1 boss_last1_biolizard_character_motion_keys_njs_mkey_a1_values_02[2] = {
ASSET_boss_last1_biolizard_character_motion_keys_njs_mkey_a1_values_02
};

NJS_MDATA4 boss_last1_biolizard_character_motion_keys_motion_tracks[1] = {
#include "assets/boss_last1D/boss_last1_biolizard_character_motion_keys_motion_tracks.inc"
    { boss_last1_biolizard_character_motion_keys_motion_tracks_fields_0(boss_last1_ninja_vertex_assets_vector_keys_99, boss_last1_biolizard_character_motion_keys_vector_keys, boss_last1_biolizard_character_motion_keys_njs_mkey_a1_values_01, boss_last1_biolizard_character_motion_keys_njs_mkey_a1_values_02) },
};

NJS_MOTION boss_last1_biolizard_character_motion_keys_motion = {
#include "assets/boss_last1D/boss_last1_biolizard_character_motion_keys_motion.inc"
    boss_last1_biolizard_character_motion_keys_motion_fields_0(boss_last1_biolizard_character_motion_keys_motion_tracks)
};

char boss_last1_biolizard_character_motion_keys_kd_ls_water3_001_name[17] __attribute__((aligned(4))) = "kd_ls_water3_001";
char boss_last1_biolizard_character_motion_keys_kd_ls_water3_002_name[17] __attribute__((aligned(4))) = "kd_ls_water3_002";
char boss_last1_biolizard_character_motion_keys_kd_ls_water3_003_name[17] __attribute__((aligned(4))) = "kd_ls_water3_003";
char boss_last1_biolizard_character_motion_keys_kd_ls_water3_004_name[17] __attribute__((aligned(4))) = "kd_ls_water3_004";
char boss_last1_biolizard_character_motion_keys_kd_ls_water3_005_name[17] __attribute__((aligned(4))) = "kd_ls_water3_005";

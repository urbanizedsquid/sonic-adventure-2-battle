#include "assets/boss_bigbogyD/boss_texture_r.inc"

#include "OBJECT/chunk_geometry.h"
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmotion.h>

#include <samt/core.h>
#include <samt/ninja/njtexture.h>

size_assert(NJS_TEXNAME, 12);
size_assert(NJS_TEXLIST, 8);

char GhKuti0TextureName[] __attribute__((aligned(4))) = "gh_kuti0";
char GhKuti1TextureName[] __attribute__((aligned(4))) = "gh_kuti1";
char GhKuti2TextureName[] __attribute__((aligned(4))) = "gh_kuti2";
char GhRef0TextureName[] __attribute__((aligned(4))) = "gh_ref0";
char GhTooth0TextureName[] __attribute__((aligned(4))) = "gh_tooth0";
char GhTougue1TextureName[] __attribute__((aligned(4))) = "gh_tougue1";
char GhostBody0TextureName[] __attribute__((aligned(4))) = "ghost_body0";
char Ghosteye0TextureName[] __attribute__((aligned(4))) = "ghosteye0";
char EfBeam00TextureName[] __attribute__((aligned(4))) = "ef_beam00";

NJS_TEXNAME king_boom_boo_boss_texture_registry_texture_list_names[9] = {
#include "assets/boss_bigbogyD/king_boom_boo_boss_texture_registry_texture_list_names.inc"
    { king_boom_boo_boss_texture_registry_texture_list_names_fields_0(GhKuti0TextureName) },
    { king_boom_boo_boss_texture_registry_texture_list_names_fields_1(GhKuti1TextureName) },
    { king_boom_boo_boss_texture_registry_texture_list_names_fields_2(GhKuti2TextureName) },
    { king_boom_boo_boss_texture_registry_texture_list_names_fields_3(GhRef0TextureName) },
    { king_boom_boo_boss_texture_registry_texture_list_names_fields_4(GhTooth0TextureName) },
    { king_boom_boo_boss_texture_registry_texture_list_names_fields_5(GhTougue1TextureName) },
    { king_boom_boo_boss_texture_registry_texture_list_names_fields_6(GhostBody0TextureName) },
    { king_boom_boo_boss_texture_registry_texture_list_names_fields_7(Ghosteye0TextureName) },
    { king_boom_boo_boss_texture_registry_texture_list_names_fields_8(EfBeam00TextureName) },
};

NJS_TEXLIST king_boom_boo_boss_texture_registry_texture_list = {
#include "assets/boss_bigbogyD/king_boom_boo_boss_texture_registry_texture_list.inc"
    king_boom_boo_boss_texture_registry_texture_list_fields_0(king_boom_boo_boss_texture_registry_texture_list_names)
};

#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_DRAW_CACHED_POLYGONS(slot) (NJD_CB_DP|((slot)<<8))
#define CNK_COMMAND_ALIGN 0

Sint16 king_boom_boo_boss_texture_registry_chunk_object_1_model_polygon_list[1112] = {
ASSET_king_boom_boo_boss_texture_registry_chunk_object_1_model_polygon_list
};

NJS_CNK_MODEL king_boom_boo_boss_texture_registry_chunk_object_1_model = {
#include "assets/boss_bigbogyD/king_boom_boo_boss_texture_registry_chunk_object_1_model.inc"
    king_boom_boo_boss_texture_registry_chunk_object_1_model_fields_0(NULL, king_boom_boo_boss_texture_registry_chunk_object_1_model_polygon_list)
};

NJS_CNK_OBJECT king_boom_boo_boss_texture_registry_chunk_object_1 = {
#include "assets/boss_bigbogyD/king_boom_boo_boss_texture_registry_chunk_object_1.inc"
    king_boom_boo_boss_texture_registry_chunk_object_1_fields_0(&king_boom_boo_boss_texture_registry_chunk_object_1_model, NULL, NULL)
};

NJS_CNK_OBJECT king_boom_boo_boss_texture_registry_chunk_object_2 = {
ASSET_king_boom_boo_boss_texture_registry_chunk_object_2
};

Sint16 king_boom_boo_ninja_vertex_assets_chunk_object_1_model_polygon_list[2] = {
ASSET_king_boom_boo_ninja_vertex_assets_chunk_object_1_model_polygon_list
};

#include "assets/boss_bigbogyD/ninja_vertex_a.inc"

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
    CnkNormalVertex vertices[10];
    Uint32 end;
} CnkNormalStream10;
size_assert(CnkNormalStream10,252);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[12];
    Uint32 end;
} CnkNormalStream12;
size_assert(CnkNormalStream12,300);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;
size_assert(CnkNormalStream16,396);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[18];
    Uint32 end;
} CnkNormalStream18;
size_assert(CnkNormalStream18,444);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[75];
    Uint32 end;
} CnkNormalStream75;
size_assert(CnkNormalStream75,1812);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[8];
    Uint32 end;
} CnkNormalStream8;
size_assert(CnkNormalStream8,204);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[92];
    Uint32 end;
} CnkNormalStream92;
size_assert(CnkNormalStream92,2220);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalVertex vertices[123];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalVertex vertices[43];
    } chunk1;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[38];
    } chunk2;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[18];
    } chunk3;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[31];
    } chunk4;
    Uint32 end;
} CnkNormal123_Normal43_NormalNinja38_NormalNinja18_NormalNinja31Stream;
size_assert(CnkNormal123_Normal43_NormalNinja38_NormalNinja18_NormalNinja31Stream,6464);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalVertex vertices[1];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalVertex vertices[1];
    } chunk1;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[82];
    } chunk2;
    Uint32 end;
} CnkNormal1_Normal1_NormalNinja82Stream;
size_assert(CnkNormal1_Normal1_NormalNinja82Stream,2372);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalVertex vertices[1];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[45];
    } chunk1;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[14];
    } chunk2;
    Uint32 end;
} CnkNormal1_NormalNinja45_NormalNinja14Stream;
size_assert(CnkNormal1_NormalNinja45_NormalNinja14Stream,1704);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalVertex vertices[2];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalVertex vertices[1];
    } chunk1;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[73];
    } chunk2;
    Uint32 end;
} CnkNormal2_Normal1_NormalNinja73Stream;
size_assert(CnkNormal2_Normal1_NormalNinja73Stream,2144);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalVertex vertices[2];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[106];
    } chunk1;
    Uint32 end;
} CnkNormal2_NormalNinja106Stream;
size_assert(CnkNormal2_NormalNinja106Stream,3036);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalVertex vertices[40];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalVertex vertices[40];
    } chunk1;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[106];
    } chunk2;
    Uint32 end;
} CnkNormal40_Normal40_NormalNinja106Stream;
size_assert(CnkNormal40_Normal40_NormalNinja106Stream,4916);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalVertex vertices[41];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalVertex vertices[41];
    } chunk1;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[16];
    } chunk2;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[34];
    } chunk3;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[40];
    } chunk4;
    Uint32 end;
} CnkNormal41_Normal41_NormalNinja16_NormalNinja34_NormalNinja40Stream;
size_assert(CnkNormal41_Normal41_NormalNinja16_NormalNinja34_NormalNinja40Stream,4532);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[26];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[45];
    } chunk1;
    Uint32 end;
} CnkNormalNinja26_NormalNinja45Stream;
size_assert(CnkNormalNinja26_NormalNinja45Stream,2008);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[44];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[18];
    } chunk1;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[73];
    } chunk2;
    Uint32 end;
} CnkNormalNinja44_NormalNinja18_NormalNinja73Stream;
size_assert(CnkNormalNinja44_NormalNinja18_NormalNinja73Stream,3808);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[62];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[20];
    } chunk1;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[40];
    } chunk2;
    Uint32 end;
} CnkNormalNinja62_NormalNinja20_NormalNinja40Stream;
size_assert(CnkNormalNinja62_NormalNinja20_NormalNinja40Stream,3444);
typedef struct {
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[73];
    } chunk0;
    struct {
        Uint32 header;
        Uint32 range;
        CnkNormalNinjaVertex vertices[26];
    } chunk1;
    Uint32 end;
} CnkNormalNinja73_NormalNinja26Stream;
size_assert(CnkNormalNinja73_NormalNinja26Stream,2792);
extern CnkNormal1_Normal1_NormalNinja82Stream king_boom_boo_ninja_vertex_assets_vertex_list_1;
extern NJS_CNK_MODEL king_boom_boo_ninja_vertex_assets_chunk_object_1_model;
extern NJS_CNK_OBJECT king_boom_boo_ninja_vertex_assets_chunk_object_1;
extern CnkNormalNinja62_NormalNinja20_NormalNinja40Stream king_boom_boo_ninja_vertex_assets_vertex_list_2;
extern NJS_CNK_MODEL king_boom_boo_ninja_vertex_assets_chunk_object_2_model;
extern NJS_CNK_OBJECT king_boom_boo_ninja_vertex_assets_chunk_object_2;
extern Sint16 king_boom_boo_ninja_vertex_assets_chunk_object_3_model_polygon_list[480];
extern CnkNormalStream75 king_boom_boo_ninja_vertex_assets_vertex_list_3;
extern NJS_CNK_MODEL king_boom_boo_ninja_vertex_assets_chunk_object_3_model;
extern NJS_CNK_OBJECT king_boom_boo_ninja_vertex_assets_chunk_object_3;
extern Sint16 king_boom_boo_ninja_vertex_assets_chunk_object_4_model_polygon_list[68];
extern CnkNormalStream16 king_boom_boo_ninja_vertex_assets_vertex_list_4;
extern NJS_CNK_MODEL king_boom_boo_ninja_vertex_assets_chunk_object_4_model;
extern NJS_CNK_OBJECT king_boom_boo_ninja_vertex_assets_chunk_object_4;
extern Sint16 king_boom_boo_ninja_vertex_assets_chunk_object_5_model_polygon_list[480];
extern CnkNormalStream75 king_boom_boo_ninja_vertex_assets_vertex_list_5;
extern NJS_CNK_MODEL king_boom_boo_ninja_vertex_assets_chunk_object_5_model;
extern NJS_CNK_OBJECT king_boom_boo_ninja_vertex_assets_chunk_object_5;
extern Sint16 king_boom_boo_ninja_vertex_assets_chunk_object_6_model_polygon_list[68];
extern CnkNormalStream16 king_boom_boo_ninja_vertex_assets_vertex_list_6;
extern NJS_CNK_MODEL king_boom_boo_ninja_vertex_assets_chunk_object_6_model;
extern NJS_CNK_OBJECT king_boom_boo_ninja_vertex_assets_chunk_object_6;
extern NJS_CNK_OBJECT king_boom_boo_ninja_vertex_assets_chunk_object_7;
extern CnkNormal41_Normal41_NormalNinja16_NormalNinja34_NormalNinja40Stream king_boom_boo_ninja_vertex_assets_vertex_list_7;
extern NJS_CNK_MODEL king_boom_boo_ninja_vertex_assets_chunk_object_8_model;
extern NJS_CNK_OBJECT king_boom_boo_ninja_vertex_assets_chunk_object_8;
extern NJS_CNK_OBJECT king_boom_boo_ninja_vertex_assets_chunk_object_9;
extern NJS_CNK_OBJECT king_boom_boo_ninja_vertex_assets_chunk_object_10;
extern Sint16 king_boom_boo_ninja_vertex_assets_chunk_object_11_model_polygon_list[2];
extern CnkNormal2_NormalNinja106Stream king_boom_boo_ninja_vertex_assets_vertex_list_8;
extern NJS_CNK_MODEL king_boom_boo_ninja_vertex_assets_chunk_object_11_model;
extern NJS_CNK_OBJECT king_boom_boo_ninja_vertex_assets_chunk_object_11;
extern CnkNormal2_NormalNinja106Stream king_boom_boo_ninja_vertex_assets_vertex_list_9;
extern NJS_CNK_MODEL king_boom_boo_ninja_vertex_assets_chunk_object_12_model;
extern NJS_CNK_OBJECT king_boom_boo_ninja_vertex_assets_chunk_object_12;
extern NJS_CNK_OBJECT king_boom_boo_ninja_vertex_assets_chunk_object_13;
extern Sint16 king_boom_boo_ninja_vertex_assets_chunk_object_14_model_polygon_list[804];
extern NJS_CNK_MODEL king_boom_boo_ninja_vertex_assets_chunk_object_14_model;
extern NJS_CNK_OBJECT king_boom_boo_ninja_vertex_assets_chunk_object_14;
extern NJS_CNK_OBJECT king_boom_boo_ninja_vertex_assets_chunk_object_15;
extern CnkNormal123_Normal43_NormalNinja38_NormalNinja18_NormalNinja31Stream king_boom_boo_ninja_vertex_assets_vertex_list_10;
extern NJS_CNK_MODEL king_boom_boo_ninja_vertex_assets_chunk_object_16_model;
extern NJS_CNK_OBJECT king_boom_boo_ninja_vertex_assets_chunk_object_16;
extern NJS_CNK_OBJECT king_boom_boo_ninja_vertex_assets_chunk_object_17;
extern CnkNormalNinja44_NormalNinja18_NormalNinja73Stream king_boom_boo_ninja_vertex_assets_vertex_list_11;
extern NJS_CNK_MODEL king_boom_boo_ninja_vertex_assets_chunk_object_18_model;
extern NJS_CNK_OBJECT king_boom_boo_ninja_vertex_assets_chunk_object_18;
extern NJS_CNK_OBJECT king_boom_boo_ninja_vertex_assets_chunk_object_19;
extern NJS_CNK_OBJECT king_boom_boo_ninja_vertex_assets_chunk_object_20;
extern NJS_CNK_OBJECT king_boom_boo_ninja_vertex_assets_chunk_object_21;
extern CnkNormal2_Normal1_NormalNinja73Stream king_boom_boo_ninja_vertex_assets_vertex_list_12;
extern NJS_CNK_MODEL king_boom_boo_ninja_vertex_assets_chunk_object_22_model;
extern NJS_CNK_OBJECT king_boom_boo_ninja_vertex_assets_chunk_object_22;
extern CnkNormalNinja73_NormalNinja26Stream king_boom_boo_ninja_vertex_assets_vertex_list_13;
extern NJS_CNK_MODEL king_boom_boo_ninja_vertex_assets_chunk_object_23_model;
extern NJS_CNK_OBJECT king_boom_boo_ninja_vertex_assets_chunk_object_23;
extern CnkNormalNinja26_NormalNinja45Stream king_boom_boo_ninja_vertex_assets_vertex_list_14;
extern NJS_CNK_MODEL king_boom_boo_ninja_vertex_assets_chunk_object_24_model;
extern NJS_CNK_OBJECT king_boom_boo_ninja_vertex_assets_chunk_object_24;
extern CnkNormal1_NormalNinja45_NormalNinja14Stream king_boom_boo_ninja_vertex_assets_vertex_list_15;
extern NJS_CNK_MODEL king_boom_boo_ninja_vertex_assets_chunk_object_25_model;
extern NJS_CNK_OBJECT king_boom_boo_ninja_vertex_assets_chunk_object_25;
extern NJS_CNK_OBJECT king_boom_boo_ninja_vertex_assets_chunk_object_26;
extern NJS_CNK_OBJECT king_boom_boo_ninja_vertex_assets_chunk_object_27;
extern CnkNormal2_Normal1_NormalNinja73Stream king_boom_boo_ninja_vertex_assets_vertex_list_16;
extern NJS_CNK_MODEL king_boom_boo_ninja_vertex_assets_chunk_object_28_model;
extern NJS_CNK_OBJECT king_boom_boo_ninja_vertex_assets_chunk_object_28;
extern CnkNormalNinja73_NormalNinja26Stream king_boom_boo_ninja_vertex_assets_vertex_list_17;
extern NJS_CNK_MODEL king_boom_boo_ninja_vertex_assets_chunk_object_29_model;
extern NJS_CNK_OBJECT king_boom_boo_ninja_vertex_assets_chunk_object_29;
extern CnkNormalNinja26_NormalNinja45Stream king_boom_boo_ninja_vertex_assets_vertex_list_18;
extern NJS_CNK_MODEL king_boom_boo_ninja_vertex_assets_chunk_object_30_model;
extern NJS_CNK_OBJECT king_boom_boo_ninja_vertex_assets_chunk_object_30;
extern CnkNormal1_NormalNinja45_NormalNinja14Stream king_boom_boo_ninja_vertex_assets_vertex_list_19;
extern NJS_CNK_MODEL king_boom_boo_ninja_vertex_assets_chunk_object_31_model;
extern NJS_CNK_OBJECT king_boom_boo_ninja_vertex_assets_chunk_object_31;
extern NJS_CNK_OBJECT king_boom_boo_ninja_vertex_assets_chunk_object_32;
extern CnkNormal40_Normal40_NormalNinja106Stream king_boom_boo_ninja_vertex_assets_vertex_list_20;
extern NJS_CNK_MODEL king_boom_boo_ninja_vertex_assets_chunk_object_33_model;
extern NJS_CNK_OBJECT king_boom_boo_ninja_vertex_assets_chunk_object_33;
extern NJS_CNK_OBJECT king_boom_boo_ninja_vertex_assets_chunk_object_34;
extern Sint16 king_boom_boo_ninja_vertex_assets_chunk_object_35_model_polygon_list[3806];
extern NJS_CNK_MODEL king_boom_boo_ninja_vertex_assets_chunk_object_35_model;
extern NJS_CNK_OBJECT king_boom_boo_ninja_vertex_assets_chunk_object_35;
extern NJS_CNK_OBJECT king_boom_boo_ninja_vertex_assets_chunk_object_36;
extern Sint16 king_boom_boo_ninja_vertex_assets_chunk_object_37_model_polygon_list[32];
extern CnkNormalStream10 king_boom_boo_ninja_vertex_assets_vertex_list_21;
extern NJS_CNK_MODEL king_boom_boo_ninja_vertex_assets_chunk_object_37_model;
extern NJS_CNK_OBJECT king_boom_boo_ninja_vertex_assets_chunk_object_37;
extern Sint16 king_boom_boo_ninja_vertex_assets_chunk_object_38_model_polygon_list[38];
extern CnkNormalStream12 king_boom_boo_ninja_vertex_assets_vertex_list_22;
extern NJS_CNK_MODEL king_boom_boo_ninja_vertex_assets_chunk_object_38_model;
extern NJS_CNK_OBJECT king_boom_boo_ninja_vertex_assets_chunk_object_38;
extern Sint16 king_boom_boo_ninja_vertex_assets_chunk_object_39_model_polygon_list[38];
extern CnkNormalStream12 king_boom_boo_ninja_vertex_assets_vertex_list_23;
extern NJS_CNK_MODEL king_boom_boo_ninja_vertex_assets_chunk_object_39_model;
extern NJS_CNK_OBJECT king_boom_boo_ninja_vertex_assets_chunk_object_39;
extern Sint16 king_boom_boo_ninja_vertex_assets_chunk_object_40_model_polygon_list[60];
extern CnkNormalStream18 king_boom_boo_ninja_vertex_assets_vertex_list_24;
extern NJS_CNK_MODEL king_boom_boo_ninja_vertex_assets_chunk_object_40_model;
extern NJS_CNK_OBJECT king_boom_boo_ninja_vertex_assets_chunk_object_40;
extern Sint16 king_boom_boo_ninja_vertex_assets_chunk_object_41_model_polygon_list[38];
extern CnkNormalStream12 king_boom_boo_ninja_vertex_assets_vertex_list_25;
extern NJS_CNK_MODEL king_boom_boo_ninja_vertex_assets_chunk_object_41_model;
extern NJS_CNK_OBJECT king_boom_boo_ninja_vertex_assets_chunk_object_41;
extern Sint16 king_boom_boo_ninja_vertex_assets_chunk_object_42_model_polygon_list[30];
extern CnkNormalStream8 king_boom_boo_ninja_vertex_assets_vertex_list_26;
extern NJS_CNK_MODEL king_boom_boo_ninja_vertex_assets_chunk_object_42_model;
extern NJS_CNK_OBJECT king_boom_boo_ninja_vertex_assets_chunk_object_42;
extern Sint16 king_boom_boo_ninja_vertex_assets_chunk_object_43_model_polygon_list[60];
extern CnkNormalStream18 king_boom_boo_ninja_vertex_assets_vertex_list_27;
extern NJS_CNK_MODEL king_boom_boo_ninja_vertex_assets_chunk_object_43_model;
extern NJS_CNK_OBJECT king_boom_boo_ninja_vertex_assets_chunk_object_43;
extern Sint16 king_boom_boo_ninja_vertex_assets_chunk_object_44_model_polygon_list[38];
extern CnkNormalStream12 king_boom_boo_ninja_vertex_assets_vertex_list_28;
extern NJS_CNK_MODEL king_boom_boo_ninja_vertex_assets_chunk_object_44_model;
extern NJS_CNK_OBJECT king_boom_boo_ninja_vertex_assets_chunk_object_44;
extern Sint16 king_boom_boo_ninja_vertex_assets_chunk_object_45_model_polygon_list[30];
extern CnkNormalStream8 king_boom_boo_ninja_vertex_assets_vertex_list_29;
extern NJS_CNK_MODEL king_boom_boo_ninja_vertex_assets_chunk_object_45_model;
extern NJS_CNK_OBJECT king_boom_boo_ninja_vertex_assets_chunk_object_45;
extern Sint16 king_boom_boo_ninja_vertex_assets_chunk_object_46_model_polygon_list[264];
extern CnkNormalStream92 king_boom_boo_ninja_vertex_assets_vertex_list_30;
extern NJS_CNK_OBJECT king_boom_boo_boss_texture_registry_chunk_object_1;
extern NJS_CNK_OBJECT king_boom_boo_boss_texture_registry_chunk_object_2;
extern Sint16 king_boom_boo_ninja_vertex_assets_chunk_object_1_model_polygon_list[2];

CnkNormal1_Normal1_NormalNinja82Stream king_boom_boo_ninja_vertex_assets_vertex_list_1 = {
ASSET_king_boom_boo_ninja_vertex_assets_vertex_list_1
};

NJS_CNK_MODEL king_boom_boo_ninja_vertex_assets_chunk_object_1_model = {
#include "assets/boss_bigbogyD/king_boom_boo_ninja_vertex_assets_chunk_object_1_model.inc"
    king_boom_boo_ninja_vertex_assets_chunk_object_1_model_fields_0((Sint32 *)&king_boom_boo_ninja_vertex_assets_vertex_list_1, king_boom_boo_ninja_vertex_assets_chunk_object_1_model_polygon_list)
};

NJS_CNK_OBJECT king_boom_boo_ninja_vertex_assets_chunk_object_1 = {
#include "assets/boss_bigbogyD/king_boom_boo_ninja_vertex_assets_chunk_object_1.inc"
    king_boom_boo_ninja_vertex_assets_chunk_object_1_fields_0(&king_boom_boo_ninja_vertex_assets_chunk_object_1_model, &king_boom_boo_boss_texture_registry_chunk_object_2, NULL)
};

CnkNormalNinja62_NormalNinja20_NormalNinja40Stream king_boom_boo_ninja_vertex_assets_vertex_list_2 = {
ASSET_king_boom_boo_ninja_vertex_assets_vertex_list_2
};

NJS_CNK_MODEL king_boom_boo_ninja_vertex_assets_chunk_object_2_model = {
#include "assets/boss_bigbogyD/king_boom_boo_ninja_vertex_assets_chunk_object_2_model.inc"
    king_boom_boo_ninja_vertex_assets_chunk_object_2_model_fields_0((Sint32 *)&king_boom_boo_ninja_vertex_assets_vertex_list_2, NULL)
};

NJS_CNK_OBJECT king_boom_boo_ninja_vertex_assets_chunk_object_2 = {
#include "assets/boss_bigbogyD/king_boom_boo_ninja_vertex_assets_chunk_object_2.inc"
    king_boom_boo_ninja_vertex_assets_chunk_object_2_fields_0(&king_boom_boo_ninja_vertex_assets_chunk_object_2_model, &king_boom_boo_ninja_vertex_assets_chunk_object_1, NULL)
};

Sint16 king_boom_boo_ninja_vertex_assets_chunk_object_3_model_polygon_list[480] = {
ASSET_king_boom_boo_ninja_vertex_assets_chunk_object_3_model_polygon_list
};

CnkNormalStream75 king_boom_boo_ninja_vertex_assets_vertex_list_3 = {
ASSET_king_boom_boo_ninja_vertex_assets_vertex_list_3
};

NJS_CNK_MODEL king_boom_boo_ninja_vertex_assets_chunk_object_3_model = {
#include "assets/boss_bigbogyD/king_boom_boo_ninja_vertex_assets_chunk_object_3_model.inc"
    king_boom_boo_ninja_vertex_assets_chunk_object_3_model_fields_0((Sint32 *)&king_boom_boo_ninja_vertex_assets_vertex_list_3, king_boom_boo_ninja_vertex_assets_chunk_object_3_model_polygon_list)
};

NJS_CNK_OBJECT king_boom_boo_ninja_vertex_assets_chunk_object_3 = {
#include "assets/boss_bigbogyD/king_boom_boo_ninja_vertex_assets_chunk_object_3.inc"
    king_boom_boo_ninja_vertex_assets_chunk_object_3_fields_0(&king_boom_boo_ninja_vertex_assets_chunk_object_3_model, NULL, NULL)
};

Sint16 king_boom_boo_ninja_vertex_assets_chunk_object_4_model_polygon_list[68] = {
ASSET_king_boom_boo_ninja_vertex_assets_chunk_object_4_model_polygon_list
};

CnkNormalStream16 king_boom_boo_ninja_vertex_assets_vertex_list_4 = {
ASSET_king_boom_boo_ninja_vertex_assets_vertex_list_4
};

NJS_CNK_MODEL king_boom_boo_ninja_vertex_assets_chunk_object_4_model = {
#include "assets/boss_bigbogyD/king_boom_boo_ninja_vertex_assets_chunk_object_4_model.inc"
    king_boom_boo_ninja_vertex_assets_chunk_object_4_model_fields_0((Sint32 *)&king_boom_boo_ninja_vertex_assets_vertex_list_4, king_boom_boo_ninja_vertex_assets_chunk_object_4_model_polygon_list)
};

NJS_CNK_OBJECT king_boom_boo_ninja_vertex_assets_chunk_object_4 = {
#include "assets/boss_bigbogyD/king_boom_boo_ninja_vertex_assets_chunk_object_4.inc"
    king_boom_boo_ninja_vertex_assets_chunk_object_4_fields_0(&king_boom_boo_ninja_vertex_assets_chunk_object_4_model, &king_boom_boo_ninja_vertex_assets_chunk_object_3, NULL)
};

Sint16 king_boom_boo_ninja_vertex_assets_chunk_object_5_model_polygon_list[480] = {
ASSET_king_boom_boo_ninja_vertex_assets_chunk_object_5_model_polygon_list
};

CnkNormalStream75 king_boom_boo_ninja_vertex_assets_vertex_list_5 = {
ASSET_king_boom_boo_ninja_vertex_assets_vertex_list_5
};

NJS_CNK_MODEL king_boom_boo_ninja_vertex_assets_chunk_object_5_model = {
#include "assets/boss_bigbogyD/king_boom_boo_ninja_vertex_assets_chunk_object_5_model.inc"
    king_boom_boo_ninja_vertex_assets_chunk_object_5_model_fields_0((Sint32 *)&king_boom_boo_ninja_vertex_assets_vertex_list_5, king_boom_boo_ninja_vertex_assets_chunk_object_5_model_polygon_list)
};

NJS_CNK_OBJECT king_boom_boo_ninja_vertex_assets_chunk_object_5 = {
#include "assets/boss_bigbogyD/king_boom_boo_ninja_vertex_assets_chunk_object_5.inc"
    king_boom_boo_ninja_vertex_assets_chunk_object_5_fields_0(&king_boom_boo_ninja_vertex_assets_chunk_object_5_model, NULL, NULL)
};

Sint16 king_boom_boo_ninja_vertex_assets_chunk_object_6_model_polygon_list[68] = {
ASSET_king_boom_boo_ninja_vertex_assets_chunk_object_6_model_polygon_list
};

CnkNormalStream16 king_boom_boo_ninja_vertex_assets_vertex_list_6 = {
ASSET_king_boom_boo_ninja_vertex_assets_vertex_list_6
};

NJS_CNK_MODEL king_boom_boo_ninja_vertex_assets_chunk_object_6_model = {
#include "assets/boss_bigbogyD/king_boom_boo_ninja_vertex_assets_chunk_object_6_model.inc"
    king_boom_boo_ninja_vertex_assets_chunk_object_6_model_fields_0((Sint32 *)&king_boom_boo_ninja_vertex_assets_vertex_list_6, king_boom_boo_ninja_vertex_assets_chunk_object_6_model_polygon_list)
};

NJS_CNK_OBJECT king_boom_boo_ninja_vertex_assets_chunk_object_6 = {
#include "assets/boss_bigbogyD/king_boom_boo_ninja_vertex_assets_chunk_object_6.inc"
    king_boom_boo_ninja_vertex_assets_chunk_object_6_fields_0(&king_boom_boo_ninja_vertex_assets_chunk_object_6_model, &king_boom_boo_ninja_vertex_assets_chunk_object_5, &king_boom_boo_ninja_vertex_assets_chunk_object_4)
};

NJS_CNK_OBJECT king_boom_boo_ninja_vertex_assets_chunk_object_7 = {
#include "assets/boss_bigbogyD/king_boom_boo_ninja_vertex_assets_chunk_object_7.inc"
    king_boom_boo_ninja_vertex_assets_chunk_object_7_fields_0(NULL, NULL, &king_boom_boo_ninja_vertex_assets_chunk_object_6)
};

CnkNormal41_Normal41_NormalNinja16_NormalNinja34_NormalNinja40Stream king_boom_boo_ninja_vertex_assets_vertex_list_7 = {
ASSET_king_boom_boo_ninja_vertex_assets_vertex_list_7
};

NJS_CNK_MODEL king_boom_boo_ninja_vertex_assets_chunk_object_8_model = {
#include "assets/boss_bigbogyD/king_boom_boo_ninja_vertex_assets_chunk_object_8_model.inc"
    king_boom_boo_ninja_vertex_assets_chunk_object_8_model_fields_0((Sint32 *)&king_boom_boo_ninja_vertex_assets_vertex_list_7, NULL)
};

NJS_CNK_OBJECT king_boom_boo_ninja_vertex_assets_chunk_object_8 = {
#include "assets/boss_bigbogyD/king_boom_boo_ninja_vertex_assets_chunk_object_8.inc"
    king_boom_boo_ninja_vertex_assets_chunk_object_8_fields_0(&king_boom_boo_ninja_vertex_assets_chunk_object_8_model, &king_boom_boo_ninja_vertex_assets_chunk_object_7, NULL)
};

NJS_CNK_OBJECT king_boom_boo_ninja_vertex_assets_chunk_object_9 = {
#include "assets/boss_bigbogyD/king_boom_boo_ninja_vertex_assets_chunk_object_9.inc"
    king_boom_boo_ninja_vertex_assets_chunk_object_9_fields_0(NULL, &king_boom_boo_ninja_vertex_assets_chunk_object_8, &king_boom_boo_ninja_vertex_assets_chunk_object_2)
};

NJS_CNK_OBJECT king_boom_boo_ninja_vertex_assets_chunk_object_10 = {
ASSET_king_boom_boo_ninja_vertex_assets_chunk_object_10
};

Sint16 king_boom_boo_ninja_vertex_assets_chunk_object_11_model_polygon_list[2] = {
ASSET_king_boom_boo_ninja_vertex_assets_chunk_object_11_model_polygon_list
};

CnkNormal2_NormalNinja106Stream king_boom_boo_ninja_vertex_assets_vertex_list_8 = {
ASSET_king_boom_boo_ninja_vertex_assets_vertex_list_8
};

NJS_CNK_MODEL king_boom_boo_ninja_vertex_assets_chunk_object_11_model = {
#include "assets/boss_bigbogyD/king_boom_boo_ninja_vertex_assets_chunk_object_11_model.inc"
    king_boom_boo_ninja_vertex_assets_chunk_object_11_model_fields_0((Sint32 *)&king_boom_boo_ninja_vertex_assets_vertex_list_8, king_boom_boo_ninja_vertex_assets_chunk_object_11_model_polygon_list)
};

NJS_CNK_OBJECT king_boom_boo_ninja_vertex_assets_chunk_object_11 = {
#include "assets/boss_bigbogyD/king_boom_boo_ninja_vertex_assets_chunk_object_11.inc"
    king_boom_boo_ninja_vertex_assets_chunk_object_11_fields_0(&king_boom_boo_ninja_vertex_assets_chunk_object_11_model, &king_boom_boo_ninja_vertex_assets_chunk_object_10, NULL)
};

CnkNormal2_NormalNinja106Stream king_boom_boo_ninja_vertex_assets_vertex_list_9 = {
ASSET_king_boom_boo_ninja_vertex_assets_vertex_list_9
};

NJS_CNK_MODEL king_boom_boo_ninja_vertex_assets_chunk_object_12_model = {
#include "assets/boss_bigbogyD/king_boom_boo_ninja_vertex_assets_chunk_object_12_model.inc"
    king_boom_boo_ninja_vertex_assets_chunk_object_12_model_fields_0((Sint32 *)&king_boom_boo_ninja_vertex_assets_vertex_list_9, NULL)
};

NJS_CNK_OBJECT king_boom_boo_ninja_vertex_assets_chunk_object_12 = {
#include "assets/boss_bigbogyD/king_boom_boo_ninja_vertex_assets_chunk_object_12.inc"
    king_boom_boo_ninja_vertex_assets_chunk_object_12_fields_0(&king_boom_boo_ninja_vertex_assets_chunk_object_12_model, &king_boom_boo_ninja_vertex_assets_chunk_object_11, NULL)
};

NJS_CNK_OBJECT king_boom_boo_ninja_vertex_assets_chunk_object_13 = {
#include "assets/boss_bigbogyD/king_boom_boo_ninja_vertex_assets_chunk_object_13.inc"
    king_boom_boo_ninja_vertex_assets_chunk_object_13_fields_0(NULL, &king_boom_boo_ninja_vertex_assets_chunk_object_12, NULL)
};

Sint16 king_boom_boo_ninja_vertex_assets_chunk_object_14_model_polygon_list[804] = {
ASSET_king_boom_boo_ninja_vertex_assets_chunk_object_14_model_polygon_list
};

NJS_CNK_MODEL king_boom_boo_ninja_vertex_assets_chunk_object_14_model = {
#include "assets/boss_bigbogyD/king_boom_boo_ninja_vertex_assets_chunk_object_14_model.inc"
    king_boom_boo_ninja_vertex_assets_chunk_object_14_model_fields_0(NULL, king_boom_boo_ninja_vertex_assets_chunk_object_14_model_polygon_list)
};

NJS_CNK_OBJECT king_boom_boo_ninja_vertex_assets_chunk_object_14 = {
#include "assets/boss_bigbogyD/king_boom_boo_ninja_vertex_assets_chunk_object_14.inc"
    king_boom_boo_ninja_vertex_assets_chunk_object_14_fields_0(&king_boom_boo_ninja_vertex_assets_chunk_object_14_model, &king_boom_boo_ninja_vertex_assets_chunk_object_13, NULL)
};

NJS_CNK_OBJECT king_boom_boo_ninja_vertex_assets_chunk_object_15 = {
#include "assets/boss_bigbogyD/king_boom_boo_ninja_vertex_assets_chunk_object_15.inc"
    king_boom_boo_ninja_vertex_assets_chunk_object_15_fields_0(NULL, NULL, &king_boom_boo_ninja_vertex_assets_chunk_object_14)
};

CnkNormal123_Normal43_NormalNinja38_NormalNinja18_NormalNinja31Stream king_boom_boo_ninja_vertex_assets_vertex_list_10 = {
ASSET_king_boom_boo_ninja_vertex_assets_vertex_list_10
};

NJS_CNK_MODEL king_boom_boo_ninja_vertex_assets_chunk_object_16_model = {
#include "assets/boss_bigbogyD/king_boom_boo_ninja_vertex_assets_chunk_object_16_model.inc"
    king_boom_boo_ninja_vertex_assets_chunk_object_16_model_fields_0((Sint32 *)&king_boom_boo_ninja_vertex_assets_vertex_list_10, NULL)
};

NJS_CNK_OBJECT king_boom_boo_ninja_vertex_assets_chunk_object_16 = {
#include "assets/boss_bigbogyD/king_boom_boo_ninja_vertex_assets_chunk_object_16.inc"
    king_boom_boo_ninja_vertex_assets_chunk_object_16_fields_0(&king_boom_boo_ninja_vertex_assets_chunk_object_16_model, &king_boom_boo_ninja_vertex_assets_chunk_object_15, NULL)
};

NJS_CNK_OBJECT king_boom_boo_ninja_vertex_assets_chunk_object_17 = {
#include "assets/boss_bigbogyD/king_boom_boo_ninja_vertex_assets_chunk_object_17.inc"
    king_boom_boo_ninja_vertex_assets_chunk_object_17_fields_0(NULL, &king_boom_boo_ninja_vertex_assets_chunk_object_16, &king_boom_boo_ninja_vertex_assets_chunk_object_9)
};

CnkNormalNinja44_NormalNinja18_NormalNinja73Stream king_boom_boo_ninja_vertex_assets_vertex_list_11 = {
ASSET_king_boom_boo_ninja_vertex_assets_vertex_list_11
};

NJS_CNK_MODEL king_boom_boo_ninja_vertex_assets_chunk_object_18_model = {
#include "assets/boss_bigbogyD/king_boom_boo_ninja_vertex_assets_chunk_object_18_model.inc"
    king_boom_boo_ninja_vertex_assets_chunk_object_18_model_fields_0((Sint32 *)&king_boom_boo_ninja_vertex_assets_vertex_list_11, NULL)
};

NJS_CNK_OBJECT king_boom_boo_ninja_vertex_assets_chunk_object_18 = {
#include "assets/boss_bigbogyD/king_boom_boo_ninja_vertex_assets_chunk_object_18.inc"
    king_boom_boo_ninja_vertex_assets_chunk_object_18_fields_0(&king_boom_boo_ninja_vertex_assets_chunk_object_18_model, &king_boom_boo_ninja_vertex_assets_chunk_object_17, NULL)
};

NJS_CNK_OBJECT king_boom_boo_ninja_vertex_assets_chunk_object_19 = {
#include "assets/boss_bigbogyD/king_boom_boo_ninja_vertex_assets_chunk_object_19.inc"
    king_boom_boo_ninja_vertex_assets_chunk_object_19_fields_0(NULL, &king_boom_boo_ninja_vertex_assets_chunk_object_18, NULL)
};

NJS_CNK_OBJECT king_boom_boo_ninja_vertex_assets_chunk_object_20 = {
#include "assets/boss_bigbogyD/king_boom_boo_ninja_vertex_assets_chunk_object_20.inc"
    king_boom_boo_ninja_vertex_assets_chunk_object_20_fields_0(NULL, NULL, &king_boom_boo_ninja_vertex_assets_chunk_object_19)
};

NJS_CNK_OBJECT king_boom_boo_ninja_vertex_assets_chunk_object_21 = {
ASSET_king_boom_boo_ninja_vertex_assets_chunk_object_21
};

CnkNormal2_Normal1_NormalNinja73Stream king_boom_boo_ninja_vertex_assets_vertex_list_12 = {
ASSET_king_boom_boo_ninja_vertex_assets_vertex_list_12
};

NJS_CNK_MODEL king_boom_boo_ninja_vertex_assets_chunk_object_22_model = {
#include "assets/boss_bigbogyD/king_boom_boo_ninja_vertex_assets_chunk_object_22_model.inc"
    king_boom_boo_ninja_vertex_assets_chunk_object_22_model_fields_0((Sint32 *)&king_boom_boo_ninja_vertex_assets_vertex_list_12, NULL)
};

NJS_CNK_OBJECT king_boom_boo_ninja_vertex_assets_chunk_object_22 = {
#include "assets/boss_bigbogyD/king_boom_boo_ninja_vertex_assets_chunk_object_22.inc"
    king_boom_boo_ninja_vertex_assets_chunk_object_22_fields_0(&king_boom_boo_ninja_vertex_assets_chunk_object_22_model, &king_boom_boo_ninja_vertex_assets_chunk_object_21, NULL)
};

CnkNormalNinja73_NormalNinja26Stream king_boom_boo_ninja_vertex_assets_vertex_list_13 = {
ASSET_king_boom_boo_ninja_vertex_assets_vertex_list_13
};

NJS_CNK_MODEL king_boom_boo_ninja_vertex_assets_chunk_object_23_model = {
#include "assets/boss_bigbogyD/king_boom_boo_ninja_vertex_assets_chunk_object_23_model.inc"
    king_boom_boo_ninja_vertex_assets_chunk_object_23_model_fields_0((Sint32 *)&king_boom_boo_ninja_vertex_assets_vertex_list_13, NULL)
};

NJS_CNK_OBJECT king_boom_boo_ninja_vertex_assets_chunk_object_23 = {
#include "assets/boss_bigbogyD/king_boom_boo_ninja_vertex_assets_chunk_object_23.inc"
    king_boom_boo_ninja_vertex_assets_chunk_object_23_fields_0(&king_boom_boo_ninja_vertex_assets_chunk_object_23_model, &king_boom_boo_ninja_vertex_assets_chunk_object_22, NULL)
};

CnkNormalNinja26_NormalNinja45Stream king_boom_boo_ninja_vertex_assets_vertex_list_14 = {
ASSET_king_boom_boo_ninja_vertex_assets_vertex_list_14
};

NJS_CNK_MODEL king_boom_boo_ninja_vertex_assets_chunk_object_24_model = {
#include "assets/boss_bigbogyD/king_boom_boo_ninja_vertex_assets_chunk_object_24_model.inc"
    king_boom_boo_ninja_vertex_assets_chunk_object_24_model_fields_0((Sint32 *)&king_boom_boo_ninja_vertex_assets_vertex_list_14, NULL)
};

NJS_CNK_OBJECT king_boom_boo_ninja_vertex_assets_chunk_object_24 = {
#include "assets/boss_bigbogyD/king_boom_boo_ninja_vertex_assets_chunk_object_24.inc"
    king_boom_boo_ninja_vertex_assets_chunk_object_24_fields_0(&king_boom_boo_ninja_vertex_assets_chunk_object_24_model, &king_boom_boo_ninja_vertex_assets_chunk_object_23, NULL)
};

CnkNormal1_NormalNinja45_NormalNinja14Stream king_boom_boo_ninja_vertex_assets_vertex_list_15 = {
ASSET_king_boom_boo_ninja_vertex_assets_vertex_list_15
};

NJS_CNK_MODEL king_boom_boo_ninja_vertex_assets_chunk_object_25_model = {
#include "assets/boss_bigbogyD/king_boom_boo_ninja_vertex_assets_chunk_object_25_model.inc"
    king_boom_boo_ninja_vertex_assets_chunk_object_25_model_fields_0((Sint32 *)&king_boom_boo_ninja_vertex_assets_vertex_list_15, NULL)
};

NJS_CNK_OBJECT king_boom_boo_ninja_vertex_assets_chunk_object_25 = {
#include "assets/boss_bigbogyD/king_boom_boo_ninja_vertex_assets_chunk_object_25.inc"
    king_boom_boo_ninja_vertex_assets_chunk_object_25_fields_0(&king_boom_boo_ninja_vertex_assets_chunk_object_25_model, &king_boom_boo_ninja_vertex_assets_chunk_object_24, NULL)
};

NJS_CNK_OBJECT king_boom_boo_ninja_vertex_assets_chunk_object_26 = {
#include "assets/boss_bigbogyD/king_boom_boo_ninja_vertex_assets_chunk_object_26.inc"
    king_boom_boo_ninja_vertex_assets_chunk_object_26_fields_0(NULL, &king_boom_boo_ninja_vertex_assets_chunk_object_25, &king_boom_boo_ninja_vertex_assets_chunk_object_20)
};

NJS_CNK_OBJECT king_boom_boo_ninja_vertex_assets_chunk_object_27 = {
ASSET_king_boom_boo_ninja_vertex_assets_chunk_object_27
};

CnkNormal2_Normal1_NormalNinja73Stream king_boom_boo_ninja_vertex_assets_vertex_list_16 = {
ASSET_king_boom_boo_ninja_vertex_assets_vertex_list_16
};

NJS_CNK_MODEL king_boom_boo_ninja_vertex_assets_chunk_object_28_model = {
#include "assets/boss_bigbogyD/king_boom_boo_ninja_vertex_assets_chunk_object_28_model.inc"
    king_boom_boo_ninja_vertex_assets_chunk_object_28_model_fields_0((Sint32 *)&king_boom_boo_ninja_vertex_assets_vertex_list_16, NULL)
};

NJS_CNK_OBJECT king_boom_boo_ninja_vertex_assets_chunk_object_28 = {
#include "assets/boss_bigbogyD/king_boom_boo_ninja_vertex_assets_chunk_object_28.inc"
    king_boom_boo_ninja_vertex_assets_chunk_object_28_fields_0(&king_boom_boo_ninja_vertex_assets_chunk_object_28_model, &king_boom_boo_ninja_vertex_assets_chunk_object_27, NULL)
};

CnkNormalNinja73_NormalNinja26Stream king_boom_boo_ninja_vertex_assets_vertex_list_17 = {
ASSET_king_boom_boo_ninja_vertex_assets_vertex_list_17
};

NJS_CNK_MODEL king_boom_boo_ninja_vertex_assets_chunk_object_29_model = {
#include "assets/boss_bigbogyD/king_boom_boo_ninja_vertex_assets_chunk_object_29_model.inc"
    king_boom_boo_ninja_vertex_assets_chunk_object_29_model_fields_0((Sint32 *)&king_boom_boo_ninja_vertex_assets_vertex_list_17, NULL)
};

NJS_CNK_OBJECT king_boom_boo_ninja_vertex_assets_chunk_object_29 = {
#include "assets/boss_bigbogyD/king_boom_boo_ninja_vertex_assets_chunk_object_29.inc"
    king_boom_boo_ninja_vertex_assets_chunk_object_29_fields_0(&king_boom_boo_ninja_vertex_assets_chunk_object_29_model, &king_boom_boo_ninja_vertex_assets_chunk_object_28, NULL)
};

CnkNormalNinja26_NormalNinja45Stream king_boom_boo_ninja_vertex_assets_vertex_list_18 = {
ASSET_king_boom_boo_ninja_vertex_assets_vertex_list_18
};

NJS_CNK_MODEL king_boom_boo_ninja_vertex_assets_chunk_object_30_model = {
#include "assets/boss_bigbogyD/king_boom_boo_ninja_vertex_assets_chunk_object_30_model.inc"
    king_boom_boo_ninja_vertex_assets_chunk_object_30_model_fields_0((Sint32 *)&king_boom_boo_ninja_vertex_assets_vertex_list_18, NULL)
};

NJS_CNK_OBJECT king_boom_boo_ninja_vertex_assets_chunk_object_30 = {
#include "assets/boss_bigbogyD/king_boom_boo_ninja_vertex_assets_chunk_object_30.inc"
    king_boom_boo_ninja_vertex_assets_chunk_object_30_fields_0(&king_boom_boo_ninja_vertex_assets_chunk_object_30_model, &king_boom_boo_ninja_vertex_assets_chunk_object_29, NULL)
};

CnkNormal1_NormalNinja45_NormalNinja14Stream king_boom_boo_ninja_vertex_assets_vertex_list_19 = {
ASSET_king_boom_boo_ninja_vertex_assets_vertex_list_19
};

NJS_CNK_MODEL king_boom_boo_ninja_vertex_assets_chunk_object_31_model = {
#include "assets/boss_bigbogyD/king_boom_boo_ninja_vertex_assets_chunk_object_31_model.inc"
    king_boom_boo_ninja_vertex_assets_chunk_object_31_model_fields_0((Sint32 *)&king_boom_boo_ninja_vertex_assets_vertex_list_19, NULL)
};

NJS_CNK_OBJECT king_boom_boo_ninja_vertex_assets_chunk_object_31 = {
#include "assets/boss_bigbogyD/king_boom_boo_ninja_vertex_assets_chunk_object_31.inc"
    king_boom_boo_ninja_vertex_assets_chunk_object_31_fields_0(&king_boom_boo_ninja_vertex_assets_chunk_object_31_model, &king_boom_boo_ninja_vertex_assets_chunk_object_30, NULL)
};

NJS_CNK_OBJECT king_boom_boo_ninja_vertex_assets_chunk_object_32 = {
#include "assets/boss_bigbogyD/king_boom_boo_ninja_vertex_assets_chunk_object_32.inc"
    king_boom_boo_ninja_vertex_assets_chunk_object_32_fields_0(NULL, &king_boom_boo_ninja_vertex_assets_chunk_object_31, &king_boom_boo_ninja_vertex_assets_chunk_object_26)
};

CnkNormal40_Normal40_NormalNinja106Stream king_boom_boo_ninja_vertex_assets_vertex_list_20 = {
ASSET_king_boom_boo_ninja_vertex_assets_vertex_list_20
};

NJS_CNK_MODEL king_boom_boo_ninja_vertex_assets_chunk_object_33_model = {
#include "assets/boss_bigbogyD/king_boom_boo_ninja_vertex_assets_chunk_object_33_model.inc"
    king_boom_boo_ninja_vertex_assets_chunk_object_33_model_fields_0((Sint32 *)&king_boom_boo_ninja_vertex_assets_vertex_list_20, NULL)
};

NJS_CNK_OBJECT king_boom_boo_ninja_vertex_assets_chunk_object_33 = {
#include "assets/boss_bigbogyD/king_boom_boo_ninja_vertex_assets_chunk_object_33.inc"
    king_boom_boo_ninja_vertex_assets_chunk_object_33_fields_0(&king_boom_boo_ninja_vertex_assets_chunk_object_33_model, &king_boom_boo_ninja_vertex_assets_chunk_object_32, NULL)
};

NJS_CNK_OBJECT king_boom_boo_ninja_vertex_assets_chunk_object_34 = {
#include "assets/boss_bigbogyD/king_boom_boo_ninja_vertex_assets_chunk_object_34.inc"
    king_boom_boo_ninja_vertex_assets_chunk_object_34_fields_0(NULL, &king_boom_boo_ninja_vertex_assets_chunk_object_33, &king_boom_boo_boss_texture_registry_chunk_object_1)
};

Sint16 king_boom_boo_ninja_vertex_assets_chunk_object_35_model_polygon_list[3806] = {
ASSET_king_boom_boo_ninja_vertex_assets_chunk_object_35_model_polygon_list
};

NJS_CNK_MODEL king_boom_boo_ninja_vertex_assets_chunk_object_35_model = {
#include "assets/boss_bigbogyD/king_boom_boo_ninja_vertex_assets_chunk_object_35_model.inc"
    king_boom_boo_ninja_vertex_assets_chunk_object_35_model_fields_0(NULL, king_boom_boo_ninja_vertex_assets_chunk_object_35_model_polygon_list)
};

NJS_CNK_OBJECT king_boom_boo_ninja_vertex_assets_chunk_object_35 = {
#include "assets/boss_bigbogyD/king_boom_boo_ninja_vertex_assets_chunk_object_35.inc"
    king_boom_boo_ninja_vertex_assets_chunk_object_35_fields_0(&king_boom_boo_ninja_vertex_assets_chunk_object_35_model, &king_boom_boo_ninja_vertex_assets_chunk_object_34, NULL)
};

NJS_CNK_OBJECT king_boom_boo_ninja_vertex_assets_chunk_object_36 = {
#include "assets/boss_bigbogyD/king_boom_boo_ninja_vertex_assets_chunk_object_36.inc"
    king_boom_boo_ninja_vertex_assets_chunk_object_36_fields_0(NULL, &king_boom_boo_ninja_vertex_assets_chunk_object_35, NULL)
};

Sint16 king_boom_boo_ninja_vertex_assets_chunk_object_37_model_polygon_list[32] = {
ASSET_king_boom_boo_ninja_vertex_assets_chunk_object_37_model_polygon_list
};

CnkNormalStream10 king_boom_boo_ninja_vertex_assets_vertex_list_21 = {
ASSET_king_boom_boo_ninja_vertex_assets_vertex_list_21
};

NJS_CNK_MODEL king_boom_boo_ninja_vertex_assets_chunk_object_37_model = {
#include "assets/boss_bigbogyD/king_boom_boo_ninja_vertex_assets_chunk_object_37_model.inc"
    king_boom_boo_ninja_vertex_assets_chunk_object_37_model_fields_0((Sint32 *)&king_boom_boo_ninja_vertex_assets_vertex_list_21, king_boom_boo_ninja_vertex_assets_chunk_object_37_model_polygon_list)
};

NJS_CNK_OBJECT king_boom_boo_ninja_vertex_assets_chunk_object_37 = {
#include "assets/boss_bigbogyD/king_boom_boo_ninja_vertex_assets_chunk_object_37.inc"
    king_boom_boo_ninja_vertex_assets_chunk_object_37_fields_0(&king_boom_boo_ninja_vertex_assets_chunk_object_37_model, NULL, NULL)
};

Sint16 king_boom_boo_ninja_vertex_assets_chunk_object_38_model_polygon_list[38] = {
ASSET_king_boom_boo_ninja_vertex_assets_chunk_object_38_model_polygon_list
};

CnkNormalStream12 king_boom_boo_ninja_vertex_assets_vertex_list_22 = {
ASSET_king_boom_boo_ninja_vertex_assets_vertex_list_22
};

NJS_CNK_MODEL king_boom_boo_ninja_vertex_assets_chunk_object_38_model = {
#include "assets/boss_bigbogyD/king_boom_boo_ninja_vertex_assets_chunk_object_38_model.inc"
    king_boom_boo_ninja_vertex_assets_chunk_object_38_model_fields_0((Sint32 *)&king_boom_boo_ninja_vertex_assets_vertex_list_22, king_boom_boo_ninja_vertex_assets_chunk_object_38_model_polygon_list)
};

NJS_CNK_OBJECT king_boom_boo_ninja_vertex_assets_chunk_object_38 = {
#include "assets/boss_bigbogyD/king_boom_boo_ninja_vertex_assets_chunk_object_38.inc"
    king_boom_boo_ninja_vertex_assets_chunk_object_38_fields_0(&king_boom_boo_ninja_vertex_assets_chunk_object_38_model, &king_boom_boo_ninja_vertex_assets_chunk_object_37, NULL)
};

Sint16 king_boom_boo_ninja_vertex_assets_chunk_object_39_model_polygon_list[38] = {
ASSET_king_boom_boo_ninja_vertex_assets_chunk_object_39_model_polygon_list
};

CnkNormalStream12 king_boom_boo_ninja_vertex_assets_vertex_list_23 = {
ASSET_king_boom_boo_ninja_vertex_assets_vertex_list_23
};

NJS_CNK_MODEL king_boom_boo_ninja_vertex_assets_chunk_object_39_model = {
#include "assets/boss_bigbogyD/king_boom_boo_ninja_vertex_assets_chunk_object_39_model.inc"
    king_boom_boo_ninja_vertex_assets_chunk_object_39_model_fields_0((Sint32 *)&king_boom_boo_ninja_vertex_assets_vertex_list_23, king_boom_boo_ninja_vertex_assets_chunk_object_39_model_polygon_list)
};

NJS_CNK_OBJECT king_boom_boo_ninja_vertex_assets_chunk_object_39 = {
#include "assets/boss_bigbogyD/king_boom_boo_ninja_vertex_assets_chunk_object_39.inc"
    king_boom_boo_ninja_vertex_assets_chunk_object_39_fields_0(&king_boom_boo_ninja_vertex_assets_chunk_object_39_model, &king_boom_boo_ninja_vertex_assets_chunk_object_38, NULL)
};

Sint16 king_boom_boo_ninja_vertex_assets_chunk_object_40_model_polygon_list[60] = {
ASSET_king_boom_boo_ninja_vertex_assets_chunk_object_40_model_polygon_list
};

CnkNormalStream18 king_boom_boo_ninja_vertex_assets_vertex_list_24 = {
ASSET_king_boom_boo_ninja_vertex_assets_vertex_list_24
};

NJS_CNK_MODEL king_boom_boo_ninja_vertex_assets_chunk_object_40_model = {
#include "assets/boss_bigbogyD/king_boom_boo_ninja_vertex_assets_chunk_object_40_model.inc"
    king_boom_boo_ninja_vertex_assets_chunk_object_40_model_fields_0((Sint32 *)&king_boom_boo_ninja_vertex_assets_vertex_list_24, king_boom_boo_ninja_vertex_assets_chunk_object_40_model_polygon_list)
};

NJS_CNK_OBJECT king_boom_boo_ninja_vertex_assets_chunk_object_40 = {
#include "assets/boss_bigbogyD/king_boom_boo_ninja_vertex_assets_chunk_object_40.inc"
    king_boom_boo_ninja_vertex_assets_chunk_object_40_fields_0(&king_boom_boo_ninja_vertex_assets_chunk_object_40_model, NULL, NULL)
};

Sint16 king_boom_boo_ninja_vertex_assets_chunk_object_41_model_polygon_list[38] = {
ASSET_king_boom_boo_ninja_vertex_assets_chunk_object_41_model_polygon_list
};

CnkNormalStream12 king_boom_boo_ninja_vertex_assets_vertex_list_25 = {
ASSET_king_boom_boo_ninja_vertex_assets_vertex_list_25
};

NJS_CNK_MODEL king_boom_boo_ninja_vertex_assets_chunk_object_41_model = {
#include "assets/boss_bigbogyD/king_boom_boo_ninja_vertex_assets_chunk_object_41_model.inc"
    king_boom_boo_ninja_vertex_assets_chunk_object_41_model_fields_0((Sint32 *)&king_boom_boo_ninja_vertex_assets_vertex_list_25, king_boom_boo_ninja_vertex_assets_chunk_object_41_model_polygon_list)
};

NJS_CNK_OBJECT king_boom_boo_ninja_vertex_assets_chunk_object_41 = {
#include "assets/boss_bigbogyD/king_boom_boo_ninja_vertex_assets_chunk_object_41.inc"
    king_boom_boo_ninja_vertex_assets_chunk_object_41_fields_0(&king_boom_boo_ninja_vertex_assets_chunk_object_41_model, &king_boom_boo_ninja_vertex_assets_chunk_object_40, NULL)
};

Sint16 king_boom_boo_ninja_vertex_assets_chunk_object_42_model_polygon_list[30] = {
ASSET_king_boom_boo_ninja_vertex_assets_chunk_object_42_model_polygon_list
};

CnkNormalStream8 king_boom_boo_ninja_vertex_assets_vertex_list_26 = {
ASSET_king_boom_boo_ninja_vertex_assets_vertex_list_26
};

NJS_CNK_MODEL king_boom_boo_ninja_vertex_assets_chunk_object_42_model = {
#include "assets/boss_bigbogyD/king_boom_boo_ninja_vertex_assets_chunk_object_42_model.inc"
    king_boom_boo_ninja_vertex_assets_chunk_object_42_model_fields_0((Sint32 *)&king_boom_boo_ninja_vertex_assets_vertex_list_26, king_boom_boo_ninja_vertex_assets_chunk_object_42_model_polygon_list)
};

NJS_CNK_OBJECT king_boom_boo_ninja_vertex_assets_chunk_object_42 = {
#include "assets/boss_bigbogyD/king_boom_boo_ninja_vertex_assets_chunk_object_42.inc"
    king_boom_boo_ninja_vertex_assets_chunk_object_42_fields_0(&king_boom_boo_ninja_vertex_assets_chunk_object_42_model, &king_boom_boo_ninja_vertex_assets_chunk_object_41, &king_boom_boo_ninja_vertex_assets_chunk_object_39)
};

Sint16 king_boom_boo_ninja_vertex_assets_chunk_object_43_model_polygon_list[60] = {
ASSET_king_boom_boo_ninja_vertex_assets_chunk_object_43_model_polygon_list
};

CnkNormalStream18 king_boom_boo_ninja_vertex_assets_vertex_list_27 = {
ASSET_king_boom_boo_ninja_vertex_assets_vertex_list_27
};

NJS_CNK_MODEL king_boom_boo_ninja_vertex_assets_chunk_object_43_model = {
#include "assets/boss_bigbogyD/king_boom_boo_ninja_vertex_assets_chunk_object_43_model.inc"
    king_boom_boo_ninja_vertex_assets_chunk_object_43_model_fields_0((Sint32 *)&king_boom_boo_ninja_vertex_assets_vertex_list_27, king_boom_boo_ninja_vertex_assets_chunk_object_43_model_polygon_list)
};

NJS_CNK_OBJECT king_boom_boo_ninja_vertex_assets_chunk_object_43 = {
#include "assets/boss_bigbogyD/king_boom_boo_ninja_vertex_assets_chunk_object_43.inc"
    king_boom_boo_ninja_vertex_assets_chunk_object_43_fields_0(&king_boom_boo_ninja_vertex_assets_chunk_object_43_model, NULL, NULL)
};

Sint16 king_boom_boo_ninja_vertex_assets_chunk_object_44_model_polygon_list[38] = {
ASSET_king_boom_boo_ninja_vertex_assets_chunk_object_44_model_polygon_list
};

CnkNormalStream12 king_boom_boo_ninja_vertex_assets_vertex_list_28 = {
ASSET_king_boom_boo_ninja_vertex_assets_vertex_list_28
};

NJS_CNK_MODEL king_boom_boo_ninja_vertex_assets_chunk_object_44_model = {
#include "assets/boss_bigbogyD/king_boom_boo_ninja_vertex_assets_chunk_object_44_model.inc"
    king_boom_boo_ninja_vertex_assets_chunk_object_44_model_fields_0((Sint32 *)&king_boom_boo_ninja_vertex_assets_vertex_list_28, king_boom_boo_ninja_vertex_assets_chunk_object_44_model_polygon_list)
};

NJS_CNK_OBJECT king_boom_boo_ninja_vertex_assets_chunk_object_44 = {
#include "assets/boss_bigbogyD/king_boom_boo_ninja_vertex_assets_chunk_object_44.inc"
    king_boom_boo_ninja_vertex_assets_chunk_object_44_fields_0(&king_boom_boo_ninja_vertex_assets_chunk_object_44_model, &king_boom_boo_ninja_vertex_assets_chunk_object_43, NULL)
};

Sint16 king_boom_boo_ninja_vertex_assets_chunk_object_45_model_polygon_list[30] = {
ASSET_king_boom_boo_ninja_vertex_assets_chunk_object_45_model_polygon_list
};

CnkNormalStream8 king_boom_boo_ninja_vertex_assets_vertex_list_29 = {
ASSET_king_boom_boo_ninja_vertex_assets_vertex_list_29
};

NJS_CNK_MODEL king_boom_boo_ninja_vertex_assets_chunk_object_45_model = {
#include "assets/boss_bigbogyD/king_boom_boo_ninja_vertex_assets_chunk_object_45_model.inc"
    king_boom_boo_ninja_vertex_assets_chunk_object_45_model_fields_0((Sint32 *)&king_boom_boo_ninja_vertex_assets_vertex_list_29, king_boom_boo_ninja_vertex_assets_chunk_object_45_model_polygon_list)
};

NJS_CNK_OBJECT king_boom_boo_ninja_vertex_assets_chunk_object_45 = {
#include "assets/boss_bigbogyD/king_boom_boo_ninja_vertex_assets_chunk_object_45.inc"
    king_boom_boo_ninja_vertex_assets_chunk_object_45_fields_0(&king_boom_boo_ninja_vertex_assets_chunk_object_45_model, &king_boom_boo_ninja_vertex_assets_chunk_object_44, &king_boom_boo_ninja_vertex_assets_chunk_object_42)
};

Sint16 king_boom_boo_ninja_vertex_assets_chunk_object_46_model_polygon_list[264] = {
ASSET_king_boom_boo_ninja_vertex_assets_chunk_object_46_model_polygon_list
};

CnkNormalStream92 king_boom_boo_ninja_vertex_assets_vertex_list_30 = {
ASSET_king_boom_boo_ninja_vertex_assets_vertex_list_30
};

#undef CNK_COLOR32
#undef CNK_CACHE_POLYGONS
#undef CNK_COLOR
#undef CNK_COMMAND_ALIGN
#undef CNK_DRAW_CACHED_POLYGONS
#undef CNK_INDEX_UV
#undef CNK_MATERIAL
#undef CNK_STRIPS
#undef CNK_STRIP_LENGTH
#undef CNK_TEXTURE
#undef CNK_VERTEX_HEADER
#undef CNK_VERTEX_RANGE

/* SDK scene geometry and resource records, in original order. */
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

extern NJS_CNK_MODEL king_boom_boo_ninja_vertex_assets_chunk_object_46_model;
extern NJS_CNK_OBJECT king_boom_boo_ninja_vertex_assets_chunk_object_46;
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_1[24];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_2[24];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_3[24];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_4[17];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_5[17];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_6[24];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_7[24];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_8[21];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_9[21];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_10[17];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_11[24];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_12[2];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_13[2];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_14[2];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_15[24];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_16[17];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_17[17];
extern NJS_MDATA2 king_boom_boo_ninja_vertex_assets_motion_1_tracks[38];
extern NJS_MOTION king_boom_boo_ninja_vertex_assets_motion_1;
extern NJS_MKEY_F king_boom_boo_ninja_resources_float_keys_1[8];
extern NJS_MKEY_F king_boom_boo_ninja_resources_float_keys_2[8];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_18[8];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_19[8];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_20[8];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_21[8];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_22[8];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_23[8];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_24[8];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_25[8];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_26[8];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_27[8];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_28[8];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_29[8];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_30[8];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_31[8];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_32[8];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_33[8];
extern NJS_MDATA2 king_boom_boo_ninja_vertex_assets_motion_2_tracks[38];
extern NJS_MOTION king_boom_boo_ninja_vertex_assets_motion_2;
extern NJS_MKEY_F king_boom_boo_ninja_resources_float_keys_3[33];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_34[126];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_35[128];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_36[128];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_37[128];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_38[128];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_39[128];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_40[128];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_41[128];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_42[128];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_43[128];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_44[128];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_45[128];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_46[128];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_47[121];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_48[29];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_49[29];
extern NJS_MDATA2 king_boom_boo_ninja_vertex_assets_motion_3_tracks[38];
extern NJS_MOTION king_boom_boo_ninja_vertex_assets_motion_3;
extern NJS_MKEY_F king_boom_boo_ninja_resources_float_keys_4[21];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_50[24];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_51[24];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_52[24];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_53[2];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_54[21];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_55[24];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_56[24];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_57[2];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_58[21];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_59[22];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_60[24];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_61[24];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_62[24];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_63[24];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_64[24];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_65[24];
extern NJS_MDATA2 king_boom_boo_ninja_vertex_assets_motion_4_tracks[38];
extern NJS_MOTION king_boom_boo_ninja_vertex_assets_motion_4;
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_66[24];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_67[24];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_68[24];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_69[2];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_70[24];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_71[24];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_72[24];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_73[2];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_74[24];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_75[17];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_76[24];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_77[2];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_78[2];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_79[24];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_80[24];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_81[24];
extern NJS_MDATA2 king_boom_boo_ninja_vertex_assets_motion_5_tracks[38];
extern NJS_MOTION king_boom_boo_ninja_vertex_assets_motion_5;
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_82[16];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_83[16];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_84[16];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_85[16];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_86[16];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_87[16];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_88[16];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_89[16];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_90[16];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_91[16];
extern NJS_MDATA2 king_boom_boo_ninja_vertex_assets_motion_6_tracks[10];
extern NJS_MOTION king_boom_boo_ninja_vertex_assets_motion_6;
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_92[13];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_93[13];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_94[13];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_95[13];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_96[13];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_97[2];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_98[13];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_99[13];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_100[13];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_101[13];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_102[13];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_103[13];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_104[13];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_105[13];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_106[13];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_107[13];
extern NJS_MDATA2 king_boom_boo_ninja_vertex_assets_motion_7_tracks[38];
extern NJS_MOTION king_boom_boo_ninja_vertex_assets_motion_7;
extern NJS_MKEY_F king_boom_boo_ninja_resources_float_keys_5[32];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_108[32];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_109[32];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_110[32];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_111[32];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_112[32];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_113[32];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_114[32];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_115[32];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_116[32];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_117[32];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_118[32];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_119[32];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_120[32];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_121[32];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_122[2];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_123[32];
extern NJS_MDATA2 king_boom_boo_ninja_vertex_assets_motion_8_tracks[38];
extern NJS_MOTION king_boom_boo_ninja_vertex_assets_motion_8;
extern NJS_MKEY_F king_boom_boo_ninja_resources_float_keys_6[8];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_124[8];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_125[2];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_126[8];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_127[8];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_128[2];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_129[8];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_130[8];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_131[8];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_132[2];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_133[8];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_134[8];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_135[8];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_136[8];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_137[8];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_138[8];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_139[8];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_140[8];
extern NJS_MDATA2 king_boom_boo_ninja_vertex_assets_motion_9_tracks[38];
extern NJS_MOTION king_boom_boo_ninja_vertex_assets_motion_9;
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_141[31];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_142[32];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_143[32];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_144[2];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_145[32];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_146[32];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_147[32];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_148[2];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_149[32];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_150[32];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_151[10];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_152[32];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_153[32];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_154[2];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_155[32];
extern NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_156[32];
extern NJS_MDATA2 king_boom_boo_ninja_vertex_assets_motion_10_tracks[38];
extern NJS_MOTION king_boom_boo_ninja_vertex_assets_motion_10;
extern NJS_CNK_OBJECT king_boom_boo_ninja_vertex_assets_chunk_object_45;
extern Sint16 king_boom_boo_ninja_vertex_assets_chunk_object_46_model_polygon_list[264];
extern CnkNormalStream92 king_boom_boo_ninja_vertex_assets_vertex_list_30;

NJS_CNK_MODEL king_boom_boo_ninja_vertex_assets_chunk_object_46_model = {
#include "assets/boss_bigbogyD/king_boom_boo_ninja_vertex_assets_chunk_object_46_model.inc"
    king_boom_boo_ninja_vertex_assets_chunk_object_46_model_fields_0((Sint32 *)&king_boom_boo_ninja_vertex_assets_vertex_list_30, king_boom_boo_ninja_vertex_assets_chunk_object_46_model_polygon_list)
};

NJS_CNK_OBJECT king_boom_boo_ninja_vertex_assets_chunk_object_46 = {
#include "assets/boss_bigbogyD/king_boom_boo_ninja_vertex_assets_chunk_object_46.inc"
    king_boom_boo_ninja_vertex_assets_chunk_object_46_fields_0(&king_boom_boo_ninja_vertex_assets_chunk_object_46_model, &king_boom_boo_ninja_vertex_assets_chunk_object_45, NULL)
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_1[24] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_1
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_2[24] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_2
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_3[24] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_3
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_4[17] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_4
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_5[17] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_5
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_6[24] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_6
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_7[24] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_7
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_8[21] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_8
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_9[21] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_9
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_10[17] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_10
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_11[24] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_11
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_12[2] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_12
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_13[2] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_13
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_14[2] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_14
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_15[24] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_15
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_16[17] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_16
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_17[17] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_17
};

NJS_MDATA2 king_boom_boo_ninja_vertex_assets_motion_1_tracks[38] = {
#include "assets/boss_bigbogyD/king_boom_boo_ninja_vertex_assets_motion_1_tracks.inc"
    { king_boom_boo_ninja_vertex_assets_motion_1_tracks_fields_0(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_1_tracks_fields_1(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_1_tracks_fields_2(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_1_tracks_fields_3(NULL, king_boom_boo_ninja_resources_angle_keys_1) },
    { king_boom_boo_ninja_vertex_assets_motion_1_tracks_fields_4(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_1_tracks_fields_5(NULL, king_boom_boo_ninja_resources_angle_keys_2) },
    { king_boom_boo_ninja_vertex_assets_motion_1_tracks_fields_6(NULL, king_boom_boo_ninja_resources_angle_keys_3) },
    { king_boom_boo_ninja_vertex_assets_motion_1_tracks_fields_7(NULL, king_boom_boo_ninja_resources_angle_keys_4) },
    { king_boom_boo_ninja_vertex_assets_motion_1_tracks_fields_8(NULL, king_boom_boo_ninja_resources_angle_keys_5) },
    { king_boom_boo_ninja_vertex_assets_motion_1_tracks_fields_9(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_1_tracks_fields_10(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_1_tracks_fields_11(NULL, king_boom_boo_ninja_resources_angle_keys_6) },
    { king_boom_boo_ninja_vertex_assets_motion_1_tracks_fields_12(NULL, king_boom_boo_ninja_resources_angle_keys_7) },
    { king_boom_boo_ninja_vertex_assets_motion_1_tracks_fields_13(NULL, king_boom_boo_ninja_resources_angle_keys_8) },
    { king_boom_boo_ninja_vertex_assets_motion_1_tracks_fields_14(NULL, king_boom_boo_ninja_resources_angle_keys_9) },
    { king_boom_boo_ninja_vertex_assets_motion_1_tracks_fields_15(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_1_tracks_fields_16(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_1_tracks_fields_17(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_1_tracks_fields_18(NULL, king_boom_boo_ninja_resources_angle_keys_10) },
    { king_boom_boo_ninja_vertex_assets_motion_1_tracks_fields_19(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_1_tracks_fields_20(NULL, king_boom_boo_ninja_resources_angle_keys_11) },
    { king_boom_boo_ninja_vertex_assets_motion_1_tracks_fields_21(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_1_tracks_fields_22(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_1_tracks_fields_23(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_1_tracks_fields_24(NULL, king_boom_boo_ninja_resources_angle_keys_12) },
    { king_boom_boo_ninja_vertex_assets_motion_1_tracks_fields_25(NULL, king_boom_boo_ninja_resources_angle_keys_13) },
    { king_boom_boo_ninja_vertex_assets_motion_1_tracks_fields_26(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_1_tracks_fields_27(NULL, king_boom_boo_ninja_resources_angle_keys_14) },
    { king_boom_boo_ninja_vertex_assets_motion_1_tracks_fields_28(NULL, king_boom_boo_ninja_resources_angle_keys_15) },
    { king_boom_boo_ninja_vertex_assets_motion_1_tracks_fields_29(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_1_tracks_fields_30(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_1_tracks_fields_31(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_1_tracks_fields_32(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_1_tracks_fields_33(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_1_tracks_fields_34(NULL, king_boom_boo_ninja_resources_angle_keys_16) },
    { king_boom_boo_ninja_vertex_assets_motion_1_tracks_fields_35(NULL, king_boom_boo_ninja_resources_angle_keys_17) },
    { king_boom_boo_ninja_vertex_assets_motion_1_tracks_fields_36(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_1_tracks_fields_37(NULL, NULL) },
};

NJS_MOTION king_boom_boo_ninja_vertex_assets_motion_1 = {
#include "assets/boss_bigbogyD/king_boom_boo_ninja_vertex_assets_motion_1.inc"
    king_boom_boo_ninja_vertex_assets_motion_1_fields_0(king_boom_boo_ninja_vertex_assets_motion_1_tracks)
};

NJS_MKEY_F king_boom_boo_ninja_resources_float_keys_1[8] = {
ASSET_king_boom_boo_ninja_resources_float_keys_1
};

NJS_MKEY_F king_boom_boo_ninja_resources_float_keys_2[8] = {
ASSET_king_boom_boo_ninja_resources_float_keys_2
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_18[8] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_18
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_19[8] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_19
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_20[8] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_20
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_21[8] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_21
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_22[8] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_22
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_23[8] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_23
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_24[8] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_24
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_25[8] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_25
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_26[8] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_26
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_27[8] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_27
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_28[8] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_28
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_29[8] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_29
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_30[8] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_30
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_31[8] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_31
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_32[8] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_32
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_33[8] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_33
};

NJS_MDATA2 king_boom_boo_ninja_vertex_assets_motion_2_tracks[38] = {
#include "assets/boss_bigbogyD/king_boom_boo_ninja_vertex_assets_motion_2_tracks.inc"
    { king_boom_boo_ninja_vertex_assets_motion_2_tracks_fields_0(king_boom_boo_ninja_resources_float_keys_1, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_2_tracks_fields_1(king_boom_boo_ninja_resources_float_keys_2, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_2_tracks_fields_2(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_2_tracks_fields_3(NULL, king_boom_boo_ninja_resources_angle_keys_18) },
    { king_boom_boo_ninja_vertex_assets_motion_2_tracks_fields_4(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_2_tracks_fields_5(NULL, king_boom_boo_ninja_resources_angle_keys_19) },
    { king_boom_boo_ninja_vertex_assets_motion_2_tracks_fields_6(NULL, king_boom_boo_ninja_resources_angle_keys_20) },
    { king_boom_boo_ninja_vertex_assets_motion_2_tracks_fields_7(NULL, king_boom_boo_ninja_resources_angle_keys_21) },
    { king_boom_boo_ninja_vertex_assets_motion_2_tracks_fields_8(NULL, king_boom_boo_ninja_resources_angle_keys_22) },
    { king_boom_boo_ninja_vertex_assets_motion_2_tracks_fields_9(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_2_tracks_fields_10(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_2_tracks_fields_11(NULL, king_boom_boo_ninja_resources_angle_keys_23) },
    { king_boom_boo_ninja_vertex_assets_motion_2_tracks_fields_12(NULL, king_boom_boo_ninja_resources_angle_keys_24) },
    { king_boom_boo_ninja_vertex_assets_motion_2_tracks_fields_13(NULL, king_boom_boo_ninja_resources_angle_keys_25) },
    { king_boom_boo_ninja_vertex_assets_motion_2_tracks_fields_14(NULL, king_boom_boo_ninja_resources_angle_keys_26) },
    { king_boom_boo_ninja_vertex_assets_motion_2_tracks_fields_15(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_2_tracks_fields_16(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_2_tracks_fields_17(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_2_tracks_fields_18(NULL, king_boom_boo_ninja_resources_angle_keys_27) },
    { king_boom_boo_ninja_vertex_assets_motion_2_tracks_fields_19(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_2_tracks_fields_20(NULL, king_boom_boo_ninja_resources_angle_keys_28) },
    { king_boom_boo_ninja_vertex_assets_motion_2_tracks_fields_21(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_2_tracks_fields_22(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_2_tracks_fields_23(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_2_tracks_fields_24(NULL, king_boom_boo_ninja_resources_angle_keys_29) },
    { king_boom_boo_ninja_vertex_assets_motion_2_tracks_fields_25(NULL, king_boom_boo_ninja_resources_angle_keys_30) },
    { king_boom_boo_ninja_vertex_assets_motion_2_tracks_fields_26(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_2_tracks_fields_27(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_2_tracks_fields_28(NULL, king_boom_boo_ninja_resources_angle_keys_31) },
    { king_boom_boo_ninja_vertex_assets_motion_2_tracks_fields_29(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_2_tracks_fields_30(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_2_tracks_fields_31(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_2_tracks_fields_32(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_2_tracks_fields_33(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_2_tracks_fields_34(NULL, king_boom_boo_ninja_resources_angle_keys_32) },
    { king_boom_boo_ninja_vertex_assets_motion_2_tracks_fields_35(NULL, king_boom_boo_ninja_resources_angle_keys_33) },
    { king_boom_boo_ninja_vertex_assets_motion_2_tracks_fields_36(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_2_tracks_fields_37(NULL, NULL) },
};

NJS_MOTION king_boom_boo_ninja_vertex_assets_motion_2 = {
#include "assets/boss_bigbogyD/king_boom_boo_ninja_vertex_assets_motion_2.inc"
    king_boom_boo_ninja_vertex_assets_motion_2_fields_0(king_boom_boo_ninja_vertex_assets_motion_2_tracks)
};

NJS_MKEY_F king_boom_boo_ninja_resources_float_keys_3[33] = {
ASSET_king_boom_boo_ninja_resources_float_keys_3
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_34[126] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_34
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_35[128] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_35
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_36[128] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_36
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_37[128] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_37
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_38[128] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_38
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_39[128] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_39
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_40[128] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_40
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_41[128] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_41
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_42[128] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_42
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_43[128] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_43
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_44[128] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_44
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_45[128] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_45
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_46[128] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_46
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_47[121] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_47
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_48[29] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_48
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_49[29] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_49
};

NJS_MDATA2 king_boom_boo_ninja_vertex_assets_motion_3_tracks[38] = {
#include "assets/boss_bigbogyD/king_boom_boo_ninja_vertex_assets_motion_3_tracks.inc"
    { king_boom_boo_ninja_vertex_assets_motion_3_tracks_fields_0(king_boom_boo_ninja_resources_float_keys_3, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_3_tracks_fields_1(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_3_tracks_fields_2(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_3_tracks_fields_3(NULL, king_boom_boo_ninja_resources_angle_keys_34) },
    { king_boom_boo_ninja_vertex_assets_motion_3_tracks_fields_4(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_3_tracks_fields_5(NULL, king_boom_boo_ninja_resources_angle_keys_35) },
    { king_boom_boo_ninja_vertex_assets_motion_3_tracks_fields_6(NULL, king_boom_boo_ninja_resources_angle_keys_36) },
    { king_boom_boo_ninja_vertex_assets_motion_3_tracks_fields_7(NULL, king_boom_boo_ninja_resources_angle_keys_37) },
    { king_boom_boo_ninja_vertex_assets_motion_3_tracks_fields_8(NULL, king_boom_boo_ninja_resources_angle_keys_38) },
    { king_boom_boo_ninja_vertex_assets_motion_3_tracks_fields_9(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_3_tracks_fields_10(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_3_tracks_fields_11(NULL, king_boom_boo_ninja_resources_angle_keys_39) },
    { king_boom_boo_ninja_vertex_assets_motion_3_tracks_fields_12(NULL, king_boom_boo_ninja_resources_angle_keys_40) },
    { king_boom_boo_ninja_vertex_assets_motion_3_tracks_fields_13(NULL, king_boom_boo_ninja_resources_angle_keys_41) },
    { king_boom_boo_ninja_vertex_assets_motion_3_tracks_fields_14(NULL, king_boom_boo_ninja_resources_angle_keys_42) },
    { king_boom_boo_ninja_vertex_assets_motion_3_tracks_fields_15(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_3_tracks_fields_16(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_3_tracks_fields_17(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_3_tracks_fields_18(NULL, king_boom_boo_ninja_resources_angle_keys_43) },
    { king_boom_boo_ninja_vertex_assets_motion_3_tracks_fields_19(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_3_tracks_fields_20(NULL, king_boom_boo_ninja_resources_angle_keys_44) },
    { king_boom_boo_ninja_vertex_assets_motion_3_tracks_fields_21(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_3_tracks_fields_22(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_3_tracks_fields_23(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_3_tracks_fields_24(NULL, king_boom_boo_ninja_resources_angle_keys_45) },
    { king_boom_boo_ninja_vertex_assets_motion_3_tracks_fields_25(NULL, king_boom_boo_ninja_resources_angle_keys_46) },
    { king_boom_boo_ninja_vertex_assets_motion_3_tracks_fields_26(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_3_tracks_fields_27(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_3_tracks_fields_28(NULL, king_boom_boo_ninja_resources_angle_keys_47) },
    { king_boom_boo_ninja_vertex_assets_motion_3_tracks_fields_29(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_3_tracks_fields_30(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_3_tracks_fields_31(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_3_tracks_fields_32(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_3_tracks_fields_33(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_3_tracks_fields_34(NULL, king_boom_boo_ninja_resources_angle_keys_48) },
    { king_boom_boo_ninja_vertex_assets_motion_3_tracks_fields_35(NULL, king_boom_boo_ninja_resources_angle_keys_49) },
    { king_boom_boo_ninja_vertex_assets_motion_3_tracks_fields_36(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_3_tracks_fields_37(NULL, NULL) },
};

NJS_MOTION king_boom_boo_ninja_vertex_assets_motion_3 = {
#include "assets/boss_bigbogyD/king_boom_boo_ninja_vertex_assets_motion_3.inc"
    king_boom_boo_ninja_vertex_assets_motion_3_fields_0(king_boom_boo_ninja_vertex_assets_motion_3_tracks)
};

NJS_MKEY_F king_boom_boo_ninja_resources_float_keys_4[21] = {
ASSET_king_boom_boo_ninja_resources_float_keys_4
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_50[24] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_50
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_51[24] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_51
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_52[24] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_52
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_53[2] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_53
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_54[21] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_54
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_55[24] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_55
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_56[24] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_56
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_57[2] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_57
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_58[21] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_58
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_59[22] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_59
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_60[24] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_60
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_61[24] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_61
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_62[24] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_62
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_63[24] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_63
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_64[24] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_64
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_65[24] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_65
};

NJS_MDATA2 king_boom_boo_ninja_vertex_assets_motion_4_tracks[38] = {
#include "assets/boss_bigbogyD/king_boom_boo_ninja_vertex_assets_motion_4_tracks.inc"
    { king_boom_boo_ninja_vertex_assets_motion_4_tracks_fields_0(king_boom_boo_ninja_resources_float_keys_4, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_4_tracks_fields_1(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_4_tracks_fields_2(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_4_tracks_fields_3(NULL, king_boom_boo_ninja_resources_angle_keys_50) },
    { king_boom_boo_ninja_vertex_assets_motion_4_tracks_fields_4(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_4_tracks_fields_5(NULL, king_boom_boo_ninja_resources_angle_keys_51) },
    { king_boom_boo_ninja_vertex_assets_motion_4_tracks_fields_6(NULL, king_boom_boo_ninja_resources_angle_keys_52) },
    { king_boom_boo_ninja_vertex_assets_motion_4_tracks_fields_7(NULL, king_boom_boo_ninja_resources_angle_keys_53) },
    { king_boom_boo_ninja_vertex_assets_motion_4_tracks_fields_8(NULL, king_boom_boo_ninja_resources_angle_keys_54) },
    { king_boom_boo_ninja_vertex_assets_motion_4_tracks_fields_9(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_4_tracks_fields_10(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_4_tracks_fields_11(NULL, king_boom_boo_ninja_resources_angle_keys_55) },
    { king_boom_boo_ninja_vertex_assets_motion_4_tracks_fields_12(NULL, king_boom_boo_ninja_resources_angle_keys_56) },
    { king_boom_boo_ninja_vertex_assets_motion_4_tracks_fields_13(NULL, king_boom_boo_ninja_resources_angle_keys_57) },
    { king_boom_boo_ninja_vertex_assets_motion_4_tracks_fields_14(NULL, king_boom_boo_ninja_resources_angle_keys_58) },
    { king_boom_boo_ninja_vertex_assets_motion_4_tracks_fields_15(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_4_tracks_fields_16(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_4_tracks_fields_17(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_4_tracks_fields_18(NULL, king_boom_boo_ninja_resources_angle_keys_59) },
    { king_boom_boo_ninja_vertex_assets_motion_4_tracks_fields_19(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_4_tracks_fields_20(NULL, king_boom_boo_ninja_resources_angle_keys_60) },
    { king_boom_boo_ninja_vertex_assets_motion_4_tracks_fields_21(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_4_tracks_fields_22(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_4_tracks_fields_23(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_4_tracks_fields_24(NULL, king_boom_boo_ninja_resources_angle_keys_61) },
    { king_boom_boo_ninja_vertex_assets_motion_4_tracks_fields_25(NULL, king_boom_boo_ninja_resources_angle_keys_62) },
    { king_boom_boo_ninja_vertex_assets_motion_4_tracks_fields_26(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_4_tracks_fields_27(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_4_tracks_fields_28(NULL, king_boom_boo_ninja_resources_angle_keys_63) },
    { king_boom_boo_ninja_vertex_assets_motion_4_tracks_fields_29(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_4_tracks_fields_30(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_4_tracks_fields_31(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_4_tracks_fields_32(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_4_tracks_fields_33(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_4_tracks_fields_34(NULL, king_boom_boo_ninja_resources_angle_keys_64) },
    { king_boom_boo_ninja_vertex_assets_motion_4_tracks_fields_35(NULL, king_boom_boo_ninja_resources_angle_keys_65) },
    { king_boom_boo_ninja_vertex_assets_motion_4_tracks_fields_36(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_4_tracks_fields_37(NULL, NULL) },
};

NJS_MOTION king_boom_boo_ninja_vertex_assets_motion_4 = {
#include "assets/boss_bigbogyD/king_boom_boo_ninja_vertex_assets_motion_4.inc"
    king_boom_boo_ninja_vertex_assets_motion_4_fields_0(king_boom_boo_ninja_vertex_assets_motion_4_tracks)
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_66[24] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_66
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_67[24] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_67
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_68[24] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_68
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_69[2] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_69
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_70[24] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_70
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_71[24] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_71
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_72[24] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_72
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_73[2] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_73
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_74[24] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_74
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_75[17] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_75
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_76[24] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_76
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_77[2] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_77
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_78[2] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_78
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_79[24] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_79
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_80[24] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_80
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_81[24] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_81
};

NJS_MDATA2 king_boom_boo_ninja_vertex_assets_motion_5_tracks[38] = {
#include "assets/boss_bigbogyD/king_boom_boo_ninja_vertex_assets_motion_5_tracks.inc"
    { king_boom_boo_ninja_vertex_assets_motion_5_tracks_fields_0(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_5_tracks_fields_1(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_5_tracks_fields_2(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_5_tracks_fields_3(NULL, king_boom_boo_ninja_resources_angle_keys_66) },
    { king_boom_boo_ninja_vertex_assets_motion_5_tracks_fields_4(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_5_tracks_fields_5(NULL, king_boom_boo_ninja_resources_angle_keys_67) },
    { king_boom_boo_ninja_vertex_assets_motion_5_tracks_fields_6(NULL, king_boom_boo_ninja_resources_angle_keys_68) },
    { king_boom_boo_ninja_vertex_assets_motion_5_tracks_fields_7(NULL, king_boom_boo_ninja_resources_angle_keys_69) },
    { king_boom_boo_ninja_vertex_assets_motion_5_tracks_fields_8(NULL, king_boom_boo_ninja_resources_angle_keys_70) },
    { king_boom_boo_ninja_vertex_assets_motion_5_tracks_fields_9(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_5_tracks_fields_10(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_5_tracks_fields_11(NULL, king_boom_boo_ninja_resources_angle_keys_71) },
    { king_boom_boo_ninja_vertex_assets_motion_5_tracks_fields_12(NULL, king_boom_boo_ninja_resources_angle_keys_72) },
    { king_boom_boo_ninja_vertex_assets_motion_5_tracks_fields_13(NULL, king_boom_boo_ninja_resources_angle_keys_73) },
    { king_boom_boo_ninja_vertex_assets_motion_5_tracks_fields_14(NULL, king_boom_boo_ninja_resources_angle_keys_74) },
    { king_boom_boo_ninja_vertex_assets_motion_5_tracks_fields_15(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_5_tracks_fields_16(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_5_tracks_fields_17(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_5_tracks_fields_18(NULL, king_boom_boo_ninja_resources_angle_keys_75) },
    { king_boom_boo_ninja_vertex_assets_motion_5_tracks_fields_19(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_5_tracks_fields_20(NULL, king_boom_boo_ninja_resources_angle_keys_76) },
    { king_boom_boo_ninja_vertex_assets_motion_5_tracks_fields_21(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_5_tracks_fields_22(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_5_tracks_fields_23(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_5_tracks_fields_24(NULL, king_boom_boo_ninja_resources_angle_keys_77) },
    { king_boom_boo_ninja_vertex_assets_motion_5_tracks_fields_25(NULL, king_boom_boo_ninja_resources_angle_keys_78) },
    { king_boom_boo_ninja_vertex_assets_motion_5_tracks_fields_26(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_5_tracks_fields_27(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_5_tracks_fields_28(NULL, king_boom_boo_ninja_resources_angle_keys_79) },
    { king_boom_boo_ninja_vertex_assets_motion_5_tracks_fields_29(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_5_tracks_fields_30(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_5_tracks_fields_31(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_5_tracks_fields_32(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_5_tracks_fields_33(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_5_tracks_fields_34(NULL, king_boom_boo_ninja_resources_angle_keys_80) },
    { king_boom_boo_ninja_vertex_assets_motion_5_tracks_fields_35(NULL, king_boom_boo_ninja_resources_angle_keys_81) },
    { king_boom_boo_ninja_vertex_assets_motion_5_tracks_fields_36(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_5_tracks_fields_37(NULL, NULL) },
};

NJS_MOTION king_boom_boo_ninja_vertex_assets_motion_5 = {
#include "assets/boss_bigbogyD/king_boom_boo_ninja_vertex_assets_motion_5.inc"
    king_boom_boo_ninja_vertex_assets_motion_5_fields_0(king_boom_boo_ninja_vertex_assets_motion_5_tracks)
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_82[16] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_82
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_83[16] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_83
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_84[16] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_84
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_85[16] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_85
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_86[16] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_86
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_87[16] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_87
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_88[16] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_88
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_89[16] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_89
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_90[16] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_90
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_91[16] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_91
};

NJS_MDATA2 king_boom_boo_ninja_vertex_assets_motion_6_tracks[10] = {
#include "assets/boss_bigbogyD/king_boom_boo_ninja_vertex_assets_motion_6_tracks.inc"
    { king_boom_boo_ninja_vertex_assets_motion_6_tracks_fields_0(NULL, king_boom_boo_ninja_resources_angle_keys_82) },
    { king_boom_boo_ninja_vertex_assets_motion_6_tracks_fields_1(NULL, king_boom_boo_ninja_resources_angle_keys_83) },
    { king_boom_boo_ninja_vertex_assets_motion_6_tracks_fields_2(NULL, king_boom_boo_ninja_resources_angle_keys_84) },
    { king_boom_boo_ninja_vertex_assets_motion_6_tracks_fields_3(NULL, king_boom_boo_ninja_resources_angle_keys_85) },
    { king_boom_boo_ninja_vertex_assets_motion_6_tracks_fields_4(NULL, king_boom_boo_ninja_resources_angle_keys_86) },
    { king_boom_boo_ninja_vertex_assets_motion_6_tracks_fields_5(NULL, king_boom_boo_ninja_resources_angle_keys_87) },
    { king_boom_boo_ninja_vertex_assets_motion_6_tracks_fields_6(NULL, king_boom_boo_ninja_resources_angle_keys_88) },
    { king_boom_boo_ninja_vertex_assets_motion_6_tracks_fields_7(NULL, king_boom_boo_ninja_resources_angle_keys_89) },
    { king_boom_boo_ninja_vertex_assets_motion_6_tracks_fields_8(NULL, king_boom_boo_ninja_resources_angle_keys_90) },
    { king_boom_boo_ninja_vertex_assets_motion_6_tracks_fields_9(NULL, king_boom_boo_ninja_resources_angle_keys_91) },
};

NJS_MOTION king_boom_boo_ninja_vertex_assets_motion_6 = {
#include "assets/boss_bigbogyD/king_boom_boo_ninja_vertex_assets_motion_6.inc"
    king_boom_boo_ninja_vertex_assets_motion_6_fields_0(king_boom_boo_ninja_vertex_assets_motion_6_tracks)
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_92[13] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_92
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_93[13] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_93
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_94[13] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_94
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_95[13] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_95
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_96[13] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_96
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_97[2] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_97
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_98[13] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_98
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_99[13] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_99
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_100[13] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_100
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_101[13] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_101
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_102[13] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_102
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_103[13] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_103
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_104[13] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_104
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_105[13] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_105
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_106[13] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_106
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_107[13] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_107
};

NJS_MDATA2 king_boom_boo_ninja_vertex_assets_motion_7_tracks[38] = {
#include "assets/boss_bigbogyD/king_boom_boo_ninja_vertex_assets_motion_7_tracks.inc"
    { king_boom_boo_ninja_vertex_assets_motion_7_tracks_fields_0(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_7_tracks_fields_1(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_7_tracks_fields_2(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_7_tracks_fields_3(NULL, king_boom_boo_ninja_resources_angle_keys_92) },
    { king_boom_boo_ninja_vertex_assets_motion_7_tracks_fields_4(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_7_tracks_fields_5(NULL, king_boom_boo_ninja_resources_angle_keys_93) },
    { king_boom_boo_ninja_vertex_assets_motion_7_tracks_fields_6(NULL, king_boom_boo_ninja_resources_angle_keys_94) },
    { king_boom_boo_ninja_vertex_assets_motion_7_tracks_fields_7(NULL, king_boom_boo_ninja_resources_angle_keys_95) },
    { king_boom_boo_ninja_vertex_assets_motion_7_tracks_fields_8(NULL, king_boom_boo_ninja_resources_angle_keys_96) },
    { king_boom_boo_ninja_vertex_assets_motion_7_tracks_fields_9(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_7_tracks_fields_10(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_7_tracks_fields_11(NULL, king_boom_boo_ninja_resources_angle_keys_97) },
    { king_boom_boo_ninja_vertex_assets_motion_7_tracks_fields_12(NULL, king_boom_boo_ninja_resources_angle_keys_98) },
    { king_boom_boo_ninja_vertex_assets_motion_7_tracks_fields_13(NULL, king_boom_boo_ninja_resources_angle_keys_99) },
    { king_boom_boo_ninja_vertex_assets_motion_7_tracks_fields_14(NULL, king_boom_boo_ninja_resources_angle_keys_100) },
    { king_boom_boo_ninja_vertex_assets_motion_7_tracks_fields_15(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_7_tracks_fields_16(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_7_tracks_fields_17(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_7_tracks_fields_18(NULL, king_boom_boo_ninja_resources_angle_keys_101) },
    { king_boom_boo_ninja_vertex_assets_motion_7_tracks_fields_19(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_7_tracks_fields_20(NULL, king_boom_boo_ninja_resources_angle_keys_102) },
    { king_boom_boo_ninja_vertex_assets_motion_7_tracks_fields_21(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_7_tracks_fields_22(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_7_tracks_fields_23(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_7_tracks_fields_24(NULL, king_boom_boo_ninja_resources_angle_keys_103) },
    { king_boom_boo_ninja_vertex_assets_motion_7_tracks_fields_25(NULL, king_boom_boo_ninja_resources_angle_keys_104) },
    { king_boom_boo_ninja_vertex_assets_motion_7_tracks_fields_26(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_7_tracks_fields_27(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_7_tracks_fields_28(NULL, king_boom_boo_ninja_resources_angle_keys_105) },
    { king_boom_boo_ninja_vertex_assets_motion_7_tracks_fields_29(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_7_tracks_fields_30(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_7_tracks_fields_31(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_7_tracks_fields_32(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_7_tracks_fields_33(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_7_tracks_fields_34(NULL, king_boom_boo_ninja_resources_angle_keys_106) },
    { king_boom_boo_ninja_vertex_assets_motion_7_tracks_fields_35(NULL, king_boom_boo_ninja_resources_angle_keys_107) },
    { king_boom_boo_ninja_vertex_assets_motion_7_tracks_fields_36(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_7_tracks_fields_37(NULL, NULL) },
};

NJS_MOTION king_boom_boo_ninja_vertex_assets_motion_7 = {
#include "assets/boss_bigbogyD/king_boom_boo_ninja_vertex_assets_motion_7.inc"
    king_boom_boo_ninja_vertex_assets_motion_7_fields_0(king_boom_boo_ninja_vertex_assets_motion_7_tracks)
};

NJS_MKEY_F king_boom_boo_ninja_resources_float_keys_5[32] = {
ASSET_king_boom_boo_ninja_resources_float_keys_5
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_108[32] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_108
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_109[32] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_109
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_110[32] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_110
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_111[32] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_111
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_112[32] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_112
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_113[32] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_113
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_114[32] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_114
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_115[32] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_115
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_116[32] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_116
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_117[32] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_117
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_118[32] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_118
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_119[32] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_119
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_120[32] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_120
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_121[32] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_121
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_122[2] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_122
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_123[32] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_123
};

NJS_MDATA2 king_boom_boo_ninja_vertex_assets_motion_8_tracks[38] = {
#include "assets/boss_bigbogyD/king_boom_boo_ninja_vertex_assets_motion_8_tracks.inc"
    { king_boom_boo_ninja_vertex_assets_motion_8_tracks_fields_0(king_boom_boo_ninja_resources_float_keys_5, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_8_tracks_fields_1(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_8_tracks_fields_2(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_8_tracks_fields_3(NULL, king_boom_boo_ninja_resources_angle_keys_108) },
    { king_boom_boo_ninja_vertex_assets_motion_8_tracks_fields_4(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_8_tracks_fields_5(NULL, king_boom_boo_ninja_resources_angle_keys_109) },
    { king_boom_boo_ninja_vertex_assets_motion_8_tracks_fields_6(NULL, king_boom_boo_ninja_resources_angle_keys_110) },
    { king_boom_boo_ninja_vertex_assets_motion_8_tracks_fields_7(NULL, king_boom_boo_ninja_resources_angle_keys_111) },
    { king_boom_boo_ninja_vertex_assets_motion_8_tracks_fields_8(NULL, king_boom_boo_ninja_resources_angle_keys_112) },
    { king_boom_boo_ninja_vertex_assets_motion_8_tracks_fields_9(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_8_tracks_fields_10(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_8_tracks_fields_11(NULL, king_boom_boo_ninja_resources_angle_keys_113) },
    { king_boom_boo_ninja_vertex_assets_motion_8_tracks_fields_12(NULL, king_boom_boo_ninja_resources_angle_keys_114) },
    { king_boom_boo_ninja_vertex_assets_motion_8_tracks_fields_13(NULL, king_boom_boo_ninja_resources_angle_keys_115) },
    { king_boom_boo_ninja_vertex_assets_motion_8_tracks_fields_14(NULL, king_boom_boo_ninja_resources_angle_keys_116) },
    { king_boom_boo_ninja_vertex_assets_motion_8_tracks_fields_15(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_8_tracks_fields_16(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_8_tracks_fields_17(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_8_tracks_fields_18(NULL, king_boom_boo_ninja_resources_angle_keys_117) },
    { king_boom_boo_ninja_vertex_assets_motion_8_tracks_fields_19(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_8_tracks_fields_20(NULL, king_boom_boo_ninja_resources_angle_keys_118) },
    { king_boom_boo_ninja_vertex_assets_motion_8_tracks_fields_21(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_8_tracks_fields_22(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_8_tracks_fields_23(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_8_tracks_fields_24(NULL, king_boom_boo_ninja_resources_angle_keys_119) },
    { king_boom_boo_ninja_vertex_assets_motion_8_tracks_fields_25(NULL, king_boom_boo_ninja_resources_angle_keys_120) },
    { king_boom_boo_ninja_vertex_assets_motion_8_tracks_fields_26(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_8_tracks_fields_27(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_8_tracks_fields_28(NULL, king_boom_boo_ninja_resources_angle_keys_121) },
    { king_boom_boo_ninja_vertex_assets_motion_8_tracks_fields_29(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_8_tracks_fields_30(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_8_tracks_fields_31(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_8_tracks_fields_32(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_8_tracks_fields_33(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_8_tracks_fields_34(NULL, king_boom_boo_ninja_resources_angle_keys_122) },
    { king_boom_boo_ninja_vertex_assets_motion_8_tracks_fields_35(NULL, king_boom_boo_ninja_resources_angle_keys_123) },
    { king_boom_boo_ninja_vertex_assets_motion_8_tracks_fields_36(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_8_tracks_fields_37(NULL, NULL) },
};

NJS_MOTION king_boom_boo_ninja_vertex_assets_motion_8 = {
#include "assets/boss_bigbogyD/king_boom_boo_ninja_vertex_assets_motion_8.inc"
    king_boom_boo_ninja_vertex_assets_motion_8_fields_0(king_boom_boo_ninja_vertex_assets_motion_8_tracks)
};

NJS_MKEY_F king_boom_boo_ninja_resources_float_keys_6[8] = {
ASSET_king_boom_boo_ninja_resources_float_keys_6
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_124[8] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_124
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_125[2] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_125
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_126[8] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_126
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_127[8] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_127
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_128[2] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_128
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_129[8] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_129
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_130[8] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_130
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_131[8] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_131
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_132[2] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_132
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_133[8] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_133
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_134[8] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_134
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_135[8] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_135
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_136[8] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_136
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_137[8] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_137
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_138[8] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_138
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_139[8] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_139
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_140[8] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_140
};

NJS_MDATA2 king_boom_boo_ninja_vertex_assets_motion_9_tracks[38] = {
#include "assets/boss_bigbogyD/king_boom_boo_ninja_vertex_assets_motion_9_tracks.inc"
    { king_boom_boo_ninja_vertex_assets_motion_9_tracks_fields_0(king_boom_boo_ninja_resources_float_keys_6, king_boom_boo_ninja_resources_angle_keys_124) },
    { king_boom_boo_ninja_vertex_assets_motion_9_tracks_fields_1(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_9_tracks_fields_2(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_9_tracks_fields_3(NULL, king_boom_boo_ninja_resources_angle_keys_125) },
    { king_boom_boo_ninja_vertex_assets_motion_9_tracks_fields_4(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_9_tracks_fields_5(NULL, king_boom_boo_ninja_resources_angle_keys_126) },
    { king_boom_boo_ninja_vertex_assets_motion_9_tracks_fields_6(NULL, king_boom_boo_ninja_resources_angle_keys_127) },
    { king_boom_boo_ninja_vertex_assets_motion_9_tracks_fields_7(NULL, king_boom_boo_ninja_resources_angle_keys_128) },
    { king_boom_boo_ninja_vertex_assets_motion_9_tracks_fields_8(NULL, king_boom_boo_ninja_resources_angle_keys_129) },
    { king_boom_boo_ninja_vertex_assets_motion_9_tracks_fields_9(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_9_tracks_fields_10(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_9_tracks_fields_11(NULL, king_boom_boo_ninja_resources_angle_keys_130) },
    { king_boom_boo_ninja_vertex_assets_motion_9_tracks_fields_12(NULL, king_boom_boo_ninja_resources_angle_keys_131) },
    { king_boom_boo_ninja_vertex_assets_motion_9_tracks_fields_13(NULL, king_boom_boo_ninja_resources_angle_keys_132) },
    { king_boom_boo_ninja_vertex_assets_motion_9_tracks_fields_14(NULL, king_boom_boo_ninja_resources_angle_keys_133) },
    { king_boom_boo_ninja_vertex_assets_motion_9_tracks_fields_15(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_9_tracks_fields_16(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_9_tracks_fields_17(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_9_tracks_fields_18(NULL, king_boom_boo_ninja_resources_angle_keys_134) },
    { king_boom_boo_ninja_vertex_assets_motion_9_tracks_fields_19(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_9_tracks_fields_20(NULL, king_boom_boo_ninja_resources_angle_keys_135) },
    { king_boom_boo_ninja_vertex_assets_motion_9_tracks_fields_21(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_9_tracks_fields_22(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_9_tracks_fields_23(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_9_tracks_fields_24(NULL, king_boom_boo_ninja_resources_angle_keys_136) },
    { king_boom_boo_ninja_vertex_assets_motion_9_tracks_fields_25(NULL, king_boom_boo_ninja_resources_angle_keys_137) },
    { king_boom_boo_ninja_vertex_assets_motion_9_tracks_fields_26(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_9_tracks_fields_27(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_9_tracks_fields_28(NULL, king_boom_boo_ninja_resources_angle_keys_138) },
    { king_boom_boo_ninja_vertex_assets_motion_9_tracks_fields_29(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_9_tracks_fields_30(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_9_tracks_fields_31(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_9_tracks_fields_32(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_9_tracks_fields_33(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_9_tracks_fields_34(NULL, king_boom_boo_ninja_resources_angle_keys_139) },
    { king_boom_boo_ninja_vertex_assets_motion_9_tracks_fields_35(NULL, king_boom_boo_ninja_resources_angle_keys_140) },
    { king_boom_boo_ninja_vertex_assets_motion_9_tracks_fields_36(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_9_tracks_fields_37(NULL, NULL) },
};

NJS_MOTION king_boom_boo_ninja_vertex_assets_motion_9 = {
#include "assets/boss_bigbogyD/king_boom_boo_ninja_vertex_assets_motion_9.inc"
    king_boom_boo_ninja_vertex_assets_motion_9_fields_0(king_boom_boo_ninja_vertex_assets_motion_9_tracks)
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_141[31] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_141
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_142[32] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_142
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_143[32] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_143
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_144[2] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_144
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_145[32] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_145
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_146[32] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_146
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_147[32] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_147
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_148[2] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_148
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_149[32] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_149
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_150[32] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_150
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_151[10] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_151
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_152[32] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_152
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_153[32] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_153
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_154[2] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_154
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_155[32] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_155
};

NJS_MKEY_A king_boom_boo_ninja_resources_angle_keys_156[32] = {
ASSET_king_boom_boo_ninja_resources_angle_keys_156
};

NJS_MDATA2 king_boom_boo_ninja_vertex_assets_motion_10_tracks[38] = {
#include "assets/boss_bigbogyD/king_boom_boo_ninja_vertex_assets_motion_10_tracks.inc"
    { king_boom_boo_ninja_vertex_assets_motion_10_tracks_fields_0(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_10_tracks_fields_1(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_10_tracks_fields_2(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_10_tracks_fields_3(NULL, king_boom_boo_ninja_resources_angle_keys_141) },
    { king_boom_boo_ninja_vertex_assets_motion_10_tracks_fields_4(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_10_tracks_fields_5(NULL, king_boom_boo_ninja_resources_angle_keys_142) },
    { king_boom_boo_ninja_vertex_assets_motion_10_tracks_fields_6(NULL, king_boom_boo_ninja_resources_angle_keys_143) },
    { king_boom_boo_ninja_vertex_assets_motion_10_tracks_fields_7(NULL, king_boom_boo_ninja_resources_angle_keys_144) },
    { king_boom_boo_ninja_vertex_assets_motion_10_tracks_fields_8(NULL, king_boom_boo_ninja_resources_angle_keys_145) },
    { king_boom_boo_ninja_vertex_assets_motion_10_tracks_fields_9(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_10_tracks_fields_10(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_10_tracks_fields_11(NULL, king_boom_boo_ninja_resources_angle_keys_146) },
    { king_boom_boo_ninja_vertex_assets_motion_10_tracks_fields_12(NULL, king_boom_boo_ninja_resources_angle_keys_147) },
    { king_boom_boo_ninja_vertex_assets_motion_10_tracks_fields_13(NULL, king_boom_boo_ninja_resources_angle_keys_148) },
    { king_boom_boo_ninja_vertex_assets_motion_10_tracks_fields_14(NULL, king_boom_boo_ninja_resources_angle_keys_149) },
    { king_boom_boo_ninja_vertex_assets_motion_10_tracks_fields_15(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_10_tracks_fields_16(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_10_tracks_fields_17(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_10_tracks_fields_18(NULL, king_boom_boo_ninja_resources_angle_keys_150) },
    { king_boom_boo_ninja_vertex_assets_motion_10_tracks_fields_19(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_10_tracks_fields_20(NULL, king_boom_boo_ninja_resources_angle_keys_151) },
    { king_boom_boo_ninja_vertex_assets_motion_10_tracks_fields_21(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_10_tracks_fields_22(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_10_tracks_fields_23(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_10_tracks_fields_24(NULL, king_boom_boo_ninja_resources_angle_keys_152) },
    { king_boom_boo_ninja_vertex_assets_motion_10_tracks_fields_25(NULL, king_boom_boo_ninja_resources_angle_keys_153) },
    { king_boom_boo_ninja_vertex_assets_motion_10_tracks_fields_26(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_10_tracks_fields_27(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_10_tracks_fields_28(NULL, king_boom_boo_ninja_resources_angle_keys_154) },
    { king_boom_boo_ninja_vertex_assets_motion_10_tracks_fields_29(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_10_tracks_fields_30(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_10_tracks_fields_31(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_10_tracks_fields_32(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_10_tracks_fields_33(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_10_tracks_fields_34(NULL, king_boom_boo_ninja_resources_angle_keys_155) },
    { king_boom_boo_ninja_vertex_assets_motion_10_tracks_fields_35(NULL, king_boom_boo_ninja_resources_angle_keys_156) },
    { king_boom_boo_ninja_vertex_assets_motion_10_tracks_fields_36(NULL, NULL) },
    { king_boom_boo_ninja_vertex_assets_motion_10_tracks_fields_37(NULL, NULL) },
};

NJS_MOTION king_boom_boo_ninja_vertex_assets_motion_10 = {
#include "assets/boss_bigbogyD/king_boom_boo_ninja_vertex_assets_motion_10.inc"
    king_boom_boo_ninja_vertex_assets_motion_10_fields_0(king_boom_boo_ninja_vertex_assets_motion_10_tracks)
};

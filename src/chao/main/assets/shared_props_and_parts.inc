
typedef char NJS_CNK_MODELLayout[(sizeof(NJS_CNK_MODEL) == 24) ? 1 : -1];
typedef char NJS_CNK_OBJECTLayout[(sizeof(NJS_CNK_OBJECT) == 56) ? 1 : -1];

typedef char CnkNormalStream12Layout[(
    sizeof(CnkNormalStream12) == 300 &&
    offsetof(CnkNormalStream12, header) == 0 &&
    offsetof(CnkNormalStream12, range) == 4 &&
    offsetof(CnkNormalStream12, vertices) == 8 &&
    offsetof(CnkNormalStream12, end) == 296
) ? 1 : -1];

typedef char CnkNormalStream40Layout[(
    sizeof(CnkNormalStream40) == 972 &&
    offsetof(CnkNormalStream40, header) == 0 &&
    offsetof(CnkNormalStream40, range) == 4 &&
    offsetof(CnkNormalStream40, vertices) == 8 &&
    offsetof(CnkNormalStream40, end) == 968
) ? 1 : -1];

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[33];
    Uint32 end;
} CnkNormalStream33;
typedef char CnkNormalStream33Layout[(
    sizeof(CnkNormalStream33) == 804 &&
    offsetof(CnkNormalStream33, header) == 0 &&
    offsetof(CnkNormalStream33, range) == 4 &&
    offsetof(CnkNormalStream33, vertices) == 8 &&
    offsetof(CnkNormalStream33, end) == 800
) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[35];
    Uint32 end;
} CnkNormalStream35;
typedef char CnkNormalStream35Layout[(
    sizeof(CnkNormalStream35) == 852 &&
    offsetof(CnkNormalStream35, header) == 0 &&
    offsetof(CnkNormalStream35, range) == 4 &&
    offsetof(CnkNormalStream35, vertices) == 8 &&
    offsetof(CnkNormalStream35, end) == 848
) ? 1 : -1];

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[37];
    Uint32 end;
} CnkNormalStream37;
typedef char CnkNormalStream37Layout[(
    sizeof(CnkNormalStream37) == 900 &&
    offsetof(CnkNormalStream37, header) == 0 &&
    offsetof(CnkNormalStream37, range) == 4 &&
    offsetof(CnkNormalStream37, vertices) == 8 &&
    offsetof(CnkNormalStream37, end) == 896
) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[50];
    Uint32 end;
} CnkNormalStream50;
typedef char CnkNormalStream50Layout[(
    sizeof(CnkNormalStream50) == 1212 &&
    offsetof(CnkNormalStream50, header) == 0 &&
    offsetof(CnkNormalStream50, range) == 4 &&
    offsetof(CnkNormalStream50, vertices) == 8 &&
    offsetof(CnkNormalStream50, end) == 1208
) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[82];
    Uint32 end;
} CnkNormalStream82;
typedef char CnkNormalStream82Layout[(
    sizeof(CnkNormalStream82) == 1980 &&
    offsetof(CnkNormalStream82, header) == 0 &&
    offsetof(CnkNormalStream82, range) == 4 &&
    offsetof(CnkNormalStream82, vertices) == 8 &&
    offsetof(CnkNormalStream82, end) == 1976
) ? 1 : -1];

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[38];
    Uint32 end;
} CnkNormalStream38;
typedef char CnkNormalStream38Layout[(
    sizeof(CnkNormalStream38) == 924 &&
    offsetof(CnkNormalStream38, header) == 0 &&
    offsetof(CnkNormalStream38, range) == 4 &&
    offsetof(CnkNormalStream38, vertices) == 8 &&
    offsetof(CnkNormalStream38, end) == 920
) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[36];
    Uint32 end;
} CnkNormalStream36;
typedef char CnkNormalStream36Layout[(
    sizeof(CnkNormalStream36) == 876 &&
    offsetof(CnkNormalStream36, header) == 0 &&
    offsetof(CnkNormalStream36, range) == 4 &&
    offsetof(CnkNormalStream36, vertices) == 8 &&
    offsetof(CnkNormalStream36, end) == 872
) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[62];
    Uint32 end;
} CnkNormalStream62;
typedef char CnkNormalStream62Layout[(
    sizeof(CnkNormalStream62) == 1500 &&
    offsetof(CnkNormalStream62, header) == 0 &&
    offsetof(CnkNormalStream62, range) == 4 &&
    offsetof(CnkNormalStream62, vertices) == 8 &&
    offsetof(CnkNormalStream62, end) == 1496
) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[58];
    Uint32 end;
} CnkNormalStream58;
typedef char CnkNormalStream58Layout[(
    sizeof(CnkNormalStream58) == 1404 &&
    offsetof(CnkNormalStream58, header) == 0 &&
    offsetof(CnkNormalStream58, range) == 4 &&
    offsetof(CnkNormalStream58, vertices) == 8 &&
    offsetof(CnkNormalStream58, end) == 1400
) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[61];
    Uint32 end;
} CnkNormalStream61;
typedef char CnkNormalStream61Layout[(
    sizeof(CnkNormalStream61) == 1476 &&
    offsetof(CnkNormalStream61, header) == 0 &&
    offsetof(CnkNormalStream61, range) == 4 &&
    offsetof(CnkNormalStream61, vertices) == 8 &&
    offsetof(CnkNormalStream61, end) == 1472
) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[52];
    Uint32 end;
} CnkNormalStream52;
typedef char CnkNormalStream52Layout[(
    sizeof(CnkNormalStream52) == 1260 &&
    offsetof(CnkNormalStream52, header) == 0 &&
    offsetof(CnkNormalStream52, range) == 4 &&
    offsetof(CnkNormalStream52, vertices) == 8 &&
    offsetof(CnkNormalStream52, end) == 1256
) ? 1 : -1];
extern Sint16 al_medal_ame_root_polygons[32];
extern CnkNormalStream12 al_medal_ame_root_vertices;
extern NJS_CNK_MODEL al_medal_ame_root_model;
extern NJS_CNK_OBJECT al_medal_ame_root;
extern Sint16 al_medal_aqu_root_polygons[50];
extern CnkNormalStream24 al_medal_aqu_root_vertices;
extern NJS_CNK_MODEL al_medal_aqu_root_model;
extern NJS_CNK_OBJECT al_medal_aqu_root;
extern Sint16 al_medal_dia_root_polygons[102];
extern CnkNormalStream24 al_medal_dia_root_vertices;
extern NJS_CNK_MODEL al_medal_dia_root_model;
extern NJS_CNK_OBJECT al_medal_dia_root;
extern Sint16 al_medal_eme_root_polygons[50];
extern CnkNormalStream28 al_medal_eme_root_vertices;
extern NJS_CNK_MODEL al_medal_eme_root_model;
extern NJS_CNK_OBJECT al_medal_eme_root;
extern Sint16 al_medal_gar_root_polygons[40];
extern CnkNormalStream20 al_medal_gar_root_vertices;
extern NJS_CNK_MODEL al_medal_gar_root_model;
extern NJS_CNK_OBJECT al_medal_gar_root;
extern Sint16 al_medal_ony_root_polygons[210];
extern CnkNormalStream40 al_medal_ony_root_vertices;
extern NJS_CNK_MODEL al_medal_ony_root_model;
extern NJS_CNK_OBJECT al_medal_ony_root;
extern Sint16 al_medal_peral_root_polygons[54];
extern CnkNormalStream20 al_medal_peral_root_vertices;
extern NJS_CNK_MODEL al_medal_peral_root_model;
extern NJS_CNK_OBJECT al_medal_peral_root;
extern Sint16 al_medal_per_root_polygons[52];
extern CnkNormalStream30 al_medal_per_root_vertices;
extern NJS_CNK_MODEL al_medal_per_root_model;
extern NJS_CNK_OBJECT al_medal_per_root;
extern Sint16 al_medal_rub_root_polygons[40];
extern CnkNormalStream20 al_medal_rub_root_vertices;
extern NJS_CNK_MODEL al_medal_rub_root_model;
extern NJS_CNK_OBJECT al_medal_rub_root;
extern Sint16 al_medal_sap_root_polygons[40];
extern CnkNormalStream20 al_medal_sap_root_vertices;
extern NJS_CNK_MODEL al_medal_sap_root_model;
extern NJS_CNK_OBJECT al_medal_sap_root;
extern Sint16 al_medal_top_root_polygons[52];
extern CnkNormalStream30 al_medal_top_root_vertices;
extern NJS_CNK_MODEL al_medal_top_root_model;
extern NJS_CNK_OBJECT al_medal_top_root;
extern Sint16 al_medal_hero_root_polygons[158];
extern CnkNormalStream33 al_medal_hero_root_vertices;
extern NJS_CNK_MODEL al_medal_hero_root_model;
extern NJS_CNK_OBJECT al_medal_hero_root;
extern Sint16 al_medal_dark_root_polygons[122];
extern CnkNormalStream33 al_medal_dark_root_vertices;
extern NJS_CNK_MODEL al_medal_dark_root_model;
extern NJS_CNK_OBJECT al_medal_dark_root;
extern Sint16 al_medal_gold_root_polygons[128];
extern CnkNormalStream35 al_medal_gold_root_vertices;
extern NJS_CNK_MODEL al_medal_gold_root_model;
extern NJS_CNK_OBJECT al_medal_gold_root;
extern Sint16 al_medal_silver_root_polygons[128];
extern CnkNormalStream35 al_medal_silver_root_vertices;
extern NJS_CNK_MODEL al_medal_silver_root_model;
extern NJS_CNK_OBJECT al_medal_silver_root;
extern Sint16 al_medal_id17_node2_polygons[58];
extern CnkNormalStream22 al_medal_id17_node2_vertices;
extern NJS_CNK_MODEL al_medal_id17_node2_model;
extern NJS_CNK_OBJECT al_medal_id17_node2;
extern Sint16 al_medal_id17_node1_polygons[68];
extern CnkNormalStream28 al_medal_id17_node1_vertices;
extern NJS_CNK_MODEL al_medal_id17_node1_model;
extern NJS_CNK_OBJECT al_medal_id17_node1;
extern Sint16 al_medal_id17_root_polygons[78];
extern CnkNormalStream28 al_medal_id17_root_vertices;
extern NJS_CNK_MODEL al_medal_id17_root_model;
extern NJS_CNK_OBJECT al_medal_id17_root;
extern Sint16 al_medal_id22_node2_polygons[80];
extern CnkNormalStream24 al_medal_id22_node2_vertices;
extern NJS_CNK_MODEL al_medal_id22_node2_model;
extern NJS_CNK_OBJECT al_medal_id22_node2;
extern Sint16 al_medal_id22_node1_polygons[52];
extern CnkNormalStream17 al_medal_id22_node1_vertices;
extern NJS_CNK_MODEL al_medal_id22_node1_model;
extern NJS_CNK_OBJECT al_medal_id22_node1;
extern Sint16 al_medal_id22_root_polygons[114];
extern CnkNormalStream37 al_medal_id22_root_vertices;
extern NJS_CNK_MODEL al_medal_id22_root_model;
extern NJS_CNK_OBJECT al_medal_id22_root;
extern Sint16 al_medal_id20_node1_polygons[116];
extern CnkNormalStream40 al_medal_id20_node1_vertices;
extern NJS_CNK_MODEL al_medal_id20_node1_model;
extern NJS_CNK_OBJECT al_medal_id20_node1;
extern Sint16 al_medal_id20_root_polygons[136];
extern CnkNormalStream50 al_medal_id20_root_vertices;
extern NJS_CNK_MODEL al_medal_id20_root_model;
extern NJS_CNK_OBJECT al_medal_id20_root;
extern Sint16 al_medal_id21_root_polygons[430];
extern CnkNormalStream82 al_medal_id21_root_vertices;
extern NJS_CNK_MODEL al_medal_id21_root_model;
extern NJS_CNK_OBJECT al_medal_id21_root;
extern Sint16 al_medal_id19_node2_polygons[56];
extern CnkNormalStream26 al_medal_id19_node2_vertices;
extern NJS_CNK_MODEL al_medal_id19_node2_model;
extern NJS_CNK_OBJECT al_medal_id19_node2;
extern Sint16 al_medal_id19_node1_polygons[94];
extern CnkNormalStream38 al_medal_id19_node1_vertices;
extern NJS_CNK_MODEL al_medal_id19_node1_model;
extern NJS_CNK_OBJECT al_medal_id19_node1;
extern Sint16 al_medal_id19_root_polygons[94];
extern CnkNormalStream38 al_medal_id19_root_vertices;
extern NJS_CNK_MODEL al_medal_id19_root_model;
extern NJS_CNK_OBJECT al_medal_id19_root;
extern Sint16 al_medal_id18_node2_polygons[68];
extern CnkNormalStream36 al_medal_id18_node2_vertices;
extern NJS_CNK_MODEL al_medal_id18_node2_model;
extern NJS_CNK_OBJECT al_medal_id18_node2;
extern Sint16 al_medal_id18_node1_polygons[68];
extern CnkNormalStream36 al_medal_id18_node1_vertices;
extern NJS_CNK_MODEL al_medal_id18_node1_model;
extern NJS_CNK_OBJECT al_medal_id18_node1;
extern Sint16 al_medal_id18_root_polygons[76];
extern CnkNormalStream36 al_medal_id18_root_vertices;
extern NJS_CNK_MODEL al_medal_id18_root_model;
extern NJS_CNK_OBJECT al_medal_id18_root;
extern Sint16 al_medal_id25_root_polygons[310];
extern CnkNormalStream62 al_medal_id25_root_vertices;
extern NJS_CNK_MODEL al_medal_id25_root_model;
extern NJS_CNK_OBJECT al_medal_id25_root;
extern Sint16 al_medal_id26_root_polygons[278];
extern CnkNormalStream58 al_medal_id26_root_vertices;
extern NJS_CNK_MODEL al_medal_id26_root_model;
extern NJS_CNK_OBJECT al_medal_id26_root;
extern Sint16 al_medal_id24_root_polygons[208];
extern CnkNormalStream61 al_medal_id24_root_vertices;
extern NJS_CNK_MODEL al_medal_id24_root_model;
extern NJS_CNK_OBJECT al_medal_id24_root;
extern Sint16 al_medal_id23_root_polygons[196];
extern CnkNormalStream52 al_medal_id23_root_vertices;
extern NJS_CNK_MODEL al_medal_id23_root_model;
extern NJS_CNK_OBJECT al_medal_id23_root;

Sint16 al_medal_ame_root_polygons[32] = {
ASSET_al_medal_ame_root_polygons
};

CnkNormalStream12 al_medal_ame_root_vertices = {
ASSET_al_medal_ame_root_vertices
};

NJS_CNK_MODEL al_medal_ame_root_model = {
#include "assets/ChaoMain/al_medal_ame_root_model.inc"
    al_medal_ame_root_model_fields_0((Sint32*)&al_medal_ame_root_vertices, al_medal_ame_root_polygons)
};

NJS_CNK_OBJECT al_medal_ame_root = {
#include "assets/ChaoMain/al_medal_ame_root.inc"
    al_medal_ame_root_fields_0(&al_medal_ame_root_model, NULL, NULL)
};

Sint16 al_medal_aqu_root_polygons[50] = {
ASSET_al_medal_aqu_root_polygons
};

CnkNormalStream24 al_medal_aqu_root_vertices = {
ASSET_al_medal_aqu_root_vertices
};

NJS_CNK_MODEL al_medal_aqu_root_model = {
#include "assets/ChaoMain/al_medal_aqu_root_model.inc"
    al_medal_aqu_root_model_fields_0((Sint32*)&al_medal_aqu_root_vertices, al_medal_aqu_root_polygons)
};

NJS_CNK_OBJECT al_medal_aqu_root = {
#include "assets/ChaoMain/al_medal_aqu_root.inc"
    al_medal_aqu_root_fields_0(&al_medal_aqu_root_model, NULL, NULL)
};

Sint16 al_medal_dia_root_polygons[102] = {
ASSET_al_medal_dia_root_polygons
};

CnkNormalStream24 al_medal_dia_root_vertices = {
ASSET_al_medal_dia_root_vertices
};

NJS_CNK_MODEL al_medal_dia_root_model = {
#include "assets/ChaoMain/al_medal_dia_root_model.inc"
    al_medal_dia_root_model_fields_0((Sint32*)&al_medal_dia_root_vertices, al_medal_dia_root_polygons)
};

NJS_CNK_OBJECT al_medal_dia_root = {
#include "assets/ChaoMain/al_medal_dia_root.inc"
    al_medal_dia_root_fields_0(&al_medal_dia_root_model, NULL, NULL)
};

Sint16 al_medal_eme_root_polygons[50] = {
ASSET_al_medal_eme_root_polygons
};

CnkNormalStream28 al_medal_eme_root_vertices = {
ASSET_al_medal_eme_root_vertices
};

NJS_CNK_MODEL al_medal_eme_root_model = {
#include "assets/ChaoMain/al_medal_eme_root_model.inc"
    al_medal_eme_root_model_fields_0((Sint32*)&al_medal_eme_root_vertices, al_medal_eme_root_polygons)
};

NJS_CNK_OBJECT al_medal_eme_root = {
#include "assets/ChaoMain/al_medal_eme_root.inc"
    al_medal_eme_root_fields_0(&al_medal_eme_root_model, NULL, NULL)
};

Sint16 al_medal_gar_root_polygons[40] = {
ASSET_al_medal_gar_root_polygons
};

CnkNormalStream20 al_medal_gar_root_vertices = {
ASSET_al_medal_gar_root_vertices
};

NJS_CNK_MODEL al_medal_gar_root_model = {
#include "assets/ChaoMain/al_medal_gar_root_model.inc"
    al_medal_gar_root_model_fields_0((Sint32*)&al_medal_gar_root_vertices, al_medal_gar_root_polygons)
};

NJS_CNK_OBJECT al_medal_gar_root = {
#include "assets/ChaoMain/al_medal_gar_root.inc"
    al_medal_gar_root_fields_0(&al_medal_gar_root_model, NULL, NULL)
};

Sint16 al_medal_ony_root_polygons[210] = {
ASSET_al_medal_ony_root_polygons
};

CnkNormalStream40 al_medal_ony_root_vertices = {
ASSET_al_medal_ony_root_vertices
};

NJS_CNK_MODEL al_medal_ony_root_model = {
#include "assets/ChaoMain/al_medal_ony_root_model.inc"
    al_medal_ony_root_model_fields_0((Sint32*)&al_medal_ony_root_vertices, al_medal_ony_root_polygons)
};

NJS_CNK_OBJECT al_medal_ony_root = {
#include "assets/ChaoMain/al_medal_ony_root.inc"
    al_medal_ony_root_fields_0(&al_medal_ony_root_model, NULL, NULL)
};

Sint16 al_medal_peral_root_polygons[54] = {
ASSET_al_medal_peral_root_polygons
};

CnkNormalStream20 al_medal_peral_root_vertices = {
ASSET_al_medal_peral_root_vertices
};

NJS_CNK_MODEL al_medal_peral_root_model = {
#include "assets/ChaoMain/al_medal_peral_root_model.inc"
    al_medal_peral_root_model_fields_0((Sint32*)&al_medal_peral_root_vertices, al_medal_peral_root_polygons)
};

NJS_CNK_OBJECT al_medal_peral_root = {
#include "assets/ChaoMain/al_medal_peral_root.inc"
    al_medal_peral_root_fields_0(&al_medal_peral_root_model, NULL, NULL)
};

Sint16 al_medal_per_root_polygons[52] = {
ASSET_al_medal_per_root_polygons
};

CnkNormalStream30 al_medal_per_root_vertices = {
ASSET_al_medal_per_root_vertices
};

NJS_CNK_MODEL al_medal_per_root_model = {
#include "assets/ChaoMain/al_medal_per_root_model.inc"
    al_medal_per_root_model_fields_0((Sint32*)&al_medal_per_root_vertices, al_medal_per_root_polygons)
};

NJS_CNK_OBJECT al_medal_per_root = {
#include "assets/ChaoMain/al_medal_per_root.inc"
    al_medal_per_root_fields_0(&al_medal_per_root_model, NULL, NULL)
};

Sint16 al_medal_rub_root_polygons[40] = {
ASSET_al_medal_rub_root_polygons
};

CnkNormalStream20 al_medal_rub_root_vertices = {
ASSET_al_medal_rub_root_vertices
};

NJS_CNK_MODEL al_medal_rub_root_model = {
#include "assets/ChaoMain/al_medal_rub_root_model.inc"
    al_medal_rub_root_model_fields_0((Sint32*)&al_medal_rub_root_vertices, al_medal_rub_root_polygons)
};

NJS_CNK_OBJECT al_medal_rub_root = {
#include "assets/ChaoMain/al_medal_rub_root.inc"
    al_medal_rub_root_fields_0(&al_medal_rub_root_model, NULL, NULL)
};

Sint16 al_medal_sap_root_polygons[40] = {
ASSET_al_medal_sap_root_polygons
};

CnkNormalStream20 al_medal_sap_root_vertices = {
ASSET_al_medal_sap_root_vertices
};

NJS_CNK_MODEL al_medal_sap_root_model = {
#include "assets/ChaoMain/al_medal_sap_root_model.inc"
    al_medal_sap_root_model_fields_0((Sint32*)&al_medal_sap_root_vertices, al_medal_sap_root_polygons)
};

NJS_CNK_OBJECT al_medal_sap_root = {
#include "assets/ChaoMain/al_medal_sap_root.inc"
    al_medal_sap_root_fields_0(&al_medal_sap_root_model, NULL, NULL)
};

Sint16 al_medal_top_root_polygons[52] = {
ASSET_al_medal_top_root_polygons
};

CnkNormalStream30 al_medal_top_root_vertices = {
ASSET_al_medal_top_root_vertices
};

NJS_CNK_MODEL al_medal_top_root_model = {
#include "assets/ChaoMain/al_medal_top_root_model.inc"
    al_medal_top_root_model_fields_0((Sint32*)&al_medal_top_root_vertices, al_medal_top_root_polygons)
};

NJS_CNK_OBJECT al_medal_top_root = {
#include "assets/ChaoMain/al_medal_top_root.inc"
    al_medal_top_root_fields_0(&al_medal_top_root_model, NULL, NULL)
};

Sint16 al_medal_hero_root_polygons[158] = {
ASSET_al_medal_hero_root_polygons
};

CnkNormalStream33 al_medal_hero_root_vertices = {
ASSET_al_medal_hero_root_vertices
};

NJS_CNK_MODEL al_medal_hero_root_model = {
#include "assets/ChaoMain/al_medal_hero_root_model.inc"
    al_medal_hero_root_model_fields_0((Sint32*)&al_medal_hero_root_vertices, al_medal_hero_root_polygons)
};

NJS_CNK_OBJECT al_medal_hero_root = {
#include "assets/ChaoMain/al_medal_hero_root.inc"
    al_medal_hero_root_fields_0(&al_medal_hero_root_model, NULL, NULL)
};

Sint16 al_medal_dark_root_polygons[122] = {
ASSET_al_medal_dark_root_polygons
};

CnkNormalStream33 al_medal_dark_root_vertices = {
ASSET_al_medal_dark_root_vertices
};

NJS_CNK_MODEL al_medal_dark_root_model = {
#include "assets/ChaoMain/al_medal_dark_root_model.inc"
    al_medal_dark_root_model_fields_0((Sint32*)&al_medal_dark_root_vertices, al_medal_dark_root_polygons)
};

NJS_CNK_OBJECT al_medal_dark_root = {
#include "assets/ChaoMain/al_medal_dark_root.inc"
    al_medal_dark_root_fields_0(&al_medal_dark_root_model, NULL, NULL)
};

Sint16 al_medal_gold_root_polygons[128] = {
ASSET_al_medal_gold_root_polygons
};

CnkNormalStream35 al_medal_gold_root_vertices = {
ASSET_al_medal_gold_root_vertices
};

NJS_CNK_MODEL al_medal_gold_root_model = {
#include "assets/ChaoMain/al_medal_gold_root_model.inc"
    al_medal_gold_root_model_fields_0((Sint32*)&al_medal_gold_root_vertices, al_medal_gold_root_polygons)
};

NJS_CNK_OBJECT al_medal_gold_root = {
#include "assets/ChaoMain/al_medal_gold_root.inc"
    al_medal_gold_root_fields_0(&al_medal_gold_root_model, NULL, NULL)
};

Sint16 al_medal_silver_root_polygons[128] = {
ASSET_al_medal_silver_root_polygons
};

CnkNormalStream35 al_medal_silver_root_vertices = {
ASSET_al_medal_silver_root_vertices
};

NJS_CNK_MODEL al_medal_silver_root_model = {
#include "assets/ChaoMain/al_medal_silver_root_model.inc"
    al_medal_silver_root_model_fields_0((Sint32*)&al_medal_silver_root_vertices, al_medal_silver_root_polygons)
};

NJS_CNK_OBJECT al_medal_silver_root = {
#include "assets/ChaoMain/al_medal_silver_root.inc"
    al_medal_silver_root_fields_0(&al_medal_silver_root_model, NULL, NULL)
};

Sint16 al_medal_id17_node2_polygons[58] = {
ASSET_al_medal_id17_node2_polygons
};

CnkNormalStream22 al_medal_id17_node2_vertices = {
ASSET_al_medal_id17_node2_vertices
};

NJS_CNK_MODEL al_medal_id17_node2_model = {
#include "assets/ChaoMain/al_medal_id17_node2_model.inc"
    al_medal_id17_node2_model_fields_0((Sint32*)&al_medal_id17_node2_vertices, al_medal_id17_node2_polygons)
};

NJS_CNK_OBJECT al_medal_id17_node2 = {
#include "assets/ChaoMain/al_medal_id17_node2.inc"
    al_medal_id17_node2_fields_0(&al_medal_id17_node2_model, NULL, NULL)
};

Sint16 al_medal_id17_node1_polygons[68] = {
ASSET_al_medal_id17_node1_polygons
};

CnkNormalStream28 al_medal_id17_node1_vertices = {
ASSET_al_medal_id17_node1_vertices
};

NJS_CNK_MODEL al_medal_id17_node1_model = {
#include "assets/ChaoMain/al_medal_id17_node1_model.inc"
    al_medal_id17_node1_model_fields_0((Sint32*)&al_medal_id17_node1_vertices, al_medal_id17_node1_polygons)
};

NJS_CNK_OBJECT al_medal_id17_node1 = {
#include "assets/ChaoMain/al_medal_id17_node1.inc"
    al_medal_id17_node1_fields_0(&al_medal_id17_node1_model, NULL, &al_medal_id17_node2)
};

Sint16 al_medal_id17_root_polygons[78] = {
ASSET_al_medal_id17_root_polygons
};

CnkNormalStream28 al_medal_id17_root_vertices = {
ASSET_al_medal_id17_root_vertices
};

NJS_CNK_MODEL al_medal_id17_root_model = {
#include "assets/ChaoMain/al_medal_id17_root_model.inc"
    al_medal_id17_root_model_fields_0((Sint32*)&al_medal_id17_root_vertices, al_medal_id17_root_polygons)
};

NJS_CNK_OBJECT al_medal_id17_root = {
#include "assets/ChaoMain/al_medal_id17_root.inc"
    al_medal_id17_root_fields_0(&al_medal_id17_root_model, &al_medal_id17_node1, NULL)
};

Sint16 al_medal_id22_node2_polygons[80] = {
ASSET_al_medal_id22_node2_polygons
};

CnkNormalStream24 al_medal_id22_node2_vertices = {
ASSET_al_medal_id22_node2_vertices
};

NJS_CNK_MODEL al_medal_id22_node2_model = {
#include "assets/ChaoMain/al_medal_id22_node2_model.inc"
    al_medal_id22_node2_model_fields_0((Sint32*)&al_medal_id22_node2_vertices, al_medal_id22_node2_polygons)
};

NJS_CNK_OBJECT al_medal_id22_node2 = {
#include "assets/ChaoMain/al_medal_id22_node2.inc"
    al_medal_id22_node2_fields_0(&al_medal_id22_node2_model, NULL, NULL)
};

Sint16 al_medal_id22_node1_polygons[52] = {
ASSET_al_medal_id22_node1_polygons
};

CnkNormalStream17 al_medal_id22_node1_vertices = {
ASSET_al_medal_id22_node1_vertices
};

NJS_CNK_MODEL al_medal_id22_node1_model = {
#include "assets/ChaoMain/al_medal_id22_node1_model.inc"
    al_medal_id22_node1_model_fields_0((Sint32*)&al_medal_id22_node1_vertices, al_medal_id22_node1_polygons)
};

NJS_CNK_OBJECT al_medal_id22_node1 = {
#include "assets/ChaoMain/al_medal_id22_node1.inc"
    al_medal_id22_node1_fields_0(&al_medal_id22_node1_model, NULL, &al_medal_id22_node2)
};

Sint16 al_medal_id22_root_polygons[114] = {
ASSET_al_medal_id22_root_polygons
};

CnkNormalStream37 al_medal_id22_root_vertices = {
ASSET_al_medal_id22_root_vertices
};

NJS_CNK_MODEL al_medal_id22_root_model = {
#include "assets/ChaoMain/al_medal_id22_root_model.inc"
    al_medal_id22_root_model_fields_0((Sint32*)&al_medal_id22_root_vertices, al_medal_id22_root_polygons)
};

NJS_CNK_OBJECT al_medal_id22_root = {
#include "assets/ChaoMain/al_medal_id22_root.inc"
    al_medal_id22_root_fields_0(&al_medal_id22_root_model, &al_medal_id22_node1, NULL)
};

Sint16 al_medal_id20_node1_polygons[116] = {
ASSET_al_medal_id20_node1_polygons
};

CnkNormalStream40 al_medal_id20_node1_vertices = {
ASSET_al_medal_id20_node1_vertices
};

NJS_CNK_MODEL al_medal_id20_node1_model = {
#include "assets/ChaoMain/al_medal_id20_node1_model.inc"
    al_medal_id20_node1_model_fields_0((Sint32*)&al_medal_id20_node1_vertices, al_medal_id20_node1_polygons)
};

NJS_CNK_OBJECT al_medal_id20_node1 = {
#include "assets/ChaoMain/al_medal_id20_node1.inc"
    al_medal_id20_node1_fields_0(&al_medal_id20_node1_model, NULL, NULL)
};

Sint16 al_medal_id20_root_polygons[136] = {
ASSET_al_medal_id20_root_polygons
};

CnkNormalStream50 al_medal_id20_root_vertices = {
ASSET_al_medal_id20_root_vertices
};

NJS_CNK_MODEL al_medal_id20_root_model = {
#include "assets/ChaoMain/al_medal_id20_root_model.inc"
    al_medal_id20_root_model_fields_0((Sint32*)&al_medal_id20_root_vertices, al_medal_id20_root_polygons)
};

NJS_CNK_OBJECT al_medal_id20_root = {
#include "assets/ChaoMain/al_medal_id20_root.inc"
    al_medal_id20_root_fields_0(&al_medal_id20_root_model, &al_medal_id20_node1, NULL)
};

Sint16 al_medal_id21_root_polygons[430] = {
ASSET_al_medal_id21_root_polygons
};

CnkNormalStream82 al_medal_id21_root_vertices = {
ASSET_al_medal_id21_root_vertices
};

NJS_CNK_MODEL al_medal_id21_root_model = {
#include "assets/ChaoMain/al_medal_id21_root_model.inc"
    al_medal_id21_root_model_fields_0((Sint32*)&al_medal_id21_root_vertices, al_medal_id21_root_polygons)
};

NJS_CNK_OBJECT al_medal_id21_root = {
#include "assets/ChaoMain/al_medal_id21_root.inc"
    al_medal_id21_root_fields_0(&al_medal_id21_root_model, NULL, NULL)
};

Sint16 al_medal_id19_node2_polygons[56] = {
ASSET_al_medal_id19_node2_polygons
};

CnkNormalStream26 al_medal_id19_node2_vertices = {
ASSET_al_medal_id19_node2_vertices
};

NJS_CNK_MODEL al_medal_id19_node2_model = {
#include "assets/ChaoMain/al_medal_id19_node2_model.inc"
    al_medal_id19_node2_model_fields_0((Sint32*)&al_medal_id19_node2_vertices, al_medal_id19_node2_polygons)
};

NJS_CNK_OBJECT al_medal_id19_node2 = {
#include "assets/ChaoMain/al_medal_id19_node2.inc"
    al_medal_id19_node2_fields_0(&al_medal_id19_node2_model, NULL, NULL)
};

Sint16 al_medal_id19_node1_polygons[94] = {
ASSET_al_medal_id19_node1_polygons
};

CnkNormalStream38 al_medal_id19_node1_vertices = {
ASSET_al_medal_id19_node1_vertices
};

NJS_CNK_MODEL al_medal_id19_node1_model = {
#include "assets/ChaoMain/al_medal_id19_node1_model.inc"
    al_medal_id19_node1_model_fields_0((Sint32*)&al_medal_id19_node1_vertices, al_medal_id19_node1_polygons)
};

NJS_CNK_OBJECT al_medal_id19_node1 = {
#include "assets/ChaoMain/al_medal_id19_node1.inc"
    al_medal_id19_node1_fields_0(&al_medal_id19_node1_model, NULL, &al_medal_id19_node2)
};

Sint16 al_medal_id19_root_polygons[94] = {
ASSET_al_medal_id19_root_polygons
};

CnkNormalStream38 al_medal_id19_root_vertices = {
ASSET_al_medal_id19_root_vertices
};

NJS_CNK_MODEL al_medal_id19_root_model = {
#include "assets/ChaoMain/al_medal_id19_root_model.inc"
    al_medal_id19_root_model_fields_0((Sint32*)&al_medal_id19_root_vertices, al_medal_id19_root_polygons)
};

NJS_CNK_OBJECT al_medal_id19_root = {
#include "assets/ChaoMain/al_medal_id19_root.inc"
    al_medal_id19_root_fields_0(&al_medal_id19_root_model, &al_medal_id19_node1, NULL)
};

Sint16 al_medal_id18_node2_polygons[68] = {
ASSET_al_medal_id18_node2_polygons
};

CnkNormalStream36 al_medal_id18_node2_vertices = {
ASSET_al_medal_id18_node2_vertices
};

NJS_CNK_MODEL al_medal_id18_node2_model = {
#include "assets/ChaoMain/al_medal_id18_node2_model.inc"
    al_medal_id18_node2_model_fields_0((Sint32*)&al_medal_id18_node2_vertices, al_medal_id18_node2_polygons)
};

NJS_CNK_OBJECT al_medal_id18_node2 = {
#include "assets/ChaoMain/al_medal_id18_node2.inc"
    al_medal_id18_node2_fields_0(&al_medal_id18_node2_model, NULL, NULL)
};

Sint16 al_medal_id18_node1_polygons[68] = {
ASSET_al_medal_id18_node1_polygons
};

CnkNormalStream36 al_medal_id18_node1_vertices = {
ASSET_al_medal_id18_node1_vertices
};

NJS_CNK_MODEL al_medal_id18_node1_model = {
#include "assets/ChaoMain/al_medal_id18_node1_model.inc"
    al_medal_id18_node1_model_fields_0((Sint32*)&al_medal_id18_node1_vertices, al_medal_id18_node1_polygons)
};

NJS_CNK_OBJECT al_medal_id18_node1 = {
#include "assets/ChaoMain/al_medal_id18_node1.inc"
    al_medal_id18_node1_fields_0(&al_medal_id18_node1_model, NULL, &al_medal_id18_node2)
};

Sint16 al_medal_id18_root_polygons[76] = {
ASSET_al_medal_id18_root_polygons
};

CnkNormalStream36 al_medal_id18_root_vertices = {
ASSET_al_medal_id18_root_vertices
};

NJS_CNK_MODEL al_medal_id18_root_model = {
#include "assets/ChaoMain/al_medal_id18_root_model.inc"
    al_medal_id18_root_model_fields_0((Sint32*)&al_medal_id18_root_vertices, al_medal_id18_root_polygons)
};

NJS_CNK_OBJECT al_medal_id18_root = {
#include "assets/ChaoMain/al_medal_id18_root.inc"
    al_medal_id18_root_fields_0(&al_medal_id18_root_model, &al_medal_id18_node1, NULL)
};

Sint16 al_medal_id25_root_polygons[310] = {
ASSET_al_medal_id25_root_polygons
};

CnkNormalStream62 al_medal_id25_root_vertices = {
ASSET_al_medal_id25_root_vertices
};

NJS_CNK_MODEL al_medal_id25_root_model = {
#include "assets/ChaoMain/al_medal_id25_root_model.inc"
    al_medal_id25_root_model_fields_0((Sint32*)&al_medal_id25_root_vertices, al_medal_id25_root_polygons)
};

NJS_CNK_OBJECT al_medal_id25_root = {
#include "assets/ChaoMain/al_medal_id25_root.inc"
    al_medal_id25_root_fields_0(&al_medal_id25_root_model, NULL, NULL)
};

Sint16 al_medal_id26_root_polygons[278] = {
ASSET_al_medal_id26_root_polygons
};

CnkNormalStream58 al_medal_id26_root_vertices = {
ASSET_al_medal_id26_root_vertices
};

NJS_CNK_MODEL al_medal_id26_root_model = {
#include "assets/ChaoMain/al_medal_id26_root_model.inc"
    al_medal_id26_root_model_fields_0((Sint32*)&al_medal_id26_root_vertices, al_medal_id26_root_polygons)
};

NJS_CNK_OBJECT al_medal_id26_root = {
#include "assets/ChaoMain/al_medal_id26_root.inc"
    al_medal_id26_root_fields_0(&al_medal_id26_root_model, NULL, NULL)
};

Sint16 al_medal_id24_root_polygons[208] = {
ASSET_al_medal_id24_root_polygons
};

CnkNormalStream61 al_medal_id24_root_vertices = {
ASSET_al_medal_id24_root_vertices
};

NJS_CNK_MODEL al_medal_id24_root_model = {
#include "assets/ChaoMain/al_medal_id24_root_model.inc"
    al_medal_id24_root_model_fields_0((Sint32*)&al_medal_id24_root_vertices, al_medal_id24_root_polygons)
};

NJS_CNK_OBJECT al_medal_id24_root = {
#include "assets/ChaoMain/al_medal_id24_root.inc"
    al_medal_id24_root_fields_0(&al_medal_id24_root_model, NULL, NULL)
};

Sint16 al_medal_id23_root_polygons[196] = {
ASSET_al_medal_id23_root_polygons
};

CnkNormalStream52 al_medal_id23_root_vertices = {
ASSET_al_medal_id23_root_vertices
};

NJS_CNK_MODEL al_medal_id23_root_model = {
#include "assets/ChaoMain/al_medal_id23_root_model.inc"
    al_medal_id23_root_model_fields_0((Sint32*)&al_medal_id23_root_vertices, al_medal_id23_root_polygons)
};

NJS_CNK_OBJECT al_medal_id23_root = {
#include "assets/ChaoMain/al_medal_id23_root.inc"
    al_medal_id23_root_fields_0(&al_medal_id23_root_model, NULL, NULL)
};


typedef struct {
    Uint16 wordCount;
    Uint8 flags;
    Uint8 command;
    Uint16 vertexCount;
    Uint16 indexOffset;
    CnkNormalVertex vertices[28];
    Uint32 end;
} CnkNormalVertexStream28;
typedef char CnkNormalVertexStream28Layout[(
    sizeof(CnkNormalVertexStream28) == 684 &&
    offsetof(CnkNormalVertexStream28, wordCount) == 0 &&
    offsetof(CnkNormalVertexStream28, flags) == 2 &&
    offsetof(CnkNormalVertexStream28, command) == 3 &&
    offsetof(CnkNormalVertexStream28, vertexCount) == 4 &&
    offsetof(CnkNormalVertexStream28, indexOffset) == 6 &&
    offsetof(CnkNormalVertexStream28, vertices) == 8 &&
    offsetof(CnkNormalVertexStream28, end) == 680
) ? 1 : -1];
Sint16 alFacetedBallPolygons[92] = {
ASSET_alFacetedBallPolygons
};

CnkNormalVertexStream28 alFacetedBallVertices = {
ASSET_alFacetedBallVertices
};

#include "assets/ChaoMain/al_small_chunk_mode.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include <stddef.h>

typedef char CnkNormalVertexLayout[(
    sizeof(CnkNormalVertex) == 24 &&
    offsetof(CnkNormalVertex, position) == 0 &&
    offsetof(CnkNormalVertex, normal) == 12
) ? 1 : -1];

typedef char CnkNormalVertexStream28Layout[(
    sizeof(CnkNormalVertexStream28) == 684 &&
    offsetof(CnkNormalVertexStream28, wordCount) == 0 &&
    offsetof(CnkNormalVertexStream28, flags) == 2 &&
    offsetof(CnkNormalVertexStream28, command) == 3 &&
    offsetof(CnkNormalVertexStream28, vertexCount) == 4 &&
    offsetof(CnkNormalVertexStream28, indexOffset) == 6 &&
    offsetof(CnkNormalVertexStream28, vertices) == 8 &&
    offsetof(CnkNormalVertexStream28, end) == 680
) ? 1 : -1];
typedef struct {
    Uint16 wordCount;
    Uint8 flags;
    Uint8 command;
    Uint16 vertexCount;
    Uint16 indexOffset;
    CnkNormalVertex vertices[19];
    Uint32 end;
} CnkNormalVertexStream19;
typedef char CnkNormalVertexStream19Layout[(
    sizeof(CnkNormalVertexStream19) == 468 &&
    offsetof(CnkNormalVertexStream19, wordCount) == 0 &&
    offsetof(CnkNormalVertexStream19, flags) == 2 &&
    offsetof(CnkNormalVertexStream19, command) == 3 &&
    offsetof(CnkNormalVertexStream19, vertexCount) == 4 &&
    offsetof(CnkNormalVertexStream19, indexOffset) == 6 &&
    offsetof(CnkNormalVertexStream19, vertices) == 8 &&
    offsetof(CnkNormalVertexStream19, end) == 464
) ? 1 : -1];
typedef struct {
    NJS_CNK_MODEL model;
    NJS_CNK_OBJECT object;
} CnkModelObjectAsset;
typedef char CnkModelObjectAssetLayout[(
    sizeof(CnkModelObjectAsset) == 80 &&
    offsetof(CnkModelObjectAsset, model) == 0 &&
    offsetof(CnkModelObjectAsset, object) == 24
) ? 1 : -1];
typedef char VerifyCompoundModelObject[sizeof(CnkModelObjectAsset)==80?1:-1];
extern Sint16 alFacetedBallPolygons[92];
extern CnkNormalVertexStream28 alFacetedBallVertices;
extern CnkModelObjectAsset alFacetedBallAsset;
extern Sint16 alTriangularWedgePolygons[50];
extern CnkNormalVertexStream19 alTriangularWedgeVertices;
extern CnkModelObjectAsset alTriangularWedgeAsset;

CnkModelObjectAsset alFacetedBallAsset = {
#include "assets/ChaoMain/alFacetedBallAsset.inc"
alFacetedBallAsset_fields_0((Sint32*)&alFacetedBallVertices, alFacetedBallPolygons, &alFacetedBallAsset.model)
};

Sint16 alTriangularWedgePolygons[50] = {
ASSET_alTriangularWedgePolygons
};

CnkNormalVertexStream19 alTriangularWedgeVertices = {
ASSET_alTriangularWedgeVertices
};

CnkModelObjectAsset alTriangularWedgeAsset = {
#include "assets/ChaoMain/alTriangularWedgeAsset.inc"
alTriangularWedgeAsset_fields_0((Sint32*)&alTriangularWedgeVertices, alTriangularWedgePolygons, &alTriangularWedgeAsset.model)
};

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include <stddef.h>

extern Sint16 alRoundedHeartPolygons[84];

Sint16 alRoundedHeartPolygons[84] = {
ASSET_alRoundedHeartPolygons
};

typedef char CnkNormalVertexLayout[(
    sizeof(CnkNormalVertex) == 24 &&
    offsetof(CnkNormalVertex, position) == 0 &&
    offsetof(CnkNormalVertex, normal) == 12
) ? 1 : -1];

typedef char CnkNormalStream30Layout[(
    sizeof(CnkNormalStream30) == 732 &&
    offsetof(CnkNormalStream30, header) == 0 &&
    offsetof(CnkNormalStream30, range) == 4 &&
    offsetof(CnkNormalStream30, vertices) == 8 &&
    offsetof(CnkNormalStream30, end) == 728
) ? 1 : -1];
typedef char CnkNormalStream20Layout[(
    sizeof(CnkNormalStream20) == 492 &&
    offsetof(CnkNormalStream20, header) == 0 &&
    offsetof(CnkNormalStream20, range) == 4 &&
    offsetof(CnkNormalStream20, vertices) == 8 &&
    offsetof(CnkNormalStream20, end) == 488
) ? 1 : -1];
extern CnkNormalStream30 alRoundedHeartVertices;
extern NJS_CNK_MODEL alRoundedHeartModel;
extern NJS_CNK_OBJECT alRoundedHeartObject;
extern Sint16 alOpenHeartShellPolygons[46];
extern CnkNormalStream20 alOpenHeartShellVertices;
extern NJS_CNK_MODEL alOpenHeartShellModel;
extern NJS_CNK_OBJECT alOpenHeartShellObject;

CnkNormalStream30 alRoundedHeartVertices = {
ASSET_alRoundedHeartVertices
};

NJS_CNK_MODEL alRoundedHeartModel = {
#include "assets/ChaoMain/alRoundedHeartModel.inc"
    alRoundedHeartModel_fields_0((Sint32*)&alRoundedHeartVertices, alRoundedHeartPolygons)
};

NJS_CNK_OBJECT alRoundedHeartObject = {
#include "assets/ChaoMain/alRoundedHeartObject.inc"
    alRoundedHeartObject_fields_0(&alRoundedHeartModel, NULL, NULL)
};

Sint16 alOpenHeartShellPolygons[46] = {
ASSET_alOpenHeartShellPolygons
};

CnkNormalStream20 alOpenHeartShellVertices = {
ASSET_alOpenHeartShellVertices
};

NJS_CNK_MODEL alOpenHeartShellModel = {
#include "assets/ChaoMain/alOpenHeartShellModel.inc"
    alOpenHeartShellModel_fields_0((Sint32*)&alOpenHeartShellVertices, alOpenHeartShellPolygons)
};

NJS_CNK_OBJECT alOpenHeartShellObject = {
#include "assets/ChaoMain/alOpenHeartShellObject.inc"
    alOpenHeartShellObject_fields_0(&alOpenHeartShellModel, NULL, &alRoundedHeartObject)
};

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
            Uint16 vertices[3];
        } strip0;
        struct {
            Sint16 length;
            Uint16 vertices[5];
        } strip1;
        struct {
            Sint16 length;
            Uint16 vertices[3];
        } strip2;
        struct {
            Sint16 length;
            Uint16 vertices[3];
        } strip3;
        struct {
            Sint16 length;
            Uint16 vertices[3];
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
            Uint16 vertices[5];
        } strip8;
        struct {
            Sint16 length;
            Uint16 vertices[3];
        } strip9;
        struct {
            Sint16 length;
            Uint16 vertices[5];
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
        struct {
            Sint16 length;
            Uint16 vertices[4];
        } strip14;
    } strips0;
    Uint16 end;
} alSingleNodeHeartPolygons = {
ASSET_alSingleNodeHeartPolygons
};
static_assert(sizeof(alSingleNodeHeartPolygons) == 0xA8);

CnkNormalStream30 alSingleNodeHeartVertices = {
ASSET_alSingleNodeHeartVertices
};


size_assert(CnkModelObjectAsset, 80);

CnkModelObjectAsset alSingleNodeHeartAsset = {
#include "assets/ChaoMain/alSingleNodeHeartAsset.inc"
alSingleNodeHeartAsset_fields_0((Sint32 *)&alSingleNodeHeartVertices, (Sint16 *)&alSingleNodeHeartPolygons, &alSingleNodeHeartAsset.model, &alOpenHeartShellObject)
};

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include <stddef.h>

extern Sint16 alUprightDiamondPolygons[116];

Sint16 alUprightDiamondPolygons[116] = {
ASSET_alUprightDiamondPolygons
};

typedef char CnkNormalVertexLayout[(
    sizeof(CnkNormalVertex) == 24 &&
    offsetof(CnkNormalVertex, position) == 0 &&
    offsetof(CnkNormalVertex, normal) == 12
) ? 1 : -1];

typedef char CnkNormalStream40Layout[(
    sizeof(CnkNormalStream40) == 972 &&
    offsetof(CnkNormalStream40, header) == 0 &&
    offsetof(CnkNormalStream40, range) == 4 &&
    offsetof(CnkNormalStream40, vertices) == 8 &&
    offsetof(CnkNormalStream40, end) == 968
) ? 1 : -1];
extern CnkNormalStream40 alUprightDiamondVertices;
extern NJS_CNK_MODEL alUprightDiamondModel;
extern NJS_CNK_OBJECT alUprightDiamondObject;

CnkNormalStream40 alUprightDiamondVertices = {
ASSET_alUprightDiamondVertices
};

NJS_CNK_MODEL alUprightDiamondModel = {
#include "assets/ChaoMain/alUprightDiamondModel.inc"
    alUprightDiamondModel_fields_0((Sint32*)&alUprightDiamondVertices, alUprightDiamondPolygons)
};

NJS_CNK_OBJECT alUprightDiamondObject = {
#include "assets/ChaoMain/alUprightDiamondObject.inc"
    alUprightDiamondObject_fields_0(&alUprightDiamondModel, NULL, NULL)
};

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
            Uint16 vertices[3];
        } strip0;
        struct {
            Sint16 length;
            Uint16 vertices[3];
        } strip1;
        struct {
            Sint16 length;
            Uint16 vertices[4];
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
            Uint16 vertices[4];
        } strip6;
        struct {
            Sint16 length;
            Uint16 vertices[4];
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
            Uint16 vertices[4];
        } strip12;
        struct {
            Sint16 length;
            Uint16 vertices[3];
        } strip13;
        struct {
            Sint16 length;
            Uint16 vertices[4];
        } strip14;
        struct {
            Sint16 length;
            Uint16 vertices[3];
        } strip15;
        struct {
            Sint16 length;
            Uint16 vertices[4];
        } strip16;
        struct {
            Sint16 length;
            Uint16 vertices[3];
        } strip17;
        struct {
            Sint16 length;
            Uint16 vertices[4];
        } strip18;
        struct {
            Sint16 length;
            Uint16 vertices[3];
        } strip19;
        struct {
            Sint16 length;
            Uint16 vertices[4];
        } strip20;
        struct {
            Sint16 length;
            Uint16 vertices[3];
        } strip21;
    } strips0;
    Uint16 end;
} alSingleNodeDiamondPolygons = {
ASSET_alSingleNodeDiamondPolygons
};
static_assert(sizeof(alSingleNodeDiamondPolygons) == 0xEC);

CnkNormalStream40 alSingleNodeDiamondVertices = {
ASSET_alSingleNodeDiamondVertices
};


size_assert(CnkModelObjectAsset, 80);

CnkModelObjectAsset alSingleNodeDiamondAsset = {
#include "assets/ChaoMain/alSingleNodeDiamondAsset.inc"
alSingleNodeDiamondAsset_fields_0((Sint32 *)&alSingleNodeDiamondVertices, (Sint16 *)&alSingleNodeDiamondPolygons, &alSingleNodeDiamondAsset.model, &alUprightDiamondObject)
};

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
            Uint16 vertices[4];
        } strip0;
        struct {
            Sint16 length;
            Uint16 vertices[4];
        } strip1;
        struct {
            Sint16 length;
            Uint16 vertices[4];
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
            Uint16 vertices[4];
        } strip6;
        struct {
            Sint16 length;
            Uint16 vertices[4];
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
            Uint16 vertices[4];
        } strip11;
        struct {
            Sint16 length;
            Uint16 vertices[4];
        } strip12;
        struct {
            Sint16 length;
            Uint16 vertices[4];
        } strip13;
        struct {
            Sint16 length;
            Uint16 vertices[4];
        } strip14;
        struct {
            Sint16 length;
            Uint16 vertices[4];
        } strip15;
        struct {
            Sint16 length;
            Uint16 vertices[4];
        } strip16;
        struct {
            Sint16 length;
            Uint16 vertices[4];
        } strip17;
        struct {
            Sint16 length;
            Uint16 vertices[4];
        } strip18;
        struct {
            Sint16 length;
            Uint16 vertices[4];
        } strip19;
    } strips0;
    Uint16 end;
} alBeveledTilePolygons = {
ASSET_alBeveledTilePolygons
};

CnkNormalStream40 alBeveledTileVertices = {
ASSET_alBeveledTileVertices
};

NJS_CNK_MODEL alBeveledTileModel = {
#include "assets/ChaoMain/alBeveledTileModel.inc"
    alBeveledTileModel_fields_0((Sint32 *)&alBeveledTileVertices, (Sint16 *)&alBeveledTilePolygons)
};

NJS_CNK_OBJECT alBeveledTileObject = {
#include "assets/ChaoMain/alBeveledTileObject.inc"
    alBeveledTileObject_fields_0(&alBeveledTileModel)
};

typedef struct {
    Uint16 wordCount;
    Uint8 flags;
    Uint8 command;
    Uint16 vertexCount;
    Uint16 indexOffset;
    CnkNormalVertex vertices[40];
    Uint32 end;
} CnkNormalVertexStream40;
typedef char CnkNormalVertexStream40Layout[(
    sizeof(CnkNormalVertexStream40) == 972 &&
    offsetof(CnkNormalVertexStream40, wordCount) == 0 &&
    offsetof(CnkNormalVertexStream40, flags) == 2 &&
    offsetof(CnkNormalVertexStream40, command) == 3 &&
    offsetof(CnkNormalVertexStream40, vertexCount) == 4 &&
    offsetof(CnkNormalVertexStream40, indexOffset) == 6 &&
    offsetof(CnkNormalVertexStream40, vertices) == 8 &&
    offsetof(CnkNormalVertexStream40, end) == 968
) ? 1 : -1];

typedef char CnkModelObjectAssetLayout[(
    sizeof(CnkModelObjectAsset) == 80 &&
    offsetof(CnkModelObjectAsset, model) == 0 &&
    offsetof(CnkModelObjectAsset, object) == 24
) ? 1 : -1];
typedef char VerifyCompoundModelObject[sizeof(CnkModelObjectAsset)==80?1:-1];
extern Sint16 alSingleNodeTilePolygons[118];
extern CnkNormalVertexStream40 alSingleNodeTileVertices;

Sint16 alSingleNodeTilePolygons[118] = {
ASSET_alSingleNodeTilePolygons
};

CnkNormalVertexStream40 alSingleNodeTileVertices = {
ASSET_alSingleNodeTileVertices
};

extern NJS_CNK_OBJECT alBeveledTileObject;
extern CnkModelObjectAsset alSingleNodeTileAsset;

CnkModelObjectAsset alSingleNodeTileAsset = {
#include "assets/ChaoMain/alSingleNodeTileAsset.inc"
alSingleNodeTileAsset_fields_0((Sint32*)&alSingleNodeTileVertices, alSingleNodeTilePolygons, &alSingleNodeTileAsset.model, &alBeveledTileObject)
};

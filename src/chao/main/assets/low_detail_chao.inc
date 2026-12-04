/* al_chao_lod1 model tree */
Sint16 al_chao_lod1_node39_polygons[] = {
ASSET_al_chao_lod1_node39_polygons
};

CnkNormalStream9 al_chao_lod1_node39_vertices = {
ASSET_al_chao_lod1_node39_vertices
};

typedef char NJS_CNK_MODELLayout[(sizeof(NJS_CNK_MODEL) == 24) ? 1 : -1];
typedef char NJS_CNK_OBJECTLayout[(sizeof(NJS_CNK_OBJECT) == 56) ? 1 : -1];

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[42];
    Uint32 end;
} CnkNormalStream42;
typedef char CnkNormalStream42Layout[(
    sizeof(CnkNormalStream42) == 1020 &&
    offsetof(CnkNormalStream42, header) == 0 &&
    offsetof(CnkNormalStream42, range) == 4 &&
    offsetof(CnkNormalStream42, vertices) == 8 &&
    offsetof(CnkNormalStream42, end) == 1016
) ? 1 : -1];

NJS_CNK_MODEL al_chao_lod1_node39_model = {
#include "assets/ChaoMain/al_chao_lod1_node39_model.inc"
    al_chao_lod1_node39_model_fields_0((Sint32*)&al_chao_lod1_node39_vertices, al_chao_lod1_node39_polygons)
};

NJS_CNK_OBJECT al_chao_lod1_node39 = {
#include "assets/ChaoMain/al_chao_lod1_node39.inc"
    al_chao_lod1_node39_fields_0(&al_chao_lod1_node39_model, NULL, NULL)
};

NJS_CNK_OBJECT al_chao_lod1_node38 = {
#include "assets/ChaoMain/al_chao_lod1_node38.inc"
    al_chao_lod1_node38_fields_0(NULL, &al_chao_lod1_node39, NULL)
};

Sint16 al_chao_lod1_node37_polygons[72] = {
ASSET_al_chao_lod1_node37_polygons
};

CnkNormalStream9 al_chao_lod1_node37_vertices = {
ASSET_al_chao_lod1_node37_vertices
};

NJS_CNK_MODEL al_chao_lod1_node37_model = {
#include "assets/ChaoMain/al_chao_lod1_node37_model.inc"
    al_chao_lod1_node37_model_fields_0((Sint32*)&al_chao_lod1_node37_vertices, al_chao_lod1_node37_polygons)
};

NJS_CNK_OBJECT al_chao_lod1_node37 = {
#include "assets/ChaoMain/al_chao_lod1_node37.inc"
    al_chao_lod1_node37_fields_0(&al_chao_lod1_node37_model, NULL, NULL)
};

NJS_CNK_OBJECT al_chao_lod1_node36 = {
#include "assets/ChaoMain/al_chao_lod1_node36.inc"
    al_chao_lod1_node36_fields_0(NULL, &al_chao_lod1_node37, &al_chao_lod1_node38)
};

NJS_CNK_OBJECT al_chao_lod1_node35 = {
#include "assets/ChaoMain/al_chao_lod1_node35.inc"
    al_chao_lod1_node35_fields_0(NULL, NULL, &al_chao_lod1_node36)
};

NJS_CNK_OBJECT al_chao_lod1_node34 = {
#include "assets/ChaoMain/al_chao_lod1_node34.inc"
    al_chao_lod1_node34_fields_0(NULL, NULL, &al_chao_lod1_node35)
};

NJS_CNK_OBJECT al_chao_lod1_node33 = {
ASSET_al_chao_lod1_node33
};

NJS_CNK_OBJECT al_chao_lod1_node32 = {
#include "assets/ChaoMain/al_chao_lod1_node32.inc"
    al_chao_lod1_node32_fields_0(NULL, &al_chao_lod1_node33, NULL)
};

NJS_CNK_OBJECT al_chao_lod1_node31 = {
#include "assets/ChaoMain/al_chao_lod1_node31.inc"
    al_chao_lod1_node31_fields_0(NULL, NULL, &al_chao_lod1_node32)
};

NJS_CNK_OBJECT al_chao_lod1_node30 = {
#include "assets/ChaoMain/al_chao_lod1_node30.inc"
    al_chao_lod1_node30_fields_0(NULL, NULL, &al_chao_lod1_node31)
};

NJS_CNK_OBJECT al_chao_lod1_node29 = {
#include "assets/ChaoMain/al_chao_lod1_node29.inc"
    al_chao_lod1_node29_fields_0(NULL, NULL, &al_chao_lod1_node30)
};

NJS_CNK_OBJECT al_chao_lod1_node28 = {
ASSET_al_chao_lod1_node28
};

Sint16 al_chao_lod1_node27_polygons[24] = {
ASSET_al_chao_lod1_node27_polygons
};

CnkNormalStream3 al_chao_lod1_node27_vertices = {
ASSET_al_chao_lod1_node27_vertices
};

NJS_CNK_MODEL al_chao_lod1_node27_model = {
#include "assets/ChaoMain/al_chao_lod1_node27_model.inc"
    al_chao_lod1_node27_model_fields_0((Sint32*)&al_chao_lod1_node27_vertices, al_chao_lod1_node27_polygons)
};

NJS_CNK_OBJECT al_chao_lod1_node27 = {
#include "assets/ChaoMain/al_chao_lod1_node27.inc"
    al_chao_lod1_node27_fields_0(&al_chao_lod1_node27_model, &al_chao_lod1_node28, &al_chao_lod1_node29)
};

NJS_CNK_OBJECT al_chao_lod1_node26 = {
#include "assets/ChaoMain/al_chao_lod1_node26.inc"
    al_chao_lod1_node26_fields_0(NULL, NULL, &al_chao_lod1_node27)
};

Sint16 al_chao_lod1_node25_polygons[24] = {
ASSET_al_chao_lod1_node25_polygons
};

CnkNormalStream3 al_chao_lod1_node25_vertices = {
ASSET_al_chao_lod1_node25_vertices
};

NJS_CNK_MODEL al_chao_lod1_node25_model = {
#include "assets/ChaoMain/al_chao_lod1_node25_model.inc"
    al_chao_lod1_node25_model_fields_0((Sint32*)&al_chao_lod1_node25_vertices, al_chao_lod1_node25_polygons)
};

NJS_CNK_OBJECT al_chao_lod1_node25 = {
#include "assets/ChaoMain/al_chao_lod1_node25.inc"
    al_chao_lod1_node25_fields_0(&al_chao_lod1_node25_model, NULL, &al_chao_lod1_node26)
};

NJS_CNK_OBJECT al_chao_lod1_node24 = {
#include "assets/ChaoMain/al_chao_lod1_node24.inc"
    al_chao_lod1_node24_fields_0(NULL, NULL, &al_chao_lod1_node25)
};

Sint16 al_chao_lod1_node23_polygons[24] = {
ASSET_al_chao_lod1_node23_polygons
};

CnkNormalStream3 al_chao_lod1_node23_vertices = {
ASSET_al_chao_lod1_node23_vertices
};

NJS_CNK_MODEL al_chao_lod1_node23_model = {
#include "assets/ChaoMain/al_chao_lod1_node23_model.inc"
    al_chao_lod1_node23_model_fields_0((Sint32*)&al_chao_lod1_node23_vertices, al_chao_lod1_node23_polygons)
};

NJS_CNK_OBJECT al_chao_lod1_node23 = {
#include "assets/ChaoMain/al_chao_lod1_node23.inc"
    al_chao_lod1_node23_fields_0(&al_chao_lod1_node23_model, NULL, &al_chao_lod1_node24)
};

Sint16 al_chao_lod1_node22_polygons[24] = {
ASSET_al_chao_lod1_node22_polygons
};

CnkNormalStream3 al_chao_lod1_node22_vertices = {
ASSET_al_chao_lod1_node22_vertices
};

NJS_CNK_MODEL al_chao_lod1_node22_model = {
#include "assets/ChaoMain/al_chao_lod1_node22_model.inc"
    al_chao_lod1_node22_model_fields_0((Sint32*)&al_chao_lod1_node22_vertices, al_chao_lod1_node22_polygons)
};

NJS_CNK_OBJECT al_chao_lod1_node22 = {
#include "assets/ChaoMain/al_chao_lod1_node22.inc"
    al_chao_lod1_node22_fields_0(&al_chao_lod1_node22_model, NULL, NULL)
};

Sint16 al_chao_lod1_node21_polygons[94] = {
ASSET_al_chao_lod1_node21_polygons
};

CnkNormalStream9 al_chao_lod1_node21_vertices = {
ASSET_al_chao_lod1_node21_vertices
};

NJS_CNK_MODEL al_chao_lod1_node21_model = {
#include "assets/ChaoMain/al_chao_lod1_node21_model.inc"
    al_chao_lod1_node21_model_fields_0((Sint32*)&al_chao_lod1_node21_vertices, al_chao_lod1_node21_polygons)
};

NJS_CNK_OBJECT al_chao_lod1_node21 = {
#include "assets/ChaoMain/al_chao_lod1_node21.inc"
    al_chao_lod1_node21_fields_0(&al_chao_lod1_node21_model, NULL, &al_chao_lod1_node22)
};

NJS_CNK_OBJECT al_chao_lod1_node20 = {
#include "assets/ChaoMain/al_chao_lod1_node20.inc"
    al_chao_lod1_node20_fields_0(NULL, &al_chao_lod1_node21, &al_chao_lod1_node23)
};

Sint16 al_chao_lod1_node19_polygons[24] = {
ASSET_al_chao_lod1_node19_polygons
};

CnkNormalStream3 al_chao_lod1_node19_vertices = {
ASSET_al_chao_lod1_node19_vertices
};

NJS_CNK_MODEL al_chao_lod1_node19_model = {
#include "assets/ChaoMain/al_chao_lod1_node19_model.inc"
    al_chao_lod1_node19_model_fields_0((Sint32*)&al_chao_lod1_node19_vertices, al_chao_lod1_node19_polygons)
};

NJS_CNK_OBJECT al_chao_lod1_node19 = {
#include "assets/ChaoMain/al_chao_lod1_node19.inc"
    al_chao_lod1_node19_fields_0(&al_chao_lod1_node19_model, NULL, NULL)
};

Sint16 al_chao_lod1_node18_polygons[94] = {
ASSET_al_chao_lod1_node18_polygons
};

CnkNormalStream9 al_chao_lod1_node18_vertices = {
ASSET_al_chao_lod1_node18_vertices
};

NJS_CNK_MODEL al_chao_lod1_node18_model = {
#include "assets/ChaoMain/al_chao_lod1_node18_model.inc"
    al_chao_lod1_node18_model_fields_0((Sint32*)&al_chao_lod1_node18_vertices, al_chao_lod1_node18_polygons)
};

NJS_CNK_OBJECT al_chao_lod1_node18 = {
#include "assets/ChaoMain/al_chao_lod1_node18.inc"
    al_chao_lod1_node18_fields_0(&al_chao_lod1_node18_model, NULL, &al_chao_lod1_node19)
};

NJS_CNK_OBJECT al_chao_lod1_node17 = {
#include "assets/ChaoMain/al_chao_lod1_node17.inc"
    al_chao_lod1_node17_fields_0(NULL, &al_chao_lod1_node18, &al_chao_lod1_node20)
};

Sint16 al_chao_lod1_node16_polygons[392] = {
ASSET_al_chao_lod1_node16_polygons
};

CnkNormalStream42 al_chao_lod1_node16_vertices = {
ASSET_al_chao_lod1_node16_vertices
};

NJS_CNK_MODEL al_chao_lod1_node16_model = {
#include "assets/ChaoMain/al_chao_lod1_node16_model.inc"
    al_chao_lod1_node16_model_fields_0((Sint32*)&al_chao_lod1_node16_vertices, al_chao_lod1_node16_polygons)
};

NJS_CNK_OBJECT al_chao_lod1_node16 = {
#include "assets/ChaoMain/al_chao_lod1_node16.inc"
    al_chao_lod1_node16_fields_0(&al_chao_lod1_node16_model, &al_chao_lod1_node17, NULL)
};

NJS_CNK_OBJECT al_chao_lod1_node15 = {
#include "assets/ChaoMain/al_chao_lod1_node15.inc"
    al_chao_lod1_node15_fields_0(NULL, &al_chao_lod1_node16, NULL)
};

NJS_CNK_OBJECT al_chao_lod1_node14 = {
#include "assets/ChaoMain/al_chao_lod1_node14.inc"
    al_chao_lod1_node14_fields_0(NULL, &al_chao_lod1_node15, &al_chao_lod1_node34)
};

Sint16 al_chao_lod1_node13_polygons[162] = {
ASSET_al_chao_lod1_node13_polygons
};

CnkNormalStream15 al_chao_lod1_node13_vertices = {
ASSET_al_chao_lod1_node13_vertices
};

NJS_CNK_MODEL al_chao_lod1_node13_model = {
#include "assets/ChaoMain/al_chao_lod1_node13_model.inc"
    al_chao_lod1_node13_model_fields_0((Sint32*)&al_chao_lod1_node13_vertices, al_chao_lod1_node13_polygons)
};

NJS_CNK_OBJECT al_chao_lod1_node13 = {
#include "assets/ChaoMain/al_chao_lod1_node13.inc"
    al_chao_lod1_node13_fields_0(&al_chao_lod1_node13_model, NULL, NULL)
};

NJS_CNK_OBJECT al_chao_lod1_node12 = {
#include "assets/ChaoMain/al_chao_lod1_node12.inc"
    al_chao_lod1_node12_fields_0(NULL, &al_chao_lod1_node13, &al_chao_lod1_node14)
};

NJS_CNK_OBJECT al_chao_lod1_node11 = {
ASSET_al_chao_lod1_node11
};

Sint16 al_chao_lod1_node10_polygons[158] = {
ASSET_al_chao_lod1_node10_polygons
};

SceneCnkNormalStream12 al_chao_lod1_node10_vertices = {
ASSET_al_chao_lod1_node10_vertices
};

NJS_CNK_MODEL al_chao_lod1_node10_model = {
#include "assets/ChaoMain/al_chao_lod1_node10_model.inc"
    al_chao_lod1_node10_model_fields_0((Sint32*)&al_chao_lod1_node10_vertices, al_chao_lod1_node10_polygons)
};

NJS_CNK_OBJECT al_chao_lod1_node10 = {
#include "assets/ChaoMain/al_chao_lod1_node10.inc"
    al_chao_lod1_node10_fields_0(&al_chao_lod1_node10_model, &al_chao_lod1_node11, NULL)
};

NJS_CNK_OBJECT al_chao_lod1_node9 = {
#include "assets/ChaoMain/al_chao_lod1_node9.inc"
    al_chao_lod1_node9_fields_0(NULL, &al_chao_lod1_node10, &al_chao_lod1_node12)
};

Sint16 al_chao_lod1_node8_polygons[122] = {
ASSET_al_chao_lod1_node8_polygons
};

SceneCnkNormalStream12 al_chao_lod1_node8_vertices = {
ASSET_al_chao_lod1_node8_vertices
};

NJS_CNK_MODEL al_chao_lod1_node8_model = {
#include "assets/ChaoMain/al_chao_lod1_node8_model.inc"
    al_chao_lod1_node8_model_fields_0((Sint32*)&al_chao_lod1_node8_vertices, al_chao_lod1_node8_polygons)
};

NJS_CNK_OBJECT al_chao_lod1_node8 = {
#include "assets/ChaoMain/al_chao_lod1_node8.inc"
    al_chao_lod1_node8_fields_0(&al_chao_lod1_node8_model, NULL, NULL)
};

NJS_CNK_OBJECT al_chao_lod1_node7 = {
#include "assets/ChaoMain/al_chao_lod1_node7.inc"
    al_chao_lod1_node7_fields_0(NULL, &al_chao_lod1_node8, &al_chao_lod1_node9)
};

Sint16 al_chao_lod1_node6_polygons[154] = {
ASSET_al_chao_lod1_node6_polygons
};

CnkNormalStream15 al_chao_lod1_node6_vertices = {
ASSET_al_chao_lod1_node6_vertices
};

NJS_CNK_MODEL al_chao_lod1_node6_model = {
#include "assets/ChaoMain/al_chao_lod1_node6_model.inc"
    al_chao_lod1_node6_model_fields_0((Sint32*)&al_chao_lod1_node6_vertices, al_chao_lod1_node6_polygons)
};

NJS_CNK_OBJECT al_chao_lod1_node6 = {
#include "assets/ChaoMain/al_chao_lod1_node6.inc"
    al_chao_lod1_node6_fields_0(&al_chao_lod1_node6_model, NULL, NULL)
};

NJS_CNK_OBJECT al_chao_lod1_node5 = {
#include "assets/ChaoMain/al_chao_lod1_node5.inc"
    al_chao_lod1_node5_fields_0(NULL, &al_chao_lod1_node6, &al_chao_lod1_node7)
};

NJS_CNK_OBJECT al_chao_lod1_node4 = {
ASSET_al_chao_lod1_node4
};

Sint16 al_chao_lod1_node3_polygons[158] = {
ASSET_al_chao_lod1_node3_polygons
};

SceneCnkNormalStream12 al_chao_lod1_node3_vertices = {
ASSET_al_chao_lod1_node3_vertices
};

NJS_CNK_MODEL al_chao_lod1_node3_model = {
#include "assets/ChaoMain/al_chao_lod1_node3_model.inc"
    al_chao_lod1_node3_model_fields_0((Sint32*)&al_chao_lod1_node3_vertices, al_chao_lod1_node3_polygons)
};

NJS_CNK_OBJECT al_chao_lod1_node3 = {
#include "assets/ChaoMain/al_chao_lod1_node3.inc"
    al_chao_lod1_node3_fields_0(&al_chao_lod1_node3_model, &al_chao_lod1_node4, NULL)
};

NJS_CNK_OBJECT al_chao_lod1_node2 = {
#include "assets/ChaoMain/al_chao_lod1_node2.inc"
    al_chao_lod1_node2_fields_0(NULL, &al_chao_lod1_node3, &al_chao_lod1_node5)
};

Sint16 al_chao_lod1_node1_polygons[240] = {
ASSET_al_chao_lod1_node1_polygons
};

CnkNormalStream25 al_chao_lod1_node1_vertices = {
ASSET_al_chao_lod1_node1_vertices
};

NJS_CNK_MODEL al_chao_lod1_node1_model = {
#include "assets/ChaoMain/al_chao_lod1_node1_model.inc"
    al_chao_lod1_node1_model_fields_0((Sint32*)&al_chao_lod1_node1_vertices, al_chao_lod1_node1_polygons)
};

NJS_CNK_OBJECT al_chao_lod1_root_nodes[2] = {
#include "assets/ChaoMain/al_chao_lod1_root_nodes.inc"
    al_chao_lod1_root_nodes_fields_0(&al_chao_lod1_node1_model, &al_chao_lod1_node2, &al_chao_lod1_root_nodes[0]),
};

/* al_chao_lod2 model tree */
Sint16 al_chao_lod2_node39_polygons[24] = {
ASSET_al_chao_lod2_node39_polygons
};

CnkNormalStream3 al_chao_lod2_node39_vertices = {
ASSET_al_chao_lod2_node39_vertices
};

NJS_CNK_MODEL al_chao_lod2_node39_model = {
#include "assets/ChaoMain/al_chao_lod2_node39_model.inc"
    al_chao_lod2_node39_model_fields_0((Sint32*)&al_chao_lod2_node39_vertices, al_chao_lod2_node39_polygons)
};

NJS_CNK_OBJECT al_chao_lod2_node39 = {
#include "assets/ChaoMain/al_chao_lod2_node39.inc"
    al_chao_lod2_node39_fields_0(&al_chao_lod2_node39_model, NULL, NULL)
};

NJS_CNK_OBJECT al_chao_lod2_node38 = {
#include "assets/ChaoMain/al_chao_lod2_node38.inc"
    al_chao_lod2_node38_fields_0(NULL, &al_chao_lod2_node39, NULL)
};

Sint16 al_chao_lod2_node37_polygons[24] = {
ASSET_al_chao_lod2_node37_polygons
};

CnkNormalStream3 al_chao_lod2_node37_vertices = {
ASSET_al_chao_lod2_node37_vertices
};

NJS_CNK_MODEL al_chao_lod2_node37_model = {
#include "assets/ChaoMain/al_chao_lod2_node37_model.inc"
    al_chao_lod2_node37_model_fields_0((Sint32*)&al_chao_lod2_node37_vertices, al_chao_lod2_node37_polygons)
};

NJS_CNK_OBJECT al_chao_lod2_node37 = {
#include "assets/ChaoMain/al_chao_lod2_node37.inc"
    al_chao_lod2_node37_fields_0(&al_chao_lod2_node37_model, NULL, NULL)
};

NJS_CNK_OBJECT al_chao_lod2_node36 = {
#include "assets/ChaoMain/al_chao_lod2_node36.inc"
    al_chao_lod2_node36_fields_0(NULL, &al_chao_lod2_node37, &al_chao_lod2_node38)
};

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[4];
    Uint32 end;
} SceneCnkNormalStream4;
typedef char CnkNormalStream4Layout[(
    sizeof(SceneCnkNormalStream4) == 108 &&
    offsetof(SceneCnkNormalStream4, header) == 0 &&
    offsetof(SceneCnkNormalStream4, range) == 4 &&
    offsetof(SceneCnkNormalStream4, vertices) == 8 &&
    offsetof(SceneCnkNormalStream4, end) == 104
) ? 1 : -1];

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[8];
    Uint32 end;
} CnkNormalStream8;
typedef char CnkNormalStream8Layout[(
    sizeof(CnkNormalStream8) == 204 &&
    offsetof(CnkNormalStream8, header) == 0 &&
    offsetof(CnkNormalStream8, range) == 4 &&
    offsetof(CnkNormalStream8, vertices) == 8 &&
    offsetof(CnkNormalStream8, end) == 200
) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[6];
    Uint32 end;
} SceneCnkNormalStream6;
typedef char CnkNormalStream6Layout[(
    sizeof(SceneCnkNormalStream6) == 156 &&
    offsetof(SceneCnkNormalStream6, header) == 0 &&
    offsetof(SceneCnkNormalStream6, range) == 4 &&
    offsetof(SceneCnkNormalStream6, vertices) == 8 &&
    offsetof(SceneCnkNormalStream6, end) == 152
) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[19];
    Uint32 end;
} CnkNormalStream19;
typedef char CnkNormalStream19Layout[(
    sizeof(CnkNormalStream19) == 468 &&
    offsetof(CnkNormalStream19, header) == 0 &&
    offsetof(CnkNormalStream19, range) == 4 &&
    offsetof(CnkNormalStream19, vertices) == 8 &&
    offsetof(CnkNormalStream19, end) == 464
) ? 1 : -1];

NJS_CNK_OBJECT al_chao_lod2_node35 = {
#include "assets/ChaoMain/al_chao_lod2_node35.inc"
    al_chao_lod2_node35_fields_0(NULL, NULL, &al_chao_lod2_node36)
};

NJS_CNK_OBJECT al_chao_lod2_node34 = {
#include "assets/ChaoMain/al_chao_lod2_node34.inc"
    al_chao_lod2_node34_fields_0(NULL, NULL, &al_chao_lod2_node35)
};

NJS_CNK_OBJECT al_chao_lod2_node33 = {
ASSET_al_chao_lod2_node33
};

NJS_CNK_OBJECT al_chao_lod2_node32 = {
#include "assets/ChaoMain/al_chao_lod2_node32.inc"
    al_chao_lod2_node32_fields_0(NULL, &al_chao_lod2_node33, NULL)
};

NJS_CNK_OBJECT al_chao_lod2_node31 = {
#include "assets/ChaoMain/al_chao_lod2_node31.inc"
    al_chao_lod2_node31_fields_0(NULL, NULL, &al_chao_lod2_node32)
};

NJS_CNK_OBJECT al_chao_lod2_node30 = {
#include "assets/ChaoMain/al_chao_lod2_node30.inc"
    al_chao_lod2_node30_fields_0(NULL, NULL, &al_chao_lod2_node31)
};

NJS_CNK_OBJECT al_chao_lod2_node29 = {
#include "assets/ChaoMain/al_chao_lod2_node29.inc"
    al_chao_lod2_node29_fields_0(NULL, NULL, &al_chao_lod2_node30)
};

NJS_CNK_OBJECT al_chao_lod2_node28 = {
ASSET_al_chao_lod2_node28
};

Sint16 al_chao_lod2_node27_polygons[24] = {
ASSET_al_chao_lod2_node27_polygons
};

CnkNormalStream3 al_chao_lod2_node27_vertices = {
ASSET_al_chao_lod2_node27_vertices
};

NJS_CNK_MODEL al_chao_lod2_node27_model = {
#include "assets/ChaoMain/al_chao_lod2_node27_model.inc"
    al_chao_lod2_node27_model_fields_0((Sint32*)&al_chao_lod2_node27_vertices, al_chao_lod2_node27_polygons)
};

NJS_CNK_OBJECT al_chao_lod2_node27 = {
#include "assets/ChaoMain/al_chao_lod2_node27.inc"
    al_chao_lod2_node27_fields_0(&al_chao_lod2_node27_model, &al_chao_lod2_node28, &al_chao_lod2_node29)
};

NJS_CNK_OBJECT al_chao_lod2_node26 = {
#include "assets/ChaoMain/al_chao_lod2_node26.inc"
    al_chao_lod2_node26_fields_0(NULL, NULL, &al_chao_lod2_node27)
};

Sint16 al_chao_lod2_node25_polygons[24] = {
ASSET_al_chao_lod2_node25_polygons
};

CnkNormalStream3 al_chao_lod2_node25_vertices = {
ASSET_al_chao_lod2_node25_vertices
};

NJS_CNK_MODEL al_chao_lod2_node25_model = {
#include "assets/ChaoMain/al_chao_lod2_node25_model.inc"
    al_chao_lod2_node25_model_fields_0((Sint32*)&al_chao_lod2_node25_vertices, al_chao_lod2_node25_polygons)
};

NJS_CNK_OBJECT al_chao_lod2_node25 = {
#include "assets/ChaoMain/al_chao_lod2_node25.inc"
    al_chao_lod2_node25_fields_0(&al_chao_lod2_node25_model, NULL, &al_chao_lod2_node26)
};

NJS_CNK_OBJECT al_chao_lod2_node24 = {
#include "assets/ChaoMain/al_chao_lod2_node24.inc"
    al_chao_lod2_node24_fields_0(NULL, NULL, &al_chao_lod2_node25)
};

Sint16 al_chao_lod2_node23_polygons[24] = {
ASSET_al_chao_lod2_node23_polygons
};

CnkNormalStream3 al_chao_lod2_node23_vertices = {
ASSET_al_chao_lod2_node23_vertices
};

NJS_CNK_MODEL al_chao_lod2_node23_model = {
#include "assets/ChaoMain/al_chao_lod2_node23_model.inc"
    al_chao_lod2_node23_model_fields_0((Sint32*)&al_chao_lod2_node23_vertices, al_chao_lod2_node23_polygons)
};

NJS_CNK_OBJECT al_chao_lod2_node23 = {
#include "assets/ChaoMain/al_chao_lod2_node23.inc"
    al_chao_lod2_node23_fields_0(&al_chao_lod2_node23_model, NULL, &al_chao_lod2_node24)
};

Sint16 al_chao_lod2_node22_polygons[24] = {
ASSET_al_chao_lod2_node22_polygons
};

CnkNormalStream3 al_chao_lod2_node22_vertices = {
ASSET_al_chao_lod2_node22_vertices
};

NJS_CNK_MODEL al_chao_lod2_node22_model = {
#include "assets/ChaoMain/al_chao_lod2_node22_model.inc"
    al_chao_lod2_node22_model_fields_0((Sint32*)&al_chao_lod2_node22_vertices, al_chao_lod2_node22_polygons)
};

NJS_CNK_OBJECT al_chao_lod2_node22 = {
#include "assets/ChaoMain/al_chao_lod2_node22.inc"
    al_chao_lod2_node22_fields_0(&al_chao_lod2_node22_model, NULL, NULL)
};

Sint16 al_chao_lod2_node21_polygons[26] = {
ASSET_al_chao_lod2_node21_polygons
};

SceneCnkNormalStream4 al_chao_lod2_node21_vertices = {
ASSET_al_chao_lod2_node21_vertices
};

NJS_CNK_MODEL al_chao_lod2_node21_model = {
#include "assets/ChaoMain/al_chao_lod2_node21_model.inc"
    al_chao_lod2_node21_model_fields_0((Sint32*)&al_chao_lod2_node21_vertices, al_chao_lod2_node21_polygons)
};

NJS_CNK_OBJECT al_chao_lod2_node21 = {
#include "assets/ChaoMain/al_chao_lod2_node21.inc"
    al_chao_lod2_node21_fields_0(&al_chao_lod2_node21_model, NULL, &al_chao_lod2_node22)
};

NJS_CNK_OBJECT al_chao_lod2_node20 = {
#include "assets/ChaoMain/al_chao_lod2_node20.inc"
    al_chao_lod2_node20_fields_0(NULL, &al_chao_lod2_node21, &al_chao_lod2_node23)
};

Sint16 al_chao_lod2_node19_polygons[24] = {
ASSET_al_chao_lod2_node19_polygons
};

CnkNormalStream3 al_chao_lod2_node19_vertices = {
ASSET_al_chao_lod2_node19_vertices
};

NJS_CNK_MODEL al_chao_lod2_node19_model = {
#include "assets/ChaoMain/al_chao_lod2_node19_model.inc"
    al_chao_lod2_node19_model_fields_0((Sint32*)&al_chao_lod2_node19_vertices, al_chao_lod2_node19_polygons)
};

NJS_CNK_OBJECT al_chao_lod2_node19 = {
#include "assets/ChaoMain/al_chao_lod2_node19.inc"
    al_chao_lod2_node19_fields_0(&al_chao_lod2_node19_model, NULL, NULL)
};

Sint16 al_chao_lod2_node18_polygons[26] = {
ASSET_al_chao_lod2_node18_polygons
};

SceneCnkNormalStream4 al_chao_lod2_node18_vertices = {
ASSET_al_chao_lod2_node18_vertices
};

NJS_CNK_MODEL al_chao_lod2_node18_model = {
#include "assets/ChaoMain/al_chao_lod2_node18_model.inc"
    al_chao_lod2_node18_model_fields_0((Sint32*)&al_chao_lod2_node18_vertices, al_chao_lod2_node18_polygons)
};

NJS_CNK_OBJECT al_chao_lod2_node18 = {
#include "assets/ChaoMain/al_chao_lod2_node18.inc"
    al_chao_lod2_node18_fields_0(&al_chao_lod2_node18_model, NULL, &al_chao_lod2_node19)
};

NJS_CNK_OBJECT al_chao_lod2_node17 = {
#include "assets/ChaoMain/al_chao_lod2_node17.inc"
    al_chao_lod2_node17_fields_0(NULL, &al_chao_lod2_node18, &al_chao_lod2_node20)
};

Sint16 al_chao_lod2_node16_polygons[236] = {
ASSET_al_chao_lod2_node16_polygons
};

CnkNormalStream23 al_chao_lod2_node16_vertices = {
ASSET_al_chao_lod2_node16_vertices
};

NJS_CNK_MODEL al_chao_lod2_node16_model = {
#include "assets/ChaoMain/al_chao_lod2_node16_model.inc"
    al_chao_lod2_node16_model_fields_0((Sint32*)&al_chao_lod2_node16_vertices, al_chao_lod2_node16_polygons)
};

NJS_CNK_OBJECT al_chao_lod2_node16 = {
#include "assets/ChaoMain/al_chao_lod2_node16.inc"
    al_chao_lod2_node16_fields_0(&al_chao_lod2_node16_model, &al_chao_lod2_node17, NULL)
};

NJS_CNK_OBJECT al_chao_lod2_node15 = {
#include "assets/ChaoMain/al_chao_lod2_node15.inc"
    al_chao_lod2_node15_fields_0(NULL, &al_chao_lod2_node16, NULL)
};

NJS_CNK_OBJECT al_chao_lod2_node14 = {
#include "assets/ChaoMain/al_chao_lod2_node14.inc"
    al_chao_lod2_node14_fields_0(NULL, &al_chao_lod2_node15, &al_chao_lod2_node34)
};

Sint16 al_chao_lod2_node13_polygons[60] = {
ASSET_al_chao_lod2_node13_polygons
};

CnkNormalStream9 al_chao_lod2_node13_vertices = {
ASSET_al_chao_lod2_node13_vertices
};

NJS_CNK_MODEL al_chao_lod2_node13_model = {
#include "assets/ChaoMain/al_chao_lod2_node13_model.inc"
    al_chao_lod2_node13_model_fields_0((Sint32*)&al_chao_lod2_node13_vertices, al_chao_lod2_node13_polygons)
};

NJS_CNK_OBJECT al_chao_lod2_node13 = {
#include "assets/ChaoMain/al_chao_lod2_node13.inc"
    al_chao_lod2_node13_fields_0(&al_chao_lod2_node13_model, NULL, NULL)
};

NJS_CNK_OBJECT al_chao_lod2_node12 = {
#include "assets/ChaoMain/al_chao_lod2_node12.inc"
    al_chao_lod2_node12_fields_0(NULL, &al_chao_lod2_node13, &al_chao_lod2_node14)
};

NJS_CNK_OBJECT al_chao_lod2_node11 = {
ASSET_al_chao_lod2_node11
};

Sint16 al_chao_lod2_node10_polygons[70] = {
ASSET_al_chao_lod2_node10_polygons
};

CnkNormalStream8 al_chao_lod2_node10_vertices = {
ASSET_al_chao_lod2_node10_vertices
};

NJS_CNK_MODEL al_chao_lod2_node10_model = {
#include "assets/ChaoMain/al_chao_lod2_node10_model.inc"
    al_chao_lod2_node10_model_fields_0((Sint32*)&al_chao_lod2_node10_vertices, al_chao_lod2_node10_polygons)
};

NJS_CNK_OBJECT al_chao_lod2_node10 = {
#include "assets/ChaoMain/al_chao_lod2_node10.inc"
    al_chao_lod2_node10_fields_0(&al_chao_lod2_node10_model, &al_chao_lod2_node11, NULL)
};

NJS_CNK_OBJECT al_chao_lod2_node9 = {
#include "assets/ChaoMain/al_chao_lod2_node9.inc"
    al_chao_lod2_node9_fields_0(NULL, &al_chao_lod2_node10, &al_chao_lod2_node12)
};

Sint16 al_chao_lod2_node8_polygons[94] = {
ASSET_al_chao_lod2_node8_polygons
};

SceneCnkNormalStream6 al_chao_lod2_node8_vertices = {
ASSET_al_chao_lod2_node8_vertices
};

NJS_CNK_MODEL al_chao_lod2_node8_model = {
#include "assets/ChaoMain/al_chao_lod2_node8_model.inc"
    al_chao_lod2_node8_model_fields_0((Sint32*)&al_chao_lod2_node8_vertices, al_chao_lod2_node8_polygons)
};

NJS_CNK_OBJECT al_chao_lod2_node8 = {
#include "assets/ChaoMain/al_chao_lod2_node8.inc"
    al_chao_lod2_node8_fields_0(&al_chao_lod2_node8_model, NULL, NULL)
};

NJS_CNK_OBJECT al_chao_lod2_node7 = {
#include "assets/ChaoMain/al_chao_lod2_node7.inc"
    al_chao_lod2_node7_fields_0(NULL, &al_chao_lod2_node8, &al_chao_lod2_node9)
};

Sint16 al_chao_lod2_node6_polygons[60] = {
ASSET_al_chao_lod2_node6_polygons
};

CnkNormalStream9 al_chao_lod2_node6_vertices = {
ASSET_al_chao_lod2_node6_vertices
};

NJS_CNK_MODEL al_chao_lod2_node6_model = {
#include "assets/ChaoMain/al_chao_lod2_node6_model.inc"
    al_chao_lod2_node6_model_fields_0((Sint32*)&al_chao_lod2_node6_vertices, al_chao_lod2_node6_polygons)
};

NJS_CNK_OBJECT al_chao_lod2_node6 = {
#include "assets/ChaoMain/al_chao_lod2_node6.inc"
    al_chao_lod2_node6_fields_0(&al_chao_lod2_node6_model, NULL, NULL)
};

NJS_CNK_OBJECT al_chao_lod2_node5 = {
#include "assets/ChaoMain/al_chao_lod2_node5.inc"
    al_chao_lod2_node5_fields_0(NULL, &al_chao_lod2_node6, &al_chao_lod2_node7)
};

NJS_CNK_OBJECT al_chao_lod2_node4 = {
ASSET_al_chao_lod2_node4
};

Sint16 al_chao_lod2_node3_polygons[70] = {
ASSET_al_chao_lod2_node3_polygons
};

CnkNormalStream8 al_chao_lod2_node3_vertices = {
ASSET_al_chao_lod2_node3_vertices
};

NJS_CNK_MODEL al_chao_lod2_node3_model = {
#include "assets/ChaoMain/al_chao_lod2_node3_model.inc"
    al_chao_lod2_node3_model_fields_0((Sint32*)&al_chao_lod2_node3_vertices, al_chao_lod2_node3_polygons)
};

NJS_CNK_OBJECT al_chao_lod2_node3 = {
#include "assets/ChaoMain/al_chao_lod2_node3.inc"
    al_chao_lod2_node3_fields_0(&al_chao_lod2_node3_model, &al_chao_lod2_node4, NULL)
};

NJS_CNK_OBJECT al_chao_lod2_node2 = {
#include "assets/ChaoMain/al_chao_lod2_node2.inc"
    al_chao_lod2_node2_fields_0(NULL, &al_chao_lod2_node3, &al_chao_lod2_node5)
};

Sint16 al_chao_lod2_node1_polygons[190] = {
ASSET_al_chao_lod2_node1_polygons
};

CnkNormalStream19 al_chao_lod2_node1_vertices = {
ASSET_al_chao_lod2_node1_vertices
};

NJS_CNK_MODEL al_chao_lod2_node1_model = {
#include "assets/ChaoMain/al_chao_lod2_node1_model.inc"
    al_chao_lod2_node1_model_fields_0((Sint32*)&al_chao_lod2_node1_vertices, al_chao_lod2_node1_polygons)
};

NJS_CNK_OBJECT al_chao_lod2_root_nodes[2] = {
#include "assets/ChaoMain/al_chao_lod2_root_nodes.inc"
    al_chao_lod2_root_nodes_fields_0(&al_chao_lod2_node1_model, &al_chao_lod2_node2, &al_chao_lod2_root_nodes[0]),
};

/* al_chao_lod3 model tree */
Sint16 al_chao_lod3_node39_polygons[24] = {
ASSET_al_chao_lod3_node39_polygons
};

CnkNormalStream3 al_chao_lod3_node39_vertices = {
ASSET_al_chao_lod3_node39_vertices
};

NJS_CNK_MODEL al_chao_lod3_node39_model = {
#include "assets/ChaoMain/al_chao_lod3_node39_model.inc"
    al_chao_lod3_node39_model_fields_0((Sint32*)&al_chao_lod3_node39_vertices, al_chao_lod3_node39_polygons)
};

NJS_CNK_OBJECT al_chao_lod3_node39 = {
#include "assets/ChaoMain/al_chao_lod3_node39.inc"
    al_chao_lod3_node39_fields_0(&al_chao_lod3_node39_model, NULL, NULL)
};

NJS_CNK_OBJECT al_chao_lod3_node38 = {
#include "assets/ChaoMain/al_chao_lod3_node38.inc"
    al_chao_lod3_node38_fields_0(NULL, &al_chao_lod3_node39, NULL)
};

Sint16 al_chao_lod3_node37_polygons[24] = {
ASSET_al_chao_lod3_node37_polygons
};

CnkNormalStream3 al_chao_lod3_node37_vertices = {
ASSET_al_chao_lod3_node37_vertices
};

NJS_CNK_MODEL al_chao_lod3_node37_model = {
#include "assets/ChaoMain/al_chao_lod3_node37_model.inc"
    al_chao_lod3_node37_model_fields_0((Sint32*)&al_chao_lod3_node37_vertices, al_chao_lod3_node37_polygons)
};

NJS_CNK_OBJECT al_chao_lod3_node37 = {
#include "assets/ChaoMain/al_chao_lod3_node37.inc"
    al_chao_lod3_node37_fields_0(&al_chao_lod3_node37_model, NULL, NULL)
};

NJS_CNK_OBJECT al_chao_lod3_node36 = {
#include "assets/ChaoMain/al_chao_lod3_node36.inc"
    al_chao_lod3_node36_fields_0(NULL, &al_chao_lod3_node37, &al_chao_lod3_node38)
};

NJS_CNK_OBJECT al_chao_lod3_node35 = {
#include "assets/ChaoMain/al_chao_lod3_node35.inc"
    al_chao_lod3_node35_fields_0(NULL, NULL, &al_chao_lod3_node36)
};

NJS_CNK_OBJECT al_chao_lod3_node34 = {
#include "assets/ChaoMain/al_chao_lod3_node34.inc"
    al_chao_lod3_node34_fields_0(NULL, NULL, &al_chao_lod3_node35)
};

NJS_CNK_OBJECT al_chao_lod3_node33 = {
ASSET_al_chao_lod3_node33
};

NJS_CNK_OBJECT al_chao_lod3_node32 = {
#include "assets/ChaoMain/al_chao_lod3_node32.inc"
    al_chao_lod3_node32_fields_0(NULL, &al_chao_lod3_node33, NULL)
};

NJS_CNK_OBJECT al_chao_lod3_node31 = {
#include "assets/ChaoMain/al_chao_lod3_node31.inc"
    al_chao_lod3_node31_fields_0(NULL, NULL, &al_chao_lod3_node32)
};

NJS_CNK_OBJECT al_chao_lod3_node30 = {
#include "assets/ChaoMain/al_chao_lod3_node30.inc"
    al_chao_lod3_node30_fields_0(NULL, NULL, &al_chao_lod3_node31)
};

NJS_CNK_OBJECT al_chao_lod3_node29 = {
#include "assets/ChaoMain/al_chao_lod3_node29.inc"
    al_chao_lod3_node29_fields_0(NULL, NULL, &al_chao_lod3_node30)
};

NJS_CNK_OBJECT al_chao_lod3_node28 = {
ASSET_al_chao_lod3_node28
};

Sint16 al_chao_lod3_node27_polygons[24] = {
ASSET_al_chao_lod3_node27_polygons
};

CnkNormalStream3 al_chao_lod3_node27_vertices = {
ASSET_al_chao_lod3_node27_vertices
};

NJS_CNK_MODEL al_chao_lod3_node27_model = {
#include "assets/ChaoMain/al_chao_lod3_node27_model.inc"
    al_chao_lod3_node27_model_fields_0((Sint32*)&al_chao_lod3_node27_vertices, al_chao_lod3_node27_polygons)
};

NJS_CNK_OBJECT al_chao_lod3_node27 = {
#include "assets/ChaoMain/al_chao_lod3_node27.inc"
    al_chao_lod3_node27_fields_0(&al_chao_lod3_node27_model, &al_chao_lod3_node28, &al_chao_lod3_node29)
};

NJS_CNK_OBJECT al_chao_lod3_node26 = {
#include "assets/ChaoMain/al_chao_lod3_node26.inc"
    al_chao_lod3_node26_fields_0(NULL, NULL, &al_chao_lod3_node27)
};

Sint16 al_chao_lod3_node25_polygons[24] = {
ASSET_al_chao_lod3_node25_polygons
};

CnkNormalStream3 al_chao_lod3_node25_vertices = {
ASSET_al_chao_lod3_node25_vertices
};

NJS_CNK_MODEL al_chao_lod3_node25_model = {
#include "assets/ChaoMain/al_chao_lod3_node25_model.inc"
    al_chao_lod3_node25_model_fields_0((Sint32*)&al_chao_lod3_node25_vertices, al_chao_lod3_node25_polygons)
};

NJS_CNK_OBJECT al_chao_lod3_node25 = {
#include "assets/ChaoMain/al_chao_lod3_node25.inc"
    al_chao_lod3_node25_fields_0(&al_chao_lod3_node25_model, NULL, &al_chao_lod3_node26)
};

NJS_CNK_OBJECT al_chao_lod3_node24 = {
#include "assets/ChaoMain/al_chao_lod3_node24.inc"
    al_chao_lod3_node24_fields_0(NULL, NULL, &al_chao_lod3_node25)
};

Sint16 al_chao_lod3_node23_polygons[24] = {
ASSET_al_chao_lod3_node23_polygons
};

CnkNormalStream3 al_chao_lod3_node23_vertices = {
ASSET_al_chao_lod3_node23_vertices
};

NJS_CNK_MODEL al_chao_lod3_node23_model = {
#include "assets/ChaoMain/al_chao_lod3_node23_model.inc"
    al_chao_lod3_node23_model_fields_0((Sint32*)&al_chao_lod3_node23_vertices, al_chao_lod3_node23_polygons)
};

NJS_CNK_OBJECT al_chao_lod3_node23 = {
#include "assets/ChaoMain/al_chao_lod3_node23.inc"
    al_chao_lod3_node23_fields_0(&al_chao_lod3_node23_model, NULL, &al_chao_lod3_node24)
};

Sint16 al_chao_lod3_node22_polygons[24] = {
ASSET_al_chao_lod3_node22_polygons
};

CnkNormalStream3 al_chao_lod3_node22_vertices = {
ASSET_al_chao_lod3_node22_vertices
};

NJS_CNK_MODEL al_chao_lod3_node22_model = {
#include "assets/ChaoMain/al_chao_lod3_node22_model.inc"
    al_chao_lod3_node22_model_fields_0((Sint32*)&al_chao_lod3_node22_vertices, al_chao_lod3_node22_polygons)
};

NJS_CNK_OBJECT al_chao_lod3_node22 = {
#include "assets/ChaoMain/al_chao_lod3_node22.inc"
    al_chao_lod3_node22_fields_0(&al_chao_lod3_node22_model, NULL, NULL)
};

Sint16 al_chao_lod3_node21_polygons[26] = {
ASSET_al_chao_lod3_node21_polygons
};

SceneCnkNormalStream4 al_chao_lod3_node21_vertices = {
ASSET_al_chao_lod3_node21_vertices
};

NJS_CNK_MODEL al_chao_lod3_node21_model = {
#include "assets/ChaoMain/al_chao_lod3_node21_model.inc"
    al_chao_lod3_node21_model_fields_0((Sint32*)&al_chao_lod3_node21_vertices, al_chao_lod3_node21_polygons)
};

NJS_CNK_OBJECT al_chao_lod3_node21 = {
#include "assets/ChaoMain/al_chao_lod3_node21.inc"
    al_chao_lod3_node21_fields_0(&al_chao_lod3_node21_model, NULL, &al_chao_lod3_node22)
};

NJS_CNK_OBJECT al_chao_lod3_node20 = {
#include "assets/ChaoMain/al_chao_lod3_node20.inc"
    al_chao_lod3_node20_fields_0(NULL, &al_chao_lod3_node21, &al_chao_lod3_node23)
};

Sint16 al_chao_lod3_node19_polygons[24] = {
ASSET_al_chao_lod3_node19_polygons
};

CnkNormalStream3 al_chao_lod3_node19_vertices = {
ASSET_al_chao_lod3_node19_vertices
};

NJS_CNK_MODEL al_chao_lod3_node19_model = {
#include "assets/ChaoMain/al_chao_lod3_node19_model.inc"
    al_chao_lod3_node19_model_fields_0((Sint32*)&al_chao_lod3_node19_vertices, al_chao_lod3_node19_polygons)
};

NJS_CNK_OBJECT al_chao_lod3_node19 = {
#include "assets/ChaoMain/al_chao_lod3_node19.inc"
    al_chao_lod3_node19_fields_0(&al_chao_lod3_node19_model, NULL, NULL)
};

Sint16 al_chao_lod3_node18_polygons[26] = {
ASSET_al_chao_lod3_node18_polygons
};

SceneCnkNormalStream4 al_chao_lod3_node18_vertices = {
ASSET_al_chao_lod3_node18_vertices
};

NJS_CNK_MODEL al_chao_lod3_node18_model = {
#include "assets/ChaoMain/al_chao_lod3_node18_model.inc"
    al_chao_lod3_node18_model_fields_0((Sint32*)&al_chao_lod3_node18_vertices, al_chao_lod3_node18_polygons)
};

NJS_CNK_OBJECT al_chao_lod3_node18 = {
#include "assets/ChaoMain/al_chao_lod3_node18.inc"
    al_chao_lod3_node18_fields_0(&al_chao_lod3_node18_model, NULL, &al_chao_lod3_node19)
};

NJS_CNK_OBJECT al_chao_lod3_node17 = {
#include "assets/ChaoMain/al_chao_lod3_node17.inc"
    al_chao_lod3_node17_fields_0(NULL, &al_chao_lod3_node18, &al_chao_lod3_node20)
};

Sint16 al_chao_lod3_node16_polygons[114] = {
ASSET_al_chao_lod3_node16_polygons
};

CnkNormalStream11 al_chao_lod3_node16_vertices = {
ASSET_al_chao_lod3_node16_vertices
};

NJS_CNK_MODEL al_chao_lod3_node16_model = {
#include "assets/ChaoMain/al_chao_lod3_node16_model.inc"
    al_chao_lod3_node16_model_fields_0((Sint32*)&al_chao_lod3_node16_vertices, al_chao_lod3_node16_polygons)
};

NJS_CNK_OBJECT al_chao_lod3_node16 = {
#include "assets/ChaoMain/al_chao_lod3_node16.inc"
    al_chao_lod3_node16_fields_0(&al_chao_lod3_node16_model, &al_chao_lod3_node17, NULL)
};

NJS_CNK_OBJECT al_chao_lod3_node15 = {
#include "assets/ChaoMain/al_chao_lod3_node15.inc"
    al_chao_lod3_node15_fields_0(NULL, &al_chao_lod3_node16, NULL)
};

NJS_CNK_OBJECT al_chao_lod3_node14 = {
#include "assets/ChaoMain/al_chao_lod3_node14.inc"
    al_chao_lod3_node14_fields_0(NULL, &al_chao_lod3_node15, &al_chao_lod3_node34)
};

Sint16 al_chao_lod3_node13_polygons[52] = {
ASSET_al_chao_lod3_node13_polygons
};

CnkNormalStream7 al_chao_lod3_node13_vertices = {
ASSET_al_chao_lod3_node13_vertices
};

NJS_CNK_MODEL al_chao_lod3_node13_model = {
#include "assets/ChaoMain/al_chao_lod3_node13_model.inc"
    al_chao_lod3_node13_model_fields_0((Sint32*)&al_chao_lod3_node13_vertices, al_chao_lod3_node13_polygons)
};

NJS_CNK_OBJECT al_chao_lod3_node13 = {
#include "assets/ChaoMain/al_chao_lod3_node13.inc"
    al_chao_lod3_node13_fields_0(&al_chao_lod3_node13_model, NULL, NULL)
};

NJS_CNK_OBJECT al_chao_lod3_node12 = {
#include "assets/ChaoMain/al_chao_lod3_node12.inc"
    al_chao_lod3_node12_fields_0(NULL, &al_chao_lod3_node13, &al_chao_lod3_node14)
};

NJS_CNK_OBJECT al_chao_lod3_node11 = {
ASSET_al_chao_lod3_node11
};

Sint16 al_chao_lod3_node10_polygons[32] = {
ASSET_al_chao_lod3_node10_polygons
};

SceneCnkNormalStream4 al_chao_lod3_node10_vertices = {
ASSET_al_chao_lod3_node10_vertices
};

NJS_CNK_MODEL al_chao_lod3_node10_model = {
#include "assets/ChaoMain/al_chao_lod3_node10_model.inc"
    al_chao_lod3_node10_model_fields_0((Sint32*)&al_chao_lod3_node10_vertices, al_chao_lod3_node10_polygons)
};

NJS_CNK_OBJECT al_chao_lod3_node10 = {
#include "assets/ChaoMain/al_chao_lod3_node10.inc"
    al_chao_lod3_node10_fields_0(&al_chao_lod3_node10_model, &al_chao_lod3_node11, NULL)
};

NJS_CNK_OBJECT al_chao_lod3_node9 = {
#include "assets/ChaoMain/al_chao_lod3_node9.inc"
    al_chao_lod3_node9_fields_0(NULL, &al_chao_lod3_node10, &al_chao_lod3_node12)
};

Sint16 al_chao_lod3_node8_polygons[32] = {
ASSET_al_chao_lod3_node8_polygons
};

SceneCnkNormalStream4 al_chao_lod3_node8_vertices = {
ASSET_al_chao_lod3_node8_vertices
};

NJS_CNK_MODEL al_chao_lod3_node8_model = {
#include "assets/ChaoMain/al_chao_lod3_node8_model.inc"
    al_chao_lod3_node8_model_fields_0((Sint32*)&al_chao_lod3_node8_vertices, al_chao_lod3_node8_polygons)
};

NJS_CNK_OBJECT al_chao_lod3_node8 = {
#include "assets/ChaoMain/al_chao_lod3_node8.inc"
    al_chao_lod3_node8_fields_0(&al_chao_lod3_node8_model, NULL, NULL)
};

NJS_CNK_OBJECT al_chao_lod3_node7 = {
#include "assets/ChaoMain/al_chao_lod3_node7.inc"
    al_chao_lod3_node7_fields_0(NULL, &al_chao_lod3_node8, &al_chao_lod3_node9)
};

Sint16 al_chao_lod3_node6_polygons[52] = {
ASSET_al_chao_lod3_node6_polygons
};

CnkNormalStream7 al_chao_lod3_node6_vertices = {
ASSET_al_chao_lod3_node6_vertices
};

NJS_CNK_MODEL al_chao_lod3_node6_model = {
#include "assets/ChaoMain/al_chao_lod3_node6_model.inc"
    al_chao_lod3_node6_model_fields_0((Sint32*)&al_chao_lod3_node6_vertices, al_chao_lod3_node6_polygons)
};

NJS_CNK_OBJECT al_chao_lod3_node6 = {
#include "assets/ChaoMain/al_chao_lod3_node6.inc"
    al_chao_lod3_node6_fields_0(&al_chao_lod3_node6_model, NULL, NULL)
};

NJS_CNK_OBJECT al_chao_lod3_node5 = {
#include "assets/ChaoMain/al_chao_lod3_node5.inc"
    al_chao_lod3_node5_fields_0(NULL, &al_chao_lod3_node6, &al_chao_lod3_node7)
};

NJS_CNK_OBJECT al_chao_lod3_node4 = {
ASSET_al_chao_lod3_node4
};

Sint16 al_chao_lod3_node3_polygons[32] = {
ASSET_al_chao_lod3_node3_polygons
};

SceneCnkNormalStream4 al_chao_lod3_node3_vertices = {
ASSET_al_chao_lod3_node3_vertices
};

NJS_CNK_MODEL al_chao_lod3_node3_model = {
#include "assets/ChaoMain/al_chao_lod3_node3_model.inc"
    al_chao_lod3_node3_model_fields_0((Sint32*)&al_chao_lod3_node3_vertices, al_chao_lod3_node3_polygons)
};

NJS_CNK_OBJECT al_chao_lod3_node3 = {
#include "assets/ChaoMain/al_chao_lod3_node3.inc"
    al_chao_lod3_node3_fields_0(&al_chao_lod3_node3_model, &al_chao_lod3_node4, NULL)
};

NJS_CNK_OBJECT al_chao_lod3_node2 = {
#include "assets/ChaoMain/al_chao_lod3_node2.inc"
    al_chao_lod3_node2_fields_0(NULL, &al_chao_lod3_node3, &al_chao_lod3_node5)
};

Sint16 al_chao_lod3_node1_polygons[94] = {
ASSET_al_chao_lod3_node1_polygons
};

CnkNormalStream11 al_chao_lod3_node1_vertices = {
ASSET_al_chao_lod3_node1_vertices
};

NJS_CNK_MODEL al_chao_lod3_node1_model = {
#include "assets/ChaoMain/al_chao_lod3_node1_model.inc"
    al_chao_lod3_node1_model_fields_0((Sint32*)&al_chao_lod3_node1_vertices, al_chao_lod3_node1_polygons)
};

NJS_CNK_OBJECT al_chao_lod3_root_nodes[2] = {
#include "assets/ChaoMain/al_chao_lod3_root_nodes.inc"
    al_chao_lod3_root_nodes_fields_0(&al_chao_lod3_node1_model, &al_chao_lod3_node2, &al_chao_lod3_root_nodes[0]),
};

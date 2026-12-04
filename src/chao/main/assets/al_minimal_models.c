#include "assets/ChaoMain/al_minimal_models.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include <stddef.h>

typedef char NJS_CNK_MODELLayout[(sizeof(NJS_CNK_MODEL) == 24) ? 1 : -1];
typedef char NJS_CNK_OBJECTLayout[(sizeof(NJS_CNK_OBJECT) == 56) ? 1 : -1];
typedef char NJS_MOTIONLayout[(sizeof(NJS_MOTION) == 12) ? 1 : -1];
typedef char NJS_MDATA2Layout[(sizeof(NJS_MDATA2) == 16) ? 1 : -1];
typedef char NJS_MKEY_FLayout[(sizeof(NJS_MKEY_F) == 16) ? 1 : -1];
typedef char NJS_MKEY_ALayout[(sizeof(NJS_MKEY_A) == 16) ? 1 : -1];

#include <OBJECT/chunk_geometry.h>
typedef char CnkNormalVertexLayout[(
    sizeof(CnkNormalVertex) == 24 &&
    offsetof(CnkNormalVertex, position) == 0 &&
    offsetof(CnkNormalVertex, normal) == 12
) ? 1 : -1];

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[10];
    Uint32 end;
} CnkNormalStream10;
typedef char CnkNormalStream10Layout[(
    sizeof(CnkNormalStream10) == 252 &&
    offsetof(CnkNormalStream10, header) == 0 &&
    offsetof(CnkNormalStream10, range) == 4 &&
    offsetof(CnkNormalStream10, vertices) == 8 &&
    offsetof(CnkNormalStream10, end) == 248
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
} CnkNormalStream6;
typedef char CnkNormalStream6Layout[(
    sizeof(CnkNormalStream6) == 156 &&
    offsetof(CnkNormalStream6, header) == 0 &&
    offsetof(CnkNormalStream6, range) == 4 &&
    offsetof(CnkNormalStream6, vertices) == 8 &&
    offsetof(CnkNormalStream6, end) == 152
) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;
typedef char CnkNormalStream16Layout[(
    sizeof(CnkNormalStream16) == 396 &&
    offsetof(CnkNormalStream16, header) == 0 &&
    offsetof(CnkNormalStream16, range) == 4 &&
    offsetof(CnkNormalStream16, vertices) == 8 &&
    offsetof(CnkNormalStream16, end) == 392
) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[4];
    Uint32 end;
} CnkNormalStream4;
typedef char CnkNormalStream4Layout[(
    sizeof(CnkNormalStream4) == 108 &&
    offsetof(CnkNormalStream4, header) == 0 &&
    offsetof(CnkNormalStream4, range) == 4 &&
    offsetof(CnkNormalStream4, vertices) == 8 &&
    offsetof(CnkNormalStream4, end) == 104
) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[14];
    Uint32 end;
} CnkNormalStream14;
typedef char CnkNormalStream14Layout[(
    sizeof(CnkNormalStream14) == 348 &&
    offsetof(CnkNormalStream14, header) == 0 &&
    offsetof(CnkNormalStream14, range) == 4 &&
    offsetof(CnkNormalStream14, vertices) == 8 &&
    offsetof(CnkNormalStream14, end) == 344
) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[7];
    Uint32 end;
} CnkNormalStream7;
typedef char CnkNormalStream7Layout[(
    sizeof(CnkNormalStream7) == 180 &&
    offsetof(CnkNormalStream7, header) == 0 &&
    offsetof(CnkNormalStream7, range) == 4 &&
    offsetof(CnkNormalStream7, vertices) == 8 &&
    offsetof(CnkNormalStream7, end) == 176
) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[31];
    Uint32 end;
} CnkNormalStream31;
typedef char CnkNormalStream31Layout[(
    sizeof(CnkNormalStream31) == 756 &&
    offsetof(CnkNormalStream31, header) == 0 &&
    offsetof(CnkNormalStream31, range) == 4 &&
    offsetof(CnkNormalStream31, vertices) == 8 &&
    offsetof(CnkNormalStream31, end) == 752
) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[5];
    Uint32 end;
} CnkNormalStream5;
typedef char CnkNormalStream5Layout[(
    sizeof(CnkNormalStream5) == 132 &&
    offsetof(CnkNormalStream5, header) == 0 &&
    offsetof(CnkNormalStream5, range) == 4 &&
    offsetof(CnkNormalStream5, vertices) == 8 &&
    offsetof(CnkNormalStream5, end) == 128
) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[32];
    Uint32 end;
} CnkNormalStream32;
typedef char CnkNormalStream32Layout[(
    sizeof(CnkNormalStream32) == 780 &&
    offsetof(CnkNormalStream32, header) == 0 &&
    offsetof(CnkNormalStream32, range) == 4 &&
    offsetof(CnkNormalStream32, vertices) == 8 &&
    offsetof(CnkNormalStream32, end) == 776
) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[30];
    Uint32 end;
} CnkNormalStream30;
typedef char CnkNormalStream30Layout[(
    sizeof(CnkNormalStream30) == 732 &&
    offsetof(CnkNormalStream30, header) == 0 &&
    offsetof(CnkNormalStream30, range) == 4 &&
    offsetof(CnkNormalStream30, vertices) == 8 &&
    offsetof(CnkNormalStream30, end) == 728
) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[9];
    Uint32 end;
} CnkNormalStream9;
typedef char CnkNormalStream9Layout[(
    sizeof(CnkNormalStream9) == 228 &&
    offsetof(CnkNormalStream9, header) == 0 &&
    offsetof(CnkNormalStream9, range) == 4 &&
    offsetof(CnkNormalStream9, vertices) == 8 &&
    offsetof(CnkNormalStream9, end) == 224
) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[39];
    Uint32 end;
} CnkNormalStream39;
typedef char CnkNormalStream39Layout[(
    sizeof(CnkNormalStream39) == 948 &&
    offsetof(CnkNormalStream39, header) == 0 &&
    offsetof(CnkNormalStream39, range) == 4 &&
    offsetof(CnkNormalStream39, vertices) == 8 &&
    offsetof(CnkNormalStream39, end) == 944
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
    CnkNormalVertex vertices[27];
    Uint32 end;
} CnkNormalStream27;
typedef char CnkNormalStream27Layout[(
    sizeof(CnkNormalStream27) == 660 &&
    offsetof(CnkNormalStream27, header) == 0 &&
    offsetof(CnkNormalStream27, range) == 4 &&
    offsetof(CnkNormalStream27, vertices) == 8 &&
    offsetof(CnkNormalStream27, end) == 656
) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[3];
    Uint32 end;
} CnkNormalStream3;
typedef char CnkNormalStream3Layout[(
    sizeof(CnkNormalStream3) == 84 &&
    offsetof(CnkNormalStream3, header) == 0 &&
    offsetof(CnkNormalStream3, range) == 4 &&
    offsetof(CnkNormalStream3, vertices) == 8 &&
    offsetof(CnkNormalStream3, end) == 80
) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[13];
    Uint32 end;
} CnkNormalStream13;
typedef char CnkNormalStream13Layout[(
    sizeof(CnkNormalStream13) == 324 &&
    offsetof(CnkNormalStream13, header) == 0 &&
    offsetof(CnkNormalStream13, range) == 4 &&
    offsetof(CnkNormalStream13, vertices) == 8 &&
    offsetof(CnkNormalStream13, end) == 320
) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;
typedef char CnkNormalStream24Layout[(
    sizeof(CnkNormalStream24) == 588 &&
    offsetof(CnkNormalStream24, header) == 0 &&
    offsetof(CnkNormalStream24, range) == 4 &&
    offsetof(CnkNormalStream24, vertices) == 8 &&
    offsetof(CnkNormalStream24, end) == 584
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
    CnkNormalVertex vertices[12];
    Uint32 end;
} CnkNormalStream12;
typedef char CnkNormalStream12Layout[(
    sizeof(CnkNormalStream12) == 300 &&
    offsetof(CnkNormalStream12, header) == 0 &&
    offsetof(CnkNormalStream12, range) == 4 &&
    offsetof(CnkNormalStream12, vertices) == 8 &&
    offsetof(CnkNormalStream12, end) == 296
) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[29];
    Uint32 end;
} CnkNormalStream29;
typedef char CnkNormalStream29Layout[(
    sizeof(CnkNormalStream29) == 708 &&
    offsetof(CnkNormalStream29, header) == 0 &&
    offsetof(CnkNormalStream29, range) == 4 &&
    offsetof(CnkNormalStream29, vertices) == 8 &&
    offsetof(CnkNormalStream29, end) == 704
) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[15];
    Uint32 end;
} CnkNormalStream15;
typedef char CnkNormalStream15Layout[(
    sizeof(CnkNormalStream15) == 372 &&
    offsetof(CnkNormalStream15, header) == 0 &&
    offsetof(CnkNormalStream15, range) == 4 &&
    offsetof(CnkNormalStream15, vertices) == 8 &&
    offsetof(CnkNormalStream15, end) == 368
) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[21];
    Uint32 end;
} CnkNormalStream21;
typedef char CnkNormalStream21Layout[(
    sizeof(CnkNormalStream21) == 516 &&
    offsetof(CnkNormalStream21, header) == 0 &&
    offsetof(CnkNormalStream21, range) == 4 &&
    offsetof(CnkNormalStream21, vertices) == 8 &&
    offsetof(CnkNormalStream21, end) == 512
) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[17];
    Uint32 end;
} CnkNormalStream17;
typedef char CnkNormalStream17Layout[(
    sizeof(CnkNormalStream17) == 420 &&
    offsetof(CnkNormalStream17, header) == 0 &&
    offsetof(CnkNormalStream17, range) == 4 &&
    offsetof(CnkNormalStream17, vertices) == 8 &&
    offsetof(CnkNormalStream17, end) == 416
) ? 1 : -1];

Sint16 al_mini_ara_node9_polygons[90] = {
ASSET_al_mini_ara_node9_polygons
};

CnkNormalStream10 al_mini_ara_node9_vertices = {
ASSET_al_mini_ara_node9_vertices
};

NJS_CNK_MODEL al_mini_ara_node9_model = {
#include "assets/ChaoMain/al_mini_ara_node9_model.inc"
    al_mini_ara_node9_model_fields_0((Sint32*)&al_mini_ara_node9_vertices, al_mini_ara_node9_polygons)
};

NJS_CNK_OBJECT al_mini_ara_node9 = {
#include "assets/ChaoMain/al_mini_ara_node9.inc"
    al_mini_ara_node9_fields_0(&al_mini_ara_node9_model, NULL, NULL)
};

Sint16 al_mini_ara_node8_polygons[60] = {
ASSET_al_mini_ara_node8_polygons
};

CnkNormalStream8 al_mini_ara_node8_vertices = {
ASSET_al_mini_ara_node8_vertices
};

NJS_CNK_MODEL al_mini_ara_node8_model = {
#include "assets/ChaoMain/al_mini_ara_node8_model.inc"
    al_mini_ara_node8_model_fields_0((Sint32*)&al_mini_ara_node8_vertices, al_mini_ara_node8_polygons)
};

NJS_CNK_OBJECT al_mini_ara_node8 = {
#include "assets/ChaoMain/al_mini_ara_node8.inc"
    al_mini_ara_node8_fields_0(&al_mini_ara_node8_model, NULL, &al_mini_ara_node9)
};

Sint16 al_mini_ara_node7_polygons[60] = {
ASSET_al_mini_ara_node7_polygons
};

CnkNormalStream8 al_mini_ara_node7_vertices = {
ASSET_al_mini_ara_node7_vertices
};

NJS_CNK_MODEL al_mini_ara_node7_model = {
#include "assets/ChaoMain/al_mini_ara_node7_model.inc"
    al_mini_ara_node7_model_fields_0((Sint32*)&al_mini_ara_node7_vertices, al_mini_ara_node7_polygons)
};

NJS_CNK_OBJECT al_mini_ara_node7 = {
#include "assets/ChaoMain/al_mini_ara_node7.inc"
    al_mini_ara_node7_fields_0(&al_mini_ara_node7_model, NULL, &al_mini_ara_node8)
};

Sint16 al_mini_ara_node6_polygons[40] = {
ASSET_al_mini_ara_node6_polygons
};

CnkNormalStream6 al_mini_ara_node6_vertices = {
ASSET_al_mini_ara_node6_vertices
};

NJS_CNK_MODEL al_mini_ara_node6_model = {
#include "assets/ChaoMain/al_mini_ara_node6_model.inc"
    al_mini_ara_node6_model_fields_0((Sint32*)&al_mini_ara_node6_vertices, al_mini_ara_node6_polygons)
};

NJS_CNK_OBJECT al_mini_ara_node6 = {
#include "assets/ChaoMain/al_mini_ara_node6.inc"
    al_mini_ara_node6_fields_0(&al_mini_ara_node6_model, NULL, NULL)
};

Sint16 al_mini_ara_node5_polygons[40] = {
ASSET_al_mini_ara_node5_polygons
};

CnkNormalStream6 al_mini_ara_node5_vertices = {
ASSET_al_mini_ara_node5_vertices
};

NJS_CNK_MODEL al_mini_ara_node5_model = {
#include "assets/ChaoMain/al_mini_ara_node5_model.inc"
    al_mini_ara_node5_model_fields_0((Sint32*)&al_mini_ara_node5_vertices, al_mini_ara_node5_polygons)
};

NJS_CNK_OBJECT al_mini_ara_node5 = {
#include "assets/ChaoMain/al_mini_ara_node5.inc"
    al_mini_ara_node5_fields_0(&al_mini_ara_node5_model, NULL, &al_mini_ara_node6)
};

Sint16 al_mini_ara_node4_polygons[182] = {
ASSET_al_mini_ara_node4_polygons
};

CnkNormalStream16 al_mini_ara_node4_vertices = {
ASSET_al_mini_ara_node4_vertices
};

NJS_CNK_MODEL al_mini_ara_node4_model = {
#include "assets/ChaoMain/al_mini_ara_node4_model.inc"
    al_mini_ara_node4_model_fields_0((Sint32*)&al_mini_ara_node4_vertices, al_mini_ara_node4_polygons)
};

NJS_CNK_OBJECT al_mini_ara_node4 = {
#include "assets/ChaoMain/al_mini_ara_node4.inc"
    al_mini_ara_node4_fields_0(&al_mini_ara_node4_model, &al_mini_ara_node5, &al_mini_ara_node7)
};

Sint16 al_mini_ara_node3_polygons[46] = {
ASSET_al_mini_ara_node3_polygons
};

CnkNormalStream4 al_mini_ara_node3_vertices = {
ASSET_al_mini_ara_node3_vertices
};

NJS_CNK_MODEL al_mini_ara_node3_model = {
#include "assets/ChaoMain/al_mini_ara_node3_model.inc"
    al_mini_ara_node3_model_fields_0((Sint32*)&al_mini_ara_node3_vertices, al_mini_ara_node3_polygons)
};

NJS_CNK_OBJECT al_mini_ara_node3 = {
#include "assets/ChaoMain/al_mini_ara_node3.inc"
    al_mini_ara_node3_fields_0(&al_mini_ara_node3_model, NULL, &al_mini_ara_node4)
};

Sint16 al_mini_ara_node2_polygons[46] = {
ASSET_al_mini_ara_node2_polygons
};

CnkNormalStream4 al_mini_ara_node2_vertices = {
ASSET_al_mini_ara_node2_vertices
};

NJS_CNK_MODEL al_mini_ara_node2_model = {
#include "assets/ChaoMain/al_mini_ara_node2_model.inc"
    al_mini_ara_node2_model_fields_0((Sint32*)&al_mini_ara_node2_vertices, al_mini_ara_node2_polygons)
};

NJS_CNK_OBJECT al_mini_ara_node2 = {
#include "assets/ChaoMain/al_mini_ara_node2.inc"
    al_mini_ara_node2_fields_0(&al_mini_ara_node2_model, NULL, &al_mini_ara_node3)
};

Sint16 al_mini_ara_node1_polygons[188] = {
ASSET_al_mini_ara_node1_polygons
};

CnkNormalStream14 al_mini_ara_node1_vertices = {
ASSET_al_mini_ara_node1_vertices
};

NJS_CNK_MODEL al_mini_ara_node1_model = {
#include "assets/ChaoMain/al_mini_ara_node1_model.inc"
    al_mini_ara_node1_model_fields_0((Sint32*)&al_mini_ara_node1_vertices, al_mini_ara_node1_polygons)
};

NJS_CNK_OBJECT al_mini_ara_node1 = {
#include "assets/ChaoMain/al_mini_ara_node1.inc"
    al_mini_ara_node1_fields_0(&al_mini_ara_node1_model, &al_mini_ara_node2, NULL)
};

NJS_CNK_OBJECT al_mini_ara_root = {
#include "assets/ChaoMain/al_mini_ara_root.inc"
    al_mini_ara_root_fields_0(NULL, &al_mini_ara_node1, NULL)
};

NJS_MKEY_F al_mini_ara_hug_node0_position_keys[2] = {
ASSET_al_mini_ara_hug_node0_position_keys
};

NJS_MKEY_A al_mini_ara_hug_node0_rotation_keys[2] = {
ASSET_al_mini_ara_hug_node0_rotation_keys
};

NJS_MKEY_F al_mini_ara_hug_node1_position_keys[2] = {
ASSET_al_mini_ara_hug_node1_position_keys
};

NJS_MKEY_A al_mini_ara_hug_node1_rotation_keys[16] = {
ASSET_al_mini_ara_hug_node1_rotation_keys
};

NJS_MKEY_F al_mini_ara_hug_node2_position_keys[2] = {
ASSET_al_mini_ara_hug_node2_position_keys
};

NJS_MKEY_A al_mini_ara_hug_node2_rotation_keys[16] = {
ASSET_al_mini_ara_hug_node2_rotation_keys
};

NJS_MKEY_F al_mini_ara_hug_node3_position_keys[2] = {
ASSET_al_mini_ara_hug_node3_position_keys
};

NJS_MKEY_A al_mini_ara_hug_node3_rotation_keys[16] = {
ASSET_al_mini_ara_hug_node3_rotation_keys
};

NJS_MKEY_F al_mini_ara_hug_node4_position_keys[2] = {
ASSET_al_mini_ara_hug_node4_position_keys
};

NJS_MKEY_A al_mini_ara_hug_node4_rotation_keys[16] = {
ASSET_al_mini_ara_hug_node4_rotation_keys
};

NJS_MKEY_F al_mini_ara_hug_node5_position_keys[2] = {
ASSET_al_mini_ara_hug_node5_position_keys
};

NJS_MKEY_A al_mini_ara_hug_node5_rotation_keys[2] = {
ASSET_al_mini_ara_hug_node5_rotation_keys
};

NJS_MKEY_F al_mini_ara_hug_node6_position_keys[2] = {
ASSET_al_mini_ara_hug_node6_position_keys
};

NJS_MKEY_A al_mini_ara_hug_node6_rotation_keys[2] = {
ASSET_al_mini_ara_hug_node6_rotation_keys
};

NJS_MKEY_F al_mini_ara_hug_node7_position_keys[2] = {
ASSET_al_mini_ara_hug_node7_position_keys
};

NJS_MKEY_A al_mini_ara_hug_node7_rotation_keys[16] = {
ASSET_al_mini_ara_hug_node7_rotation_keys
};

NJS_MKEY_F al_mini_ara_hug_node8_position_keys[2] = {
ASSET_al_mini_ara_hug_node8_position_keys
};

NJS_MKEY_A al_mini_ara_hug_node8_rotation_keys[16] = {
ASSET_al_mini_ara_hug_node8_rotation_keys
};

NJS_MKEY_F al_mini_ara_hug_node9_position_keys[2] = {
ASSET_al_mini_ara_hug_node9_position_keys
};

NJS_MKEY_A al_mini_ara_hug_node9_rotation_keys[16] = {
ASSET_al_mini_ara_hug_node9_rotation_keys
};

NJS_MDATA2 al_mini_ara_hug_tracks[10] = {
#include "assets/ChaoMain/al_mini_ara_hug_tracks.inc"
    { al_mini_ara_hug_tracks_fields_0(al_mini_ara_hug_node0_position_keys, al_mini_ara_hug_node0_rotation_keys) },
    { al_mini_ara_hug_tracks_fields_1(al_mini_ara_hug_node1_position_keys, al_mini_ara_hug_node1_rotation_keys) },
    { al_mini_ara_hug_tracks_fields_2(al_mini_ara_hug_node2_position_keys, al_mini_ara_hug_node2_rotation_keys) },
    { al_mini_ara_hug_tracks_fields_3(al_mini_ara_hug_node3_position_keys, al_mini_ara_hug_node3_rotation_keys) },
    { al_mini_ara_hug_tracks_fields_4(al_mini_ara_hug_node4_position_keys, al_mini_ara_hug_node4_rotation_keys) },
    { al_mini_ara_hug_tracks_fields_5(al_mini_ara_hug_node5_position_keys, al_mini_ara_hug_node5_rotation_keys) },
    { al_mini_ara_hug_tracks_fields_6(al_mini_ara_hug_node6_position_keys, al_mini_ara_hug_node6_rotation_keys) },
    { al_mini_ara_hug_tracks_fields_7(al_mini_ara_hug_node7_position_keys, al_mini_ara_hug_node7_rotation_keys) },
    { al_mini_ara_hug_tracks_fields_8(al_mini_ara_hug_node8_position_keys, al_mini_ara_hug_node8_rotation_keys) },
    { al_mini_ara_hug_tracks_fields_9(al_mini_ara_hug_node9_position_keys, al_mini_ara_hug_node9_rotation_keys) },
};

NJS_MOTION al_mini_ara_hug_motion = {
#include "assets/ChaoMain/al_mini_ara_hug_motion.inc"
    al_mini_ara_hug_motion_fields_0(al_mini_ara_hug_tracks)
};

NJS_MKEY_F al_mini_ara_walk_node0_position_keys[2] = {
ASSET_al_mini_ara_walk_node0_position_keys
};

NJS_MKEY_A al_mini_ara_walk_node0_rotation_keys[2] = {
ASSET_al_mini_ara_walk_node0_rotation_keys
};

NJS_MKEY_F al_mini_ara_walk_node1_position_keys[16] = {
ASSET_al_mini_ara_walk_node1_position_keys
};

NJS_MKEY_A al_mini_ara_walk_node1_rotation_keys[16] = {
ASSET_al_mini_ara_walk_node1_rotation_keys
};

NJS_MKEY_F al_mini_ara_walk_node2_position_keys[2] = {
ASSET_al_mini_ara_walk_node2_position_keys
};

NJS_MKEY_A al_mini_ara_walk_node2_rotation_keys[16] = {
ASSET_al_mini_ara_walk_node2_rotation_keys
};

NJS_MKEY_F al_mini_ara_walk_node3_position_keys[2] = {
ASSET_al_mini_ara_walk_node3_position_keys
};

NJS_MKEY_A al_mini_ara_walk_node3_rotation_keys[16] = {
ASSET_al_mini_ara_walk_node3_rotation_keys
};

NJS_MKEY_F al_mini_ara_walk_node4_position_keys[2] = {
ASSET_al_mini_ara_walk_node4_position_keys
};

NJS_MKEY_A al_mini_ara_walk_node4_rotation_keys[16] = {
ASSET_al_mini_ara_walk_node4_rotation_keys
};

NJS_MKEY_F al_mini_ara_walk_node5_position_keys[2] = {
ASSET_al_mini_ara_walk_node5_position_keys
};

NJS_MKEY_A al_mini_ara_walk_node5_rotation_keys[16] = {
ASSET_al_mini_ara_walk_node5_rotation_keys
};

NJS_MKEY_F al_mini_ara_walk_node6_position_keys[2] = {
ASSET_al_mini_ara_walk_node6_position_keys
};

NJS_MKEY_A al_mini_ara_walk_node6_rotation_keys[16] = {
ASSET_al_mini_ara_walk_node6_rotation_keys
};

NJS_MKEY_F al_mini_ara_walk_node7_position_keys[16] = {
ASSET_al_mini_ara_walk_node7_position_keys
};

NJS_MKEY_A al_mini_ara_walk_node7_rotation_keys[16] = {
ASSET_al_mini_ara_walk_node7_rotation_keys
};

NJS_MKEY_F al_mini_ara_walk_node8_position_keys[16] = {
ASSET_al_mini_ara_walk_node8_position_keys
};

NJS_MKEY_A al_mini_ara_walk_node8_rotation_keys[16] = {
ASSET_al_mini_ara_walk_node8_rotation_keys
};

NJS_MKEY_F al_mini_ara_walk_node9_position_keys[2] = {
ASSET_al_mini_ara_walk_node9_position_keys
};

NJS_MKEY_A al_mini_ara_walk_node9_rotation_keys[16] = {
ASSET_al_mini_ara_walk_node9_rotation_keys
};

NJS_MDATA2 al_mini_ara_walk_tracks[10] = {
#include "assets/ChaoMain/al_mini_ara_walk_tracks.inc"
    { al_mini_ara_walk_tracks_fields_0(al_mini_ara_walk_node0_position_keys, al_mini_ara_walk_node0_rotation_keys) },
    { al_mini_ara_walk_tracks_fields_1(al_mini_ara_walk_node1_position_keys, al_mini_ara_walk_node1_rotation_keys) },
    { al_mini_ara_walk_tracks_fields_2(al_mini_ara_walk_node2_position_keys, al_mini_ara_walk_node2_rotation_keys) },
    { al_mini_ara_walk_tracks_fields_3(al_mini_ara_walk_node3_position_keys, al_mini_ara_walk_node3_rotation_keys) },
    { al_mini_ara_walk_tracks_fields_4(al_mini_ara_walk_node4_position_keys, al_mini_ara_walk_node4_rotation_keys) },
    { al_mini_ara_walk_tracks_fields_5(al_mini_ara_walk_node5_position_keys, al_mini_ara_walk_node5_rotation_keys) },
    { al_mini_ara_walk_tracks_fields_6(al_mini_ara_walk_node6_position_keys, al_mini_ara_walk_node6_rotation_keys) },
    { al_mini_ara_walk_tracks_fields_7(al_mini_ara_walk_node7_position_keys, al_mini_ara_walk_node7_rotation_keys) },
    { al_mini_ara_walk_tracks_fields_8(al_mini_ara_walk_node8_position_keys, al_mini_ara_walk_node8_rotation_keys) },
    { al_mini_ara_walk_tracks_fields_9(al_mini_ara_walk_node9_position_keys, al_mini_ara_walk_node9_rotation_keys) },
};

NJS_MOTION al_mini_ara_walk_motion = {
#include "assets/ChaoMain/al_mini_ara_walk_motion.inc"
    al_mini_ara_walk_motion_fields_0(al_mini_ara_walk_tracks)
};

NJS_MKEY_F al_mini_ara_wait_node1_position_keys[4] = {
ASSET_al_mini_ara_wait_node1_position_keys
};

NJS_MKEY_A al_mini_ara_wait_node1_rotation_keys[4] = {
ASSET_al_mini_ara_wait_node1_rotation_keys
};

NJS_MKEY_A al_mini_ara_wait_node2_rotation_keys[4] = {
ASSET_al_mini_ara_wait_node2_rotation_keys
};

NJS_MKEY_A al_mini_ara_wait_node3_rotation_keys[4] = {
ASSET_al_mini_ara_wait_node3_rotation_keys
};

NJS_MKEY_A al_mini_ara_wait_node4_rotation_keys[4] = {
ASSET_al_mini_ara_wait_node4_rotation_keys
};

NJS_MKEY_A al_mini_ara_wait_node5_rotation_keys[4] = {
ASSET_al_mini_ara_wait_node5_rotation_keys
};

NJS_MKEY_A al_mini_ara_wait_node6_rotation_keys[4] = {
ASSET_al_mini_ara_wait_node6_rotation_keys
};

NJS_MKEY_A al_mini_ara_wait_node7_rotation_keys[4] = {
ASSET_al_mini_ara_wait_node7_rotation_keys
};

NJS_MKEY_A al_mini_ara_wait_node8_rotation_keys[4] = {
ASSET_al_mini_ara_wait_node8_rotation_keys
};

NJS_MKEY_A al_mini_ara_wait_node9_rotation_keys[4] = {
ASSET_al_mini_ara_wait_node9_rotation_keys
};

NJS_MDATA2 al_mini_ara_wait_tracks[10] = {
#include "assets/ChaoMain/al_mini_ara_wait_tracks.inc"
    { al_mini_ara_wait_tracks_fields_0(NULL, NULL) },
    { al_mini_ara_wait_tracks_fields_1(al_mini_ara_wait_node1_position_keys, al_mini_ara_wait_node1_rotation_keys) },
    { al_mini_ara_wait_tracks_fields_2(NULL, al_mini_ara_wait_node2_rotation_keys) },
    { al_mini_ara_wait_tracks_fields_3(NULL, al_mini_ara_wait_node3_rotation_keys) },
    { al_mini_ara_wait_tracks_fields_4(NULL, al_mini_ara_wait_node4_rotation_keys) },
    { al_mini_ara_wait_tracks_fields_5(NULL, al_mini_ara_wait_node5_rotation_keys) },
    { al_mini_ara_wait_tracks_fields_6(NULL, al_mini_ara_wait_node6_rotation_keys) },
    { al_mini_ara_wait_tracks_fields_7(NULL, al_mini_ara_wait_node7_rotation_keys) },
    { al_mini_ara_wait_tracks_fields_8(NULL, al_mini_ara_wait_node8_rotation_keys) },
    { al_mini_ara_wait_tracks_fields_9(NULL, al_mini_ara_wait_node9_rotation_keys) },
};

NJS_MOTION al_mini_ara_wait_motion = {
#include "assets/ChaoMain/al_mini_ara_wait_motion.inc"
    al_mini_ara_wait_motion_fields_0(al_mini_ara_wait_tracks)
};

Sint16 al_mini_batman_node8_polygons[62] = {
ASSET_al_mini_batman_node8_polygons
};

CnkNormalStream7 al_mini_batman_node8_vertices = {
ASSET_al_mini_batman_node8_vertices
};

NJS_CNK_MODEL al_mini_batman_node8_model = {
#include "assets/ChaoMain/al_mini_batman_node8_model.inc"
    al_mini_batman_node8_model_fields_0((Sint32*)&al_mini_batman_node8_vertices, al_mini_batman_node8_polygons)
};

NJS_CNK_OBJECT al_mini_batman_node8 = {
#include "assets/ChaoMain/al_mini_batman_node8.inc"
    al_mini_batman_node8_fields_0(&al_mini_batman_node8_model, NULL, NULL)
};

Sint16 al_mini_batman_node7_polygons[48] = {
ASSET_al_mini_batman_node7_polygons
};

CnkNormalStream8 al_mini_batman_node7_vertices = {
ASSET_al_mini_batman_node7_vertices
};

NJS_CNK_MODEL al_mini_batman_node7_model = {
#include "assets/ChaoMain/al_mini_batman_node7_model.inc"
    al_mini_batman_node7_model_fields_0((Sint32*)&al_mini_batman_node7_vertices, al_mini_batman_node7_polygons)
};

NJS_CNK_OBJECT al_mini_batman_node7 = {
#include "assets/ChaoMain/al_mini_batman_node7.inc"
    al_mini_batman_node7_fields_0(&al_mini_batman_node7_model, NULL, &al_mini_batman_node8)
};

Sint16 al_mini_batman_node6_polygons[56] = {
ASSET_al_mini_batman_node6_polygons
};

CnkNormalStream8 al_mini_batman_node6_vertices = {
ASSET_al_mini_batman_node6_vertices
};

NJS_CNK_MODEL al_mini_batman_node6_model = {
#include "assets/ChaoMain/al_mini_batman_node6_model.inc"
    al_mini_batman_node6_model_fields_0((Sint32*)&al_mini_batman_node6_vertices, al_mini_batman_node6_polygons)
};

NJS_CNK_OBJECT al_mini_batman_node6 = {
#include "assets/ChaoMain/al_mini_batman_node6.inc"
    al_mini_batman_node6_fields_0(&al_mini_batman_node6_model, NULL, &al_mini_batman_node7)
};

Sint16 al_mini_batman_node5_polygons[44] = {
ASSET_al_mini_batman_node5_polygons
};

CnkNormalStream4 al_mini_batman_node5_vertices = {
ASSET_al_mini_batman_node5_vertices
};

NJS_CNK_MODEL al_mini_batman_node5_model = {
#include "assets/ChaoMain/al_mini_batman_node5_model.inc"
    al_mini_batman_node5_model_fields_0((Sint32*)&al_mini_batman_node5_vertices, al_mini_batman_node5_polygons)
};

NJS_CNK_OBJECT al_mini_batman_node5 = {
#include "assets/ChaoMain/al_mini_batman_node5.inc"
    al_mini_batman_node5_fields_0(&al_mini_batman_node5_model, NULL, &al_mini_batman_node6)
};

Sint16 al_mini_batman_node4_polygons[44] = {
ASSET_al_mini_batman_node4_polygons
};

CnkNormalStream4 al_mini_batman_node4_vertices = {
ASSET_al_mini_batman_node4_vertices
};

NJS_CNK_MODEL al_mini_batman_node4_model = {
#include "assets/ChaoMain/al_mini_batman_node4_model.inc"
    al_mini_batman_node4_model_fields_0((Sint32*)&al_mini_batman_node4_vertices, al_mini_batman_node4_polygons)
};

NJS_CNK_OBJECT al_mini_batman_node4 = {
#include "assets/ChaoMain/al_mini_batman_node4.inc"
    al_mini_batman_node4_fields_0(&al_mini_batman_node4_model, NULL, &al_mini_batman_node5)
};

Sint16 al_mini_batman_node3_polygons[46] = {
ASSET_al_mini_batman_node3_polygons
};

CnkNormalStream7 al_mini_batman_node3_vertices = {
ASSET_al_mini_batman_node3_vertices
};

NJS_CNK_MODEL al_mini_batman_node3_model = {
#include "assets/ChaoMain/al_mini_batman_node3_model.inc"
    al_mini_batman_node3_model_fields_0((Sint32*)&al_mini_batman_node3_vertices, al_mini_batman_node3_polygons)
};

NJS_CNK_OBJECT al_mini_batman_node3 = {
#include "assets/ChaoMain/al_mini_batman_node3.inc"
    al_mini_batman_node3_fields_0(&al_mini_batman_node3_model, NULL, &al_mini_batman_node4)
};

Sint16 al_mini_batman_node2_polygons[46] = {
ASSET_al_mini_batman_node2_polygons
};

CnkNormalStream7 al_mini_batman_node2_vertices = {
ASSET_al_mini_batman_node2_vertices
};

NJS_CNK_MODEL al_mini_batman_node2_model = {
#include "assets/ChaoMain/al_mini_batman_node2_model.inc"
    al_mini_batman_node2_model_fields_0((Sint32*)&al_mini_batman_node2_vertices, al_mini_batman_node2_polygons)
};

NJS_CNK_OBJECT al_mini_batman_node2 = {
#include "assets/ChaoMain/al_mini_batman_node2.inc"
    al_mini_batman_node2_fields_0(&al_mini_batman_node2_model, NULL, &al_mini_batman_node3)
};

Sint16 al_mini_batman_node1_polygons[412] = {
ASSET_al_mini_batman_node1_polygons
};

CnkNormalStream31 al_mini_batman_node1_vertices = {
ASSET_al_mini_batman_node1_vertices
};

NJS_CNK_MODEL al_mini_batman_node1_model = {
#include "assets/ChaoMain/al_mini_batman_node1_model.inc"
    al_mini_batman_node1_model_fields_0((Sint32*)&al_mini_batman_node1_vertices, al_mini_batman_node1_polygons)
};

NJS_CNK_OBJECT al_mini_batman_node1 = {
#include "assets/ChaoMain/al_mini_batman_node1.inc"
    al_mini_batman_node1_fields_0(&al_mini_batman_node1_model, &al_mini_batman_node2, NULL)
};

NJS_CNK_OBJECT al_mini_batman_root = {
#include "assets/ChaoMain/al_mini_batman_root.inc"
    al_mini_batman_root_fields_0(NULL, &al_mini_batman_node1, NULL)
};

NJS_MKEY_A al_mini_batman_hug_node1_rotation_keys[16] = {
ASSET_al_mini_batman_hug_node1_rotation_keys
};

NJS_MKEY_A al_mini_batman_hug_node2_rotation_keys[16] = {
ASSET_al_mini_batman_hug_node2_rotation_keys
};

NJS_MKEY_A al_mini_batman_hug_node3_rotation_keys[16] = {
ASSET_al_mini_batman_hug_node3_rotation_keys
};

NJS_MKEY_A al_mini_batman_hug_node4_rotation_keys[16] = {
ASSET_al_mini_batman_hug_node4_rotation_keys
};

NJS_MKEY_A al_mini_batman_hug_node5_rotation_keys[16] = {
ASSET_al_mini_batman_hug_node5_rotation_keys
};

NJS_MKEY_A al_mini_batman_hug_node6_rotation_keys[16] = {
ASSET_al_mini_batman_hug_node6_rotation_keys
};

NJS_MKEY_A al_mini_batman_hug_node7_rotation_keys[16] = {
ASSET_al_mini_batman_hug_node7_rotation_keys
};

NJS_MKEY_A al_mini_batman_hug_node8_rotation_keys[16] = {
ASSET_al_mini_batman_hug_node8_rotation_keys
};

NJS_MDATA2 al_mini_batman_hug_tracks[9] = {
#include "assets/ChaoMain/al_mini_batman_hug_tracks.inc"
    { al_mini_batman_hug_tracks_fields_0(NULL, NULL) },
    { al_mini_batman_hug_tracks_fields_1(NULL, al_mini_batman_hug_node1_rotation_keys) },
    { al_mini_batman_hug_tracks_fields_2(NULL, al_mini_batman_hug_node2_rotation_keys) },
    { al_mini_batman_hug_tracks_fields_3(NULL, al_mini_batman_hug_node3_rotation_keys) },
    { al_mini_batman_hug_tracks_fields_4(NULL, al_mini_batman_hug_node4_rotation_keys) },
    { al_mini_batman_hug_tracks_fields_5(NULL, al_mini_batman_hug_node5_rotation_keys) },
    { al_mini_batman_hug_tracks_fields_6(NULL, al_mini_batman_hug_node6_rotation_keys) },
    { al_mini_batman_hug_tracks_fields_7(NULL, al_mini_batman_hug_node7_rotation_keys) },
    { al_mini_batman_hug_tracks_fields_8(NULL, al_mini_batman_hug_node8_rotation_keys) },
};

NJS_MOTION al_mini_batman_hug_motion = {
#include "assets/ChaoMain/al_mini_batman_hug_motion.inc"
    al_mini_batman_hug_motion_fields_0(al_mini_batman_hug_tracks)
};

NJS_MKEY_F al_mini_batman_walk_node1_position_keys[16] = {
ASSET_al_mini_batman_walk_node1_position_keys
};

NJS_MKEY_A al_mini_batman_walk_node1_rotation_keys[16] = {
ASSET_al_mini_batman_walk_node1_rotation_keys
};

NJS_MKEY_A al_mini_batman_walk_node2_rotation_keys[16] = {
ASSET_al_mini_batman_walk_node2_rotation_keys
};

NJS_MKEY_A al_mini_batman_walk_node3_rotation_keys[16] = {
ASSET_al_mini_batman_walk_node3_rotation_keys
};

NJS_MKEY_A al_mini_batman_walk_node4_rotation_keys[16] = {
ASSET_al_mini_batman_walk_node4_rotation_keys
};

NJS_MKEY_A al_mini_batman_walk_node5_rotation_keys[16] = {
ASSET_al_mini_batman_walk_node5_rotation_keys
};

NJS_MKEY_A al_mini_batman_walk_node6_rotation_keys[16] = {
ASSET_al_mini_batman_walk_node6_rotation_keys
};

NJS_MKEY_A al_mini_batman_walk_node7_rotation_keys[16] = {
ASSET_al_mini_batman_walk_node7_rotation_keys
};

NJS_MKEY_A al_mini_batman_walk_node8_rotation_keys[16] = {
ASSET_al_mini_batman_walk_node8_rotation_keys
};

NJS_MDATA2 al_mini_batman_walk_tracks[9] = {
#include "assets/ChaoMain/al_mini_batman_walk_tracks.inc"
    { al_mini_batman_walk_tracks_fields_0(NULL, NULL) },
    { al_mini_batman_walk_tracks_fields_1(al_mini_batman_walk_node1_position_keys, al_mini_batman_walk_node1_rotation_keys) },
    { al_mini_batman_walk_tracks_fields_2(NULL, al_mini_batman_walk_node2_rotation_keys) },
    { al_mini_batman_walk_tracks_fields_3(NULL, al_mini_batman_walk_node3_rotation_keys) },
    { al_mini_batman_walk_tracks_fields_4(NULL, al_mini_batman_walk_node4_rotation_keys) },
    { al_mini_batman_walk_tracks_fields_5(NULL, al_mini_batman_walk_node5_rotation_keys) },
    { al_mini_batman_walk_tracks_fields_6(NULL, al_mini_batman_walk_node6_rotation_keys) },
    { al_mini_batman_walk_tracks_fields_7(NULL, al_mini_batman_walk_node7_rotation_keys) },
    { al_mini_batman_walk_tracks_fields_8(NULL, al_mini_batman_walk_node8_rotation_keys) },
};

NJS_MOTION al_mini_batman_walk_motion = {
#include "assets/ChaoMain/al_mini_batman_walk_motion.inc"
    al_mini_batman_walk_motion_fields_0(al_mini_batman_walk_tracks)
};

NJS_MKEY_F al_mini_batman_wait_node1_position_keys[4] = {
ASSET_al_mini_batman_wait_node1_position_keys
};

NJS_MKEY_A al_mini_batman_wait_node1_rotation_keys[4] = {
ASSET_al_mini_batman_wait_node1_rotation_keys
};

NJS_MKEY_A al_mini_batman_wait_node2_rotation_keys[4] = {
ASSET_al_mini_batman_wait_node2_rotation_keys
};

NJS_MKEY_A al_mini_batman_wait_node3_rotation_keys[4] = {
ASSET_al_mini_batman_wait_node3_rotation_keys
};

NJS_MKEY_A al_mini_batman_wait_node4_rotation_keys[4] = {
ASSET_al_mini_batman_wait_node4_rotation_keys
};

NJS_MKEY_A al_mini_batman_wait_node5_rotation_keys[4] = {
ASSET_al_mini_batman_wait_node5_rotation_keys
};

NJS_MKEY_A al_mini_batman_wait_node6_rotation_keys[4] = {
ASSET_al_mini_batman_wait_node6_rotation_keys
};

NJS_MKEY_A al_mini_batman_wait_node7_rotation_keys[4] = {
ASSET_al_mini_batman_wait_node7_rotation_keys
};

NJS_MKEY_A al_mini_batman_wait_node8_rotation_keys[4] = {
ASSET_al_mini_batman_wait_node8_rotation_keys
};

NJS_MDATA2 al_mini_batman_wait_tracks[9] = {
#include "assets/ChaoMain/al_mini_batman_wait_tracks.inc"
    { al_mini_batman_wait_tracks_fields_0(NULL, NULL) },
    { al_mini_batman_wait_tracks_fields_1(al_mini_batman_wait_node1_position_keys, al_mini_batman_wait_node1_rotation_keys) },
    { al_mini_batman_wait_tracks_fields_2(NULL, al_mini_batman_wait_node2_rotation_keys) },
    { al_mini_batman_wait_tracks_fields_3(NULL, al_mini_batman_wait_node3_rotation_keys) },
    { al_mini_batman_wait_tracks_fields_4(NULL, al_mini_batman_wait_node4_rotation_keys) },
    { al_mini_batman_wait_tracks_fields_5(NULL, al_mini_batman_wait_node5_rotation_keys) },
    { al_mini_batman_wait_tracks_fields_6(NULL, al_mini_batman_wait_node6_rotation_keys) },
    { al_mini_batman_wait_tracks_fields_7(NULL, al_mini_batman_wait_node7_rotation_keys) },
    { al_mini_batman_wait_tracks_fields_8(NULL, al_mini_batman_wait_node8_rotation_keys) },
};

NJS_MOTION al_mini_batman_wait_motion = {
#include "assets/ChaoMain/al_mini_batman_wait_motion.inc"
    al_mini_batman_wait_motion_fields_0(al_mini_batman_wait_tracks)
};

Sint16 al_mini_bone_node7_polygons[52] = {
ASSET_al_mini_bone_node7_polygons
};

CnkNormalStream5 al_mini_bone_node7_vertices = {
ASSET_al_mini_bone_node7_vertices
};

NJS_CNK_MODEL al_mini_bone_node7_model = {
#include "assets/ChaoMain/al_mini_bone_node7_model.inc"
    al_mini_bone_node7_model_fields_0((Sint32*)&al_mini_bone_node7_vertices, al_mini_bone_node7_polygons)
};

NJS_CNK_OBJECT al_mini_bone_node7 = {
#include "assets/ChaoMain/al_mini_bone_node7.inc"
    al_mini_bone_node7_fields_0(&al_mini_bone_node7_model, NULL, NULL)
};

Sint16 al_mini_bone_node6_polygons[26] = {
ASSET_al_mini_bone_node6_polygons
};

CnkNormalStream4 al_mini_bone_node6_vertices = {
ASSET_al_mini_bone_node6_vertices
};

NJS_CNK_MODEL al_mini_bone_node6_model = {
#include "assets/ChaoMain/al_mini_bone_node6_model.inc"
    al_mini_bone_node6_model_fields_0((Sint32*)&al_mini_bone_node6_vertices, al_mini_bone_node6_polygons)
};

NJS_CNK_OBJECT al_mini_bone_node6 = {
#include "assets/ChaoMain/al_mini_bone_node6.inc"
    al_mini_bone_node6_fields_0(&al_mini_bone_node6_model, NULL, &al_mini_bone_node7)
};

Sint16 al_mini_bone_node5_polygons[52] = {
ASSET_al_mini_bone_node5_polygons
};

CnkNormalStream5 al_mini_bone_node5_vertices = {
ASSET_al_mini_bone_node5_vertices
};

NJS_CNK_MODEL al_mini_bone_node5_model = {
#include "assets/ChaoMain/al_mini_bone_node5_model.inc"
    al_mini_bone_node5_model_fields_0((Sint32*)&al_mini_bone_node5_vertices, al_mini_bone_node5_polygons)
};

NJS_CNK_OBJECT al_mini_bone_node5 = {
#include "assets/ChaoMain/al_mini_bone_node5.inc"
    al_mini_bone_node5_fields_0(&al_mini_bone_node5_model, NULL, &al_mini_bone_node6)
};

Sint16 al_mini_bone_node4_polygons[52] = {
ASSET_al_mini_bone_node4_polygons
};

CnkNormalStream5 al_mini_bone_node4_vertices = {
ASSET_al_mini_bone_node4_vertices
};

NJS_CNK_MODEL al_mini_bone_node4_model = {
#include "assets/ChaoMain/al_mini_bone_node4_model.inc"
    al_mini_bone_node4_model_fields_0((Sint32*)&al_mini_bone_node4_vertices, al_mini_bone_node4_polygons)
};

NJS_CNK_OBJECT al_mini_bone_node4 = {
#include "assets/ChaoMain/al_mini_bone_node4.inc"
    al_mini_bone_node4_fields_0(&al_mini_bone_node4_model, NULL, &al_mini_bone_node5)
};

Sint16 al_mini_bone_node3_polygons[52] = {
ASSET_al_mini_bone_node3_polygons
};

CnkNormalStream5 al_mini_bone_node3_vertices = {
ASSET_al_mini_bone_node3_vertices
};

NJS_CNK_MODEL al_mini_bone_node3_model = {
#include "assets/ChaoMain/al_mini_bone_node3_model.inc"
    al_mini_bone_node3_model_fields_0((Sint32*)&al_mini_bone_node3_vertices, al_mini_bone_node3_polygons)
};

NJS_CNK_OBJECT al_mini_bone_node3 = {
#include "assets/ChaoMain/al_mini_bone_node3.inc"
    al_mini_bone_node3_fields_0(&al_mini_bone_node3_model, NULL, &al_mini_bone_node4)
};

Sint16 al_mini_bone_node2_polygons[310] = {
ASSET_al_mini_bone_node2_polygons
};

CnkNormalStream32 al_mini_bone_node2_vertices = {
ASSET_al_mini_bone_node2_vertices
};

NJS_CNK_MODEL al_mini_bone_node2_model = {
#include "assets/ChaoMain/al_mini_bone_node2_model.inc"
    al_mini_bone_node2_model_fields_0((Sint32*)&al_mini_bone_node2_vertices, al_mini_bone_node2_polygons)
};

NJS_CNK_OBJECT al_mini_bone_node2 = {
#include "assets/ChaoMain/al_mini_bone_node2.inc"
    al_mini_bone_node2_fields_0(&al_mini_bone_node2_model, NULL, &al_mini_bone_node3)
};

Sint16 al_mini_bone_node1_polygons[144] = {
ASSET_al_mini_bone_node1_polygons
};

CnkNormalStream16 al_mini_bone_node1_vertices = {
ASSET_al_mini_bone_node1_vertices
};

NJS_CNK_MODEL al_mini_bone_node1_model = {
#include "assets/ChaoMain/al_mini_bone_node1_model.inc"
    al_mini_bone_node1_model_fields_0((Sint32*)&al_mini_bone_node1_vertices, al_mini_bone_node1_polygons)
};

NJS_CNK_OBJECT al_mini_bone_node1 = {
#include "assets/ChaoMain/al_mini_bone_node1.inc"
    al_mini_bone_node1_fields_0(&al_mini_bone_node1_model, &al_mini_bone_node2, NULL)
};

NJS_CNK_OBJECT al_mini_bone_root = {
#include "assets/ChaoMain/al_mini_bone_root.inc"
    al_mini_bone_root_fields_0(NULL, &al_mini_bone_node1, NULL)
};

NJS_MKEY_F al_mini_bone_hug_node0_position_keys[2] = {
ASSET_al_mini_bone_hug_node0_position_keys
};

NJS_MKEY_A al_mini_bone_hug_node0_rotation_keys[2] = {
ASSET_al_mini_bone_hug_node0_rotation_keys
};

NJS_MKEY_F al_mini_bone_hug_node1_position_keys[2] = {
ASSET_al_mini_bone_hug_node1_position_keys
};

NJS_MKEY_A al_mini_bone_hug_node1_rotation_keys[2] = {
ASSET_al_mini_bone_hug_node1_rotation_keys
};

NJS_MKEY_F al_mini_bone_hug_node2_position_keys[2] = {
ASSET_al_mini_bone_hug_node2_position_keys
};

NJS_MKEY_A al_mini_bone_hug_node2_rotation_keys[17] = {
ASSET_al_mini_bone_hug_node2_rotation_keys
};

NJS_MKEY_F al_mini_bone_hug_node3_position_keys[2] = {
ASSET_al_mini_bone_hug_node3_position_keys
};

NJS_MKEY_A al_mini_bone_hug_node3_rotation_keys[17] = {
ASSET_al_mini_bone_hug_node3_rotation_keys
};

NJS_MKEY_F al_mini_bone_hug_node4_position_keys[2] = {
ASSET_al_mini_bone_hug_node4_position_keys
};

NJS_MKEY_A al_mini_bone_hug_node4_rotation_keys[17] = {
ASSET_al_mini_bone_hug_node4_rotation_keys
};

NJS_MKEY_F al_mini_bone_hug_node5_position_keys[2] = {
ASSET_al_mini_bone_hug_node5_position_keys
};

NJS_MKEY_A al_mini_bone_hug_node5_rotation_keys[17] = {
ASSET_al_mini_bone_hug_node5_rotation_keys
};

NJS_MKEY_F al_mini_bone_hug_node6_position_keys[2] = {
ASSET_al_mini_bone_hug_node6_position_keys
};

NJS_MKEY_A al_mini_bone_hug_node6_rotation_keys[17] = {
ASSET_al_mini_bone_hug_node6_rotation_keys
};

NJS_MKEY_F al_mini_bone_hug_node7_position_keys[2] = {
ASSET_al_mini_bone_hug_node7_position_keys
};

NJS_MKEY_A al_mini_bone_hug_node7_rotation_keys[17] = {
ASSET_al_mini_bone_hug_node7_rotation_keys
};

NJS_MDATA2 al_mini_bone_hug_tracks[8] = {
#include "assets/ChaoMain/al_mini_bone_hug_tracks.inc"
    { al_mini_bone_hug_tracks_fields_0(al_mini_bone_hug_node0_position_keys, al_mini_bone_hug_node0_rotation_keys) },
    { al_mini_bone_hug_tracks_fields_1(al_mini_bone_hug_node1_position_keys, al_mini_bone_hug_node1_rotation_keys) },
    { al_mini_bone_hug_tracks_fields_2(al_mini_bone_hug_node2_position_keys, al_mini_bone_hug_node2_rotation_keys) },
    { al_mini_bone_hug_tracks_fields_3(al_mini_bone_hug_node3_position_keys, al_mini_bone_hug_node3_rotation_keys) },
    { al_mini_bone_hug_tracks_fields_4(al_mini_bone_hug_node4_position_keys, al_mini_bone_hug_node4_rotation_keys) },
    { al_mini_bone_hug_tracks_fields_5(al_mini_bone_hug_node5_position_keys, al_mini_bone_hug_node5_rotation_keys) },
    { al_mini_bone_hug_tracks_fields_6(al_mini_bone_hug_node6_position_keys, al_mini_bone_hug_node6_rotation_keys) },
    { al_mini_bone_hug_tracks_fields_7(al_mini_bone_hug_node7_position_keys, al_mini_bone_hug_node7_rotation_keys) },
};

NJS_MOTION al_mini_bone_hug_motion = {
#include "assets/ChaoMain/al_mini_bone_hug_motion.inc"
    al_mini_bone_hug_motion_fields_0(al_mini_bone_hug_tracks)
};

NJS_MKEY_F al_mini_bone_walk_node0_position_keys[2] = {
ASSET_al_mini_bone_walk_node0_position_keys
};

NJS_MKEY_A al_mini_bone_walk_node0_rotation_keys[2] = {
ASSET_al_mini_bone_walk_node0_rotation_keys
};

NJS_MKEY_F al_mini_bone_walk_node1_position_keys[16] = {
ASSET_al_mini_bone_walk_node1_position_keys
};

NJS_MKEY_A al_mini_bone_walk_node1_rotation_keys[16] = {
ASSET_al_mini_bone_walk_node1_rotation_keys
};

NJS_MKEY_F al_mini_bone_walk_node2_position_keys[16] = {
ASSET_al_mini_bone_walk_node2_position_keys
};

NJS_MKEY_A al_mini_bone_walk_node2_rotation_keys[16] = {
ASSET_al_mini_bone_walk_node2_rotation_keys
};

NJS_MKEY_F al_mini_bone_walk_node3_position_keys[2] = {
ASSET_al_mini_bone_walk_node3_position_keys
};

NJS_MKEY_A al_mini_bone_walk_node3_rotation_keys[16] = {
ASSET_al_mini_bone_walk_node3_rotation_keys
};

NJS_MKEY_F al_mini_bone_walk_node4_position_keys[2] = {
ASSET_al_mini_bone_walk_node4_position_keys
};

NJS_MKEY_A al_mini_bone_walk_node4_rotation_keys[16] = {
ASSET_al_mini_bone_walk_node4_rotation_keys
};

NJS_MKEY_F al_mini_bone_walk_node5_position_keys[2] = {
ASSET_al_mini_bone_walk_node5_position_keys
};

NJS_MKEY_A al_mini_bone_walk_node5_rotation_keys[16] = {
ASSET_al_mini_bone_walk_node5_rotation_keys
};

NJS_MKEY_F al_mini_bone_walk_node6_position_keys[2] = {
ASSET_al_mini_bone_walk_node6_position_keys
};

NJS_MKEY_A al_mini_bone_walk_node6_rotation_keys[16] = {
ASSET_al_mini_bone_walk_node6_rotation_keys
};

NJS_MKEY_F al_mini_bone_walk_node7_position_keys[2] = {
ASSET_al_mini_bone_walk_node7_position_keys
};

NJS_MKEY_A al_mini_bone_walk_node7_rotation_keys[16] = {
ASSET_al_mini_bone_walk_node7_rotation_keys
};

NJS_MDATA2 al_mini_bone_walk_tracks[8] = {
#include "assets/ChaoMain/al_mini_bone_walk_tracks.inc"
    { al_mini_bone_walk_tracks_fields_0(al_mini_bone_walk_node0_position_keys, al_mini_bone_walk_node0_rotation_keys) },
    { al_mini_bone_walk_tracks_fields_1(al_mini_bone_walk_node1_position_keys, al_mini_bone_walk_node1_rotation_keys) },
    { al_mini_bone_walk_tracks_fields_2(al_mini_bone_walk_node2_position_keys, al_mini_bone_walk_node2_rotation_keys) },
    { al_mini_bone_walk_tracks_fields_3(al_mini_bone_walk_node3_position_keys, al_mini_bone_walk_node3_rotation_keys) },
    { al_mini_bone_walk_tracks_fields_4(al_mini_bone_walk_node4_position_keys, al_mini_bone_walk_node4_rotation_keys) },
    { al_mini_bone_walk_tracks_fields_5(al_mini_bone_walk_node5_position_keys, al_mini_bone_walk_node5_rotation_keys) },
    { al_mini_bone_walk_tracks_fields_6(al_mini_bone_walk_node6_position_keys, al_mini_bone_walk_node6_rotation_keys) },
    { al_mini_bone_walk_tracks_fields_7(al_mini_bone_walk_node7_position_keys, al_mini_bone_walk_node7_rotation_keys) },
};

NJS_MOTION al_mini_bone_walk_motion = {
#include "assets/ChaoMain/al_mini_bone_walk_motion.inc"
    al_mini_bone_walk_motion_fields_0(al_mini_bone_walk_tracks)
};

NJS_MKEY_F al_mini_bone_wait_node1_position_keys[4] = {
ASSET_al_mini_bone_wait_node1_position_keys
};

NJS_MKEY_A al_mini_bone_wait_node1_rotation_keys[4] = {
ASSET_al_mini_bone_wait_node1_rotation_keys
};

NJS_MKEY_A al_mini_bone_wait_node2_rotation_keys[4] = {
ASSET_al_mini_bone_wait_node2_rotation_keys
};

NJS_MKEY_A al_mini_bone_wait_node3_rotation_keys[4] = {
ASSET_al_mini_bone_wait_node3_rotation_keys
};

NJS_MKEY_A al_mini_bone_wait_node4_rotation_keys[4] = {
ASSET_al_mini_bone_wait_node4_rotation_keys
};

NJS_MKEY_A al_mini_bone_wait_node5_rotation_keys[4] = {
ASSET_al_mini_bone_wait_node5_rotation_keys
};

NJS_MKEY_A al_mini_bone_wait_node6_rotation_keys[4] = {
ASSET_al_mini_bone_wait_node6_rotation_keys
};

NJS_MKEY_A al_mini_bone_wait_node7_rotation_keys[4] = {
ASSET_al_mini_bone_wait_node7_rotation_keys
};

NJS_MDATA2 al_mini_bone_wait_tracks[8] = {
#include "assets/ChaoMain/al_mini_bone_wait_tracks.inc"
    { al_mini_bone_wait_tracks_fields_0(NULL, NULL) },
    { al_mini_bone_wait_tracks_fields_1(al_mini_bone_wait_node1_position_keys, al_mini_bone_wait_node1_rotation_keys) },
    { al_mini_bone_wait_tracks_fields_2(NULL, al_mini_bone_wait_node2_rotation_keys) },
    { al_mini_bone_wait_tracks_fields_3(NULL, al_mini_bone_wait_node3_rotation_keys) },
    { al_mini_bone_wait_tracks_fields_4(NULL, al_mini_bone_wait_node4_rotation_keys) },
    { al_mini_bone_wait_tracks_fields_5(NULL, al_mini_bone_wait_node5_rotation_keys) },
    { al_mini_bone_wait_tracks_fields_6(NULL, al_mini_bone_wait_node6_rotation_keys) },
    { al_mini_bone_wait_tracks_fields_7(NULL, al_mini_bone_wait_node7_rotation_keys) },
};

NJS_MOTION al_mini_bone_wait_motion = {
#include "assets/ChaoMain/al_mini_bone_wait_motion.inc"
    al_mini_bone_wait_motion_fields_0(al_mini_bone_wait_tracks)
};

Sint16 al_mini_chit_node7_polygons[70] = {
ASSET_al_mini_chit_node7_polygons
};

CnkNormalStream8 al_mini_chit_node7_vertices = {
ASSET_al_mini_chit_node7_vertices
};

NJS_CNK_MODEL al_mini_chit_node7_model = {
#include "assets/ChaoMain/al_mini_chit_node7_model.inc"
    al_mini_chit_node7_model_fields_0((Sint32*)&al_mini_chit_node7_vertices, al_mini_chit_node7_polygons)
};

NJS_CNK_OBJECT al_mini_chit_node7 = {
#include "assets/ChaoMain/al_mini_chit_node7.inc"
    al_mini_chit_node7_fields_0(&al_mini_chit_node7_model, NULL, NULL)
};

Sint16 al_mini_chit_node6_polygons[46] = {
ASSET_al_mini_chit_node6_polygons
};

CnkNormalStream5 al_mini_chit_node6_vertices = {
ASSET_al_mini_chit_node6_vertices
};

NJS_CNK_MODEL al_mini_chit_node6_model = {
#include "assets/ChaoMain/al_mini_chit_node6_model.inc"
    al_mini_chit_node6_model_fields_0((Sint32*)&al_mini_chit_node6_vertices, al_mini_chit_node6_polygons)
};

NJS_CNK_OBJECT al_mini_chit_node6 = {
#include "assets/ChaoMain/al_mini_chit_node6.inc"
    al_mini_chit_node6_fields_0(&al_mini_chit_node6_model, NULL, &al_mini_chit_node7)
};

Sint16 al_mini_chit_node5_polygons[46] = {
ASSET_al_mini_chit_node5_polygons
};

CnkNormalStream5 al_mini_chit_node5_vertices = {
ASSET_al_mini_chit_node5_vertices
};

NJS_CNK_MODEL al_mini_chit_node5_model = {
#include "assets/ChaoMain/al_mini_chit_node5_model.inc"
    al_mini_chit_node5_model_fields_0((Sint32*)&al_mini_chit_node5_vertices, al_mini_chit_node5_polygons)
};

NJS_CNK_OBJECT al_mini_chit_node5 = {
#include "assets/ChaoMain/al_mini_chit_node5.inc"
    al_mini_chit_node5_fields_0(&al_mini_chit_node5_model, NULL, &al_mini_chit_node6)
};

Sint16 al_mini_chit_node4_polygons[46] = {
ASSET_al_mini_chit_node4_polygons
};

CnkNormalStream5 al_mini_chit_node4_vertices = {
ASSET_al_mini_chit_node4_vertices
};

NJS_CNK_MODEL al_mini_chit_node4_model = {
#include "assets/ChaoMain/al_mini_chit_node4_model.inc"
    al_mini_chit_node4_model_fields_0((Sint32*)&al_mini_chit_node4_vertices, al_mini_chit_node4_polygons)
};

NJS_CNK_OBJECT al_mini_chit_node4 = {
#include "assets/ChaoMain/al_mini_chit_node4.inc"
    al_mini_chit_node4_fields_0(&al_mini_chit_node4_model, NULL, &al_mini_chit_node5)
};

Sint16 al_mini_chit_node3_polygons[46] = {
ASSET_al_mini_chit_node3_polygons
};

CnkNormalStream5 al_mini_chit_node3_vertices = {
ASSET_al_mini_chit_node3_vertices
};

NJS_CNK_MODEL al_mini_chit_node3_model = {
#include "assets/ChaoMain/al_mini_chit_node3_model.inc"
    al_mini_chit_node3_model_fields_0((Sint32*)&al_mini_chit_node3_vertices, al_mini_chit_node3_polygons)
};

NJS_CNK_OBJECT al_mini_chit_node3 = {
#include "assets/ChaoMain/al_mini_chit_node3.inc"
    al_mini_chit_node3_fields_0(&al_mini_chit_node3_model, NULL, &al_mini_chit_node4)
};

Sint16 al_mini_chit_node2_polygons[272] = {
ASSET_al_mini_chit_node2_polygons
};

CnkNormalStream30 al_mini_chit_node2_vertices = {
ASSET_al_mini_chit_node2_vertices
};

NJS_CNK_MODEL al_mini_chit_node2_model = {
#include "assets/ChaoMain/al_mini_chit_node2_model.inc"
    al_mini_chit_node2_model_fields_0((Sint32*)&al_mini_chit_node2_vertices, al_mini_chit_node2_polygons)
};

NJS_CNK_OBJECT al_mini_chit_node2 = {
#include "assets/ChaoMain/al_mini_chit_node2.inc"
    al_mini_chit_node2_fields_0(&al_mini_chit_node2_model, NULL, &al_mini_chit_node3)
};

Sint16 al_mini_chit_node1_polygons[136] = {
ASSET_al_mini_chit_node1_polygons
};

CnkNormalStream16 al_mini_chit_node1_vertices = {
ASSET_al_mini_chit_node1_vertices
};

NJS_CNK_MODEL al_mini_chit_node1_model = {
#include "assets/ChaoMain/al_mini_chit_node1_model.inc"
    al_mini_chit_node1_model_fields_0((Sint32*)&al_mini_chit_node1_vertices, al_mini_chit_node1_polygons)
};

NJS_CNK_OBJECT al_mini_chit_node1 = {
#include "assets/ChaoMain/al_mini_chit_node1.inc"
    al_mini_chit_node1_fields_0(&al_mini_chit_node1_model, &al_mini_chit_node2, NULL)
};

NJS_CNK_OBJECT al_mini_chit_root = {
#include "assets/ChaoMain/al_mini_chit_root.inc"
    al_mini_chit_root_fields_0(NULL, &al_mini_chit_node1, NULL)
};

NJS_MKEY_F al_mini_chit_hug_node0_position_keys[2] = {
ASSET_al_mini_chit_hug_node0_position_keys
};

NJS_MKEY_A al_mini_chit_hug_node0_rotation_keys[2] = {
ASSET_al_mini_chit_hug_node0_rotation_keys
};

NJS_MKEY_A al_mini_chit_hug_node1_rotation_keys[2] = {
ASSET_al_mini_chit_hug_node1_rotation_keys
};

NJS_MKEY_A al_mini_chit_hug_node2_rotation_keys[16] = {
ASSET_al_mini_chit_hug_node2_rotation_keys
};

NJS_MKEY_A al_mini_chit_hug_node3_rotation_keys[16] = {
ASSET_al_mini_chit_hug_node3_rotation_keys
};

NJS_MKEY_A al_mini_chit_hug_node4_rotation_keys[16] = {
ASSET_al_mini_chit_hug_node4_rotation_keys
};

NJS_MKEY_A al_mini_chit_hug_node5_rotation_keys[16] = {
ASSET_al_mini_chit_hug_node5_rotation_keys
};

NJS_MKEY_A al_mini_chit_hug_node6_rotation_keys[16] = {
ASSET_al_mini_chit_hug_node6_rotation_keys
};

NJS_MKEY_A al_mini_chit_hug_node7_rotation_keys[16] = {
ASSET_al_mini_chit_hug_node7_rotation_keys
};

NJS_MDATA2 al_mini_chit_hug_tracks[8] = {
#include "assets/ChaoMain/al_mini_chit_hug_tracks.inc"
    { al_mini_chit_hug_tracks_fields_0(al_mini_chit_hug_node0_position_keys, al_mini_chit_hug_node0_rotation_keys) },
    { al_mini_chit_hug_tracks_fields_1(NULL, al_mini_chit_hug_node1_rotation_keys) },
    { al_mini_chit_hug_tracks_fields_2(NULL, al_mini_chit_hug_node2_rotation_keys) },
    { al_mini_chit_hug_tracks_fields_3(NULL, al_mini_chit_hug_node3_rotation_keys) },
    { al_mini_chit_hug_tracks_fields_4(NULL, al_mini_chit_hug_node4_rotation_keys) },
    { al_mini_chit_hug_tracks_fields_5(NULL, al_mini_chit_hug_node5_rotation_keys) },
    { al_mini_chit_hug_tracks_fields_6(NULL, al_mini_chit_hug_node6_rotation_keys) },
    { al_mini_chit_hug_tracks_fields_7(NULL, al_mini_chit_hug_node7_rotation_keys) },
};

NJS_MOTION al_mini_chit_hug_motion = {
#include "assets/ChaoMain/al_mini_chit_hug_motion.inc"
    al_mini_chit_hug_motion_fields_0(al_mini_chit_hug_tracks)
};

NJS_MKEY_F al_mini_chit_walk_node0_position_keys[2] = {
ASSET_al_mini_chit_walk_node0_position_keys
};

NJS_MKEY_A al_mini_chit_walk_node0_rotation_keys[2] = {
ASSET_al_mini_chit_walk_node0_rotation_keys
};

NJS_MKEY_F al_mini_chit_walk_node1_position_keys[16] = {
ASSET_al_mini_chit_walk_node1_position_keys
};

NJS_MKEY_A al_mini_chit_walk_node1_rotation_keys[16] = {
ASSET_al_mini_chit_walk_node1_rotation_keys
};

NJS_MKEY_F al_mini_chit_walk_node2_position_keys[2] = {
ASSET_al_mini_chit_walk_node2_position_keys
};

NJS_MKEY_A al_mini_chit_walk_node2_rotation_keys[16] = {
ASSET_al_mini_chit_walk_node2_rotation_keys
};

NJS_MKEY_F al_mini_chit_walk_node3_position_keys[16] = {
ASSET_al_mini_chit_walk_node3_position_keys
};

NJS_MKEY_A al_mini_chit_walk_node3_rotation_keys[16] = {
ASSET_al_mini_chit_walk_node3_rotation_keys
};

NJS_MKEY_F al_mini_chit_walk_node4_position_keys[16] = {
ASSET_al_mini_chit_walk_node4_position_keys
};

NJS_MKEY_A al_mini_chit_walk_node4_rotation_keys[16] = {
ASSET_al_mini_chit_walk_node4_rotation_keys
};

NJS_MKEY_F al_mini_chit_walk_node5_position_keys[16] = {
ASSET_al_mini_chit_walk_node5_position_keys
};

NJS_MKEY_A al_mini_chit_walk_node5_rotation_keys[16] = {
ASSET_al_mini_chit_walk_node5_rotation_keys
};

NJS_MKEY_F al_mini_chit_walk_node6_position_keys[16] = {
ASSET_al_mini_chit_walk_node6_position_keys
};

NJS_MKEY_A al_mini_chit_walk_node6_rotation_keys[16] = {
ASSET_al_mini_chit_walk_node6_rotation_keys
};

NJS_MKEY_F al_mini_chit_walk_node7_position_keys[2] = {
ASSET_al_mini_chit_walk_node7_position_keys
};

NJS_MKEY_A al_mini_chit_walk_node7_rotation_keys[16] = {
ASSET_al_mini_chit_walk_node7_rotation_keys
};

NJS_MDATA2 al_mini_chit_walk_tracks[8] = {
#include "assets/ChaoMain/al_mini_chit_walk_tracks.inc"
    { al_mini_chit_walk_tracks_fields_0(al_mini_chit_walk_node0_position_keys, al_mini_chit_walk_node0_rotation_keys) },
    { al_mini_chit_walk_tracks_fields_1(al_mini_chit_walk_node1_position_keys, al_mini_chit_walk_node1_rotation_keys) },
    { al_mini_chit_walk_tracks_fields_2(al_mini_chit_walk_node2_position_keys, al_mini_chit_walk_node2_rotation_keys) },
    { al_mini_chit_walk_tracks_fields_3(al_mini_chit_walk_node3_position_keys, al_mini_chit_walk_node3_rotation_keys) },
    { al_mini_chit_walk_tracks_fields_4(al_mini_chit_walk_node4_position_keys, al_mini_chit_walk_node4_rotation_keys) },
    { al_mini_chit_walk_tracks_fields_5(al_mini_chit_walk_node5_position_keys, al_mini_chit_walk_node5_rotation_keys) },
    { al_mini_chit_walk_tracks_fields_6(al_mini_chit_walk_node6_position_keys, al_mini_chit_walk_node6_rotation_keys) },
    { al_mini_chit_walk_tracks_fields_7(al_mini_chit_walk_node7_position_keys, al_mini_chit_walk_node7_rotation_keys) },
};

NJS_MOTION al_mini_chit_walk_motion = {
#include "assets/ChaoMain/al_mini_chit_walk_motion.inc"
    al_mini_chit_walk_motion_fields_0(al_mini_chit_walk_tracks)
};

NJS_MKEY_F al_mini_chit_wait_node1_position_keys[4] = {
ASSET_al_mini_chit_wait_node1_position_keys
};

NJS_MKEY_A al_mini_chit_wait_node1_rotation_keys[4] = {
ASSET_al_mini_chit_wait_node1_rotation_keys
};

NJS_MKEY_A al_mini_chit_wait_node2_rotation_keys[4] = {
ASSET_al_mini_chit_wait_node2_rotation_keys
};

NJS_MKEY_A al_mini_chit_wait_node3_rotation_keys[4] = {
ASSET_al_mini_chit_wait_node3_rotation_keys
};

NJS_MKEY_A al_mini_chit_wait_node4_rotation_keys[4] = {
ASSET_al_mini_chit_wait_node4_rotation_keys
};

NJS_MKEY_A al_mini_chit_wait_node5_rotation_keys[4] = {
ASSET_al_mini_chit_wait_node5_rotation_keys
};

NJS_MKEY_A al_mini_chit_wait_node6_rotation_keys[4] = {
ASSET_al_mini_chit_wait_node6_rotation_keys
};

NJS_MKEY_A al_mini_chit_wait_node7_rotation_keys[4] = {
ASSET_al_mini_chit_wait_node7_rotation_keys
};

NJS_MDATA2 al_mini_chit_wait_tracks[8] = {
#include "assets/ChaoMain/al_mini_chit_wait_tracks.inc"
    { al_mini_chit_wait_tracks_fields_0(NULL, NULL) },
    { al_mini_chit_wait_tracks_fields_1(al_mini_chit_wait_node1_position_keys, al_mini_chit_wait_node1_rotation_keys) },
    { al_mini_chit_wait_tracks_fields_2(NULL, al_mini_chit_wait_node2_rotation_keys) },
    { al_mini_chit_wait_tracks_fields_3(NULL, al_mini_chit_wait_node3_rotation_keys) },
    { al_mini_chit_wait_tracks_fields_4(NULL, al_mini_chit_wait_node4_rotation_keys) },
    { al_mini_chit_wait_tracks_fields_5(NULL, al_mini_chit_wait_node5_rotation_keys) },
    { al_mini_chit_wait_tracks_fields_6(NULL, al_mini_chit_wait_node6_rotation_keys) },
    { al_mini_chit_wait_tracks_fields_7(NULL, al_mini_chit_wait_node7_rotation_keys) },
};

NJS_MOTION al_mini_chit_wait_motion = {
#include "assets/ChaoMain/al_mini_chit_wait_motion.inc"
    al_mini_chit_wait_motion_fields_0(al_mini_chit_wait_tracks)
};

Sint16 al_mini_dra_node11_polygons[74] = {
ASSET_al_mini_dra_node11_polygons
};

CnkNormalStream9 al_mini_dra_node11_vertices = {
ASSET_al_mini_dra_node11_vertices
};

NJS_CNK_MODEL al_mini_dra_node11_model = {
#include "assets/ChaoMain/al_mini_dra_node11_model.inc"
    al_mini_dra_node11_model_fields_0((Sint32*)&al_mini_dra_node11_vertices, al_mini_dra_node11_polygons)
};

NJS_CNK_OBJECT al_mini_dra_node11 = {
#include "assets/ChaoMain/al_mini_dra_node11.inc"
    al_mini_dra_node11_fields_0(&al_mini_dra_node11_model, NULL, NULL)
};

Sint16 al_mini_dra_node10_polygons[26] = {
ASSET_al_mini_dra_node10_polygons
};

CnkNormalStream4 al_mini_dra_node10_vertices = {
ASSET_al_mini_dra_node10_vertices
};

NJS_CNK_MODEL al_mini_dra_node10_model = {
#include "assets/ChaoMain/al_mini_dra_node10_model.inc"
    al_mini_dra_node10_model_fields_0((Sint32*)&al_mini_dra_node10_vertices, al_mini_dra_node10_polygons)
};

NJS_CNK_OBJECT al_mini_dra_node10 = {
#include "assets/ChaoMain/al_mini_dra_node10.inc"
    al_mini_dra_node10_fields_0(&al_mini_dra_node10_model, NULL, &al_mini_dra_node11)
};

Sint16 al_mini_dra_node9_polygons[26] = {
ASSET_al_mini_dra_node9_polygons
};

CnkNormalStream4 al_mini_dra_node9_vertices = {
ASSET_al_mini_dra_node9_vertices
};

NJS_CNK_MODEL al_mini_dra_node9_model = {
#include "assets/ChaoMain/al_mini_dra_node9_model.inc"
    al_mini_dra_node9_model_fields_0((Sint32*)&al_mini_dra_node9_vertices, al_mini_dra_node9_polygons)
};

NJS_CNK_OBJECT al_mini_dra_node9 = {
#include "assets/ChaoMain/al_mini_dra_node9.inc"
    al_mini_dra_node9_fields_0(&al_mini_dra_node9_model, NULL, &al_mini_dra_node10)
};

Sint16 al_mini_dra_node8_polygons[50] = {
ASSET_al_mini_dra_node8_polygons
};

CnkNormalStream7 al_mini_dra_node8_vertices = {
ASSET_al_mini_dra_node8_vertices
};

NJS_CNK_MODEL al_mini_dra_node8_model = {
#include "assets/ChaoMain/al_mini_dra_node8_model.inc"
    al_mini_dra_node8_model_fields_0((Sint32*)&al_mini_dra_node8_vertices, al_mini_dra_node8_polygons)
};

NJS_CNK_OBJECT al_mini_dra_node8 = {
#include "assets/ChaoMain/al_mini_dra_node8.inc"
    al_mini_dra_node8_fields_0(&al_mini_dra_node8_model, NULL, NULL)
};

Sint16 al_mini_dra_node7_polygons[58] = {
ASSET_al_mini_dra_node7_polygons
};

CnkNormalStream6 al_mini_dra_node7_vertices = {
ASSET_al_mini_dra_node7_vertices
};

NJS_CNK_MODEL al_mini_dra_node7_model = {
#include "assets/ChaoMain/al_mini_dra_node7_model.inc"
    al_mini_dra_node7_model_fields_0((Sint32*)&al_mini_dra_node7_vertices, al_mini_dra_node7_polygons)
};

NJS_CNK_OBJECT al_mini_dra_node7 = {
#include "assets/ChaoMain/al_mini_dra_node7.inc"
    al_mini_dra_node7_fields_0(&al_mini_dra_node7_model, &al_mini_dra_node8, &al_mini_dra_node9)
};

Sint16 al_mini_dra_node6_polygons[50] = {
ASSET_al_mini_dra_node6_polygons
};

CnkNormalStream7 al_mini_dra_node6_vertices = {
ASSET_al_mini_dra_node6_vertices
};

NJS_CNK_MODEL al_mini_dra_node6_model = {
#include "assets/ChaoMain/al_mini_dra_node6_model.inc"
    al_mini_dra_node6_model_fields_0((Sint32*)&al_mini_dra_node6_vertices, al_mini_dra_node6_polygons)
};

NJS_CNK_OBJECT al_mini_dra_node6 = {
#include "assets/ChaoMain/al_mini_dra_node6.inc"
    al_mini_dra_node6_fields_0(&al_mini_dra_node6_model, NULL, NULL)
};

Sint16 al_mini_dra_node5_polygons[58] = {
ASSET_al_mini_dra_node5_polygons
};

CnkNormalStream6 al_mini_dra_node5_vertices = {
ASSET_al_mini_dra_node5_vertices
};

NJS_CNK_MODEL al_mini_dra_node5_model = {
#include "assets/ChaoMain/al_mini_dra_node5_model.inc"
    al_mini_dra_node5_model_fields_0((Sint32*)&al_mini_dra_node5_vertices, al_mini_dra_node5_polygons)
};

NJS_CNK_OBJECT al_mini_dra_node5 = {
#include "assets/ChaoMain/al_mini_dra_node5.inc"
    al_mini_dra_node5_fields_0(&al_mini_dra_node5_model, &al_mini_dra_node6, &al_mini_dra_node7)
};

Sint16 al_mini_dra_node4_polygons[50] = {
ASSET_al_mini_dra_node4_polygons
};

CnkNormalStream7 al_mini_dra_node4_vertices = {
ASSET_al_mini_dra_node4_vertices
};

NJS_CNK_MODEL al_mini_dra_node4_model = {
#include "assets/ChaoMain/al_mini_dra_node4_model.inc"
    al_mini_dra_node4_model_fields_0((Sint32*)&al_mini_dra_node4_vertices, al_mini_dra_node4_polygons)
};

NJS_CNK_OBJECT al_mini_dra_node4 = {
#include "assets/ChaoMain/al_mini_dra_node4.inc"
    al_mini_dra_node4_fields_0(&al_mini_dra_node4_model, NULL, &al_mini_dra_node5)
};

Sint16 al_mini_dra_node3_polygons[50] = {
ASSET_al_mini_dra_node3_polygons
};

CnkNormalStream7 al_mini_dra_node3_vertices = {
ASSET_al_mini_dra_node3_vertices
};

NJS_CNK_MODEL al_mini_dra_node3_model = {
#include "assets/ChaoMain/al_mini_dra_node3_model.inc"
    al_mini_dra_node3_model_fields_0((Sint32*)&al_mini_dra_node3_vertices, al_mini_dra_node3_polygons)
};

NJS_CNK_OBJECT al_mini_dra_node3 = {
#include "assets/ChaoMain/al_mini_dra_node3.inc"
    al_mini_dra_node3_fields_0(&al_mini_dra_node3_model, NULL, &al_mini_dra_node4)
};

Sint16 al_mini_dra_node2_polygons[392] = {
ASSET_al_mini_dra_node2_polygons
};

CnkNormalStream39 al_mini_dra_node2_vertices = {
ASSET_al_mini_dra_node2_vertices
};

NJS_CNK_MODEL al_mini_dra_node2_model = {
#include "assets/ChaoMain/al_mini_dra_node2_model.inc"
    al_mini_dra_node2_model_fields_0((Sint32*)&al_mini_dra_node2_vertices, al_mini_dra_node2_polygons)
};

NJS_CNK_OBJECT al_mini_dra_node2 = {
#include "assets/ChaoMain/al_mini_dra_node2.inc"
    al_mini_dra_node2_fields_0(&al_mini_dra_node2_model, NULL, &al_mini_dra_node3)
};

Sint16 al_mini_dra_node1_polygons[118] = {
ASSET_al_mini_dra_node1_polygons
};

CnkNormalStream14 al_mini_dra_node1_vertices = {
ASSET_al_mini_dra_node1_vertices
};

NJS_CNK_MODEL al_mini_dra_node1_model = {
#include "assets/ChaoMain/al_mini_dra_node1_model.inc"
    al_mini_dra_node1_model_fields_0((Sint32*)&al_mini_dra_node1_vertices, al_mini_dra_node1_polygons)
};

NJS_CNK_OBJECT al_mini_dra_node1 = {
#include "assets/ChaoMain/al_mini_dra_node1.inc"
    al_mini_dra_node1_fields_0(&al_mini_dra_node1_model, &al_mini_dra_node2, NULL)
};

NJS_CNK_OBJECT al_mini_dra_root = {
#include "assets/ChaoMain/al_mini_dra_root.inc"
    al_mini_dra_root_fields_0(NULL, &al_mini_dra_node1, NULL)
};

NJS_MKEY_A al_mini_dra_hug_node1_rotation_keys[16] = {
ASSET_al_mini_dra_hug_node1_rotation_keys
};

NJS_MKEY_A al_mini_dra_hug_node2_rotation_keys[16] = {
ASSET_al_mini_dra_hug_node2_rotation_keys
};

NJS_MKEY_A al_mini_dra_hug_node3_rotation_keys[16] = {
ASSET_al_mini_dra_hug_node3_rotation_keys
};

NJS_MKEY_A al_mini_dra_hug_node4_rotation_keys[16] = {
ASSET_al_mini_dra_hug_node4_rotation_keys
};

NJS_MKEY_A al_mini_dra_hug_node5_rotation_keys[16] = {
ASSET_al_mini_dra_hug_node5_rotation_keys
};

NJS_MKEY_A al_mini_dra_hug_node7_rotation_keys[16] = {
ASSET_al_mini_dra_hug_node7_rotation_keys
};

NJS_MKEY_A al_mini_dra_hug_node9_rotation_keys[16] = {
ASSET_al_mini_dra_hug_node9_rotation_keys
};

NJS_MKEY_A al_mini_dra_hug_node10_rotation_keys[16] = {
ASSET_al_mini_dra_hug_node10_rotation_keys
};

NJS_MKEY_A al_mini_dra_hug_node11_rotation_keys[16] = {
ASSET_al_mini_dra_hug_node11_rotation_keys
};

NJS_MDATA2 al_mini_dra_hug_tracks[12] = {
#include "assets/ChaoMain/al_mini_dra_hug_tracks.inc"
    { al_mini_dra_hug_tracks_fields_0(NULL, NULL) },
    { al_mini_dra_hug_tracks_fields_1(NULL, al_mini_dra_hug_node1_rotation_keys) },
    { al_mini_dra_hug_tracks_fields_2(NULL, al_mini_dra_hug_node2_rotation_keys) },
    { al_mini_dra_hug_tracks_fields_3(NULL, al_mini_dra_hug_node3_rotation_keys) },
    { al_mini_dra_hug_tracks_fields_4(NULL, al_mini_dra_hug_node4_rotation_keys) },
    { al_mini_dra_hug_tracks_fields_5(NULL, al_mini_dra_hug_node5_rotation_keys) },
    { al_mini_dra_hug_tracks_fields_6(NULL, NULL) },
    { al_mini_dra_hug_tracks_fields_7(NULL, al_mini_dra_hug_node7_rotation_keys) },
    { al_mini_dra_hug_tracks_fields_8(NULL, NULL) },
    { al_mini_dra_hug_tracks_fields_9(NULL, al_mini_dra_hug_node9_rotation_keys) },
    { al_mini_dra_hug_tracks_fields_10(NULL, al_mini_dra_hug_node10_rotation_keys) },
    { al_mini_dra_hug_tracks_fields_11(NULL, al_mini_dra_hug_node11_rotation_keys) },
};

NJS_MOTION al_mini_dra_hug_motion = {
#include "assets/ChaoMain/al_mini_dra_hug_motion.inc"
    al_mini_dra_hug_motion_fields_0(al_mini_dra_hug_tracks)
};

NJS_MKEY_F al_mini_dra_walk_node1_position_keys[16] = {
ASSET_al_mini_dra_walk_node1_position_keys
};

NJS_MKEY_A al_mini_dra_walk_node1_rotation_keys[16] = {
ASSET_al_mini_dra_walk_node1_rotation_keys
};

NJS_MKEY_A al_mini_dra_walk_node2_rotation_keys[16] = {
ASSET_al_mini_dra_walk_node2_rotation_keys
};

NJS_MKEY_A al_mini_dra_walk_node3_rotation_keys[16] = {
ASSET_al_mini_dra_walk_node3_rotation_keys
};

NJS_MKEY_A al_mini_dra_walk_node4_rotation_keys[16] = {
ASSET_al_mini_dra_walk_node4_rotation_keys
};

NJS_MKEY_A al_mini_dra_walk_node5_rotation_keys[16] = {
ASSET_al_mini_dra_walk_node5_rotation_keys
};

NJS_MKEY_A al_mini_dra_walk_node7_rotation_keys[16] = {
ASSET_al_mini_dra_walk_node7_rotation_keys
};

NJS_MKEY_A al_mini_dra_walk_node9_rotation_keys[16] = {
ASSET_al_mini_dra_walk_node9_rotation_keys
};

NJS_MKEY_A al_mini_dra_walk_node10_rotation_keys[16] = {
ASSET_al_mini_dra_walk_node10_rotation_keys
};

NJS_MKEY_A al_mini_dra_walk_node11_rotation_keys[16] = {
ASSET_al_mini_dra_walk_node11_rotation_keys
};

NJS_MDATA2 al_mini_dra_walk_tracks[12] = {
#include "assets/ChaoMain/al_mini_dra_walk_tracks.inc"
    { al_mini_dra_walk_tracks_fields_0(NULL, NULL) },
    { al_mini_dra_walk_tracks_fields_1(al_mini_dra_walk_node1_position_keys, al_mini_dra_walk_node1_rotation_keys) },
    { al_mini_dra_walk_tracks_fields_2(NULL, al_mini_dra_walk_node2_rotation_keys) },
    { al_mini_dra_walk_tracks_fields_3(NULL, al_mini_dra_walk_node3_rotation_keys) },
    { al_mini_dra_walk_tracks_fields_4(NULL, al_mini_dra_walk_node4_rotation_keys) },
    { al_mini_dra_walk_tracks_fields_5(NULL, al_mini_dra_walk_node5_rotation_keys) },
    { al_mini_dra_walk_tracks_fields_6(NULL, NULL) },
    { al_mini_dra_walk_tracks_fields_7(NULL, al_mini_dra_walk_node7_rotation_keys) },
    { al_mini_dra_walk_tracks_fields_8(NULL, NULL) },
    { al_mini_dra_walk_tracks_fields_9(NULL, al_mini_dra_walk_node9_rotation_keys) },
    { al_mini_dra_walk_tracks_fields_10(NULL, al_mini_dra_walk_node10_rotation_keys) },
    { al_mini_dra_walk_tracks_fields_11(NULL, al_mini_dra_walk_node11_rotation_keys) },
};

NJS_MOTION al_mini_dra_walk_motion = {
#include "assets/ChaoMain/al_mini_dra_walk_motion.inc"
    al_mini_dra_walk_motion_fields_0(al_mini_dra_walk_tracks)
};

NJS_MKEY_F al_mini_dra_wait_node1_position_keys[4] = {
ASSET_al_mini_dra_wait_node1_position_keys
};

NJS_MKEY_A al_mini_dra_wait_node1_rotation_keys[4] = {
ASSET_al_mini_dra_wait_node1_rotation_keys
};

NJS_MKEY_A al_mini_dra_wait_node2_rotation_keys[4] = {
ASSET_al_mini_dra_wait_node2_rotation_keys
};

NJS_MKEY_A al_mini_dra_wait_node3_rotation_keys[4] = {
ASSET_al_mini_dra_wait_node3_rotation_keys
};

NJS_MKEY_A al_mini_dra_wait_node4_rotation_keys[4] = {
ASSET_al_mini_dra_wait_node4_rotation_keys
};

NJS_MKEY_A al_mini_dra_wait_node5_rotation_keys[4] = {
ASSET_al_mini_dra_wait_node5_rotation_keys
};

NJS_MKEY_A al_mini_dra_wait_node7_rotation_keys[4] = {
ASSET_al_mini_dra_wait_node7_rotation_keys
};

NJS_MKEY_A al_mini_dra_wait_node9_rotation_keys[4] = {
ASSET_al_mini_dra_wait_node9_rotation_keys
};

NJS_MKEY_A al_mini_dra_wait_node10_rotation_keys[4] = {
ASSET_al_mini_dra_wait_node10_rotation_keys
};

NJS_MKEY_A al_mini_dra_wait_node11_rotation_keys[4] = {
ASSET_al_mini_dra_wait_node11_rotation_keys
};

NJS_MDATA2 al_mini_dra_wait_tracks[12] = {
#include "assets/ChaoMain/al_mini_dra_wait_tracks.inc"
    { al_mini_dra_wait_tracks_fields_0(NULL, NULL) },
    { al_mini_dra_wait_tracks_fields_1(al_mini_dra_wait_node1_position_keys, al_mini_dra_wait_node1_rotation_keys) },
    { al_mini_dra_wait_tracks_fields_2(NULL, al_mini_dra_wait_node2_rotation_keys) },
    { al_mini_dra_wait_tracks_fields_3(NULL, al_mini_dra_wait_node3_rotation_keys) },
    { al_mini_dra_wait_tracks_fields_4(NULL, al_mini_dra_wait_node4_rotation_keys) },
    { al_mini_dra_wait_tracks_fields_5(NULL, al_mini_dra_wait_node5_rotation_keys) },
    { al_mini_dra_wait_tracks_fields_6(NULL, NULL) },
    { al_mini_dra_wait_tracks_fields_7(NULL, al_mini_dra_wait_node7_rotation_keys) },
    { al_mini_dra_wait_tracks_fields_8(NULL, NULL) },
    { al_mini_dra_wait_tracks_fields_9(NULL, al_mini_dra_wait_node9_rotation_keys) },
    { al_mini_dra_wait_tracks_fields_10(NULL, al_mini_dra_wait_node10_rotation_keys) },
    { al_mini_dra_wait_tracks_fields_11(NULL, al_mini_dra_wait_node11_rotation_keys) },
};

NJS_MOTION al_mini_dra_wait_motion = {
#include "assets/ChaoMain/al_mini_dra_wait_motion.inc"
    al_mini_dra_wait_motion_fields_0(al_mini_dra_wait_tracks)
};

Sint16 al_mini_goma_node7_polygons[40] = {
ASSET_al_mini_goma_node7_polygons
};

CnkNormalStream6 al_mini_goma_node7_vertices = {
ASSET_al_mini_goma_node7_vertices
};

NJS_CNK_MODEL al_mini_goma_node7_model = {
#include "assets/ChaoMain/al_mini_goma_node7_model.inc"
    al_mini_goma_node7_model_fields_0((Sint32*)&al_mini_goma_node7_vertices, al_mini_goma_node7_polygons)
};

NJS_CNK_OBJECT al_mini_goma_node7 = {
#include "assets/ChaoMain/al_mini_goma_node7.inc"
    al_mini_goma_node7_fields_0(&al_mini_goma_node7_model, NULL, NULL)
};

Sint16 al_mini_goma_node6_polygons[40] = {
ASSET_al_mini_goma_node6_polygons
};

CnkNormalStream6 al_mini_goma_node6_vertices = {
ASSET_al_mini_goma_node6_vertices
};

NJS_CNK_MODEL al_mini_goma_node6_model = {
#include "assets/ChaoMain/al_mini_goma_node6_model.inc"
    al_mini_goma_node6_model_fields_0((Sint32*)&al_mini_goma_node6_vertices, al_mini_goma_node6_polygons)
};

NJS_CNK_OBJECT al_mini_goma_node6 = {
#include "assets/ChaoMain/al_mini_goma_node6.inc"
    al_mini_goma_node6_fields_0(&al_mini_goma_node6_model, NULL, &al_mini_goma_node7)
};

Sint16 al_mini_goma_node5_polygons[74] = {
ASSET_al_mini_goma_node5_polygons
};

CnkNormalStream6 al_mini_goma_node5_vertices = {
ASSET_al_mini_goma_node5_vertices
};

NJS_CNK_MODEL al_mini_goma_node5_model = {
#include "assets/ChaoMain/al_mini_goma_node5_model.inc"
    al_mini_goma_node5_model_fields_0((Sint32*)&al_mini_goma_node5_vertices, al_mini_goma_node5_polygons)
};

NJS_CNK_OBJECT al_mini_goma_node5 = {
#include "assets/ChaoMain/al_mini_goma_node5.inc"
    al_mini_goma_node5_fields_0(&al_mini_goma_node5_model, NULL, &al_mini_goma_node6)
};

Sint16 al_mini_goma_node4_polygons[74] = {
ASSET_al_mini_goma_node4_polygons
};

CnkNormalStream6 al_mini_goma_node4_vertices = {
ASSET_al_mini_goma_node4_vertices
};

NJS_CNK_MODEL al_mini_goma_node4_model = {
#include "assets/ChaoMain/al_mini_goma_node4_model.inc"
    al_mini_goma_node4_model_fields_0((Sint32*)&al_mini_goma_node4_vertices, al_mini_goma_node4_polygons)
};

NJS_CNK_OBJECT al_mini_goma_node4 = {
#include "assets/ChaoMain/al_mini_goma_node4.inc"
    al_mini_goma_node4_fields_0(&al_mini_goma_node4_model, NULL, &al_mini_goma_node5)
};

Sint16 al_mini_goma_node3_polygons[46] = {
ASSET_al_mini_goma_node3_polygons
};

CnkNormalStream8 al_mini_goma_node3_vertices = {
ASSET_al_mini_goma_node3_vertices
};

NJS_CNK_MODEL al_mini_goma_node3_model = {
#include "assets/ChaoMain/al_mini_goma_node3_model.inc"
    al_mini_goma_node3_model_fields_0((Sint32*)&al_mini_goma_node3_vertices, al_mini_goma_node3_polygons)
};

NJS_CNK_OBJECT al_mini_goma_node3 = {
#include "assets/ChaoMain/al_mini_goma_node3.inc"
    al_mini_goma_node3_fields_0(&al_mini_goma_node3_model, NULL, &al_mini_goma_node4)
};

Sint16 al_mini_goma_node2_polygons[46] = {
ASSET_al_mini_goma_node2_polygons
};

CnkNormalStream8 al_mini_goma_node2_vertices = {
ASSET_al_mini_goma_node2_vertices
};

NJS_CNK_MODEL al_mini_goma_node2_model = {
#include "assets/ChaoMain/al_mini_goma_node2_model.inc"
    al_mini_goma_node2_model_fields_0((Sint32*)&al_mini_goma_node2_vertices, al_mini_goma_node2_polygons)
};

NJS_CNK_OBJECT al_mini_goma_node2 = {
#include "assets/ChaoMain/al_mini_goma_node2.inc"
    al_mini_goma_node2_fields_0(&al_mini_goma_node2_model, NULL, &al_mini_goma_node3)
};

Sint16 al_mini_goma_node1_polygons[398] = {
ASSET_al_mini_goma_node1_polygons
};

CnkNormalStream35 al_mini_goma_node1_vertices = {
ASSET_al_mini_goma_node1_vertices
};

NJS_CNK_MODEL al_mini_goma_node1_model = {
#include "assets/ChaoMain/al_mini_goma_node1_model.inc"
    al_mini_goma_node1_model_fields_0((Sint32*)&al_mini_goma_node1_vertices, al_mini_goma_node1_polygons)
};

NJS_CNK_OBJECT al_mini_goma_node1 = {
#include "assets/ChaoMain/al_mini_goma_node1.inc"
    al_mini_goma_node1_fields_0(&al_mini_goma_node1_model, &al_mini_goma_node2, NULL)
};

NJS_CNK_OBJECT al_mini_goma_root = {
#include "assets/ChaoMain/al_mini_goma_root.inc"
    al_mini_goma_root_fields_0(NULL, &al_mini_goma_node1, NULL)
};

NJS_MKEY_F al_mini_goma_hug_node0_position_keys[2] = {
ASSET_al_mini_goma_hug_node0_position_keys
};

NJS_MKEY_A al_mini_goma_hug_node0_rotation_keys[2] = {
ASSET_al_mini_goma_hug_node0_rotation_keys
};

NJS_MKEY_F al_mini_goma_hug_node1_position_keys[2] = {
ASSET_al_mini_goma_hug_node1_position_keys
};

NJS_MKEY_A al_mini_goma_hug_node1_rotation_keys[2] = {
ASSET_al_mini_goma_hug_node1_rotation_keys
};

NJS_MKEY_F al_mini_goma_hug_node2_position_keys[2] = {
ASSET_al_mini_goma_hug_node2_position_keys
};

NJS_MKEY_A al_mini_goma_hug_node2_rotation_keys[16] = {
ASSET_al_mini_goma_hug_node2_rotation_keys
};

NJS_MKEY_F al_mini_goma_hug_node3_position_keys[2] = {
ASSET_al_mini_goma_hug_node3_position_keys
};

NJS_MKEY_A al_mini_goma_hug_node3_rotation_keys[16] = {
ASSET_al_mini_goma_hug_node3_rotation_keys
};

NJS_MKEY_F al_mini_goma_hug_node4_position_keys[2] = {
ASSET_al_mini_goma_hug_node4_position_keys
};

NJS_MKEY_A al_mini_goma_hug_node4_rotation_keys[16] = {
ASSET_al_mini_goma_hug_node4_rotation_keys
};

NJS_MKEY_F al_mini_goma_hug_node5_position_keys[2] = {
ASSET_al_mini_goma_hug_node5_position_keys
};

NJS_MKEY_A al_mini_goma_hug_node5_rotation_keys[16] = {
ASSET_al_mini_goma_hug_node5_rotation_keys
};

NJS_MKEY_F al_mini_goma_hug_node6_position_keys[2] = {
ASSET_al_mini_goma_hug_node6_position_keys
};

NJS_MKEY_A al_mini_goma_hug_node6_rotation_keys[16] = {
ASSET_al_mini_goma_hug_node6_rotation_keys
};

NJS_MKEY_F al_mini_goma_hug_node7_position_keys[2] = {
ASSET_al_mini_goma_hug_node7_position_keys
};

NJS_MKEY_A al_mini_goma_hug_node7_rotation_keys[16] = {
ASSET_al_mini_goma_hug_node7_rotation_keys
};

NJS_MDATA2 al_mini_goma_hug_tracks[8] = {
#include "assets/ChaoMain/al_mini_goma_hug_tracks.inc"
    { al_mini_goma_hug_tracks_fields_0(al_mini_goma_hug_node0_position_keys, al_mini_goma_hug_node0_rotation_keys) },
    { al_mini_goma_hug_tracks_fields_1(al_mini_goma_hug_node1_position_keys, al_mini_goma_hug_node1_rotation_keys) },
    { al_mini_goma_hug_tracks_fields_2(al_mini_goma_hug_node2_position_keys, al_mini_goma_hug_node2_rotation_keys) },
    { al_mini_goma_hug_tracks_fields_3(al_mini_goma_hug_node3_position_keys, al_mini_goma_hug_node3_rotation_keys) },
    { al_mini_goma_hug_tracks_fields_4(al_mini_goma_hug_node4_position_keys, al_mini_goma_hug_node4_rotation_keys) },
    { al_mini_goma_hug_tracks_fields_5(al_mini_goma_hug_node5_position_keys, al_mini_goma_hug_node5_rotation_keys) },
    { al_mini_goma_hug_tracks_fields_6(al_mini_goma_hug_node6_position_keys, al_mini_goma_hug_node6_rotation_keys) },
    { al_mini_goma_hug_tracks_fields_7(al_mini_goma_hug_node7_position_keys, al_mini_goma_hug_node7_rotation_keys) },
};

NJS_MOTION al_mini_goma_hug_motion = {
#include "assets/ChaoMain/al_mini_goma_hug_motion.inc"
    al_mini_goma_hug_motion_fields_0(al_mini_goma_hug_tracks)
};

NJS_MKEY_F al_mini_goma_walk_node0_position_keys[2] = {
ASSET_al_mini_goma_walk_node0_position_keys
};

NJS_MKEY_A al_mini_goma_walk_node0_rotation_keys[2] = {
ASSET_al_mini_goma_walk_node0_rotation_keys
};

NJS_MKEY_F al_mini_goma_walk_node1_position_keys[16] = {
ASSET_al_mini_goma_walk_node1_position_keys
};

NJS_MKEY_A al_mini_goma_walk_node1_rotation_keys[16] = {
ASSET_al_mini_goma_walk_node1_rotation_keys
};

NJS_MKEY_F al_mini_goma_walk_node2_position_keys[2] = {
ASSET_al_mini_goma_walk_node2_position_keys
};

NJS_MKEY_A al_mini_goma_walk_node2_rotation_keys[16] = {
ASSET_al_mini_goma_walk_node2_rotation_keys
};

NJS_MKEY_F al_mini_goma_walk_node3_position_keys[2] = {
ASSET_al_mini_goma_walk_node3_position_keys
};

NJS_MKEY_A al_mini_goma_walk_node3_rotation_keys[16] = {
ASSET_al_mini_goma_walk_node3_rotation_keys
};

NJS_MKEY_F al_mini_goma_walk_node4_position_keys[2] = {
ASSET_al_mini_goma_walk_node4_position_keys
};

NJS_MKEY_A al_mini_goma_walk_node4_rotation_keys[16] = {
ASSET_al_mini_goma_walk_node4_rotation_keys
};

NJS_MKEY_F al_mini_goma_walk_node5_position_keys[2] = {
ASSET_al_mini_goma_walk_node5_position_keys
};

NJS_MKEY_A al_mini_goma_walk_node5_rotation_keys[16] = {
ASSET_al_mini_goma_walk_node5_rotation_keys
};

NJS_MKEY_F al_mini_goma_walk_node6_position_keys[2] = {
ASSET_al_mini_goma_walk_node6_position_keys
};

NJS_MKEY_A al_mini_goma_walk_node6_rotation_keys[16] = {
ASSET_al_mini_goma_walk_node6_rotation_keys
};

NJS_MKEY_F al_mini_goma_walk_node7_position_keys[2] = {
ASSET_al_mini_goma_walk_node7_position_keys
};

NJS_MKEY_A al_mini_goma_walk_node7_rotation_keys[16] = {
ASSET_al_mini_goma_walk_node7_rotation_keys
};

NJS_MDATA2 al_mini_goma_walk_tracks[8] = {
#include "assets/ChaoMain/al_mini_goma_walk_tracks.inc"
    { al_mini_goma_walk_tracks_fields_0(al_mini_goma_walk_node0_position_keys, al_mini_goma_walk_node0_rotation_keys) },
    { al_mini_goma_walk_tracks_fields_1(al_mini_goma_walk_node1_position_keys, al_mini_goma_walk_node1_rotation_keys) },
    { al_mini_goma_walk_tracks_fields_2(al_mini_goma_walk_node2_position_keys, al_mini_goma_walk_node2_rotation_keys) },
    { al_mini_goma_walk_tracks_fields_3(al_mini_goma_walk_node3_position_keys, al_mini_goma_walk_node3_rotation_keys) },
    { al_mini_goma_walk_tracks_fields_4(al_mini_goma_walk_node4_position_keys, al_mini_goma_walk_node4_rotation_keys) },
    { al_mini_goma_walk_tracks_fields_5(al_mini_goma_walk_node5_position_keys, al_mini_goma_walk_node5_rotation_keys) },
    { al_mini_goma_walk_tracks_fields_6(al_mini_goma_walk_node6_position_keys, al_mini_goma_walk_node6_rotation_keys) },
    { al_mini_goma_walk_tracks_fields_7(al_mini_goma_walk_node7_position_keys, al_mini_goma_walk_node7_rotation_keys) },
};

NJS_MOTION al_mini_goma_walk_motion = {
#include "assets/ChaoMain/al_mini_goma_walk_motion.inc"
    al_mini_goma_walk_motion_fields_0(al_mini_goma_walk_tracks)
};

NJS_MKEY_F al_mini_goma_wait_node1_position_keys[4] = {
ASSET_al_mini_goma_wait_node1_position_keys
};

NJS_MKEY_A al_mini_goma_wait_node1_rotation_keys[4] = {
ASSET_al_mini_goma_wait_node1_rotation_keys
};

NJS_MKEY_A al_mini_goma_wait_node2_rotation_keys[4] = {
ASSET_al_mini_goma_wait_node2_rotation_keys
};

NJS_MKEY_A al_mini_goma_wait_node3_rotation_keys[4] = {
ASSET_al_mini_goma_wait_node3_rotation_keys
};

NJS_MKEY_A al_mini_goma_wait_node4_rotation_keys[4] = {
ASSET_al_mini_goma_wait_node4_rotation_keys
};

NJS_MKEY_A al_mini_goma_wait_node5_rotation_keys[4] = {
ASSET_al_mini_goma_wait_node5_rotation_keys
};

NJS_MKEY_A al_mini_goma_wait_node6_rotation_keys[4] = {
ASSET_al_mini_goma_wait_node6_rotation_keys
};

NJS_MKEY_A al_mini_goma_wait_node7_rotation_keys[4] = {
ASSET_al_mini_goma_wait_node7_rotation_keys
};

NJS_MDATA2 al_mini_goma_wait_tracks[8] = {
#include "assets/ChaoMain/al_mini_goma_wait_tracks.inc"
    { al_mini_goma_wait_tracks_fields_0(NULL, NULL) },
    { al_mini_goma_wait_tracks_fields_1(al_mini_goma_wait_node1_position_keys, al_mini_goma_wait_node1_rotation_keys) },
    { al_mini_goma_wait_tracks_fields_2(NULL, al_mini_goma_wait_node2_rotation_keys) },
    { al_mini_goma_wait_tracks_fields_3(NULL, al_mini_goma_wait_node3_rotation_keys) },
    { al_mini_goma_wait_tracks_fields_4(NULL, al_mini_goma_wait_node4_rotation_keys) },
    { al_mini_goma_wait_tracks_fields_5(NULL, al_mini_goma_wait_node5_rotation_keys) },
    { al_mini_goma_wait_tracks_fields_6(NULL, al_mini_goma_wait_node6_rotation_keys) },
    { al_mini_goma_wait_tracks_fields_7(NULL, al_mini_goma_wait_node7_rotation_keys) },
};

NJS_MOTION al_mini_goma_wait_motion = {
#include "assets/ChaoMain/al_mini_goma_wait_motion.inc"
    al_mini_goma_wait_motion_fields_0(al_mini_goma_wait_tracks)
};

Sint16 al_mini_gori_node5_polygons[72] = {
ASSET_al_mini_gori_node5_polygons
};

CnkNormalStream7 al_mini_gori_node5_vertices = {
ASSET_al_mini_gori_node5_vertices
};

NJS_CNK_MODEL al_mini_gori_node5_model = {
#include "assets/ChaoMain/al_mini_gori_node5_model.inc"
    al_mini_gori_node5_model_fields_0((Sint32*)&al_mini_gori_node5_vertices, al_mini_gori_node5_polygons)
};

NJS_CNK_OBJECT al_mini_gori_node5 = {
#include "assets/ChaoMain/al_mini_gori_node5.inc"
    al_mini_gori_node5_fields_0(&al_mini_gori_node5_model, NULL, NULL)
};

Sint16 al_mini_gori_node4_polygons[72] = {
ASSET_al_mini_gori_node4_polygons
};

CnkNormalStream7 al_mini_gori_node4_vertices = {
ASSET_al_mini_gori_node4_vertices
};

NJS_CNK_MODEL al_mini_gori_node4_model = {
#include "assets/ChaoMain/al_mini_gori_node4_model.inc"
    al_mini_gori_node4_model_fields_0((Sint32*)&al_mini_gori_node4_vertices, al_mini_gori_node4_polygons)
};

NJS_CNK_OBJECT al_mini_gori_node4 = {
#include "assets/ChaoMain/al_mini_gori_node4.inc"
    al_mini_gori_node4_fields_0(&al_mini_gori_node4_model, NULL, &al_mini_gori_node5)
};

Sint16 al_mini_gori_node3_polygons[84] = {
ASSET_al_mini_gori_node3_polygons
};

CnkNormalStream9 al_mini_gori_node3_vertices = {
ASSET_al_mini_gori_node3_vertices
};

NJS_CNK_MODEL al_mini_gori_node3_model = {
#include "assets/ChaoMain/al_mini_gori_node3_model.inc"
    al_mini_gori_node3_model_fields_0((Sint32*)&al_mini_gori_node3_vertices, al_mini_gori_node3_polygons)
};

NJS_CNK_OBJECT al_mini_gori_node3 = {
#include "assets/ChaoMain/al_mini_gori_node3.inc"
    al_mini_gori_node3_fields_0(&al_mini_gori_node3_model, NULL, &al_mini_gori_node4)
};

Sint16 al_mini_gori_node2_polygons[84] = {
ASSET_al_mini_gori_node2_polygons
};

CnkNormalStream9 al_mini_gori_node2_vertices = {
ASSET_al_mini_gori_node2_vertices
};

NJS_CNK_MODEL al_mini_gori_node2_model = {
#include "assets/ChaoMain/al_mini_gori_node2_model.inc"
    al_mini_gori_node2_model_fields_0((Sint32*)&al_mini_gori_node2_vertices, al_mini_gori_node2_polygons)
};

NJS_CNK_OBJECT al_mini_gori_node2 = {
#include "assets/ChaoMain/al_mini_gori_node2.inc"
    al_mini_gori_node2_fields_0(&al_mini_gori_node2_model, NULL, &al_mini_gori_node3)
};

Sint16 al_mini_gori_node1_polygons[234] = {
ASSET_al_mini_gori_node1_polygons
};

CnkNormalStream27 al_mini_gori_node1_vertices = {
ASSET_al_mini_gori_node1_vertices
};

NJS_CNK_MODEL al_mini_gori_node1_model = {
#include "assets/ChaoMain/al_mini_gori_node1_model.inc"
    al_mini_gori_node1_model_fields_0((Sint32*)&al_mini_gori_node1_vertices, al_mini_gori_node1_polygons)
};

NJS_CNK_OBJECT al_mini_gori_node1 = {
#include "assets/ChaoMain/al_mini_gori_node1.inc"
    al_mini_gori_node1_fields_0(&al_mini_gori_node1_model, &al_mini_gori_node2, NULL)
};

NJS_CNK_OBJECT al_mini_gori_root = {
#include "assets/ChaoMain/al_mini_gori_root.inc"
    al_mini_gori_root_fields_0(NULL, &al_mini_gori_node1, NULL)
};

NJS_MKEY_F al_mini_gori_hug_node0_position_keys[2] = {
ASSET_al_mini_gori_hug_node0_position_keys
};

NJS_MKEY_A al_mini_gori_hug_node0_rotation_keys[2] = {
ASSET_al_mini_gori_hug_node0_rotation_keys
};

NJS_MKEY_F al_mini_gori_hug_node1_position_keys[16] = {
ASSET_al_mini_gori_hug_node1_position_keys
};

NJS_MKEY_A al_mini_gori_hug_node1_rotation_keys[16] = {
ASSET_al_mini_gori_hug_node1_rotation_keys
};

NJS_MKEY_F al_mini_gori_hug_node2_position_keys[2] = {
ASSET_al_mini_gori_hug_node2_position_keys
};

NJS_MKEY_A al_mini_gori_hug_node2_rotation_keys[16] = {
ASSET_al_mini_gori_hug_node2_rotation_keys
};

NJS_MKEY_F al_mini_gori_hug_node3_position_keys[2] = {
ASSET_al_mini_gori_hug_node3_position_keys
};

NJS_MKEY_A al_mini_gori_hug_node3_rotation_keys[16] = {
ASSET_al_mini_gori_hug_node3_rotation_keys
};

NJS_MKEY_F al_mini_gori_hug_node4_position_keys[16] = {
ASSET_al_mini_gori_hug_node4_position_keys
};

NJS_MKEY_A al_mini_gori_hug_node4_rotation_keys[16] = {
ASSET_al_mini_gori_hug_node4_rotation_keys
};

NJS_MKEY_F al_mini_gori_hug_node5_position_keys[16] = {
ASSET_al_mini_gori_hug_node5_position_keys
};

NJS_MKEY_A al_mini_gori_hug_node5_rotation_keys[16] = {
ASSET_al_mini_gori_hug_node5_rotation_keys
};

NJS_MDATA2 al_mini_gori_hug_tracks[6] = {
#include "assets/ChaoMain/al_mini_gori_hug_tracks.inc"
    { al_mini_gori_hug_tracks_fields_0(al_mini_gori_hug_node0_position_keys, al_mini_gori_hug_node0_rotation_keys) },
    { al_mini_gori_hug_tracks_fields_1(al_mini_gori_hug_node1_position_keys, al_mini_gori_hug_node1_rotation_keys) },
    { al_mini_gori_hug_tracks_fields_2(al_mini_gori_hug_node2_position_keys, al_mini_gori_hug_node2_rotation_keys) },
    { al_mini_gori_hug_tracks_fields_3(al_mini_gori_hug_node3_position_keys, al_mini_gori_hug_node3_rotation_keys) },
    { al_mini_gori_hug_tracks_fields_4(al_mini_gori_hug_node4_position_keys, al_mini_gori_hug_node4_rotation_keys) },
    { al_mini_gori_hug_tracks_fields_5(al_mini_gori_hug_node5_position_keys, al_mini_gori_hug_node5_rotation_keys) },
};

NJS_MOTION al_mini_gori_hug_motion = {
#include "assets/ChaoMain/al_mini_gori_hug_motion.inc"
    al_mini_gori_hug_motion_fields_0(al_mini_gori_hug_tracks)
};

NJS_MKEY_F al_mini_gori_walk_node0_position_keys[2] = {
ASSET_al_mini_gori_walk_node0_position_keys
};

NJS_MKEY_A al_mini_gori_walk_node0_rotation_keys[2] = {
ASSET_al_mini_gori_walk_node0_rotation_keys
};

NJS_MKEY_F al_mini_gori_walk_node1_position_keys[16] = {
ASSET_al_mini_gori_walk_node1_position_keys
};

NJS_MKEY_A al_mini_gori_walk_node1_rotation_keys[16] = {
ASSET_al_mini_gori_walk_node1_rotation_keys
};

NJS_MKEY_F al_mini_gori_walk_node2_position_keys[16] = {
ASSET_al_mini_gori_walk_node2_position_keys
};

NJS_MKEY_A al_mini_gori_walk_node2_rotation_keys[16] = {
ASSET_al_mini_gori_walk_node2_rotation_keys
};

NJS_MKEY_F al_mini_gori_walk_node3_position_keys[16] = {
ASSET_al_mini_gori_walk_node3_position_keys
};

NJS_MKEY_A al_mini_gori_walk_node3_rotation_keys[16] = {
ASSET_al_mini_gori_walk_node3_rotation_keys
};

NJS_MKEY_F al_mini_gori_walk_node4_position_keys[16] = {
ASSET_al_mini_gori_walk_node4_position_keys
};

NJS_MKEY_A al_mini_gori_walk_node4_rotation_keys[16] = {
ASSET_al_mini_gori_walk_node4_rotation_keys
};

NJS_MKEY_F al_mini_gori_walk_node5_position_keys[16] = {
ASSET_al_mini_gori_walk_node5_position_keys
};

NJS_MKEY_A al_mini_gori_walk_node5_rotation_keys[16] = {
ASSET_al_mini_gori_walk_node5_rotation_keys
};

NJS_MDATA2 al_mini_gori_walk_tracks[6] = {
#include "assets/ChaoMain/al_mini_gori_walk_tracks.inc"
    { al_mini_gori_walk_tracks_fields_0(al_mini_gori_walk_node0_position_keys, al_mini_gori_walk_node0_rotation_keys) },
    { al_mini_gori_walk_tracks_fields_1(al_mini_gori_walk_node1_position_keys, al_mini_gori_walk_node1_rotation_keys) },
    { al_mini_gori_walk_tracks_fields_2(al_mini_gori_walk_node2_position_keys, al_mini_gori_walk_node2_rotation_keys) },
    { al_mini_gori_walk_tracks_fields_3(al_mini_gori_walk_node3_position_keys, al_mini_gori_walk_node3_rotation_keys) },
    { al_mini_gori_walk_tracks_fields_4(al_mini_gori_walk_node4_position_keys, al_mini_gori_walk_node4_rotation_keys) },
    { al_mini_gori_walk_tracks_fields_5(al_mini_gori_walk_node5_position_keys, al_mini_gori_walk_node5_rotation_keys) },
};

NJS_MOTION al_mini_gori_walk_motion = {
#include "assets/ChaoMain/al_mini_gori_walk_motion.inc"
    al_mini_gori_walk_motion_fields_0(al_mini_gori_walk_tracks)
};

NJS_MKEY_F al_mini_gori_wait_node1_position_keys[4] = {
ASSET_al_mini_gori_wait_node1_position_keys
};

NJS_MKEY_A al_mini_gori_wait_node1_rotation_keys[4] = {
ASSET_al_mini_gori_wait_node1_rotation_keys
};

NJS_MKEY_A al_mini_gori_wait_node2_rotation_keys[4] = {
ASSET_al_mini_gori_wait_node2_rotation_keys
};

NJS_MKEY_A al_mini_gori_wait_node3_rotation_keys[4] = {
ASSET_al_mini_gori_wait_node3_rotation_keys
};

NJS_MKEY_A al_mini_gori_wait_node4_rotation_keys[4] = {
ASSET_al_mini_gori_wait_node4_rotation_keys
};

NJS_MKEY_A al_mini_gori_wait_node5_rotation_keys[4] = {
ASSET_al_mini_gori_wait_node5_rotation_keys
};

NJS_MDATA2 al_mini_gori_wait_tracks[6] = {
#include "assets/ChaoMain/al_mini_gori_wait_tracks.inc"
    { al_mini_gori_wait_tracks_fields_0(NULL, NULL) },
    { al_mini_gori_wait_tracks_fields_1(al_mini_gori_wait_node1_position_keys, al_mini_gori_wait_node1_rotation_keys) },
    { al_mini_gori_wait_tracks_fields_2(NULL, al_mini_gori_wait_node2_rotation_keys) },
    { al_mini_gori_wait_tracks_fields_3(NULL, al_mini_gori_wait_node3_rotation_keys) },
    { al_mini_gori_wait_tracks_fields_4(NULL, al_mini_gori_wait_node4_rotation_keys) },
    { al_mini_gori_wait_tracks_fields_5(NULL, al_mini_gori_wait_node5_rotation_keys) },
};

NJS_MOTION al_mini_gori_wait_motion = {
#include "assets/ChaoMain/al_mini_gori_wait_motion.inc"
    al_mini_gori_wait_motion_fields_0(al_mini_gori_wait_tracks)
};

Sint16 al_mini_han_node10_polygons[24] = {
ASSET_al_mini_han_node10_polygons
};

CnkNormalStream3 al_mini_han_node10_vertices = {
ASSET_al_mini_han_node10_vertices
};

NJS_CNK_MODEL al_mini_han_node10_model = {
#include "assets/ChaoMain/al_mini_han_node10_model.inc"
    al_mini_han_node10_model_fields_0((Sint32*)&al_mini_han_node10_vertices, al_mini_han_node10_polygons)
};

NJS_CNK_OBJECT al_mini_han_node10 = {
#include "assets/ChaoMain/al_mini_han_node10.inc"
    al_mini_han_node10_fields_0(&al_mini_han_node10_model, NULL, NULL)
};

Sint16 al_mini_han_node9_polygons[106] = {
ASSET_al_mini_han_node9_polygons
};

CnkNormalStream13 al_mini_han_node9_vertices = {
ASSET_al_mini_han_node9_vertices
};

NJS_CNK_MODEL al_mini_han_node9_model = {
#include "assets/ChaoMain/al_mini_han_node9_model.inc"
    al_mini_han_node9_model_fields_0((Sint32*)&al_mini_han_node9_vertices, al_mini_han_node9_polygons)
};

NJS_CNK_OBJECT al_mini_han_node9 = {
#include "assets/ChaoMain/al_mini_han_node9.inc"
    al_mini_han_node9_fields_0(&al_mini_han_node9_model, NULL, &al_mini_han_node10)
};

Sint16 al_mini_han_node8_polygons[24] = {
ASSET_al_mini_han_node8_polygons
};

CnkNormalStream3 al_mini_han_node8_vertices = {
ASSET_al_mini_han_node8_vertices
};

NJS_CNK_MODEL al_mini_han_node8_model = {
#include "assets/ChaoMain/al_mini_han_node8_model.inc"
    al_mini_han_node8_model_fields_0((Sint32*)&al_mini_han_node8_vertices, al_mini_han_node8_polygons)
};

NJS_CNK_OBJECT al_mini_han_node8 = {
#include "assets/ChaoMain/al_mini_han_node8.inc"
    al_mini_han_node8_fields_0(&al_mini_han_node8_model, NULL, &al_mini_han_node9)
};

Sint16 al_mini_han_node7_polygons[250] = {
ASSET_al_mini_han_node7_polygons
};

CnkNormalStream24 al_mini_han_node7_vertices = {
ASSET_al_mini_han_node7_vertices
};

NJS_CNK_MODEL al_mini_han_node7_model = {
#include "assets/ChaoMain/al_mini_han_node7_model.inc"
    al_mini_han_node7_model_fields_0((Sint32*)&al_mini_han_node7_vertices, al_mini_han_node7_polygons)
};

NJS_CNK_OBJECT al_mini_han_node7 = {
#include "assets/ChaoMain/al_mini_han_node7.inc"
    al_mini_han_node7_fields_0(&al_mini_han_node7_model, &al_mini_han_node8, NULL)
};

Sint16 al_mini_han_node6_polygons[24] = {
ASSET_al_mini_han_node6_polygons
};

CnkNormalStream3 al_mini_han_node6_vertices = {
ASSET_al_mini_han_node6_vertices
};

NJS_CNK_MODEL al_mini_han_node6_model = {
#include "assets/ChaoMain/al_mini_han_node6_model.inc"
    al_mini_han_node6_model_fields_0((Sint32*)&al_mini_han_node6_vertices, al_mini_han_node6_polygons)
};

NJS_CNK_OBJECT al_mini_han_node6 = {
#include "assets/ChaoMain/al_mini_han_node6.inc"
    al_mini_han_node6_fields_0(&al_mini_han_node6_model, NULL, &al_mini_han_node7)
};

Sint16 al_mini_han_node5_polygons[60] = {
ASSET_al_mini_han_node5_polygons
};

CnkNormalStream8 al_mini_han_node5_vertices = {
ASSET_al_mini_han_node5_vertices
};

NJS_CNK_MODEL al_mini_han_node5_model = {
#include "assets/ChaoMain/al_mini_han_node5_model.inc"
    al_mini_han_node5_model_fields_0((Sint32*)&al_mini_han_node5_vertices, al_mini_han_node5_polygons)
};

NJS_CNK_OBJECT al_mini_han_node5 = {
#include "assets/ChaoMain/al_mini_han_node5.inc"
    al_mini_han_node5_fields_0(&al_mini_han_node5_model, NULL, &al_mini_han_node6)
};

Sint16 al_mini_han_node4_polygons[46] = {
ASSET_al_mini_han_node4_polygons
};

CnkNormalStream6 al_mini_han_node4_vertices = {
ASSET_al_mini_han_node4_vertices
};

NJS_CNK_MODEL al_mini_han_node4_model = {
#include "assets/ChaoMain/al_mini_han_node4_model.inc"
    al_mini_han_node4_model_fields_0((Sint32*)&al_mini_han_node4_vertices, al_mini_han_node4_polygons)
};

NJS_CNK_OBJECT al_mini_han_node4 = {
#include "assets/ChaoMain/al_mini_han_node4.inc"
    al_mini_han_node4_fields_0(&al_mini_han_node4_model, NULL, &al_mini_han_node5)
};

Sint16 al_mini_han_node3_polygons[60] = {
ASSET_al_mini_han_node3_polygons
};

CnkNormalStream8 al_mini_han_node3_vertices = {
ASSET_al_mini_han_node3_vertices
};

NJS_CNK_MODEL al_mini_han_node3_model = {
#include "assets/ChaoMain/al_mini_han_node3_model.inc"
    al_mini_han_node3_model_fields_0((Sint32*)&al_mini_han_node3_vertices, al_mini_han_node3_polygons)
};

NJS_CNK_OBJECT al_mini_han_node3 = {
#include "assets/ChaoMain/al_mini_han_node3.inc"
    al_mini_han_node3_fields_0(&al_mini_han_node3_model, NULL, &al_mini_han_node4)
};

Sint16 al_mini_han_node2_polygons[46] = {
ASSET_al_mini_han_node2_polygons
};

CnkNormalStream6 al_mini_han_node2_vertices = {
ASSET_al_mini_han_node2_vertices
};

NJS_CNK_MODEL al_mini_han_node2_model = {
#include "assets/ChaoMain/al_mini_han_node2_model.inc"
    al_mini_han_node2_model_fields_0((Sint32*)&al_mini_han_node2_vertices, al_mini_han_node2_polygons)
};

NJS_CNK_OBJECT al_mini_han_node2 = {
#include "assets/ChaoMain/al_mini_han_node2.inc"
    al_mini_han_node2_fields_0(&al_mini_han_node2_model, NULL, &al_mini_han_node3)
};

Sint16 al_mini_han_node1_polygons[180] = {
ASSET_al_mini_han_node1_polygons
};

CnkNormalStream24 al_mini_han_node1_vertices = {
ASSET_al_mini_han_node1_vertices
};

NJS_CNK_MODEL al_mini_han_node1_model = {
#include "assets/ChaoMain/al_mini_han_node1_model.inc"
    al_mini_han_node1_model_fields_0((Sint32*)&al_mini_han_node1_vertices, al_mini_han_node1_polygons)
};

NJS_CNK_OBJECT al_mini_han_node1 = {
#include "assets/ChaoMain/al_mini_han_node1.inc"
    al_mini_han_node1_fields_0(&al_mini_han_node1_model, &al_mini_han_node2, NULL)
};

NJS_CNK_OBJECT al_mini_han_root = {
#include "assets/ChaoMain/al_mini_han_root.inc"
    al_mini_han_root_fields_0(NULL, &al_mini_han_node1, NULL)
};

NJS_MKEY_F al_mini_han_hug_node0_position_keys[2] = {
ASSET_al_mini_han_hug_node0_position_keys
};

NJS_MKEY_A al_mini_han_hug_node0_rotation_keys[2] = {
ASSET_al_mini_han_hug_node0_rotation_keys
};

NJS_MKEY_F al_mini_han_hug_node1_position_keys[2] = {
ASSET_al_mini_han_hug_node1_position_keys
};

NJS_MKEY_A al_mini_han_hug_node1_rotation_keys[16] = {
ASSET_al_mini_han_hug_node1_rotation_keys
};

NJS_MKEY_F al_mini_han_hug_node2_position_keys[2] = {
ASSET_al_mini_han_hug_node2_position_keys
};

NJS_MKEY_A al_mini_han_hug_node2_rotation_keys[16] = {
ASSET_al_mini_han_hug_node2_rotation_keys
};

NJS_MKEY_F al_mini_han_hug_node3_position_keys[2] = {
ASSET_al_mini_han_hug_node3_position_keys
};

NJS_MKEY_A al_mini_han_hug_node3_rotation_keys[16] = {
ASSET_al_mini_han_hug_node3_rotation_keys
};

NJS_MKEY_F al_mini_han_hug_node4_position_keys[2] = {
ASSET_al_mini_han_hug_node4_position_keys
};

NJS_MKEY_A al_mini_han_hug_node4_rotation_keys[16] = {
ASSET_al_mini_han_hug_node4_rotation_keys
};

NJS_MKEY_F al_mini_han_hug_node5_position_keys[2] = {
ASSET_al_mini_han_hug_node5_position_keys
};

NJS_MKEY_A al_mini_han_hug_node5_rotation_keys[16] = {
ASSET_al_mini_han_hug_node5_rotation_keys
};

NJS_MKEY_F al_mini_han_hug_node6_position_keys[2] = {
ASSET_al_mini_han_hug_node6_position_keys
};

NJS_MKEY_A al_mini_han_hug_node6_rotation_keys[16] = {
ASSET_al_mini_han_hug_node6_rotation_keys
};

NJS_MKEY_F al_mini_han_hug_node7_position_keys[2] = {
ASSET_al_mini_han_hug_node7_position_keys
};

NJS_MKEY_A al_mini_han_hug_node7_rotation_keys[16] = {
ASSET_al_mini_han_hug_node7_rotation_keys
};

NJS_MKEY_F al_mini_han_hug_node8_position_keys[2] = {
ASSET_al_mini_han_hug_node8_position_keys
};

NJS_MKEY_A al_mini_han_hug_node8_rotation_keys[16] = {
ASSET_al_mini_han_hug_node8_rotation_keys
};

NJS_MKEY_F al_mini_han_hug_node9_position_keys[2] = {
ASSET_al_mini_han_hug_node9_position_keys
};

NJS_MKEY_A al_mini_han_hug_node9_rotation_keys[16] = {
ASSET_al_mini_han_hug_node9_rotation_keys
};

NJS_MKEY_F al_mini_han_hug_node10_position_keys[2] = {
ASSET_al_mini_han_hug_node10_position_keys
};

NJS_MKEY_A al_mini_han_hug_node10_rotation_keys[16] = {
ASSET_al_mini_han_hug_node10_rotation_keys
};

NJS_MDATA2 al_mini_han_hug_tracks[11] = {
#include "assets/ChaoMain/al_mini_han_hug_tracks.inc"
    { al_mini_han_hug_tracks_fields_0(al_mini_han_hug_node0_position_keys, al_mini_han_hug_node0_rotation_keys) },
    { al_mini_han_hug_tracks_fields_1(al_mini_han_hug_node1_position_keys, al_mini_han_hug_node1_rotation_keys) },
    { al_mini_han_hug_tracks_fields_2(al_mini_han_hug_node2_position_keys, al_mini_han_hug_node2_rotation_keys) },
    { al_mini_han_hug_tracks_fields_3(al_mini_han_hug_node3_position_keys, al_mini_han_hug_node3_rotation_keys) },
    { al_mini_han_hug_tracks_fields_4(al_mini_han_hug_node4_position_keys, al_mini_han_hug_node4_rotation_keys) },
    { al_mini_han_hug_tracks_fields_5(al_mini_han_hug_node5_position_keys, al_mini_han_hug_node5_rotation_keys) },
    { al_mini_han_hug_tracks_fields_6(al_mini_han_hug_node6_position_keys, al_mini_han_hug_node6_rotation_keys) },
    { al_mini_han_hug_tracks_fields_7(al_mini_han_hug_node7_position_keys, al_mini_han_hug_node7_rotation_keys) },
    { al_mini_han_hug_tracks_fields_8(al_mini_han_hug_node8_position_keys, al_mini_han_hug_node8_rotation_keys) },
    { al_mini_han_hug_tracks_fields_9(al_mini_han_hug_node9_position_keys, al_mini_han_hug_node9_rotation_keys) },
    { al_mini_han_hug_tracks_fields_10(al_mini_han_hug_node10_position_keys, al_mini_han_hug_node10_rotation_keys) },
};

NJS_MOTION al_mini_han_hug_motion = {
#include "assets/ChaoMain/al_mini_han_hug_motion.inc"
    al_mini_han_hug_motion_fields_0(al_mini_han_hug_tracks)
};

NJS_MKEY_F al_mini_han_walk_node0_position_keys[2] = {
ASSET_al_mini_han_walk_node0_position_keys
};

NJS_MKEY_A al_mini_han_walk_node0_rotation_keys[2] = {
ASSET_al_mini_han_walk_node0_rotation_keys
};

NJS_MKEY_F al_mini_han_walk_node1_position_keys[16] = {
ASSET_al_mini_han_walk_node1_position_keys
};

NJS_MKEY_A al_mini_han_walk_node1_rotation_keys[16] = {
ASSET_al_mini_han_walk_node1_rotation_keys
};

NJS_MKEY_F al_mini_han_walk_node2_position_keys[2] = {
ASSET_al_mini_han_walk_node2_position_keys
};

NJS_MKEY_A al_mini_han_walk_node2_rotation_keys[16] = {
ASSET_al_mini_han_walk_node2_rotation_keys
};

NJS_MKEY_F al_mini_han_walk_node3_position_keys[16] = {
ASSET_al_mini_han_walk_node3_position_keys
};

NJS_MKEY_A al_mini_han_walk_node3_rotation_keys[2] = {
ASSET_al_mini_han_walk_node3_rotation_keys
};

NJS_MKEY_F al_mini_han_walk_node4_position_keys[2] = {
ASSET_al_mini_han_walk_node4_position_keys
};

NJS_MKEY_A al_mini_han_walk_node4_rotation_keys[16] = {
ASSET_al_mini_han_walk_node4_rotation_keys
};

NJS_MKEY_F al_mini_han_walk_node5_position_keys[16] = {
ASSET_al_mini_han_walk_node5_position_keys
};

NJS_MKEY_A al_mini_han_walk_node5_rotation_keys[2] = {
ASSET_al_mini_han_walk_node5_rotation_keys
};

NJS_MKEY_F al_mini_han_walk_node6_position_keys[2] = {
ASSET_al_mini_han_walk_node6_position_keys
};

NJS_MKEY_A al_mini_han_walk_node6_rotation_keys[16] = {
ASSET_al_mini_han_walk_node6_rotation_keys
};

NJS_MKEY_F al_mini_han_walk_node7_position_keys[2] = {
ASSET_al_mini_han_walk_node7_position_keys
};

NJS_MKEY_A al_mini_han_walk_node7_rotation_keys[16] = {
ASSET_al_mini_han_walk_node7_rotation_keys
};

NJS_MKEY_F al_mini_han_walk_node8_position_keys[2] = {
ASSET_al_mini_han_walk_node8_position_keys
};

NJS_MKEY_A al_mini_han_walk_node8_rotation_keys[16] = {
ASSET_al_mini_han_walk_node8_rotation_keys
};

NJS_MKEY_F al_mini_han_walk_node9_position_keys[2] = {
ASSET_al_mini_han_walk_node9_position_keys
};

NJS_MKEY_A al_mini_han_walk_node9_rotation_keys[16] = {
ASSET_al_mini_han_walk_node9_rotation_keys
};

NJS_MKEY_F al_mini_han_walk_node10_position_keys[2] = {
ASSET_al_mini_han_walk_node10_position_keys
};

NJS_MKEY_A al_mini_han_walk_node10_rotation_keys[16] = {
ASSET_al_mini_han_walk_node10_rotation_keys
};

NJS_MDATA2 al_mini_han_walk_tracks[11] = {
#include "assets/ChaoMain/al_mini_han_walk_tracks.inc"
    { al_mini_han_walk_tracks_fields_0(al_mini_han_walk_node0_position_keys, al_mini_han_walk_node0_rotation_keys) },
    { al_mini_han_walk_tracks_fields_1(al_mini_han_walk_node1_position_keys, al_mini_han_walk_node1_rotation_keys) },
    { al_mini_han_walk_tracks_fields_2(al_mini_han_walk_node2_position_keys, al_mini_han_walk_node2_rotation_keys) },
    { al_mini_han_walk_tracks_fields_3(al_mini_han_walk_node3_position_keys, al_mini_han_walk_node3_rotation_keys) },
    { al_mini_han_walk_tracks_fields_4(al_mini_han_walk_node4_position_keys, al_mini_han_walk_node4_rotation_keys) },
    { al_mini_han_walk_tracks_fields_5(al_mini_han_walk_node5_position_keys, al_mini_han_walk_node5_rotation_keys) },
    { al_mini_han_walk_tracks_fields_6(al_mini_han_walk_node6_position_keys, al_mini_han_walk_node6_rotation_keys) },
    { al_mini_han_walk_tracks_fields_7(al_mini_han_walk_node7_position_keys, al_mini_han_walk_node7_rotation_keys) },
    { al_mini_han_walk_tracks_fields_8(al_mini_han_walk_node8_position_keys, al_mini_han_walk_node8_rotation_keys) },
    { al_mini_han_walk_tracks_fields_9(al_mini_han_walk_node9_position_keys, al_mini_han_walk_node9_rotation_keys) },
    { al_mini_han_walk_tracks_fields_10(al_mini_han_walk_node10_position_keys, al_mini_han_walk_node10_rotation_keys) },
};

NJS_MOTION al_mini_han_walk_motion = {
#include "assets/ChaoMain/al_mini_han_walk_motion.inc"
    al_mini_han_walk_motion_fields_0(al_mini_han_walk_tracks)
};

NJS_MKEY_F al_mini_han_wait_node1_position_keys[4] = {
ASSET_al_mini_han_wait_node1_position_keys
};

NJS_MKEY_A al_mini_han_wait_node1_rotation_keys[4] = {
ASSET_al_mini_han_wait_node1_rotation_keys
};

NJS_MKEY_A al_mini_han_wait_node2_rotation_keys[4] = {
ASSET_al_mini_han_wait_node2_rotation_keys
};

NJS_MKEY_A al_mini_han_wait_node3_rotation_keys[4] = {
ASSET_al_mini_han_wait_node3_rotation_keys
};

NJS_MKEY_A al_mini_han_wait_node4_rotation_keys[4] = {
ASSET_al_mini_han_wait_node4_rotation_keys
};

NJS_MKEY_A al_mini_han_wait_node5_rotation_keys[4] = {
ASSET_al_mini_han_wait_node5_rotation_keys
};

NJS_MKEY_A al_mini_han_wait_node6_rotation_keys[4] = {
ASSET_al_mini_han_wait_node6_rotation_keys
};

NJS_MKEY_A al_mini_han_wait_node7_rotation_keys[4] = {
ASSET_al_mini_han_wait_node7_rotation_keys
};

NJS_MKEY_A al_mini_han_wait_node8_rotation_keys[4] = {
ASSET_al_mini_han_wait_node8_rotation_keys
};

NJS_MKEY_A al_mini_han_wait_node9_rotation_keys[4] = {
ASSET_al_mini_han_wait_node9_rotation_keys
};

NJS_MKEY_A al_mini_han_wait_node10_rotation_keys[4] = {
ASSET_al_mini_han_wait_node10_rotation_keys
};

NJS_MDATA2 al_mini_han_wait_tracks[11] = {
#include "assets/ChaoMain/al_mini_han_wait_tracks.inc"
    { al_mini_han_wait_tracks_fields_0(NULL, NULL) },
    { al_mini_han_wait_tracks_fields_1(al_mini_han_wait_node1_position_keys, al_mini_han_wait_node1_rotation_keys) },
    { al_mini_han_wait_tracks_fields_2(NULL, al_mini_han_wait_node2_rotation_keys) },
    { al_mini_han_wait_tracks_fields_3(NULL, al_mini_han_wait_node3_rotation_keys) },
    { al_mini_han_wait_tracks_fields_4(NULL, al_mini_han_wait_node4_rotation_keys) },
    { al_mini_han_wait_tracks_fields_5(NULL, al_mini_han_wait_node5_rotation_keys) },
    { al_mini_han_wait_tracks_fields_6(NULL, al_mini_han_wait_node6_rotation_keys) },
    { al_mini_han_wait_tracks_fields_7(NULL, al_mini_han_wait_node7_rotation_keys) },
    { al_mini_han_wait_tracks_fields_8(NULL, al_mini_han_wait_node8_rotation_keys) },
    { al_mini_han_wait_tracks_fields_9(NULL, al_mini_han_wait_node9_rotation_keys) },
    { al_mini_han_wait_tracks_fields_10(NULL, al_mini_han_wait_node10_rotation_keys) },
};

NJS_MOTION al_mini_han_wait_motion = {
#include "assets/ChaoMain/al_mini_han_wait_motion.inc"
    al_mini_han_wait_motion_fields_0(al_mini_han_wait_tracks)
};

Sint16 al_mini_ino_node8_polygons[44] = {
ASSET_al_mini_ino_node8_polygons
};

CnkNormalStream4 al_mini_ino_node8_vertices = {
ASSET_al_mini_ino_node8_vertices
};

NJS_CNK_MODEL al_mini_ino_node8_model = {
#include "assets/ChaoMain/al_mini_ino_node8_model.inc"
    al_mini_ino_node8_model_fields_0((Sint32*)&al_mini_ino_node8_vertices, al_mini_ino_node8_polygons)
};

NJS_CNK_OBJECT al_mini_ino_node8 = {
#include "assets/ChaoMain/al_mini_ino_node8.inc"
    al_mini_ino_node8_fields_0(&al_mini_ino_node8_model, NULL, NULL)
};

Sint16 al_mini_ino_node7_polygons[52] = {
ASSET_al_mini_ino_node7_polygons
};

CnkNormalStream5 al_mini_ino_node7_vertices = {
ASSET_al_mini_ino_node7_vertices
};

NJS_CNK_MODEL al_mini_ino_node7_model = {
#include "assets/ChaoMain/al_mini_ino_node7_model.inc"
    al_mini_ino_node7_model_fields_0((Sint32*)&al_mini_ino_node7_vertices, al_mini_ino_node7_polygons)
};

NJS_CNK_OBJECT al_mini_ino_node7 = {
#include "assets/ChaoMain/al_mini_ino_node7.inc"
    al_mini_ino_node7_fields_0(&al_mini_ino_node7_model, NULL, &al_mini_ino_node8)
};

Sint16 al_mini_ino_node6_polygons[52] = {
ASSET_al_mini_ino_node6_polygons
};

CnkNormalStream5 al_mini_ino_node6_vertices = {
ASSET_al_mini_ino_node6_vertices
};

NJS_CNK_MODEL al_mini_ino_node6_model = {
#include "assets/ChaoMain/al_mini_ino_node6_model.inc"
    al_mini_ino_node6_model_fields_0((Sint32*)&al_mini_ino_node6_vertices, al_mini_ino_node6_polygons)
};

NJS_CNK_OBJECT al_mini_ino_node6 = {
#include "assets/ChaoMain/al_mini_ino_node6.inc"
    al_mini_ino_node6_fields_0(&al_mini_ino_node6_model, NULL, &al_mini_ino_node7)
};

Sint16 al_mini_ino_node5_polygons[52] = {
ASSET_al_mini_ino_node5_polygons
};

CnkNormalStream5 al_mini_ino_node5_vertices = {
ASSET_al_mini_ino_node5_vertices
};

NJS_CNK_MODEL al_mini_ino_node5_model = {
#include "assets/ChaoMain/al_mini_ino_node5_model.inc"
    al_mini_ino_node5_model_fields_0((Sint32*)&al_mini_ino_node5_vertices, al_mini_ino_node5_polygons)
};

NJS_CNK_OBJECT al_mini_ino_node5 = {
#include "assets/ChaoMain/al_mini_ino_node5.inc"
    al_mini_ino_node5_fields_0(&al_mini_ino_node5_model, NULL, &al_mini_ino_node6)
};

Sint16 al_mini_ino_node4_polygons[52] = {
ASSET_al_mini_ino_node4_polygons
};

CnkNormalStream5 al_mini_ino_node4_vertices = {
ASSET_al_mini_ino_node4_vertices
};

NJS_CNK_MODEL al_mini_ino_node4_model = {
#include "assets/ChaoMain/al_mini_ino_node4_model.inc"
    al_mini_ino_node4_model_fields_0((Sint32*)&al_mini_ino_node4_vertices, al_mini_ino_node4_polygons)
};

NJS_CNK_OBJECT al_mini_ino_node4 = {
#include "assets/ChaoMain/al_mini_ino_node4.inc"
    al_mini_ino_node4_fields_0(&al_mini_ino_node4_model, NULL, &al_mini_ino_node5)
};

Sint16 al_mini_ino_node3_polygons[26] = {
ASSET_al_mini_ino_node3_polygons
};

CnkNormalStream4 al_mini_ino_node3_vertices = {
ASSET_al_mini_ino_node3_vertices
};

NJS_CNK_MODEL al_mini_ino_node3_model = {
#include "assets/ChaoMain/al_mini_ino_node3_model.inc"
    al_mini_ino_node3_model_fields_0((Sint32*)&al_mini_ino_node3_vertices, al_mini_ino_node3_polygons)
};

NJS_CNK_OBJECT al_mini_ino_node3 = {
#include "assets/ChaoMain/al_mini_ino_node3.inc"
    al_mini_ino_node3_fields_0(&al_mini_ino_node3_model, NULL, &al_mini_ino_node4)
};

Sint16 al_mini_ino_node2_polygons[26] = {
ASSET_al_mini_ino_node2_polygons
};

CnkNormalStream4 al_mini_ino_node2_vertices = {
ASSET_al_mini_ino_node2_vertices
};

NJS_CNK_MODEL al_mini_ino_node2_model = {
#include "assets/ChaoMain/al_mini_ino_node2_model.inc"
    al_mini_ino_node2_model_fields_0((Sint32*)&al_mini_ino_node2_vertices, al_mini_ino_node2_polygons)
};

NJS_CNK_OBJECT al_mini_ino_node2 = {
#include "assets/ChaoMain/al_mini_ino_node2.inc"
    al_mini_ino_node2_fields_0(&al_mini_ino_node2_model, NULL, &al_mini_ino_node3)
};

Sint16 al_mini_ino_node1_polygons[374] = {
ASSET_al_mini_ino_node1_polygons
};

CnkNormalStream38 al_mini_ino_node1_vertices = {
ASSET_al_mini_ino_node1_vertices
};

NJS_CNK_MODEL al_mini_ino_node1_model = {
#include "assets/ChaoMain/al_mini_ino_node1_model.inc"
    al_mini_ino_node1_model_fields_0((Sint32*)&al_mini_ino_node1_vertices, al_mini_ino_node1_polygons)
};

NJS_CNK_OBJECT al_mini_ino_node1 = {
#include "assets/ChaoMain/al_mini_ino_node1.inc"
    al_mini_ino_node1_fields_0(&al_mini_ino_node1_model, &al_mini_ino_node2, NULL)
};

NJS_CNK_OBJECT al_mini_ino_root = {
#include "assets/ChaoMain/al_mini_ino_root.inc"
    al_mini_ino_root_fields_0(NULL, &al_mini_ino_node1, NULL)
};

NJS_MKEY_A al_mini_ino_hug_node1_rotation_keys[16] = {
ASSET_al_mini_ino_hug_node1_rotation_keys
};

NJS_MKEY_A al_mini_ino_hug_node2_rotation_keys[9] = {
ASSET_al_mini_ino_hug_node2_rotation_keys
};

NJS_MKEY_A al_mini_ino_hug_node3_rotation_keys[9] = {
ASSET_al_mini_ino_hug_node3_rotation_keys
};

NJS_MKEY_A al_mini_ino_hug_node4_rotation_keys[16] = {
ASSET_al_mini_ino_hug_node4_rotation_keys
};

NJS_MKEY_A al_mini_ino_hug_node5_rotation_keys[16] = {
ASSET_al_mini_ino_hug_node5_rotation_keys
};

NJS_MKEY_A al_mini_ino_hug_node6_rotation_keys[16] = {
ASSET_al_mini_ino_hug_node6_rotation_keys
};

NJS_MKEY_A al_mini_ino_hug_node7_rotation_keys[16] = {
ASSET_al_mini_ino_hug_node7_rotation_keys
};

NJS_MKEY_A al_mini_ino_hug_node8_rotation_keys[16] = {
ASSET_al_mini_ino_hug_node8_rotation_keys
};

NJS_MDATA2 al_mini_ino_hug_tracks[9] = {
#include "assets/ChaoMain/al_mini_ino_hug_tracks.inc"
    { al_mini_ino_hug_tracks_fields_0(NULL, NULL) },
    { al_mini_ino_hug_tracks_fields_1(NULL, al_mini_ino_hug_node1_rotation_keys) },
    { al_mini_ino_hug_tracks_fields_2(NULL, al_mini_ino_hug_node2_rotation_keys) },
    { al_mini_ino_hug_tracks_fields_3(NULL, al_mini_ino_hug_node3_rotation_keys) },
    { al_mini_ino_hug_tracks_fields_4(NULL, al_mini_ino_hug_node4_rotation_keys) },
    { al_mini_ino_hug_tracks_fields_5(NULL, al_mini_ino_hug_node5_rotation_keys) },
    { al_mini_ino_hug_tracks_fields_6(NULL, al_mini_ino_hug_node6_rotation_keys) },
    { al_mini_ino_hug_tracks_fields_7(NULL, al_mini_ino_hug_node7_rotation_keys) },
    { al_mini_ino_hug_tracks_fields_8(NULL, al_mini_ino_hug_node8_rotation_keys) },
};

NJS_MOTION al_mini_ino_hug_motion = {
#include "assets/ChaoMain/al_mini_ino_hug_motion.inc"
    al_mini_ino_hug_motion_fields_0(al_mini_ino_hug_tracks)
};

NJS_MKEY_F al_mini_ino_walk_node1_position_keys[16] = {
ASSET_al_mini_ino_walk_node1_position_keys
};

NJS_MKEY_A al_mini_ino_walk_node1_rotation_keys[16] = {
ASSET_al_mini_ino_walk_node1_rotation_keys
};

NJS_MKEY_A al_mini_ino_walk_node2_rotation_keys[16] = {
ASSET_al_mini_ino_walk_node2_rotation_keys
};

NJS_MKEY_A al_mini_ino_walk_node3_rotation_keys[16] = {
ASSET_al_mini_ino_walk_node3_rotation_keys
};

NJS_MKEY_A al_mini_ino_walk_node4_rotation_keys[16] = {
ASSET_al_mini_ino_walk_node4_rotation_keys
};

NJS_MKEY_A al_mini_ino_walk_node5_rotation_keys[16] = {
ASSET_al_mini_ino_walk_node5_rotation_keys
};

NJS_MKEY_A al_mini_ino_walk_node6_rotation_keys[16] = {
ASSET_al_mini_ino_walk_node6_rotation_keys
};

NJS_MKEY_A al_mini_ino_walk_node7_rotation_keys[16] = {
ASSET_al_mini_ino_walk_node7_rotation_keys
};

NJS_MKEY_A al_mini_ino_walk_node8_rotation_keys[16] = {
ASSET_al_mini_ino_walk_node8_rotation_keys
};

NJS_MDATA2 al_mini_ino_walk_tracks[9] = {
#include "assets/ChaoMain/al_mini_ino_walk_tracks.inc"
    { al_mini_ino_walk_tracks_fields_0(NULL, NULL) },
    { al_mini_ino_walk_tracks_fields_1(al_mini_ino_walk_node1_position_keys, al_mini_ino_walk_node1_rotation_keys) },
    { al_mini_ino_walk_tracks_fields_2(NULL, al_mini_ino_walk_node2_rotation_keys) },
    { al_mini_ino_walk_tracks_fields_3(NULL, al_mini_ino_walk_node3_rotation_keys) },
    { al_mini_ino_walk_tracks_fields_4(NULL, al_mini_ino_walk_node4_rotation_keys) },
    { al_mini_ino_walk_tracks_fields_5(NULL, al_mini_ino_walk_node5_rotation_keys) },
    { al_mini_ino_walk_tracks_fields_6(NULL, al_mini_ino_walk_node6_rotation_keys) },
    { al_mini_ino_walk_tracks_fields_7(NULL, al_mini_ino_walk_node7_rotation_keys) },
    { al_mini_ino_walk_tracks_fields_8(NULL, al_mini_ino_walk_node8_rotation_keys) },
};

NJS_MOTION al_mini_ino_walk_motion = {
#include "assets/ChaoMain/al_mini_ino_walk_motion.inc"
    al_mini_ino_walk_motion_fields_0(al_mini_ino_walk_tracks)
};

NJS_MKEY_A al_mini_ino_wait_node1_rotation_keys[4] = {
ASSET_al_mini_ino_wait_node1_rotation_keys
};

NJS_MKEY_A al_mini_ino_wait_node2_rotation_keys[4] = {
ASSET_al_mini_ino_wait_node2_rotation_keys
};

NJS_MKEY_A al_mini_ino_wait_node3_rotation_keys[4] = {
ASSET_al_mini_ino_wait_node3_rotation_keys
};

NJS_MKEY_A al_mini_ino_wait_node4_rotation_keys[4] = {
ASSET_al_mini_ino_wait_node4_rotation_keys
};

NJS_MKEY_A al_mini_ino_wait_node5_rotation_keys[4] = {
ASSET_al_mini_ino_wait_node5_rotation_keys
};

NJS_MKEY_A al_mini_ino_wait_node6_rotation_keys[4] = {
ASSET_al_mini_ino_wait_node6_rotation_keys
};

NJS_MKEY_A al_mini_ino_wait_node7_rotation_keys[4] = {
ASSET_al_mini_ino_wait_node7_rotation_keys
};

NJS_MKEY_A al_mini_ino_wait_node8_rotation_keys[4] = {
ASSET_al_mini_ino_wait_node8_rotation_keys
};

NJS_MDATA2 al_mini_ino_wait_tracks[9] = {
#include "assets/ChaoMain/al_mini_ino_wait_tracks.inc"
    { al_mini_ino_wait_tracks_fields_0(NULL, NULL) },
    { al_mini_ino_wait_tracks_fields_1(NULL, al_mini_ino_wait_node1_rotation_keys) },
    { al_mini_ino_wait_tracks_fields_2(NULL, al_mini_ino_wait_node2_rotation_keys) },
    { al_mini_ino_wait_tracks_fields_3(NULL, al_mini_ino_wait_node3_rotation_keys) },
    { al_mini_ino_wait_tracks_fields_4(NULL, al_mini_ino_wait_node4_rotation_keys) },
    { al_mini_ino_wait_tracks_fields_5(NULL, al_mini_ino_wait_node5_rotation_keys) },
    { al_mini_ino_wait_tracks_fields_6(NULL, al_mini_ino_wait_node6_rotation_keys) },
    { al_mini_ino_wait_tracks_fields_7(NULL, al_mini_ino_wait_node7_rotation_keys) },
    { al_mini_ino_wait_tracks_fields_8(NULL, al_mini_ino_wait_node8_rotation_keys) },
};

NJS_MOTION al_mini_ino_wait_motion = {
#include "assets/ChaoMain/al_mini_ino_wait_motion.inc"
    al_mini_ino_wait_motion_fields_0(al_mini_ino_wait_tracks)
};

Sint16 al_mini_kon_node10_polygons[46] = {
ASSET_al_mini_kon_node10_polygons
};

CnkNormalStream10 al_mini_kon_node10_vertices = {
ASSET_al_mini_kon_node10_vertices
};

NJS_CNK_MODEL al_mini_kon_node10_model = {
#include "assets/ChaoMain/al_mini_kon_node10_model.inc"
    al_mini_kon_node10_model_fields_0((Sint32*)&al_mini_kon_node10_vertices, al_mini_kon_node10_polygons)
};

NJS_CNK_OBJECT al_mini_kon_node10 = {
#include "assets/ChaoMain/al_mini_kon_node10.inc"
    al_mini_kon_node10_fields_0(&al_mini_kon_node10_model, NULL, NULL)
};

Sint16 al_mini_kon_node9_polygons[42] = {
ASSET_al_mini_kon_node9_polygons
};

CnkNormalStream7 al_mini_kon_node9_vertices = {
ASSET_al_mini_kon_node9_vertices
};

NJS_CNK_MODEL al_mini_kon_node9_model = {
#include "assets/ChaoMain/al_mini_kon_node9_model.inc"
    al_mini_kon_node9_model_fields_0((Sint32*)&al_mini_kon_node9_vertices, al_mini_kon_node9_polygons)
};

NJS_CNK_OBJECT al_mini_kon_node9 = {
#include "assets/ChaoMain/al_mini_kon_node9.inc"
    al_mini_kon_node9_fields_0(&al_mini_kon_node9_model, NULL, &al_mini_kon_node10)
};

Sint16 al_mini_kon_node8_polygons[42] = {
ASSET_al_mini_kon_node8_polygons
};

CnkNormalStream7 al_mini_kon_node8_vertices = {
ASSET_al_mini_kon_node8_vertices
};

NJS_CNK_MODEL al_mini_kon_node8_model = {
#include "assets/ChaoMain/al_mini_kon_node8_model.inc"
    al_mini_kon_node8_model_fields_0((Sint32*)&al_mini_kon_node8_vertices, al_mini_kon_node8_polygons)
};

NJS_CNK_OBJECT al_mini_kon_node8 = {
#include "assets/ChaoMain/al_mini_kon_node8.inc"
    al_mini_kon_node8_fields_0(&al_mini_kon_node8_model, NULL, &al_mini_kon_node9)
};

Sint16 al_mini_kon_node7_polygons[26] = {
ASSET_al_mini_kon_node7_polygons
};

CnkNormalStream4 al_mini_kon_node7_vertices = {
ASSET_al_mini_kon_node7_vertices
};

NJS_CNK_MODEL al_mini_kon_node7_model = {
#include "assets/ChaoMain/al_mini_kon_node7_model.inc"
    al_mini_kon_node7_model_fields_0((Sint32*)&al_mini_kon_node7_vertices, al_mini_kon_node7_polygons)
};

NJS_CNK_OBJECT al_mini_kon_node7 = {
#include "assets/ChaoMain/al_mini_kon_node7.inc"
    al_mini_kon_node7_fields_0(&al_mini_kon_node7_model, NULL, NULL)
};

Sint16 al_mini_kon_node6_polygons[46] = {
ASSET_al_mini_kon_node6_polygons
};

CnkNormalStream7 al_mini_kon_node6_vertices = {
ASSET_al_mini_kon_node6_vertices
};

NJS_CNK_MODEL al_mini_kon_node6_model = {
#include "assets/ChaoMain/al_mini_kon_node6_model.inc"
    al_mini_kon_node6_model_fields_0((Sint32*)&al_mini_kon_node6_vertices, al_mini_kon_node6_polygons)
};

NJS_CNK_OBJECT al_mini_kon_node6 = {
#include "assets/ChaoMain/al_mini_kon_node6.inc"
    al_mini_kon_node6_fields_0(&al_mini_kon_node6_model, &al_mini_kon_node7, &al_mini_kon_node8)
};

Sint16 al_mini_kon_node5_polygons[26] = {
ASSET_al_mini_kon_node5_polygons
};

CnkNormalStream4 al_mini_kon_node5_vertices = {
ASSET_al_mini_kon_node5_vertices
};

NJS_CNK_MODEL al_mini_kon_node5_model = {
#include "assets/ChaoMain/al_mini_kon_node5_model.inc"
    al_mini_kon_node5_model_fields_0((Sint32*)&al_mini_kon_node5_vertices, al_mini_kon_node5_polygons)
};

NJS_CNK_OBJECT al_mini_kon_node5 = {
#include "assets/ChaoMain/al_mini_kon_node5.inc"
    al_mini_kon_node5_fields_0(&al_mini_kon_node5_model, NULL, NULL)
};

Sint16 al_mini_kon_node4_polygons[46] = {
ASSET_al_mini_kon_node4_polygons
};

CnkNormalStream7 al_mini_kon_node4_vertices = {
ASSET_al_mini_kon_node4_vertices
};

NJS_CNK_MODEL al_mini_kon_node4_model = {
#include "assets/ChaoMain/al_mini_kon_node4_model.inc"
    al_mini_kon_node4_model_fields_0((Sint32*)&al_mini_kon_node4_vertices, al_mini_kon_node4_polygons)
};

NJS_CNK_OBJECT al_mini_kon_node4 = {
#include "assets/ChaoMain/al_mini_kon_node4.inc"
    al_mini_kon_node4_fields_0(&al_mini_kon_node4_model, &al_mini_kon_node5, &al_mini_kon_node6)
};

Sint16 al_mini_kon_node3_polygons[78] = {
ASSET_al_mini_kon_node3_polygons
};

CnkNormalStream12 al_mini_kon_node3_vertices = {
ASSET_al_mini_kon_node3_vertices
};

NJS_CNK_MODEL al_mini_kon_node3_model = {
#include "assets/ChaoMain/al_mini_kon_node3_model.inc"
    al_mini_kon_node3_model_fields_0((Sint32*)&al_mini_kon_node3_vertices, al_mini_kon_node3_polygons)
};

NJS_CNK_OBJECT al_mini_kon_node3 = {
#include "assets/ChaoMain/al_mini_kon_node3.inc"
    al_mini_kon_node3_fields_0(&al_mini_kon_node3_model, NULL, &al_mini_kon_node4)
};

Sint16 al_mini_kon_node2_polygons[302] = {
ASSET_al_mini_kon_node2_polygons
};

CnkNormalStream29 al_mini_kon_node2_vertices = {
ASSET_al_mini_kon_node2_vertices
};

NJS_CNK_MODEL al_mini_kon_node2_model = {
#include "assets/ChaoMain/al_mini_kon_node2_model.inc"
    al_mini_kon_node2_model_fields_0((Sint32*)&al_mini_kon_node2_vertices, al_mini_kon_node2_polygons)
};

NJS_CNK_OBJECT al_mini_kon_node2 = {
#include "assets/ChaoMain/al_mini_kon_node2.inc"
    al_mini_kon_node2_fields_0(&al_mini_kon_node2_model, NULL, &al_mini_kon_node3)
};

Sint16 al_mini_kon_node1_polygons[138] = {
ASSET_al_mini_kon_node1_polygons
};

CnkNormalStream15 al_mini_kon_node1_vertices = {
ASSET_al_mini_kon_node1_vertices
};

NJS_CNK_MODEL al_mini_kon_node1_model = {
#include "assets/ChaoMain/al_mini_kon_node1_model.inc"
    al_mini_kon_node1_model_fields_0((Sint32*)&al_mini_kon_node1_vertices, al_mini_kon_node1_polygons)
};

NJS_CNK_OBJECT al_mini_kon_node1 = {
#include "assets/ChaoMain/al_mini_kon_node1.inc"
    al_mini_kon_node1_fields_0(&al_mini_kon_node1_model, &al_mini_kon_node2, NULL)
};

NJS_CNK_OBJECT al_mini_kon_root = {
#include "assets/ChaoMain/al_mini_kon_root.inc"
    al_mini_kon_root_fields_0(NULL, &al_mini_kon_node1, NULL)
};

NJS_MKEY_A al_mini_kon_hug_node1_rotation_keys[16] = {
ASSET_al_mini_kon_hug_node1_rotation_keys
};

NJS_MKEY_F al_mini_kon_hug_node2_position_keys[15] = {
ASSET_al_mini_kon_hug_node2_position_keys
};

NJS_MKEY_A al_mini_kon_hug_node2_rotation_keys[15] = {
ASSET_al_mini_kon_hug_node2_rotation_keys
};

NJS_MKEY_A al_mini_kon_hug_node3_rotation_keys[16] = {
ASSET_al_mini_kon_hug_node3_rotation_keys
};

NJS_MKEY_A al_mini_kon_hug_node4_rotation_keys[16] = {
ASSET_al_mini_kon_hug_node4_rotation_keys
};

NJS_MKEY_A al_mini_kon_hug_node6_rotation_keys[16] = {
ASSET_al_mini_kon_hug_node6_rotation_keys
};

NJS_MKEY_A al_mini_kon_hug_node8_rotation_keys[16] = {
ASSET_al_mini_kon_hug_node8_rotation_keys
};

NJS_MKEY_A al_mini_kon_hug_node9_rotation_keys[16] = {
ASSET_al_mini_kon_hug_node9_rotation_keys
};

NJS_MKEY_A al_mini_kon_hug_node10_rotation_keys[16] = {
ASSET_al_mini_kon_hug_node10_rotation_keys
};

NJS_MDATA2 al_mini_kon_hug_tracks[11] = {
#include "assets/ChaoMain/al_mini_kon_hug_tracks.inc"
    { al_mini_kon_hug_tracks_fields_0(NULL, NULL) },
    { al_mini_kon_hug_tracks_fields_1(NULL, al_mini_kon_hug_node1_rotation_keys) },
    { al_mini_kon_hug_tracks_fields_2(al_mini_kon_hug_node2_position_keys, al_mini_kon_hug_node2_rotation_keys) },
    { al_mini_kon_hug_tracks_fields_3(NULL, al_mini_kon_hug_node3_rotation_keys) },
    { al_mini_kon_hug_tracks_fields_4(NULL, al_mini_kon_hug_node4_rotation_keys) },
    { al_mini_kon_hug_tracks_fields_5(NULL, NULL) },
    { al_mini_kon_hug_tracks_fields_6(NULL, al_mini_kon_hug_node6_rotation_keys) },
    { al_mini_kon_hug_tracks_fields_7(NULL, NULL) },
    { al_mini_kon_hug_tracks_fields_8(NULL, al_mini_kon_hug_node8_rotation_keys) },
    { al_mini_kon_hug_tracks_fields_9(NULL, al_mini_kon_hug_node9_rotation_keys) },
    { al_mini_kon_hug_tracks_fields_10(NULL, al_mini_kon_hug_node10_rotation_keys) },
};

NJS_MOTION al_mini_kon_hug_motion = {
#include "assets/ChaoMain/al_mini_kon_hug_motion.inc"
    al_mini_kon_hug_motion_fields_0(al_mini_kon_hug_tracks)
};

NJS_MKEY_F al_mini_kon_walk_node1_position_keys[16] = {
ASSET_al_mini_kon_walk_node1_position_keys
};

NJS_MKEY_A al_mini_kon_walk_node1_rotation_keys[16] = {
ASSET_al_mini_kon_walk_node1_rotation_keys
};

NJS_MKEY_A al_mini_kon_walk_node2_rotation_keys[16] = {
ASSET_al_mini_kon_walk_node2_rotation_keys
};

NJS_MKEY_A al_mini_kon_walk_node3_rotation_keys[15] = {
ASSET_al_mini_kon_walk_node3_rotation_keys
};

NJS_MKEY_A al_mini_kon_walk_node4_rotation_keys[16] = {
ASSET_al_mini_kon_walk_node4_rotation_keys
};

NJS_MKEY_A al_mini_kon_walk_node6_rotation_keys[16] = {
ASSET_al_mini_kon_walk_node6_rotation_keys
};

NJS_MKEY_F al_mini_kon_walk_node8_position_keys[16] = {
ASSET_al_mini_kon_walk_node8_position_keys
};

NJS_MKEY_A al_mini_kon_walk_node8_rotation_keys[16] = {
ASSET_al_mini_kon_walk_node8_rotation_keys
};

NJS_MKEY_F al_mini_kon_walk_node9_position_keys[16] = {
ASSET_al_mini_kon_walk_node9_position_keys
};

NJS_MKEY_A al_mini_kon_walk_node9_rotation_keys[16] = {
ASSET_al_mini_kon_walk_node9_rotation_keys
};

NJS_MKEY_A al_mini_kon_walk_node10_rotation_keys[16] = {
ASSET_al_mini_kon_walk_node10_rotation_keys
};

NJS_MDATA2 al_mini_kon_walk_tracks[11] = {
#include "assets/ChaoMain/al_mini_kon_walk_tracks.inc"
    { al_mini_kon_walk_tracks_fields_0(NULL, NULL) },
    { al_mini_kon_walk_tracks_fields_1(al_mini_kon_walk_node1_position_keys, al_mini_kon_walk_node1_rotation_keys) },
    { al_mini_kon_walk_tracks_fields_2(NULL, al_mini_kon_walk_node2_rotation_keys) },
    { al_mini_kon_walk_tracks_fields_3(NULL, al_mini_kon_walk_node3_rotation_keys) },
    { al_mini_kon_walk_tracks_fields_4(NULL, al_mini_kon_walk_node4_rotation_keys) },
    { al_mini_kon_walk_tracks_fields_5(NULL, NULL) },
    { al_mini_kon_walk_tracks_fields_6(NULL, al_mini_kon_walk_node6_rotation_keys) },
    { al_mini_kon_walk_tracks_fields_7(NULL, NULL) },
    { al_mini_kon_walk_tracks_fields_8(al_mini_kon_walk_node8_position_keys, al_mini_kon_walk_node8_rotation_keys) },
    { al_mini_kon_walk_tracks_fields_9(al_mini_kon_walk_node9_position_keys, al_mini_kon_walk_node9_rotation_keys) },
    { al_mini_kon_walk_tracks_fields_10(NULL, al_mini_kon_walk_node10_rotation_keys) },
};

NJS_MOTION al_mini_kon_walk_motion = {
#include "assets/ChaoMain/al_mini_kon_walk_motion.inc"
    al_mini_kon_walk_motion_fields_0(al_mini_kon_walk_tracks)
};

NJS_MKEY_F al_mini_kon_wait_node1_position_keys[4] = {
ASSET_al_mini_kon_wait_node1_position_keys
};

NJS_MKEY_A al_mini_kon_wait_node1_rotation_keys[4] = {
ASSET_al_mini_kon_wait_node1_rotation_keys
};

NJS_MKEY_A al_mini_kon_wait_node2_rotation_keys[4] = {
ASSET_al_mini_kon_wait_node2_rotation_keys
};

NJS_MKEY_A al_mini_kon_wait_node3_rotation_keys[4] = {
ASSET_al_mini_kon_wait_node3_rotation_keys
};

NJS_MKEY_A al_mini_kon_wait_node4_rotation_keys[4] = {
ASSET_al_mini_kon_wait_node4_rotation_keys
};

NJS_MKEY_A al_mini_kon_wait_node6_rotation_keys[4] = {
ASSET_al_mini_kon_wait_node6_rotation_keys
};

NJS_MKEY_A al_mini_kon_wait_node8_rotation_keys[4] = {
ASSET_al_mini_kon_wait_node8_rotation_keys
};

NJS_MKEY_A al_mini_kon_wait_node9_rotation_keys[4] = {
ASSET_al_mini_kon_wait_node9_rotation_keys
};

NJS_MKEY_A al_mini_kon_wait_node10_rotation_keys[4] = {
ASSET_al_mini_kon_wait_node10_rotation_keys
};

NJS_MDATA2 al_mini_kon_wait_tracks[11] = {
#include "assets/ChaoMain/al_mini_kon_wait_tracks.inc"
    { al_mini_kon_wait_tracks_fields_0(NULL, NULL) },
    { al_mini_kon_wait_tracks_fields_1(al_mini_kon_wait_node1_position_keys, al_mini_kon_wait_node1_rotation_keys) },
    { al_mini_kon_wait_tracks_fields_2(NULL, al_mini_kon_wait_node2_rotation_keys) },
    { al_mini_kon_wait_tracks_fields_3(NULL, al_mini_kon_wait_node3_rotation_keys) },
    { al_mini_kon_wait_tracks_fields_4(NULL, al_mini_kon_wait_node4_rotation_keys) },
    { al_mini_kon_wait_tracks_fields_5(NULL, NULL) },
    { al_mini_kon_wait_tracks_fields_6(NULL, al_mini_kon_wait_node6_rotation_keys) },
    { al_mini_kon_wait_tracks_fields_7(NULL, NULL) },
    { al_mini_kon_wait_tracks_fields_8(NULL, al_mini_kon_wait_node8_rotation_keys) },
    { al_mini_kon_wait_tracks_fields_9(NULL, al_mini_kon_wait_node9_rotation_keys) },
    { al_mini_kon_wait_tracks_fields_10(NULL, al_mini_kon_wait_node10_rotation_keys) },
};

NJS_MOTION al_mini_kon_wait_motion = {
#include "assets/ChaoMain/al_mini_kon_wait_motion.inc"
    al_mini_kon_wait_motion_fields_0(al_mini_kon_wait_tracks)
};

NJS_MKEY_F al_mini_kon_fly_node1_position_keys[16] = {
ASSET_al_mini_kon_fly_node1_position_keys
};

NJS_MKEY_A al_mini_kon_fly_node1_rotation_keys[16] = {
ASSET_al_mini_kon_fly_node1_rotation_keys
};

NJS_MKEY_A al_mini_kon_fly_node2_rotation_keys[16] = {
ASSET_al_mini_kon_fly_node2_rotation_keys
};

NJS_MKEY_A al_mini_kon_fly_node3_rotation_keys[16] = {
ASSET_al_mini_kon_fly_node3_rotation_keys
};

NJS_MKEY_F al_mini_kon_fly_node4_position_keys[16] = {
ASSET_al_mini_kon_fly_node4_position_keys
};

NJS_MKEY_A al_mini_kon_fly_node4_rotation_keys[16] = {
ASSET_al_mini_kon_fly_node4_rotation_keys
};

NJS_MKEY_F al_mini_kon_fly_node5_position_keys[2] = {
ASSET_al_mini_kon_fly_node5_position_keys
};

NJS_MKEY_A al_mini_kon_fly_node5_rotation_keys[16] = {
ASSET_al_mini_kon_fly_node5_rotation_keys
};

NJS_MKEY_F al_mini_kon_fly_node6_position_keys[16] = {
ASSET_al_mini_kon_fly_node6_position_keys
};

NJS_MKEY_A al_mini_kon_fly_node6_rotation_keys[16] = {
ASSET_al_mini_kon_fly_node6_rotation_keys
};

NJS_MKEY_F al_mini_kon_fly_node7_position_keys[2] = {
ASSET_al_mini_kon_fly_node7_position_keys
};

NJS_MKEY_A al_mini_kon_fly_node7_rotation_keys[16] = {
ASSET_al_mini_kon_fly_node7_rotation_keys
};

NJS_MKEY_A al_mini_kon_fly_node8_rotation_keys[16] = {
ASSET_al_mini_kon_fly_node8_rotation_keys
};

NJS_MKEY_A al_mini_kon_fly_node9_rotation_keys[16] = {
ASSET_al_mini_kon_fly_node9_rotation_keys
};

NJS_MKEY_A al_mini_kon_fly_node10_rotation_keys[16] = {
ASSET_al_mini_kon_fly_node10_rotation_keys
};

NJS_MDATA2 al_mini_kon_fly_tracks[11] = {
#include "assets/ChaoMain/al_mini_kon_fly_tracks.inc"
    { al_mini_kon_fly_tracks_fields_0(NULL, NULL) },
    { al_mini_kon_fly_tracks_fields_1(al_mini_kon_fly_node1_position_keys, al_mini_kon_fly_node1_rotation_keys) },
    { al_mini_kon_fly_tracks_fields_2(NULL, al_mini_kon_fly_node2_rotation_keys) },
    { al_mini_kon_fly_tracks_fields_3(NULL, al_mini_kon_fly_node3_rotation_keys) },
    { al_mini_kon_fly_tracks_fields_4(al_mini_kon_fly_node4_position_keys, al_mini_kon_fly_node4_rotation_keys) },
    { al_mini_kon_fly_tracks_fields_5(al_mini_kon_fly_node5_position_keys, al_mini_kon_fly_node5_rotation_keys) },
    { al_mini_kon_fly_tracks_fields_6(al_mini_kon_fly_node6_position_keys, al_mini_kon_fly_node6_rotation_keys) },
    { al_mini_kon_fly_tracks_fields_7(al_mini_kon_fly_node7_position_keys, al_mini_kon_fly_node7_rotation_keys) },
    { al_mini_kon_fly_tracks_fields_8(NULL, al_mini_kon_fly_node8_rotation_keys) },
    { al_mini_kon_fly_tracks_fields_9(NULL, al_mini_kon_fly_node9_rotation_keys) },
    { al_mini_kon_fly_tracks_fields_10(NULL, al_mini_kon_fly_node10_rotation_keys) },
};

NJS_MOTION al_mini_kon_fly_motion = {
#include "assets/ChaoMain/al_mini_kon_fly_motion.inc"
    al_mini_kon_fly_motion_fields_0(al_mini_kon_fly_tracks)
};

Sint16 al_mini_kuja_node9_polygons[36] = {
ASSET_al_mini_kuja_node9_polygons
};

CnkNormalStream7 al_mini_kuja_node9_vertices = {
ASSET_al_mini_kuja_node9_vertices
};

NJS_CNK_MODEL al_mini_kuja_node9_model = {
#include "assets/ChaoMain/al_mini_kuja_node9_model.inc"
    al_mini_kuja_node9_model_fields_0((Sint32*)&al_mini_kuja_node9_vertices, al_mini_kuja_node9_polygons)
};

NJS_CNK_OBJECT al_mini_kuja_node9 = {
#include "assets/ChaoMain/al_mini_kuja_node9.inc"
    al_mini_kuja_node9_fields_0(&al_mini_kuja_node9_model, NULL, NULL)
};

Sint16 al_mini_kuja_node8_polygons[50] = {
ASSET_al_mini_kuja_node8_polygons
};

CnkNormalStream7 al_mini_kuja_node8_vertices = {
ASSET_al_mini_kuja_node8_vertices
};

NJS_CNK_MODEL al_mini_kuja_node8_model = {
#include "assets/ChaoMain/al_mini_kuja_node8_model.inc"
    al_mini_kuja_node8_model_fields_0((Sint32*)&al_mini_kuja_node8_vertices, al_mini_kuja_node8_polygons)
};

NJS_CNK_OBJECT al_mini_kuja_node8 = {
#include "assets/ChaoMain/al_mini_kuja_node8.inc"
    al_mini_kuja_node8_fields_0(&al_mini_kuja_node8_model, NULL, &al_mini_kuja_node9)
};

Sint16 al_mini_kuja_node7_polygons[50] = {
ASSET_al_mini_kuja_node7_polygons
};

CnkNormalStream7 al_mini_kuja_node7_vertices = {
ASSET_al_mini_kuja_node7_vertices
};

NJS_CNK_MODEL al_mini_kuja_node7_model = {
#include "assets/ChaoMain/al_mini_kuja_node7_model.inc"
    al_mini_kuja_node7_model_fields_0((Sint32*)&al_mini_kuja_node7_vertices, al_mini_kuja_node7_polygons)
};

NJS_CNK_OBJECT al_mini_kuja_node7 = {
#include "assets/ChaoMain/al_mini_kuja_node7.inc"
    al_mini_kuja_node7_fields_0(&al_mini_kuja_node7_model, NULL, &al_mini_kuja_node8)
};

Sint16 al_mini_kuja_node6_polygons[30] = {
ASSET_al_mini_kuja_node6_polygons
};

CnkNormalStream5 al_mini_kuja_node6_vertices = {
ASSET_al_mini_kuja_node6_vertices
};

NJS_CNK_MODEL al_mini_kuja_node6_model = {
#include "assets/ChaoMain/al_mini_kuja_node6_model.inc"
    al_mini_kuja_node6_model_fields_0((Sint32*)&al_mini_kuja_node6_vertices, al_mini_kuja_node6_polygons)
};

NJS_CNK_OBJECT al_mini_kuja_node6 = {
#include "assets/ChaoMain/al_mini_kuja_node6.inc"
    al_mini_kuja_node6_fields_0(&al_mini_kuja_node6_model, NULL, NULL)
};

Sint16 al_mini_kuja_node5_polygons[62] = {
ASSET_al_mini_kuja_node5_polygons
};

CnkNormalStream9 al_mini_kuja_node5_vertices = {
ASSET_al_mini_kuja_node5_vertices
};

NJS_CNK_MODEL al_mini_kuja_node5_model = {
#include "assets/ChaoMain/al_mini_kuja_node5_model.inc"
    al_mini_kuja_node5_model_fields_0((Sint32*)&al_mini_kuja_node5_vertices, al_mini_kuja_node5_polygons)
};

NJS_CNK_OBJECT al_mini_kuja_node5 = {
#include "assets/ChaoMain/al_mini_kuja_node5.inc"
    al_mini_kuja_node5_fields_0(&al_mini_kuja_node5_model, &al_mini_kuja_node6, &al_mini_kuja_node7)
};

Sint16 al_mini_kuja_node4_polygons[30] = {
ASSET_al_mini_kuja_node4_polygons
};

CnkNormalStream5 al_mini_kuja_node4_vertices = {
ASSET_al_mini_kuja_node4_vertices
};

NJS_CNK_MODEL al_mini_kuja_node4_model = {
#include "assets/ChaoMain/al_mini_kuja_node4_model.inc"
    al_mini_kuja_node4_model_fields_0((Sint32*)&al_mini_kuja_node4_vertices, al_mini_kuja_node4_polygons)
};

NJS_CNK_OBJECT al_mini_kuja_node4 = {
#include "assets/ChaoMain/al_mini_kuja_node4.inc"
    al_mini_kuja_node4_fields_0(&al_mini_kuja_node4_model, NULL, NULL)
};

Sint16 al_mini_kuja_node3_polygons[62] = {
ASSET_al_mini_kuja_node3_polygons
};

CnkNormalStream9 al_mini_kuja_node3_vertices = {
ASSET_al_mini_kuja_node3_vertices
};

NJS_CNK_MODEL al_mini_kuja_node3_model = {
#include "assets/ChaoMain/al_mini_kuja_node3_model.inc"
    al_mini_kuja_node3_model_fields_0((Sint32*)&al_mini_kuja_node3_vertices, al_mini_kuja_node3_polygons)
};

NJS_CNK_OBJECT al_mini_kuja_node3 = {
#include "assets/ChaoMain/al_mini_kuja_node3.inc"
    al_mini_kuja_node3_fields_0(&al_mini_kuja_node3_model, &al_mini_kuja_node4, &al_mini_kuja_node5)
};

Sint16 al_mini_kuja_node2_polygons[198] = {
ASSET_al_mini_kuja_node2_polygons
};

CnkNormalStream21 al_mini_kuja_node2_vertices = {
ASSET_al_mini_kuja_node2_vertices
};

NJS_CNK_MODEL al_mini_kuja_node2_model = {
#include "assets/ChaoMain/al_mini_kuja_node2_model.inc"
    al_mini_kuja_node2_model_fields_0((Sint32*)&al_mini_kuja_node2_vertices, al_mini_kuja_node2_polygons)
};

NJS_CNK_OBJECT al_mini_kuja_node2 = {
#include "assets/ChaoMain/al_mini_kuja_node2.inc"
    al_mini_kuja_node2_fields_0(&al_mini_kuja_node2_model, NULL, &al_mini_kuja_node3)
};

Sint16 al_mini_kuja_node1_polygons[138] = {
ASSET_al_mini_kuja_node1_polygons
};

CnkNormalStream17 al_mini_kuja_node1_vertices = {
ASSET_al_mini_kuja_node1_vertices
};

NJS_CNK_MODEL al_mini_kuja_node1_model = {
#include "assets/ChaoMain/al_mini_kuja_node1_model.inc"
    al_mini_kuja_node1_model_fields_0((Sint32*)&al_mini_kuja_node1_vertices, al_mini_kuja_node1_polygons)
};

NJS_CNK_OBJECT al_mini_kuja_node1 = {
#include "assets/ChaoMain/al_mini_kuja_node1.inc"
    al_mini_kuja_node1_fields_0(&al_mini_kuja_node1_model, &al_mini_kuja_node2, NULL)
};

NJS_CNK_OBJECT al_mini_kuja_root = {
#include "assets/ChaoMain/al_mini_kuja_root.inc"
    al_mini_kuja_root_fields_0(NULL, &al_mini_kuja_node1, NULL)
};

NJS_MKEY_A alMinimalKindNineHugJoint1RotationKeys[16] = {
ASSET_alMinimalKindNineHugJoint1RotationKeys
};

NJS_MKEY_A alMinimalKindNineHugJoint2RotationKeys[16] = {
ASSET_alMinimalKindNineHugJoint2RotationKeys
};

NJS_MKEY_A alMinimalKindNineHugJoint3RotationKeys[9] = {
ASSET_alMinimalKindNineHugJoint3RotationKeys
};

NJS_MKEY_A alMinimalKindNineHugJoint5RotationKeys[11] = {
ASSET_alMinimalKindNineHugJoint5RotationKeys
};

NJS_MKEY_A alMinimalKindNineHugJoint7RotationKeys[16] = {
ASSET_alMinimalKindNineHugJoint7RotationKeys
};

NJS_MKEY_A alMinimalKindNineHugJoint8RotationKeys[16] = {
ASSET_alMinimalKindNineHugJoint8RotationKeys
};

NJS_MKEY_A alMinimalKindNineHugJoint9RotationKeys[16] = {
ASSET_alMinimalKindNineHugJoint9RotationKeys
};

NJS_MKEY_F alMinimalKindNineHugJoint9ScaleKeys[16] = {
ASSET_alMinimalKindNineHugJoint9ScaleKeys
};

NJS_MDATA3 alMinimalKindNineHugMotionNodes[10] = {
#include "assets/ChaoMain/alMinimalKindNineHugMotionNodes.inc"
    { alMinimalKindNineHugMotionNodes_fields_0(NULL, NULL, NULL) },
    { alMinimalKindNineHugMotionNodes_fields_1(NULL, alMinimalKindNineHugJoint1RotationKeys, NULL) },
    { alMinimalKindNineHugMotionNodes_fields_2(NULL, alMinimalKindNineHugJoint2RotationKeys, NULL) },
    { alMinimalKindNineHugMotionNodes_fields_3(NULL, alMinimalKindNineHugJoint3RotationKeys, NULL) },
    { alMinimalKindNineHugMotionNodes_fields_4(NULL, NULL, NULL) },
    { alMinimalKindNineHugMotionNodes_fields_5(NULL, alMinimalKindNineHugJoint5RotationKeys, NULL) },
    { alMinimalKindNineHugMotionNodes_fields_6(NULL, NULL, NULL) },
    { alMinimalKindNineHugMotionNodes_fields_7(NULL, alMinimalKindNineHugJoint7RotationKeys, NULL) },
    { alMinimalKindNineHugMotionNodes_fields_8(NULL, alMinimalKindNineHugJoint8RotationKeys, NULL) },
    { alMinimalKindNineHugMotionNodes_fields_9(NULL, alMinimalKindNineHugJoint9RotationKeys, alMinimalKindNineHugJoint9ScaleKeys) },
};

NJS_MOTION al_mini_kuja_hug_motion = {
#include "assets/ChaoMain/al_mini_kuja_hug_motion.inc"
    al_mini_kuja_hug_motion_fields_0(alMinimalKindNineHugMotionNodes)
};

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[18];
    Uint32 end;
} CnkNormalStream18;
typedef char CnkNormalStream18Layout[(
    sizeof(CnkNormalStream18) == 444 &&
    offsetof(CnkNormalStream18, header) == 0 &&
    offsetof(CnkNormalStream18, range) == 4 &&
    offsetof(CnkNormalStream18, vertices) == 8 &&
    offsetof(CnkNormalStream18, end) == 440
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
    CnkNormalVertex vertices[11];
    Uint32 end;
} CnkNormalStream11;
typedef char CnkNormalStream11Layout[(
    sizeof(CnkNormalStream11) == 276 &&
    offsetof(CnkNormalStream11, header) == 0 &&
    offsetof(CnkNormalStream11, range) == 4 &&
    offsetof(CnkNormalStream11, vertices) == 8 &&
    offsetof(CnkNormalStream11, end) == 272
) ? 1 : -1];




typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[26];
    Uint32 end;
} CnkNormalStream26;
typedef char CnkNormalStream26Layout[(
    sizeof(CnkNormalStream26) == 636 &&
    offsetof(CnkNormalStream26, header) == 0 &&
    offsetof(CnkNormalStream26, range) == 4 &&
    offsetof(CnkNormalStream26, vertices) == 8 &&
    offsetof(CnkNormalStream26, end) == 632
) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[28];
    Uint32 end;
} CnkNormalStream28;
typedef char CnkNormalStream28Layout[(
    sizeof(CnkNormalStream28) == 684 &&
    offsetof(CnkNormalStream28, header) == 0 &&
    offsetof(CnkNormalStream28, range) == 4 &&
    offsetof(CnkNormalStream28, vertices) == 8 &&
    offsetof(CnkNormalStream28, end) == 680
) ? 1 : -1];


typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[25];
    Uint32 end;
} CnkNormalStream25;
typedef char CnkNormalStream25Layout[(
    sizeof(CnkNormalStream25) == 612 &&
    offsetof(CnkNormalStream25, header) == 0 &&
    offsetof(CnkNormalStream25, range) == 4 &&
    offsetof(CnkNormalStream25, vertices) == 8 &&
    offsetof(CnkNormalStream25, end) == 608
) ? 1 : -1];


typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[20];
    Uint32 end;
} CnkNormalStream20;
typedef char CnkNormalStream20Layout[(
    sizeof(CnkNormalStream20) == 492 &&
    offsetof(CnkNormalStream20, header) == 0 &&
    offsetof(CnkNormalStream20, range) == 4 &&
    offsetof(CnkNormalStream20, vertices) == 8 &&
    offsetof(CnkNormalStream20, end) == 488
) ? 1 : -1];

NJS_MKEY_F al_mini_kuja_walk_node1_position_keys[16] = {
ASSET_al_mini_kuja_walk_node1_position_keys
};

NJS_MKEY_A al_mini_kuja_walk_node1_rotation_keys[16] = {
ASSET_al_mini_kuja_walk_node1_rotation_keys
};

NJS_MKEY_F al_mini_kuja_walk_node2_position_keys[16] = {
ASSET_al_mini_kuja_walk_node2_position_keys
};

NJS_MKEY_A al_mini_kuja_walk_node2_rotation_keys[16] = {
ASSET_al_mini_kuja_walk_node2_rotation_keys
};

NJS_MKEY_A al_mini_kuja_walk_node3_rotation_keys[16] = {
ASSET_al_mini_kuja_walk_node3_rotation_keys
};

NJS_MKEY_A al_mini_kuja_walk_node5_rotation_keys[16] = {
ASSET_al_mini_kuja_walk_node5_rotation_keys
};

NJS_MKEY_F al_mini_kuja_walk_node7_position_keys[16] = {
ASSET_al_mini_kuja_walk_node7_position_keys
};

NJS_MKEY_A al_mini_kuja_walk_node7_rotation_keys[16] = {
ASSET_al_mini_kuja_walk_node7_rotation_keys
};

NJS_MKEY_F al_mini_kuja_walk_node8_position_keys[16] = {
ASSET_al_mini_kuja_walk_node8_position_keys
};

NJS_MKEY_A al_mini_kuja_walk_node8_rotation_keys[16] = {
ASSET_al_mini_kuja_walk_node8_rotation_keys
};

NJS_MKEY_F al_mini_kuja_walk_node9_position_keys[16] = {
ASSET_al_mini_kuja_walk_node9_position_keys
};

NJS_MKEY_A al_mini_kuja_walk_node9_rotation_keys[16] = {
ASSET_al_mini_kuja_walk_node9_rotation_keys
};

NJS_MDATA2 al_mini_kuja_walk_tracks[10] = {
#include "assets/ChaoMain/al_mini_kuja_walk_tracks.inc"
    { al_mini_kuja_walk_tracks_fields_0(NULL, NULL) },
    { al_mini_kuja_walk_tracks_fields_1(al_mini_kuja_walk_node1_position_keys, al_mini_kuja_walk_node1_rotation_keys) },
    { al_mini_kuja_walk_tracks_fields_2(al_mini_kuja_walk_node2_position_keys, al_mini_kuja_walk_node2_rotation_keys) },
    { al_mini_kuja_walk_tracks_fields_3(NULL, al_mini_kuja_walk_node3_rotation_keys) },
    { al_mini_kuja_walk_tracks_fields_4(NULL, NULL) },
    { al_mini_kuja_walk_tracks_fields_5(NULL, al_mini_kuja_walk_node5_rotation_keys) },
    { al_mini_kuja_walk_tracks_fields_6(NULL, NULL) },
    { al_mini_kuja_walk_tracks_fields_7(al_mini_kuja_walk_node7_position_keys, al_mini_kuja_walk_node7_rotation_keys) },
    { al_mini_kuja_walk_tracks_fields_8(al_mini_kuja_walk_node8_position_keys, al_mini_kuja_walk_node8_rotation_keys) },
    { al_mini_kuja_walk_tracks_fields_9(al_mini_kuja_walk_node9_position_keys, al_mini_kuja_walk_node9_rotation_keys) },
};

NJS_MOTION al_mini_kuja_walk_motion = {
#include "assets/ChaoMain/al_mini_kuja_walk_motion.inc"
    al_mini_kuja_walk_motion_fields_0(al_mini_kuja_walk_tracks)
};

NJS_MKEY_F al_mini_kuja_wait_node1_position_keys[4] = {
ASSET_al_mini_kuja_wait_node1_position_keys
};

NJS_MKEY_A al_mini_kuja_wait_node1_rotation_keys[4] = {
ASSET_al_mini_kuja_wait_node1_rotation_keys
};

NJS_MKEY_A al_mini_kuja_wait_node2_rotation_keys[4] = {
ASSET_al_mini_kuja_wait_node2_rotation_keys
};

NJS_MKEY_A al_mini_kuja_wait_node3_rotation_keys[4] = {
ASSET_al_mini_kuja_wait_node3_rotation_keys
};

NJS_MKEY_A al_mini_kuja_wait_node5_rotation_keys[4] = {
ASSET_al_mini_kuja_wait_node5_rotation_keys
};

NJS_MKEY_A al_mini_kuja_wait_node7_rotation_keys[4] = {
ASSET_al_mini_kuja_wait_node7_rotation_keys
};

NJS_MKEY_A al_mini_kuja_wait_node8_rotation_keys[4] = {
ASSET_al_mini_kuja_wait_node8_rotation_keys
};

NJS_MKEY_A al_mini_kuja_wait_node9_rotation_keys[4] = {
ASSET_al_mini_kuja_wait_node9_rotation_keys
};

NJS_MDATA2 al_mini_kuja_wait_tracks[10] = {
#include "assets/ChaoMain/al_mini_kuja_wait_tracks.inc"
    { al_mini_kuja_wait_tracks_fields_0(NULL, NULL) },
    { al_mini_kuja_wait_tracks_fields_1(al_mini_kuja_wait_node1_position_keys, al_mini_kuja_wait_node1_rotation_keys) },
    { al_mini_kuja_wait_tracks_fields_2(NULL, al_mini_kuja_wait_node2_rotation_keys) },
    { al_mini_kuja_wait_tracks_fields_3(NULL, al_mini_kuja_wait_node3_rotation_keys) },
    { al_mini_kuja_wait_tracks_fields_4(NULL, NULL) },
    { al_mini_kuja_wait_tracks_fields_5(NULL, al_mini_kuja_wait_node5_rotation_keys) },
    { al_mini_kuja_wait_tracks_fields_6(NULL, NULL) },
    { al_mini_kuja_wait_tracks_fields_7(NULL, al_mini_kuja_wait_node7_rotation_keys) },
    { al_mini_kuja_wait_tracks_fields_8(NULL, al_mini_kuja_wait_node8_rotation_keys) },
    { al_mini_kuja_wait_tracks_fields_9(NULL, al_mini_kuja_wait_node9_rotation_keys) },
};

NJS_MOTION al_mini_kuja_wait_motion = {
#include "assets/ChaoMain/al_mini_kuja_wait_motion.inc"
    al_mini_kuja_wait_motion_fields_0(al_mini_kuja_wait_tracks)
};

NJS_MKEY_F al_mini_kuja_fly_node1_position_keys[16] = {
ASSET_al_mini_kuja_fly_node1_position_keys
};

NJS_MKEY_A al_mini_kuja_fly_node1_rotation_keys[16] = {
ASSET_al_mini_kuja_fly_node1_rotation_keys
};

NJS_MKEY_F al_mini_kuja_fly_node2_position_keys[16] = {
ASSET_al_mini_kuja_fly_node2_position_keys
};

NJS_MKEY_A al_mini_kuja_fly_node2_rotation_keys[16] = {
ASSET_al_mini_kuja_fly_node2_rotation_keys
};

NJS_MKEY_F al_mini_kuja_fly_node3_position_keys[16] = {
ASSET_al_mini_kuja_fly_node3_position_keys
};

NJS_MKEY_A al_mini_kuja_fly_node3_rotation_keys[16] = {
ASSET_al_mini_kuja_fly_node3_rotation_keys
};

NJS_MKEY_F al_mini_kuja_fly_node4_position_keys[16] = {
ASSET_al_mini_kuja_fly_node4_position_keys
};

NJS_MKEY_A al_mini_kuja_fly_node4_rotation_keys[16] = {
ASSET_al_mini_kuja_fly_node4_rotation_keys
};

NJS_MKEY_F al_mini_kuja_fly_node5_position_keys[16] = {
ASSET_al_mini_kuja_fly_node5_position_keys
};

NJS_MKEY_A al_mini_kuja_fly_node5_rotation_keys[16] = {
ASSET_al_mini_kuja_fly_node5_rotation_keys
};

NJS_MKEY_F al_mini_kuja_fly_node6_position_keys[16] = {
ASSET_al_mini_kuja_fly_node6_position_keys
};

NJS_MKEY_A al_mini_kuja_fly_node6_rotation_keys[16] = {
ASSET_al_mini_kuja_fly_node6_rotation_keys
};

NJS_MKEY_A al_mini_kuja_fly_node7_rotation_keys[16] = {
ASSET_al_mini_kuja_fly_node7_rotation_keys
};

NJS_MKEY_A al_mini_kuja_fly_node8_rotation_keys[16] = {
ASSET_al_mini_kuja_fly_node8_rotation_keys
};

NJS_MKEY_A al_mini_kuja_fly_node9_rotation_keys[16] = {
ASSET_al_mini_kuja_fly_node9_rotation_keys
};

NJS_MDATA2 al_mini_kuja_fly_tracks[10] = {
#include "assets/ChaoMain/al_mini_kuja_fly_tracks.inc"
    { al_mini_kuja_fly_tracks_fields_0(NULL, NULL) },
    { al_mini_kuja_fly_tracks_fields_1(al_mini_kuja_fly_node1_position_keys, al_mini_kuja_fly_node1_rotation_keys) },
    { al_mini_kuja_fly_tracks_fields_2(al_mini_kuja_fly_node2_position_keys, al_mini_kuja_fly_node2_rotation_keys) },
    { al_mini_kuja_fly_tracks_fields_3(al_mini_kuja_fly_node3_position_keys, al_mini_kuja_fly_node3_rotation_keys) },
    { al_mini_kuja_fly_tracks_fields_4(al_mini_kuja_fly_node4_position_keys, al_mini_kuja_fly_node4_rotation_keys) },
    { al_mini_kuja_fly_tracks_fields_5(al_mini_kuja_fly_node5_position_keys, al_mini_kuja_fly_node5_rotation_keys) },
    { al_mini_kuja_fly_tracks_fields_6(al_mini_kuja_fly_node6_position_keys, al_mini_kuja_fly_node6_rotation_keys) },
    { al_mini_kuja_fly_tracks_fields_7(NULL, al_mini_kuja_fly_node7_rotation_keys) },
    { al_mini_kuja_fly_tracks_fields_8(NULL, al_mini_kuja_fly_node8_rotation_keys) },
    { al_mini_kuja_fly_tracks_fields_9(NULL, al_mini_kuja_fly_node9_rotation_keys) },
};

NJS_MOTION al_mini_kuja_fly_motion = {
#include "assets/ChaoMain/al_mini_kuja_fly_motion.inc"
    al_mini_kuja_fly_motion_fields_0(al_mini_kuja_fly_tracks)
};

Sint16 al_mini_kuma_node9_polygons[60] = {
ASSET_al_mini_kuma_node9_polygons
};

CnkNormalStream5 al_mini_kuma_node9_vertices = {
ASSET_al_mini_kuma_node9_vertices
};

NJS_CNK_MODEL al_mini_kuma_node9_model = {
#include "assets/ChaoMain/al_mini_kuma_node9_model.inc"
    al_mini_kuma_node9_model_fields_0((Sint32*)&al_mini_kuma_node9_vertices, al_mini_kuma_node9_polygons)
};

NJS_CNK_OBJECT al_mini_kuma_node9 = {
#include "assets/ChaoMain/al_mini_kuma_node9.inc"
    al_mini_kuma_node9_fields_0(&al_mini_kuma_node9_model, NULL, NULL)
};

Sint16 al_mini_kuma_node8_polygons[78] = {
ASSET_al_mini_kuma_node8_polygons
};

CnkNormalStream8 al_mini_kuma_node8_vertices = {
ASSET_al_mini_kuma_node8_vertices
};

NJS_CNK_MODEL al_mini_kuma_node8_model = {
#include "assets/ChaoMain/al_mini_kuma_node8_model.inc"
    al_mini_kuma_node8_model_fields_0((Sint32*)&al_mini_kuma_node8_vertices, al_mini_kuma_node8_polygons)
};

NJS_CNK_OBJECT al_mini_kuma_node8 = {
#include "assets/ChaoMain/al_mini_kuma_node8.inc"
    al_mini_kuma_node8_fields_0(&al_mini_kuma_node8_model, NULL, &al_mini_kuma_node9)
};

Sint16 al_mini_kuma_node7_polygons[78] = {
ASSET_al_mini_kuma_node7_polygons
};

CnkNormalStream8 al_mini_kuma_node7_vertices = {
ASSET_al_mini_kuma_node7_vertices
};

NJS_CNK_MODEL al_mini_kuma_node7_model = {
#include "assets/ChaoMain/al_mini_kuma_node7_model.inc"
    al_mini_kuma_node7_model_fields_0((Sint32*)&al_mini_kuma_node7_vertices, al_mini_kuma_node7_polygons)
};

NJS_CNK_OBJECT al_mini_kuma_node7 = {
#include "assets/ChaoMain/al_mini_kuma_node7.inc"
    al_mini_kuma_node7_fields_0(&al_mini_kuma_node7_model, NULL, &al_mini_kuma_node8)
};

Sint16 al_mini_kuma_node6_polygons[40] = {
ASSET_al_mini_kuma_node6_polygons
};

CnkNormalStream6 al_mini_kuma_node6_vertices = {
ASSET_al_mini_kuma_node6_vertices
};

NJS_CNK_MODEL al_mini_kuma_node6_model = {
#include "assets/ChaoMain/al_mini_kuma_node6_model.inc"
    al_mini_kuma_node6_model_fields_0((Sint32*)&al_mini_kuma_node6_vertices, al_mini_kuma_node6_polygons)
};

NJS_CNK_OBJECT al_mini_kuma_node6 = {
#include "assets/ChaoMain/al_mini_kuma_node6.inc"
    al_mini_kuma_node6_fields_0(&al_mini_kuma_node6_model, NULL, NULL)
};

Sint16 al_mini_kuma_node5_polygons[40] = {
ASSET_al_mini_kuma_node5_polygons
};

CnkNormalStream6 al_mini_kuma_node5_vertices = {
ASSET_al_mini_kuma_node5_vertices
};

NJS_CNK_MODEL al_mini_kuma_node5_model = {
#include "assets/ChaoMain/al_mini_kuma_node5_model.inc"
    al_mini_kuma_node5_model_fields_0((Sint32*)&al_mini_kuma_node5_vertices, al_mini_kuma_node5_polygons)
};

NJS_CNK_OBJECT al_mini_kuma_node5 = {
#include "assets/ChaoMain/al_mini_kuma_node5.inc"
    al_mini_kuma_node5_fields_0(&al_mini_kuma_node5_model, NULL, &al_mini_kuma_node6)
};

Sint16 al_mini_kuma_node4_polygons[180] = {
ASSET_al_mini_kuma_node4_polygons
};

CnkNormalStream17 al_mini_kuma_node4_vertices = {
ASSET_al_mini_kuma_node4_vertices
};

NJS_CNK_MODEL al_mini_kuma_node4_model = {
#include "assets/ChaoMain/al_mini_kuma_node4_model.inc"
    al_mini_kuma_node4_model_fields_0((Sint32*)&al_mini_kuma_node4_vertices, al_mini_kuma_node4_polygons)
};

NJS_CNK_OBJECT al_mini_kuma_node4 = {
#include "assets/ChaoMain/al_mini_kuma_node4.inc"
    al_mini_kuma_node4_fields_0(&al_mini_kuma_node4_model, &al_mini_kuma_node5, &al_mini_kuma_node7)
};

Sint16 al_mini_kuma_node3_polygons[104] = {
ASSET_al_mini_kuma_node3_polygons
};

CnkNormalStream10 al_mini_kuma_node3_vertices = {
ASSET_al_mini_kuma_node3_vertices
};

NJS_CNK_MODEL al_mini_kuma_node3_model = {
#include "assets/ChaoMain/al_mini_kuma_node3_model.inc"
    al_mini_kuma_node3_model_fields_0((Sint32*)&al_mini_kuma_node3_vertices, al_mini_kuma_node3_polygons)
};

NJS_CNK_OBJECT al_mini_kuma_node3 = {
#include "assets/ChaoMain/al_mini_kuma_node3.inc"
    al_mini_kuma_node3_fields_0(&al_mini_kuma_node3_model, NULL, &al_mini_kuma_node4)
};

Sint16 al_mini_kuma_node2_polygons[104] = {
ASSET_al_mini_kuma_node2_polygons
};

CnkNormalStream10 al_mini_kuma_node2_vertices = {
ASSET_al_mini_kuma_node2_vertices
};

NJS_CNK_MODEL al_mini_kuma_node2_model = {
#include "assets/ChaoMain/al_mini_kuma_node2_model.inc"
    al_mini_kuma_node2_model_fields_0((Sint32*)&al_mini_kuma_node2_vertices, al_mini_kuma_node2_polygons)
};

NJS_CNK_OBJECT al_mini_kuma_node2 = {
#include "assets/ChaoMain/al_mini_kuma_node2.inc"
    al_mini_kuma_node2_fields_0(&al_mini_kuma_node2_model, NULL, &al_mini_kuma_node3)
};

Sint16 al_mini_kuma_node1_polygons[142] = {
ASSET_al_mini_kuma_node1_polygons
};

CnkNormalStream18 al_mini_kuma_node1_vertices = {
ASSET_al_mini_kuma_node1_vertices
};

NJS_CNK_MODEL al_mini_kuma_node1_model = {
#include "assets/ChaoMain/al_mini_kuma_node1_model.inc"
    al_mini_kuma_node1_model_fields_0((Sint32*)&al_mini_kuma_node1_vertices, al_mini_kuma_node1_polygons)
};

NJS_CNK_OBJECT al_mini_kuma_node1 = {
#include "assets/ChaoMain/al_mini_kuma_node1.inc"
    al_mini_kuma_node1_fields_0(&al_mini_kuma_node1_model, &al_mini_kuma_node2, NULL)
};

NJS_CNK_OBJECT al_mini_kuma_root = {
#include "assets/ChaoMain/al_mini_kuma_root.inc"
    al_mini_kuma_root_fields_0(NULL, &al_mini_kuma_node1, NULL)
};

NJS_MKEY_A al_mini_kuma_hug_node1_rotation_keys[16] = {
ASSET_al_mini_kuma_hug_node1_rotation_keys
};

NJS_MKEY_A al_mini_kuma_hug_node2_rotation_keys[16] = {
ASSET_al_mini_kuma_hug_node2_rotation_keys
};

NJS_MKEY_A al_mini_kuma_hug_node3_rotation_keys[16] = {
ASSET_al_mini_kuma_hug_node3_rotation_keys
};

NJS_MKEY_A al_mini_kuma_hug_node4_rotation_keys[16] = {
ASSET_al_mini_kuma_hug_node4_rotation_keys
};

NJS_MKEY_A al_mini_kuma_hug_node5_rotation_keys[16] = {
ASSET_al_mini_kuma_hug_node5_rotation_keys
};

NJS_MKEY_A al_mini_kuma_hug_node6_rotation_keys[16] = {
ASSET_al_mini_kuma_hug_node6_rotation_keys
};

NJS_MKEY_A al_mini_kuma_hug_node7_rotation_keys[16] = {
ASSET_al_mini_kuma_hug_node7_rotation_keys
};

NJS_MKEY_A al_mini_kuma_hug_node8_rotation_keys[16] = {
ASSET_al_mini_kuma_hug_node8_rotation_keys
};

NJS_MKEY_A al_mini_kuma_hug_node9_rotation_keys[16] = {
ASSET_al_mini_kuma_hug_node9_rotation_keys
};

NJS_MDATA2 al_mini_kuma_hug_tracks[10] = {
#include "assets/ChaoMain/al_mini_kuma_hug_tracks.inc"
    { al_mini_kuma_hug_tracks_fields_0(NULL, NULL) },
    { al_mini_kuma_hug_tracks_fields_1(NULL, al_mini_kuma_hug_node1_rotation_keys) },
    { al_mini_kuma_hug_tracks_fields_2(NULL, al_mini_kuma_hug_node2_rotation_keys) },
    { al_mini_kuma_hug_tracks_fields_3(NULL, al_mini_kuma_hug_node3_rotation_keys) },
    { al_mini_kuma_hug_tracks_fields_4(NULL, al_mini_kuma_hug_node4_rotation_keys) },
    { al_mini_kuma_hug_tracks_fields_5(NULL, al_mini_kuma_hug_node5_rotation_keys) },
    { al_mini_kuma_hug_tracks_fields_6(NULL, al_mini_kuma_hug_node6_rotation_keys) },
    { al_mini_kuma_hug_tracks_fields_7(NULL, al_mini_kuma_hug_node7_rotation_keys) },
    { al_mini_kuma_hug_tracks_fields_8(NULL, al_mini_kuma_hug_node8_rotation_keys) },
    { al_mini_kuma_hug_tracks_fields_9(NULL, al_mini_kuma_hug_node9_rotation_keys) },
};

NJS_MOTION al_mini_kuma_hug_motion = {
#include "assets/ChaoMain/al_mini_kuma_hug_motion.inc"
    al_mini_kuma_hug_motion_fields_0(al_mini_kuma_hug_tracks)
};

NJS_MKEY_F al_mini_kuma_walk_node1_position_keys[16] = {
ASSET_al_mini_kuma_walk_node1_position_keys
};

NJS_MKEY_A al_mini_kuma_walk_node1_rotation_keys[16] = {
ASSET_al_mini_kuma_walk_node1_rotation_keys
};

NJS_MKEY_A al_mini_kuma_walk_node2_rotation_keys[16] = {
ASSET_al_mini_kuma_walk_node2_rotation_keys
};

NJS_MKEY_A al_mini_kuma_walk_node3_rotation_keys[16] = {
ASSET_al_mini_kuma_walk_node3_rotation_keys
};

NJS_MKEY_A al_mini_kuma_walk_node4_rotation_keys[16] = {
ASSET_al_mini_kuma_walk_node4_rotation_keys
};

NJS_MKEY_A al_mini_kuma_walk_node5_rotation_keys[16] = {
ASSET_al_mini_kuma_walk_node5_rotation_keys
};

NJS_MKEY_A al_mini_kuma_walk_node6_rotation_keys[16] = {
ASSET_al_mini_kuma_walk_node6_rotation_keys
};

NJS_MKEY_A al_mini_kuma_walk_node7_rotation_keys[16] = {
ASSET_al_mini_kuma_walk_node7_rotation_keys
};

NJS_MKEY_A al_mini_kuma_walk_node8_rotation_keys[16] = {
ASSET_al_mini_kuma_walk_node8_rotation_keys
};

NJS_MKEY_A al_mini_kuma_walk_node9_rotation_keys[16] = {
ASSET_al_mini_kuma_walk_node9_rotation_keys
};

NJS_MDATA2 al_mini_kuma_walk_tracks[10] = {
#include "assets/ChaoMain/al_mini_kuma_walk_tracks.inc"
    { al_mini_kuma_walk_tracks_fields_0(NULL, NULL) },
    { al_mini_kuma_walk_tracks_fields_1(al_mini_kuma_walk_node1_position_keys, al_mini_kuma_walk_node1_rotation_keys) },
    { al_mini_kuma_walk_tracks_fields_2(NULL, al_mini_kuma_walk_node2_rotation_keys) },
    { al_mini_kuma_walk_tracks_fields_3(NULL, al_mini_kuma_walk_node3_rotation_keys) },
    { al_mini_kuma_walk_tracks_fields_4(NULL, al_mini_kuma_walk_node4_rotation_keys) },
    { al_mini_kuma_walk_tracks_fields_5(NULL, al_mini_kuma_walk_node5_rotation_keys) },
    { al_mini_kuma_walk_tracks_fields_6(NULL, al_mini_kuma_walk_node6_rotation_keys) },
    { al_mini_kuma_walk_tracks_fields_7(NULL, al_mini_kuma_walk_node7_rotation_keys) },
    { al_mini_kuma_walk_tracks_fields_8(NULL, al_mini_kuma_walk_node8_rotation_keys) },
    { al_mini_kuma_walk_tracks_fields_9(NULL, al_mini_kuma_walk_node9_rotation_keys) },
};

NJS_MOTION al_mini_kuma_walk_motion = {
#include "assets/ChaoMain/al_mini_kuma_walk_motion.inc"
    al_mini_kuma_walk_motion_fields_0(al_mini_kuma_walk_tracks)
};

NJS_MKEY_F al_mini_kuma_wait_node1_position_keys[4] = {
ASSET_al_mini_kuma_wait_node1_position_keys
};

NJS_MKEY_A al_mini_kuma_wait_node1_rotation_keys[4] = {
ASSET_al_mini_kuma_wait_node1_rotation_keys
};

NJS_MKEY_A al_mini_kuma_wait_node2_rotation_keys[4] = {
ASSET_al_mini_kuma_wait_node2_rotation_keys
};

NJS_MKEY_A al_mini_kuma_wait_node3_rotation_keys[4] = {
ASSET_al_mini_kuma_wait_node3_rotation_keys
};

NJS_MKEY_A al_mini_kuma_wait_node4_rotation_keys[4] = {
ASSET_al_mini_kuma_wait_node4_rotation_keys
};

NJS_MKEY_A al_mini_kuma_wait_node5_rotation_keys[4] = {
ASSET_al_mini_kuma_wait_node5_rotation_keys
};

NJS_MKEY_A al_mini_kuma_wait_node6_rotation_keys[4] = {
ASSET_al_mini_kuma_wait_node6_rotation_keys
};

NJS_MKEY_A al_mini_kuma_wait_node7_rotation_keys[4] = {
ASSET_al_mini_kuma_wait_node7_rotation_keys
};

NJS_MKEY_A al_mini_kuma_wait_node8_rotation_keys[4] = {
ASSET_al_mini_kuma_wait_node8_rotation_keys
};

NJS_MKEY_A al_mini_kuma_wait_node9_rotation_keys[4] = {
ASSET_al_mini_kuma_wait_node9_rotation_keys
};

NJS_MDATA2 al_mini_kuma_wait_tracks[10] = {
#include "assets/ChaoMain/al_mini_kuma_wait_tracks.inc"
    { al_mini_kuma_wait_tracks_fields_0(NULL, NULL) },
    { al_mini_kuma_wait_tracks_fields_1(al_mini_kuma_wait_node1_position_keys, al_mini_kuma_wait_node1_rotation_keys) },
    { al_mini_kuma_wait_tracks_fields_2(NULL, al_mini_kuma_wait_node2_rotation_keys) },
    { al_mini_kuma_wait_tracks_fields_3(NULL, al_mini_kuma_wait_node3_rotation_keys) },
    { al_mini_kuma_wait_tracks_fields_4(NULL, al_mini_kuma_wait_node4_rotation_keys) },
    { al_mini_kuma_wait_tracks_fields_5(NULL, al_mini_kuma_wait_node5_rotation_keys) },
    { al_mini_kuma_wait_tracks_fields_6(NULL, al_mini_kuma_wait_node6_rotation_keys) },
    { al_mini_kuma_wait_tracks_fields_7(NULL, al_mini_kuma_wait_node7_rotation_keys) },
    { al_mini_kuma_wait_tracks_fields_8(NULL, al_mini_kuma_wait_node8_rotation_keys) },
    { al_mini_kuma_wait_tracks_fields_9(NULL, al_mini_kuma_wait_node9_rotation_keys) },
};

NJS_MOTION al_mini_kuma_wait_motion = {
#include "assets/ChaoMain/al_mini_kuma_wait_motion.inc"
    al_mini_kuma_wait_motion_fields_0(al_mini_kuma_wait_tracks)
};

Sint16 al_mini_oum_node9_polygons[40] = {
ASSET_al_mini_oum_node9_polygons
};

CnkNormalStream6 al_mini_oum_node9_vertices = {
ASSET_al_mini_oum_node9_vertices
};

NJS_CNK_MODEL al_mini_oum_node9_model = {
#include "assets/ChaoMain/al_mini_oum_node9_model.inc"
    al_mini_oum_node9_model_fields_0((Sint32*)&al_mini_oum_node9_vertices, al_mini_oum_node9_polygons)
};

NJS_CNK_OBJECT al_mini_oum_node9 = {
#include "assets/ChaoMain/al_mini_oum_node9.inc"
    al_mini_oum_node9_fields_0(&al_mini_oum_node9_model, NULL, NULL)
};

Sint16 al_mini_oum_node8_polygons[56] = {
ASSET_al_mini_oum_node8_polygons
};

CnkNormalStream7 al_mini_oum_node8_vertices = {
ASSET_al_mini_oum_node8_vertices
};

NJS_CNK_MODEL al_mini_oum_node8_model = {
#include "assets/ChaoMain/al_mini_oum_node8_model.inc"
    al_mini_oum_node8_model_fields_0((Sint32*)&al_mini_oum_node8_vertices, al_mini_oum_node8_polygons)
};

NJS_CNK_OBJECT al_mini_oum_node8 = {
#include "assets/ChaoMain/al_mini_oum_node8.inc"
    al_mini_oum_node8_fields_0(&al_mini_oum_node8_model, NULL, &al_mini_oum_node9)
};

Sint16 al_mini_oum_node7_polygons[56] = {
ASSET_al_mini_oum_node7_polygons
};

CnkNormalStream7 al_mini_oum_node7_vertices = {
ASSET_al_mini_oum_node7_vertices
};

NJS_CNK_MODEL al_mini_oum_node7_model = {
#include "assets/ChaoMain/al_mini_oum_node7_model.inc"
    al_mini_oum_node7_model_fields_0((Sint32*)&al_mini_oum_node7_vertices, al_mini_oum_node7_polygons)
};

NJS_CNK_OBJECT al_mini_oum_node7 = {
#include "assets/ChaoMain/al_mini_oum_node7.inc"
    al_mini_oum_node7_fields_0(&al_mini_oum_node7_model, NULL, &al_mini_oum_node8)
};

Sint16 al_mini_oum_node6_polygons[26] = {
ASSET_al_mini_oum_node6_polygons
};

CnkNormalStream4 al_mini_oum_node6_vertices = {
ASSET_al_mini_oum_node6_vertices
};

NJS_CNK_MODEL al_mini_oum_node6_model = {
#include "assets/ChaoMain/al_mini_oum_node6_model.inc"
    al_mini_oum_node6_model_fields_0((Sint32*)&al_mini_oum_node6_vertices, al_mini_oum_node6_polygons)
};

NJS_CNK_OBJECT al_mini_oum_node6 = {
#include "assets/ChaoMain/al_mini_oum_node6.inc"
    al_mini_oum_node6_fields_0(&al_mini_oum_node6_model, NULL, NULL)
};

Sint16 al_mini_oum_node5_polygons[46] = {
ASSET_al_mini_oum_node5_polygons
};

CnkNormalStream7 al_mini_oum_node5_vertices = {
ASSET_al_mini_oum_node5_vertices
};

NJS_CNK_MODEL al_mini_oum_node5_model = {
#include "assets/ChaoMain/al_mini_oum_node5_model.inc"
    al_mini_oum_node5_model_fields_0((Sint32*)&al_mini_oum_node5_vertices, al_mini_oum_node5_polygons)
};

NJS_CNK_OBJECT al_mini_oum_node5 = {
#include "assets/ChaoMain/al_mini_oum_node5.inc"
    al_mini_oum_node5_fields_0(&al_mini_oum_node5_model, &al_mini_oum_node6, &al_mini_oum_node7)
};

Sint16 al_mini_oum_node4_polygons[26] = {
ASSET_al_mini_oum_node4_polygons
};

CnkNormalStream4 al_mini_oum_node4_vertices = {
ASSET_al_mini_oum_node4_vertices
};

NJS_CNK_MODEL al_mini_oum_node4_model = {
#include "assets/ChaoMain/al_mini_oum_node4_model.inc"
    al_mini_oum_node4_model_fields_0((Sint32*)&al_mini_oum_node4_vertices, al_mini_oum_node4_polygons)
};

NJS_CNK_OBJECT al_mini_oum_node4 = {
#include "assets/ChaoMain/al_mini_oum_node4.inc"
    al_mini_oum_node4_fields_0(&al_mini_oum_node4_model, NULL, NULL)
};

Sint16 al_mini_oum_node3_polygons[46] = {
ASSET_al_mini_oum_node3_polygons
};

CnkNormalStream7 al_mini_oum_node3_vertices = {
ASSET_al_mini_oum_node3_vertices
};

NJS_CNK_MODEL al_mini_oum_node3_model = {
#include "assets/ChaoMain/al_mini_oum_node3_model.inc"
    al_mini_oum_node3_model_fields_0((Sint32*)&al_mini_oum_node3_vertices, al_mini_oum_node3_polygons)
};

NJS_CNK_OBJECT al_mini_oum_node3 = {
#include "assets/ChaoMain/al_mini_oum_node3.inc"
    al_mini_oum_node3_fields_0(&al_mini_oum_node3_model, &al_mini_oum_node4, &al_mini_oum_node5)
};

Sint16 al_mini_oum_node2_polygons[230] = {
ASSET_al_mini_oum_node2_polygons
};

CnkNormalStream33 al_mini_oum_node2_vertices = {
ASSET_al_mini_oum_node2_vertices
};

NJS_CNK_MODEL al_mini_oum_node2_model = {
#include "assets/ChaoMain/al_mini_oum_node2_model.inc"
    al_mini_oum_node2_model_fields_0((Sint32*)&al_mini_oum_node2_vertices, al_mini_oum_node2_polygons)
};

NJS_CNK_OBJECT al_mini_oum_node2 = {
#include "assets/ChaoMain/al_mini_oum_node2.inc"
    al_mini_oum_node2_fields_0(&al_mini_oum_node2_model, NULL, &al_mini_oum_node3)
};

Sint16 al_mini_oum_node1_polygons[110] = {
ASSET_al_mini_oum_node1_polygons
};

CnkNormalStream15 al_mini_oum_node1_vertices = {
ASSET_al_mini_oum_node1_vertices
};

NJS_CNK_MODEL al_mini_oum_node1_model = {
#include "assets/ChaoMain/al_mini_oum_node1_model.inc"
    al_mini_oum_node1_model_fields_0((Sint32*)&al_mini_oum_node1_vertices, al_mini_oum_node1_polygons)
};

NJS_CNK_OBJECT al_mini_oum_node1 = {
#include "assets/ChaoMain/al_mini_oum_node1.inc"
    al_mini_oum_node1_fields_0(&al_mini_oum_node1_model, &al_mini_oum_node2, NULL)
};

NJS_CNK_OBJECT al_mini_oum_root = {
#include "assets/ChaoMain/al_mini_oum_root.inc"
    al_mini_oum_root_fields_0(NULL, &al_mini_oum_node1, NULL)
};

NJS_MKEY_F al_mini_oum_hug_node0_position_keys[2] = {
ASSET_al_mini_oum_hug_node0_position_keys
};

NJS_MKEY_A al_mini_oum_hug_node0_rotation_keys[2] = {
ASSET_al_mini_oum_hug_node0_rotation_keys
};

NJS_MKEY_F al_mini_oum_hug_node1_position_keys[2] = {
ASSET_al_mini_oum_hug_node1_position_keys
};

NJS_MKEY_A al_mini_oum_hug_node1_rotation_keys[2] = {
ASSET_al_mini_oum_hug_node1_rotation_keys
};

NJS_MKEY_F al_mini_oum_hug_node2_position_keys[2] = {
ASSET_al_mini_oum_hug_node2_position_keys
};

NJS_MKEY_A al_mini_oum_hug_node2_rotation_keys[16] = {
ASSET_al_mini_oum_hug_node2_rotation_keys
};

NJS_MKEY_F al_mini_oum_hug_node3_position_keys[2] = {
ASSET_al_mini_oum_hug_node3_position_keys
};

NJS_MKEY_A al_mini_oum_hug_node3_rotation_keys[16] = {
ASSET_al_mini_oum_hug_node3_rotation_keys
};

NJS_MKEY_F al_mini_oum_hug_node4_position_keys[2] = {
ASSET_al_mini_oum_hug_node4_position_keys
};

NJS_MKEY_A al_mini_oum_hug_node4_rotation_keys[16] = {
ASSET_al_mini_oum_hug_node4_rotation_keys
};

NJS_MKEY_F al_mini_oum_hug_node5_position_keys[2] = {
ASSET_al_mini_oum_hug_node5_position_keys
};

NJS_MKEY_A al_mini_oum_hug_node5_rotation_keys[16] = {
ASSET_al_mini_oum_hug_node5_rotation_keys
};

NJS_MKEY_F al_mini_oum_hug_node6_position_keys[2] = {
ASSET_al_mini_oum_hug_node6_position_keys
};

NJS_MKEY_A al_mini_oum_hug_node6_rotation_keys[16] = {
ASSET_al_mini_oum_hug_node6_rotation_keys
};

NJS_MKEY_F al_mini_oum_hug_node7_position_keys[2] = {
ASSET_al_mini_oum_hug_node7_position_keys
};

NJS_MKEY_A al_mini_oum_hug_node7_rotation_keys[16] = {
ASSET_al_mini_oum_hug_node7_rotation_keys
};

NJS_MKEY_F al_mini_oum_hug_node8_position_keys[2] = {
ASSET_al_mini_oum_hug_node8_position_keys
};

NJS_MKEY_A al_mini_oum_hug_node8_rotation_keys[16] = {
ASSET_al_mini_oum_hug_node8_rotation_keys
};

NJS_MKEY_F al_mini_oum_hug_node9_position_keys[2] = {
ASSET_al_mini_oum_hug_node9_position_keys
};

NJS_MKEY_A al_mini_oum_hug_node9_rotation_keys[16] = {
ASSET_al_mini_oum_hug_node9_rotation_keys
};

NJS_MDATA2 al_mini_oum_hug_tracks[10] = {
#include "assets/ChaoMain/al_mini_oum_hug_tracks.inc"
    { al_mini_oum_hug_tracks_fields_0(al_mini_oum_hug_node0_position_keys, al_mini_oum_hug_node0_rotation_keys) },
    { al_mini_oum_hug_tracks_fields_1(al_mini_oum_hug_node1_position_keys, al_mini_oum_hug_node1_rotation_keys) },
    { al_mini_oum_hug_tracks_fields_2(al_mini_oum_hug_node2_position_keys, al_mini_oum_hug_node2_rotation_keys) },
    { al_mini_oum_hug_tracks_fields_3(al_mini_oum_hug_node3_position_keys, al_mini_oum_hug_node3_rotation_keys) },
    { al_mini_oum_hug_tracks_fields_4(al_mini_oum_hug_node4_position_keys, al_mini_oum_hug_node4_rotation_keys) },
    { al_mini_oum_hug_tracks_fields_5(al_mini_oum_hug_node5_position_keys, al_mini_oum_hug_node5_rotation_keys) },
    { al_mini_oum_hug_tracks_fields_6(al_mini_oum_hug_node6_position_keys, al_mini_oum_hug_node6_rotation_keys) },
    { al_mini_oum_hug_tracks_fields_7(al_mini_oum_hug_node7_position_keys, al_mini_oum_hug_node7_rotation_keys) },
    { al_mini_oum_hug_tracks_fields_8(al_mini_oum_hug_node8_position_keys, al_mini_oum_hug_node8_rotation_keys) },
    { al_mini_oum_hug_tracks_fields_9(al_mini_oum_hug_node9_position_keys, al_mini_oum_hug_node9_rotation_keys) },
};

NJS_MOTION al_mini_oum_hug_motion = {
#include "assets/ChaoMain/al_mini_oum_hug_motion.inc"
    al_mini_oum_hug_motion_fields_0(al_mini_oum_hug_tracks)
};

NJS_MKEY_F al_mini_oum_walk_node0_position_keys[2] = {
ASSET_al_mini_oum_walk_node0_position_keys
};

NJS_MKEY_A al_mini_oum_walk_node0_rotation_keys[2] = {
ASSET_al_mini_oum_walk_node0_rotation_keys
};

NJS_MKEY_F al_mini_oum_walk_node1_position_keys[16] = {
ASSET_al_mini_oum_walk_node1_position_keys
};

NJS_MKEY_A al_mini_oum_walk_node1_rotation_keys[16] = {
ASSET_al_mini_oum_walk_node1_rotation_keys
};

NJS_MKEY_F al_mini_oum_walk_node2_position_keys[2] = {
ASSET_al_mini_oum_walk_node2_position_keys
};

NJS_MKEY_A al_mini_oum_walk_node2_rotation_keys[16] = {
ASSET_al_mini_oum_walk_node2_rotation_keys
};

NJS_MKEY_F al_mini_oum_walk_node3_position_keys[2] = {
ASSET_al_mini_oum_walk_node3_position_keys
};

NJS_MKEY_A al_mini_oum_walk_node3_rotation_keys[16] = {
ASSET_al_mini_oum_walk_node3_rotation_keys
};

NJS_MKEY_F al_mini_oum_walk_node4_position_keys[2] = {
ASSET_al_mini_oum_walk_node4_position_keys
};

NJS_MKEY_A al_mini_oum_walk_node4_rotation_keys[2] = {
ASSET_al_mini_oum_walk_node4_rotation_keys
};

NJS_MKEY_F al_mini_oum_walk_node5_position_keys[2] = {
ASSET_al_mini_oum_walk_node5_position_keys
};

NJS_MKEY_A al_mini_oum_walk_node5_rotation_keys[16] = {
ASSET_al_mini_oum_walk_node5_rotation_keys
};

NJS_MKEY_F al_mini_oum_walk_node6_position_keys[2] = {
ASSET_al_mini_oum_walk_node6_position_keys
};

NJS_MKEY_A al_mini_oum_walk_node6_rotation_keys[2] = {
ASSET_al_mini_oum_walk_node6_rotation_keys
};

NJS_MKEY_F al_mini_oum_walk_node7_position_keys[16] = {
ASSET_al_mini_oum_walk_node7_position_keys
};

NJS_MKEY_A al_mini_oum_walk_node7_rotation_keys[16] = {
ASSET_al_mini_oum_walk_node7_rotation_keys
};

NJS_MKEY_F al_mini_oum_walk_node8_position_keys[16] = {
ASSET_al_mini_oum_walk_node8_position_keys
};

NJS_MKEY_A al_mini_oum_walk_node8_rotation_keys[16] = {
ASSET_al_mini_oum_walk_node8_rotation_keys
};

NJS_MKEY_F al_mini_oum_walk_node9_position_keys[2] = {
ASSET_al_mini_oum_walk_node9_position_keys
};

NJS_MKEY_A al_mini_oum_walk_node9_rotation_keys[16] = {
ASSET_al_mini_oum_walk_node9_rotation_keys
};

NJS_MDATA2 al_mini_oum_walk_tracks[10] = {
#include "assets/ChaoMain/al_mini_oum_walk_tracks.inc"
    { al_mini_oum_walk_tracks_fields_0(al_mini_oum_walk_node0_position_keys, al_mini_oum_walk_node0_rotation_keys) },
    { al_mini_oum_walk_tracks_fields_1(al_mini_oum_walk_node1_position_keys, al_mini_oum_walk_node1_rotation_keys) },
    { al_mini_oum_walk_tracks_fields_2(al_mini_oum_walk_node2_position_keys, al_mini_oum_walk_node2_rotation_keys) },
    { al_mini_oum_walk_tracks_fields_3(al_mini_oum_walk_node3_position_keys, al_mini_oum_walk_node3_rotation_keys) },
    { al_mini_oum_walk_tracks_fields_4(al_mini_oum_walk_node4_position_keys, al_mini_oum_walk_node4_rotation_keys) },
    { al_mini_oum_walk_tracks_fields_5(al_mini_oum_walk_node5_position_keys, al_mini_oum_walk_node5_rotation_keys) },
    { al_mini_oum_walk_tracks_fields_6(al_mini_oum_walk_node6_position_keys, al_mini_oum_walk_node6_rotation_keys) },
    { al_mini_oum_walk_tracks_fields_7(al_mini_oum_walk_node7_position_keys, al_mini_oum_walk_node7_rotation_keys) },
    { al_mini_oum_walk_tracks_fields_8(al_mini_oum_walk_node8_position_keys, al_mini_oum_walk_node8_rotation_keys) },
    { al_mini_oum_walk_tracks_fields_9(al_mini_oum_walk_node9_position_keys, al_mini_oum_walk_node9_rotation_keys) },
};

NJS_MOTION al_mini_oum_walk_motion = {
#include "assets/ChaoMain/al_mini_oum_walk_motion.inc"
    al_mini_oum_walk_motion_fields_0(al_mini_oum_walk_tracks)
};

NJS_MKEY_F al_mini_oum_wait_node1_position_keys[4] = {
ASSET_al_mini_oum_wait_node1_position_keys
};

NJS_MKEY_A al_mini_oum_wait_node1_rotation_keys[4] = {
ASSET_al_mini_oum_wait_node1_rotation_keys
};

NJS_MKEY_A al_mini_oum_wait_node2_rotation_keys[4] = {
ASSET_al_mini_oum_wait_node2_rotation_keys
};

NJS_MKEY_A al_mini_oum_wait_node3_rotation_keys[4] = {
ASSET_al_mini_oum_wait_node3_rotation_keys
};

NJS_MKEY_A al_mini_oum_wait_node5_rotation_keys[4] = {
ASSET_al_mini_oum_wait_node5_rotation_keys
};

NJS_MKEY_A al_mini_oum_wait_node7_rotation_keys[4] = {
ASSET_al_mini_oum_wait_node7_rotation_keys
};

NJS_MKEY_A al_mini_oum_wait_node8_rotation_keys[4] = {
ASSET_al_mini_oum_wait_node8_rotation_keys
};

NJS_MKEY_A al_mini_oum_wait_node9_rotation_keys[4] = {
ASSET_al_mini_oum_wait_node9_rotation_keys
};

NJS_MDATA2 al_mini_oum_wait_tracks[10] = {
#include "assets/ChaoMain/al_mini_oum_wait_tracks.inc"
    { al_mini_oum_wait_tracks_fields_0(NULL, NULL) },
    { al_mini_oum_wait_tracks_fields_1(al_mini_oum_wait_node1_position_keys, al_mini_oum_wait_node1_rotation_keys) },
    { al_mini_oum_wait_tracks_fields_2(NULL, al_mini_oum_wait_node2_rotation_keys) },
    { al_mini_oum_wait_tracks_fields_3(NULL, al_mini_oum_wait_node3_rotation_keys) },
    { al_mini_oum_wait_tracks_fields_4(NULL, NULL) },
    { al_mini_oum_wait_tracks_fields_5(NULL, al_mini_oum_wait_node5_rotation_keys) },
    { al_mini_oum_wait_tracks_fields_6(NULL, NULL) },
    { al_mini_oum_wait_tracks_fields_7(NULL, al_mini_oum_wait_node7_rotation_keys) },
    { al_mini_oum_wait_tracks_fields_8(NULL, al_mini_oum_wait_node8_rotation_keys) },
    { al_mini_oum_wait_tracks_fields_9(NULL, al_mini_oum_wait_node9_rotation_keys) },
};

NJS_MOTION al_mini_oum_wait_motion = {
#include "assets/ChaoMain/al_mini_oum_wait_motion.inc"
    al_mini_oum_wait_motion_fields_0(al_mini_oum_wait_tracks)
};

NJS_MKEY_F al_mini_oum_fly_node0_position_keys[2] = {
ASSET_al_mini_oum_fly_node0_position_keys
};

NJS_MKEY_A al_mini_oum_fly_node0_rotation_keys[2] = {
ASSET_al_mini_oum_fly_node0_rotation_keys
};

NJS_MKEY_F al_mini_oum_fly_node1_position_keys[16] = {
ASSET_al_mini_oum_fly_node1_position_keys
};

NJS_MKEY_A al_mini_oum_fly_node1_rotation_keys[2] = {
ASSET_al_mini_oum_fly_node1_rotation_keys
};

NJS_MKEY_F al_mini_oum_fly_node2_position_keys[16] = {
ASSET_al_mini_oum_fly_node2_position_keys
};

NJS_MKEY_A al_mini_oum_fly_node2_rotation_keys[16] = {
ASSET_al_mini_oum_fly_node2_rotation_keys
};

NJS_MKEY_F al_mini_oum_fly_node3_position_keys[2] = {
ASSET_al_mini_oum_fly_node3_position_keys
};

NJS_MKEY_A al_mini_oum_fly_node3_rotation_keys[16] = {
ASSET_al_mini_oum_fly_node3_rotation_keys
};

NJS_MKEY_F al_mini_oum_fly_node4_position_keys[2] = {
ASSET_al_mini_oum_fly_node4_position_keys
};

NJS_MKEY_A al_mini_oum_fly_node4_rotation_keys[2] = {
ASSET_al_mini_oum_fly_node4_rotation_keys
};

NJS_MKEY_F al_mini_oum_fly_node5_position_keys[2] = {
ASSET_al_mini_oum_fly_node5_position_keys
};

NJS_MKEY_A al_mini_oum_fly_node5_rotation_keys[16] = {
ASSET_al_mini_oum_fly_node5_rotation_keys
};

NJS_MKEY_F al_mini_oum_fly_node6_position_keys[2] = {
ASSET_al_mini_oum_fly_node6_position_keys
};

NJS_MKEY_A al_mini_oum_fly_node6_rotation_keys[2] = {
ASSET_al_mini_oum_fly_node6_rotation_keys
};

NJS_MKEY_F al_mini_oum_fly_node7_position_keys[2] = {
ASSET_al_mini_oum_fly_node7_position_keys
};

NJS_MKEY_A al_mini_oum_fly_node7_rotation_keys[16] = {
ASSET_al_mini_oum_fly_node7_rotation_keys
};

NJS_MKEY_F al_mini_oum_fly_node8_position_keys[2] = {
ASSET_al_mini_oum_fly_node8_position_keys
};

NJS_MKEY_A al_mini_oum_fly_node8_rotation_keys[16] = {
ASSET_al_mini_oum_fly_node8_rotation_keys
};

NJS_MKEY_F al_mini_oum_fly_node9_position_keys[2] = {
ASSET_al_mini_oum_fly_node9_position_keys
};

NJS_MKEY_A al_mini_oum_fly_node9_rotation_keys[16] = {
ASSET_al_mini_oum_fly_node9_rotation_keys
};

NJS_MDATA2 al_mini_oum_fly_tracks[10] = {
#include "assets/ChaoMain/al_mini_oum_fly_tracks.inc"
    { al_mini_oum_fly_tracks_fields_0(al_mini_oum_fly_node0_position_keys, al_mini_oum_fly_node0_rotation_keys) },
    { al_mini_oum_fly_tracks_fields_1(al_mini_oum_fly_node1_position_keys, al_mini_oum_fly_node1_rotation_keys) },
    { al_mini_oum_fly_tracks_fields_2(al_mini_oum_fly_node2_position_keys, al_mini_oum_fly_node2_rotation_keys) },
    { al_mini_oum_fly_tracks_fields_3(al_mini_oum_fly_node3_position_keys, al_mini_oum_fly_node3_rotation_keys) },
    { al_mini_oum_fly_tracks_fields_4(al_mini_oum_fly_node4_position_keys, al_mini_oum_fly_node4_rotation_keys) },
    { al_mini_oum_fly_tracks_fields_5(al_mini_oum_fly_node5_position_keys, al_mini_oum_fly_node5_rotation_keys) },
    { al_mini_oum_fly_tracks_fields_6(al_mini_oum_fly_node6_position_keys, al_mini_oum_fly_node6_rotation_keys) },
    { al_mini_oum_fly_tracks_fields_7(al_mini_oum_fly_node7_position_keys, al_mini_oum_fly_node7_rotation_keys) },
    { al_mini_oum_fly_tracks_fields_8(al_mini_oum_fly_node8_position_keys, al_mini_oum_fly_node8_rotation_keys) },
    { al_mini_oum_fly_tracks_fields_9(al_mini_oum_fly_node9_position_keys, al_mini_oum_fly_node9_rotation_keys) },
};

NJS_MOTION al_mini_oum_fly_motion = {
#include "assets/ChaoMain/al_mini_oum_fly_motion.inc"
    al_mini_oum_fly_motion_fields_0(al_mini_oum_fly_tracks)
};

Sint16 al_mini_pen_node7_polygons[60] = {
ASSET_al_mini_pen_node7_polygons
};

CnkNormalStream8 al_mini_pen_node7_vertices = {
ASSET_al_mini_pen_node7_vertices
};

NJS_CNK_MODEL al_mini_pen_node7_model = {
#include "assets/ChaoMain/al_mini_pen_node7_model.inc"
    al_mini_pen_node7_model_fields_0((Sint32*)&al_mini_pen_node7_vertices, al_mini_pen_node7_polygons)
};

NJS_CNK_OBJECT al_mini_pen_node7 = {
#include "assets/ChaoMain/al_mini_pen_node7.inc"
    al_mini_pen_node7_fields_0(&al_mini_pen_node7_model, NULL, NULL)
};

Sint16 al_mini_pen_node6_polygons[60] = {
ASSET_al_mini_pen_node6_polygons
};

CnkNormalStream8 al_mini_pen_node6_vertices = {
ASSET_al_mini_pen_node6_vertices
};

NJS_CNK_MODEL al_mini_pen_node6_model = {
#include "assets/ChaoMain/al_mini_pen_node6_model.inc"
    al_mini_pen_node6_model_fields_0((Sint32*)&al_mini_pen_node6_vertices, al_mini_pen_node6_polygons)
};

NJS_CNK_OBJECT al_mini_pen_node6 = {
#include "assets/ChaoMain/al_mini_pen_node6.inc"
    al_mini_pen_node6_fields_0(&al_mini_pen_node6_model, NULL, &al_mini_pen_node7)
};

Sint16 al_mini_pen_node5_polygons[78] = {
ASSET_al_mini_pen_node5_polygons
};

CnkNormalStream8 al_mini_pen_node5_vertices = {
ASSET_al_mini_pen_node5_vertices
};

NJS_CNK_MODEL al_mini_pen_node5_model = {
#include "assets/ChaoMain/al_mini_pen_node5_model.inc"
    al_mini_pen_node5_model_fields_0((Sint32*)&al_mini_pen_node5_vertices, al_mini_pen_node5_polygons)
};

NJS_CNK_OBJECT al_mini_pen_node5 = {
#include "assets/ChaoMain/al_mini_pen_node5.inc"
    al_mini_pen_node5_fields_0(&al_mini_pen_node5_model, NULL, &al_mini_pen_node6)
};

Sint16 al_mini_pen_node4_polygons[78] = {
ASSET_al_mini_pen_node4_polygons
};

CnkNormalStream8 al_mini_pen_node4_vertices = {
ASSET_al_mini_pen_node4_vertices
};

NJS_CNK_MODEL al_mini_pen_node4_model = {
#include "assets/ChaoMain/al_mini_pen_node4_model.inc"
    al_mini_pen_node4_model_fields_0((Sint32*)&al_mini_pen_node4_vertices, al_mini_pen_node4_polygons)
};

NJS_CNK_OBJECT al_mini_pen_node4 = {
#include "assets/ChaoMain/al_mini_pen_node4.inc"
    al_mini_pen_node4_fields_0(&al_mini_pen_node4_model, NULL, &al_mini_pen_node5)
};

Sint16 al_mini_pen_node3_polygons[40] = {
ASSET_al_mini_pen_node3_polygons
};

CnkNormalStream6 al_mini_pen_node3_vertices = {
ASSET_al_mini_pen_node3_vertices
};

NJS_CNK_MODEL al_mini_pen_node3_model = {
#include "assets/ChaoMain/al_mini_pen_node3_model.inc"
    al_mini_pen_node3_model_fields_0((Sint32*)&al_mini_pen_node3_vertices, al_mini_pen_node3_polygons)
};

NJS_CNK_OBJECT al_mini_pen_node3 = {
#include "assets/ChaoMain/al_mini_pen_node3.inc"
    al_mini_pen_node3_fields_0(&al_mini_pen_node3_model, NULL, &al_mini_pen_node4)
};

Sint16 al_mini_pen_node2_polygons[40] = {
ASSET_al_mini_pen_node2_polygons
};

CnkNormalStream6 al_mini_pen_node2_vertices = {
ASSET_al_mini_pen_node2_vertices
};

NJS_CNK_MODEL al_mini_pen_node2_model = {
#include "assets/ChaoMain/al_mini_pen_node2_model.inc"
    al_mini_pen_node2_model_fields_0((Sint32*)&al_mini_pen_node2_vertices, al_mini_pen_node2_polygons)
};

NJS_CNK_OBJECT al_mini_pen_node2 = {
#include "assets/ChaoMain/al_mini_pen_node2.inc"
    al_mini_pen_node2_fields_0(&al_mini_pen_node2_model, NULL, &al_mini_pen_node3)
};

Sint16 al_mini_pen_node1_polygons[440] = {
ASSET_al_mini_pen_node1_polygons
};

CnkNormalStream35 al_mini_pen_node1_vertices = {
ASSET_al_mini_pen_node1_vertices
};

NJS_CNK_MODEL al_mini_pen_node1_model = {
#include "assets/ChaoMain/al_mini_pen_node1_model.inc"
    al_mini_pen_node1_model_fields_0((Sint32*)&al_mini_pen_node1_vertices, al_mini_pen_node1_polygons)
};

NJS_CNK_OBJECT al_mini_pen_node1 = {
#include "assets/ChaoMain/al_mini_pen_node1.inc"
    al_mini_pen_node1_fields_0(&al_mini_pen_node1_model, &al_mini_pen_node2, NULL)
};

NJS_CNK_OBJECT al_mini_pen_root = {
#include "assets/ChaoMain/al_mini_pen_root.inc"
    al_mini_pen_root_fields_0(NULL, &al_mini_pen_node1, NULL)
};

NJS_MKEY_F al_mini_pen_hug_node0_position_keys[2] = {
ASSET_al_mini_pen_hug_node0_position_keys
};

NJS_MKEY_A al_mini_pen_hug_node0_rotation_keys[2] = {
ASSET_al_mini_pen_hug_node0_rotation_keys
};

NJS_MKEY_F al_mini_pen_hug_node1_position_keys[2] = {
ASSET_al_mini_pen_hug_node1_position_keys
};

NJS_MKEY_A al_mini_pen_hug_node1_rotation_keys[16] = {
ASSET_al_mini_pen_hug_node1_rotation_keys
};

NJS_MKEY_F al_mini_pen_hug_node2_position_keys[2] = {
ASSET_al_mini_pen_hug_node2_position_keys
};

NJS_MKEY_A al_mini_pen_hug_node2_rotation_keys[16] = {
ASSET_al_mini_pen_hug_node2_rotation_keys
};

NJS_MKEY_F al_mini_pen_hug_node3_position_keys[2] = {
ASSET_al_mini_pen_hug_node3_position_keys
};

NJS_MKEY_A al_mini_pen_hug_node3_rotation_keys[16] = {
ASSET_al_mini_pen_hug_node3_rotation_keys
};

NJS_MKEY_F al_mini_pen_hug_node4_position_keys[2] = {
ASSET_al_mini_pen_hug_node4_position_keys
};

NJS_MKEY_A al_mini_pen_hug_node4_rotation_keys[16] = {
ASSET_al_mini_pen_hug_node4_rotation_keys
};

NJS_MKEY_F al_mini_pen_hug_node5_position_keys[2] = {
ASSET_al_mini_pen_hug_node5_position_keys
};

NJS_MKEY_A al_mini_pen_hug_node5_rotation_keys[16] = {
ASSET_al_mini_pen_hug_node5_rotation_keys
};

NJS_MKEY_F al_mini_pen_hug_node6_position_keys[2] = {
ASSET_al_mini_pen_hug_node6_position_keys
};

NJS_MKEY_A al_mini_pen_hug_node6_rotation_keys[16] = {
ASSET_al_mini_pen_hug_node6_rotation_keys
};

NJS_MKEY_F al_mini_pen_hug_node7_position_keys[2] = {
ASSET_al_mini_pen_hug_node7_position_keys
};

NJS_MKEY_A al_mini_pen_hug_node7_rotation_keys[16] = {
ASSET_al_mini_pen_hug_node7_rotation_keys
};

NJS_MDATA2 al_mini_pen_hug_tracks[8] = {
#include "assets/ChaoMain/al_mini_pen_hug_tracks.inc"
    { al_mini_pen_hug_tracks_fields_0(al_mini_pen_hug_node0_position_keys, al_mini_pen_hug_node0_rotation_keys) },
    { al_mini_pen_hug_tracks_fields_1(al_mini_pen_hug_node1_position_keys, al_mini_pen_hug_node1_rotation_keys) },
    { al_mini_pen_hug_tracks_fields_2(al_mini_pen_hug_node2_position_keys, al_mini_pen_hug_node2_rotation_keys) },
    { al_mini_pen_hug_tracks_fields_3(al_mini_pen_hug_node3_position_keys, al_mini_pen_hug_node3_rotation_keys) },
    { al_mini_pen_hug_tracks_fields_4(al_mini_pen_hug_node4_position_keys, al_mini_pen_hug_node4_rotation_keys) },
    { al_mini_pen_hug_tracks_fields_5(al_mini_pen_hug_node5_position_keys, al_mini_pen_hug_node5_rotation_keys) },
    { al_mini_pen_hug_tracks_fields_6(al_mini_pen_hug_node6_position_keys, al_mini_pen_hug_node6_rotation_keys) },
    { al_mini_pen_hug_tracks_fields_7(al_mini_pen_hug_node7_position_keys, al_mini_pen_hug_node7_rotation_keys) },
};

NJS_MOTION al_mini_pen_hug_motion = {
#include "assets/ChaoMain/al_mini_pen_hug_motion.inc"
    al_mini_pen_hug_motion_fields_0(al_mini_pen_hug_tracks)
};

NJS_MKEY_F al_mini_pen_walk_node0_position_keys[2] = {
ASSET_al_mini_pen_walk_node0_position_keys
};

NJS_MKEY_A al_mini_pen_walk_node0_rotation_keys[2] = {
ASSET_al_mini_pen_walk_node0_rotation_keys
};

NJS_MKEY_F al_mini_pen_walk_node1_position_keys[16] = {
ASSET_al_mini_pen_walk_node1_position_keys
};

NJS_MKEY_A al_mini_pen_walk_node1_rotation_keys[16] = {
ASSET_al_mini_pen_walk_node1_rotation_keys
};

NJS_MKEY_F al_mini_pen_walk_node2_position_keys[2] = {
ASSET_al_mini_pen_walk_node2_position_keys
};

NJS_MKEY_A al_mini_pen_walk_node2_rotation_keys[16] = {
ASSET_al_mini_pen_walk_node2_rotation_keys
};

NJS_MKEY_F al_mini_pen_walk_node3_position_keys[2] = {
ASSET_al_mini_pen_walk_node3_position_keys
};

NJS_MKEY_A al_mini_pen_walk_node3_rotation_keys[16] = {
ASSET_al_mini_pen_walk_node3_rotation_keys
};

NJS_MKEY_F al_mini_pen_walk_node4_position_keys[2] = {
ASSET_al_mini_pen_walk_node4_position_keys
};

NJS_MKEY_A al_mini_pen_walk_node4_rotation_keys[16] = {
ASSET_al_mini_pen_walk_node4_rotation_keys
};

NJS_MKEY_F al_mini_pen_walk_node5_position_keys[2] = {
ASSET_al_mini_pen_walk_node5_position_keys
};

NJS_MKEY_A al_mini_pen_walk_node5_rotation_keys[16] = {
ASSET_al_mini_pen_walk_node5_rotation_keys
};

NJS_MKEY_F al_mini_pen_walk_node6_position_keys[16] = {
ASSET_al_mini_pen_walk_node6_position_keys
};

NJS_MKEY_A al_mini_pen_walk_node6_rotation_keys[16] = {
ASSET_al_mini_pen_walk_node6_rotation_keys
};

NJS_MKEY_F al_mini_pen_walk_node7_position_keys[16] = {
ASSET_al_mini_pen_walk_node7_position_keys
};

NJS_MKEY_A al_mini_pen_walk_node7_rotation_keys[16] = {
ASSET_al_mini_pen_walk_node7_rotation_keys
};

NJS_MDATA2 al_mini_pen_walk_tracks[8] = {
#include "assets/ChaoMain/al_mini_pen_walk_tracks.inc"
    { al_mini_pen_walk_tracks_fields_0(al_mini_pen_walk_node0_position_keys, al_mini_pen_walk_node0_rotation_keys) },
    { al_mini_pen_walk_tracks_fields_1(al_mini_pen_walk_node1_position_keys, al_mini_pen_walk_node1_rotation_keys) },
    { al_mini_pen_walk_tracks_fields_2(al_mini_pen_walk_node2_position_keys, al_mini_pen_walk_node2_rotation_keys) },
    { al_mini_pen_walk_tracks_fields_3(al_mini_pen_walk_node3_position_keys, al_mini_pen_walk_node3_rotation_keys) },
    { al_mini_pen_walk_tracks_fields_4(al_mini_pen_walk_node4_position_keys, al_mini_pen_walk_node4_rotation_keys) },
    { al_mini_pen_walk_tracks_fields_5(al_mini_pen_walk_node5_position_keys, al_mini_pen_walk_node5_rotation_keys) },
    { al_mini_pen_walk_tracks_fields_6(al_mini_pen_walk_node6_position_keys, al_mini_pen_walk_node6_rotation_keys) },
    { al_mini_pen_walk_tracks_fields_7(al_mini_pen_walk_node7_position_keys, al_mini_pen_walk_node7_rotation_keys) },
};

NJS_MOTION al_mini_pen_walk_motion = {
#include "assets/ChaoMain/al_mini_pen_walk_motion.inc"
    al_mini_pen_walk_motion_fields_0(al_mini_pen_walk_tracks)
};

NJS_MKEY_F al_mini_pen_wait_node1_position_keys[4] = {
ASSET_al_mini_pen_wait_node1_position_keys
};

NJS_MKEY_A al_mini_pen_wait_node1_rotation_keys[4] = {
ASSET_al_mini_pen_wait_node1_rotation_keys
};

NJS_MKEY_A al_mini_pen_wait_node2_rotation_keys[4] = {
ASSET_al_mini_pen_wait_node2_rotation_keys
};

NJS_MKEY_A al_mini_pen_wait_node3_rotation_keys[4] = {
ASSET_al_mini_pen_wait_node3_rotation_keys
};

NJS_MKEY_A al_mini_pen_wait_node4_rotation_keys[4] = {
ASSET_al_mini_pen_wait_node4_rotation_keys
};

NJS_MKEY_A al_mini_pen_wait_node5_rotation_keys[4] = {
ASSET_al_mini_pen_wait_node5_rotation_keys
};

NJS_MKEY_A al_mini_pen_wait_node6_rotation_keys[4] = {
ASSET_al_mini_pen_wait_node6_rotation_keys
};

NJS_MKEY_A al_mini_pen_wait_node7_rotation_keys[4] = {
ASSET_al_mini_pen_wait_node7_rotation_keys
};

NJS_MDATA2 al_mini_pen_wait_tracks[8] = {
#include "assets/ChaoMain/al_mini_pen_wait_tracks.inc"
    { al_mini_pen_wait_tracks_fields_0(NULL, NULL) },
    { al_mini_pen_wait_tracks_fields_1(al_mini_pen_wait_node1_position_keys, al_mini_pen_wait_node1_rotation_keys) },
    { al_mini_pen_wait_tracks_fields_2(NULL, al_mini_pen_wait_node2_rotation_keys) },
    { al_mini_pen_wait_tracks_fields_3(NULL, al_mini_pen_wait_node3_rotation_keys) },
    { al_mini_pen_wait_tracks_fields_4(NULL, al_mini_pen_wait_node4_rotation_keys) },
    { al_mini_pen_wait_tracks_fields_5(NULL, al_mini_pen_wait_node5_rotation_keys) },
    { al_mini_pen_wait_tracks_fields_6(NULL, al_mini_pen_wait_node6_rotation_keys) },
    { al_mini_pen_wait_tracks_fields_7(NULL, al_mini_pen_wait_node7_rotation_keys) },
};

NJS_MOTION al_mini_pen_wait_motion = {
#include "assets/ChaoMain/al_mini_pen_wait_motion.inc"
    al_mini_pen_wait_motion_fields_0(al_mini_pen_wait_tracks)
};

Sint16 al_mini_phen_node10_polygons[86] = {
ASSET_al_mini_phen_node10_polygons
};

CnkNormalStream14 al_mini_phen_node10_vertices = {
ASSET_al_mini_phen_node10_vertices
};

NJS_CNK_MODEL al_mini_phen_node10_model = {
#include "assets/ChaoMain/al_mini_phen_node10_model.inc"
    al_mini_phen_node10_model_fields_0((Sint32*)&al_mini_phen_node10_vertices, al_mini_phen_node10_polygons)
};

NJS_CNK_OBJECT al_mini_phen_node10 = {
#include "assets/ChaoMain/al_mini_phen_node10.inc"
    al_mini_phen_node10_fields_0(&al_mini_phen_node10_model, NULL, NULL)
};

Sint16 al_mini_phen_node9_polygons[30] = {
ASSET_al_mini_phen_node9_polygons
};

CnkNormalStream5 al_mini_phen_node9_vertices = {
ASSET_al_mini_phen_node9_vertices
};

NJS_CNK_MODEL al_mini_phen_node9_model = {
#include "assets/ChaoMain/al_mini_phen_node9_model.inc"
    al_mini_phen_node9_model_fields_0((Sint32*)&al_mini_phen_node9_vertices, al_mini_phen_node9_polygons)
};

NJS_CNK_OBJECT al_mini_phen_node9 = {
#include "assets/ChaoMain/al_mini_phen_node9.inc"
    al_mini_phen_node9_fields_0(&al_mini_phen_node9_model, &al_mini_phen_node10, NULL)
};

Sint16 al_mini_phen_node8_polygons[76] = {
ASSET_al_mini_phen_node8_polygons
};

CnkNormalStream9 al_mini_phen_node8_vertices = {
ASSET_al_mini_phen_node8_vertices
};

NJS_CNK_MODEL al_mini_phen_node8_model = {
#include "assets/ChaoMain/al_mini_phen_node8_model.inc"
    al_mini_phen_node8_model_fields_0((Sint32*)&al_mini_phen_node8_vertices, al_mini_phen_node8_polygons)
};

NJS_CNK_OBJECT al_mini_phen_node8 = {
#include "assets/ChaoMain/al_mini_phen_node8.inc"
    al_mini_phen_node8_fields_0(&al_mini_phen_node8_model, NULL, &al_mini_phen_node9)
};

Sint16 al_mini_phen_node7_polygons[76] = {
ASSET_al_mini_phen_node7_polygons
};

CnkNormalStream9 al_mini_phen_node7_vertices = {
ASSET_al_mini_phen_node7_vertices
};

NJS_CNK_MODEL al_mini_phen_node7_model = {
#include "assets/ChaoMain/al_mini_phen_node7_model.inc"
    al_mini_phen_node7_model_fields_0((Sint32*)&al_mini_phen_node7_vertices, al_mini_phen_node7_polygons)
};

NJS_CNK_OBJECT al_mini_phen_node7 = {
#include "assets/ChaoMain/al_mini_phen_node7.inc"
    al_mini_phen_node7_fields_0(&al_mini_phen_node7_model, NULL, &al_mini_phen_node8)
};

Sint16 al_mini_phen_node6_polygons[30] = {
ASSET_al_mini_phen_node6_polygons
};

CnkNormalStream5 al_mini_phen_node6_vertices = {
ASSET_al_mini_phen_node6_vertices
};

NJS_CNK_MODEL al_mini_phen_node6_model = {
#include "assets/ChaoMain/al_mini_phen_node6_model.inc"
    al_mini_phen_node6_model_fields_0((Sint32*)&al_mini_phen_node6_vertices, al_mini_phen_node6_polygons)
};

NJS_CNK_OBJECT al_mini_phen_node6 = {
#include "assets/ChaoMain/al_mini_phen_node6.inc"
    al_mini_phen_node6_fields_0(&al_mini_phen_node6_model, NULL, NULL)
};

Sint16 al_mini_phen_node5_polygons[52] = {
ASSET_al_mini_phen_node5_polygons
};

CnkNormalStream8 al_mini_phen_node5_vertices = {
ASSET_al_mini_phen_node5_vertices
};

NJS_CNK_MODEL al_mini_phen_node5_model = {
#include "assets/ChaoMain/al_mini_phen_node5_model.inc"
    al_mini_phen_node5_model_fields_0((Sint32*)&al_mini_phen_node5_vertices, al_mini_phen_node5_polygons)
};

NJS_CNK_OBJECT al_mini_phen_node5 = {
#include "assets/ChaoMain/al_mini_phen_node5.inc"
    al_mini_phen_node5_fields_0(&al_mini_phen_node5_model, &al_mini_phen_node6, &al_mini_phen_node7)
};

Sint16 al_mini_phen_node4_polygons[30] = {
ASSET_al_mini_phen_node4_polygons
};

CnkNormalStream5 al_mini_phen_node4_vertices = {
ASSET_al_mini_phen_node4_vertices
};

NJS_CNK_MODEL al_mini_phen_node4_model = {
#include "assets/ChaoMain/al_mini_phen_node4_model.inc"
    al_mini_phen_node4_model_fields_0((Sint32*)&al_mini_phen_node4_vertices, al_mini_phen_node4_polygons)
};

NJS_CNK_OBJECT al_mini_phen_node4 = {
#include "assets/ChaoMain/al_mini_phen_node4.inc"
    al_mini_phen_node4_fields_0(&al_mini_phen_node4_model, NULL, NULL)
};

Sint16 al_mini_phen_node3_polygons[52] = {
ASSET_al_mini_phen_node3_polygons
};

CnkNormalStream8 al_mini_phen_node3_vertices = {
ASSET_al_mini_phen_node3_vertices
};

NJS_CNK_MODEL al_mini_phen_node3_model = {
#include "assets/ChaoMain/al_mini_phen_node3_model.inc"
    al_mini_phen_node3_model_fields_0((Sint32*)&al_mini_phen_node3_vertices, al_mini_phen_node3_polygons)
};

NJS_CNK_OBJECT al_mini_phen_node3 = {
#include "assets/ChaoMain/al_mini_phen_node3.inc"
    al_mini_phen_node3_fields_0(&al_mini_phen_node3_model, &al_mini_phen_node4, &al_mini_phen_node5)
};

Sint16 al_mini_phen_node2_polygons[282] = {
ASSET_al_mini_phen_node2_polygons
};

CnkNormalStream31 al_mini_phen_node2_vertices = {
ASSET_al_mini_phen_node2_vertices
};

NJS_CNK_MODEL al_mini_phen_node2_model = {
#include "assets/ChaoMain/al_mini_phen_node2_model.inc"
    al_mini_phen_node2_model_fields_0((Sint32*)&al_mini_phen_node2_vertices, al_mini_phen_node2_polygons)
};

NJS_CNK_OBJECT al_mini_phen_node2 = {
#include "assets/ChaoMain/al_mini_phen_node2.inc"
    al_mini_phen_node2_fields_0(&al_mini_phen_node2_model, NULL, &al_mini_phen_node3)
};

Sint16 al_mini_phen_node1_polygons[140] = {
ASSET_al_mini_phen_node1_polygons
};

CnkNormalStream15 al_mini_phen_node1_vertices = {
ASSET_al_mini_phen_node1_vertices
};

NJS_CNK_MODEL al_mini_phen_node1_model = {
#include "assets/ChaoMain/al_mini_phen_node1_model.inc"
    al_mini_phen_node1_model_fields_0((Sint32*)&al_mini_phen_node1_vertices, al_mini_phen_node1_polygons)
};

NJS_CNK_OBJECT al_mini_phen_node1 = {
#include "assets/ChaoMain/al_mini_phen_node1.inc"
    al_mini_phen_node1_fields_0(&al_mini_phen_node1_model, &al_mini_phen_node2, NULL)
};

NJS_CNK_OBJECT al_mini_phen_root = {
#include "assets/ChaoMain/al_mini_phen_root.inc"
    al_mini_phen_root_fields_0(NULL, &al_mini_phen_node1, NULL)
};

NJS_MKEY_A al_mini_phen_hug_node2_rotation_keys[16] = {
ASSET_al_mini_phen_hug_node2_rotation_keys
};

NJS_MKEY_A al_mini_phen_hug_node3_rotation_keys[16] = {
ASSET_al_mini_phen_hug_node3_rotation_keys
};

NJS_MKEY_A al_mini_phen_hug_node5_rotation_keys[16] = {
ASSET_al_mini_phen_hug_node5_rotation_keys
};

NJS_MKEY_A al_mini_phen_hug_node7_rotation_keys[16] = {
ASSET_al_mini_phen_hug_node7_rotation_keys
};

NJS_MKEY_A al_mini_phen_hug_node8_rotation_keys[16] = {
ASSET_al_mini_phen_hug_node8_rotation_keys
};

NJS_MKEY_A al_mini_phen_hug_node9_rotation_keys[16] = {
ASSET_al_mini_phen_hug_node9_rotation_keys
};

NJS_MDATA2 al_mini_phen_hug_tracks[11] = {
#include "assets/ChaoMain/al_mini_phen_hug_tracks.inc"
    { al_mini_phen_hug_tracks_fields_0(NULL, NULL) },
    { al_mini_phen_hug_tracks_fields_1(NULL, NULL) },
    { al_mini_phen_hug_tracks_fields_2(NULL, al_mini_phen_hug_node2_rotation_keys) },
    { al_mini_phen_hug_tracks_fields_3(NULL, al_mini_phen_hug_node3_rotation_keys) },
    { al_mini_phen_hug_tracks_fields_4(NULL, NULL) },
    { al_mini_phen_hug_tracks_fields_5(NULL, al_mini_phen_hug_node5_rotation_keys) },
    { al_mini_phen_hug_tracks_fields_6(NULL, NULL) },
    { al_mini_phen_hug_tracks_fields_7(NULL, al_mini_phen_hug_node7_rotation_keys) },
    { al_mini_phen_hug_tracks_fields_8(NULL, al_mini_phen_hug_node8_rotation_keys) },
    { al_mini_phen_hug_tracks_fields_9(NULL, al_mini_phen_hug_node9_rotation_keys) },
    { al_mini_phen_hug_tracks_fields_10(NULL, NULL) },
};

NJS_MOTION al_mini_phen_hug_motion = {
#include "assets/ChaoMain/al_mini_phen_hug_motion.inc"
    al_mini_phen_hug_motion_fields_0(al_mini_phen_hug_tracks)
};

NJS_MKEY_F al_mini_phen_walk_node1_position_keys[16] = {
ASSET_al_mini_phen_walk_node1_position_keys
};

NJS_MKEY_A al_mini_phen_walk_node1_rotation_keys[16] = {
ASSET_al_mini_phen_walk_node1_rotation_keys
};

NJS_MKEY_A al_mini_phen_walk_node2_rotation_keys[16] = {
ASSET_al_mini_phen_walk_node2_rotation_keys
};

NJS_MKEY_A al_mini_phen_walk_node3_rotation_keys[16] = {
ASSET_al_mini_phen_walk_node3_rotation_keys
};

NJS_MKEY_A al_mini_phen_walk_node5_rotation_keys[16] = {
ASSET_al_mini_phen_walk_node5_rotation_keys
};

NJS_MKEY_F al_mini_phen_walk_node7_position_keys[16] = {
ASSET_al_mini_phen_walk_node7_position_keys
};

NJS_MKEY_A al_mini_phen_walk_node7_rotation_keys[16] = {
ASSET_al_mini_phen_walk_node7_rotation_keys
};

NJS_MKEY_F al_mini_phen_walk_node8_position_keys[16] = {
ASSET_al_mini_phen_walk_node8_position_keys
};

NJS_MKEY_A al_mini_phen_walk_node8_rotation_keys[16] = {
ASSET_al_mini_phen_walk_node8_rotation_keys
};

NJS_MKEY_A al_mini_phen_walk_node9_rotation_keys[16] = {
ASSET_al_mini_phen_walk_node9_rotation_keys
};

NJS_MDATA2 al_mini_phen_walk_tracks[11] = {
#include "assets/ChaoMain/al_mini_phen_walk_tracks.inc"
    { al_mini_phen_walk_tracks_fields_0(NULL, NULL) },
    { al_mini_phen_walk_tracks_fields_1(al_mini_phen_walk_node1_position_keys, al_mini_phen_walk_node1_rotation_keys) },
    { al_mini_phen_walk_tracks_fields_2(NULL, al_mini_phen_walk_node2_rotation_keys) },
    { al_mini_phen_walk_tracks_fields_3(NULL, al_mini_phen_walk_node3_rotation_keys) },
    { al_mini_phen_walk_tracks_fields_4(NULL, NULL) },
    { al_mini_phen_walk_tracks_fields_5(NULL, al_mini_phen_walk_node5_rotation_keys) },
    { al_mini_phen_walk_tracks_fields_6(NULL, NULL) },
    { al_mini_phen_walk_tracks_fields_7(al_mini_phen_walk_node7_position_keys, al_mini_phen_walk_node7_rotation_keys) },
    { al_mini_phen_walk_tracks_fields_8(al_mini_phen_walk_node8_position_keys, al_mini_phen_walk_node8_rotation_keys) },
    { al_mini_phen_walk_tracks_fields_9(NULL, al_mini_phen_walk_node9_rotation_keys) },
    { al_mini_phen_walk_tracks_fields_10(NULL, NULL) },
};

NJS_MOTION al_mini_phen_walk_motion = {
#include "assets/ChaoMain/al_mini_phen_walk_motion.inc"
    al_mini_phen_walk_motion_fields_0(al_mini_phen_walk_tracks)
};

NJS_MKEY_F al_mini_phen_wait_node1_position_keys[4] = {
ASSET_al_mini_phen_wait_node1_position_keys
};

NJS_MKEY_A al_mini_phen_wait_node1_rotation_keys[4] = {
ASSET_al_mini_phen_wait_node1_rotation_keys
};

NJS_MKEY_A al_mini_phen_wait_node2_rotation_keys[4] = {
ASSET_al_mini_phen_wait_node2_rotation_keys
};

NJS_MKEY_A al_mini_phen_wait_node3_rotation_keys[4] = {
ASSET_al_mini_phen_wait_node3_rotation_keys
};

NJS_MKEY_A al_mini_phen_wait_node5_rotation_keys[4] = {
ASSET_al_mini_phen_wait_node5_rotation_keys
};

NJS_MKEY_A al_mini_phen_wait_node7_rotation_keys[4] = {
ASSET_al_mini_phen_wait_node7_rotation_keys
};

NJS_MKEY_A al_mini_phen_wait_node8_rotation_keys[4] = {
ASSET_al_mini_phen_wait_node8_rotation_keys
};

NJS_MKEY_A al_mini_phen_wait_node9_rotation_keys[4] = {
ASSET_al_mini_phen_wait_node9_rotation_keys
};

NJS_MDATA2 al_mini_phen_wait_tracks[11] = {
#include "assets/ChaoMain/al_mini_phen_wait_tracks.inc"
    { al_mini_phen_wait_tracks_fields_0(NULL, NULL) },
    { al_mini_phen_wait_tracks_fields_1(al_mini_phen_wait_node1_position_keys, al_mini_phen_wait_node1_rotation_keys) },
    { al_mini_phen_wait_tracks_fields_2(NULL, al_mini_phen_wait_node2_rotation_keys) },
    { al_mini_phen_wait_tracks_fields_3(NULL, al_mini_phen_wait_node3_rotation_keys) },
    { al_mini_phen_wait_tracks_fields_4(NULL, NULL) },
    { al_mini_phen_wait_tracks_fields_5(NULL, al_mini_phen_wait_node5_rotation_keys) },
    { al_mini_phen_wait_tracks_fields_6(NULL, NULL) },
    { al_mini_phen_wait_tracks_fields_7(NULL, al_mini_phen_wait_node7_rotation_keys) },
    { al_mini_phen_wait_tracks_fields_8(NULL, al_mini_phen_wait_node8_rotation_keys) },
    { al_mini_phen_wait_tracks_fields_9(NULL, al_mini_phen_wait_node9_rotation_keys) },
    { al_mini_phen_wait_tracks_fields_10(NULL, NULL) },
};

NJS_MOTION al_mini_phen_wait_motion = {
#include "assets/ChaoMain/al_mini_phen_wait_motion.inc"
    al_mini_phen_wait_motion_fields_0(al_mini_phen_wait_tracks)
};

NJS_MKEY_F al_mini_phen_fly_node1_position_keys[16] = {
ASSET_al_mini_phen_fly_node1_position_keys
};

NJS_MKEY_A al_mini_phen_fly_node1_rotation_keys[15] = {
ASSET_al_mini_phen_fly_node1_rotation_keys
};

NJS_MKEY_A al_mini_phen_fly_node2_rotation_keys[16] = {
ASSET_al_mini_phen_fly_node2_rotation_keys
};

NJS_MKEY_F al_mini_phen_fly_node3_position_keys[16] = {
ASSET_al_mini_phen_fly_node3_position_keys
};

NJS_MKEY_A al_mini_phen_fly_node3_rotation_keys[16] = {
ASSET_al_mini_phen_fly_node3_rotation_keys
};

NJS_MKEY_F al_mini_phen_fly_node4_position_keys[16] = {
ASSET_al_mini_phen_fly_node4_position_keys
};

NJS_MKEY_A al_mini_phen_fly_node4_rotation_keys[16] = {
ASSET_al_mini_phen_fly_node4_rotation_keys
};

NJS_MKEY_F al_mini_phen_fly_node5_position_keys[16] = {
ASSET_al_mini_phen_fly_node5_position_keys
};

NJS_MKEY_A al_mini_phen_fly_node5_rotation_keys[16] = {
ASSET_al_mini_phen_fly_node5_rotation_keys
};

NJS_MKEY_F al_mini_phen_fly_node6_position_keys[16] = {
ASSET_al_mini_phen_fly_node6_position_keys
};

NJS_MKEY_A al_mini_phen_fly_node6_rotation_keys[16] = {
ASSET_al_mini_phen_fly_node6_rotation_keys
};

NJS_MKEY_A al_mini_phen_fly_node7_rotation_keys[16] = {
ASSET_al_mini_phen_fly_node7_rotation_keys
};

NJS_MKEY_A al_mini_phen_fly_node8_rotation_keys[16] = {
ASSET_al_mini_phen_fly_node8_rotation_keys
};

NJS_MKEY_A al_mini_phen_fly_node9_rotation_keys[16] = {
ASSET_al_mini_phen_fly_node9_rotation_keys
};

NJS_MKEY_A al_mini_phen_fly_node10_rotation_keys[16] = {
ASSET_al_mini_phen_fly_node10_rotation_keys
};

NJS_MDATA2 al_mini_phen_fly_tracks[11] = {
#include "assets/ChaoMain/al_mini_phen_fly_tracks.inc"
    { al_mini_phen_fly_tracks_fields_0(NULL, NULL) },
    { al_mini_phen_fly_tracks_fields_1(al_mini_phen_fly_node1_position_keys, al_mini_phen_fly_node1_rotation_keys) },
    { al_mini_phen_fly_tracks_fields_2(NULL, al_mini_phen_fly_node2_rotation_keys) },
    { al_mini_phen_fly_tracks_fields_3(al_mini_phen_fly_node3_position_keys, al_mini_phen_fly_node3_rotation_keys) },
    { al_mini_phen_fly_tracks_fields_4(al_mini_phen_fly_node4_position_keys, al_mini_phen_fly_node4_rotation_keys) },
    { al_mini_phen_fly_tracks_fields_5(al_mini_phen_fly_node5_position_keys, al_mini_phen_fly_node5_rotation_keys) },
    { al_mini_phen_fly_tracks_fields_6(al_mini_phen_fly_node6_position_keys, al_mini_phen_fly_node6_rotation_keys) },
    { al_mini_phen_fly_tracks_fields_7(NULL, al_mini_phen_fly_node7_rotation_keys) },
    { al_mini_phen_fly_tracks_fields_8(NULL, al_mini_phen_fly_node8_rotation_keys) },
    { al_mini_phen_fly_tracks_fields_9(NULL, al_mini_phen_fly_node9_rotation_keys) },
    { al_mini_phen_fly_tracks_fields_10(NULL, al_mini_phen_fly_node10_rotation_keys) },
};

NJS_MOTION al_mini_phen_fly_motion = {
#include "assets/ChaoMain/al_mini_phen_fly_motion.inc"
    al_mini_phen_fly_motion_fields_0(al_mini_phen_fly_tracks)
};

Sint16 al_mini_rako_node9_polygons[60] = {
ASSET_al_mini_rako_node9_polygons
};

CnkNormalStream5 al_mini_rako_node9_vertices = {
ASSET_al_mini_rako_node9_vertices
};

NJS_CNK_MODEL al_mini_rako_node9_model = {
#include "assets/ChaoMain/al_mini_rako_node9_model.inc"
    al_mini_rako_node9_model_fields_0((Sint32*)&al_mini_rako_node9_vertices, al_mini_rako_node9_polygons)
};

NJS_CNK_OBJECT al_mini_rako_node9 = {
#include "assets/ChaoMain/al_mini_rako_node9.inc"
    al_mini_rako_node9_fields_0(&al_mini_rako_node9_model, NULL, NULL)
};

Sint16 al_mini_rako_node8_polygons[66] = {
ASSET_al_mini_rako_node8_polygons
};

CnkNormalStream6 al_mini_rako_node8_vertices = {
ASSET_al_mini_rako_node8_vertices
};

NJS_CNK_MODEL al_mini_rako_node8_model = {
#include "assets/ChaoMain/al_mini_rako_node8_model.inc"
    al_mini_rako_node8_model_fields_0((Sint32*)&al_mini_rako_node8_vertices, al_mini_rako_node8_polygons)
};

NJS_CNK_OBJECT al_mini_rako_node8 = {
#include "assets/ChaoMain/al_mini_rako_node8.inc"
    al_mini_rako_node8_fields_0(&al_mini_rako_node8_model, NULL, &al_mini_rako_node9)
};

Sint16 al_mini_rako_node7_polygons[66] = {
ASSET_al_mini_rako_node7_polygons
};

CnkNormalStream6 al_mini_rako_node7_vertices = {
ASSET_al_mini_rako_node7_vertices
};

NJS_CNK_MODEL al_mini_rako_node7_model = {
#include "assets/ChaoMain/al_mini_rako_node7_model.inc"
    al_mini_rako_node7_model_fields_0((Sint32*)&al_mini_rako_node7_vertices, al_mini_rako_node7_polygons)
};

NJS_CNK_OBJECT al_mini_rako_node7 = {
#include "assets/ChaoMain/al_mini_rako_node7.inc"
    al_mini_rako_node7_fields_0(&al_mini_rako_node7_model, NULL, &al_mini_rako_node8)
};

Sint16 al_mini_rako_node6_polygons[66] = {
ASSET_al_mini_rako_node6_polygons
};

CnkNormalStream10 al_mini_rako_node6_vertices = {
ASSET_al_mini_rako_node6_vertices
};

NJS_CNK_MODEL al_mini_rako_node6_model = {
#include "assets/ChaoMain/al_mini_rako_node6_model.inc"
    al_mini_rako_node6_model_fields_0((Sint32*)&al_mini_rako_node6_vertices, al_mini_rako_node6_polygons)
};

NJS_CNK_OBJECT al_mini_rako_node6 = {
#include "assets/ChaoMain/al_mini_rako_node6.inc"
    al_mini_rako_node6_fields_0(&al_mini_rako_node6_model, NULL, NULL)
};

Sint16 al_mini_rako_node5_polygons[66] = {
ASSET_al_mini_rako_node5_polygons
};

CnkNormalStream10 al_mini_rako_node5_vertices = {
ASSET_al_mini_rako_node5_vertices
};

NJS_CNK_MODEL al_mini_rako_node5_model = {
#include "assets/ChaoMain/al_mini_rako_node5_model.inc"
    al_mini_rako_node5_model_fields_0((Sint32*)&al_mini_rako_node5_vertices, al_mini_rako_node5_polygons)
};

NJS_CNK_OBJECT al_mini_rako_node5 = {
#include "assets/ChaoMain/al_mini_rako_node5.inc"
    al_mini_rako_node5_fields_0(&al_mini_rako_node5_model, NULL, &al_mini_rako_node6)
};

Sint16 al_mini_rako_node4_polygons[232] = {
ASSET_al_mini_rako_node4_polygons
};

CnkNormalStream29 al_mini_rako_node4_vertices = {
ASSET_al_mini_rako_node4_vertices
};

NJS_CNK_MODEL al_mini_rako_node4_model = {
#include "assets/ChaoMain/al_mini_rako_node4_model.inc"
    al_mini_rako_node4_model_fields_0((Sint32*)&al_mini_rako_node4_vertices, al_mini_rako_node4_polygons)
};

NJS_CNK_OBJECT al_mini_rako_node4 = {
#include "assets/ChaoMain/al_mini_rako_node4.inc"
    al_mini_rako_node4_fields_0(&al_mini_rako_node4_model, &al_mini_rako_node5, &al_mini_rako_node7)
};

Sint16 al_mini_rako_node3_polygons[92] = {
ASSET_al_mini_rako_node3_polygons
};

CnkNormalStream7 al_mini_rako_node3_vertices = {
ASSET_al_mini_rako_node3_vertices
};

NJS_CNK_MODEL al_mini_rako_node3_model = {
#include "assets/ChaoMain/al_mini_rako_node3_model.inc"
    al_mini_rako_node3_model_fields_0((Sint32*)&al_mini_rako_node3_vertices, al_mini_rako_node3_polygons)
};

NJS_CNK_OBJECT al_mini_rako_node3 = {
#include "assets/ChaoMain/al_mini_rako_node3.inc"
    al_mini_rako_node3_fields_0(&al_mini_rako_node3_model, NULL, &al_mini_rako_node4)
};

Sint16 al_mini_rako_node2_polygons[110] = {
ASSET_al_mini_rako_node2_polygons
};

CnkNormalStream11 al_mini_rako_node2_vertices = {
ASSET_al_mini_rako_node2_vertices
};

NJS_CNK_MODEL al_mini_rako_node2_model = {
#include "assets/ChaoMain/al_mini_rako_node2_model.inc"
    al_mini_rako_node2_model_fields_0((Sint32*)&al_mini_rako_node2_vertices, al_mini_rako_node2_polygons)
};

NJS_CNK_OBJECT al_mini_rako_node2 = {
#include "assets/ChaoMain/al_mini_rako_node2.inc"
    al_mini_rako_node2_fields_0(&al_mini_rako_node2_model, NULL, &al_mini_rako_node3)
};

Sint16 al_mini_rako_node1_polygons[148] = {
ASSET_al_mini_rako_node1_polygons
};

CnkNormalStream14 al_mini_rako_node1_vertices = {
ASSET_al_mini_rako_node1_vertices
};

NJS_CNK_MODEL al_mini_rako_node1_model = {
#include "assets/ChaoMain/al_mini_rako_node1_model.inc"
    al_mini_rako_node1_model_fields_0((Sint32*)&al_mini_rako_node1_vertices, al_mini_rako_node1_polygons)
};

NJS_CNK_OBJECT al_mini_rako_node1 = {
#include "assets/ChaoMain/al_mini_rako_node1.inc"
    al_mini_rako_node1_fields_0(&al_mini_rako_node1_model, &al_mini_rako_node2, NULL)
};

NJS_CNK_OBJECT al_mini_rako_root = {
#include "assets/ChaoMain/al_mini_rako_root.inc"
    al_mini_rako_root_fields_0(NULL, &al_mini_rako_node1, NULL)
};

NJS_MKEY_A al_mini_rako_hug_node1_rotation_keys[16] = {
ASSET_al_mini_rako_hug_node1_rotation_keys
};

NJS_MKEY_A al_mini_rako_hug_node2_rotation_keys[16] = {
ASSET_al_mini_rako_hug_node2_rotation_keys
};

NJS_MKEY_A al_mini_rako_hug_node3_rotation_keys[16] = {
ASSET_al_mini_rako_hug_node3_rotation_keys
};

NJS_MKEY_A al_mini_rako_hug_node4_rotation_keys[16] = {
ASSET_al_mini_rako_hug_node4_rotation_keys
};

NJS_MKEY_A al_mini_rako_hug_node7_rotation_keys[16] = {
ASSET_al_mini_rako_hug_node7_rotation_keys
};

NJS_MKEY_A al_mini_rako_hug_node8_rotation_keys[16] = {
ASSET_al_mini_rako_hug_node8_rotation_keys
};

NJS_MKEY_A al_mini_rako_hug_node9_rotation_keys[16] = {
ASSET_al_mini_rako_hug_node9_rotation_keys
};

NJS_MDATA2 al_mini_rako_hug_tracks[10] = {
#include "assets/ChaoMain/al_mini_rako_hug_tracks.inc"
    { al_mini_rako_hug_tracks_fields_0(NULL, NULL) },
    { al_mini_rako_hug_tracks_fields_1(NULL, al_mini_rako_hug_node1_rotation_keys) },
    { al_mini_rako_hug_tracks_fields_2(NULL, al_mini_rako_hug_node2_rotation_keys) },
    { al_mini_rako_hug_tracks_fields_3(NULL, al_mini_rako_hug_node3_rotation_keys) },
    { al_mini_rako_hug_tracks_fields_4(NULL, al_mini_rako_hug_node4_rotation_keys) },
    { al_mini_rako_hug_tracks_fields_5(NULL, NULL) },
    { al_mini_rako_hug_tracks_fields_6(NULL, NULL) },
    { al_mini_rako_hug_tracks_fields_7(NULL, al_mini_rako_hug_node7_rotation_keys) },
    { al_mini_rako_hug_tracks_fields_8(NULL, al_mini_rako_hug_node8_rotation_keys) },
    { al_mini_rako_hug_tracks_fields_9(NULL, al_mini_rako_hug_node9_rotation_keys) },
};

NJS_MOTION al_mini_rako_hug_motion = {
#include "assets/ChaoMain/al_mini_rako_hug_motion.inc"
    al_mini_rako_hug_motion_fields_0(al_mini_rako_hug_tracks)
};

NJS_MKEY_F al_mini_rako_walk_node1_position_keys[16] = {
ASSET_al_mini_rako_walk_node1_position_keys
};

NJS_MKEY_A al_mini_rako_walk_node1_rotation_keys[16] = {
ASSET_al_mini_rako_walk_node1_rotation_keys
};

NJS_MKEY_A al_mini_rako_walk_node2_rotation_keys[16] = {
ASSET_al_mini_rako_walk_node2_rotation_keys
};

NJS_MKEY_A al_mini_rako_walk_node3_rotation_keys[16] = {
ASSET_al_mini_rako_walk_node3_rotation_keys
};

NJS_MKEY_A al_mini_rako_walk_node4_rotation_keys[16] = {
ASSET_al_mini_rako_walk_node4_rotation_keys
};

NJS_MKEY_A al_mini_rako_walk_node5_rotation_keys[16] = {
ASSET_al_mini_rako_walk_node5_rotation_keys
};

NJS_MKEY_A al_mini_rako_walk_node6_rotation_keys[16] = {
ASSET_al_mini_rako_walk_node6_rotation_keys
};

NJS_MKEY_F al_mini_rako_walk_node7_position_keys[16] = {
ASSET_al_mini_rako_walk_node7_position_keys
};

NJS_MKEY_A al_mini_rako_walk_node7_rotation_keys[16] = {
ASSET_al_mini_rako_walk_node7_rotation_keys
};

NJS_MKEY_F al_mini_rako_walk_node8_position_keys[16] = {
ASSET_al_mini_rako_walk_node8_position_keys
};

NJS_MKEY_A al_mini_rako_walk_node8_rotation_keys[16] = {
ASSET_al_mini_rako_walk_node8_rotation_keys
};

NJS_MKEY_A al_mini_rako_walk_node9_rotation_keys[16] = {
ASSET_al_mini_rako_walk_node9_rotation_keys
};

NJS_MDATA2 al_mini_rako_walk_tracks[10] = {
#include "assets/ChaoMain/al_mini_rako_walk_tracks.inc"
    { al_mini_rako_walk_tracks_fields_0(NULL, NULL) },
    { al_mini_rako_walk_tracks_fields_1(al_mini_rako_walk_node1_position_keys, al_mini_rako_walk_node1_rotation_keys) },
    { al_mini_rako_walk_tracks_fields_2(NULL, al_mini_rako_walk_node2_rotation_keys) },
    { al_mini_rako_walk_tracks_fields_3(NULL, al_mini_rako_walk_node3_rotation_keys) },
    { al_mini_rako_walk_tracks_fields_4(NULL, al_mini_rako_walk_node4_rotation_keys) },
    { al_mini_rako_walk_tracks_fields_5(NULL, al_mini_rako_walk_node5_rotation_keys) },
    { al_mini_rako_walk_tracks_fields_6(NULL, al_mini_rako_walk_node6_rotation_keys) },
    { al_mini_rako_walk_tracks_fields_7(al_mini_rako_walk_node7_position_keys, al_mini_rako_walk_node7_rotation_keys) },
    { al_mini_rako_walk_tracks_fields_8(al_mini_rako_walk_node8_position_keys, al_mini_rako_walk_node8_rotation_keys) },
    { al_mini_rako_walk_tracks_fields_9(NULL, al_mini_rako_walk_node9_rotation_keys) },
};

NJS_MOTION al_mini_rako_walk_motion = {
#include "assets/ChaoMain/al_mini_rako_walk_motion.inc"
    al_mini_rako_walk_motion_fields_0(al_mini_rako_walk_tracks)
};

NJS_MKEY_F al_mini_rako_wait_node1_position_keys[4] = {
ASSET_al_mini_rako_wait_node1_position_keys
};

NJS_MKEY_A al_mini_rako_wait_node1_rotation_keys[4] = {
ASSET_al_mini_rako_wait_node1_rotation_keys
};

NJS_MKEY_A al_mini_rako_wait_node2_rotation_keys[4] = {
ASSET_al_mini_rako_wait_node2_rotation_keys
};

NJS_MKEY_A al_mini_rako_wait_node3_rotation_keys[4] = {
ASSET_al_mini_rako_wait_node3_rotation_keys
};

NJS_MKEY_A al_mini_rako_wait_node4_rotation_keys[4] = {
ASSET_al_mini_rako_wait_node4_rotation_keys
};

NJS_MKEY_A al_mini_rako_wait_node5_rotation_keys[4] = {
ASSET_al_mini_rako_wait_node5_rotation_keys
};

NJS_MKEY_A al_mini_rako_wait_node6_rotation_keys[4] = {
ASSET_al_mini_rako_wait_node6_rotation_keys
};

NJS_MKEY_A al_mini_rako_wait_node7_rotation_keys[4] = {
ASSET_al_mini_rako_wait_node7_rotation_keys
};

NJS_MKEY_A al_mini_rako_wait_node8_rotation_keys[4] = {
ASSET_al_mini_rako_wait_node8_rotation_keys
};

NJS_MKEY_A al_mini_rako_wait_node9_rotation_keys[4] = {
ASSET_al_mini_rako_wait_node9_rotation_keys
};

NJS_MDATA2 al_mini_rako_wait_tracks[10] = {
#include "assets/ChaoMain/al_mini_rako_wait_tracks.inc"
    { al_mini_rako_wait_tracks_fields_0(NULL, NULL) },
    { al_mini_rako_wait_tracks_fields_1(al_mini_rako_wait_node1_position_keys, al_mini_rako_wait_node1_rotation_keys) },
    { al_mini_rako_wait_tracks_fields_2(NULL, al_mini_rako_wait_node2_rotation_keys) },
    { al_mini_rako_wait_tracks_fields_3(NULL, al_mini_rako_wait_node3_rotation_keys) },
    { al_mini_rako_wait_tracks_fields_4(NULL, al_mini_rako_wait_node4_rotation_keys) },
    { al_mini_rako_wait_tracks_fields_5(NULL, al_mini_rako_wait_node5_rotation_keys) },
    { al_mini_rako_wait_tracks_fields_6(NULL, al_mini_rako_wait_node6_rotation_keys) },
    { al_mini_rako_wait_tracks_fields_7(NULL, al_mini_rako_wait_node7_rotation_keys) },
    { al_mini_rako_wait_tracks_fields_8(NULL, al_mini_rako_wait_node8_rotation_keys) },
    { al_mini_rako_wait_tracks_fields_9(NULL, al_mini_rako_wait_node9_rotation_keys) },
};

NJS_MOTION al_mini_rako_wait_motion = {
#include "assets/ChaoMain/al_mini_rako_wait_motion.inc"
    al_mini_rako_wait_motion_fields_0(al_mini_rako_wait_tracks)
};

Sint16 al_mini_shep_node9_polygons[30] = {
ASSET_al_mini_shep_node9_polygons
};

CnkNormalStream4 al_mini_shep_node9_vertices = {
ASSET_al_mini_shep_node9_vertices
};

NJS_CNK_MODEL al_mini_shep_node9_model = {
#include "assets/ChaoMain/al_mini_shep_node9_model.inc"
    al_mini_shep_node9_model_fields_0((Sint32*)&al_mini_shep_node9_vertices, al_mini_shep_node9_polygons)
};

NJS_CNK_OBJECT al_mini_shep_node9 = {
#include "assets/ChaoMain/al_mini_shep_node9.inc"
    al_mini_shep_node9_fields_0(&al_mini_shep_node9_model, NULL, NULL)
};

Sint16 al_mini_shep_node8_polygons[52] = {
ASSET_al_mini_shep_node8_polygons
};

CnkNormalStream5 al_mini_shep_node8_vertices = {
ASSET_al_mini_shep_node8_vertices
};

NJS_CNK_MODEL al_mini_shep_node8_model = {
#include "assets/ChaoMain/al_mini_shep_node8_model.inc"
    al_mini_shep_node8_model_fields_0((Sint32*)&al_mini_shep_node8_vertices, al_mini_shep_node8_polygons)
};

NJS_CNK_OBJECT al_mini_shep_node8 = {
#include "assets/ChaoMain/al_mini_shep_node8.inc"
    al_mini_shep_node8_fields_0(&al_mini_shep_node8_model, NULL, &al_mini_shep_node9)
};

Sint16 al_mini_shep_node7_polygons[52] = {
ASSET_al_mini_shep_node7_polygons
};

CnkNormalStream5 al_mini_shep_node7_vertices = {
ASSET_al_mini_shep_node7_vertices
};

NJS_CNK_MODEL al_mini_shep_node7_model = {
#include "assets/ChaoMain/al_mini_shep_node7_model.inc"
    al_mini_shep_node7_model_fields_0((Sint32*)&al_mini_shep_node7_vertices, al_mini_shep_node7_polygons)
};

NJS_CNK_OBJECT al_mini_shep_node7 = {
#include "assets/ChaoMain/al_mini_shep_node7.inc"
    al_mini_shep_node7_fields_0(&al_mini_shep_node7_model, NULL, &al_mini_shep_node8)
};

Sint16 al_mini_shep_node6_polygons[26] = {
ASSET_al_mini_shep_node6_polygons
};

CnkNormalStream4 al_mini_shep_node6_vertices = {
ASSET_al_mini_shep_node6_vertices
};

NJS_CNK_MODEL al_mini_shep_node6_model = {
#include "assets/ChaoMain/al_mini_shep_node6_model.inc"
    al_mini_shep_node6_model_fields_0((Sint32*)&al_mini_shep_node6_vertices, al_mini_shep_node6_polygons)
};

NJS_CNK_OBJECT al_mini_shep_node6 = {
#include "assets/ChaoMain/al_mini_shep_node6.inc"
    al_mini_shep_node6_fields_0(&al_mini_shep_node6_model, NULL, NULL)
};

Sint16 al_mini_shep_node5_polygons[26] = {
ASSET_al_mini_shep_node5_polygons
};

CnkNormalStream4 al_mini_shep_node5_vertices = {
ASSET_al_mini_shep_node5_vertices
};

NJS_CNK_MODEL al_mini_shep_node5_model = {
#include "assets/ChaoMain/al_mini_shep_node5_model.inc"
    al_mini_shep_node5_model_fields_0((Sint32*)&al_mini_shep_node5_vertices, al_mini_shep_node5_polygons)
};

NJS_CNK_OBJECT al_mini_shep_node5 = {
#include "assets/ChaoMain/al_mini_shep_node5.inc"
    al_mini_shep_node5_fields_0(&al_mini_shep_node5_model, NULL, &al_mini_shep_node6)
};

Sint16 al_mini_shep_node4_polygons[408] = {
ASSET_al_mini_shep_node4_polygons
};

CnkNormalStream38 al_mini_shep_node4_vertices = {
ASSET_al_mini_shep_node4_vertices
};

NJS_CNK_MODEL al_mini_shep_node4_model = {
#include "assets/ChaoMain/al_mini_shep_node4_model.inc"
    al_mini_shep_node4_model_fields_0((Sint32*)&al_mini_shep_node4_vertices, al_mini_shep_node4_polygons)
};

NJS_CNK_OBJECT al_mini_shep_node4 = {
#include "assets/ChaoMain/al_mini_shep_node4.inc"
    al_mini_shep_node4_fields_0(&al_mini_shep_node4_model, &al_mini_shep_node5, &al_mini_shep_node7)
};

Sint16 al_mini_shep_node3_polygons[52] = {
ASSET_al_mini_shep_node3_polygons
};

CnkNormalStream5 al_mini_shep_node3_vertices = {
ASSET_al_mini_shep_node3_vertices
};

NJS_CNK_MODEL al_mini_shep_node3_model = {
#include "assets/ChaoMain/al_mini_shep_node3_model.inc"
    al_mini_shep_node3_model_fields_0((Sint32*)&al_mini_shep_node3_vertices, al_mini_shep_node3_polygons)
};

NJS_CNK_OBJECT al_mini_shep_node3 = {
#include "assets/ChaoMain/al_mini_shep_node3.inc"
    al_mini_shep_node3_fields_0(&al_mini_shep_node3_model, NULL, &al_mini_shep_node4)
};

Sint16 al_mini_shep_node2_polygons[52] = {
ASSET_al_mini_shep_node2_polygons
};

CnkNormalStream5 al_mini_shep_node2_vertices = {
ASSET_al_mini_shep_node2_vertices
};

NJS_CNK_MODEL al_mini_shep_node2_model = {
#include "assets/ChaoMain/al_mini_shep_node2_model.inc"
    al_mini_shep_node2_model_fields_0((Sint32*)&al_mini_shep_node2_vertices, al_mini_shep_node2_polygons)
};

NJS_CNK_OBJECT al_mini_shep_node2 = {
#include "assets/ChaoMain/al_mini_shep_node2.inc"
    al_mini_shep_node2_fields_0(&al_mini_shep_node2_model, NULL, &al_mini_shep_node3)
};

Sint16 al_mini_shep_node1_polygons[136] = {
ASSET_al_mini_shep_node1_polygons
};

CnkNormalStream15 al_mini_shep_node1_vertices = {
ASSET_al_mini_shep_node1_vertices
};

NJS_CNK_MODEL al_mini_shep_node1_model = {
#include "assets/ChaoMain/al_mini_shep_node1_model.inc"
    al_mini_shep_node1_model_fields_0((Sint32*)&al_mini_shep_node1_vertices, al_mini_shep_node1_polygons)
};

NJS_CNK_OBJECT al_mini_shep_node1 = {
#include "assets/ChaoMain/al_mini_shep_node1.inc"
    al_mini_shep_node1_fields_0(&al_mini_shep_node1_model, &al_mini_shep_node2, NULL)
};

NJS_CNK_OBJECT al_mini_shep_root = {
#include "assets/ChaoMain/al_mini_shep_root.inc"
    al_mini_shep_root_fields_0(NULL, &al_mini_shep_node1, NULL)
};

NJS_MKEY_A al_mini_shep_hug_node1_rotation_keys[16] = {
ASSET_al_mini_shep_hug_node1_rotation_keys
};

NJS_MKEY_A al_mini_shep_hug_node2_rotation_keys[16] = {
ASSET_al_mini_shep_hug_node2_rotation_keys
};

NJS_MKEY_A al_mini_shep_hug_node3_rotation_keys[16] = {
ASSET_al_mini_shep_hug_node3_rotation_keys
};

NJS_MKEY_A al_mini_shep_hug_node4_rotation_keys[16] = {
ASSET_al_mini_shep_hug_node4_rotation_keys
};

NJS_MKEY_A al_mini_shep_hug_node5_rotation_keys[16] = {
ASSET_al_mini_shep_hug_node5_rotation_keys
};

NJS_MKEY_A al_mini_shep_hug_node6_rotation_keys[16] = {
ASSET_al_mini_shep_hug_node6_rotation_keys
};

NJS_MKEY_A al_mini_shep_hug_node7_rotation_keys[16] = {
ASSET_al_mini_shep_hug_node7_rotation_keys
};

NJS_MKEY_A al_mini_shep_hug_node8_rotation_keys[16] = {
ASSET_al_mini_shep_hug_node8_rotation_keys
};

NJS_MKEY_A al_mini_shep_hug_node9_rotation_keys[16] = {
ASSET_al_mini_shep_hug_node9_rotation_keys
};

NJS_MDATA2 al_mini_shep_hug_tracks[10] = {
#include "assets/ChaoMain/al_mini_shep_hug_tracks.inc"
    { al_mini_shep_hug_tracks_fields_0(NULL, NULL) },
    { al_mini_shep_hug_tracks_fields_1(NULL, al_mini_shep_hug_node1_rotation_keys) },
    { al_mini_shep_hug_tracks_fields_2(NULL, al_mini_shep_hug_node2_rotation_keys) },
    { al_mini_shep_hug_tracks_fields_3(NULL, al_mini_shep_hug_node3_rotation_keys) },
    { al_mini_shep_hug_tracks_fields_4(NULL, al_mini_shep_hug_node4_rotation_keys) },
    { al_mini_shep_hug_tracks_fields_5(NULL, al_mini_shep_hug_node5_rotation_keys) },
    { al_mini_shep_hug_tracks_fields_6(NULL, al_mini_shep_hug_node6_rotation_keys) },
    { al_mini_shep_hug_tracks_fields_7(NULL, al_mini_shep_hug_node7_rotation_keys) },
    { al_mini_shep_hug_tracks_fields_8(NULL, al_mini_shep_hug_node8_rotation_keys) },
    { al_mini_shep_hug_tracks_fields_9(NULL, al_mini_shep_hug_node9_rotation_keys) },
};

NJS_MOTION al_mini_shep_hug_motion = {
#include "assets/ChaoMain/al_mini_shep_hug_motion.inc"
    al_mini_shep_hug_motion_fields_0(al_mini_shep_hug_tracks)
};

NJS_MKEY_F al_mini_shep_walk_node1_position_keys[16] = {
ASSET_al_mini_shep_walk_node1_position_keys
};

NJS_MKEY_A al_mini_shep_walk_node1_rotation_keys[16] = {
ASSET_al_mini_shep_walk_node1_rotation_keys
};

NJS_MKEY_A al_mini_shep_walk_node2_rotation_keys[16] = {
ASSET_al_mini_shep_walk_node2_rotation_keys
};

NJS_MKEY_A al_mini_shep_walk_node3_rotation_keys[16] = {
ASSET_al_mini_shep_walk_node3_rotation_keys
};

NJS_MKEY_A al_mini_shep_walk_node4_rotation_keys[16] = {
ASSET_al_mini_shep_walk_node4_rotation_keys
};

NJS_MKEY_A al_mini_shep_walk_node5_rotation_keys[16] = {
ASSET_al_mini_shep_walk_node5_rotation_keys
};

NJS_MKEY_A al_mini_shep_walk_node6_rotation_keys[16] = {
ASSET_al_mini_shep_walk_node6_rotation_keys
};

NJS_MKEY_A al_mini_shep_walk_node7_rotation_keys[16] = {
ASSET_al_mini_shep_walk_node7_rotation_keys
};

NJS_MKEY_A al_mini_shep_walk_node8_rotation_keys[16] = {
ASSET_al_mini_shep_walk_node8_rotation_keys
};

NJS_MKEY_A al_mini_shep_walk_node9_rotation_keys[16] = {
ASSET_al_mini_shep_walk_node9_rotation_keys
};

NJS_MDATA2 al_mini_shep_walk_tracks[10] = {
#include "assets/ChaoMain/al_mini_shep_walk_tracks.inc"
    { al_mini_shep_walk_tracks_fields_0(NULL, NULL) },
    { al_mini_shep_walk_tracks_fields_1(al_mini_shep_walk_node1_position_keys, al_mini_shep_walk_node1_rotation_keys) },
    { al_mini_shep_walk_tracks_fields_2(NULL, al_mini_shep_walk_node2_rotation_keys) },
    { al_mini_shep_walk_tracks_fields_3(NULL, al_mini_shep_walk_node3_rotation_keys) },
    { al_mini_shep_walk_tracks_fields_4(NULL, al_mini_shep_walk_node4_rotation_keys) },
    { al_mini_shep_walk_tracks_fields_5(NULL, al_mini_shep_walk_node5_rotation_keys) },
    { al_mini_shep_walk_tracks_fields_6(NULL, al_mini_shep_walk_node6_rotation_keys) },
    { al_mini_shep_walk_tracks_fields_7(NULL, al_mini_shep_walk_node7_rotation_keys) },
    { al_mini_shep_walk_tracks_fields_8(NULL, al_mini_shep_walk_node8_rotation_keys) },
    { al_mini_shep_walk_tracks_fields_9(NULL, al_mini_shep_walk_node9_rotation_keys) },
};

NJS_MOTION al_mini_shep_walk_motion = {
#include "assets/ChaoMain/al_mini_shep_walk_motion.inc"
    al_mini_shep_walk_motion_fields_0(al_mini_shep_walk_tracks)
};

NJS_MKEY_F al_mini_shep_wait_node1_position_keys[4] = {
ASSET_al_mini_shep_wait_node1_position_keys
};

NJS_MKEY_A al_mini_shep_wait_node1_rotation_keys[4] = {
ASSET_al_mini_shep_wait_node1_rotation_keys
};

NJS_MKEY_A al_mini_shep_wait_node2_rotation_keys[4] = {
ASSET_al_mini_shep_wait_node2_rotation_keys
};

NJS_MKEY_A al_mini_shep_wait_node3_rotation_keys[4] = {
ASSET_al_mini_shep_wait_node3_rotation_keys
};

NJS_MKEY_A al_mini_shep_wait_node4_rotation_keys[4] = {
ASSET_al_mini_shep_wait_node4_rotation_keys
};

NJS_MKEY_A al_mini_shep_wait_node5_rotation_keys[4] = {
ASSET_al_mini_shep_wait_node5_rotation_keys
};

NJS_MKEY_A al_mini_shep_wait_node6_rotation_keys[4] = {
ASSET_al_mini_shep_wait_node6_rotation_keys
};

NJS_MKEY_A al_mini_shep_wait_node7_rotation_keys[4] = {
ASSET_al_mini_shep_wait_node7_rotation_keys
};

NJS_MKEY_A al_mini_shep_wait_node8_rotation_keys[4] = {
ASSET_al_mini_shep_wait_node8_rotation_keys
};

NJS_MKEY_A al_mini_shep_wait_node9_rotation_keys[4] = {
ASSET_al_mini_shep_wait_node9_rotation_keys
};

NJS_MDATA2 al_mini_shep_wait_tracks[10] = {
#include "assets/ChaoMain/al_mini_shep_wait_tracks.inc"
    { al_mini_shep_wait_tracks_fields_0(NULL, NULL) },
    { al_mini_shep_wait_tracks_fields_1(al_mini_shep_wait_node1_position_keys, al_mini_shep_wait_node1_rotation_keys) },
    { al_mini_shep_wait_tracks_fields_2(NULL, al_mini_shep_wait_node2_rotation_keys) },
    { al_mini_shep_wait_tracks_fields_3(NULL, al_mini_shep_wait_node3_rotation_keys) },
    { al_mini_shep_wait_tracks_fields_4(NULL, al_mini_shep_wait_node4_rotation_keys) },
    { al_mini_shep_wait_tracks_fields_5(NULL, al_mini_shep_wait_node5_rotation_keys) },
    { al_mini_shep_wait_tracks_fields_6(NULL, al_mini_shep_wait_node6_rotation_keys) },
    { al_mini_shep_wait_tracks_fields_7(NULL, al_mini_shep_wait_node7_rotation_keys) },
    { al_mini_shep_wait_tracks_fields_8(NULL, al_mini_shep_wait_node8_rotation_keys) },
    { al_mini_shep_wait_tracks_fields_9(NULL, al_mini_shep_wait_node9_rotation_keys) },
};

NJS_MOTION al_mini_shep_wait_motion = {
#include "assets/ChaoMain/al_mini_shep_wait_motion.inc"
    al_mini_shep_wait_motion_fields_0(al_mini_shep_wait_tracks)
};

Sint16 al_mini_ska_node7_polygons[108] = {
ASSET_al_mini_ska_node7_polygons
};

CnkNormalStream13 al_mini_ska_node7_vertices = {
ASSET_al_mini_ska_node7_vertices
};

NJS_CNK_MODEL al_mini_ska_node7_model = {
#include "assets/ChaoMain/al_mini_ska_node7_model.inc"
    al_mini_ska_node7_model_fields_0((Sint32*)&al_mini_ska_node7_vertices, al_mini_ska_node7_polygons)
};

NJS_CNK_OBJECT al_mini_ska_node7 = {
#include "assets/ChaoMain/al_mini_ska_node7.inc"
    al_mini_ska_node7_fields_0(&al_mini_ska_node7_model, NULL, NULL)
};

Sint16 al_mini_ska_node6_polygons[52] = {
ASSET_al_mini_ska_node6_polygons
};

CnkNormalStream5 al_mini_ska_node6_vertices = {
ASSET_al_mini_ska_node6_vertices
};

NJS_CNK_MODEL al_mini_ska_node6_model = {
#include "assets/ChaoMain/al_mini_ska_node6_model.inc"
    al_mini_ska_node6_model_fields_0((Sint32*)&al_mini_ska_node6_vertices, al_mini_ska_node6_polygons)
};

NJS_CNK_OBJECT al_mini_ska_node6 = {
#include "assets/ChaoMain/al_mini_ska_node6.inc"
    al_mini_ska_node6_fields_0(&al_mini_ska_node6_model, NULL, &al_mini_ska_node7)
};

Sint16 al_mini_ska_node5_polygons[52] = {
ASSET_al_mini_ska_node5_polygons
};

CnkNormalStream5 al_mini_ska_node5_vertices = {
ASSET_al_mini_ska_node5_vertices
};

NJS_CNK_MODEL al_mini_ska_node5_model = {
#include "assets/ChaoMain/al_mini_ska_node5_model.inc"
    al_mini_ska_node5_model_fields_0((Sint32*)&al_mini_ska_node5_vertices, al_mini_ska_node5_polygons)
};

NJS_CNK_OBJECT al_mini_ska_node5 = {
#include "assets/ChaoMain/al_mini_ska_node5.inc"
    al_mini_ska_node5_fields_0(&al_mini_ska_node5_model, NULL, &al_mini_ska_node6)
};

Sint16 al_mini_ska_node4_polygons[52] = {
ASSET_al_mini_ska_node4_polygons
};

CnkNormalStream5 al_mini_ska_node4_vertices = {
ASSET_al_mini_ska_node4_vertices
};

NJS_CNK_MODEL al_mini_ska_node4_model = {
#include "assets/ChaoMain/al_mini_ska_node4_model.inc"
    al_mini_ska_node4_model_fields_0((Sint32*)&al_mini_ska_node4_vertices, al_mini_ska_node4_polygons)
};

NJS_CNK_OBJECT al_mini_ska_node4 = {
#include "assets/ChaoMain/al_mini_ska_node4.inc"
    al_mini_ska_node4_fields_0(&al_mini_ska_node4_model, NULL, &al_mini_ska_node5)
};

Sint16 al_mini_ska_node3_polygons[52] = {
ASSET_al_mini_ska_node3_polygons
};

CnkNormalStream5 al_mini_ska_node3_vertices = {
ASSET_al_mini_ska_node3_vertices
};

NJS_CNK_MODEL al_mini_ska_node3_model = {
#include "assets/ChaoMain/al_mini_ska_node3_model.inc"
    al_mini_ska_node3_model_fields_0((Sint32*)&al_mini_ska_node3_vertices, al_mini_ska_node3_polygons)
};

NJS_CNK_OBJECT al_mini_ska_node3 = {
#include "assets/ChaoMain/al_mini_ska_node3.inc"
    al_mini_ska_node3_fields_0(&al_mini_ska_node3_model, NULL, &al_mini_ska_node4)
};

Sint16 al_mini_ska_node2_polygons[218] = {
ASSET_al_mini_ska_node2_polygons
};

CnkNormalStream26 al_mini_ska_node2_vertices = {
ASSET_al_mini_ska_node2_vertices
};

NJS_CNK_MODEL al_mini_ska_node2_model = {
#include "assets/ChaoMain/al_mini_ska_node2_model.inc"
    al_mini_ska_node2_model_fields_0((Sint32*)&al_mini_ska_node2_vertices, al_mini_ska_node2_polygons)
};

NJS_CNK_OBJECT al_mini_ska_node2 = {
#include "assets/ChaoMain/al_mini_ska_node2.inc"
    al_mini_ska_node2_fields_0(&al_mini_ska_node2_model, NULL, &al_mini_ska_node3)
};

Sint16 al_mini_ska_node1_polygons[134] = {
ASSET_al_mini_ska_node1_polygons
};

CnkNormalStream15 al_mini_ska_node1_vertices = {
ASSET_al_mini_ska_node1_vertices
};

NJS_CNK_MODEL al_mini_ska_node1_model = {
#include "assets/ChaoMain/al_mini_ska_node1_model.inc"
    al_mini_ska_node1_model_fields_0((Sint32*)&al_mini_ska_node1_vertices, al_mini_ska_node1_polygons)
};

NJS_CNK_OBJECT al_mini_ska_node1 = {
#include "assets/ChaoMain/al_mini_ska_node1.inc"
    al_mini_ska_node1_fields_0(&al_mini_ska_node1_model, &al_mini_ska_node2, NULL)
};

NJS_CNK_OBJECT al_mini_ska_root = {
#include "assets/ChaoMain/al_mini_ska_root.inc"
    al_mini_ska_root_fields_0(NULL, &al_mini_ska_node1, NULL)
};

NJS_MKEY_A al_mini_ska_hug_node1_rotation_keys[16] = {
ASSET_al_mini_ska_hug_node1_rotation_keys
};

NJS_MKEY_A al_mini_ska_hug_node2_rotation_keys[16] = {
ASSET_al_mini_ska_hug_node2_rotation_keys
};

NJS_MKEY_A al_mini_ska_hug_node3_rotation_keys[16] = {
ASSET_al_mini_ska_hug_node3_rotation_keys
};

NJS_MKEY_A al_mini_ska_hug_node4_rotation_keys[16] = {
ASSET_al_mini_ska_hug_node4_rotation_keys
};

NJS_MKEY_A al_mini_ska_hug_node5_rotation_keys[16] = {
ASSET_al_mini_ska_hug_node5_rotation_keys
};

NJS_MKEY_A al_mini_ska_hug_node6_rotation_keys[16] = {
ASSET_al_mini_ska_hug_node6_rotation_keys
};

NJS_MKEY_A al_mini_ska_hug_node7_rotation_keys[16] = {
ASSET_al_mini_ska_hug_node7_rotation_keys
};

NJS_MDATA2 al_mini_ska_hug_tracks[8] = {
#include "assets/ChaoMain/al_mini_ska_hug_tracks.inc"
    { al_mini_ska_hug_tracks_fields_0(NULL, NULL) },
    { al_mini_ska_hug_tracks_fields_1(NULL, al_mini_ska_hug_node1_rotation_keys) },
    { al_mini_ska_hug_tracks_fields_2(NULL, al_mini_ska_hug_node2_rotation_keys) },
    { al_mini_ska_hug_tracks_fields_3(NULL, al_mini_ska_hug_node3_rotation_keys) },
    { al_mini_ska_hug_tracks_fields_4(NULL, al_mini_ska_hug_node4_rotation_keys) },
    { al_mini_ska_hug_tracks_fields_5(NULL, al_mini_ska_hug_node5_rotation_keys) },
    { al_mini_ska_hug_tracks_fields_6(NULL, al_mini_ska_hug_node6_rotation_keys) },
    { al_mini_ska_hug_tracks_fields_7(NULL, al_mini_ska_hug_node7_rotation_keys) },
};

NJS_MOTION al_mini_ska_hug_motion = {
#include "assets/ChaoMain/al_mini_ska_hug_motion.inc"
    al_mini_ska_hug_motion_fields_0(al_mini_ska_hug_tracks)
};

NJS_MKEY_F al_mini_ska_walk_node1_position_keys[16] = {
ASSET_al_mini_ska_walk_node1_position_keys
};

NJS_MKEY_A al_mini_ska_walk_node1_rotation_keys[16] = {
ASSET_al_mini_ska_walk_node1_rotation_keys
};

NJS_MKEY_A al_mini_ska_walk_node2_rotation_keys[16] = {
ASSET_al_mini_ska_walk_node2_rotation_keys
};

NJS_MKEY_A al_mini_ska_walk_node3_rotation_keys[16] = {
ASSET_al_mini_ska_walk_node3_rotation_keys
};

NJS_MKEY_A al_mini_ska_walk_node4_rotation_keys[16] = {
ASSET_al_mini_ska_walk_node4_rotation_keys
};

NJS_MKEY_A al_mini_ska_walk_node5_rotation_keys[16] = {
ASSET_al_mini_ska_walk_node5_rotation_keys
};

NJS_MKEY_A al_mini_ska_walk_node6_rotation_keys[16] = {
ASSET_al_mini_ska_walk_node6_rotation_keys
};

NJS_MKEY_A al_mini_ska_walk_node7_rotation_keys[16] = {
ASSET_al_mini_ska_walk_node7_rotation_keys
};

NJS_MDATA2 al_mini_ska_walk_tracks[8] = {
#include "assets/ChaoMain/al_mini_ska_walk_tracks.inc"
    { al_mini_ska_walk_tracks_fields_0(NULL, NULL) },
    { al_mini_ska_walk_tracks_fields_1(al_mini_ska_walk_node1_position_keys, al_mini_ska_walk_node1_rotation_keys) },
    { al_mini_ska_walk_tracks_fields_2(NULL, al_mini_ska_walk_node2_rotation_keys) },
    { al_mini_ska_walk_tracks_fields_3(NULL, al_mini_ska_walk_node3_rotation_keys) },
    { al_mini_ska_walk_tracks_fields_4(NULL, al_mini_ska_walk_node4_rotation_keys) },
    { al_mini_ska_walk_tracks_fields_5(NULL, al_mini_ska_walk_node5_rotation_keys) },
    { al_mini_ska_walk_tracks_fields_6(NULL, al_mini_ska_walk_node6_rotation_keys) },
    { al_mini_ska_walk_tracks_fields_7(NULL, al_mini_ska_walk_node7_rotation_keys) },
};

NJS_MOTION al_mini_ska_walk_motion = {
#include "assets/ChaoMain/al_mini_ska_walk_motion.inc"
    al_mini_ska_walk_motion_fields_0(al_mini_ska_walk_tracks)
};

NJS_MKEY_F al_mini_ska_wait_node1_position_keys[4] = {
ASSET_al_mini_ska_wait_node1_position_keys
};

NJS_MKEY_A al_mini_ska_wait_node1_rotation_keys[4] = {
ASSET_al_mini_ska_wait_node1_rotation_keys
};

NJS_MKEY_A al_mini_ska_wait_node2_rotation_keys[4] = {
ASSET_al_mini_ska_wait_node2_rotation_keys
};

NJS_MKEY_A al_mini_ska_wait_node3_rotation_keys[4] = {
ASSET_al_mini_ska_wait_node3_rotation_keys
};

NJS_MKEY_A al_mini_ska_wait_node4_rotation_keys[4] = {
ASSET_al_mini_ska_wait_node4_rotation_keys
};

NJS_MKEY_A al_mini_ska_wait_node5_rotation_keys[4] = {
ASSET_al_mini_ska_wait_node5_rotation_keys
};

NJS_MKEY_A al_mini_ska_wait_node6_rotation_keys[4] = {
ASSET_al_mini_ska_wait_node6_rotation_keys
};

NJS_MKEY_A al_mini_ska_wait_node7_rotation_keys[4] = {
ASSET_al_mini_ska_wait_node7_rotation_keys
};

NJS_MDATA2 al_mini_ska_wait_tracks[8] = {
#include "assets/ChaoMain/al_mini_ska_wait_tracks.inc"
    { al_mini_ska_wait_tracks_fields_0(NULL, NULL) },
    { al_mini_ska_wait_tracks_fields_1(al_mini_ska_wait_node1_position_keys, al_mini_ska_wait_node1_rotation_keys) },
    { al_mini_ska_wait_tracks_fields_2(NULL, al_mini_ska_wait_node2_rotation_keys) },
    { al_mini_ska_wait_tracks_fields_3(NULL, al_mini_ska_wait_node3_rotation_keys) },
    { al_mini_ska_wait_tracks_fields_4(NULL, al_mini_ska_wait_node4_rotation_keys) },
    { al_mini_ska_wait_tracks_fields_5(NULL, al_mini_ska_wait_node5_rotation_keys) },
    { al_mini_ska_wait_tracks_fields_6(NULL, al_mini_ska_wait_node6_rotation_keys) },
    { al_mini_ska_wait_tracks_fields_7(NULL, al_mini_ska_wait_node7_rotation_keys) },
};

NJS_MOTION al_mini_ska_wait_motion = {
#include "assets/ChaoMain/al_mini_ska_wait_motion.inc"
    al_mini_ska_wait_motion_fields_0(al_mini_ska_wait_tracks)
};

Sint16 al_mini_tora_node7_polygons[62] = {
ASSET_al_mini_tora_node7_polygons
};

CnkNormalStream7 al_mini_tora_node7_vertices = {
ASSET_al_mini_tora_node7_vertices
};

NJS_CNK_MODEL al_mini_tora_node7_model = {
#include "assets/ChaoMain/al_mini_tora_node7_model.inc"
    al_mini_tora_node7_model_fields_0((Sint32*)&al_mini_tora_node7_vertices, al_mini_tora_node7_polygons)
};

NJS_CNK_OBJECT al_mini_tora_node7 = {
#include "assets/ChaoMain/al_mini_tora_node7.inc"
    al_mini_tora_node7_fields_0(&al_mini_tora_node7_model, NULL, NULL)
};

Sint16 al_mini_tora_node6_polygons[66] = {
ASSET_al_mini_tora_node6_polygons
};

CnkNormalStream7 al_mini_tora_node6_vertices = {
ASSET_al_mini_tora_node6_vertices
};

NJS_CNK_MODEL al_mini_tora_node6_model = {
#include "assets/ChaoMain/al_mini_tora_node6_model.inc"
    al_mini_tora_node6_model_fields_0((Sint32*)&al_mini_tora_node6_vertices, al_mini_tora_node6_polygons)
};

NJS_CNK_OBJECT al_mini_tora_node6 = {
#include "assets/ChaoMain/al_mini_tora_node6.inc"
    al_mini_tora_node6_fields_0(&al_mini_tora_node6_model, NULL, &al_mini_tora_node7)
};

Sint16 al_mini_tora_node5_polygons[66] = {
ASSET_al_mini_tora_node5_polygons
};

CnkNormalStream7 al_mini_tora_node5_vertices = {
ASSET_al_mini_tora_node5_vertices
};

NJS_CNK_MODEL al_mini_tora_node5_model = {
#include "assets/ChaoMain/al_mini_tora_node5_model.inc"
    al_mini_tora_node5_model_fields_0((Sint32*)&al_mini_tora_node5_vertices, al_mini_tora_node5_polygons)
};

NJS_CNK_OBJECT al_mini_tora_node5 = {
#include "assets/ChaoMain/al_mini_tora_node5.inc"
    al_mini_tora_node5_fields_0(&al_mini_tora_node5_model, NULL, &al_mini_tora_node6)
};

Sint16 al_mini_tora_node4_polygons[58] = {
ASSET_al_mini_tora_node4_polygons
};

CnkNormalStream7 al_mini_tora_node4_vertices = {
ASSET_al_mini_tora_node4_vertices
};

NJS_CNK_MODEL al_mini_tora_node4_model = {
#include "assets/ChaoMain/al_mini_tora_node4_model.inc"
    al_mini_tora_node4_model_fields_0((Sint32*)&al_mini_tora_node4_vertices, al_mini_tora_node4_polygons)
};

NJS_CNK_OBJECT al_mini_tora_node4 = {
#include "assets/ChaoMain/al_mini_tora_node4.inc"
    al_mini_tora_node4_fields_0(&al_mini_tora_node4_model, NULL, &al_mini_tora_node5)
};

Sint16 al_mini_tora_node3_polygons[58] = {
ASSET_al_mini_tora_node3_polygons
};

CnkNormalStream7 al_mini_tora_node3_vertices = {
ASSET_al_mini_tora_node3_vertices
};

NJS_CNK_MODEL al_mini_tora_node3_model = {
#include "assets/ChaoMain/al_mini_tora_node3_model.inc"
    al_mini_tora_node3_model_fields_0((Sint32*)&al_mini_tora_node3_vertices, al_mini_tora_node3_polygons)
};

NJS_CNK_OBJECT al_mini_tora_node3 = {
#include "assets/ChaoMain/al_mini_tora_node3.inc"
    al_mini_tora_node3_fields_0(&al_mini_tora_node3_model, NULL, &al_mini_tora_node4)
};

Sint16 al_mini_tora_node2_polygons[246] = {
ASSET_al_mini_tora_node2_polygons
};

CnkNormalStream28 al_mini_tora_node2_vertices = {
ASSET_al_mini_tora_node2_vertices
};

NJS_CNK_MODEL al_mini_tora_node2_model = {
#include "assets/ChaoMain/al_mini_tora_node2_model.inc"
    al_mini_tora_node2_model_fields_0((Sint32*)&al_mini_tora_node2_vertices, al_mini_tora_node2_polygons)
};

NJS_CNK_OBJECT al_mini_tora_node2 = {
#include "assets/ChaoMain/al_mini_tora_node2.inc"
    al_mini_tora_node2_fields_0(&al_mini_tora_node2_model, NULL, &al_mini_tora_node3)
};

Sint16 al_mini_tora_node1_polygons[172] = {
ASSET_al_mini_tora_node1_polygons
};

CnkNormalStream16 al_mini_tora_node1_vertices = {
ASSET_al_mini_tora_node1_vertices
};

NJS_CNK_MODEL al_mini_tora_node1_model = {
#include "assets/ChaoMain/al_mini_tora_node1_model.inc"
    al_mini_tora_node1_model_fields_0((Sint32*)&al_mini_tora_node1_vertices, al_mini_tora_node1_polygons)
};

NJS_CNK_OBJECT al_mini_tora_node1 = {
#include "assets/ChaoMain/al_mini_tora_node1.inc"
    al_mini_tora_node1_fields_0(&al_mini_tora_node1_model, &al_mini_tora_node2, NULL)
};

NJS_CNK_OBJECT al_mini_tora_root = {
#include "assets/ChaoMain/al_mini_tora_root.inc"
    al_mini_tora_root_fields_0(NULL, &al_mini_tora_node1, NULL)
};

NJS_MKEY_F al_mini_tora_hug_node0_position_keys[2] = {
ASSET_al_mini_tora_hug_node0_position_keys
};

NJS_MKEY_A al_mini_tora_hug_node0_rotation_keys[2] = {
ASSET_al_mini_tora_hug_node0_rotation_keys
};

NJS_MKEY_F al_mini_tora_hug_node1_position_keys[2] = {
ASSET_al_mini_tora_hug_node1_position_keys
};

NJS_MKEY_A al_mini_tora_hug_node1_rotation_keys[16] = {
ASSET_al_mini_tora_hug_node1_rotation_keys
};

NJS_MKEY_F al_mini_tora_hug_node2_position_keys[16] = {
ASSET_al_mini_tora_hug_node2_position_keys
};

NJS_MKEY_A al_mini_tora_hug_node2_rotation_keys[16] = {
ASSET_al_mini_tora_hug_node2_rotation_keys
};

NJS_MKEY_F al_mini_tora_hug_node3_position_keys[2] = {
ASSET_al_mini_tora_hug_node3_position_keys
};

NJS_MKEY_A al_mini_tora_hug_node3_rotation_keys[16] = {
ASSET_al_mini_tora_hug_node3_rotation_keys
};

NJS_MKEY_F al_mini_tora_hug_node4_position_keys[2] = {
ASSET_al_mini_tora_hug_node4_position_keys
};

NJS_MKEY_A al_mini_tora_hug_node4_rotation_keys[16] = {
ASSET_al_mini_tora_hug_node4_rotation_keys
};

NJS_MKEY_F al_mini_tora_hug_node5_position_keys[2] = {
ASSET_al_mini_tora_hug_node5_position_keys
};

NJS_MKEY_A al_mini_tora_hug_node5_rotation_keys[16] = {
ASSET_al_mini_tora_hug_node5_rotation_keys
};

NJS_MKEY_F al_mini_tora_hug_node6_position_keys[2] = {
ASSET_al_mini_tora_hug_node6_position_keys
};

NJS_MKEY_A al_mini_tora_hug_node6_rotation_keys[16] = {
ASSET_al_mini_tora_hug_node6_rotation_keys
};

NJS_MKEY_F al_mini_tora_hug_node7_position_keys[2] = {
ASSET_al_mini_tora_hug_node7_position_keys
};

NJS_MKEY_A al_mini_tora_hug_node7_rotation_keys[16] = {
ASSET_al_mini_tora_hug_node7_rotation_keys
};

NJS_MDATA2 al_mini_tora_hug_tracks[8] = {
#include "assets/ChaoMain/al_mini_tora_hug_tracks.inc"
    { al_mini_tora_hug_tracks_fields_0(al_mini_tora_hug_node0_position_keys, al_mini_tora_hug_node0_rotation_keys) },
    { al_mini_tora_hug_tracks_fields_1(al_mini_tora_hug_node1_position_keys, al_mini_tora_hug_node1_rotation_keys) },
    { al_mini_tora_hug_tracks_fields_2(al_mini_tora_hug_node2_position_keys, al_mini_tora_hug_node2_rotation_keys) },
    { al_mini_tora_hug_tracks_fields_3(al_mini_tora_hug_node3_position_keys, al_mini_tora_hug_node3_rotation_keys) },
    { al_mini_tora_hug_tracks_fields_4(al_mini_tora_hug_node4_position_keys, al_mini_tora_hug_node4_rotation_keys) },
    { al_mini_tora_hug_tracks_fields_5(al_mini_tora_hug_node5_position_keys, al_mini_tora_hug_node5_rotation_keys) },
    { al_mini_tora_hug_tracks_fields_6(al_mini_tora_hug_node6_position_keys, al_mini_tora_hug_node6_rotation_keys) },
    { al_mini_tora_hug_tracks_fields_7(al_mini_tora_hug_node7_position_keys, al_mini_tora_hug_node7_rotation_keys) },
};

NJS_MOTION al_mini_tora_hug_motion = {
#include "assets/ChaoMain/al_mini_tora_hug_motion.inc"
    al_mini_tora_hug_motion_fields_0(al_mini_tora_hug_tracks)
};

NJS_MKEY_F al_mini_tora_walk_node0_position_keys[2] = {
ASSET_al_mini_tora_walk_node0_position_keys
};

NJS_MKEY_A al_mini_tora_walk_node0_rotation_keys[2] = {
ASSET_al_mini_tora_walk_node0_rotation_keys
};

NJS_MKEY_F al_mini_tora_walk_node1_position_keys[16] = {
ASSET_al_mini_tora_walk_node1_position_keys
};

NJS_MKEY_A al_mini_tora_walk_node1_rotation_keys[16] = {
ASSET_al_mini_tora_walk_node1_rotation_keys
};

NJS_MKEY_F al_mini_tora_walk_node2_position_keys[2] = {
ASSET_al_mini_tora_walk_node2_position_keys
};

NJS_MKEY_A al_mini_tora_walk_node2_rotation_keys[16] = {
ASSET_al_mini_tora_walk_node2_rotation_keys
};

NJS_MKEY_F al_mini_tora_walk_node3_position_keys[2] = {
ASSET_al_mini_tora_walk_node3_position_keys
};

NJS_MKEY_A al_mini_tora_walk_node3_rotation_keys[16] = {
ASSET_al_mini_tora_walk_node3_rotation_keys
};

NJS_MKEY_F al_mini_tora_walk_node4_position_keys[2] = {
ASSET_al_mini_tora_walk_node4_position_keys
};

NJS_MKEY_A al_mini_tora_walk_node4_rotation_keys[16] = {
ASSET_al_mini_tora_walk_node4_rotation_keys
};

NJS_MKEY_F al_mini_tora_walk_node5_position_keys[16] = {
ASSET_al_mini_tora_walk_node5_position_keys
};

NJS_MKEY_A al_mini_tora_walk_node5_rotation_keys[16] = {
ASSET_al_mini_tora_walk_node5_rotation_keys
};

NJS_MKEY_F al_mini_tora_walk_node6_position_keys[16] = {
ASSET_al_mini_tora_walk_node6_position_keys
};

NJS_MKEY_A al_mini_tora_walk_node6_rotation_keys[16] = {
ASSET_al_mini_tora_walk_node6_rotation_keys
};

NJS_MKEY_F al_mini_tora_walk_node7_position_keys[2] = {
ASSET_al_mini_tora_walk_node7_position_keys
};

NJS_MKEY_A al_mini_tora_walk_node7_rotation_keys[16] = {
ASSET_al_mini_tora_walk_node7_rotation_keys
};

NJS_MDATA2 al_mini_tora_walk_tracks[8] = {
#include "assets/ChaoMain/al_mini_tora_walk_tracks.inc"
    { al_mini_tora_walk_tracks_fields_0(al_mini_tora_walk_node0_position_keys, al_mini_tora_walk_node0_rotation_keys) },
    { al_mini_tora_walk_tracks_fields_1(al_mini_tora_walk_node1_position_keys, al_mini_tora_walk_node1_rotation_keys) },
    { al_mini_tora_walk_tracks_fields_2(al_mini_tora_walk_node2_position_keys, al_mini_tora_walk_node2_rotation_keys) },
    { al_mini_tora_walk_tracks_fields_3(al_mini_tora_walk_node3_position_keys, al_mini_tora_walk_node3_rotation_keys) },
    { al_mini_tora_walk_tracks_fields_4(al_mini_tora_walk_node4_position_keys, al_mini_tora_walk_node4_rotation_keys) },
    { al_mini_tora_walk_tracks_fields_5(al_mini_tora_walk_node5_position_keys, al_mini_tora_walk_node5_rotation_keys) },
    { al_mini_tora_walk_tracks_fields_6(al_mini_tora_walk_node6_position_keys, al_mini_tora_walk_node6_rotation_keys) },
    { al_mini_tora_walk_tracks_fields_7(al_mini_tora_walk_node7_position_keys, al_mini_tora_walk_node7_rotation_keys) },
};

NJS_MOTION al_mini_tora_walk_motion = {
#include "assets/ChaoMain/al_mini_tora_walk_motion.inc"
    al_mini_tora_walk_motion_fields_0(al_mini_tora_walk_tracks)
};

NJS_MKEY_F al_mini_tora_wait_node1_position_keys[4] = {
ASSET_al_mini_tora_wait_node1_position_keys
};

NJS_MKEY_A al_mini_tora_wait_node1_rotation_keys[4] = {
ASSET_al_mini_tora_wait_node1_rotation_keys
};

NJS_MKEY_A al_mini_tora_wait_node2_rotation_keys[4] = {
ASSET_al_mini_tora_wait_node2_rotation_keys
};

NJS_MKEY_A al_mini_tora_wait_node3_rotation_keys[4] = {
ASSET_al_mini_tora_wait_node3_rotation_keys
};

NJS_MKEY_A al_mini_tora_wait_node4_rotation_keys[4] = {
ASSET_al_mini_tora_wait_node4_rotation_keys
};

NJS_MKEY_A al_mini_tora_wait_node5_rotation_keys[4] = {
ASSET_al_mini_tora_wait_node5_rotation_keys
};

NJS_MKEY_A al_mini_tora_wait_node6_rotation_keys[4] = {
ASSET_al_mini_tora_wait_node6_rotation_keys
};

NJS_MKEY_A al_mini_tora_wait_node7_rotation_keys[4] = {
ASSET_al_mini_tora_wait_node7_rotation_keys
};

NJS_MDATA2 al_mini_tora_wait_tracks[8] = {
#include "assets/ChaoMain/al_mini_tora_wait_tracks.inc"
    { al_mini_tora_wait_tracks_fields_0(NULL, NULL) },
    { al_mini_tora_wait_tracks_fields_1(al_mini_tora_wait_node1_position_keys, al_mini_tora_wait_node1_rotation_keys) },
    { al_mini_tora_wait_tracks_fields_2(NULL, al_mini_tora_wait_node2_rotation_keys) },
    { al_mini_tora_wait_tracks_fields_3(NULL, al_mini_tora_wait_node3_rotation_keys) },
    { al_mini_tora_wait_tracks_fields_4(NULL, al_mini_tora_wait_node4_rotation_keys) },
    { al_mini_tora_wait_tracks_fields_5(NULL, al_mini_tora_wait_node5_rotation_keys) },
    { al_mini_tora_wait_tracks_fields_6(NULL, al_mini_tora_wait_node6_rotation_keys) },
    { al_mini_tora_wait_tracks_fields_7(NULL, al_mini_tora_wait_node7_rotation_keys) },
};

NJS_MOTION al_mini_tora_wait_motion = {
#include "assets/ChaoMain/al_mini_tora_wait_motion.inc"
    al_mini_tora_wait_motion_fields_0(al_mini_tora_wait_tracks)
};

Sint16 al_mini_uni_node11_polygons[26] = {
ASSET_al_mini_uni_node11_polygons
};

CnkNormalStream4 al_mini_uni_node11_vertices = {
ASSET_al_mini_uni_node11_vertices
};

NJS_CNK_MODEL al_mini_uni_node11_model = {
#include "assets/ChaoMain/al_mini_uni_node11_model.inc"
    al_mini_uni_node11_model_fields_0((Sint32*)&al_mini_uni_node11_vertices, al_mini_uni_node11_polygons)
};

NJS_CNK_OBJECT al_mini_uni_node11 = {
#include "assets/ChaoMain/al_mini_uni_node11.inc"
    al_mini_uni_node11_fields_0(&al_mini_uni_node11_model, NULL, NULL)
};

Sint16 al_mini_uni_node10_polygons[52] = {
ASSET_al_mini_uni_node10_polygons
};

CnkNormalStream5 al_mini_uni_node10_vertices = {
ASSET_al_mini_uni_node10_vertices
};

NJS_CNK_MODEL al_mini_uni_node10_model = {
#include "assets/ChaoMain/al_mini_uni_node10_model.inc"
    al_mini_uni_node10_model_fields_0((Sint32*)&al_mini_uni_node10_vertices, al_mini_uni_node10_polygons)
};

NJS_CNK_OBJECT al_mini_uni_node10 = {
#include "assets/ChaoMain/al_mini_uni_node10.inc"
    al_mini_uni_node10_fields_0(&al_mini_uni_node10_model, NULL, &al_mini_uni_node11)
};

Sint16 al_mini_uni_node9_polygons[52] = {
ASSET_al_mini_uni_node9_polygons
};

CnkNormalStream5 al_mini_uni_node9_vertices = {
ASSET_al_mini_uni_node9_vertices
};

NJS_CNK_MODEL al_mini_uni_node9_model = {
#include "assets/ChaoMain/al_mini_uni_node9_model.inc"
    al_mini_uni_node9_model_fields_0((Sint32*)&al_mini_uni_node9_vertices, al_mini_uni_node9_polygons)
};

NJS_CNK_OBJECT al_mini_uni_node9 = {
#include "assets/ChaoMain/al_mini_uni_node9.inc"
    al_mini_uni_node9_fields_0(&al_mini_uni_node9_model, NULL, &al_mini_uni_node10)
};

Sint16 al_mini_uni_node8_polygons[66] = {
ASSET_al_mini_uni_node8_polygons
};

CnkNormalStream16 al_mini_uni_node8_vertices = {
ASSET_al_mini_uni_node8_vertices
};

NJS_CNK_MODEL al_mini_uni_node8_model = {
#include "assets/ChaoMain/al_mini_uni_node8_model.inc"
    al_mini_uni_node8_model_fields_0((Sint32*)&al_mini_uni_node8_vertices, al_mini_uni_node8_polygons)
};

NJS_CNK_OBJECT al_mini_uni_node8 = {
#include "assets/ChaoMain/al_mini_uni_node8.inc"
    al_mini_uni_node8_fields_0(&al_mini_uni_node8_model, NULL, &al_mini_uni_node9)
};

Sint16 al_mini_uni_node7_polygons[40] = {
ASSET_al_mini_uni_node7_polygons
};

CnkNormalStream6 al_mini_uni_node7_vertices = {
ASSET_al_mini_uni_node7_vertices
};

NJS_CNK_MODEL al_mini_uni_node7_model = {
#include "assets/ChaoMain/al_mini_uni_node7_model.inc"
    al_mini_uni_node7_model_fields_0((Sint32*)&al_mini_uni_node7_vertices, al_mini_uni_node7_polygons)
};

NJS_CNK_OBJECT al_mini_uni_node7 = {
#include "assets/ChaoMain/al_mini_uni_node7.inc"
    al_mini_uni_node7_fields_0(&al_mini_uni_node7_model, NULL, NULL)
};

Sint16 al_mini_uni_node6_polygons[40] = {
ASSET_al_mini_uni_node6_polygons
};

CnkNormalStream6 al_mini_uni_node6_vertices = {
ASSET_al_mini_uni_node6_vertices
};

NJS_CNK_MODEL al_mini_uni_node6_model = {
#include "assets/ChaoMain/al_mini_uni_node6_model.inc"
    al_mini_uni_node6_model_fields_0((Sint32*)&al_mini_uni_node6_vertices, al_mini_uni_node6_polygons)
};

NJS_CNK_OBJECT al_mini_uni_node6 = {
#include "assets/ChaoMain/al_mini_uni_node6.inc"
    al_mini_uni_node6_fields_0(&al_mini_uni_node6_model, NULL, &al_mini_uni_node7)
};

Sint16 al_mini_uni_node5_polygons[94] = {
ASSET_al_mini_uni_node5_polygons
};

CnkNormalStream16 al_mini_uni_node5_vertices = {
ASSET_al_mini_uni_node5_vertices
};

NJS_CNK_MODEL al_mini_uni_node5_model = {
#include "assets/ChaoMain/al_mini_uni_node5_model.inc"
    al_mini_uni_node5_model_fields_0((Sint32*)&al_mini_uni_node5_vertices, al_mini_uni_node5_polygons)
};

NJS_CNK_OBJECT al_mini_uni_node5 = {
#include "assets/ChaoMain/al_mini_uni_node5.inc"
    al_mini_uni_node5_fields_0(&al_mini_uni_node5_model, NULL, &al_mini_uni_node6)
};

Sint16 al_mini_uni_node4_polygons[216] = {
ASSET_al_mini_uni_node4_polygons
};

CnkNormalStream25 al_mini_uni_node4_vertices = {
ASSET_al_mini_uni_node4_vertices
};

NJS_CNK_MODEL al_mini_uni_node4_model = {
#include "assets/ChaoMain/al_mini_uni_node4_model.inc"
    al_mini_uni_node4_model_fields_0((Sint32*)&al_mini_uni_node4_vertices, al_mini_uni_node4_polygons)
};

NJS_CNK_OBJECT al_mini_uni_node4 = {
#include "assets/ChaoMain/al_mini_uni_node4.inc"
    al_mini_uni_node4_fields_0(&al_mini_uni_node4_model, &al_mini_uni_node5, &al_mini_uni_node8)
};

Sint16 al_mini_uni_node3_polygons[52] = {
ASSET_al_mini_uni_node3_polygons
};

CnkNormalStream5 al_mini_uni_node3_vertices = {
ASSET_al_mini_uni_node3_vertices
};

NJS_CNK_MODEL al_mini_uni_node3_model = {
#include "assets/ChaoMain/al_mini_uni_node3_model.inc"
    al_mini_uni_node3_model_fields_0((Sint32*)&al_mini_uni_node3_vertices, al_mini_uni_node3_polygons)
};

NJS_CNK_OBJECT al_mini_uni_node3 = {
#include "assets/ChaoMain/al_mini_uni_node3.inc"
    al_mini_uni_node3_fields_0(&al_mini_uni_node3_model, NULL, &al_mini_uni_node4)
};

Sint16 al_mini_uni_node2_polygons[52] = {
ASSET_al_mini_uni_node2_polygons
};

CnkNormalStream5 al_mini_uni_node2_vertices = {
ASSET_al_mini_uni_node2_vertices
};

NJS_CNK_MODEL al_mini_uni_node2_model = {
#include "assets/ChaoMain/al_mini_uni_node2_model.inc"
    al_mini_uni_node2_model_fields_0((Sint32*)&al_mini_uni_node2_vertices, al_mini_uni_node2_polygons)
};

NJS_CNK_OBJECT al_mini_uni_node2 = {
#include "assets/ChaoMain/al_mini_uni_node2.inc"
    al_mini_uni_node2_fields_0(&al_mini_uni_node2_model, NULL, &al_mini_uni_node3)
};

Sint16 al_mini_uni_node1_polygons[156] = {
ASSET_al_mini_uni_node1_polygons
};

CnkNormalStream18 al_mini_uni_node1_vertices = {
ASSET_al_mini_uni_node1_vertices
};

NJS_CNK_MODEL al_mini_uni_node1_model = {
#include "assets/ChaoMain/al_mini_uni_node1_model.inc"
    al_mini_uni_node1_model_fields_0((Sint32*)&al_mini_uni_node1_vertices, al_mini_uni_node1_polygons)
};

NJS_CNK_OBJECT al_mini_uni_node1 = {
#include "assets/ChaoMain/al_mini_uni_node1.inc"
    al_mini_uni_node1_fields_0(&al_mini_uni_node1_model, &al_mini_uni_node2, NULL)
};

NJS_CNK_OBJECT al_mini_uni_root = {
#include "assets/ChaoMain/al_mini_uni_root.inc"
    al_mini_uni_root_fields_0(NULL, &al_mini_uni_node1, NULL)
};

NJS_MKEY_A al_mini_uni_hug_node1_rotation_keys[16] = {
ASSET_al_mini_uni_hug_node1_rotation_keys
};

NJS_MKEY_A al_mini_uni_hug_node2_rotation_keys[16] = {
ASSET_al_mini_uni_hug_node2_rotation_keys
};

NJS_MKEY_A al_mini_uni_hug_node3_rotation_keys[16] = {
ASSET_al_mini_uni_hug_node3_rotation_keys
};

NJS_MKEY_A al_mini_uni_hug_node4_rotation_keys[16] = {
ASSET_al_mini_uni_hug_node4_rotation_keys
};

NJS_MKEY_A al_mini_uni_hug_node6_rotation_keys[16] = {
ASSET_al_mini_uni_hug_node6_rotation_keys
};

NJS_MKEY_A al_mini_uni_hug_node7_rotation_keys[16] = {
ASSET_al_mini_uni_hug_node7_rotation_keys
};

NJS_MKEY_A al_mini_uni_hug_node8_rotation_keys[16] = {
ASSET_al_mini_uni_hug_node8_rotation_keys
};

NJS_MKEY_A al_mini_uni_hug_node9_rotation_keys[16] = {
ASSET_al_mini_uni_hug_node9_rotation_keys
};

NJS_MKEY_A al_mini_uni_hug_node10_rotation_keys[16] = {
ASSET_al_mini_uni_hug_node10_rotation_keys
};

NJS_MDATA2 al_mini_uni_hug_tracks[12] = {
#include "assets/ChaoMain/al_mini_uni_hug_tracks.inc"
    { al_mini_uni_hug_tracks_fields_0(NULL, NULL) },
    { al_mini_uni_hug_tracks_fields_1(NULL, al_mini_uni_hug_node1_rotation_keys) },
    { al_mini_uni_hug_tracks_fields_2(NULL, al_mini_uni_hug_node2_rotation_keys) },
    { al_mini_uni_hug_tracks_fields_3(NULL, al_mini_uni_hug_node3_rotation_keys) },
    { al_mini_uni_hug_tracks_fields_4(NULL, al_mini_uni_hug_node4_rotation_keys) },
    { al_mini_uni_hug_tracks_fields_5(NULL, NULL) },
    { al_mini_uni_hug_tracks_fields_6(NULL, al_mini_uni_hug_node6_rotation_keys) },
    { al_mini_uni_hug_tracks_fields_7(NULL, al_mini_uni_hug_node7_rotation_keys) },
    { al_mini_uni_hug_tracks_fields_8(NULL, al_mini_uni_hug_node8_rotation_keys) },
    { al_mini_uni_hug_tracks_fields_9(NULL, al_mini_uni_hug_node9_rotation_keys) },
    { al_mini_uni_hug_tracks_fields_10(NULL, al_mini_uni_hug_node10_rotation_keys) },
    { al_mini_uni_hug_tracks_fields_11(NULL, NULL) },
};

NJS_MOTION al_mini_uni_hug_motion = {
#include "assets/ChaoMain/al_mini_uni_hug_motion.inc"
    al_mini_uni_hug_motion_fields_0(al_mini_uni_hug_tracks)
};

NJS_MKEY_F al_mini_uni_walk_node1_position_keys[16] = {
ASSET_al_mini_uni_walk_node1_position_keys
};

NJS_MKEY_A al_mini_uni_walk_node1_rotation_keys[16] = {
ASSET_al_mini_uni_walk_node1_rotation_keys
};

NJS_MKEY_A al_mini_uni_walk_node2_rotation_keys[16] = {
ASSET_al_mini_uni_walk_node2_rotation_keys
};

NJS_MKEY_A al_mini_uni_walk_node3_rotation_keys[16] = {
ASSET_al_mini_uni_walk_node3_rotation_keys
};

NJS_MKEY_A al_mini_uni_walk_node4_rotation_keys[16] = {
ASSET_al_mini_uni_walk_node4_rotation_keys
};

NJS_MKEY_A al_mini_uni_walk_node5_rotation_keys[16] = {
ASSET_al_mini_uni_walk_node5_rotation_keys
};

NJS_MKEY_A al_mini_uni_walk_node6_rotation_keys[16] = {
ASSET_al_mini_uni_walk_node6_rotation_keys
};

NJS_MKEY_A al_mini_uni_walk_node7_rotation_keys[16] = {
ASSET_al_mini_uni_walk_node7_rotation_keys
};

NJS_MKEY_A al_mini_uni_walk_node8_rotation_keys[16] = {
ASSET_al_mini_uni_walk_node8_rotation_keys
};

NJS_MKEY_A al_mini_uni_walk_node9_rotation_keys[16] = {
ASSET_al_mini_uni_walk_node9_rotation_keys
};

NJS_MKEY_A al_mini_uni_walk_node10_rotation_keys[16] = {
ASSET_al_mini_uni_walk_node10_rotation_keys
};

NJS_MKEY_A al_mini_uni_walk_node11_rotation_keys[16] = {
ASSET_al_mini_uni_walk_node11_rotation_keys
};

NJS_MDATA2 al_mini_uni_walk_tracks[12] = {
#include "assets/ChaoMain/al_mini_uni_walk_tracks.inc"
    { al_mini_uni_walk_tracks_fields_0(NULL, NULL) },
    { al_mini_uni_walk_tracks_fields_1(al_mini_uni_walk_node1_position_keys, al_mini_uni_walk_node1_rotation_keys) },
    { al_mini_uni_walk_tracks_fields_2(NULL, al_mini_uni_walk_node2_rotation_keys) },
    { al_mini_uni_walk_tracks_fields_3(NULL, al_mini_uni_walk_node3_rotation_keys) },
    { al_mini_uni_walk_tracks_fields_4(NULL, al_mini_uni_walk_node4_rotation_keys) },
    { al_mini_uni_walk_tracks_fields_5(NULL, al_mini_uni_walk_node5_rotation_keys) },
    { al_mini_uni_walk_tracks_fields_6(NULL, al_mini_uni_walk_node6_rotation_keys) },
    { al_mini_uni_walk_tracks_fields_7(NULL, al_mini_uni_walk_node7_rotation_keys) },
    { al_mini_uni_walk_tracks_fields_8(NULL, al_mini_uni_walk_node8_rotation_keys) },
    { al_mini_uni_walk_tracks_fields_9(NULL, al_mini_uni_walk_node9_rotation_keys) },
    { al_mini_uni_walk_tracks_fields_10(NULL, al_mini_uni_walk_node10_rotation_keys) },
    { al_mini_uni_walk_tracks_fields_11(NULL, al_mini_uni_walk_node11_rotation_keys) },
};

NJS_MOTION al_mini_uni_walk_motion = {
#include "assets/ChaoMain/al_mini_uni_walk_motion.inc"
    al_mini_uni_walk_motion_fields_0(al_mini_uni_walk_tracks)
};

NJS_MKEY_F al_mini_uni_wait_node1_position_keys[4] = {
ASSET_al_mini_uni_wait_node1_position_keys
};

NJS_MKEY_A al_mini_uni_wait_node1_rotation_keys[4] = {
ASSET_al_mini_uni_wait_node1_rotation_keys
};

NJS_MKEY_A al_mini_uni_wait_node2_rotation_keys[4] = {
ASSET_al_mini_uni_wait_node2_rotation_keys
};

NJS_MKEY_A al_mini_uni_wait_node3_rotation_keys[4] = {
ASSET_al_mini_uni_wait_node3_rotation_keys
};

NJS_MKEY_A al_mini_uni_wait_node4_rotation_keys[4] = {
ASSET_al_mini_uni_wait_node4_rotation_keys
};

NJS_MKEY_A al_mini_uni_wait_node6_rotation_keys[4] = {
ASSET_al_mini_uni_wait_node6_rotation_keys
};

NJS_MKEY_A al_mini_uni_wait_node7_rotation_keys[4] = {
ASSET_al_mini_uni_wait_node7_rotation_keys
};

NJS_MKEY_A al_mini_uni_wait_node9_rotation_keys[4] = {
ASSET_al_mini_uni_wait_node9_rotation_keys
};

NJS_MKEY_A al_mini_uni_wait_node10_rotation_keys[4] = {
ASSET_al_mini_uni_wait_node10_rotation_keys
};

NJS_MKEY_A al_mini_uni_wait_node11_rotation_keys[4] = {
ASSET_al_mini_uni_wait_node11_rotation_keys
};

NJS_MDATA2 al_mini_uni_wait_tracks[12] = {
#include "assets/ChaoMain/al_mini_uni_wait_tracks.inc"
    { al_mini_uni_wait_tracks_fields_0(NULL, NULL) },
    { al_mini_uni_wait_tracks_fields_1(al_mini_uni_wait_node1_position_keys, al_mini_uni_wait_node1_rotation_keys) },
    { al_mini_uni_wait_tracks_fields_2(NULL, al_mini_uni_wait_node2_rotation_keys) },
    { al_mini_uni_wait_tracks_fields_3(NULL, al_mini_uni_wait_node3_rotation_keys) },
    { al_mini_uni_wait_tracks_fields_4(NULL, al_mini_uni_wait_node4_rotation_keys) },
    { al_mini_uni_wait_tracks_fields_5(NULL, NULL) },
    { al_mini_uni_wait_tracks_fields_6(NULL, al_mini_uni_wait_node6_rotation_keys) },
    { al_mini_uni_wait_tracks_fields_7(NULL, al_mini_uni_wait_node7_rotation_keys) },
    { al_mini_uni_wait_tracks_fields_8(NULL, NULL) },
    { al_mini_uni_wait_tracks_fields_9(NULL, al_mini_uni_wait_node9_rotation_keys) },
    { al_mini_uni_wait_tracks_fields_10(NULL, al_mini_uni_wait_node10_rotation_keys) },
    { al_mini_uni_wait_tracks_fields_11(NULL, al_mini_uni_wait_node11_rotation_keys) },
};

NJS_MOTION al_mini_uni_wait_motion = {
#include "assets/ChaoMain/al_mini_uni_wait_motion.inc"
    al_mini_uni_wait_motion_fields_0(al_mini_uni_wait_tracks)
};

Sint16 al_mini_usa_node9_polygons[108] = {
ASSET_al_mini_usa_node9_polygons
};

CnkNormalStream12 al_mini_usa_node9_vertices = {
ASSET_al_mini_usa_node9_vertices
};

NJS_CNK_MODEL al_mini_usa_node9_model = {
#include "assets/ChaoMain/al_mini_usa_node9_model.inc"
    al_mini_usa_node9_model_fields_0((Sint32*)&al_mini_usa_node9_vertices, al_mini_usa_node9_polygons)
};

NJS_CNK_OBJECT al_mini_usa_node9 = {
#include "assets/ChaoMain/al_mini_usa_node9.inc"
    al_mini_usa_node9_fields_0(&al_mini_usa_node9_model, NULL, NULL)
};

Sint16 al_mini_usa_node8_polygons[56] = {
ASSET_al_mini_usa_node8_polygons
};

CnkNormalStream7 al_mini_usa_node8_vertices = {
ASSET_al_mini_usa_node8_vertices
};

NJS_CNK_MODEL al_mini_usa_node8_model = {
#include "assets/ChaoMain/al_mini_usa_node8_model.inc"
    al_mini_usa_node8_model_fields_0((Sint32*)&al_mini_usa_node8_vertices, al_mini_usa_node8_polygons)
};

NJS_CNK_OBJECT al_mini_usa_node8 = {
#include "assets/ChaoMain/al_mini_usa_node8.inc"
    al_mini_usa_node8_fields_0(&al_mini_usa_node8_model, NULL, &al_mini_usa_node9)
};

Sint16 al_mini_usa_node7_polygons[56] = {
ASSET_al_mini_usa_node7_polygons
};

CnkNormalStream7 al_mini_usa_node7_vertices = {
ASSET_al_mini_usa_node7_vertices
};

NJS_CNK_MODEL al_mini_usa_node7_model = {
#include "assets/ChaoMain/al_mini_usa_node7_model.inc"
    al_mini_usa_node7_model_fields_0((Sint32*)&al_mini_usa_node7_vertices, al_mini_usa_node7_polygons)
};

NJS_CNK_OBJECT al_mini_usa_node7 = {
#include "assets/ChaoMain/al_mini_usa_node7.inc"
    al_mini_usa_node7_fields_0(&al_mini_usa_node7_model, NULL, &al_mini_usa_node8)
};

Sint16 al_mini_usa_node6_polygons[62] = {
ASSET_al_mini_usa_node6_polygons
};

CnkNormalStream10 al_mini_usa_node6_vertices = {
ASSET_al_mini_usa_node6_vertices
};

NJS_CNK_MODEL al_mini_usa_node6_model = {
#include "assets/ChaoMain/al_mini_usa_node6_model.inc"
    al_mini_usa_node6_model_fields_0((Sint32*)&al_mini_usa_node6_vertices, al_mini_usa_node6_polygons)
};

NJS_CNK_OBJECT al_mini_usa_node6 = {
#include "assets/ChaoMain/al_mini_usa_node6.inc"
    al_mini_usa_node6_fields_0(&al_mini_usa_node6_model, NULL, NULL)
};

Sint16 al_mini_usa_node5_polygons[62] = {
ASSET_al_mini_usa_node5_polygons
};

CnkNormalStream10 al_mini_usa_node5_vertices = {
ASSET_al_mini_usa_node5_vertices
};

NJS_CNK_MODEL al_mini_usa_node5_model = {
#include "assets/ChaoMain/al_mini_usa_node5_model.inc"
    al_mini_usa_node5_model_fields_0((Sint32*)&al_mini_usa_node5_vertices, al_mini_usa_node5_polygons)
};

NJS_CNK_OBJECT al_mini_usa_node5 = {
#include "assets/ChaoMain/al_mini_usa_node5.inc"
    al_mini_usa_node5_fields_0(&al_mini_usa_node5_model, NULL, &al_mini_usa_node6)
};

Sint16 al_mini_usa_node4_polygons[254] = {
ASSET_al_mini_usa_node4_polygons
};

CnkNormalStream20 al_mini_usa_node4_vertices = {
ASSET_al_mini_usa_node4_vertices
};

NJS_CNK_MODEL al_mini_usa_node4_model = {
#include "assets/ChaoMain/al_mini_usa_node4_model.inc"
    al_mini_usa_node4_model_fields_0((Sint32*)&al_mini_usa_node4_vertices, al_mini_usa_node4_polygons)
};

NJS_CNK_OBJECT al_mini_usa_node4 = {
#include "assets/ChaoMain/al_mini_usa_node4.inc"
    al_mini_usa_node4_fields_0(&al_mini_usa_node4_model, &al_mini_usa_node5, &al_mini_usa_node7)
};

Sint16 al_mini_usa_node3_polygons[40] = {
ASSET_al_mini_usa_node3_polygons
};

CnkNormalStream4 al_mini_usa_node3_vertices = {
ASSET_al_mini_usa_node3_vertices
};

NJS_CNK_MODEL al_mini_usa_node3_model = {
#include "assets/ChaoMain/al_mini_usa_node3_model.inc"
    al_mini_usa_node3_model_fields_0((Sint32*)&al_mini_usa_node3_vertices, al_mini_usa_node3_polygons)
};

NJS_CNK_OBJECT al_mini_usa_node3 = {
#include "assets/ChaoMain/al_mini_usa_node3.inc"
    al_mini_usa_node3_fields_0(&al_mini_usa_node3_model, NULL, &al_mini_usa_node4)
};

Sint16 al_mini_usa_node2_polygons[40] = {
ASSET_al_mini_usa_node2_polygons
};

CnkNormalStream4 al_mini_usa_node2_vertices = {
ASSET_al_mini_usa_node2_vertices
};

NJS_CNK_MODEL al_mini_usa_node2_model = {
#include "assets/ChaoMain/al_mini_usa_node2_model.inc"
    al_mini_usa_node2_model_fields_0((Sint32*)&al_mini_usa_node2_vertices, al_mini_usa_node2_polygons)
};

NJS_CNK_OBJECT al_mini_usa_node2 = {
#include "assets/ChaoMain/al_mini_usa_node2.inc"
    al_mini_usa_node2_fields_0(&al_mini_usa_node2_model, NULL, &al_mini_usa_node3)
};

Sint16 al_mini_usa_node1_polygons[206] = {
ASSET_al_mini_usa_node1_polygons
};

CnkNormalStream16 al_mini_usa_node1_vertices = {
ASSET_al_mini_usa_node1_vertices
};

NJS_CNK_MODEL al_mini_usa_node1_model = {
#include "assets/ChaoMain/al_mini_usa_node1_model.inc"
    al_mini_usa_node1_model_fields_0((Sint32*)&al_mini_usa_node1_vertices, al_mini_usa_node1_polygons)
};

NJS_CNK_OBJECT al_mini_usa_node1 = {
#include "assets/ChaoMain/al_mini_usa_node1.inc"
    al_mini_usa_node1_fields_0(&al_mini_usa_node1_model, &al_mini_usa_node2, NULL)
};

NJS_CNK_OBJECT al_mini_usa_root = {
#include "assets/ChaoMain/al_mini_usa_root.inc"
    al_mini_usa_root_fields_0(NULL, &al_mini_usa_node1, NULL)
};

NJS_MKEY_F al_mini_usa_hug_node0_position_keys[2] = {
ASSET_al_mini_usa_hug_node0_position_keys
};

NJS_MKEY_A al_mini_usa_hug_node0_rotation_keys[2] = {
ASSET_al_mini_usa_hug_node0_rotation_keys
};

NJS_MKEY_F al_mini_usa_hug_node1_position_keys[2] = {
ASSET_al_mini_usa_hug_node1_position_keys
};

NJS_MKEY_A al_mini_usa_hug_node1_rotation_keys[16] = {
ASSET_al_mini_usa_hug_node1_rotation_keys
};

NJS_MKEY_F al_mini_usa_hug_node2_position_keys[2] = {
ASSET_al_mini_usa_hug_node2_position_keys
};

NJS_MKEY_A al_mini_usa_hug_node2_rotation_keys[16] = {
ASSET_al_mini_usa_hug_node2_rotation_keys
};

NJS_MKEY_F al_mini_usa_hug_node3_position_keys[2] = {
ASSET_al_mini_usa_hug_node3_position_keys
};

NJS_MKEY_A al_mini_usa_hug_node3_rotation_keys[16] = {
ASSET_al_mini_usa_hug_node3_rotation_keys
};

NJS_MKEY_F al_mini_usa_hug_node4_position_keys[2] = {
ASSET_al_mini_usa_hug_node4_position_keys
};

NJS_MKEY_A al_mini_usa_hug_node4_rotation_keys[16] = {
ASSET_al_mini_usa_hug_node4_rotation_keys
};

NJS_MKEY_F al_mini_usa_hug_node5_position_keys[2] = {
ASSET_al_mini_usa_hug_node5_position_keys
};

NJS_MKEY_A al_mini_usa_hug_node5_rotation_keys[16] = {
ASSET_al_mini_usa_hug_node5_rotation_keys
};

NJS_MKEY_F al_mini_usa_hug_node6_position_keys[2] = {
ASSET_al_mini_usa_hug_node6_position_keys
};

NJS_MKEY_A al_mini_usa_hug_node6_rotation_keys[16] = {
ASSET_al_mini_usa_hug_node6_rotation_keys
};

NJS_MKEY_F al_mini_usa_hug_node7_position_keys[2] = {
ASSET_al_mini_usa_hug_node7_position_keys
};

NJS_MKEY_A al_mini_usa_hug_node7_rotation_keys[16] = {
ASSET_al_mini_usa_hug_node7_rotation_keys
};

NJS_MKEY_F al_mini_usa_hug_node8_position_keys[2] = {
ASSET_al_mini_usa_hug_node8_position_keys
};

NJS_MKEY_A al_mini_usa_hug_node8_rotation_keys[16] = {
ASSET_al_mini_usa_hug_node8_rotation_keys
};

NJS_MKEY_F al_mini_usa_hug_node9_position_keys[2] = {
ASSET_al_mini_usa_hug_node9_position_keys
};

NJS_MKEY_A al_mini_usa_hug_node9_rotation_keys[16] = {
ASSET_al_mini_usa_hug_node9_rotation_keys
};

NJS_MDATA2 al_mini_usa_hug_tracks[10] = {
#include "assets/ChaoMain/al_mini_usa_hug_tracks.inc"
    { al_mini_usa_hug_tracks_fields_0(al_mini_usa_hug_node0_position_keys, al_mini_usa_hug_node0_rotation_keys) },
    { al_mini_usa_hug_tracks_fields_1(al_mini_usa_hug_node1_position_keys, al_mini_usa_hug_node1_rotation_keys) },
    { al_mini_usa_hug_tracks_fields_2(al_mini_usa_hug_node2_position_keys, al_mini_usa_hug_node2_rotation_keys) },
    { al_mini_usa_hug_tracks_fields_3(al_mini_usa_hug_node3_position_keys, al_mini_usa_hug_node3_rotation_keys) },
    { al_mini_usa_hug_tracks_fields_4(al_mini_usa_hug_node4_position_keys, al_mini_usa_hug_node4_rotation_keys) },
    { al_mini_usa_hug_tracks_fields_5(al_mini_usa_hug_node5_position_keys, al_mini_usa_hug_node5_rotation_keys) },
    { al_mini_usa_hug_tracks_fields_6(al_mini_usa_hug_node6_position_keys, al_mini_usa_hug_node6_rotation_keys) },
    { al_mini_usa_hug_tracks_fields_7(al_mini_usa_hug_node7_position_keys, al_mini_usa_hug_node7_rotation_keys) },
    { al_mini_usa_hug_tracks_fields_8(al_mini_usa_hug_node8_position_keys, al_mini_usa_hug_node8_rotation_keys) },
    { al_mini_usa_hug_tracks_fields_9(al_mini_usa_hug_node9_position_keys, al_mini_usa_hug_node9_rotation_keys) },
};

NJS_MOTION al_mini_usa_hug_motion = {
#include "assets/ChaoMain/al_mini_usa_hug_motion.inc"
    al_mini_usa_hug_motion_fields_0(al_mini_usa_hug_tracks)
};

NJS_MKEY_F al_mini_usa_walk_node0_position_keys[2] = {
ASSET_al_mini_usa_walk_node0_position_keys
};

NJS_MKEY_A al_mini_usa_walk_node0_rotation_keys[2] = {
ASSET_al_mini_usa_walk_node0_rotation_keys
};

NJS_MKEY_F al_mini_usa_walk_node1_position_keys[16] = {
ASSET_al_mini_usa_walk_node1_position_keys
};

NJS_MKEY_A al_mini_usa_walk_node1_rotation_keys[16] = {
ASSET_al_mini_usa_walk_node1_rotation_keys
};

NJS_MKEY_F al_mini_usa_walk_node2_position_keys[2] = {
ASSET_al_mini_usa_walk_node2_position_keys
};

NJS_MKEY_A al_mini_usa_walk_node2_rotation_keys[16] = {
ASSET_al_mini_usa_walk_node2_rotation_keys
};

NJS_MKEY_F al_mini_usa_walk_node3_position_keys[2] = {
ASSET_al_mini_usa_walk_node3_position_keys
};

NJS_MKEY_A al_mini_usa_walk_node3_rotation_keys[16] = {
ASSET_al_mini_usa_walk_node3_rotation_keys
};

NJS_MKEY_F al_mini_usa_walk_node4_position_keys[2] = {
ASSET_al_mini_usa_walk_node4_position_keys
};

NJS_MKEY_A al_mini_usa_walk_node4_rotation_keys[16] = {
ASSET_al_mini_usa_walk_node4_rotation_keys
};

NJS_MKEY_F al_mini_usa_walk_node5_position_keys[2] = {
ASSET_al_mini_usa_walk_node5_position_keys
};

NJS_MKEY_A al_mini_usa_walk_node5_rotation_keys[16] = {
ASSET_al_mini_usa_walk_node5_rotation_keys
};

NJS_MKEY_F al_mini_usa_walk_node6_position_keys[2] = {
ASSET_al_mini_usa_walk_node6_position_keys
};

NJS_MKEY_A al_mini_usa_walk_node6_rotation_keys[16] = {
ASSET_al_mini_usa_walk_node6_rotation_keys
};

NJS_MKEY_F al_mini_usa_walk_node7_position_keys[2] = {
ASSET_al_mini_usa_walk_node7_position_keys
};

NJS_MKEY_A al_mini_usa_walk_node7_rotation_keys[16] = {
ASSET_al_mini_usa_walk_node7_rotation_keys
};

NJS_MKEY_F al_mini_usa_walk_node8_position_keys[2] = {
ASSET_al_mini_usa_walk_node8_position_keys
};

NJS_MKEY_A al_mini_usa_walk_node8_rotation_keys[16] = {
ASSET_al_mini_usa_walk_node8_rotation_keys
};

NJS_MKEY_F al_mini_usa_walk_node9_position_keys[2] = {
ASSET_al_mini_usa_walk_node9_position_keys
};

NJS_MKEY_A al_mini_usa_walk_node9_rotation_keys[16] = {
ASSET_al_mini_usa_walk_node9_rotation_keys
};

NJS_MDATA2 al_mini_usa_walk_tracks[10] = {
#include "assets/ChaoMain/al_mini_usa_walk_tracks.inc"
    { al_mini_usa_walk_tracks_fields_0(al_mini_usa_walk_node0_position_keys, al_mini_usa_walk_node0_rotation_keys) },
    { al_mini_usa_walk_tracks_fields_1(al_mini_usa_walk_node1_position_keys, al_mini_usa_walk_node1_rotation_keys) },
    { al_mini_usa_walk_tracks_fields_2(al_mini_usa_walk_node2_position_keys, al_mini_usa_walk_node2_rotation_keys) },
    { al_mini_usa_walk_tracks_fields_3(al_mini_usa_walk_node3_position_keys, al_mini_usa_walk_node3_rotation_keys) },
    { al_mini_usa_walk_tracks_fields_4(al_mini_usa_walk_node4_position_keys, al_mini_usa_walk_node4_rotation_keys) },
    { al_mini_usa_walk_tracks_fields_5(al_mini_usa_walk_node5_position_keys, al_mini_usa_walk_node5_rotation_keys) },
    { al_mini_usa_walk_tracks_fields_6(al_mini_usa_walk_node6_position_keys, al_mini_usa_walk_node6_rotation_keys) },
    { al_mini_usa_walk_tracks_fields_7(al_mini_usa_walk_node7_position_keys, al_mini_usa_walk_node7_rotation_keys) },
    { al_mini_usa_walk_tracks_fields_8(al_mini_usa_walk_node8_position_keys, al_mini_usa_walk_node8_rotation_keys) },
    { al_mini_usa_walk_tracks_fields_9(al_mini_usa_walk_node9_position_keys, al_mini_usa_walk_node9_rotation_keys) },
};

NJS_MOTION al_mini_usa_walk_motion = {
#include "assets/ChaoMain/al_mini_usa_walk_motion.inc"
    al_mini_usa_walk_motion_fields_0(al_mini_usa_walk_tracks)
};

NJS_MKEY_F al_mini_usa_wait_node1_position_keys[4] = {
ASSET_al_mini_usa_wait_node1_position_keys
};

NJS_MKEY_A al_mini_usa_wait_node1_rotation_keys[4] = {
ASSET_al_mini_usa_wait_node1_rotation_keys
};

NJS_MKEY_A al_mini_usa_wait_node2_rotation_keys[4] = {
ASSET_al_mini_usa_wait_node2_rotation_keys
};

NJS_MKEY_A al_mini_usa_wait_node3_rotation_keys[4] = {
ASSET_al_mini_usa_wait_node3_rotation_keys
};

NJS_MKEY_A al_mini_usa_wait_node4_rotation_keys[4] = {
ASSET_al_mini_usa_wait_node4_rotation_keys
};

NJS_MKEY_A al_mini_usa_wait_node5_rotation_keys[4] = {
ASSET_al_mini_usa_wait_node5_rotation_keys
};

NJS_MKEY_A al_mini_usa_wait_node6_rotation_keys[4] = {
ASSET_al_mini_usa_wait_node6_rotation_keys
};

NJS_MKEY_A al_mini_usa_wait_node7_rotation_keys[4] = {
ASSET_al_mini_usa_wait_node7_rotation_keys
};

NJS_MKEY_A al_mini_usa_wait_node8_rotation_keys[4] = {
ASSET_al_mini_usa_wait_node8_rotation_keys
};

NJS_MKEY_A al_mini_usa_wait_node9_rotation_keys[4] = {
ASSET_al_mini_usa_wait_node9_rotation_keys
};

NJS_MDATA2 al_mini_usa_wait_tracks[10] = {
#include "assets/ChaoMain/al_mini_usa_wait_tracks.inc"
    { al_mini_usa_wait_tracks_fields_0(NULL, NULL) },
    { al_mini_usa_wait_tracks_fields_1(al_mini_usa_wait_node1_position_keys, al_mini_usa_wait_node1_rotation_keys) },
    { al_mini_usa_wait_tracks_fields_2(NULL, al_mini_usa_wait_node2_rotation_keys) },
    { al_mini_usa_wait_tracks_fields_3(NULL, al_mini_usa_wait_node3_rotation_keys) },
    { al_mini_usa_wait_tracks_fields_4(NULL, al_mini_usa_wait_node4_rotation_keys) },
    { al_mini_usa_wait_tracks_fields_5(NULL, al_mini_usa_wait_node5_rotation_keys) },
    { al_mini_usa_wait_tracks_fields_6(NULL, al_mini_usa_wait_node6_rotation_keys) },
    { al_mini_usa_wait_tracks_fields_7(NULL, al_mini_usa_wait_node7_rotation_keys) },
    { al_mini_usa_wait_tracks_fields_8(NULL, al_mini_usa_wait_node8_rotation_keys) },
    { al_mini_usa_wait_tracks_fields_9(NULL, al_mini_usa_wait_node9_rotation_keys) },
};

NJS_MOTION al_mini_usa_wait_motion = {
#include "assets/ChaoMain/al_mini_usa_wait_motion.inc"
    al_mini_usa_wait_motion_fields_0(al_mini_usa_wait_tracks)
};


NJS_CNK_OBJECT *alMinimalObjectsByKind[21] = {
    &al_mini_pen_root, &al_mini_goma_root, &al_mini_rako_root, &al_mini_usa_root,
    &al_mini_chit_root, &al_mini_ino_root, &al_mini_kuma_root, &al_mini_tora_root,
    &al_mini_gori_root, &al_mini_kuja_root, &al_mini_oum_root, &al_mini_kon_root,
    &al_mini_ska_root, &al_mini_shep_root, &al_mini_ara_root, &al_mini_han_root,
    &al_mini_bone_root, &al_mini_batman_root, &al_mini_dra_root, &al_mini_uni_root,
    &al_mini_phen_root,
};

NJS_MOTION *pMotionMinimalHug[21] = {
    &al_mini_pen_hug_motion, &al_mini_goma_hug_motion, &al_mini_rako_hug_motion, &al_mini_usa_hug_motion,
    &al_mini_chit_hug_motion, &al_mini_ino_hug_motion, &al_mini_kuma_hug_motion, &al_mini_tora_hug_motion,
    &al_mini_gori_hug_motion, &al_mini_kuja_hug_motion, &al_mini_oum_hug_motion, &al_mini_kon_hug_motion,
    &al_mini_ska_hug_motion, &al_mini_shep_hug_motion, &al_mini_ara_hug_motion, &al_mini_han_hug_motion,
    &al_mini_bone_hug_motion, &al_mini_batman_hug_motion, &al_mini_dra_hug_motion, &al_mini_uni_hug_motion,
    &al_mini_phen_hug_motion,
};

NJS_MOTION *pMotionMinimalWalk[21] = {
    &al_mini_pen_walk_motion, &al_mini_goma_walk_motion, &al_mini_rako_walk_motion, &al_mini_usa_walk_motion,
    &al_mini_chit_walk_motion, &al_mini_ino_walk_motion, &al_mini_kuma_walk_motion, &al_mini_tora_walk_motion,
    &al_mini_gori_walk_motion, &al_mini_kuja_walk_motion, &al_mini_oum_walk_motion, &al_mini_kon_walk_motion,
    &al_mini_ska_walk_motion, &al_mini_shep_walk_motion, &al_mini_ara_walk_motion, &al_mini_han_walk_motion,
    &al_mini_bone_walk_motion, &al_mini_batman_walk_motion, &al_mini_dra_walk_motion, &al_mini_uni_walk_motion,
    &al_mini_phen_walk_motion,
};

NJS_MOTION *pMotionMinimalWait[21] = {
    &al_mini_pen_wait_motion, &al_mini_goma_wait_motion, &al_mini_rako_wait_motion, &al_mini_usa_wait_motion,
    &al_mini_chit_wait_motion, &al_mini_ino_wait_motion, &al_mini_kuma_wait_motion, &al_mini_tora_wait_motion,
    &al_mini_gori_wait_motion, &al_mini_kuja_wait_motion, &al_mini_oum_wait_motion, &al_mini_kon_wait_motion,
    &al_mini_ska_wait_motion, &al_mini_shep_wait_motion, &al_mini_ara_wait_motion, &al_mini_han_wait_motion,
    &al_mini_bone_wait_motion, &al_mini_batman_wait_motion, &al_mini_dra_wait_motion, &al_mini_uni_wait_motion,
    &al_mini_phen_wait_motion,
};

NJS_MOTION *pMotionMinimalFly[21] = {
#include "assets/ChaoMain/pMotionMinimalFly.inc"
    pMotionMinimalFly_fields_0(&al_mini_kuja_fly_motion, &al_mini_oum_fly_motion, &al_mini_kon_fly_motion, &al_mini_phen_fly_motion),
};

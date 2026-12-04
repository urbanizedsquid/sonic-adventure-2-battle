NJS_CNK_OBJECT al_local_tree_neutral_node7 = {
#include "assets/ChaoMain/al_local_tree_neutral_node7.inc"
    al_local_tree_neutral_node7_fields_0(NULL, NULL, NULL)
};

NJS_CNK_OBJECT al_local_tree_neutral_node6 = {
#include "assets/ChaoMain/al_local_tree_neutral_node6.inc"
    al_local_tree_neutral_node6_fields_0(NULL, NULL, &al_local_tree_neutral_node7)
};

NJS_CNK_OBJECT al_local_tree_neutral_node5 = {
#include "assets/ChaoMain/al_local_tree_neutral_node5.inc"
    al_local_tree_neutral_node5_fields_0(NULL, NULL, &al_local_tree_neutral_node6)
};

Sint16 al_local_tree_neutral_node4_polygons[58] = {
ASSET_al_local_tree_neutral_node4_polygons
};

CnkDiffuseStream10 al_local_tree_neutral_node4_vertices = {
ASSET_al_local_tree_neutral_node4_vertices
};

NJS_CNK_MODEL al_local_tree_neutral_node4_model = {
#include "assets/ChaoMain/al_local_tree_neutral_node4_model.inc"
    al_local_tree_neutral_node4_model_fields_0((Sint32*)&al_local_tree_neutral_node4_vertices, al_local_tree_neutral_node4_polygons)
};

NJS_CNK_OBJECT al_local_tree_neutral_node4 = {
#include "assets/ChaoMain/al_local_tree_neutral_node4.inc"
    al_local_tree_neutral_node4_fields_0(&al_local_tree_neutral_node4_model, NULL, &al_local_tree_neutral_node5)
};

Sint16 al_local_tree_neutral_node3_polygons[58] = {
ASSET_al_local_tree_neutral_node3_polygons
};

CnkDiffuseStream10 al_local_tree_neutral_node3_vertices = {
ASSET_al_local_tree_neutral_node3_vertices
};

NJS_CNK_MODEL al_local_tree_neutral_node3_model = {
#include "assets/ChaoMain/al_local_tree_neutral_node3_model.inc"
    al_local_tree_neutral_node3_model_fields_0((Sint32*)&al_local_tree_neutral_node3_vertices, al_local_tree_neutral_node3_polygons)
};

NJS_CNK_OBJECT al_local_tree_neutral_node3 = {
#include "assets/ChaoMain/al_local_tree_neutral_node3.inc"
    al_local_tree_neutral_node3_fields_0(&al_local_tree_neutral_node3_model, NULL, &al_local_tree_neutral_node4)
};

Sint16 al_local_tree_neutral_node2_polygons[58] = {
ASSET_al_local_tree_neutral_node2_polygons
};

CnkDiffuseStream10 al_local_tree_neutral_node2_vertices = {
ASSET_al_local_tree_neutral_node2_vertices
};

NJS_CNK_MODEL al_local_tree_neutral_node2_model = {
#include "assets/ChaoMain/al_local_tree_neutral_node2_model.inc"
    al_local_tree_neutral_node2_model_fields_0((Sint32*)&al_local_tree_neutral_node2_vertices, al_local_tree_neutral_node2_polygons)
};

NJS_CNK_OBJECT al_local_tree_neutral_node2 = {
#include "assets/ChaoMain/al_local_tree_neutral_node2.inc"
    al_local_tree_neutral_node2_fields_0(&al_local_tree_neutral_node2_model, NULL, &al_local_tree_neutral_node3)
};

Sint16 al_local_tree_neutral_node1_polygons[58] = {
ASSET_al_local_tree_neutral_node1_polygons
};

CnkDiffuseStream10 al_local_tree_neutral_node1_vertices = {
ASSET_al_local_tree_neutral_node1_vertices
};

NJS_CNK_MODEL al_local_tree_neutral_node1_model = {
#include "assets/ChaoMain/al_local_tree_neutral_node1_model.inc"
    al_local_tree_neutral_node1_model_fields_0((Sint32*)&al_local_tree_neutral_node1_vertices, al_local_tree_neutral_node1_polygons)
};

NJS_CNK_OBJECT al_local_tree_neutral_node1 = {
#include "assets/ChaoMain/al_local_tree_neutral_node1.inc"
    al_local_tree_neutral_node1_fields_0(&al_local_tree_neutral_node1_model, NULL, &al_local_tree_neutral_node2)
};

typedef struct {
    Uint16 index;
    NJS_TEX uv;
} GardenTreeTexVertex;
size_assert(GardenTreeTexVertex, 6);

typedef struct {
    NJS_CNK_MODEL model;
    NJS_CNK_OBJECT object;
} GardenTreeRootModel;
size_assert(GardenTreeRootModel, 0x50);
static_assert(offsetof(GardenTreeRootModel, object) == 0x18);

typedef struct {
    Uint16 command;
    Uint16 size;
    Uint32 diffuse;
    Uint32 ambient;
} GardenTreeMaterialChunk;
size_assert(GardenTreeMaterialChunk, 12);

typedef struct {
    Uint16 command;
    Uint16 texture;
} GardenTreeTextureChunk;
size_assert(GardenTreeTextureChunk, 4);

struct {
    GardenTreeMaterialChunk material0;
    GardenTreeTextureChunk texture1;
    struct {
        Uint32 header;
        Uint16 count;
        struct {
            Sint16 length;
            GardenTreeTexVertex vertices[3];
        } strip0;
        struct {
            Sint16 length;
            GardenTreeTexVertex vertices[3];
        } strip1;
        struct {
            Sint16 length;
            GardenTreeTexVertex vertices[10];
        } strip2;
        struct {
            Sint16 length;
            GardenTreeTexVertex vertices[3];
        } strip3;
        struct {
            Sint16 length;
            GardenTreeTexVertex vertices[3];
        } strip4;
    } strips0;
    GardenTreeMaterialChunk material9;
    GardenTreeTextureChunk texture10;
    struct {
        Uint32 header;
        Uint16 count;
        struct {
            Sint16 length;
            GardenTreeTexVertex vertices[10];
        } strip0;
        struct {
            Sint16 length;
            GardenTreeTexVertex vertices[10];
        } strip1;
    } strips1;
    Uint16 end;
} al_local_tree_neutral_root_polygons = {
ASSET_al_local_tree_neutral_root_polygons
};

CnkDiffuseStream21 al_local_tree_neutral_root_vertices = {
    0x00550023, 0x00150000, {
        { { 0.0f, 30.0f, 0.0f }, 0x717100FFu },
        { { 2.30896783f, 0.0f, 0.0f }, 0x715500FFu },
        { { 1.61340535f, 7.13238716f, -0.668293834f }, 0xFFFFFFFFu },
        { { 0.795838833f, 12.6838226f, -0.795838833f }, 0x1C3900FFu },
        { { 0.795838833f, 12.6838226f, -0.795838833f }, 0x478E00FFu },
        { { 0.224749506f, 26.0999889f, -0.542593241f }, 0x717100FFu },
        { { -1.00928247e-07f, 0.0f, -2.30896783f }, 0x715500FFu },
        { { -0.668293893f, 7.13238716f, -1.61340535f }, 0xFFFFFFFFu },
        { { -0.795838892f, 12.6838226f, -0.795838773f }, 0x1C3900FFu },
        { { -0.795838892f, 12.6838226f, -0.795838773f }, 0x478E00FFu },
        { { -0.542593241f, 26.0999889f, -0.224749386f }, 0x717100FFu },
        { { -2.30896783f, 0.0f, 2.01856494e-07f }, 0x715500FFu },
        { { -1.61340511f, 7.13238716f, 0.668293893f }, 0xFFFFFFFFu },
        { { -0.795838773f, 12.6838226f, 0.795838892f }, 0x1C3900FFu },
        { { -0.795838773f, 12.6838226f, 0.795838892f }, 0x478E00FFu },
        { { -0.224749386f, 26.0999889f, 0.542593241f }, 0x717100FFu },
        { { 3.02784656e-07f, 0.0f, 2.30896783f }, 0x715500FFu },
        { { 0.668293893f, 7.13238716f, 1.61340511f }, 0xFFFFFFFFu },
        { { 0.795839012f, 12.6838226f, 0.795838714f }, 0x1C3900FFu },
        { { 0.795839012f, 12.6838226f, 0.795838714f }, 0x478E00FFu },
        { { 0.542593241f, 26.0999889f, 0.224749357f }, 0x717100FFu },
    }, NJD_CE,
};

GardenTreeRootModel al_local_tree_neutral_root_asset = {
#include "assets/ChaoMain/al_local_tree_neutral_root_asset.inc"
    al_local_tree_neutral_root_asset_fields_0((Sint32 *)&al_local_tree_neutral_root_vertices, (Sint16 *)&al_local_tree_neutral_root_polygons, &al_local_tree_neutral_root_asset.model, &al_local_tree_neutral_node1, NULL)
};

NJS_CNK_OBJECT al_local_tree_hero_node8 = {
#include "assets/ChaoMain/al_local_tree_hero_node8.inc"
    al_local_tree_hero_node8_fields_0(NULL, NULL, NULL)
};

NJS_CNK_OBJECT al_local_tree_hero_node7 = {
#include "assets/ChaoMain/al_local_tree_hero_node7.inc"
    al_local_tree_hero_node7_fields_0(NULL, NULL, &al_local_tree_hero_node8)
};

NJS_CNK_OBJECT al_local_tree_hero_node6 = {
#include "assets/ChaoMain/al_local_tree_hero_node6.inc"
    al_local_tree_hero_node6_fields_0(NULL, NULL, &al_local_tree_hero_node7)
};

struct {
    GardenTreeMaterialChunk material0;
    GardenTreeTextureChunk texture1;
    struct {
        Uint32 header;
        Uint16 count;
        struct {
            Sint16 length;
            GardenTreeTexVertex vertices[7];
        } strip0;
        struct {
            Sint16 length;
            GardenTreeTexVertex vertices[5];
        } strip1;
        struct {
            Sint16 length;
            GardenTreeTexVertex vertices[4];
        } strip2;
    } strips0;
    Uint16 end;
} al_local_tree_hero_node5_polygons = {
ASSET_al_local_tree_hero_node5_polygons
};

CnkDiffuseStream10 al_local_tree_hero_node5_vertices = {
ASSET_al_local_tree_hero_node5_vertices
};

NJS_CNK_MODEL al_local_tree_hero_node5_model = {
#include "assets/ChaoMain/al_local_tree_hero_node5_model.inc"
    al_local_tree_hero_node5_model_fields_0((Sint32 *)&al_local_tree_hero_node5_vertices, (Sint16 *)&al_local_tree_hero_node5_polygons)
};

NJS_CNK_OBJECT al_local_tree_hero_node5 = {
#include "assets/ChaoMain/al_local_tree_hero_node5.inc"
    al_local_tree_hero_node5_fields_0(&al_local_tree_hero_node5_model, NULL, &al_local_tree_hero_node6)
};

struct {
    GardenTreeMaterialChunk material0;
    GardenTreeTextureChunk texture1;
    struct {
        Uint32 header;
        Uint16 count;
        struct {
            Sint16 length;
            GardenTreeTexVertex vertices[7];
        } strip0;
        struct {
            Sint16 length;
            GardenTreeTexVertex vertices[5];
        } strip1;
        struct {
            Sint16 length;
            GardenTreeTexVertex vertices[4];
        } strip2;
    } strips0;
    Uint16 end;
} al_local_tree_hero_node4_polygons = {
ASSET_al_local_tree_hero_node4_polygons
};

CnkDiffuseStream10 al_local_tree_hero_node4_vertices = {
ASSET_al_local_tree_hero_node4_vertices
};

NJS_CNK_MODEL al_local_tree_hero_node4_model = {
#include "assets/ChaoMain/al_local_tree_hero_node4_model.inc"
    al_local_tree_hero_node4_model_fields_0((Sint32 *)&al_local_tree_hero_node4_vertices, (Sint16 *)&al_local_tree_hero_node4_polygons)
};

NJS_CNK_OBJECT al_local_tree_hero_node4 = {
#include "assets/ChaoMain/al_local_tree_hero_node4.inc"
    al_local_tree_hero_node4_fields_0(&al_local_tree_hero_node4_model, NULL, &al_local_tree_hero_node5)
};

struct {
    GardenTreeMaterialChunk material0;
    GardenTreeTextureChunk texture1;
    struct {
        Uint32 header;
        Uint16 count;
        struct {
            Sint16 length;
            GardenTreeTexVertex vertices[7];
        } strip0;
        struct {
            Sint16 length;
            GardenTreeTexVertex vertices[5];
        } strip1;
        struct {
            Sint16 length;
            GardenTreeTexVertex vertices[4];
        } strip2;
    } strips0;
    Uint16 end;
} al_local_tree_hero_node3_polygons = {
ASSET_al_local_tree_hero_node3_polygons
};

CnkDiffuseStream10 al_local_tree_hero_node3_vertices = {
ASSET_al_local_tree_hero_node3_vertices
};

NJS_CNK_MODEL al_local_tree_hero_node3_model = {
#include "assets/ChaoMain/al_local_tree_hero_node3_model.inc"
    al_local_tree_hero_node3_model_fields_0((Sint32 *)&al_local_tree_hero_node3_vertices, (Sint16 *)&al_local_tree_hero_node3_polygons)
};

NJS_CNK_OBJECT al_local_tree_hero_node3 = {
#include "assets/ChaoMain/al_local_tree_hero_node3.inc"
    al_local_tree_hero_node3_fields_0(&al_local_tree_hero_node3_model, NULL, &al_local_tree_hero_node4)
};

Sint16 al_local_tree_hero_node2_polygons[64] = {
ASSET_al_local_tree_hero_node2_polygons
};

CnkDiffuseStream10 al_local_tree_hero_node2_vertices = {
ASSET_al_local_tree_hero_node2_vertices
};

NJS_CNK_MODEL al_local_tree_hero_node2_model = {
#include "assets/ChaoMain/al_local_tree_hero_node2_model.inc"
    al_local_tree_hero_node2_model_fields_0((Sint32*)&al_local_tree_hero_node2_vertices, al_local_tree_hero_node2_polygons)
};

NJS_CNK_OBJECT al_local_tree_hero_node2 = {
#include "assets/ChaoMain/al_local_tree_hero_node2.inc"
    al_local_tree_hero_node2_fields_0(&al_local_tree_hero_node2_model, NULL, &al_local_tree_hero_node3)
};

Sint16 al_local_tree_hero_node1_polygons[64] = {
ASSET_al_local_tree_hero_node1_polygons
};

CnkDiffuseStream10 al_local_tree_hero_node1_vertices = {
ASSET_al_local_tree_hero_node1_vertices
};

NJS_CNK_MODEL al_local_tree_hero_node1_model = {
#include "assets/ChaoMain/al_local_tree_hero_node1_model.inc"
    al_local_tree_hero_node1_model_fields_0((Sint32*)&al_local_tree_hero_node1_vertices, al_local_tree_hero_node1_polygons)
};

NJS_CNK_OBJECT al_local_tree_hero_node1 = {
#include "assets/ChaoMain/al_local_tree_hero_node1.inc"
    al_local_tree_hero_node1_fields_0(&al_local_tree_hero_node1_model, NULL, &al_local_tree_hero_node2)
};

typedef struct {
    Uint16 wordCount;
    Uint8 flags;
    Uint8 command;
    Uint16 vertexCount;
    Uint16 indexOffset;
    CnkDiffuseVertex vertices[21];
    Uint32 end;
} CnkDiffuseVertexStream21;
typedef char CnkDiffuseVertexStream21Layout[(
    sizeof(CnkDiffuseVertexStream21) == 348 &&
    offsetof(CnkDiffuseVertexStream21, wordCount) == 0 &&
    offsetof(CnkDiffuseVertexStream21, flags) == 2 &&
    offsetof(CnkDiffuseVertexStream21, command) == 3 &&
    offsetof(CnkDiffuseVertexStream21, vertexCount) == 4 &&
    offsetof(CnkDiffuseVertexStream21, indexOffset) == 6 &&
    offsetof(CnkDiffuseVertexStream21, vertices) == 8 &&
    offsetof(CnkDiffuseVertexStream21, end) == 344
) ? 1 : -1];

Sint16 al_local_tree_hero_root_polygons[144] = {
ASSET_al_local_tree_hero_root_polygons
};

CnkDiffuseVertexStream21 al_local_tree_hero_root_vertices = {
ASSET_al_local_tree_hero_root_vertices
};

GardenTreeRootModel al_local_tree_hero_root_asset = {
#include "assets/ChaoMain/al_local_tree_hero_root_asset.inc"
    al_local_tree_hero_root_asset_fields_0((Sint32*)&al_local_tree_hero_root_vertices, al_local_tree_hero_root_polygons, &al_local_tree_hero_root_asset.model, &al_local_tree_hero_node1, NULL)
};

NJS_CNK_OBJECT al_local_tree_dark_node3 = {
#include "assets/ChaoMain/al_local_tree_dark_node3.inc"
    al_local_tree_dark_node3_fields_0(NULL, NULL, NULL)
};

NJS_CNK_OBJECT al_local_tree_dark_node2 = {
#include "assets/ChaoMain/al_local_tree_dark_node2.inc"
    al_local_tree_dark_node2_fields_0(NULL, NULL, &al_local_tree_dark_node3)
};

NJS_CNK_OBJECT al_local_tree_dark_node1 = {
#include "assets/ChaoMain/al_local_tree_dark_node1.inc"
    al_local_tree_dark_node1_fields_0(NULL, NULL, &al_local_tree_dark_node2)
};

struct {
    GardenTreeMaterialChunk material0;
    GardenTreeTextureChunk texture1;
    struct {
        Uint32 header;
        Uint16 count;
        struct {
            Sint16 length;
            GardenTreeTexVertex vertices[3];
        } strip0;
        struct {
            Sint16 length;
            GardenTreeTexVertex vertices[3];
        } strip1;
        struct {
            Sint16 length;
            GardenTreeTexVertex vertices[6];
        } strip2;
        struct {
            Sint16 length;
            GardenTreeTexVertex vertices[4];
        } strip3;
        struct {
            Sint16 length;
            GardenTreeTexVertex vertices[3];
        } strip4;
        struct {
            Sint16 length;
            GardenTreeTexVertex vertices[4];
        } strip5;
        struct {
            Sint16 length;
            GardenTreeTexVertex vertices[4];
        } strip6;
        struct {
            Sint16 length;
            GardenTreeTexVertex vertices[4];
        } strip7;
    } strips0;
    GardenTreeTextureChunk texture12;
    struct {
        Uint32 header;
        Uint16 count;
        struct {
            Sint16 length;
            GardenTreeTexVertex vertices[5];
        } strip0;
        struct {
            Sint16 length;
            GardenTreeTexVertex vertices[4];
        } strip1;
        struct {
            Sint16 length;
            GardenTreeTexVertex vertices[3];
        } strip2;
        struct {
            Sint16 length;
            GardenTreeTexVertex vertices[11];
        } strip3;
        struct {
            Sint16 length;
            GardenTreeTexVertex vertices[5];
        } strip4;
        struct {
            Sint16 length;
            GardenTreeTexVertex vertices[3];
        } strip5;
        struct {
            Sint16 length;
            GardenTreeTexVertex vertices[8];
        } strip6;
        struct {
            Sint16 length;
            GardenTreeTexVertex vertices[3];
        } strip7;
        struct {
            Sint16 length;
            GardenTreeTexVertex vertices[4];
        } strip8;
        struct {
            Sint16 length;
            GardenTreeTexVertex vertices[3];
        } strip9;
        struct {
            Sint16 length;
            GardenTreeTexVertex vertices[3];
        } strip10;
    } strips1;
    GardenTreeTextureChunk texture26;
    struct {
        Uint32 header;
        Uint16 count;
        struct {
            Sint16 length;
            GardenTreeTexVertex vertices[3];
        } strip0;
        struct {
            Sint16 length;
            GardenTreeTexVertex vertices[5];
        } strip1;
        struct {
            Sint16 length;
            GardenTreeTexVertex vertices[6];
        } strip2;
        struct {
            Sint16 length;
            GardenTreeTexVertex vertices[3];
        } strip3;
        struct {
            Sint16 length;
            GardenTreeTexVertex vertices[3];
        } strip4;
        struct {
            Sint16 length;
            GardenTreeTexVertex vertices[7];
        } strip5;
        struct {
            Sint16 length;
            GardenTreeTexVertex vertices[5];
        } strip6;
        struct {
            Sint16 length;
            GardenTreeTexVertex vertices[7];
        } strip7;
        struct {
            Sint16 length;
            GardenTreeTexVertex vertices[4];
        } strip8;
        struct {
            Sint16 length;
            GardenTreeTexVertex vertices[3];
        } strip9;
        struct {
            Sint16 length;
            GardenTreeTexVertex vertices[3];
        } strip10;
        struct {
            Sint16 length;
            GardenTreeTexVertex vertices[4];
        } strip11;
    } strips2;
    Uint16 end;
} al_local_tree_dark_root_polygons = {
ASSET_al_local_tree_dark_root_polygons
};

CnkDiffuseStream69 al_local_tree_dark_root_vertices = {
    0x01150023, 0x00450000, {
        { { 4.03738737f, 16.3670616f, 2.88253403f }, 0x6C79A4FFu },
        { { 0.0745346546f, 14.1027269f, 1.07359695f }, 0x3E3E59FFu },
        { { 1.42503774f, 14.1238728f, -0.126821637f }, 0x3E3E59FFu },
        { { 0.439781904f, 15.8512497f, -0.0421649218f }, 0x919DC0FFu },
        { { 0.439781904f, 15.8512497f, -0.0421649218f }, 0x4C4C59FFu },
        { { 2.88797426f, 17.5804558f, 2.82325816f }, 0x8992B5FFu },
        { { 2.88797426f, 17.5804558f, 2.82325816f }, 0x93A5C1FFu },
        { { 2.88797426f, 17.5804558f, 2.82325816f }, 0x8992B4FFu },
        { { 2.88797426f, 17.5804558f, 2.82325816f }, 0x93A5C2FFu },
        { { 2.88797426f, 17.5804558f, 2.82325816f }, 0x8892B4FFu },
        { { 2.88797426f, 17.5804558f, 2.82325816f }, 0x93A4C1FFu },
        { { 3.06442213f, 16.2797604f, 3.89518023f }, 0x6C79A4FFu },
        { { 5.00880527f, 20.1825924f, 4.06036043f }, 0xA5B1DBFFu },
        { { 5.00880527f, 20.1825924f, 4.06036043f }, 0xA4B1DBFFu },
        { { 4.29535913f, 20.7463188f, 3.97616386f }, 0x545D6BFFu },
        { { 4.29535913f, 20.7463188f, 3.97616386f }, 0xD7EBFFFFu },
        { { 4.40017605f, 20.1153698f, 4.6117115f }, 0x66758CFFu },
        { { 5.88327026f, 21.3096161f, 6.40221977f }, 0xE6E6FFFFu },
        { { 5.88327026f, 21.3096161f, 6.40221977f }, 0xFFFFFFFFu },
        { { -7.10757208f, 25.1326599f, -0.00485801697f }, 0xFFFFFFFFu },
        { { -3.57579947f, 21.8602943f, 0.502632976f }, 0xD0EEFFFFu },
        { { -3.57579947f, 21.8602943f, 0.502632976f }, 0xCFEEFFFFu },
        { { -0.754412174f, 20.5705242f, 0.92130065f }, 0x6D6C9DFFu },
        { { -4.08348656f, 20.9760551f, -0.146313548f }, 0x5A598CFFu },
        { { -5.75892067f, 24.3308201f, 0.450862169f }, 0xAAB6E3FFu },
        { { -5.75892067f, 24.3308201f, 0.450862169f }, 0xAAB6E4FFu },
        { { -1.09675288f, 18.8553238f, 0.0331500769f }, 0x53516CFFu },
        { { -5.4033885f, 24.6559887f, 0.748069048f }, 0xFFFFFFFFu },
        { { -5.75892067f, 24.3308182f, 1.04527569f }, 0xF4FFFFFFu },
        { { -5.75892067f, 24.3308182f, 1.04527569f }, 0xDBFFFFFFu },
        { { -4.08348656f, 20.9760551f, 0.959921479f }, 0x5A598CFFu },
        { { -1.18331444f, 18.8455906f, 1.43169284f }, 0x44516CFFu },
        { { 1.0119375f, 22.5277939f, -1.87222767f }, 0x697099FFu },
        { { 1.0119375f, 22.5277939f, -1.87222767f }, 0x696F87FFu },
        { { 1.71711302f, 25.8746758f, -2.54983854f }, 0x828BABFFu },
        { { 1.71711302f, 25.8746758f, -2.54983854f }, 0x828CABFFu },
        { { 0.639793038f, 20.7055054f, 0.814816117f }, 0x5C6276FFu },
        { { -0.247932389f, 20.6585407f, 0.0492605045f }, 0x5C6276FFu },
        { { 2.94682121f, 26.8559761f, -3.54378414f }, 0xFFFFFFFFu },
        { { 1.7641381f, 26.379818f, -2.0218904f }, 0xFFFFFFFFu },
        { { 1.03282547f, 23.3681984f, -0.939980209f }, 0xC7E4FFFFu },
        { { -4.0616374f, 29.2465706f, 6.8147912f }, 0xFFFFFFFFu },
        { { -4.0616374f, 29.2465706f, 6.8147912f }, 0xEEFFFFFFu },
        { { 1.88669384f, -3.81469727e-06f, -0.00485801697f }, 0x3C3957FFu },
        { { -2.99113607f, 26.8371677f, 3.20184445f }, 0xFFFFFFFFu },
        { { 1.73309076f, 12.6178169f, 1.25688767f }, 0x626A84FFu },
        { { 1.81182182f, 12.6178169f, -1.5081774f }, 0x4F5175FFu },
        { { -0.715959013f, 23.1234798f, 0.474683046f }, 0x9FABD5FFu },
        { { -0.715959013f, 23.1234798f, 0.474683046f }, 0xA0ABD5FFu },
        { { -0.715959013f, 23.1234798f, 0.474683046f }, 0xA0ACD5FFu },
        { { -1.70842838f, 22.1216507f, 1.4889648f }, 0x53556AFFu },
        { { -2.3464067f, -3.81469727e-06f, 1.37055945f }, 0x292946FFu },
        { { -3.64769244f, 26.0031013f, 4.07444239f }, 0x556280FFu },
        { { -0.59227562f, 22.1216507f, 2.72565007f }, 0x606F80FFu },
        { { -3.65600061f, 26.3487129f, 3.07518983f }, 0x626A8EFFu },
        { { -1.23765409f, 12.6178169f, 1.23074412f }, 0x3C405BFFu },
        { { 0.439745933f, 23.1303596f, 1.74679148f }, 0xCCE7FFFFu },
        { { 0.439745933f, 23.1303596f, 1.74679148f }, 0xCDE7FFFFu },
        { { -1.25138843f, 12.6178169f, -1.51969874f }, 0x404A75FFu },
        { { -2.98282838f, 26.4915543f, 4.20109606f }, 0x8599B2FFu },
        { { -2.98282838f, 26.4915543f, 4.20109606f }, 0x8498B1FFu },
        { { 1.79958963f, 22.5870399f, -1.26211882f }, 0x697099FFu },
        { { 1.79958963f, 22.5870399f, -1.26211882f }, 0x697087FFu },
        { { 2.26333618f, 25.9202957f, -2.07348394f }, 0xC4DBDBFFu },
        { { -0.186817855f, 21.9914532f, 0.930546999f }, 0x6D748DFFu },
        { { -0.186817855f, 21.9914532f, 0.930546999f }, 0x5C6276FFu },
        { { -2.3464067f, -3.81469727e-06f, -1.38027489f }, 0x292946FFu },
        { { -0.00551390648f, -3.81469727e-06f, -2.23032904f }, 0x3C3957FFu },
        { { -0.00551390648f, -3.81469727e-06f, 2.22061348f }, 0x292946FFu },
    }, NJD_CE,
};

GardenTreeRootModel al_local_tree_dark_root_asset = {
#include "assets/ChaoMain/al_local_tree_dark_root_asset.inc"
    al_local_tree_dark_root_asset_fields_0((Sint32 *)&al_local_tree_dark_root_vertices, (Sint16 *)&al_local_tree_dark_root_polygons, &al_local_tree_dark_root_asset.model, &al_local_tree_dark_node1, NULL)
};

struct {
    GardenTreeMaterialChunk material0;
    GardenTreeTextureChunk texture1;
    struct {
        Uint32 header;
        Uint16 count;
        struct {
            Sint16 length;
            GardenTreeTexVertex vertices[4];
        } strip0;
    } strips0;
    Uint16 end;
} al_local_tree_dark_shadow_root_polygons = {
ASSET_al_local_tree_dark_shadow_root_polygons
};

CnkDiffuseStream4 al_local_tree_dark_shadow_root_vertices = {
    0x00110023, 0x00040000, {
        { { -5.0f, 0.0199999996f, -5.0f }, 0x6A6A9BFFu },
        { { -5.0f, 0.0199999996f, 5.0f }, 0x6A6A9BFFu },
        { { 5.0f, 0.0199999996f, -5.0f }, 0x6A6A9BFFu },
        { { 5.0f, 0.0199999996f, 5.0f }, 0x6A6A9BFFu },
    }, NJD_CE,
};

GardenTreeRootModel al_local_tree_dark_shadow_root_asset = {
#include "assets/ChaoMain/al_local_tree_dark_shadow_root_asset.inc"
    al_local_tree_dark_shadow_root_asset_fields_0((Sint32 *)&al_local_tree_dark_shadow_root_vertices, (Sint16 *)&al_local_tree_dark_shadow_root_polygons, &al_local_tree_dark_shadow_root_asset.model, NULL, NULL)
};

#include <chao/shared/al_garden_item_models.h>
#include "assets/ChaoMain/al_garden_object_models.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include <stddef.h>

#include <OBJECT/chunk_geometry.h>
typedef char CnkDiffuseVertexLayout[(
    sizeof(CnkDiffuseVertex) == 16 &&
    offsetof(CnkDiffuseVertex, position) == 0 &&
    offsetof(CnkDiffuseVertex, diffuse) == 12
) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[28];
    Uint32 end;
} CnkDiffuseStream28;
typedef char CnkDiffuseStream28Layout[(
    sizeof(CnkDiffuseStream28) == 460 &&
    offsetof(CnkDiffuseStream28, header) == 0 &&
    offsetof(CnkDiffuseStream28, range) == 4 &&
    offsetof(CnkDiffuseStream28, vertices) == 8 &&
    offsetof(CnkDiffuseStream28, end) == 456
) ? 1 : -1];

Sint16 al_nest_flower_primary_root_polygons[110] = {
ASSET_al_nest_flower_primary_root_polygons
};

CnkDiffuseStream28 al_nest_flower_primary_root_vertices = {
ASSET_al_nest_flower_primary_root_vertices
};


NJS_CNK_MODEL al_nest_flower_primary_root_model = {
#include "assets/ChaoMain/al_nest_flower_primary_root_model.inc"
    al_nest_flower_primary_root_model_fields_0((Sint32*)&al_nest_flower_primary_root_vertices, al_nest_flower_primary_root_polygons)
};

NJS_CNK_OBJECT al_nest_flower_primary_root = {
#include "assets/ChaoMain/al_nest_flower_primary_root.inc"
    al_nest_flower_primary_root_fields_0(&al_nest_flower_primary_root_model, NULL, NULL)
};

Sint16 al_nest_flower_alternate_root_polygons[110] = {
ASSET_al_nest_flower_alternate_root_polygons
};

CnkDiffuseStream28 al_nest_flower_alternate_root_vertices = {
ASSET_al_nest_flower_alternate_root_vertices
};

NJS_CNK_MODEL al_nest_flower_alternate_root_model = {
#include "assets/ChaoMain/al_nest_flower_alternate_root_model.inc"
    al_nest_flower_alternate_root_model_fields_0((Sint32*)&al_nest_flower_alternate_root_vertices, al_nest_flower_alternate_root_polygons)
};

NJS_CNK_OBJECT al_nest_flower_alternate_root = {
#include "assets/ChaoMain/al_nest_flower_alternate_root.inc"
    al_nest_flower_alternate_root_fields_0(&al_nest_flower_alternate_root_model, NULL, NULL)
};

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include <stddef.h>

typedef char NJS_CNK_MODELLayout[(sizeof(NJS_CNK_MODEL) == 24) ? 1 : -1];
typedef char NJS_CNK_OBJECTLayout[(sizeof(NJS_CNK_OBJECT) == 56) ? 1 : -1];

typedef char CnkNormalVertexLayout[(
    sizeof(CnkNormalVertex) == 24 &&
    offsetof(CnkNormalVertex, position) == 0 &&
    offsetof(CnkNormalVertex, normal) == 12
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
    CnkNormalVertex vertices[22];
    Uint32 end;
} CnkNormalStream22;
typedef char CnkNormalStream22Layout[(
    sizeof(CnkNormalStream22) == 540 &&
    offsetof(CnkNormalStream22, header) == 0 &&
    offsetof(CnkNormalStream22, range) == 4 &&
    offsetof(CnkNormalStream22, vertices) == 8 &&
    offsetof(CnkNormalStream22, end) == 536
) ? 1 : -1];
typedef struct {
    Uint16 wordCount;
    Uint8 flags;
    Uint8 command;
    Uint16 vertexCount;
    Uint16 indexOffset;
    CnkNormalVertex vertices[26];
    Uint32 end;
} CnkNormalVertexStream26;
typedef char CnkNormalVertexStream26Layout[(
    sizeof(CnkNormalVertexStream26) == 636 &&
    offsetof(CnkNormalVertexStream26, wordCount) == 0 &&
    offsetof(CnkNormalVertexStream26, flags) == 2 &&
    offsetof(CnkNormalVertexStream26, command) == 3 &&
    offsetof(CnkNormalVertexStream26, vertexCount) == 4 &&
    offsetof(CnkNormalVertexStream26, indexOffset) == 6 &&
    offsetof(CnkNormalVertexStream26, vertices) == 8 &&
    offsetof(CnkNormalVertexStream26, end) == 632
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
    Uint16 wordCount;
    Uint8 flags;
    Uint8 command;
    Uint16 vertexCount;
    Uint16 indexOffset;
    CnkNormalVertex vertices[32];
    Uint32 end;
} CnkNormalVertexStream32;
typedef char CnkNormalVertexStream32Layout[(
    sizeof(CnkNormalVertexStream32) == 780 &&
    offsetof(CnkNormalVertexStream32, wordCount) == 0 &&
    offsetof(CnkNormalVertexStream32, flags) == 2 &&
    offsetof(CnkNormalVertexStream32, command) == 3 &&
    offsetof(CnkNormalVertexStream32, vertexCount) == 4 &&
    offsetof(CnkNormalVertexStream32, indexOffset) == 6 &&
    offsetof(CnkNormalVertexStream32, vertices) == 8 &&
    offsetof(CnkNormalVertexStream32, end) == 776
) ? 1 : -1];
typedef struct {
    Uint16 index;
    NJS_TEX uv;
} ChunkTexVertex;
size_assert(ChunkTexVertex, 6);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[34];
    Uint32 end;
} CnkNormalStream34;
typedef char CnkNormalStream34Layout[(
    sizeof(CnkNormalStream34) == 828 &&
    offsetof(CnkNormalStream34, header) == 0 &&
    offsetof(CnkNormalStream34, range) == 4 &&
    offsetof(CnkNormalStream34, vertices) == 8 &&
    offsetof(CnkNormalStream34, end) == 824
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
    CnkNormalVertex vertices[51];
    Uint32 end;
} CnkNormalStream51;
typedef char CnkNormalStream51Layout[(
    sizeof(CnkNormalStream51) == 1236 &&
    offsetof(CnkNormalStream51, header) == 0 &&
    offsetof(CnkNormalStream51, range) == 4 &&
    offsetof(CnkNormalStream51, vertices) == 8 &&
    offsetof(CnkNormalStream51, end) == 1232
) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[44];
    Uint32 end;
} CnkNormalStream44;
typedef char CnkNormalStream44Layout[(
    sizeof(CnkNormalStream44) == 1068 &&
    offsetof(CnkNormalStream44, header) == 0 &&
    offsetof(CnkNormalStream44, range) == 4 &&
    offsetof(CnkNormalStream44, vertices) == 8 &&
    offsetof(CnkNormalStream44, end) == 1064
) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[43];
    Uint32 end;
} CnkNormalStream43;
typedef char CnkNormalStream43Layout[(
    sizeof(CnkNormalStream43) == 1044 &&
    offsetof(CnkNormalStream43, header) == 0 &&
    offsetof(CnkNormalStream43, range) == 4 &&
    offsetof(CnkNormalStream43, vertices) == 8 &&
    offsetof(CnkNormalStream43, end) == 1040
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
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[56];
    Uint32 end;
} CnkNormalStream56;
typedef char CnkNormalStream56Layout[(
    sizeof(CnkNormalStream56) == 1356 &&
    offsetof(CnkNormalStream56, header) == 0 &&
    offsetof(CnkNormalStream56, range) == 4 &&
    offsetof(CnkNormalStream56, vertices) == 8 &&
    offsetof(CnkNormalStream56, end) == 1352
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
    Uint16 wordCount;
    Uint8 flags;
    Uint8 command;
    Uint16 vertexCount;
    Uint16 indexOffset;
    CnkNormalVertex vertices[22];
    Uint32 end;
} CnkNormalVertexStream22;
size_assert(CnkNormalVertexStream22, 540);
typedef struct {
    Uint16 wordCount;
    Uint8 flags;
    Uint8 command;
    Uint16 vertexCount;
    Uint16 indexOffset;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalVertexStream24;
size_assert(CnkNormalVertexStream24, 588);

typedef char CnkNormalDiffuseVertexLayout[(
    sizeof(CnkNormalDiffuseVertex) == 28 &&
    offsetof(CnkNormalDiffuseVertex, position) == 0 &&
    offsetof(CnkNormalDiffuseVertex, normal) == 12 &&
    offsetof(CnkNormalDiffuseVertex, diffuse) == 24
) ? 1 : -1];
typedef struct {
    Uint16 wordCount;
    Uint8 flags;
    Uint8 command;
    Uint16 vertexCount;
    Uint16 indexOffset;
    CnkNormalDiffuseVertex vertices[20];
    Uint32 end;
} CnkNormalDiffuseVertexStream20;
typedef char CnkNormalDiffuseVertexStream20Layout[(
    sizeof(CnkNormalDiffuseVertexStream20) == 572 &&
    offsetof(CnkNormalDiffuseVertexStream20, wordCount) == 0 &&
    offsetof(CnkNormalDiffuseVertexStream20, flags) == 2 &&
    offsetof(CnkNormalDiffuseVertexStream20, command) == 3 &&
    offsetof(CnkNormalDiffuseVertexStream20, vertexCount) == 4 &&
    offsetof(CnkNormalDiffuseVertexStream20, indexOffset) == 6 &&
    offsetof(CnkNormalDiffuseVertexStream20, vertices) == 8 &&
    offsetof(CnkNormalDiffuseVertexStream20, end) == 568
) ? 1 : -1];

Sint16 alGardenFacetedBulbPolygons[164] = {
ASSET_alGardenFacetedBulbPolygons
};

CnkNormalDiffuseVertexStream20 alGardenFacetedBulbVertices = {
ASSET_alGardenFacetedBulbVertices
};

CnkModelObjectAsset alGardenFacetedBulbAsset = {
#include "assets/ChaoMain/alGardenFacetedBulbAsset.inc"
alGardenFacetedBulbAsset_fields_0((Sint32*)&alGardenFacetedBulbVertices, alGardenFacetedBulbPolygons, &alGardenFacetedBulbAsset.model)
};

struct {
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
            ChunkTexVertex vertices[8];
        } strip0;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[8];
        } strip1;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[8];
        } strip2;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[8];
        } strip3;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[8];
        } strip4;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[8];
        } strip5;
    } strips0;
    Uint16 end;
} al_fruit_id24_root_polygons = {
ASSET_al_fruit_id24_root_polygons
};

CnkNormalStream20 al_fruit_id24_root_vertices = {
ASSET_al_fruit_id24_root_vertices
};

NJS_CNK_MODEL al_fruit_id24_root_model = {
#include "assets/ChaoMain/al_fruit_id24_root_model.inc"
    al_fruit_id24_root_model_fields_0((Sint32 *)&al_fruit_id24_root_vertices, (Sint16 *)&al_fruit_id24_root_polygons)
};

NJS_CNK_OBJECT al_fruit_id24_root = {
#include "assets/ChaoMain/al_fruit_id24_root.inc"
    al_fruit_id24_root_fields_0(&al_fruit_id24_root_model, NULL, NULL)
};

Sint16 al_fruit_id25_root_polygons[220] = {
ASSET_al_fruit_id25_root_polygons
};

CnkNormalStream20 al_fruit_id25_root_vertices = {
ASSET_al_fruit_id25_root_vertices
};

NJS_CNK_MODEL al_fruit_id25_root_model = {
#include "assets/ChaoMain/al_fruit_id25_root_model.inc"
    al_fruit_id25_root_model_fields_0((Sint32*)&al_fruit_id25_root_vertices, al_fruit_id25_root_polygons)
};

NJS_CNK_OBJECT al_fruit_id25_root = {
#include "assets/ChaoMain/al_fruit_id25_root.inc"
    al_fruit_id25_root_fields_0(&al_fruit_id25_root_model, NULL, NULL)
};

Sint16 al_fruit_id26_root_polygons[164] = {
ASSET_al_fruit_id26_root_polygons
};

CnkNormalStream20 al_fruit_id26_root_vertices = {
ASSET_al_fruit_id26_root_vertices
};

NJS_CNK_MODEL al_fruit_id26_root_model = {
#include "assets/ChaoMain/al_fruit_id26_root_model.inc"
    al_fruit_id26_root_model_fields_0((Sint32*)&al_fruit_id26_root_vertices, al_fruit_id26_root_polygons)
};

NJS_CNK_OBJECT al_fruit_id26_root = {
#include "assets/ChaoMain/al_fruit_id26_root.inc"
    al_fruit_id26_root_fields_0(&al_fruit_id26_root_model, NULL, NULL)
};

Sint16 al_fruit_neut_local_root_polygons[164] = {
ASSET_al_fruit_neut_local_root_polygons
};

CnkNormalStream20 al_fruit_neut_local_root_vertices = {
ASSET_al_fruit_neut_local_root_vertices
};

NJS_CNK_MODEL al_fruit_neut_local_root_model = {
#include "assets/ChaoMain/al_fruit_neut_local_root_model.inc"
    al_fruit_neut_local_root_model_fields_0((Sint32*)&al_fruit_neut_local_root_vertices, al_fruit_neut_local_root_polygons)
};

NJS_CNK_OBJECT al_fruit_neut_local_root = {
#include "assets/ChaoMain/al_fruit_neut_local_root.inc"
    al_fruit_neut_local_root_fields_0(&al_fruit_neut_local_root_model, NULL, NULL)
};

Sint16 al_fruit_hero_local_root_polygons[220] = {
ASSET_al_fruit_hero_local_root_polygons
};

CnkNormalStream20 al_fruit_hero_local_root_vertices = {
ASSET_al_fruit_hero_local_root_vertices
};

NJS_CNK_MODEL al_fruit_hero_local_root_model = {
#include "assets/ChaoMain/al_fruit_hero_local_root_model.inc"
    al_fruit_hero_local_root_model_fields_0((Sint32*)&al_fruit_hero_local_root_vertices, al_fruit_hero_local_root_polygons)
};

NJS_CNK_OBJECT al_fruit_hero_local_root = {
#include "assets/ChaoMain/al_fruit_hero_local_root.inc"
    al_fruit_hero_local_root_fields_0(&al_fruit_hero_local_root_model, NULL, NULL)
};

Sint16 al_fruit_dark_local_root_polygons[164] = {
ASSET_al_fruit_dark_local_root_polygons
};

CnkNormalStream20 al_fruit_dark_local_root_vertices = {
ASSET_al_fruit_dark_local_root_vertices
};

NJS_CNK_MODEL al_fruit_dark_local_root_model = {
#include "assets/ChaoMain/al_fruit_dark_local_root_model.inc"
    al_fruit_dark_local_root_model_fields_0((Sint32*)&al_fruit_dark_local_root_vertices, al_fruit_dark_local_root_polygons)
};

NJS_CNK_OBJECT al_fruit_dark_local_root = {
#include "assets/ChaoMain/al_fruit_dark_local_root.inc"
    al_fruit_dark_local_root_fields_0(&al_fruit_dark_local_root_model, NULL, NULL)
};

Sint16 al_fruit_id27_root_polygons[220] = {
ASSET_al_fruit_id27_root_polygons
};

CnkNormalStream20 al_fruit_id27_root_vertices = {
ASSET_al_fruit_id27_root_vertices
};

NJS_CNK_MODEL al_fruit_id27_root_model = {
#include "assets/ChaoMain/al_fruit_id27_root_model.inc"
    al_fruit_id27_root_model_fields_0((Sint32*)&al_fruit_id27_root_vertices, al_fruit_id27_root_polygons)
};

NJS_CNK_OBJECT al_fruit_id27_root = {
#include "assets/ChaoMain/al_fruit_id27_root.inc"
    al_fruit_id27_root_fields_0(&al_fruit_id27_root_model, NULL, NULL)
};

Sint16 al_fruit_morimori_root_polygons[220] = {
ASSET_al_fruit_morimori_root_polygons
};

CnkNormalStream20 al_fruit_morimori_root_vertices = {
ASSET_al_fruit_morimori_root_vertices
};

NJS_CNK_MODEL al_fruit_morimori_root_model = {
#include "assets/ChaoMain/al_fruit_morimori_root_model.inc"
    al_fruit_morimori_root_model_fields_0((Sint32*)&al_fruit_morimori_root_vertices, al_fruit_morimori_root_polygons)
};

NJS_CNK_OBJECT al_fruit_morimori_root = {
#include "assets/ChaoMain/al_fruit_morimori_root.inc"
    al_fruit_morimori_root_fields_0(&al_fruit_morimori_root_model, NULL, NULL)
};

Sint16 al_fruit_id28_root_polygons[214] = {
ASSET_al_fruit_id28_root_polygons
};

CnkNormalStream31 al_fruit_id28_root_vertices = {
ASSET_al_fruit_id28_root_vertices
};

NJS_CNK_MODEL al_fruit_id28_root_model = {
#include "assets/ChaoMain/al_fruit_id28_root_model.inc"
    al_fruit_id28_root_model_fields_0((Sint32*)&al_fruit_id28_root_vertices, al_fruit_id28_root_polygons)
};

NJS_CNK_OBJECT al_fruit_id28_root = {
#include "assets/ChaoMain/al_fruit_id28_root.inc"
    al_fruit_id28_root_fields_0(&al_fruit_id28_root_model, NULL, NULL)
};

Sint16 al_fruit_pakupaku_root_polygons[214] = {
ASSET_al_fruit_pakupaku_root_polygons
};

CnkNormalStream31 al_fruit_pakupaku_root_vertices = {
ASSET_al_fruit_pakupaku_root_vertices
};

NJS_CNK_MODEL al_fruit_pakupaku_root_model = {
#include "assets/ChaoMain/al_fruit_pakupaku_root_model.inc"
    al_fruit_pakupaku_root_model_fields_0((Sint32*)&al_fruit_pakupaku_root_vertices, al_fruit_pakupaku_root_polygons)
};

NJS_CNK_OBJECT al_fruit_pakupaku_root = {
#include "assets/ChaoMain/al_fruit_pakupaku_root.inc"
    al_fruit_pakupaku_root_fields_0(&al_fruit_pakupaku_root_model, NULL, NULL)
};

struct {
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
            ChunkTexVertex vertices[8];
        } strip0;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip1;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[8];
        } strip2;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip3;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[8];
        } strip4;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip5;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[8];
        } strip6;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip7;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[8];
        } strip8;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip9;
    } strips0;
    Uint16 end;
} alGardenPointedBulbPolygons = {
ASSET_alGardenPointedBulbPolygons
};

CnkNormalVertexStream22 alGardenPointedBulbVertices = {
ASSET_alGardenPointedBulbVertices
};

CnkModelObjectAsset alGardenPointedBulbAsset = {
#include "assets/ChaoMain/alGardenPointedBulbAsset.inc"
alGardenPointedBulbAsset_fields_0((Sint32 *)&alGardenPointedBulbVertices, (Sint16 *)&alGardenPointedBulbPolygons, &alGardenPointedBulbAsset.model)
};

Sint16 al_fruit_hero_root_polygons[204] = {
ASSET_al_fruit_hero_root_polygons
};

CnkNormalStream22 al_fruit_hero_root_vertices = {
ASSET_al_fruit_hero_root_vertices
};

NJS_CNK_MODEL al_fruit_hero_root_model = {
#include "assets/ChaoMain/al_fruit_hero_root_model.inc"
    al_fruit_hero_root_model_fields_0((Sint32*)&al_fruit_hero_root_vertices, al_fruit_hero_root_polygons)
};

NJS_CNK_OBJECT al_fruit_hero_root = {
#include "assets/ChaoMain/al_fruit_hero_root.inc"
    al_fruit_hero_root_fields_0(&al_fruit_hero_root_model, NULL, NULL)
};

struct {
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
            ChunkTexVertex vertices[10];
        } strip0;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[10];
        } strip1;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[10];
        } strip2;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[10];
        } strip3;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[10];
        } strip4;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip5;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[8];
        } strip6;
    } strips0;
    Uint16 end;
} alGardenRibbedBulbPolygons = {
ASSET_alGardenRibbedBulbPolygons
};

CnkNormalVertexStream26 alGardenRibbedBulbVertices = {
ASSET_alGardenRibbedBulbVertices
};

CnkModelObjectAsset alGardenRibbedBulbAsset = {
#include "assets/ChaoMain/alGardenRibbedBulbAsset.inc"
alGardenRibbedBulbAsset_fields_0((Sint32*)&alGardenRibbedBulbVertices, (Sint16 *)&alGardenRibbedBulbPolygons, &alGardenRibbedBulbAsset.model)
};

struct {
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
            ChunkTexVertex vertices[10];
        } strip0;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[10];
        } strip1;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[10];
        } strip2;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[10];
        } strip3;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[10];
        } strip4;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip5;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[8];
        } strip6;
    } strips0;
    Uint16 end;
} al_fruit_dark_root_polygons = {
ASSET_al_fruit_dark_root_polygons
};

CnkNormalVertexStream26 al_fruit_dark_root_vertices = {
ASSET_al_fruit_dark_root_vertices
};

NJS_CNK_MODEL al_fruit_dark_root_model = {
#include "assets/ChaoMain/al_fruit_dark_root_model.inc"
    al_fruit_dark_root_model_fields_0((Sint32 *)&al_fruit_dark_root_vertices, (Sint16 *)&al_fruit_dark_root_polygons)
};

NJS_CNK_OBJECT al_fruit_dark_root = {
#include "assets/ChaoMain/al_fruit_dark_root.inc"
    al_fruit_dark_root_fields_0(&al_fruit_dark_root_model, NULL, NULL)
};

struct {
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
            ChunkTexVertex vertices[6];
        } strip0;
    } strips0;
    struct {
        Uint16 command;
        Uint16 size;
        Uint32 diffuse;
    } material5;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture6;
    struct {
        Uint32 header;
        Uint16 count;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[8];
        } strip0;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[8];
        } strip1;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[8];
        } strip2;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[8];
        } strip3;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[8];
        } strip4;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[8];
        } strip5;
    } strips1;
    struct {
        Uint16 command;
        Uint16 size;
        Uint32 diffuse;
    } material15;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture16;
    struct {
        Uint32 header;
        Uint16 count;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip0;
    } strips2;
    Uint16 end;
} alGardenRoundStemFruitPolygons = {
ASSET_alGardenRoundStemFruitPolygons
};

CnkNormalVertexStream28 alGardenRoundStemFruitVertices = {
ASSET_alGardenRoundStemFruitVertices
};

CnkModelObjectAsset alGardenRoundStemFruitAsset = {
#include "assets/ChaoMain/alGardenRoundStemFruitAsset.inc"
alGardenRoundStemFruitAsset_fields_0((Sint32*)&alGardenRoundStemFruitVertices, (Sint16 *)&alGardenRoundStemFruitPolygons, &alGardenRoundStemFruitAsset.model)
};

struct {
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
            ChunkTexVertex vertices[6];
        } strip0;
    } strips0;
    struct {
        Uint16 command;
        Uint16 size;
        Uint32 diffuse;
    } material5;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture6;
    struct {
        Uint32 header;
        Uint16 count;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[8];
        } strip0;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[8];
        } strip1;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[8];
        } strip2;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[8];
        } strip3;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[8];
        } strip4;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[8];
        } strip5;
    } strips1;
    struct {
        Uint16 command;
        Uint16 size;
        Uint32 diffuse;
    } material15;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture16;
    struct {
        Uint32 header;
        Uint16 count;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip0;
    } strips2;
    Uint16 end;
} al_fruit_maru_root_polygons = {
ASSET_al_fruit_maru_root_polygons
};

CnkNormalVertexStream28 al_fruit_maru_root_vertices = {
ASSET_al_fruit_maru_root_vertices
};

NJS_CNK_MODEL al_fruit_maru_root_model = {
#include "assets/ChaoMain/al_fruit_maru_root_model.inc"
    al_fruit_maru_root_model_fields_0((Sint32 *)&al_fruit_maru_root_vertices, (Sint16 *)&al_fruit_maru_root_polygons)
};

NJS_CNK_OBJECT al_fruit_maru_root = {
#include "assets/ChaoMain/al_fruit_maru_root.inc"
    al_fruit_maru_root_fields_0(&al_fruit_maru_root_model, NULL, NULL)
};

struct {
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
            ChunkTexVertex vertices[6];
        } strip0;
    } strips0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture5;
    struct {
        Uint32 header;
        Uint16 count;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip0;
    } strips1;
    struct {
        Uint16 command;
        Uint16 size;
        Uint32 diffuse;
    } material9;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture10;
    struct {
        Uint32 header;
        Uint16 count;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip0;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[7];
        } strip1;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip2;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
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
            ChunkTexVertex vertices[14];
        } strip6;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip7;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip8;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip9;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip10;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip11;
    } strips2;
    Uint16 end;
} alGardenTriangularStemFruitPolygons = {
ASSET_alGardenTriangularStemFruitPolygons
};

CnkNormalVertexStream24 alGardenTriangularStemFruitVertices = {
ASSET_alGardenTriangularStemFruitVertices
};

CnkModelObjectAsset alGardenTriangularStemFruitAsset = {
#include "assets/ChaoMain/alGardenTriangularStemFruitAsset.inc"
alGardenTriangularStemFruitAsset_fields_0((Sint32 *)&alGardenTriangularStemFruitVertices, (Sint16 *)&alGardenTriangularStemFruitPolygons, &alGardenTriangularStemFruitAsset.model)
};

Sint16 al_fruit_sankaku_root_polygons[228] = {
ASSET_al_fruit_sankaku_root_polygons
};

CnkNormalStream24 al_fruit_sankaku_root_vertices = {
ASSET_al_fruit_sankaku_root_vertices
};

NJS_CNK_MODEL al_fruit_sankaku_root_model = {
#include "assets/ChaoMain/al_fruit_sankaku_root_model.inc"
    al_fruit_sankaku_root_model_fields_0((Sint32*)&al_fruit_sankaku_root_vertices, al_fruit_sankaku_root_polygons)
};

NJS_CNK_OBJECT al_fruit_sankaku_root = {
#include "assets/ChaoMain/al_fruit_sankaku_root.inc"
    al_fruit_sankaku_root_fields_0(&al_fruit_sankaku_root_model, NULL, NULL)
};

struct {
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
            ChunkTexVertex vertices[6];
        } strip0;
    } strips0;
    struct {
        Uint16 command;
        Uint16 size;
        Uint32 diffuse;
    } material5;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture6;
    struct {
        Uint32 header;
        Uint16 count;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip0;
    } strips1;
    struct {
        Uint16 command;
        Uint16 size;
        Uint32 diffuse;
    } material10;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture11;
    struct {
        Uint32 header;
        Uint16 count;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[18];
        } strip0;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[5];
        } strip1;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[9];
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
            ChunkTexVertex vertices[8];
        } strip6;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip7;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[5];
        } strip8;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip9;
    } strips2;
    Uint16 end;
} alGardenCubeStemFruitPolygons = {
ASSET_alGardenCubeStemFruitPolygons
};

CnkNormalVertexStream32 alGardenCubeStemFruitVertices = {
ASSET_alGardenCubeStemFruitVertices
};

CnkModelObjectAsset alGardenCubeStemFruitAsset = {
#include "assets/ChaoMain/alGardenCubeStemFruitAsset.inc"
alGardenCubeStemFruitAsset_fields_0((Sint32*)&alGardenCubeStemFruitVertices, (Sint16 *)&alGardenCubeStemFruitPolygons, &alGardenCubeStemFruitAsset.model)
};

struct {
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
            ChunkTexVertex vertices[6];
        } strip0;
    } strips0;
    struct {
        Uint16 command;
        Uint16 size;
        Uint32 diffuse;
    } material5;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture6;
    struct {
        Uint32 header;
        Uint16 count;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip0;
    } strips1;
    struct {
        Uint16 command;
        Uint16 size;
        Uint32 diffuse;
    } material10;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture11;
    struct {
        Uint32 header;
        Uint16 count;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[18];
        } strip0;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[5];
        } strip1;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[9];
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
            ChunkTexVertex vertices[8];
        } strip6;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip7;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[5];
        } strip8;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip9;
    } strips2;
    Uint16 end;
} al_fruit_sikaku_root_polygons = {
ASSET_al_fruit_sikaku_root_polygons
};

typedef struct { Uint32 header, range; struct { NJS_POINT3 position; NJS_VECTOR normal; } vertices[32]; Uint32 end; } FruitNormalList32;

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
            ChunkTexVertex vertices[5];
        } strip1;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[24];
        } strip2;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip3;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[5];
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
            ChunkTexVertex vertices[7];
        } strip7;
    } strips0;
    struct {
        Uint16 command;
        Uint16 size;
        Uint32 diffuse;
    } material12;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture13;
    struct {
        Uint32 header;
        Uint16 count;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[6];
        } strip0;
    } strips1;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture17;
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
    } strips2;
    Uint16 end;
} FruitPolygonList9F0AC;

FruitNormalList32 al_fruit_sikaku_root_vertices = {
ASSET_al_fruit_sikaku_root_vertices
};

NJS_CNK_MODEL al_fruit_sikaku_root_model = {
#include "assets/ChaoMain/al_fruit_sikaku_root_model.inc"
    al_fruit_sikaku_root_model_fields_0((Sint32 *)&al_fruit_sikaku_root_vertices, (Sint16 *)&al_fruit_sikaku_root_polygons)
};

NJS_CNK_OBJECT al_fruit_sikaku_root = {
#include "assets/ChaoMain/al_fruit_sikaku_root.inc"
    al_fruit_sikaku_root_fields_0(&al_fruit_sikaku_root_model, NULL, NULL)
};

FruitPolygonList9F0AC al_fruit_heart_root_polygons = {
ASSET_al_fruit_heart_root_polygons
};

CnkNormalStream34 al_fruit_heart_root_vertices = {
ASSET_al_fruit_heart_root_vertices
};

NJS_CNK_MODEL al_fruit_heart_root_model = {
#include "assets/ChaoMain/al_fruit_heart_root_model.inc"
    al_fruit_heart_root_model_fields_0((Sint32*)&al_fruit_heart_root_vertices, (Sint16 *)&al_fruit_heart_root_polygons)
};

NJS_CNK_OBJECT al_fruit_heart_root = {
#include "assets/ChaoMain/al_fruit_heart_root.inc"
    al_fruit_heart_root_fields_0(&al_fruit_heart_root_model, NULL, NULL)
};

Sint16 al_fruit_chao_root_polygons[308] = {
ASSET_al_fruit_chao_root_polygons
};

CnkNormalStream38 al_fruit_chao_root_vertices = {
ASSET_al_fruit_chao_root_vertices
};

NJS_CNK_MODEL al_fruit_chao_root_model = {
#include "assets/ChaoMain/al_fruit_chao_root_model.inc"
    al_fruit_chao_root_model_fields_0((Sint32*)&al_fruit_chao_root_vertices, al_fruit_chao_root_polygons)
};

NJS_CNK_OBJECT al_fruit_chao_root = {
#include "assets/ChaoMain/al_fruit_chao_root.inc"
    al_fruit_chao_root_fields_0(&al_fruit_chao_root_model, NULL, NULL)
};

Sint16 al_fruit_orikou_root_polygons[244] = {
ASSET_al_fruit_orikou_root_polygons
};

CnkNormalStream35 al_fruit_orikou_root_vertices = {
ASSET_al_fruit_orikou_root_vertices
};

NJS_CNK_MODEL al_fruit_orikou_root_model = {
#include "assets/ChaoMain/al_fruit_orikou_root_model.inc"
    al_fruit_orikou_root_model_fields_0((Sint32*)&al_fruit_orikou_root_vertices, al_fruit_orikou_root_polygons)
};

NJS_CNK_OBJECT al_fruit_orikou_root = {
#include "assets/ChaoMain/al_fruit_orikou_root.inc"
    al_fruit_orikou_root_fields_0(&al_fruit_orikou_root_model, NULL, NULL)
};

Sint16 al_fruit_gba_a_root_polygons[230] = {
ASSET_al_fruit_gba_a_root_polygons
};

CnkNormalStream38 al_fruit_gba_a_root_vertices = {
ASSET_al_fruit_gba_a_root_vertices
};

NJS_CNK_MODEL al_fruit_gba_a_root_model = {
#include "assets/ChaoMain/al_fruit_gba_a_root_model.inc"
    al_fruit_gba_a_root_model_fields_0((Sint32*)&al_fruit_gba_a_root_vertices, al_fruit_gba_a_root_polygons)
};

NJS_CNK_OBJECT al_fruit_gba_a_root = {
#include "assets/ChaoMain/al_fruit_gba_a_root.inc"
    al_fruit_gba_a_root_fields_0(&al_fruit_gba_a_root_model, NULL, NULL)
};

Sint16 al_fruit_gba_b_root_polygons[296] = {
ASSET_al_fruit_gba_b_root_polygons
};

CnkNormalStream51 al_fruit_gba_b_root_vertices = {
ASSET_al_fruit_gba_b_root_vertices
};

NJS_CNK_MODEL al_fruit_gba_b_root_model = {
#include "assets/ChaoMain/al_fruit_gba_b_root_model.inc"
    al_fruit_gba_b_root_model_fields_0((Sint32*)&al_fruit_gba_b_root_vertices, al_fruit_gba_b_root_polygons)
};

NJS_CNK_OBJECT al_fruit_gba_b_root = {
#include "assets/ChaoMain/al_fruit_gba_b_root.inc"
    al_fruit_gba_b_root_fields_0(&al_fruit_gba_b_root_model, NULL, NULL)
};

Sint16 al_fruit_gba_c_root_polygons[326] = {
ASSET_al_fruit_gba_c_root_polygons
};

CnkNormalStream44 al_fruit_gba_c_root_vertices = {
ASSET_al_fruit_gba_c_root_vertices
};

NJS_CNK_MODEL al_fruit_gba_c_root_model = {
#include "assets/ChaoMain/al_fruit_gba_c_root_model.inc"
    al_fruit_gba_c_root_model_fields_0((Sint32*)&al_fruit_gba_c_root_vertices, al_fruit_gba_c_root_polygons)
};

NJS_CNK_OBJECT al_fruit_gba_c_root = {
#include "assets/ChaoMain/al_fruit_gba_c_root.inc"
    al_fruit_gba_c_root_fields_0(&al_fruit_gba_c_root_model, NULL, NULL)
};

Sint16 al_fruit_gba_f_root_polygons[334] = {
ASSET_al_fruit_gba_f_root_polygons
};

CnkNormalStream44 al_fruit_gba_f_root_vertices = {
ASSET_al_fruit_gba_f_root_vertices
};

NJS_CNK_MODEL al_fruit_gba_f_root_model = {
#include "assets/ChaoMain/al_fruit_gba_f_root_model.inc"
    al_fruit_gba_f_root_model_fields_0((Sint32*)&al_fruit_gba_f_root_vertices, al_fruit_gba_f_root_polygons)
};

NJS_CNK_OBJECT al_fruit_gba_f_root = {
#include "assets/ChaoMain/al_fruit_gba_f_root.inc"
    al_fruit_gba_f_root_fields_0(&al_fruit_gba_f_root_model, NULL, NULL)
};

Sint16 al_fruit_gba_e_root_polygons[250] = {
ASSET_al_fruit_gba_e_root_polygons
};

CnkNormalStream43 al_fruit_gba_e_root_vertices = {
ASSET_al_fruit_gba_e_root_vertices
};

NJS_CNK_MODEL al_fruit_gba_e_root_model = {
#include "assets/ChaoMain/al_fruit_gba_e_root_model.inc"
    al_fruit_gba_e_root_model_fields_0((Sint32*)&al_fruit_gba_e_root_vertices, al_fruit_gba_e_root_polygons)
};

NJS_CNK_OBJECT al_fruit_gba_e_root = {
#include "assets/ChaoMain/al_fruit_gba_e_root.inc"
    al_fruit_gba_e_root_fields_0(&al_fruit_gba_e_root_model, NULL, NULL)
};

Sint16 al_fruit_gba_d_root_polygons[220] = {
ASSET_al_fruit_gba_d_root_polygons
};

CnkNormalStream30 al_fruit_gba_d_root_vertices = {
ASSET_al_fruit_gba_d_root_vertices
};

NJS_CNK_MODEL al_fruit_gba_d_root_model = {
#include "assets/ChaoMain/al_fruit_gba_d_root_model.inc"
    al_fruit_gba_d_root_model_fields_0((Sint32*)&al_fruit_gba_d_root_vertices, al_fruit_gba_d_root_polygons)
};

NJS_CNK_OBJECT al_fruit_gba_d_root = {
#include "assets/ChaoMain/al_fruit_gba_d_root.inc"
    al_fruit_gba_d_root_fields_0(&al_fruit_gba_d_root_model, NULL, NULL)
};

Sint16 al_fruit_gba_g_root_polygons[322] = {
ASSET_al_fruit_gba_g_root_polygons
};

CnkNormalStream42 al_fruit_gba_g_root_vertices = {
ASSET_al_fruit_gba_g_root_vertices
};

NJS_CNK_MODEL al_fruit_gba_g_root_model = {
#include "assets/ChaoMain/al_fruit_gba_g_root_model.inc"
    al_fruit_gba_g_root_model_fields_0((Sint32*)&al_fruit_gba_g_root_vertices, al_fruit_gba_g_root_polygons)
};

NJS_CNK_OBJECT al_fruit_gba_g_root = {
#include "assets/ChaoMain/al_fruit_gba_g_root.inc"
    al_fruit_gba_g_root_fields_0(&al_fruit_gba_g_root_model, NULL, NULL)
};

Sint16 al_fruit_kinoko_root_polygons[370] = {
ASSET_al_fruit_kinoko_root_polygons
};

CnkNormalStream38 al_fruit_kinoko_root_vertices = {
ASSET_al_fruit_kinoko_root_vertices
};

NJS_CNK_MODEL al_fruit_kinoko_root_model = {
#include "assets/ChaoMain/al_fruit_kinoko_root_model.inc"
    al_fruit_kinoko_root_model_fields_0((Sint32*)&al_fruit_kinoko_root_vertices, al_fruit_kinoko_root_polygons)
};

NJS_CNK_OBJECT al_fruit_kinoko_root = {
#include "assets/ChaoMain/al_fruit_kinoko_root.inc"
    al_fruit_kinoko_root_fields_0(&al_fruit_kinoko_root_model, NULL, NULL)
};

Sint16 al_fruit_mintcandy_root_polygons[326] = {
ASSET_al_fruit_mintcandy_root_polygons
};

CnkNormalStream56 al_fruit_mintcandy_root_vertices = {
ASSET_al_fruit_mintcandy_root_vertices
};

NJS_CNK_MODEL al_fruit_mintcandy_root_model = {
#include "assets/ChaoMain/al_fruit_mintcandy_root_model.inc"
    al_fruit_mintcandy_root_model_fields_0((Sint32*)&al_fruit_mintcandy_root_vertices, al_fruit_mintcandy_root_polygons)
};

NJS_CNK_OBJECT al_fruit_mintcandy_root = {
#include "assets/ChaoMain/al_fruit_mintcandy_root.inc"
    al_fruit_mintcandy_root_fields_0(&al_fruit_mintcandy_root_model, NULL, NULL)
};

NJS_CNK_OBJECT al_fruit_grape_node17 = {
ASSET_al_fruit_grape_node17
};

NJS_CNK_OBJECT al_fruit_grape_node16 = {
#include "assets/ChaoMain/al_fruit_grape_node16.inc"
    al_fruit_grape_node16_fields_0(NULL, NULL, &al_fruit_grape_node17)
};

NJS_CNK_OBJECT al_fruit_grape_node15 = {
#include "assets/ChaoMain/al_fruit_grape_node15.inc"
    al_fruit_grape_node15_fields_0(NULL, NULL, &al_fruit_grape_node16)
};

NJS_CNK_OBJECT al_fruit_grape_node14 = {
#include "assets/ChaoMain/al_fruit_grape_node14.inc"
    al_fruit_grape_node14_fields_0(NULL, NULL, &al_fruit_grape_node15)
};

NJS_CNK_OBJECT al_fruit_grape_node13 = {
#include "assets/ChaoMain/al_fruit_grape_node13.inc"
    al_fruit_grape_node13_fields_0(NULL, NULL, &al_fruit_grape_node14)
};

NJS_CNK_OBJECT al_fruit_grape_node12 = {
#include "assets/ChaoMain/al_fruit_grape_node12.inc"
    al_fruit_grape_node12_fields_0(NULL, NULL, &al_fruit_grape_node13)
};

NJS_CNK_OBJECT al_fruit_grape_node11 = {
#include "assets/ChaoMain/al_fruit_grape_node11.inc"
    al_fruit_grape_node11_fields_0(NULL, NULL, &al_fruit_grape_node12)
};

NJS_CNK_OBJECT al_fruit_grape_node10 = {
#include "assets/ChaoMain/al_fruit_grape_node10.inc"
    al_fruit_grape_node10_fields_0(NULL, NULL, &al_fruit_grape_node11)
};

NJS_CNK_OBJECT al_fruit_grape_node9 = {
#include "assets/ChaoMain/al_fruit_grape_node9.inc"
    al_fruit_grape_node9_fields_0(NULL, NULL, &al_fruit_grape_node10)
};

NJS_CNK_OBJECT al_fruit_grape_node8 = {
#include "assets/ChaoMain/al_fruit_grape_node8.inc"
    al_fruit_grape_node8_fields_0(NULL, NULL, &al_fruit_grape_node9)
};

NJS_CNK_OBJECT al_fruit_grape_node7 = {
#include "assets/ChaoMain/al_fruit_grape_node7.inc"
    al_fruit_grape_node7_fields_0(NULL, NULL, &al_fruit_grape_node8)
};

NJS_CNK_OBJECT al_fruit_grape_node6 = {
#include "assets/ChaoMain/al_fruit_grape_node6.inc"
    al_fruit_grape_node6_fields_0(NULL, NULL, &al_fruit_grape_node7)
};

NJS_CNK_OBJECT al_fruit_grape_node5 = {
#include "assets/ChaoMain/al_fruit_grape_node5.inc"
    al_fruit_grape_node5_fields_0(NULL, NULL, &al_fruit_grape_node6)
};

NJS_CNK_OBJECT al_fruit_grape_node4 = {
#include "assets/ChaoMain/al_fruit_grape_node4.inc"
    al_fruit_grape_node4_fields_0(NULL, NULL, &al_fruit_grape_node5)
};

NJS_CNK_OBJECT al_fruit_grape_node3 = {
#include "assets/ChaoMain/al_fruit_grape_node3.inc"
    al_fruit_grape_node3_fields_0(NULL, NULL, &al_fruit_grape_node4)
};

NJS_CNK_OBJECT al_fruit_grape_node2 = {
#include "assets/ChaoMain/al_fruit_grape_node2.inc"
    al_fruit_grape_node2_fields_0(NULL, NULL, &al_fruit_grape_node3)
};

NJS_CNK_OBJECT al_fruit_grape_node1 = {
#include "assets/ChaoMain/al_fruit_grape_node1.inc"
    al_fruit_grape_node1_fields_0(NULL, NULL, &al_fruit_grape_node2)
};

Sint16 al_fruit_grape_root_polygons[64] = {
ASSET_al_fruit_grape_root_polygons
};

CnkNormalStream16 al_fruit_grape_root_vertices = {
ASSET_al_fruit_grape_root_vertices
};

NJS_CNK_MODEL al_fruit_grape_root_model = {
#include "assets/ChaoMain/al_fruit_grape_root_model.inc"
    al_fruit_grape_root_model_fields_0((Sint32*)&al_fruit_grape_root_vertices, al_fruit_grape_root_polygons)
};

NJS_CNK_OBJECT al_fruit_grape_root = {
#include "assets/ChaoMain/al_fruit_grape_root.inc"
    al_fruit_grape_root_fields_0(&al_fruit_grape_root_model, &al_fruit_grape_node1, NULL)
};

NJS_CNK_OBJECT *al_fruit_objects[48] = {
#include "assets/ChaoMain/al_fruit_objects.inc"
    al_fruit_objects_fields_0(&al_fruit_neut_local_root, &al_fruit_hero_local_root, &al_fruit_dark_local_root, &al_fruit_morimori_root, &al_fruit_pakupaku_root, &al_fruit_hero_root, &al_fruit_dark_root, &al_fruit_maru_root, &al_fruit_sankaku_root, &al_fruit_sikaku_root, &al_fruit_heart_root, &al_fruit_chao_root, &al_fruit_orikou_root, &al_fruit_gba_a_root, &al_fruit_gba_b_root, &al_fruit_gba_c_root, &al_fruit_gba_d_root, &al_fruit_gba_e_root, &al_fruit_gba_f_root, &al_fruit_gba_g_root, &al_fruit_kinoko_root, &al_fruit_kinoko_root, &al_fruit_mintcandy_root, &al_fruit_grape_root, &al_fruit_id24_root, &al_fruit_id25_root, &al_fruit_id26_root, &al_fruit_id27_root, &al_fruit_id28_root, &al_fruit_hero_root, &al_fruit_dark_root, &al_fruit_maru_root, &al_fruit_sankaku_root, &al_fruit_sikaku_root),
};

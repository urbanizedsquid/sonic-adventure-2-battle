#include "assets/ChaoMain/albhv_stoy.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include <stddef.h>

#include <OBJECT/chunk_geometry.h>
typedef char CnkNormalVertexLayout[(sizeof(CnkNormalVertex) == 24 &&
                                    offsetof(CnkNormalVertex, position) == 0 &&
                                    offsetof(CnkNormalVertex, normal) == 12)
                                       ? 1
                                       : -1];

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[4];
    Uint32 end;
} CnkNormalStream4;
typedef char CnkNormalStream4Layout[(sizeof(CnkNormalStream4) == 108 &&
                                     offsetof(CnkNormalStream4, header) == 0 &&
                                     offsetof(CnkNormalStream4, range) == 4 &&
                                     offsetof(CnkNormalStream4, vertices) == 8 &&
                                     offsetof(CnkNormalStream4, end) == 104)
                                        ? 1
                                        : -1];

Sint16 al_picture_book_node4_polygons[26] = {ASSET_al_picture_book_node4_polygons};

CnkNormalStream4 al_picture_book_node4_vertices = {ASSET_al_picture_book_node4_vertices};

NJS_CNK_MODEL al_picture_book_node4_model = {
#include "assets/ChaoMain/al_picture_book_node4_model.inc"
    al_picture_book_node4_model_fields_0((Sint32 *)&al_picture_book_node4_vertices,
                                         al_picture_book_node4_polygons)};

typedef char NJS_CNK_MODELLayout[(sizeof(NJS_CNK_MODEL) == 24) ? 1 : -1];
typedef char NJS_CNK_OBJECTLayout[(sizeof(NJS_CNK_OBJECT) == 56) ? 1 : -1];

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[20];
    Uint32 end;
} CnkNormalStream20;
typedef char CnkNormalStream20Layout[(sizeof(CnkNormalStream20) == 492 &&
                                      offsetof(CnkNormalStream20, header) == 0 &&
                                      offsetof(CnkNormalStream20, range) == 4 &&
                                      offsetof(CnkNormalStream20, vertices) == 8 &&
                                      offsetof(CnkNormalStream20, end) == 488)
                                         ? 1
                                         : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[80];
    Uint32 end;
} CnkNormalStream80;
typedef char CnkNormalStream80Layout[(sizeof(CnkNormalStream80) == 1932 &&
                                      offsetof(CnkNormalStream80, header) == 0 &&
                                      offsetof(CnkNormalStream80, range) == 4 &&
                                      offsetof(CnkNormalStream80, vertices) == 8 &&
                                      offsetof(CnkNormalStream80, end) == 1928)
                                         ? 1
                                         : -1];

NJS_CNK_OBJECT al_picture_book_node4 = {
#include "assets/ChaoMain/al_picture_book_node4.inc"
    al_picture_book_node4_fields_0(&al_picture_book_node4_model, NULL, NULL)};

Sint16 al_picture_book_node3_polygons[134] = {ASSET_al_picture_book_node3_polygons};

CnkNormalStream20 al_picture_book_node3_vertices = {ASSET_al_picture_book_node3_vertices};

NJS_CNK_MODEL al_picture_book_node3_model = {
#include "assets/ChaoMain/al_picture_book_node3_model.inc"
    al_picture_book_node3_model_fields_0((Sint32 *)&al_picture_book_node3_vertices,
                                         al_picture_book_node3_polygons)};

NJS_CNK_OBJECT al_picture_book_node3 = {
#include "assets/ChaoMain/al_picture_book_node3.inc"
    al_picture_book_node3_fields_0(&al_picture_book_node3_model, &al_picture_book_node4, NULL)};

Sint16 al_picture_book_node2_polygons[132] = {ASSET_al_picture_book_node2_polygons};

CnkNormalStream20 al_picture_book_node2_vertices = {ASSET_al_picture_book_node2_vertices};

NJS_CNK_MODEL al_picture_book_node2_model = {
#include "assets/ChaoMain/al_picture_book_node2_model.inc"
    al_picture_book_node2_model_fields_0((Sint32 *)&al_picture_book_node2_vertices,
                                         al_picture_book_node2_polygons)};

NJS_CNK_OBJECT al_picture_book_node2 = {
#include "assets/ChaoMain/al_picture_book_node2.inc"
    al_picture_book_node2_fields_0(&al_picture_book_node2_model, NULL, &al_picture_book_node3)};

NJS_CNK_OBJECT al_picture_book_node1 = {
#include "assets/ChaoMain/al_picture_book_node1.inc"
    al_picture_book_node1_fields_0(NULL, &al_picture_book_node2, NULL)};

NJS_CNK_OBJECT al_picture_book_root = {
#include "assets/ChaoMain/al_picture_book_root.inc"
    al_picture_book_root_fields_0(NULL, &al_picture_book_node1, NULL)};

Sint16 al_sonic_doll_root_polygons[788] = {ASSET_al_sonic_doll_root_polygons};

CnkNormalStream80 al_sonic_doll_root_vertices = {ASSET_al_sonic_doll_root_vertices};

NJS_CNK_MODEL al_sonic_doll_root_model = {
#include "assets/ChaoMain/al_sonic_doll_root_model.inc"
    al_sonic_doll_root_model_fields_0((Sint32 *)&al_sonic_doll_root_vertices,
                                      al_sonic_doll_root_polygons)};

NJS_CNK_OBJECT al_sonic_doll_root = {
#include "assets/ChaoMain/al_sonic_doll_root.inc"
    al_sonic_doll_root_fields_0(&al_sonic_doll_root_model, NULL, NULL)};

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include <stddef.h>

typedef char NJS_CNK_MODELLayout[(sizeof(NJS_CNK_MODEL) == 24) ? 1 : -1];
typedef char NJS_CNK_OBJECTLayout[(sizeof(NJS_CNK_OBJECT) == 56) ? 1 : -1];

typedef char CnkNormalVertexLayout[(sizeof(CnkNormalVertex) == 24 &&
                                    offsetof(CnkNormalVertex, position) == 0 &&
                                    offsetof(CnkNormalVertex, normal) == 12)
                                       ? 1
                                       : -1];

typedef struct {
    Uint16 wordCount;
    Uint8 flags;
    Uint8 command;
    Uint16 vertexCount;
    Uint16 indexOffset;
    CnkNormalVertex vertices[49];
    Uint32 end;
} CnkNormalVertexStream49;
typedef char CnkNormalVertexStream49Layout[(sizeof(CnkNormalVertexStream49) == 1188 &&
                                            offsetof(CnkNormalVertexStream49, wordCount) == 0 &&
                                            offsetof(CnkNormalVertexStream49, flags) == 2 &&
                                            offsetof(CnkNormalVertexStream49, command) == 3 &&
                                            offsetof(CnkNormalVertexStream49, vertexCount) == 4 &&
                                            offsetof(CnkNormalVertexStream49, indexOffset) == 6 &&
                                            offsetof(CnkNormalVertexStream49, vertices) == 8 &&
                                            offsetof(CnkNormalVertexStream49, end) == 1184)
                                               ? 1
                                               : -1];
typedef struct {
    Uint16 wordCount;
    Uint8 flags;
    Uint8 command;
    Uint16 vertexCount;
    Uint16 indexOffset;
    CnkNormalVertex vertices[100];
    Uint32 end;
} CnkNormalVertexStream100;
typedef char CnkNormalVertexStream100Layout[(sizeof(CnkNormalVertexStream100) == 2412 &&
                                             offsetof(CnkNormalVertexStream100, wordCount) == 0 &&
                                             offsetof(CnkNormalVertexStream100, flags) == 2 &&
                                             offsetof(CnkNormalVertexStream100, command) == 3 &&
                                             offsetof(CnkNormalVertexStream100, vertexCount) == 4 &&
                                             offsetof(CnkNormalVertexStream100, indexOffset) == 6 &&
                                             offsetof(CnkNormalVertexStream100, vertices) == 8 &&
                                             offsetof(CnkNormalVertexStream100, end) == 2408)
                                                ? 1
                                                : -1];
typedef struct {
    NJS_CNK_MODEL model;
    NJS_CNK_OBJECT object;
} CnkModelObjectAsset;
typedef char CnkModelObjectAssetLayout[(sizeof(CnkModelObjectAsset) == 80 &&
                                        offsetof(CnkModelObjectAsset, model) == 0 &&
                                        offsetof(CnkModelObjectAsset, object) == 24)
                                           ? 1
                                           : -1];
typedef char VerifyCompoundModelObject[sizeof(CnkModelObjectAsset) == 80 ? 1 : -1];

Sint16 alSmallToySpokedTopPolygons[414] = {ASSET_alSmallToySpokedTopPolygons};

CnkNormalVertexStream49 alSmallToySpokedTopVertices = {ASSET_alSmallToySpokedTopVertices};

CnkModelObjectAsset alSmallToySpokedTopAsset = {
#include "assets/ChaoMain/alSmallToySpokedTopAsset.inc"
    alSmallToySpokedTopAsset_fields_0((Sint32 *)&alSmallToySpokedTopVertices,
                                      alSmallToySpokedTopPolygons,
                                      &alSmallToySpokedTopAsset.model)};

Sint16 alSmallToySwordPolygons[518] = {ASSET_alSmallToySwordPolygons};

CnkNormalVertexStream100 alSmallToySwordVertices = {ASSET_alSmallToySwordVertices};


CnkModelObjectAsset alSmallToySwordAsset = {
#include "assets/ChaoMain/alSmallToySwordAsset.inc"
    alSmallToySwordAsset_fields_0((Sint32 *)&alSmallToySwordVertices, alSmallToySwordPolygons,
                                  &alSmallToySwordAsset.model)};

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include <stddef.h>

typedef char CnkNormalVertexLayout[(sizeof(CnkNormalVertex) == 24 &&
                                    offsetof(CnkNormalVertex, position) == 0 &&
                                    offsetof(CnkNormalVertex, normal) == 12)
                                       ? 1
                                       : -1];

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[47];
    Uint32 end;
} CnkNormalStream47;
typedef char CnkNormalStream47Layout[(sizeof(CnkNormalStream47) == 1140 &&
                                      offsetof(CnkNormalStream47, header) == 0 &&
                                      offsetof(CnkNormalStream47, range) == 4 &&
                                      offsetof(CnkNormalStream47, vertices) == 8 &&
                                      offsetof(CnkNormalStream47, end) == 1136)
                                         ? 1
                                         : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;
typedef char CnkNormalStream16Layout[(sizeof(CnkNormalStream16) == 396 &&
                                      offsetof(CnkNormalStream16, header) == 0 &&
                                      offsetof(CnkNormalStream16, range) == 4 &&
                                      offsetof(CnkNormalStream16, vertices) == 8 &&
                                      offsetof(CnkNormalStream16, end) == 392)
                                         ? 1
                                         : -1];

Sint16 al_rattle_root_polygons[378] = {ASSET_al_rattle_root_polygons};

CnkNormalStream47 al_rattle_root_vertices = {ASSET_al_rattle_root_vertices};

NJS_CNK_MODEL al_rattle_root_model = {
#include "assets/ChaoMain/al_rattle_root_model.inc"
    al_rattle_root_model_fields_0((Sint32 *)&al_rattle_root_vertices, al_rattle_root_polygons)};

NJS_CNK_OBJECT al_rattle_root = {
#include "assets/ChaoMain/al_rattle_root.inc"
    al_rattle_root_fields_0(&al_rattle_root_model, NULL, NULL)};

Sint16 al_firework_root_polygons[102] = {ASSET_al_firework_root_polygons};

CnkNormalStream16 al_firework_root_vertices = {ASSET_al_firework_root_vertices};


NJS_CNK_MODEL al_firework_root_model = {
#include "assets/ChaoMain/al_firework_root_model.inc"
    al_firework_root_model_fields_0((Sint32 *)&al_firework_root_vertices,
                                    al_firework_root_polygons)};

NJS_CNK_OBJECT al_firework_root = {
#include "assets/ChaoMain/al_firework_root.inc"
    al_firework_root_fields_0(&al_firework_root_model, NULL, NULL)};

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include <stddef.h>

typedef char CnkNormalVertexLayout[(sizeof(CnkNormalVertex) == 24 &&
                                    offsetof(CnkNormalVertex, position) == 0 &&
                                    offsetof(CnkNormalVertex, normal) == 12)
                                       ? 1
                                       : -1];

typedef struct {
    Uint16 wordCount;
    Uint8 flags;
    Uint8 command;
    Uint16 vertexCount;
    Uint16 indexOffset;
    CnkNormalVertex vertices[12];
    Uint32 end;
} CnkNormalVertexStream12;
typedef char CnkNormalVertexStream12Layout[(sizeof(CnkNormalVertexStream12) == 300 &&
                                            offsetof(CnkNormalVertexStream12, wordCount) == 0 &&
                                            offsetof(CnkNormalVertexStream12, flags) == 2 &&
                                            offsetof(CnkNormalVertexStream12, command) == 3 &&
                                            offsetof(CnkNormalVertexStream12, vertexCount) == 4 &&
                                            offsetof(CnkNormalVertexStream12, indexOffset) == 6 &&
                                            offsetof(CnkNormalVertexStream12, vertices) == 8 &&
                                            offsetof(CnkNormalVertexStream12, end) == 296)
                                               ? 1
                                               : -1];
typedef struct {
    Uint16 wordCount;
    Uint8 flags;
    Uint8 command;
    Uint16 vertexCount;
    Uint16 indexOffset;
    CnkNormalVertex vertices[36];
    Uint32 end;
} CnkNormalVertexStream36;
typedef char CnkNormalVertexStream36Layout[(sizeof(CnkNormalVertexStream36) == 876 &&
                                            offsetof(CnkNormalVertexStream36, wordCount) == 0 &&
                                            offsetof(CnkNormalVertexStream36, flags) == 2 &&
                                            offsetof(CnkNormalVertexStream36, command) == 3 &&
                                            offsetof(CnkNormalVertexStream36, vertexCount) == 4 &&
                                            offsetof(CnkNormalVertexStream36, indexOffset) == 6 &&
                                            offsetof(CnkNormalVertexStream36, vertices) == 8 &&
                                            offsetof(CnkNormalVertexStream36, end) == 872)
                                               ? 1
                                               : -1];

typedef char CnkModelObjectAssetLayout[(sizeof(CnkModelObjectAsset) == 80 &&
                                        offsetof(CnkModelObjectAsset, model) == 0 &&
                                        offsetof(CnkModelObjectAsset, object) == 24)
                                           ? 1
                                           : -1];
typedef char VerifyCompoundModelObject[sizeof(CnkModelObjectAsset) == 80 ? 1 : -1];

Sint16 alSmallToySteppedRodPolygons[108] = {ASSET_alSmallToySteppedRodPolygons};

CnkNormalVertexStream12 alSmallToySteppedRodVertices = {ASSET_alSmallToySteppedRodVertices};

CnkModelObjectAsset alSmallToySteppedRodAsset = {
#include "assets/ChaoMain/alSmallToySteppedRodAsset.inc"
    alSmallToySteppedRodAsset_fields_0((Sint32 *)&alSmallToySteppedRodVertices,
                                       alSmallToySteppedRodPolygons,
                                       &alSmallToySteppedRodAsset.model)};

Sint16 alSmallToyHandledSpherePolygons[150] = {ASSET_alSmallToyHandledSpherePolygons};

CnkNormalVertexStream36 alSmallToyHandledSphereVertices = {ASSET_alSmallToyHandledSphereVertices};

CnkModelObjectAsset alSmallToyHandledSphereAsset = {
#include "assets/ChaoMain/alSmallToyHandledSphereAsset.inc"
    alSmallToyHandledSphereAsset_fields_0((Sint32 *)&alSmallToyHandledSphereVertices,
                                          alSmallToyHandledSpherePolygons,
                                          &alSmallToyHandledSphereAsset.model)};

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[74];
    Uint32 end;
} CnkNormalStream74;
typedef char CnkNormalStream74Layout[(sizeof(CnkNormalStream74) == 1788 &&
                                      offsetof(CnkNormalStream74, header) == 0 &&
                                      offsetof(CnkNormalStream74, range) == 4 &&
                                      offsetof(CnkNormalStream74, vertices) == 8 &&
                                      offsetof(CnkNormalStream74, end) == 1784)
                                         ? 1
                                         : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[51];
    Uint32 end;
} CnkNormalStream51;
typedef char CnkNormalStream51Layout[(sizeof(CnkNormalStream51) == 1236 &&
                                      offsetof(CnkNormalStream51, header) == 0 &&
                                      offsetof(CnkNormalStream51, range) == 4 &&
                                      offsetof(CnkNormalStream51, vertices) == 8 &&
                                      offsetof(CnkNormalStream51, end) == 1232)
                                         ? 1
                                         : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[15];
    Uint32 end;
} CnkNormalStream15;
typedef char CnkNormalStream15Layout[(sizeof(CnkNormalStream15) == 372 &&
                                      offsetof(CnkNormalStream15, header) == 0 &&
                                      offsetof(CnkNormalStream15, range) == 4 &&
                                      offsetof(CnkNormalStream15, vertices) == 8 &&
                                      offsetof(CnkNormalStream15, end) == 368)
                                         ? 1
                                         : -1];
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
            ChunkTexVertex vertices[10];
        } strip1;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip2;
    } strips0;
    struct {
        Uint16 command;
        Uint16 size;
        Uint32 diffuse;
        Uint32 ambient;
    } material7;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture8;
    struct {
        Uint32 header;
        Uint16 count;
        struct {
            Sint16 length;
            Uint16 vertices[10];
        } strip0;
    } strips1;
    struct {
        Uint16 command;
        Uint16 size;
        Uint32 diffuse;
        Uint32 ambient;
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
            ChunkTexVertex vertices[3];
        } strip0;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip1;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip2;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[7];
        } strip3;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[24];
        } strip4;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[5];
        } strip5;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip6;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[6];
        } strip7;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[8];
        } strip8;
    } strips2;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture25;
    struct {
        Uint32 header;
        Uint16 count;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[12];
        } strip0;
    } strips3;
    struct {
        Uint16 command;
        Uint16 size;
        Uint32 diffuse;
        Uint32 ambient;
    } material29;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture30;
    struct {
        Uint32 header;
        Uint16 count;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[18];
        } strip0;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip1;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip2;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip3;
    } strips4;
    struct {
        Uint16 command;
        Uint16 size;
        Uint32 diffuse;
        Uint32 ambient;
    } material37;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture38;
    struct {
        Uint32 header;
        Uint16 count;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip0;
    } strips5;
    struct {
        Uint16 command;
        Uint16 size;
        Uint32 diffuse;
        Uint32 ambient;
    } material42;
    struct {
        Uint32 header;
        Uint16 count;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip0;
    } strips6;
    struct {
        Uint16 command;
        Uint16 size;
        Uint32 diffuse;
        Uint32 ambient;
    } material46;
    struct {
        Uint32 header;
        Uint16 count;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip0;
    } strips7;
    Uint16 end;
} al_pogo_stick_root_polygons = {ASSET_al_pogo_stick_root_polygons};

CnkNormalStream74 al_pogo_stick_root_vertices = {ASSET_al_pogo_stick_root_vertices};

NJS_CNK_MODEL al_pogo_stick_root_model = {
#include "assets/ChaoMain/al_pogo_stick_root_model.inc"
    al_pogo_stick_root_model_fields_0((Sint32 *)&al_pogo_stick_root_vertices,
                                      (Sint16 *)&al_pogo_stick_root_polygons)};

NJS_CNK_OBJECT al_pogo_stick_root = {
#include "assets/ChaoMain/al_pogo_stick_root.inc"
    al_pogo_stick_root_fields_0(&al_pogo_stick_root_model, NULL, NULL)};

Sint16 al_broomstick_root_polygons[392] = {ASSET_al_broomstick_root_polygons};

CnkNormalStream51 al_broomstick_root_vertices = {ASSET_al_broomstick_root_vertices};

NJS_CNK_MODEL al_broomstick_root_model = {
#include "assets/ChaoMain/al_broomstick_root_model.inc"
    al_broomstick_root_model_fields_0((Sint32 *)&al_broomstick_root_vertices,
                                      al_broomstick_root_polygons)};

NJS_CNK_OBJECT al_broomstick_root = {
#include "assets/ChaoMain/al_broomstick_root.inc"
    al_broomstick_root_fields_0(&al_broomstick_root_model, NULL, NULL)};

Sint16 al_drawing_right_hand_duplicate_root_polygons[126] = {
    ASSET_al_drawing_right_hand_duplicate_root_polygons};

CnkNormalStream15 al_drawing_right_hand_duplicate_root_vertices = {
    ASSET_al_drawing_right_hand_duplicate_root_vertices};

NJS_CNK_MODEL al_drawing_right_hand_duplicate_root_model = {
#include "assets/ChaoMain/al_drawing_right_hand_duplicate_root_model.inc"
    al_drawing_right_hand_duplicate_root_model_fields_0(
        (Sint32 *)&al_drawing_right_hand_duplicate_root_vertices,
        al_drawing_right_hand_duplicate_root_polygons)};

NJS_CNK_OBJECT al_drawing_right_hand_duplicate_root[2] = {
#include "assets/ChaoMain/al_drawing_right_hand_duplicate_root.inc"
    {al_drawing_right_hand_duplicate_root_fields_0(&al_drawing_right_hand_duplicate_root_model,
                                                   NULL, NULL)},
    {al_drawing_right_hand_duplicate_root_fields_1(NULL, &al_drawing_right_hand_duplicate_root[0],
                                                   NULL)},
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
            ChunkTexVertex vertices[3];
        } strip0;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[6];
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
            ChunkTexVertex vertices[6];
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
            ChunkTexVertex vertices[14];
        } strip7;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip8;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[5];
        } strip9;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip10;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip11;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[8];
        } strip12;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[5];
        } strip13;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip14;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[5];
        } strip15;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[9];
        } strip16;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[10];
        } strip17;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[11];
        } strip18;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[5];
        } strip19;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip20;
    } strips0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture25;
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
    } strips1;
    struct {
        Uint16 command;
        Uint16 size;
        Uint32 specular;
    } material32;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture33;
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
            ChunkTexVertex vertices[3];
        } strip2;
    } strips2;
    struct {
        Uint16 command;
        Uint16 size;
        Uint32 specular;
    } material39;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture40;
    struct {
        Uint32 header;
        Uint16 count;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip0;
    } strips3;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture44;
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
    } strips4;
    Uint16 end;
} al_chao_watering_can_root_polygons = {ASSET_al_chao_watering_can_root_polygons};

struct {
    Uint16 wordCount;
    Uint8 flags;
    Uint8 command;
    Uint16 vertexCount;
    Uint16 firstVertex;
    CnkNormalVertex vertices[65];
    Uint32 end;
} al_chao_watering_can_root_vertices = {ASSET_al_chao_watering_can_root_vertices};

NJS_CNK_MODEL al_chao_watering_can_root_model = {
#include "assets/ChaoMain/al_chao_watering_can_root_model.inc"
    al_chao_watering_can_root_model_fields_0((Sint32 *)&al_chao_watering_can_root_vertices,
                                             (Sint16 *)&al_chao_watering_can_root_polygons)};

NJS_CNK_OBJECT al_chao_watering_can_root[2] = {
#include "assets/ChaoMain/al_chao_watering_can_root.inc"
    {al_chao_watering_can_root_fields_0(&al_chao_watering_can_root_model, NULL, NULL)},
    {al_chao_watering_can_root_fields_1(NULL, &al_chao_watering_can_root[0], NULL)},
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
        Uint32 header;
        Uint16 count;
        struct {
            Sint16 length;
            Uint16 vertices[4];
        } strip0;
        struct {
            Sint16 length;
            Uint16 vertices[8];
        } strip1;
        struct {
            Sint16 length;
            Uint16 vertices[4];
        } strip2;
    } strips0;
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
        Uint16 texture;
    } texture10;
    struct {
        Uint32 header;
        Uint16 count;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip0;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[8];
        } strip1;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip2;
    } strips2;
    Uint16 end;
} al_chao_drawing_left_hand_root_polygons = {ASSET_al_chao_drawing_left_hand_root_polygons};

struct {
    Uint16 wordCount;
    Uint8 flags;
    Uint8 command;
    Uint16 vertexCount;
    Uint16 firstVertex;
    CnkNormalVertex vertices[20];
    Uint32 end;
} al_chao_drawing_left_hand_root_vertices = {ASSET_al_chao_drawing_left_hand_root_vertices};

NJS_CNK_MODEL al_chao_drawing_left_hand_root_model = {
#include "assets/ChaoMain/al_chao_drawing_left_hand_root_model.inc"
    al_chao_drawing_left_hand_root_model_fields_0(
        (Sint32 *)&al_chao_drawing_left_hand_root_vertices,
        (Sint16 *)&al_chao_drawing_left_hand_root_polygons)};

NJS_CNK_OBJECT al_chao_drawing_left_hand_root = {
#include "assets/ChaoMain/al_chao_drawing_left_hand_root.inc"
    al_chao_drawing_left_hand_root_fields_0(&al_chao_drawing_left_hand_root_model, NULL, NULL)};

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
            ChunkTexVertex vertices[5];
        } strip0;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[9];
        } strip1;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip2;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[5];
        } strip3;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[14];
        } strip4;
    } strips0;
    Uint16 end;
} al_chao_drawing_right_hand_root_polygons = {ASSET_al_chao_drawing_right_hand_root_polygons};

struct {
    Uint16 wordCount;
    Uint8 flags;
    Uint8 command;
    Uint16 vertexCount;
    Uint16 firstVertex;
    CnkNormalVertex vertices[15];
    Uint32 end;
} al_chao_drawing_right_hand_root_vertices = {ASSET_al_chao_drawing_right_hand_root_vertices};

NJS_CNK_MODEL al_chao_drawing_right_hand_root_model = {
#include "assets/ChaoMain/al_chao_drawing_right_hand_root_model.inc"
    al_chao_drawing_right_hand_root_model_fields_0(
        (Sint32 *)&al_chao_drawing_right_hand_root_vertices,
        (Sint16 *)&al_chao_drawing_right_hand_root_polygons)};

NJS_CNK_OBJECT al_chao_drawing_right_hand_root = {
#include "assets/ChaoMain/al_chao_drawing_right_hand_root.inc"
    al_chao_drawing_right_hand_root_fields_0(&al_chao_drawing_right_hand_root_model, NULL, NULL)};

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
            ChunkTexVertex vertices[12];
        } strip1;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip2;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[6];
        } strip3;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[6];
        } strip4;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[8];
        } strip5;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[8];
        } strip6;
    } strips0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture11;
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
    } strips1;
    struct {
        Uint16 command;
        Uint16 size;
        Uint32 diffuse;
        Uint32 ambient;
        Uint32 specular;
    } material16;
    struct {
        Uint32 header;
        Uint16 count;
        struct {
            Sint16 length;
            Uint16 vertices[4];
        } strip0;
    } strips2;
    struct {
        Uint16 command;
        Uint16 size;
        Uint32 diffuse;
        Uint32 ambient;
        Uint32 specular;
    } material20;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture21;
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
            ChunkTexVertex vertices[8];
        } strip2;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[8];
        } strip3;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip4;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[8];
        } strip5;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip6;
    } strips3;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture31;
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
    } strips4;
    Uint16 end;
} al_toy_car_root_polygons = {ASSET_al_toy_car_root_polygons};

struct {
    Uint16 wordCount;
    Uint8 flags;
    Uint8 command;
    Uint16 vertexCount;
    Uint16 firstVertex;
    CnkNormalVertex vertices[62];
    Uint32 end;
} al_toy_car_root_vertices = {ASSET_al_toy_car_root_vertices};

NJS_CNK_MODEL al_toy_car_root_model = {
#include "assets/ChaoMain/al_toy_car_root_model.inc"
    al_toy_car_root_model_fields_0((Sint32 *)&al_toy_car_root_vertices,
                                   (Sint16 *)&al_toy_car_root_polygons)};

NJS_CNK_OBJECT al_toy_car_root = {
#include "assets/ChaoMain/al_toy_car_root.inc"
    al_toy_car_root_fields_0(&al_toy_car_root_model, NULL, NULL)};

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
            ChunkTexVertex vertices[5];
        } strip0;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip1;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[13];
        } strip2;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip3;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[6];
        } strip4;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[5];
        } strip5;
    } strips0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture10;
    struct {
        Uint32 header;
        Uint16 count;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[5];
        } strip0;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[5];
        } strip1;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[7];
        } strip2;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip3;
    } strips1;
    Uint16 end;
} al_plant_seed_hand_tool_root_polygons = {ASSET_al_plant_seed_hand_tool_root_polygons};

struct {
    Uint16 wordCount;
    Uint8 flags;
    Uint8 command;
    Uint16 vertexCount;
    Uint16 firstVertex;
    CnkNormalVertex vertices[26];
    Uint32 end;
} al_plant_seed_hand_tool_root_vertices = {ASSET_al_plant_seed_hand_tool_root_vertices};

NJS_CNK_MODEL al_plant_seed_hand_tool_root_model = {
#include "assets/ChaoMain/al_plant_seed_hand_tool_root_model.inc"
    al_plant_seed_hand_tool_root_model_fields_0((Sint32 *)&al_plant_seed_hand_tool_root_vertices,
                                                (Sint16 *)&al_plant_seed_hand_tool_root_polygons)};

NJS_CNK_OBJECT al_plant_seed_hand_tool_root[2] = {
#include "assets/ChaoMain/al_plant_seed_hand_tool_root.inc"
    {al_plant_seed_hand_tool_root_fields_0(&al_plant_seed_hand_tool_root_model, NULL, NULL)},
    {al_plant_seed_hand_tool_root_fields_1(NULL, &al_plant_seed_hand_tool_root[0], NULL)},
};

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include <stddef.h>

typedef char CnkNormalVertexLayout[(sizeof(CnkNormalVertex) == 24 &&
                                    offsetof(CnkNormalVertex, position) == 0 &&
                                    offsetof(CnkNormalVertex, normal) == 12)
                                       ? 1
                                       : -1];

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[37];
    Uint32 end;
} CnkNormalStream37;
typedef char CnkNormalStream37Layout[(sizeof(CnkNormalStream37) == 900 &&
                                      offsetof(CnkNormalStream37, header) == 0 &&
                                      offsetof(CnkNormalStream37, range) == 4 &&
                                      offsetof(CnkNormalStream37, vertices) == 8 &&
                                      offsetof(CnkNormalStream37, end) == 896)
                                         ? 1
                                         : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[12];
    Uint32 end;
} CnkNormalStream12;
typedef char CnkNormalStream12Layout[(sizeof(CnkNormalStream12) == 300 &&
                                      offsetof(CnkNormalStream12, header) == 0 &&
                                      offsetof(CnkNormalStream12, range) == 4 &&
                                      offsetof(CnkNormalStream12, vertices) == 8 &&
                                      offsetof(CnkNormalStream12, end) == 296)
                                         ? 1
                                         : -1];

Sint16 al_left_hand_bubble_wand_item_root_polygons[112] = {
    ASSET_al_left_hand_bubble_wand_item_root_polygons};

CnkNormalStream37 al_left_hand_bubble_wand_item_root_vertices = {
    ASSET_al_left_hand_bubble_wand_item_root_vertices};

NJS_CNK_MODEL al_left_hand_bubble_wand_item_root_model = {
#include "assets/ChaoMain/al_left_hand_bubble_wand_item_root_model.inc"
    al_left_hand_bubble_wand_item_root_model_fields_0(
        (Sint32 *)&al_left_hand_bubble_wand_item_root_vertices,
        al_left_hand_bubble_wand_item_root_polygons)};

NJS_CNK_OBJECT al_left_hand_bubble_wand_item_root = {
#include "assets/ChaoMain/al_left_hand_bubble_wand_item_root.inc"
    al_left_hand_bubble_wand_item_root_fields_0(&al_left_hand_bubble_wand_item_root_model, NULL,
                                                NULL)};

Sint16 al_right_hand_bubble_wand_item_root_polygons[88] = {
    ASSET_al_right_hand_bubble_wand_item_root_polygons};

CnkNormalStream12 al_right_hand_bubble_wand_item_root_vertices = {
    ASSET_al_right_hand_bubble_wand_item_root_vertices};

NJS_CNK_MODEL al_right_hand_bubble_wand_item_root_model = {
#include "assets/ChaoMain/al_right_hand_bubble_wand_item_root_model.inc"
    al_right_hand_bubble_wand_item_root_model_fields_0(
        (Sint32 *)&al_right_hand_bubble_wand_item_root_vertices,
        al_right_hand_bubble_wand_item_root_polygons)};

NJS_CNK_OBJECT al_right_hand_bubble_wand_item_root = {
#include "assets/ChaoMain/al_right_hand_bubble_wand_item_root.inc"
    al_right_hand_bubble_wand_item_root_fields_0(&al_right_hand_bubble_wand_item_root_model, NULL,
                                                 NULL)};

NJS_MKEY_F al_picture_book_node1_position_keys[18] = {ASSET_al_picture_book_node1_position_keys};

NJS_MKEY_A al_picture_book_node1_rotation_keys[12] = {ASSET_al_picture_book_node1_rotation_keys};

NJS_MKEY_A al_picture_book_node2_rotation_keys[8] = {ASSET_al_picture_book_node2_rotation_keys};

NJS_MKEY_A al_picture_book_node3_rotation_keys[6] = {ASSET_al_picture_book_node3_rotation_keys};

NJS_MKEY_A al_picture_book_node4_rotation_keys[10] = {ASSET_al_picture_book_node4_rotation_keys};

NJS_MDATA2 al_picture_book_motion_channels[5] = {
#include "assets/ChaoMain/al_picture_book_motion_channels.inc"
    {al_picture_book_motion_channels_fields_0(NULL, NULL)},
    {al_picture_book_motion_channels_fields_1(al_picture_book_node1_position_keys,
                                              al_picture_book_node1_rotation_keys)},
    {al_picture_book_motion_channels_fields_2(NULL, al_picture_book_node2_rotation_keys)},
    {al_picture_book_motion_channels_fields_3(NULL, al_picture_book_node3_rotation_keys)},
    {al_picture_book_motion_channels_fields_4(NULL, al_picture_book_node4_rotation_keys)},
};

NJS_MOTION al_picture_book_motion = {
#include "assets/ChaoMain/al_picture_book_motion.inc"
    al_picture_book_motion_fields_0(al_picture_book_motion_channels)};

#include <sa2b_types.h>
#include <samt/ninja/njdraw.h>

size_assert(NJS_TEXANIM, 0x14);

NJS_TEXANIM SmallToySpriteAnimation = {ASSET_SmallToySpriteAnimation};

#include <include/chao/shared/albhv_stoy.h>
#include "include/chao/shared/al_motion.h"
#include "include/chao/shared/al_face.h"
#include "include/chao/shared/al_knowledge.h"
#include "include/chao/shared/al_control.h"
#include "samt/sonic/move.h"
#include "samt/ninja/njdraw.h"
#include <stddef.h>
#include <stdlib.h>

extern void AL_SetItemWithTexlist(task *, int, NJS_CNK_OBJECT *, NJS_TEXLIST *);
extern void AL_SetRightHandItem(task *, NJS_CNK_OBJECT *, NJS_TEXLIST *);
extern void njCnkDrawDirectMotion(NJS_CNK_OBJECT *, NJS_MOTION *, f32);
extern void gjDrawWorldBillboard(const NJS_SPRITE *, s32, u32);
extern void constant_material_set(f32, f32, f32, f32);
extern void __njColorBlendingMode(int, int);
extern void MOV_SetGravity(task *, f32);
extern NJS_TEXLIST texlist_al_toy;
size_assert(AL_BEHAVIOR, 0x35C);
size_assert(chaowk, 0x1D74);

typedef char SToyBookOffset[(offsetof(chaowk, pBooktask) == 0x38) ? 1 : -1];
typedef char SToyHandOffset[(offsetof(AL_SHAPE, RightHandPos) == 0xD4) ? 1 : -1];
typedef char SToyMouthOffset[(offsetof(AL_SHAPE, MouthVec) == 0x104) ? 1 : -1];
typedef char
    SToyOffsetYOffset[(offsetof(MOVE_WORK, Offset) + offsetof(NJS_POINT3, y) == 0xAC) ? 1 : -1];
typedef char SToyBoundFloorOffset[(offsetof(MOVE_WORK, BoundFloor) == 0xC8) ? 1 : -1];
typedef char SToyFrictionOffset[(offsetof(MOVE_WORK, BoundFriction) == 0xD0) ? 1 : -1];

BHV_FUNC al_small_toy_behaviors[12] = {ALBHV_PlayWithRattle,
                                       ALBHV_PlayWithCar,
                                       ALBHV_ReadPictureBook,
                                       NULL,
                                       ALBHV_PlayWithSonicDoll,
                                       ALBHV_PlayWithBroomstick,
                                       ALBHV_SmallToyHanabi,
                                       ALBHV_PlayWithPogoStick,
                                       NULL,
                                       ALBHV_PlayWithBubbleWand,
                                       NULL,
                                       NULL};


#pragma readonly_strings on
#pragma defer_codegen off

s32 AL_DecideBehaviorSToy(task *tp)
{
    s32 *write;
    s32 candidate;
    s32 selectedToy;
    BHV_FUNC selectedBehavior;

    s32 i;
    s32 count = 0;
    s32 candidates[32];

    write = candidates;
    for (i = 0; i < 12; ++i) {
        if (AL_KW_IsSToyFlagOn(tp, i) && al_small_toy_behaviors[i]) {
            candidate = i;
            *write++ = candidate;
            ++count;
        }
    }
    if (count > 0) {
        u32 selection = (u32)((count - 0.0001f) * njRandom());
        selectedToy = candidates[selection];
        selectedBehavior = al_small_toy_behaviors[selectedToy];
        AL_SetBehavior(tp, selectedBehavior);
        return 1;
    }
    return 0;
}

s32 ALBHV_PlayWithPogoStick(task *tp)
{
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    switch (behavior->Mode) {
    case 0:
        AL_SetMotionLink(tp, 332);
        AL_FaceSetEye(tp, 4, -1);
        AL_SetItemWithTexlist(tp, 11, &al_pogo_stick_root, &texlist_al_toy);
        behavior->Timer = (u16)(600 + (s32)(301.0f * njRandom()));
        ++behavior->Mode;
    case 1:
        if (behavior->Timer-- <= 0)
            return 1;
        break;
    }
    return 0;
}

s32 ALBHV_PlayWithSonicDoll(task *tp)
{
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    switch (behavior->Mode) {
    case 0:
        AL_SetMotionLink(tp, 328);
        AL_FaceSetEye(tp, 4, -1);
        AL_SetItemWithTexlist(tp, 4, &al_sonic_doll_root, &texlist_al_toy);
        ++behavior->Mode;
    case 1:
        if (AL_IsMotionStop(tp)) {
            if (njRandom() < 0.2f)
                return 1;
            if (njRandom() < 0.6f)
                AL_SetMotionLink(tp, 328);
            else
                AL_SetMotionLink(tp, 329);
        }
        break;
    }
    return 0;
}

s32 ALBHV_PlayWithCar(task *tp)
{
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    switch (behavior->Mode) {
    case 0:
        AL_SetMotionLink(tp, 335);
        if (njRandom() < 0.5f)
            AL_FaceSetEye(tp, 4, -1);
        AL_SetRightHandItem(tp, &al_toy_car_root, &texlist_al_toy);
        behavior->Timer = (u16)(300 + (s32)(101.0f * njRandom()));
        ++behavior->Mode;
    case 1:
        if (behavior->Timer-- <= 0) {
            if (njRandom() < 0.2f)
                return 1;
            if (njRandom() < 0.5f)
                AL_FaceSetEye(tp, 4, -1);
            AL_SetMotionLink(tp, 336);
            ++behavior->Mode;
        }
        break;
    case 2:
        if (AL_IsMotionStop(tp)) {
            AL_SetMotionLink(tp, 335);
            if (njRandom() < 0.5f)
                AL_FaceSetEye(tp, 4, -1);
            behavior->Timer = (u16)(380 + (s32)(181.0f * njRandom()));
            --behavior->Mode;
        }
        break;
    }
    return 0;
}

s32 ALBHV_ReadPictureBook(task *tp)
{
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    switch (behavior->Mode) {
    case 0:
        AL_FixPosition(tp);
        AL_SetMotionLink(tp, 337);
        if (njRandom() < 0.5f)
            AL_FaceSetEye(tp, 4, -1);
        behavior->Timer = (u16)(300 + (s32)(101.0f * njRandom()));
        ALO_BookCreate(tp);
        ++behavior->Mode;
    case 1:
        if (behavior->Timer-- <= 0) {
            if (njRandom() < 0.3f) {
                GET_CHAOWK(tp)->pBooktask->twp->mode = 4;
                return 1;
            }
            GET_CHAOWK(tp)->pBooktask->twp->mode = 2;
            AL_SetMotionLink(tp, 339);
            ++behavior->Mode;
        }
        break;
    case 2:
        if (AL_IsMotionStop(tp)) {
            AL_SetMotionLink(tp, 338);
            behavior->Timer = (u16)(120 + (s32)(181.0f * njRandom()));
            --behavior->Mode;
        }
        break;
    }
    return 0;
}

void ALO_BookCreate(task *tp)
{
    task *book;
    if (GET_CHAOWK(tp)->pBooktask)
        FreeTask(GET_CHAOWK(tp)->pBooktask);
    book = CreateElementalTask(2, LEV_2, BookExecutor, "BookExecutor");
    GET_CHAOWK(tp)->pBooktask = book;
    book->twp->pos = GET_CHAOWK(tp)->pos;
    book->twp->ang.y = GET_CHAOWK(tp)->ang.y;
    book->disp = BookExecutor_Display;
    book->dest = BookExecutor_Destroy;
}

void BookExecutor_Destroy(task *tp)
{
    /* The original book destructor has no privately allocated state to release. */
}

void BookExecutor_Display(task *tp)
{
    taskwk *work = tp->twp;
    f32 scale = work->scl.y;
    if (!(scale < 0.01f)) {
        njSetTexture(&texlist_al_toy);
        njPushMatrixEx();
        njTranslateV(NULL, &work->pos);
        njRotateY(NULL, work->ang.y);
        njScale(NULL, scale, scale, scale);
        njCnkDrawDirectMotion(&al_picture_book_root, &al_picture_book_motion, work->scl.x);
        njPopMatrixEx();
    }
}

void BookExecutor(task *tp)
{
    taskwk *work = tp->twp;
    switch (work->mode) {
    case 0:
        work->scl.y += 0.1f;
        if (work->scl.y > 1.0f) {
            work->scl.y = 1.0f;
            work->mode = 1;
        }
        break;
    case 1:
        work->scl.x = 15.0f;
        break;
    case 2:
        work->scl.x += 0.15f;
        if (work->scl.x > 23.0f) {
            work->scl.x = 23.0f;
            work->mode = 1;
        }
        break;
    case 4:
        work->scl.y -= 0.1f;
        if (work->scl.y < 0.0f) {
            work->scl.y = 0.0f;
            FreeTask(tp);
        }
        break;
    }
}

s32 ALBHV_SmallToyHanabi(task *tp)
{
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    switch (behavior->Mode) {
    case 0:
        AL_SetMotionLink(tp, 331);
        AL_FaceSetEye(tp, 4, -1);
        AL_SetItemWithTexlist(tp, 11, &al_firework_root, &texlist_al_toy);
        behavior->Timer = (u16)(600 + (s32)(201.0f * njRandom()));
        ++behavior->Mode;
    case 1:
        if (behavior->Timer-- <= 0)
            return 1;
        break;
    }
    return 0;
}

s32 ALBHV_PlayWithRattle(task *tp)
{
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    switch (behavior->Mode) {
    case 0:
        AL_SetMotionLink(tp, 330);
        AL_FaceSetEye(tp, 4, -1);
        AL_SetItemWithTexlist(tp, 11, &al_rattle_root, &texlist_al_toy);
        behavior->Timer = (u16)(600 + (s32)(201.0f * njRandom()));
        ++behavior->Mode;
    case 1:
        if (behavior->Timer-- <= 0)
            return 1;
        break;
    }
    return 0;
}

s32 ALBHV_PlayWithBroomstick(task *tp)
{
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    switch (behavior->Mode) {
    case 0:
        AL_SetMotionLink(tp, 334);
        AL_FaceSetEye(tp, 4, -1);
        AL_SetItemWithTexlist(tp, 11, &al_broomstick_root, &texlist_al_toy);
        behavior->Timer = (u16)(600 + (s32)(201.0f * njRandom()));
        ++behavior->Mode;
    case 1:
        if (behavior->Timer-- <= 0)
            return 1;
        break;
    }
    return 0;
}

s32 ALBHV_PlayWithBubbleWand(task *tp)
{
    NJS_POINT3 position;
    NJS_VECTOR velocity;
    AL_BEHAVIOR *behavior = &GET_CHAOWK(tp)->Behavior;
    switch (behavior->Mode) {
    case 0: {
        AL_SetMotionLink(tp, 326);
        AL_FaceSetEye(tp, 4, -1);
        AL_SetItemWithTexlist(tp, 4, &al_left_hand_bubble_wand_item_root, &texlist_al_toy);
        AL_SetItemWithTexlist(tp, 11, &al_right_hand_bubble_wand_item_root, &texlist_al_toy);
        ++behavior->Mode;
    }
    case 1:
        if (behavior->Timer++ > 60 && behavior->Timer % 10 == 0 && njRandom() < 0.4f) {
            AL_SHAPE *shape = &GET_CHAOWK(tp)->Shape;
            f32 scale = 0.2f + 0.1f * njRandom();
            velocity.x = shape->MouthVec.x * scale + 0.1f * njRandom();
            velocity.y = shape->MouthVec.y * scale + 0.1f;
            velocity.z = shape->MouthVec.z * scale + 0.1f * njRandom();
            position.x = shape->RightHandPos.x + 0.5f * shape->MouthVec.x;
            position.y = 0.05f + (shape->RightHandPos.y + 0.5f * shape->MouthVec.y);
            position.z = shape->RightHandPos.z + 0.5f * shape->MouthVec.z;
            ALO_ShabonCreate(&position, &velocity);
        }
        if (AL_IsMotionStop(tp)) {
            if (njRandom() < 0.25f)
                return 1;
            AL_SetMotionLink(tp, 326);
            behavior->Timer = 0;
        }
        break;
    }
    return 0;
}

s32 ALO_ShabonCreate(const NJS_POINT3 *position, const NJS_VECTOR *velocity)
{
    task *tp = CreateElementalTask(2, LEV_4, ALO_ShabonExecutor, "ALO_ShabonExecutor");
    taskwk *work = tp->twp;
    MOVE_WORK *move;
    s32 radiusSample;
    tp->disp = ALO_ShabonExecutor_Display;
    move = MOV_Init(tp);
    work->pos = *position;
    if (velocity)
        move->Velo = *velocity;
    MOV_SetGravity(tp, 0.0f);
    move->Offset.y = 3.0f;
    move->BoundFloor = 0.8f;
    move->BoundFriction = 0.7f;
    work->ang.y = (s32)(182.04445f * (360.0f * njRandom()));
    work->scl.x = 0.7f + 0.6f * ((radiusSample = rand()) * (1.0f / (RAND_MAX + 1)));
    work->scl.y = 0.0f;
    // DEV: original bug. The bubble constructor returns its second random draw, which also sets the starting radius.
    return radiusSample;
}



void ALO_ShabonExecutor(task *tp)
{
    taskwk *work = tp->twp;
    MOVE_WORK *move = GET_MOVE_WORK(tp);
    if (njScalor(&move->Velo) > 0.05f) {
        move->Velo.x *= 0.9f;
        move->Velo.y *= 0.9f;
        move->Velo.z *= 0.9f;
    }
    work->scl.y += 0.15f;
    if (work->scl.y > 1.0f) {
        work->scl.y = 0.0f;
    }
    if (work->wtimer++ > 1800) {
        FreeTask(tp);
    }
    work->pos.y += 0.02f * njSin(work->ang.y) + 0.01f;
    work->ang.y += 256;
    MOV_Control(tp);
}




void ALO_ShabonExecutor_Display(task *tp)
{
    NJS_SPRITE sprite;
    taskwk *work = tp->twp;
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 10);
    njSetTexture(&texlist_al_toy);
    constant_material_set(1.0f, 1.0f, 1.0f, 1.0f);
    sprite.tlist = &texlist_al_toy;
    sprite.tanim = &SmallToySpriteAnimation;
    sprite.ang = 0;
    sprite.sx = 0.2f;
    sprite.sy = 0.2f;
    sprite.p.x = 0.0f;
    sprite.p.y = 0.0f;
    sprite.p.z = 0.0f;
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    gjDrawWorldBillboard(&sprite, 0, 48);
    njPopMatrixEx();
    constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
}

NJS_CNK_OBJECT al_adult_ara_left_arm_node1 = {
ASSET_al_adult_ara_left_arm_node1
};

Sint16 al_adult_ara_left_arm_root_polygons[180] = {
ASSET_al_adult_ara_left_arm_root_polygons
};

#include <OBJECT/chunk_geometry.h>
typedef char CnkNormalVertexLayout[(
    sizeof(CnkNormalVertex) == 24 &&
    offsetof(CnkNormalVertex, position) == 0 &&
    offsetof(CnkNormalVertex, normal) == 12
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
extern CnkNormalStream24 al_adult_ara_left_arm_root_vertices;
extern NJS_CNK_MODEL al_adult_ara_left_arm_root_model;

extern NJS_CNK_OBJECT al_adult_ara_left_arm_node1;

CnkNormalStream24 al_adult_ara_left_arm_root_vertices = {
ASSET_al_adult_ara_left_arm_root_vertices
};

NJS_CNK_MODEL al_adult_ara_left_arm_root_model = {
#include "assets/ChaoMain/al_adult_ara_left_arm_root_model.inc"
    al_adult_ara_left_arm_root_model_fields_0((Sint32*)&al_adult_ara_left_arm_root_vertices, al_adult_ara_left_arm_root_polygons)
};

NJS_CNK_OBJECT al_adult_ara_left_arm_root[2] = {
#include "assets/ChaoMain/al_adult_ara_left_arm_root.inc"
    al_adult_ara_left_arm_root_fields_0(&al_adult_ara_left_arm_root_model, &al_adult_ara_left_arm_node1, &al_adult_ara_left_arm_root[0]),
};

typedef struct {
    Uint16 index;
    NJS_TEX uv;
} ChunkTexVertex;

size_assert(ChunkTexVertex, 6);

NJS_CNK_OBJECT al_adult_ara_right_arm_node1 = {
ASSET_al_adult_ara_right_arm_node1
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
            ChunkTexVertex vertices[29];
        } strip0;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip1;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[5];
        } strip2;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[12];
        } strip3;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[5];
        } strip4;
    } strips0;
    Uint16 end;
} al_adult_ara_right_arm_root_polygons = {
ASSET_al_adult_ara_right_arm_root_polygons
};

CnkNormalStream24 al_adult_ara_right_arm_root_vertices = {
ASSET_al_adult_ara_right_arm_root_vertices
};

extern CnkNormalStream24 al_adult_ara_right_arm_root_vertices;
extern NJS_CNK_MODEL al_adult_ara_right_arm_root_model;

extern NJS_CNK_OBJECT al_adult_ara_right_arm_node1;

NJS_CNK_MODEL al_adult_ara_right_arm_root_model = {
#include "assets/ChaoMain/al_adult_ara_right_arm_root_model.inc"
    al_adult_ara_right_arm_root_model_fields_0((Sint32*)&al_adult_ara_right_arm_root_vertices, (Sint16*)&al_adult_ara_right_arm_root_polygons)
};

NJS_CNK_OBJECT al_adult_ara_right_arm_root[2] = {
#include "assets/ChaoMain/al_adult_ara_right_arm_root.inc"
    al_adult_ara_right_arm_root_fields_0(&al_adult_ara_right_arm_root_model, &al_adult_ara_right_arm_node1, &al_adult_ara_right_arm_root[0]),
};

extern Sint16 al_adult_ara_left_ear_root_polygons[172];

Sint16 al_adult_ara_left_ear_root_polygons[172] = {
ASSET_al_adult_ara_left_ear_root_polygons
};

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
extern CnkNormalStream20 al_adult_ara_left_ear_root_vertices;
extern NJS_CNK_MODEL al_adult_ara_left_ear_root_model;

CnkNormalStream20 al_adult_ara_left_ear_root_vertices = {
ASSET_al_adult_ara_left_ear_root_vertices
};

NJS_CNK_MODEL al_adult_ara_left_ear_root_model = {
#include "assets/ChaoMain/al_adult_ara_left_ear_root_model.inc"
    al_adult_ara_left_ear_root_model_fields_0((Sint32*)&al_adult_ara_left_ear_root_vertices, al_adult_ara_left_ear_root_polygons)
};

NJS_CNK_OBJECT al_adult_ara_left_ear_root[2] = {
#include "assets/ChaoMain/al_adult_ara_left_ear_root.inc"
    al_adult_ara_left_ear_root_fields_0(&al_adult_ara_left_ear_root_model, &al_adult_ara_left_ear_root[0]),
};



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
            ChunkTexVertex vertices[3];
        } strip0;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[6];
        } strip1;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[5];
        } strip2;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[13];
        } strip3;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip4;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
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
            ChunkTexVertex vertices[6];
        } strip8;
    } strips0;
    Uint16 end;
} al_adult_ara_right_ear_root_polygons = {
ASSET_al_adult_ara_right_ear_root_polygons
};

CnkNormalStream20 al_adult_ara_right_ear_root_vertices = {
ASSET_al_adult_ara_right_ear_root_vertices
};

NJS_CNK_MODEL al_adult_ara_right_ear_root_model = {
#include "assets/ChaoMain/al_adult_ara_right_ear_root_model.inc"
    al_adult_ara_right_ear_root_model_fields_0((Sint32*)&al_adult_ara_right_ear_root_vertices, (Sint16 *)&al_adult_ara_right_ear_root_polygons)
};

NJS_CNK_OBJECT al_adult_ara_right_ear_root[2] = {
#include "assets/ChaoMain/al_adult_ara_right_ear_root.inc"
    al_adult_ara_right_ear_root_fields_0(&al_adult_ara_right_ear_root_model, &al_adult_ara_right_ear_root[0]),
};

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
extern Sint16 al_adult_ara_left_leg_root_polygons[162];
extern CnkNormalStream21 al_adult_ara_left_leg_root_vertices;
extern NJS_CNK_MODEL al_adult_ara_left_leg_root_model;

Sint16 al_adult_ara_left_leg_root_polygons[162] = {
ASSET_al_adult_ara_left_leg_root_polygons
};

CnkNormalStream21 al_adult_ara_left_leg_root_vertices = {
ASSET_al_adult_ara_left_leg_root_vertices
};

NJS_CNK_MODEL al_adult_ara_left_leg_root_model = {
#include "assets/ChaoMain/al_adult_ara_left_leg_root_model.inc"
    al_adult_ara_left_leg_root_model_fields_0((Sint32*)&al_adult_ara_left_leg_root_vertices, al_adult_ara_left_leg_root_polygons)
};

NJS_CNK_OBJECT al_adult_ara_left_leg_root[2] = {
#include "assets/ChaoMain/al_adult_ara_left_leg_root.inc"
    al_adult_ara_left_leg_root_fields_0(&al_adult_ara_left_leg_root_model, &al_adult_ara_left_leg_root[0]),
};

extern Sint16 al_adult_ara_right_leg_root_polygons[162];
extern CnkNormalStream21 al_adult_ara_right_leg_root_vertices;
extern NJS_CNK_MODEL al_adult_ara_right_leg_root_model;

Sint16 al_adult_ara_right_leg_root_polygons[162] = {
ASSET_al_adult_ara_right_leg_root_polygons
};

CnkNormalStream21 al_adult_ara_right_leg_root_vertices = {
ASSET_al_adult_ara_right_leg_root_vertices
};

NJS_CNK_MODEL al_adult_ara_right_leg_root_model = {
#include "assets/ChaoMain/al_adult_ara_right_leg_root_model.inc"
    al_adult_ara_right_leg_root_model_fields_0((Sint32*)&al_adult_ara_right_leg_root_vertices, al_adult_ara_right_leg_root_polygons)
};

NJS_CNK_OBJECT al_adult_ara_right_leg_root[2] = {
#include "assets/ChaoMain/al_adult_ara_right_leg_root.inc"
    al_adult_ara_right_leg_root_fields_0(&al_adult_ara_right_leg_root_model, &al_adult_ara_right_leg_root[0]),
};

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


typedef char CnkNormalStream21Layout[(
    sizeof(CnkNormalStream21) == 516 &&
    offsetof(CnkNormalStream21, header) == 0 &&
    offsetof(CnkNormalStream21, range) == 4 &&
    offsetof(CnkNormalStream21, vertices) == 8 &&
    offsetof(CnkNormalStream21, end) == 512
) ? 1 : -1];
extern Sint16 alAnimalCurvedClawPolygons[184];
extern CnkNormalStream21 alAnimalCurvedClawVertices;
extern NJS_CNK_MODEL alAnimalCurvedClawModel;

Sint16 alAnimalCurvedClawPolygons[184] = {
ASSET_alAnimalCurvedClawPolygons
};

CnkNormalStream21 alAnimalCurvedClawVertices = {
ASSET_alAnimalCurvedClawVertices
};

NJS_CNK_MODEL alAnimalCurvedClawModel = {
#include "assets/ChaoMain/alAnimalCurvedClawModel.inc"
    alAnimalCurvedClawModel_fields_0((Sint32*)&alAnimalCurvedClawVertices, alAnimalCurvedClawPolygons)
};

NJS_CNK_OBJECT alAnimalCurvedClawObject[2] = {
#include "assets/ChaoMain/alAnimalCurvedClawObject.inc"
    alAnimalCurvedClawObject_fields_0(&alAnimalCurvedClawModel, &alAnimalCurvedClawObject[0]),
};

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



NJS_CNK_OBJECT al_adult_chit_left_arm_node1 = {
ASSET_al_adult_chit_left_arm_node1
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
            ChunkTexVertex vertices[7];
        } strip1;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[6];
        } strip2;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[10];
        } strip3;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[6];
        } strip4;
    } strips0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture9;
    struct {
        Uint32 header;
        Uint16 count;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip0;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[9];
        } strip1;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[7];
        } strip2;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip3;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[6];
        } strip4;
    } strips1;
    struct {
        Uint16 command;
        Uint16 size;
        Uint32 specular;
    } material17;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture18;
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
    } strips2;
    Uint16 end;
} al_adult_chit_left_arm_root_polygons = {
ASSET_al_adult_chit_left_arm_root_polygons
};

CnkNormalStream34 al_adult_chit_left_arm_root_vertices = {
ASSET_al_adult_chit_left_arm_root_vertices
};

NJS_CNK_MODEL al_adult_chit_left_arm_root_model = {
#include "assets/ChaoMain/al_adult_chit_left_arm_root_model.inc"
    al_adult_chit_left_arm_root_model_fields_0((Sint32 *)&al_adult_chit_left_arm_root_vertices, (Sint16 *)&al_adult_chit_left_arm_root_polygons)
};

NJS_CNK_OBJECT al_adult_chit_left_arm_root[2] = {
#include "assets/ChaoMain/al_adult_chit_left_arm_root.inc"
    al_adult_chit_left_arm_root_fields_0(&al_adult_chit_left_arm_root_model, &al_adult_chit_left_arm_node1, &al_adult_chit_left_arm_root[0]),
};

extern Sint16 al_adult_chit_right_arm_root_polygons[256];
extern CnkNormalStream34 al_adult_chit_right_arm_root_vertices;
extern NJS_CNK_MODEL al_adult_chit_right_arm_root_model;

NJS_CNK_OBJECT al_adult_chit_right_arm_node1 = {
ASSET_al_adult_chit_right_arm_node1
};

Sint16 al_adult_chit_right_arm_root_polygons[256] = {
ASSET_al_adult_chit_right_arm_root_polygons
};

CnkNormalStream34 al_adult_chit_right_arm_root_vertices = {
ASSET_al_adult_chit_right_arm_root_vertices
};

NJS_CNK_MODEL al_adult_chit_right_arm_root_model = {
#include "assets/ChaoMain/al_adult_chit_right_arm_root_model.inc"
    al_adult_chit_right_arm_root_model_fields_0((Sint32*)&al_adult_chit_right_arm_root_vertices, al_adult_chit_right_arm_root_polygons)
};

NJS_CNK_OBJECT al_adult_chit_right_arm_root[2] = {
#include "assets/ChaoMain/al_adult_chit_right_arm_root.inc"
    al_adult_chit_right_arm_root_fields_0(&al_adult_chit_right_arm_root_model, &al_adult_chit_right_arm_node1, &al_adult_chit_right_arm_root[0]),
};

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
            ChunkTexVertex vertices[3];
        } strip1;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[13];
        } strip2;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[6];
        } strip3;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip4;
    } strips0;
    struct {
        Uint32 header;
        Uint16 count;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[6];
        } strip0;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[7];
        } strip1;
    } strips1;
    Uint16 end;
} al_adult_chit_left_ear_root_polygons = {
ASSET_al_adult_chit_left_ear_root_polygons
};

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

extern CnkNormalStream17 al_adult_chit_left_ear_root_vertices;
extern NJS_CNK_MODEL al_adult_chit_left_ear_root_model;

CnkNormalStream17 al_adult_chit_left_ear_root_vertices = {
ASSET_al_adult_chit_left_ear_root_vertices
};

NJS_CNK_MODEL al_adult_chit_left_ear_root_model = {
#include "assets/ChaoMain/al_adult_chit_left_ear_root_model.inc"
    al_adult_chit_left_ear_root_model_fields_0((Sint32*)&al_adult_chit_left_ear_root_vertices, (Sint16*)&al_adult_chit_left_ear_root_polygons)
};

NJS_CNK_OBJECT al_adult_chit_left_ear_root[2] = {
#include "assets/ChaoMain/al_adult_chit_left_ear_root.inc"
    al_adult_chit_left_ear_root_fields_0(&al_adult_chit_left_ear_root_model, &al_adult_chit_left_ear_root[0]),
};



size_assert(ChunkTexVertex, 6);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[25];
    Uint32 end;
} CnkNormalStream25;

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[31];
    Uint32 end;
} CnkNormalStream31;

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
            ChunkTexVertex vertices[3];
        } strip1;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[13];
        } strip2;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[6];
        } strip3;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip4;
    } strips0;
    struct {
        Uint32 header;
        Uint16 count;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[6];
        } strip0;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[7];
        } strip1;
    } strips1;
    Uint16 end;
} al_adult_chit_right_ear_root_polygons = {
ASSET_al_adult_chit_right_ear_root_polygons
};

CnkNormalStream17 al_adult_chit_right_ear_root_vertices = {
ASSET_al_adult_chit_right_ear_root_vertices
};

NJS_CNK_MODEL al_adult_chit_right_ear_root_model = {
#include "assets/ChaoMain/al_adult_chit_right_ear_root_model.inc"
    al_adult_chit_right_ear_root_model_fields_0((Sint32*)&al_adult_chit_right_ear_root_vertices, (Sint16 *)&al_adult_chit_right_ear_root_polygons)
};

NJS_CNK_OBJECT al_adult_chit_right_ear_root[2] = {
#include "assets/ChaoMain/al_adult_chit_right_ear_root.inc"
    al_adult_chit_right_ear_root_fields_0(&al_adult_chit_right_ear_root_model, &al_adult_chit_right_ear_root[0]),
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
    } strips0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture7;
    struct {
        Uint32 header;
        Uint16 count;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[5];
        } strip0;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[8];
        } strip1;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[5];
        } strip2;
    } strips1;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture13;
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
            ChunkTexVertex vertices[13];
        } strip3;
    } strips2;
    Uint16 end;
} al_adult_chit_left_leg_root_polygons = {
ASSET_al_adult_chit_left_leg_root_polygons
};

CnkNormalStream31 al_adult_chit_left_leg_root_vertices = {
ASSET_al_adult_chit_left_leg_root_vertices
};

NJS_CNK_MODEL al_adult_chit_left_leg_root_model = {
#include "assets/ChaoMain/al_adult_chit_left_leg_root_model.inc"
    al_adult_chit_left_leg_root_model_fields_0((Sint32*)&al_adult_chit_left_leg_root_vertices, (Sint16 *)&al_adult_chit_left_leg_root_polygons)
};

NJS_CNK_OBJECT al_adult_chit_left_leg_root[2] = {
#include "assets/ChaoMain/al_adult_chit_left_leg_root.inc"
    al_adult_chit_left_leg_root_fields_0(&al_adult_chit_left_leg_root_model, &al_adult_chit_left_leg_root[0]),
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
    } strips0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture7;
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
            ChunkTexVertex vertices[8];
        } strip2;
    } strips1;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture13;
    struct {
        Uint32 header;
        Uint16 count;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[7];
        } strip0;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[13];
        } strip1;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[5];
        } strip2;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[5];
        } strip3;
    } strips2;
    Uint16 end;
} al_adult_chit_right_leg_root_polygons = {
ASSET_al_adult_chit_right_leg_root_polygons
};

CnkNormalStream31 al_adult_chit_right_leg_root_vertices = {
ASSET_al_adult_chit_right_leg_root_vertices
};

NJS_CNK_MODEL al_adult_chit_right_leg_root_model = {
#include "assets/ChaoMain/al_adult_chit_right_leg_root_model.inc"
    al_adult_chit_right_leg_root_model_fields_0((Sint32*)&al_adult_chit_right_leg_root_vertices, (Sint16 *)&al_adult_chit_right_leg_root_polygons)
};

NJS_CNK_OBJECT al_adult_chit_right_leg_root[2] = {
#include "assets/ChaoMain/al_adult_chit_right_leg_root.inc"
    al_adult_chit_right_leg_root_fields_0(&al_adult_chit_right_leg_root_model, &al_adult_chit_right_leg_root[0]),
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
            ChunkTexVertex vertices[3];
        } strip1;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[6];
        } strip2;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip3;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip4;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip5;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[9];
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
            ChunkTexVertex vertices[7];
        } strip9;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip10;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[5];
        } strip11;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[7];
        } strip12;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip13;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[8];
        } strip14;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip15;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[7];
        } strip16;
    } strips0;
    Uint16 end;
} al_adult_chit_tail_root_polygons = {
ASSET_al_adult_chit_tail_root_polygons
};

CnkNormalStream25 al_adult_chit_tail_root_vertices = {
ASSET_al_adult_chit_tail_root_vertices
};

NJS_CNK_MODEL al_adult_chit_tail_root_model = {
#include "assets/ChaoMain/al_adult_chit_tail_root_model.inc"
    al_adult_chit_tail_root_model_fields_0((Sint32*)&al_adult_chit_tail_root_vertices, (Sint16 *)&al_adult_chit_tail_root_polygons)
};

NJS_CNK_OBJECT al_adult_chit_tail_root[2] = {
#include "assets/ChaoMain/al_adult_chit_tail_root.inc"
    al_adult_chit_tail_root_fields_0(&al_adult_chit_tail_root_model, &al_adult_chit_tail_root[0]),
};

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[23];
    Uint32 end;
} CnkNormalStream23;
typedef char CnkNormalStream23Layout[(
    sizeof(CnkNormalStream23) == 564 &&
    offsetof(CnkNormalStream23, header) == 0 &&
    offsetof(CnkNormalStream23, range) == 4 &&
    offsetof(CnkNormalStream23, vertices) == 8 &&
    offsetof(CnkNormalStream23, end) == 560
) ? 1 : -1];
extern Sint16 al_adult_dra_right_arm_root_polygons[212];
extern CnkNormalStream23 al_adult_dra_right_arm_root_vertices;
extern NJS_CNK_MODEL al_adult_dra_right_arm_root_model;

NJS_CNK_OBJECT al_adult_dra_left_arm_node1 = {
ASSET_al_adult_dra_left_arm_node1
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
        struct {
            Sint16 length;
            ChunkTexVertex vertices[8];
        } strip1;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip2;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[17];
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
            ChunkTexVertex vertices[5];
        } strip6;
    } strips0;
    struct {
        Uint16 command;
        Uint16 size;
        Uint32 specular;
    } material11;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture12;
    struct {
        Uint32 header;
        Uint16 count;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[7];
        } strip0;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[7];
        } strip1;
    } strips1;
    Uint16 end;
} al_adult_dra_left_arm_root_polygons = {
ASSET_al_adult_dra_left_arm_root_polygons
};

CnkNormalStream23 al_adult_dra_left_arm_root_vertices = {
ASSET_al_adult_dra_left_arm_root_vertices
};

NJS_CNK_MODEL al_adult_dra_left_arm_root_model = {
#include "assets/ChaoMain/al_adult_dra_left_arm_root_model.inc"
    al_adult_dra_left_arm_root_model_fields_0((Sint32 *)&al_adult_dra_left_arm_root_vertices, (Sint16 *)&al_adult_dra_left_arm_root_polygons)
};

NJS_CNK_OBJECT al_adult_dra_left_arm_root[2] = {
#include "assets/ChaoMain/al_adult_dra_left_arm_root.inc"
    al_adult_dra_left_arm_root_fields_0(&al_adult_dra_left_arm_root_model, &al_adult_dra_left_arm_node1, &al_adult_dra_left_arm_root[0]),
};

NJS_CNK_OBJECT al_adult_dra_right_arm_node1 = {
ASSET_al_adult_dra_right_arm_node1
};

Sint16 al_adult_dra_right_arm_root_polygons[212] = {
ASSET_al_adult_dra_right_arm_root_polygons
};

CnkNormalStream23 al_adult_dra_right_arm_root_vertices = {
ASSET_al_adult_dra_right_arm_root_vertices
};

NJS_CNK_MODEL al_adult_dra_right_arm_root_model = {
#include "assets/ChaoMain/al_adult_dra_right_arm_root_model.inc"
    al_adult_dra_right_arm_root_model_fields_0((Sint32*)&al_adult_dra_right_arm_root_vertices, al_adult_dra_right_arm_root_polygons)
};

NJS_CNK_OBJECT al_adult_dra_right_arm_root[2] = {
#include "assets/ChaoMain/al_adult_dra_right_arm_root.inc"
    al_adult_dra_right_arm_root_fields_0(&al_adult_dra_right_arm_root_model, &al_adult_dra_right_arm_node1, &al_adult_dra_right_arm_root[0]),
};

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;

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
            ChunkTexVertex vertices[3];
        } strip1;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip2;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[5];
        } strip3;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[5];
        } strip4;
    } strips0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture9;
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
            ChunkTexVertex vertices[8];
        } strip2;
    } strips1;
    Uint16 end;
} al_adult_dra_left_ear_root_polygons = {
ASSET_al_adult_dra_left_ear_root_polygons
};

CnkNormalStream16 al_adult_dra_left_ear_root_vertices = {
ASSET_al_adult_dra_left_ear_root_vertices
};

typedef char CnkNormalStream16Layout[(
    sizeof(CnkNormalStream16) == 396 &&
    offsetof(CnkNormalStream16, header) == 0 &&
    offsetof(CnkNormalStream16, range) == 4 &&
    offsetof(CnkNormalStream16, vertices) == 8 &&
    offsetof(CnkNormalStream16, end) == 392
) ? 1 : -1];

extern CnkNormalStream16 al_adult_dra_left_ear_root_vertices;
extern NJS_CNK_MODEL al_adult_dra_left_ear_root_model;

NJS_CNK_MODEL al_adult_dra_left_ear_root_model = {
#include "assets/ChaoMain/al_adult_dra_left_ear_root_model.inc"
    al_adult_dra_left_ear_root_model_fields_0((Sint32*)&al_adult_dra_left_ear_root_vertices, (Sint16*)&al_adult_dra_left_ear_root_polygons)
};

NJS_CNK_OBJECT al_adult_dra_left_ear_root[2] = {
#include "assets/ChaoMain/al_adult_dra_left_ear_root.inc"
    al_adult_dra_left_ear_root_fields_0(&al_adult_dra_left_ear_root_model, &al_adult_dra_left_ear_root[0]),
};

extern Sint16 al_adult_dra_right_ear_root_polygons[144];
extern CnkNormalStream16 al_adult_dra_right_ear_root_vertices;
extern NJS_CNK_MODEL al_adult_dra_right_ear_root_model;

Sint16 al_adult_dra_right_ear_root_polygons[144] = {
ASSET_al_adult_dra_right_ear_root_polygons
};

CnkNormalStream16 al_adult_dra_right_ear_root_vertices = {
ASSET_al_adult_dra_right_ear_root_vertices
};

NJS_CNK_MODEL al_adult_dra_right_ear_root_model = {
#include "assets/ChaoMain/al_adult_dra_right_ear_root_model.inc"
    al_adult_dra_right_ear_root_model_fields_0((Sint32*)&al_adult_dra_right_ear_root_vertices, al_adult_dra_right_ear_root_polygons)
};

NJS_CNK_OBJECT al_adult_dra_right_ear_root[2] = {
#include "assets/ChaoMain/al_adult_dra_right_ear_root.inc"
    al_adult_dra_right_ear_root_fields_0(&al_adult_dra_right_ear_root_model, &al_adult_dra_right_ear_root[0]),
};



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
            ChunkTexVertex vertices[10];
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
            ChunkTexVertex vertices[3];
        } strip3;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip4;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[7];
        } strip5;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip6;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[7];
        } strip7;
    } strips0;
    Uint16 end;
} al_adult_dra_left_horn_root_polygons = {
ASSET_al_adult_dra_left_horn_root_polygons
};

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




size_assert(ChunkTexVertex, 6);

CnkNormalStream15 al_adult_dra_left_horn_root_vertices = {
ASSET_al_adult_dra_left_horn_root_vertices
};

NJS_CNK_MODEL al_adult_dra_left_horn_root_model = {
#include "assets/ChaoMain/al_adult_dra_left_horn_root_model.inc"
    al_adult_dra_left_horn_root_model_fields_0((Sint32*)&al_adult_dra_left_horn_root_vertices, (Sint16*)&al_adult_dra_left_horn_root_polygons)
};

NJS_CNK_OBJECT al_adult_dra_left_horn_root[2] = {
#include "assets/ChaoMain/al_adult_dra_left_horn_root.inc"
    al_adult_dra_left_horn_root_fields_0(&al_adult_dra_left_horn_root_model, &al_adult_dra_left_horn_root[0]),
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
            ChunkTexVertex vertices[3];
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
            ChunkTexVertex vertices[3];
        } strip4;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[7];
        } strip5;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip6;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[7];
        } strip7;
    } strips0;
    Uint16 end;
} al_adult_dra_right_horn_root_polygons = {
ASSET_al_adult_dra_right_horn_root_polygons
};

extern CnkNormalStream15 al_adult_dra_right_horn_root_vertices;
extern NJS_CNK_MODEL al_adult_dra_right_horn_root_model;

CnkNormalStream15 al_adult_dra_right_horn_root_vertices = {
ASSET_al_adult_dra_right_horn_root_vertices
};

NJS_CNK_MODEL al_adult_dra_right_horn_root_model = {
#include "assets/ChaoMain/al_adult_dra_right_horn_root_model.inc"
    al_adult_dra_right_horn_root_model_fields_0((Sint32*)&al_adult_dra_right_horn_root_vertices, (Sint16 *)&al_adult_dra_right_horn_root_polygons)
};

NJS_CNK_OBJECT al_adult_dra_right_horn_root[2] = {
#include "assets/ChaoMain/al_adult_dra_right_horn_root.inc"
    al_adult_dra_right_horn_root_fields_0(&al_adult_dra_right_horn_root_model, &al_adult_dra_right_horn_root[0]),
};




typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[22];
    Uint32 end;
} CnkNormalStream22;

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
            ChunkTexVertex vertices[12];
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
            ChunkTexVertex vertices[3];
        } strip3;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[13];
        } strip4;
    } strips0;
    struct {
        Uint16 command;
        Uint16 size;
        Uint32 specular;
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
            ChunkTexVertex vertices[7];
        } strip0;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[7];
        } strip1;
    } strips1;
    Uint16 end;
} al_adult_dra_left_leg_root_polygons = {
ASSET_al_adult_dra_left_leg_root_polygons
};

CnkNormalStream22 al_adult_dra_left_leg_root_vertices = {
ASSET_al_adult_dra_left_leg_root_vertices
};

NJS_CNK_MODEL al_adult_dra_left_leg_root_model = {
#include "assets/ChaoMain/al_adult_dra_left_leg_root_model.inc"
    al_adult_dra_left_leg_root_model_fields_0((Sint32*)&al_adult_dra_left_leg_root_vertices, (Sint16 *)&al_adult_dra_left_leg_root_polygons)
};

NJS_CNK_OBJECT al_adult_dra_left_leg_root[2] = {
#include "assets/ChaoMain/al_adult_dra_left_leg_root.inc"
    al_adult_dra_left_leg_root_fields_0(&al_adult_dra_left_leg_root_model, &al_adult_dra_left_leg_root[0]),
};

typedef char CnkNormalStream22Layout[(
    sizeof(CnkNormalStream22) == 540 &&
    offsetof(CnkNormalStream22, header) == 0 &&
    offsetof(CnkNormalStream22, range) == 4 &&
    offsetof(CnkNormalStream22, vertices) == 8 &&
    offsetof(CnkNormalStream22, end) == 536
) ? 1 : -1];
extern Sint16 al_adult_dra_right_leg_root_polygons[182];
extern CnkNormalStream22 al_adult_dra_right_leg_root_vertices;
extern NJS_CNK_MODEL al_adult_dra_right_leg_root_model;

Sint16 al_adult_dra_right_leg_root_polygons[182] = {
ASSET_al_adult_dra_right_leg_root_polygons
};

CnkNormalStream22 al_adult_dra_right_leg_root_vertices = {
ASSET_al_adult_dra_right_leg_root_vertices
};

NJS_CNK_MODEL al_adult_dra_right_leg_root_model = {
#include "assets/ChaoMain/al_adult_dra_right_leg_root_model.inc"
    al_adult_dra_right_leg_root_model_fields_0((Sint32*)&al_adult_dra_right_leg_root_vertices, al_adult_dra_right_leg_root_polygons)
};

NJS_CNK_OBJECT al_adult_dra_right_leg_root[2] = {
#include "assets/ChaoMain/al_adult_dra_right_leg_root.inc"
    al_adult_dra_right_leg_root_fields_0(&al_adult_dra_right_leg_root_model, &al_adult_dra_right_leg_root[0]),
};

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
extern Sint16 al_adult_dra_tail_root_polygons[242];
extern CnkNormalStream29 al_adult_dra_tail_root_vertices;
extern NJS_CNK_MODEL al_adult_dra_tail_root_model;

Sint16 al_adult_dra_tail_root_polygons[242] = {
ASSET_al_adult_dra_tail_root_polygons
};

CnkNormalStream29 al_adult_dra_tail_root_vertices = {
ASSET_al_adult_dra_tail_root_vertices
};

NJS_CNK_MODEL al_adult_dra_tail_root_model = {
#include "assets/ChaoMain/al_adult_dra_tail_root_model.inc"
    al_adult_dra_tail_root_model_fields_0((Sint32*)&al_adult_dra_tail_root_vertices, al_adult_dra_tail_root_polygons)
};

NJS_CNK_OBJECT al_adult_dra_tail_root[2] = {
#include "assets/ChaoMain/al_adult_dra_tail_root.inc"
    al_adult_dra_tail_root_fields_0(&al_adult_dra_tail_root_model, &al_adult_dra_tail_root[0]),
};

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
extern Sint16 al_adult_dra_left_wing_root_polygons[178];
extern CnkNormalStream27 al_adult_dra_left_wing_root_vertices;
extern NJS_CNK_MODEL al_adult_dra_left_wing_root_model;

Sint16 al_adult_dra_left_wing_root_polygons[178] = {
ASSET_al_adult_dra_left_wing_root_polygons
};

CnkNormalStream27 al_adult_dra_left_wing_root_vertices = {
ASSET_al_adult_dra_left_wing_root_vertices
};

NJS_CNK_MODEL al_adult_dra_left_wing_root_model = {
#include "assets/ChaoMain/al_adult_dra_left_wing_root_model.inc"
    al_adult_dra_left_wing_root_model_fields_0((Sint32*)&al_adult_dra_left_wing_root_vertices, al_adult_dra_left_wing_root_polygons)
};

NJS_CNK_OBJECT al_adult_dra_left_wing_root[2] = {
#include "assets/ChaoMain/al_adult_dra_left_wing_root.inc"
    al_adult_dra_left_wing_root_fields_0(&al_adult_dra_left_wing_root_model, &al_adult_dra_left_wing_root[0]),
};

extern Sint16 al_adult_dra_right_wing_root_polygons[170];
extern CnkNormalStream27 al_adult_dra_right_wing_root_vertices;
extern NJS_CNK_MODEL al_adult_dra_right_wing_root_model;

Sint16 al_adult_dra_right_wing_root_polygons[170] = {
ASSET_al_adult_dra_right_wing_root_polygons
};

CnkNormalStream27 al_adult_dra_right_wing_root_vertices = {
ASSET_al_adult_dra_right_wing_root_vertices
};

NJS_CNK_MODEL al_adult_dra_right_wing_root_model = {
#include "assets/ChaoMain/al_adult_dra_right_wing_root_model.inc"
    al_adult_dra_right_wing_root_model_fields_0((Sint32*)&al_adult_dra_right_wing_root_vertices, al_adult_dra_right_wing_root_polygons)
};

NJS_CNK_OBJECT al_adult_dra_right_wing_root[2] = {
#include "assets/ChaoMain/al_adult_dra_right_wing_root.inc"
    al_adult_dra_right_wing_root_fields_0(&al_adult_dra_right_wing_root_model, &al_adult_dra_right_wing_root[0]),
};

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


typedef char CnkNormalStream20Layout[(
    sizeof(CnkNormalStream20) == 492 &&
    offsetof(CnkNormalStream20, header) == 0 &&
    offsetof(CnkNormalStream20, range) == 4 &&
    offsetof(CnkNormalStream20, vertices) == 8 &&
    offsetof(CnkNormalStream20, end) == 488
) ? 1 : -1];
extern Sint16 al_adult_goma_left_arm_root_polygons[170];
extern CnkNormalStream20 al_adult_goma_left_arm_root_vertices;
extern NJS_CNK_MODEL al_adult_goma_left_arm_root_model;

NJS_CNK_OBJECT al_adult_goma_left_arm_node1 = {
ASSET_al_adult_goma_left_arm_node1
};

Sint16 al_adult_goma_left_arm_root_polygons[170] = {
ASSET_al_adult_goma_left_arm_root_polygons
};

CnkNormalStream20 al_adult_goma_left_arm_root_vertices = {
ASSET_al_adult_goma_left_arm_root_vertices
};

NJS_CNK_MODEL al_adult_goma_left_arm_root_model = {
#include "assets/ChaoMain/al_adult_goma_left_arm_root_model.inc"
    al_adult_goma_left_arm_root_model_fields_0((Sint32*)&al_adult_goma_left_arm_root_vertices, al_adult_goma_left_arm_root_polygons)
};

NJS_CNK_OBJECT al_adult_goma_left_arm_root[2] = {
#include "assets/ChaoMain/al_adult_goma_left_arm_root.inc"
    al_adult_goma_left_arm_root_fields_0(&al_adult_goma_left_arm_root_model, &al_adult_goma_left_arm_node1, &al_adult_goma_left_arm_root[0]),
};

extern Sint16 al_adult_goma_right_arm_root_polygons[170];
extern CnkNormalStream20 al_adult_goma_right_arm_root_vertices;
extern NJS_CNK_MODEL al_adult_goma_right_arm_root_model;

NJS_CNK_OBJECT al_adult_goma_right_arm_node1 = {
ASSET_al_adult_goma_right_arm_node1
};

Sint16 al_adult_goma_right_arm_root_polygons[170] = {
ASSET_al_adult_goma_right_arm_root_polygons
};

CnkNormalStream20 al_adult_goma_right_arm_root_vertices = {
ASSET_al_adult_goma_right_arm_root_vertices
};

NJS_CNK_MODEL al_adult_goma_right_arm_root_model = {
#include "assets/ChaoMain/al_adult_goma_right_arm_root_model.inc"
    al_adult_goma_right_arm_root_model_fields_0((Sint32*)&al_adult_goma_right_arm_root_vertices, al_adult_goma_right_arm_root_polygons)
};

NJS_CNK_OBJECT al_adult_goma_right_arm_root[2] = {
#include "assets/ChaoMain/al_adult_goma_right_arm_root.inc"
    al_adult_goma_right_arm_root_fields_0(&al_adult_goma_right_arm_root_model, &al_adult_goma_right_arm_node1, &al_adult_goma_right_arm_root[0]),
};

typedef char CnkNormalStream22Layout[(
    sizeof(CnkNormalStream22) == 540 &&
    offsetof(CnkNormalStream22, header) == 0 &&
    offsetof(CnkNormalStream22, range) == 4 &&
    offsetof(CnkNormalStream22, vertices) == 8 &&
    offsetof(CnkNormalStream22, end) == 536
) ? 1 : -1];
extern Sint16 al_adult_goma_tail_root_polygons[182];
extern CnkNormalStream22 al_adult_goma_tail_root_vertices;
extern NJS_CNK_MODEL al_adult_goma_tail_root_model;

Sint16 al_adult_goma_tail_root_polygons[182] = {
ASSET_al_adult_goma_tail_root_polygons
};

CnkNormalStream22 al_adult_goma_tail_root_vertices = {
ASSET_al_adult_goma_tail_root_vertices
};

NJS_CNK_MODEL al_adult_goma_tail_root_model = {
#include "assets/ChaoMain/al_adult_goma_tail_root_model.inc"
    al_adult_goma_tail_root_model_fields_0((Sint32*)&al_adult_goma_tail_root_vertices, al_adult_goma_tail_root_polygons)
};

NJS_CNK_OBJECT al_adult_goma_tail_root[2] = {
#include "assets/ChaoMain/al_adult_goma_tail_root.inc"
    al_adult_goma_tail_root_fields_0(&al_adult_goma_tail_root_model, &al_adult_goma_tail_root[0]),
};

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


typedef char CnkNormalStream23Layout[(
    sizeof(CnkNormalStream23) == 564 &&
    offsetof(CnkNormalStream23, header) == 0 &&
    offsetof(CnkNormalStream23, range) == 4 &&
    offsetof(CnkNormalStream23, vertices) == 8 &&
    offsetof(CnkNormalStream23, end) == 560
) ? 1 : -1];
extern Sint16 al_adult_gori_left_arm_root_polygons[216];
extern CnkNormalStream23 al_adult_gori_left_arm_root_vertices;
extern NJS_CNK_MODEL al_adult_gori_left_arm_root_model;

NJS_CNK_OBJECT al_adult_gori_left_arm_node1 = {
ASSET_al_adult_gori_left_arm_node1
};

Sint16 al_adult_gori_left_arm_root_polygons[216] = {
ASSET_al_adult_gori_left_arm_root_polygons
};

CnkNormalStream23 al_adult_gori_left_arm_root_vertices = {
ASSET_al_adult_gori_left_arm_root_vertices
};

NJS_CNK_MODEL al_adult_gori_left_arm_root_model = {
#include "assets/ChaoMain/al_adult_gori_left_arm_root_model.inc"
    al_adult_gori_left_arm_root_model_fields_0((Sint32*)&al_adult_gori_left_arm_root_vertices, al_adult_gori_left_arm_root_polygons)
};

NJS_CNK_OBJECT al_adult_gori_left_arm_root[2] = {
#include "assets/ChaoMain/al_adult_gori_left_arm_root.inc"
    al_adult_gori_left_arm_root_fields_0(&al_adult_gori_left_arm_root_model, &al_adult_gori_left_arm_node1, &al_adult_gori_left_arm_root[0]),
};



size_assert(ChunkTexVertex, 6);

NJS_CNK_OBJECT al_adult_gori_right_arm_node1 = {
ASSET_al_adult_gori_right_arm_node1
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
            ChunkTexVertex vertices[9];
        } strip0;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip1;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[5];
        } strip2;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[8];
        } strip3;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip4;
    } strips0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture9;
    struct {
        Uint32 header;
        Uint16 count;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[12];
        } strip0;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[6];
        } strip1;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[6];
        } strip2;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip3;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[6];
        } strip4;
    } strips1;
    Uint16 end;
} al_adult_gori_right_arm_root_polygons = {
ASSET_al_adult_gori_right_arm_root_polygons
};

CnkNormalStream23 al_adult_gori_right_arm_root_vertices = {
ASSET_al_adult_gori_right_arm_root_vertices
};

extern CnkNormalStream23 al_adult_gori_right_arm_root_vertices;
extern NJS_CNK_MODEL al_adult_gori_right_arm_root_model;

extern NJS_CNK_OBJECT al_adult_gori_right_arm_node1;

NJS_CNK_MODEL al_adult_gori_right_arm_root_model = {
#include "assets/ChaoMain/al_adult_gori_right_arm_root_model.inc"
    al_adult_gori_right_arm_root_model_fields_0((Sint32*)&al_adult_gori_right_arm_root_vertices, (Sint16*)&al_adult_gori_right_arm_root_polygons)
};

NJS_CNK_OBJECT al_adult_gori_right_arm_root[2] = {
#include "assets/ChaoMain/al_adult_gori_right_arm_root.inc"
    al_adult_gori_right_arm_root_fields_0(&al_adult_gori_right_arm_root_model, &al_adult_gori_right_arm_node1, &al_adult_gori_right_arm_root[0]),
};

typedef char CnkNormalStream17Layout[(
    sizeof(CnkNormalStream17) == 420 &&
    offsetof(CnkNormalStream17, header) == 0 &&
    offsetof(CnkNormalStream17, range) == 4 &&
    offsetof(CnkNormalStream17, vertices) == 8 &&
    offsetof(CnkNormalStream17, end) == 416
) ? 1 : -1];
extern Sint16 al_adult_gori_left_ear_root_polygons[158];
extern CnkNormalStream17 al_adult_gori_left_ear_root_vertices;
extern NJS_CNK_MODEL al_adult_gori_left_ear_root_model;

Sint16 al_adult_gori_left_ear_root_polygons[158] = {
ASSET_al_adult_gori_left_ear_root_polygons
};

CnkNormalStream17 al_adult_gori_left_ear_root_vertices = {
ASSET_al_adult_gori_left_ear_root_vertices
};

NJS_CNK_MODEL al_adult_gori_left_ear_root_model = {
#include "assets/ChaoMain/al_adult_gori_left_ear_root_model.inc"
    al_adult_gori_left_ear_root_model_fields_0((Sint32*)&al_adult_gori_left_ear_root_vertices, al_adult_gori_left_ear_root_polygons)
};

NJS_CNK_OBJECT al_adult_gori_left_ear_root[2] = {
#include "assets/ChaoMain/al_adult_gori_left_ear_root.inc"
    al_adult_gori_left_ear_root_fields_0(&al_adult_gori_left_ear_root_model, &al_adult_gori_left_ear_root[0]),
};

extern Sint16 al_adult_gori_right_ear_root_polygons[158];
extern CnkNormalStream17 al_adult_gori_right_ear_root_vertices;
extern NJS_CNK_MODEL al_adult_gori_right_ear_root_model;

Sint16 al_adult_gori_right_ear_root_polygons[158] = {
ASSET_al_adult_gori_right_ear_root_polygons
};

CnkNormalStream17 al_adult_gori_right_ear_root_vertices = {
ASSET_al_adult_gori_right_ear_root_vertices
};

NJS_CNK_MODEL al_adult_gori_right_ear_root_model = {
#include "assets/ChaoMain/al_adult_gori_right_ear_root_model.inc"
    al_adult_gori_right_ear_root_model_fields_0((Sint32*)&al_adult_gori_right_ear_root_vertices, al_adult_gori_right_ear_root_polygons)
};

NJS_CNK_OBJECT al_adult_gori_right_ear_root[2] = {
#include "assets/ChaoMain/al_adult_gori_right_ear_root.inc"
    al_adult_gori_right_ear_root_fields_0(&al_adult_gori_right_ear_root_model, &al_adult_gori_right_ear_root[0]),
};

typedef char CnkNormalStream27Layout[(
    sizeof(CnkNormalStream27) == 660 &&
    offsetof(CnkNormalStream27, header) == 0 &&
    offsetof(CnkNormalStream27, range) == 4 &&
    offsetof(CnkNormalStream27, vertices) == 8 &&
    offsetof(CnkNormalStream27, end) == 656
) ? 1 : -1];
extern Sint16 al_adult_gori_forehead_root_polygons[162];
extern CnkNormalStream27 al_adult_gori_forehead_root_vertices;
extern NJS_CNK_MODEL al_adult_gori_forehead_root_model;

Sint16 al_adult_gori_forehead_root_polygons[162] = {
ASSET_al_adult_gori_forehead_root_polygons
};

CnkNormalStream27 al_adult_gori_forehead_root_vertices = {
ASSET_al_adult_gori_forehead_root_vertices
};

NJS_CNK_MODEL al_adult_gori_forehead_root_model = {
#include "assets/ChaoMain/al_adult_gori_forehead_root_model.inc"
    al_adult_gori_forehead_root_model_fields_0((Sint32*)&al_adult_gori_forehead_root_vertices, al_adult_gori_forehead_root_polygons)
};

NJS_CNK_OBJECT al_adult_gori_forehead_root[2] = {
#include "assets/ChaoMain/al_adult_gori_forehead_root.inc"
    al_adult_gori_forehead_root_fields_0(&al_adult_gori_forehead_root_model, &al_adult_gori_forehead_root[0]),
};

typedef char CnkNormalStream21Layout[(
    sizeof(CnkNormalStream21) == 516 &&
    offsetof(CnkNormalStream21, header) == 0 &&
    offsetof(CnkNormalStream21, range) == 4 &&
    offsetof(CnkNormalStream21, vertices) == 8 &&
    offsetof(CnkNormalStream21, end) == 512
) ? 1 : -1];
extern Sint16 al_adult_gori_left_leg_root_polygons[182];
extern CnkNormalStream21 al_adult_gori_left_leg_root_vertices;
extern NJS_CNK_MODEL al_adult_gori_left_leg_root_model;

Sint16 al_adult_gori_left_leg_root_polygons[182] = {
ASSET_al_adult_gori_left_leg_root_polygons
};

CnkNormalStream21 al_adult_gori_left_leg_root_vertices = {
ASSET_al_adult_gori_left_leg_root_vertices
};

NJS_CNK_MODEL al_adult_gori_left_leg_root_model = {
#include "assets/ChaoMain/al_adult_gori_left_leg_root_model.inc"
    al_adult_gori_left_leg_root_model_fields_0((Sint32*)&al_adult_gori_left_leg_root_vertices, al_adult_gori_left_leg_root_polygons)
};

NJS_CNK_OBJECT al_adult_gori_left_leg_root[2] = {
#include "assets/ChaoMain/al_adult_gori_left_leg_root.inc"
    al_adult_gori_left_leg_root_fields_0(&al_adult_gori_left_leg_root_model, &al_adult_gori_left_leg_root[0]),
};

extern Sint16 al_adult_gori_right_leg_root_polygons[182];
extern CnkNormalStream21 al_adult_gori_right_leg_root_vertices;

Sint16 al_adult_gori_right_leg_root_polygons[182] = {
ASSET_al_adult_gori_right_leg_root_polygons
};

CnkNormalStream21 al_adult_gori_right_leg_root_vertices = {
ASSET_al_adult_gori_right_leg_root_vertices
};

extern NJS_CNK_MODEL al_adult_gori_right_leg_root_model;

NJS_CNK_MODEL al_adult_gori_right_leg_root_model = {
#include "assets/ChaoMain/al_adult_gori_right_leg_root_model.inc"
    al_adult_gori_right_leg_root_model_fields_0((Sint32*)&al_adult_gori_right_leg_root_vertices, al_adult_gori_right_leg_root_polygons)
};

NJS_CNK_OBJECT al_adult_gori_right_leg_root[2] = {
#include "assets/ChaoMain/al_adult_gori_right_leg_root.inc"
    al_adult_gori_right_leg_root_fields_0(&al_adult_gori_right_leg_root_model, &al_adult_gori_right_leg_root[0]),
};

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
extern Sint16 al_adult_ino_left_arm_root_polygons[318];
extern CnkNormalStream26 al_adult_ino_left_arm_root_vertices;
extern NJS_CNK_MODEL al_adult_ino_left_arm_root_model;

NJS_CNK_OBJECT al_adult_ino_left_arm_node1 = {
ASSET_al_adult_ino_left_arm_node1
};

Sint16 al_adult_ino_left_arm_root_polygons[318] = {
ASSET_al_adult_ino_left_arm_root_polygons
};

CnkNormalStream26 al_adult_ino_left_arm_root_vertices = {
ASSET_al_adult_ino_left_arm_root_vertices
};

NJS_CNK_MODEL al_adult_ino_left_arm_root_model = {
#include "assets/ChaoMain/al_adult_ino_left_arm_root_model.inc"
    al_adult_ino_left_arm_root_model_fields_0((Sint32*)&al_adult_ino_left_arm_root_vertices, al_adult_ino_left_arm_root_polygons)
};

NJS_CNK_OBJECT al_adult_ino_left_arm_root[2] = {
#include "assets/ChaoMain/al_adult_ino_left_arm_root.inc"
    al_adult_ino_left_arm_root_fields_0(&al_adult_ino_left_arm_root_model, &al_adult_ino_left_arm_node1, &al_adult_ino_left_arm_root[0]),
};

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


typedef char CnkNormalStream26Layout[(
    sizeof(CnkNormalStream26) == 636 &&
    offsetof(CnkNormalStream26, header) == 0 &&
    offsetof(CnkNormalStream26, range) == 4 &&
    offsetof(CnkNormalStream26, vertices) == 8 &&
    offsetof(CnkNormalStream26, end) == 632
) ? 1 : -1];
extern Sint16 al_adult_ino_right_arm_root_polygons[310];
extern CnkNormalStream26 al_adult_ino_right_arm_root_vertices;

NJS_CNK_OBJECT al_adult_ino_right_arm_node1 = {
ASSET_al_adult_ino_right_arm_node1
};

Sint16 al_adult_ino_right_arm_root_polygons[310] = {
ASSET_al_adult_ino_right_arm_root_polygons
};

CnkNormalStream26 al_adult_ino_right_arm_root_vertices = {
ASSET_al_adult_ino_right_arm_root_vertices
};

extern NJS_CNK_MODEL al_adult_ino_right_arm_root_model;

extern NJS_CNK_OBJECT al_adult_ino_right_arm_node1;

NJS_CNK_MODEL al_adult_ino_right_arm_root_model = {
#include "assets/ChaoMain/al_adult_ino_right_arm_root_model.inc"
    al_adult_ino_right_arm_root_model_fields_0((Sint32*)&al_adult_ino_right_arm_root_vertices, al_adult_ino_right_arm_root_polygons)
};

NJS_CNK_OBJECT al_adult_ino_right_arm_root[2] = {
#include "assets/ChaoMain/al_adult_ino_right_arm_root.inc"
    al_adult_ino_right_arm_root_fields_0(&al_adult_ino_right_arm_root_model, &al_adult_ino_right_arm_node1, &al_adult_ino_right_arm_root[0]),
};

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
extern Sint16 al_adult_ino_left_ear_root_polygons[122];
extern CnkNormalStream13 al_adult_ino_left_ear_root_vertices;

Sint16 al_adult_ino_left_ear_root_polygons[122] = {
ASSET_al_adult_ino_left_ear_root_polygons
};

CnkNormalStream13 al_adult_ino_left_ear_root_vertices = {
ASSET_al_adult_ino_left_ear_root_vertices
};

extern NJS_CNK_MODEL al_adult_ino_left_ear_root_model;

NJS_CNK_MODEL al_adult_ino_left_ear_root_model = {
#include "assets/ChaoMain/al_adult_ino_left_ear_root_model.inc"
    al_adult_ino_left_ear_root_model_fields_0((Sint32*)&al_adult_ino_left_ear_root_vertices, al_adult_ino_left_ear_root_polygons)
};

NJS_CNK_OBJECT al_adult_ino_left_ear_root[2] = {
#include "assets/ChaoMain/al_adult_ino_left_ear_root.inc"
    al_adult_ino_left_ear_root_fields_0(&al_adult_ino_left_ear_root_model, &al_adult_ino_left_ear_root[0]),
};

extern Sint16 al_adult_ino_right_ear_root_polygons[136];
extern CnkNormalStream13 al_adult_ino_right_ear_root_vertices;
extern NJS_CNK_MODEL al_adult_ino_right_ear_root_model;

Sint16 al_adult_ino_right_ear_root_polygons[136] = {
ASSET_al_adult_ino_right_ear_root_polygons
};

CnkNormalStream13 al_adult_ino_right_ear_root_vertices = {
ASSET_al_adult_ino_right_ear_root_vertices
};

NJS_CNK_MODEL al_adult_ino_right_ear_root_model = {
#include "assets/ChaoMain/al_adult_ino_right_ear_root_model.inc"
    al_adult_ino_right_ear_root_model_fields_0((Sint32*)&al_adult_ino_right_ear_root_vertices, al_adult_ino_right_ear_root_polygons)
};

NJS_CNK_OBJECT al_adult_ino_right_ear_root[2] = {
#include "assets/ChaoMain/al_adult_ino_right_ear_root.inc"
    al_adult_ino_right_ear_root_fields_0(&al_adult_ino_right_ear_root_model, &al_adult_ino_right_ear_root[0]),
};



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
            ChunkTexVertex vertices[10];
        } strip0;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip1;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[7];
        } strip2;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[5];
        } strip3;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[5];
        } strip4;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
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
            ChunkTexVertex vertices[3];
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
            ChunkTexVertex vertices[3];
        } strip4;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip5;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip6;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[5];
        } strip7;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip8;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip9;
    } strips1;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture23;
    struct {
        Uint32 header;
        Uint16 count;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[6];
        } strip0;
    } strips2;
    Uint16 end;
} al_adult_ino_left_leg_root_polygons = {
ASSET_al_adult_ino_left_leg_root_polygons
};

typedef char CnkNormalStream27Layout[(
    sizeof(CnkNormalStream27) == 660 &&
    offsetof(CnkNormalStream27, header) == 0 &&
    offsetof(CnkNormalStream27, range) == 4 &&
    offsetof(CnkNormalStream27, vertices) == 8 &&
    offsetof(CnkNormalStream27, end) == 656
) ? 1 : -1];

extern CnkNormalStream27 al_adult_ino_left_leg_root_vertices;
extern NJS_CNK_MODEL al_adult_ino_left_leg_root_model;

CnkNormalStream27 al_adult_ino_left_leg_root_vertices = {
ASSET_al_adult_ino_left_leg_root_vertices
};

NJS_CNK_MODEL al_adult_ino_left_leg_root_model = {
#include "assets/ChaoMain/al_adult_ino_left_leg_root_model.inc"
    al_adult_ino_left_leg_root_model_fields_0((Sint32*)&al_adult_ino_left_leg_root_vertices, (Sint16*)&al_adult_ino_left_leg_root_polygons)
};

NJS_CNK_OBJECT al_adult_ino_left_leg_root[2] = {
#include "assets/ChaoMain/al_adult_ino_left_leg_root.inc"
    al_adult_ino_left_leg_root_fields_0(&al_adult_ino_left_leg_root_model, &al_adult_ino_left_leg_root[0]),
};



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
            ChunkTexVertex vertices[5];
        } strip0;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[10];
        } strip1;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip2;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[7];
        } strip3;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[5];
        } strip4;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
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
            ChunkTexVertex vertices[3];
        } strip0;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[5];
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
            ChunkTexVertex vertices[3];
        } strip4;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip5;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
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
            ChunkTexVertex vertices[5];
        } strip9;
    } strips1;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture23;
    struct {
        Uint32 header;
        Uint16 count;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[6];
        } strip0;
    } strips2;
    Uint16 end;
} al_adult_ino_right_leg_root_polygons = {
ASSET_al_adult_ino_right_leg_root_polygons
};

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




size_assert(ChunkTexVertex, 6);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[19];
    Uint32 end;
} CnkNormalStream19;



CnkNormalStream27 al_adult_ino_right_leg_root_vertices = {
ASSET_al_adult_ino_right_leg_root_vertices
};

NJS_CNK_MODEL al_adult_ino_right_leg_root_model = {
#include "assets/ChaoMain/al_adult_ino_right_leg_root_model.inc"
    al_adult_ino_right_leg_root_model_fields_0((Sint32*)&al_adult_ino_right_leg_root_vertices, (Sint16*)&al_adult_ino_right_leg_root_polygons)
};

NJS_CNK_OBJECT al_adult_ino_right_leg_root[2] = {
#include "assets/ChaoMain/al_adult_ino_right_leg_root.inc"
    al_adult_ino_right_leg_root_fields_0(&al_adult_ino_right_leg_root_model, &al_adult_ino_right_leg_root[0]),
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
            ChunkTexVertex vertices[3];
        } strip1;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[5];
        } strip2;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[5];
        } strip3;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[10];
        } strip4;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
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
            ChunkTexVertex vertices[3];
        } strip8;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip9;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip10;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[6];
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
    Uint16 end;
} al_adult_ino_tail_root_polygons = {
ASSET_al_adult_ino_tail_root_polygons
};

CnkNormalStream19 al_adult_ino_tail_root_vertices = {
ASSET_al_adult_ino_tail_root_vertices
};

NJS_CNK_MODEL al_adult_ino_tail_root_model = {
#include "assets/ChaoMain/al_adult_ino_tail_root_model.inc"
    al_adult_ino_tail_root_model_fields_0((Sint32*)&al_adult_ino_tail_root_vertices, (Sint16 *)&al_adult_ino_tail_root_polygons)
};

NJS_CNK_OBJECT al_adult_ino_tail_root[2] = {
#include "assets/ChaoMain/al_adult_ino_tail_root.inc"
    al_adult_ino_tail_root_fields_0(&al_adult_ino_tail_root_model, &al_adult_ino_tail_root[0]),
};

extern Sint16 al_adult_ino_tongue_root_polygons[182];
extern CnkNormalStream28 al_adult_ino_tongue_root_vertices;
extern NJS_CNK_MODEL al_adult_ino_tongue_root_model;

Sint16 al_adult_ino_tongue_root_polygons[182] = {
ASSET_al_adult_ino_tongue_root_polygons
};

CnkNormalStream28 al_adult_ino_tongue_root_vertices = {
ASSET_al_adult_ino_tongue_root_vertices
};

NJS_CNK_MODEL al_adult_ino_tongue_root_model = {
#include "assets/ChaoMain/al_adult_ino_tongue_root_model.inc"
    al_adult_ino_tongue_root_model_fields_0((Sint32*)&al_adult_ino_tongue_root_vertices, al_adult_ino_tongue_root_polygons)
};

NJS_CNK_OBJECT al_adult_ino_tongue_root[2] = {
#include "assets/ChaoMain/al_adult_ino_tongue_root.inc"
    al_adult_ino_tongue_root_fields_0(&al_adult_ino_tongue_root_model, &al_adult_ino_tongue_root[0]),
};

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


typedef char CnkNormalStream21Layout[(
    sizeof(CnkNormalStream21) == 516 &&
    offsetof(CnkNormalStream21, header) == 0 &&
    offsetof(CnkNormalStream21, range) == 4 &&
    offsetof(CnkNormalStream21, vertices) == 8 &&
    offsetof(CnkNormalStream21, end) == 512
) ? 1 : -1];
extern Sint16 al_adult_kon_left_ear_root_polygons[172];
extern CnkNormalStream21 al_adult_kon_left_ear_root_vertices;
extern NJS_CNK_MODEL al_adult_kon_left_ear_root_model;

Sint16 al_adult_kon_left_ear_root_polygons[172] = {
ASSET_al_adult_kon_left_ear_root_polygons
};

CnkNormalStream21 al_adult_kon_left_ear_root_vertices = {
ASSET_al_adult_kon_left_ear_root_vertices
};

NJS_CNK_MODEL al_adult_kon_left_ear_root_model = {
#include "assets/ChaoMain/al_adult_kon_left_ear_root_model.inc"
    al_adult_kon_left_ear_root_model_fields_0((Sint32*)&al_adult_kon_left_ear_root_vertices, al_adult_kon_left_ear_root_polygons)
};

NJS_CNK_OBJECT al_adult_kon_left_ear_root[2] = {
#include "assets/ChaoMain/al_adult_kon_left_ear_root.inc"
    al_adult_kon_left_ear_root_fields_0(&al_adult_kon_left_ear_root_model, &al_adult_kon_left_ear_root[0]),
};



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
            ChunkTexVertex vertices[3];
        } strip0;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[5];
        } strip1;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[11];
        } strip2;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip3;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip4;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[19];
        } strip5;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip6;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip7;
    } strips0;
    Uint16 end;
} al_adult_kon_right_ear_root_polygons = {
ASSET_al_adult_kon_right_ear_root_polygons
};

CnkNormalStream21 al_adult_kon_right_ear_root_vertices = {
ASSET_al_adult_kon_right_ear_root_vertices
};

NJS_CNK_MODEL al_adult_kon_right_ear_root_model = {
#include "assets/ChaoMain/al_adult_kon_right_ear_root_model.inc"
    al_adult_kon_right_ear_root_model_fields_0((Sint32*)&al_adult_kon_right_ear_root_vertices, (Sint16 *)&al_adult_kon_right_ear_root_polygons)
};

NJS_CNK_OBJECT al_adult_kon_right_ear_root[2] = {
#include "assets/ChaoMain/al_adult_kon_right_ear_root.inc"
    al_adult_kon_right_ear_root_fields_0(&al_adult_kon_right_ear_root_model, &al_adult_kon_right_ear_root[0]),
};

extern Sint16 al_adult_kon_left_leg_root_polygons[188];
extern CnkNormalStream21 al_adult_kon_left_leg_root_vertices;
extern NJS_CNK_MODEL al_adult_kon_left_leg_root_model;

Sint16 al_adult_kon_left_leg_root_polygons[188] = {
ASSET_al_adult_kon_left_leg_root_polygons
};

CnkNormalStream21 al_adult_kon_left_leg_root_vertices = {
ASSET_al_adult_kon_left_leg_root_vertices
};

NJS_CNK_MODEL al_adult_kon_left_leg_root_model = {
#include "assets/ChaoMain/al_adult_kon_left_leg_root_model.inc"
    al_adult_kon_left_leg_root_model_fields_0((Sint32*)&al_adult_kon_left_leg_root_vertices, al_adult_kon_left_leg_root_polygons)
};

NJS_CNK_OBJECT al_adult_kon_left_leg_root[2] = {
#include "assets/ChaoMain/al_adult_kon_left_leg_root.inc"
    al_adult_kon_left_leg_root_fields_0(&al_adult_kon_left_leg_root_model, &al_adult_kon_left_leg_root[0]),
};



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
            ChunkTexVertex vertices[7];
        } strip0;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[8];
        } strip1;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[13];
        } strip2;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[5];
        } strip3;
    } strips0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture8;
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
            ChunkTexVertex vertices[6];
        } strip2;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[7];
        } strip3;
    } strips1;
    Uint16 end;
} al_adult_kon_right_leg_root_polygons = {
ASSET_al_adult_kon_right_leg_root_polygons
};

CnkNormalStream21 al_adult_kon_right_leg_root_vertices = {
ASSET_al_adult_kon_right_leg_root_vertices
};

NJS_CNK_MODEL al_adult_kon_right_leg_root_model = {
#include "assets/ChaoMain/al_adult_kon_right_leg_root_model.inc"
    al_adult_kon_right_leg_root_model_fields_0((Sint32*)&al_adult_kon_right_leg_root_vertices, (Sint16 *)&al_adult_kon_right_leg_root_polygons)
};

NJS_CNK_OBJECT al_adult_kon_right_leg_root[2] = {
#include "assets/ChaoMain/al_adult_kon_right_leg_root.inc"
    al_adult_kon_right_leg_root_fields_0(&al_adult_kon_right_leg_root_model, &al_adult_kon_right_leg_root[0]),
};

typedef char CnkNormalStream15Layout[(
    sizeof(CnkNormalStream15) == 372 &&
    offsetof(CnkNormalStream15, header) == 0 &&
    offsetof(CnkNormalStream15, range) == 4 &&
    offsetof(CnkNormalStream15, vertices) == 8 &&
    offsetof(CnkNormalStream15, end) == 368
) ? 1 : -1];
extern Sint16 al_adult_kon_tail_root_polygons[204];
extern CnkNormalStream15 al_adult_kon_tail_root_vertices;
extern NJS_CNK_MODEL al_adult_kon_tail_root_model;

Sint16 al_adult_kon_tail_root_polygons[204] = {
ASSET_al_adult_kon_tail_root_polygons
};

CnkNormalStream15 al_adult_kon_tail_root_vertices = {
ASSET_al_adult_kon_tail_root_vertices
};

NJS_CNK_MODEL al_adult_kon_tail_root_model = {
#include "assets/ChaoMain/al_adult_kon_tail_root_model.inc"
    al_adult_kon_tail_root_model_fields_0((Sint32*)&al_adult_kon_tail_root_vertices, al_adult_kon_tail_root_polygons)
};

NJS_CNK_OBJECT al_adult_kon_tail_root[2] = {
#include "assets/ChaoMain/al_adult_kon_tail_root.inc"
    al_adult_kon_tail_root_fields_0(&al_adult_kon_tail_root_model, &al_adult_kon_tail_root[0]),
};



size_assert(ChunkTexVertex, 6);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[14];
    Uint32 end;
} CnkNormalStream14;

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
            ChunkTexVertex vertices[3];
        } strip1;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[5];
        } strip2;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[18];
        } strip3;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip4;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip5;
    } strips0;
    Uint16 end;
} al_adult_kon_left_wing_root_polygons = {
ASSET_al_adult_kon_left_wing_root_polygons
};

CnkNormalStream14 al_adult_kon_left_wing_root_vertices = {
ASSET_al_adult_kon_left_wing_root_vertices
};

NJS_CNK_MODEL al_adult_kon_left_wing_root_model = {
#include "assets/ChaoMain/al_adult_kon_left_wing_root_model.inc"
    al_adult_kon_left_wing_root_model_fields_0((Sint32*)&al_adult_kon_left_wing_root_vertices, (Sint16 *)&al_adult_kon_left_wing_root_polygons)
};

NJS_CNK_OBJECT al_adult_kon_left_wing_root[2] = {
#include "assets/ChaoMain/al_adult_kon_left_wing_root.inc"
    al_adult_kon_left_wing_root_fields_0(&al_adult_kon_left_wing_root_model, &al_adult_kon_left_wing_root[0]),
};

typedef char CnkNormalStream14Layout[(
    sizeof(CnkNormalStream14) == 348 &&
    offsetof(CnkNormalStream14, header) == 0 &&
    offsetof(CnkNormalStream14, range) == 4 &&
    offsetof(CnkNormalStream14, vertices) == 8 &&
    offsetof(CnkNormalStream14, end) == 344
) ? 1 : -1];
extern Sint16 al_adult_kon_right_wing_root_polygons[128];
extern CnkNormalStream14 al_adult_kon_right_wing_root_vertices;
extern NJS_CNK_MODEL al_adult_kon_right_wing_root_model;

Sint16 al_adult_kon_right_wing_root_polygons[128] = {
ASSET_al_adult_kon_right_wing_root_polygons
};

CnkNormalStream14 al_adult_kon_right_wing_root_vertices = {
ASSET_al_adult_kon_right_wing_root_vertices
};

NJS_CNK_MODEL al_adult_kon_right_wing_root_model = {
#include "assets/ChaoMain/al_adult_kon_right_wing_root_model.inc"
    al_adult_kon_right_wing_root_model_fields_0((Sint32*)&al_adult_kon_right_wing_root_vertices, al_adult_kon_right_wing_root_polygons)
};

NJS_CNK_OBJECT al_adult_kon_right_wing_root[2] = {
#include "assets/ChaoMain/al_adult_kon_right_wing_root.inc"
    al_adult_kon_right_wing_root_fields_0(&al_adult_kon_right_wing_root_model, &al_adult_kon_right_wing_root[0]),
};


typedef char CnkNormalStream22Layout[(
    sizeof(CnkNormalStream22) == 540 &&
    offsetof(CnkNormalStream22, header) == 0 &&
    offsetof(CnkNormalStream22, range) == 4 &&
    offsetof(CnkNormalStream22, vertices) == 8 &&
    offsetof(CnkNormalStream22, end) == 536
) ? 1 : -1];
extern Sint16 al_adult_kuja_left_leg_root_polygons[196];
extern CnkNormalStream22 al_adult_kuja_left_leg_root_vertices;
extern NJS_CNK_MODEL al_adult_kuja_left_leg_root_model;


size_assert(CnkNormalStream26, 636);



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
            ChunkTexVertex vertices[11];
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
            ChunkTexVertex vertices[3];
        } strip4;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip5;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[14];
        } strip6;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[9];
        } strip7;
    } strips0;
    Uint16 end;
} al_adult_kuja_forehead_root_polygons = {
ASSET_al_adult_kuja_forehead_root_polygons
};

CnkNormalStream26 al_adult_kuja_forehead_root_vertices = {
ASSET_al_adult_kuja_forehead_root_vertices
};

NJS_CNK_MODEL al_adult_kuja_forehead_root_model = {
#include "assets/ChaoMain/al_adult_kuja_forehead_root_model.inc"
    al_adult_kuja_forehead_root_model_fields_0((Sint32 *)&al_adult_kuja_forehead_root_vertices, (Sint16 *)&al_adult_kuja_forehead_root_polygons)
};

NJS_CNK_OBJECT al_adult_kuja_forehead_root[2] = {
#include "assets/ChaoMain/al_adult_kuja_forehead_root.inc"
    al_adult_kuja_forehead_root_fields_0(&al_adult_kuja_forehead_root_model, &al_adult_kuja_forehead_root[0]),
};

Sint16 al_adult_kuja_left_leg_root_polygons[196] = {
ASSET_al_adult_kuja_left_leg_root_polygons
};

CnkNormalStream22 al_adult_kuja_left_leg_root_vertices = {
ASSET_al_adult_kuja_left_leg_root_vertices
};

NJS_CNK_MODEL al_adult_kuja_left_leg_root_model = {
#include "assets/ChaoMain/al_adult_kuja_left_leg_root_model.inc"
    al_adult_kuja_left_leg_root_model_fields_0((Sint32*)&al_adult_kuja_left_leg_root_vertices, al_adult_kuja_left_leg_root_polygons)
};

NJS_CNK_OBJECT al_adult_kuja_left_leg_root[2] = {
#include "assets/ChaoMain/al_adult_kuja_left_leg_root.inc"
    al_adult_kuja_left_leg_root_fields_0(&al_adult_kuja_left_leg_root_model, &al_adult_kuja_left_leg_root[0]),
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
            ChunkTexVertex vertices[14];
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
            ChunkTexVertex vertices[8];
        } strip3;
    } strips0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture8;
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
            ChunkTexVertex vertices[4];
        } strip2;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[6];
        } strip3;
    } strips1;
    Uint16 end;
} al_adult_kuja_right_leg_root_polygons = {
ASSET_al_adult_kuja_right_leg_root_polygons
};

CnkNormalStream22 al_adult_kuja_right_leg_root_vertices = {
ASSET_al_adult_kuja_right_leg_root_vertices
};

extern CnkNormalStream22 al_adult_kuja_right_leg_root_vertices;
extern NJS_CNK_MODEL al_adult_kuja_right_leg_root_model;

NJS_CNK_MODEL al_adult_kuja_right_leg_root_model = {
#include "assets/ChaoMain/al_adult_kuja_right_leg_root_model.inc"
    al_adult_kuja_right_leg_root_model_fields_0((Sint32*)&al_adult_kuja_right_leg_root_vertices, (Sint16*)&al_adult_kuja_right_leg_root_polygons)
};

NJS_CNK_OBJECT al_adult_kuja_right_leg_root[2] = {
#include "assets/ChaoMain/al_adult_kuja_right_leg_root.inc"
    al_adult_kuja_right_leg_root_fields_0(&al_adult_kuja_right_leg_root_model, &al_adult_kuja_right_leg_root[0]),
};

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

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[64];
    Uint32 end;
} CnkNormalStream64;
typedef char CnkNormalStream64Layout[(
    sizeof(CnkNormalStream64) == 1548 &&
    offsetof(CnkNormalStream64, header) == 0 &&
    offsetof(CnkNormalStream64, range) == 4 &&
    offsetof(CnkNormalStream64, vertices) == 8 &&
    offsetof(CnkNormalStream64, end) == 1544
) ? 1 : -1];
extern Sint16 al_adult_kuja_tail_root_polygons[276];
extern CnkNormalStream64 al_adult_kuja_tail_root_vertices;
extern NJS_CNK_MODEL al_adult_kuja_tail_root_model;

Sint16 al_adult_kuja_tail_root_polygons[276] = {
ASSET_al_adult_kuja_tail_root_polygons
};

CnkNormalStream64 al_adult_kuja_tail_root_vertices = {
ASSET_al_adult_kuja_tail_root_vertices
};

NJS_CNK_MODEL al_adult_kuja_tail_root_model = {
#include "assets/ChaoMain/al_adult_kuja_tail_root_model.inc"
    al_adult_kuja_tail_root_model_fields_0((Sint32*)&al_adult_kuja_tail_root_vertices, al_adult_kuja_tail_root_polygons)
};

NJS_CNK_OBJECT al_adult_kuja_tail_root[2] = {
#include "assets/ChaoMain/al_adult_kuja_tail_root.inc"
    al_adult_kuja_tail_root_fields_0(&al_adult_kuja_tail_root_model, &al_adult_kuja_tail_root[0]),
};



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
            ChunkTexVertex vertices[5];
        } strip0;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[20];
        } strip1;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[5];
        } strip2;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip3;
    } strips0;
    Uint16 end;
} al_adult_kuja_left_wing_root_polygons = {
ASSET_al_adult_kuja_left_wing_root_polygons
};

CnkNormalStream15 al_adult_kuja_left_wing_root_vertices = {
ASSET_al_adult_kuja_left_wing_root_vertices
};

NJS_CNK_MODEL al_adult_kuja_left_wing_root_model = {
#include "assets/ChaoMain/al_adult_kuja_left_wing_root_model.inc"
    al_adult_kuja_left_wing_root_model_fields_0((Sint32*)&al_adult_kuja_left_wing_root_vertices, (Sint16 *)&al_adult_kuja_left_wing_root_polygons)
};

NJS_CNK_OBJECT al_adult_kuja_left_wing_root[2] = {
#include "assets/ChaoMain/al_adult_kuja_left_wing_root.inc"
    al_adult_kuja_left_wing_root_fields_0(&al_adult_kuja_left_wing_root_model, &al_adult_kuja_left_wing_root[0]),
};

extern Sint16 al_adult_kuja_right_wing_root_polygons[120];

Sint16 al_adult_kuja_right_wing_root_polygons[120] = {
ASSET_al_adult_kuja_right_wing_root_polygons
};

typedef char CnkNormalStream15Layout[(
    sizeof(CnkNormalStream15) == 372 &&
    offsetof(CnkNormalStream15, header) == 0 &&
    offsetof(CnkNormalStream15, range) == 4 &&
    offsetof(CnkNormalStream15, vertices) == 8 &&
    offsetof(CnkNormalStream15, end) == 368
) ? 1 : -1];

extern CnkNormalStream15 al_adult_kuja_right_wing_root_vertices;
extern NJS_CNK_MODEL al_adult_kuja_right_wing_root_model;

CnkNormalStream15 al_adult_kuja_right_wing_root_vertices = {
ASSET_al_adult_kuja_right_wing_root_vertices
};

NJS_CNK_MODEL al_adult_kuja_right_wing_root_model = {
#include "assets/ChaoMain/al_adult_kuja_right_wing_root_model.inc"
    al_adult_kuja_right_wing_root_model_fields_0((Sint32*)&al_adult_kuja_right_wing_root_vertices, al_adult_kuja_right_wing_root_polygons)
};

NJS_CNK_OBJECT al_adult_kuja_right_wing_root[2] = {
#include "assets/ChaoMain/al_adult_kuja_right_wing_root.inc"
    al_adult_kuja_right_wing_root_fields_0(&al_adult_kuja_right_wing_root_model, &al_adult_kuja_right_wing_root[0]),
};


typedef char CnkNormalStream31Layout[(
    sizeof(CnkNormalStream31) == 756 &&
    offsetof(CnkNormalStream31, header) == 0 &&
    offsetof(CnkNormalStream31, range) == 4 &&
    offsetof(CnkNormalStream31, vertices) == 8 &&
    offsetof(CnkNormalStream31, end) == 752
) ? 1 : -1];


size_assert(ChunkTexVertex, 6);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[18];
    Uint32 end;
} CnkNormalStream18;

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[30];
    Uint32 end;
} CnkNormalStream30;

extern NJS_CNK_OBJECT al_adult_kuma_left_arm_node1;

NJS_CNK_OBJECT al_adult_kuma_left_arm_node1 = {
ASSET_al_adult_kuma_left_arm_node1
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
            ChunkTexVertex vertices[5];
        } strip0;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip1;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[7];
        } strip2;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[7];
        } strip3;
    } strips0;
    struct {
        Uint16 command;
        Uint16 size;
        Uint32 specular;
    } material8;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture9;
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
    } strips1;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture14;
    struct {
        Uint32 header;
        Uint16 count;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[6];
        } strip0;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip1;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[11];
        } strip2;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[10];
        } strip3;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[5];
        } strip4;
    } strips2;
    Uint16 end;
} al_adult_kuma_left_arm_root_polygons = {
ASSET_al_adult_kuma_left_arm_root_polygons
};

CnkNormalStream30 al_adult_kuma_left_arm_root_vertices = {
ASSET_al_adult_kuma_left_arm_root_vertices
};

NJS_CNK_MODEL al_adult_kuma_left_arm_root_model = {
#include "assets/ChaoMain/al_adult_kuma_left_arm_root_model.inc"
    al_adult_kuma_left_arm_root_model_fields_0((Sint32*)&al_adult_kuma_left_arm_root_vertices, (Sint16 *)&al_adult_kuma_left_arm_root_polygons)
};

NJS_CNK_OBJECT al_adult_kuma_left_arm_root[2] = {
#include "assets/ChaoMain/al_adult_kuma_left_arm_root.inc"
    al_adult_kuma_left_arm_root_fields_0(&al_adult_kuma_left_arm_root_model, &al_adult_kuma_left_arm_node1, &al_adult_kuma_left_arm_root[0]),
};

NJS_CNK_OBJECT al_adult_kuma_right_arm_node1 = {
ASSET_al_adult_kuma_right_arm_node1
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
            ChunkTexVertex vertices[7];
        } strip0;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip1;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[7];
        } strip2;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[5];
        } strip3;
    } strips0;
    struct {
        Uint16 command;
        Uint16 size;
        Uint32 specular;
    } material8;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture9;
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
    } strips1;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture14;
    struct {
        Uint32 header;
        Uint16 count;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[6];
        } strip0;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip1;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[11];
        } strip2;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[10];
        } strip3;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[5];
        } strip4;
    } strips2;
    Uint16 end;
} al_adult_kuma_right_arm_root_polygons = {
ASSET_al_adult_kuma_right_arm_root_polygons
};

CnkNormalStream30 al_adult_kuma_right_arm_root_vertices = {
ASSET_al_adult_kuma_right_arm_root_vertices
};

NJS_CNK_MODEL al_adult_kuma_right_arm_root_model = {
#include "assets/ChaoMain/al_adult_kuma_right_arm_root_model.inc"
    al_adult_kuma_right_arm_root_model_fields_0((Sint32*)&al_adult_kuma_right_arm_root_vertices, (Sint16 *)&al_adult_kuma_right_arm_root_polygons)
};

NJS_CNK_OBJECT al_adult_kuma_right_arm_root[2] = {
#include "assets/ChaoMain/al_adult_kuma_right_arm_root.inc"
    al_adult_kuma_right_arm_root_fields_0(&al_adult_kuma_right_arm_root_model, &al_adult_kuma_right_arm_node1, &al_adult_kuma_right_arm_root[0]),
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
            ChunkTexVertex vertices[5];
        } strip0;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[9];
        } strip1;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[7];
        } strip2;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[6];
        } strip3;
    } strips0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture8;
    struct {
        Uint32 header;
        Uint16 count;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[7];
        } strip0;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[7];
        } strip1;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip2;
    } strips1;
    Uint16 end;
} al_adult_kuma_left_ear_root_polygons = {
ASSET_al_adult_kuma_left_ear_root_polygons
};

CnkNormalStream18 al_adult_kuma_left_ear_root_vertices = {
ASSET_al_adult_kuma_left_ear_root_vertices
};

NJS_CNK_MODEL al_adult_kuma_left_ear_root_model = {
#include "assets/ChaoMain/al_adult_kuma_left_ear_root_model.inc"
    al_adult_kuma_left_ear_root_model_fields_0((Sint32*)&al_adult_kuma_left_ear_root_vertices, (Sint16 *)&al_adult_kuma_left_ear_root_polygons)
};

NJS_CNK_OBJECT al_adult_kuma_left_ear_root[2] = {
#include "assets/ChaoMain/al_adult_kuma_left_ear_root.inc"
    al_adult_kuma_left_ear_root_fields_0(&al_adult_kuma_left_ear_root_model, &al_adult_kuma_left_ear_root[0]),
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
        struct {
            Sint16 length;
            ChunkTexVertex vertices[5];
        } strip1;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[8];
        } strip2;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[8];
        } strip3;
    } strips0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture8;
    struct {
        Uint32 header;
        Uint16 count;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[7];
        } strip0;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[7];
        } strip1;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip2;
    } strips1;
    Uint16 end;
} al_adult_kuma_right_ear_root_polygons = {
ASSET_al_adult_kuma_right_ear_root_polygons
};

CnkNormalStream18 al_adult_kuma_right_ear_root_vertices = {
ASSET_al_adult_kuma_right_ear_root_vertices
};

NJS_CNK_MODEL al_adult_kuma_right_ear_root_model = {
#include "assets/ChaoMain/al_adult_kuma_right_ear_root_model.inc"
    al_adult_kuma_right_ear_root_model_fields_0((Sint32*)&al_adult_kuma_right_ear_root_vertices, (Sint16 *)&al_adult_kuma_right_ear_root_polygons)
};

NJS_CNK_OBJECT al_adult_kuma_right_ear_root[2] = {
#include "assets/ChaoMain/al_adult_kuma_right_ear_root.inc"
    al_adult_kuma_right_ear_root_fields_0(&al_adult_kuma_right_ear_root_model, &al_adult_kuma_right_ear_root[0]),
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
            ChunkTexVertex vertices[3];
        } strip0;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[5];
        } strip1;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[5];
        } strip2;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[5];
        } strip3;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip4;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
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
            ChunkTexVertex vertices[11];
        } strip0;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[5];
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
            ChunkTexVertex vertices[9];
        } strip4;
    } strips1;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture18;
    struct {
        Uint32 header;
        Uint16 count;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[5];
        } strip0;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip1;
    } strips2;
    Uint16 end;
} al_adult_kuma_left_leg_root_polygons = {
ASSET_al_adult_kuma_left_leg_root_polygons
};

CnkNormalStream31 al_adult_kuma_left_leg_root_vertices = {
ASSET_al_adult_kuma_left_leg_root_vertices
};

NJS_CNK_MODEL al_adult_kuma_left_leg_root_model = {
#include "assets/ChaoMain/al_adult_kuma_left_leg_root_model.inc"
    al_adult_kuma_left_leg_root_model_fields_0((Sint32*)&al_adult_kuma_left_leg_root_vertices, (Sint16 *)&al_adult_kuma_left_leg_root_polygons)
};

NJS_CNK_OBJECT al_adult_kuma_left_leg_root[2] = {
#include "assets/ChaoMain/al_adult_kuma_left_leg_root.inc"
    al_adult_kuma_left_leg_root_fields_0(&al_adult_kuma_left_leg_root_model, &al_adult_kuma_left_leg_root[0]),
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
            ChunkTexVertex vertices[3];
        } strip0;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[5];
        } strip1;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[5];
        } strip2;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[5];
        } strip3;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip4;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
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
            ChunkTexVertex vertices[11];
        } strip4;
    } strips1;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture18;
    struct {
        Uint32 header;
        Uint16 count;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[5];
        } strip0;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip1;
    } strips2;
    Uint16 end;
} al_adult_kuma_right_leg_root_polygons = {
ASSET_al_adult_kuma_right_leg_root_polygons
};
extern CnkNormalStream31 al_adult_kuma_right_leg_root_vertices;
extern NJS_CNK_MODEL al_adult_kuma_right_leg_root_model;

CnkNormalStream31 al_adult_kuma_right_leg_root_vertices = {
ASSET_al_adult_kuma_right_leg_root_vertices
};

NJS_CNK_MODEL al_adult_kuma_right_leg_root_model = {
#include "assets/ChaoMain/al_adult_kuma_right_leg_root_model.inc"
    al_adult_kuma_right_leg_root_model_fields_0((Sint32*)&al_adult_kuma_right_leg_root_vertices, (Sint16 *)&al_adult_kuma_right_leg_root_polygons)
};

NJS_CNK_OBJECT al_adult_kuma_right_leg_root[2] = {
#include "assets/ChaoMain/al_adult_kuma_right_leg_root.inc"
    al_adult_kuma_right_leg_root_fields_0(&al_adult_kuma_right_leg_root_model, &al_adult_kuma_right_leg_root[0]),
};


typedef char CnkNormalStream21Layout[(
    sizeof(CnkNormalStream21) == 516 &&
    offsetof(CnkNormalStream21, header) == 0 &&
    offsetof(CnkNormalStream21, range) == 4 &&
    offsetof(CnkNormalStream21, vertices) == 8 &&
    offsetof(CnkNormalStream21, end) == 512
) ? 1 : -1];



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
            ChunkTexVertex vertices[20];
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
            ChunkTexVertex vertices[3];
        } strip4;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip5;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip6;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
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
            ChunkTexVertex vertices[4];
        } strip11;
    } strips0;
    Uint16 end;
} al_adult_oum_forehead_root_polygons = {
ASSET_al_adult_oum_forehead_root_polygons
};

CnkNormalStream22 al_adult_oum_forehead_root_vertices = {
ASSET_al_adult_oum_forehead_root_vertices
};

NJS_CNK_MODEL al_adult_oum_forehead_root_model = {
#include "assets/ChaoMain/al_adult_oum_forehead_root_model.inc"
    al_adult_oum_forehead_root_model_fields_0((Sint32*)&al_adult_oum_forehead_root_vertices, (Sint16 *)&al_adult_oum_forehead_root_polygons)
};

NJS_CNK_OBJECT al_adult_oum_forehead_root[2] = {
#include "assets/ChaoMain/al_adult_oum_forehead_root.inc"
    al_adult_oum_forehead_root_fields_0(&al_adult_oum_forehead_root_model, &al_adult_oum_forehead_root[0]),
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
            ChunkTexVertex vertices[3];
        } strip1;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip2;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[8];
        } strip3;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[11];
        } strip4;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip5;
    } strips0;
    struct {
        Uint16 command;
        Uint16 size;
        Uint32 specular;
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
            ChunkTexVertex vertices[7];
        } strip0;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[7];
        } strip1;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[7];
        } strip2;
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
            ChunkTexVertex vertices[5];
        } strip0;
    } strips2;
    Uint16 end;
} al_adult_oum_left_leg_root_polygons = {
ASSET_al_adult_oum_left_leg_root_polygons
};

extern CnkNormalStream21 al_adult_oum_left_leg_root_vertices;
extern NJS_CNK_MODEL al_adult_oum_left_leg_root_model;

CnkNormalStream21 al_adult_oum_left_leg_root_vertices = {
ASSET_al_adult_oum_left_leg_root_vertices
};

NJS_CNK_MODEL al_adult_oum_left_leg_root_model = {
#include "assets/ChaoMain/al_adult_oum_left_leg_root_model.inc"
    al_adult_oum_left_leg_root_model_fields_0((Sint32*)&al_adult_oum_left_leg_root_vertices, (Sint16 *)&al_adult_oum_left_leg_root_polygons)
};

NJS_CNK_OBJECT al_adult_oum_left_leg_root[2] = {
#include "assets/ChaoMain/al_adult_oum_left_leg_root.inc"
    al_adult_oum_left_leg_root_fields_0(&al_adult_oum_left_leg_root_model, &al_adult_oum_left_leg_root[0]),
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
            ChunkTexVertex vertices[3];
        } strip1;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip2;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[8];
        } strip3;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[11];
        } strip4;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip5;
    } strips0;
    struct {
        Uint16 command;
        Uint16 size;
        Uint32 specular;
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
            ChunkTexVertex vertices[7];
        } strip0;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[7];
        } strip1;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[7];
        } strip2;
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
            ChunkTexVertex vertices[5];
        } strip0;
    } strips2;
    Uint16 end;
} al_adult_oum_right_leg_root_polygons = {
ASSET_al_adult_oum_right_leg_root_polygons
};

typedef char CnkNormalStream22Layout[(
    sizeof(CnkNormalStream22) == 540 &&
    offsetof(CnkNormalStream22, header) == 0 &&
    offsetof(CnkNormalStream22, range) == 4 &&
    offsetof(CnkNormalStream22, vertices) == 8 &&
    offsetof(CnkNormalStream22, end) == 536
) ? 1 : -1];




size_assert(ChunkTexVertex, 6);



CnkNormalStream21 al_adult_oum_right_leg_root_vertices = {
ASSET_al_adult_oum_right_leg_root_vertices
};

NJS_CNK_MODEL al_adult_oum_right_leg_root_model = {
#include "assets/ChaoMain/al_adult_oum_right_leg_root_model.inc"
    al_adult_oum_right_leg_root_model_fields_0((Sint32*)&al_adult_oum_right_leg_root_vertices, (Sint16*)&al_adult_oum_right_leg_root_polygons)
};

NJS_CNK_OBJECT al_adult_oum_right_leg_root[2] = {
#include "assets/ChaoMain/al_adult_oum_right_leg_root.inc"
    al_adult_oum_right_leg_root_fields_0(&al_adult_oum_right_leg_root_model, &al_adult_oum_right_leg_root[0]),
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
            ChunkTexVertex vertices[5];
        } strip0;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip1;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[23];
        } strip2;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[13];
        } strip3;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip4;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip5;
    } strips0;
    Uint16 end;
} al_adult_oum_tail_root_polygons = {
ASSET_al_adult_oum_tail_root_polygons
};

CnkNormalStream22 al_adult_oum_tail_root_vertices = {
ASSET_al_adult_oum_tail_root_vertices
};

extern CnkNormalStream22 al_adult_oum_tail_root_vertices;
extern NJS_CNK_MODEL al_adult_oum_tail_root_model;

NJS_CNK_MODEL al_adult_oum_tail_root_model = {
#include "assets/ChaoMain/al_adult_oum_tail_root_model.inc"
    al_adult_oum_tail_root_model_fields_0((Sint32*)&al_adult_oum_tail_root_vertices, (Sint16 *)&al_adult_oum_tail_root_polygons)
};

NJS_CNK_OBJECT al_adult_oum_tail_root[2] = {
#include "assets/ChaoMain/al_adult_oum_tail_root.inc"
    al_adult_oum_tail_root_fields_0(&al_adult_oum_tail_root_model, &al_adult_oum_tail_root[0]),
};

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


typedef char CnkNormalStream14Layout[(
    sizeof(CnkNormalStream14) == 348 &&
    offsetof(CnkNormalStream14, header) == 0 &&
    offsetof(CnkNormalStream14, range) == 4 &&
    offsetof(CnkNormalStream14, vertices) == 8 &&
    offsetof(CnkNormalStream14, end) == 344
) ? 1 : -1];
extern Sint16 al_adult_oum_left_wing_root_polygons[120];
extern CnkNormalStream14 al_adult_oum_left_wing_root_vertices;
extern NJS_CNK_MODEL al_adult_oum_left_wing_root_model;

Sint16 al_adult_oum_left_wing_root_polygons[120] = {
ASSET_al_adult_oum_left_wing_root_polygons
};

CnkNormalStream14 al_adult_oum_left_wing_root_vertices = {
ASSET_al_adult_oum_left_wing_root_vertices
};

NJS_CNK_MODEL al_adult_oum_left_wing_root_model = {
#include "assets/ChaoMain/al_adult_oum_left_wing_root_model.inc"
    al_adult_oum_left_wing_root_model_fields_0((Sint32*)&al_adult_oum_left_wing_root_vertices, al_adult_oum_left_wing_root_polygons)
};

NJS_CNK_OBJECT al_adult_oum_left_wing_root[2] = {
#include "assets/ChaoMain/al_adult_oum_left_wing_root.inc"
    al_adult_oum_left_wing_root_fields_0(&al_adult_oum_left_wing_root_model, &al_adult_oum_left_wing_root[0]),
};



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
            ChunkTexVertex vertices[20];
        } strip1;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip2;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip3;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip4;
    } strips0;
    Uint16 end;
} al_adult_oum_right_wing_root_polygons = {
ASSET_al_adult_oum_right_wing_root_polygons
};

CnkNormalStream14 al_adult_oum_right_wing_root_vertices = {
ASSET_al_adult_oum_right_wing_root_vertices
};

NJS_CNK_MODEL al_adult_oum_right_wing_root_model = {
#include "assets/ChaoMain/al_adult_oum_right_wing_root_model.inc"
    al_adult_oum_right_wing_root_model_fields_0((Sint32*)&al_adult_oum_right_wing_root_vertices, (Sint16 *)&al_adult_oum_right_wing_root_polygons)
};

NJS_CNK_OBJECT al_adult_oum_right_wing_root[2] = {
#include "assets/ChaoMain/al_adult_oum_right_wing_root.inc"
    al_adult_oum_right_wing_root_fields_0(&al_adult_oum_right_wing_root_model, &al_adult_oum_right_wing_root[0]),
};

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


typedef char CnkNormalStream17Layout[(
    sizeof(CnkNormalStream17) == 420 &&
    offsetof(CnkNormalStream17, header) == 0 &&
    offsetof(CnkNormalStream17, range) == 4 &&
    offsetof(CnkNormalStream17, vertices) == 8 &&
    offsetof(CnkNormalStream17, end) == 416
) ? 1 : -1];
extern Sint16 al_adult_pen_left_arm_root_polygons[154];
extern CnkNormalStream17 al_adult_pen_left_arm_root_vertices;

NJS_CNK_OBJECT al_adult_pen_left_arm_node1 = {
ASSET_al_adult_pen_left_arm_node1
};

Sint16 al_adult_pen_left_arm_root_polygons[154] = {
ASSET_al_adult_pen_left_arm_root_polygons
};

CnkNormalStream17 al_adult_pen_left_arm_root_vertices = {
ASSET_al_adult_pen_left_arm_root_vertices
};

extern NJS_CNK_MODEL al_adult_pen_left_arm_root_model;

extern NJS_CNK_OBJECT al_adult_pen_left_arm_node1;

NJS_CNK_MODEL al_adult_pen_left_arm_root_model = {
#include "assets/ChaoMain/al_adult_pen_left_arm_root_model.inc"
    al_adult_pen_left_arm_root_model_fields_0((Sint32*)&al_adult_pen_left_arm_root_vertices, al_adult_pen_left_arm_root_polygons)
};

NJS_CNK_OBJECT al_adult_pen_left_arm_root[2] = {
#include "assets/ChaoMain/al_adult_pen_left_arm_root.inc"
    al_adult_pen_left_arm_root_fields_0(&al_adult_pen_left_arm_root_model, &al_adult_pen_left_arm_node1, &al_adult_pen_left_arm_root[0]),
};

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


typedef char CnkNormalStream17Layout[(
    sizeof(CnkNormalStream17) == 420 &&
    offsetof(CnkNormalStream17, header) == 0 &&
    offsetof(CnkNormalStream17, range) == 4 &&
    offsetof(CnkNormalStream17, vertices) == 8 &&
    offsetof(CnkNormalStream17, end) == 416
) ? 1 : -1];
extern Sint16 al_adult_pen_right_arm_root_polygons[154];
extern CnkNormalStream17 al_adult_pen_right_arm_root_vertices;
extern NJS_CNK_MODEL al_adult_pen_right_arm_root_model;

NJS_CNK_OBJECT al_adult_pen_right_arm_node1 = {
ASSET_al_adult_pen_right_arm_node1
};

Sint16 al_adult_pen_right_arm_root_polygons[154] = {
ASSET_al_adult_pen_right_arm_root_polygons
};

CnkNormalStream17 al_adult_pen_right_arm_root_vertices = {
ASSET_al_adult_pen_right_arm_root_vertices
};

NJS_CNK_MODEL al_adult_pen_right_arm_root_model = {
#include "assets/ChaoMain/al_adult_pen_right_arm_root_model.inc"
    al_adult_pen_right_arm_root_model_fields_0((Sint32*)&al_adult_pen_right_arm_root_vertices, al_adult_pen_right_arm_root_polygons)
};

NJS_CNK_OBJECT al_adult_pen_right_arm_root[2] = {
#include "assets/ChaoMain/al_adult_pen_right_arm_root.inc"
    al_adult_pen_right_arm_root_fields_0(&al_adult_pen_right_arm_root_model, &al_adult_pen_right_arm_node1, &al_adult_pen_right_arm_root[0]),
};

typedef char CnkNormalStream24Layout[(
    sizeof(CnkNormalStream24) == 588 &&
    offsetof(CnkNormalStream24, header) == 0 &&
    offsetof(CnkNormalStream24, range) == 4 &&
    offsetof(CnkNormalStream24, vertices) == 8 &&
    offsetof(CnkNormalStream24, end) == 584
) ? 1 : -1];
extern Sint16 al_adult_pen_forehead_root_polygons[170];
extern CnkNormalStream24 al_adult_pen_forehead_root_vertices;
extern NJS_CNK_MODEL al_adult_pen_forehead_root_model;

Sint16 al_adult_pen_forehead_root_polygons[170] = {
ASSET_al_adult_pen_forehead_root_polygons
};

CnkNormalStream24 al_adult_pen_forehead_root_vertices = {
ASSET_al_adult_pen_forehead_root_vertices
};

NJS_CNK_MODEL al_adult_pen_forehead_root_model = {
#include "assets/ChaoMain/al_adult_pen_forehead_root_model.inc"
    al_adult_pen_forehead_root_model_fields_0((Sint32*)&al_adult_pen_forehead_root_vertices, al_adult_pen_forehead_root_polygons)
};

NJS_CNK_OBJECT al_adult_pen_forehead_root[2] = {
#include "assets/ChaoMain/al_adult_pen_forehead_root.inc"
    al_adult_pen_forehead_root_fields_0(&al_adult_pen_forehead_root_model, &al_adult_pen_forehead_root[0]),
};

typedef char CnkNormalStream20Layout[(
    sizeof(CnkNormalStream20) == 492 &&
    offsetof(CnkNormalStream20, header) == 0 &&
    offsetof(CnkNormalStream20, range) == 4 &&
    offsetof(CnkNormalStream20, vertices) == 8 &&
    offsetof(CnkNormalStream20, end) == 488
) ? 1 : -1];
extern Sint16 al_adult_pen_left_leg_root_polygons[226];
extern CnkNormalStream20 al_adult_pen_left_leg_root_vertices;
extern NJS_CNK_MODEL al_adult_pen_left_leg_root_model;

Sint16 al_adult_pen_left_leg_root_polygons[226] = {
ASSET_al_adult_pen_left_leg_root_polygons
};

CnkNormalStream20 al_adult_pen_left_leg_root_vertices = {
ASSET_al_adult_pen_left_leg_root_vertices
};

NJS_CNK_MODEL al_adult_pen_left_leg_root_model = {
#include "assets/ChaoMain/al_adult_pen_left_leg_root_model.inc"
    al_adult_pen_left_leg_root_model_fields_0((Sint32*)&al_adult_pen_left_leg_root_vertices, al_adult_pen_left_leg_root_polygons)
};

NJS_CNK_OBJECT al_adult_pen_left_leg_root[2] = {
#include "assets/ChaoMain/al_adult_pen_left_leg_root.inc"
    al_adult_pen_left_leg_root_fields_0(&al_adult_pen_left_leg_root_model, &al_adult_pen_left_leg_root[0]),
};

extern Sint16 al_adult_pen_right_leg_root_polygons[218];
extern CnkNormalStream20 al_adult_pen_right_leg_root_vertices;
extern NJS_CNK_MODEL al_adult_pen_right_leg_root_model;

Sint16 al_adult_pen_right_leg_root_polygons[218] = {
ASSET_al_adult_pen_right_leg_root_polygons
};

CnkNormalStream20 al_adult_pen_right_leg_root_vertices = {
ASSET_al_adult_pen_right_leg_root_vertices
};

NJS_CNK_MODEL al_adult_pen_right_leg_root_model = {
#include "assets/ChaoMain/al_adult_pen_right_leg_root_model.inc"
    al_adult_pen_right_leg_root_model_fields_0((Sint32*)&al_adult_pen_right_leg_root_vertices, al_adult_pen_right_leg_root_polygons)
};

NJS_CNK_OBJECT al_adult_pen_right_leg_root[2] = {
#include "assets/ChaoMain/al_adult_pen_right_leg_root.inc"
    al_adult_pen_right_leg_root_fields_0(&al_adult_pen_right_leg_root_model, &al_adult_pen_right_leg_root[0]),
};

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

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[40];
    Uint32 end;
} CnkNormalStream40;
typedef char CnkNormalStream40Layout[(
    sizeof(CnkNormalStream40) == 972 &&
    offsetof(CnkNormalStream40, header) == 0 &&
    offsetof(CnkNormalStream40, range) == 4 &&
    offsetof(CnkNormalStream40, vertices) == 8 &&
    offsetof(CnkNormalStream40, end) == 968
) ? 1 : -1];
extern Sint16 al_adult_phen_forehead_root_polygons[294];
extern CnkNormalStream40 al_adult_phen_forehead_root_vertices;

Sint16 al_adult_phen_forehead_root_polygons[294] = {
ASSET_al_adult_phen_forehead_root_polygons
};

CnkNormalStream40 al_adult_phen_forehead_root_vertices = {
ASSET_al_adult_phen_forehead_root_vertices
};

extern NJS_CNK_MODEL al_adult_phen_forehead_root_model;

NJS_CNK_MODEL al_adult_phen_forehead_root_model = {
#include "assets/ChaoMain/al_adult_phen_forehead_root_model.inc"
    al_adult_phen_forehead_root_model_fields_0((Sint32*)&al_adult_phen_forehead_root_vertices, al_adult_phen_forehead_root_polygons)
};

NJS_CNK_OBJECT al_adult_phen_forehead_root[2] = {
#include "assets/ChaoMain/al_adult_phen_forehead_root.inc"
    al_adult_phen_forehead_root_fields_0(&al_adult_phen_forehead_root_model, &al_adult_phen_forehead_root[0]),
};

typedef char CnkNormalStream22Layout[(
    sizeof(CnkNormalStream22) == 540 &&
    offsetof(CnkNormalStream22, header) == 0 &&
    offsetof(CnkNormalStream22, range) == 4 &&
    offsetof(CnkNormalStream22, vertices) == 8 &&
    offsetof(CnkNormalStream22, end) == 536
) ? 1 : -1];
extern Sint16 al_adult_phen_left_leg_root_polygons[240];
extern CnkNormalStream22 al_adult_phen_left_leg_root_vertices;
extern NJS_CNK_MODEL al_adult_phen_left_leg_root_model;

Sint16 al_adult_phen_left_leg_root_polygons[240] = {
ASSET_al_adult_phen_left_leg_root_polygons
};

CnkNormalStream22 al_adult_phen_left_leg_root_vertices = {
ASSET_al_adult_phen_left_leg_root_vertices
};

NJS_CNK_MODEL al_adult_phen_left_leg_root_model = {
#include "assets/ChaoMain/al_adult_phen_left_leg_root_model.inc"
    al_adult_phen_left_leg_root_model_fields_0((Sint32*)&al_adult_phen_left_leg_root_vertices, al_adult_phen_left_leg_root_polygons)
};

NJS_CNK_OBJECT al_adult_phen_left_leg_root[2] = {
#include "assets/ChaoMain/al_adult_phen_left_leg_root.inc"
    al_adult_phen_left_leg_root_fields_0(&al_adult_phen_left_leg_root_model, &al_adult_phen_left_leg_root[0]),
};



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
            ChunkTexVertex vertices[8];
        } strip0;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[5];
        } strip1;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[5];
        } strip2;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip3;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[8];
        } strip4;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip5;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip6;
    } strips0;
    struct {
        Uint16 command;
        Uint16 size;
        Uint32 specular;
    } material11;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture12;
    struct {
        Uint32 header;
        Uint16 count;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[7];
        } strip0;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[7];
        } strip1;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[7];
        } strip2;
    } strips1;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture18;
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
    } strips2;
    Uint16 end;
} al_adult_phen_right_leg_root_polygons = {
ASSET_al_adult_phen_right_leg_root_polygons
};

extern CnkNormalStream22 al_adult_phen_right_leg_root_vertices;
extern NJS_CNK_MODEL al_adult_phen_right_leg_root_model;

CnkNormalStream22 al_adult_phen_right_leg_root_vertices = {
ASSET_al_adult_phen_right_leg_root_vertices
};

NJS_CNK_MODEL al_adult_phen_right_leg_root_model = {
#include "assets/ChaoMain/al_adult_phen_right_leg_root_model.inc"
    al_adult_phen_right_leg_root_model_fields_0((Sint32*)&al_adult_phen_right_leg_root_vertices, (Sint16*)&al_adult_phen_right_leg_root_polygons)
};

NJS_CNK_OBJECT al_adult_phen_right_leg_root[2] = {
#include "assets/ChaoMain/al_adult_phen_right_leg_root.inc"
    al_adult_phen_right_leg_root_fields_0(&al_adult_phen_right_leg_root_model, &al_adult_phen_right_leg_root[0]),
};



size_assert(ChunkTexVertex, 6);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[42];
    Uint32 end;
} CnkNormalStream42;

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
            ChunkTexVertex vertices[7];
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
            ChunkTexVertex vertices[5];
        } strip3;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip4;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[7];
        } strip5;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[5];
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
            ChunkTexVertex vertices[7];
        } strip9;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[5];
        } strip10;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[7];
        } strip11;
    } strips0;
    Uint16 end;
} al_adult_phen_tail_root_polygons = {
ASSET_al_adult_phen_tail_root_polygons
};

CnkNormalStream42 al_adult_phen_tail_root_vertices = {
ASSET_al_adult_phen_tail_root_vertices
};

typedef char CnkNormalStream42Layout[(
    sizeof(CnkNormalStream42) == 1020 &&
    offsetof(CnkNormalStream42, header) == 0 &&
    offsetof(CnkNormalStream42, range) == 4 &&
    offsetof(CnkNormalStream42, vertices) == 8 &&
    offsetof(CnkNormalStream42, end) == 1016
) ? 1 : -1];

extern CnkNormalStream42 al_adult_phen_tail_root_vertices;
extern NJS_CNK_MODEL al_adult_phen_tail_root_model;

NJS_CNK_MODEL al_adult_phen_tail_root_model = {
#include "assets/ChaoMain/al_adult_phen_tail_root_model.inc"
    al_adult_phen_tail_root_model_fields_0((Sint32*)&al_adult_phen_tail_root_vertices, (Sint16*)&al_adult_phen_tail_root_polygons)
};

NJS_CNK_OBJECT al_adult_phen_tail_root[2] = {
#include "assets/ChaoMain/al_adult_phen_tail_root.inc"
    al_adult_phen_tail_root_fields_0(&al_adult_phen_tail_root_model, &al_adult_phen_tail_root[0]),
};

extern Sint16 al_adult_phen_left_wing_root_polygons[220];

Sint16 al_adult_phen_left_wing_root_polygons[220] = {
ASSET_al_adult_phen_left_wing_root_polygons
};

typedef char CnkNormalStream24Layout[(
    sizeof(CnkNormalStream24) == 588 &&
    offsetof(CnkNormalStream24, header) == 0 &&
    offsetof(CnkNormalStream24, range) == 4 &&
    offsetof(CnkNormalStream24, vertices) == 8 &&
    offsetof(CnkNormalStream24, end) == 584
) ? 1 : -1];
extern CnkNormalStream24 al_adult_phen_left_wing_root_vertices;
extern NJS_CNK_MODEL al_adult_phen_left_wing_root_model;

CnkNormalStream24 al_adult_phen_left_wing_root_vertices = {
ASSET_al_adult_phen_left_wing_root_vertices
};

NJS_CNK_MODEL al_adult_phen_left_wing_root_model = {
#include "assets/ChaoMain/al_adult_phen_left_wing_root_model.inc"
    al_adult_phen_left_wing_root_model_fields_0((Sint32*)&al_adult_phen_left_wing_root_vertices, al_adult_phen_left_wing_root_polygons)
};

NJS_CNK_OBJECT al_adult_phen_left_wing_root[2] = {
#include "assets/ChaoMain/al_adult_phen_left_wing_root.inc"
    al_adult_phen_left_wing_root_fields_0(&al_adult_phen_left_wing_root_model, &al_adult_phen_left_wing_root[0]),
};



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
            ChunkTexVertex vertices[3];
        } strip0;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip1;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[5];
        } strip2;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[15];
        } strip3;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip4;
    } strips0;
    struct {
        Uint16 command;
        Uint16 size;
        Uint32 ambient;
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
            ChunkTexVertex vertices[3];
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
            ChunkTexVertex vertices[15];
        } strip4;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip5;
    } strips1;
    Uint16 end;
} al_adult_phen_right_wing_root_polygons = {
ASSET_al_adult_phen_right_wing_root_polygons
};

CnkNormalStream24 al_adult_phen_right_wing_root_vertices = {
ASSET_al_adult_phen_right_wing_root_vertices
};

NJS_CNK_MODEL al_adult_phen_right_wing_root_model = {
#include "assets/ChaoMain/al_adult_phen_right_wing_root_model.inc"
    al_adult_phen_right_wing_root_model_fields_0((Sint32*)&al_adult_phen_right_wing_root_vertices, (Sint16 *)&al_adult_phen_right_wing_root_polygons)
};

NJS_CNK_OBJECT al_adult_phen_right_wing_root[2] = {
#include "assets/ChaoMain/al_adult_phen_right_wing_root.inc"
    al_adult_phen_right_wing_root_fields_0(&al_adult_phen_right_wing_root_model, &al_adult_phen_right_wing_root[0]),
};

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include <stddef.h>

extern Sint16 al_adult_rako_left_arm_root_polygons[212];

NJS_CNK_OBJECT al_adult_rako_left_arm_node1 = {
ASSET_al_adult_rako_left_arm_node1
};

Sint16 al_adult_rako_left_arm_root_polygons[212] = {
ASSET_al_adult_rako_left_arm_root_polygons
};

typedef char CnkNormalVertexLayout[(
    sizeof(CnkNormalVertex) == 24 &&
    offsetof(CnkNormalVertex, position) == 0 &&
    offsetof(CnkNormalVertex, normal) == 12
) ? 1 : -1];


typedef char CnkNormalStream28Layout[(
    sizeof(CnkNormalStream28) == 684 &&
    offsetof(CnkNormalStream28, header) == 0 &&
    offsetof(CnkNormalStream28, range) == 4 &&
    offsetof(CnkNormalStream28, vertices) == 8 &&
    offsetof(CnkNormalStream28, end) == 680
) ? 1 : -1];
extern CnkNormalStream28 al_adult_rako_left_arm_root_vertices;
extern NJS_CNK_MODEL al_adult_rako_left_arm_root_model;

extern NJS_CNK_OBJECT al_adult_rako_left_arm_node1;

CnkNormalStream28 al_adult_rako_left_arm_root_vertices = {
ASSET_al_adult_rako_left_arm_root_vertices
};

NJS_CNK_MODEL al_adult_rako_left_arm_root_model = {
#include "assets/ChaoMain/al_adult_rako_left_arm_root_model.inc"
    al_adult_rako_left_arm_root_model_fields_0((Sint32*)&al_adult_rako_left_arm_root_vertices, al_adult_rako_left_arm_root_polygons)
};

NJS_CNK_OBJECT al_adult_rako_left_arm_root[2] = {
#include "assets/ChaoMain/al_adult_rako_left_arm_root.inc"
    al_adult_rako_left_arm_root_fields_0(&al_adult_rako_left_arm_root_model, &al_adult_rako_left_arm_node1, &al_adult_rako_left_arm_root[0]),
};



size_assert(ChunkTexVertex, 6);

NJS_CNK_OBJECT al_adult_rako_right_arm_node1 = {
ASSET_al_adult_rako_right_arm_node1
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
            ChunkTexVertex vertices[7];
        } strip1;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip2;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[5];
        } strip3;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip4;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[22];
        } strip5;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip6;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[6];
        } strip7;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[6];
        } strip8;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip9;
    } strips0;
    Uint16 end;
} al_adult_rako_right_arm_root_polygons = {
ASSET_al_adult_rako_right_arm_root_polygons
};

extern CnkNormalStream28 al_adult_rako_right_arm_root_vertices;
extern NJS_CNK_MODEL al_adult_rako_right_arm_root_model;

extern NJS_CNK_OBJECT al_adult_rako_right_arm_node1;

CnkNormalStream28 al_adult_rako_right_arm_root_vertices = {
ASSET_al_adult_rako_right_arm_root_vertices
};

NJS_CNK_MODEL al_adult_rako_right_arm_root_model = {
#include "assets/ChaoMain/al_adult_rako_right_arm_root_model.inc"
    al_adult_rako_right_arm_root_model_fields_0((Sint32*)&al_adult_rako_right_arm_root_vertices, (Sint16*)&al_adult_rako_right_arm_root_polygons)
};

NJS_CNK_OBJECT al_adult_rako_right_arm_root[2] = {
#include "assets/ChaoMain/al_adult_rako_right_arm_root.inc"
    al_adult_rako_right_arm_root_fields_0(&al_adult_rako_right_arm_root_model, &al_adult_rako_right_arm_node1, &al_adult_rako_right_arm_root[0]),
};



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
            ChunkTexVertex vertices[3];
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
            ChunkTexVertex vertices[4];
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
            ChunkTexVertex vertices[4];
        } strip9;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[5];
        } strip10;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[10];
        } strip11;
    } strips0;
    Uint16 end;
} al_adult_rako_left_ear_root_polygons = {
ASSET_al_adult_rako_left_ear_root_polygons
};

typedef char CnkNormalStream18Layout[(
    sizeof(CnkNormalStream18) == 444 &&
    offsetof(CnkNormalStream18, header) == 0 &&
    offsetof(CnkNormalStream18, range) == 4 &&
    offsetof(CnkNormalStream18, vertices) == 8 &&
    offsetof(CnkNormalStream18, end) == 440
) ? 1 : -1];

extern CnkNormalStream18 al_adult_rako_left_ear_root_vertices;
extern NJS_CNK_MODEL al_adult_rako_left_ear_root_model;

CnkNormalStream18 al_adult_rako_left_ear_root_vertices = {
ASSET_al_adult_rako_left_ear_root_vertices
};

NJS_CNK_MODEL al_adult_rako_left_ear_root_model = {
#include "assets/ChaoMain/al_adult_rako_left_ear_root_model.inc"
    al_adult_rako_left_ear_root_model_fields_0((Sint32*)&al_adult_rako_left_ear_root_vertices, (Sint16*)&al_adult_rako_left_ear_root_polygons)
};

NJS_CNK_OBJECT al_adult_rako_left_ear_root[2] = {
#include "assets/ChaoMain/al_adult_rako_left_ear_root.inc"
    al_adult_rako_left_ear_root_fields_0(&al_adult_rako_left_ear_root_model, &al_adult_rako_left_ear_root[0]),
};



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
            ChunkTexVertex vertices[6];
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
            ChunkTexVertex vertices[4];
        } strip9;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[5];
        } strip10;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[10];
        } strip11;
    } strips0;
    Uint16 end;
} al_adult_rako_right_ear_root_polygons = {
ASSET_al_adult_rako_right_ear_root_polygons
};

CnkNormalStream18 al_adult_rako_right_ear_root_vertices = {
ASSET_al_adult_rako_right_ear_root_vertices
};

NJS_CNK_MODEL al_adult_rako_right_ear_root_model = {
#include "assets/ChaoMain/al_adult_rako_right_ear_root_model.inc"
    al_adult_rako_right_ear_root_model_fields_0((Sint32*)&al_adult_rako_right_ear_root_vertices, (Sint16 *)&al_adult_rako_right_ear_root_polygons)
};

NJS_CNK_OBJECT al_adult_rako_right_ear_root[2] = {
#include "assets/ChaoMain/al_adult_rako_right_ear_root.inc"
    al_adult_rako_right_ear_root_fields_0(&al_adult_rako_right_ear_root_model, &al_adult_rako_right_ear_root[0]),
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
            ChunkTexVertex vertices[3];
        } strip1;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[10];
        } strip2;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[6];
        } strip3;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip4;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[20];
        } strip5;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[7];
        } strip6;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip7;
    } strips0;
    Uint16 end;
} al_adult_rako_left_leg_root_polygons = {
ASSET_al_adult_rako_left_leg_root_polygons
};

CnkNormalStream25 al_adult_rako_left_leg_root_vertices = {
ASSET_al_adult_rako_left_leg_root_vertices
};

NJS_CNK_MODEL al_adult_rako_left_leg_root_model = {
#include "assets/ChaoMain/al_adult_rako_left_leg_root_model.inc"
    al_adult_rako_left_leg_root_model_fields_0((Sint32*)&al_adult_rako_left_leg_root_vertices, (Sint16 *)&al_adult_rako_left_leg_root_polygons)
};

NJS_CNK_OBJECT al_adult_rako_left_leg_root[2] = {
#include "assets/ChaoMain/al_adult_rako_left_leg_root.inc"
    al_adult_rako_left_leg_root_fields_0(&al_adult_rako_left_leg_root_model, &al_adult_rako_left_leg_root[0]),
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
            ChunkTexVertex vertices[3];
        } strip1;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[10];
        } strip2;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[6];
        } strip3;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip4;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[20];
        } strip5;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[7];
        } strip6;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip7;
    } strips0;
    Uint16 end;
} al_adult_rako_right_leg_root_polygons = {
ASSET_al_adult_rako_right_leg_root_polygons
};

CnkNormalStream25 al_adult_rako_right_leg_root_vertices = {
ASSET_al_adult_rako_right_leg_root_vertices
};

NJS_CNK_MODEL al_adult_rako_right_leg_root_model = {
#include "assets/ChaoMain/al_adult_rako_right_leg_root_model.inc"
    al_adult_rako_right_leg_root_model_fields_0((Sint32*)&al_adult_rako_right_leg_root_vertices, (Sint16 *)&al_adult_rako_right_leg_root_polygons)
};

NJS_CNK_OBJECT al_adult_rako_right_leg_root[2] = {
#include "assets/ChaoMain/al_adult_rako_right_leg_root.inc"
    al_adult_rako_right_leg_root_fields_0(&al_adult_rako_right_leg_root_model, &al_adult_rako_right_leg_root[0]),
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
            ChunkTexVertex vertices[6];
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
            ChunkTexVertex vertices[6];
        } strip4;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[6];
        } strip5;
    } strips0;
    Uint16 end;
} al_adult_rako_tail_root_polygons = {
ASSET_al_adult_rako_tail_root_polygons
};

CnkNormalStream17 al_adult_rako_tail_root_vertices = {
ASSET_al_adult_rako_tail_root_vertices
};

NJS_CNK_MODEL al_adult_rako_tail_root_model = {
#include "assets/ChaoMain/al_adult_rako_tail_root_model.inc"
    al_adult_rako_tail_root_model_fields_0((Sint32*)&al_adult_rako_tail_root_vertices, (Sint16 *)&al_adult_rako_tail_root_polygons)
};

NJS_CNK_OBJECT al_adult_rako_tail_root[2] = {
#include "assets/ChaoMain/al_adult_rako_tail_root.inc"
    al_adult_rako_tail_root_fields_0(&al_adult_rako_tail_root_model, &al_adult_rako_tail_root[0]),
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
            ChunkTexVertex vertices[5];
        } strip0;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[5];
        } strip1;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[5];
        } strip2;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[5];
        } strip3;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[5];
        } strip4;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[5];
        } strip5;
    } strips0;
    Uint16 end;
} al_adult_rako_tongue_root_polygons = {
ASSET_al_adult_rako_tongue_root_polygons
};

CnkNormalStream24 al_adult_rako_tongue_root_vertices = {
ASSET_al_adult_rako_tongue_root_vertices
};

NJS_CNK_MODEL al_adult_rako_tongue_root_model = {
#include "assets/ChaoMain/al_adult_rako_tongue_root_model.inc"
    al_adult_rako_tongue_root_model_fields_0((Sint32*)&al_adult_rako_tongue_root_vertices, (Sint16 *)&al_adult_rako_tongue_root_polygons)
};

NJS_CNK_OBJECT al_adult_rako_tongue_root[2] = {
#include "assets/ChaoMain/al_adult_rako_tongue_root.inc"
    al_adult_rako_tongue_root_fields_0(&al_adult_rako_tongue_root_model, &al_adult_rako_tongue_root[0]),
};

typedef char CnkNormalStream24Layout[(
    sizeof(CnkNormalStream24) == 588 &&
    offsetof(CnkNormalStream24, header) == 0 &&
    offsetof(CnkNormalStream24, range) == 4 &&
    offsetof(CnkNormalStream24, vertices) == 8 &&
    offsetof(CnkNormalStream24, end) == 584
) ? 1 : -1];
extern CnkNormalStream24 al_adult_shep_left_arm_root_vertices;
extern NJS_CNK_MODEL al_adult_shep_left_arm_root_model;

extern NJS_CNK_OBJECT al_adult_shep_left_arm_node1;

NJS_CNK_OBJECT al_adult_shep_left_arm_node1 = {
ASSET_al_adult_shep_left_arm_node1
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
            ChunkTexVertex vertices[26];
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
            ChunkTexVertex vertices[4];
        } strip4;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[6];
        } strip5;
    } strips0;
    Uint16 end;
} al_adult_shep_left_arm_root_polygons = {
ASSET_al_adult_shep_left_arm_root_polygons
};

CnkNormalStream24 al_adult_shep_left_arm_root_vertices = {
ASSET_al_adult_shep_left_arm_root_vertices
};

NJS_CNK_MODEL al_adult_shep_left_arm_root_model = {
#include "assets/ChaoMain/al_adult_shep_left_arm_root_model.inc"
    al_adult_shep_left_arm_root_model_fields_0((Sint32*)&al_adult_shep_left_arm_root_vertices, (Sint16 *)&al_adult_shep_left_arm_root_polygons)
};

NJS_CNK_OBJECT al_adult_shep_left_arm_root[2] = {
#include "assets/ChaoMain/al_adult_shep_left_arm_root.inc"
    al_adult_shep_left_arm_root_fields_0(&al_adult_shep_left_arm_root_model, &al_adult_shep_left_arm_node1, &al_adult_shep_left_arm_root[0]),
};

extern Sint16 al_adult_shep_right_arm_root_polygons[188];
extern CnkNormalStream24 al_adult_shep_right_arm_root_vertices;
extern NJS_CNK_MODEL al_adult_shep_right_arm_root_model;

NJS_CNK_OBJECT al_adult_shep_right_arm_node1 = {
ASSET_al_adult_shep_right_arm_node1
};

Sint16 al_adult_shep_right_arm_root_polygons[188] = {
ASSET_al_adult_shep_right_arm_root_polygons
};

CnkNormalStream24 al_adult_shep_right_arm_root_vertices = {
ASSET_al_adult_shep_right_arm_root_vertices
};

NJS_CNK_MODEL al_adult_shep_right_arm_root_model = {
#include "assets/ChaoMain/al_adult_shep_right_arm_root_model.inc"
    al_adult_shep_right_arm_root_model_fields_0((Sint32*)&al_adult_shep_right_arm_root_vertices, al_adult_shep_right_arm_root_polygons)
};

NJS_CNK_OBJECT al_adult_shep_right_arm_root[2] = {
#include "assets/ChaoMain/al_adult_shep_right_arm_root.inc"
    al_adult_shep_right_arm_root_fields_0(&al_adult_shep_right_arm_root_model, &al_adult_shep_right_arm_node1, &al_adult_shep_right_arm_root[0]),
};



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
            ChunkTexVertex vertices[4];
        } strip1;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip2;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[22];
        } strip3;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip4;
    } strips0;
    Uint16 end;
} al_adult_shep_left_ear_root_polygons = {
ASSET_al_adult_shep_left_ear_root_polygons
};

typedef char CnkNormalStream15Layout[(
    sizeof(CnkNormalStream15) == 372 &&
    offsetof(CnkNormalStream15, header) == 0 &&
    offsetof(CnkNormalStream15, range) == 4 &&
    offsetof(CnkNormalStream15, vertices) == 8 &&
    offsetof(CnkNormalStream15, end) == 368
) ? 1 : -1];




size_assert(ChunkTexVertex, 6);

CnkNormalStream15 al_adult_shep_left_ear_root_vertices = {
ASSET_al_adult_shep_left_ear_root_vertices
};

NJS_CNK_MODEL al_adult_shep_left_ear_root_model = {
#include "assets/ChaoMain/al_adult_shep_left_ear_root_model.inc"
    al_adult_shep_left_ear_root_model_fields_0((Sint32*)&al_adult_shep_left_ear_root_vertices, (Sint16*)&al_adult_shep_left_ear_root_polygons)
};

NJS_CNK_OBJECT al_adult_shep_left_ear_root[2] = {
#include "assets/ChaoMain/al_adult_shep_left_ear_root.inc"
    al_adult_shep_left_ear_root_fields_0(&al_adult_shep_left_ear_root_model, &al_adult_shep_left_ear_root[0]),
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
            ChunkTexVertex vertices[4];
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
            ChunkTexVertex vertices[22];
        } strip3;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip4;
    } strips0;
    Uint16 end;
} al_adult_shep_right_ear_root_polygons = {
ASSET_al_adult_shep_right_ear_root_polygons
};

extern CnkNormalStream15 al_adult_shep_right_ear_root_vertices;
extern NJS_CNK_MODEL al_adult_shep_right_ear_root_model;

CnkNormalStream15 al_adult_shep_right_ear_root_vertices = {
ASSET_al_adult_shep_right_ear_root_vertices
};

NJS_CNK_MODEL al_adult_shep_right_ear_root_model = {
#include "assets/ChaoMain/al_adult_shep_right_ear_root_model.inc"
    al_adult_shep_right_ear_root_model_fields_0((Sint32*)&al_adult_shep_right_ear_root_vertices, (Sint16 *)&al_adult_shep_right_ear_root_polygons)
};

NJS_CNK_OBJECT al_adult_shep_right_ear_root[2] = {
#include "assets/ChaoMain/al_adult_shep_right_ear_root.inc"
    al_adult_shep_right_ear_root_fields_0(&al_adult_shep_right_ear_root_model, &al_adult_shep_right_ear_root[0]),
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
            ChunkTexVertex vertices[16];
        } strip1;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[5];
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
            ChunkTexVertex vertices[6];
        } strip5;
    } strips0;
    Uint16 end;
} al_adult_shep_left_horn_root_polygons = {
ASSET_al_adult_shep_left_horn_root_polygons
};

CnkNormalStream19 al_adult_shep_left_horn_root_vertices = {
ASSET_al_adult_shep_left_horn_root_vertices
};

typedef char CnkNormalStream19Layout[(
    sizeof(CnkNormalStream19) == 468 &&
    offsetof(CnkNormalStream19, header) == 0 &&
    offsetof(CnkNormalStream19, range) == 4 &&
    offsetof(CnkNormalStream19, vertices) == 8 &&
    offsetof(CnkNormalStream19, end) == 464
) ? 1 : -1];

extern CnkNormalStream19 al_adult_shep_left_horn_root_vertices;
extern NJS_CNK_MODEL al_adult_shep_left_horn_root_model;

NJS_CNK_MODEL al_adult_shep_left_horn_root_model = {
#include "assets/ChaoMain/al_adult_shep_left_horn_root_model.inc"
    al_adult_shep_left_horn_root_model_fields_0((Sint32*)&al_adult_shep_left_horn_root_vertices, (Sint16*)&al_adult_shep_left_horn_root_polygons)
};

NJS_CNK_OBJECT al_adult_shep_left_horn_root[2] = {
#include "assets/ChaoMain/al_adult_shep_left_horn_root.inc"
    al_adult_shep_left_horn_root_fields_0(&al_adult_shep_left_horn_root_model, &al_adult_shep_left_horn_root[0]),
};

extern Sint16 al_adult_shep_right_horn_root_polygons[152];
extern CnkNormalStream19 al_adult_shep_right_horn_root_vertices;
extern NJS_CNK_MODEL al_adult_shep_right_horn_root_model;

Sint16 al_adult_shep_right_horn_root_polygons[152] = {
ASSET_al_adult_shep_right_horn_root_polygons
};

CnkNormalStream19 al_adult_shep_right_horn_root_vertices = {
ASSET_al_adult_shep_right_horn_root_vertices
};

NJS_CNK_MODEL al_adult_shep_right_horn_root_model = {
#include "assets/ChaoMain/al_adult_shep_right_horn_root_model.inc"
    al_adult_shep_right_horn_root_model_fields_0((Sint32*)&al_adult_shep_right_horn_root_vertices, al_adult_shep_right_horn_root_polygons)
};

NJS_CNK_OBJECT al_adult_shep_right_horn_root[2] = {
#include "assets/ChaoMain/al_adult_shep_right_horn_root.inc"
    al_adult_shep_right_horn_root_fields_0(&al_adult_shep_right_horn_root_model, &al_adult_shep_right_horn_root[0]),
};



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
            ChunkTexVertex vertices[3];
        } strip0;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[21];
        } strip1;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip2;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip3;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip4;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[7];
        } strip5;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[6];
        } strip6;
    } strips0;
    Uint16 end;
} al_adult_shep_left_leg_root_polygons = {
ASSET_al_adult_shep_left_leg_root_polygons
};

CnkNormalStream19 al_adult_shep_left_leg_root_vertices = {
ASSET_al_adult_shep_left_leg_root_vertices
};

NJS_CNK_MODEL al_adult_shep_left_leg_root_model = {
#include "assets/ChaoMain/al_adult_shep_left_leg_root_model.inc"
    al_adult_shep_left_leg_root_model_fields_0((Sint32*)&al_adult_shep_left_leg_root_vertices, (Sint16 *)&al_adult_shep_left_leg_root_polygons)
};

NJS_CNK_OBJECT al_adult_shep_left_leg_root[2] = {
#include "assets/ChaoMain/al_adult_shep_left_leg_root.inc"
    al_adult_shep_left_leg_root_fields_0(&al_adult_shep_left_leg_root_model, &al_adult_shep_left_leg_root[0]),
};

extern Sint16 al_adult_shep_right_leg_root_polygons[164];

Sint16 al_adult_shep_right_leg_root_polygons[164] = {
ASSET_al_adult_shep_right_leg_root_polygons
};

extern CnkNormalStream19 al_adult_shep_right_leg_root_vertices;
extern NJS_CNK_MODEL al_adult_shep_right_leg_root_model;

CnkNormalStream19 al_adult_shep_right_leg_root_vertices = {
ASSET_al_adult_shep_right_leg_root_vertices
};

NJS_CNK_MODEL al_adult_shep_right_leg_root_model = {
#include "assets/ChaoMain/al_adult_shep_right_leg_root_model.inc"
    al_adult_shep_right_leg_root_model_fields_0((Sint32*)&al_adult_shep_right_leg_root_vertices, al_adult_shep_right_leg_root_polygons)
};

NJS_CNK_OBJECT al_adult_shep_right_leg_root[2] = {
#include "assets/ChaoMain/al_adult_shep_right_leg_root.inc"
    al_adult_shep_right_leg_root_fields_0(&al_adult_shep_right_leg_root_model, &al_adult_shep_right_leg_root[0]),
};



size_assert(ChunkTexVertex, 6);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[12];
    Uint32 end;
} CnkNormalStream12;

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
            ChunkTexVertex vertices[12];
        } strip1;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip2;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[6];
        } strip3;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip4;
    } strips0;
    Uint16 end;
} al_adult_shep_tail_root_polygons = {
ASSET_al_adult_shep_tail_root_polygons
};

CnkNormalStream12 al_adult_shep_tail_root_vertices = {
ASSET_al_adult_shep_tail_root_vertices
};

typedef char CnkNormalStream12Layout[(
    sizeof(CnkNormalStream12) == 300 &&
    offsetof(CnkNormalStream12, header) == 0 &&
    offsetof(CnkNormalStream12, range) == 4 &&
    offsetof(CnkNormalStream12, vertices) == 8 &&
    offsetof(CnkNormalStream12, end) == 296
) ? 1 : -1];

extern CnkNormalStream12 al_adult_shep_tail_root_vertices;
extern NJS_CNK_MODEL al_adult_shep_tail_root_model;

NJS_CNK_MODEL al_adult_shep_tail_root_model = {
#include "assets/ChaoMain/al_adult_shep_tail_root_model.inc"
    al_adult_shep_tail_root_model_fields_0((Sint32*)&al_adult_shep_tail_root_vertices, (Sint16*)&al_adult_shep_tail_root_polygons)
};

NJS_CNK_OBJECT al_adult_shep_tail_root[2] = {
#include "assets/ChaoMain/al_adult_shep_tail_root.inc"
    al_adult_shep_tail_root_fields_0(&al_adult_shep_tail_root_model, &al_adult_shep_tail_root[0]),
};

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


typedef char CnkNormalStream23Layout[(
    sizeof(CnkNormalStream23) == 564 &&
    offsetof(CnkNormalStream23, header) == 0 &&
    offsetof(CnkNormalStream23, range) == 4 &&
    offsetof(CnkNormalStream23, vertices) == 8 &&
    offsetof(CnkNormalStream23, end) == 560
) ? 1 : -1];
extern Sint16 al_adult_ska_left_arm_root_polygons[214];
extern CnkNormalStream23 al_adult_ska_left_arm_root_vertices;
extern NJS_CNK_MODEL al_adult_ska_left_arm_root_model;

NJS_CNK_OBJECT al_adult_ska_left_arm_node1 = {
ASSET_al_adult_ska_left_arm_node1
};

Sint16 al_adult_ska_left_arm_root_polygons[214] = {
ASSET_al_adult_ska_left_arm_root_polygons
};

CnkNormalStream23 al_adult_ska_left_arm_root_vertices = {
ASSET_al_adult_ska_left_arm_root_vertices
};

NJS_CNK_MODEL al_adult_ska_left_arm_root_model = {
#include "assets/ChaoMain/al_adult_ska_left_arm_root_model.inc"
    al_adult_ska_left_arm_root_model_fields_0((Sint32*)&al_adult_ska_left_arm_root_vertices, al_adult_ska_left_arm_root_polygons)
};

NJS_CNK_OBJECT al_adult_ska_left_arm_root[2] = {
#include "assets/ChaoMain/al_adult_ska_left_arm_root.inc"
    al_adult_ska_left_arm_root_fields_0(&al_adult_ska_left_arm_root_model, &al_adult_ska_left_arm_node1, &al_adult_ska_left_arm_root[0]),
};

extern Sint16 al_adult_ska_right_arm_root_polygons[214];
extern CnkNormalStream23 al_adult_ska_right_arm_root_vertices;
extern NJS_CNK_MODEL al_adult_ska_right_arm_root_model;

NJS_CNK_OBJECT al_adult_ska_right_arm_node1 = {
ASSET_al_adult_ska_right_arm_node1
};

Sint16 al_adult_ska_right_arm_root_polygons[214] = {
ASSET_al_adult_ska_right_arm_root_polygons
};

CnkNormalStream23 al_adult_ska_right_arm_root_vertices = {
ASSET_al_adult_ska_right_arm_root_vertices
};

NJS_CNK_MODEL al_adult_ska_right_arm_root_model = {
#include "assets/ChaoMain/al_adult_ska_right_arm_root_model.inc"
    al_adult_ska_right_arm_root_model_fields_0((Sint32*)&al_adult_ska_right_arm_root_vertices, al_adult_ska_right_arm_root_polygons)
};

NJS_CNK_OBJECT al_adult_ska_right_arm_root[2] = {
#include "assets/ChaoMain/al_adult_ska_right_arm_root.inc"
    al_adult_ska_right_arm_root_fields_0(&al_adult_ska_right_arm_root_model, &al_adult_ska_right_arm_node1, &al_adult_ska_right_arm_root[0]),
};

typedef char CnkNormalStream28Layout[(
    sizeof(CnkNormalStream28) == 684 &&
    offsetof(CnkNormalStream28, header) == 0 &&
    offsetof(CnkNormalStream28, range) == 4 &&
    offsetof(CnkNormalStream28, vertices) == 8 &&
    offsetof(CnkNormalStream28, end) == 680
) ? 1 : -1];
extern Sint16 al_adult_ska_forehead_root_polygons[214];
extern CnkNormalStream28 al_adult_ska_forehead_root_vertices;

Sint16 al_adult_ska_forehead_root_polygons[214] = {
ASSET_al_adult_ska_forehead_root_polygons
};

CnkNormalStream28 al_adult_ska_forehead_root_vertices = {
ASSET_al_adult_ska_forehead_root_vertices
};

extern NJS_CNK_MODEL al_adult_ska_forehead_root_model;

NJS_CNK_MODEL al_adult_ska_forehead_root_model = {
#include "assets/ChaoMain/al_adult_ska_forehead_root_model.inc"
    al_adult_ska_forehead_root_model_fields_0((Sint32*)&al_adult_ska_forehead_root_vertices, al_adult_ska_forehead_root_polygons)
};

NJS_CNK_OBJECT al_adult_ska_forehead_root[2] = {
#include "assets/ChaoMain/al_adult_ska_forehead_root.inc"
    al_adult_ska_forehead_root_fields_0(&al_adult_ska_forehead_root_model, &al_adult_ska_forehead_root[0]),
};

typedef char CnkNormalStream22Layout[(
    sizeof(CnkNormalStream22) == 540 &&
    offsetof(CnkNormalStream22, header) == 0 &&
    offsetof(CnkNormalStream22, range) == 4 &&
    offsetof(CnkNormalStream22, vertices) == 8 &&
    offsetof(CnkNormalStream22, end) == 536
) ? 1 : -1];
extern Sint16 al_adult_ska_left_leg_root_polygons[182];
extern CnkNormalStream22 al_adult_ska_left_leg_root_vertices;
extern NJS_CNK_MODEL al_adult_ska_left_leg_root_model;

Sint16 al_adult_ska_left_leg_root_polygons[182] = {
ASSET_al_adult_ska_left_leg_root_polygons
};

CnkNormalStream22 al_adult_ska_left_leg_root_vertices = {
ASSET_al_adult_ska_left_leg_root_vertices
};

NJS_CNK_MODEL al_adult_ska_left_leg_root_model = {
#include "assets/ChaoMain/al_adult_ska_left_leg_root_model.inc"
    al_adult_ska_left_leg_root_model_fields_0((Sint32*)&al_adult_ska_left_leg_root_vertices, al_adult_ska_left_leg_root_polygons)
};

NJS_CNK_OBJECT al_adult_ska_left_leg_root[2] = {
#include "assets/ChaoMain/al_adult_ska_left_leg_root.inc"
    al_adult_ska_left_leg_root_fields_0(&al_adult_ska_left_leg_root_model, &al_adult_ska_left_leg_root[0]),
};

extern Sint16 al_adult_ska_right_leg_root_polygons[182];
extern CnkNormalStream22 al_adult_ska_right_leg_root_vertices;

Sint16 al_adult_ska_right_leg_root_polygons[182] = {
ASSET_al_adult_ska_right_leg_root_polygons
};

CnkNormalStream22 al_adult_ska_right_leg_root_vertices = {
ASSET_al_adult_ska_right_leg_root_vertices
};

extern NJS_CNK_MODEL al_adult_ska_right_leg_root_model;

NJS_CNK_MODEL al_adult_ska_right_leg_root_model = {
#include "assets/ChaoMain/al_adult_ska_right_leg_root_model.inc"
    al_adult_ska_right_leg_root_model_fields_0((Sint32*)&al_adult_ska_right_leg_root_vertices, al_adult_ska_right_leg_root_polygons)
};

NJS_CNK_OBJECT al_adult_ska_right_leg_root[2] = {
#include "assets/ChaoMain/al_adult_ska_right_leg_root.inc"
    al_adult_ska_right_leg_root_fields_0(&al_adult_ska_right_leg_root_model, &al_adult_ska_right_leg_root[0]),
};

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


typedef char CnkNormalStream25Layout[(
    sizeof(CnkNormalStream25) == 612 &&
    offsetof(CnkNormalStream25, header) == 0 &&
    offsetof(CnkNormalStream25, range) == 4 &&
    offsetof(CnkNormalStream25, vertices) == 8 &&
    offsetof(CnkNormalStream25, end) == 608
) ? 1 : -1];
extern Sint16 al_adult_ska_tail_root_polygons[208];
extern CnkNormalStream25 al_adult_ska_tail_root_vertices;
extern NJS_CNK_MODEL al_adult_ska_tail_root_model;

Sint16 al_adult_ska_tail_root_polygons[208] = {
ASSET_al_adult_ska_tail_root_polygons
};

CnkNormalStream25 al_adult_ska_tail_root_vertices = {
ASSET_al_adult_ska_tail_root_vertices
};

NJS_CNK_MODEL al_adult_ska_tail_root_model = {
#include "assets/ChaoMain/al_adult_ska_tail_root_model.inc"
    al_adult_ska_tail_root_model_fields_0((Sint32*)&al_adult_ska_tail_root_vertices, al_adult_ska_tail_root_polygons)
};

NJS_CNK_OBJECT al_adult_ska_tail_root[2] = {
#include "assets/ChaoMain/al_adult_ska_tail_root.inc"
    al_adult_ska_tail_root_fields_0(&al_adult_ska_tail_root_model, &al_adult_ska_tail_root[0]),
};


typedef char CnkNormalStream24Layout[(
    sizeof(CnkNormalStream24) == 588 &&
    offsetof(CnkNormalStream24, header) == 0 &&
    offsetof(CnkNormalStream24, range) == 4 &&
    offsetof(CnkNormalStream24, vertices) == 8 &&
    offsetof(CnkNormalStream24, end) == 584
) ? 1 : -1];
extern CnkNormalStream24 al_adult_tora_left_arm_root_vertices;
extern NJS_CNK_MODEL al_adult_tora_left_arm_root_model;

extern NJS_CNK_OBJECT al_adult_tora_left_arm_node1;


size_assert(ChunkTexVertex, 6);

NJS_CNK_OBJECT al_adult_tora_left_arm_node1 = {
ASSET_al_adult_tora_left_arm_node1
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
            ChunkTexVertex vertices[5];
        } strip0;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[8];
        } strip1;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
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
            ChunkTexVertex vertices[3];
        } strip5;
    } strips0;
    struct {
        Uint16 command;
        Uint16 size;
        Uint32 specular;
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
            ChunkTexVertex vertices[5];
        } strip0;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[5];
        } strip1;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[5];
        } strip2;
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
            ChunkTexVertex vertices[7];
        } strip1;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[7];
        } strip2;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip3;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[6];
        } strip4;
    } strips2;
    Uint16 end;
} al_adult_tora_left_arm_root_polygons = {
ASSET_al_adult_tora_left_arm_root_polygons
};

CnkNormalStream24 al_adult_tora_left_arm_root_vertices = {
ASSET_al_adult_tora_left_arm_root_vertices
};

NJS_CNK_MODEL al_adult_tora_left_arm_root_model = {
#include "assets/ChaoMain/al_adult_tora_left_arm_root_model.inc"
    al_adult_tora_left_arm_root_model_fields_0((Sint32*)&al_adult_tora_left_arm_root_vertices, (Sint16 *)&al_adult_tora_left_arm_root_polygons)
};

NJS_CNK_OBJECT al_adult_tora_left_arm_root[2] = {
#include "assets/ChaoMain/al_adult_tora_left_arm_root.inc"
    al_adult_tora_left_arm_root_fields_0(&al_adult_tora_left_arm_root_model, &al_adult_tora_left_arm_node1, &al_adult_tora_left_arm_root[0]),
};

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


typedef char CnkNormalStream24Layout[(
    sizeof(CnkNormalStream24) == 588 &&
    offsetof(CnkNormalStream24, header) == 0 &&
    offsetof(CnkNormalStream24, range) == 4 &&
    offsetof(CnkNormalStream24, vertices) == 8 &&
    offsetof(CnkNormalStream24, end) == 584
) ? 1 : -1];
extern Sint16 al_adult_tora_right_arm_root_polygons[260];
extern CnkNormalStream24 al_adult_tora_right_arm_root_vertices;
extern NJS_CNK_MODEL al_adult_tora_right_arm_root_model;

NJS_CNK_OBJECT al_adult_tora_right_arm_node1 = {
ASSET_al_adult_tora_right_arm_node1
};

Sint16 al_adult_tora_right_arm_root_polygons[260] = {
ASSET_al_adult_tora_right_arm_root_polygons
};

CnkNormalStream24 al_adult_tora_right_arm_root_vertices = {
ASSET_al_adult_tora_right_arm_root_vertices
};

NJS_CNK_MODEL al_adult_tora_right_arm_root_model = {
#include "assets/ChaoMain/al_adult_tora_right_arm_root_model.inc"
    al_adult_tora_right_arm_root_model_fields_0((Sint32*)&al_adult_tora_right_arm_root_vertices, al_adult_tora_right_arm_root_polygons)
};

NJS_CNK_OBJECT al_adult_tora_right_arm_root[2] = {
#include "assets/ChaoMain/al_adult_tora_right_arm_root.inc"
    al_adult_tora_right_arm_root_fields_0(&al_adult_tora_right_arm_root_model, &al_adult_tora_right_arm_node1, &al_adult_tora_right_arm_root[0]),
};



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
            ChunkTexVertex vertices[3];
        } strip0;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[6];
        } strip1;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[9];
        } strip2;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[6];
        } strip3;
    } strips0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture8;
    struct {
        Uint32 header;
        Uint16 count;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip0;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[5];
        } strip1;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[5];
        } strip2;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip3;
    } strips1;
    Uint16 end;
} al_adult_tora_left_ear_root_polygons = {
ASSET_al_adult_tora_left_ear_root_polygons
};

CnkNormalStream14 al_adult_tora_left_ear_root_vertices = {
ASSET_al_adult_tora_left_ear_root_vertices
};

typedef char CnkNormalStream14Layout[(
    sizeof(CnkNormalStream14) == 348 &&
    offsetof(CnkNormalStream14, header) == 0 &&
    offsetof(CnkNormalStream14, range) == 4 &&
    offsetof(CnkNormalStream14, vertices) == 8 &&
    offsetof(CnkNormalStream14, end) == 344
) ? 1 : -1];

extern CnkNormalStream14 al_adult_tora_left_ear_root_vertices;
extern NJS_CNK_MODEL al_adult_tora_left_ear_root_model;

NJS_CNK_MODEL al_adult_tora_left_ear_root_model = {
#include "assets/ChaoMain/al_adult_tora_left_ear_root_model.inc"
    al_adult_tora_left_ear_root_model_fields_0((Sint32*)&al_adult_tora_left_ear_root_vertices, (Sint16*)&al_adult_tora_left_ear_root_polygons)
};

NJS_CNK_OBJECT al_adult_tora_left_ear_root[2] = {
#include "assets/ChaoMain/al_adult_tora_left_ear_root.inc"
    al_adult_tora_left_ear_root_fields_0(&al_adult_tora_left_ear_root_model, &al_adult_tora_left_ear_root[0]),
};

extern Sint16 al_adult_tora_right_ear_root_polygons[140];

Sint16 al_adult_tora_right_ear_root_polygons[140] = {
ASSET_al_adult_tora_right_ear_root_polygons
};

extern CnkNormalStream14 al_adult_tora_right_ear_root_vertices;
extern NJS_CNK_MODEL al_adult_tora_right_ear_root_model;

CnkNormalStream14 al_adult_tora_right_ear_root_vertices = {
ASSET_al_adult_tora_right_ear_root_vertices
};

NJS_CNK_MODEL al_adult_tora_right_ear_root_model = {
#include "assets/ChaoMain/al_adult_tora_right_ear_root_model.inc"
    al_adult_tora_right_ear_root_model_fields_0((Sint32*)&al_adult_tora_right_ear_root_vertices, al_adult_tora_right_ear_root_polygons)
};

NJS_CNK_OBJECT al_adult_tora_right_ear_root[2] = {
#include "assets/ChaoMain/al_adult_tora_right_ear_root.inc"
    al_adult_tora_right_ear_root_fields_0(&al_adult_tora_right_ear_root_model, &al_adult_tora_right_ear_root[0]),
};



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
            ChunkTexVertex vertices[5];
        } strip0;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[13];
        } strip1;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[5];
        } strip2;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[6];
        } strip3;
    } strips0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture8;
    struct {
        Uint32 header;
        Uint16 count;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[5];
        } strip0;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip1;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[7];
        } strip2;
    } strips1;
    struct {
        Uint16 command;
        Uint16 size;
        Uint32 specular;
    } material14;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture15;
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
    } strips2;
    Uint16 end;
} al_adult_tora_left_leg_root_polygons = {
ASSET_al_adult_tora_left_leg_root_polygons
};

typedef char CnkNormalStream22Layout[(
    sizeof(CnkNormalStream22) == 540 &&
    offsetof(CnkNormalStream22, header) == 0 &&
    offsetof(CnkNormalStream22, range) == 4 &&
    offsetof(CnkNormalStream22, vertices) == 8 &&
    offsetof(CnkNormalStream22, end) == 536
) ? 1 : -1];

extern CnkNormalStream22 al_adult_tora_left_leg_root_vertices;
extern NJS_CNK_MODEL al_adult_tora_left_leg_root_model;

CnkNormalStream22 al_adult_tora_left_leg_root_vertices = {
ASSET_al_adult_tora_left_leg_root_vertices
};

NJS_CNK_MODEL al_adult_tora_left_leg_root_model = {
#include "assets/ChaoMain/al_adult_tora_left_leg_root_model.inc"
    al_adult_tora_left_leg_root_model_fields_0((Sint32*)&al_adult_tora_left_leg_root_vertices, (Sint16*)&al_adult_tora_left_leg_root_polygons)
};

NJS_CNK_OBJECT al_adult_tora_left_leg_root[2] = {
#include "assets/ChaoMain/al_adult_tora_left_leg_root.inc"
    al_adult_tora_left_leg_root_fields_0(&al_adult_tora_left_leg_root_model, &al_adult_tora_left_leg_root[0]),
};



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
            ChunkTexVertex vertices[5];
        } strip0;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[13];
        } strip1;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[5];
        } strip2;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[6];
        } strip3;
    } strips0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture8;
    struct {
        Uint32 header;
        Uint16 count;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[5];
        } strip0;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip1;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[7];
        } strip2;
    } strips1;
    struct {
        Uint16 command;
        Uint16 size;
        Uint32 specular;
    } material14;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture15;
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
    } strips2;
    Uint16 end;
} al_adult_tora_right_leg_root_polygons = {
ASSET_al_adult_tora_right_leg_root_polygons
};

extern CnkNormalStream22 al_adult_tora_right_leg_root_vertices;
extern NJS_CNK_MODEL al_adult_tora_right_leg_root_model;

CnkNormalStream22 al_adult_tora_right_leg_root_vertices = {
ASSET_al_adult_tora_right_leg_root_vertices
};

NJS_CNK_MODEL al_adult_tora_right_leg_root_model = {
#include "assets/ChaoMain/al_adult_tora_right_leg_root_model.inc"
    al_adult_tora_right_leg_root_model_fields_0((Sint32*)&al_adult_tora_right_leg_root_vertices, (Sint16*)&al_adult_tora_right_leg_root_polygons)
};

NJS_CNK_OBJECT al_adult_tora_right_leg_root[2] = {
#include "assets/ChaoMain/al_adult_tora_right_leg_root.inc"
    al_adult_tora_right_leg_root_fields_0(&al_adult_tora_right_leg_root_model, &al_adult_tora_right_leg_root[0]),
};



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
            ChunkTexVertex vertices[23];
        } strip0;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip1;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[7];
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
            ChunkTexVertex vertices[8];
        } strip5;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip6;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip7;
    } strips0;
    Uint16 end;
} al_adult_tora_tail_root_polygons = {
ASSET_al_adult_tora_tail_root_polygons
};

extern CnkNormalStream22 al_adult_tora_tail_root_vertices;
extern NJS_CNK_MODEL al_adult_tora_tail_root_model;

CnkNormalStream22 al_adult_tora_tail_root_vertices = {
ASSET_al_adult_tora_tail_root_vertices
};

NJS_CNK_MODEL al_adult_tora_tail_root_model = {
#include "assets/ChaoMain/al_adult_tora_tail_root_model.inc"
    al_adult_tora_tail_root_model_fields_0((Sint32*)&al_adult_tora_tail_root_vertices, (Sint16*)&al_adult_tora_tail_root_polygons)
};

NJS_CNK_OBJECT al_adult_tora_tail_root[2] = {
#include "assets/ChaoMain/al_adult_tora_tail_root.inc"
    al_adult_tora_tail_root_fields_0(&al_adult_tora_tail_root_model, &al_adult_tora_tail_root[0]),
};


typedef char CnkNormalStream28Layout[(
    sizeof(CnkNormalStream28) == 684 &&
    offsetof(CnkNormalStream28, header) == 0 &&
    offsetof(CnkNormalStream28, range) == 4 &&
    offsetof(CnkNormalStream28, vertices) == 8 &&
    offsetof(CnkNormalStream28, end) == 680
) ? 1 : -1];
extern Sint16 al_adult_uni_right_arm_root_polygons[256];
extern CnkNormalStream28 al_adult_uni_right_arm_root_vertices;
extern NJS_CNK_MODEL al_adult_uni_right_arm_root_model;



size_assert(ChunkTexVertex, 6);

NJS_CNK_OBJECT al_adult_uni_left_arm_node1 = {
ASSET_al_adult_uni_left_arm_node1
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
            ChunkTexVertex vertices[7];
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
            ChunkTexVertex vertices[4];
        } strip4;
    } strips0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture9;
    struct {
        Uint32 header;
        Uint16 count;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[7];
        } strip0;
    } strips1;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture13;
    struct {
        Uint32 header;
        Uint16 count;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip0;
    } strips2;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture17;
    struct {
        Uint32 header;
        Uint16 count;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[10];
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
            ChunkTexVertex vertices[3];
        } strip3;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[5];
        } strip4;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip5;
    } strips3;
    Uint16 end;
} al_adult_uni_left_arm_root_polygons = {
ASSET_al_adult_uni_left_arm_root_polygons
};

CnkNormalStream28 al_adult_uni_left_arm_root_vertices = {
ASSET_al_adult_uni_left_arm_root_vertices
};

NJS_CNK_MODEL al_adult_uni_left_arm_root_model = {
#include "assets/ChaoMain/al_adult_uni_left_arm_root_model.inc"
    al_adult_uni_left_arm_root_model_fields_0((Sint32 *)&al_adult_uni_left_arm_root_vertices, (Sint16 *)&al_adult_uni_left_arm_root_polygons)
};

NJS_CNK_OBJECT al_adult_uni_left_arm_root[2] = {
#include "assets/ChaoMain/al_adult_uni_left_arm_root.inc"
    al_adult_uni_left_arm_root_fields_0(&al_adult_uni_left_arm_root_model, &al_adult_uni_left_arm_node1, &al_adult_uni_left_arm_root[0]),
};

NJS_CNK_OBJECT al_adult_uni_right_arm_node1 = {
ASSET_al_adult_uni_right_arm_node1
};

Sint16 al_adult_uni_right_arm_root_polygons[256] = {
ASSET_al_adult_uni_right_arm_root_polygons
};

CnkNormalStream28 al_adult_uni_right_arm_root_vertices = {
ASSET_al_adult_uni_right_arm_root_vertices
};

NJS_CNK_MODEL al_adult_uni_right_arm_root_model = {
#include "assets/ChaoMain/al_adult_uni_right_arm_root_model.inc"
    al_adult_uni_right_arm_root_model_fields_0((Sint32*)&al_adult_uni_right_arm_root_vertices, al_adult_uni_right_arm_root_polygons)
};

NJS_CNK_OBJECT al_adult_uni_right_arm_root[2] = {
#include "assets/ChaoMain/al_adult_uni_right_arm_root.inc"
    al_adult_uni_right_arm_root_fields_0(&al_adult_uni_right_arm_root_model, &al_adult_uni_right_arm_node1, &al_adult_uni_right_arm_root[0]),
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
            ChunkTexVertex vertices[12];
        } strip1;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[5];
        } strip2;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[5];
        } strip3;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip4;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[8];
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
            ChunkTexVertex vertices[3];
        } strip8;
    } strips0;
    Uint16 end;
} al_adult_uni_left_ear_root_polygons = {
ASSET_al_adult_uni_left_ear_root_polygons
};

CnkNormalStream18 al_adult_uni_left_ear_root_vertices = {
ASSET_al_adult_uni_left_ear_root_vertices
};

NJS_CNK_MODEL al_adult_uni_left_ear_root_model = {
#include "assets/ChaoMain/al_adult_uni_left_ear_root_model.inc"
    al_adult_uni_left_ear_root_model_fields_0((Sint32*)&al_adult_uni_left_ear_root_vertices, (Sint16 *)&al_adult_uni_left_ear_root_polygons)
};

NJS_CNK_OBJECT al_adult_uni_left_ear_root[2] = {
#include "assets/ChaoMain/al_adult_uni_left_ear_root.inc"
    al_adult_uni_left_ear_root_fields_0(&al_adult_uni_left_ear_root_model, &al_adult_uni_left_ear_root[0]),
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
            ChunkTexVertex vertices[5];
        } strip0;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip1;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[12];
        } strip2;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[5];
        } strip3;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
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
            ChunkTexVertex vertices[6];
        } strip8;
    } strips0;
    Uint16 end;
} al_adult_uni_right_ear_root_polygons = {
ASSET_al_adult_uni_right_ear_root_polygons
};

CnkNormalStream18 al_adult_uni_right_ear_root_vertices = {
ASSET_al_adult_uni_right_ear_root_vertices
};

NJS_CNK_MODEL al_adult_uni_right_ear_root_model = {
#include "assets/ChaoMain/al_adult_uni_right_ear_root_model.inc"
    al_adult_uni_right_ear_root_model_fields_0((Sint32*)&al_adult_uni_right_ear_root_vertices, (Sint16 *)&al_adult_uni_right_ear_root_polygons)
};

NJS_CNK_OBJECT al_adult_uni_right_ear_root[2] = {
#include "assets/ChaoMain/al_adult_uni_right_ear_root.inc"
    al_adult_uni_right_ear_root_fields_0(&al_adult_uni_right_ear_root_model, &al_adult_uni_right_ear_root[0]),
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
            ChunkTexVertex vertices[5];
        } strip0;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip1;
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
            ChunkTexVertex vertices[3];
        } strip0;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[5];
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
            ChunkTexVertex vertices[7];
        } strip4;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip5;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip6;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[5];
        } strip7;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[5];
        } strip8;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[5];
        } strip9;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[14];
        } strip10;
    } strips1;
    Uint16 end;
} al_adult_uni_forehead_root_polygons = {
ASSET_al_adult_uni_forehead_root_polygons
};

CnkNormalStream31 al_adult_uni_forehead_root_vertices = {
ASSET_al_adult_uni_forehead_root_vertices
};

NJS_CNK_MODEL al_adult_uni_forehead_root_model = {
#include "assets/ChaoMain/al_adult_uni_forehead_root_model.inc"
    al_adult_uni_forehead_root_model_fields_0((Sint32*)&al_adult_uni_forehead_root_vertices, (Sint16 *)&al_adult_uni_forehead_root_polygons)
};

NJS_CNK_OBJECT al_adult_uni_forehead_root[2] = {
#include "assets/ChaoMain/al_adult_uni_forehead_root.inc"
    al_adult_uni_forehead_root_fields_0(&al_adult_uni_forehead_root_model, &al_adult_uni_forehead_root[0]),
};

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include <stddef.h>

extern Sint16 al_adult_uni_left_leg_root_polygons[184];

Sint16 al_adult_uni_left_leg_root_polygons[184] = {
ASSET_al_adult_uni_left_leg_root_polygons
};

typedef char CnkNormalVertexLayout[(
    sizeof(CnkNormalVertex) == 24 &&
    offsetof(CnkNormalVertex, position) == 0 &&
    offsetof(CnkNormalVertex, normal) == 12
) ? 1 : -1];


typedef char CnkNormalStream19Layout[(
    sizeof(CnkNormalStream19) == 468 &&
    offsetof(CnkNormalStream19, header) == 0 &&
    offsetof(CnkNormalStream19, range) == 4 &&
    offsetof(CnkNormalStream19, vertices) == 8 &&
    offsetof(CnkNormalStream19, end) == 464
) ? 1 : -1];
extern CnkNormalStream19 al_adult_uni_left_leg_root_vertices;
extern NJS_CNK_MODEL al_adult_uni_left_leg_root_model;

CnkNormalStream19 al_adult_uni_left_leg_root_vertices = {
ASSET_al_adult_uni_left_leg_root_vertices
};

NJS_CNK_MODEL al_adult_uni_left_leg_root_model = {
#include "assets/ChaoMain/al_adult_uni_left_leg_root_model.inc"
    al_adult_uni_left_leg_root_model_fields_0((Sint32*)&al_adult_uni_left_leg_root_vertices, al_adult_uni_left_leg_root_polygons)
};

NJS_CNK_OBJECT al_adult_uni_left_leg_root[2] = {
#include "assets/ChaoMain/al_adult_uni_left_leg_root.inc"
    al_adult_uni_left_leg_root_fields_0(&al_adult_uni_left_leg_root_model, &al_adult_uni_left_leg_root[0]),
};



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
            ChunkTexVertex vertices[5];
        } strip0;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[7];
        } strip1;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[8];
        } strip2;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[9];
        } strip3;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[6];
        } strip4;
    } strips0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture9;
    struct {
        Uint32 header;
        Uint16 count;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip0;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[5];
        } strip1;
    } strips1;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture14;
    struct {
        Uint32 header;
        Uint16 count;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[7];
        } strip0;
    } strips2;
    Uint16 end;
} al_adult_uni_right_leg_root_polygons = {
ASSET_al_adult_uni_right_leg_root_polygons
};

CnkNormalStream19 al_adult_uni_right_leg_root_vertices = {
ASSET_al_adult_uni_right_leg_root_vertices
};

extern CnkNormalStream19 al_adult_uni_right_leg_root_vertices;
extern NJS_CNK_MODEL al_adult_uni_right_leg_root_model;

NJS_CNK_MODEL al_adult_uni_right_leg_root_model = {
#include "assets/ChaoMain/al_adult_uni_right_leg_root_model.inc"
    al_adult_uni_right_leg_root_model_fields_0((Sint32*)&al_adult_uni_right_leg_root_vertices, (Sint16*)&al_adult_uni_right_leg_root_polygons)
};

NJS_CNK_OBJECT al_adult_uni_right_leg_root[2] = {
#include "assets/ChaoMain/al_adult_uni_right_leg_root.inc"
    al_adult_uni_right_leg_root_fields_0(&al_adult_uni_right_leg_root_model, &al_adult_uni_right_leg_root[0]),
};

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include <stddef.h>



size_assert(ChunkTexVertex, 6);

typedef char CnkNormalVertexLayout[(
    sizeof(CnkNormalVertex) == 24 &&
    offsetof(CnkNormalVertex, position) == 0 &&
    offsetof(CnkNormalVertex, normal) == 12
) ? 1 : -1];


typedef char CnkNormalStream18Layout[(
    sizeof(CnkNormalStream18) == 444 &&
    offsetof(CnkNormalStream18, header) == 0 &&
    offsetof(CnkNormalStream18, range) == 4 &&
    offsetof(CnkNormalStream18, vertices) == 8 &&
    offsetof(CnkNormalStream18, end) == 440
) ? 1 : -1];
extern Sint16 al_adult_uni_tail_root_polygons[180];
extern CnkNormalStream18 al_adult_uni_tail_root_vertices;
extern NJS_CNK_MODEL al_adult_uni_tail_root_model;

Sint16 al_adult_uni_tail_root_polygons[180] = {
ASSET_al_adult_uni_tail_root_polygons
};

CnkNormalStream18 al_adult_uni_tail_root_vertices = {
ASSET_al_adult_uni_tail_root_vertices
};

NJS_CNK_MODEL al_adult_uni_tail_root_model = {
#include "assets/ChaoMain/al_adult_uni_tail_root_model.inc"
    al_adult_uni_tail_root_model_fields_0((Sint32*)&al_adult_uni_tail_root_vertices, al_adult_uni_tail_root_polygons)
};

NJS_CNK_OBJECT al_adult_uni_tail_root[2] = {
#include "assets/ChaoMain/al_adult_uni_tail_root.inc"
    al_adult_uni_tail_root_fields_0(&al_adult_uni_tail_root_model, &al_adult_uni_tail_root[0]),
};


typedef char CnkNormalStream23Layout[(
    sizeof(CnkNormalStream23) == 564 &&
    offsetof(CnkNormalStream23, header) == 0 &&
    offsetof(CnkNormalStream23, range) == 4 &&
    offsetof(CnkNormalStream23, vertices) == 8 &&
    offsetof(CnkNormalStream23, end) == 560
) ? 1 : -1];
extern CnkNormalStream23 al_adult_usa_left_arm_root_vertices;
extern NJS_CNK_MODEL al_adult_usa_left_arm_root_model;

extern NJS_CNK_OBJECT al_adult_usa_left_arm_node1;

NJS_CNK_OBJECT al_adult_usa_left_arm_node1 = {
ASSET_al_adult_usa_left_arm_node1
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
            ChunkTexVertex vertices[7];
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
            ChunkTexVertex vertices[16];
        } strip4;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[6];
        } strip5;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[7];
        } strip6;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip7;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip8;
    } strips0;
    Uint16 end;
} al_adult_usa_left_arm_root_polygons = {
ASSET_al_adult_usa_left_arm_root_polygons
};

CnkNormalStream23 al_adult_usa_left_arm_root_vertices = {
ASSET_al_adult_usa_left_arm_root_vertices
};

NJS_CNK_MODEL al_adult_usa_left_arm_root_model = {
#include "assets/ChaoMain/al_adult_usa_left_arm_root_model.inc"
    al_adult_usa_left_arm_root_model_fields_0((Sint32*)&al_adult_usa_left_arm_root_vertices, (Sint16 *)&al_adult_usa_left_arm_root_polygons)
};

NJS_CNK_OBJECT al_adult_usa_left_arm_root[2] = {
#include "assets/ChaoMain/al_adult_usa_left_arm_root.inc"
    al_adult_usa_left_arm_root_fields_0(&al_adult_usa_left_arm_root_model, &al_adult_usa_left_arm_node1, &al_adult_usa_left_arm_root[0]),
};





NJS_CNK_OBJECT al_adult_usa_right_arm_node1 = {
ASSET_al_adult_usa_right_arm_node1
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
            ChunkTexVertex vertices[7];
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
            ChunkTexVertex vertices[16];
        } strip4;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[6];
        } strip5;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[7];
        } strip6;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip7;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip8;
    } strips0;
    Uint16 end;
} al_adult_usa_right_arm_root_polygons = {
ASSET_al_adult_usa_right_arm_root_polygons
};

CnkNormalStream23 al_adult_usa_right_arm_root_vertices = {
ASSET_al_adult_usa_right_arm_root_vertices
};

NJS_CNK_MODEL al_adult_usa_right_arm_root_model = {
#include "assets/ChaoMain/al_adult_usa_right_arm_root_model.inc"
    al_adult_usa_right_arm_root_model_fields_0((Sint32*)&al_adult_usa_right_arm_root_vertices, (Sint16 *)&al_adult_usa_right_arm_root_polygons)
};

NJS_CNK_OBJECT al_adult_usa_right_arm_root[2] = {
#include "assets/ChaoMain/al_adult_usa_right_arm_root.inc"
    al_adult_usa_right_arm_root_fields_0(&al_adult_usa_right_arm_root_model, &al_adult_usa_right_arm_node1, &al_adult_usa_right_arm_root[0]),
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
            ChunkTexVertex vertices[5];
        } strip0;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[8];
        } strip1;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[5];
        } strip2;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[5];
        } strip3;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip4;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[9];
        } strip5;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[5];
        } strip6;
    } strips0;
    Uint16 end;
} al_adult_usa_left_ear_root_polygons = {
ASSET_al_adult_usa_left_ear_root_polygons
};

CnkNormalStream15 al_adult_usa_left_ear_root_vertices = {
ASSET_al_adult_usa_left_ear_root_vertices
};

NJS_CNK_MODEL al_adult_usa_left_ear_root_model = {
#include "assets/ChaoMain/al_adult_usa_left_ear_root_model.inc"
    al_adult_usa_left_ear_root_model_fields_0((Sint32*)&al_adult_usa_left_ear_root_vertices, (Sint16 *)&al_adult_usa_left_ear_root_polygons)
};

NJS_CNK_OBJECT al_adult_usa_left_ear_root[2] = {
#include "assets/ChaoMain/al_adult_usa_left_ear_root.inc"
    al_adult_usa_left_ear_root_fields_0(&al_adult_usa_left_ear_root_model, &al_adult_usa_left_ear_root[0]),
};

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include <stddef.h>

extern Sint16 al_adult_usa_right_ear_root_polygons[148];

Sint16 al_adult_usa_right_ear_root_polygons[148] = {
ASSET_al_adult_usa_right_ear_root_polygons
};

typedef char CnkNormalVertexLayout[(
    sizeof(CnkNormalVertex) == 24 &&
    offsetof(CnkNormalVertex, position) == 0 &&
    offsetof(CnkNormalVertex, normal) == 12
) ? 1 : -1];


typedef char CnkNormalStream15Layout[(
    sizeof(CnkNormalStream15) == 372 &&
    offsetof(CnkNormalStream15, header) == 0 &&
    offsetof(CnkNormalStream15, range) == 4 &&
    offsetof(CnkNormalStream15, vertices) == 8 &&
    offsetof(CnkNormalStream15, end) == 368
) ? 1 : -1];
extern CnkNormalStream15 al_adult_usa_right_ear_root_vertices;
extern NJS_CNK_MODEL al_adult_usa_right_ear_root_model;

CnkNormalStream15 al_adult_usa_right_ear_root_vertices = {
ASSET_al_adult_usa_right_ear_root_vertices
};

NJS_CNK_MODEL al_adult_usa_right_ear_root_model = {
#include "assets/ChaoMain/al_adult_usa_right_ear_root_model.inc"
    al_adult_usa_right_ear_root_model_fields_0((Sint32*)&al_adult_usa_right_ear_root_vertices, al_adult_usa_right_ear_root_polygons)
};

NJS_CNK_OBJECT al_adult_usa_right_ear_root[2] = {
#include "assets/ChaoMain/al_adult_usa_right_ear_root.inc"
    al_adult_usa_right_ear_root_fields_0(&al_adult_usa_right_ear_root_model, &al_adult_usa_right_ear_root[0]),
};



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
            ChunkTexVertex vertices[3];
        } strip0;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[8];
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
            ChunkTexVertex vertices[3];
        } strip4;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[22];
        } strip5;
    } strips0;
    Uint16 end;
} al_adult_usa_left_leg_root_polygons = {
ASSET_al_adult_usa_left_leg_root_polygons
};

CnkNormalStream19 al_adult_usa_left_leg_root_vertices = {
ASSET_al_adult_usa_left_leg_root_vertices
};

NJS_CNK_MODEL al_adult_usa_left_leg_root_model = {
#include "assets/ChaoMain/al_adult_usa_left_leg_root_model.inc"
    al_adult_usa_left_leg_root_model_fields_0((Sint32*)&al_adult_usa_left_leg_root_vertices, (Sint16 *)&al_adult_usa_left_leg_root_polygons)
};

NJS_CNK_OBJECT al_adult_usa_left_leg_root[2] = {
#include "assets/ChaoMain/al_adult_usa_left_leg_root.inc"
    al_adult_usa_left_leg_root_fields_0(&al_adult_usa_left_leg_root_model, &al_adult_usa_left_leg_root[0]),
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
            ChunkTexVertex vertices[8];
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
            ChunkTexVertex vertices[3];
        } strip4;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[22];
        } strip5;
    } strips0;
    Uint16 end;
} al_adult_usa_right_leg_root_polygons = {
ASSET_al_adult_usa_right_leg_root_polygons
};

CnkNormalStream19 al_adult_usa_right_leg_root_vertices = {
ASSET_al_adult_usa_right_leg_root_vertices
};

NJS_CNK_MODEL al_adult_usa_right_leg_root_model = {
#include "assets/ChaoMain/al_adult_usa_right_leg_root_model.inc"
    al_adult_usa_right_leg_root_model_fields_0((Sint32*)&al_adult_usa_right_leg_root_vertices, (Sint16 *)&al_adult_usa_right_leg_root_polygons)
};

NJS_CNK_OBJECT al_adult_usa_right_leg_root[2] = {
#include "assets/ChaoMain/al_adult_usa_right_leg_root.inc"
    al_adult_usa_right_leg_root_fields_0(&al_adult_usa_right_leg_root_model, &al_adult_usa_right_leg_root[0]),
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
            ChunkTexVertex vertices[16];
        } strip1;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[5];
        } strip2;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip3;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip4;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[7];
        } strip5;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip6;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip7;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip8;
    } strips0;
    Uint16 end;
} al_adult_usa_tail_root_polygons = {
ASSET_al_adult_usa_tail_root_polygons
};

CnkNormalStream17 al_adult_usa_tail_root_vertices = {
ASSET_al_adult_usa_tail_root_vertices
};

NJS_CNK_MODEL al_adult_usa_tail_root_model = {
#include "assets/ChaoMain/al_adult_usa_tail_root_model.inc"
    al_adult_usa_tail_root_model_fields_0((Sint32*)&al_adult_usa_tail_root_vertices, (Sint16 *)&al_adult_usa_tail_root_polygons)
};

NJS_CNK_OBJECT al_adult_usa_tail_root[2] = {
#include "assets/ChaoMain/al_adult_usa_tail_root.inc"
    al_adult_usa_tail_root_fields_0(&al_adult_usa_tail_root_model, &al_adult_usa_tail_root[0]),
};

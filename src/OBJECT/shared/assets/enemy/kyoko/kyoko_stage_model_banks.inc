#include "assets/boss_bigfootD/kyoko_models.inc"

#include "OBJECT/chunk_geometry.h"

typedef struct {
    Uint16 vertex;
    NJS_TEX uv;
} CnkStripUVIndex;
size_assert(CnkStripUVIndex, 6);
#define CNK_POLY_HEADER(op, flags, words) ((((Uint32)((op) | (flags))) << 16) | (words))

extern NJS_CNK_OBJECT kyoko_enemy_chunk_object_01;
extern NJS_CNK_OBJECT kyoko_enemy_chunk_object_02;
extern NJS_CNK_OBJECT kyoko_enemy_chunk_object_03;
extern NJS_CNK_OBJECT kyoko_enemy_chunk_object_04;
extern struct KyokoMesh12UvStrips19 KyokoEnemyChunkModel12PolygonList;
extern struct KyokoMesh12NormalVertices40 KyokoEnemyChunkModel12VertexCommands;
extern NJS_CNK_MODEL shared_kyoko_models_chunk_models_12;
extern NJS_CNK_OBJECT shared_kyoko_models_chunk_objects_8;
extern struct KyokoMesh13UvStrips10 KyokoEnemyChunkModel13PolygonList;
extern struct KyokoMesh2NormalVertices13 KyokoEnemyChunkModel13VertexCommands;
extern NJS_CNK_MODEL shared_kyoko_models_chunk_models_13;
extern struct KyokoMesh3UvStrips10 KyokoEnemyChunkModel14PolygonList;
extern struct KyokoMesh14NormalVertices19 KyokoEnemyChunkModel14VertexCommands;
extern NJS_CNK_MODEL shared_kyoko_models_chunk_models_14;
extern struct KyokoMesh4UvStrips11 KyokoEnemyChunkModel15PolygonList;
extern struct KyokoMesh4NormalVertices19 KyokoEnemyChunkModel15VertexCommands;
extern NJS_CNK_MODEL shared_kyoko_models_chunk_models_15;
extern struct KyokoMesh5UvStrips4 KyokoEnemyChunkModel16PolygonList;
extern struct KyokoMesh5NormalVertices6 KyokoEnemyChunkModel16VertexCommands;
extern NJS_CNK_MODEL shared_kyoko_models_chunk_models_16;
extern NJS_CNK_OBJECT shared_kyoko_models_chunk_objects_9;
extern struct KyokoMesh6UvStrips4 KyokoEnemyChunkModel17PolygonList;
extern struct KyokoMesh6NormalVertices6 KyokoEnemyChunkModel17VertexCommands;
extern NJS_CNK_MODEL shared_kyoko_models_chunk_models_17;
extern NJS_CNK_OBJECT shared_kyoko_models_chunk_objects_10;
extern struct KyokoMesh7UvStrips21 KyokoEnemyChunkModel18PolygonList;
extern struct KyokoMesh7NormalVertices44 KyokoEnemyChunkModel18VertexCommands;
extern NJS_CNK_MODEL shared_kyoko_models_chunk_models_18;
extern NJS_CNK_OBJECT shared_kyoko_models_chunk_objects_11;
extern struct KyokoMesh8UvStrips21 KyokoEnemyChunkModel19PolygonList;
extern struct KyokoMesh8NormalVertices44 KyokoEnemyChunkModel19VertexCommands;
extern NJS_CNK_MODEL shared_kyoko_models_chunk_models_19;
extern NJS_CNK_OBJECT shared_kyoko_models_chunk_objects_12;
extern struct KyokoMesh9UvStrips3 KyokoEnemyChunkModel20PolygonList;
extern struct KyokoMesh9NormalVertices12 KyokoEnemyChunkModel20VertexCommands;
extern NJS_CNK_MODEL shared_kyoko_models_chunk_models_20;
extern NJS_CNK_OBJECT shared_kyoko_models_chunk_objects_13;
extern struct KyokoMesh10UvStrips16 KyokoEnemyChunkModel21PolygonList;
extern struct KyokoMesh10NormalVertices21 KyokoEnemyChunkModel21VertexCommands;
extern NJS_CNK_MODEL shared_kyoko_models_chunk_models_21;
extern NJS_CNK_OBJECT shared_kyoko_models_chunk_objects_14;
extern struct KyokoMesh11UvStrips4 KyokoEnemyChunkModel22PolygonList;
extern struct KyokoMesh11NormalVertices14 KyokoEnemyChunkModel22VertexCommands;
extern NJS_CNK_MODEL shared_kyoko_models_chunk_models_22;

struct KyokoMesh12UvStrips19 {
    struct {
        Uint32 header;
        NJS_COLOR diffuse;
        NJS_COLOR ambient;
        NJS_COLOR specular;
    } material_0;
    struct {
        Uint16 opcode;
        Uint16 texture;
    } texture_1;
    struct {
        Uint32 header;
        Uint16 strip_count;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[4];
        } strip_0;
    } strips_2;
    struct {
        Uint32 header;
        NJS_COLOR diffuse;
    } material_3;
    struct {
        Uint16 opcode;
        Uint16 texture;
    } texture_4;
    struct {
        Uint32 header;
        Uint16 strip_count;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[4];
        } strip_0;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[4];
        } strip_1;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[4];
        } strip_2;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[6];
        } strip_3;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_4;
    } strips_5;
    struct {
        Uint32 header;
        NJS_COLOR diffuse;
        NJS_COLOR specular;
    } material_6;
    struct {
        Uint16 opcode;
        Uint16 texture;
    } texture_7;
    struct {
        Uint32 header;
        Uint16 strip_count;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[4];
        } strip_0;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[4];
        } strip_1;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[4];
        } strip_2;
    } strips_8;
    struct {
        Uint16 opcode;
        Uint16 texture;
    } texture_9;
    struct {
        Uint32 header;
        Uint16 strip_count;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[6];
        } strip_0;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[4];
        } strip_1;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[4];
        } strip_2;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[4];
        } strip_3;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[4];
        } strip_4;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[6];
        } strip_5;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[4];
        } strip_6;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[5];
        } strip_7;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_8;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[4];
        } strip_9;
    } strips_10;
    Uint16 end;
} KyokoEnemyChunkModel12PolygonList = {
ASSET_shared_kyoko_models_polygon_list_copy_23
};

struct KyokoMesh12NormalVertices40 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[40];
    Uint32 end;
} KyokoEnemyChunkModel12VertexCommands = {
ASSET_shared_kyoko_models_vertices_copy_23
};

NJS_CNK_MODEL shared_kyoko_models_chunk_models_12 = {
#include "assets/boss_bigfootD/shared_kyoko_models_chunk_models_12.inc"
    shared_kyoko_models_chunk_models_12_fields_0((Sint32 *)&KyokoEnemyChunkModel12VertexCommands, (Sint16 *)&KyokoEnemyChunkModel12PolygonList)
};

NJS_CNK_OBJECT shared_kyoko_models_chunk_objects_8 = {
#include "assets/boss_bigfootD/shared_kyoko_models_chunk_objects_8.inc"
    shared_kyoko_models_chunk_objects_8_fields_0(&shared_kyoko_models_chunk_models_12, NULL, NULL)
};

struct KyokoMesh13UvStrips10 {
    struct {
        Uint32 header;
        NJS_COLOR diffuse;
        NJS_COLOR ambient;
        NJS_COLOR specular;
    } material_0;
    struct {
        Uint16 opcode;
        Uint16 texture;
    } texture_1;
    struct {
        Uint32 header;
        Uint16 strip_count;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[4];
        } strip_0;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_1;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[8];
        } strip_2;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[4];
        } strip_3;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[4];
        } strip_4;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[4];
        } strip_5;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[4];
        } strip_6;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_7;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_8;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_9;
    } strips_2;
    Uint16 end;
} KyokoEnemyChunkModel13PolygonList = {
ASSET_shared_kyoko_models_polygon_list_copy_24
};

struct KyokoMesh2NormalVertices13 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[13];
    Uint32 end;
} KyokoEnemyChunkModel13VertexCommands = {
ASSET_shared_kyoko_models_vertices_copy_24
};

NJS_CNK_MODEL shared_kyoko_models_chunk_models_13 = {
#include "assets/boss_bigfootD/shared_kyoko_models_chunk_models_13.inc"
    shared_kyoko_models_chunk_models_13_fields_0((Sint32 *)&KyokoEnemyChunkModel13VertexCommands, (Sint16 *)&KyokoEnemyChunkModel13PolygonList)
};

NJS_CNK_OBJECT kyoko_enemy_chunk_object_01 = {
#include "assets/boss_bigfootD/kyoko_enemy_chunk_object_01.inc"
    kyoko_enemy_chunk_object_01_fields_0(&shared_kyoko_models_chunk_models_13, NULL, &shared_kyoko_models_chunk_objects_8)
};

struct KyokoMesh3UvStrips10 {
    struct {
        Uint32 header;
        NJS_COLOR diffuse;
        NJS_COLOR ambient;
        NJS_COLOR specular;
    } material_0;
    struct {
        Uint16 opcode;
        Uint16 texture;
    } texture_1;
    struct {
        Uint32 header;
        Uint16 strip_count;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[10];
        } strip_0;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[4];
        } strip_1;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_2;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[5];
        } strip_3;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[5];
        } strip_4;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_5;
    } strips_2;
    struct {
        Uint16 opcode;
        Uint16 texture;
    } texture_3;
    struct {
        Uint32 header;
        Uint16 strip_count;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_0;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_1;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_2;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_3;
    } strips_4;
    Uint16 end;
} KyokoEnemyChunkModel14PolygonList = {
ASSET_shared_kyoko_models_polygon_list_copy_25
};

struct KyokoMesh14NormalVertices19 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[19];
    Uint32 end;
} KyokoEnemyChunkModel14VertexCommands = {
ASSET_shared_kyoko_models_vertices_copy_25
};

NJS_CNK_MODEL shared_kyoko_models_chunk_models_14 = {
#include "assets/boss_bigfootD/shared_kyoko_models_chunk_models_14.inc"
    shared_kyoko_models_chunk_models_14_fields_0((Sint32 *)&KyokoEnemyChunkModel14VertexCommands, (Sint16 *)&KyokoEnemyChunkModel14PolygonList)
};

NJS_CNK_OBJECT kyoko_enemy_chunk_object_02 = {
#include "assets/boss_bigfootD/kyoko_enemy_chunk_object_02.inc"
    kyoko_enemy_chunk_object_02_fields_0(&shared_kyoko_models_chunk_models_14, NULL, &kyoko_enemy_chunk_object_01)
};

struct KyokoMesh4UvStrips11 {
    struct {
        Uint32 header;
        NJS_COLOR diffuse;
        NJS_COLOR ambient;
        NJS_COLOR specular;
    } material_0;
    struct {
        Uint16 opcode;
        Uint16 texture;
    } texture_1;
    struct {
        Uint32 header;
        Uint16 strip_count;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[4];
        } strip_0;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[4];
        } strip_1;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[8];
        } strip_2;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_3;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[5];
        } strip_4;
    } strips_2;
    struct {
        Uint16 opcode;
        Uint16 texture;
    } texture_3;
    struct {
        Uint32 header;
        Uint16 strip_count;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_0;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[5];
        } strip_1;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_2;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_3;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_4;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_5;
    } strips_4;
    Uint16 end;
} KyokoEnemyChunkModel15PolygonList = {
ASSET_shared_kyoko_models_polygon_list_copy_26
};

struct KyokoMesh4NormalVertices19 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[19];
    Uint32 end;
} KyokoEnemyChunkModel15VertexCommands = {
ASSET_shared_kyoko_models_vertices_copy_26
};

NJS_CNK_MODEL shared_kyoko_models_chunk_models_15 = {
#include "assets/boss_bigfootD/shared_kyoko_models_chunk_models_15.inc"
    shared_kyoko_models_chunk_models_15_fields_0((Sint32 *)&KyokoEnemyChunkModel15VertexCommands, (Sint16 *)&KyokoEnemyChunkModel15PolygonList)
};

NJS_CNK_OBJECT kyoko_enemy_chunk_object_03 = {
#include "assets/boss_bigfootD/kyoko_enemy_chunk_object_03.inc"
    kyoko_enemy_chunk_object_03_fields_0(&shared_kyoko_models_chunk_models_15, NULL, &kyoko_enemy_chunk_object_02)
};

struct KyokoMesh5UvStrips4 {
    struct {
        Uint32 header;
        NJS_COLOR diffuse;
        NJS_COLOR ambient;
        NJS_COLOR specular;
    } material_0;
    struct {
        Uint16 opcode;
        Uint16 texture;
    } texture_1;
    struct {
        Uint32 header;
        Uint16 strip_count;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_0;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_1;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[4];
        } strip_2;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_3;
    } strips_2;
    Uint16 end;
} KyokoEnemyChunkModel16PolygonList = {
ASSET_shared_kyoko_models_polygon_list_copy_27
};

struct KyokoMesh5NormalVertices6 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[6];
    Uint32 end;
} KyokoEnemyChunkModel16VertexCommands = {
ASSET_shared_kyoko_models_vertices_copy_27
};

NJS_CNK_MODEL shared_kyoko_models_chunk_models_16 = {
#include "assets/boss_bigfootD/shared_kyoko_models_chunk_models_16.inc"
    shared_kyoko_models_chunk_models_16_fields_0((Sint32 *)&KyokoEnemyChunkModel16VertexCommands, (Sint16 *)&KyokoEnemyChunkModel16PolygonList)
};

NJS_CNK_OBJECT shared_kyoko_models_chunk_objects_9 = {
#include "assets/boss_bigfootD/shared_kyoko_models_chunk_objects_9.inc"
    shared_kyoko_models_chunk_objects_9_fields_0(&shared_kyoko_models_chunk_models_16, NULL, NULL)
};

struct KyokoMesh6UvStrips4 {
    struct {
        Uint32 header;
        NJS_COLOR diffuse;
        NJS_COLOR ambient;
        NJS_COLOR specular;
    } material_0;
    struct {
        Uint16 opcode;
        Uint16 texture;
    } texture_1;
    struct {
        Uint32 header;
        Uint16 strip_count;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_0;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_1;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[4];
        } strip_2;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_3;
    } strips_2;
    Uint16 end;
} KyokoEnemyChunkModel17PolygonList = {
ASSET_shared_kyoko_models_polygon_list_copy_28
};

struct KyokoMesh6NormalVertices6 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[6];
    Uint32 end;
} KyokoEnemyChunkModel17VertexCommands = {
ASSET_shared_kyoko_models_vertices_copy_28
};

NJS_CNK_MODEL shared_kyoko_models_chunk_models_17 = {
#include "assets/boss_bigfootD/shared_kyoko_models_chunk_models_17.inc"
    shared_kyoko_models_chunk_models_17_fields_0((Sint32 *)&KyokoEnemyChunkModel17VertexCommands, (Sint16 *)&KyokoEnemyChunkModel17PolygonList)
};

NJS_CNK_OBJECT shared_kyoko_models_chunk_objects_10 = {
#include "assets/boss_bigfootD/shared_kyoko_models_chunk_objects_10.inc"
    shared_kyoko_models_chunk_objects_10_fields_0(&shared_kyoko_models_chunk_models_17, NULL, &shared_kyoko_models_chunk_objects_9)
};

struct KyokoMesh7UvStrips21 {
    struct {
        Uint32 header;
        NJS_COLOR diffuse;
        NJS_COLOR ambient;
        NJS_COLOR specular;
    } material_0;
    struct {
        Uint16 opcode;
        Uint16 texture;
    } texture_1;
    struct {
        Uint32 header;
        Uint16 strip_count;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[5];
        } strip_0;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[5];
        } strip_1;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[5];
        } strip_2;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[5];
        } strip_3;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[14];
        } strip_4;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[5];
        } strip_5;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[5];
        } strip_6;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[14];
        } strip_7;
    } strips_2;
    struct {
        Uint16 opcode;
        Uint16 texture;
    } texture_3;
    struct {
        Uint32 header;
        Uint16 strip_count;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[4];
        } strip_0;
    } strips_4;
    struct {
        Uint16 opcode;
        Uint16 texture;
    } texture_5;
    struct {
        Uint32 header;
        Uint16 strip_count;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_0;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_1;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_2;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_3;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_4;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_5;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_6;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_7;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_8;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[5];
        } strip_9;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_10;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[5];
        } strip_11;
    } strips_6;
    Uint16 end;
} KyokoEnemyChunkModel18PolygonList = {
ASSET_shared_kyoko_models_polygon_list_copy_29
};

struct KyokoMesh7NormalVertices44 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[44];
    Uint32 end;
} KyokoEnemyChunkModel18VertexCommands = {
ASSET_shared_kyoko_models_vertices_copy_29
};

NJS_CNK_MODEL shared_kyoko_models_chunk_models_18 = {
#include "assets/boss_bigfootD/shared_kyoko_models_chunk_models_18.inc"
    shared_kyoko_models_chunk_models_18_fields_0((Sint32 *)&KyokoEnemyChunkModel18VertexCommands, (Sint16 *)&KyokoEnemyChunkModel18PolygonList)
};

NJS_CNK_OBJECT shared_kyoko_models_chunk_objects_11 = {
#include "assets/boss_bigfootD/shared_kyoko_models_chunk_objects_11.inc"
    shared_kyoko_models_chunk_objects_11_fields_0(&shared_kyoko_models_chunk_models_18, NULL, &shared_kyoko_models_chunk_objects_10)
};

struct KyokoMesh8UvStrips21 {
    struct {
        Uint32 header;
        NJS_COLOR diffuse;
        NJS_COLOR ambient;
        NJS_COLOR specular;
    } material_0;
    struct {
        Uint16 opcode;
        Uint16 texture;
    } texture_1;
    struct {
        Uint32 header;
        Uint16 strip_count;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[5];
        } strip_0;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[5];
        } strip_1;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[5];
        } strip_2;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[5];
        } strip_3;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[14];
        } strip_4;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[5];
        } strip_5;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[14];
        } strip_6;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[5];
        } strip_7;
    } strips_2;
    struct {
        Uint16 opcode;
        Uint16 texture;
    } texture_3;
    struct {
        Uint32 header;
        Uint16 strip_count;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[4];
        } strip_0;
    } strips_4;
    struct {
        Uint16 opcode;
        Uint16 texture;
    } texture_5;
    struct {
        Uint32 header;
        Uint16 strip_count;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_0;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_1;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_2;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_3;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_4;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_5;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_6;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_7;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_8;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[5];
        } strip_9;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_10;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[5];
        } strip_11;
    } strips_6;
    Uint16 end;
} KyokoEnemyChunkModel19PolygonList = {
ASSET_shared_kyoko_models_polygon_list_copy_30
};

struct KyokoMesh8NormalVertices44 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[44];
    Uint32 end;
} KyokoEnemyChunkModel19VertexCommands = {
ASSET_shared_kyoko_models_vertices_copy_30
};

NJS_CNK_MODEL shared_kyoko_models_chunk_models_19 = {
#include "assets/boss_bigfootD/shared_kyoko_models_chunk_models_19.inc"
    shared_kyoko_models_chunk_models_19_fields_0((Sint32 *)&KyokoEnemyChunkModel19VertexCommands, (Sint16 *)&KyokoEnemyChunkModel19PolygonList)
};

NJS_CNK_OBJECT shared_kyoko_models_chunk_objects_12 = {
#include "assets/boss_bigfootD/shared_kyoko_models_chunk_objects_12.inc"
    shared_kyoko_models_chunk_objects_12_fields_0(&shared_kyoko_models_chunk_models_19, NULL, &shared_kyoko_models_chunk_objects_11)
};

struct KyokoMesh9UvStrips3 {
    struct {
        Uint32 header;
        NJS_COLOR diffuse;
        NJS_COLOR ambient;
        NJS_COLOR specular;
    } material_0;
    struct {
        Uint16 opcode;
        Uint16 texture;
    } texture_1;
    struct {
        Uint32 header;
        Uint16 strip_count;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[6];
        } strip_0;
    } strips_2;
    struct {
        Uint16 opcode;
        Uint16 texture;
    } texture_3;
    struct {
        Uint32 header;
        Uint16 strip_count;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[5];
        } strip_0;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_1;
    } strips_4;
    Uint16 end;
} KyokoEnemyChunkModel20PolygonList = {
ASSET_shared_kyoko_models_polygon_list_copy_31
};

struct KyokoMesh9NormalVertices12 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[12];
    Uint32 end;
} KyokoEnemyChunkModel20VertexCommands = {
ASSET_shared_kyoko_models_vertices_copy_31
};

NJS_CNK_MODEL shared_kyoko_models_chunk_models_20 = {
#include "assets/boss_bigfootD/shared_kyoko_models_chunk_models_20.inc"
    shared_kyoko_models_chunk_models_20_fields_0((Sint32 *)&KyokoEnemyChunkModel20VertexCommands, (Sint16 *)&KyokoEnemyChunkModel20PolygonList)
};

NJS_CNK_OBJECT shared_kyoko_models_chunk_objects_13 = {
#include "assets/boss_bigfootD/shared_kyoko_models_chunk_objects_13.inc"
    shared_kyoko_models_chunk_objects_13_fields_0(&shared_kyoko_models_chunk_models_20, &shared_kyoko_models_chunk_objects_12, NULL)
};

struct KyokoMesh10UvStrips16 {
    struct {
        Uint32 header;
        NJS_COLOR diffuse;
        NJS_COLOR ambient;
        NJS_COLOR specular;
    } material_0;
    struct {
        Uint16 opcode;
        Uint16 texture;
    } texture_1;
    struct {
        Uint32 header;
        Uint16 strip_count;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[4];
        } strip_0;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[4];
        } strip_1;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[5];
        } strip_2;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_3;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[4];
        } strip_4;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[4];
        } strip_5;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[4];
        } strip_6;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[4];
        } strip_7;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[4];
        } strip_8;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[4];
        } strip_9;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_10;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_11;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_12;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[4];
        } strip_13;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_14;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[5];
        } strip_15;
    } strips_2;
    Uint16 end;
} KyokoEnemyChunkModel21PolygonList = {
ASSET_shared_kyoko_models_polygon_list_copy_32
};

struct KyokoMesh10NormalVertices21 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[21];
    Uint32 end;
} KyokoEnemyChunkModel21VertexCommands = {
ASSET_shared_kyoko_models_vertices_copy_32
};

NJS_CNK_MODEL shared_kyoko_models_chunk_models_21 = {
#include "assets/boss_bigfootD/shared_kyoko_models_chunk_models_21.inc"
    shared_kyoko_models_chunk_models_21_fields_0((Sint32 *)&KyokoEnemyChunkModel21VertexCommands, (Sint16 *)&KyokoEnemyChunkModel21PolygonList)
};

NJS_CNK_OBJECT shared_kyoko_models_chunk_objects_14 = {
#include "assets/boss_bigfootD/shared_kyoko_models_chunk_objects_14.inc"
    shared_kyoko_models_chunk_objects_14_fields_0(&shared_kyoko_models_chunk_models_21, &shared_kyoko_models_chunk_objects_13, &kyoko_enemy_chunk_object_03)
};

struct KyokoMesh11UvStrips4 {
    struct {
        Uint32 header;
        NJS_COLOR diffuse;
        NJS_COLOR ambient;
        NJS_COLOR specular;
    } material_0;
    struct {
        Uint16 opcode;
        Uint16 texture;
    } texture_1;
    struct {
        Uint32 header;
        Uint16 strip_count;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[5];
        } strip_0;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[5];
        } strip_1;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[5];
        } strip_2;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[5];
        } strip_3;
    } strips_2;
    Uint16 end;
} KyokoEnemyChunkModel22PolygonList = {
ASSET_shared_kyoko_models_polygon_list_copy_33
};

struct KyokoMesh11NormalVertices14 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[14];
    Uint32 end;
} KyokoEnemyChunkModel22VertexCommands = {
ASSET_shared_kyoko_models_vertices_copy_33
};

NJS_CNK_MODEL shared_kyoko_models_chunk_models_22 = {
#include "assets/boss_bigfootD/shared_kyoko_models_chunk_models_22.inc"
    shared_kyoko_models_chunk_models_22_fields_0((Sint32 *)&KyokoEnemyChunkModel22VertexCommands, (Sint16 *)&KyokoEnemyChunkModel22PolygonList)
};

NJS_CNK_OBJECT kyoko_enemy_chunk_object_04 = {
#include "assets/boss_bigfootD/kyoko_enemy_chunk_object_04.inc"
    kyoko_enemy_chunk_object_04_fields_0(&shared_kyoko_models_chunk_models_22, NULL, &shared_kyoko_models_chunk_objects_14)
};

#include "assets/boss_bigbogyD/kyoko_models.inc"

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
extern struct KyokoMesh12UvStrips19 KyokoEnemyChunkModel1PolygonList;
extern struct KyokoMesh12NormalVertices40 KyokoEnemyChunkModel1VertexCommands;
extern NJS_CNK_MODEL shared_kyoko_models_chunk_models_1;
extern NJS_CNK_OBJECT shared_kyoko_models_chunk_objects_1;
extern struct KyokoMesh13UvStrips10 KyokoEnemyChunkModel2PolygonList;
extern struct KyokoMesh2NormalVertices13 KyokoEnemyChunkModel2VertexCommands;
extern NJS_CNK_MODEL shared_kyoko_models_chunk_models_2;
extern struct KyokoMesh3UvStrips10 KyokoEnemyChunkModel3PolygonList;
extern struct KyokoMesh14NormalVertices19 KyokoEnemyChunkModel3VertexCommands;
extern NJS_CNK_MODEL shared_kyoko_models_chunk_models_3;
extern struct KyokoMesh4UvStrips11 KyokoEnemyChunkModel4PolygonList;
extern struct KyokoMesh4NormalVertices19 KyokoEnemyChunkModel4VertexCommands;
extern NJS_CNK_MODEL shared_kyoko_models_chunk_models_4;
extern struct KyokoMesh5UvStrips4 KyokoEnemyChunkModel5PolygonList;
extern struct KyokoMesh5NormalVertices6 KyokoEnemyChunkModel5VertexCommands;
extern NJS_CNK_MODEL shared_kyoko_models_chunk_models_5;
extern NJS_CNK_OBJECT shared_kyoko_models_chunk_objects_2;
extern struct KyokoMesh6UvStrips4 KyokoEnemyChunkModel6PolygonList;
extern struct KyokoMesh6NormalVertices6 KyokoEnemyChunkModel6VertexCommands;
extern NJS_CNK_MODEL shared_kyoko_models_chunk_models_6;
extern NJS_CNK_OBJECT shared_kyoko_models_chunk_objects_3;
extern struct KyokoMesh7UvStrips21 KyokoEnemyChunkModel7PolygonList;
extern struct KyokoMesh7NormalVertices44 KyokoEnemyChunkModel7VertexCommands;
extern NJS_CNK_MODEL shared_kyoko_models_chunk_models_7;
extern NJS_CNK_OBJECT shared_kyoko_models_chunk_objects_4;
extern struct KyokoMesh8UvStrips21 KyokoEnemyChunkModel8PolygonList;
extern struct KyokoMesh8NormalVertices44 KyokoEnemyChunkModel8VertexCommands;
extern NJS_CNK_MODEL shared_kyoko_models_chunk_models_8;
extern NJS_CNK_OBJECT shared_kyoko_models_chunk_objects_5;
extern struct KyokoMesh9UvStrips3 KyokoEnemyChunkModel9PolygonList;
extern struct KyokoMesh9NormalVertices12 KyokoEnemyChunkModel9VertexCommands;
extern NJS_CNK_MODEL shared_kyoko_models_chunk_models_9;
extern NJS_CNK_OBJECT shared_kyoko_models_chunk_objects_6;
extern struct KyokoMesh10UvStrips16 KyokoEnemyChunkModel10PolygonList;
extern struct KyokoMesh10NormalVertices21 KyokoEnemyChunkModel10VertexCommands;
extern NJS_CNK_MODEL shared_kyoko_models_chunk_models_10;
extern NJS_CNK_OBJECT shared_kyoko_models_chunk_objects_7;
extern struct KyokoMesh11UvStrips4 KyokoEnemyChunkModel11PolygonList;
extern struct KyokoMesh11NormalVertices14 KyokoEnemyChunkModel11VertexCommands;
extern NJS_CNK_MODEL shared_kyoko_models_chunk_models_11;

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
} KyokoEnemyChunkModel1PolygonList = {
ASSET_shared_kyoko_models_polygon_list_copy_12
};

struct KyokoMesh12NormalVertices40 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[40];
    Uint32 end;
} KyokoEnemyChunkModel1VertexCommands = {
ASSET_shared_kyoko_models_vertices_copy_12
};

NJS_CNK_MODEL shared_kyoko_models_chunk_models_1 = {
#include "assets/boss_bigbogyD/shared_kyoko_models_chunk_models_1.inc"
    shared_kyoko_models_chunk_models_1_fields_0((Sint32 *)&KyokoEnemyChunkModel1VertexCommands, (Sint16 *)&KyokoEnemyChunkModel1PolygonList)
};

NJS_CNK_OBJECT shared_kyoko_models_chunk_objects_1 = {
#include "assets/boss_bigbogyD/shared_kyoko_models_chunk_objects_1.inc"
    shared_kyoko_models_chunk_objects_1_fields_0(&shared_kyoko_models_chunk_models_1, NULL, NULL)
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
} KyokoEnemyChunkModel2PolygonList = {
ASSET_shared_kyoko_models_polygon_list_copy_13
};

struct KyokoMesh2NormalVertices13 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[13];
    Uint32 end;
} KyokoEnemyChunkModel2VertexCommands = {
ASSET_shared_kyoko_models_vertices_copy_13
};

NJS_CNK_MODEL shared_kyoko_models_chunk_models_2 = {
#include "assets/boss_bigbogyD/shared_kyoko_models_chunk_models_2.inc"
    shared_kyoko_models_chunk_models_2_fields_0((Sint32 *)&KyokoEnemyChunkModel2VertexCommands, (Sint16 *)&KyokoEnemyChunkModel2PolygonList)
};

NJS_CNK_OBJECT kyoko_enemy_chunk_object_01 = {
#include "assets/boss_bigbogyD/kyoko_enemy_chunk_object_01.inc"
    kyoko_enemy_chunk_object_01_fields_0(&shared_kyoko_models_chunk_models_2, NULL, &shared_kyoko_models_chunk_objects_1)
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
} KyokoEnemyChunkModel3PolygonList = {
ASSET_shared_kyoko_models_polygon_list_copy_14
};

struct KyokoMesh14NormalVertices19 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[19];
    Uint32 end;
} KyokoEnemyChunkModel3VertexCommands = {
ASSET_shared_kyoko_models_vertices_copy_14
};

NJS_CNK_MODEL shared_kyoko_models_chunk_models_3 = {
#include "assets/boss_bigbogyD/shared_kyoko_models_chunk_models_3.inc"
    shared_kyoko_models_chunk_models_3_fields_0((Sint32 *)&KyokoEnemyChunkModel3VertexCommands, (Sint16 *)&KyokoEnemyChunkModel3PolygonList)
};

NJS_CNK_OBJECT kyoko_enemy_chunk_object_02 = {
#include "assets/boss_bigbogyD/kyoko_enemy_chunk_object_02.inc"
    kyoko_enemy_chunk_object_02_fields_0(&shared_kyoko_models_chunk_models_3, NULL, &kyoko_enemy_chunk_object_01)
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
} KyokoEnemyChunkModel4PolygonList = {
ASSET_shared_kyoko_models_polygon_list_copy_15
};

struct KyokoMesh4NormalVertices19 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[19];
    Uint32 end;
} KyokoEnemyChunkModel4VertexCommands = {
ASSET_shared_kyoko_models_vertices_copy_15
};

NJS_CNK_MODEL shared_kyoko_models_chunk_models_4 = {
#include "assets/boss_bigbogyD/shared_kyoko_models_chunk_models_4.inc"
    shared_kyoko_models_chunk_models_4_fields_0((Sint32 *)&KyokoEnemyChunkModel4VertexCommands, (Sint16 *)&KyokoEnemyChunkModel4PolygonList)
};

NJS_CNK_OBJECT kyoko_enemy_chunk_object_03 = {
#include "assets/boss_bigbogyD/kyoko_enemy_chunk_object_03.inc"
    kyoko_enemy_chunk_object_03_fields_0(&shared_kyoko_models_chunk_models_4, NULL, &kyoko_enemy_chunk_object_02)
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
} KyokoEnemyChunkModel5PolygonList = {
ASSET_shared_kyoko_models_polygon_list_copy_16
};

struct KyokoMesh5NormalVertices6 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[6];
    Uint32 end;
} KyokoEnemyChunkModel5VertexCommands = {
ASSET_shared_kyoko_models_vertices_copy_16
};

NJS_CNK_MODEL shared_kyoko_models_chunk_models_5 = {
#include "assets/boss_bigbogyD/shared_kyoko_models_chunk_models_5.inc"
    shared_kyoko_models_chunk_models_5_fields_0((Sint32 *)&KyokoEnemyChunkModel5VertexCommands, (Sint16 *)&KyokoEnemyChunkModel5PolygonList)
};

NJS_CNK_OBJECT shared_kyoko_models_chunk_objects_2 = {
#include "assets/boss_bigbogyD/shared_kyoko_models_chunk_objects_2.inc"
    shared_kyoko_models_chunk_objects_2_fields_0(&shared_kyoko_models_chunk_models_5, NULL, NULL)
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
} KyokoEnemyChunkModel6PolygonList = {
ASSET_shared_kyoko_models_polygon_list_copy_17
};

struct KyokoMesh6NormalVertices6 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[6];
    Uint32 end;
} KyokoEnemyChunkModel6VertexCommands = {
ASSET_shared_kyoko_models_vertices_copy_17
};

NJS_CNK_MODEL shared_kyoko_models_chunk_models_6 = {
#include "assets/boss_bigbogyD/shared_kyoko_models_chunk_models_6.inc"
    shared_kyoko_models_chunk_models_6_fields_0((Sint32 *)&KyokoEnemyChunkModel6VertexCommands, (Sint16 *)&KyokoEnemyChunkModel6PolygonList)
};

NJS_CNK_OBJECT shared_kyoko_models_chunk_objects_3 = {
#include "assets/boss_bigbogyD/shared_kyoko_models_chunk_objects_3.inc"
    shared_kyoko_models_chunk_objects_3_fields_0(&shared_kyoko_models_chunk_models_6, NULL, &shared_kyoko_models_chunk_objects_2)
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
} KyokoEnemyChunkModel7PolygonList = {
ASSET_shared_kyoko_models_polygon_list_copy_18
};

struct KyokoMesh7NormalVertices44 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[44];
    Uint32 end;
} KyokoEnemyChunkModel7VertexCommands = {
ASSET_shared_kyoko_models_vertices_copy_18
};

NJS_CNK_MODEL shared_kyoko_models_chunk_models_7 = {
#include "assets/boss_bigbogyD/shared_kyoko_models_chunk_models_7.inc"
    shared_kyoko_models_chunk_models_7_fields_0((Sint32 *)&KyokoEnemyChunkModel7VertexCommands, (Sint16 *)&KyokoEnemyChunkModel7PolygonList)
};

NJS_CNK_OBJECT shared_kyoko_models_chunk_objects_4 = {
#include "assets/boss_bigbogyD/shared_kyoko_models_chunk_objects_4.inc"
    shared_kyoko_models_chunk_objects_4_fields_0(&shared_kyoko_models_chunk_models_7, NULL, &shared_kyoko_models_chunk_objects_3)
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
} KyokoEnemyChunkModel8PolygonList = {
ASSET_shared_kyoko_models_polygon_list_copy_19
};

struct KyokoMesh8NormalVertices44 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[44];
    Uint32 end;
} KyokoEnemyChunkModel8VertexCommands = {
ASSET_shared_kyoko_models_vertices_copy_19
};

NJS_CNK_MODEL shared_kyoko_models_chunk_models_8 = {
#include "assets/boss_bigbogyD/shared_kyoko_models_chunk_models_8.inc"
    shared_kyoko_models_chunk_models_8_fields_0((Sint32 *)&KyokoEnemyChunkModel8VertexCommands, (Sint16 *)&KyokoEnemyChunkModel8PolygonList)
};

NJS_CNK_OBJECT shared_kyoko_models_chunk_objects_5 = {
#include "assets/boss_bigbogyD/shared_kyoko_models_chunk_objects_5.inc"
    shared_kyoko_models_chunk_objects_5_fields_0(&shared_kyoko_models_chunk_models_8, NULL, &shared_kyoko_models_chunk_objects_4)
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
} KyokoEnemyChunkModel9PolygonList = {
ASSET_shared_kyoko_models_polygon_list_copy_20
};

struct KyokoMesh9NormalVertices12 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[12];
    Uint32 end;
} KyokoEnemyChunkModel9VertexCommands = {
ASSET_shared_kyoko_models_vertices_copy_20
};

NJS_CNK_MODEL shared_kyoko_models_chunk_models_9 = {
#include "assets/boss_bigbogyD/shared_kyoko_models_chunk_models_9.inc"
    shared_kyoko_models_chunk_models_9_fields_0((Sint32 *)&KyokoEnemyChunkModel9VertexCommands, (Sint16 *)&KyokoEnemyChunkModel9PolygonList)
};

NJS_CNK_OBJECT shared_kyoko_models_chunk_objects_6 = {
#include "assets/boss_bigbogyD/shared_kyoko_models_chunk_objects_6.inc"
    shared_kyoko_models_chunk_objects_6_fields_0(&shared_kyoko_models_chunk_models_9, &shared_kyoko_models_chunk_objects_5, NULL)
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
} KyokoEnemyChunkModel10PolygonList = {
ASSET_shared_kyoko_models_polygon_list_copy_21
};

struct KyokoMesh10NormalVertices21 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[21];
    Uint32 end;
} KyokoEnemyChunkModel10VertexCommands = {
ASSET_shared_kyoko_models_vertices_copy_21
};

NJS_CNK_MODEL shared_kyoko_models_chunk_models_10 = {
#include "assets/boss_bigbogyD/shared_kyoko_models_chunk_models_10.inc"
    shared_kyoko_models_chunk_models_10_fields_0((Sint32 *)&KyokoEnemyChunkModel10VertexCommands, (Sint16 *)&KyokoEnemyChunkModel10PolygonList)
};

NJS_CNK_OBJECT shared_kyoko_models_chunk_objects_7 = {
#include "assets/boss_bigbogyD/shared_kyoko_models_chunk_objects_7.inc"
    shared_kyoko_models_chunk_objects_7_fields_0(&shared_kyoko_models_chunk_models_10, &shared_kyoko_models_chunk_objects_6, &kyoko_enemy_chunk_object_03)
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
} KyokoEnemyChunkModel11PolygonList = {
ASSET_shared_kyoko_models_polygon_list_copy_22
};

struct KyokoMesh11NormalVertices14 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[14];
    Uint32 end;
} KyokoEnemyChunkModel11VertexCommands = {
ASSET_shared_kyoko_models_vertices_copy_22
};

NJS_CNK_MODEL shared_kyoko_models_chunk_models_11 = {
#include "assets/boss_bigbogyD/shared_kyoko_models_chunk_models_11.inc"
    shared_kyoko_models_chunk_models_11_fields_0((Sint32 *)&KyokoEnemyChunkModel11VertexCommands, (Sint16 *)&KyokoEnemyChunkModel11PolygonList)
};

NJS_CNK_OBJECT kyoko_enemy_chunk_object_04 = {
#include "assets/boss_bigbogyD/kyoko_enemy_chunk_object_04.inc"
    kyoko_enemy_chunk_object_04_fields_0(&shared_kyoko_models_chunk_models_11, NULL, &shared_kyoko_models_chunk_objects_7)
};

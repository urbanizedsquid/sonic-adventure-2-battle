#include "assets/stg15D/kyoko_models.inc"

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
extern struct KyokoMesh12UvStrips19 KyokoEnemySharedModelSlot0PolygonList;
extern struct KyokoMesh12NormalVertices40 KyokoEnemySharedModelSlot0VertexCommands;
extern NJS_CNK_MODEL KyokoEnemySharedModelSlot0;
extern NJS_CNK_OBJECT kyoko_enemy_chunk_object_01_sibling;
extern struct KyokoMesh13UvStrips10 KyokoEnemyVariant1ChunkModelPolygonList;
extern struct KyokoMesh2NormalVertices13 KyokoEnemyVariant1ChunkModelVertexCommands;
extern NJS_CNK_MODEL KyokoEnemyVariant1ChunkModel;
extern struct KyokoMesh3UvStrips10 KyokoEnemyVariant2ChunkModelPolygonList;
extern struct KyokoMesh14NormalVertices19 KyokoEnemyVariant2ChunkModelVertexCommands;
extern NJS_CNK_MODEL KyokoEnemyVariant2ChunkModel;
extern struct KyokoMesh4UvStrips11 KyokoEnemyVariant3ChunkModelPolygonList;
extern struct KyokoMesh4NormalVertices19 KyokoEnemyVariant3ChunkModelVertexCommands;
extern NJS_CNK_MODEL KyokoEnemyVariant3ChunkModel;
extern struct KyokoMesh5UvStrips4 KyokoEnemySharedModelSlot1PolygonList;
extern struct KyokoMesh5NormalVertices6 KyokoEnemySharedModelSlot1VertexCommands;
extern NJS_CNK_MODEL KyokoEnemySharedModelSlot1;
extern NJS_CNK_OBJECT kyoko_enemy_chunk_object_04_sibling_child_child_sibling_sibling_sibling;
extern struct KyokoMesh6UvStrips4 KyokoEnemySharedModelSlot2PolygonList;
extern struct KyokoMesh6NormalVertices6 KyokoEnemySharedModelSlot2VertexCommands;
extern NJS_CNK_MODEL KyokoEnemySharedModelSlot2;
extern NJS_CNK_OBJECT kyoko_enemy_chunk_object_04_sibling_child_child_sibling_sibling;
extern struct KyokoMesh7UvStrips21 KyokoEnemySharedModelSlot3PolygonList;
extern struct KyokoMesh7NormalVertices44 KyokoEnemySharedModelSlot3VertexCommands;
extern NJS_CNK_MODEL KyokoEnemySharedModelSlot3;
extern NJS_CNK_OBJECT kyoko_enemy_chunk_object_04_sibling_child_child_sibling;
extern struct KyokoMesh8UvStrips21 KyokoEnemySharedModelSlot4PolygonList;
extern struct KyokoMesh8NormalVertices44 KyokoEnemySharedModelSlot4VertexCommands;
extern NJS_CNK_MODEL KyokoEnemySharedModelSlot4;
extern NJS_CNK_OBJECT kyoko_enemy_chunk_object_04_sibling_child_child;
extern struct KyokoMesh9UvStrips3 KyokoEnemySharedModelSlot5PolygonList;
extern struct KyokoMesh9NormalVertices12 KyokoEnemySharedModelSlot5VertexCommands;
extern NJS_CNK_MODEL KyokoEnemySharedModelSlot5;
extern NJS_CNK_OBJECT kyoko_enemy_chunk_object_04_sibling_child;
extern struct KyokoMesh10UvStrips16 KyokoEnemySharedModelSlot6PolygonList;
extern struct KyokoMesh10NormalVertices21 KyokoEnemySharedModelSlot6VertexCommands;
extern NJS_CNK_MODEL KyokoEnemySharedModelSlot6;
extern NJS_CNK_OBJECT kyoko_enemy_chunk_object_04_sibling;
extern struct KyokoMesh11UvStrips4 KyokoEnemySharedModelSlot7PolygonList;
extern struct KyokoMesh11NormalVertices14 KyokoEnemySharedModelSlot7VertexCommands;
extern NJS_CNK_MODEL KyokoEnemySharedModelSlot7;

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
} KyokoEnemySharedModelSlot0PolygonList = {
ASSET_shared_kyoko_models_polygon_list_copy_1
};

struct KyokoMesh12NormalVertices40 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[40];
    Uint32 end;
} KyokoEnemySharedModelSlot0VertexCommands = {
ASSET_shared_kyoko_models_vertices_copy_1
};

NJS_CNK_MODEL KyokoEnemySharedModelSlot0 = {
#include "assets/stg15D/shared_kyoko_models_chunk_models_copy_1.inc"
    shared_kyoko_models_chunk_models_copy_1_fields_0((Sint32 *)&KyokoEnemySharedModelSlot0VertexCommands, (Sint16 *)&KyokoEnemySharedModelSlot0PolygonList)
};

NJS_CNK_OBJECT kyoko_enemy_chunk_object_01_sibling = {
#include "assets/stg15D/shared_kyoko_models_chunk_objects_copy_1.inc"
    shared_kyoko_models_chunk_objects_copy_1_fields_0(&KyokoEnemySharedModelSlot0, NULL, NULL)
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
} KyokoEnemyVariant1ChunkModelPolygonList = {
ASSET_shared_kyoko_models_polygon_list_copy_2
};

struct KyokoMesh2NormalVertices13 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[13];
    Uint32 end;
} KyokoEnemyVariant1ChunkModelVertexCommands = {
ASSET_shared_kyoko_models_vertices_copy_2
};

NJS_CNK_MODEL KyokoEnemyVariant1ChunkModel = {
#include "assets/stg15D/shared_kyoko_models_chunk_models_copy_2.inc"
    shared_kyoko_models_chunk_models_copy_2_fields_0((Sint32 *)&KyokoEnemyVariant1ChunkModelVertexCommands, (Sint16 *)&KyokoEnemyVariant1ChunkModelPolygonList)
};

NJS_CNK_OBJECT kyoko_enemy_chunk_object_01 = {
#include "assets/stg15D/kyoko_enemy_chunk_object_01.inc"
    kyoko_enemy_chunk_object_01_fields_0(&KyokoEnemyVariant1ChunkModel, NULL, &kyoko_enemy_chunk_object_01_sibling)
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
} KyokoEnemyVariant2ChunkModelPolygonList = {
ASSET_shared_kyoko_models_polygon_list_copy_3
};

struct KyokoMesh14NormalVertices19 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[19];
    Uint32 end;
} KyokoEnemyVariant2ChunkModelVertexCommands = {
ASSET_shared_kyoko_models_vertices_copy_3
};

NJS_CNK_MODEL KyokoEnemyVariant2ChunkModel = {
#include "assets/stg15D/shared_kyoko_models_chunk_models_copy_3.inc"
    shared_kyoko_models_chunk_models_copy_3_fields_0((Sint32 *)&KyokoEnemyVariant2ChunkModelVertexCommands, (Sint16 *)&KyokoEnemyVariant2ChunkModelPolygonList)
};

NJS_CNK_OBJECT kyoko_enemy_chunk_object_02 = {
#include "assets/stg15D/kyoko_enemy_chunk_object_02.inc"
    kyoko_enemy_chunk_object_02_fields_0(&KyokoEnemyVariant2ChunkModel, NULL, &kyoko_enemy_chunk_object_01)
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
} KyokoEnemyVariant3ChunkModelPolygonList = {
ASSET_shared_kyoko_models_polygon_list_copy_4
};

struct KyokoMesh4NormalVertices19 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[19];
    Uint32 end;
} KyokoEnemyVariant3ChunkModelVertexCommands = {
ASSET_shared_kyoko_models_vertices_copy_4
};

NJS_CNK_MODEL KyokoEnemyVariant3ChunkModel = {
#include "assets/stg15D/shared_kyoko_models_chunk_models_copy_4.inc"
    shared_kyoko_models_chunk_models_copy_4_fields_0((Sint32 *)&KyokoEnemyVariant3ChunkModelVertexCommands, (Sint16 *)&KyokoEnemyVariant3ChunkModelPolygonList)
};

NJS_CNK_OBJECT kyoko_enemy_chunk_object_03 = {
#include "assets/stg15D/kyoko_enemy_chunk_object_03.inc"
    kyoko_enemy_chunk_object_03_fields_0(&KyokoEnemyVariant3ChunkModel, NULL, &kyoko_enemy_chunk_object_02)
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
} KyokoEnemySharedModelSlot1PolygonList = {
ASSET_shared_kyoko_models_polygon_list_copy_5
};

struct KyokoMesh5NormalVertices6 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[6];
    Uint32 end;
} KyokoEnemySharedModelSlot1VertexCommands = {
ASSET_shared_kyoko_models_vertices_copy_5
};

NJS_CNK_MODEL KyokoEnemySharedModelSlot1 = {
#include "assets/stg15D/shared_kyoko_models_chunk_models_copy_5.inc"
    shared_kyoko_models_chunk_models_copy_5_fields_0((Sint32 *)&KyokoEnemySharedModelSlot1VertexCommands, (Sint16 *)&KyokoEnemySharedModelSlot1PolygonList)
};

NJS_CNK_OBJECT kyoko_enemy_chunk_object_04_sibling_child_child_sibling_sibling_sibling = {
#include "assets/stg15D/shared_kyoko_models_chunk_objects_copy_2.inc"
    shared_kyoko_models_chunk_objects_copy_2_fields_0(&KyokoEnemySharedModelSlot1, NULL, NULL)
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
} KyokoEnemySharedModelSlot2PolygonList = {
ASSET_shared_kyoko_models_polygon_list_copy_6
};

struct KyokoMesh6NormalVertices6 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[6];
    Uint32 end;
} KyokoEnemySharedModelSlot2VertexCommands = {
ASSET_shared_kyoko_models_vertices_copy_6
};

NJS_CNK_MODEL KyokoEnemySharedModelSlot2 = {
#include "assets/stg15D/shared_kyoko_models_chunk_models_copy_6.inc"
    shared_kyoko_models_chunk_models_copy_6_fields_0((Sint32 *)&KyokoEnemySharedModelSlot2VertexCommands, (Sint16 *)&KyokoEnemySharedModelSlot2PolygonList)
};

NJS_CNK_OBJECT kyoko_enemy_chunk_object_04_sibling_child_child_sibling_sibling = {
#include "assets/stg15D/shared_kyoko_models_chunk_objects_copy_3.inc"
    shared_kyoko_models_chunk_objects_copy_3_fields_0(&KyokoEnemySharedModelSlot2, NULL, &kyoko_enemy_chunk_object_04_sibling_child_child_sibling_sibling_sibling)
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
} KyokoEnemySharedModelSlot3PolygonList = {
ASSET_shared_kyoko_models_polygon_list_copy_7
};

struct KyokoMesh7NormalVertices44 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[44];
    Uint32 end;
} KyokoEnemySharedModelSlot3VertexCommands = {
ASSET_shared_kyoko_models_vertices_copy_7
};

NJS_CNK_MODEL KyokoEnemySharedModelSlot3 = {
#include "assets/stg15D/shared_kyoko_models_chunk_models_copy_7.inc"
    shared_kyoko_models_chunk_models_copy_7_fields_0((Sint32 *)&KyokoEnemySharedModelSlot3VertexCommands, (Sint16 *)&KyokoEnemySharedModelSlot3PolygonList)
};

NJS_CNK_OBJECT kyoko_enemy_chunk_object_04_sibling_child_child_sibling = {
#include "assets/stg15D/shared_kyoko_models_chunk_objects_copy_4.inc"
    shared_kyoko_models_chunk_objects_copy_4_fields_0(&KyokoEnemySharedModelSlot3, NULL, &kyoko_enemy_chunk_object_04_sibling_child_child_sibling_sibling)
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
} KyokoEnemySharedModelSlot4PolygonList = {
ASSET_shared_kyoko_models_polygon_list_copy_8
};

struct KyokoMesh8NormalVertices44 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[44];
    Uint32 end;
} KyokoEnemySharedModelSlot4VertexCommands = {
ASSET_shared_kyoko_models_vertices_copy_8
};

NJS_CNK_MODEL KyokoEnemySharedModelSlot4 = {
#include "assets/stg15D/shared_kyoko_models_chunk_models_copy_8.inc"
    shared_kyoko_models_chunk_models_copy_8_fields_0((Sint32 *)&KyokoEnemySharedModelSlot4VertexCommands, (Sint16 *)&KyokoEnemySharedModelSlot4PolygonList)
};

NJS_CNK_OBJECT kyoko_enemy_chunk_object_04_sibling_child_child = {
#include "assets/stg15D/shared_kyoko_models_chunk_objects_copy_5.inc"
    shared_kyoko_models_chunk_objects_copy_5_fields_0(&KyokoEnemySharedModelSlot4, NULL, &kyoko_enemy_chunk_object_04_sibling_child_child_sibling)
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
} KyokoEnemySharedModelSlot5PolygonList = {
ASSET_shared_kyoko_models_polygon_list_copy_9
};

struct KyokoMesh9NormalVertices12 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[12];
    Uint32 end;
} KyokoEnemySharedModelSlot5VertexCommands = {
ASSET_shared_kyoko_models_vertices_copy_9
};

NJS_CNK_MODEL KyokoEnemySharedModelSlot5 = {
#include "assets/stg15D/shared_kyoko_models_chunk_models_copy_9.inc"
    shared_kyoko_models_chunk_models_copy_9_fields_0((Sint32 *)&KyokoEnemySharedModelSlot5VertexCommands, (Sint16 *)&KyokoEnemySharedModelSlot5PolygonList)
};

NJS_CNK_OBJECT kyoko_enemy_chunk_object_04_sibling_child = {
#include "assets/stg15D/shared_kyoko_models_chunk_objects_copy_6.inc"
    shared_kyoko_models_chunk_objects_copy_6_fields_0(&KyokoEnemySharedModelSlot5, &kyoko_enemy_chunk_object_04_sibling_child_child, NULL)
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
} KyokoEnemySharedModelSlot6PolygonList = {
ASSET_shared_kyoko_models_polygon_list_copy_10
};

struct KyokoMesh10NormalVertices21 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[21];
    Uint32 end;
} KyokoEnemySharedModelSlot6VertexCommands = {
ASSET_shared_kyoko_models_vertices_copy_10
};

NJS_CNK_MODEL KyokoEnemySharedModelSlot6 = {
#include "assets/stg15D/shared_kyoko_models_chunk_models_copy_10.inc"
    shared_kyoko_models_chunk_models_copy_10_fields_0((Sint32 *)&KyokoEnemySharedModelSlot6VertexCommands, (Sint16 *)&KyokoEnemySharedModelSlot6PolygonList)
};

NJS_CNK_OBJECT kyoko_enemy_chunk_object_04_sibling = {
#include "assets/stg15D/shared_kyoko_models_chunk_objects_copy_7.inc"
    shared_kyoko_models_chunk_objects_copy_7_fields_0(&KyokoEnemySharedModelSlot6, &kyoko_enemy_chunk_object_04_sibling_child, &kyoko_enemy_chunk_object_03)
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
} KyokoEnemySharedModelSlot7PolygonList = {
ASSET_shared_kyoko_models_polygon_list_copy_11
};

struct KyokoMesh11NormalVertices14 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[14];
    Uint32 end;
} KyokoEnemySharedModelSlot7VertexCommands = {
ASSET_shared_kyoko_models_vertices_copy_11
};

NJS_CNK_MODEL KyokoEnemySharedModelSlot7 = {
#include "assets/stg15D/shared_kyoko_models_chunk_models_copy_11.inc"
    shared_kyoko_models_chunk_models_copy_11_fields_0((Sint32 *)&KyokoEnemySharedModelSlot7VertexCommands, (Sint16 *)&KyokoEnemySharedModelSlot7PolygonList)
};

NJS_CNK_OBJECT kyoko_enemy_chunk_object_04 = {
#include "assets/stg15D/kyoko_enemy_chunk_object_04.inc"
    kyoko_enemy_chunk_object_04_fields_0(&KyokoEnemySharedModelSlot7, NULL, &kyoko_enemy_chunk_object_04_sibling)
};

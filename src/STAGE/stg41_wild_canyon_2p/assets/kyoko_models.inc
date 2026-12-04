#include <MAIN/chunk_texture_animation.h>

#include "assets/stg41D/kyoko_models_polygon_streams.inc"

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
#include "assets/stg41D/shared_kyoko_models_chunk_models_copy_1.inc"
    shared_kyoko_models_chunk_models_copy_1_fields_0((Sint32 *)&KyokoEnemySharedModelSlot0VertexCommands, (Sint16 *)&KyokoEnemySharedModelSlot0PolygonList)
};

NJS_CNK_OBJECT kyoko_enemy_chunk_object_01_sibling = {
#include "assets/stg41D/shared_kyoko_models_chunk_objects_copy_1.inc"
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
#include "assets/stg41D/shared_kyoko_models_chunk_models_copy_2.inc"
    shared_kyoko_models_chunk_models_copy_2_fields_0((Sint32 *)&KyokoEnemyVariant1ChunkModelVertexCommands, (Sint16 *)&KyokoEnemyVariant1ChunkModelPolygonList)
};

NJS_CNK_OBJECT kyoko_enemy_chunk_object_01 = {
#include "assets/stg41D/kyoko_enemy_chunk_object_01.inc"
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
#include "assets/stg41D/shared_kyoko_models_chunk_models_copy_3.inc"
    shared_kyoko_models_chunk_models_copy_3_fields_0((Sint32 *)&KyokoEnemyVariant2ChunkModelVertexCommands, (Sint16 *)&KyokoEnemyVariant2ChunkModelPolygonList)
};

NJS_CNK_OBJECT kyoko_enemy_chunk_object_02 = {
#include "assets/stg41D/kyoko_enemy_chunk_object_02.inc"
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
#include "assets/stg41D/shared_kyoko_models_chunk_models_copy_4.inc"
    shared_kyoko_models_chunk_models_copy_4_fields_0((Sint32 *)&KyokoEnemyVariant3ChunkModelVertexCommands, (Sint16 *)&KyokoEnemyVariant3ChunkModelPolygonList)
};

NJS_CNK_OBJECT kyoko_enemy_chunk_object_03 = {
#include "assets/stg41D/kyoko_enemy_chunk_object_03.inc"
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
#include "assets/stg41D/shared_kyoko_models_chunk_models_copy_5.inc"
    shared_kyoko_models_chunk_models_copy_5_fields_0((Sint32 *)&KyokoEnemySharedModelSlot1VertexCommands, (Sint16 *)&KyokoEnemySharedModelSlot1PolygonList)
};

NJS_CNK_OBJECT kyoko_enemy_chunk_object_04_sibling_child_child_sibling_sibling_sibling = {
#include "assets/stg41D/shared_kyoko_models_chunk_objects_copy_2.inc"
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
#include "assets/stg41D/shared_kyoko_models_chunk_models_copy_6.inc"
    shared_kyoko_models_chunk_models_copy_6_fields_0((Sint32 *)&KyokoEnemySharedModelSlot2VertexCommands, (Sint16 *)&KyokoEnemySharedModelSlot2PolygonList)
};

NJS_CNK_OBJECT kyoko_enemy_chunk_object_04_sibling_child_child_sibling_sibling = {
#include "assets/stg41D/shared_kyoko_models_chunk_objects_copy_3.inc"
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
#include "assets/stg41D/shared_kyoko_models_chunk_models_copy_7.inc"
    shared_kyoko_models_chunk_models_copy_7_fields_0((Sint32 *)&KyokoEnemySharedModelSlot3VertexCommands, (Sint16 *)&KyokoEnemySharedModelSlot3PolygonList)
};

NJS_CNK_OBJECT kyoko_enemy_chunk_object_04_sibling_child_child_sibling = {
#include "assets/stg41D/shared_kyoko_models_chunk_objects_copy_4.inc"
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
#include "assets/stg41D/shared_kyoko_models_chunk_models_copy_8.inc"
    shared_kyoko_models_chunk_models_copy_8_fields_0((Sint32 *)&KyokoEnemySharedModelSlot4VertexCommands, (Sint16 *)&KyokoEnemySharedModelSlot4PolygonList)
};

NJS_CNK_OBJECT kyoko_enemy_chunk_object_04_sibling_child_child = {
#include "assets/stg41D/shared_kyoko_models_chunk_objects_copy_5.inc"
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
#include "assets/stg41D/shared_kyoko_models_chunk_models_copy_9.inc"
    shared_kyoko_models_chunk_models_copy_9_fields_0((Sint32 *)&KyokoEnemySharedModelSlot5VertexCommands, (Sint16 *)&KyokoEnemySharedModelSlot5PolygonList)
};

NJS_CNK_OBJECT kyoko_enemy_chunk_object_04_sibling_child = {
#include "assets/stg41D/shared_kyoko_models_chunk_objects_copy_6.inc"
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
#include "assets/stg41D/shared_kyoko_models_chunk_models_copy_10.inc"
    shared_kyoko_models_chunk_models_copy_10_fields_0((Sint32 *)&KyokoEnemySharedModelSlot6VertexCommands, (Sint16 *)&KyokoEnemySharedModelSlot6PolygonList)
};

NJS_CNK_OBJECT kyoko_enemy_chunk_object_04_sibling = {
#include "assets/stg41D/shared_kyoko_models_chunk_objects_copy_7.inc"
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
#include "assets/stg41D/shared_kyoko_models_chunk_models_copy_11.inc"
    shared_kyoko_models_chunk_models_copy_11_fields_0((Sint32 *)&KyokoEnemySharedModelSlot7VertexCommands, (Sint16 *)&KyokoEnemySharedModelSlot7PolygonList)
};

NJS_CNK_OBJECT kyoko_enemy_chunk_object_04 = {
#include "assets/stg41D/kyoko_enemy_chunk_object_04.inc"
    kyoko_enemy_chunk_object_04_fields_0(&KyokoEnemySharedModelSlot7, NULL, &kyoko_enemy_chunk_object_04_sibling)
};

#include "samt/ninja/njmotion.h"
#include "samt/sonic/uvcng.h"


typedef struct {
    Uint32 header;
    Uint16 vertexCount;
    Uint16 firstIndex;
    CnkNormalVertex vertices[42];
    Uint32 end;
} CnkNormalVertexList42;

typedef struct {
    Uint16 index;
    NJS_TEX uv;
} ChunkTexVertex;

typedef struct {
    Sint16 stripCount;
    Sint16 stride;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX vertices[14];
    } strip;
} ShoukoUvProgram;

extern NJS_CNK_OBJECT kyoko_enemy_chunk_object_04;
extern Sint16 hidden_base_kyoko_enemy_signed_halfwords[80];
extern NJS_CNK_OBJECT hidden_base_kyoko_enemy_chunk_object_6;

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
        struct {
            Sint16 length;
            ChunkTexVertex vertices[14];
        } strip4;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip5;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip6;
    } strips0;
    struct {
        Uint16 command;
        Uint16 size;
        Uint32 diffuse;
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
            ChunkTexVertex vertices[14];
        } strip0;
    } strips1;
    struct {
        Uint16 command;
        Uint16 size;
        Uint32 diffuse;
        Uint32 specular;
    } material16;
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
            ChunkTexVertex vertices[4];
        } strip4;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip5;
    } strips2;
    Uint16 end;
} wild_canyon_2p_kyoko_enemy_chunk_model_polygon_stream = {
ASSET_lbl_41_data_C6DCC
};

CnkNormalVertexList42 wild_canyon_2p_kyoko_models_cnk_normal_vertex_list42 = {
ASSET_wild_canyon_2p_kyoko_models_cnk_normal_vertex_list42
};

NJS_CNK_MODEL kyoko_enemy_chunk_model = {
#include "assets/stg41D/kyoko_enemy_chunk_model.inc"
    kyoko_enemy_chunk_model_fields_0((Sint32*)&wild_canyon_2p_kyoko_models_cnk_normal_vertex_list42, (Sint16 *)&wild_canyon_2p_kyoko_enemy_chunk_model_polygon_stream)
};

NJS_CNK_OBJECT kyoko_enemy_chunk_object_05 = {
#include "assets/stg41D/kyoko_enemy_chunk_object_05.inc"
    kyoko_enemy_chunk_object_05_fields_0(&kyoko_enemy_chunk_model, &kyoko_enemy_chunk_object_04, 0)
};

ShoukoUvProgram wild_canyon_2p_kyoko_models_shouko_uv_program = {
ASSET_wild_canyon_2p_kyoko_models_shouko_uv_program
};

ChunkMaterialAnimationGC kyoko_enemy_bytes = {
#include "assets/stg41D/kyoko_enemy_bytes.inc"
    kyoko_enemy_bytes_fields_0(NULL, (const ChunkAnimationKeys *)&wild_canyon_2p_kyoko_models_shouko_uv_program, NULL, NULL, NULL)
};

char TextureNameEnemy2[7] __attribute__((aligned(4))) = "enemy2";

char TextureNameEnemy01[9] __attribute__((aligned(4))) = "enemy_01";

char wild_canyon_2p_kyoko_models_gun01_texture_name[6] __attribute__((aligned(4))) = "gun01";

char TextureNameGunLogo001[12] __attribute__((aligned(4))) = "gun_logo001";

char TextureNameGunNum04[10] __attribute__((aligned(4))) = "gun_num04";

char TextureNameEnemy7[7] __attribute__((aligned(4))) = "enemy7";

NJS_TEXNAME wild_canyon_2p_kyoko_models_texture_names[6] = {
#include "assets/stg41D/wild_canyon_2p_kyoko_models_texture_names.inc"
    { wild_canyon_2p_kyoko_models_texture_names_fields_0(TextureNameEnemy2) },
    { wild_canyon_2p_kyoko_models_texture_names_fields_1(TextureNameEnemy01) },
    { wild_canyon_2p_kyoko_models_texture_names_fields_2(wild_canyon_2p_kyoko_models_gun01_texture_name) },
    { wild_canyon_2p_kyoko_models_texture_names_fields_3(TextureNameGunLogo001) },
    { wild_canyon_2p_kyoko_models_texture_names_fields_4(TextureNameGunNum04) },
    { wild_canyon_2p_kyoko_models_texture_names_fields_5(TextureNameEnemy7) },
};

NJS_TEXLIST kyoko_enemy_texture_list = {
#include "assets/stg41D/kyoko_enemy_texture_list.inc"
    kyoko_enemy_texture_list_fields_0(wild_canyon_2p_kyoko_models_texture_names)
};

NJS_MKEY_F wild_canyon_2p_kyoko_models_vector_keys_01[2] = {
ASSET_wild_canyon_2p_kyoko_models_vector_keys_01
};

NJS_MKEY_F wild_canyon_2p_kyoko_models_vector_keys_02[2] = {
ASSET_wild_canyon_2p_kyoko_models_vector_keys_02
};

NJS_MDATA2 wild_canyon_2p_kyoko_models_motion_tracks[12] = {
#include "assets/stg41D/wild_canyon_2p_kyoko_models_motion_tracks.inc"
    { wild_canyon_2p_kyoko_models_motion_tracks_fields_0(wild_canyon_2p_kyoko_models_vector_keys_01, NULL) },
    { wild_canyon_2p_kyoko_models_motion_tracks_fields_1(NULL, NULL) },
    { wild_canyon_2p_kyoko_models_motion_tracks_fields_2(NULL, NULL) },
    { wild_canyon_2p_kyoko_models_motion_tracks_fields_3(wild_canyon_2p_kyoko_models_vector_keys_02, NULL) },
    { wild_canyon_2p_kyoko_models_motion_tracks_fields_4(NULL, NULL) },
    { wild_canyon_2p_kyoko_models_motion_tracks_fields_5(NULL, NULL) },
    { wild_canyon_2p_kyoko_models_motion_tracks_fields_6(NULL, NULL) },
    { wild_canyon_2p_kyoko_models_motion_tracks_fields_7(NULL, NULL) },
    { wild_canyon_2p_kyoko_models_motion_tracks_fields_8(NULL, NULL) },
    { wild_canyon_2p_kyoko_models_motion_tracks_fields_9(NULL, NULL) },
    { wild_canyon_2p_kyoko_models_motion_tracks_fields_10(NULL, NULL) },
    { wild_canyon_2p_kyoko_models_motion_tracks_fields_11(NULL, NULL) },
};

NJS_MOTION wild_canyon_2p_kyoko_models_motion = {
#include "assets/stg41D/wild_canyon_2p_kyoko_models_motion.inc"
    wild_canyon_2p_kyoko_models_motion_fields_0(wild_canyon_2p_kyoko_models_motion_tracks)
};

#include "assets/stg41D/kyoko_models.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include <stddef.h>

extern NJS_MKEY_F KyokoEnemyMotionSlot1TracksNode0FloatKeys[4];
extern NJS_MKEY_F KyokoEnemyMotionSlot1TracksNode3FloatKeys[4];
extern NJS_MKEY_A KyokoEnemyMotionSlot1TracksNode4AngleKeys[4];
extern NJS_MKEY_A KyokoEnemyMotionSlot1TracksNode5AngleKeys[4];
extern NJS_MKEY_A KyokoEnemyMotionSlot1TracksNode6AngleKeys[4];
extern NJS_MKEY_A KyokoEnemyMotionSlot1TracksNode7AngleKeys[4];
extern NJS_MDATA2 KyokoEnemyMotionSlot1Tracks[12];
extern NJS_MOTION KyokoEnemyMotionSlot1;
extern NJS_MKEY_F KyokoEnemyMotionSlot6TracksNode0FloatKeys[3];
extern NJS_MKEY_F KyokoEnemyMotionSlot6TracksNode3FloatKeys[3];
extern NJS_MKEY_A KyokoEnemyMotionSlot6TracksNode4AngleKeys[3];
extern NJS_MKEY_A KyokoEnemyMotionSlot6TracksNode5AngleKeys[3];
extern NJS_MKEY_A KyokoEnemyMotionSlot6TracksNode6AngleKeys[3];
extern NJS_MKEY_A KyokoEnemyMotionSlot6TracksNode7AngleKeys[3];
extern NJS_MDATA2 KyokoEnemyMotionSlot6Tracks[12];
extern NJS_MOTION KyokoEnemyMotionSlot6;
extern NJS_MKEY_F KyokoEnemyMotionSlot7TracksNode0FloatKeys[2];
extern NJS_MKEY_A KyokoEnemyMotionSlot7TracksNode1AngleKeys[2];
extern NJS_MKEY_F KyokoEnemyMotionSlot7TracksNode3FloatKeys[2];
extern NJS_MKEY_A KyokoEnemyMotionSlot7TracksNode4AngleKeys[2];
extern NJS_MKEY_A KyokoEnemyMotionSlot7TracksNode5AngleKeys[2];
extern NJS_MKEY_A KyokoEnemyMotionSlot7TracksNode6AngleKeys[2];
extern NJS_MKEY_A KyokoEnemyMotionSlot7TracksNode7AngleKeys[2];
extern NJS_MDATA2 KyokoEnemyMotionSlot7Tracks[12];
extern NJS_MOTION KyokoEnemyMotionSlot7;

NJS_MKEY_F KyokoEnemyMotionSlot1TracksNode0FloatKeys[4] = {
ASSET_shared_kyoko_motion_float_keys_copy_1
};

NJS_MKEY_F KyokoEnemyMotionSlot1TracksNode3FloatKeys[4] = {
ASSET_shared_kyoko_motion_float_keys_copy_2
};

NJS_MKEY_A KyokoEnemyMotionSlot1TracksNode4AngleKeys[4] = {
ASSET_shared_kyoko_motion_angle_keys_copy_1
};

NJS_MKEY_A KyokoEnemyMotionSlot1TracksNode5AngleKeys[4] = {
ASSET_shared_kyoko_motion_angle_keys_copy_2
};

NJS_MKEY_A KyokoEnemyMotionSlot1TracksNode6AngleKeys[4] = {
ASSET_shared_kyoko_motion_angle_keys_copy_3
};

NJS_MKEY_A KyokoEnemyMotionSlot1TracksNode7AngleKeys[4] = {
ASSET_shared_kyoko_motion_angle_keys_copy_4
};

NJS_MDATA2 KyokoEnemyMotionSlot1Tracks[12] = {
#include "assets/stg41D/kyoko_motion_tracks_copy_1.inc"
    { kyoko_motion_tracks_copy_1_fields_0(KyokoEnemyMotionSlot1TracksNode0FloatKeys, NULL) },
    { kyoko_motion_tracks_copy_1_fields_1(NULL, NULL) },
    { kyoko_motion_tracks_copy_1_fields_2(NULL, NULL) },
    { kyoko_motion_tracks_copy_1_fields_3(KyokoEnemyMotionSlot1TracksNode3FloatKeys, NULL) },
    { kyoko_motion_tracks_copy_1_fields_4(NULL, KyokoEnemyMotionSlot1TracksNode4AngleKeys) },
    { kyoko_motion_tracks_copy_1_fields_5(NULL, KyokoEnemyMotionSlot1TracksNode5AngleKeys) },
    { kyoko_motion_tracks_copy_1_fields_6(NULL, KyokoEnemyMotionSlot1TracksNode6AngleKeys) },
    { kyoko_motion_tracks_copy_1_fields_7(NULL, KyokoEnemyMotionSlot1TracksNode7AngleKeys) },
    { kyoko_motion_tracks_copy_1_fields_8(NULL, NULL) },
    { kyoko_motion_tracks_copy_1_fields_9(NULL, NULL) },
    { kyoko_motion_tracks_copy_1_fields_10(NULL, NULL) },
    { kyoko_motion_tracks_copy_1_fields_11(NULL, NULL) },
};

NJS_MOTION KyokoEnemyMotionSlot1 = {
#include "assets/stg41D/kyoko_motions_copy_1.inc"
    kyoko_motions_copy_1_fields_0(KyokoEnemyMotionSlot1Tracks)
};

NJS_MKEY_F KyokoEnemyMotionSlot6TracksNode0FloatKeys[3] = {
ASSET_shared_kyoko_motion_float_keys_copy_3
};

NJS_MKEY_F KyokoEnemyMotionSlot6TracksNode3FloatKeys[3] = {
ASSET_shared_kyoko_motion_float_keys_copy_4
};

NJS_MKEY_A KyokoEnemyMotionSlot6TracksNode4AngleKeys[3] = {
ASSET_shared_kyoko_motion_angle_keys_copy_5
};

NJS_MKEY_A KyokoEnemyMotionSlot6TracksNode5AngleKeys[3] = {
ASSET_shared_kyoko_motion_angle_keys_copy_6
};

NJS_MKEY_A KyokoEnemyMotionSlot6TracksNode6AngleKeys[3] = {
ASSET_shared_kyoko_motion_angle_keys_copy_7
};

NJS_MKEY_A KyokoEnemyMotionSlot6TracksNode7AngleKeys[3] = {
ASSET_shared_kyoko_motion_angle_keys_copy_8
};

NJS_MDATA2 KyokoEnemyMotionSlot6Tracks[12] = {
#include "assets/stg41D/kyoko_motion_tracks_copy_2.inc"
    { kyoko_motion_tracks_copy_2_fields_0(KyokoEnemyMotionSlot6TracksNode0FloatKeys, NULL) },
    { kyoko_motion_tracks_copy_2_fields_1(NULL, NULL) },
    { kyoko_motion_tracks_copy_2_fields_2(NULL, NULL) },
    { kyoko_motion_tracks_copy_2_fields_3(KyokoEnemyMotionSlot6TracksNode3FloatKeys, NULL) },
    { kyoko_motion_tracks_copy_2_fields_4(NULL, KyokoEnemyMotionSlot6TracksNode4AngleKeys) },
    { kyoko_motion_tracks_copy_2_fields_5(NULL, KyokoEnemyMotionSlot6TracksNode5AngleKeys) },
    { kyoko_motion_tracks_copy_2_fields_6(NULL, KyokoEnemyMotionSlot6TracksNode6AngleKeys) },
    { kyoko_motion_tracks_copy_2_fields_7(NULL, KyokoEnemyMotionSlot6TracksNode7AngleKeys) },
    { kyoko_motion_tracks_copy_2_fields_8(NULL, NULL) },
    { kyoko_motion_tracks_copy_2_fields_9(NULL, NULL) },
    { kyoko_motion_tracks_copy_2_fields_10(NULL, NULL) },
    { kyoko_motion_tracks_copy_2_fields_11(NULL, NULL) },
};

NJS_MOTION KyokoEnemyMotionSlot6 = {
#include "assets/stg41D/kyoko_motions_copy_2.inc"
    kyoko_motions_copy_2_fields_0(KyokoEnemyMotionSlot6Tracks)
};

NJS_MKEY_F KyokoEnemyMotionSlot7TracksNode0FloatKeys[2] = {
ASSET_shared_kyoko_motion_float_keys_copy_5
};

NJS_MKEY_A KyokoEnemyMotionSlot7TracksNode1AngleKeys[2] = {
ASSET_shared_kyoko_motion_angle_keys_copy_9
};

NJS_MKEY_F KyokoEnemyMotionSlot7TracksNode3FloatKeys[2] = {
ASSET_shared_kyoko_motion_float_keys_copy_6
};

NJS_MKEY_A KyokoEnemyMotionSlot7TracksNode4AngleKeys[2] = {
ASSET_shared_kyoko_motion_angle_keys_copy_10
};

NJS_MKEY_A KyokoEnemyMotionSlot7TracksNode5AngleKeys[2] = {
ASSET_shared_kyoko_motion_angle_keys_copy_11
};

NJS_MKEY_A KyokoEnemyMotionSlot7TracksNode6AngleKeys[2] = {
ASSET_shared_kyoko_motion_angle_keys_copy_12
};

NJS_MKEY_A KyokoEnemyMotionSlot7TracksNode7AngleKeys[2] = {
ASSET_shared_kyoko_motion_angle_keys_copy_13
};

NJS_MDATA2 KyokoEnemyMotionSlot7Tracks[12] = {
#include "assets/stg41D/kyoko_motion_tracks_copy_3.inc"
    { kyoko_motion_tracks_copy_3_fields_0(KyokoEnemyMotionSlot7TracksNode0FloatKeys, NULL) },
    { kyoko_motion_tracks_copy_3_fields_1(NULL, KyokoEnemyMotionSlot7TracksNode1AngleKeys) },
    { kyoko_motion_tracks_copy_3_fields_2(NULL, NULL) },
    { kyoko_motion_tracks_copy_3_fields_3(KyokoEnemyMotionSlot7TracksNode3FloatKeys, NULL) },
    { kyoko_motion_tracks_copy_3_fields_4(NULL, KyokoEnemyMotionSlot7TracksNode4AngleKeys) },
    { kyoko_motion_tracks_copy_3_fields_5(NULL, KyokoEnemyMotionSlot7TracksNode5AngleKeys) },
    { kyoko_motion_tracks_copy_3_fields_6(NULL, KyokoEnemyMotionSlot7TracksNode6AngleKeys) },
    { kyoko_motion_tracks_copy_3_fields_7(NULL, KyokoEnemyMotionSlot7TracksNode7AngleKeys) },
    { kyoko_motion_tracks_copy_3_fields_8(NULL, NULL) },
    { kyoko_motion_tracks_copy_3_fields_9(NULL, NULL) },
    { kyoko_motion_tracks_copy_3_fields_10(NULL, NULL) },
    { kyoko_motion_tracks_copy_3_fields_11(NULL, NULL) },
};

NJS_MOTION KyokoEnemyMotionSlot7 = {
#include "assets/stg41D/kyoko_motions_copy_3.inc"
    kyoko_motions_copy_3_fields_0(KyokoEnemyMotionSlot7Tracks)
};

typedef char NJS_MOTIONSize[(sizeof(NJS_MOTION) == 12) ? 1 : -1];

typedef char NJS_MDATA2Size[(sizeof(NJS_MDATA2) == 16) ? 1 : -1];

#include "samt/sonic/c_colli/ccl_info.h"

#include "OBJECT/enemy_motion_entry_gc.h"


extern NJS_MOTION KyokoEnemyMotionSlot1;
extern NJS_MOTION KyokoEnemyMotionSlot6;
extern NJS_MOTION KyokoEnemyMotionSlot7;
extern NJS_CNK_MODEL KyokoEnemySharedModelSlot0;
extern NJS_CNK_MODEL KyokoEnemySharedModelSlot1;
extern NJS_CNK_MODEL KyokoEnemySharedModelSlot2;
extern NJS_CNK_MODEL KyokoEnemySharedModelSlot3;
extern NJS_CNK_MODEL KyokoEnemySharedModelSlot4;
extern NJS_CNK_MODEL KyokoEnemySharedModelSlot5;
extern NJS_CNK_MODEL KyokoEnemySharedModelSlot6;
extern NJS_CNK_MODEL KyokoEnemySharedModelSlot7;
extern NJS_CNK_MODEL kyoko_enemy_chunk_model;
extern NJS_CNK_MODEL KyokoEnemyVariant3ChunkModel;
extern NJS_CNK_MODEL KyokoEnemyVariant2ChunkModel;
extern NJS_CNK_MODEL KyokoEnemyVariant1ChunkModel;
extern NJS_MOTION wild_canyon_2p_kyoko_models_motion;

CCL_INFO kyoko_enemy_collision_shapes[4] = {
ASSET_kyoko_enemy_collision_shapes
};

NJS_CNK_MODEL *kyoko_enemy_chunk_model_pointers_01[10] = {
#include "assets/stg41D/kyoko_enemy_chunk_model_pointers_01.inc"
    kyoko_enemy_chunk_model_pointers_01_fields_0(&KyokoEnemySharedModelSlot0, &KyokoEnemySharedModelSlot1, &KyokoEnemySharedModelSlot2, &KyokoEnemySharedModelSlot3, &KyokoEnemySharedModelSlot4, &KyokoEnemySharedModelSlot5, &KyokoEnemySharedModelSlot6, &KyokoEnemySharedModelSlot7, &kyoko_enemy_chunk_model),
};

NJS_CNK_MODEL *kyoko_enemy_chunk_model_pointers_02[11] = {
#include "assets/stg41D/kyoko_enemy_chunk_model_pointers_02.inc"
    kyoko_enemy_chunk_model_pointers_02_fields_0(&KyokoEnemySharedModelSlot0, &KyokoEnemyVariant3ChunkModel, &KyokoEnemySharedModelSlot1, &KyokoEnemySharedModelSlot2, &KyokoEnemySharedModelSlot3, &KyokoEnemySharedModelSlot4, &KyokoEnemySharedModelSlot5, &KyokoEnemySharedModelSlot6, &KyokoEnemySharedModelSlot7, &kyoko_enemy_chunk_model),
};

NJS_CNK_MODEL *kyoko_enemy_chunk_model_pointers_03[11] = {
#include "assets/stg41D/kyoko_enemy_chunk_model_pointers_03.inc"
    kyoko_enemy_chunk_model_pointers_03_fields_0(&KyokoEnemySharedModelSlot0, &KyokoEnemyVariant2ChunkModel, &KyokoEnemySharedModelSlot1, &KyokoEnemySharedModelSlot2, &KyokoEnemySharedModelSlot3, &KyokoEnemySharedModelSlot4, &KyokoEnemySharedModelSlot5, &KyokoEnemySharedModelSlot6, &KyokoEnemySharedModelSlot7, &kyoko_enemy_chunk_model),
};

NJS_CNK_MODEL *kyoko_enemy_chunk_model_pointers_04[11] = {
#include "assets/stg41D/kyoko_enemy_chunk_model_pointers_04.inc"
    kyoko_enemy_chunk_model_pointers_04_fields_0(&KyokoEnemySharedModelSlot0, &KyokoEnemyVariant1ChunkModel, &KyokoEnemySharedModelSlot1, &KyokoEnemySharedModelSlot2, &KyokoEnemySharedModelSlot3, &KyokoEnemySharedModelSlot4, &KyokoEnemySharedModelSlot5, &KyokoEnemySharedModelSlot6, &KyokoEnemySharedModelSlot7, &kyoko_enemy_chunk_model),
};

GC_GolemMotionEntry kyoko_enemy_resource_descriptor[9] = {
#include "assets/stg41D/kyoko_enemy_resource_descriptor.inc"
    { kyoko_enemy_resource_descriptor_fields_0(&wild_canyon_2p_kyoko_models_motion) },
    { kyoko_enemy_resource_descriptor_fields_1(&KyokoEnemyMotionSlot1) },
    { kyoko_enemy_resource_descriptor_fields_2(&KyokoEnemyMotionSlot1) },
    { kyoko_enemy_resource_descriptor_fields_3(&wild_canyon_2p_kyoko_models_motion) },
    { kyoko_enemy_resource_descriptor_fields_4(&wild_canyon_2p_kyoko_models_motion) },
    { kyoko_enemy_resource_descriptor_fields_5(&wild_canyon_2p_kyoko_models_motion) },
    { kyoko_enemy_resource_descriptor_fields_6(&KyokoEnemyMotionSlot6) },
    { kyoko_enemy_resource_descriptor_fields_7(&KyokoEnemyMotionSlot7) },
    { kyoko_enemy_resource_descriptor_fields_8(&KyokoEnemyMotionSlot6) },
};

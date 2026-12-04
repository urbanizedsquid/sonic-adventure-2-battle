#include "assets/stg30D/kyoko_model_parts.inc"

#include "OBJECT/chunk_geometry.h"

typedef struct {
    Uint16 vertex;
    NJS_TEX uv;
} CnkStripUVIndex;
size_assert(CnkStripUVIndex, 6);
#define CNK_POLY_HEADER(op, flags, words) ((((Uint32)((op) | (flags))) << 16) | (words))

extern Sint16 kyokoRootPolygonCommands[304];

struct KyokoMeshParts1NormalVertices40 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[40];
    Uint32 end;
} final_rush_kyoko_model_parts_vertices_01 = {
ASSET_final_rush_kyoko_model_parts_vertices_01
};

NJS_CNK_MODEL final_rush_kyoko_model_parts_01_model = {
#include "assets/stg30D/final_rush_kyoko_model_parts_01_model.inc"
    final_rush_kyoko_model_parts_01_model_fields_0((Sint32 *)&final_rush_kyoko_model_parts_vertices_01, (Sint16 *)&kyokoRootPolygonCommands)
};

NJS_CNK_OBJECT final_rush_kyoko_model_parts_object_01 = {
#include "assets/stg30D/final_rush_kyoko_model_parts_object_01.inc"
    final_rush_kyoko_model_parts_object_01_fields_0(&final_rush_kyoko_model_parts_01_model, NULL, NULL)
};

struct KyokoMeshParts1UvStrips10 {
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
} final_rush_kyoko_model_parts_polygons_01 = {
ASSET_final_rush_kyoko_model_parts_polygons_01
};

struct KyokoMeshParts2NormalVertices13 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[13];
    Uint32 end;
} final_rush_kyoko_model_parts_vertices_02 = {
ASSET_final_rush_kyoko_model_parts_vertices_02
};

NJS_CNK_MODEL final_rush_kyoko_model_parts_model_02 = {
#include "assets/stg30D/final_rush_kyoko_model_parts_model_02.inc"
    final_rush_kyoko_model_parts_model_02_fields_0((Sint32 *)&final_rush_kyoko_model_parts_vertices_02, (Sint16 *)&final_rush_kyoko_model_parts_polygons_01)
};

NJS_CNK_OBJECT kyoko_enemy_chunk_object_01 = {
#include "assets/stg30D/kyoko_enemy_chunk_object_01.inc"
    kyoko_enemy_chunk_object_01_fields_0(&final_rush_kyoko_model_parts_model_02, NULL, &final_rush_kyoko_model_parts_object_01)
};

struct KyokoMeshParts2UvStrips10 {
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
} final_rush_kyoko_model_parts_polygons_02 = {
ASSET_final_rush_kyoko_model_parts_polygons_02
};

struct KyokoMeshParts3NormalVertices19 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[19];
    Uint32 end;
} final_rush_kyoko_model_parts_vertices_03 = {
ASSET_final_rush_kyoko_model_parts_vertices_03
};

NJS_CNK_MODEL final_rush_kyoko_model_parts_model_03 = {
#include "assets/stg30D/final_rush_kyoko_model_parts_model_03.inc"
    final_rush_kyoko_model_parts_model_03_fields_0((Sint32 *)&final_rush_kyoko_model_parts_vertices_03, (Sint16 *)&final_rush_kyoko_model_parts_polygons_02)
};

NJS_CNK_OBJECT kyoko_enemy_chunk_object_02 = {
#include "assets/stg30D/kyoko_enemy_chunk_object_02.inc"
    kyoko_enemy_chunk_object_02_fields_0(&final_rush_kyoko_model_parts_model_03, NULL, &kyoko_enemy_chunk_object_01)
};

struct KyokoMeshParts3UvStrips11 {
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
} final_rush_kyoko_model_parts_polygons_03 = {
ASSET_final_rush_kyoko_model_parts_polygons_03
};

struct KyokoMeshParts4NormalVertices19 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[19];
    Uint32 end;
} final_rush_kyoko_model_parts_vertices_04 = {
ASSET_final_rush_kyoko_model_parts_vertices_04
};

NJS_CNK_MODEL final_rush_kyoko_model_parts_model_04 = {
#include "assets/stg30D/final_rush_kyoko_model_parts_model_04.inc"
    final_rush_kyoko_model_parts_model_04_fields_0((Sint32 *)&final_rush_kyoko_model_parts_vertices_04, (Sint16 *)&final_rush_kyoko_model_parts_polygons_03)
};

NJS_CNK_OBJECT kyoko_enemy_chunk_object_03 = {
#include "assets/stg30D/kyoko_enemy_chunk_object_03.inc"
    kyoko_enemy_chunk_object_03_fields_0(&final_rush_kyoko_model_parts_model_04, NULL, &kyoko_enemy_chunk_object_02)
};

struct KyokoMeshParts2UvStrips4 {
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
} final_rush_kyoko_model_parts_polygons_04 = {
ASSET_final_rush_kyoko_model_parts_polygons_04
};

struct KyokoMeshParts2NormalVertices6 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[6];
    Uint32 end;
} final_rush_kyoko_model_parts_vertices_05 = {
ASSET_final_rush_kyoko_model_parts_vertices_05
};

NJS_CNK_MODEL final_rush_kyoko_model_parts_02_model = {
#include "assets/stg30D/final_rush_kyoko_model_parts_02_model.inc"
    final_rush_kyoko_model_parts_02_model_fields_0((Sint32 *)&final_rush_kyoko_model_parts_vertices_05, (Sint16 *)&final_rush_kyoko_model_parts_polygons_04)
};

NJS_CNK_OBJECT final_rush_kyoko_model_parts_object_02 = {
#include "assets/stg30D/final_rush_kyoko_model_parts_object_02.inc"
    final_rush_kyoko_model_parts_object_02_fields_0(&final_rush_kyoko_model_parts_02_model, NULL, NULL)
};

struct KyokoMeshParts3UvStrips4 {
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
} final_rush_kyoko_model_parts_polygons_05 = {
ASSET_final_rush_kyoko_model_parts_polygons_05
};

struct KyokoMeshParts3NormalVertices6 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[6];
    Uint32 end;
} final_rush_kyoko_model_parts_vertices_06 = {
ASSET_final_rush_kyoko_model_parts_vertices_06
};

NJS_CNK_MODEL final_rush_kyoko_model_parts_03_model = {
#include "assets/stg30D/final_rush_kyoko_model_parts_03_model.inc"
    final_rush_kyoko_model_parts_03_model_fields_0((Sint32 *)&final_rush_kyoko_model_parts_vertices_06, (Sint16 *)&final_rush_kyoko_model_parts_polygons_05)
};

NJS_CNK_OBJECT final_rush_kyoko_model_parts_object_03 = {
#include "assets/stg30D/final_rush_kyoko_model_parts_object_03.inc"
    final_rush_kyoko_model_parts_object_03_fields_0(&final_rush_kyoko_model_parts_03_model, NULL, &final_rush_kyoko_model_parts_object_02)
};

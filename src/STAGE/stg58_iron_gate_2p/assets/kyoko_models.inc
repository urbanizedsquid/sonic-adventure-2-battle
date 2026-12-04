#include <MAIN/chunk_texture_animation.h>

#include "assets/stg10D/metal_harbor_shouko_weapon_models_signed_halfwords.inc"
#include "assets/stg58D/kyoko_models.inc"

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
extern struct KyokoMesh1UvStrips19 iron_gate_2p_kyoko_models_01_model_polygons;
extern struct KyokoMesh1NormalVertices40 iron_gate_2p_kyoko_models_01_model_vertices;
extern NJS_CNK_MODEL iron_gate_2p_kyoko_models_01_model;
extern NJS_CNK_OBJECT iron_gate_2p_kyoko_models_object_01;
extern struct KyokoMesh1UvStrips10 iron_gate_2p_kyoko_models_polygons_01;
extern struct KyokoMesh1NormalVertices13 iron_gate_2p_kyoko_models_vertices_01;
extern NJS_CNK_MODEL iron_gate_2p_kyoko_models_model_02;
extern struct KyokoMesh2UvStrips10 iron_gate_2p_kyoko_models_polygons_02;
extern struct KyokoMesh2NormalVertices19 iron_gate_2p_kyoko_models_vertices_02;
extern NJS_CNK_MODEL iron_gate_2p_kyoko_models_model_03;
extern struct KyokoMesh3UvStrips11 iron_gate_2p_kyoko_models_polygons_03;
extern struct KyokoMesh3NormalVertices19 iron_gate_2p_kyoko_models_vertices_03;
extern NJS_CNK_MODEL iron_gate_2p_kyoko_models_model_04;
extern struct KyokoMesh2UvStrips4 iron_gate_2p_kyoko_models_02_model_polygons;
extern struct KyokoMesh2NormalVertices6 iron_gate_2p_kyoko_models_02_model_vertices;
extern NJS_CNK_MODEL iron_gate_2p_kyoko_models_02_model;
extern NJS_CNK_OBJECT iron_gate_2p_kyoko_models_object_02;
extern struct KyokoMesh3UvStrips4 iron_gate_2p_kyoko_models_03_model_polygons;
extern struct KyokoMesh3NormalVertices6 iron_gate_2p_kyoko_models_03_model_vertices;
extern NJS_CNK_MODEL iron_gate_2p_kyoko_models_03_model;
extern NJS_CNK_OBJECT iron_gate_2p_kyoko_models_object_03;
extern struct KyokoMesh4UvStrips21 iron_gate_2p_kyoko_models_04_model_polygons;
extern struct KyokoMesh4NormalVertices44 iron_gate_2p_kyoko_models_04_model_vertices;
extern NJS_CNK_MODEL iron_gate_2p_kyoko_models_04_model;
extern NJS_CNK_OBJECT iron_gate_2p_kyoko_models_object_04;
extern struct KyokoMesh5UvStrips21 iron_gate_2p_kyoko_models_05_model_polygons;
extern struct KyokoMesh5NormalVertices44 iron_gate_2p_kyoko_models_05_model_vertices;
extern NJS_CNK_MODEL iron_gate_2p_kyoko_models_05_model;
extern NJS_CNK_OBJECT iron_gate_2p_kyoko_models_object_05;
extern struct KyokoMesh6UvStrips3 iron_gate_2p_kyoko_models_06_model_polygons;
extern struct KyokoMesh6NormalVertices12 iron_gate_2p_kyoko_models_06_model_vertices;
extern NJS_CNK_MODEL iron_gate_2p_kyoko_models_06_model;
extern NJS_CNK_OBJECT iron_gate_2p_kyoko_models_object_06;
extern struct KyokoMesh7UvStrips16 iron_gate_2p_kyoko_models_07_model_polygons;
extern struct KyokoMesh7NormalVertices21 iron_gate_2p_kyoko_models_07_model_vertices;
extern NJS_CNK_MODEL iron_gate_2p_kyoko_models_07_model;
extern NJS_CNK_OBJECT iron_gate_2p_kyoko_models_object_07;
extern struct KyokoMesh4UvStrips4 iron_gate_2p_kyoko_models_polygons_04;
extern struct KyokoMesh4NormalVertices14 iron_gate_2p_kyoko_models_vertices_04;
extern NJS_CNK_MODEL iron_gate_2p_kyoko_models_model_11;

struct KyokoMesh1UvStrips19 {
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
} iron_gate_2p_kyoko_models_01_model_polygons = {
ASSET_iron_gate_2p_kyoko_models_01_model_polygons
};

struct KyokoMesh1NormalVertices40 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[40];
    Uint32 end;
} iron_gate_2p_kyoko_models_01_model_vertices = {
ASSET_iron_gate_2p_kyoko_models_01_model_vertices
};

NJS_CNK_MODEL iron_gate_2p_kyoko_models_01_model = {
#include "assets/stg58D/iron_gate_2p_kyoko_models_01_model.inc"
    iron_gate_2p_kyoko_models_01_model_fields_0((Sint32 *)&iron_gate_2p_kyoko_models_01_model_vertices, (Sint16 *)&iron_gate_2p_kyoko_models_01_model_polygons)
};

NJS_CNK_OBJECT iron_gate_2p_kyoko_models_object_01 = {
#include "assets/stg58D/iron_gate_2p_kyoko_models_object_01.inc"
    iron_gate_2p_kyoko_models_object_01_fields_0(&iron_gate_2p_kyoko_models_01_model, NULL, NULL)
};

struct KyokoMesh1UvStrips10 {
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
} iron_gate_2p_kyoko_models_polygons_01 = {
ASSET_iron_gate_2p_kyoko_models_polygons_01
};

struct KyokoMesh1NormalVertices13 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[13];
    Uint32 end;
} iron_gate_2p_kyoko_models_vertices_01 = {
ASSET_iron_gate_2p_kyoko_models_vertices_01
};

NJS_CNK_MODEL iron_gate_2p_kyoko_models_model_02 = {
#include "assets/stg58D/iron_gate_2p_kyoko_models_model_02.inc"
    iron_gate_2p_kyoko_models_model_02_fields_0((Sint32 *)&iron_gate_2p_kyoko_models_vertices_01, (Sint16 *)&iron_gate_2p_kyoko_models_polygons_01)
};

NJS_CNK_OBJECT kyoko_enemy_chunk_object_01 = {
#include "assets/stg58D/kyoko_enemy_chunk_object_01.inc"
    kyoko_enemy_chunk_object_01_fields_0(&iron_gate_2p_kyoko_models_model_02, NULL, &iron_gate_2p_kyoko_models_object_01)
};

struct KyokoMesh2UvStrips10 {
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
} iron_gate_2p_kyoko_models_polygons_02 = {
ASSET_iron_gate_2p_kyoko_models_polygons_02
};

struct KyokoMesh2NormalVertices19 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[19];
    Uint32 end;
} iron_gate_2p_kyoko_models_vertices_02 = {
ASSET_iron_gate_2p_kyoko_models_vertices_02
};

NJS_CNK_MODEL iron_gate_2p_kyoko_models_model_03 = {
#include "assets/stg58D/iron_gate_2p_kyoko_models_model_03.inc"
    iron_gate_2p_kyoko_models_model_03_fields_0((Sint32 *)&iron_gate_2p_kyoko_models_vertices_02, (Sint16 *)&iron_gate_2p_kyoko_models_polygons_02)
};

NJS_CNK_OBJECT kyoko_enemy_chunk_object_02 = {
#include "assets/stg58D/kyoko_enemy_chunk_object_02.inc"
    kyoko_enemy_chunk_object_02_fields_0(&iron_gate_2p_kyoko_models_model_03, NULL, &kyoko_enemy_chunk_object_01)
};

struct KyokoMesh3UvStrips11 {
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
} iron_gate_2p_kyoko_models_polygons_03 = {
ASSET_iron_gate_2p_kyoko_models_polygons_03
};

struct KyokoMesh3NormalVertices19 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[19];
    Uint32 end;
} iron_gate_2p_kyoko_models_vertices_03 = {
ASSET_iron_gate_2p_kyoko_models_vertices_03
};

NJS_CNK_MODEL iron_gate_2p_kyoko_models_model_04 = {
#include "assets/stg58D/iron_gate_2p_kyoko_models_model_04.inc"
    iron_gate_2p_kyoko_models_model_04_fields_0((Sint32 *)&iron_gate_2p_kyoko_models_vertices_03, (Sint16 *)&iron_gate_2p_kyoko_models_polygons_03)
};

NJS_CNK_OBJECT kyoko_enemy_chunk_object_03 = {
#include "assets/stg58D/kyoko_enemy_chunk_object_03.inc"
    kyoko_enemy_chunk_object_03_fields_0(&iron_gate_2p_kyoko_models_model_04, NULL, &kyoko_enemy_chunk_object_02)
};

struct KyokoMesh2UvStrips4 {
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
} iron_gate_2p_kyoko_models_02_model_polygons = {
ASSET_iron_gate_2p_kyoko_models_02_model_polygons
};

struct KyokoMesh2NormalVertices6 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[6];
    Uint32 end;
} iron_gate_2p_kyoko_models_02_model_vertices = {
ASSET_iron_gate_2p_kyoko_models_02_model_vertices
};

NJS_CNK_MODEL iron_gate_2p_kyoko_models_02_model = {
#include "assets/stg58D/iron_gate_2p_kyoko_models_02_model.inc"
    iron_gate_2p_kyoko_models_02_model_fields_0((Sint32 *)&iron_gate_2p_kyoko_models_02_model_vertices, (Sint16 *)&iron_gate_2p_kyoko_models_02_model_polygons)
};

NJS_CNK_OBJECT iron_gate_2p_kyoko_models_object_02 = {
#include "assets/stg58D/iron_gate_2p_kyoko_models_object_02.inc"
    iron_gate_2p_kyoko_models_object_02_fields_0(&iron_gate_2p_kyoko_models_02_model, NULL, NULL)
};

struct KyokoMesh3UvStrips4 {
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
} iron_gate_2p_kyoko_models_03_model_polygons = {
ASSET_iron_gate_2p_kyoko_models_03_model_polygons
};

struct KyokoMesh3NormalVertices6 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[6];
    Uint32 end;
} iron_gate_2p_kyoko_models_03_model_vertices = {
ASSET_iron_gate_2p_kyoko_models_03_model_vertices
};

NJS_CNK_MODEL iron_gate_2p_kyoko_models_03_model = {
#include "assets/stg58D/iron_gate_2p_kyoko_models_03_model.inc"
    iron_gate_2p_kyoko_models_03_model_fields_0((Sint32 *)&iron_gate_2p_kyoko_models_03_model_vertices, (Sint16 *)&iron_gate_2p_kyoko_models_03_model_polygons)
};

NJS_CNK_OBJECT iron_gate_2p_kyoko_models_object_03 = {
#include "assets/stg58D/iron_gate_2p_kyoko_models_object_03.inc"
    iron_gate_2p_kyoko_models_object_03_fields_0(&iron_gate_2p_kyoko_models_03_model, NULL, &iron_gate_2p_kyoko_models_object_02)
};

struct KyokoMesh4UvStrips21 {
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
} iron_gate_2p_kyoko_models_04_model_polygons = {
ASSET_iron_gate_2p_kyoko_models_04_model_polygons
};

struct KyokoMesh4NormalVertices44 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[44];
    Uint32 end;
} iron_gate_2p_kyoko_models_04_model_vertices = {
ASSET_iron_gate_2p_kyoko_models_04_model_vertices
};

NJS_CNK_MODEL iron_gate_2p_kyoko_models_04_model = {
#include "assets/stg58D/iron_gate_2p_kyoko_models_04_model.inc"
    iron_gate_2p_kyoko_models_04_model_fields_0((Sint32 *)&iron_gate_2p_kyoko_models_04_model_vertices, (Sint16 *)&iron_gate_2p_kyoko_models_04_model_polygons)
};

NJS_CNK_OBJECT iron_gate_2p_kyoko_models_object_04 = {
#include "assets/stg58D/iron_gate_2p_kyoko_models_object_04.inc"
    iron_gate_2p_kyoko_models_object_04_fields_0(&iron_gate_2p_kyoko_models_04_model, NULL, &iron_gate_2p_kyoko_models_object_03)
};

struct KyokoMesh5UvStrips21 {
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
} iron_gate_2p_kyoko_models_05_model_polygons = {
ASSET_iron_gate_2p_kyoko_models_05_model_polygons
};

struct KyokoMesh5NormalVertices44 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[44];
    Uint32 end;
} iron_gate_2p_kyoko_models_05_model_vertices = {
ASSET_iron_gate_2p_kyoko_models_05_model_vertices
};

NJS_CNK_MODEL iron_gate_2p_kyoko_models_05_model = {
#include "assets/stg58D/iron_gate_2p_kyoko_models_05_model.inc"
    iron_gate_2p_kyoko_models_05_model_fields_0((Sint32 *)&iron_gate_2p_kyoko_models_05_model_vertices, (Sint16 *)&iron_gate_2p_kyoko_models_05_model_polygons)
};

NJS_CNK_OBJECT iron_gate_2p_kyoko_models_object_05 = {
#include "assets/stg58D/iron_gate_2p_kyoko_models_object_05.inc"
    iron_gate_2p_kyoko_models_object_05_fields_0(&iron_gate_2p_kyoko_models_05_model, NULL, &iron_gate_2p_kyoko_models_object_04)
};

struct KyokoMesh6UvStrips3 {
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
} iron_gate_2p_kyoko_models_06_model_polygons = {
ASSET_iron_gate_2p_kyoko_models_06_model_polygons
};

struct KyokoMesh6NormalVertices12 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[12];
    Uint32 end;
} iron_gate_2p_kyoko_models_06_model_vertices = {
ASSET_iron_gate_2p_kyoko_models_06_model_vertices
};

NJS_CNK_MODEL iron_gate_2p_kyoko_models_06_model = {
#include "assets/stg58D/iron_gate_2p_kyoko_models_06_model.inc"
    iron_gate_2p_kyoko_models_06_model_fields_0((Sint32 *)&iron_gate_2p_kyoko_models_06_model_vertices, (Sint16 *)&iron_gate_2p_kyoko_models_06_model_polygons)
};

NJS_CNK_OBJECT iron_gate_2p_kyoko_models_object_06 = {
#include "assets/stg58D/iron_gate_2p_kyoko_models_object_06.inc"
    iron_gate_2p_kyoko_models_object_06_fields_0(&iron_gate_2p_kyoko_models_06_model, &iron_gate_2p_kyoko_models_object_05, NULL)
};

struct KyokoMesh7UvStrips16 {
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
} iron_gate_2p_kyoko_models_07_model_polygons = {
ASSET_iron_gate_2p_kyoko_models_07_model_polygons
};

struct KyokoMesh7NormalVertices21 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[21];
    Uint32 end;
} iron_gate_2p_kyoko_models_07_model_vertices = {
ASSET_iron_gate_2p_kyoko_models_07_model_vertices
};

NJS_CNK_MODEL iron_gate_2p_kyoko_models_07_model = {
#include "assets/stg58D/iron_gate_2p_kyoko_models_07_model.inc"
    iron_gate_2p_kyoko_models_07_model_fields_0((Sint32 *)&iron_gate_2p_kyoko_models_07_model_vertices, (Sint16 *)&iron_gate_2p_kyoko_models_07_model_polygons)
};

NJS_CNK_OBJECT iron_gate_2p_kyoko_models_object_07 = {
#include "assets/stg58D/iron_gate_2p_kyoko_models_object_07.inc"
    iron_gate_2p_kyoko_models_object_07_fields_0(&iron_gate_2p_kyoko_models_07_model, &iron_gate_2p_kyoko_models_object_06, &kyoko_enemy_chunk_object_03)
};

struct KyokoMesh4UvStrips4 {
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
} iron_gate_2p_kyoko_models_polygons_04 = {
ASSET_iron_gate_2p_kyoko_models_polygons_04
};

struct KyokoMesh4NormalVertices14 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[14];
    Uint32 end;
} iron_gate_2p_kyoko_models_vertices_04 = {
ASSET_iron_gate_2p_kyoko_models_vertices_04
};

NJS_CNK_MODEL iron_gate_2p_kyoko_models_model_11 = {
#include "assets/stg58D/iron_gate_2p_kyoko_models_model_11.inc"
    iron_gate_2p_kyoko_models_model_11_fields_0((Sint32 *)&iron_gate_2p_kyoko_models_vertices_04, (Sint16 *)&iron_gate_2p_kyoko_models_polygons_04)
};

NJS_CNK_OBJECT kyoko_enemy_chunk_object_04 = {
#include "assets/stg58D/kyoko_enemy_chunk_object_04.inc"
    kyoko_enemy_chunk_object_04_fields_0(&iron_gate_2p_kyoko_models_model_11, NULL, &iron_gate_2p_kyoko_models_object_07)
};

Sint16 iron_gate_2p_kyoko_enemy_chunk_model_polygon_stream[278] __attribute__((aligned(4))) = {
ASSET_metal_harbor_shouko_weapon_models_signed_halfwords
};

#include "assets/stg10D/ninja_meshes_runtime_records.inc"
#include "assets/stg10D/shouko_weapon_models.inc"

/* Bind the shared resource definitions to the Stage58 symbols. */
#define kyoko_enemy_chunk_vertices iron_gate_2p_kyoko_enemy_chunk_vertices
#define basic_test_kyoko_enemy_chunk_model_polygon_list iron_gate_2p_kyoko_enemy_chunk_model_polygon_stream
#include "src/OBJECT/shared/assets/enemy/kyoko/kyoko_model_05.inc"

#include "samt/ninja/njmotion.h"
#include "samt/sonic/uvcng.h"

typedef struct {
    Sint16 stripCount;
    Sint16 stride;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX vertices[14];
    } strip;
} ShoukoUvProgram;
size_assert(ShoukoUvProgram, 64);
size_assert(ChunkMaterialAnimationGC, 36);

ShoukoUvProgram iron_gate_2p_scene_chunk_mesh_shouko_uv_program = {
ASSET_metal_harbor_shouko_weapon_models_shouko_uv_program_records
};

ChunkMaterialAnimationGC kyoko_enemy_bytes = {
#include "assets/stg58D/kyoko_enemy_bytes.inc"
    kyoko_enemy_bytes_fields_0(NULL, (const ChunkAnimationKeys *)&iron_gate_2p_scene_chunk_mesh_shouko_uv_program, NULL, NULL, NULL)
};

char iron_gate_2p_scene_chunk_mesh_enemy2_texture_name[7] __attribute__((aligned(4))) = "enemy2";
char iron_gate_2p_scene_chunk_mesh_enemy_01_texture_name[9] __attribute__((aligned(4))) = "enemy_01";
char iron_gate_2p_scene_chunk_mesh_gun01_texture_name[6] __attribute__((aligned(4))) = "gun01";
char iron_gate_2p_scene_chunk_mesh_gun_logo001_texture_name[12] __attribute__((aligned(4))) = "gun_logo001";
char TextureNameGunNum04[10] __attribute__((aligned(4))) = "gun_num04";
char TextureNameEnemy7[7] __attribute__((aligned(4))) = "enemy7";

NJS_TEXNAME iron_gate_2p_scene_chunk_mesh_texture_names[6] = {
#include "assets/stg58D/iron_gate_2p_scene_chunk_mesh_d02b8_texture_names.inc"
    { iron_gate_2p_scene_chunk_mesh_d02b8_texture_names_fields_0(iron_gate_2p_scene_chunk_mesh_enemy2_texture_name) },
    { iron_gate_2p_scene_chunk_mesh_d02b8_texture_names_fields_1(iron_gate_2p_scene_chunk_mesh_enemy_01_texture_name) },
    { iron_gate_2p_scene_chunk_mesh_d02b8_texture_names_fields_2(iron_gate_2p_scene_chunk_mesh_gun01_texture_name) },
    { iron_gate_2p_scene_chunk_mesh_d02b8_texture_names_fields_3(iron_gate_2p_scene_chunk_mesh_gun_logo001_texture_name) },
    { iron_gate_2p_scene_chunk_mesh_d02b8_texture_names_fields_4(TextureNameGunNum04) },
    { iron_gate_2p_scene_chunk_mesh_d02b8_texture_names_fields_5(TextureNameEnemy7) },
};

NJS_TEXLIST kyoko_enemy_texture_list = {
#include "assets/stg58D/kyoko_enemy_texture_list.inc"
    kyoko_enemy_texture_list_fields_0(iron_gate_2p_scene_chunk_mesh_texture_names)
};

NJS_MKEY_F iron_gate_2p_scene_chunk_mesh_vector_keys_01[2] = {
ASSET_metal_harbor_shouko_weapon_models_float_keys_1
};

NJS_MKEY_F iron_gate_2p_scene_chunk_mesh_vector_keys_02[2] = {
ASSET_metal_harbor_shouko_weapon_models_float_keys_2
};

NJS_MDATA2 iron_gate_2p_scene_chunk_mesh_motion_tracks[12] = {
#include "assets/stg58D/iron_gate_2p_scene_chunk_mesh_d02b8_motion_tracks.inc"
    { iron_gate_2p_scene_chunk_mesh_d02b8_motion_tracks_fields_0(iron_gate_2p_scene_chunk_mesh_vector_keys_01, NULL) },
    { iron_gate_2p_scene_chunk_mesh_d02b8_motion_tracks_fields_1(NULL, NULL) },
    { iron_gate_2p_scene_chunk_mesh_d02b8_motion_tracks_fields_2(NULL, NULL) },
    { iron_gate_2p_scene_chunk_mesh_d02b8_motion_tracks_fields_3(iron_gate_2p_scene_chunk_mesh_vector_keys_02, NULL) },
    { iron_gate_2p_scene_chunk_mesh_d02b8_motion_tracks_fields_4(NULL, NULL) },
    { iron_gate_2p_scene_chunk_mesh_d02b8_motion_tracks_fields_5(NULL, NULL) },
    { iron_gate_2p_scene_chunk_mesh_d02b8_motion_tracks_fields_6(NULL, NULL) },
    { iron_gate_2p_scene_chunk_mesh_d02b8_motion_tracks_fields_7(NULL, NULL) },
    { iron_gate_2p_scene_chunk_mesh_d02b8_motion_tracks_fields_8(NULL, NULL) },
    { iron_gate_2p_scene_chunk_mesh_d02b8_motion_tracks_fields_9(NULL, NULL) },
    { iron_gate_2p_scene_chunk_mesh_d02b8_motion_tracks_fields_10(NULL, NULL) },
    { iron_gate_2p_scene_chunk_mesh_d02b8_motion_tracks_fields_11(NULL, NULL) },
};

NJS_MOTION iron_gate_2p_scene_chunk_mesh_motion = {
#include "assets/stg58D/iron_gate_2p_scene_chunk_mesh_d02b8_motion.inc"
    iron_gate_2p_scene_chunk_mesh_d02b8_motion_fields_0(iron_gate_2p_scene_chunk_mesh_motion_tracks)
};

/* Bind the shared resource definitions to the Stage58 symbols. */
#define KyokoEnemyMotionSlot1TracksNode0FloatKeys iron_gate_2p_enemy_texture_vector_keys_03
#define KyokoEnemyMotionSlot1TracksNode3FloatKeys iron_gate_2p_enemy_texture_vector_keys_04
#define KyokoEnemyMotionSlot1TracksNode4AngleKeys iron_gate_2p_kyoko_enemy_motion_slot1_tracks_node4_angle_keys
#define KyokoEnemyMotionSlot1TracksNode5AngleKeys iron_gate_2p_kyoko_enemy_motion_slot1_tracks_node5_angle_keys
#define KyokoEnemyMotionSlot1TracksNode6AngleKeys iron_gate_2p_kyoko_enemy_motion_slot1_tracks_node6_angle_keys
#define KyokoEnemyMotionSlot1TracksNode7AngleKeys iron_gate_2p_kyoko_enemy_motion_slot1_tracks_node7_angle_keys
#define KyokoEnemyMotionSlot1Tracks iron_gate_2p_kyoko_enemy_motion_slot1_tracks
#define KyokoEnemyMotionSlot1 iron_gate_2p_kyoko_enemy_motion_slot1


#define KyokoEnemyMotionSlot6TracksNode4AngleKeys iron_gate_2p_kyoko_enemy_motion_slot6_tracks_node4_angle_keys
#define KyokoEnemyMotionSlot6TracksNode5AngleKeys iron_gate_2p_kyoko_enemy_motion_slot6_tracks_node5_angle_keys
#define KyokoEnemyMotionSlot6TracksNode6AngleKeys iron_gate_2p_kyoko_enemy_motion_slot6_tracks_node6_angle_keys
#define KyokoEnemyMotionSlot6TracksNode7AngleKeys iron_gate_2p_kyoko_enemy_motion_slot6_tracks_node7_angle_keys
#define KyokoEnemyMotionSlot6Tracks iron_gate_2p_kyoko_enemy_motion_slot6_tracks
#define KyokoEnemyMotionSlot6 iron_gate_2p_kyoko_enemy_motion_slot6

#define KyokoEnemyMotionSlot7TracksNode1AngleKeys iron_gate_2p_kyoko_enemy_motion_slot7_tracks_node1_angle_keys

#define KyokoEnemyMotionSlot7TracksNode4AngleKeys iron_gate_2p_kyoko_enemy_motion_slot7_tracks_node4_angle_keys
#define KyokoEnemyMotionSlot7TracksNode5AngleKeys iron_gate_2p_kyoko_enemy_motion_slot7_tracks_node5_angle_keys
#define KyokoEnemyMotionSlot7TracksNode6AngleKeys iron_gate_2p_kyoko_enemy_motion_slot7_tracks_node6_angle_keys
#define KyokoEnemyMotionSlot7TracksNode7AngleKeys iron_gate_2p_kyoko_enemy_motion_slot7_tracks_node7_angle_keys
#define KyokoEnemyMotionSlot7Tracks iron_gate_2p_kyoko_enemy_motion_slot7_tracks
#define KyokoEnemyMotionSlot7 iron_gate_2p_kyoko_enemy_motion_slot7
#define final_rush_kyoko_model_parts_01_model iron_gate_2p_kyoko_models_01_model
#define final_rush_kyoko_model_parts_02_model iron_gate_2p_kyoko_models_02_model
#define final_rush_kyoko_model_parts_03_model iron_gate_2p_kyoko_models_03_model
#define final_rush_ggs0108_model iron_gate_2p_kyoko_models_04_model
#define final_rush_ggs0109_model iron_gate_2p_kyoko_models_05_model
#define final_rush_dgg0096_model iron_gate_2p_kyoko_models_06_model
#define final_rush_ggc0153_model iron_gate_2p_kyoko_models_07_model
#define final_rush_kyoko_enemy_chunk_object_04_model iron_gate_2p_kyoko_models_model_11
#define final_rush_kyoko_model_parts_model_04 iron_gate_2p_kyoko_models_model_04
#define final_rush_kyoko_model_parts_model_03 iron_gate_2p_kyoko_models_model_03
#define final_rush_kyoko_model_parts_model_02 iron_gate_2p_kyoko_models_model_02
#define shared_shouko_weapon_models_motions_copy iron_gate_2p_scene_chunk_mesh_motion
#include "src/OBJECT/shared/assets/enemy/kyoko/kyoko_enemy_collision_shapes.inc"

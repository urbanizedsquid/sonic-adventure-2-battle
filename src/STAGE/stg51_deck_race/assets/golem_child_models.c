#include "assets/stg51D/golem_child_models_polygon_streams.inc"

#include "sa2b_types.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/uvcng.h"

typedef struct {
    Uint16 vertex;
    NJS_TEX uv;
} CnkStripUVIndex;
size_assert(CnkStripUVIndex, 6);
#define CNK_POLY_HEADER(op, flags, words) ((((Uint32)((op) | (flags))) << 16) | (words))

extern NJS_CNK_OBJECT golem_child_chunk_object_01;
extern NJS_CNK_OBJECT golem_child_chunk_object_02;
extern NJS_CNK_OBJECT golem_child_chunk_object_03;
extern NJS_CNK_OBJECT golem_child_chunk_object_04;
extern struct DeckRaceGolemChildMesh1UvStrips56 short_deck_2p_golem_child_models_01_model_polygons;
extern struct DeckRaceGolemChildMesh1NormalVertices67 short_deck_2p_golem_child_models_01_model_vertices;
extern NJS_CNK_MODEL short_deck_2p_golem_child_models_01_model;
extern NJS_CNK_OBJECT short_deck_2p_golem_child_models_object_01;
extern struct DeckRaceGolemChildMesh2UvStrips9 short_deck_2p_golem_child_models_02_model_polygons;
extern struct DeckRaceGolemChildMesh2NormalVertices11 short_deck_2p_golem_child_models_02_model_vertices;
extern NJS_CNK_MODEL short_deck_2p_golem_child_models_02_model;
extern NJS_CNK_OBJECT short_deck_2p_golem_child_models_object_02;
extern struct DeckRaceGolemChildMesh3UvStrips8 short_deck_2p_golem_child_models_03_model_polygons;
extern struct DeckRaceGolemChildMesh3NormalVertices9 short_deck_2p_golem_child_models_03_model_vertices;
extern NJS_CNK_MODEL short_deck_2p_golem_child_models_03_model;
extern NJS_CNK_OBJECT short_deck_2p_golem_child_models_object_03;
extern struct GolemChildMesh1UvStrips20 short_deck_2p_golem_child_models_polygons_01;
extern struct GolemChildMesh1NormalVertices39 short_deck_2p_golem_child_models_vertices_01;
extern NJS_CNK_MODEL short_deck_2p_golem_child_models_model_01;
extern struct GolemChildMesh4UvStrips9 short_deck_2p_golem_child_models_04_model_polygons;
extern struct GolemChildMesh4NormalVertices11 short_deck_2p_golem_child_models_04_model_vertices;
extern NJS_CNK_MODEL short_deck_2p_golem_child_models_04_model;
extern NJS_CNK_OBJECT short_deck_2p_golem_child_models_object_04;
extern struct GolemChildMesh5UvStrips8 short_deck_2p_golem_child_models_05_model_polygons;
extern struct GolemChildMesh5NormalVertices9 short_deck_2p_golem_child_models_05_model_vertices;
extern NJS_CNK_MODEL short_deck_2p_golem_child_models_05_model;
extern NJS_CNK_OBJECT short_deck_2p_golem_child_models_object_05;
extern struct GolemChildMesh6UvStrips32 short_deck_2p_golem_child_models_06_model_polygons;
extern struct GolemChildMesh6NormalVertices52 short_deck_2p_golem_child_models_06_model_vertices;
extern NJS_CNK_MODEL short_deck_2p_golem_child_models_06_model;
extern NJS_CNK_OBJECT short_deck_2p_golem_child_models_object_06;
extern struct GolemChildMesh2UvStrips20 short_deck_2p_golem_child_models_polygons_02;
extern struct GolemChildMesh2NormalVertices39 short_deck_2p_golem_child_models_vertices_02;
extern NJS_CNK_MODEL short_deck_2p_golem_child_models_model_02;
extern struct GolemChildMesh7UvStrips9 short_deck_2p_golem_child_models_07_model_polygons;
extern struct GolemChildMesh7NormalVertices11 short_deck_2p_golem_child_models_07_model_vertices;
extern NJS_CNK_MODEL short_deck_2p_golem_child_models_07_model;
extern NJS_CNK_OBJECT short_deck_2p_golem_child_models_object_07;
extern struct GolemChildMesh8UvStrips24 short_deck_2p_golem_child_models_08_model_polygons;
extern struct GolemChildMesh8NormalVertices32 short_deck_2p_golem_child_models_08_model_vertices;
extern NJS_CNK_MODEL short_deck_2p_golem_child_models_08_model;
extern NJS_CNK_OBJECT short_deck_2p_golem_child_models_object_08;
extern struct GolemChildMesh9UvStrips32 short_deck_2p_golem_child_models_09_model_polygons;
extern struct GolemChildMesh9NormalVertices52 short_deck_2p_golem_child_models_09_model_vertices;
extern NJS_CNK_MODEL short_deck_2p_golem_child_models_09_model;
extern NJS_CNK_OBJECT short_deck_2p_golem_child_models_object_09;
extern struct GolemChildMesh3UvStrips20 short_deck_2p_golem_child_models_polygons_03;
extern struct GolemChildMesh3NormalVertices39 short_deck_2p_golem_child_models_vertices_03;
extern NJS_CNK_MODEL short_deck_2p_golem_child_models_model_03;
extern struct GolemChildMesh10UvStrips33 short_deck_2p_golem_child_models_10_model_polygons;
extern struct GolemChildMesh10NormalVertices42 short_deck_2p_golem_child_models_10_model_vertices;
extern NJS_CNK_MODEL short_deck_2p_golem_child_models_10_model;
extern NJS_CNK_OBJECT short_deck_2p_golem_child_models_object_10;
extern struct GolemChildMesh11UvStrips56 short_deck_2p_golem_child_models_11_model_polygons;
extern struct GolemChildMesh11NormalVertices67 short_deck_2p_golem_child_models_11_model_vertices;
extern NJS_CNK_MODEL short_deck_2p_golem_child_models_11_model;
extern NJS_CNK_OBJECT short_deck_2p_golem_child_models_object_11;
extern struct GolemChildMesh12UvStrips9 short_deck_2p_golem_child_models_12_model_polygons;
extern struct GolemChildMesh12NormalVertices11 short_deck_2p_golem_child_models_12_model_vertices;
extern NJS_CNK_MODEL short_deck_2p_golem_child_models_12_model;
extern NJS_CNK_OBJECT short_deck_2p_golem_child_models_object_12;
extern struct GolemChildMesh13UvStrips8 short_deck_2p_golem_child_models_13_model_polygons;
extern struct GolemChildMesh13NormalVertices9 short_deck_2p_golem_child_models_13_model_vertices;
extern NJS_CNK_MODEL short_deck_2p_golem_child_models_13_model;
extern NJS_CNK_OBJECT short_deck_2p_golem_child_models_object_13;
extern struct GolemChildMeshModel4UvStrips20 short_deck_2p_golem_child_models_polygons_04;
extern struct GolemChildMeshModel4NormalVertices39 short_deck_2p_golem_child_models_vertices_04;
extern NJS_CNK_MODEL short_deck_2p_golem_child_models_model_04;

char short_deck_2p_golem_child_models_enemy6_name[] = {
ASSET_short_deck_2p_golem_child_models_enemy6_name
};

char short_deck_2p_golem_child_models_enemy7_name[] = {
ASSET_short_deck_2p_golem_child_models_enemy7_name
};

char short_deck_2p_golem_child_models_enemy2_name[] = {
ASSET_short_deck_2p_golem_child_models_enemy2_name
};

char short_deck_2p_golem_child_models_enemy_01_name[] = {
ASSET_short_deck_2p_golem_child_models_enemy_01_name
};

char short_deck_2p_golem_child_models_gun_logo001_name[] = {
ASSET_short_deck_2p_golem_child_models_gun_logo001_name
};

char short_deck_2p_golem_child_models_gun_num05_name[] = {
ASSET_short_deck_2p_golem_child_models_gun_num05_name
};

NJS_TEXNAME short_deck_2p_golem_child_models_texture_names[6] = {
#include "assets/stg51D/short_deck_2p_golem_child_models_texture_names.inc"
    { short_deck_2p_golem_child_models_texture_names_fields_0(short_deck_2p_golem_child_models_enemy6_name) },
    { short_deck_2p_golem_child_models_texture_names_fields_1(short_deck_2p_golem_child_models_enemy7_name) },
    { short_deck_2p_golem_child_models_texture_names_fields_2(short_deck_2p_golem_child_models_enemy2_name) },
    { short_deck_2p_golem_child_models_texture_names_fields_3(short_deck_2p_golem_child_models_enemy_01_name) },
    { short_deck_2p_golem_child_models_texture_names_fields_4(short_deck_2p_golem_child_models_gun_logo001_name) },
    { short_deck_2p_golem_child_models_texture_names_fields_5(short_deck_2p_golem_child_models_gun_num05_name) },
};

NJS_TEXLIST golem_child_texture_list = {
#include "assets/stg51D/golem_child_texture_list.inc"
    golem_child_texture_list_fields_0(short_deck_2p_golem_child_models_texture_names)
};

struct DeckRaceGolemChildUvStrips5 {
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
    struct {
        Uint16 opcode;
        Uint16 texture;
    } texture_3;
    struct {
        Uint32 header;
        Uint16 strip_count;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[14];
        } strip_0;
    } strips_4;
    Uint16 end;
} lost_colony_golem_child_chunk_model_polygon_stream = {
ASSET_lbl_27_data_D4224
};

struct DeckRaceGolemChildNormalVertices14 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[14];
    Uint32 end;
} lost_colony_golem_child_chunk_model_vertex_stream = {
ASSET_lbl_27_data_D4324
};

NJS_CNK_MODEL golem_child_chunk_model = {
#include "assets/stg51D/golem_child_chunk_model.inc"
    golem_child_chunk_model_fields_0((Sint32 *)&lost_colony_golem_child_chunk_model_vertex_stream, (Sint16 *)&lost_colony_golem_child_chunk_model_polygon_stream)
};

struct { Sint16 strip_count, frame_count, polygon_offset, vertex_count; NJS_TEX keys[14]; } lostcolony_golem_child_models_data = {
ASSET_lbl_27_data_D4498
};

UVCHANGEINFO golem_child_resource_descriptor = {
#include "assets/stg51D/golem_child_resource_descriptor.inc"
    golem_child_resource_descriptor_fields_0(NULL, (Sint16 *)&lostcolony_golem_child_models_data, NULL, NULL, NULL)
};

struct DeckRaceGolemChildMesh1UvStrips56 {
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
            CnkStripUVIndex vertices[3];
        } strip_9;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_10;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_11;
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
            CnkStripUVIndex vertices[4];
        } strip_10;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[4];
        } strip_11;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_12;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_13;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_14;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_15;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_16;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[6];
        } strip_17;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_18;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[4];
        } strip_19;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_20;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[6];
        } strip_21;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[4];
        } strip_22;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_23;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[4];
        } strip_24;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_25;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[6];
        } strip_26;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_27;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_28;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[4];
        } strip_29;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_30;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[6];
        } strip_31;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_32;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[4];
        } strip_33;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[6];
        } strip_34;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_35;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[6];
        } strip_36;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_37;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_38;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[4];
        } strip_39;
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
            CnkStripUVIndex vertices[4];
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
            CnkStripUVIndex vertices[3];
        } strip_3;
    } strips_6;
    Uint16 end;
} short_deck_2p_golem_child_models_01_model_polygons = {
ASSET_short_deck_2p_golem_child_models_01_model_polygons
};

struct DeckRaceGolemChildMesh1NormalVertices67 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[67];
    Uint32 end;
} short_deck_2p_golem_child_models_01_model_vertices = {
ASSET_short_deck_2p_golem_child_models_01_model_vertices
};

NJS_CNK_MODEL short_deck_2p_golem_child_models_01_model = {
#include "assets/stg51D/short_deck_2p_golem_child_models_01_model.inc"
    short_deck_2p_golem_child_models_01_model_fields_0((Sint32 *)&short_deck_2p_golem_child_models_01_model_vertices, (Sint16 *)&short_deck_2p_golem_child_models_01_model_polygons)
};

NJS_CNK_OBJECT short_deck_2p_golem_child_models_object_01 = {
#include "assets/stg51D/short_deck_2p_golem_child_models_object_01.inc"
    short_deck_2p_golem_child_models_object_01_fields_0(&short_deck_2p_golem_child_models_01_model, NULL, NULL)
};

struct DeckRaceGolemChildMesh2UvStrips9 {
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
            CnkStripUVIndex vertices[4];
        } strip_2;
    } strips_4;
    Uint16 end;
} short_deck_2p_golem_child_models_02_model_polygons = {
ASSET_short_deck_2p_golem_child_models_02_model_polygons
};

struct DeckRaceGolemChildMesh2NormalVertices11 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[11];
    Uint32 end;
} short_deck_2p_golem_child_models_02_model_vertices = {
ASSET_short_deck_2p_golem_child_models_02_model_vertices
};

NJS_CNK_MODEL short_deck_2p_golem_child_models_02_model = {
#include "assets/stg51D/short_deck_2p_golem_child_models_02_model.inc"
    short_deck_2p_golem_child_models_02_model_fields_0((Sint32 *)&short_deck_2p_golem_child_models_02_model_vertices, (Sint16 *)&short_deck_2p_golem_child_models_02_model_polygons)
};

NJS_CNK_OBJECT short_deck_2p_golem_child_models_object_02 = {
#include "assets/stg51D/short_deck_2p_golem_child_models_object_02.inc"
    short_deck_2p_golem_child_models_object_02_fields_0(&short_deck_2p_golem_child_models_02_model, NULL, &short_deck_2p_golem_child_models_object_01)
};

struct DeckRaceGolemChildMesh3UvStrips8 {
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
            CnkStripUVIndex vertices[3];
        } strip_2;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_3;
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
    } strips_4;
    Uint16 end;
} short_deck_2p_golem_child_models_03_model_polygons = {
ASSET_short_deck_2p_golem_child_models_03_model_polygons
};

struct DeckRaceGolemChildMesh3NormalVertices9 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[9];
    Uint32 end;
} short_deck_2p_golem_child_models_03_model_vertices = {
ASSET_short_deck_2p_golem_child_models_03_model_vertices
};

NJS_CNK_MODEL short_deck_2p_golem_child_models_03_model = {
#include "assets/stg51D/short_deck_2p_golem_child_models_03_model.inc"
    short_deck_2p_golem_child_models_03_model_fields_0((Sint32 *)&short_deck_2p_golem_child_models_03_model_vertices, (Sint16 *)&short_deck_2p_golem_child_models_03_model_polygons)
};

NJS_CNK_OBJECT short_deck_2p_golem_child_models_object_03 = {
#include "assets/stg51D/short_deck_2p_golem_child_models_object_03.inc"
    short_deck_2p_golem_child_models_object_03_fields_0(&short_deck_2p_golem_child_models_03_model, NULL, &short_deck_2p_golem_child_models_object_02)
};

struct GolemChildMesh1UvStrips20 {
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
            CnkStripUVIndex vertices[3];
        } strip_2;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_3;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[4];
        } strip_4;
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
            CnkStripUVIndex vertices[6];
        } strip_0;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[4];
        } strip_1;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[6];
        } strip_2;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[4];
        } strip_3;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[4];
        } strip_4;
    } strips_5;
    struct {
        Uint32 header;
        NJS_COLOR diffuse;
        NJS_COLOR specular;
    } material_6;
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
            CnkStripUVIndex vertices[4];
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
    } strips_7;
    struct {
        Uint16 opcode;
        Uint16 texture;
    } texture_8;
    struct {
        Uint32 header;
        Uint16 strip_count;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[6];
        } strip_0;
    } strips_9;
    struct {
        Uint16 opcode;
        Uint16 texture;
    } texture_10;
    struct {
        Uint32 header;
        Uint16 strip_count;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[6];
        } strip_0;
    } strips_11;
    Uint16 end;
} short_deck_2p_golem_child_models_polygons_01 = {
ASSET_short_deck_2p_golem_child_models_polygons_01
};

struct GolemChildMesh1NormalVertices39 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[39];
    Uint32 end;
} short_deck_2p_golem_child_models_vertices_01 = {
ASSET_short_deck_2p_golem_child_models_vertices_01
};

NJS_CNK_MODEL short_deck_2p_golem_child_models_model_01 = {
#include "assets/stg51D/short_deck_2p_golem_child_models_model_01.inc"
    short_deck_2p_golem_child_models_model_01_fields_0((Sint32 *)&short_deck_2p_golem_child_models_vertices_01, (Sint16 *)&short_deck_2p_golem_child_models_polygons_01)
};

NJS_CNK_OBJECT golem_child_chunk_object_01 = {
#include "assets/stg51D/golem_child_chunk_object_01.inc"
    golem_child_chunk_object_01_fields_0(&short_deck_2p_golem_child_models_model_01, &short_deck_2p_golem_child_models_object_03, NULL)
};

struct GolemChildMesh4UvStrips9 {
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
            CnkStripUVIndex vertices[4];
        } strip_2;
    } strips_4;
    Uint16 end;
} short_deck_2p_golem_child_models_04_model_polygons = {
ASSET_short_deck_2p_golem_child_models_04_model_polygons
};

struct GolemChildMesh4NormalVertices11 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[11];
    Uint32 end;
} short_deck_2p_golem_child_models_04_model_vertices = {
ASSET_short_deck_2p_golem_child_models_04_model_vertices
};

NJS_CNK_MODEL short_deck_2p_golem_child_models_04_model = {
#include "assets/stg51D/short_deck_2p_golem_child_models_04_model.inc"
    short_deck_2p_golem_child_models_04_model_fields_0((Sint32 *)&short_deck_2p_golem_child_models_04_model_vertices, (Sint16 *)&short_deck_2p_golem_child_models_04_model_polygons)
};

NJS_CNK_OBJECT short_deck_2p_golem_child_models_object_04 = {
#include "assets/stg51D/short_deck_2p_golem_child_models_object_04.inc"
    short_deck_2p_golem_child_models_object_04_fields_0(&short_deck_2p_golem_child_models_04_model, NULL, NULL)
};

struct GolemChildMesh5UvStrips8 {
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
            CnkStripUVIndex vertices[3];
        } strip_2;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_3;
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
    } strips_4;
    Uint16 end;
} short_deck_2p_golem_child_models_05_model_polygons = {
ASSET_short_deck_2p_golem_child_models_05_model_polygons
};

struct GolemChildMesh5NormalVertices9 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[9];
    Uint32 end;
} short_deck_2p_golem_child_models_05_model_vertices = {
ASSET_short_deck_2p_golem_child_models_05_model_vertices
};

NJS_CNK_MODEL short_deck_2p_golem_child_models_05_model = {
#include "assets/stg51D/short_deck_2p_golem_child_models_05_model.inc"
    short_deck_2p_golem_child_models_05_model_fields_0((Sint32 *)&short_deck_2p_golem_child_models_05_model_vertices, (Sint16 *)&short_deck_2p_golem_child_models_05_model_polygons)
};

NJS_CNK_OBJECT short_deck_2p_golem_child_models_object_05 = {
#include "assets/stg51D/short_deck_2p_golem_child_models_object_05.inc"
    short_deck_2p_golem_child_models_object_05_fields_0(&short_deck_2p_golem_child_models_05_model, NULL, &short_deck_2p_golem_child_models_object_04)
};

struct GolemChildMesh6UvStrips32 {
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
            CnkStripUVIndex vertices[3];
        } strip_2;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_3;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[6];
        } strip_4;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_5;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[6];
        } strip_6;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_7;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[4];
        } strip_8;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_9;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[4];
        } strip_10;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_11;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[4];
        } strip_12;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[6];
        } strip_13;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_14;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_15;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_16;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[4];
        } strip_17;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[6];
        } strip_18;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_19;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_20;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[4];
        } strip_21;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[6];
        } strip_22;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_23;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[6];
        } strip_24;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_25;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_26;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[4];
        } strip_27;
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
            CnkStripUVIndex vertices[3];
        } strip_3;
    } strips_4;
    Uint16 end;
} short_deck_2p_golem_child_models_06_model_polygons = {
ASSET_short_deck_2p_golem_child_models_06_model_polygons
};

struct GolemChildMesh6NormalVertices52 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[52];
    Uint32 end;
} short_deck_2p_golem_child_models_06_model_vertices = {
ASSET_short_deck_2p_golem_child_models_06_model_vertices
};

NJS_CNK_MODEL short_deck_2p_golem_child_models_06_model = {
#include "assets/stg51D/short_deck_2p_golem_child_models_06_model.inc"
    short_deck_2p_golem_child_models_06_model_fields_0((Sint32 *)&short_deck_2p_golem_child_models_06_model_vertices, (Sint16 *)&short_deck_2p_golem_child_models_06_model_polygons)
};

NJS_CNK_OBJECT short_deck_2p_golem_child_models_object_06 = {
#include "assets/stg51D/short_deck_2p_golem_child_models_object_06.inc"
    short_deck_2p_golem_child_models_object_06_fields_0(&short_deck_2p_golem_child_models_06_model, NULL, &short_deck_2p_golem_child_models_object_05)
};

struct GolemChildMesh2UvStrips20 {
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
            CnkStripUVIndex vertices[3];
        } strip_2;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_3;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[4];
        } strip_4;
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
            CnkStripUVIndex vertices[6];
        } strip_0;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[4];
        } strip_1;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[6];
        } strip_2;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[4];
        } strip_3;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[4];
        } strip_4;
    } strips_5;
    struct {
        Uint32 header;
        NJS_COLOR diffuse;
        NJS_COLOR specular;
    } material_6;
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
            CnkStripUVIndex vertices[4];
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
    } strips_7;
    struct {
        Uint16 opcode;
        Uint16 texture;
    } texture_8;
    struct {
        Uint32 header;
        Uint16 strip_count;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[6];
        } strip_0;
    } strips_9;
    struct {
        Uint16 opcode;
        Uint16 texture;
    } texture_10;
    struct {
        Uint32 header;
        Uint16 strip_count;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[6];
        } strip_0;
    } strips_11;
    Uint16 end;
} short_deck_2p_golem_child_models_polygons_02 = {
ASSET_short_deck_2p_golem_child_models_polygons_02
};

struct GolemChildMesh2NormalVertices39 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[39];
    Uint32 end;
} short_deck_2p_golem_child_models_vertices_02 = {
ASSET_short_deck_2p_golem_child_models_vertices_02
};

NJS_CNK_MODEL short_deck_2p_golem_child_models_model_02 = {
#include "assets/stg51D/short_deck_2p_golem_child_models_model_02.inc"
    short_deck_2p_golem_child_models_model_02_fields_0((Sint32 *)&short_deck_2p_golem_child_models_vertices_02, (Sint16 *)&short_deck_2p_golem_child_models_polygons_02)
};

NJS_CNK_OBJECT golem_child_chunk_object_02 = {
#include "assets/stg51D/golem_child_chunk_object_02.inc"
    golem_child_chunk_object_02_fields_0(&short_deck_2p_golem_child_models_model_02, &short_deck_2p_golem_child_models_object_06, NULL)
};

struct GolemChildMesh7UvStrips9 {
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
            CnkStripUVIndex vertices[4];
        } strip_2;
    } strips_4;
    Uint16 end;
} short_deck_2p_golem_child_models_07_model_polygons = {
ASSET_short_deck_2p_golem_child_models_07_model_polygons
};

struct GolemChildMesh7NormalVertices11 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[11];
    Uint32 end;
} short_deck_2p_golem_child_models_07_model_vertices = {
ASSET_short_deck_2p_golem_child_models_07_model_vertices
};

NJS_CNK_MODEL short_deck_2p_golem_child_models_07_model = {
#include "assets/stg51D/short_deck_2p_golem_child_models_07_model.inc"
    short_deck_2p_golem_child_models_07_model_fields_0((Sint32 *)&short_deck_2p_golem_child_models_07_model_vertices, (Sint16 *)&short_deck_2p_golem_child_models_07_model_polygons)
};

NJS_CNK_OBJECT short_deck_2p_golem_child_models_object_07 = {
#include "assets/stg51D/short_deck_2p_golem_child_models_object_07.inc"
    short_deck_2p_golem_child_models_object_07_fields_0(&short_deck_2p_golem_child_models_07_model, NULL, NULL)
};

struct GolemChildMesh8UvStrips24 {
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
            CnkStripUVIndex vertices[3];
        } strip_2;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_3;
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
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_1;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[6];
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
            CnkStripUVIndex vertices[4];
        } strip_7;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_8;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[6];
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
            CnkStripUVIndex vertices[3];
        } strip_13;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_14;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_15;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[4];
        } strip_16;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[4];
        } strip_17;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[4];
        } strip_18;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[4];
        } strip_19;
    } strips_4;
    Uint16 end;
} short_deck_2p_golem_child_models_08_model_polygons = {
ASSET_short_deck_2p_golem_child_models_08_model_polygons
};

struct GolemChildMesh8NormalVertices32 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[32];
    Uint32 end;
} short_deck_2p_golem_child_models_08_model_vertices = {
ASSET_short_deck_2p_golem_child_models_08_model_vertices
};

NJS_CNK_MODEL short_deck_2p_golem_child_models_08_model = {
#include "assets/stg51D/short_deck_2p_golem_child_models_08_model.inc"
    short_deck_2p_golem_child_models_08_model_fields_0((Sint32 *)&short_deck_2p_golem_child_models_08_model_vertices, (Sint16 *)&short_deck_2p_golem_child_models_08_model_polygons)
};

NJS_CNK_OBJECT short_deck_2p_golem_child_models_object_08 = {
#include "assets/stg51D/short_deck_2p_golem_child_models_object_08.inc"
    short_deck_2p_golem_child_models_object_08_fields_0(&short_deck_2p_golem_child_models_08_model, NULL, &short_deck_2p_golem_child_models_object_07)
};

struct GolemChildMesh9UvStrips32 {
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
            CnkStripUVIndex vertices[3];
        } strip_2;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_3;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[6];
        } strip_4;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_5;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[6];
        } strip_6;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_7;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[4];
        } strip_8;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_9;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[4];
        } strip_10;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_11;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[4];
        } strip_12;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[6];
        } strip_13;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_14;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_15;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_16;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[4];
        } strip_17;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[6];
        } strip_18;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_19;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_20;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[4];
        } strip_21;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[6];
        } strip_22;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_23;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[6];
        } strip_24;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_25;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_26;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[4];
        } strip_27;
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
            CnkStripUVIndex vertices[3];
        } strip_3;
    } strips_4;
    Uint16 end;
} short_deck_2p_golem_child_models_09_model_polygons = {
ASSET_short_deck_2p_golem_child_models_09_model_polygons
};

struct GolemChildMesh9NormalVertices52 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[52];
    Uint32 end;
} short_deck_2p_golem_child_models_09_model_vertices = {
ASSET_short_deck_2p_golem_child_models_09_model_vertices
};

NJS_CNK_MODEL short_deck_2p_golem_child_models_09_model = {
#include "assets/stg51D/short_deck_2p_golem_child_models_09_model.inc"
    short_deck_2p_golem_child_models_09_model_fields_0((Sint32 *)&short_deck_2p_golem_child_models_09_model_vertices, (Sint16 *)&short_deck_2p_golem_child_models_09_model_polygons)
};

NJS_CNK_OBJECT short_deck_2p_golem_child_models_object_09 = {
#include "assets/stg51D/short_deck_2p_golem_child_models_object_09.inc"
    short_deck_2p_golem_child_models_object_09_fields_0(&short_deck_2p_golem_child_models_09_model, NULL, &short_deck_2p_golem_child_models_object_08)
};

struct GolemChildMesh3UvStrips20 {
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
            CnkStripUVIndex vertices[3];
        } strip_2;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_3;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[4];
        } strip_4;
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
            CnkStripUVIndex vertices[6];
        } strip_0;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[4];
        } strip_1;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[6];
        } strip_2;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[4];
        } strip_3;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[4];
        } strip_4;
    } strips_5;
    struct {
        Uint32 header;
        NJS_COLOR diffuse;
        NJS_COLOR specular;
    } material_6;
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
            CnkStripUVIndex vertices[4];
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
    } strips_7;
    struct {
        Uint16 opcode;
        Uint16 texture;
    } texture_8;
    struct {
        Uint32 header;
        Uint16 strip_count;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[6];
        } strip_0;
    } strips_9;
    struct {
        Uint16 opcode;
        Uint16 texture;
    } texture_10;
    struct {
        Uint32 header;
        Uint16 strip_count;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[6];
        } strip_0;
    } strips_11;
    Uint16 end;
} short_deck_2p_golem_child_models_polygons_03 = {
ASSET_short_deck_2p_golem_child_models_polygons_03
};

struct GolemChildMesh3NormalVertices39 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[39];
    Uint32 end;
} short_deck_2p_golem_child_models_vertices_03 = {
ASSET_short_deck_2p_golem_child_models_vertices_03
};

NJS_CNK_MODEL short_deck_2p_golem_child_models_model_03 = {
#include "assets/stg51D/short_deck_2p_golem_child_models_model_03.inc"
    short_deck_2p_golem_child_models_model_03_fields_0((Sint32 *)&short_deck_2p_golem_child_models_vertices_03, (Sint16 *)&short_deck_2p_golem_child_models_polygons_03)
};

NJS_CNK_OBJECT golem_child_chunk_object_03 = {
#include "assets/stg51D/golem_child_chunk_object_03.inc"
    golem_child_chunk_object_03_fields_0(&short_deck_2p_golem_child_models_model_03, &short_deck_2p_golem_child_models_object_09, NULL)
};

struct GolemChildMesh10UvStrips33 {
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
            CnkStripUVIndex vertices[4];
        } strip_1;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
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
            CnkStripUVIndex vertices[3];
        } strip_5;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_6;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[4];
        } strip_7;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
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
            CnkStripUVIndex vertices[4];
        } strip_11;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[4];
        } strip_12;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_13;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_14;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[4];
        } strip_15;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_16;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[4];
        } strip_17;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_18;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[4];
        } strip_19;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[4];
        } strip_20;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_21;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_22;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[4];
        } strip_23;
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
    } strips_4;
    Uint16 end;
} short_deck_2p_golem_child_models_10_model_polygons = {
ASSET_short_deck_2p_golem_child_models_10_model_polygons
};

struct GolemChildMesh10NormalVertices42 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[42];
    Uint32 end;
} short_deck_2p_golem_child_models_10_model_vertices = {
ASSET_short_deck_2p_golem_child_models_10_model_vertices
};

NJS_CNK_MODEL short_deck_2p_golem_child_models_10_model = {
#include "assets/stg51D/short_deck_2p_golem_child_models_10_model.inc"
    short_deck_2p_golem_child_models_10_model_fields_0((Sint32 *)&short_deck_2p_golem_child_models_10_model_vertices, (Sint16 *)&short_deck_2p_golem_child_models_10_model_polygons)
};

NJS_CNK_OBJECT short_deck_2p_golem_child_models_object_10 = {
#include "assets/stg51D/short_deck_2p_golem_child_models_object_10.inc"
    short_deck_2p_golem_child_models_object_10_fields_0(&short_deck_2p_golem_child_models_10_model, NULL, NULL)
};

struct GolemChildMesh11UvStrips56 {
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
            CnkStripUVIndex vertices[3];
        } strip_9;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_10;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_11;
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
            CnkStripUVIndex vertices[4];
        } strip_10;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[4];
        } strip_11;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_12;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_13;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_14;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_15;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_16;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[6];
        } strip_17;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_18;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[4];
        } strip_19;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_20;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[6];
        } strip_21;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[4];
        } strip_22;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_23;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[4];
        } strip_24;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_25;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[6];
        } strip_26;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_27;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_28;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[4];
        } strip_29;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_30;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[6];
        } strip_31;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_32;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[4];
        } strip_33;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[6];
        } strip_34;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_35;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[6];
        } strip_36;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_37;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_38;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[4];
        } strip_39;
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
            CnkStripUVIndex vertices[4];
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
            CnkStripUVIndex vertices[3];
        } strip_3;
    } strips_6;
    Uint16 end;
} short_deck_2p_golem_child_models_11_model_polygons = {
ASSET_short_deck_2p_golem_child_models_11_model_polygons
};

struct GolemChildMesh11NormalVertices67 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[67];
    Uint32 end;
} short_deck_2p_golem_child_models_11_model_vertices = {
ASSET_short_deck_2p_golem_child_models_11_model_vertices
};

NJS_CNK_MODEL short_deck_2p_golem_child_models_11_model = {
#include "assets/stg51D/short_deck_2p_golem_child_models_11_model.inc"
    short_deck_2p_golem_child_models_11_model_fields_0((Sint32 *)&short_deck_2p_golem_child_models_11_model_vertices, (Sint16 *)&short_deck_2p_golem_child_models_11_model_polygons)
};

NJS_CNK_OBJECT short_deck_2p_golem_child_models_object_11 = {
#include "assets/stg51D/short_deck_2p_golem_child_models_object_11.inc"
    short_deck_2p_golem_child_models_object_11_fields_0(&short_deck_2p_golem_child_models_11_model, NULL, &short_deck_2p_golem_child_models_object_10)
};

struct GolemChildMesh12UvStrips9 {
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
            CnkStripUVIndex vertices[4];
        } strip_2;
    } strips_4;
    Uint16 end;
} short_deck_2p_golem_child_models_12_model_polygons = {
ASSET_short_deck_2p_golem_child_models_12_model_polygons
};

struct GolemChildMesh12NormalVertices11 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[11];
    Uint32 end;
} short_deck_2p_golem_child_models_12_model_vertices = {
ASSET_short_deck_2p_golem_child_models_12_model_vertices
};

NJS_CNK_MODEL short_deck_2p_golem_child_models_12_model = {
#include "assets/stg51D/short_deck_2p_golem_child_models_12_model.inc"
    short_deck_2p_golem_child_models_12_model_fields_0((Sint32 *)&short_deck_2p_golem_child_models_12_model_vertices, (Sint16 *)&short_deck_2p_golem_child_models_12_model_polygons)
};

NJS_CNK_OBJECT short_deck_2p_golem_child_models_object_12 = {
#include "assets/stg51D/short_deck_2p_golem_child_models_object_12.inc"
    short_deck_2p_golem_child_models_object_12_fields_0(&short_deck_2p_golem_child_models_12_model, NULL, &short_deck_2p_golem_child_models_object_11)
};

struct GolemChildMesh13UvStrips8 {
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
            CnkStripUVIndex vertices[3];
        } strip_2;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_3;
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
    } strips_4;
    Uint16 end;
} short_deck_2p_golem_child_models_13_model_polygons = {
ASSET_short_deck_2p_golem_child_models_13_model_polygons
};

struct GolemChildMesh13NormalVertices9 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[9];
    Uint32 end;
} short_deck_2p_golem_child_models_13_model_vertices = {
ASSET_short_deck_2p_golem_child_models_13_model_vertices
};

NJS_CNK_MODEL short_deck_2p_golem_child_models_13_model = {
#include "assets/stg51D/short_deck_2p_golem_child_models_13_model.inc"
    short_deck_2p_golem_child_models_13_model_fields_0((Sint32 *)&short_deck_2p_golem_child_models_13_model_vertices, (Sint16 *)&short_deck_2p_golem_child_models_13_model_polygons)
};

NJS_CNK_OBJECT short_deck_2p_golem_child_models_object_13 = {
#include "assets/stg51D/short_deck_2p_golem_child_models_object_13.inc"
    short_deck_2p_golem_child_models_object_13_fields_0(&short_deck_2p_golem_child_models_13_model, NULL, &short_deck_2p_golem_child_models_object_12)
};

struct GolemChildMeshModel4UvStrips20 {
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
            CnkStripUVIndex vertices[3];
        } strip_2;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_3;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[4];
        } strip_4;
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
            CnkStripUVIndex vertices[6];
        } strip_0;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[4];
        } strip_1;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[6];
        } strip_2;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[4];
        } strip_3;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[4];
        } strip_4;
    } strips_5;
    struct {
        Uint32 header;
        NJS_COLOR diffuse;
        NJS_COLOR specular;
    } material_6;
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
            CnkStripUVIndex vertices[4];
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
    } strips_7;
    struct {
        Uint16 opcode;
        Uint16 texture;
    } texture_8;
    struct {
        Uint32 header;
        Uint16 strip_count;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[6];
        } strip_0;
    } strips_9;
    struct {
        Uint16 opcode;
        Uint16 texture;
    } texture_10;
    struct {
        Uint32 header;
        Uint16 strip_count;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[6];
        } strip_0;
    } strips_11;
    Uint16 end;
} short_deck_2p_golem_child_models_polygons_04 = {
ASSET_short_deck_2p_golem_child_models_polygons_04
};

struct GolemChildMeshModel4NormalVertices39 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[39];
    Uint32 end;
} short_deck_2p_golem_child_models_vertices_04 = {
ASSET_short_deck_2p_golem_child_models_vertices_04
};

NJS_CNK_MODEL short_deck_2p_golem_child_models_model_04 = {
#include "assets/stg51D/short_deck_2p_golem_child_models_model_04.inc"
    short_deck_2p_golem_child_models_model_04_fields_0((Sint32 *)&short_deck_2p_golem_child_models_vertices_04, (Sint16 *)&short_deck_2p_golem_child_models_polygons_04)
};

NJS_CNK_OBJECT golem_child_chunk_object_04 = {
#include "assets/stg51D/golem_child_chunk_object_04.inc"
    golem_child_chunk_object_04_fields_0(&short_deck_2p_golem_child_models_model_04, &short_deck_2p_golem_child_models_object_13, NULL)
};

CCL_INFO golem_child_collision_shapes_01[8] = {
ASSET_golem_child_collision_shapes_01
};

NJS_CNK_MODEL *golem_child_chunk_model_pointers_01[5] = {
#include "assets/stg51D/golem_child_chunk_model_pointers_01.inc"
    golem_child_chunk_model_pointers_01_fields_0(&short_deck_2p_golem_child_models_01_model, &short_deck_2p_golem_child_models_02_model, &short_deck_2p_golem_child_models_03_model, &short_deck_2p_golem_child_models_model_01),
};

NJS_CNK_MODEL *golem_child_chunk_model_pointers_02[5] = {
#include "assets/stg51D/golem_child_chunk_model_pointers_02.inc"
    golem_child_chunk_model_pointers_02_fields_0(&short_deck_2p_golem_child_models_04_model, &short_deck_2p_golem_child_models_05_model, &short_deck_2p_golem_child_models_06_model, &short_deck_2p_golem_child_models_model_02),
};

NJS_CNK_MODEL *golem_child_chunk_model_pointers_03[5] = {
#include "assets/stg51D/golem_child_chunk_model_pointers_03.inc"
    golem_child_chunk_model_pointers_03_fields_0(&short_deck_2p_golem_child_models_07_model, &short_deck_2p_golem_child_models_08_model, &short_deck_2p_golem_child_models_09_model, &short_deck_2p_golem_child_models_model_03),
};

NJS_CNK_MODEL *golem_child_chunk_model_pointers_04[6] = {
#include "assets/stg51D/golem_child_chunk_model_pointers_04.inc"
    golem_child_chunk_model_pointers_04_fields_0(&short_deck_2p_golem_child_models_10_model, &short_deck_2p_golem_child_models_11_model, &short_deck_2p_golem_child_models_12_model, &short_deck_2p_golem_child_models_13_model, &short_deck_2p_golem_child_models_model_04),
};

CCL_INFO golem_child_collision_shapes_02[2] = {
ASSET_golem_child_collision_shapes_02
};

Uint32 golem_child_unsigned_word =
ASSET_golem_child_unsigned_word
;

#include "assets/stg51D/golem_child_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"







NJS_VECTOR short_deck_2p_golem_child_spawn_points_vectors[9] = {
ASSET_short_deck_2p_golem_child_spawn_points_vectors
};

Angle short_deck_2p_golem_child_spawn_points_angles[9] = {
ASSET_short_deck_2p_golem_child_spawn_points_angles
};

char golem_child_e_namitex_name[10] __attribute__((aligned(4))) = "E_NAMITEX";

char golem_child_man_tex_name[7] __attribute__((aligned(4))) = "ManTex";

NJS_POINT3 golem_child_points[3] = {
ASSET_golem_child_points
};

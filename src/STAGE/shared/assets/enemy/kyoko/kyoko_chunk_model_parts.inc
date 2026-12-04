#include "assets/stg21D/f013_chunk_models.inc"
#include "assets/stg35D/f013_chunk_models.inc"

#include "OBJECT/chunk_geometry.h"

#include "OBJECT/chunk_texture_vertex.h"
size_assert(NJS_CNK_MODEL, 24);
size_assert(NJS_CNK_OBJECT, 56);

extern Sint16 kyokoRootPolygonCommands[];

typedef struct {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[40];
    Uint32 end;
} CnkNormalVertexList40;

size_assert(CnkNormalVertexList40, 972);

typedef struct {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[13];
    Uint32 end;
} CnkNormalVertexList13;

size_assert(CnkNormalVertexList13, 324);

typedef struct {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[19];
    Uint32 end;
} CnkNormalVertexList19;

size_assert(CnkNormalVertexList19, 468);

CnkNormalVertexList40 shared_chunk_models_chunk_models_1_vertex_list = {
ASSET_shared_f013_chunk_models_vertices_copy_1
};

NJS_CNK_MODEL kyoko_shared_chunk_model = {
#include "assets/stg21D/shared_f013_chunk_models_chunk_models_copy_1.inc"
    shared_f013_chunk_models_chunk_models_copy_1_fields_0((Sint32 *)&shared_chunk_models_chunk_models_1_vertex_list, kyokoRootPolygonCommands)
};

NJS_CNK_OBJECT sand_ocean_kyoko_enemy_chunk_object_01_sibling = {
#include "assets/stg21D/shared_f013_chunk_models_chunk_objects_copy.inc"
    shared_f013_chunk_models_chunk_objects_copy_fields_0(&kyoko_shared_chunk_model, NULL, NULL)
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
            ChunkTexVertex vertices[4];
        } strip0;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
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
            ChunkTexVertex vertices[4];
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
            ChunkTexVertex vertices[3];
        } strip9;
    } strips0;
    Uint16 end;
} sand_ocean_kyoko_chunk_object_01_model_polygon_list = {
ASSET_lbl_21_data_DCB14
};

CnkNormalVertexList13 shared_chunk_models_chunk_models_2_vertex_list = {
ASSET_shared_f013_chunk_models_vertices_copy_2
};

NJS_CNK_MODEL kyoko_chunk_object_01_model = {
#include "assets/stg21D/shared_f013_chunk_models_chunk_models_copy_2.inc"
    shared_f013_chunk_models_chunk_models_copy_2_fields_0((Sint32 *)&shared_chunk_models_chunk_models_2_vertex_list, (Sint16 *)&sand_ocean_kyoko_chunk_object_01_model_polygon_list)
};

NJS_CNK_OBJECT kyoko_enemy_chunk_object_01 = {
#include "assets/stg21D/kyoko_enemy_chunk_object_01.inc"
    kyoko_enemy_chunk_object_01_fields_0(&kyoko_chunk_object_01_model, NULL, &sand_ocean_kyoko_enemy_chunk_object_01_sibling)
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
            ChunkTexVertex vertices[10];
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
    } strips1;
    Uint16 end;
} sand_ocean_kyoko_chunk_object_02_model_polygon_list = {
ASSET_lbl_21_data_DCDCC
};

CnkNormalVertexList19 shared_chunk_models_chunk_models_3_vertex_list = {
ASSET_shared_f013_chunk_models_vertices_copy_3
};

NJS_CNK_MODEL kyoko_chunk_object_02_model = {
#include "assets/stg21D/shared_f013_chunk_models_chunk_models_copy_3.inc"
    shared_f013_chunk_models_chunk_models_copy_3_fields_0((Sint32 *)&shared_chunk_models_chunk_models_3_vertex_list, (Sint16 *)&sand_ocean_kyoko_chunk_object_02_model_polygon_list)
};

NJS_CNK_OBJECT kyoko_enemy_chunk_object_02 = {
#include "assets/stg21D/kyoko_enemy_chunk_object_02.inc"
    kyoko_enemy_chunk_object_02_fields_0(&kyoko_chunk_object_02_model, NULL, &kyoko_enemy_chunk_object_01)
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
            ChunkTexVertex vertices[3];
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
            ChunkTexVertex vertices[3];
        } strip5;
    } strips1;
    Uint16 end;
} sand_ocean_kyoko_chunk_object_03_model_polygon_list = {
ASSET_lbl_21_data_DD12C
};

CnkNormalVertexList19 shared_chunk_models_chunk_models_4_vertex_list = {
ASSET_shared_f013_chunk_models_vertices_copy_4
};

NJS_CNK_MODEL kyoko_chunk_object_03_model = {
#include "assets/stg21D/shared_f013_chunk_models_chunk_models_copy_4.inc"
    shared_f013_chunk_models_chunk_models_copy_4_fields_0((Sint32 *)&shared_chunk_models_chunk_models_4_vertex_list, (Sint16 *)&sand_ocean_kyoko_chunk_object_03_model_polygon_list)
};

NJS_CNK_OBJECT kyoko_enemy_chunk_object_03 = {
#include "assets/stg21D/kyoko_enemy_chunk_object_03.inc"
    kyoko_enemy_chunk_object_03_fields_0(&kyoko_chunk_object_03_model, NULL, &kyoko_enemy_chunk_object_02)
};

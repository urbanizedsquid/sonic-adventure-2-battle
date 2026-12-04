#include "assets/stg50D/bounded_golem_child_models.inc"

#include "sa2b_types.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/uvcng.h"

#include <STAGE/stg32_meteor_herd/golem_child_chunk.h>

extern NJS_CNK_OBJECT bounded_golem_child_chunk_object_01;
extern NJS_CNK_OBJECT bounded_golem_child_chunk_object_02;
extern struct BoundedGolemChildMesh1UvStrips56 shared_bounded_golem_child_models_chunk_models_1_polygon_list;
extern struct BoundedGolemChildMesh1NormalVertices67 shared_bounded_golem_child_models_chunk_models_1_vertex_list;
extern NJS_CNK_MODEL shared_bounded_golem_child_models_chunk_models_1;
extern NJS_CNK_OBJECT shared_bounded_golem_child_models_chunk_objects_1;
extern struct BoundedGolemChildMesh2UvStrips8 shared_bounded_golem_child_models_chunk_models_2_polygon_list;
extern struct BoundedGolemChildMesh2NormalVertices11 shared_bounded_golem_child_models_chunk_models_2_vertex_list;
extern NJS_CNK_MODEL shared_bounded_golem_child_models_chunk_models_2;
extern NJS_CNK_OBJECT shared_bounded_golem_child_models_chunk_objects_2;
extern struct BoundedGolemChildMesh3UvStrips8 madspace_2p_golem_child_models_data;
extern struct BoundedGolemChildMesh3NormalVertices9 shared_bounded_golem_child_models_vertices_copy_3;
extern NJS_CNK_MODEL shared_bounded_golem_child_models_chunk_models_3;
extern NJS_CNK_OBJECT shared_bounded_golem_child_models_chunk_objects_3;
extern struct BoundedGolemChildMesh4UvStrips17 madspace_2p_golem_child_models_data_2;
extern struct BoundedGolemChildMesh4NormalVertices39 shared_bounded_golem_child_models_vertices_copy_4;
extern NJS_CNK_MODEL shared_bounded_golem_child_models_chunk_models_4;
extern struct BoundedGolemChildMesh5UvStrips8 shared_bounded_golem_child_models_chunk_models_5_polygon_list;
extern struct BoundedGolemChildMesh5NormalVertices11 shared_bounded_golem_child_models_chunk_models_5_vertex_list;
extern NJS_CNK_MODEL shared_bounded_golem_child_models_chunk_models_5;
extern NJS_CNK_OBJECT shared_bounded_golem_child_models_chunk_objects_4;
extern struct BoundedGolemChildMesh6UvStrips8 madspace_2p_golem_child_models_data_3;
extern struct BoundedGolemChildMesh6NormalVertices9 shared_bounded_golem_child_models_vertices_copy_6;
extern NJS_CNK_MODEL shared_bounded_golem_child_models_chunk_models_6;
extern NJS_CNK_OBJECT shared_bounded_golem_child_models_chunk_objects_5;
extern struct BoundedGolemChildMesh7UvStrips32 shared_bounded_golem_child_models_chunk_models_7_polygon_list;
extern struct BoundedGolemChildMesh7NormalVertices52 shared_bounded_golem_child_models_chunk_models_7_vertex_list;
extern NJS_CNK_MODEL shared_bounded_golem_child_models_chunk_models_7;
extern NJS_CNK_OBJECT shared_bounded_golem_child_models_chunk_objects_6;
extern struct BoundedGolemChildMesh8UvStrips17 madspace_2p_golem_child_models_data_4;
extern struct BoundedGolemChildMesh8NormalVertices39 shared_bounded_golem_child_models_vertices_copy_8;
extern NJS_CNK_MODEL shared_bounded_golem_child_models_chunk_models_8;

char shared_bounded_golem_child_models_enemy2_label[] = "enemy2";

char shared_bounded_golem_child_models_enemy_01_label[] = "enemy_01";

char shared_bounded_golem_child_models_gun_logo001_label[] = "gun_logo001";

char shared_bounded_golem_child_models_enemy6_label[] = "enemy6";

char shared_bounded_golem_child_models_enemy7_label[] = "enemy7";

char shared_bounded_golem_child_models_gun_num05_label[] = "gun_num05";

char shared_bounded_golem_child_models_enemy_10_label[] = "enemy_10";

NJS_TEXNAME shared_bounded_golem_child_models_texture_names[7] = {
    { shared_bounded_golem_child_models_enemy2_label, 0, 0 },
    { shared_bounded_golem_child_models_enemy_01_label, 0, 0 },
    { shared_bounded_golem_child_models_gun_logo001_label, 0, 0 },
    { shared_bounded_golem_child_models_enemy6_label, 0, 0 },
    { shared_bounded_golem_child_models_enemy7_label, 0, 0 },
    { shared_bounded_golem_child_models_gun_num05_label, 0, 0 },
    { shared_bounded_golem_child_models_enemy_10_label, 0, 0 },
};

NJS_TEXLIST bounded_golem_child_texture_list = { shared_bounded_golem_child_models_texture_names, 7 };

struct BoundedGolemChildUvStrips5 {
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
} basic_test_bounded_golem_child_chunk_model_polygon_list = {
ASSET_lbl_2_data_ACD1C
};

struct BoundedGolemChildNormalVertices14 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[14];
    Uint32 end;
} basic_test_bounded_golem_child_chunk_model_vertex_list = {
ASSET_lbl_2_data_ACE1C
};

NJS_CNK_MODEL bounded_golem_child_chunk_model = {
#include "assets/stg50D/bounded_golem_child_chunk_model.inc"
    bounded_golem_child_chunk_model_fields_0((Sint32 *)&basic_test_bounded_golem_child_chunk_model_vertex_list, (Sint16 *)&basic_test_bounded_golem_child_chunk_model_polygon_list)
};

struct { Sint16 strip_count, frame_count, polygon_offset, vertex_count; NJS_TEX keys[14]; } basictest_golem_child_data = {
ASSET_lbl_2_data_ACF90
};

UVCHANGEINFO bounded_golem_child_resource_descriptor = { 2, 2621440, 1, NULL, (Sint16 *)&basictest_golem_child_data, NULL, NULL, NULL, 0, 0 };

struct BoundedGolemChildMesh1UvStrips56 {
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
} shared_bounded_golem_child_models_chunk_models_1_polygon_list = {
ASSET_shared_bounded_golem_child_models_polygon_list_copy_1
};

struct BoundedGolemChildMesh1NormalVertices67 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[67];
    Uint32 end;
} shared_bounded_golem_child_models_chunk_models_1_vertex_list = {
ASSET_shared_bounded_golem_child_models_vertices_copy_1
};

NJS_CNK_MODEL shared_bounded_golem_child_models_chunk_models_1 = {
#include "assets/stg50D/bounded_golem_child_models_chunk_models_1.inc"
    bounded_golem_child_models_chunk_models_1_fields_0((Sint32 *)&shared_bounded_golem_child_models_chunk_models_1_vertex_list, (Sint16 *)&shared_bounded_golem_child_models_chunk_models_1_polygon_list)
};

NJS_CNK_OBJECT shared_bounded_golem_child_models_chunk_objects_1 = {
#include "assets/stg50D/bounded_golem_child_models_chunk_objects_1.inc"
    bounded_golem_child_models_chunk_objects_1_fields_0(&shared_bounded_golem_child_models_chunk_models_1, NULL, NULL)
};

struct BoundedGolemChildMesh2UvStrips8 {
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
            CnkStripUVIndex vertices[6];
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
    } strips_4;
    Uint16 end;
} shared_bounded_golem_child_models_chunk_models_2_polygon_list = {
ASSET_shared_bounded_golem_child_models_polygon_list_copy_2
};

struct BoundedGolemChildMesh2NormalVertices11 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[11];
    Uint32 end;
} shared_bounded_golem_child_models_chunk_models_2_vertex_list = {
ASSET_shared_bounded_golem_child_models_vertices_copy_2
};

NJS_CNK_MODEL shared_bounded_golem_child_models_chunk_models_2 = {
#include "assets/stg50D/bounded_golem_child_models_chunk_models_2.inc"
    bounded_golem_child_models_chunk_models_2_fields_0((Sint32 *)&shared_bounded_golem_child_models_chunk_models_2_vertex_list, (Sint16 *)&shared_bounded_golem_child_models_chunk_models_2_polygon_list)
};

NJS_CNK_OBJECT shared_bounded_golem_child_models_chunk_objects_2 = {
#include "assets/stg50D/bounded_golem_child_models_chunk_objects_2.inc"
    bounded_golem_child_models_chunk_objects_2_fields_0(&shared_bounded_golem_child_models_chunk_models_2, NULL, &shared_bounded_golem_child_models_chunk_objects_1)
};

struct BoundedGolemChildMesh3UvStrips8 {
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
} madspace_2p_golem_child_models_data = {
ASSET_lbl_50_data_CF330
};

struct BoundedGolemChildMesh3NormalVertices9 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[9];
    Uint32 end;
} shared_bounded_golem_child_models_vertices_copy_3 = {
ASSET_shared_bounded_golem_child_models_vertices_copy_3
};

NJS_CNK_MODEL shared_bounded_golem_child_models_chunk_models_3 = {
#include "assets/stg50D/bounded_golem_child_models_chunk_models_3.inc"
    bounded_golem_child_models_chunk_models_3_fields_0((Sint32 *)&shared_bounded_golem_child_models_vertices_copy_3, (Sint16 *)&madspace_2p_golem_child_models_data)
};

NJS_CNK_OBJECT shared_bounded_golem_child_models_chunk_objects_3 = {
#include "assets/stg50D/bounded_golem_child_models_chunk_objects_3.inc"
    bounded_golem_child_models_chunk_objects_3_fields_0(&shared_bounded_golem_child_models_chunk_models_3, NULL, &shared_bounded_golem_child_models_chunk_objects_2)
};

struct BoundedGolemChildMesh4UvStrips17 {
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
        Uint16 opcode;
        Uint16 texture;
    } texture_3;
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
    } strips_4;
    struct {
        Uint32 header;
        NJS_COLOR specular;
    } material_5;
    struct {
        Uint16 opcode;
        Uint16 texture;
    } texture_6;
    struct {
        Uint32 header;
        Uint16 strip_count;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[6];
        } strip_0;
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
            CnkStripUVIndex vertices[5];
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
            CnkStripUVIndex vertices[8];
        } strip_4;
    } strips_11;
    Uint16 end;
} madspace_2p_golem_child_models_data_2 = {
ASSET_lbl_50_data_CF548
};

struct BoundedGolemChildMesh4NormalVertices39 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[39];
    Uint32 end;
} shared_bounded_golem_child_models_vertices_copy_4 = {
ASSET_shared_bounded_golem_child_models_vertices_copy_4
};

NJS_CNK_MODEL shared_bounded_golem_child_models_chunk_models_4 = {
#include "assets/stg50D/bounded_golem_child_models_chunk_models_4.inc"
    bounded_golem_child_models_chunk_models_4_fields_0((Sint32 *)&shared_bounded_golem_child_models_vertices_copy_4, (Sint16 *)&madspace_2p_golem_child_models_data_2)
};

NJS_CNK_OBJECT bounded_golem_child_chunk_object_01 = {
#include "assets/stg50D/bounded_golem_child_chunk_object_01.inc"
    bounded_golem_child_chunk_object_01_fields_0(&shared_bounded_golem_child_models_chunk_models_4, &shared_bounded_golem_child_models_chunk_objects_3, NULL)
};

struct BoundedGolemChildMesh5UvStrips8 {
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
            CnkStripUVIndex vertices[6];
        } strip_4;
    } strips_4;
    Uint16 end;
} shared_bounded_golem_child_models_chunk_models_5_polygon_list = {
ASSET_shared_bounded_golem_child_models_polygon_list_copy_5
};

struct BoundedGolemChildMesh5NormalVertices11 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[11];
    Uint32 end;
} shared_bounded_golem_child_models_chunk_models_5_vertex_list = {
ASSET_shared_bounded_golem_child_models_vertices_copy_5
};

NJS_CNK_MODEL shared_bounded_golem_child_models_chunk_models_5 = {
#include "assets/stg50D/bounded_golem_child_models_chunk_models_5.inc"
    bounded_golem_child_models_chunk_models_5_fields_0((Sint32 *)&shared_bounded_golem_child_models_chunk_models_5_vertex_list, (Sint16 *)&shared_bounded_golem_child_models_chunk_models_5_polygon_list)
};

NJS_CNK_OBJECT shared_bounded_golem_child_models_chunk_objects_4 = {
#include "assets/stg50D/bounded_golem_child_models_chunk_objects_4.inc"
    bounded_golem_child_models_chunk_objects_4_fields_0(&shared_bounded_golem_child_models_chunk_models_5, NULL, NULL)
};

struct BoundedGolemChildMesh6UvStrips8 {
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
} madspace_2p_golem_child_models_data_3 = {
ASSET_lbl_50_data_CFDBC
};

struct BoundedGolemChildMesh6NormalVertices9 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[9];
    Uint32 end;
} shared_bounded_golem_child_models_vertices_copy_6 = {
ASSET_shared_bounded_golem_child_models_vertices_copy_6
};

NJS_CNK_MODEL shared_bounded_golem_child_models_chunk_models_6 = {
#include "assets/stg50D/bounded_golem_child_models_chunk_models_6.inc"
    bounded_golem_child_models_chunk_models_6_fields_0((Sint32 *)&shared_bounded_golem_child_models_vertices_copy_6, (Sint16 *)&madspace_2p_golem_child_models_data_3)
};

NJS_CNK_OBJECT shared_bounded_golem_child_models_chunk_objects_5 = {
#include "assets/stg50D/bounded_golem_child_models_chunk_objects_5.inc"
    bounded_golem_child_models_chunk_objects_5_fields_0(&shared_bounded_golem_child_models_chunk_models_6, NULL, &shared_bounded_golem_child_models_chunk_objects_4)
};

struct BoundedGolemChildMesh7UvStrips32 {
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
} shared_bounded_golem_child_models_chunk_models_7_polygon_list = {
ASSET_shared_bounded_golem_child_models_polygon_list_copy_7
};

struct BoundedGolemChildMesh7NormalVertices52 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[52];
    Uint32 end;
} shared_bounded_golem_child_models_chunk_models_7_vertex_list = {
ASSET_shared_bounded_golem_child_models_vertices_copy_7
};

NJS_CNK_MODEL shared_bounded_golem_child_models_chunk_models_7 = {
#include "assets/stg50D/bounded_golem_child_models_chunk_models_7.inc"
    bounded_golem_child_models_chunk_models_7_fields_0((Sint32 *)&shared_bounded_golem_child_models_chunk_models_7_vertex_list, (Sint16 *)&shared_bounded_golem_child_models_chunk_models_7_polygon_list)
};

NJS_CNK_OBJECT shared_bounded_golem_child_models_chunk_objects_6 = {
#include "assets/stg50D/bounded_golem_child_models_chunk_objects_6.inc"
    bounded_golem_child_models_chunk_objects_6_fields_0(&shared_bounded_golem_child_models_chunk_models_7, NULL, &shared_bounded_golem_child_models_chunk_objects_5)
};

struct BoundedGolemChildMesh8UvStrips17 {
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
        Uint16 opcode;
        Uint16 texture;
    } texture_3;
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
    } strips_4;
    struct {
        Uint32 header;
        NJS_COLOR specular;
    } material_5;
    struct {
        Uint16 opcode;
        Uint16 texture;
    } texture_6;
    struct {
        Uint32 header;
        Uint16 strip_count;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[6];
        } strip_0;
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
            CnkStripUVIndex vertices[5];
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
            CnkStripUVIndex vertices[8];
        } strip_4;
    } strips_11;
    Uint16 end;
} madspace_2p_golem_child_models_data_4 = {
ASSET_lbl_50_data_D0858
};

struct BoundedGolemChildMesh8NormalVertices39 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[39];
    Uint32 end;
} shared_bounded_golem_child_models_vertices_copy_8 = {
ASSET_shared_bounded_golem_child_models_vertices_copy_8
};

NJS_CNK_MODEL shared_bounded_golem_child_models_chunk_models_8 = {
#include "assets/stg50D/bounded_golem_child_models_chunk_models_8.inc"
    bounded_golem_child_models_chunk_models_8_fields_0((Sint32 *)&shared_bounded_golem_child_models_vertices_copy_8, (Sint16 *)&madspace_2p_golem_child_models_data_4)
};

NJS_CNK_OBJECT bounded_golem_child_chunk_object_02 = {
#include "assets/stg50D/bounded_golem_child_chunk_object_02.inc"
    bounded_golem_child_chunk_object_02_fields_0(&shared_bounded_golem_child_models_chunk_models_8, &shared_bounded_golem_child_models_chunk_objects_6, NULL)
};

CCL_INFO bounded_golem_child_collision_shapes_01[8] = {
    { 0, 0, 7, 33, 0x00100400u, { -10.0f, 0.0f, 0.0f }, 12.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 0, 7, 33, 0x00580400u, { -21.0f, 0.0f, 0.0f }, 4.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 0, 7, 33, 0x00580400u, { -11.0f, 13.5f, 0.0f }, 4.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 0, 7, 33, 0x00580400u, { -11.0f, -7.0f, 13.0f }, 4.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 0, 7, 33, 0x00580400u, { -11.0f, -7.0f, -13.0f }, 4.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 0, 7, 33, 0x00580400u, { -9.0f, -12.5f, 0.0f }, 3.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 0, 7, 33, 0x00580400u, { -9.0f, 8.0f, 12.5f }, 3.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 0, 7, 33, 0x00580400u, { -9.0f, 8.0f, -12.5f }, 3.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
};

NJS_CNK_MODEL *bounded_golem_child_chunk_model_pointers_01[5] = { &shared_bounded_golem_child_models_chunk_models_1, &shared_bounded_golem_child_models_chunk_models_2, &shared_bounded_golem_child_models_chunk_models_3, &shared_bounded_golem_child_models_chunk_models_4, NULL };

NJS_CNK_MODEL *bounded_golem_child_chunk_model_pointers_02[5] = { &shared_bounded_golem_child_models_chunk_models_5, &shared_bounded_golem_child_models_chunk_models_6, &shared_bounded_golem_child_models_chunk_models_7, &shared_bounded_golem_child_models_chunk_models_8, NULL };

CCL_INFO bounded_golem_child_collision_shapes_02[2] = {
    { 0, 0, 7, 33, 0x00100400u, { 0.0f, 0.0f, 0.0f }, 5.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
    { 0, 0, 112, -18, 0x00000010u, { 0.0f, 0.0f, 0.0f }, 5.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
};

Uint32 bounded_golem_child_unsigned_word = 0xFFFFFFFFu;

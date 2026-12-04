#include "assets/boss_bigbogyD/golem_child_models.inc"

#include "sa2b_types.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/uvcng.h"

#include <STAGE/stg32_meteor_herd/golem_child_chunk.h>

extern NJS_CNK_OBJECT golem_child_chunk_object_01;
extern NJS_CNK_OBJECT golem_child_chunk_object_02;
extern NJS_CNK_OBJECT golem_child_chunk_object_03;
extern NJS_CNK_OBJECT golem_child_chunk_object_04;
extern struct GolemChildMesh1UvStrips56 boss_bigbogy_golem_child_data_3;
extern struct GolemChildMesh1NormalVertices67 shared_golem_child_models_vertices_copy_1;
extern NJS_CNK_MODEL shared_golem_child_models_chunk_models_1;
extern NJS_CNK_OBJECT shared_golem_child_models_chunk_objects_1;
extern struct GolemChildMesh2UvStrips9 boss_bigbogy_golem_child_data_4;
extern struct GolemChildMesh2NormalVertices11 shared_golem_child_models_vertices_copy_2;
extern NJS_CNK_MODEL shared_golem_child_models_chunk_models_2;
extern NJS_CNK_OBJECT shared_golem_child_models_chunk_objects_2;
extern struct GolemChildMesh3UvStrips8 boss_bigbogy_golem_child_data_5;
extern struct GolemChildMesh3NormalVertices9 shared_golem_child_models_vertices_copy_3;
extern NJS_CNK_MODEL shared_golem_child_models_chunk_models_3;
extern NJS_CNK_OBJECT shared_golem_child_models_chunk_objects_3;
extern struct MadSpace2PGolemChildMesh4UvStrips20 boss_bigbogy_golem_child_data_6;
extern struct MadSpace2PGolemChildMesh4NormalVertices39 shared_golem_child_models_vertices_copy_4;
extern NJS_CNK_MODEL shared_golem_child_models_chunk_models_4;
extern struct GolemChildMesh5UvStrips9 boss_bigbogy_golem_child_data_7;
extern struct GolemChildMesh5NormalVertices11 shared_golem_child_models_vertices_copy_5;
extern NJS_CNK_MODEL shared_golem_child_models_chunk_models_5;
extern NJS_CNK_OBJECT shared_golem_child_models_chunk_objects_4;
extern struct GolemChildMesh6UvStrips8 boss_bigbogy_golem_child_data_8;
extern struct GolemChildMesh6NormalVertices9 shared_golem_child_models_vertices_copy_6;
extern NJS_CNK_MODEL shared_golem_child_models_chunk_models_6;
extern NJS_CNK_OBJECT shared_golem_child_models_chunk_objects_5;
extern struct GolemChildMesh7UvStrips32 boss_bigbogy_golem_child_data_9;
extern struct GolemChildMesh7NormalVertices52 shared_golem_child_models_chunk_models_7_vertex_list;
extern NJS_CNK_MODEL shared_golem_child_models_chunk_models_7;
extern NJS_CNK_OBJECT shared_golem_child_models_chunk_objects_6;
extern struct MadSpace2PGolemChildMesh8UvStrips20 boss_bigbogy_golem_child_data_10;
extern struct MadSpace2PGolemChildMesh8NormalVertices39 shared_golem_child_models_vertices_copy_8;
extern NJS_CNK_MODEL shared_golem_child_models_chunk_models_8;
extern struct GolemChildMesh9UvStrips9 boss_bigbogy_golem_child_data_11;
extern struct GolemChildMesh9NormalVertices11 shared_golem_child_models_vertices_copy_9;
extern NJS_CNK_MODEL shared_golem_child_models_chunk_models_9;
extern NJS_CNK_OBJECT shared_golem_child_models_chunk_objects_7;
extern struct GolemChildMesh10UvStrips24 shared_golem_child_models_chunk_models_10_polygon_list;
extern struct GolemChildMesh10NormalVertices32 shared_golem_child_models_chunk_models_10_vertex_list;
extern NJS_CNK_MODEL shared_golem_child_models_chunk_models_10;
extern NJS_CNK_OBJECT shared_golem_child_models_chunk_objects_8;
extern struct GolemChildMesh11UvStrips32 boss_bigbogy_golem_child_data_12;
extern struct GolemChildMesh11NormalVertices52 shared_golem_child_models_chunk_models_11_vertex_list;
extern NJS_CNK_MODEL shared_golem_child_models_chunk_models_11;
extern NJS_CNK_OBJECT shared_golem_child_models_chunk_objects_9;
extern struct MadSpace2PGolemChildMesh12UvStrips20 boss_bigbogy_golem_child_data_13;
extern struct MadSpace2PGolemChildMesh12NormalVertices39 shared_golem_child_models_vertices_copy_12;
extern NJS_CNK_MODEL shared_golem_child_models_chunk_models_12;
extern struct GolemChildMesh13UvStrips33 shared_golem_child_models_chunk_models_13_polygon_list;
extern struct GolemChildMesh13NormalVertices42 shared_golem_child_models_chunk_models_13_vertex_list;
extern NJS_CNK_MODEL shared_golem_child_models_chunk_models_13;
extern NJS_CNK_OBJECT shared_golem_child_models_chunk_objects_10;
extern struct GolemChildMesh14UvStrips56 boss_bigbogy_golem_child_data_14;
extern struct GolemChildMesh14NormalVertices67 shared_golem_child_models_vertices_copy_14;
extern NJS_CNK_MODEL shared_golem_child_models_chunk_models_14;
extern NJS_CNK_OBJECT shared_golem_child_models_chunk_objects_11;
extern struct GolemChildMesh15UvStrips9 boss_bigbogy_golem_child_data_15;
extern struct GolemChildMesh15NormalVertices11 shared_golem_child_models_vertices_copy_15;
extern NJS_CNK_MODEL shared_golem_child_models_chunk_models_15;
extern NJS_CNK_OBJECT shared_golem_child_models_chunk_objects_12;
extern struct GolemChildMesh16UvStrips8 boss_bigbogy_golem_child_data_16;
extern struct GolemChildMesh16NormalVertices9 shared_golem_child_models_vertices_copy_16;
extern NJS_CNK_MODEL shared_golem_child_models_chunk_models_16;
extern NJS_CNK_OBJECT shared_golem_child_models_chunk_objects_13;
extern struct MadSpace2PGolemChildMesh17UvStrips20 boss_bigbogy_golem_child_data_17;
extern struct MadSpace2PGolemChildMesh17NormalVertices39 shared_golem_child_models_vertices_copy_17;
extern NJS_CNK_MODEL shared_golem_child_models_chunk_models_17;

char shared_golem_child_models_enemy6_label[] = {
ASSET_shared_golem_child_models_enemy6_label
};

char shared_golem_child_models_enemy7_label[] = {
ASSET_shared_golem_child_models_enemy7_label
};

char shared_golem_child_models_enemy2_label[] = {
ASSET_shared_golem_child_models_enemy2_label
};

char shared_golem_child_models_enemy_01_label[] = {
ASSET_shared_golem_child_models_enemy_01_label
};

char shared_golem_child_models_gun_logo001_label[] = {
ASSET_shared_golem_child_models_gun_logo001_label
};

char shared_golem_child_models_gun_num05_label[] = {
ASSET_shared_golem_child_models_gun_num05_label
};

NJS_TEXNAME shared_golem_child_models_texture_names[6] = {
#include "assets/boss_bigbogyD/shared_golem_child_models_texture_names.inc"
    { shared_golem_child_models_texture_names_fields_0(shared_golem_child_models_enemy6_label) },
    { shared_golem_child_models_texture_names_fields_1(shared_golem_child_models_enemy7_label) },
    { shared_golem_child_models_texture_names_fields_2(shared_golem_child_models_enemy2_label) },
    { shared_golem_child_models_texture_names_fields_3(shared_golem_child_models_enemy_01_label) },
    { shared_golem_child_models_texture_names_fields_4(shared_golem_child_models_gun_logo001_label) },
    { shared_golem_child_models_texture_names_fields_5(shared_golem_child_models_gun_num05_label) },
};

NJS_TEXLIST golem_child_texture_list = {
#include "assets/boss_bigbogyD/golem_child_texture_list.inc"
    golem_child_texture_list_fields_0(shared_golem_child_models_texture_names)
};

struct MadSpace2PGolemChildUvStrips5 {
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
} boss_bigbogy_golem_child_data = {
ASSET_lbl_85_data_A5F4C
};

struct MadSpace2PGolemChildNormalVertices14 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[14];
    Uint32 end;
} stg43_golem_child_model_bank_cnk_normal_stream14_payload = {
ASSET_lbl_85_data_A604C
};

NJS_CNK_MODEL golem_child_chunk_model = {
#include "assets/boss_bigbogyD/golem_child_chunk_model.inc"
    golem_child_chunk_model_fields_0((Sint32 *)&stg43_golem_child_model_bank_cnk_normal_stream14_payload, (Sint16 *)&boss_bigbogy_golem_child_data)
};

struct { Sint16 strip_count, frame_count, polygon_offset, vertex_count; NJS_TEX keys[14]; } boss_bigbogy_golem_child_data_2 = {
ASSET_lbl_85_data_A61C0
};

UVCHANGEINFO golem_child_resource_descriptor = {
#include "assets/boss_bigbogyD/golem_child_resource_descriptor.inc"
    golem_child_resource_descriptor_fields_0(NULL, (Sint16 *)&boss_bigbogy_golem_child_data_2, NULL, NULL, NULL)
};

struct GolemChildMesh1UvStrips56 {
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
} boss_bigbogy_golem_child_data_3 = {
ASSET_lbl_85_data_A6224
};

struct GolemChildMesh1NormalVertices67 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[67];
    Uint32 end;
} shared_golem_child_models_vertices_copy_1 = {
ASSET_shared_golem_child_models_vertices_copy_1
};

NJS_CNK_MODEL shared_golem_child_models_chunk_models_1 = {
#include "assets/boss_bigbogyD/shared_golem_child_models_chunk_models_1.inc"
    shared_golem_child_models_chunk_models_1_fields_0((Sint32 *)&shared_golem_child_models_vertices_copy_1, (Sint16 *)&boss_bigbogy_golem_child_data_3)
};

NJS_CNK_OBJECT shared_golem_child_models_chunk_objects_1 = {
#include "assets/boss_bigbogyD/shared_golem_child_models_chunk_objects_1.inc"
    shared_golem_child_models_chunk_objects_1_fields_0(&shared_golem_child_models_chunk_models_1, NULL, NULL)
};

struct GolemChildMesh2UvStrips9 {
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
} boss_bigbogy_golem_child_data_4 = {
ASSET_lbl_85_data_A6E44
};

struct GolemChildMesh2NormalVertices11 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[11];
    Uint32 end;
} shared_golem_child_models_vertices_copy_2 = {
ASSET_shared_golem_child_models_vertices_copy_2
};

NJS_CNK_MODEL shared_golem_child_models_chunk_models_2 = {
#include "assets/boss_bigbogyD/shared_golem_child_models_chunk_models_2.inc"
    shared_golem_child_models_chunk_models_2_fields_0((Sint32 *)&shared_golem_child_models_vertices_copy_2, (Sint16 *)&boss_bigbogy_golem_child_data_4)
};

NJS_CNK_OBJECT shared_golem_child_models_chunk_objects_2 = {
#include "assets/boss_bigbogyD/shared_golem_child_models_chunk_objects_2.inc"
    shared_golem_child_models_chunk_objects_2_fields_0(&shared_golem_child_models_chunk_models_2, NULL, &shared_golem_child_models_chunk_objects_1)
};

struct GolemChildMesh3UvStrips8 {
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
} boss_bigbogy_golem_child_data_5 = {
ASSET_lbl_85_data_A7098
};

struct GolemChildMesh3NormalVertices9 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[9];
    Uint32 end;
} shared_golem_child_models_vertices_copy_3 = {
#include "src/OBJECT/shared/assets/enemy/golem_child/golem_child_nine_vertices.inc"
};

NJS_CNK_MODEL shared_golem_child_models_chunk_models_3 = {
#include "assets/boss_bigbogyD/shared_golem_child_models_chunk_models_3.inc"
    shared_golem_child_models_chunk_models_3_fields_0((Sint32 *)&shared_golem_child_models_vertices_copy_3, (Sint16 *)&boss_bigbogy_golem_child_data_5)
};

NJS_CNK_OBJECT shared_golem_child_models_chunk_objects_3 = {
#include "assets/boss_bigbogyD/shared_golem_child_models_chunk_objects_3.inc"
    shared_golem_child_models_chunk_objects_3_fields_0(&shared_golem_child_models_chunk_models_3, NULL, &shared_golem_child_models_chunk_objects_2)
};

struct MadSpace2PGolemChildMesh4UvStrips20 {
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
} boss_bigbogy_golem_child_data_6 = {
ASSET_lbl_85_data_A72B0
};

struct MadSpace2PGolemChildMesh4NormalVertices39 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[39];
    Uint32 end;
} shared_golem_child_models_vertices_copy_4 = {
ASSET_shared_golem_child_models_vertices_copy_4
};

NJS_CNK_MODEL shared_golem_child_models_chunk_models_4 = {
#include "assets/boss_bigbogyD/shared_golem_child_models_chunk_models_4.inc"
    shared_golem_child_models_chunk_models_4_fields_0((Sint32 *)&shared_golem_child_models_vertices_copy_4, (Sint16 *)&boss_bigbogy_golem_child_data_6)
};

NJS_CNK_OBJECT golem_child_chunk_object_01 = {
#include "assets/boss_bigbogyD/golem_child_chunk_object_01.inc"
    golem_child_chunk_object_01_fields_0(&shared_golem_child_models_chunk_models_4, &shared_golem_child_models_chunk_objects_3, NULL)
};

struct GolemChildMesh5UvStrips9 {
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
} boss_bigbogy_golem_child_data_7 = {
ASSET_lbl_85_data_A7914
};

struct GolemChildMesh5NormalVertices11 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[11];
    Uint32 end;
} shared_golem_child_models_vertices_copy_5 = {
ASSET_shared_golem_child_models_vertices_copy_5
};

NJS_CNK_MODEL shared_golem_child_models_chunk_models_5 = {
#include "assets/boss_bigbogyD/shared_golem_child_models_chunk_models_5.inc"
    shared_golem_child_models_chunk_models_5_fields_0((Sint32 *)&shared_golem_child_models_vertices_copy_5, (Sint16 *)&boss_bigbogy_golem_child_data_7)
};

NJS_CNK_OBJECT shared_golem_child_models_chunk_objects_4 = {
#include "assets/boss_bigbogyD/shared_golem_child_models_chunk_objects_4.inc"
    shared_golem_child_models_chunk_objects_4_fields_0(&shared_golem_child_models_chunk_models_5, NULL, NULL)
};

struct GolemChildMesh6UvStrips8 {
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
} boss_bigbogy_golem_child_data_8 = {
ASSET_lbl_85_data_A7B68
};

struct GolemChildMesh6NormalVertices9 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[9];
    Uint32 end;
} shared_golem_child_models_vertices_copy_6 = {
ASSET_shared_golem_child_models_vertices_copy_6
};

NJS_CNK_MODEL shared_golem_child_models_chunk_models_6 = {
#include "assets/boss_bigbogyD/shared_golem_child_models_chunk_models_6.inc"
    shared_golem_child_models_chunk_models_6_fields_0((Sint32 *)&shared_golem_child_models_vertices_copy_6, (Sint16 *)&boss_bigbogy_golem_child_data_8)
};

NJS_CNK_OBJECT shared_golem_child_models_chunk_objects_5 = {
#include "assets/boss_bigbogyD/shared_golem_child_models_chunk_objects_5.inc"
    shared_golem_child_models_chunk_objects_5_fields_0(&shared_golem_child_models_chunk_models_6, NULL, &shared_golem_child_models_chunk_objects_4)
};

struct GolemChildMesh7UvStrips32 {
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
} boss_bigbogy_golem_child_data_9 = {
ASSET_lbl_85_data_A7D80
};

struct GolemChildMesh7NormalVertices52 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[52];
    Uint32 end;
} shared_golem_child_models_chunk_models_7_vertex_list = {
ASSET_shared_golem_child_models_vertices_copy_7
};

NJS_CNK_MODEL shared_golem_child_models_chunk_models_7 = {
#include "assets/boss_bigbogyD/shared_golem_child_models_chunk_models_7.inc"
    shared_golem_child_models_chunk_models_7_fields_0((Sint32 *)&shared_golem_child_models_chunk_models_7_vertex_list, (Sint16 *)&boss_bigbogy_golem_child_data_9)
};

NJS_CNK_OBJECT shared_golem_child_models_chunk_objects_6 = {
#include "assets/boss_bigbogyD/shared_golem_child_models_chunk_objects_6.inc"
    shared_golem_child_models_chunk_objects_6_fields_0(&shared_golem_child_models_chunk_models_7, NULL, &shared_golem_child_models_chunk_objects_5)
};

struct MadSpace2PGolemChildMesh8UvStrips20 {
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
} boss_bigbogy_golem_child_data_10 = {
ASSET_lbl_85_data_A8604
};

struct MadSpace2PGolemChildMesh8NormalVertices39 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[39];
    Uint32 end;
} shared_golem_child_models_vertices_copy_8 = {
ASSET_shared_golem_child_models_vertices_copy_8
};

NJS_CNK_MODEL shared_golem_child_models_chunk_models_8 = {
#include "assets/boss_bigbogyD/shared_golem_child_models_chunk_models_8.inc"
    shared_golem_child_models_chunk_models_8_fields_0((Sint32 *)&shared_golem_child_models_vertices_copy_8, (Sint16 *)&boss_bigbogy_golem_child_data_10)
};

NJS_CNK_OBJECT golem_child_chunk_object_02 = {
#include "assets/boss_bigbogyD/golem_child_chunk_object_02.inc"
    golem_child_chunk_object_02_fields_0(&shared_golem_child_models_chunk_models_8, &shared_golem_child_models_chunk_objects_6, NULL)
};

struct GolemChildMesh9UvStrips9 {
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
} boss_bigbogy_golem_child_data_11 = {
ASSET_lbl_85_data_A8C68
};

struct GolemChildMesh9NormalVertices11 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[11];
    Uint32 end;
} shared_golem_child_models_vertices_copy_9 = {
ASSET_shared_golem_child_models_vertices_copy_9
};

NJS_CNK_MODEL shared_golem_child_models_chunk_models_9 = {
#include "assets/boss_bigbogyD/shared_golem_child_models_chunk_models_9.inc"
    shared_golem_child_models_chunk_models_9_fields_0((Sint32 *)&shared_golem_child_models_vertices_copy_9, (Sint16 *)&boss_bigbogy_golem_child_data_11)
};

NJS_CNK_OBJECT shared_golem_child_models_chunk_objects_7 = {
#include "assets/boss_bigbogyD/shared_golem_child_models_chunk_objects_7.inc"
    shared_golem_child_models_chunk_objects_7_fields_0(&shared_golem_child_models_chunk_models_9, NULL, NULL)
};

struct GolemChildMesh10UvStrips24 {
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
} shared_golem_child_models_chunk_models_10_polygon_list = {
ASSET_shared_golem_child_models_polygon_list_copy_10
};

struct GolemChildMesh10NormalVertices32 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[32];
    Uint32 end;
} shared_golem_child_models_chunk_models_10_vertex_list = {
ASSET_shared_golem_child_models_vertices_copy_10
};

NJS_CNK_MODEL shared_golem_child_models_chunk_models_10 = {
#include "assets/boss_bigbogyD/shared_golem_child_models_chunk_models_10.inc"
    shared_golem_child_models_chunk_models_10_fields_0((Sint32 *)&shared_golem_child_models_chunk_models_10_vertex_list, (Sint16 *)&shared_golem_child_models_chunk_models_10_polygon_list)
};

NJS_CNK_OBJECT shared_golem_child_models_chunk_objects_8 = {
#include "assets/boss_bigbogyD/shared_golem_child_models_chunk_objects_8.inc"
    shared_golem_child_models_chunk_objects_8_fields_0(&shared_golem_child_models_chunk_models_10, NULL, &shared_golem_child_models_chunk_objects_7)
};

struct GolemChildMesh11UvStrips32 {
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
} boss_bigbogy_golem_child_data_12 = {
ASSET_lbl_85_data_A946C
};

struct GolemChildMesh11NormalVertices52 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[52];
    Uint32 end;
} shared_golem_child_models_chunk_models_11_vertex_list = {
ASSET_shared_golem_child_models_vertices_copy_11
};

NJS_CNK_MODEL shared_golem_child_models_chunk_models_11 = {
#include "assets/boss_bigbogyD/shared_golem_child_models_chunk_models_11.inc"
    shared_golem_child_models_chunk_models_11_fields_0((Sint32 *)&shared_golem_child_models_chunk_models_11_vertex_list, (Sint16 *)&boss_bigbogy_golem_child_data_12)
};

NJS_CNK_OBJECT shared_golem_child_models_chunk_objects_9 = {
#include "assets/boss_bigbogyD/shared_golem_child_models_chunk_objects_9.inc"
    shared_golem_child_models_chunk_objects_9_fields_0(&shared_golem_child_models_chunk_models_11, NULL, &shared_golem_child_models_chunk_objects_8)
};

struct MadSpace2PGolemChildMesh12UvStrips20 {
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
} boss_bigbogy_golem_child_data_13 = {
ASSET_lbl_85_data_A9CF0
};

struct MadSpace2PGolemChildMesh12NormalVertices39 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[39];
    Uint32 end;
} shared_golem_child_models_vertices_copy_12 = {
ASSET_shared_golem_child_models_vertices_copy_12
};

NJS_CNK_MODEL shared_golem_child_models_chunk_models_12 = {
#include "assets/boss_bigbogyD/shared_golem_child_models_chunk_models_12.inc"
    shared_golem_child_models_chunk_models_12_fields_0((Sint32 *)&shared_golem_child_models_vertices_copy_12, (Sint16 *)&boss_bigbogy_golem_child_data_13)
};

NJS_CNK_OBJECT golem_child_chunk_object_03 = {
#include "assets/boss_bigbogyD/golem_child_chunk_object_03.inc"
    golem_child_chunk_object_03_fields_0(&shared_golem_child_models_chunk_models_12, &shared_golem_child_models_chunk_objects_9, NULL)
};

struct GolemChildMesh13UvStrips33 {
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
} shared_golem_child_models_chunk_models_13_polygon_list = {
ASSET_shared_golem_child_models_polygon_list_copy_13
};

struct GolemChildMesh13NormalVertices42 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[42];
    Uint32 end;
} shared_golem_child_models_chunk_models_13_vertex_list = {
ASSET_shared_golem_child_models_vertices_copy_13
};

NJS_CNK_MODEL shared_golem_child_models_chunk_models_13 = {
#include "assets/boss_bigbogyD/shared_golem_child_models_chunk_models_13.inc"
    shared_golem_child_models_chunk_models_13_fields_0((Sint32 *)&shared_golem_child_models_chunk_models_13_vertex_list, (Sint16 *)&shared_golem_child_models_chunk_models_13_polygon_list)
};

NJS_CNK_OBJECT shared_golem_child_models_chunk_objects_10 = {
#include "assets/boss_bigbogyD/shared_golem_child_models_chunk_objects_10.inc"
    shared_golem_child_models_chunk_objects_10_fields_0(&shared_golem_child_models_chunk_models_13, NULL, NULL)
};

struct GolemChildMesh14UvStrips56 {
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
} boss_bigbogy_golem_child_data_14 = {
ASSET_lbl_85_data_AAAA8
};

struct GolemChildMesh14NormalVertices67 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[67];
    Uint32 end;
} shared_golem_child_models_vertices_copy_14 = {
ASSET_shared_golem_child_models_vertices_copy_14
};

NJS_CNK_MODEL shared_golem_child_models_chunk_models_14 = {
#include "assets/boss_bigbogyD/shared_golem_child_models_chunk_models_14.inc"
    shared_golem_child_models_chunk_models_14_fields_0((Sint32 *)&shared_golem_child_models_vertices_copy_14, (Sint16 *)&boss_bigbogy_golem_child_data_14)
};

NJS_CNK_OBJECT shared_golem_child_models_chunk_objects_11 = {
#include "assets/boss_bigbogyD/shared_golem_child_models_chunk_objects_11.inc"
    shared_golem_child_models_chunk_objects_11_fields_0(&shared_golem_child_models_chunk_models_14, NULL, &shared_golem_child_models_chunk_objects_10)
};

struct GolemChildMesh15UvStrips9 {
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
} boss_bigbogy_golem_child_data_15 = {
ASSET_lbl_85_data_AB6C8
};

struct GolemChildMesh15NormalVertices11 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[11];
    Uint32 end;
} shared_golem_child_models_vertices_copy_15 = {
ASSET_shared_golem_child_models_vertices_copy_15
};

NJS_CNK_MODEL shared_golem_child_models_chunk_models_15 = {
#include "assets/boss_bigbogyD/shared_golem_child_models_chunk_models_15.inc"
    shared_golem_child_models_chunk_models_15_fields_0((Sint32 *)&shared_golem_child_models_vertices_copy_15, (Sint16 *)&boss_bigbogy_golem_child_data_15)
};

NJS_CNK_OBJECT shared_golem_child_models_chunk_objects_12 = {
#include "assets/boss_bigbogyD/shared_golem_child_models_chunk_objects_12.inc"
    shared_golem_child_models_chunk_objects_12_fields_0(&shared_golem_child_models_chunk_models_15, NULL, &shared_golem_child_models_chunk_objects_11)
};

struct GolemChildMesh16UvStrips8 {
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
} boss_bigbogy_golem_child_data_16 = {
ASSET_lbl_85_data_AB91C
};

struct GolemChildMesh16NormalVertices9 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[9];
    Uint32 end;
} shared_golem_child_models_vertices_copy_16 = {
ASSET_shared_golem_child_models_vertices_copy_16
};

NJS_CNK_MODEL shared_golem_child_models_chunk_models_16 = {
#include "assets/boss_bigbogyD/shared_golem_child_models_chunk_models_16.inc"
    shared_golem_child_models_chunk_models_16_fields_0((Sint32 *)&shared_golem_child_models_vertices_copy_16, (Sint16 *)&boss_bigbogy_golem_child_data_16)
};

NJS_CNK_OBJECT shared_golem_child_models_chunk_objects_13 = {
#include "assets/boss_bigbogyD/shared_golem_child_models_chunk_objects_13.inc"
    shared_golem_child_models_chunk_objects_13_fields_0(&shared_golem_child_models_chunk_models_16, NULL, &shared_golem_child_models_chunk_objects_12)
};

struct MadSpace2PGolemChildMesh17UvStrips20 {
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
} boss_bigbogy_golem_child_data_17 = {
ASSET_lbl_85_data_ABB34
};

struct MadSpace2PGolemChildMesh17NormalVertices39 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[39];
    Uint32 end;
} shared_golem_child_models_vertices_copy_17 = {
ASSET_shared_golem_child_models_vertices_copy_17
};

NJS_CNK_MODEL shared_golem_child_models_chunk_models_17 = {
#include "assets/boss_bigbogyD/shared_golem_child_models_chunk_models_17.inc"
    shared_golem_child_models_chunk_models_17_fields_0((Sint32 *)&shared_golem_child_models_vertices_copy_17, (Sint16 *)&boss_bigbogy_golem_child_data_17)
};

NJS_CNK_OBJECT golem_child_chunk_object_04 = {
#include "assets/boss_bigbogyD/golem_child_chunk_object_04.inc"
    golem_child_chunk_object_04_fields_0(&shared_golem_child_models_chunk_models_17, &shared_golem_child_models_chunk_objects_13, NULL)
};

CCL_INFO golem_child_collision_shapes_01[8] = {
ASSET_golem_child_collision_shapes_01
};

NJS_CNK_MODEL *golem_child_chunk_model_pointers_01[5] = {
#include "assets/boss_bigbogyD/golem_child_chunk_model_pointers_01.inc"
    golem_child_chunk_model_pointers_01_fields_0(&shared_golem_child_models_chunk_models_1, &shared_golem_child_models_chunk_models_2, &shared_golem_child_models_chunk_models_3, &shared_golem_child_models_chunk_models_4),
};

NJS_CNK_MODEL *golem_child_chunk_model_pointers_02[5] = {
#include "assets/boss_bigbogyD/golem_child_chunk_model_pointers_02.inc"
    golem_child_chunk_model_pointers_02_fields_0(&shared_golem_child_models_chunk_models_5, &shared_golem_child_models_chunk_models_6, &shared_golem_child_models_chunk_models_7, &shared_golem_child_models_chunk_models_8),
};

NJS_CNK_MODEL *golem_child_chunk_model_pointers_03[5] = {
#include "assets/boss_bigbogyD/golem_child_chunk_model_pointers_03.inc"
    golem_child_chunk_model_pointers_03_fields_0(&shared_golem_child_models_chunk_models_9, &shared_golem_child_models_chunk_models_10, &shared_golem_child_models_chunk_models_11, &shared_golem_child_models_chunk_models_12),
};

NJS_CNK_MODEL *golem_child_chunk_model_pointers_04[6] = {
#include "assets/boss_bigbogyD/golem_child_chunk_model_pointers_04.inc"
    golem_child_chunk_model_pointers_04_fields_0(&shared_golem_child_models_chunk_models_13, &shared_golem_child_models_chunk_models_14, &shared_golem_child_models_chunk_models_15, &shared_golem_child_models_chunk_models_16, &shared_golem_child_models_chunk_models_17),
};

CCL_INFO golem_child_collision_shapes_02[2] = {
ASSET_golem_child_collision_shapes_02
};

Uint32 golem_child_unsigned_word =
ASSET_golem_child_unsigned_word
;

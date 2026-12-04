#include "assets/stg12D/golem_child_models.inc"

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
extern struct WeaponsBedGolemChildMesh1UvStrips56 weapons_bed_golem_child_data_4;
extern struct WeaponsBedGolemChildMesh1NormalVertices67 weapons_bed_golem_child_data_5;
extern NJS_CNK_MODEL shared_golem_child_models_chunk_model_1;
extern NJS_CNK_OBJECT shared_golem_child_models_chunk_object_1;
extern struct WeaponsBedGolemChildMesh2UvStrips9 weapons_bed_golem_child_data_6;
extern struct WeaponsBedGolemChildMesh2NormalVertices11 weapons_bed_golem_child_data_7;
extern NJS_CNK_MODEL shared_golem_child_models_chunk_model_2;
extern NJS_CNK_OBJECT shared_golem_child_models_chunk_object_2;
extern struct WeaponsBedGolemChildMesh3UvStrips8 weapons_bed_golem_child_data_8;
extern struct WeaponsBedGolemChildMesh3NormalVertices9 weapons_bed_golem_child_data_9;
extern NJS_CNK_MODEL shared_golem_child_models_chunk_model_3;
extern NJS_CNK_OBJECT shared_golem_child_models_chunk_object_3;
extern struct WeaponsBedGolemChildMesh4UvStrips20 weapons_bed_golem_child_data_10;
extern struct WeaponsBedGolemChildMesh4NormalVertices39 weapons_bed_golem_child_data_11;
extern NJS_CNK_MODEL shared_golem_child_models_chunk_model_4;
extern struct WeaponsBedGolemChildMesh5UvStrips9 weapons_bed_golem_child_data_12;
extern struct WeaponsBedGolemChildMesh5NormalVertices11 weapons_bed_golem_child_data_13;
extern NJS_CNK_MODEL shared_golem_child_models_chunk_model_5;
extern NJS_CNK_OBJECT shared_golem_child_models_chunk_object_4;
extern struct WeaponsBedGolemChildMesh6UvStrips8 weapons_bed_golem_child_data_14;
extern struct WeaponsBedGolemChildMesh6NormalVertices9 weapons_bed_golem_child_data_15;
extern NJS_CNK_MODEL shared_golem_child_models_chunk_model_6;
extern NJS_CNK_OBJECT shared_golem_child_models_chunk_object_5;
extern struct WeaponsBedGolemChildMesh7UvStrips32 weapons_bed_golem_child_data_16;
extern struct WeaponsBedGolemChildMesh7NormalVertices52 weapons_bed_golem_child_data_17;
extern NJS_CNK_MODEL shared_golem_child_models_chunk_model_7;
extern NJS_CNK_OBJECT shared_golem_child_models_chunk_object_6;
extern struct WeaponsBedGolemChildMesh8UvStrips20 weapons_bed_golem_child_data_18;
extern struct WeaponsBedGolemChildMesh8NormalVertices39 weapons_bed_golem_child_data_19;
extern NJS_CNK_MODEL shared_golem_child_models_chunk_model_8;
extern struct WeaponsBedGolemChildMesh9UvStrips9 weapons_bed_golem_child_data_20;
extern struct WeaponsBedGolemChildMesh9NormalVertices11 weapons_bed_golem_child_data_21;
extern NJS_CNK_MODEL shared_golem_child_models_chunk_model_9;
extern NJS_CNK_OBJECT shared_golem_child_models_chunk_object_7;
extern struct WeaponsBedGolemChildMesh10UvStrips24 weapons_bed_golem_child_data_22;
extern struct WeaponsBedGolemChildMesh10NormalVertices32 weapons_bed_golem_child_data_23;
extern NJS_CNK_MODEL shared_golem_child_models_chunk_model_10;
extern NJS_CNK_OBJECT shared_golem_child_models_chunk_object_8;
extern struct WeaponsBedGolemChildMesh11UvStrips32 weapons_bed_golem_child_data_24;
extern struct WeaponsBedGolemChildMesh11NormalVertices52 weapons_bed_golem_child_data_25;
extern NJS_CNK_MODEL shared_golem_child_models_chunk_model_11;
extern NJS_CNK_OBJECT shared_golem_child_models_chunk_object_9;
extern struct WeaponsBedGolemChildMesh12UvStrips20 weapons_bed_golem_child_data_26;
extern struct WeaponsBedGolemChildMesh12NormalVertices39 weapons_bed_golem_child_data_27;
extern NJS_CNK_MODEL shared_golem_child_models_chunk_model_12;
extern struct WeaponsBedGolemChildMesh13UvStrips33 weapons_bed_golem_child_data_28;
extern struct WeaponsBedGolemChildMesh13NormalVertices42 weapons_bed_golem_child_data_29;
extern NJS_CNK_MODEL shared_golem_child_models_chunk_model_13;
extern NJS_CNK_OBJECT shared_golem_child_models_chunk_object_10;
extern struct WeaponsBedGolemChildMesh14UvStrips56 weapons_bed_golem_child_data_30;
extern struct WeaponsBedGolemChildMesh14NormalVertices67 weapons_bed_golem_child_data_31;
extern NJS_CNK_MODEL shared_golem_child_models_chunk_model_14;
extern NJS_CNK_OBJECT shared_golem_child_models_chunk_object_11;
extern struct WeaponsBedGolemChildMesh15UvStrips9 weapons_bed_golem_child_data_32;
extern struct WeaponsBedGolemChildMesh15NormalVertices11 weapons_bed_golem_child_data_33;
extern NJS_CNK_MODEL shared_golem_child_models_chunk_model_15;
extern NJS_CNK_OBJECT shared_golem_child_models_chunk_object_12;
extern struct WeaponsBedGolemChildMesh16UvStrips8 weapons_bed_golem_child_data_34;
extern struct WeaponsBedGolemChildMesh16NormalVertices9 weapons_bed_golem_child_data_35;
extern NJS_CNK_MODEL shared_golem_child_models_chunk_model_16;
extern NJS_CNK_OBJECT shared_golem_child_models_chunk_object_13;
extern struct WeaponsBedGolemChildMesh17UvStrips20 weapons_bed_golem_child_data_36;
extern struct WeaponsBedGolemChildMesh17NormalVertices39 weapons_bed_golem_child_data_37;
extern NJS_CNK_MODEL shared_golem_child_models_chunk_model_17;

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
#include "assets/boss_fdogD/shared_golem_child_models_texture_names.inc"
    { shared_golem_child_models_texture_names_fields_0(shared_golem_child_models_enemy6_label) },
    { shared_golem_child_models_texture_names_fields_1(shared_golem_child_models_enemy7_label) },
    { shared_golem_child_models_texture_names_fields_2(shared_golem_child_models_enemy2_label) },
    { shared_golem_child_models_texture_names_fields_3(shared_golem_child_models_enemy_01_label) },
    { shared_golem_child_models_texture_names_fields_4(shared_golem_child_models_gun_logo001_label) },
    { shared_golem_child_models_texture_names_fields_5(shared_golem_child_models_gun_num05_label) },
};

NJS_TEXLIST golem_child_texture_list = {
#include "assets/boss_fdogD/golem_child_texture_list.inc"
    golem_child_texture_list_fields_0(shared_golem_child_models_texture_names)
};

struct WeaponsBedGolemChildUvStrips5 {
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
} weapons_bed_golem_child_data = {
ASSET_lbl_12_data_ACBDC
};

struct WeaponsBedGolemChildNormalVertices14 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[14];
    Uint32 end;
} weapons_bed_golem_child_data_2 = {
ASSET_lbl_12_data_ACCDC
};

NJS_CNK_MODEL golem_child_chunk_model = {
#include "assets/boss_fdogD/golem_child_chunk_model.inc"
    golem_child_chunk_model_fields_0((Sint32 *)&weapons_bed_golem_child_data_2, (Sint16 *)&weapons_bed_golem_child_data)
};

struct { Sint16 strip_count, frame_count, polygon_offset, vertex_count; NJS_TEX keys[14]; } weapons_bed_golem_child_data_3 = {
ASSET_lbl_12_data_ACE50
};

UVCHANGEINFO golem_child_resource_descriptor = {
#include "assets/boss_fdogD/golem_child_resource_descriptor.inc"
    golem_child_resource_descriptor_fields_0(NULL, (Sint16 *)&weapons_bed_golem_child_data_3, NULL, NULL, NULL)
};

struct WeaponsBedGolemChildMesh1UvStrips56 {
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
} weapons_bed_golem_child_data_4 = {
ASSET_lbl_12_data_ACEB4
};

struct WeaponsBedGolemChildMesh1NormalVertices67 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[67];
    Uint32 end;
} weapons_bed_golem_child_data_5 = {
ASSET_lbl_12_data_AD430
};

NJS_CNK_MODEL shared_golem_child_models_chunk_model_1 = {
#include "assets/boss_fdogD/shared_golem_child_models_chunk_model_1.inc"
    shared_golem_child_models_chunk_model_1_fields_0((Sint32 *)&weapons_bed_golem_child_data_5, (Sint16 *)&weapons_bed_golem_child_data_4)
};

NJS_CNK_OBJECT shared_golem_child_models_chunk_object_1 = {
#include "assets/boss_fdogD/shared_golem_child_models_chunk_object_1.inc"
    shared_golem_child_models_chunk_object_1_fields_0(&shared_golem_child_models_chunk_model_1, NULL, NULL)
};

struct WeaponsBedGolemChildMesh2UvStrips9 {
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
} weapons_bed_golem_child_data_6 = {
ASSET_lbl_12_data_ADAD4
};

struct WeaponsBedGolemChildMesh2NormalVertices11 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[11];
    Uint32 end;
} weapons_bed_golem_child_data_7 = {
ASSET_lbl_12_data_ADBC4
};

NJS_CNK_MODEL shared_golem_child_models_chunk_model_2 = {
#include "assets/boss_fdogD/shared_golem_child_models_chunk_model_2.inc"
    shared_golem_child_models_chunk_model_2_fields_0((Sint32 *)&weapons_bed_golem_child_data_7, (Sint16 *)&weapons_bed_golem_child_data_6)
};

NJS_CNK_OBJECT shared_golem_child_models_chunk_object_2 = {
#include "assets/boss_fdogD/shared_golem_child_models_chunk_object_2.inc"
    shared_golem_child_models_chunk_object_2_fields_0(&shared_golem_child_models_chunk_model_2, NULL, &shared_golem_child_models_chunk_object_1)
};

struct WeaponsBedGolemChildMesh3UvStrips8 {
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
} weapons_bed_golem_child_data_8 = {
ASSET_lbl_12_data_ADD28
};

struct WeaponsBedGolemChildMesh3NormalVertices9 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[9];
    Uint32 end;
} weapons_bed_golem_child_data_9 = {
ASSET_lbl_12_data_ADE0C
};

NJS_CNK_MODEL shared_golem_child_models_chunk_model_3 = {
#include "assets/boss_fdogD/shared_golem_child_models_chunk_model_3.inc"
    shared_golem_child_models_chunk_model_3_fields_0((Sint32 *)&weapons_bed_golem_child_data_9, (Sint16 *)&weapons_bed_golem_child_data_8)
};

NJS_CNK_OBJECT shared_golem_child_models_chunk_object_3 = {
#include "assets/boss_fdogD/shared_golem_child_models_chunk_object_3.inc"
    shared_golem_child_models_chunk_object_3_fields_0(&shared_golem_child_models_chunk_model_3, NULL, &shared_golem_child_models_chunk_object_2)
};

struct WeaponsBedGolemChildMesh4UvStrips20 {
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
} weapons_bed_golem_child_data_10 = {
ASSET_lbl_12_data_ADF40
};

struct WeaponsBedGolemChildMesh4NormalVertices39 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[39];
    Uint32 end;
} weapons_bed_golem_child_data_11 = {
ASSET_lbl_12_data_AE1A0
};

NJS_CNK_MODEL shared_golem_child_models_chunk_model_4 = {
#include "assets/boss_fdogD/shared_golem_child_models_chunk_model_4.inc"
    shared_golem_child_models_chunk_model_4_fields_0((Sint32 *)&weapons_bed_golem_child_data_11, (Sint16 *)&weapons_bed_golem_child_data_10)
};

NJS_CNK_OBJECT golem_child_chunk_object_01 = {
#include "assets/boss_fdogD/golem_child_chunk_object_01.inc"
    golem_child_chunk_object_01_fields_0(&shared_golem_child_models_chunk_model_4, &shared_golem_child_models_chunk_object_3, NULL)
};

struct WeaponsBedGolemChildMesh5UvStrips9 {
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
} weapons_bed_golem_child_data_12 = {
ASSET_lbl_12_data_AE5A4
};

struct WeaponsBedGolemChildMesh5NormalVertices11 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[11];
    Uint32 end;
} weapons_bed_golem_child_data_13 = {
ASSET_lbl_12_data_AE694
};

NJS_CNK_MODEL shared_golem_child_models_chunk_model_5 = {
#include "assets/boss_fdogD/shared_golem_child_models_chunk_model_5.inc"
    shared_golem_child_models_chunk_model_5_fields_0((Sint32 *)&weapons_bed_golem_child_data_13, (Sint16 *)&weapons_bed_golem_child_data_12)
};

NJS_CNK_OBJECT shared_golem_child_models_chunk_object_4 = {
#include "assets/boss_fdogD/shared_golem_child_models_chunk_object_4.inc"
    shared_golem_child_models_chunk_object_4_fields_0(&shared_golem_child_models_chunk_model_5, NULL, NULL)
};

struct WeaponsBedGolemChildMesh6UvStrips8 {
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
} weapons_bed_golem_child_data_14 = {
ASSET_lbl_12_data_AE7F8
};

struct WeaponsBedGolemChildMesh6NormalVertices9 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[9];
    Uint32 end;
} weapons_bed_golem_child_data_15 = {
ASSET_lbl_12_data_AE8DC
};

NJS_CNK_MODEL shared_golem_child_models_chunk_model_6 = {
#include "assets/boss_fdogD/shared_golem_child_models_chunk_model_6.inc"
    shared_golem_child_models_chunk_model_6_fields_0((Sint32 *)&weapons_bed_golem_child_data_15, (Sint16 *)&weapons_bed_golem_child_data_14)
};

NJS_CNK_OBJECT shared_golem_child_models_chunk_object_5 = {
#include "assets/boss_fdogD/shared_golem_child_models_chunk_object_5.inc"
    shared_golem_child_models_chunk_object_5_fields_0(&shared_golem_child_models_chunk_model_6, NULL, &shared_golem_child_models_chunk_object_4)
};

struct WeaponsBedGolemChildMesh7UvStrips32 {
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
} weapons_bed_golem_child_data_16 = {
ASSET_lbl_12_data_AEA10
};

struct WeaponsBedGolemChildMesh7NormalVertices52 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[52];
    Uint32 end;
} weapons_bed_golem_child_data_17 = {
ASSET_lbl_12_data_AED58
};

NJS_CNK_MODEL shared_golem_child_models_chunk_model_7 = {
#include "assets/boss_fdogD/shared_golem_child_models_chunk_model_7.inc"
    shared_golem_child_models_chunk_model_7_fields_0((Sint32 *)&weapons_bed_golem_child_data_17, (Sint16 *)&weapons_bed_golem_child_data_16)
};

NJS_CNK_OBJECT shared_golem_child_models_chunk_object_6 = {
#include "assets/boss_fdogD/shared_golem_child_models_chunk_object_6.inc"
    shared_golem_child_models_chunk_object_6_fields_0(&shared_golem_child_models_chunk_model_7, NULL, &shared_golem_child_models_chunk_object_5)
};

struct WeaponsBedGolemChildMesh8UvStrips20 {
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
} weapons_bed_golem_child_data_18 = {
ASSET_lbl_12_data_AF294
};

struct WeaponsBedGolemChildMesh8NormalVertices39 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[39];
    Uint32 end;
} weapons_bed_golem_child_data_19 = {
ASSET_lbl_12_data_AF4F4
};

NJS_CNK_MODEL shared_golem_child_models_chunk_model_8 = {
#include "assets/boss_fdogD/shared_golem_child_models_chunk_model_8.inc"
    shared_golem_child_models_chunk_model_8_fields_0((Sint32 *)&weapons_bed_golem_child_data_19, (Sint16 *)&weapons_bed_golem_child_data_18)
};

NJS_CNK_OBJECT golem_child_chunk_object_02 = {
#include "assets/boss_fdogD/golem_child_chunk_object_02.inc"
    golem_child_chunk_object_02_fields_0(&shared_golem_child_models_chunk_model_8, &shared_golem_child_models_chunk_object_6, NULL)
};

struct WeaponsBedGolemChildMesh9UvStrips9 {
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
} weapons_bed_golem_child_data_20 = {
ASSET_lbl_12_data_AF8F8
};

struct WeaponsBedGolemChildMesh9NormalVertices11 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[11];
    Uint32 end;
} weapons_bed_golem_child_data_21 = {
ASSET_lbl_12_data_AF9E8
};

NJS_CNK_MODEL shared_golem_child_models_chunk_model_9 = {
#include "assets/boss_fdogD/shared_golem_child_models_chunk_model_9.inc"
    shared_golem_child_models_chunk_model_9_fields_0((Sint32 *)&weapons_bed_golem_child_data_21, (Sint16 *)&weapons_bed_golem_child_data_20)
};

NJS_CNK_OBJECT shared_golem_child_models_chunk_object_7 = {
#include "assets/boss_fdogD/shared_golem_child_models_chunk_object_7.inc"
    shared_golem_child_models_chunk_object_7_fields_0(&shared_golem_child_models_chunk_model_9, NULL, NULL)
};

struct WeaponsBedGolemChildMesh10UvStrips24 {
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
} weapons_bed_golem_child_data_22 = {
ASSET_lbl_12_data_AFB4C
};

struct WeaponsBedGolemChildMesh10NormalVertices32 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[32];
    Uint32 end;
} weapons_bed_golem_child_data_23 = {
ASSET_lbl_12_data_AFDA0
};

NJS_CNK_MODEL shared_golem_child_models_chunk_model_10 = {
#include "assets/boss_fdogD/shared_golem_child_models_chunk_model_10.inc"
    shared_golem_child_models_chunk_model_10_fields_0((Sint32 *)&weapons_bed_golem_child_data_23, (Sint16 *)&weapons_bed_golem_child_data_22)
};

NJS_CNK_OBJECT shared_golem_child_models_chunk_object_8 = {
#include "assets/boss_fdogD/shared_golem_child_models_chunk_object_8.inc"
    shared_golem_child_models_chunk_object_8_fields_0(&shared_golem_child_models_chunk_model_10, NULL, &shared_golem_child_models_chunk_object_7)
};

struct WeaponsBedGolemChildMesh11UvStrips32 {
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
} weapons_bed_golem_child_data_24 = {
ASSET_lbl_12_data_B00FC
};

struct WeaponsBedGolemChildMesh11NormalVertices52 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[52];
    Uint32 end;
} weapons_bed_golem_child_data_25 = {
ASSET_lbl_12_data_B0444
};

NJS_CNK_MODEL shared_golem_child_models_chunk_model_11 = {
#include "assets/boss_fdogD/shared_golem_child_models_chunk_model_11.inc"
    shared_golem_child_models_chunk_model_11_fields_0((Sint32 *)&weapons_bed_golem_child_data_25, (Sint16 *)&weapons_bed_golem_child_data_24)
};

NJS_CNK_OBJECT shared_golem_child_models_chunk_object_9 = {
#include "assets/boss_fdogD/shared_golem_child_models_chunk_object_9.inc"
    shared_golem_child_models_chunk_object_9_fields_0(&shared_golem_child_models_chunk_model_11, NULL, &shared_golem_child_models_chunk_object_8)
};

struct WeaponsBedGolemChildMesh12UvStrips20 {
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
} weapons_bed_golem_child_data_26 = {
ASSET_lbl_12_data_B0980
};

struct WeaponsBedGolemChildMesh12NormalVertices39 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[39];
    Uint32 end;
} weapons_bed_golem_child_data_27 = {
ASSET_lbl_12_data_B0BE0
};

NJS_CNK_MODEL shared_golem_child_models_chunk_model_12 = {
#include "assets/boss_fdogD/shared_golem_child_models_chunk_model_12.inc"
    shared_golem_child_models_chunk_model_12_fields_0((Sint32 *)&weapons_bed_golem_child_data_27, (Sint16 *)&weapons_bed_golem_child_data_26)
};

NJS_CNK_OBJECT golem_child_chunk_object_03 = {
#include "assets/boss_fdogD/golem_child_chunk_object_03.inc"
    golem_child_chunk_object_03_fields_0(&shared_golem_child_models_chunk_model_12, &shared_golem_child_models_chunk_object_9, NULL)
};

struct WeaponsBedGolemChildMesh13UvStrips33 {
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
} weapons_bed_golem_child_data_28 = {
ASSET_lbl_12_data_B0FE4
};

struct WeaponsBedGolemChildMesh13NormalVertices42 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[42];
    Uint32 end;
} weapons_bed_golem_child_data_29 = {
ASSET_lbl_12_data_B12EC
};

NJS_CNK_MODEL shared_golem_child_models_chunk_model_13 = {
#include "assets/boss_fdogD/shared_golem_child_models_chunk_model_13.inc"
    shared_golem_child_models_chunk_model_13_fields_0((Sint32 *)&weapons_bed_golem_child_data_29, (Sint16 *)&weapons_bed_golem_child_data_28)
};

NJS_CNK_OBJECT shared_golem_child_models_chunk_object_10 = {
#include "assets/boss_fdogD/shared_golem_child_models_chunk_object_10.inc"
    shared_golem_child_models_chunk_object_10_fields_0(&shared_golem_child_models_chunk_model_13, NULL, NULL)
};

struct WeaponsBedGolemChildMesh14UvStrips56 {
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
} weapons_bed_golem_child_data_30 = {
ASSET_lbl_12_data_B1738
};

struct WeaponsBedGolemChildMesh14NormalVertices67 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[67];
    Uint32 end;
} weapons_bed_golem_child_data_31 = {
ASSET_lbl_12_data_B1CB4
};

NJS_CNK_MODEL shared_golem_child_models_chunk_model_14 = {
#include "assets/boss_fdogD/shared_golem_child_models_chunk_model_14.inc"
    shared_golem_child_models_chunk_model_14_fields_0((Sint32 *)&weapons_bed_golem_child_data_31, (Sint16 *)&weapons_bed_golem_child_data_30)
};

NJS_CNK_OBJECT shared_golem_child_models_chunk_object_11 = {
#include "assets/boss_fdogD/shared_golem_child_models_chunk_object_11.inc"
    shared_golem_child_models_chunk_object_11_fields_0(&shared_golem_child_models_chunk_model_14, NULL, &shared_golem_child_models_chunk_object_10)
};

struct WeaponsBedGolemChildMesh15UvStrips9 {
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
} weapons_bed_golem_child_data_32 = {
ASSET_lbl_12_data_B2358
};

struct WeaponsBedGolemChildMesh15NormalVertices11 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[11];
    Uint32 end;
} weapons_bed_golem_child_data_33 = {
ASSET_lbl_12_data_B2448
};

NJS_CNK_MODEL shared_golem_child_models_chunk_model_15 = {
#include "assets/boss_fdogD/shared_golem_child_models_chunk_model_15.inc"
    shared_golem_child_models_chunk_model_15_fields_0((Sint32 *)&weapons_bed_golem_child_data_33, (Sint16 *)&weapons_bed_golem_child_data_32)
};

NJS_CNK_OBJECT shared_golem_child_models_chunk_object_12 = {
#include "assets/boss_fdogD/shared_golem_child_models_chunk_object_12.inc"
    shared_golem_child_models_chunk_object_12_fields_0(&shared_golem_child_models_chunk_model_15, NULL, &shared_golem_child_models_chunk_object_11)
};

struct WeaponsBedGolemChildMesh16UvStrips8 {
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
} weapons_bed_golem_child_data_34 = {
ASSET_lbl_12_data_B25AC
};

struct WeaponsBedGolemChildMesh16NormalVertices9 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[9];
    Uint32 end;
} weapons_bed_golem_child_data_35 = {
ASSET_lbl_12_data_B2690
};

NJS_CNK_MODEL shared_golem_child_models_chunk_model_16 = {
#include "assets/boss_fdogD/shared_golem_child_models_chunk_model_16.inc"
    shared_golem_child_models_chunk_model_16_fields_0((Sint32 *)&weapons_bed_golem_child_data_35, (Sint16 *)&weapons_bed_golem_child_data_34)
};

NJS_CNK_OBJECT shared_golem_child_models_chunk_object_13 = {
#include "assets/boss_fdogD/shared_golem_child_models_chunk_object_13.inc"
    shared_golem_child_models_chunk_object_13_fields_0(&shared_golem_child_models_chunk_model_16, NULL, &shared_golem_child_models_chunk_object_12)
};

struct WeaponsBedGolemChildMesh17UvStrips20 {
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
} weapons_bed_golem_child_data_36 = {
ASSET_lbl_12_data_B27C4
};

struct WeaponsBedGolemChildMesh17NormalVertices39 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[39];
    Uint32 end;
} weapons_bed_golem_child_data_37 = {
ASSET_lbl_12_data_B2A24
};

NJS_CNK_MODEL shared_golem_child_models_chunk_model_17 = {
#include "assets/boss_fdogD/shared_golem_child_models_chunk_model_17.inc"
    shared_golem_child_models_chunk_model_17_fields_0((Sint32 *)&weapons_bed_golem_child_data_37, (Sint16 *)&weapons_bed_golem_child_data_36)
};

NJS_CNK_OBJECT golem_child_chunk_object_04 = {
#include "assets/boss_fdogD/golem_child_chunk_object_04.inc"
    golem_child_chunk_object_04_fields_0(&shared_golem_child_models_chunk_model_17, &shared_golem_child_models_chunk_object_13, NULL)
};

CCL_INFO golem_child_collision_shapes_01[8] = {
ASSET_golem_child_collision_shapes_01
};

NJS_CNK_MODEL *golem_child_chunk_model_pointers_01[5] = {
#include "assets/boss_fdogD/golem_child_chunk_model_pointers_01.inc"
    golem_child_chunk_model_pointers_01_fields_0(&shared_golem_child_models_chunk_model_1, &shared_golem_child_models_chunk_model_2, &shared_golem_child_models_chunk_model_3, &shared_golem_child_models_chunk_model_4),
};

NJS_CNK_MODEL *golem_child_chunk_model_pointers_02[5] = {
#include "assets/boss_fdogD/golem_child_chunk_model_pointers_02.inc"
    golem_child_chunk_model_pointers_02_fields_0(&shared_golem_child_models_chunk_model_5, &shared_golem_child_models_chunk_model_6, &shared_golem_child_models_chunk_model_7, &shared_golem_child_models_chunk_model_8),
};

NJS_CNK_MODEL *golem_child_chunk_model_pointers_03[5] = {
#include "assets/boss_fdogD/golem_child_chunk_model_pointers_03.inc"
    golem_child_chunk_model_pointers_03_fields_0(&shared_golem_child_models_chunk_model_9, &shared_golem_child_models_chunk_model_10, &shared_golem_child_models_chunk_model_11, &shared_golem_child_models_chunk_model_12),
};

NJS_CNK_MODEL *golem_child_chunk_model_pointers_04[6] = {
#include "assets/boss_fdogD/golem_child_chunk_model_pointers_04.inc"
    golem_child_chunk_model_pointers_04_fields_0(&shared_golem_child_models_chunk_model_13, &shared_golem_child_models_chunk_model_14, &shared_golem_child_models_chunk_model_15, &shared_golem_child_models_chunk_model_16, &shared_golem_child_models_chunk_model_17),
};

CCL_INFO golem_child_collision_shapes_02[2] = {
ASSET_golem_child_collision_shapes_02
};

Uint32 golem_child_unsigned_word =
ASSET_golem_child_unsigned_word
;

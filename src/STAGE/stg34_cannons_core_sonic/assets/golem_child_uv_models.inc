#include "assets/stg30D/golem_child_uv_models.inc"

#include <OBJECT/golem_child_geometry.h>
#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/uvcng.h"

size_assert(CnkStripUVIndex, 6);

#define CNK_POLY_HEADER(op, flags, words) ((((Uint32)((op) | (flags))) << 16) | (words))

typedef struct {
    Sint16 strip_count;
    Sint16 frame_count;
    Sint16 polygon_offset;
    Sint16 vertex_count;
    NJS_TEX keys[14];
} GolemChildUVProgram;
size_assert(GolemChildUVProgram, 0x40);

GolemChildUVProgram stg34_golem_child_uv_models_resource_storage = {
ASSET_final_rush_golem_child_uv_models_uv_program
};

UVCHANGEINFO golem_child_resource_descriptor = {
#include "assets/stg30D/golem_child_resource_descriptor.inc"
    golem_child_resource_descriptor_fields_0(NULL, (Sint16 *)&stg34_golem_child_uv_models_resource_storage, NULL, NULL, NULL)
};

struct GolemChildUv1UvStrips56 {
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
} cannons_core_sonic_composite_enemy_models_object_01_sibling_model_polygons_01 = {
ASSET_shared_golem_child_uv_polygons_1
};

struct GolemChildUv1NormalVertices67 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[67];
    Uint32 end;
} cannons_core_sonic_composite_enemy_models_object_01_sibling_model_vertices_01 = {
ASSET_shared_golem_child_uv_vertices_1
};

NJS_CNK_MODEL cannons_core_sonic_golem_child_runtime_models_model_01 = {
#include "assets/stg30D/final_rush_golem_child_uv_models_model_01.inc"
    final_rush_golem_child_uv_models_model_01_fields_0((Sint32 *)&cannons_core_sonic_composite_enemy_models_object_01_sibling_model_vertices_01, (Sint16 *)&cannons_core_sonic_composite_enemy_models_object_01_sibling_model_polygons_01)
};

NJS_CNK_OBJECT cannons_core_sonic_composite_enemy_models_object_01_sibling_01 = {
#include "assets/stg30D/final_rush_golem_child_uv_models_object_01.inc"
    final_rush_golem_child_uv_models_object_01_fields_0(&cannons_core_sonic_golem_child_runtime_models_model_01, NULL, NULL)
};

struct GolemChildUv2UvStrips9 {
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
} cannons_core_sonic_composite_enemy_models_object_01_sibling_model_polygons_02 = {
ASSET_shared_golem_child_uv_polygons_2
};

struct GolemChildUv2NormalVertices11 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[11];
    Uint32 end;
} cannons_core_sonic_composite_enemy_models_object_01_sibling_model_vertices_02 = {
ASSET_shared_golem_child_uv_vertices_2
};

NJS_CNK_MODEL cannons_core_sonic_golem_child_runtime_models_model_02 = {
#include "assets/stg30D/final_rush_golem_child_uv_models_model_02.inc"
    final_rush_golem_child_uv_models_model_02_fields_0((Sint32 *)&cannons_core_sonic_composite_enemy_models_object_01_sibling_model_vertices_02, (Sint16 *)&cannons_core_sonic_composite_enemy_models_object_01_sibling_model_polygons_02)
};

NJS_CNK_OBJECT cannons_core_sonic_composite_enemy_models_object = {
#include "assets/stg30D/final_rush_golem_child_uv_models_object_02.inc"
    final_rush_golem_child_uv_models_object_02_fields_0(&cannons_core_sonic_golem_child_runtime_models_model_02, NULL, &cannons_core_sonic_composite_enemy_models_object_01_sibling_01)
};

size_assert(struct GolemChildUv1UvStrips56, 0x57C);
size_assert(struct GolemChildUv1NormalVertices67, 0x654);
size_assert(struct GolemChildUv2UvStrips9, 0xF0);
size_assert(struct GolemChildUv2NormalVertices11, 0x114);

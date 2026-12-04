#include "assets/stg37D/composite_enemy_model.inc"


#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

#include "OBJECT/chunk_geometry.h"
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[14];
    Uint32 end;
} CnkNormalStream14;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckSize_CnkNormalStream14[(sizeof(CnkNormalStream14)==348)?1:-1];
extern char cannons_core_rouge_enemy_texture_name_enemy6_name[7];
extern char cannons_core_rouge_composite_enemy_model_enemy7_name[7];
extern char cannons_core_rouge_composite_enemy_model_enemy2_name[7];
extern char cannons_core_rouge_composite_enemy_model_enemy_01_name[9];
extern char cannons_core_rouge_composite_enemy_model_gun_logo001_name[12];
extern char cannons_core_rouge_composite_enemy_model_gun_num05_name[10];
extern NJS_TEXNAME cannons_core_rouge_composite_enemy_model_texture_names[6];
extern NJS_TEXLIST golem_child_texture_list;
extern Sint16 cannons_core_rouge_golem_child_chunk_model_polygon_commands[128];
extern CnkNormalStream14 cannons_core_rouge_composite_enemy_model_vertex_commands;
extern NJS_CNK_MODEL golem_child_chunk_model;

char cannons_core_rouge_composite_enemy_model_enemy7_name[7] __attribute__((aligned(4))) = "enemy7";

char cannons_core_rouge_composite_enemy_model_enemy2_name[7] __attribute__((aligned(4))) = "enemy2";

char cannons_core_rouge_composite_enemy_model_enemy_01_name[9] __attribute__((aligned(4))) = "enemy_01";

char cannons_core_rouge_composite_enemy_model_gun_logo001_name[12] __attribute__((aligned(4))) = "gun_logo001";

char cannons_core_rouge_composite_enemy_model_gun_num05_name[10] __attribute__((aligned(4))) = "gun_num05";

NJS_TEXNAME cannons_core_rouge_composite_enemy_model_texture_names[6] = {
#include "assets/stg37D/cannons_core_rouge_composite_enemy_model_texture_names.inc"
    { cannons_core_rouge_composite_enemy_model_texture_names_fields_0(cannons_core_rouge_enemy_texture_name_enemy6_name) },
    { cannons_core_rouge_composite_enemy_model_texture_names_fields_1(cannons_core_rouge_composite_enemy_model_enemy7_name) },
    { cannons_core_rouge_composite_enemy_model_texture_names_fields_2(cannons_core_rouge_composite_enemy_model_enemy2_name) },
    { cannons_core_rouge_composite_enemy_model_texture_names_fields_3(cannons_core_rouge_composite_enemy_model_enemy_01_name) },
    { cannons_core_rouge_composite_enemy_model_texture_names_fields_4(cannons_core_rouge_composite_enemy_model_gun_logo001_name) },
    { cannons_core_rouge_composite_enemy_model_texture_names_fields_5(cannons_core_rouge_composite_enemy_model_gun_num05_name) },
};

NJS_TEXLIST golem_child_texture_list = {
#include "assets/stg37D/golem_child_texture_list.inc"
    golem_child_texture_list_fields_0(cannons_core_rouge_composite_enemy_model_texture_names)
};

Sint16 cannons_core_rouge_golem_child_chunk_model_polygon_commands[128] = {
ASSET_lbl_37_data_11A9A4
};

CnkNormalStream14 cannons_core_rouge_composite_enemy_model_vertex_commands = {
ASSET_cannons_core_rouge_composite_enemy_model_vertex_commands
};

NJS_CNK_MODEL golem_child_chunk_model = {
#include "assets/stg37D/golem_child_chunk_model.inc"
    golem_child_chunk_model_fields_0((Sint32*)&cannons_core_rouge_composite_enemy_model_vertex_commands, cannons_core_rouge_golem_child_chunk_model_polygon_commands)
};

#include "assets/stg37D/composite_enemy_model_polygon_streams.inc"

/* Golem Child UV animation and model geometry for Cannon's Core Rouge. */

#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/uvcng.h"

typedef struct {
    Uint16 vertex;
    NJS_TEX uv;
} CnkStripUVIndex;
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

GolemChildUVProgram cannons_core_rouge_golem_child_uv_models_golem_child_uvprogram = {
ASSET_cannons_core_rouge_golem_child_uv_models_golem_child_uvprogram
};

UVCHANGEINFO golem_child_resource_descriptor = {
#include "assets/stg37D/golem_child_resource_descriptor.inc"
    golem_child_resource_descriptor_fields_0(NULL, (Sint16 *)&cannons_core_rouge_golem_child_uv_models_golem_child_uvprogram, NULL, NULL, NULL)
};

struct GolemChildUvMeshUvStrips56 {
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
} cannons_core_rouge_golem_child_uv_models_model_polygons = {
ASSET_cannons_core_rouge_golem_child_uv_models_model_polygons
};

struct GolemChildUvMeshNormalVertices67 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[67];
    Uint32 end;
} cannons_core_rouge_golem_child_uv_models_model_vertices = {
ASSET_cannons_core_rouge_golem_child_uv_models_model_vertices
};

NJS_CNK_MODEL cannons_core_rouge_golem_child_uv_models_model = {
#include "assets/stg37D/cannons_core_rouge_golem_child_uv_models_model.inc"
    cannons_core_rouge_golem_child_uv_models_model_fields_0((Sint32 *)&cannons_core_rouge_golem_child_uv_models_model_vertices, (Sint16 *)&cannons_core_rouge_golem_child_uv_models_model_polygons)
};

NJS_CNK_OBJECT cannons_core_rouge_golem_child_uv_models_object = {
#include "assets/stg37D/cannons_core_rouge_golem_child_uv_models_object.inc"
    cannons_core_rouge_golem_child_uv_models_object_fields_0(&cannons_core_rouge_golem_child_uv_models_model, NULL, NULL)
};

struct CannonsCoreRougeCompositeEnemyMesh1UvStrips9 {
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
} cannons_core_rouge_composite_enemy_models_01_model_polygons = {
ASSET_cannons_core_rouge_composite_enemy_models_01_model_polygons
};

struct CannonsCoreRougeCompositeEnemyMesh1NormalVertices11 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[11];
    Uint32 end;
} cannons_core_rouge_composite_enemy_models_01_model_vertices = {
ASSET_cannons_core_rouge_composite_enemy_models_01_model_vertices
};

size_assert(struct GolemChildUvMeshUvStrips56, 0x57C);
size_assert(struct GolemChildUvMeshNormalVertices67, 0x654);
size_assert(struct CannonsCoreRougeCompositeEnemyMesh1UvStrips9, 0xF0);
size_assert(struct CannonsCoreRougeCompositeEnemyMesh1NormalVertices11, 0x114);

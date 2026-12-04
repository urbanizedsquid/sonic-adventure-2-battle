#include "assets/stg38D/ground_enemy_variant_three.inc"

#include "OBJECT/chunk_geometry.h"
#include "include/MAIN/chunk_texture_animation.h"

#include "OBJECT/chunk_normal_stream16.h"
size_assert(CnkNormalStream16, 396);

#include "OBJECT/kumi_chunk_streams.h"
size_assert(CnkNormalStream24, 588);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[36];
    Uint32 end;
} CnkNormalStream36;
size_assert(CnkNormalStream36, 876);

#include "OBJECT/ground_enemy_uv_program.h"

GroundEnemyUVProgram shared_ground_enemy_variant_three_ground_enemy_uvprogram_records = {
ASSET_shared_ground_enemy_variant_three_ground_enemy_uvprogram_records
};

ChunkMaterialAnimationGC textured_ground_enemy_bytes_02 = {
#include "assets/stg38D/textured_ground_enemy_bytes_02.inc"
    textured_ground_enemy_bytes_02_fields_0(NULL, (const ChunkAnimationKeys *)&shared_ground_enemy_variant_three_ground_enemy_uvprogram_records, NULL, NULL, NULL)
};

#include <OBJECT/chunk_texture_vertex.h>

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
            ChunkTexVertex vertices[4];
        } strip7;
    } strips0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture12;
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
    } strips1;
    Uint16 end;
} jungle_ground_enemy_variant_textures_data = {
ASSET_lbl_3_data_13F234
};

CnkNormalStream24 shared_ground_enemy_variant_three_vertex_commands_7 = {
ASSET_shared_ground_enemy_variant_three_vertex_commands_7
};

NJS_CNK_MODEL cannons_core_knuckles_ground_enemy_variant_three_model_01 = {
#include "assets/stg38D/cannons_core_knuckles_ground_enemy_variant_three_model_01.inc"
    cannons_core_knuckles_ground_enemy_variant_three_model_01_fields_0((Sint32*)&shared_ground_enemy_variant_three_vertex_commands_7, (Sint16 *)&jungle_ground_enemy_variant_textures_data)
};

NJS_CNK_OBJECT shared_ground_enemy_variant_three_chunk_objects_6 = {
#include "assets/stg38D/shared_ground_enemy_variant_three_chunk_objects_6.inc"
    shared_ground_enemy_variant_three_chunk_objects_6_fields_0(&cannons_core_knuckles_ground_enemy_variant_three_model_01, NULL, NULL)
};

Sint16 shared_ground_enemy_variant_three_signed_halfwords_2[154] = {
ASSET_shared_ground_enemy_variant_three_signed_halfwords_2
};

CnkNormalStream24 shared_ground_enemy_variant_three_vertex_commands_8 = {
ASSET_shared_ground_enemy_variant_three_vertex_commands_8
};

NJS_CNK_MODEL cannons_core_knuckles_ground_enemy_variant_three_model_02 = {
#include "assets/stg38D/cannons_core_knuckles_ground_enemy_variant_three_model_02.inc"
    cannons_core_knuckles_ground_enemy_variant_three_model_02_fields_0((Sint32*)&shared_ground_enemy_variant_three_vertex_commands_8, shared_ground_enemy_variant_three_signed_halfwords_2)
};

NJS_CNK_OBJECT shared_ground_enemy_variant_three_chunk_objects_7 = {
#include "assets/stg38D/shared_ground_enemy_variant_three_chunk_objects_7.inc"
    shared_ground_enemy_variant_three_chunk_objects_7_fields_0(&cannons_core_knuckles_ground_enemy_variant_three_model_02, NULL, NULL)
};

Sint16 shared_ground_enemy_variant_three_signed_halfwords_3[314] = {
ASSET_shared_ground_enemy_variant_three_signed_halfwords_3
};

CnkNormalStream36 shared_ground_enemy_variant_three_vertex_commands_9 = {
ASSET_shared_ground_enemy_variant_three_vertex_commands_9
};

NJS_CNK_MODEL cannons_core_knuckles_ground_enemy_variant_three_model_03 = {
#include "assets/stg38D/cannons_core_knuckles_ground_enemy_variant_three_model_03.inc"
    cannons_core_knuckles_ground_enemy_variant_three_model_03_fields_0((Sint32*)&shared_ground_enemy_variant_three_vertex_commands_9, shared_ground_enemy_variant_three_signed_halfwords_3)
};

NJS_CNK_OBJECT shared_ground_enemy_variant_three_chunk_objects_8 = {
#include "assets/stg38D/shared_ground_enemy_variant_three_chunk_objects_8.inc"
    shared_ground_enemy_variant_three_chunk_objects_8_fields_0(&cannons_core_knuckles_ground_enemy_variant_three_model_03, &shared_ground_enemy_variant_three_chunk_objects_7, &shared_ground_enemy_variant_three_chunk_objects_6)
};

Sint16 shared_ground_enemy_variant_three_signed_halfwords_4[138] = {
ASSET_shared_ground_enemy_variant_three_signed_halfwords_4
};

CnkNormalStream16 shared_ground_enemy_variant_three_vertex_commands_10 = {
ASSET_shared_ground_enemy_variant_three_vertex_commands_10
};

NJS_CNK_MODEL cannons_core_knuckles_ground_enemy_variant_three_model_04 = {
#include "assets/stg38D/cannons_core_knuckles_ground_enemy_variant_three_model_04.inc"
    cannons_core_knuckles_ground_enemy_variant_three_model_04_fields_0((Sint32*)&shared_ground_enemy_variant_three_vertex_commands_10, shared_ground_enemy_variant_three_signed_halfwords_4)
};

NJS_CNK_OBJECT shared_ground_enemy_variant_three_chunk_objects_9 = {
#include "assets/stg38D/shared_ground_enemy_variant_three_chunk_objects_9.inc"
    shared_ground_enemy_variant_three_chunk_objects_9_fields_0(&cannons_core_knuckles_ground_enemy_variant_three_model_04, NULL, NULL)
};

Sint16 cannons_core_knuckles_ground_enemy_model_motion_model_polygon_commands[132] = {
ASSET_cannons_core_knuckles_ground_enemy_model_motion_model_polygon_commands
};

CnkNormalStream16 shared_ground_enemy_variant_three_vertex_commands_11 = {
ASSET_shared_ground_enemy_variant_three_vertex_commands_11
};

NJS_CNK_MODEL cannons_core_knuckles_ground_enemy_model_motion_model = {
#include "assets/stg38D/cannons_core_knuckles_ground_enemy_model_motion_model.inc"
    cannons_core_knuckles_ground_enemy_model_motion_model_fields_0((Sint32*)&shared_ground_enemy_variant_three_vertex_commands_11, cannons_core_knuckles_ground_enemy_model_motion_model_polygon_commands)
};

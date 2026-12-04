#include "assets/stg40D/chunk_display_records.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#include "samt/sonic/c_colli/ccl_info.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[8];
    Uint32 end;
} CnkNormalStream8;
size_assert(CnkNormalStream8, 204);

extern NJS_TEXLIST white_jungle_skull_textures;

NJS_TEXLIST *final_chase_chunk_display_records_texture_list_table_01[2] = {
#include "assets/stg40D/final_chase_chunk_display_records_texture_list_table_01.inc"
    final_chase_chunk_display_records_texture_list_table_01_fields_0(&white_jungle_skull_textures),
};

CCL_INFO CarryableSkullCollisionShapes[3] = {
ASSET_shared_sikake_46_47_render_and_collision_collision_shapes_copy_1
};

CCL_INFO SmallSkullCollisionShape = {
ASSET_shared_sikake_46_47_render_and_collision_collision_shapes_copy_2
};

CCL_INFO shared_chunk_display_collision_collision_shapes_copy[2] = {
ASSET_shared_chunk_display_collision_collision_shapes_copy
};

char final_chase_chunk_display_records_sikake_46_128_name[14] __attribute__((aligned(4))) = "sikake_46_128";

char final_chase_chunk_display_records_sikake_47_128_name[14] __attribute__((aligned(4))) = "sikake_47_128";

NJS_TEXNAME final_chase_chunk_display_records_texture_names[2] = {
#include "assets/stg40D/final_chase_chunk_display_records_texture_names.inc"
    { final_chase_chunk_display_records_texture_names_fields_0(final_chase_chunk_display_records_sikake_46_128_name) },
    { final_chase_chunk_display_records_texture_names_fields_1(final_chase_chunk_display_records_sikake_47_128_name) },
};

NJS_TEXLIST ChunkDisplayTextures = {
#include "assets/stg40D/ChunkDisplayTextures.inc"
    ChunkDisplayTextures_fields_0(final_chase_chunk_display_records_texture_names)
};

Sint16 final_chase_chunk_display_model_polygons[84] = {
ASSET_lbl_40_data_BC730
};

CnkNormalStream8 final_chase_chunk_display_records_vertices = {
ASSET_final_chase_chunk_display_records_vertices
};

NJS_CNK_MODEL ChunkDisplayModel = {
#include "assets/stg40D/ChunkDisplayModel.inc"
    ChunkDisplayModel_fields_0((Sint32 *)&final_chase_chunk_display_records_vertices, final_chase_chunk_display_model_polygons)
};

NJS_TEXLIST *final_chase_chunk_display_records_texture_list_table_02[2] = {
#include "assets/stg40D/final_chase_chunk_display_records_texture_list_table_02.inc"
    final_chase_chunk_display_records_texture_list_table_02_fields_0(&ChunkDisplayTextures),
};

#include "samt/core.h"
#include "samt/sonic/c_colli/ccl_info.h"

CCL_INFO final_chase_chunk_display_records_collision_shapes = {
ASSET_final_chase_chunk_display_records_collision_shapes
};

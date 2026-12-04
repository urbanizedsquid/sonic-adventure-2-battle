#include "assets/stg36D/render_objects.inc"

#include "src/OBJECT/shared/assets/cannons_core_tails/geometry/cannons_core_tails_render_objects.inc"

#include "samt/sonic/c_colli/ccl_info.h"

NJS_TEXLIST *cannons_core_tails_render_objects_texture_list_table[2] = {
#include "assets/stg36D/cannons_core_tails_render_objects_texture_list_table.inc"
    cannons_core_tails_render_objects_texture_list_table_fields_0(&SpringTextures),
};

CCL_INFO SpringCollision = {
ASSET_SpringCollision
};

f32 SpringStiffness =
ASSET_SpringStiffness
;
f32 SpringImpulse =
ASSET_SpringImpulse
;
f32 SpringDamping =
ASSET_SpringDamping
;

#include "assets/stg13D/dash_pad_models.inc"
#include "assets/stg36D/dash_pad_models.inc"

#include "OBJECT/chunk_geometry.h"

typedef struct CnkNormalStream34 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[34];
    Uint32 end;
} CnkNormalStream34;
size_assert(CnkNormalStream34, 828);

typedef struct CnkNormalStream10 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[10];
    Uint32 end;
} CnkNormalStream10;
size_assert(CnkNormalStream10, 252);

char cannons_core_tails_dash_pad_models_sikake_02_128_name[14] __attribute__((aligned(4))) = "sikake_02_128";
NJS_TEXNAME cannons_core_tails_dash_pad_models_01_texture_names[1] = {
#include "assets/stg36D/cannons_core_tails_dash_pad_models_01_texture_names.inc"
    { cannons_core_tails_dash_pad_models_01_texture_names_fields_0(cannons_core_tails_dash_pad_models_sikake_02_128_name) },
};
NJS_TEXLIST cannons_core_tails_dash_pad_models_texture_list_01 = {
#include "assets/stg36D/cannons_core_tails_dash_pad_models_texture_list_01.inc"
    cannons_core_tails_dash_pad_models_texture_list_01_fields_0(cannons_core_tails_dash_pad_models_01_texture_names)
};

Sint16 cannons_core_tails_dash_pad_models_model_01_polygons[334] = {
ASSET_city_escape_sikake_06_models_polygons_1
};
CnkNormalStream34 cannons_core_tails_dash_pad_models_01_vertices = {
ASSET_city_escape_sikake_06_models_vertices_1
};
NJS_CNK_MODEL cannons_core_tails_dash_pad_models_model_01 = {
#include "assets/stg36D/cannons_core_tails_dash_pad_models_model_01.inc"
    cannons_core_tails_dash_pad_models_model_01_fields_0((Sint32 *)&cannons_core_tails_dash_pad_models_01_vertices, cannons_core_tails_dash_pad_models_model_01_polygons)
};

char cannons_core_tails_dash_pad_models_sikake_06_64_name[13] __attribute__((aligned(4))) = "sikake_06_64";
NJS_TEXNAME cannons_core_tails_dash_pad_models_02_texture_names[1] = {
#include "assets/stg36D/cannons_core_tails_dash_pad_models_02_texture_names.inc"
    { cannons_core_tails_dash_pad_models_02_texture_names_fields_0(cannons_core_tails_dash_pad_models_sikake_06_64_name) },
};
NJS_TEXLIST cannons_core_tails_dash_pad_models_texture_list_02 = {
#include "assets/stg36D/cannons_core_tails_dash_pad_models_texture_list_02.inc"
    cannons_core_tails_dash_pad_models_texture_list_02_fields_0(cannons_core_tails_dash_pad_models_02_texture_names)
};

Sint16 cannons_core_tails_dash_pad_models_model_02_polygons[44] = {
ASSET_city_escape_sikake_06_models_polygons_2
};
CnkNormalStream10 cannons_core_tails_dash_pad_models_02_vertices = {
ASSET_city_escape_sikake_06_models_vertices_2
};
NJS_CNK_MODEL cannons_core_tails_dash_pad_models_model_02 = {
#include "assets/stg36D/cannons_core_tails_dash_pad_models_model_02.inc"
    cannons_core_tails_dash_pad_models_model_02_fields_0((Sint32 *)&cannons_core_tails_dash_pad_models_02_vertices, cannons_core_tails_dash_pad_models_model_02_polygons)
};

#include "common/dash_pad.h"
#include "include/MAIN/chunk_texture_animation.h"
#include "samt/sonic/c_colli/ccl_info.h"

extern NJS_TEXLIST cannons_core_tails_dash_pad_models_texture_list_01;

typedef struct DashPadUVKeys {
    Sint16 stripCount;
    Sint16 frameCount;
    Sint16 polygonOffset;
    Sint16 vertexCount;
    ChunkAnimationUV keys[10];
} DashPadUVKeys;
size_assert(DashPadUVKeys, 48);

DashPadUVKeys cannons_core_tails_dash_pad_models_dash_pad_uvkeys = {
ASSET_cannons_core_tails_dash_pad_models_dash_pad_uvkeys
};

ChunkMaterialAnimationGC cannons_core_tails_dash_pad_models_chunk_material_animation = {
#include "assets/stg36D/cannons_core_tails_dash_pad_models_chunk_material_animation.inc"
    cannons_core_tails_dash_pad_models_chunk_material_animation_fields_0(NULL, (const ChunkAnimationKeys *)&cannons_core_tails_dash_pad_models_dash_pad_uvkeys, NULL, NULL, NULL)
};

DashPadModelCache cannons_core_tails_dash_pad_models_dash_pad_model_cache = {
#include "assets/stg36D/cannons_core_tails_dash_pad_models_dash_pad_model_cache.inc"
    cannons_core_tails_dash_pad_models_dash_pad_model_cache_fields_0(&cannons_core_tails_dash_pad_models_texture_list_01, NULL)
};

CCL_INFO cannons_core_tails_dash_pad_models_collision_shapes = {
ASSET_cannons_core_tails_dash_pad_models_collision_shapes
};

char cannons_core_tails_dash_pad_models_sikake_07_64_name[13] __attribute__((aligned(4))) = "sikake_07_64";

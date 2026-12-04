#if defined(ASSETS_MOBILE_LAND_MODEL_SCOPED_BINDINGS)
#define shared_mobile_land_model_chunk_material_animation green_forest_mobile_land_model_chunk_material_animation
#define shared_mobile_land_model_texture_lists green_forest_mobile_land_model_texture_list
#define cannons_core_knuckles_scene_polygons cannons_core_eggman_mobile_land_static_chunk_model_polygon_stream
#endif

#include "assets/stg38D/mobile_land_model.inc"

#include "OBJECT/chunk_geometry.h"
#include "include/MAIN/chunk_texture_animation.h"

typedef struct {
    Sint16 polygonOffset;
    Sint16 vertexCount;
    ChunkAnimationUV keys[4];
} ModelAnimationUvStrip;
size_assert(ModelAnimationUvStrip, 20);

typedef struct {
    Sint16 stripCount;
    Sint16 frameCount;
    ModelAnimationUvStrip strips[3];
} ModelAnimationUvProgram;
size_assert(ModelAnimationUvProgram, 64);

ModelAnimationUvProgram shared_mobile_land_model_model_animation_uv_program_records = {
ASSET_shared_mobile_land_model_model_animation_uv_program_records
};

ChunkMaterialAnimationGC shared_mobile_land_model_chunk_material_animation = {
#include "assets/stg38D/shared_mobile_land_model_chunk_material_animation.inc"
    shared_mobile_land_model_chunk_material_animation_fields_0(NULL, (const ChunkAnimationKeys *)&shared_mobile_land_model_model_animation_uv_program_records, NULL, NULL, NULL)
};

char shared_mobile_land_model_sikake_06_64_text[13] __attribute__((aligned(4))) = "sikake_06_64";
char shared_mobile_land_model_sikake_08_64_text[13] __attribute__((aligned(4))) = "sikake_08_64";

NJS_TEXNAME shared_mobile_land_model_texture_names[2] = {
#include "assets/stg38D/shared_mobile_land_model_texture_names.inc"
    { shared_mobile_land_model_texture_names_fields_0(shared_mobile_land_model_sikake_06_64_text) },
    { shared_mobile_land_model_texture_names_fields_1(shared_mobile_land_model_sikake_08_64_text) },
};

NJS_TEXLIST shared_mobile_land_model_texture_lists = {
#include "assets/stg38D/shared_mobile_land_model_texture_lists.inc"
    shared_mobile_land_model_texture_lists_fields_0(shared_mobile_land_model_texture_names)
};

typedef struct {
    Uint16 index;
    NJS_TEX uv;
} ChunkTexVertex;
size_assert(ChunkTexVertex, 6);

struct {
    struct {
        Uint16 command;
        Uint16 size;
        Uint32 diffuse;
        Uint32 ambient;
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
            ChunkTexVertex vertices[5];
        } strip3;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip4;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[5];
        } strip5;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[6];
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
            ChunkTexVertex vertices[4];
        } strip9;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip10;
    } strips0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture15;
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
            ChunkTexVertex vertices[6];
        } strip2;
    } strips1;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture21;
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
    } strips2;
    Uint16 end;
} cannons_core_knuckles_scene_polygons = {
ASSET_cannons_core_knuckles_scene_polygons
};

#if defined(MOBILE_LAND_MODEL_VARIANT_STG38_CANNONS_CORE_KNUCKLES)
#include "src/STAGE/stg38_cannons_core_knuckles/assets/mobile_land_scene_models.inc"
#endif

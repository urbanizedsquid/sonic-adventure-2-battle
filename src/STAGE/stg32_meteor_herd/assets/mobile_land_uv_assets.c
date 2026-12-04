#include "assets/stg27D/mobile_land_uv_assets.inc"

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

ModelAnimationUvProgram shared_mobile_land_uv_assets_model_animation_uv_program_records = {
ASSET_shared_mobile_land_uv_assets_model_animation_uv_program_records
};

ChunkMaterialAnimationGC ModelAnimationMaterials = {
#include "assets/stg27D/ModelAnimationMaterials.inc"
    ModelAnimationMaterials_fields_0(NULL, (const ChunkAnimationKeys *)&shared_mobile_land_uv_assets_model_animation_uv_program_records, NULL, NULL, NULL)
};

char shared_mobile_land_uv_assets_sikake_06_64_text[13] __attribute__((aligned(4))) = "sikake_06_64";
char shared_mobile_land_uv_assets_sikake_08_64_text[13] __attribute__((aligned(4))) = "sikake_08_64";

NJS_TEXNAME shared_mobile_land_uv_assets_texture_names[2] = {
#include "assets/stg27D/shared_mobile_land_uv_assets_texture_names.inc"
    { shared_mobile_land_uv_assets_texture_names_fields_0(shared_mobile_land_uv_assets_sikake_06_64_text) },
    { shared_mobile_land_uv_assets_texture_names_fields_1(shared_mobile_land_uv_assets_sikake_08_64_text) },
};

NJS_TEXLIST ModelAnimationStaticTextures = {
#include "assets/stg27D/ModelAnimationStaticTextures.inc"
    ModelAnimationStaticTextures_fields_0(shared_mobile_land_uv_assets_texture_names)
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
} shared_scenery_texture_and_model_resources_signed_halfwords = {
ASSET_shared_scenery_texture_and_model_resources_signed_halfwords
};

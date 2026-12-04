#include "assets/stg30D/mobile_land_materials.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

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

ModelAnimationUvProgram FinalRushMobileLandMaterialsModelAnimationUvProgram = {
ASSET_FinalRushMobileLandMaterialsModelAnimationUvProgram
};

ChunkMaterialAnimationGC ModelAnimationMaterials = {
#include "assets/stg30D/ModelAnimationMaterials.inc"
    ModelAnimationMaterials_fields_0(NULL, (const ChunkAnimationKeys *)&FinalRushMobileLandMaterialsModelAnimationUvProgram, NULL, NULL, NULL)
};

char final_rush_mobile_land_materials_sikake_06_64_texture_name[13] __attribute__((aligned(4))) = "sikake_06_64";
char final_rush_mobile_land_materials_sikake_08_64_texture_name[13] __attribute__((aligned(4))) = "sikake_08_64";

NJS_TEXNAME FinalRushMobileLandMaterialsTextureNames[2] = {
#include "assets/stg30D/FinalRushMobileLandMaterialsTextureNames.inc"
    { FinalRushMobileLandMaterialsTextureNames_fields_0(final_rush_mobile_land_materials_sikake_06_64_texture_name) },
    { FinalRushMobileLandMaterialsTextureNames_fields_1(final_rush_mobile_land_materials_sikake_08_64_texture_name) },
};

NJS_TEXLIST ModelAnimationStaticTextures = {
#include "assets/stg30D/ModelAnimationStaticTextures.inc"
    ModelAnimationStaticTextures_fields_0(FinalRushMobileLandMaterialsTextureNames)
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
} final_rush_model_animation_static_model_polygon_stream = {
ASSET_lbl_30_data_C07E4
};
static_assert(sizeof(final_rush_model_animation_static_model_polygon_stream) == 476);

#include "assets/stg44D/kumi_variant_mesh.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[66];
    Uint32 end;
} CnkNormalStream66;
size_assert(CnkNormalStream66, 1596);

extern Sint16 MadSpaceKumiTextureAndUvProgramSignedShortValues[498];

CnkNormalStream66 mad_space_kumi_variant_mesh_vertices = {
ASSET_mad_space_kumi_variant_mesh_vertices
};

NJS_CNK_MODEL kumi_enemy_chunk_model = {
#include "assets/stg44D/kumi_enemy_chunk_model.inc"
    kumi_enemy_chunk_model_fields_0((Sint32*)&mad_space_kumi_variant_mesh_vertices, MadSpaceKumiTextureAndUvProgramSignedShortValues)
};

NJS_CNK_OBJECT kumi_enemy_chunk_object_05 = {
#include "assets/stg44D/kumi_enemy_chunk_object_05.inc"
    kumi_enemy_chunk_object_05_fields_0(&kumi_enemy_chunk_model, NULL, NULL)
};

#include "include/MAIN/chunk_texture_animation.h"

typedef struct {
    Sint16 material;
    Sint16 count;
    ChunkAnimationUV coordinates[4];
} UVStrip4;

typedef struct {
    Sint16 material;
    Sint16 count;
    ChunkAnimationUV coordinates[6];
} UVStrip6;

typedef struct {
    Sint16 material;
    Sint16 count;
    ChunkAnimationUV coordinates[8];
} UVStrip8;

typedef struct {
    Sint16 material;
    Sint16 count;
    ChunkAnimationUV coordinates[10];
} UVStrip10;

typedef struct {
    Sint16 material;
    Sint16 count;
    ChunkAnimationUV coordinates[11];
} UVStrip11;

typedef struct {
    Sint16 material;
    Sint16 count;
    ChunkAnimationUV coordinates[12];
} UVStrip12;

typedef struct {
    Sint16 material;
    Sint16 count;
    ChunkAnimationUV coordinates[17];
} UVStrip17;

typedef struct {
    Sint16 material;
    Sint16 count;
    ChunkAnimationUV coordinates[30];
} UVStrip30;

typedef struct {
    Sint16 stripCount;
    Sint16 stride;
    UVStrip17 strip0;
    UVStrip30 strip1;
    UVStrip10 strip2;
    UVStrip8 strip3;
    UVStrip8 strip4;
    UVStrip17 strip5;
    UVStrip6 strip6;
    UVStrip11 strip7;
    UVStrip4 strip8;
    UVStrip12 strip9;
    UVStrip12 strip10;
    UVStrip4 strip11;
    UVStrip11 strip12;
    UVStrip6 strip13;
} KumiUvProgram;
size_assert(KumiUvProgram, 684);

KumiUvProgram mad_space_kumi_variant_mesh_kumi_uv_program = {
ASSET_mad_space_kumi_variant_mesh_kumi_uv_program
};

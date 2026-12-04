#ifdef STAGE_50_TRIPLE_SPRING_MODELS_BINDINGS
#include "assets/stg50D/triple_spring_models_collision_shapes.inc"
#endif

#ifdef STAGE_53_TRIPLE_SPRING_MODELS_BINDINGS
#include "assets/stg53D/triple_spring_models.inc"
#endif

#include "src/STAGE/shared/assets/platform/launchers/triple_spring_models.inc"

#ifdef STAGE_50_TRIPLE_SPRING_MODELS_BINDINGS

typedef struct TextureListReference {
    NJS_TEXLIST *list;
    u32 reserved;
} TextureListReference;

size_assert(TextureListReference, 8);
extern NJS_TEXLIST SpringTextures;

TextureListReference mad_space_2p_triple_spring_models_texture_list_reference = {
#include "assets/stg50D/mad_space_2p_triple_spring_models_texture_list_reference.inc"
    mad_space_2p_triple_spring_models_texture_list_reference_fields_0(&SpringTextures)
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

#include "assets/stg50D/sikake_02_models.inc"

#include "samt/core.h"
#include "samt/ninja/ninja.h"

#include "OBJECT/chunk_geometry.h"
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[34];
    Uint32 end;
} CnkNormalStream34;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[10];
    Uint32 end;
} CnkNormalStream10;

size_assert(CnkNormalVertex, 24);

extern char mad_space_2p_sikake_02_models_sikake_02_128_name[14];
extern NJS_TEXNAME mad_space_2p_sikake_02_models_01_texture_names[1];
extern NJS_TEXLIST mad_space_2p_sikake_02_models_texture_list_01;
extern Sint16 mad_space_2p_sikake_02_models_polygons_01[334];
extern CnkNormalStream34 mad_space_2p_sikake_02_models_01_vertices;
extern NJS_CNK_MODEL mad_space_2p_sikake_02_models_model_01;
extern char mad_space_2p_sikake_02_models_sikake_06_64_name[13];
extern NJS_TEXNAME mad_space_2p_sikake_02_models_02_texture_names[1];
extern NJS_TEXLIST mad_space_2p_sikake_02_models_texture_list_02;
extern Sint16 mad_space_2p_sikake_02_models_polygons_02[44];
extern CnkNormalStream10 mad_space_2p_sikake_02_models_02_vertices;
extern NJS_CNK_MODEL mad_space_2p_sikake_02_models_model_02;

char mad_space_2p_sikake_02_models_sikake_02_128_name[14] __attribute__((aligned(4))) = "sikake_02_128";

NJS_TEXNAME mad_space_2p_sikake_02_models_01_texture_names[1] = {
#include "assets/stg50D/mad_space_2p_sikake_02_models_01_texture_names.inc"
    { mad_space_2p_sikake_02_models_01_texture_names_fields_0(mad_space_2p_sikake_02_models_sikake_02_128_name) },
};

NJS_TEXLIST mad_space_2p_sikake_02_models_texture_list_01 = {
#include "assets/stg50D/mad_space_2p_sikake_02_models_texture_list_01.inc"
    mad_space_2p_sikake_02_models_texture_list_01_fields_0(mad_space_2p_sikake_02_models_01_texture_names)
};

Sint16 mad_space_2p_sikake_02_models_polygons_01[334] = {
ASSET_mad_space_2p_sikake_02_models_polygons_01
};

CnkNormalStream34 mad_space_2p_sikake_02_models_01_vertices = {
ASSET_mad_space_2p_sikake_02_models_01_vertices
};

NJS_CNK_MODEL mad_space_2p_sikake_02_models_model_01 = {
#include "assets/stg50D/mad_space_2p_sikake_02_models_model_01.inc"
    mad_space_2p_sikake_02_models_model_01_fields_0((Sint32*)&mad_space_2p_sikake_02_models_01_vertices, mad_space_2p_sikake_02_models_polygons_01)
};

char mad_space_2p_sikake_02_models_sikake_06_64_name[13] __attribute__((aligned(4))) = "sikake_06_64";

NJS_TEXNAME mad_space_2p_sikake_02_models_02_texture_names[1] = {
#include "assets/stg50D/mad_space_2p_sikake_02_models_02_texture_names.inc"
    { mad_space_2p_sikake_02_models_02_texture_names_fields_0(mad_space_2p_sikake_02_models_sikake_06_64_name) },
};

NJS_TEXLIST mad_space_2p_sikake_02_models_texture_list_02 = {
#include "assets/stg50D/mad_space_2p_sikake_02_models_texture_list_02.inc"
    mad_space_2p_sikake_02_models_texture_list_02_fields_0(mad_space_2p_sikake_02_models_02_texture_names)
};

Sint16 mad_space_2p_sikake_02_models_polygons_02[44] = {
ASSET_mad_space_2p_sikake_02_models_polygons_02
};

CnkNormalStream10 mad_space_2p_sikake_02_models_02_vertices = {
ASSET_mad_space_2p_sikake_02_models_02_vertices
};

NJS_CNK_MODEL mad_space_2p_sikake_02_models_model_02 = {
#include "assets/stg50D/mad_space_2p_sikake_02_models_model_02.inc"
    mad_space_2p_sikake_02_models_model_02_fields_0((Sint32*)&mad_space_2p_sikake_02_models_02_vertices, mad_space_2p_sikake_02_models_polygons_02)
};

#include "OBJECT/pad_clip_record_gc.h"
#include "include/MAIN/chunk_texture_animation.h"
#include "samt/sonic/c_colli/ccl_info.h"

size_assert(CCL_INFO, 48);

typedef struct {
    Sint16 stripCount;
    Sint16 frameCount;
    Sint16 polygonOffset;
    Sint16 vertexCount;
    ChunkAnimationUV keys[10];
} SpeedBoosterUvProgram;
size_assert(SpeedBoosterUvProgram, 48);

SpeedBoosterUvProgram mad_space_2p_sikake_02_models_speed_booster_uv_program = {
ASSET_mad_space_2p_sikake_02_models_speed_booster_uv_program
};

ChunkMaterialAnimationGC mad_space_2p_sikake_02_models_chunk_material_animation = {
#include "assets/stg50D/mad_space_2p_sikake_02_models_chunk_material_animation.inc"
    mad_space_2p_sikake_02_models_chunk_material_animation_fields_0(NULL, (const ChunkAnimationKeys *)&mad_space_2p_sikake_02_models_speed_booster_uv_program, NULL, NULL, NULL)
};

PadClipRecordGC mad_space_2p_sikake_02_models_pad_clip_record_gc = {
#include "assets/stg50D/mad_space_2p_sikake_02_models_pad_clip_record_gc.inc"
    mad_space_2p_sikake_02_models_pad_clip_record_gc_fields_0(&mad_space_2p_sikake_02_models_texture_list_01, NULL)
};

CCL_INFO mad_space_2p_sikake_02_models_collision_shapes[1] = {
ASSET_mad_space_2p_sikake_02_models_collision_shapes
};
#endif

#ifdef STAGE_53_TRIPLE_SPRING_MODELS_BINDINGS

NJS_TEXLIST *cosmic_wall_2p_triple_spring_models_texture_list_table[2] = {
#include "assets/stg53D/cosmic_wall_2p_triple_spring_models_texture_list_table.inc"
    cosmic_wall_2p_triple_spring_models_texture_list_table_fields_0(&SpringTextures),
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
#include "assets/stg53D/dash_pad_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "common/dash_pad.h"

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

char cosmic_wall_2p_dash_pad_models_sikake_02_128_name[14] __attribute__((aligned(4))) = "sikake_02_128";
NJS_TEXNAME cosmic_wall_2p_dash_pad_models_texture_names_01[1] = {
#include "assets/stg53D/cosmic_wall_2p_dash_pad_models_texture_names_01.inc"
    { cosmic_wall_2p_dash_pad_models_texture_names_01_fields_0(cosmic_wall_2p_dash_pad_models_sikake_02_128_name) },
};
NJS_TEXLIST DashPadBaseTexture = {
#include "assets/stg53D/DashPadBaseTexture.inc"
    DashPadBaseTexture_fields_0(cosmic_wall_2p_dash_pad_models_texture_names_01)
};

Sint16 DashPadBaseModel_polygons[334] = {
ASSET_city_escape_sikake_06_models_polygons_1
};
CnkNormalStream34 cosmic_wall_2p_dash_pad_models_vertices_01 = {
ASSET_city_escape_sikake_06_models_vertices_1
};
NJS_CNK_MODEL DashPadBaseModel = {
#include "assets/stg53D/DashPadBaseModel.inc"
    DashPadBaseModel_fields_0((Sint32 *)&cosmic_wall_2p_dash_pad_models_vertices_01, DashPadBaseModel_polygons)
};

char TextureNameSikake0664[13] __attribute__((aligned(4))) = "sikake_06_64";
NJS_TEXNAME cosmic_wall_2p_dash_pad_models_texture_names_02[1] = {
#include "assets/stg53D/cosmic_wall_2p_dash_pad_models_texture_names_02.inc"
    { cosmic_wall_2p_dash_pad_models_texture_names_02_fields_0(TextureNameSikake0664) },
};
NJS_TEXLIST DashPadAnimatedTexture = {
#include "assets/stg53D/DashPadAnimatedTexture.inc"
    DashPadAnimatedTexture_fields_0(cosmic_wall_2p_dash_pad_models_texture_names_02)
};

Sint16 DashPadAnimatedModel_polygons[44] = {
ASSET_city_escape_sikake_06_models_polygons_2
};
CnkNormalStream10 cosmic_wall_2p_dash_pad_models_vertices_02 = {
ASSET_city_escape_sikake_06_models_vertices_2
};
NJS_CNK_MODEL DashPadAnimatedModel = {
#include "assets/stg53D/DashPadAnimatedModel.inc"
    DashPadAnimatedModel_fields_0((Sint32 *)&cosmic_wall_2p_dash_pad_models_vertices_02, DashPadAnimatedModel_polygons)
};

typedef struct DashPadUVKeys {
    Sint16 stripCount;
    Sint16 frameCount;
    Sint16 polygonOffset;
    Sint16 vertexCount;
    ChunkAnimationUV keys[10];
} DashPadUVKeys;
size_assert(DashPadUVKeys, 48);

DashPadUVKeys cosmic_wall_2p_dash_pad_models_dash_pad_uvkeys = {
ASSET_cosmic_wall_2p_dash_pad_models_dash_pad_uvkeys
};

ChunkMaterialAnimationGC DashPadMaterialAnimation = {
#include "assets/stg53D/DashPadMaterialAnimation.inc"
    DashPadMaterialAnimation_fields_0(NULL, (const ChunkAnimationKeys *)&cosmic_wall_2p_dash_pad_models_dash_pad_uvkeys, NULL, NULL, NULL)
};

DashPadModelCache DashPadCachedModel = {
#include "assets/stg53D/DashPadCachedModel.inc"
    DashPadCachedModel_fields_0(&DashPadBaseTexture, NULL)
};

CCL_INFO DashPadCollision = {
ASSET_DashPadCollision
};

char cosmic_wall_2p_mobile_land_chunk_model_sikake_07_64_texture_name[13] __attribute__((aligned(4))) = "sikake_07_64";
#endif

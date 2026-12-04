#include "assets/stg24D/ginja_sikake_01_15_models.inc"

#include "src/OBJECT/shared/assets/scene/fixture_models/ginja_sikake_01_15_models.inc"

#include "samt/sonic/c_colli/ccl_info.h"


extern NJS_TEXLIST radical_highway_spring_textures;

NJS_TEXLIST *eternal_engine_ginja_sikake_01_15_models_texture_lists[2] = {
#include "assets/stg24D/eternal_engine_ginja_sikake_01_15_models_texture_lists.inc"
    eternal_engine_ginja_sikake_01_15_models_texture_lists_fields_0(&radical_highway_spring_textures),
};

CCL_INFO eternal_engine_ginja_sikake_01_15_models_collision_shapes[1] = {
ASSET_eternal_engine_ginja_sikake_01_15_models_collision_shapes
};

f32 eternal_engine_update_triple_spring_float_quarter =
ASSET_eternal_engine_update_triple_spring_float_quarter
;

f32 eternal_engine_update_triple_spring_float_one =
ASSET_eternal_engine_update_triple_spring_float_one
;

f32 eternal_engine_spring_damping =
ASSET_lbl_24_data_7D494
;

#include "assets/stg24D/sikake_02_06_models.inc"

#include "src/STAGE/shared/assets/prison_lane/geometry/prison_lane_sikake_02_06_models.inc"

#ifndef __cdecl
#define __cdecl
#endif
#include "OBJECT/pad_clip_record_gc.h"
#include "include/MAIN/chunk_texture_animation.h"


typedef struct {
    Sint16 stripCount;
    Sint16 frameCount;
    Sint16 polygonOffset;
    Sint16 vertexCount;
    ChunkAnimationUV keys[10];
} SpeedBoosterUvProgram;

extern NJS_TEXLIST dash_pad_base_texture_list;
extern char dry_lagoon_sikake_02_128_label_2[14];
extern char dry_lagoon_sikake_06_64_label_1[13];

SpeedBoosterUvProgram eternal_engine_sikake_02_06_models_uv_program = {
ASSET_eternal_engine_sikake_02_06_models_uv_program
};

ChunkMaterialAnimationGC eternal_engine_dash_pad_material_animation = {
#include "assets/stg24D/eternal_engine_dash_pad_material_animation.inc"
    eternal_engine_dash_pad_material_animation_fields_0(NULL, (const ChunkAnimationKeys *)&eternal_engine_sikake_02_06_models_uv_program, NULL, NULL, NULL)
};

PadClipRecordGC eternal_engine_dash_pad_cached_model = {
#include "assets/stg24D/eternal_engine_dash_pad_cached_model.inc"
    eternal_engine_dash_pad_cached_model_fields_0(&dash_pad_base_texture_list, NULL)
};

CCL_INFO eternal_engine_sikake_02_06_models_collision_shapes[1] = {
ASSET_eternal_engine_sikake_02_06_models_collision_shapes
};

char eternal_engine_sikake_07_64_label[13] __attribute__((aligned(4))) = "sikake_07_64";

#include "assets/stg24D/single_texture_chunk.inc"

#include <samt/core.h>
#include <sa2b_types.h>
#include <samt/ninja/njdraw.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njbasic.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli/ccl_info.h>
#include <samt/sonic/uvcng.h>
#include <samt/sonic/land.h>

#ifndef __cdecl
#define __cdecl
#endif
#include <samt/sonic/set.h>
#include <samt/sonic/texture.h>
#include <samt/sonic/light.h>
#include <samt/sonic/path.h>
#include <OBJECT/debris_piece_canonical_types.h>
#include <OBJECT/particle_gc_phase_local.h>
#include <stddef.h>

#include "OBJECT/chunk_geometry.h"
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[8];
    Uint32 end;
} CnkDiffuseStream8;
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream8[(sizeof(CnkDiffuseStream8) == 140) ? 1 : -1];
extern char eternal_engine_sikake_07_64_label[13];
extern NJS_TEXNAME eternal_engine_single_texture_chunk_model_texture_names[1];
extern NJS_TEXLIST ModelAnimationAnimatedTextures;
extern Sint16 eternal_engine_single_texture_chunk_model_signed_halfwords[52];
extern CnkDiffuseStream8 eternal_engine_single_texture_chunk_model_vertex_commands;
extern NJS_CNK_MODEL ModelAnimationAnimatedModel;

NJS_TEXNAME eternal_engine_single_texture_chunk_model_texture_names[1] = {
#include "assets/stg24D/eternal_engine_single_texture_chunk_model_texture_names.inc"
    { eternal_engine_single_texture_chunk_model_texture_names_fields_0(eternal_engine_sikake_07_64_label) },
};

NJS_TEXLIST ModelAnimationAnimatedTextures = {
#include "assets/stg24D/ModelAnimationAnimatedTextures.inc"
    ModelAnimationAnimatedTextures_fields_0(eternal_engine_single_texture_chunk_model_texture_names)
};

Sint16 eternal_engine_single_texture_chunk_model_signed_halfwords[52] = {
ASSET_eternal_engine_single_texture_chunk_model_signed_halfwords
};

CnkDiffuseStream8 eternal_engine_single_texture_chunk_model_vertex_commands = {
ASSET_eternal_engine_single_texture_chunk_model_vertex_commands
};

NJS_CNK_MODEL ModelAnimationAnimatedModel = {
#include "assets/stg24D/ModelAnimationAnimatedModel.inc"
    ModelAnimationAnimatedModel_fields_0((Sint32*)&eternal_engine_single_texture_chunk_model_vertex_commands, eternal_engine_single_texture_chunk_model_signed_halfwords)
};

#include "assets/stg24D/mobile_land_collision.inc"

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

ModelAnimationUvProgram eternal_engine_mobile_land_collision_model_uv_program = {
ASSET_eternal_engine_mobile_land_collision_model_uv_program
};

ChunkMaterialAnimationGC ModelAnimationMaterials = {
#include "assets/stg24D/ModelAnimationMaterials.inc"
    ModelAnimationMaterials_fields_0(NULL, (const ChunkAnimationKeys *)&eternal_engine_mobile_land_collision_model_uv_program, NULL, NULL, NULL)
};

char eternal_engine_sikake_06_64_label_2[13] __attribute__((aligned(4))) = "sikake_06_64";
char eternal_engine_sikake_08_64_label_2[13] __attribute__((aligned(4))) = "sikake_08_64";

NJS_TEXNAME eternal_engine_mobile_land_collision_model_texture_names[2] = {
#include "assets/stg24D/eternal_engine_mobile_land_collision_model_texture_names.inc"
    { eternal_engine_mobile_land_collision_model_texture_names_fields_0(eternal_engine_sikake_06_64_label_2) },
    { eternal_engine_mobile_land_collision_model_texture_names_fields_1(eternal_engine_sikake_08_64_label_2) },
};

NJS_TEXLIST ModelAnimationStaticTextures = {
#include "assets/stg24D/ModelAnimationStaticTextures.inc"
    ModelAnimationStaticTextures_fields_0(eternal_engine_mobile_land_collision_model_texture_names)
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
} eternal_engine_mobile_land_collision_model_signed_halfwords = {
ASSET_eternal_engine_mobile_land_collision_model_signed_halfwords
};

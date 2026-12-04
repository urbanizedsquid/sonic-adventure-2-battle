#include "assets/stg28D/diffuse_surface_model.inc"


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
    CnkDiffuseVertex vertices[8];
    Uint32 end;
} CnkDiffuseStream8;
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex)==16)?1:-1];
typedef char CheckSize_CnkDiffuseStream8[(sizeof(CnkDiffuseStream8)==140)?1:-1];
extern char pyramid_cave_sikake_07_64_label_2[13];
extern NJS_TEXNAME pyramid_cave_diffuse_surface_model_texture_names[1];
extern NJS_TEXLIST ModelAnimationAnimatedTextures;
extern Sint16 pyramid_cave_diffuse_surface_model_signed_halfwords[52];
extern CnkDiffuseStream8 pyramid_cave_diffuse_surface_model_vertex_commands;
extern NJS_CNK_MODEL ModelAnimationAnimatedModel;

NJS_TEXNAME pyramid_cave_diffuse_surface_model_texture_names[1] = {
#include "assets/stg28D/pyramid_cave_diffuse_surface_model_texture_names.inc"
    { pyramid_cave_diffuse_surface_model_texture_names_fields_0(pyramid_cave_sikake_07_64_label_2) },
};

NJS_TEXLIST ModelAnimationAnimatedTextures = {
#include "assets/stg28D/ModelAnimationAnimatedTextures.inc"
    ModelAnimationAnimatedTextures_fields_0(pyramid_cave_diffuse_surface_model_texture_names)
};

Sint16 pyramid_cave_diffuse_surface_model_signed_halfwords[52] = {
ASSET_pyramid_cave_diffuse_surface_model_signed_halfwords
};

CnkDiffuseStream8 pyramid_cave_diffuse_surface_model_vertex_commands = {
ASSET_pyramid_cave_diffuse_surface_model_vertex_commands
};

NJS_CNK_MODEL ModelAnimationAnimatedModel = {
#include "assets/stg28D/ModelAnimationAnimatedModel.inc"
    ModelAnimationAnimatedModel_fields_0((Sint32*)&pyramid_cave_diffuse_surface_model_vertex_commands, pyramid_cave_diffuse_surface_model_signed_halfwords)
};

#include "assets/stg28D/diffuse_surface_model_materials.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"
#include "include/MAIN/chunk_texture_animation.h"



typedef struct {
    Sint16 polygonOffset;
    Sint16 vertexCount;
    ChunkAnimationUV keys[4];
} ModelAnimationUvStrip;
typedef struct {
    Sint16 stripCount;
    Sint16 frameCount;
    ModelAnimationUvStrip strips[3];
} ModelAnimationUvProgram;
typedef struct {
    Uint16 index;
    NJS_TEX uv;
} ChunkTexVertex;



ModelAnimationUvProgram pyramid_cave_model_animation_materials_uv_program = {
ASSET_pyramid_cave_model_animation_materials_uv_program
};

ChunkMaterialAnimationGC ModelAnimationMaterials = {
#include "assets/stg28D/ModelAnimationMaterials.inc"
    ModelAnimationMaterials_fields_0(NULL, (const ChunkAnimationKeys *)&pyramid_cave_model_animation_materials_uv_program, NULL, NULL, NULL)
};

char pyramid_cave_sikake_06_64_label_3[13] __attribute__((aligned(4))) = "sikake_06_64";

char pyramid_cave_sikake_08_64_label_3[13] __attribute__((aligned(4))) = "sikake_08_64";

NJS_TEXNAME pyramid_cave_model_animation_materials_texture_names[2] = {
#include "assets/stg28D/pyramid_cave_model_animation_materials_texture_names.inc"
    { pyramid_cave_model_animation_materials_texture_names_fields_0(pyramid_cave_sikake_06_64_label_3) },
    { pyramid_cave_model_animation_materials_texture_names_fields_1(pyramid_cave_sikake_08_64_label_3) },
};

NJS_TEXLIST ModelAnimationStaticTextures = {
#include "assets/stg28D/ModelAnimationStaticTextures.inc"
    ModelAnimationStaticTextures_fields_0(pyramid_cave_model_animation_materials_texture_names)
};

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

#include "assets/stg22D/crazy_gadget_mobile_land.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include <stddef.h>

#include "OBJECT/chunk_geometry.h"
typedef char CnkDiffuseVertexLayout[(
    sizeof(CnkDiffuseVertex) == 16 &&
    offsetof(CnkDiffuseVertex, position) == 0 &&
    offsetof(CnkDiffuseVertex, diffuse) == 12
) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[8];
    Uint32 end;
} CnkDiffuseStream8;
typedef char CnkDiffuseStream8Layout[(
    sizeof(CnkDiffuseStream8) == 140 &&
    offsetof(CnkDiffuseStream8, header) == 0 &&
    offsetof(CnkDiffuseStream8, range) == 4 &&
    offsetof(CnkDiffuseStream8, vertices) == 8 &&
    offsetof(CnkDiffuseStream8, end) == 136
) ? 1 : -1];
extern char crazy_gadget_sikake_07_64_label_2[13];
extern NJS_TEXNAME crazy_gadget_stage_texture_names_10[1];
extern NJS_TEXLIST ModelAnimationAnimatedTextures;
extern Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_66[52];
extern CnkDiffuseStream8 crazy_gadget_stage_vertex_commands_20;
extern NJS_CNK_MODEL ModelAnimationAnimatedModel;

NJS_TEXNAME crazy_gadget_stage_texture_names_10[1] = {
#include "assets/stg22D/crazy_gadget_stage_texture_names_10.inc"
    { crazy_gadget_stage_texture_names_10_fields_0(crazy_gadget_sikake_07_64_label_2) },
};

NJS_TEXLIST ModelAnimationAnimatedTextures = {
#include "assets/stg22D/ModelAnimationAnimatedTextures.inc"
    ModelAnimationAnimatedTextures_fields_0(crazy_gadget_stage_texture_names_10)
};

Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_66[52] = {
ASSET_crazy_gadget_stage_resource_signed_halfwords_bank_66
};

CnkDiffuseStream8 crazy_gadget_stage_vertex_commands_20 = {
ASSET_crazy_gadget_stage_vertex_commands_20
};

NJS_CNK_MODEL ModelAnimationAnimatedModel = {
#include "assets/stg22D/ModelAnimationAnimatedModel.inc"
    ModelAnimationAnimatedModel_fields_0((Sint32*)&crazy_gadget_stage_vertex_commands_20, crazy_gadget_stage_resource_signed_halfwords_bank_66)
};

typedef char NJS_CNK_MODELSize[(sizeof(NJS_CNK_MODEL) == 24) ? 1 : -1];

typedef char NJS_TEXNAMESize[(sizeof(NJS_TEXNAME) == 12) ? 1 : -1];

typedef char NJS_TEXLISTSize[(sizeof(NJS_TEXLIST) == 8) ? 1 : -1];

#include "assets/stg22D/mobile_land_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "include/MAIN/chunk_texture_animation.h"

size_assert(NJS_MATERIAL, 20);
size_assert(NJS_MODEL, 40);
size_assert(NJS_OBJECT, 56);
size_assert(NJS_TEXNAME, 12);
size_assert(NJS_TEXLIST, 8);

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

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[28];
    Uint32 end;
} CnkNormalStream28;
size_assert(CnkNormalStream28, 684);

ModelAnimationUvProgram crazy_gadget_mobile_land_models_uv_program = {
ASSET_crazy_gadget_mobile_land_models_uv_program
};

ChunkMaterialAnimationGC ModelAnimationMaterials = {
#include "assets/stg22D/ModelAnimationMaterials.inc"
    ModelAnimationMaterials_fields_0(NULL, (const ChunkAnimationKeys *)&crazy_gadget_mobile_land_models_uv_program, NULL, NULL, NULL)
};

char crazy_gadget_sikake_06_64_label_3[13] __attribute__((aligned(4))) = "sikake_06_64";
char crazy_gadget_sikake_08_64_label_3[13] __attribute__((aligned(4))) = "sikake_08_64";

NJS_TEXNAME crazy_gadget_mobile_land_models_texture_names[2] = {
#include "assets/stg22D/crazy_gadget_mobile_land_models_texture_names.inc"
    { crazy_gadget_mobile_land_models_texture_names_fields_0(crazy_gadget_sikake_06_64_label_3) },
    { crazy_gadget_mobile_land_models_texture_names_fields_1(crazy_gadget_sikake_08_64_label_3) },
};

NJS_TEXLIST ModelAnimationStaticTextures = {
#include "assets/stg22D/ModelAnimationStaticTextures.inc"
    ModelAnimationStaticTextures_fields_0(crazy_gadget_mobile_land_models_texture_names)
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
} crazy_gadget_model_animation_static_model_polygon_list = {
ASSET_lbl_22_data_C7104
};
static_assert(sizeof(crazy_gadget_model_animation_static_model_polygon_list) == 476);

CnkNormalStream28 crazy_gadget_mobile_land_models_vertex_commands = {
ASSET_crazy_gadget_mobile_land_models_vertex_commands
};

NJS_CNK_MODEL ModelAnimationStaticModel = {
#include "assets/stg22D/ModelAnimationStaticModel.inc"
    ModelAnimationStaticModel_fields_0((Sint32*)&crazy_gadget_mobile_land_models_vertex_commands, (Sint16 *)&crazy_gadget_model_animation_static_model_polygon_list)
};

NJS_MATERIAL crazy_gadget_mobile_land_models_ninja_materials_1[4] = {
ASSET_crazy_gadget_mobile_land_models_ninja_materials_1
};

Sint16 crazy_gadget_mobile_land_models_signed_halfwords_1[58] = {
ASSET_crazy_gadget_mobile_land_models_signed_halfwords_1
};

Sint16 crazy_gadget_mobile_land_models_signed_halfwords_2[6] = {
ASSET_crazy_gadget_mobile_land_models_signed_halfwords_2
};

Sint16 crazy_gadget_mobile_land_models_signed_halfwords_3[14] = {
ASSET_crazy_gadget_mobile_land_models_signed_halfwords_3
};

Sint16 crazy_gadget_mobile_land_models_signed_halfwords_4[6] = {
ASSET_crazy_gadget_mobile_land_models_signed_halfwords_4
};

NJS_TEX crazy_gadget_mobile_land_models_texcoords_1[46] = {
ASSET_crazy_gadget_mobile_land_models_texcoords_1
};

NJS_TEX crazy_gadget_mobile_land_models_texcoords_2[4] = {
ASSET_crazy_gadget_mobile_land_models_texcoords_2
};

NJS_TEX crazy_gadget_mobile_land_models_texcoords_3[10] = {
ASSET_crazy_gadget_mobile_land_models_texcoords_3
};

NJS_TEX crazy_gadget_mobile_land_models_texcoords_4[4] = {
ASSET_crazy_gadget_mobile_land_models_texcoords_4
};

NJS_MESHSET_GC24 crazy_gadget_mobile_land_models_basic_mesh_sets_1[4] = {
#include "assets/stg22D/crazy_gadget_mobile_land_models_basic_mesh_sets_1.inc"
    { crazy_gadget_mobile_land_models_basic_mesh_sets_1_fields_0(crazy_gadget_mobile_land_models_signed_halfwords_1, NULL, NULL, NULL, crazy_gadget_mobile_land_models_texcoords_1) },
    { crazy_gadget_mobile_land_models_basic_mesh_sets_1_fields_1(crazy_gadget_mobile_land_models_signed_halfwords_2, NULL, NULL, NULL, crazy_gadget_mobile_land_models_texcoords_2) },
    { crazy_gadget_mobile_land_models_basic_mesh_sets_1_fields_2(crazy_gadget_mobile_land_models_signed_halfwords_3, NULL, NULL, NULL, crazy_gadget_mobile_land_models_texcoords_3) },
    { crazy_gadget_mobile_land_models_basic_mesh_sets_1_fields_3(crazy_gadget_mobile_land_models_signed_halfwords_4, NULL, NULL, NULL, crazy_gadget_mobile_land_models_texcoords_4) },
};

NJS_POINT3 crazy_gadget_mobile_land_models_points_1[26] = {
ASSET_crazy_gadget_mobile_land_models_points_1
};

NJS_VECTOR crazy_gadget_mobile_land_models_vectors_1[26] = {
ASSET_crazy_gadget_mobile_land_models_vectors_1
};

NJS_MODEL crazy_gadget_mobile_land_models_ninja_models_1 = {
#include "assets/stg22D/crazy_gadget_mobile_land_models_ninja_models_1.inc"
    crazy_gadget_mobile_land_models_ninja_models_1_fields_0(crazy_gadget_mobile_land_models_points_1, crazy_gadget_mobile_land_models_vectors_1, (NJS_MESHSET*)&crazy_gadget_mobile_land_models_basic_mesh_sets_1, crazy_gadget_mobile_land_models_ninja_materials_1)
};

NJS_OBJECT MobileLandTemplate = {
#include "assets/stg22D/MobileLandTemplate.inc"
    MobileLandTemplate_fields_0(&crazy_gadget_mobile_land_models_ninja_models_1, NULL, NULL)
};

NJS_MATERIAL crazy_gadget_mobile_land_models_ninja_materials_2[1] = {
ASSET_crazy_gadget_mobile_land_models_ninja_materials_2
};

Sint16 crazy_gadget_mobile_land_models_signed_halfwords_5[16] = {
ASSET_crazy_gadget_mobile_land_models_signed_halfwords_5
};

NJS_TEX crazy_gadget_mobile_land_models_texcoords_5[12] = {
ASSET_crazy_gadget_mobile_land_models_texcoords_5
};

NJS_MESHSET_GC24 crazy_gadget_mobile_land_models_basic_mesh_sets_2[1] = {
#include "assets/stg22D/crazy_gadget_mobile_land_models_basic_mesh_sets_2.inc"
    { crazy_gadget_mobile_land_models_basic_mesh_sets_2_fields_0(crazy_gadget_mobile_land_models_signed_halfwords_5, NULL, NULL, NULL, crazy_gadget_mobile_land_models_texcoords_5) },
};

NJS_POINT3 crazy_gadget_mobile_land_models_points_2[8] = {
ASSET_crazy_gadget_mobile_land_models_points_2
};

NJS_VECTOR crazy_gadget_mobile_land_models_vectors_2[8] = {
ASSET_crazy_gadget_mobile_land_models_vectors_2
};

NJS_MODEL crazy_gadget_mobile_land_models_ninja_models_2 = {
#include "assets/stg22D/crazy_gadget_mobile_land_models_ninja_models_2.inc"
    crazy_gadget_mobile_land_models_ninja_models_2_fields_0(crazy_gadget_mobile_land_models_points_2, crazy_gadget_mobile_land_models_vectors_2, (NJS_MESHSET*)&crazy_gadget_mobile_land_models_basic_mesh_sets_2, crazy_gadget_mobile_land_models_ninja_materials_2)
};

NJS_OBJECT MobileLandChild = {
#include "assets/stg22D/MobileLandChild.inc"
    MobileLandChild_fields_0(&crazy_gadget_mobile_land_models_ninja_models_2, NULL, NULL)
};

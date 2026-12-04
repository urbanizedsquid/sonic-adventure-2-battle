#include "assets/stg08D/mobile_land_ginja_models.inc"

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
#include "samt/ninja/njbasic.h"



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
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[28];
    Uint32 end;
} CnkNormalStream28;
typedef struct {
    Uint16 index;
    NJS_TEX uv;
} ChunkTexVertex;



ModelAnimationUvProgram security_hall_mobile_land_ginja_models_uv_program = {
ASSET_security_hall_mobile_land_ginja_models_uv_program
};

ChunkMaterialAnimationGC ModelAnimationMaterials = {
#include "assets/stg08D/ModelAnimationMaterials.inc"
    ModelAnimationMaterials_fields_0(NULL, (const ChunkAnimationKeys *)&security_hall_mobile_land_ginja_models_uv_program, NULL, NULL, NULL)
};

char security_hall_sikake_06_64_label_3[13] __attribute__((aligned(4))) = "sikake_06_64";

char security_hall_sikake_08_64_label_3[13] __attribute__((aligned(4))) = "sikake_08_64";

NJS_TEXNAME security_hall_mobile_land_ginja_models_texture_names[2] = {
#include "assets/stg08D/security_hall_mobile_land_ginja_models_texture_names.inc"
    { security_hall_mobile_land_ginja_models_texture_names_fields_0(security_hall_sikake_06_64_label_3) },
    { security_hall_mobile_land_ginja_models_texture_names_fields_1(security_hall_sikake_08_64_label_3) },
};

NJS_TEXLIST ModelAnimationStaticTextures = {
#include "assets/stg08D/ModelAnimationStaticTextures.inc"
    ModelAnimationStaticTextures_fields_0(security_hall_mobile_land_ginja_models_texture_names)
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
} security_hall_model_animation_static_model_polygon_list = {
ASSET_lbl_8_data_55404
};

CnkNormalStream28 security_hall_mobile_land_ginja_models_vertex_list = {
ASSET_security_hall_mobile_land_ginja_models_vertex_list
};

NJS_CNK_MODEL ModelAnimationStaticModel = {
#include "assets/stg08D/ModelAnimationStaticModel.inc"
    ModelAnimationStaticModel_fields_0((Sint32*)&security_hall_mobile_land_ginja_models_vertex_list, (Sint16 *)&security_hall_model_animation_static_model_polygon_list)
};

NJS_MATERIAL security_hall_mobile_land_ginja_models_materials_1[4] = {
ASSET_security_hall_mobile_land_ginja_models_materials_1
};

Sint16 security_hall_mobile_land_ginja_models_model_1_meshes_1_indices[58] = {
ASSET_security_hall_mobile_land_ginja_models_model_1_meshes_1_indices
};

Sint16 security_hall_mobile_land_ginja_models_model_1_meshes_2_indices[6] = {
ASSET_security_hall_mobile_land_ginja_models_model_1_meshes_2_indices
};

Sint16 security_hall_mobile_land_ginja_models_model_1_meshes_3_indices[14] = {
ASSET_security_hall_mobile_land_ginja_models_model_1_meshes_3_indices
};

Sint16 security_hall_mobile_land_ginja_models_model_1_meshes_4_indices[6] = {
ASSET_security_hall_mobile_land_ginja_models_model_1_meshes_4_indices
};

NJS_TEX security_hall_mobile_land_ginja_models_textures_1[46] = {
ASSET_security_hall_mobile_land_ginja_models_textures_1
};

NJS_TEX security_hall_mobile_land_ginja_models_textures_2[4] = {
ASSET_security_hall_mobile_land_ginja_models_textures_2
};

NJS_TEX security_hall_mobile_land_ginja_models_textures_3[10] = {
ASSET_security_hall_mobile_land_ginja_models_textures_3
};

NJS_TEX security_hall_mobile_land_ginja_models_textures_4[4] = {
ASSET_security_hall_mobile_land_ginja_models_textures_4
};

NJS_MESHSET_GC24 security_hall_mobile_land_ginja_models_model_1_meshes[4] = {
#include "assets/stg08D/security_hall_mobile_land_ginja_models_model_1_meshes.inc"
    { security_hall_mobile_land_ginja_models_model_1_meshes_fields_0(security_hall_mobile_land_ginja_models_model_1_meshes_1_indices, NULL, NULL, NULL, security_hall_mobile_land_ginja_models_textures_1) },
    { security_hall_mobile_land_ginja_models_model_1_meshes_fields_1(security_hall_mobile_land_ginja_models_model_1_meshes_2_indices, NULL, NULL, NULL, security_hall_mobile_land_ginja_models_textures_2) },
    { security_hall_mobile_land_ginja_models_model_1_meshes_fields_2(security_hall_mobile_land_ginja_models_model_1_meshes_3_indices, NULL, NULL, NULL, security_hall_mobile_land_ginja_models_textures_3) },
    { security_hall_mobile_land_ginja_models_model_1_meshes_fields_3(security_hall_mobile_land_ginja_models_model_1_meshes_4_indices, NULL, NULL, NULL, security_hall_mobile_land_ginja_models_textures_4) },
};

NJS_POINT3 security_hall_mobile_land_ginja_models_points_1[26] = {
ASSET_security_hall_mobile_land_ginja_models_points_1
};

NJS_VECTOR security_hall_mobile_land_ginja_models_vectors_1[26] = {
ASSET_security_hall_mobile_land_ginja_models_vectors_1
};

NJS_MODEL security_hall_mobile_land_ginja_models_model_1 = {
#include "assets/stg08D/security_hall_mobile_land_ginja_models_model_1.inc"
    security_hall_mobile_land_ginja_models_model_1_fields_0(security_hall_mobile_land_ginja_models_points_1, security_hall_mobile_land_ginja_models_vectors_1, (NJS_MESHSET*)&security_hall_mobile_land_ginja_models_model_1_meshes, security_hall_mobile_land_ginja_models_materials_1)
};

NJS_OBJECT MobileLandTemplate = {
#include "assets/stg08D/MobileLandTemplate.inc"
    MobileLandTemplate_fields_0(&security_hall_mobile_land_ginja_models_model_1, NULL, NULL)
};

NJS_MATERIAL security_hall_mobile_land_ginja_models_materials_2[1] = {
ASSET_security_hall_mobile_land_ginja_models_materials_2
};

Sint16 security_hall_mobile_land_ginja_models_model_2_meshes_1_indices[16] = {
ASSET_security_hall_mobile_land_ginja_models_model_2_meshes_1_indices
};

NJS_TEX security_hall_mobile_land_ginja_models_textures_5[12] = {
ASSET_security_hall_mobile_land_ginja_models_textures_5
};

NJS_MESHSET_GC24 security_hall_mobile_land_ginja_models_model_2_meshes[1] = {
#include "assets/stg08D/security_hall_mobile_land_ginja_models_model_2_meshes.inc"
    { security_hall_mobile_land_ginja_models_model_2_meshes_fields_0(security_hall_mobile_land_ginja_models_model_2_meshes_1_indices, NULL, NULL, NULL, security_hall_mobile_land_ginja_models_textures_5) },
};

NJS_POINT3 security_hall_mobile_land_ginja_models_points_2[8] = {
ASSET_security_hall_mobile_land_ginja_models_points_2
};

NJS_VECTOR security_hall_mobile_land_ginja_models_vectors_2[8] = {
ASSET_security_hall_mobile_land_ginja_models_vectors_2
};

NJS_MODEL security_hall_mobile_land_ginja_models_model_2 = {
#include "assets/stg08D/security_hall_mobile_land_ginja_models_model_2.inc"
    security_hall_mobile_land_ginja_models_model_2_fields_0(security_hall_mobile_land_ginja_models_points_2, security_hall_mobile_land_ginja_models_vectors_2, (NJS_MESHSET*)&security_hall_mobile_land_ginja_models_model_2_meshes, security_hall_mobile_land_ginja_models_materials_2)
};

NJS_OBJECT MobileLandChild = {
#include "assets/stg08D/MobileLandChild.inc"
    MobileLandChild_fields_0(&security_hall_mobile_land_ginja_models_model_2, NULL, NULL)
};

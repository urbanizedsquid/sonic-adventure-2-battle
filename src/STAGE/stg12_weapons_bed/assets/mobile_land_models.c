/* Keep Weapons Bed's names for the shared moving platforms. */


/* The mobile land models share the Crazy Gadget mesh and material data. */
#include "assets/stg05D/mobile_land_models.inc"
#include "assets/stg15D/mobile_land_models.inc"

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

ModelAnimationUvProgram weapons_bed_mobile_land_models_resource_payload_1 = {
ASSET_shared_mobile_land_models_resource_payload_1
};

ChunkMaterialAnimationGC ModelAnimationMaterials = {
    2, 60, 1, NULL,
    (const ChunkAnimationKeys *)&weapons_bed_mobile_land_models_resource_payload_1,
    NULL, NULL, NULL, 0, 0,
};

char weapons_bed_sikake_06_64_label_3[13] __attribute__((aligned(4))) = "sikake_06_64";
char weapons_bed_sikake_08_64_label_2[13] __attribute__((aligned(4))) = "sikake_08_64";

NJS_TEXNAME weapons_bed_mobile_land_models_resource_payload_2[2] = {
    { weapons_bed_sikake_06_64_label_3, NJD_TEXATTR_TYPE_FILE, 0 },
    { weapons_bed_sikake_08_64_label_2, NJD_TEXATTR_TYPE_FILE, 0 },
};

NJS_TEXLIST ModelAnimationStaticTextures = { weapons_bed_mobile_land_models_resource_payload_2, 2 };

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
} weapons_bed_mobile_land_models_resource_payload_3 = {
ASSET_shared_mobile_land_models_resource_payload_3
};
static_assert(sizeof(weapons_bed_mobile_land_models_resource_payload_3) == 476);

CnkNormalStream28 weapons_bed_mobile_land_models_resource_payload_4 = {
ASSET_crazy_gadget_mobile_land_models_vertex_commands
};

NJS_CNK_MODEL ModelAnimationStaticModel = {
#include "assets/stg05D/ModelAnimationStaticModel.inc"
    ModelAnimationStaticModel_fields_0((Sint32*)&weapons_bed_mobile_land_models_resource_payload_4, (Sint16 *)&weapons_bed_mobile_land_models_resource_payload_3)
};

NJS_MATERIAL weapons_bed_mobile_land_models_resource_payload_5[4] = {
ASSET_crazy_gadget_mobile_land_models_ninja_materials_1
};

Sint16 weapons_bed_mobile_land_models_resource_payload_6[58] = {
ASSET_crazy_gadget_mobile_land_models_signed_halfwords_1
};

Sint16 weapons_bed_mobile_land_models_resource_payload_7[6] = {
ASSET_crazy_gadget_mobile_land_models_signed_halfwords_2
};

Sint16 weapons_bed_mobile_land_models_resource_payload_8[14] = {
ASSET_crazy_gadget_mobile_land_models_signed_halfwords_3
};

Sint16 weapons_bed_mobile_land_models_resource_payload_9[6] = {
ASSET_crazy_gadget_mobile_land_models_signed_halfwords_4
};

NJS_TEX weapons_bed_mobile_land_models_resource_payload_10[46] = {
ASSET_crazy_gadget_mobile_land_models_texcoords_1
};

NJS_TEX weapons_bed_mobile_land_models_resource_payload_11[4] = {
ASSET_crazy_gadget_mobile_land_models_texcoords_2
};

NJS_TEX weapons_bed_mobile_land_models_resource_payload_12[10] = {
ASSET_crazy_gadget_mobile_land_models_texcoords_3
};

NJS_TEX weapons_bed_mobile_land_models_resource_payload_13[4] = {
ASSET_crazy_gadget_mobile_land_models_texcoords_4
};

NJS_MESHSET_GC24 weapons_bed_mobile_land_models_resource_payload_14[4] = {
#include "assets/stg18D/gadget_mobile_land_models_basic_mesh_sets_1.inc"
    { gadget_mobile_land_models_basic_mesh_sets_1_fields_0(weapons_bed_mobile_land_models_resource_payload_6, NULL, NULL, NULL, weapons_bed_mobile_land_models_resource_payload_10) },
    { gadget_mobile_land_models_basic_mesh_sets_1_fields_1(weapons_bed_mobile_land_models_resource_payload_7, NULL, NULL, NULL, weapons_bed_mobile_land_models_resource_payload_11) },
    { gadget_mobile_land_models_basic_mesh_sets_1_fields_2(weapons_bed_mobile_land_models_resource_payload_8, NULL, NULL, NULL, weapons_bed_mobile_land_models_resource_payload_12) },
    { gadget_mobile_land_models_basic_mesh_sets_1_fields_3(weapons_bed_mobile_land_models_resource_payload_9, NULL, NULL, NULL, weapons_bed_mobile_land_models_resource_payload_13) },
};

NJS_POINT3 weapons_bed_mobile_land_models_resource_payload_15[26] = {
ASSET_crazy_gadget_mobile_land_models_points_1
};

NJS_VECTOR weapons_bed_mobile_land_models_resource_payload_16[26] = {
ASSET_crazy_gadget_mobile_land_models_vectors_1
};

NJS_MODEL weapons_bed_mobile_land_models_resource_payload_17 = {
#include "assets/stg18D/gadget_mobile_land_models_ninja_models_1.inc"
    gadget_mobile_land_models_ninja_models_1_fields_0(weapons_bed_mobile_land_models_resource_payload_15, weapons_bed_mobile_land_models_resource_payload_16, (NJS_MESHSET*)&weapons_bed_mobile_land_models_resource_payload_14, weapons_bed_mobile_land_models_resource_payload_5)
};

NJS_OBJECT MobileLandTemplate = {
#include "assets/stg05D/MobileLandTemplate.inc"
    MobileLandTemplate_fields_0(&weapons_bed_mobile_land_models_resource_payload_17, NULL, NULL)
};

NJS_MATERIAL weapons_bed_mobile_land_models_resource_payload_18[1] = {
ASSET_crazy_gadget_mobile_land_models_ninja_materials_2
};

Sint16 weapons_bed_mobile_land_models_resource_payload_19[16] = {
ASSET_crazy_gadget_mobile_land_models_signed_halfwords_5
};

NJS_TEX weapons_bed_mobile_land_models_resource_payload_20[12] = {
ASSET_crazy_gadget_mobile_land_models_texcoords_5
};

NJS_MESHSET_GC24 weapons_bed_mobile_land_models_resource_payload_21[1] = {
#include "assets/stg18D/gadget_mobile_land_models_basic_mesh_sets_2.inc"
    { gadget_mobile_land_models_basic_mesh_sets_2_fields_0(weapons_bed_mobile_land_models_resource_payload_19, NULL, NULL, NULL, weapons_bed_mobile_land_models_resource_payload_20) },
};

NJS_POINT3 weapons_bed_mobile_land_models_resource_payload_22[8] = {
ASSET_crazy_gadget_mobile_land_models_points_2
};

NJS_VECTOR weapons_bed_mobile_land_models_resource_payload_23[8] = {
ASSET_crazy_gadget_mobile_land_models_vectors_2
};

NJS_MODEL radical_highway_mobile_land_models_ninja_models_2 = {
#include "assets/stg18D/gadget_mobile_land_models_ninja_models_2.inc"
    gadget_mobile_land_models_ninja_models_2_fields_0(weapons_bed_mobile_land_models_resource_payload_22, weapons_bed_mobile_land_models_resource_payload_23, (NJS_MESHSET*)&weapons_bed_mobile_land_models_resource_payload_21, weapons_bed_mobile_land_models_resource_payload_18)
};

NJS_OBJECT MobileLandChild = {
#include "assets/stg12D/Mobi/leLandChild.inc"
    leLandChild_fields_0(&radical_highway_mobile_land_models_ninja_models_2)
};

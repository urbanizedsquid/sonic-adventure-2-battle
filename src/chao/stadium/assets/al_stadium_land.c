#include "assets/ChaoStgStadium/al_stadium_land.inc"

/* Stadium land textures and Ginja model resources. */
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/land.h"
#include "samt/sonic/light.h"
#define __cdecl /* GC has no x86 calling convention annotation. */
#include "samt/sonic/set.h"
#include "samt/ninja/njchunk.h"
#include "samt/sonic/c_colli.h"
/* Original GC basic meshsets contain six fields(24bytes), unlike extended SDK28. */
typedef struct {
    NJS_POINT3* points;
    NJS_VECTOR* normals;
    Sint32 nbPoint;
    NJS_MESHSET_GC24* meshsets;
    NJS_MATERIAL* mats;
    Uint16 nbMeshset;
    Uint16 nbMat;
    NJS_POINT3 center;
    Float r;
} LobbyBasicModel;
#define GX_PRIMITIVE(command,count) command,((count)>>8)&255,(count)&255
#define GX_INDEX3_16(position,normal_or_color,uv) ((position)>>8)&255,(position)&255,((normal_or_color)>>8)&255,(normal_or_color)&255,((uv)>>8)&255,(uv)&255
#include "samt/ninja/njmotion.h"
#include "samt/sonic/motion.h"
typedef struct {
    s32 texture_index;
    f32 width;
    f32 height;
    f32 u0;
    f32 v0;
    f32 u1;
    f32 v1;
    NJS_TEXLIST* texture_list;
    u32 attributes;
} StadiumMenuImage;
typedef struct {
    ANY_OBJECT*object;
    NJS_TEXLIST*textures;
    s32 startFrame;
    s32 frameCount;
    f32 initialFrame;
    f32 currentFrame;
    f32 rate;
    s32 scrollEnabled;
    f32 scrollU;
    f32 scrollV;
} GardenTextureAnimation;
typedef struct {
    u16 count;
    u16 reserved;
    OBJ_ITEMENTRY*entries;
} GardenObjectRegistry;
#define CNK_VERTEX_HEADER(words) (((Uint32)(words)<<16)|NJD_CV_D8)
#define CNK_VERTEX_RANGE(count,first) (((Uint32)(count)<<16)|(first))
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[4];
    Uint32 end;
} CnkDiffuseStream4;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[13];
    Uint32 end;
} CnkDiffuseStream13;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[16];
    Uint32 end;
} CnkDiffuseStream16;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[23];
    Uint32 end;
} CnkDiffuseStream23;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[38];
    Uint32 end;
} CnkDiffuseStream38;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[65];
    Uint32 end;
} CnkDiffuseStream65;
#define GX_INDEX8(v) (v)
#define GX_INDEX16(v) ((v)>>8)&255,(v)&255
extern Uint8 opaque_display_list_al_stadium_land_007_mesh0[960];
extern Uint8 opaque_display_list_al_stadium_land_006_mesh0[960];
extern Uint8 opaque_display_list_al_stadium_land_005_mesh0[704];
extern Uint8 opaque_display_list_al_stadium_land_004_mesh0[704];
extern Uint8 opaque_display_list_al_stadium_land_003_mesh0[5024];
extern Uint8 transparent_display_list_al_stadium_land_003_mesh0[160];
extern Uint8 opaque_display_list_al_stadium_land_002_mesh0[736];
extern Uint8 opaque_display_list_al_stadium_land_001_mesh0[736];
extern Uint8 transparent_display_list_al_stadium_land_000_mesh0[2176];
extern Uint8 transparent_display_list_al_stadium_land_000_mesh1[3072];
extern Uint8 transparent_display_list_al_stadium_land_000_mesh2[3232];

char texname_al_stadium_cave01[] = {
ASSET_texname_al_stadium_cave01
};
char texname_al_stadium_ghero08[] = {
ASSET_texname_al_stadium_ghero08
};
char texname_al_stadium_gneut02[] = {
ASSET_texname_al_stadium_gneut02
};
char texname_al_stadium_gneut09[] = {
ASSET_texname_al_stadium_gneut09
};
char texname_al_stadium_lamp03[] = {
ASSET_texname_al_stadium_lamp03
};
char texname_al_stadium_mad01[] = {
ASSET_texname_al_stadium_mad01
};
char texname_al_stadium_cave02[] = {
ASSET_texname_al_stadium_cave02
};

NJS_TEXNAME chaostgstadium_al_stadium_land_texture_descriptors[] = {
#include "assets/ChaoStgStadium/chaostgstadium_al_stadium_land_texture_descriptors.inc"
    { chaostgstadium_al_stadium_land_texture_descriptors_fields_0(texname_al_stadium_cave01) },
    { chaostgstadium_al_stadium_land_texture_descriptors_fields_1(texname_al_stadium_ghero08) },
    { chaostgstadium_al_stadium_land_texture_descriptors_fields_2(texname_al_stadium_gneut02) },
    { chaostgstadium_al_stadium_land_texture_descriptors_fields_3(texname_al_stadium_gneut09) },
    { chaostgstadium_al_stadium_land_texture_descriptors_fields_4(texname_al_stadium_lamp03) },
    { chaostgstadium_al_stadium_land_texture_descriptors_fields_5(texname_al_stadium_mad01) },
    { chaostgstadium_al_stadium_land_texture_descriptors_fields_6(texname_al_stadium_cave02) },
};

NJS_TEXLIST chaostgstadium_al_stadium_land_texture_list = {
#include "assets/ChaoStgStadium/chaostgstadium_al_stadium_land_texture_list.inc"
    chaostgstadium_al_stadium_land_texture_list_fields_0(chaostgstadium_al_stadium_land_texture_descriptors)
};

NJS_POINT3 positions_al_stadium_land_007[86] = {
ASSET_positions_al_stadium_land_007
};

Uint32 colors0_al_stadium_land_007[86] = {
ASSET_colors0_al_stadium_land_007
};

NJS_TEX uv0_al_stadium_land_007[238] = {
ASSET_uv0_al_stadium_land_007
};

GJS_ARRAY vertex_arrays_al_stadium_land_007[4] = {
#include "assets/ChaoStgStadium/vertex_arrays_al_stadium_land_007.inc"
    { vertex_arrays_al_stadium_land_007_fields_0((void*)positions_al_stadium_land_007) },
    { vertex_arrays_al_stadium_land_007_fields_1((void*)colors0_al_stadium_land_007) },
    { vertex_arrays_al_stadium_land_007_fields_2((void*)uv0_al_stadium_land_007) },
    { vertex_arrays_al_stadium_land_007_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_stadium_land_007_mesh0[10] = {
ASSET_opaque_materials_al_stadium_land_007_mesh0
};

Uint8 opaque_display_list_al_stadium_land_007_mesh0[960] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_stadium_land_007_mesh0
};

GJS_MESHSET opaque_meshes_al_stadium_land_007[1] = {
#include "assets/ChaoStgStadium/opaque_meshes_al_stadium_land_007.inc"
    { opaque_meshes_al_stadium_land_007_fields_0((GJS_MATERIAL*)opaque_materials_al_stadium_land_007_mesh0, (void*)opaque_display_list_al_stadium_land_007_mesh0) },
};

GJS_MODEL model_al_stadium_land_007 = {
#include "assets/ChaoStgStadium/model_al_stadium_land_007.inc"
    model_al_stadium_land_007_fields_0((GJS_ARRAY*)vertex_arrays_al_stadium_land_007, NULL, (GJS_MESHSET*)opaque_meshes_al_stadium_land_007, NULL)
};

GJS_OBJECT object_al_stadium_land_007 = {
#include "assets/ChaoStgStadium/object_al_stadium_land_007.inc"
    object_al_stadium_land_007_fields_0((void*)&model_al_stadium_land_007, NULL, NULL)
};

NJS_POINT3 positions_al_stadium_land_006[88] = {
ASSET_positions_al_stadium_land_006
};

Uint32 colors0_al_stadium_land_006[88] = {
ASSET_colors0_al_stadium_land_006
};

NJS_TEX uv0_al_stadium_land_006[242] = {
ASSET_uv0_al_stadium_land_006
};

GJS_ARRAY vertex_arrays_al_stadium_land_006[4] = {
#include "assets/ChaoStgStadium/vertex_arrays_al_stadium_land_006.inc"
    { vertex_arrays_al_stadium_land_006_fields_0((void*)positions_al_stadium_land_006) },
    { vertex_arrays_al_stadium_land_006_fields_1((void*)colors0_al_stadium_land_006) },
    { vertex_arrays_al_stadium_land_006_fields_2((void*)uv0_al_stadium_land_006) },
    { vertex_arrays_al_stadium_land_006_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_stadium_land_006_mesh0[10] = {
ASSET_opaque_materials_al_stadium_land_006_mesh0
};

Uint8 opaque_display_list_al_stadium_land_006_mesh0[960] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_stadium_land_006_mesh0
};

GJS_MESHSET opaque_meshes_al_stadium_land_006[1] = {
#include "assets/ChaoStgStadium/opaque_meshes_al_stadium_land_006.inc"
    { opaque_meshes_al_stadium_land_006_fields_0((GJS_MATERIAL*)opaque_materials_al_stadium_land_006_mesh0, (void*)opaque_display_list_al_stadium_land_006_mesh0) },
};

GJS_MODEL model_al_stadium_land_006 = {
#include "assets/ChaoStgStadium/model_al_stadium_land_006.inc"
    model_al_stadium_land_006_fields_0((GJS_ARRAY*)vertex_arrays_al_stadium_land_006, NULL, (GJS_MESHSET*)opaque_meshes_al_stadium_land_006, NULL)
};

GJS_OBJECT object_al_stadium_land_006 = {
#include "assets/ChaoStgStadium/object_al_stadium_land_006.inc"
    object_al_stadium_land_006_fields_0((void*)&model_al_stadium_land_006, NULL, NULL)
};

NJS_POINT3 positions_al_stadium_land_005[111] = {
ASSET_positions_al_stadium_land_005
};

Uint32 colors0_al_stadium_land_005[111] = {
ASSET_colors0_al_stadium_land_005
};

NJS_TEX uv0_al_stadium_land_005[188] = {
ASSET_uv0_al_stadium_land_005
};

GJS_ARRAY vertex_arrays_al_stadium_land_005[4] = {
#include "assets/ChaoStgStadium/vertex_arrays_al_stadium_land_005.inc"
    { vertex_arrays_al_stadium_land_005_fields_0((void*)positions_al_stadium_land_005) },
    { vertex_arrays_al_stadium_land_005_fields_1((void*)colors0_al_stadium_land_005) },
    { vertex_arrays_al_stadium_land_005_fields_2((void*)uv0_al_stadium_land_005) },
    { vertex_arrays_al_stadium_land_005_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_stadium_land_005_mesh0[10] = {
ASSET_opaque_materials_al_stadium_land_005_mesh0
};

Uint8 opaque_display_list_al_stadium_land_005_mesh0[704] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_stadium_land_005_mesh0
};

GJS_MESHSET opaque_meshes_al_stadium_land_005[1] = {
#include "assets/ChaoStgStadium/opaque_meshes_al_stadium_land_005.inc"
    { opaque_meshes_al_stadium_land_005_fields_0((GJS_MATERIAL*)opaque_materials_al_stadium_land_005_mesh0, (void*)opaque_display_list_al_stadium_land_005_mesh0) },
};

GJS_MODEL model_al_stadium_land_005 = {
#include "assets/ChaoStgStadium/model_al_stadium_land_005.inc"
    model_al_stadium_land_005_fields_0((GJS_ARRAY*)vertex_arrays_al_stadium_land_005, NULL, (GJS_MESHSET*)opaque_meshes_al_stadium_land_005, NULL)
};

GJS_OBJECT object_al_stadium_land_005 = {
#include "assets/ChaoStgStadium/object_al_stadium_land_005.inc"
    object_al_stadium_land_005_fields_0((void*)&model_al_stadium_land_005, NULL, NULL)
};

NJS_POINT3 positions_al_stadium_land_004[116] = {
ASSET_positions_al_stadium_land_004
};

Uint32 colors0_al_stadium_land_004[116] = {
ASSET_colors0_al_stadium_land_004
};

NJS_TEX uv0_al_stadium_land_004[188] = {
ASSET_uv0_al_stadium_land_004
};

GJS_ARRAY vertex_arrays_al_stadium_land_004[4] = {
#include "assets/ChaoStgStadium/vertex_arrays_al_stadium_land_004.inc"
    { vertex_arrays_al_stadium_land_004_fields_0((void*)positions_al_stadium_land_004) },
    { vertex_arrays_al_stadium_land_004_fields_1((void*)colors0_al_stadium_land_004) },
    { vertex_arrays_al_stadium_land_004_fields_2((void*)uv0_al_stadium_land_004) },
    { vertex_arrays_al_stadium_land_004_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_stadium_land_004_mesh0[10] = {
ASSET_opaque_materials_al_stadium_land_004_mesh0
};

Uint8 opaque_display_list_al_stadium_land_004_mesh0[704] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_stadium_land_004_mesh0
};

GJS_MESHSET opaque_meshes_al_stadium_land_004[1] = {
#include "assets/ChaoStgStadium/opaque_meshes_al_stadium_land_004.inc"
    { opaque_meshes_al_stadium_land_004_fields_0((GJS_MATERIAL*)opaque_materials_al_stadium_land_004_mesh0, (void*)opaque_display_list_al_stadium_land_004_mesh0) },
};

GJS_MODEL model_al_stadium_land_004 = {
#include "assets/ChaoStgStadium/model_al_stadium_land_004.inc"
    model_al_stadium_land_004_fields_0((GJS_ARRAY*)vertex_arrays_al_stadium_land_004, NULL, (GJS_MESHSET*)opaque_meshes_al_stadium_land_004, NULL)
};

GJS_OBJECT object_al_stadium_land_004 = {
#include "assets/ChaoStgStadium/object_al_stadium_land_004.inc"
    object_al_stadium_land_004_fields_0((void*)&model_al_stadium_land_004, NULL, NULL)
};

NJS_POINT3 positions_al_stadium_land_003[335] = {
ASSET_positions_al_stadium_land_003
};

Uint32 colors0_al_stadium_land_003[335] = {
ASSET_colors0_al_stadium_land_003
};

NJS_TEX uv0_al_stadium_land_003[682] = {
ASSET_uv0_al_stadium_land_003
};

GJS_ARRAY vertex_arrays_al_stadium_land_003[4] = {
#include "assets/ChaoStgStadium/vertex_arrays_al_stadium_land_003.inc"
    { vertex_arrays_al_stadium_land_003_fields_0((void*)positions_al_stadium_land_003) },
    { vertex_arrays_al_stadium_land_003_fields_1((void*)colors0_al_stadium_land_003) },
    { vertex_arrays_al_stadium_land_003_fields_2((void*)uv0_al_stadium_land_003) },
    { vertex_arrays_al_stadium_land_003_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_stadium_land_003_mesh0[10] = {
ASSET_opaque_materials_al_stadium_land_003_mesh0
};

Uint8 opaque_display_list_al_stadium_land_003_mesh0[5024] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_stadium_land_003_mesh0
};

GJS_MESHSET opaque_meshes_al_stadium_land_003[1] = {
#include "assets/ChaoStgStadium/opaque_meshes_al_stadium_land_003.inc"
    { opaque_meshes_al_stadium_land_003_fields_0((GJS_MATERIAL*)opaque_materials_al_stadium_land_003_mesh0, (void*)opaque_display_list_al_stadium_land_003_mesh0) },
};

GJS_MATERIAL transparent_materials_al_stadium_land_003_mesh0[10] = {
ASSET_transparent_materials_al_stadium_land_003_mesh0
};

Uint8 transparent_display_list_al_stadium_land_003_mesh0[160] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_stadium_land_003_mesh0
};

GJS_MESHSET transparent_meshes_al_stadium_land_003[1] = {
#include "assets/ChaoStgStadium/transparent_meshes_al_stadium_land_003.inc"
    { transparent_meshes_al_stadium_land_003_fields_0((GJS_MATERIAL*)transparent_materials_al_stadium_land_003_mesh0, (void*)transparent_display_list_al_stadium_land_003_mesh0) },
};

GJS_MODEL model_al_stadium_land_003 = {
#include "assets/ChaoStgStadium/model_al_stadium_land_003.inc"
    model_al_stadium_land_003_fields_0((GJS_ARRAY*)vertex_arrays_al_stadium_land_003, NULL, (GJS_MESHSET*)opaque_meshes_al_stadium_land_003, (GJS_MESHSET*)transparent_meshes_al_stadium_land_003)
};

GJS_OBJECT object_al_stadium_land_003 = {
#include "assets/ChaoStgStadium/object_al_stadium_land_003.inc"
    object_al_stadium_land_003_fields_0((void*)&model_al_stadium_land_003, NULL, NULL)
};

NJS_POINT3 positions_al_stadium_land_002[103] = {
ASSET_positions_al_stadium_land_002
};

Uint32 colors0_al_stadium_land_002[103] = {
ASSET_colors0_al_stadium_land_002
};

NJS_TEX uv0_al_stadium_land_002[199] = {
ASSET_uv0_al_stadium_land_002
};

GJS_ARRAY vertex_arrays_al_stadium_land_002[4] = {
#include "assets/ChaoStgStadium/vertex_arrays_al_stadium_land_002.inc"
    { vertex_arrays_al_stadium_land_002_fields_0((void*)positions_al_stadium_land_002) },
    { vertex_arrays_al_stadium_land_002_fields_1((void*)colors0_al_stadium_land_002) },
    { vertex_arrays_al_stadium_land_002_fields_2((void*)uv0_al_stadium_land_002) },
    { vertex_arrays_al_stadium_land_002_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_stadium_land_002_mesh0[10] = {
ASSET_opaque_materials_al_stadium_land_002_mesh0
};

Uint8 opaque_display_list_al_stadium_land_002_mesh0[736] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_stadium_land_002_mesh0
};

GJS_MESHSET opaque_meshes_al_stadium_land_002[1] = {
#include "assets/ChaoStgStadium/opaque_meshes_al_stadium_land_002.inc"
    { opaque_meshes_al_stadium_land_002_fields_0((GJS_MATERIAL*)opaque_materials_al_stadium_land_002_mesh0, (void*)opaque_display_list_al_stadium_land_002_mesh0) },
};

GJS_MODEL model_al_stadium_land_002 = {
#include "assets/ChaoStgStadium/model_al_stadium_land_002.inc"
    model_al_stadium_land_002_fields_0((GJS_ARRAY*)vertex_arrays_al_stadium_land_002, NULL, (GJS_MESHSET*)opaque_meshes_al_stadium_land_002, NULL)
};

GJS_OBJECT object_al_stadium_land_002 = {
#include "assets/ChaoStgStadium/object_al_stadium_land_002.inc"
    object_al_stadium_land_002_fields_0((void*)&model_al_stadium_land_002, NULL, NULL)
};

NJS_POINT3 positions_al_stadium_land_001[103] = {
ASSET_positions_al_stadium_land_001
};

Uint32 colors0_al_stadium_land_001[103] = {
ASSET_colors0_al_stadium_land_001
};

NJS_TEX uv0_al_stadium_land_001[205] = {
ASSET_uv0_al_stadium_land_001
};

GJS_ARRAY vertex_arrays_al_stadium_land_001[4] = {
#include "assets/ChaoStgStadium/vertex_arrays_al_stadium_land_001.inc"
    { vertex_arrays_al_stadium_land_001_fields_0((void*)positions_al_stadium_land_001) },
    { vertex_arrays_al_stadium_land_001_fields_1((void*)colors0_al_stadium_land_001) },
    { vertex_arrays_al_stadium_land_001_fields_2((void*)uv0_al_stadium_land_001) },
    { vertex_arrays_al_stadium_land_001_fields_3(NULL) },
};

GJS_MATERIAL opaque_materials_al_stadium_land_001_mesh0[10] = {
ASSET_opaque_materials_al_stadium_land_001_mesh0
};

Uint8 opaque_display_list_al_stadium_land_001_mesh0[736] __attribute__((aligned(32))) = {
ASSET_opaque_display_list_al_stadium_land_001_mesh0
};

GJS_MESHSET opaque_meshes_al_stadium_land_001[1] = {
#include "assets/ChaoStgStadium/opaque_meshes_al_stadium_land_001.inc"
    { opaque_meshes_al_stadium_land_001_fields_0((GJS_MATERIAL*)opaque_materials_al_stadium_land_001_mesh0, (void*)opaque_display_list_al_stadium_land_001_mesh0) },
};

GJS_MODEL model_al_stadium_land_001 = {
#include "assets/ChaoStgStadium/model_al_stadium_land_001.inc"
    model_al_stadium_land_001_fields_0((GJS_ARRAY*)vertex_arrays_al_stadium_land_001, NULL, (GJS_MESHSET*)opaque_meshes_al_stadium_land_001, NULL)
};

GJS_OBJECT object_al_stadium_land_001 = {
#include "assets/ChaoStgStadium/object_al_stadium_land_001.inc"
    object_al_stadium_land_001_fields_0((void*)&model_al_stadium_land_001, NULL, NULL)
};

NJS_POINT3 positions_al_stadium_land_000[765] = {
ASSET_positions_al_stadium_land_000
};

Uint32 colors0_al_stadium_land_000[765] = {
ASSET_colors0_al_stadium_land_000
};

NJS_TEX uv0_al_stadium_land_000[1238] = {
ASSET_uv0_al_stadium_land_000
};

GJS_ARRAY vertex_arrays_al_stadium_land_000[4] = {
#include "assets/ChaoStgStadium/vertex_arrays_al_stadium_land_000.inc"
    { vertex_arrays_al_stadium_land_000_fields_0((void*)positions_al_stadium_land_000) },
    { vertex_arrays_al_stadium_land_000_fields_1((void*)colors0_al_stadium_land_000) },
    { vertex_arrays_al_stadium_land_000_fields_2((void*)uv0_al_stadium_land_000) },
    { vertex_arrays_al_stadium_land_000_fields_3(NULL) },
};

GJS_MATERIAL transparent_materials_al_stadium_land_000_mesh0[10] = {
ASSET_transparent_materials_al_stadium_land_000_mesh0
};

GJS_MATERIAL transparent_materials_al_stadium_land_000_mesh1[2] = {
ASSET_transparent_materials_al_stadium_land_000_mesh1
};

GJS_MATERIAL transparent_materials_al_stadium_land_000_mesh2[2] = {
ASSET_transparent_materials_al_stadium_land_000_mesh2
};

Uint8 transparent_display_list_al_stadium_land_000_mesh0[2176] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_stadium_land_000_mesh0
};

Uint8 transparent_display_list_al_stadium_land_000_mesh1[3072] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_stadium_land_000_mesh1
};

Uint8 transparent_display_list_al_stadium_land_000_mesh2[3232] __attribute__((aligned(32))) = {
ASSET_transparent_display_list_al_stadium_land_000_mesh2
};

GJS_MESHSET transparent_meshes_al_stadium_land_000[3] = {
#include "assets/ChaoStgStadium/transparent_meshes_al_stadium_land_000.inc"
    { transparent_meshes_al_stadium_land_000_fields_0((GJS_MATERIAL*)transparent_materials_al_stadium_land_000_mesh0, (void*)transparent_display_list_al_stadium_land_000_mesh0) },
    { transparent_meshes_al_stadium_land_000_fields_1((GJS_MATERIAL*)transparent_materials_al_stadium_land_000_mesh1, (void*)transparent_display_list_al_stadium_land_000_mesh1) },
    { transparent_meshes_al_stadium_land_000_fields_2((GJS_MATERIAL*)transparent_materials_al_stadium_land_000_mesh2, (void*)transparent_display_list_al_stadium_land_000_mesh2) },
};

GJS_MODEL model_al_stadium_land_000 = {
#include "assets/ChaoStgStadium/model_al_stadium_land_000.inc"
    model_al_stadium_land_000_fields_0((GJS_ARRAY*)vertex_arrays_al_stadium_land_000, NULL, NULL, (GJS_MESHSET*)transparent_meshes_al_stadium_land_000)
};

GJS_OBJECT object_al_stadium_land_000 = {
#include "assets/ChaoStgStadium/object_al_stadium_land_000.inc"
    object_al_stadium_land_000_fields_0((void*)&model_al_stadium_land_000, NULL, NULL)
};

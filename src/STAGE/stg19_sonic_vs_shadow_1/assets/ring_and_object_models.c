#include "assets/stg19D/ring_and_object_models.inc"

/* O-ring runtime data and its neighboring object model bank. */

#include "OBJECT/chunk_geometry.h"
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/ninja/njdraw.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/file_ctl.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

typedef struct {
    Uint32 packed;
    NJS_POINT3 **slot;
} CONTROL_SLOT;
extern CONTROL_SLOT sonic_shadow_message_point_registrations[16];

CONTROL_SLOT sonic_shadow_message_point_registrations[16] __attribute__((aligned(32))) = {
#include "assets/stg19D/sonic_shadow_message_point_registrations.inc"
    { sonic_shadow_message_point_registrations_fields_0(NULL) },
    { sonic_shadow_message_point_registrations_fields_1(NULL) },
    { sonic_shadow_message_point_registrations_fields_2(NULL) },
    { sonic_shadow_message_point_registrations_fields_3(NULL) },
    { sonic_shadow_message_point_registrations_fields_4(NULL) },
    { sonic_shadow_message_point_registrations_fields_5(NULL) },
    { sonic_shadow_message_point_registrations_fields_6(NULL) },
    { sonic_shadow_message_point_registrations_fields_7(NULL) },
    { sonic_shadow_message_point_registrations_fields_8(NULL) },
    { sonic_shadow_message_point_registrations_fields_9(NULL) },
    { sonic_shadow_message_point_registrations_fields_10(NULL) },
    { sonic_shadow_message_point_registrations_fields_11(NULL) },
    { sonic_shadow_message_point_registrations_fields_12(NULL) },
    { sonic_shadow_message_point_registrations_fields_13(NULL) },
    { sonic_shadow_message_point_registrations_fields_14(NULL) },
    { sonic_shadow_message_point_registrations_fields_15(NULL) },
};

extern char sonic_shadow_sikake_01_128_label_3[14];
extern char TextureNameSikake02128[14];
extern char TextureNameSikake0364[13];
extern char sonic_shadow_sikake_04_64_label_3[13];
extern char TextureNameSikake1264[13];
extern char sonic_shadow_sikake_13_64_label[13];
extern char TextureNameSikake1664[13];

char sonic_shadow_sikake_01_128_label_3[14] __attribute__((aligned(4))) = "sikake_01_128";

char TextureNameSikake02128[14] __attribute__((aligned(4))) = "sikake_02_128";

char TextureNameSikake0364[13] __attribute__((aligned(4))) = "sikake_03_64";

char sonic_shadow_sikake_04_64_label_3[13] __attribute__((aligned(4))) = "sikake_04_64";

char TextureNameSikake1264[13] __attribute__((aligned(4))) = "sikake_12_64";

char sonic_shadow_sikake_13_64_label[13] __attribute__((aligned(4))) = "sikake_13_64";

char TextureNameSikake1664[13] __attribute__((aligned(4))) = "sikake_16_64";

NJS_TEXNAME sonic_shadow_ring_and_object_models_texture_names[7] = {
#include "assets/stg19D/sonic_shadow_ring_and_object_models_texture_names.inc"
    { sonic_shadow_ring_and_object_models_texture_names_fields_0(sonic_shadow_sikake_01_128_label_3) },
    { sonic_shadow_ring_and_object_models_texture_names_fields_1(TextureNameSikake02128) },
    { sonic_shadow_ring_and_object_models_texture_names_fields_2(TextureNameSikake0364) },
    { sonic_shadow_ring_and_object_models_texture_names_fields_3(sonic_shadow_sikake_04_64_label_3) },
    { sonic_shadow_ring_and_object_models_texture_names_fields_4(TextureNameSikake1264) },
    { sonic_shadow_ring_and_object_models_texture_names_fields_5(sonic_shadow_sikake_13_64_label) },
    { sonic_shadow_ring_and_object_models_texture_names_fields_6(TextureNameSikake1664) },
};

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[52];
    Uint32 end;
} CnkNormalStream52;
extern NJS_TEXLIST rotating_pickup_texture_list_01;
extern Sint16 sonic_shadow_object_meshes_chunk_object_model_polygon_list[520];
extern CnkNormalStream52 sonic_shadow_ring_and_object_models_vertex_list;

NJS_TEXLIST rotating_pickup_texture_list_01 = {
#include "assets/stg19D/rotating_pickup_texture_list_01.inc"
    rotating_pickup_texture_list_01_fields_0(sonic_shadow_ring_and_object_models_texture_names)
};

Sint16 sonic_shadow_object_meshes_chunk_object_model_polygon_list[520] = {
ASSET_sonic_shadow_object_meshes_chunk_object_model_polygon_list
};

CnkNormalStream52 sonic_shadow_ring_and_object_models_vertex_list = {
ASSET_sonic_shadow_ring_and_object_models_vertex_list
};

#include "assets/stg19D/ring_and_object_models_materials.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
size_assert(CnkNormalStream52,1260);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[71];
    Uint32 end;
} CnkNormalStream71;
size_assert(CnkNormalStream71,1716);
extern NJS_CNK_MODEL sonic_shadow_object_meshes_chunk_object_model;
extern NJS_CNK_OBJECT sonic_shadow_object_meshes_chunk_object;
extern Sint16 sonic_shadow_object_meshes_signed_halfwords_2[647];
extern CnkNormalStream71 sonic_shadow_object_meshes_vertex_list;
extern NJS_CNK_MODEL sonic_shadow_object_meshes_chunk_models_2;
extern Sint16 sonic_shadow_object_meshes_chunk_object_model_polygon_list[520];
extern CnkNormalStream52 sonic_shadow_ring_and_object_models_vertex_list;

NJS_CNK_MODEL sonic_shadow_object_meshes_chunk_object_model = {
#include "assets/stg19D/sonic_shadow_object_meshes_chunk_object_model.inc"
    sonic_shadow_object_meshes_chunk_object_model_fields_0((Sint32*)&sonic_shadow_ring_and_object_models_vertex_list, sonic_shadow_object_meshes_chunk_object_model_polygon_list)
};

NJS_CNK_OBJECT sonic_shadow_object_meshes_chunk_object = {
#include "assets/stg19D/sonic_shadow_object_meshes_chunk_object.inc"
    sonic_shadow_object_meshes_chunk_object_fields_0(&sonic_shadow_object_meshes_chunk_object_model, NULL, NULL)
};

Sint16 sonic_shadow_object_meshes_signed_halfwords_2[647] = {
ASSET_sonic_shadow_object_meshes_signed_halfwords_2
};

CnkNormalStream71 sonic_shadow_object_meshes_vertex_list = {
ASSET_sonic_shadow_object_meshes_vertex_list
};

NJS_CNK_MODEL sonic_shadow_object_meshes_chunk_models_2 = {
#include "assets/stg19D/sonic_shadow_object_meshes_chunk_models_2.inc"
    sonic_shadow_object_meshes_chunk_models_2_fields_0((Sint32*)&sonic_shadow_object_meshes_vertex_list, sonic_shadow_object_meshes_signed_halfwords_2)
};

/* Object meshes and their linked model records. */

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[4];
    Uint32 end;
} CnkDiffuseStream4;
extern char sonic_shadow_sikake_13_64_label[13];
extern NJS_CNK_OBJECT sonic_shadow_object_meshes_chunk_object;
extern NJS_CNK_MODEL sonic_shadow_object_meshes_chunk_models_2;
extern NJS_CNK_OBJECT rotating_pickup_chunk_object_01;
extern NJS_TEXNAME sonic_shadow_object_meshes_texture_names[1];
extern NJS_TEXLIST rotating_pickup_texture_list_02;
extern Sint16 sonic_shadow_object_meshes_chunk_model_3_polygon_list[26];
extern CnkDiffuseStream4 rotating_pickup_unsigned_word;
extern NJS_CNK_MODEL sonic_shadow_object_meshes_chunk_model_3;
extern NJS_CNK_OBJECT rotating_pickup_chunk_object_02;
extern NJS_POINT3 sonic_shadow_object_meshes_points[52];
extern NJS_VECTOR sonic_shadow_object_meshes_vectors[52];
extern NJS_TEX sonic_shadow_object_meshes_textures[153];
extern GJS_ARRAY sonic_shadow_vertex_models_geometry_object_model_vertex_arrays[4];
extern GJS_MATERIAL sonic_shadow_object_meshes_geometry_materials_1[10];
extern GJS_MATERIAL sonic_shadow_object_meshes_geometry_materials_2[1];

NJS_CNK_OBJECT rotating_pickup_chunk_object_01 = {
#include "assets/stg19D/rotating_pickup_chunk_object_01.inc"
    rotating_pickup_chunk_object_01_fields_0(&sonic_shadow_object_meshes_chunk_models_2, &sonic_shadow_object_meshes_chunk_object, NULL)
};

NJS_TEXNAME sonic_shadow_object_meshes_texture_names[1] = {
#include "assets/stg19D/sonic_shadow_object_meshes_texture_names.inc"
    { sonic_shadow_object_meshes_texture_names_fields_0(sonic_shadow_sikake_13_64_label) },
};

NJS_TEXLIST rotating_pickup_texture_list_02 = {
#include "assets/stg19D/rotating_pickup_texture_list_02.inc"
    rotating_pickup_texture_list_02_fields_0(sonic_shadow_object_meshes_texture_names)
};

Sint16 sonic_shadow_object_meshes_chunk_model_3_polygon_list[26] = {
ASSET_sonic_shadow_object_meshes_chunk_model_3_polygon_list
};

CnkDiffuseStream4 rotating_pickup_unsigned_word = {
ASSET_rotating_pickup_unsigned_word
};

NJS_CNK_MODEL sonic_shadow_object_meshes_chunk_model_3 = {
#include "assets/stg19D/sonic_shadow_object_meshes_chunk_model_3.inc"
    sonic_shadow_object_meshes_chunk_model_3_fields_0((Sint32*)&rotating_pickup_unsigned_word, sonic_shadow_object_meshes_chunk_model_3_polygon_list)
};

NJS_CNK_OBJECT rotating_pickup_chunk_object_02 = {
#include "assets/stg19D/rotating_pickup_chunk_object_02.inc"
    rotating_pickup_chunk_object_02_fields_0(&sonic_shadow_object_meshes_chunk_model_3, NULL, NULL)
};

NJS_POINT3 sonic_shadow_object_meshes_points[52] = {
ASSET_sonic_shadow_object_meshes_points
};

NJS_VECTOR sonic_shadow_object_meshes_vectors[52] = {
ASSET_sonic_shadow_object_meshes_vectors
};

NJS_TEX sonic_shadow_object_meshes_textures[153] = {
ASSET_sonic_shadow_object_meshes_textures
};

GJS_ARRAY sonic_shadow_vertex_models_geometry_object_model_vertex_arrays[4] = {
#include "assets/stg19D/sonic/shadow_vertex_models_geometry_object_model_vertex_arrays.inc"
    shadow_vertex_models_geometry_object_model_vertex_arrays_fields_0(sonic_shadow_object_meshes_points, sonic_shadow_object_meshes_vectors, sonic_shadow_object_meshes_textures),
};

GJS_MATERIAL sonic_shadow_object_meshes_geometry_materials_1[10] = {
ASSET_sonic_shadow_object_meshes_geometry_materials_1
};

GJS_MATERIAL sonic_shadow_object_meshes_geometry_materials_2[1] = {
ASSET_sonic_shadow_object_meshes_geometry_materials_2
};

#include "assets/stg57D/ginja_model_assembly.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/texture.h"

extern NJS_MATERIAL metal_harbor_2p_ginja_model_assembly_ninja_materials[1];
extern Sint16 metal_harbor_2p_ginja_model_assembly_01_model_mesh_sets_polygon_indices[60];
extern NJS_MESHSET_GC24 metal_harbor_2p_ginja_model_assembly_01_model_mesh_sets[1];
extern NJS_POINT3 metal_harbor_2p_ginja_model_assembly_points_01[26];
extern NJS_VECTOR metal_harbor_2p_ginja_model_assembly_vectors[26];
extern NJS_MODEL metal_harbor_2p_ginja_model_assembly_01_model;
extern NJS_OBJECT metal_harbor_2p_ginja_model_assembly_object_01;
extern char metal_harbor_2p_ginja_model_assembly_miu64_ig007_name[12];
extern char metal_harbor_2p_ginja_model_assembly_miu64_mh001_name[12];
extern char metal_harbor_2p_ginja_model_assembly_miu64_mh003_name[12];
extern char metal_harbor_2p_ginja_model_assembly_miu64_mh005_name[12];
extern char metal_harbor_2p_ginja_model_assembly_miu64_mh007_name[12];
extern NJS_TEXNAME metal_harbor_2p_ginja_model_assembly_texture_names[5];
extern NJS_TEXLIST BlinkingChildModelTextures;
extern NJS_POINT3 metal_harbor_2p_ginja_model_assembly_points_02[9];
extern Uint32 metal_harbor_2p_ginja_model_assembly_unsigned_words_01[9];
extern NJS_TEX metal_harbor_2p_ginja_model_assembly_texcoords_01[9];
extern GJS_ARRAY metal_harbor_2p_ginja_model_assembly_02_vertex_arrays[4];
extern GJS_MATERIAL metal_harbor_2p_ginja_model_assembly_ginja_materials_01[10];
extern Uint8 metal_harbor_2p_ginja_model_assembly_byte_stream_01[32];
extern GJS_MESHSET metal_harbor_2p_ginja_model_assembly_02_opaque_mesh_sets[1];
extern GJS_MODEL metal_harbor_2p_ginja_model_assembly_02_model;
extern GJS_OBJECT metal_harbor_2p_ginja_model_assembly_object_02;
extern NJS_POINT3 metal_harbor_2p_ginja_model_assembly_points_03[147];
extern Uint32 metal_harbor_2p_ginja_model_assembly_unsigned_words_02[147];
extern NJS_TEX metal_harbor_2p_ginja_model_assembly_texcoords_02[236];
extern GJS_ARRAY metal_harbor_2p_ginja_model_assembly_03_vertex_arrays[4];
extern GJS_MATERIAL metal_harbor_2p_ginja_model_assembly_ginja_materials_02[10];
extern GJS_MATERIAL metal_harbor_2p_ginja_model_assembly_ginja_materials_03[1];
extern GJS_MATERIAL metal_harbor_2p_ginja_model_assembly_ginja_materials_04[1];
extern Uint8 metal_harbor_2p_ginja_model_assembly_byte_stream_02[64];
extern Uint8 metal_harbor_2p_ginja_model_assembly_byte_stream_03[32];
extern Uint8 metal_harbor_2p_ginja_model_assembly_byte_stream_04[544];
extern Uint8 metal_harbor_2p_ginja_model_assembly_byte_stream_05[320];
extern GJS_MESHSET metal_harbor_2p_ginja_model_assembly_03_opaque_mesh_sets[4];
extern GJS_MATERIAL metal_harbor_2p_ginja_model_assembly_ginja_materials_05[10];
extern Uint8 metal_harbor_2p_ginja_model_assembly_byte_stream_06[96];
extern GJS_MESHSET metal_harbor_2p_ginja_model_assembly_03_transparent_mesh_sets[1];
extern GJS_MODEL metal_harbor_2p_ginja_model_assembly_model_03;
extern GJS_OBJECT BlinkingChildModelObject;

NJS_MATERIAL metal_harbor_2p_ginja_model_assembly_ninja_materials[1] = {
ASSET_metal_harbor_2p_ginja_model_assembly_ninja_materials
};

Sint16 metal_harbor_2p_ginja_model_assembly_01_model_mesh_sets_polygon_indices[60] = {
ASSET_metal_harbor_2p_ginja_model_assembly_01_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 metal_harbor_2p_ginja_model_assembly_01_model_mesh_sets[1] = {
#include "assets/stg57D/metal_harbor_2p_ginja_model_assembly_01_model_mesh_sets.inc"
    { metal_harbor_2p_ginja_model_assembly_01_model_mesh_sets_fields_0(metal_harbor_2p_ginja_model_assembly_01_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 metal_harbor_2p_ginja_model_assembly_points_01[26] = {
ASSET_metal_harbor_2p_ginja_model_assembly_points_01
};

NJS_VECTOR metal_harbor_2p_ginja_model_assembly_vectors[26] = {
ASSET_metal_harbor_2p_ginja_model_assembly_vectors
};

NJS_MODEL metal_harbor_2p_ginja_model_assembly_01_model = {
#include "assets/stg57D/metal_harbor_2p_ginja_model_assembly_01_model.inc"
    metal_harbor_2p_ginja_model_assembly_01_model_fields_0(metal_harbor_2p_ginja_model_assembly_points_01, metal_harbor_2p_ginja_model_assembly_vectors, (NJS_MESHSET*)&metal_harbor_2p_ginja_model_assembly_01_model_mesh_sets, metal_harbor_2p_ginja_model_assembly_ninja_materials)
};

NJS_OBJECT metal_harbor_2p_ginja_model_assembly_object_01 = {
#include "assets/stg57D/metal_harbor_2p_ginja_model_assembly_object_01.inc"
    metal_harbor_2p_ginja_model_assembly_object_01_fields_0(&metal_harbor_2p_ginja_model_assembly_01_model, NULL, NULL)
};

char metal_harbor_2p_ginja_model_assembly_miu64_ig007_name[12] __attribute__((aligned(4))) = "miu64_ig007";

char metal_harbor_2p_ginja_model_assembly_miu64_mh001_name[12] __attribute__((aligned(4))) = "miu64_mh001";

char metal_harbor_2p_ginja_model_assembly_miu64_mh003_name[12] __attribute__((aligned(4))) = "miu64_mh003";

char metal_harbor_2p_ginja_model_assembly_miu64_mh005_name[12] __attribute__((aligned(4))) = "miu64_mh005";

char metal_harbor_2p_ginja_model_assembly_miu64_mh007_name[12] __attribute__((aligned(4))) = "miu64_mh007";

NJS_TEXNAME metal_harbor_2p_ginja_model_assembly_texture_names[5] = {
#include "assets/stg57D/metal_harbor_2p_ginja_model_assembly_texture_names.inc"
    { metal_harbor_2p_ginja_model_assembly_texture_names_fields_0(metal_harbor_2p_ginja_model_assembly_miu64_ig007_name) },
    { metal_harbor_2p_ginja_model_assembly_texture_names_fields_1(metal_harbor_2p_ginja_model_assembly_miu64_mh001_name) },
    { metal_harbor_2p_ginja_model_assembly_texture_names_fields_2(metal_harbor_2p_ginja_model_assembly_miu64_mh003_name) },
    { metal_harbor_2p_ginja_model_assembly_texture_names_fields_3(metal_harbor_2p_ginja_model_assembly_miu64_mh005_name) },
    { metal_harbor_2p_ginja_model_assembly_texture_names_fields_4(metal_harbor_2p_ginja_model_assembly_miu64_mh007_name) },
};

NJS_TEXLIST BlinkingChildModelTextures = {
#include "assets/stg57D/BlinkingChildModelTextures.inc"
    BlinkingChildModelTextures_fields_0(metal_harbor_2p_ginja_model_assembly_texture_names)
};

NJS_POINT3 metal_harbor_2p_ginja_model_assembly_points_02[9] = {
ASSET_metal_harbor_2p_ginja_model_assembly_points_02
};

Uint32 metal_harbor_2p_ginja_model_assembly_unsigned_words_01[9] = {
ASSET_metal_harbor_2p_ginja_model_assembly_unsigned_words_01
};

NJS_TEX metal_harbor_2p_ginja_model_assembly_texcoords_01[9] = {
ASSET_metal_harbor_2p_ginja_model_assembly_texcoords_01
};

GJS_ARRAY metal_harbor_2p_ginja_model_assembly_02_vertex_arrays[4] = {
#include "assets/stg57D/metal_harbor_2p_ginja_model_assembly_02_vertex_arrays.inc"
    { metal_harbor_2p_ginja_model_assembly_02_vertex_arrays_fields_0(metal_harbor_2p_ginja_model_assembly_points_02) },
    { metal_harbor_2p_ginja_model_assembly_02_vertex_arrays_fields_1(metal_harbor_2p_ginja_model_assembly_unsigned_words_01) },
    { metal_harbor_2p_ginja_model_assembly_02_vertex_arrays_fields_2(metal_harbor_2p_ginja_model_assembly_texcoords_01) },
    { metal_harbor_2p_ginja_model_assembly_02_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL metal_harbor_2p_ginja_model_assembly_ginja_materials_01[10] = {
ASSET_metal_harbor_2p_ginja_model_assembly_ginja_materials_01
};

Uint8 metal_harbor_2p_ginja_model_assembly_byte_stream_01[32] __attribute__((aligned(32))) = {
ASSET_metal_harbor_2p_ginja_model_assembly_byte_stream_01
};

GJS_MESHSET metal_harbor_2p_ginja_model_assembly_02_opaque_mesh_sets[1] = {
#include "assets/stg57D/metal_harbor_2p_ginja_model_assembly_02_opaque_mesh_sets.inc"
    { metal_harbor_2p_ginja_model_assembly_02_opaque_mesh_sets_fields_0(metal_harbor_2p_ginja_model_assembly_ginja_materials_01, metal_harbor_2p_ginja_model_assembly_byte_stream_01) },
};

GJS_MODEL metal_harbor_2p_ginja_model_assembly_02_model = {
#include "assets/stg57D/metal_harbor_2p_ginja_model_assembly_02_model.inc"
    metal_harbor_2p_ginja_model_assembly_02_model_fields_0(metal_harbor_2p_ginja_model_assembly_02_vertex_arrays, NULL, metal_harbor_2p_ginja_model_assembly_02_opaque_mesh_sets, NULL)
};

GJS_OBJECT metal_harbor_2p_ginja_model_assembly_object_02 = {
#include "assets/stg57D/metal_harbor_2p_ginja_model_assembly_object_02.inc"
    metal_harbor_2p_ginja_model_assembly_object_02_fields_0(&metal_harbor_2p_ginja_model_assembly_02_model, NULL, NULL)
};

NJS_POINT3 metal_harbor_2p_ginja_model_assembly_points_03[147] = {
ASSET_metal_harbor_2p_ginja_model_assembly_points_03
};

Uint32 metal_harbor_2p_ginja_model_assembly_unsigned_words_02[147] = {
ASSET_metal_harbor_2p_ginja_model_assembly_unsigned_words_02
};

NJS_TEX metal_harbor_2p_ginja_model_assembly_texcoords_02[236] = {
ASSET_metal_harbor_2p_ginja_model_assembly_texcoords_02
};

GJS_ARRAY metal_harbor_2p_ginja_model_assembly_03_vertex_arrays[4] = {
#include "assets/stg57D/metal_harbor_2p_ginja_model_assembly_03_vertex_arrays.inc"
    { metal_harbor_2p_ginja_model_assembly_03_vertex_arrays_fields_0(metal_harbor_2p_ginja_model_assembly_points_03) },
    { metal_harbor_2p_ginja_model_assembly_03_vertex_arrays_fields_1(metal_harbor_2p_ginja_model_assembly_unsigned_words_02) },
    { metal_harbor_2p_ginja_model_assembly_03_vertex_arrays_fields_2(metal_harbor_2p_ginja_model_assembly_texcoords_02) },
    { metal_harbor_2p_ginja_model_assembly_03_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL metal_harbor_2p_ginja_model_assembly_ginja_materials_02[10] = {
ASSET_metal_harbor_2p_ginja_model_assembly_ginja_materials_02
};

GJS_MATERIAL metal_harbor_2p_ginja_model_assembly_ginja_materials_03[1] = {
ASSET_metal_harbor_2p_ginja_model_assembly_ginja_materials_03
};

GJS_MATERIAL metal_harbor_2p_ginja_model_assembly_ginja_materials_04[1] = {
ASSET_metal_harbor_2p_ginja_model_assembly_ginja_materials_04
};

Uint8 metal_harbor_2p_ginja_model_assembly_byte_stream_02[64] __attribute__((aligned(32))) = {
ASSET_metal_harbor_2p_ginja_model_assembly_byte_stream_02
};

Uint8 metal_harbor_2p_ginja_model_assembly_byte_stream_03[32] __attribute__((aligned(32))) = {
ASSET_metal_harbor_2p_ginja_model_assembly_byte_stream_03
};

Uint8 metal_harbor_2p_ginja_model_assembly_byte_stream_04[544] __attribute__((aligned(32))) = {
ASSET_metal_harbor_2p_ginja_model_assembly_byte_stream_04
};

Uint8 metal_harbor_2p_ginja_model_assembly_byte_stream_05[320] __attribute__((aligned(32))) = {
ASSET_metal_harbor_2p_ginja_model_assembly_byte_stream_05
};

GJS_MESHSET metal_harbor_2p_ginja_model_assembly_03_opaque_mesh_sets[4] = {
#include "assets/stg57D/metal_harbor_2p_ginja_model_assembly_03_opaque_mesh_sets.inc"
    { metal_harbor_2p_ginja_model_assembly_03_opaque_mesh_sets_fields_0(metal_harbor_2p_ginja_model_assembly_ginja_materials_02, metal_harbor_2p_ginja_model_assembly_byte_stream_02) },
    { metal_harbor_2p_ginja_model_assembly_03_opaque_mesh_sets_fields_1(metal_harbor_2p_ginja_model_assembly_ginja_materials_03, metal_harbor_2p_ginja_model_assembly_byte_stream_03) },
    { metal_harbor_2p_ginja_model_assembly_03_opaque_mesh_sets_fields_2(metal_harbor_2p_ginja_model_assembly_ginja_materials_04, metal_harbor_2p_ginja_model_assembly_byte_stream_04) },
    { metal_harbor_2p_ginja_model_assembly_03_opaque_mesh_sets_fields_3(NULL, metal_harbor_2p_ginja_model_assembly_byte_stream_05) },
};

GJS_MATERIAL metal_harbor_2p_ginja_model_assembly_ginja_materials_05[10] = {
ASSET_metal_harbor_2p_ginja_model_assembly_ginja_materials_05
};

Uint8 metal_harbor_2p_ginja_model_assembly_byte_stream_06[96] __attribute__((aligned(32))) = {
ASSET_metal_harbor_2p_ginja_model_assembly_byte_stream_06
};

GJS_MESHSET metal_harbor_2p_ginja_model_assembly_03_transparent_mesh_sets[1] = {
#include "assets/stg57D/metal/harbor_2p_ginja_model_assembly_03_transparent_mesh_sets.inc"
    { harbor_2p_ginja_model_assembly_03_transparent_mesh_sets_fields_0(metal_harbor_2p_ginja_model_assembly_ginja_materials_05, metal_harbor_2p_ginja_model_assembly_byte_stream_06) },
};

GJS_MODEL metal_harbor_2p_ginja_model_assembly_model_03 = {
#include "assets/stg57D/metal_harbor_2p_ginja_model_assembly_model_03.inc"
    metal_harbor_2p_ginja_model_assembly_model_03_fields_0(metal_harbor_2p_ginja_model_assembly_03_vertex_arrays, NULL, metal_harbor_2p_ginja_model_assembly_03_opaque_mesh_sets, metal_harbor_2p_ginja_model_assembly_03_transparent_mesh_sets)
};

GJS_OBJECT BlinkingChildModelObject = {
#include "assets/stg57D/BlinkingChildModelObject.inc"
    BlinkingChildModelObject_fields_0(&metal_harbor_2p_ginja_model_assembly_model_03, &metal_harbor_2p_ginja_model_assembly_object_02, NULL)
};

NJS_TEXLIST* metal_harbor_2p_ginja_model_assembly_texture_list_table[2] = { &BlinkingChildModelTextures, NULL };

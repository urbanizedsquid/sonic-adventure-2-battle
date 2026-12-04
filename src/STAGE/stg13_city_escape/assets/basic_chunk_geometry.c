#include "assets/stg13D/basic_chunk_geometry_vertex_streams.inc"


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
    CnkDiffuseVertex vertices[67];
    Uint32 end;
} CnkDiffuseStream67;
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24)==24)?1:-1];
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex)==16)?1:-1];
typedef char CheckSize_CnkDiffuseStream67[(sizeof(CnkDiffuseStream67)==1084)?1:-1];
extern char city_escape_miu128_ce002_label_2[13];
extern char city_escape_miu64_ce003_label_1[12];
extern char city_escape_scity64_16_label_2[11];
extern NJS_TEXNAME city_escape_basic_chunk_geometry_texture_list_names[3];
extern NJS_TEXLIST city_escape_basic_chunk_geometry_texture_list;
extern Sint16 city_escape_basic_chunk_geometry_polygons[430];
extern CnkDiffuseStream67 city_escape_basic_chunk_geometry_vertices;
extern NJS_CNK_MODEL city_escape_basic_chunk_geometry_chunk_model;
extern NJS_MATERIAL city_escape_basic_chunk_geometry_ninja_materials[1];
extern Sint16 city_escape_basic_chunk_geometry_object_model_meshes_1_indices[36];
extern NJS_MESHSET_GC24 city_escape_basic_chunk_geometry_object_model_meshes[1];
extern NJS_POINT3 city_escape_basic_chunk_geometry_object_model_points[12];
extern NJS_VECTOR city_escape_basic_chunk_geometry_object_model_normals[12];
extern NJS_MODEL city_escape_basic_chunk_geometry_object_model;
extern NJS_OBJECT city_escape_basic_chunk_geometry_object;

NJS_TEXNAME city_escape_basic_chunk_geometry_texture_list_names[3] = {
#include "assets/stg13D/city_escape_basic_chunk_geometry_texture_list_names.inc"
    { city_escape_basic_chunk_geometry_texture_list_names_fields_0(city_escape_miu128_ce002_label_2) },
    { city_escape_basic_chunk_geometry_texture_list_names_fields_1(city_escape_miu64_ce003_label_1) },
    { city_escape_basic_chunk_geometry_texture_list_names_fields_2(city_escape_scity64_16_label_2) },
};

NJS_TEXLIST city_escape_basic_chunk_geometry_texture_list = {
#include "assets/stg13D/city_escape_basic_chunk_geometry_texture_list.inc"
    city_escape_basic_chunk_geometry_texture_list_fields_0(city_escape_basic_chunk_geometry_texture_list_names)
};

Sint16 city_escape_basic_chunk_geometry_polygons[430] = {
ASSET_city_escape_basic_chunk_geometry_polygons
};

CnkDiffuseStream67 city_escape_basic_chunk_geometry_vertices = {
ASSET_city_escape_basic_chunk_geometry_vertices
};

NJS_CNK_MODEL city_escape_basic_chunk_geometry_chunk_model = {
#include "assets/stg13D/city_escape_basic_chunk_geometry_chunk_model.inc"
    city_escape_basic_chunk_geometry_chunk_model_fields_0((Sint32*)&city_escape_basic_chunk_geometry_vertices, city_escape_basic_chunk_geometry_polygons)
};

NJS_MATERIAL city_escape_basic_chunk_geometry_ninja_materials[1] = {
ASSET_city_escape_basic_chunk_geometry_ninja_materials
};

Sint16 city_escape_basic_chunk_geometry_object_model_meshes_1_indices[36] = {
ASSET_city_escape_basic_chunk_geometry_object_model_meshes_1_indices
};

NJS_MESHSET_GC24 city_escape_basic_chunk_geometry_object_model_meshes[1] = {
#include "assets/stg13D/city_escape_basic_chunk_geometry_object_model_meshes.inc"
    { city_escape_basic_chunk_geometry_object_model_meshes_fields_0(city_escape_basic_chunk_geometry_object_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 city_escape_basic_chunk_geometry_object_model_points[12] = {
ASSET_city_escape_basic_chunk_geometry_object_model_points
};

NJS_VECTOR city_escape_basic_chunk_geometry_object_model_normals[12] = {
ASSET_city_escape_basic_chunk_geometry_object_model_normals
};

NJS_MODEL city_escape_basic_chunk_geometry_object_model = {
#include "assets/stg13D/city_escape_basic_chunk_geometry_object_model.inc"
    city_escape_basic_chunk_geometry_object_model_fields_0(city_escape_basic_chunk_geometry_object_model_points, city_escape_basic_chunk_geometry_object_model_normals, (NJS_MESHSET*)&city_escape_basic_chunk_geometry_object_model_meshes, city_escape_basic_chunk_geometry_ninja_materials)
};

NJS_OBJECT city_escape_basic_chunk_geometry_object = {
#include "assets/stg13D/city_escape_basic_chunk_geometry_object.inc"
    city_escape_basic_chunk_geometry_object_fields_0(&city_escape_basic_chunk_geometry_object_model, NULL, NULL)
};

#include "assets/stg13D/crash_scenery_texture.inc"

#include <samt/core.h>
#include <samt/ninja/njtexture.h>

extern NJS_TEXLIST city_escape_basic_chunk_geometry_texture_list;
NJS_TEXLIST *city_escape_crash_scenery_texture_settings_texture_lists[4] = {
#include "assets/stg13D/city_escape_crash_scenery_texture_settings_texture_lists.inc"
    city_escape_crash_scenery_texture_settings_texture_lists_fields_0(&city_escape_basic_chunk_geometry_texture_list),
};
f32 shared_crash_scenery_texture_settings_float_values_1 =
ASSET_shared_crash_scenery_texture_settings_float_values_1
;
f32 shared_crash_scenery_texture_settings_float_values_2 =
ASSET_shared_crash_scenery_texture_settings_float_values_2
;

#include "assets/stg13D/basic_chunk_geometry.inc"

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
/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"
#include <STAGE/stage_texture_binding.h>
typedef struct {
    Uint16 count;
    Uint16 countPadding;
    OBJ_ITEMENTRY *entries;
} StageItemTableGC;
typedef struct {
    Uint32 flags;
    void *entries;
} StagePlayerRegion;
typedef struct {Sint32 axis[3];} StageAxisMap;
typedef struct {
    Uint32 bindingWord;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *drawModel;
} SpringAssetBinding;
typedef struct {
    Uint32 flags;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *clip;
} ClipTextureBinding;
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24)==24)?1:-1];
typedef struct {
    Uint32 packed;
    NJS_POINT3 **slot;
} CONTROL_SLOT;
typedef struct {
    NJS_TEXLIST *list;
    Uint32 reserved;
} TextureListReference;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex)==16)?1:-1];
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern NJS_POINT3 city_escape_stage_points[22];
extern Uint32 city_escape_stage_resource_unsigned_words_bank[22];
extern GJS_ARRAY city_escape_stage_vertex_arrays[3];
extern GJS_MATERIAL city_escape_stage_ginja_materials[7];

NJS_POINT3 city_escape_stage_points[22] = {
ASSET_city_escape_stage_points
};

Uint32 city_escape_stage_resource_unsigned_words_bank[22] = {
ASSET_city_escape_stage_resource_unsigned_words_bank
};

GJS_ARRAY city_escape_stage_vertex_arrays[3] = {
#include "assets/stg13D/city_escape_stage_vertex_arrays.inc"
    { city_escape_stage_vertex_arrays_fields_0(city_escape_stage_points) },
    { city_escape_stage_vertex_arrays_fields_1(city_escape_stage_resource_unsigned_words_bank) },
    { city_escape_stage_vertex_arrays_fields_2(NULL) },
};

GJS_MATERIAL city_escape_stage_ginja_materials[7] = {
ASSET_city_escape_stage_ginja_materials
};

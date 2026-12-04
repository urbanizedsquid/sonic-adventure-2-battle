#include "assets/stg16D/stonehead_texture_resources.inc"

#include "samt/core.h"
#include "samt/ninja/njtexture.h"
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
#include "OBJECT/chunk_geometry.h"
typedef struct {
    Uint32 packed;
    NJS_POINT3 **slot;
} CONTROL_SLOT;
typedef struct {
    NJS_TEXLIST *list;
    Uint32 reserved;
} TextureListReference;
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[85];
    Uint32 end;
} CnkDiffuseStream85;
extern char wild_canyon_dz_wc_shadow_sq32_label_3[18];
extern char wild_canyon_dz_wc_stonehead_f128_label_1[21];
extern char wild_canyon_dz_wc_stonehead_t128_label_1[21];
extern NJS_TEXNAME wild_canyon_stonehead_texture_resources_texture_list_names[3];
extern NJS_TEXLIST wild_canyon_stonehead_texture_resources_texture_list;
extern Sint16 wild_canyon_stonehead_texture_resources_chunk_model_polygon_list[666];
extern CnkDiffuseStream85 wild_canyon_stonehead_texture_resources_vertex_list;
extern NJS_CNK_MODEL wild_canyon_stonehead_texture_resources_chunk_model;

char wild_canyon_dz_wc_shadow_sq32_label_3[18] __attribute__((aligned(4))) = "dz_wc_shadow_sq32";
char wild_canyon_dz_wc_stonehead_f128_label_1[21] __attribute__((aligned(4))) = "dz_wc_stonehead_f128";
char wild_canyon_dz_wc_stonehead_t128_label_1[21] __attribute__((aligned(4))) = "dz_wc_stonehead_t128";

NJS_TEXNAME wild_canyon_stonehead_texture_resources_texture_list_names[3] = {
#include "assets/stg16D/wild_canyon_stonehead_texture_resources_texture_list_names.inc"
    { wild_canyon_stonehead_texture_resources_texture_list_names_fields_0(wild_canyon_dz_wc_shadow_sq32_label_3) },
    { wild_canyon_stonehead_texture_resources_texture_list_names_fields_1(wild_canyon_dz_wc_stonehead_f128_label_1) },
    { wild_canyon_stonehead_texture_resources_texture_list_names_fields_2(wild_canyon_dz_wc_stonehead_t128_label_1) },
};

NJS_TEXLIST wild_canyon_stonehead_texture_resources_texture_list = {
#include "assets/stg16D/wild_canyon_stonehead_texture_resources_texture_list.inc"
    wild_canyon_stonehead_texture_resources_texture_list_fields_0(wild_canyon_stonehead_texture_resources_texture_list_names)
};

Sint16 wild_canyon_stonehead_texture_resources_chunk_model_polygon_list[666] = {
ASSET_wild_canyon_stonehead_texture_resources_chunk_model_polygon_list
};

CnkDiffuseStream85 wild_canyon_stonehead_texture_resources_vertex_list = {
ASSET_wild_canyon_stonehead_texture_resources_vertex_list
};

NJS_CNK_MODEL wild_canyon_stonehead_texture_resources_chunk_model = {
#include "assets/stg16D/wild_canyon_stonehead_texture_resources_chunk_model.inc"
    wild_canyon_stonehead_texture_resources_chunk_model_fields_0((Sint32*)&wild_canyon_stonehead_texture_resources_vertex_list, wild_canyon_stonehead_texture_resources_chunk_model_polygon_list)
};

#include "assets/stg16D/stonehead_rail_textur.inc"

#include "samt/core.h"
#include "samt/ninja/njtexture.h"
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
/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[8];
    Uint32 end;
} CnkDiffuseStream8;
extern char wild_canyon_dz_wc_stonehead_rail64_label_1[23];
extern char wild_canyon_dz_wc_stonehead_railedga64_label_1[27];
extern NJS_TEXNAME wild_canyon_stonehead_rail_textures_texture_list_names[2];
extern NJS_TEXLIST wild_canyon_stonehead_rail_textures_texture_list;
extern Sint16 wild_canyon_stonehead_rail_textures_chunk_model_polygon_list[58];
extern CnkDiffuseStream8 wild_canyon_stonehead_rail_textures_vertex_list;
extern NJS_CNK_MODEL wild_canyon_stonehead_rail_textures_chunk_model;
extern NJS_MATERIAL wild_canyon_stonehead_rail_textures_materials[1];
extern Sint16 wild_canyon_stonehead_rail_textures_object_model_meshes_1_indices[20];
extern NJS_MESHSET_GC24 wild_canyon_stonehead_rail_textures_object_model_meshes[1];
extern NJS_POINT3 wild_canyon_stonehead_rail_textures_points[8];
extern NJS_VECTOR wild_canyon_stonehead_rail_textures_vectors[8];
extern NJS_MODEL wild_canyon_stonehead_rail_textures_object_model;
extern NJS_OBJECT wild_canyon_stonehead_rail_textures_object;

char wild_canyon_dz_wc_stonehead_rail64_label_1[23] __attribute__((aligned(4))) = "dz_wc_stonehead_rail64";
char wild_canyon_dz_wc_stonehead_railedga64_label_1[27] __attribute__((aligned(4))) = "dz_wc_stonehead_railedga64";

NJS_TEXNAME wild_canyon_stonehead_rail_textures_texture_list_names[2] = {
#include "assets/stg16D/wild_canyon_stonehead_rail_textures_texture_list_names.inc"
    { wild_canyon_stonehead_rail_textures_texture_list_names_fields_0(wild_canyon_dz_wc_stonehead_rail64_label_1) },
    { wild_canyon_stonehead_rail_textures_texture_list_names_fields_1(wild_canyon_dz_wc_stonehead_railedga64_label_1) },
};

NJS_TEXLIST wild_canyon_stonehead_rail_textures_texture_list = {
#include "assets/stg16D/wild_canyon_stonehead_rail_textures_texture_list.inc"
    wild_canyon_stonehead_rail_textures_texture_list_fields_0(wild_canyon_stonehead_rail_textures_texture_list_names)
};

Sint16 wild_canyon_stonehead_rail_textures_chunk_model_polygon_list[58] = {
ASSET_wild_canyon_stonehead_rail_textures_chunk_model_polygon_list
};

CnkDiffuseStream8 wild_canyon_stonehead_rail_textures_vertex_list = {
ASSET_wild_canyon_stonehead_rail_textures_vertex_list
};

NJS_CNK_MODEL wild_canyon_stonehead_rail_textures_chunk_model = {
#include "assets/stg16D/wild_canyon_stonehead_rail_textures_chunk_model.inc"
    wild_canyon_stonehead_rail_textures_chunk_model_fields_0((Sint32*)&wild_canyon_stonehead_rail_textures_vertex_list, wild_canyon_stonehead_rail_textures_chunk_model_polygon_list)
};

NJS_MATERIAL wild_canyon_stonehead_rail_textures_materials[1] = {
ASSET_wild_canyon_stonehead_rail_textures_materials
};

Sint16 wild_canyon_stonehead_rail_textures_object_model_meshes_1_indices[20] = {
ASSET_wild_canyon_stonehead_rail_textures_object_model_meshes_1_indices
};

NJS_MESHSET_GC24 wild_canyon_stonehead_rail_textures_object_model_meshes[1] = {
#include "assets/stg16D/wild_canyon_stonehead_rail_textures_object_model_meshes.inc"
    { wild_canyon_stonehead_rail_textures_object_model_meshes_fields_0(wild_canyon_stonehead_rail_textures_object_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 wild_canyon_stonehead_rail_textures_points[8] = {
ASSET_wild_canyon_stonehead_rail_textures_points
};

NJS_VECTOR wild_canyon_stonehead_rail_textures_vectors[8] = {
ASSET_wild_canyon_stonehead_rail_textures_vectors
};

NJS_MODEL wild_canyon_stonehead_rail_textures_object_model = {
#include "assets/stg16D/wild_canyon_stonehead_rail_textures_object_model.inc"
    wild_canyon_stonehead_rail_textures_object_model_fields_0(wild_canyon_stonehead_rail_textures_points, wild_canyon_stonehead_rail_textures_vectors, (NJS_MESHSET*)&wild_canyon_stonehead_rail_textures_object_model_meshes, wild_canyon_stonehead_rail_textures_materials)
};

NJS_OBJECT wild_canyon_stonehead_rail_textures_object = {
#include "assets/stg16D/wild_canyon_stonehead_rail_textures_object.inc"
    wild_canyon_stonehead_rail_textures_object_fields_0(&wild_canyon_stonehead_rail_textures_object_model, NULL, NULL)
};

#include "assets/stg16D/stonehead_rail_collis.inc"

#include <samt/core.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/c_colli/ccl_info.h>

extern NJS_TEXLIST wild_canyon_stonehead_texture_resources_texture_list;
extern NJS_TEXLIST wild_canyon_stonehead_rail_textures_texture_list;

NJS_TEXLIST *wild_canyon_stonehead_rail_collision_texture_lists[3] = {
#include "assets/stg16D/wild_canyon_stonehead_rail_collision_texture_lists.inc"
    wild_canyon_stonehead_rail_collision_texture_lists_fields_0(&wild_canyon_stonehead_texture_resources_texture_list, &wild_canyon_stonehead_rail_textures_texture_list),
};

CCL_INFO wild_canyon_stonehead_rail_collision_collision_shapes[2] = {
ASSET_wild_canyon_stonehead_rail_collision_collision_shapes
};

s32 wild_canyon_stonehead_rail_collision_signed_words =
ASSET_wild_canyon_stonehead_rail_collision_signed_words
;

#include "samt/core.h"
#include "samt/ninja/njtexture.h"

char wild_canyon_dz_takarabako128_label_1[17] __attribute__((aligned(4))) = "dz_takarabako128";
char wild_canyon_dz_wc_shadow_sq32_label_4[18] __attribute__((aligned(4))) = "dz_wc_shadow_sq32";

NJS_TEXNAME wild_canyon_treasure_box_texture_resources_texture_list_names[2] = {
    { wild_canyon_dz_takarabako128_label_1, NJD_TEXATTR_TYPE_FILE, 0 },
    { wild_canyon_dz_wc_shadow_sq32_label_4, NJD_TEXATTR_TYPE_FILE, 0 },
};

NJS_TEXLIST wild_canyon_treasure_box_texture_resources_texture_list = {
#include "assets/stg16D/wild_canyon_treasure_box_texture_resources_texture_list.inc"
    wild_canyon_treasure_box_texture_resources_texture_list_fields_0(wild_canyon_treasure_box_texture_resources_texture_list_names)
};

#include "assets/stg16D/treasure_box_polygons.inc"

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
/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern char wild_canyon_dz_takarabako128_label_1[17];
extern char wild_canyon_dz_wc_shadow_sq32_label_4[18];
extern NJS_TEXNAME wild_canyon_treasure_box_texture_resources_texture_list_names[2];
extern NJS_TEXLIST wild_canyon_treasure_box_texture_resources_texture_list;
extern Sint16 wild_canyon_treasure_box_meshes_chunk_model_1_polygon_list[276];

Sint16 wild_canyon_treasure_box_meshes_chunk_model_1_polygon_list[276] = {
ASSET_wild_canyon_treasure_box_meshes_chunk_model_1_polygon_list
};

#include "assets/stg16D/treasure_box_meshes.inc"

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
/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[52];
    Uint32 end;
} CnkDiffuseStream52;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[58];
    Uint32 end;
} CnkDiffuseStream58;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[34];
    Uint32 end;
} CnkDiffuseStream34;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[36];
    Uint32 end;
} CnkDiffuseStream36;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[32];
    Uint32 end;
} CnkDiffuseStream32;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[24];
    Uint32 end;
} CnkDiffuseStream24;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[16];
    Uint32 end;
} CnkDiffuseStream16;
extern char wild_canyon_dz_takarabako128_label_1[17];
extern char wild_canyon_dz_wc_shadow_sq32_label_4[18];
extern Sint16 wild_canyon_treasure_box_meshes_chunk_model_1_polygon_list[276];
extern CnkDiffuseStream52 wild_canyon_treasure_box_meshes_vertex_list_1;
extern NJS_CNK_MODEL wild_canyon_treasure_box_meshes_chunk_model_1;
extern NJS_TEXNAME wild_canyon_treasure_box_meshes_texture_list_1_names[2];
extern NJS_TEXLIST wild_canyon_treasure_box_meshes_texture_list_1;
extern Sint16 wild_canyon_treasure_box_meshes_chunk_model_2_polygon_list[292];
extern CnkDiffuseStream58 wild_canyon_treasure_box_meshes_vertex_list_2;
extern NJS_CNK_MODEL wild_canyon_treasure_box_meshes_chunk_model_2;
extern NJS_MATERIAL wild_canyon_treasure_box_meshes_materials[1];
extern Sint16 wild_canyon_treasure_box_meshes_object_model_meshes_1_indices[32];
extern NJS_MESHSET_GC24 wild_canyon_treasure_box_meshes_object_model_meshes[1];
extern NJS_POINT3 wild_canyon_treasure_box_meshes_points[14];
extern NJS_VECTOR wild_canyon_treasure_box_meshes_vectors[14];
extern NJS_MODEL wild_canyon_treasure_box_meshes_object_model;
extern NJS_OBJECT wild_canyon_treasure_box_meshes_object;
extern NJS_TEXNAME wild_canyon_treasure_box_meshes_texture_list_2_names[1];
extern NJS_TEXLIST wild_canyon_treasure_box_meshes_texture_list_2;
extern Sint16 wild_canyon_treasure_box_meshes_chunk_model_3_polygon_list[222];
extern CnkDiffuseStream34 wild_canyon_treasure_box_meshes_vertex_list_3;
extern NJS_CNK_MODEL wild_canyon_treasure_box_meshes_chunk_model_3;
extern NJS_TEXNAME wild_canyon_treasure_box_meshes_texture_list_3_names[1];
extern NJS_TEXLIST wild_canyon_treasure_box_meshes_texture_list_3;
extern Sint16 wild_canyon_treasure_box_meshes_chunk_model_4_polygon_list[130];
extern CnkDiffuseStream36 wild_canyon_treasure_box_meshes_vertex_list_4;
extern NJS_CNK_MODEL wild_canyon_treasure_box_meshes_chunk_model_4;
extern NJS_TEXNAME wild_canyon_treasure_box_meshes_texture_list_4_names[1];
extern NJS_TEXLIST wild_canyon_treasure_box_meshes_texture_list_4;
extern Sint16 wild_canyon_treasure_box_meshes_chunk_model_5_polygon_list[136];
extern CnkDiffuseStream32 wild_canyon_treasure_box_meshes_vertex_list_5;
extern NJS_CNK_MODEL wild_canyon_treasure_box_meshes_chunk_model_5;
extern NJS_TEXNAME wild_canyon_treasure_box_meshes_texture_list_5_names[1];
extern NJS_TEXLIST wild_canyon_treasure_box_meshes_texture_list_5;
extern Sint16 wild_canyon_treasure_box_meshes_chunk_model_6_polygon_list[92];
extern CnkDiffuseStream24 wild_canyon_treasure_box_meshes_vertex_list_6;
extern NJS_CNK_MODEL wild_canyon_treasure_box_meshes_chunk_model_6;
extern NJS_TEXNAME wild_canyon_treasure_box_meshes_texture_list_6_names[1];
extern NJS_TEXLIST wild_canyon_treasure_box_meshes_texture_list_6;
extern Sint16 wild_canyon_treasure_box_meshes_chunk_model_7_polygon_list[72];
extern NJS_CNK_MODEL wild_canyon_treasure_box_meshes_chunk_model_7;

CnkDiffuseStream52 wild_canyon_treasure_box_meshes_vertex_list_1 = {
ASSET_wild_canyon_treasure_box_meshes_vertex_list_1
};

NJS_CNK_MODEL wild_canyon_treasure_box_meshes_chunk_model_1 = {
#include "assets/stg16D/wild_canyon_treasure_box_meshes_chunk_model_1.inc"
    wild_canyon_treasure_box_meshes_chunk_model_1_fields_0((Sint32*)&wild_canyon_treasure_box_meshes_vertex_list_1, wild_canyon_treasure_box_meshes_chunk_model_1_polygon_list)
};

NJS_TEXNAME wild_canyon_treasure_box_meshes_texture_list_1_names[2] = {
#include "assets/stg16D/wild_canyon_treasure_box_meshes_texture_list_1_names.inc"
    { wild_canyon_treasure_box_meshes_texture_list_1_names_fields_0(wild_canyon_dz_takarabako128_label_1) },
    { wild_canyon_treasure_box_meshes_texture_list_1_names_fields_1(wild_canyon_dz_wc_shadow_sq32_label_4) },
};

NJS_TEXLIST wild_canyon_treasure_box_meshes_texture_list_1 = {
#include "assets/stg16D/wild_canyon_treasure_box_meshes_texture_list_1.inc"
    wild_canyon_treasure_box_meshes_texture_list_1_fields_0(wild_canyon_treasure_box_meshes_texture_list_1_names)
};

Sint16 wild_canyon_treasure_box_meshes_chunk_model_2_polygon_list[292] = {
ASSET_wild_canyon_treasure_box_meshes_chunk_model_2_polygon_list
};

CnkDiffuseStream58 wild_canyon_treasure_box_meshes_vertex_list_2 = {
ASSET_wild_canyon_treasure_box_meshes_vertex_list_2
};

NJS_CNK_MODEL wild_canyon_treasure_box_meshes_chunk_model_2 = {
#include "assets/stg16D/wild_canyon_treasure_box_meshes_chunk_model_2.inc"
    wild_canyon_treasure_box_meshes_chunk_model_2_fields_0((Sint32*)&wild_canyon_treasure_box_meshes_vertex_list_2, wild_canyon_treasure_box_meshes_chunk_model_2_polygon_list)
};

NJS_MATERIAL wild_canyon_treasure_box_meshes_materials[1] = {
ASSET_wild_canyon_treasure_box_meshes_materials
};

Sint16 wild_canyon_treasure_box_meshes_object_model_meshes_1_indices[32] = {
ASSET_wild_canyon_treasure_box_meshes_object_model_meshes_1_indices
};

NJS_MESHSET_GC24 wild_canyon_treasure_box_meshes_object_model_meshes[1] = {
#include "assets/stg16D/wild_canyon_treasure_box_meshes_object_model_meshes.inc"
    { wild_canyon_treasure_box_meshes_object_model_meshes_fields_0(wild_canyon_treasure_box_meshes_object_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 wild_canyon_treasure_box_meshes_points[14] = {
ASSET_wild_canyon_treasure_box_meshes_points
};

NJS_VECTOR wild_canyon_treasure_box_meshes_vectors[14] = {
ASSET_wild_canyon_treasure_box_meshes_vectors
};

NJS_MODEL wild_canyon_treasure_box_meshes_object_model = {
#include "assets/stg16D/wild_canyon_treasure_box_meshes_object_model.inc"
    wild_canyon_treasure_box_meshes_object_model_fields_0(wild_canyon_treasure_box_meshes_points, wild_canyon_treasure_box_meshes_vectors, (NJS_MESHSET*)&wild_canyon_treasure_box_meshes_object_model_meshes, wild_canyon_treasure_box_meshes_materials)
};

NJS_OBJECT wild_canyon_treasure_box_meshes_object = {
#include "assets/stg16D/wild_canyon_treasure_box_meshes_object.inc"
    wild_canyon_treasure_box_meshes_object_fields_0(&wild_canyon_treasure_box_meshes_object_model, NULL, NULL)
};

NJS_TEXNAME wild_canyon_treasure_box_meshes_texture_list_2_names[1] = {
#include "assets/stg16D/wild_canyon_treasure_box_meshes_texture_list_2_names.inc"
    { wild_canyon_treasure_box_meshes_texture_list_2_names_fields_0(wild_canyon_dz_takarabako128_label_1) },
};

NJS_TEXLIST wild_canyon_treasure_box_meshes_texture_list_2 = {
#include "assets/stg16D/wild_canyon_treasure_box_meshes_texture_list_2.inc"
    wild_canyon_treasure_box_meshes_texture_list_2_fields_0(wild_canyon_treasure_box_meshes_texture_list_2_names)
};

Sint16 wild_canyon_treasure_box_meshes_chunk_model_3_polygon_list[222] = {
ASSET_wild_canyon_treasure_box_meshes_chunk_model_3_polygon_list
};

CnkDiffuseStream34 wild_canyon_treasure_box_meshes_vertex_list_3 = {
ASSET_wild_canyon_treasure_box_meshes_vertex_list_3
};

NJS_CNK_MODEL wild_canyon_treasure_box_meshes_chunk_model_3 = {
#include "assets/stg16D/wild_canyon_treasure_box_meshes_chunk_model_3.inc"
    wild_canyon_treasure_box_meshes_chunk_model_3_fields_0((Sint32*)&wild_canyon_treasure_box_meshes_vertex_list_3, wild_canyon_treasure_box_meshes_chunk_model_3_polygon_list)
};

NJS_TEXNAME wild_canyon_treasure_box_meshes_texture_list_3_names[1] = {
#include "assets/stg16D/wild_canyon_treasure_box_meshes_texture_list_3_names.inc"
    { wild_canyon_treasure_box_meshes_texture_list_3_names_fields_0(wild_canyon_dz_takarabako128_label_1) },
};

NJS_TEXLIST wild_canyon_treasure_box_meshes_texture_list_3 = {
#include "assets/stg16D/wild_canyon_treasure_box_meshes_texture_list_3.inc"
    wild_canyon_treasure_box_meshes_texture_list_3_fields_0(wild_canyon_treasure_box_meshes_texture_list_3_names)
};

Sint16 wild_canyon_treasure_box_meshes_chunk_model_4_polygon_list[130] = {
ASSET_wild_canyon_treasure_box_meshes_chunk_model_4_polygon_list
};

CnkDiffuseStream36 wild_canyon_treasure_box_meshes_vertex_list_4 = {
ASSET_wild_canyon_treasure_box_meshes_vertex_list_4
};

NJS_CNK_MODEL wild_canyon_treasure_box_meshes_chunk_model_4 = {
#include "assets/stg16D/wild_canyon_treasure_box_meshes_chunk_model_4.inc"
    wild_canyon_treasure_box_meshes_chunk_model_4_fields_0((Sint32*)&wild_canyon_treasure_box_meshes_vertex_list_4, wild_canyon_treasure_box_meshes_chunk_model_4_polygon_list)
};

NJS_TEXNAME wild_canyon_treasure_box_meshes_texture_list_4_names[1] = {
#include "assets/stg16D/wild_canyon_treasure_box_meshes_texture_list_4_names.inc"
    { wild_canyon_treasure_box_meshes_texture_list_4_names_fields_0(wild_canyon_dz_takarabako128_label_1) },
};

NJS_TEXLIST wild_canyon_treasure_box_meshes_texture_list_4 = {
#include "assets/stg16D/wild_canyon_treasure_box_meshes_texture_list_4.inc"
    wild_canyon_treasure_box_meshes_texture_list_4_fields_0(wild_canyon_treasure_box_meshes_texture_list_4_names)
};

Sint16 wild_canyon_treasure_box_meshes_chunk_model_5_polygon_list[136] = {
ASSET_wild_canyon_treasure_box_meshes_chunk_model_5_polygon_list
};

CnkDiffuseStream32 wild_canyon_treasure_box_meshes_vertex_list_5 = {
ASSET_wild_canyon_treasure_box_meshes_vertex_list_5
};

NJS_CNK_MODEL wild_canyon_treasure_box_meshes_chunk_model_5 = {
#include "assets/stg16D/wild_canyon_treasure_box_meshes_chunk_model_5.inc"
    wild_canyon_treasure_box_meshes_chunk_model_5_fields_0((Sint32*)&wild_canyon_treasure_box_meshes_vertex_list_5, wild_canyon_treasure_box_meshes_chunk_model_5_polygon_list)
};

NJS_TEXNAME wild_canyon_treasure_box_meshes_texture_list_5_names[1] = {
#include "assets/stg16D/wild_canyon_treasure_box_meshes_texture_list_5_names.inc"
    { wild_canyon_treasure_box_meshes_texture_list_5_names_fields_0(wild_canyon_dz_takarabako128_label_1) },
};

NJS_TEXLIST wild_canyon_treasure_box_meshes_texture_list_5 = {
#include "assets/stg16D/wild_canyon_treasure_box_meshes_texture_list_5.inc"
    wild_canyon_treasure_box_meshes_texture_list_5_fields_0(wild_canyon_treasure_box_meshes_texture_list_5_names)
};

Sint16 wild_canyon_treasure_box_meshes_chunk_model_6_polygon_list[92] = {
ASSET_wild_canyon_treasure_box_meshes_chunk_model_6_polygon_list
};

CnkDiffuseStream24 wild_canyon_treasure_box_meshes_vertex_list_6 = {
ASSET_wild_canyon_treasure_box_meshes_vertex_list_6
};

NJS_CNK_MODEL wild_canyon_treasure_box_meshes_chunk_model_6 = {
#include "assets/stg16D/wild_canyon_treasure_box_meshes_chunk_model_6.inc"
    wild_canyon_treasure_box_meshes_chunk_model_6_fields_0((Sint32*)&wild_canyon_treasure_box_meshes_vertex_list_6, wild_canyon_treasure_box_meshes_chunk_model_6_polygon_list)
};

NJS_TEXNAME wild_canyon_treasure_box_meshes_texture_list_6_names[1] = {
#include "assets/stg16D/wild_canyon_treasure_box_meshes_texture_list_6_names.inc"
    { wild_canyon_treasure_box_meshes_texture_list_6_names_fields_0(wild_canyon_dz_takarabako128_label_1) },
};

NJS_TEXLIST wild_canyon_treasure_box_meshes_texture_list_6 = {
#include "assets/stg16D/wild_canyon_treasure_box_meshes_texture_list_6.inc"
    wild_canyon_treasure_box_meshes_texture_list_6_fields_0(wild_canyon_treasure_box_meshes_texture_list_6_names)
};

Sint16 wild_canyon_treasure_box_meshes_chunk_model_7_polygon_list[72] = {
ASSET_wild_canyon_treasure_box_meshes_chunk_model_7_polygon_list
};

CnkDiffuseStream16 wild_canyon_treasure_box_meshes_vertex_list_7 = {
ASSET_wild_canyon_treasure_box_meshes_vertex_list_7
};

NJS_CNK_MODEL wild_canyon_treasure_box_meshes_chunk_model_7 = {
#include "assets/stg16D/wild_canyon_treasure_box_meshes_chunk_model_7.inc"
    wild_canyon_treasure_box_meshes_chunk_model_7_fields_0((Sint32*)&wild_canyon_treasure_box_meshes_vertex_list_7, wild_canyon_treasure_box_meshes_chunk_model_7_polygon_list)
};

#include "common/ef_crash3d.h"

extern NJS_TEXLIST wild_canyon_treasure_box_texture_resources_texture_list;

ExplosionPiece_t wild_canyon_breakable_pieces[5] = {
#include "assets/stg16D/wild_canyon_breakable_pieces.inc"
wild_canyon_breakable_pieces_fields_0(&wild_canyon_treasure_box_meshes_texture_list_2, &wild_canyon_treasure_box_meshes_chunk_model_3, &wild_canyon_treasure_box_meshes_texture_list_3, &wild_canyon_treasure_box_meshes_chunk_model_4, &wild_canyon_treasure_box_meshes_texture_list_4, &wild_canyon_treasure_box_meshes_chunk_model_5, &wild_canyon_treasure_box_meshes_texture_list_5, &wild_canyon_treasure_box_meshes_chunk_model_6, &wild_canyon_treasure_box_meshes_texture_list_6, &wild_canyon_treasure_box_meshes_chunk_model_7)
};

NJS_TEXLIST *wild_canyon_treasure_box_meshes_texture_lists[8] = {
#include "assets/stg16D/wild_canyon_treasure_box_meshes_texture_lists.inc"
    wild_canyon_treasure_box_meshes_texture_lists_fields_0(&wild_canyon_treasure_box_texture_resources_texture_list, &wild_canyon_treasure_box_meshes_texture_list_1, &wild_canyon_treasure_box_meshes_texture_list_2, &wild_canyon_treasure_box_meshes_texture_list_3, &wild_canyon_treasure_box_meshes_texture_list_4, &wild_canyon_treasure_box_meshes_texture_list_5, &wild_canyon_treasure_box_meshes_texture_list_6),
};

CCL_INFO wild_canyon_treasure_box_meshes_collision_shapes = {
ASSET_wild_canyon_treasure_box_meshes_collision_shapes
};

s32 wild_canyon_breakable_sound_volume =
ASSET_wild_canyon_breakable_sound_volume
;

#include <samt/sonic/task.h>

void BreakableLandIntact(task *tp);
void ForceFieldNoop(task *tp);

task_exec wild_canyon_breakable_modes[2] = { BreakableLandIntact, ForceFieldNoop };

#include "samt/core.h"
#include "samt/ninja/njtexture.h"

char wild_canyon_kd_nde_snkemuri_vq_text_1[19] __attribute__((aligned(4))) = "kd_nde_snkemuri_VQ";
NJS_TEXNAME wild_canyon_smoke_texture_names_texture_list_names[1] = {
#include "assets/stg16D/wild_canyon_smoke_texture_names_texture_list_names.inc"
    { wild_canyon_smoke_texture_names_texture_list_names_fields_0(wild_canyon_kd_nde_snkemuri_vq_text_1) },
};
NJS_TEXLIST wild_canyon_smoke_texture_names_texture_list = {
#include "assets/stg16D/wild_canyon_smoke_texture_names_texture_list.inc"
    wild_canyon_smoke_texture_names_texture_list_fields_0(wild_canyon_smoke_texture_names_texture_list_names)
};

#include "assets/stg16D/smoke_texture_registr.inc"

#include "samt/core.h"
#include "samt/ninja/njtexture.h"

extern char wild_canyon_kd_nde_snkemuri_vq_text_1[19];
extern NJS_TEXLIST wild_canyon_smoke_texture_names_texture_list;

NJS_TEXNAME wild_canyon_smoke_texture_registry_texture_list_names[1] = {
#include "assets/stg16D/wild_canyon_smoke_texture_registry_texture_list_names.inc"
    { wild_canyon_smoke_texture_registry_texture_list_names_fields_0(wild_canyon_kd_nde_snkemuri_vq_text_1) },
};
NJS_TEXLIST wild_canyon_smoke_texture_registry_texture_list = {
#include "assets/stg16D/wild_canyon_smoke_texture_registry_texture_list.inc"
    wild_canyon_smoke_texture_registry_texture_list_fields_0(wild_canyon_smoke_texture_registry_texture_list_names)
};
NJS_TEXLIST *wild_canyon_smoke_texture_registry_texture_lists[3] = {
#include "assets/stg16D/wild_canyon_smoke_texture_registry_texture_lists.inc"
    wild_canyon_smoke_texture_registry_texture_lists_fields_0(&wild_canyon_smoke_texture_names_texture_list, &wild_canyon_smoke_texture_registry_texture_list),
};

float wild_canyon_force_field_wind_strength_scale =
ASSET_lbl_16_data_788C0
;

f32 wild_canyon_smoke_texture_registry_float_three =
ASSET_wild_canyon_smoke_texture_registry_float_three
;
f32 wildcanyon_stonehead_texture_float_value =
ASSET_lbl_16_data_788C8
;
f32 wildcanyon_stonehead_texture_float_value_2 =
ASSET_lbl_16_data_788CC
;
f32 wildcanyon_stonehead_texture_float_value_3 =
ASSET_lbl_16_data_788D0
;
f32 wildcanyon_stonehead_texture_float_value_4 =
ASSET_lbl_16_data_788D4
;
f32 wild_canyon_smoke_texture_registry_float_two_1 =
ASSET_wild_canyon_smoke_texture_registry_float_two_1
;
f32 wild_canyon_smoke_texture_registry_float_two_2 =
ASSET_wild_canyon_smoke_texture_registry_float_two_2
;
s32 wild_canyon_smoke_texture_registry_signed_words_1 =
ASSET_wild_canyon_smoke_texture_registry_signed_words_1
;
f32 wild_canyon_smoke_texture_registry_float_values_1 =
ASSET_wild_canyon_smoke_texture_registry_float_values_1
;
f32 wild_canyon_smoke_texture_registry_float_values_2 =
ASSET_wild_canyon_smoke_texture_registry_float_values_2
;
f32 wild_canyon_smoke_texture_registry_float_values_3 =
ASSET_wild_canyon_smoke_texture_registry_float_values_3
;
s32 wild_canyon_smoke_texture_registry_signed_words_2 =
ASSET_wild_canyon_smoke_texture_registry_signed_words_2
;
s32 wild_canyon_smoke_texture_registry_signed_words_3 =
ASSET_wild_canyon_smoke_texture_registry_signed_words_3
;
s32 wild_canyon_smoke_texture_registry_signed_words_4 =
ASSET_wild_canyon_smoke_texture_registry_signed_words_4
;
s32 wild_canyon_smoke_texture_registry_signed_words_5 =
ASSET_wild_canyon_smoke_texture_registry_signed_words_5
;
s32 wild_canyon_smoke_texture_registry_signed_words_6 =
ASSET_wild_canyon_smoke_texture_registry_signed_words_6
;
s32 wild_canyon_smoke_texture_registry_signed_words_7 =
ASSET_wild_canyon_smoke_texture_registry_signed_words_7
;

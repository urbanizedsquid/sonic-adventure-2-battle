#include "samt/core.h"
#include "samt/ninja/njtexture.h"

char wild_canyon_dz_wc_wallpaint_godown256_label_1[26] __attribute__((aligned(4))) = "dz_wc_wallpaint_godown256";
NJS_TEXNAME wild_canyon_wallpaint_texture_names_texture_list_names[1] = {
#include "assets/stg16D/wild_canyon_wallpaint_texture_names_texture_list_names.inc"
    { wild_canyon_wallpaint_texture_names_texture_list_names_fields_0(wild_canyon_dz_wc_wallpaint_godown256_label_1) },
};
NJS_TEXLIST wild_canyon_wallpaint_texture_names_texture_list = {
#include "assets/stg16D/wild_canyon_wallpaint_texture_names_texture_list.inc"
    wild_canyon_wallpaint_texture_names_texture_list_fields_0(wild_canyon_wallpaint_texture_names_texture_list_names)
};

#include "assets/stg16D/canyon_shadow_mesh_an.inc"

#include "OBJECT/chunk_geometry.h"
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
    CnkDiffuseVertex vertices[80];
    Uint32 end;
} CnkDiffuseStream80;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[78];
    Uint32 end;
} CnkDiffuseStream78;
extern char wild_canyon_dz_wc_wallpaint_godown256_label_1[26];
extern NJS_TEXNAME wild_canyon_wallpaint_texture_names_texture_list_names[1];
extern NJS_TEXLIST wild_canyon_wallpaint_texture_names_texture_list;
extern Sint16 wild_canyon_canyon_shadow_mesh_and_textures_chunk_model_1_polygon_list[312];
extern CnkDiffuseStream80 wild_canyon_canyon_shadow_mesh_and_textures_vertex_list_1;
extern NJS_CNK_MODEL wild_canyon_canyon_shadow_mesh_and_textures_chunk_model_1;
extern NJS_TEXNAME wild_canyon_canyon_shadow_mesh_and_textures_texture_list_names[1];
extern NJS_TEXLIST wild_canyon_canyon_shadow_mesh_and_textures_texture_list;
extern Sint16 wild_canyon_canyon_shadow_mesh_and_textures_chunk_model_2_polygon_list[312];
extern CnkDiffuseStream78 wild_canyon_canyon_shadow_mesh_and_textures_vertex_list_2;
extern NJS_CNK_MODEL wild_canyon_canyon_shadow_mesh_and_textures_chunk_model_2;
extern NJS_MATERIAL wild_canyon_canyon_shadow_mesh_and_textures_materials[1];
extern NJS_MESHSET_GC24 wild_canyon_canyon_shadow_mesh_and_textures_object_model_meshes[1];
extern NJS_POINT3 wild_canyon_canyon_shadow_mesh_and_textures_points[8];
extern NJS_VECTOR wild_canyon_canyon_shadow_mesh_and_textures_vectors[8];
extern NJS_MODEL wild_canyon_canyon_shadow_mesh_and_textures_object_model;

Sint16 wild_canyon_canyon_shadow_mesh_and_textures_chunk_model_1_polygon_list[312] = {
ASSET_wild_canyon_canyon_shadow_mesh_and_textures_chunk_model_1_polygon_list
};

CnkDiffuseStream80 wild_canyon_canyon_shadow_mesh_and_textures_vertex_list_1 = {
ASSET_wild_canyon_canyon_shadow_mesh_and_textures_vertex_list_1
};

NJS_CNK_MODEL wild_canyon_canyon_shadow_mesh_and_textures_chunk_model_1 = {
#include "assets/stg16D/wild_canyon_canyon_shadow_mesh_and_textures_chunk_model_1.inc"
    wild_canyon_canyon_shadow_mesh_and_textures_chunk_model_1_fields_0((Sint32*)&wild_canyon_canyon_shadow_mesh_and_textures_vertex_list_1, wild_canyon_canyon_shadow_mesh_and_textures_chunk_model_1_polygon_list)
};

NJS_TEXNAME wild_canyon_canyon_shadow_mesh_and_textures_texture_list_names[1] = { { wild_canyon_dz_wc_wallpaint_godown256_label_1, 0x0u, 0x0u } };

NJS_TEXLIST wild_canyon_canyon_shadow_mesh_and_textures_texture_list = {
#include "assets/stg16D/wild_canyon_canyon_shadow_mesh_and_textures_texture_list.inc"
    wild_canyon_canyon_shadow_mesh_and_textures_texture_list_fields_0(wild_canyon_canyon_shadow_mesh_and_textures_texture_list_names)
};

Sint16 wild_canyon_canyon_shadow_mesh_and_textures_chunk_model_2_polygon_list[312] = {
ASSET_wild_canyon_canyon_shadow_mesh_and_textures_chunk_model_2_polygon_list
};

CnkDiffuseStream78 wild_canyon_canyon_shadow_mesh_and_textures_vertex_list_2 = {
ASSET_wild_canyon_canyon_shadow_mesh_and_textures_vertex_list_2
};

NJS_CNK_MODEL wild_canyon_canyon_shadow_mesh_and_textures_chunk_model_2 = {
#include "assets/stg16D/wild_canyon_canyon_shadow_mesh_and_textures_chunk_model_2.inc"
    wild_canyon_canyon_shadow_mesh_and_textures_chunk_model_2_fields_0((Sint32*)&wild_canyon_canyon_shadow_mesh_and_textures_vertex_list_2, wild_canyon_canyon_shadow_mesh_and_textures_chunk_model_2_polygon_list)
};

NJS_MATERIAL wild_canyon_canyon_shadow_mesh_and_textures_materials[1] = {
ASSET_wild_canyon_canyon_shadow_mesh_and_textures_materials
};

extern NJS_MATERIAL wild_canyon_canyon_shadow_mesh_and_textures_materials[];
extern NJS_CNK_MODEL wild_canyon_canyon_shadow_mesh_and_textures_chunk_model_1;
extern NJS_CNK_MODEL wild_canyon_canyon_shadow_mesh_and_textures_chunk_model_2;
extern NJS_TEXLIST wild_canyon_wallpaint_texture_names_texture_list;
extern NJS_TEXLIST wild_canyon_canyon_shadow_mesh_and_textures_texture_list;

Sint16 wild_canyon_canyon_shadow_mesh_and_textures_object_model_meshes_1_indices[26] = {
ASSET_wild_canyon_canyon_shadow_mesh_and_textures_object_model_meshes_1_indices
};

NJS_MESHSET_GC24 wild_canyon_canyon_shadow_mesh_and_textures_object_model_meshes[1] = {
#include "assets/stg16D/wild_canyon_canyon_shadow_mesh_and_textures_t_model_meshes.inc"
wild_canyon_canyon_shadow_mesh_and_textures_t_model_meshes_fields_0(wild_canyon_canyon_shadow_mesh_and_textures_object_model_meshes_1_indices)
};

NJS_POINT3 wild_canyon_canyon_shadow_mesh_and_textures_points[8] = {
ASSET_wild_canyon_canyon_shadow_mesh_and_textures_points
};

NJS_VECTOR wild_canyon_canyon_shadow_mesh_and_textures_vectors[8] = {
ASSET_wild_canyon_canyon_shadow_mesh_and_textures_vectors
};

NJS_MODEL wild_canyon_canyon_shadow_mesh_and_textures_object_model = {
#include "assets/stg16D/wild_canyon_canyon_shadow_mesh_and_textures_object_model.inc"
    wild_canyon_canyon_shadow_mesh_and_textures_object_model_fields_0(wild_canyon_canyon_shadow_mesh_and_textures_points, wild_canyon_canyon_shadow_mesh_and_textures_vectors, (NJS_MESHSET *)wild_canyon_canyon_shadow_mesh_and_textures_object_model_meshes, wild_canyon_canyon_shadow_mesh_and_textures_materials)
};

NJS_OBJECT wild_canyon_canyon_shadow_mesh_and_textures_object = {
#include "assets/stg16D/wild_canyon_canyon_shadow_mesh_and_textures_object.inc"
    wild_canyon_canyon_shadow_mesh_and_textures_object_fields_0(&wild_canyon_canyon_shadow_mesh_and_textures_object_model, NULL, NULL)
};

NJS_CNK_MODEL *wild_canyon_canyon_shadow_mesh_and_textures_chunk_model_table[2] = {
    &wild_canyon_canyon_shadow_mesh_and_textures_chunk_model_1, &wild_canyon_canyon_shadow_mesh_and_textures_chunk_model_2
};

NJS_TEXLIST *wild_canyon_canyon_shadow_mesh_and_textures_texture_lists[3] = {
#include "assets/stg16D/wild_canyon_canyon_shadow_mesh_and_textures_texture_lists.inc"
    wild_canyon_canyon_shadow_mesh_and_textures_texture_lists_fields_0(&wild_canyon_wallpaint_texture_names_texture_list, &wild_canyon_canyon_shadow_mesh_and_textures_texture_list),
};

#include "assets/stg16D/planar_variant_textur.inc"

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
#include "OBJECT/chunk_geometry.h"
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[34];
    Uint32 end;
} CnkDiffuseStream34;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[35];
    Uint32 end;
} CnkDiffuseStream35;
extern char wild_canyon_dz_wc_shadow32_label_1[15];
extern char wild_canyon_dz_wc_signplate64_label_1[18];
extern char wild_canyon_kd_nde_hasira9_vq_label_2[18];
extern NJS_TEXNAME wild_canyon_planar_variant_textures_texture_list_1_names[3];
extern NJS_TEXLIST wild_canyon_planar_variant_textures_texture_list_1;
extern Sint16 wild_canyon_planar_variant_textures_chunk_model_1_polygon_list[196];
extern CnkDiffuseStream34 wild_canyon_planar_variant_textures_vertex_list_1;
extern NJS_CNK_MODEL wild_canyon_planar_variant_textures_chunk_model_1;
extern NJS_TEXNAME wild_canyon_planar_variant_textures_texture_list_2_names[3];
extern NJS_TEXLIST wild_canyon_planar_variant_textures_texture_list_2;
extern Sint16 wild_canyon_planar_variant_textures_chunk_model_2_polygon_list[196];
extern CnkDiffuseStream35 wild_canyon_planar_variant_textures_vertex_list_2;
extern NJS_CNK_MODEL wild_canyon_planar_variant_textures_chunk_model_2;
extern NJS_TEXNAME wild_canyon_planar_variant_textures_texture_list_3_names[3];
extern NJS_TEXLIST wild_canyon_planar_variant_textures_texture_list_3;
extern Sint16 wild_canyon_planar_variant_textures_chunk_model_3_polygon_list[196];
extern CnkDiffuseStream34 wild_canyon_planar_variant_textures_vertex_list_3;
extern NJS_CNK_MODEL wild_canyon_planar_variant_textures_chunk_model_3;

char wild_canyon_dz_wc_shadow32_label_1[15] __attribute__((aligned(4))) = "dz_wc_shadow32";
char wild_canyon_dz_wc_signplate64_label_1[18] __attribute__((aligned(4))) = "dz_wc_signplate64";
char wild_canyon_kd_nde_hasira9_vq_label_2[18] __attribute__((aligned(4))) = "kd_nde_hasira9_VQ";

NJS_TEXNAME wild_canyon_planar_variant_textures_texture_list_1_names[3] = {
#include "assets/stg16D/wild_canyon_planar_variant_textures_texture_list_1_names.inc"
    { wild_canyon_planar_variant_textures_texture_list_1_names_fields_0(wild_canyon_dz_wc_shadow32_label_1) },
    { wild_canyon_planar_variant_textures_texture_list_1_names_fields_1(wild_canyon_dz_wc_signplate64_label_1) },
    { wild_canyon_planar_variant_textures_texture_list_1_names_fields_2(wild_canyon_kd_nde_hasira9_vq_label_2) },
};

NJS_TEXLIST wild_canyon_planar_variant_textures_texture_list_1 = {
#include "assets/stg16D/wild_canyon_planar_variant_textures_texture_list_1.inc"
    wild_canyon_planar_variant_textures_texture_list_1_fields_0(wild_canyon_planar_variant_textures_texture_list_1_names)
};

Sint16 wild_canyon_planar_variant_textures_chunk_model_1_polygon_list[196] = {
ASSET_wild_canyon_planar_variant_textures_chunk_model_1_polygon_list
};

CnkDiffuseStream34 wild_canyon_planar_variant_textures_vertex_list_1 = {
ASSET_wild_canyon_planar_variant_textures_vertex_list_1
};

NJS_CNK_MODEL wild_canyon_planar_variant_textures_chunk_model_1 = {
#include "assets/stg16D/wild_canyon_planar_variant_textures_chunk_model_1.inc"
    wild_canyon_planar_variant_textures_chunk_model_1_fields_0((Sint32*)&wild_canyon_planar_variant_textures_vertex_list_1, wild_canyon_planar_variant_textures_chunk_model_1_polygon_list)
};

NJS_TEXNAME wild_canyon_planar_variant_textures_texture_list_2_names[3] = {
#include "assets/stg16D/wild_canyon_planar_variant_textures_texture_list_2_names.inc"
    { wild_canyon_planar_variant_textures_texture_list_2_names_fields_0(wild_canyon_dz_wc_shadow32_label_1) },
    { wild_canyon_planar_variant_textures_texture_list_2_names_fields_1(wild_canyon_dz_wc_signplate64_label_1) },
    { wild_canyon_planar_variant_textures_texture_list_2_names_fields_2(wild_canyon_kd_nde_hasira9_vq_label_2) },
};

NJS_TEXLIST wild_canyon_planar_variant_textures_texture_list_2 = {
#include "assets/stg16D/wild_canyon_planar_variant_textures_texture_list_2.inc"
    wild_canyon_planar_variant_textures_texture_list_2_fields_0(wild_canyon_planar_variant_textures_texture_list_2_names)
};

Sint16 wild_canyon_planar_variant_textures_chunk_model_2_polygon_list[196] = {
ASSET_wild_canyon_planar_variant_textures_chunk_model_2_polygon_list
};

CnkDiffuseStream35 wild_canyon_planar_variant_textures_vertex_list_2 = {
ASSET_wild_canyon_planar_variant_textures_vertex_list_2
};

NJS_CNK_MODEL wild_canyon_planar_variant_textures_chunk_model_2 = {
#include "assets/stg16D/wild_canyon_planar_variant_textures_chunk_model_2.inc"
    wild_canyon_planar_variant_textures_chunk_model_2_fields_0((Sint32*)&wild_canyon_planar_variant_textures_vertex_list_2, wild_canyon_planar_variant_textures_chunk_model_2_polygon_list)
};

NJS_TEXNAME wild_canyon_planar_variant_textures_texture_list_3_names[3] = {
#include "assets/stg16D/wild_canyon_planar_variant_textures_texture_list_3_names.inc"
    { wild_canyon_planar_variant_textures_texture_list_3_names_fields_0(wild_canyon_dz_wc_shadow32_label_1) },
    { wild_canyon_planar_variant_textures_texture_list_3_names_fields_1(wild_canyon_dz_wc_signplate64_label_1) },
    { wild_canyon_planar_variant_textures_texture_list_3_names_fields_2(wild_canyon_kd_nde_hasira9_vq_label_2) },
};

NJS_TEXLIST wild_canyon_planar_variant_textures_texture_list_3 = {
#include "assets/stg16D/wild_canyon_planar_variant_textures_texture_list_3.inc"
    wild_canyon_planar_variant_textures_texture_list_3_fields_0(wild_canyon_planar_variant_textures_texture_list_3_names)
};

Sint16 wild_canyon_planar_variant_textures_chunk_model_3_polygon_list[196] = {
ASSET_wild_canyon_planar_variant_textures_chunk_model_3_polygon_list
};

CnkDiffuseStream34 wild_canyon_planar_variant_textures_vertex_list_3 = {
ASSET_wild_canyon_planar_variant_textures_vertex_list_3
};

NJS_CNK_MODEL wild_canyon_planar_variant_textures_chunk_model_3 = {
#include "assets/stg16D/wild_canyon_planar_variant_textures_chunk_model_3.inc"
    wild_canyon_planar_variant_textures_chunk_model_3_fields_0((Sint32*)&wild_canyon_planar_variant_textures_vertex_list_3, wild_canyon_planar_variant_textures_chunk_model_3_polygon_list)
};

#include "assets/stg16D/planar_variant_resour.inc"

#include "common/planar_variant_chunk.h"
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
    CnkNormalVertex vertices[70];
    Uint32 end;
} CnkNormalStream70;
extern NJS_TEXNAME wild_canyon_planar_variant_resources_texture_names[1];
extern NJS_TEXLIST CanyonSceneryTextures;
extern Sint16 wild_canyon_planar_variant_resources_signed_halfwords[324];
extern CnkNormalStream70 wild_canyon_planar_variant_resources_vertex_list;
extern NJS_CNK_MODEL CanyonSceneryModel;

extern NJS_CNK_MODEL wild_canyon_planar_variant_textures_chunk_model_1;
extern NJS_CNK_MODEL wild_canyon_planar_variant_textures_chunk_model_2;
extern NJS_CNK_MODEL wild_canyon_planar_variant_textures_chunk_model_3;
extern NJS_TEXLIST wild_canyon_planar_variant_textures_texture_list_1;
extern NJS_TEXLIST wild_canyon_planar_variant_textures_texture_list_2;
extern NJS_TEXLIST wild_canyon_planar_variant_textures_texture_list_3;

NJS_CNK_MODEL *PlanarVariantChunkModels[3] = {
    &wild_canyon_planar_variant_textures_chunk_model_1, &wild_canyon_planar_variant_textures_chunk_model_2, &wild_canyon_planar_variant_textures_chunk_model_3,
};

NJS_TEXLIST *PlanarVariantChunkTextures[5] = {
#include "assets/stg16D/PlanarVariantChunkTextures.inc"
    PlanarVariantChunkTextures_fields_0(&wild_canyon_planar_variant_textures_texture_list_1, &wild_canyon_planar_variant_textures_texture_list_2, &wild_canyon_planar_variant_textures_texture_list_3),
};

char wild_canyon_dz_gyuukotu_text_1[12] = {
ASSET_wild_canyon_dz_gyuukotu_text_1
};
NJS_TEXNAME wild_canyon_planar_variant_resources_texture_names[1] = {
#include "assets/stg16D/wild_canyon_planar_variant_resources_texture_names.inc"
    { wild_canyon_planar_variant_resources_texture_names_fields_0(wild_canyon_dz_gyuukotu_text_1) },
};
NJS_TEXLIST CanyonSceneryTextures = {
#include "assets/stg16D/CanyonSceneryTextures.inc"
    CanyonSceneryTextures_fields_0(wild_canyon_planar_variant_resources_texture_names)
};

Sint16 wild_canyon_planar_variant_resources_signed_halfwords[324] = {
ASSET_wild_canyon_planar_variant_resources_signed_halfwords
};

CnkNormalStream70 wild_canyon_planar_variant_resources_vertex_list = {
ASSET_wild_canyon_planar_variant_resources_vertex_list
};

NJS_CNK_MODEL CanyonSceneryModel = {
#include "assets/stg16D/CanyonSceneryModel.inc"
    CanyonSceneryModel_fields_0((Sint32 *)&wild_canyon_planar_variant_resources_vertex_list, wild_canyon_planar_variant_resources_signed_halfwords)
};

NJS_TEXLIST *wild_canyon_planar_variant_resources_texture_lists[2] = {
#include "assets/stg16D/wild_canyon_planar_variant_resources_texture_lists.inc"
    wild_canyon_planar_variant_resources_texture_lists_fields_0(&CanyonSceneryTextures),
};

CCL_INFO wild_canyon_planar_variant_resources_collision_shapes[3] = {
ASSET_wild_canyon_planar_variant_resources_collision_shapes
};

s32 wild_canyon_planar_variant_resources_signed_words =
ASSET_wild_canyon_planar_variant_resources_signed_words
;

#include "assets/stg16D/model_resources_polygon_streams.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ginja vertex arrays, meshes, materials, objects, and GPU commands. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
#define GX_INDEX111(v0,v1,v2) v0,v1,v2
#define GX_INDEX112(v0,v1,v2) v0,v1,((v2)>>8)&255,(v2)&255
#define GX_INDEX11(v0,v1) v0,v1
#define GX_INDEX221(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,v2
#define GX_INDEX222(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,((v2)>>8)&255,(v2)&255
#define GX_INDEX22(v0,v1) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[18];
    Uint32 end;
} CnkDiffuseStream18;
size_assert(CnkDiffuseStream18,300);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[190];
    Uint32 end;
} CnkDiffuseStream190;
size_assert(CnkDiffuseStream190,3052);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[20];
    Uint32 end;
} CnkDiffuseStream20;
size_assert(CnkDiffuseStream20,332);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[191];
    Uint32 end;
} CnkNormalStream191;
size_assert(CnkNormalStream191,4596);
extern char wild_canyon_dz_hata_longhook32a_label_1[20];
extern char wild_canyon_dz_wc_eyepro_alpha_128_label_1[23];
extern char wild_canyon_kd_nde_hasira9_vq_label_3[18];
extern NJS_TEXNAME wild_canyon_model_resources_texture_list_1_names[3];
extern NJS_TEXLIST wild_canyon_model_resources_texture_list_1;
extern Sint16 wild_canyon_model_resources_chunk_model_1_polygon_list[918];
extern CnkNormalStream191 wild_canyon_model_resources_vertex_list_1;
extern NJS_CNK_MODEL wild_canyon_model_resources_chunk_model_1;
extern char wild_canyon_dz_wc_shadow_sq32_label_1[18];
extern char wild_canyon_kd_nde_hasira7_label_2[15];
extern char wild_canyon_kd_nde_hasira8_vq_label_2[18];
extern NJS_TEXNAME wild_canyon_model_resources_texture_list_2_names[3];
extern NJS_TEXLIST wild_canyon_model_resources_texture_list_2;
extern Sint16 wild_canyon_model_resources_chunk_model_2_polygon_list[122];
extern CnkDiffuseStream20 wild_canyon_model_resources_vertex_list_2;
extern NJS_CNK_MODEL wild_canyon_model_resources_chunk_model_2;
extern NJS_TEXNAME wild_canyon_model_resources_texture_list_3_names[3];
extern NJS_TEXLIST wild_canyon_model_resources_texture_list_3;
extern Sint16 wild_canyon_model_resources_chunk_model_3_polygon_list[918];
extern CnkDiffuseStream190 wild_canyon_model_resources_vertex_list_3;
extern NJS_CNK_MODEL wild_canyon_model_resources_chunk_model_3;
extern NJS_TEXNAME wild_canyon_model_resources_texture_list_4_names[2];
extern NJS_TEXLIST wild_canyon_model_resources_texture_list_4;
extern Sint16 wild_canyon_model_resources_chunk_model_4_polygon_list[104];
extern CnkDiffuseStream18 wild_canyon_model_resources_vertex_list_4;
extern NJS_CNK_MODEL wild_canyon_model_resources_chunk_model_4;

char wild_canyon_dz_hata_longhook32a_label_1[20] __attribute__((aligned(4))) = "dz_hata_longhook32a";

char wild_canyon_dz_wc_eyepro_alpha_128_label_1[23] __attribute__((aligned(4))) = "dz_wc_eyepro_alpha_128";

char wild_canyon_kd_nde_hasira9_vq_label_3[18] __attribute__((aligned(4))) = "kd_nde_hasira9_VQ";

NJS_TEXNAME wild_canyon_model_resources_texture_list_1_names[3] = {
#include "assets/stg16D/wild_canyon_model_resources_texture_list_1_names.inc"
    { wild_canyon_model_resources_texture_list_1_names_fields_0(wild_canyon_dz_hata_longhook32a_label_1) },
    { wild_canyon_model_resources_texture_list_1_names_fields_1(wild_canyon_dz_wc_eyepro_alpha_128_label_1) },
    { wild_canyon_model_resources_texture_list_1_names_fields_2(wild_canyon_kd_nde_hasira9_vq_label_3) },
};

NJS_TEXLIST wild_canyon_model_resources_texture_list_1 = {
#include "assets/stg16D/wild_canyon_model_resources_texture_list_1.inc"
    wild_canyon_model_resources_texture_list_1_fields_0(wild_canyon_model_resources_texture_list_1_names)
};

Sint16 wild_canyon_model_resources_chunk_model_1_polygon_list[918] = {
ASSET_wild_canyon_model_resources_chunk_model_1_polygon_list
};

CnkNormalStream191 wild_canyon_model_resources_vertex_list_1 = {
ASSET_wild_canyon_model_resources_vertex_list_1
};

NJS_CNK_MODEL wild_canyon_model_resources_chunk_model_1 = {
#include "assets/stg16D/wild_canyon_model_resources_chunk_model_1.inc"
    wild_canyon_model_resources_chunk_model_1_fields_0((Sint32*)&wild_canyon_model_resources_vertex_list_1, wild_canyon_model_resources_chunk_model_1_polygon_list)
};

char wild_canyon_dz_wc_shadow_sq32_label_1[18] __attribute__((aligned(4))) = "dz_wc_shadow_sq32";

char wild_canyon_kd_nde_hasira7_label_2[15] __attribute__((aligned(4))) = "kd_nde_hasira7";

char wild_canyon_kd_nde_hasira8_vq_label_2[18] __attribute__((aligned(4))) = "kd_nde_hasira8_VQ";

NJS_TEXNAME wild_canyon_model_resources_texture_list_2_names[3] = {
#include "assets/stg16D/wild_canyon_model_resources_texture_list_2_names.inc"
    { wild_canyon_model_resources_texture_list_2_names_fields_0(wild_canyon_dz_wc_shadow_sq32_label_1) },
    { wild_canyon_model_resources_texture_list_2_names_fields_1(wild_canyon_kd_nde_hasira7_label_2) },
    { wild_canyon_model_resources_texture_list_2_names_fields_2(wild_canyon_kd_nde_hasira8_vq_label_2) },
};

NJS_TEXLIST wild_canyon_model_resources_texture_list_2 = {
#include "assets/stg16D/wild_canyon_model_resources_texture_list_2.inc"
    wild_canyon_model_resources_texture_list_2_fields_0(wild_canyon_model_resources_texture_list_2_names)
};

Sint16 wild_canyon_model_resources_chunk_model_2_polygon_list[122] = {
ASSET_wild_canyon_model_resources_chunk_model_2_polygon_list
};

CnkDiffuseStream20 wild_canyon_model_resources_vertex_list_2 = {
ASSET_wild_canyon_model_resources_vertex_list_2
};

NJS_CNK_MODEL wild_canyon_model_resources_chunk_model_2 = {
#include "assets/stg16D/wild_canyon_model_resources_chunk_model_2.inc"
    wild_canyon_model_resources_chunk_model_2_fields_0((Sint32*)&wild_canyon_model_resources_vertex_list_2, wild_canyon_model_resources_chunk_model_2_polygon_list)
};

NJS_TEXNAME wild_canyon_model_resources_texture_list_3_names[3] = {
#include "assets/stg16D/wild_canyon_model_resources_texture_list_3_names.inc"
    { wild_canyon_model_resources_texture_list_3_names_fields_0(wild_canyon_dz_hata_longhook32a_label_1) },
    { wild_canyon_model_resources_texture_list_3_names_fields_1(wild_canyon_dz_wc_eyepro_alpha_128_label_1) },
    { wild_canyon_model_resources_texture_list_3_names_fields_2(wild_canyon_kd_nde_hasira9_vq_label_3) },
};

NJS_TEXLIST wild_canyon_model_resources_texture_list_3 = {
#include "assets/stg16D/wild_canyon_model_resources_texture_list_3.inc"
    wild_canyon_model_resources_texture_list_3_fields_0(wild_canyon_model_resources_texture_list_3_names)
};

Sint16 wild_canyon_model_resources_chunk_model_3_polygon_list[918] = {
ASSET_wild_canyon_model_resources_chunk_model_3_polygon_list
};

CnkDiffuseStream190 wild_canyon_model_resources_vertex_list_3 = {
ASSET_wild_canyon_model_resources_vertex_list_3
};

NJS_CNK_MODEL wild_canyon_model_resources_chunk_model_3 = {
#include "assets/stg16D/wild_canyon_model_resources_chunk_model_3.inc"
    wild_canyon_model_resources_chunk_model_3_fields_0((Sint32*)&wild_canyon_model_resources_vertex_list_3, wild_canyon_model_resources_chunk_model_3_polygon_list)
};

NJS_TEXNAME wild_canyon_model_resources_texture_list_4_names[2] = {
#include "assets/stg16D/wild_canyon_model_resources_texture_list_4_names.inc"
    { wild_canyon_model_resources_texture_list_4_names_fields_0(wild_canyon_kd_nde_hasira7_label_2) },
    { wild_canyon_model_resources_texture_list_4_names_fields_1(wild_canyon_kd_nde_hasira8_vq_label_2) },
};

NJS_TEXLIST wild_canyon_model_resources_texture_list_4 = {
#include "assets/stg16D/wild_canyon_model_resources_texture_list_4.inc"
    wild_canyon_model_resources_texture_list_4_fields_0(wild_canyon_model_resources_texture_list_4_names)
};

Sint16 wild_canyon_model_resources_chunk_model_4_polygon_list[104] = {
ASSET_wild_canyon_model_resources_chunk_model_4_polygon_list
};

CnkDiffuseStream18 wild_canyon_model_resources_vertex_list_4 = {
ASSET_wild_canyon_model_resources_vertex_list_4
};

NJS_CNK_MODEL wild_canyon_model_resources_chunk_model_4 = {
#include "assets/stg16D/wild_canyon_model_resources_chunk_model_4.inc"
    wild_canyon_model_resources_chunk_model_4_fields_0((Sint32*)&wild_canyon_model_resources_vertex_list_4, wild_canyon_model_resources_chunk_model_4_polygon_list)
};

NJS_CNK_MODEL *wild_canyon_model_resources_chunk_model_table_1[2] = { &wild_canyon_model_resources_chunk_model_1, &wild_canyon_model_resources_chunk_model_3 };
NJS_TEXLIST *wild_canyon_model_resources_texture_lists_1[3] = {
#include "assets/stg16D/wild_canyon_model_resources_texture_lists_1.inc"
    wild_canyon_model_resources_texture_lists_1_fields_0(&wild_canyon_model_resources_texture_list_1, &wild_canyon_model_resources_texture_list_3),
};

NJS_CNK_MODEL *wild_canyon_model_resources_chunk_model_table_2[2] = { &wild_canyon_model_resources_chunk_model_2, &wild_canyon_model_resources_chunk_model_4 };
NJS_TEXLIST *wild_canyon_model_resources_texture_lists_2[3] = {
#include "assets/stg16D/wild_canyon_model_resources_texture_lists_2.inc"
    wild_canyon_model_resources_texture_lists_2_fields_0(&wild_canyon_model_resources_texture_list_2, &wild_canyon_model_resources_texture_list_4),
};

s32 wild_canyon_animated_sound_volume =
ASSET_wild_canyon_animated_sound_volume
;
f32 wild_canyon_animated_sound_distance =
ASSET_lbl_16_data_57B7C
;

#include "assets/stg16D/ninja_resources.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"

/* SDK scene geometry and resource records, in original order. */
typedef struct CnkNormalStream30 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[30];
    Uint32 end;
} CnkNormalStream30;
size_assert(CnkNormalStream30, 732);

extern char wild_canyon_dz_hata_long_text_1[13];
extern char wild_canyon_dz_hata_longhook32a_label_2[20];
extern NJS_TEXNAME wild_canyon_ninja_resources_texture_list_1_names[2];
extern NJS_TEXLIST wild_canyon_ninja_resources_texture_list_1;
extern Sint16 wild_canyon_ninja_resources_chunk_model_1_polygons[200];
extern CnkNormalStream30 wild_canyon_ninja_resources_chunk_model_1_vertices;
extern NJS_CNK_MODEL wild_canyon_ninja_resources_chunk_model_1;
extern NJS_TEXNAME wild_canyon_ninja_resources_texture_list_2_names[2];
extern NJS_TEXLIST wild_canyon_ninja_resources_texture_list_2;
extern Sint16 wild_canyon_ninja_resources_chunk_model_2_polygons[200];
extern CnkNormalStream30 wild_canyon_ninja_resources_chunk_model_2_vertices;
extern NJS_CNK_MODEL wild_canyon_ninja_resources_chunk_model_2;
extern NJS_TEXNAME wild_canyon_ninja_resources_texture_list_3_names[2];
extern NJS_TEXLIST wild_canyon_ninja_resources_texture_list_3;
extern Sint16 wild_canyon_ninja_resources_chunk_model_3_polygons[200];
extern CnkNormalStream30 wild_canyon_ninja_resources_chunk_model_3_vertices;
extern NJS_CNK_MODEL wild_canyon_ninja_resources_chunk_model_3;
extern NJS_TEXNAME wild_canyon_ninja_resources_texture_list_4_names[2];
extern NJS_TEXLIST wild_canyon_ninja_resources_texture_list_4;
extern Sint16 wild_canyon_ninja_resources_chunk_model_4_polygons[200];
extern CnkNormalStream30 wild_canyon_ninja_resources_chunk_model_4_vertices;
extern NJS_CNK_MODEL wild_canyon_ninja_resources_chunk_model_4;
extern NJS_TEXNAME wild_canyon_ninja_resources_texture_list_5_names[2];
extern NJS_TEXLIST wild_canyon_ninja_resources_texture_list_5;
extern Sint16 wild_canyon_ninja_resources_chunk_model_5_polygons[200];
extern CnkNormalStream30 wild_canyon_ninja_resources_chunk_model_5_vertices;
extern NJS_CNK_MODEL wild_canyon_ninja_resources_chunk_model_5;
extern NJS_TEXNAME wild_canyon_ninja_resources_texture_list_6_names[2];
extern NJS_TEXLIST wild_canyon_ninja_resources_texture_list_6;
extern Sint16 wild_canyon_ninja_resources_chunk_model_6_polygons[200];
extern CnkNormalStream30 wild_canyon_ninja_resources_chunk_model_6_vertices;
extern NJS_CNK_MODEL wild_canyon_ninja_resources_chunk_model_6;
extern NJS_TEXNAME wild_canyon_ninja_resources_texture_list_7_names[2];
extern NJS_TEXLIST wild_canyon_ninja_resources_texture_list_7;
extern Sint16 wild_canyon_ninja_resources_chunk_model_7_polygons[200];
extern CnkNormalStream30 wild_canyon_ninja_resources_chunk_model_7_vertices;
extern NJS_CNK_MODEL wild_canyon_ninja_resources_chunk_model_7;
extern NJS_TEXNAME wild_canyon_ninja_resources_texture_list_8_names[2];
extern NJS_TEXLIST wild_canyon_ninja_resources_texture_list_8;
extern Sint16 wild_canyon_ninja_resources_chunk_model_8_polygons[200];
extern CnkNormalStream30 wild_canyon_ninja_resources_chunk_model_8_vertices;
extern NJS_CNK_MODEL wild_canyon_ninja_resources_chunk_model_8;
extern NJS_TEXNAME wild_canyon_ninja_resources_texture_list_9_names[2];
extern NJS_TEXLIST wild_canyon_ninja_resources_texture_list_9;
extern Sint16 wild_canyon_ninja_resources_chunk_model_9_polygons[200];
extern CnkNormalStream30 wild_canyon_ninja_resources_chunk_model_9_vertices;
extern NJS_CNK_MODEL wild_canyon_ninja_resources_chunk_model_9;
extern NJS_TEXNAME wild_canyon_ninja_resources_texture_list_10_names[2];
extern NJS_TEXLIST wild_canyon_ninja_resources_texture_list_10;
extern Sint16 wild_canyon_ninja_resources_chunk_model_10_polygons[200];
extern CnkNormalStream30 wild_canyon_ninja_resources_chunk_model_10_vertices;
extern NJS_CNK_MODEL wild_canyon_ninja_resources_chunk_model_10;
extern NJS_TEXNAME wild_canyon_ninja_resources_texture_list_11_names[2];
extern NJS_TEXLIST wild_canyon_ninja_resources_texture_list_11;
extern Sint16 wild_canyon_ninja_resources_chunk_model_11_polygons[200];
extern CnkNormalStream30 wild_canyon_ninja_resources_chunk_model_11_vertices;
extern NJS_CNK_MODEL wild_canyon_ninja_resources_chunk_model_11;
extern NJS_TEXNAME wild_canyon_ninja_resources_texture_list_12_names[2];
extern NJS_TEXLIST wild_canyon_ninja_resources_texture_list_12;
extern Sint16 wild_canyon_ninja_resources_chunk_model_12_polygons[200];
extern CnkNormalStream30 wild_canyon_ninja_resources_chunk_model_12_vertices;
extern NJS_CNK_MODEL wild_canyon_ninja_resources_chunk_model_12;
extern NJS_TEXNAME wild_canyon_ninja_resources_texture_list_13_names[2];
extern NJS_TEXLIST wild_canyon_ninja_resources_texture_list_13;
extern Sint16 wild_canyon_ninja_resources_chunk_model_13_polygons[200];
extern CnkNormalStream30 wild_canyon_ninja_resources_chunk_model_13_vertices;
extern NJS_CNK_MODEL wild_canyon_ninja_resources_chunk_model_13;
extern NJS_TEXNAME wild_canyon_ninja_resources_texture_list_14_names[2];
extern NJS_TEXLIST wild_canyon_ninja_resources_texture_list_14;
extern Sint16 wild_canyon_ninja_resources_chunk_model_14_polygons[200];
extern CnkNormalStream30 wild_canyon_ninja_resources_chunk_model_14_vertices;
extern NJS_CNK_MODEL wild_canyon_ninja_resources_chunk_model_14;
extern NJS_TEXNAME wild_canyon_ninja_resources_texture_list_15_names[2];
extern NJS_TEXLIST wild_canyon_ninja_resources_texture_list_15;
extern Sint16 wild_canyon_ninja_resources_chunk_model_15_polygons[200];
extern CnkNormalStream30 wild_canyon_ninja_resources_chunk_model_15_vertices;
extern NJS_CNK_MODEL wild_canyon_ninja_resources_chunk_model_15;
extern NJS_TEXNAME wild_canyon_ninja_resources_texture_list_16_names[2];
extern NJS_TEXLIST wild_canyon_ninja_resources_texture_list_16;
extern Sint16 wild_canyon_ninja_resources_chunk_model_16_polygons[200];
extern CnkNormalStream30 wild_canyon_ninja_resources_chunk_model_16_vertices;
extern NJS_CNK_MODEL wild_canyon_ninja_resources_chunk_model_16;
extern NJS_TEXNAME wild_canyon_ninja_resources_texture_list_17_names[2];
extern NJS_TEXLIST wild_canyon_ninja_resources_texture_list_17;
extern Sint16 wild_canyon_ninja_resources_chunk_model_17_polygons[200];
extern CnkNormalStream30 wild_canyon_ninja_resources_chunk_model_17_vertices;
extern NJS_CNK_MODEL wild_canyon_ninja_resources_chunk_model_17;
extern NJS_TEXNAME wild_canyon_ninja_resources_texture_list_18_names[2];
extern NJS_TEXLIST wild_canyon_ninja_resources_texture_list_18;
extern Sint16 wild_canyon_ninja_resources_chunk_model_18_polygons[200];
extern CnkNormalStream30 wild_canyon_ninja_resources_chunk_model_18_vertices;
extern NJS_CNK_MODEL wild_canyon_ninja_resources_chunk_model_18;
extern NJS_TEXNAME wild_canyon_ninja_resources_texture_list_19_names[2];
extern NJS_TEXLIST wild_canyon_ninja_resources_texture_list_19;
extern Sint16 wild_canyon_ninja_resources_chunk_model_19_polygons[200];
extern CnkNormalStream30 wild_canyon_ninja_resources_chunk_model_19_vertices;
extern NJS_CNK_MODEL wild_canyon_ninja_resources_chunk_model_19;
extern NJS_TEXNAME wild_canyon_ninja_resources_texture_list_20_names[2];
extern NJS_TEXLIST wild_canyon_ninja_resources_texture_list_20;
extern Sint16 wild_canyon_ninja_resources_chunk_model_20_polygons[200];
extern CnkNormalStream30 wild_canyon_ninja_resources_chunk_model_20_vertices;
extern NJS_CNK_MODEL wild_canyon_ninja_resources_chunk_model_20;
extern NJS_TEXNAME wild_canyon_ninja_resources_texture_list_21_names[2];
extern NJS_TEXLIST wild_canyon_ninja_resources_texture_list_21;
extern Sint16 wild_canyon_ninja_resources_chunk_model_21_polygons[200];
extern CnkNormalStream30 wild_canyon_ninja_resources_chunk_model_21_vertices;
extern NJS_CNK_MODEL wild_canyon_ninja_resources_chunk_model_21;
extern NJS_TEXNAME wild_canyon_ninja_resources_texture_list_22_names[2];
extern NJS_TEXLIST wild_canyon_ninja_resources_texture_list_22;
extern Sint16 wild_canyon_ninja_resources_chunk_model_22_polygons[200];
extern CnkNormalStream30 wild_canyon_ninja_resources_chunk_model_22_vertices;
extern NJS_CNK_MODEL wild_canyon_ninja_resources_chunk_model_22;
extern NJS_TEXNAME wild_canyon_ninja_resources_texture_list_23_names[2];
extern NJS_TEXLIST wild_canyon_ninja_resources_texture_list_23;
extern Sint16 wild_canyon_ninja_resources_chunk_model_23_polygons[200];
extern CnkNormalStream30 wild_canyon_ninja_resources_chunk_model_23_vertices;
extern NJS_CNK_MODEL wild_canyon_ninja_resources_chunk_model_23;
extern NJS_TEXNAME wild_canyon_ninja_resources_texture_list_24_names[2];
extern NJS_TEXLIST wild_canyon_ninja_resources_texture_list_24;
extern Sint16 wild_canyon_ninja_resources_chunk_model_24_polygons[200];
extern CnkNormalStream30 wild_canyon_ninja_resources_chunk_model_24_vertices;
extern NJS_CNK_MODEL wild_canyon_ninja_resources_chunk_model_24;
extern NJS_TEXNAME wild_canyon_ninja_resources_texture_list_25_names[2];
extern NJS_TEXLIST wild_canyon_ninja_resources_texture_list_25;
extern Sint16 wild_canyon_ninja_resources_chunk_model_25_polygons[200];
extern CnkNormalStream30 wild_canyon_ninja_resources_chunk_model_25_vertices;
extern NJS_CNK_MODEL wild_canyon_ninja_resources_chunk_model_25;
extern NJS_TEXNAME wild_canyon_ninja_resources_texture_list_26_names[2];
extern NJS_TEXLIST wild_canyon_ninja_resources_texture_list_26;
extern Sint16 wild_canyon_ninja_resources_chunk_model_26_polygons[200];
extern CnkNormalStream30 wild_canyon_ninja_resources_chunk_model_26_vertices;
extern NJS_CNK_MODEL wild_canyon_ninja_resources_chunk_model_26;
extern NJS_TEXNAME wild_canyon_ninja_resources_texture_list_27_names[2];
extern NJS_TEXLIST wild_canyon_ninja_resources_texture_list_27;
extern Sint16 wild_canyon_ninja_resources_chunk_model_27_polygons[200];
extern CnkNormalStream30 wild_canyon_ninja_resources_chunk_model_27_vertices;
extern NJS_CNK_MODEL wild_canyon_ninja_resources_chunk_model_27;
extern NJS_TEXNAME wild_canyon_ninja_resources_texture_list_28_names[2];
extern NJS_TEXLIST wild_canyon_ninja_resources_texture_list_28;
extern Sint16 wild_canyon_ninja_resources_chunk_model_28_polygons[200];
extern CnkNormalStream30 wild_canyon_ninja_resources_chunk_model_28_vertices;
extern NJS_CNK_MODEL wild_canyon_ninja_resources_chunk_model_28;
extern NJS_TEXNAME wild_canyon_ninja_resources_texture_list_29_names[2];
extern NJS_TEXLIST wild_canyon_ninja_resources_texture_list_29;
extern Sint16 wild_canyon_ninja_resources_chunk_model_29_polygons[200];
extern CnkNormalStream30 wild_canyon_ninja_resources_chunk_model_29_vertices;
extern NJS_CNK_MODEL wild_canyon_ninja_resources_chunk_model_29;
extern NJS_TEXNAME wild_canyon_ninja_resources_texture_list_30_names[2];
extern NJS_TEXLIST wild_canyon_ninja_resources_texture_list_30;
extern Sint16 wild_canyon_ninja_resources_chunk_model_30_polygons[200];
extern CnkNormalStream30 wild_canyon_ninja_resources_chunk_model_30_vertices;
extern NJS_CNK_MODEL wild_canyon_ninja_resources_chunk_model_30;
extern NJS_TEXNAME wild_canyon_ninja_resources_texture_list_31_names[2];
extern NJS_TEXLIST wild_canyon_ninja_resources_texture_list_31;
extern Sint16 wild_canyon_ninja_resources_chunk_model_31_polygons[200];
extern CnkNormalStream30 wild_canyon_ninja_resources_chunk_model_31_vertices;
extern NJS_CNK_MODEL wild_canyon_ninja_resources_chunk_model_31;
extern NJS_TEXNAME wild_canyon_ninja_resources_texture_list_32_names[2];
extern NJS_TEXLIST wild_canyon_ninja_resources_texture_list_32;
extern Sint16 wild_canyon_ninja_resources_chunk_model_32_polygons[200];
extern CnkNormalStream30 wild_canyon_ninja_resources_chunk_model_32_vertices;
extern NJS_CNK_MODEL wild_canyon_ninja_resources_chunk_model_32;
extern NJS_TEXNAME wild_canyon_ninja_resources_texture_list_33_names[2];
extern NJS_TEXLIST wild_canyon_ninja_resources_texture_list_33;
extern Sint16 wild_canyon_ninja_resources_chunk_model_33_polygons[200];
extern CnkNormalStream30 wild_canyon_ninja_resources_chunk_model_33_vertices;
extern NJS_CNK_MODEL wild_canyon_ninja_resources_chunk_model_33;
extern NJS_TEXNAME wild_canyon_ninja_resources_texture_list_34_names[2];
extern NJS_TEXLIST wild_canyon_ninja_resources_texture_list_34;
extern Sint16 wild_canyon_ninja_resources_chunk_model_34_polygons[200];
extern CnkNormalStream30 wild_canyon_ninja_resources_chunk_model_34_vertices;
extern NJS_CNK_MODEL wild_canyon_ninja_resources_chunk_model_34;
extern NJS_TEXNAME wild_canyon_ninja_resources_texture_list_35_names[2];
extern NJS_TEXLIST wild_canyon_ninja_resources_texture_list_35;
extern Sint16 wild_canyon_ninja_resources_chunk_model_35_polygons[200];
extern CnkNormalStream30 wild_canyon_ninja_resources_chunk_model_35_vertices;
extern NJS_CNK_MODEL wild_canyon_ninja_resources_chunk_model_35;
extern NJS_TEXNAME wild_canyon_ninja_resources_texture_list_36_names[2];
extern NJS_TEXLIST wild_canyon_ninja_resources_texture_list_36;
extern Sint16 wild_canyon_ninja_resources_chunk_model_36_polygons[200];
extern CnkNormalStream30 wild_canyon_ninja_resources_chunk_model_36_vertices;
extern NJS_CNK_MODEL wild_canyon_ninja_resources_chunk_model_36;
extern NJS_TEXNAME wild_canyon_ninja_resources_texture_list_37_names[2];
extern NJS_TEXLIST wild_canyon_ninja_resources_texture_list_37;
extern Sint16 wild_canyon_ninja_resources_chunk_model_37_polygons[200];
extern CnkNormalStream30 wild_canyon_ninja_resources_chunk_model_37_vertices;
extern NJS_CNK_MODEL wild_canyon_ninja_resources_chunk_model_37;
extern NJS_TEXNAME wild_canyon_ninja_resources_texture_list_38_names[2];
extern NJS_TEXLIST wild_canyon_ninja_resources_texture_list_38;
extern Sint16 wild_canyon_ninja_resources_chunk_model_38_polygons[200];
extern CnkNormalStream30 wild_canyon_ninja_resources_chunk_model_38_vertices;
extern NJS_CNK_MODEL wild_canyon_ninja_resources_chunk_model_38;
extern NJS_TEXNAME wild_canyon_ninja_resources_texture_list_39_names[2];
extern NJS_TEXLIST wild_canyon_ninja_resources_texture_list_39;
extern Sint16 wild_canyon_ninja_resources_chunk_model_39_polygons[200];
extern CnkNormalStream30 wild_canyon_ninja_resources_chunk_model_39_vertices;
extern NJS_CNK_MODEL wild_canyon_ninja_resources_chunk_model_39;
extern NJS_TEXNAME wild_canyon_ninja_resources_texture_list_40_names[2];
extern NJS_TEXLIST wild_canyon_ninja_resources_texture_list_40;
extern Sint16 wild_canyon_ninja_resources_chunk_model_40_polygons[200];
extern CnkNormalStream30 wild_canyon_ninja_resources_chunk_model_40_vertices;
extern NJS_CNK_MODEL wild_canyon_ninja_resources_chunk_model_40;
extern NJS_TEXNAME wild_canyon_ninja_resources_texture_list_41_names[2];
extern NJS_TEXLIST wild_canyon_ninja_resources_texture_list_41;
extern Sint16 wild_canyon_ninja_resources_chunk_model_41_polygons[200];
extern CnkNormalStream30 wild_canyon_ninja_resources_chunk_model_41_vertices;
extern NJS_CNK_MODEL wild_canyon_ninja_resources_chunk_model_41;
extern NJS_TEXNAME wild_canyon_ninja_resources_texture_list_42_names[2];
extern NJS_TEXLIST wild_canyon_ninja_resources_texture_list_42;
extern Sint16 wild_canyon_ninja_resources_chunk_model_42_polygons[200];
extern CnkNormalStream30 wild_canyon_ninja_resources_chunk_model_42_vertices;
extern NJS_CNK_MODEL wild_canyon_ninja_resources_chunk_model_42;
extern NJS_TEXNAME wild_canyon_ninja_resources_texture_list_43_names[2];
extern NJS_TEXLIST wild_canyon_ninja_resources_texture_list_43;
extern Sint16 wild_canyon_ninja_resources_chunk_model_43_polygons[200];
extern CnkNormalStream30 wild_canyon_ninja_resources_chunk_model_43_vertices;
extern NJS_CNK_MODEL wild_canyon_ninja_resources_chunk_model_43;
extern NJS_TEXNAME wild_canyon_ninja_resources_texture_list_44_names[2];
extern NJS_TEXLIST wild_canyon_ninja_resources_texture_list_44;
extern Sint16 wild_canyon_ninja_resources_chunk_model_44_polygons[200];
extern CnkNormalStream30 wild_canyon_ninja_resources_chunk_model_44_vertices;
extern NJS_CNK_MODEL wild_canyon_ninja_resources_chunk_model_44;
extern NJS_TEXNAME wild_canyon_ninja_resources_texture_list_45_names[2];
extern NJS_TEXLIST wild_canyon_ninja_resources_texture_list_45;
extern Sint16 wild_canyon_ninja_resources_chunk_model_45_polygons[200];
extern CnkNormalStream30 wild_canyon_ninja_resources_chunk_model_45_vertices;
extern NJS_CNK_MODEL wild_canyon_ninja_resources_chunk_model_45;
extern NJS_TEXNAME wild_canyon_ninja_resources_texture_list_46_names[2];
extern NJS_TEXLIST wild_canyon_ninja_resources_texture_list_46;
extern Sint16 wild_canyon_ninja_resources_chunk_model_46_polygons[200];
extern CnkNormalStream30 wild_canyon_ninja_resources_chunk_model_46_vertices;
extern NJS_CNK_MODEL wild_canyon_ninja_resources_chunk_model_46;
extern NJS_TEXNAME wild_canyon_ninja_resources_texture_list_47_names[2];
extern NJS_TEXLIST wild_canyon_ninja_resources_texture_list_47;
extern Sint16 wild_canyon_ninja_resources_chunk_model_47_polygons[200];
extern CnkNormalStream30 wild_canyon_ninja_resources_chunk_model_47_vertices;
extern NJS_CNK_MODEL wild_canyon_ninja_resources_chunk_model_47;
extern NJS_TEXNAME wild_canyon_ninja_resources_texture_list_48_names[2];
extern NJS_TEXLIST wild_canyon_ninja_resources_texture_list_48;
extern Sint16 wild_canyon_ninja_resources_chunk_model_48_polygons[200];
extern CnkNormalStream30 wild_canyon_ninja_resources_chunk_model_48_vertices;
extern NJS_CNK_MODEL wild_canyon_ninja_resources_chunk_model_48;

char wild_canyon_dz_hata_long_text_1[13] __attribute__((aligned(4))) = "dz_hata_long";

char wild_canyon_dz_hata_longhook32a_label_2[20] __attribute__((aligned(4))) = "dz_hata_longhook32a";

NJS_TEXNAME wild_canyon_ninja_resources_texture_list_1_names[2] = {
#include "assets/stg16D/wild_canyon_ninja_resources_texture_list_1_names.inc"
    { wild_canyon_ninja_resources_texture_list_1_names_fields_0(wild_canyon_dz_hata_long_text_1) },
    { wild_canyon_ninja_resources_texture_list_1_names_fields_1(wild_canyon_dz_hata_longhook32a_label_2) },
};

NJS_TEXLIST wild_canyon_ninja_resources_texture_list_1 = {
#include "assets/stg16D/wild_canyon_ninja_resources_texture_list_1.inc"
    wild_canyon_ninja_resources_texture_list_1_fields_0(wild_canyon_ninja_resources_texture_list_1_names)
};

Sint16 wild_canyon_ninja_resources_chunk_model_1_polygons[200] = {
ASSET_wild_canyon_ninja_resources_chunk_model_1_polygons
};

CnkNormalStream30 wild_canyon_ninja_resources_chunk_model_1_vertices = {
ASSET_wild_canyon_ninja_resources_chunk_model_1_vertices
};

NJS_CNK_MODEL wild_canyon_ninja_resources_chunk_model_1 = {
#include "assets/stg16D/wild_canyon_ninja_resources_chunk_model_1.inc"
    wild_canyon_ninja_resources_chunk_model_1_fields_0((Sint32*)&wild_canyon_ninja_resources_chunk_model_1_vertices, wild_canyon_ninja_resources_chunk_model_1_polygons)
};

NJS_TEXNAME wild_canyon_ninja_resources_texture_list_2_names[2] = {
#include "assets/stg16D/wild_canyon_ninja_resources_texture_list_2_names.inc"
    { wild_canyon_ninja_resources_texture_list_2_names_fields_0(wild_canyon_dz_hata_long_text_1) },
    { wild_canyon_ninja_resources_texture_list_2_names_fields_1(wild_canyon_dz_hata_longhook32a_label_2) },
};

NJS_TEXLIST wild_canyon_ninja_resources_texture_list_2 = {
#include "assets/stg16D/wild_canyon_ninja_resources_texture_list_2.inc"
    wild_canyon_ninja_resources_texture_list_2_fields_0(wild_canyon_ninja_resources_texture_list_2_names)
};

Sint16 wild_canyon_ninja_resources_chunk_model_2_polygons[200] = {
ASSET_wild_canyon_ninja_resources_chunk_model_2_polygons
};

CnkNormalStream30 wild_canyon_ninja_resources_chunk_model_2_vertices = {
ASSET_wild_canyon_ninja_resources_chunk_model_2_vertices
};

NJS_CNK_MODEL wild_canyon_ninja_resources_chunk_model_2 = {
#include "assets/stg16D/wild_canyon_ninja_resources_chunk_model_2.inc"
    wild_canyon_ninja_resources_chunk_model_2_fields_0((Sint32*)&wild_canyon_ninja_resources_chunk_model_2_vertices, wild_canyon_ninja_resources_chunk_model_2_polygons)
};

NJS_TEXNAME wild_canyon_ninja_resources_texture_list_3_names[2] = {
#include "assets/stg16D/wild_canyon_ninja_resources_texture_list_3_names.inc"
    { wild_canyon_ninja_resources_texture_list_3_names_fields_0(wild_canyon_dz_hata_long_text_1) },
    { wild_canyon_ninja_resources_texture_list_3_names_fields_1(wild_canyon_dz_hata_longhook32a_label_2) },
};

NJS_TEXLIST wild_canyon_ninja_resources_texture_list_3 = {
#include "assets/stg16D/wild_canyon_ninja_resources_texture_list_3.inc"
    wild_canyon_ninja_resources_texture_list_3_fields_0(wild_canyon_ninja_resources_texture_list_3_names)
};

Sint16 wild_canyon_ninja_resources_chunk_model_3_polygons[200] = {
ASSET_wild_canyon_ninja_resources_chunk_model_3_polygons
};

CnkNormalStream30 wild_canyon_ninja_resources_chunk_model_3_vertices = {
ASSET_wild_canyon_ninja_resources_chunk_model_3_vertices
};

NJS_CNK_MODEL wild_canyon_ninja_resources_chunk_model_3 = {
#include "assets/stg16D/wild_canyon_ninja_resources_chunk_model_3.inc"
    wild_canyon_ninja_resources_chunk_model_3_fields_0((Sint32*)&wild_canyon_ninja_resources_chunk_model_3_vertices, wild_canyon_ninja_resources_chunk_model_3_polygons)
};

NJS_TEXNAME wild_canyon_ninja_resources_texture_list_4_names[2] = {
#include "assets/stg16D/wild_canyon_ninja_resources_texture_list_4_names.inc"
    { wild_canyon_ninja_resources_texture_list_4_names_fields_0(wild_canyon_dz_hata_long_text_1) },
    { wild_canyon_ninja_resources_texture_list_4_names_fields_1(wild_canyon_dz_hata_longhook32a_label_2) },
};

NJS_TEXLIST wild_canyon_ninja_resources_texture_list_4 = {
#include "assets/stg16D/wild_canyon_ninja_resources_texture_list_4.inc"
    wild_canyon_ninja_resources_texture_list_4_fields_0(wild_canyon_ninja_resources_texture_list_4_names)
};

Sint16 wild_canyon_ninja_resources_chunk_model_4_polygons[200] = {
ASSET_wild_canyon_ninja_resources_chunk_model_4_polygons
};

CnkNormalStream30 wild_canyon_ninja_resources_chunk_model_4_vertices = {
ASSET_wild_canyon_ninja_resources_chunk_model_4_vertices
};

NJS_CNK_MODEL wild_canyon_ninja_resources_chunk_model_4 = {
#include "assets/stg16D/wild_canyon_ninja_resources_chunk_model_4.inc"
    wild_canyon_ninja_resources_chunk_model_4_fields_0((Sint32*)&wild_canyon_ninja_resources_chunk_model_4_vertices, wild_canyon_ninja_resources_chunk_model_4_polygons)
};

NJS_TEXNAME wild_canyon_ninja_resources_texture_list_5_names[2] = {
#include "assets/stg16D/wild_canyon_ninja_resources_texture_list_5_names.inc"
    { wild_canyon_ninja_resources_texture_list_5_names_fields_0(wild_canyon_dz_hata_long_text_1) },
    { wild_canyon_ninja_resources_texture_list_5_names_fields_1(wild_canyon_dz_hata_longhook32a_label_2) },
};

NJS_TEXLIST wild_canyon_ninja_resources_texture_list_5 = {
#include "assets/stg16D/wild_canyon_ninja_resources_texture_list_5.inc"
    wild_canyon_ninja_resources_texture_list_5_fields_0(wild_canyon_ninja_resources_texture_list_5_names)
};

Sint16 wild_canyon_ninja_resources_chunk_model_5_polygons[200] = {
ASSET_wild_canyon_ninja_resources_chunk_model_5_polygons
};

CnkNormalStream30 wild_canyon_ninja_resources_chunk_model_5_vertices = {
ASSET_wild_canyon_ninja_resources_chunk_model_5_vertices
};

NJS_CNK_MODEL wild_canyon_ninja_resources_chunk_model_5 = {
#include "assets/stg16D/wild_canyon_ninja_resources_chunk_model_5.inc"
    wild_canyon_ninja_resources_chunk_model_5_fields_0((Sint32*)&wild_canyon_ninja_resources_chunk_model_5_vertices, wild_canyon_ninja_resources_chunk_model_5_polygons)
};

NJS_TEXNAME wild_canyon_ninja_resources_texture_list_6_names[2] = {
#include "assets/stg16D/wild_canyon_ninja_resources_texture_list_6_names.inc"
    { wild_canyon_ninja_resources_texture_list_6_names_fields_0(wild_canyon_dz_hata_long_text_1) },
    { wild_canyon_ninja_resources_texture_list_6_names_fields_1(wild_canyon_dz_hata_longhook32a_label_2) },
};

NJS_TEXLIST wild_canyon_ninja_resources_texture_list_6 = {
#include "assets/stg16D/wild_canyon_ninja_resources_texture_list_6.inc"
    wild_canyon_ninja_resources_texture_list_6_fields_0(wild_canyon_ninja_resources_texture_list_6_names)
};

Sint16 wild_canyon_ninja_resources_chunk_model_6_polygons[200] = {
ASSET_wild_canyon_ninja_resources_chunk_model_6_polygons
};

CnkNormalStream30 wild_canyon_ninja_resources_chunk_model_6_vertices = {
ASSET_wild_canyon_ninja_resources_chunk_model_6_vertices
};

NJS_CNK_MODEL wild_canyon_ninja_resources_chunk_model_6 = {
#include "assets/stg16D/wild_canyon_ninja_resources_chunk_model_6.inc"
    wild_canyon_ninja_resources_chunk_model_6_fields_0((Sint32*)&wild_canyon_ninja_resources_chunk_model_6_vertices, wild_canyon_ninja_resources_chunk_model_6_polygons)
};

NJS_TEXNAME wild_canyon_ninja_resources_texture_list_7_names[2] = {
#include "assets/stg16D/wild_canyon_ninja_resources_texture_list_7_names.inc"
    { wild_canyon_ninja_resources_texture_list_7_names_fields_0(wild_canyon_dz_hata_long_text_1) },
    { wild_canyon_ninja_resources_texture_list_7_names_fields_1(wild_canyon_dz_hata_longhook32a_label_2) },
};

NJS_TEXLIST wild_canyon_ninja_resources_texture_list_7 = {
#include "assets/stg16D/wild_canyon_ninja_resources_texture_list_7.inc"
    wild_canyon_ninja_resources_texture_list_7_fields_0(wild_canyon_ninja_resources_texture_list_7_names)
};

Sint16 wild_canyon_ninja_resources_chunk_model_7_polygons[200] = {
ASSET_wild_canyon_ninja_resources_chunk_model_7_polygons
};

CnkNormalStream30 wild_canyon_ninja_resources_chunk_model_7_vertices = {
ASSET_wild_canyon_ninja_resources_chunk_model_7_vertices
};

NJS_CNK_MODEL wild_canyon_ninja_resources_chunk_model_7 = {
#include "assets/stg16D/wild_canyon_ninja_resources_chunk_model_7.inc"
    wild_canyon_ninja_resources_chunk_model_7_fields_0((Sint32*)&wild_canyon_ninja_resources_chunk_model_7_vertices, wild_canyon_ninja_resources_chunk_model_7_polygons)
};

NJS_TEXNAME wild_canyon_ninja_resources_texture_list_8_names[2] = {
#include "assets/stg16D/wild_canyon_ninja_resources_texture_list_8_names.inc"
    { wild_canyon_ninja_resources_texture_list_8_names_fields_0(wild_canyon_dz_hata_long_text_1) },
    { wild_canyon_ninja_resources_texture_list_8_names_fields_1(wild_canyon_dz_hata_longhook32a_label_2) },
};

NJS_TEXLIST wild_canyon_ninja_resources_texture_list_8 = {
#include "assets/stg16D/wild_canyon_ninja_resources_texture_list_8.inc"
    wild_canyon_ninja_resources_texture_list_8_fields_0(wild_canyon_ninja_resources_texture_list_8_names)
};

Sint16 wild_canyon_ninja_resources_chunk_model_8_polygons[200] = {
ASSET_wild_canyon_ninja_resources_chunk_model_8_polygons
};

CnkNormalStream30 wild_canyon_ninja_resources_chunk_model_8_vertices = {
ASSET_wild_canyon_ninja_resources_chunk_model_8_vertices
};

NJS_CNK_MODEL wild_canyon_ninja_resources_chunk_model_8 = {
#include "assets/stg16D/wild_canyon_ninja_resources_chunk_model_8.inc"
    wild_canyon_ninja_resources_chunk_model_8_fields_0((Sint32*)&wild_canyon_ninja_resources_chunk_model_8_vertices, wild_canyon_ninja_resources_chunk_model_8_polygons)
};

NJS_TEXNAME wild_canyon_ninja_resources_texture_list_9_names[2] = {
#include "assets/stg16D/wild_canyon_ninja_resources_texture_list_9_names.inc"
    { wild_canyon_ninja_resources_texture_list_9_names_fields_0(wild_canyon_dz_hata_long_text_1) },
    { wild_canyon_ninja_resources_texture_list_9_names_fields_1(wild_canyon_dz_hata_longhook32a_label_2) },
};

NJS_TEXLIST wild_canyon_ninja_resources_texture_list_9 = {
#include "assets/stg16D/wild_canyon_ninja_resources_texture_list_9.inc"
    wild_canyon_ninja_resources_texture_list_9_fields_0(wild_canyon_ninja_resources_texture_list_9_names)
};

Sint16 wild_canyon_ninja_resources_chunk_model_9_polygons[200] = {
ASSET_wild_canyon_ninja_resources_chunk_model_9_polygons
};

CnkNormalStream30 wild_canyon_ninja_resources_chunk_model_9_vertices = {
ASSET_wild_canyon_ninja_resources_chunk_model_9_vertices
};

NJS_CNK_MODEL wild_canyon_ninja_resources_chunk_model_9 = {
#include "assets/stg16D/wild_canyon_ninja_resources_chunk_model_9.inc"
    wild_canyon_ninja_resources_chunk_model_9_fields_0((Sint32*)&wild_canyon_ninja_resources_chunk_model_9_vertices, wild_canyon_ninja_resources_chunk_model_9_polygons)
};

NJS_TEXNAME wild_canyon_ninja_resources_texture_list_10_names[2] = {
#include "assets/stg16D/wild_canyon_ninja_resources_texture_list_10_names.inc"
    { wild_canyon_ninja_resources_texture_list_10_names_fields_0(wild_canyon_dz_hata_long_text_1) },
    { wild_canyon_ninja_resources_texture_list_10_names_fields_1(wild_canyon_dz_hata_longhook32a_label_2) },
};

NJS_TEXLIST wild_canyon_ninja_resources_texture_list_10 = {
#include "assets/stg16D/wild_canyon_ninja_resources_texture_list_10.inc"
    wild_canyon_ninja_resources_texture_list_10_fields_0(wild_canyon_ninja_resources_texture_list_10_names)
};

Sint16 wild_canyon_ninja_resources_chunk_model_10_polygons[200] = {
ASSET_wild_canyon_ninja_resources_chunk_model_10_polygons
};

CnkNormalStream30 wild_canyon_ninja_resources_chunk_model_10_vertices = {
ASSET_wild_canyon_ninja_resources_chunk_model_10_vertices
};

NJS_CNK_MODEL wild_canyon_ninja_resources_chunk_model_10 = {
#include "assets/stg16D/wild_canyon_ninja_resources_chunk_model_10.inc"
    wild_canyon_ninja_resources_chunk_model_10_fields_0((Sint32*)&wild_canyon_ninja_resources_chunk_model_10_vertices, wild_canyon_ninja_resources_chunk_model_10_polygons)
};

NJS_TEXNAME wild_canyon_ninja_resources_texture_list_11_names[2] = {
#include "assets/stg16D/wild_canyon_ninja_resources_texture_list_11_names.inc"
    { wild_canyon_ninja_resources_texture_list_11_names_fields_0(wild_canyon_dz_hata_long_text_1) },
    { wild_canyon_ninja_resources_texture_list_11_names_fields_1(wild_canyon_dz_hata_longhook32a_label_2) },
};

NJS_TEXLIST wild_canyon_ninja_resources_texture_list_11 = {
#include "assets/stg16D/wild_canyon_ninja_resources_texture_list_11.inc"
    wild_canyon_ninja_resources_texture_list_11_fields_0(wild_canyon_ninja_resources_texture_list_11_names)
};

Sint16 wild_canyon_ninja_resources_chunk_model_11_polygons[200] = {
ASSET_wild_canyon_ninja_resources_chunk_model_11_polygons
};

CnkNormalStream30 wild_canyon_ninja_resources_chunk_model_11_vertices = {
ASSET_wild_canyon_ninja_resources_chunk_model_11_vertices
};

NJS_CNK_MODEL wild_canyon_ninja_resources_chunk_model_11 = {
#include "assets/stg16D/wild_canyon_ninja_resources_chunk_model_11.inc"
    wild_canyon_ninja_resources_chunk_model_11_fields_0((Sint32*)&wild_canyon_ninja_resources_chunk_model_11_vertices, wild_canyon_ninja_resources_chunk_model_11_polygons)
};

NJS_TEXNAME wild_canyon_ninja_resources_texture_list_12_names[2] = {
#include "assets/stg16D/wild_canyon_ninja_resources_texture_list_12_names.inc"
    { wild_canyon_ninja_resources_texture_list_12_names_fields_0(wild_canyon_dz_hata_long_text_1) },
    { wild_canyon_ninja_resources_texture_list_12_names_fields_1(wild_canyon_dz_hata_longhook32a_label_2) },
};

NJS_TEXLIST wild_canyon_ninja_resources_texture_list_12 = {
#include "assets/stg16D/wild_canyon_ninja_resources_texture_list_12.inc"
    wild_canyon_ninja_resources_texture_list_12_fields_0(wild_canyon_ninja_resources_texture_list_12_names)
};

Sint16 wild_canyon_ninja_resources_chunk_model_12_polygons[200] = {
ASSET_wild_canyon_ninja_resources_chunk_model_12_polygons
};

CnkNormalStream30 wild_canyon_ninja_resources_chunk_model_12_vertices = {
ASSET_wild_canyon_ninja_resources_chunk_model_12_vertices
};

NJS_CNK_MODEL wild_canyon_ninja_resources_chunk_model_12 = {
#include "assets/stg16D/wild_canyon_ninja_resources_chunk_model_12.inc"
    wild_canyon_ninja_resources_chunk_model_12_fields_0((Sint32*)&wild_canyon_ninja_resources_chunk_model_12_vertices, wild_canyon_ninja_resources_chunk_model_12_polygons)
};

NJS_TEXNAME wild_canyon_ninja_resources_texture_list_13_names[2] = {
#include "assets/stg16D/wild_canyon_ninja_resources_texture_list_13_names.inc"
    { wild_canyon_ninja_resources_texture_list_13_names_fields_0(wild_canyon_dz_hata_long_text_1) },
    { wild_canyon_ninja_resources_texture_list_13_names_fields_1(wild_canyon_dz_hata_longhook32a_label_2) },
};

NJS_TEXLIST wild_canyon_ninja_resources_texture_list_13 = {
#include "assets/stg16D/wild_canyon_ninja_resources_texture_list_13.inc"
    wild_canyon_ninja_resources_texture_list_13_fields_0(wild_canyon_ninja_resources_texture_list_13_names)
};

Sint16 wild_canyon_ninja_resources_chunk_model_13_polygons[200] = {
ASSET_wild_canyon_ninja_resources_chunk_model_13_polygons
};

CnkNormalStream30 wild_canyon_ninja_resources_chunk_model_13_vertices = {
ASSET_wild_canyon_ninja_resources_chunk_model_13_vertices
};

NJS_CNK_MODEL wild_canyon_ninja_resources_chunk_model_13 = {
#include "assets/stg16D/wild_canyon_ninja_resources_chunk_model_13.inc"
    wild_canyon_ninja_resources_chunk_model_13_fields_0((Sint32*)&wild_canyon_ninja_resources_chunk_model_13_vertices, wild_canyon_ninja_resources_chunk_model_13_polygons)
};

NJS_TEXNAME wild_canyon_ninja_resources_texture_list_14_names[2] = {
#include "assets/stg16D/wild_canyon_ninja_resources_texture_list_14_names.inc"
    { wild_canyon_ninja_resources_texture_list_14_names_fields_0(wild_canyon_dz_hata_long_text_1) },
    { wild_canyon_ninja_resources_texture_list_14_names_fields_1(wild_canyon_dz_hata_longhook32a_label_2) },
};

NJS_TEXLIST wild_canyon_ninja_resources_texture_list_14 = {
#include "assets/stg16D/wild_canyon_ninja_resources_texture_list_14.inc"
    wild_canyon_ninja_resources_texture_list_14_fields_0(wild_canyon_ninja_resources_texture_list_14_names)
};

Sint16 wild_canyon_ninja_resources_chunk_model_14_polygons[200] = {
ASSET_wild_canyon_ninja_resources_chunk_model_14_polygons
};

CnkNormalStream30 wild_canyon_ninja_resources_chunk_model_14_vertices = {
ASSET_wild_canyon_ninja_resources_chunk_model_14_vertices
};

NJS_CNK_MODEL wild_canyon_ninja_resources_chunk_model_14 = {
#include "assets/stg16D/wild_canyon_ninja_resources_chunk_model_14.inc"
    wild_canyon_ninja_resources_chunk_model_14_fields_0((Sint32*)&wild_canyon_ninja_resources_chunk_model_14_vertices, wild_canyon_ninja_resources_chunk_model_14_polygons)
};

NJS_TEXNAME wild_canyon_ninja_resources_texture_list_15_names[2] = {
#include "assets/stg16D/wild_canyon_ninja_resources_texture_list_15_names.inc"
    { wild_canyon_ninja_resources_texture_list_15_names_fields_0(wild_canyon_dz_hata_long_text_1) },
    { wild_canyon_ninja_resources_texture_list_15_names_fields_1(wild_canyon_dz_hata_longhook32a_label_2) },
};

NJS_TEXLIST wild_canyon_ninja_resources_texture_list_15 = {
#include "assets/stg16D/wild_canyon_ninja_resources_texture_list_15.inc"
    wild_canyon_ninja_resources_texture_list_15_fields_0(wild_canyon_ninja_resources_texture_list_15_names)
};

Sint16 wild_canyon_ninja_resources_chunk_model_15_polygons[200] = {
ASSET_wild_canyon_ninja_resources_chunk_model_15_polygons
};

CnkNormalStream30 wild_canyon_ninja_resources_chunk_model_15_vertices = {
ASSET_wild_canyon_ninja_resources_chunk_model_15_vertices
};

NJS_CNK_MODEL wild_canyon_ninja_resources_chunk_model_15 = {
#include "assets/stg16D/wild_canyon_ninja_resources_chunk_model_15.inc"
    wild_canyon_ninja_resources_chunk_model_15_fields_0((Sint32*)&wild_canyon_ninja_resources_chunk_model_15_vertices, wild_canyon_ninja_resources_chunk_model_15_polygons)
};

NJS_TEXNAME wild_canyon_ninja_resources_texture_list_16_names[2] = {
#include "assets/stg16D/wild_canyon_ninja_resources_texture_list_16_names.inc"
    { wild_canyon_ninja_resources_texture_list_16_names_fields_0(wild_canyon_dz_hata_long_text_1) },
    { wild_canyon_ninja_resources_texture_list_16_names_fields_1(wild_canyon_dz_hata_longhook32a_label_2) },
};

NJS_TEXLIST wild_canyon_ninja_resources_texture_list_16 = {
#include "assets/stg16D/wild_canyon_ninja_resources_texture_list_16.inc"
    wild_canyon_ninja_resources_texture_list_16_fields_0(wild_canyon_ninja_resources_texture_list_16_names)
};

Sint16 wild_canyon_ninja_resources_chunk_model_16_polygons[200] = {
ASSET_wild_canyon_ninja_resources_chunk_model_16_polygons
};

CnkNormalStream30 wild_canyon_ninja_resources_chunk_model_16_vertices = {
ASSET_wild_canyon_ninja_resources_chunk_model_16_vertices
};

NJS_CNK_MODEL wild_canyon_ninja_resources_chunk_model_16 = {
#include "assets/stg16D/wild_canyon_ninja_resources_chunk_model_16.inc"
    wild_canyon_ninja_resources_chunk_model_16_fields_0((Sint32*)&wild_canyon_ninja_resources_chunk_model_16_vertices, wild_canyon_ninja_resources_chunk_model_16_polygons)
};

NJS_TEXNAME wild_canyon_ninja_resources_texture_list_17_names[2] = {
#include "assets/stg16D/wild_canyon_ninja_resources_texture_list_17_names.inc"
    { wild_canyon_ninja_resources_texture_list_17_names_fields_0(wild_canyon_dz_hata_long_text_1) },
    { wild_canyon_ninja_resources_texture_list_17_names_fields_1(wild_canyon_dz_hata_longhook32a_label_2) },
};

NJS_TEXLIST wild_canyon_ninja_resources_texture_list_17 = {
#include "assets/stg16D/wild_canyon_ninja_resources_texture_list_17.inc"
    wild_canyon_ninja_resources_texture_list_17_fields_0(wild_canyon_ninja_resources_texture_list_17_names)
};

Sint16 wild_canyon_ninja_resources_chunk_model_17_polygons[200] = {
ASSET_wild_canyon_ninja_resources_chunk_model_17_polygons
};

CnkNormalStream30 wild_canyon_ninja_resources_chunk_model_17_vertices = {
ASSET_wild_canyon_ninja_resources_chunk_model_17_vertices
};

NJS_CNK_MODEL wild_canyon_ninja_resources_chunk_model_17 = {
#include "assets/stg16D/wild_canyon_ninja_resources_chunk_model_17.inc"
    wild_canyon_ninja_resources_chunk_model_17_fields_0((Sint32*)&wild_canyon_ninja_resources_chunk_model_17_vertices, wild_canyon_ninja_resources_chunk_model_17_polygons)
};

NJS_TEXNAME wild_canyon_ninja_resources_texture_list_18_names[2] = {
#include "assets/stg16D/wild_canyon_ninja_resources_texture_list_18_names.inc"
    { wild_canyon_ninja_resources_texture_list_18_names_fields_0(wild_canyon_dz_hata_long_text_1) },
    { wild_canyon_ninja_resources_texture_list_18_names_fields_1(wild_canyon_dz_hata_longhook32a_label_2) },
};

NJS_TEXLIST wild_canyon_ninja_resources_texture_list_18 = {
#include "assets/stg16D/wild_canyon_ninja_resources_texture_list_18.inc"
    wild_canyon_ninja_resources_texture_list_18_fields_0(wild_canyon_ninja_resources_texture_list_18_names)
};

Sint16 wild_canyon_ninja_resources_chunk_model_18_polygons[200] = {
ASSET_wild_canyon_ninja_resources_chunk_model_18_polygons
};

CnkNormalStream30 wild_canyon_ninja_resources_chunk_model_18_vertices = {
ASSET_wild_canyon_ninja_resources_chunk_model_18_vertices
};

NJS_CNK_MODEL wild_canyon_ninja_resources_chunk_model_18 = {
#include "assets/stg16D/wild_canyon_ninja_resources_chunk_model_18.inc"
    wild_canyon_ninja_resources_chunk_model_18_fields_0((Sint32*)&wild_canyon_ninja_resources_chunk_model_18_vertices, wild_canyon_ninja_resources_chunk_model_18_polygons)
};

NJS_TEXNAME wild_canyon_ninja_resources_texture_list_19_names[2] = {
#include "assets/stg16D/wild_canyon_ninja_resources_texture_list_19_names.inc"
    { wild_canyon_ninja_resources_texture_list_19_names_fields_0(wild_canyon_dz_hata_long_text_1) },
    { wild_canyon_ninja_resources_texture_list_19_names_fields_1(wild_canyon_dz_hata_longhook32a_label_2) },
};

NJS_TEXLIST wild_canyon_ninja_resources_texture_list_19 = {
#include "assets/stg16D/wild_canyon_ninja_resources_texture_list_19.inc"
    wild_canyon_ninja_resources_texture_list_19_fields_0(wild_canyon_ninja_resources_texture_list_19_names)
};

Sint16 wild_canyon_ninja_resources_chunk_model_19_polygons[200] = {
ASSET_wild_canyon_ninja_resources_chunk_model_19_polygons
};

CnkNormalStream30 wild_canyon_ninja_resources_chunk_model_19_vertices = {
ASSET_wild_canyon_ninja_resources_chunk_model_19_vertices
};

NJS_CNK_MODEL wild_canyon_ninja_resources_chunk_model_19 = {
#include "assets/stg16D/wild_canyon_ninja_resources_chunk_model_19.inc"
    wild_canyon_ninja_resources_chunk_model_19_fields_0((Sint32*)&wild_canyon_ninja_resources_chunk_model_19_vertices, wild_canyon_ninja_resources_chunk_model_19_polygons)
};

NJS_TEXNAME wild_canyon_ninja_resources_texture_list_20_names[2] = {
#include "assets/stg16D/wild_canyon_ninja_resources_texture_list_20_names.inc"
    { wild_canyon_ninja_resources_texture_list_20_names_fields_0(wild_canyon_dz_hata_long_text_1) },
    { wild_canyon_ninja_resources_texture_list_20_names_fields_1(wild_canyon_dz_hata_longhook32a_label_2) },
};

NJS_TEXLIST wild_canyon_ninja_resources_texture_list_20 = {
#include "assets/stg16D/wild_canyon_ninja_resources_texture_list_20.inc"
    wild_canyon_ninja_resources_texture_list_20_fields_0(wild_canyon_ninja_resources_texture_list_20_names)
};

Sint16 wild_canyon_ninja_resources_chunk_model_20_polygons[200] = {
ASSET_wild_canyon_ninja_resources_chunk_model_20_polygons
};

CnkNormalStream30 wild_canyon_ninja_resources_chunk_model_20_vertices = {
ASSET_wild_canyon_ninja_resources_chunk_model_20_vertices
};

NJS_CNK_MODEL wild_canyon_ninja_resources_chunk_model_20 = {
#include "assets/stg16D/wild_canyon_ninja_resources_chunk_model_20.inc"
    wild_canyon_ninja_resources_chunk_model_20_fields_0((Sint32*)&wild_canyon_ninja_resources_chunk_model_20_vertices, wild_canyon_ninja_resources_chunk_model_20_polygons)
};

NJS_TEXNAME wild_canyon_ninja_resources_texture_list_21_names[2] = {
#include "assets/stg16D/wild_canyon_ninja_resources_texture_list_21_names.inc"
    { wild_canyon_ninja_resources_texture_list_21_names_fields_0(wild_canyon_dz_hata_long_text_1) },
    { wild_canyon_ninja_resources_texture_list_21_names_fields_1(wild_canyon_dz_hata_longhook32a_label_2) },
};

NJS_TEXLIST wild_canyon_ninja_resources_texture_list_21 = {
#include "assets/stg16D/wild_canyon_ninja_resources_texture_list_21.inc"
    wild_canyon_ninja_resources_texture_list_21_fields_0(wild_canyon_ninja_resources_texture_list_21_names)
};

Sint16 wild_canyon_ninja_resources_chunk_model_21_polygons[200] = {
ASSET_wild_canyon_ninja_resources_chunk_model_21_polygons
};

CnkNormalStream30 wild_canyon_ninja_resources_chunk_model_21_vertices = {
ASSET_wild_canyon_ninja_resources_chunk_model_21_vertices
};

NJS_CNK_MODEL wild_canyon_ninja_resources_chunk_model_21 = {
#include "assets/stg16D/wild_canyon_ninja_resources_chunk_model_21.inc"
    wild_canyon_ninja_resources_chunk_model_21_fields_0((Sint32*)&wild_canyon_ninja_resources_chunk_model_21_vertices, wild_canyon_ninja_resources_chunk_model_21_polygons)
};

NJS_TEXNAME wild_canyon_ninja_resources_texture_list_22_names[2] = {
#include "assets/stg16D/wild_canyon_ninja_resources_texture_list_22_names.inc"
    { wild_canyon_ninja_resources_texture_list_22_names_fields_0(wild_canyon_dz_hata_long_text_1) },
    { wild_canyon_ninja_resources_texture_list_22_names_fields_1(wild_canyon_dz_hata_longhook32a_label_2) },
};

NJS_TEXLIST wild_canyon_ninja_resources_texture_list_22 = {
#include "assets/stg16D/wild_canyon_ninja_resources_texture_list_22.inc"
    wild_canyon_ninja_resources_texture_list_22_fields_0(wild_canyon_ninja_resources_texture_list_22_names)
};

Sint16 wild_canyon_ninja_resources_chunk_model_22_polygons[200] = {
ASSET_wild_canyon_ninja_resources_chunk_model_22_polygons
};

CnkNormalStream30 wild_canyon_ninja_resources_chunk_model_22_vertices = {
ASSET_wild_canyon_ninja_resources_chunk_model_22_vertices
};

NJS_CNK_MODEL wild_canyon_ninja_resources_chunk_model_22 = {
#include "assets/stg16D/wild_canyon_ninja_resources_chunk_model_22.inc"
    wild_canyon_ninja_resources_chunk_model_22_fields_0((Sint32*)&wild_canyon_ninja_resources_chunk_model_22_vertices, wild_canyon_ninja_resources_chunk_model_22_polygons)
};

NJS_TEXNAME wild_canyon_ninja_resources_texture_list_23_names[2] = {
#include "assets/stg16D/wild_canyon_ninja_resources_texture_list_23_names.inc"
    { wild_canyon_ninja_resources_texture_list_23_names_fields_0(wild_canyon_dz_hata_long_text_1) },
    { wild_canyon_ninja_resources_texture_list_23_names_fields_1(wild_canyon_dz_hata_longhook32a_label_2) },
};

NJS_TEXLIST wild_canyon_ninja_resources_texture_list_23 = {
#include "assets/stg16D/wild_canyon_ninja_resources_texture_list_23.inc"
    wild_canyon_ninja_resources_texture_list_23_fields_0(wild_canyon_ninja_resources_texture_list_23_names)
};

Sint16 wild_canyon_ninja_resources_chunk_model_23_polygons[200] = {
ASSET_wild_canyon_ninja_resources_chunk_model_23_polygons
};

CnkNormalStream30 wild_canyon_ninja_resources_chunk_model_23_vertices = {
ASSET_wild_canyon_ninja_resources_chunk_model_23_vertices
};

NJS_CNK_MODEL wild_canyon_ninja_resources_chunk_model_23 = {
#include "assets/stg16D/wild_canyon_ninja_resources_chunk_model_23.inc"
    wild_canyon_ninja_resources_chunk_model_23_fields_0((Sint32*)&wild_canyon_ninja_resources_chunk_model_23_vertices, wild_canyon_ninja_resources_chunk_model_23_polygons)
};

NJS_TEXNAME wild_canyon_ninja_resources_texture_list_24_names[2] = {
#include "assets/stg16D/wild_canyon_ninja_resources_texture_list_24_names.inc"
    { wild_canyon_ninja_resources_texture_list_24_names_fields_0(wild_canyon_dz_hata_long_text_1) },
    { wild_canyon_ninja_resources_texture_list_24_names_fields_1(wild_canyon_dz_hata_longhook32a_label_2) },
};

NJS_TEXLIST wild_canyon_ninja_resources_texture_list_24 = {
#include "assets/stg16D/wild_canyon_ninja_resources_texture_list_24.inc"
    wild_canyon_ninja_resources_texture_list_24_fields_0(wild_canyon_ninja_resources_texture_list_24_names)
};

Sint16 wild_canyon_ninja_resources_chunk_model_24_polygons[200] = {
ASSET_wild_canyon_ninja_resources_chunk_model_24_polygons
};

CnkNormalStream30 wild_canyon_ninja_resources_chunk_model_24_vertices = {
ASSET_wild_canyon_ninja_resources_chunk_model_24_vertices
};

NJS_CNK_MODEL wild_canyon_ninja_resources_chunk_model_24 = {
#include "assets/stg16D/wild_canyon_ninja_resources_chunk_model_24.inc"
    wild_canyon_ninja_resources_chunk_model_24_fields_0((Sint32*)&wild_canyon_ninja_resources_chunk_model_24_vertices, wild_canyon_ninja_resources_chunk_model_24_polygons)
};

NJS_TEXNAME wild_canyon_ninja_resources_texture_list_25_names[2] = {
#include "assets/stg16D/wild_canyon_ninja_resources_texture_list_25_names.inc"
    { wild_canyon_ninja_resources_texture_list_25_names_fields_0(wild_canyon_dz_hata_long_text_1) },
    { wild_canyon_ninja_resources_texture_list_25_names_fields_1(wild_canyon_dz_hata_longhook32a_label_2) },
};

NJS_TEXLIST wild_canyon_ninja_resources_texture_list_25 = {
#include "assets/stg16D/wild_canyon_ninja_resources_texture_list_25.inc"
    wild_canyon_ninja_resources_texture_list_25_fields_0(wild_canyon_ninja_resources_texture_list_25_names)
};

Sint16 wild_canyon_ninja_resources_chunk_model_25_polygons[200] = {
ASSET_wild_canyon_ninja_resources_chunk_model_25_polygons
};

CnkNormalStream30 wild_canyon_ninja_resources_chunk_model_25_vertices = {
ASSET_wild_canyon_ninja_resources_chunk_model_25_vertices
};

NJS_CNK_MODEL wild_canyon_ninja_resources_chunk_model_25 = {
#include "assets/stg16D/wild_canyon_ninja_resources_chunk_model_25.inc"
    wild_canyon_ninja_resources_chunk_model_25_fields_0((Sint32*)&wild_canyon_ninja_resources_chunk_model_25_vertices, wild_canyon_ninja_resources_chunk_model_25_polygons)
};

NJS_TEXNAME wild_canyon_ninja_resources_texture_list_26_names[2] = {
#include "assets/stg16D/wild_canyon_ninja_resources_texture_list_26_names.inc"
    { wild_canyon_ninja_resources_texture_list_26_names_fields_0(wild_canyon_dz_hata_long_text_1) },
    { wild_canyon_ninja_resources_texture_list_26_names_fields_1(wild_canyon_dz_hata_longhook32a_label_2) },
};

NJS_TEXLIST wild_canyon_ninja_resources_texture_list_26 = {
#include "assets/stg16D/wild_canyon_ninja_resources_texture_list_26.inc"
    wild_canyon_ninja_resources_texture_list_26_fields_0(wild_canyon_ninja_resources_texture_list_26_names)
};

Sint16 wild_canyon_ninja_resources_chunk_model_26_polygons[200] = {
ASSET_wild_canyon_ninja_resources_chunk_model_26_polygons
};

CnkNormalStream30 wild_canyon_ninja_resources_chunk_model_26_vertices = {
ASSET_wild_canyon_ninja_resources_chunk_model_26_vertices
};

NJS_CNK_MODEL wild_canyon_ninja_resources_chunk_model_26 = {
#include "assets/stg16D/wild_canyon_ninja_resources_chunk_model_26.inc"
    wild_canyon_ninja_resources_chunk_model_26_fields_0((Sint32*)&wild_canyon_ninja_resources_chunk_model_26_vertices, wild_canyon_ninja_resources_chunk_model_26_polygons)
};

NJS_TEXNAME wild_canyon_ninja_resources_texture_list_27_names[2] = {
#include "assets/stg16D/wild_canyon_ninja_resources_texture_list_27_names.inc"
    { wild_canyon_ninja_resources_texture_list_27_names_fields_0(wild_canyon_dz_hata_long_text_1) },
    { wild_canyon_ninja_resources_texture_list_27_names_fields_1(wild_canyon_dz_hata_longhook32a_label_2) },
};

NJS_TEXLIST wild_canyon_ninja_resources_texture_list_27 = {
#include "assets/stg16D/wild_canyon_ninja_resources_texture_list_27.inc"
    wild_canyon_ninja_resources_texture_list_27_fields_0(wild_canyon_ninja_resources_texture_list_27_names)
};

Sint16 wild_canyon_ninja_resources_chunk_model_27_polygons[200] = {
ASSET_wild_canyon_ninja_resources_chunk_model_27_polygons
};

CnkNormalStream30 wild_canyon_ninja_resources_chunk_model_27_vertices = {
ASSET_wild_canyon_ninja_resources_chunk_model_27_vertices
};

NJS_CNK_MODEL wild_canyon_ninja_resources_chunk_model_27 = {
#include "assets/stg16D/wild_canyon_ninja_resources_chunk_model_27.inc"
    wild_canyon_ninja_resources_chunk_model_27_fields_0((Sint32*)&wild_canyon_ninja_resources_chunk_model_27_vertices, wild_canyon_ninja_resources_chunk_model_27_polygons)
};

NJS_TEXNAME wild_canyon_ninja_resources_texture_list_28_names[2] = {
#include "assets/stg16D/wild_canyon_ninja_resources_texture_list_28_names.inc"
    { wild_canyon_ninja_resources_texture_list_28_names_fields_0(wild_canyon_dz_hata_long_text_1) },
    { wild_canyon_ninja_resources_texture_list_28_names_fields_1(wild_canyon_dz_hata_longhook32a_label_2) },
};

NJS_TEXLIST wild_canyon_ninja_resources_texture_list_28 = {
#include "assets/stg16D/wild_canyon_ninja_resources_texture_list_28.inc"
    wild_canyon_ninja_resources_texture_list_28_fields_0(wild_canyon_ninja_resources_texture_list_28_names)
};

Sint16 wild_canyon_ninja_resources_chunk_model_28_polygons[200] = {
ASSET_wild_canyon_ninja_resources_chunk_model_28_polygons
};

CnkNormalStream30 wild_canyon_ninja_resources_chunk_model_28_vertices = {
ASSET_wild_canyon_ninja_resources_chunk_model_28_vertices
};

NJS_CNK_MODEL wild_canyon_ninja_resources_chunk_model_28 = {
#include "assets/stg16D/wild_canyon_ninja_resources_chunk_model_28.inc"
    wild_canyon_ninja_resources_chunk_model_28_fields_0((Sint32*)&wild_canyon_ninja_resources_chunk_model_28_vertices, wild_canyon_ninja_resources_chunk_model_28_polygons)
};

NJS_TEXNAME wild_canyon_ninja_resources_texture_list_29_names[2] = {
#include "assets/stg16D/wild_canyon_ninja_resources_texture_list_29_names.inc"
    { wild_canyon_ninja_resources_texture_list_29_names_fields_0(wild_canyon_dz_hata_long_text_1) },
    { wild_canyon_ninja_resources_texture_list_29_names_fields_1(wild_canyon_dz_hata_longhook32a_label_2) },
};

NJS_TEXLIST wild_canyon_ninja_resources_texture_list_29 = {
#include "assets/stg16D/wild_canyon_ninja_resources_texture_list_29.inc"
    wild_canyon_ninja_resources_texture_list_29_fields_0(wild_canyon_ninja_resources_texture_list_29_names)
};

Sint16 wild_canyon_ninja_resources_chunk_model_29_polygons[200] = {
ASSET_wild_canyon_ninja_resources_chunk_model_29_polygons
};

CnkNormalStream30 wild_canyon_ninja_resources_chunk_model_29_vertices = {
ASSET_wild_canyon_ninja_resources_chunk_model_29_vertices
};

NJS_CNK_MODEL wild_canyon_ninja_resources_chunk_model_29 = {
#include "assets/stg16D/wild_canyon_ninja_resources_chunk_model_29.inc"
    wild_canyon_ninja_resources_chunk_model_29_fields_0((Sint32*)&wild_canyon_ninja_resources_chunk_model_29_vertices, wild_canyon_ninja_resources_chunk_model_29_polygons)
};

NJS_TEXNAME wild_canyon_ninja_resources_texture_list_30_names[2] = {
#include "assets/stg16D/wild_canyon_ninja_resources_texture_list_30_names.inc"
    { wild_canyon_ninja_resources_texture_list_30_names_fields_0(wild_canyon_dz_hata_long_text_1) },
    { wild_canyon_ninja_resources_texture_list_30_names_fields_1(wild_canyon_dz_hata_longhook32a_label_2) },
};

NJS_TEXLIST wild_canyon_ninja_resources_texture_list_30 = {
#include "assets/stg16D/wild_canyon_ninja_resources_texture_list_30.inc"
    wild_canyon_ninja_resources_texture_list_30_fields_0(wild_canyon_ninja_resources_texture_list_30_names)
};

Sint16 wild_canyon_ninja_resources_chunk_model_30_polygons[200] = {
ASSET_wild_canyon_ninja_resources_chunk_model_30_polygons
};

CnkNormalStream30 wild_canyon_ninja_resources_chunk_model_30_vertices = {
ASSET_wild_canyon_ninja_resources_chunk_model_30_vertices
};

NJS_CNK_MODEL wild_canyon_ninja_resources_chunk_model_30 = {
#include "assets/stg16D/wild_canyon_ninja_resources_chunk_model_30.inc"
    wild_canyon_ninja_resources_chunk_model_30_fields_0((Sint32*)&wild_canyon_ninja_resources_chunk_model_30_vertices, wild_canyon_ninja_resources_chunk_model_30_polygons)
};

NJS_TEXNAME wild_canyon_ninja_resources_texture_list_31_names[2] = {
#include "assets/stg16D/wild_canyon_ninja_resources_texture_list_31_names.inc"
    { wild_canyon_ninja_resources_texture_list_31_names_fields_0(wild_canyon_dz_hata_long_text_1) },
    { wild_canyon_ninja_resources_texture_list_31_names_fields_1(wild_canyon_dz_hata_longhook32a_label_2) },
};

NJS_TEXLIST wild_canyon_ninja_resources_texture_list_31 = {
#include "assets/stg16D/wild_canyon_ninja_resources_texture_list_31.inc"
    wild_canyon_ninja_resources_texture_list_31_fields_0(wild_canyon_ninja_resources_texture_list_31_names)
};

Sint16 wild_canyon_ninja_resources_chunk_model_31_polygons[200] = {
ASSET_wild_canyon_ninja_resources_chunk_model_31_polygons
};

CnkNormalStream30 wild_canyon_ninja_resources_chunk_model_31_vertices = {
ASSET_wild_canyon_ninja_resources_chunk_model_31_vertices
};

NJS_CNK_MODEL wild_canyon_ninja_resources_chunk_model_31 = {
#include "assets/stg16D/wild_canyon_ninja_resources_chunk_model_31.inc"
    wild_canyon_ninja_resources_chunk_model_31_fields_0((Sint32*)&wild_canyon_ninja_resources_chunk_model_31_vertices, wild_canyon_ninja_resources_chunk_model_31_polygons)
};

NJS_TEXNAME wild_canyon_ninja_resources_texture_list_32_names[2] = {
#include "assets/stg16D/wild_canyon_ninja_resources_texture_list_32_names.inc"
    { wild_canyon_ninja_resources_texture_list_32_names_fields_0(wild_canyon_dz_hata_long_text_1) },
    { wild_canyon_ninja_resources_texture_list_32_names_fields_1(wild_canyon_dz_hata_longhook32a_label_2) },
};

NJS_TEXLIST wild_canyon_ninja_resources_texture_list_32 = {
#include "assets/stg16D/wild_canyon_ninja_resources_texture_list_32.inc"
    wild_canyon_ninja_resources_texture_list_32_fields_0(wild_canyon_ninja_resources_texture_list_32_names)
};

Sint16 wild_canyon_ninja_resources_chunk_model_32_polygons[200] = {
ASSET_wild_canyon_ninja_resources_chunk_model_32_polygons
};

CnkNormalStream30 wild_canyon_ninja_resources_chunk_model_32_vertices = {
ASSET_wild_canyon_ninja_resources_chunk_model_32_vertices
};

NJS_CNK_MODEL wild_canyon_ninja_resources_chunk_model_32 = {
#include "assets/stg16D/wild_canyon_ninja_resources_chunk_model_32.inc"
    wild_canyon_ninja_resources_chunk_model_32_fields_0((Sint32*)&wild_canyon_ninja_resources_chunk_model_32_vertices, wild_canyon_ninja_resources_chunk_model_32_polygons)
};

NJS_TEXNAME wild_canyon_ninja_resources_texture_list_33_names[2] = {
#include "assets/stg16D/wild_canyon_ninja_resources_texture_list_33_names.inc"
    { wild_canyon_ninja_resources_texture_list_33_names_fields_0(wild_canyon_dz_hata_long_text_1) },
    { wild_canyon_ninja_resources_texture_list_33_names_fields_1(wild_canyon_dz_hata_longhook32a_label_2) },
};

NJS_TEXLIST wild_canyon_ninja_resources_texture_list_33 = {
#include "assets/stg16D/wild_canyon_ninja_resources_texture_list_33.inc"
    wild_canyon_ninja_resources_texture_list_33_fields_0(wild_canyon_ninja_resources_texture_list_33_names)
};

Sint16 wild_canyon_ninja_resources_chunk_model_33_polygons[200] = {
ASSET_wild_canyon_ninja_resources_chunk_model_33_polygons
};

CnkNormalStream30 wild_canyon_ninja_resources_chunk_model_33_vertices = {
ASSET_wild_canyon_ninja_resources_chunk_model_33_vertices
};

NJS_CNK_MODEL wild_canyon_ninja_resources_chunk_model_33 = {
#include "assets/stg16D/wild_canyon_ninja_resources_chunk_model_33.inc"
    wild_canyon_ninja_resources_chunk_model_33_fields_0((Sint32*)&wild_canyon_ninja_resources_chunk_model_33_vertices, wild_canyon_ninja_resources_chunk_model_33_polygons)
};

NJS_TEXNAME wild_canyon_ninja_resources_texture_list_34_names[2] = {
#include "assets/stg16D/wild_canyon_ninja_resources_texture_list_34_names.inc"
    { wild_canyon_ninja_resources_texture_list_34_names_fields_0(wild_canyon_dz_hata_long_text_1) },
    { wild_canyon_ninja_resources_texture_list_34_names_fields_1(wild_canyon_dz_hata_longhook32a_label_2) },
};

NJS_TEXLIST wild_canyon_ninja_resources_texture_list_34 = {
#include "assets/stg16D/wild_canyon_ninja_resources_texture_list_34.inc"
    wild_canyon_ninja_resources_texture_list_34_fields_0(wild_canyon_ninja_resources_texture_list_34_names)
};

Sint16 wild_canyon_ninja_resources_chunk_model_34_polygons[200] = {
ASSET_wild_canyon_ninja_resources_chunk_model_34_polygons
};

CnkNormalStream30 wild_canyon_ninja_resources_chunk_model_34_vertices = {
ASSET_wild_canyon_ninja_resources_chunk_model_34_vertices
};

NJS_CNK_MODEL wild_canyon_ninja_resources_chunk_model_34 = {
#include "assets/stg16D/wild_canyon_ninja_resources_chunk_model_34.inc"
    wild_canyon_ninja_resources_chunk_model_34_fields_0((Sint32*)&wild_canyon_ninja_resources_chunk_model_34_vertices, wild_canyon_ninja_resources_chunk_model_34_polygons)
};

NJS_TEXNAME wild_canyon_ninja_resources_texture_list_35_names[2] = {
#include "assets/stg16D/wild_canyon_ninja_resources_texture_list_35_names.inc"
    { wild_canyon_ninja_resources_texture_list_35_names_fields_0(wild_canyon_dz_hata_long_text_1) },
    { wild_canyon_ninja_resources_texture_list_35_names_fields_1(wild_canyon_dz_hata_longhook32a_label_2) },
};

NJS_TEXLIST wild_canyon_ninja_resources_texture_list_35 = {
#include "assets/stg16D/wild_canyon_ninja_resources_texture_list_35.inc"
    wild_canyon_ninja_resources_texture_list_35_fields_0(wild_canyon_ninja_resources_texture_list_35_names)
};

Sint16 wild_canyon_ninja_resources_chunk_model_35_polygons[200] = {
ASSET_wild_canyon_ninja_resources_chunk_model_35_polygons
};

CnkNormalStream30 wild_canyon_ninja_resources_chunk_model_35_vertices = {
ASSET_wild_canyon_ninja_resources_chunk_model_35_vertices
};

NJS_CNK_MODEL wild_canyon_ninja_resources_chunk_model_35 = {
#include "assets/stg16D/wild_canyon_ninja_resources_chunk_model_35.inc"
    wild_canyon_ninja_resources_chunk_model_35_fields_0((Sint32*)&wild_canyon_ninja_resources_chunk_model_35_vertices, wild_canyon_ninja_resources_chunk_model_35_polygons)
};

NJS_TEXNAME wild_canyon_ninja_resources_texture_list_36_names[2] = {
#include "assets/stg16D/wild_canyon_ninja_resources_texture_list_36_names.inc"
    { wild_canyon_ninja_resources_texture_list_36_names_fields_0(wild_canyon_dz_hata_long_text_1) },
    { wild_canyon_ninja_resources_texture_list_36_names_fields_1(wild_canyon_dz_hata_longhook32a_label_2) },
};

NJS_TEXLIST wild_canyon_ninja_resources_texture_list_36 = {
#include "assets/stg16D/wild_canyon_ninja_resources_texture_list_36.inc"
    wild_canyon_ninja_resources_texture_list_36_fields_0(wild_canyon_ninja_resources_texture_list_36_names)
};

Sint16 wild_canyon_ninja_resources_chunk_model_36_polygons[200] = {
ASSET_wild_canyon_ninja_resources_chunk_model_36_polygons
};

CnkNormalStream30 wild_canyon_ninja_resources_chunk_model_36_vertices = {
ASSET_wild_canyon_ninja_resources_chunk_model_36_vertices
};

NJS_CNK_MODEL wild_canyon_ninja_resources_chunk_model_36 = {
#include "assets/stg16D/wild_canyon_ninja_resources_chunk_model_36.inc"
    wild_canyon_ninja_resources_chunk_model_36_fields_0((Sint32*)&wild_canyon_ninja_resources_chunk_model_36_vertices, wild_canyon_ninja_resources_chunk_model_36_polygons)
};

NJS_TEXNAME wild_canyon_ninja_resources_texture_list_37_names[2] = {
#include "assets/stg16D/wild_canyon_ninja_resources_texture_list_37_names.inc"
    { wild_canyon_ninja_resources_texture_list_37_names_fields_0(wild_canyon_dz_hata_long_text_1) },
    { wild_canyon_ninja_resources_texture_list_37_names_fields_1(wild_canyon_dz_hata_longhook32a_label_2) },
};

NJS_TEXLIST wild_canyon_ninja_resources_texture_list_37 = {
#include "assets/stg16D/wild_canyon_ninja_resources_texture_list_37.inc"
    wild_canyon_ninja_resources_texture_list_37_fields_0(wild_canyon_ninja_resources_texture_list_37_names)
};

Sint16 wild_canyon_ninja_resources_chunk_model_37_polygons[200] = {
ASSET_wild_canyon_ninja_resources_chunk_model_37_polygons
};

CnkNormalStream30 wild_canyon_ninja_resources_chunk_model_37_vertices = {
ASSET_wild_canyon_ninja_resources_chunk_model_37_vertices
};

NJS_CNK_MODEL wild_canyon_ninja_resources_chunk_model_37 = {
#include "assets/stg16D/wild_canyon_ninja_resources_chunk_model_37.inc"
    wild_canyon_ninja_resources_chunk_model_37_fields_0((Sint32*)&wild_canyon_ninja_resources_chunk_model_37_vertices, wild_canyon_ninja_resources_chunk_model_37_polygons)
};

NJS_TEXNAME wild_canyon_ninja_resources_texture_list_38_names[2] = {
#include "assets/stg16D/wild_canyon_ninja_resources_texture_list_38_names.inc"
    { wild_canyon_ninja_resources_texture_list_38_names_fields_0(wild_canyon_dz_hata_long_text_1) },
    { wild_canyon_ninja_resources_texture_list_38_names_fields_1(wild_canyon_dz_hata_longhook32a_label_2) },
};

NJS_TEXLIST wild_canyon_ninja_resources_texture_list_38 = {
#include "assets/stg16D/wild_canyon_ninja_resources_texture_list_38.inc"
    wild_canyon_ninja_resources_texture_list_38_fields_0(wild_canyon_ninja_resources_texture_list_38_names)
};

Sint16 wild_canyon_ninja_resources_chunk_model_38_polygons[200] = {
ASSET_wild_canyon_ninja_resources_chunk_model_38_polygons
};

CnkNormalStream30 wild_canyon_ninja_resources_chunk_model_38_vertices = {
ASSET_wild_canyon_ninja_resources_chunk_model_38_vertices
};

NJS_CNK_MODEL wild_canyon_ninja_resources_chunk_model_38 = {
#include "assets/stg16D/wild_canyon_ninja_resources_chunk_model_38.inc"
    wild_canyon_ninja_resources_chunk_model_38_fields_0((Sint32*)&wild_canyon_ninja_resources_chunk_model_38_vertices, wild_canyon_ninja_resources_chunk_model_38_polygons)
};

NJS_TEXNAME wild_canyon_ninja_resources_texture_list_39_names[2] = {
#include "assets/stg16D/wild_canyon_ninja_resources_texture_list_39_names.inc"
    { wild_canyon_ninja_resources_texture_list_39_names_fields_0(wild_canyon_dz_hata_long_text_1) },
    { wild_canyon_ninja_resources_texture_list_39_names_fields_1(wild_canyon_dz_hata_longhook32a_label_2) },
};

NJS_TEXLIST wild_canyon_ninja_resources_texture_list_39 = {
#include "assets/stg16D/wild_canyon_ninja_resources_texture_list_39.inc"
    wild_canyon_ninja_resources_texture_list_39_fields_0(wild_canyon_ninja_resources_texture_list_39_names)
};

Sint16 wild_canyon_ninja_resources_chunk_model_39_polygons[200] = {
ASSET_wild_canyon_ninja_resources_chunk_model_39_polygons
};

CnkNormalStream30 wild_canyon_ninja_resources_chunk_model_39_vertices = {
ASSET_wild_canyon_ninja_resources_chunk_model_39_vertices
};

NJS_CNK_MODEL wild_canyon_ninja_resources_chunk_model_39 = {
#include "assets/stg16D/wild_canyon_ninja_resources_chunk_model_39.inc"
    wild_canyon_ninja_resources_chunk_model_39_fields_0((Sint32*)&wild_canyon_ninja_resources_chunk_model_39_vertices, wild_canyon_ninja_resources_chunk_model_39_polygons)
};

NJS_TEXNAME wild_canyon_ninja_resources_texture_list_40_names[2] = {
#include "assets/stg16D/wild_canyon_ninja_resources_texture_list_40_names.inc"
    { wild_canyon_ninja_resources_texture_list_40_names_fields_0(wild_canyon_dz_hata_long_text_1) },
    { wild_canyon_ninja_resources_texture_list_40_names_fields_1(wild_canyon_dz_hata_longhook32a_label_2) },
};

NJS_TEXLIST wild_canyon_ninja_resources_texture_list_40 = {
#include "assets/stg16D/wild_canyon_ninja_resources_texture_list_40.inc"
    wild_canyon_ninja_resources_texture_list_40_fields_0(wild_canyon_ninja_resources_texture_list_40_names)
};

Sint16 wild_canyon_ninja_resources_chunk_model_40_polygons[200] = {
ASSET_wild_canyon_ninja_resources_chunk_model_40_polygons
};

CnkNormalStream30 wild_canyon_ninja_resources_chunk_model_40_vertices = {
ASSET_wild_canyon_ninja_resources_chunk_model_40_vertices
};

NJS_CNK_MODEL wild_canyon_ninja_resources_chunk_model_40 = {
#include "assets/stg16D/wild_canyon_ninja_resources_chunk_model_40.inc"
    wild_canyon_ninja_resources_chunk_model_40_fields_0((Sint32*)&wild_canyon_ninja_resources_chunk_model_40_vertices, wild_canyon_ninja_resources_chunk_model_40_polygons)
};

NJS_TEXNAME wild_canyon_ninja_resources_texture_list_41_names[2] = {
#include "assets/stg16D/wild_canyon_ninja_resources_texture_list_41_names.inc"
    { wild_canyon_ninja_resources_texture_list_41_names_fields_0(wild_canyon_dz_hata_long_text_1) },
    { wild_canyon_ninja_resources_texture_list_41_names_fields_1(wild_canyon_dz_hata_longhook32a_label_2) },
};

NJS_TEXLIST wild_canyon_ninja_resources_texture_list_41 = {
#include "assets/stg16D/wild_canyon_ninja_resources_texture_list_41.inc"
    wild_canyon_ninja_resources_texture_list_41_fields_0(wild_canyon_ninja_resources_texture_list_41_names)
};

Sint16 wild_canyon_ninja_resources_chunk_model_41_polygons[200] = {
ASSET_wild_canyon_ninja_resources_chunk_model_41_polygons
};

CnkNormalStream30 wild_canyon_ninja_resources_chunk_model_41_vertices = {
ASSET_wild_canyon_ninja_resources_chunk_model_41_vertices
};

NJS_CNK_MODEL wild_canyon_ninja_resources_chunk_model_41 = {
#include "assets/stg16D/wild_canyon_ninja_resources_chunk_model_41.inc"
    wild_canyon_ninja_resources_chunk_model_41_fields_0((Sint32*)&wild_canyon_ninja_resources_chunk_model_41_vertices, wild_canyon_ninja_resources_chunk_model_41_polygons)
};

NJS_TEXNAME wild_canyon_ninja_resources_texture_list_42_names[2] = {
#include "assets/stg16D/wild_canyon_ninja_resources_texture_list_42_names.inc"
    { wild_canyon_ninja_resources_texture_list_42_names_fields_0(wild_canyon_dz_hata_long_text_1) },
    { wild_canyon_ninja_resources_texture_list_42_names_fields_1(wild_canyon_dz_hata_longhook32a_label_2) },
};

NJS_TEXLIST wild_canyon_ninja_resources_texture_list_42 = {
#include "assets/stg16D/wild_canyon_ninja_resources_texture_list_42.inc"
    wild_canyon_ninja_resources_texture_list_42_fields_0(wild_canyon_ninja_resources_texture_list_42_names)
};

Sint16 wild_canyon_ninja_resources_chunk_model_42_polygons[200] = {
ASSET_wild_canyon_ninja_resources_chunk_model_42_polygons
};

CnkNormalStream30 wild_canyon_ninja_resources_chunk_model_42_vertices = {
ASSET_wild_canyon_ninja_resources_chunk_model_42_vertices
};

NJS_CNK_MODEL wild_canyon_ninja_resources_chunk_model_42 = {
#include "assets/stg16D/wild_canyon_ninja_resources_chunk_model_42.inc"
    wild_canyon_ninja_resources_chunk_model_42_fields_0((Sint32*)&wild_canyon_ninja_resources_chunk_model_42_vertices, wild_canyon_ninja_resources_chunk_model_42_polygons)
};

NJS_TEXNAME wild_canyon_ninja_resources_texture_list_43_names[2] = {
#include "assets/stg16D/wild_canyon_ninja_resources_texture_list_43_names.inc"
    { wild_canyon_ninja_resources_texture_list_43_names_fields_0(wild_canyon_dz_hata_long_text_1) },
    { wild_canyon_ninja_resources_texture_list_43_names_fields_1(wild_canyon_dz_hata_longhook32a_label_2) },
};

NJS_TEXLIST wild_canyon_ninja_resources_texture_list_43 = {
#include "assets/stg16D/wild_canyon_ninja_resources_texture_list_43.inc"
    wild_canyon_ninja_resources_texture_list_43_fields_0(wild_canyon_ninja_resources_texture_list_43_names)
};

Sint16 wild_canyon_ninja_resources_chunk_model_43_polygons[200] = {
ASSET_wild_canyon_ninja_resources_chunk_model_43_polygons
};

CnkNormalStream30 wild_canyon_ninja_resources_chunk_model_43_vertices = {
ASSET_wild_canyon_ninja_resources_chunk_model_43_vertices
};

NJS_CNK_MODEL wild_canyon_ninja_resources_chunk_model_43 = {
#include "assets/stg16D/wild_canyon_ninja_resources_chunk_model_43.inc"
    wild_canyon_ninja_resources_chunk_model_43_fields_0((Sint32*)&wild_canyon_ninja_resources_chunk_model_43_vertices, wild_canyon_ninja_resources_chunk_model_43_polygons)
};

NJS_TEXNAME wild_canyon_ninja_resources_texture_list_44_names[2] = {
#include "assets/stg16D/wild_canyon_ninja_resources_texture_list_44_names.inc"
    { wild_canyon_ninja_resources_texture_list_44_names_fields_0(wild_canyon_dz_hata_long_text_1) },
    { wild_canyon_ninja_resources_texture_list_44_names_fields_1(wild_canyon_dz_hata_longhook32a_label_2) },
};

NJS_TEXLIST wild_canyon_ninja_resources_texture_list_44 = {
#include "assets/stg16D/wild_canyon_ninja_resources_texture_list_44.inc"
    wild_canyon_ninja_resources_texture_list_44_fields_0(wild_canyon_ninja_resources_texture_list_44_names)
};

Sint16 wild_canyon_ninja_resources_chunk_model_44_polygons[200] = {
ASSET_wild_canyon_ninja_resources_chunk_model_44_polygons
};

CnkNormalStream30 wild_canyon_ninja_resources_chunk_model_44_vertices = {
ASSET_wild_canyon_ninja_resources_chunk_model_44_vertices
};

NJS_CNK_MODEL wild_canyon_ninja_resources_chunk_model_44 = {
#include "assets/stg16D/wild_canyon_ninja_resources_chunk_model_44.inc"
    wild_canyon_ninja_resources_chunk_model_44_fields_0((Sint32*)&wild_canyon_ninja_resources_chunk_model_44_vertices, wild_canyon_ninja_resources_chunk_model_44_polygons)
};

NJS_TEXNAME wild_canyon_ninja_resources_texture_list_45_names[2] = {
#include "assets/stg16D/wild_canyon_ninja_resources_texture_list_45_names.inc"
    { wild_canyon_ninja_resources_texture_list_45_names_fields_0(wild_canyon_dz_hata_long_text_1) },
    { wild_canyon_ninja_resources_texture_list_45_names_fields_1(wild_canyon_dz_hata_longhook32a_label_2) },
};

NJS_TEXLIST wild_canyon_ninja_resources_texture_list_45 = {
#include "assets/stg16D/wild_canyon_ninja_resources_texture_list_45.inc"
    wild_canyon_ninja_resources_texture_list_45_fields_0(wild_canyon_ninja_resources_texture_list_45_names)
};

Sint16 wild_canyon_ninja_resources_chunk_model_45_polygons[200] = {
ASSET_wild_canyon_ninja_resources_chunk_model_45_polygons
};

CnkNormalStream30 wild_canyon_ninja_resources_chunk_model_45_vertices = {
ASSET_wild_canyon_ninja_resources_chunk_model_45_vertices
};

NJS_CNK_MODEL wild_canyon_ninja_resources_chunk_model_45 = {
#include "assets/stg16D/wild_canyon_ninja_resources_chunk_model_45.inc"
    wild_canyon_ninja_resources_chunk_model_45_fields_0((Sint32*)&wild_canyon_ninja_resources_chunk_model_45_vertices, wild_canyon_ninja_resources_chunk_model_45_polygons)
};

NJS_TEXNAME wild_canyon_ninja_resources_texture_list_46_names[2] = {
#include "assets/stg16D/wild_canyon_ninja_resources_texture_list_46_names.inc"
    { wild_canyon_ninja_resources_texture_list_46_names_fields_0(wild_canyon_dz_hata_long_text_1) },
    { wild_canyon_ninja_resources_texture_list_46_names_fields_1(wild_canyon_dz_hata_longhook32a_label_2) },
};

NJS_TEXLIST wild_canyon_ninja_resources_texture_list_46 = {
#include "assets/stg16D/wild_canyon_ninja_resources_texture_list_46.inc"
    wild_canyon_ninja_resources_texture_list_46_fields_0(wild_canyon_ninja_resources_texture_list_46_names)
};

Sint16 wild_canyon_ninja_resources_chunk_model_46_polygons[200] = {
ASSET_wild_canyon_ninja_resources_chunk_model_46_polygons
};

CnkNormalStream30 wild_canyon_ninja_resources_chunk_model_46_vertices = {
ASSET_wild_canyon_ninja_resources_chunk_model_46_vertices
};

NJS_CNK_MODEL wild_canyon_ninja_resources_chunk_model_46 = {
#include "assets/stg16D/wild_canyon_ninja_resources_chunk_model_46.inc"
    wild_canyon_ninja_resources_chunk_model_46_fields_0((Sint32*)&wild_canyon_ninja_resources_chunk_model_46_vertices, wild_canyon_ninja_resources_chunk_model_46_polygons)
};

NJS_TEXNAME wild_canyon_ninja_resources_texture_list_47_names[2] = {
#include "assets/stg16D/wild_canyon_ninja_resources_texture_list_47_names.inc"
    { wild_canyon_ninja_resources_texture_list_47_names_fields_0(wild_canyon_dz_hata_long_text_1) },
    { wild_canyon_ninja_resources_texture_list_47_names_fields_1(wild_canyon_dz_hata_longhook32a_label_2) },
};

NJS_TEXLIST wild_canyon_ninja_resources_texture_list_47 = {
#include "assets/stg16D/wild_canyon_ninja_resources_texture_list_47.inc"
    wild_canyon_ninja_resources_texture_list_47_fields_0(wild_canyon_ninja_resources_texture_list_47_names)
};

Sint16 wild_canyon_ninja_resources_chunk_model_47_polygons[200] = {
ASSET_wild_canyon_ninja_resources_chunk_model_47_polygons
};

CnkNormalStream30 wild_canyon_ninja_resources_chunk_model_47_vertices = {
ASSET_wild_canyon_ninja_resources_chunk_model_47_vertices
};

NJS_CNK_MODEL wild_canyon_ninja_resources_chunk_model_47 = {
#include "assets/stg16D/wild_canyon_ninja_resources_chunk_model_47.inc"
    wild_canyon_ninja_resources_chunk_model_47_fields_0((Sint32*)&wild_canyon_ninja_resources_chunk_model_47_vertices, wild_canyon_ninja_resources_chunk_model_47_polygons)
};

NJS_TEXNAME wild_canyon_ninja_resources_texture_list_48_names[2] = {
#include "assets/stg16D/wild_canyon_ninja_resources_texture_list_48_names.inc"
    { wild_canyon_ninja_resources_texture_list_48_names_fields_0(wild_canyon_dz_hata_long_text_1) },
    { wild_canyon_ninja_resources_texture_list_48_names_fields_1(wild_canyon_dz_hata_longhook32a_label_2) },
};

NJS_TEXLIST wild_canyon_ninja_resources_texture_list_48 = {
#include "assets/stg16D/wild_canyon_ninja_resources_texture_list_48.inc"
    wild_canyon_ninja_resources_texture_list_48_fields_0(wild_canyon_ninja_resources_texture_list_48_names)
};

Sint16 wild_canyon_ninja_resources_chunk_model_48_polygons[200] = {
ASSET_wild_canyon_ninja_resources_chunk_model_48_polygons
};

CnkNormalStream30 wild_canyon_ninja_resources_chunk_model_48_vertices = {
ASSET_wild_canyon_ninja_resources_chunk_model_48_vertices
};

NJS_CNK_MODEL wild_canyon_ninja_resources_chunk_model_48 = {
#include "assets/stg16D/wild_canyon_ninja_resources_chunk_model_48.inc"
    wild_canyon_ninja_resources_chunk_model_48_fields_0((Sint32*)&wild_canyon_ninja_resources_chunk_model_48_vertices, wild_canyon_ninja_resources_chunk_model_48_polygons)
};

NJS_CNK_MODEL *FrameTableOddModels[24] = {
    &wild_canyon_ninja_resources_chunk_model_1, &wild_canyon_ninja_resources_chunk_model_2, &wild_canyon_ninja_resources_chunk_model_3, &wild_canyon_ninja_resources_chunk_model_4,
    &wild_canyon_ninja_resources_chunk_model_5, &wild_canyon_ninja_resources_chunk_model_6, &wild_canyon_ninja_resources_chunk_model_7, &wild_canyon_ninja_resources_chunk_model_8,
    &wild_canyon_ninja_resources_chunk_model_9, &wild_canyon_ninja_resources_chunk_model_10, &wild_canyon_ninja_resources_chunk_model_11, &wild_canyon_ninja_resources_chunk_model_12,
    &wild_canyon_ninja_resources_chunk_model_13, &wild_canyon_ninja_resources_chunk_model_14, &wild_canyon_ninja_resources_chunk_model_15, &wild_canyon_ninja_resources_chunk_model_16,
    &wild_canyon_ninja_resources_chunk_model_17, &wild_canyon_ninja_resources_chunk_model_18, &wild_canyon_ninja_resources_chunk_model_19, &wild_canyon_ninja_resources_chunk_model_20,
    &wild_canyon_ninja_resources_chunk_model_21, &wild_canyon_ninja_resources_chunk_model_22, &wild_canyon_ninja_resources_chunk_model_23, &wild_canyon_ninja_resources_chunk_model_24,
};

NJS_CNK_MODEL *FrameTableEvenModels[24] = {
    &wild_canyon_ninja_resources_chunk_model_25, &wild_canyon_ninja_resources_chunk_model_26, &wild_canyon_ninja_resources_chunk_model_27, &wild_canyon_ninja_resources_chunk_model_28,
    &wild_canyon_ninja_resources_chunk_model_29, &wild_canyon_ninja_resources_chunk_model_30, &wild_canyon_ninja_resources_chunk_model_31, &wild_canyon_ninja_resources_chunk_model_32,
    &wild_canyon_ninja_resources_chunk_model_33, &wild_canyon_ninja_resources_chunk_model_34, &wild_canyon_ninja_resources_chunk_model_35, &wild_canyon_ninja_resources_chunk_model_36,
    &wild_canyon_ninja_resources_chunk_model_37, &wild_canyon_ninja_resources_chunk_model_38, &wild_canyon_ninja_resources_chunk_model_39, &wild_canyon_ninja_resources_chunk_model_40,
    &wild_canyon_ninja_resources_chunk_model_41, &wild_canyon_ninja_resources_chunk_model_42, &wild_canyon_ninja_resources_chunk_model_43, &wild_canyon_ninja_resources_chunk_model_44,
    &wild_canyon_ninja_resources_chunk_model_45, &wild_canyon_ninja_resources_chunk_model_46, &wild_canyon_ninja_resources_chunk_model_47, &wild_canyon_ninja_resources_chunk_model_48,
};

NJS_TEXLIST *FrameTableOddTextures[25] = {
#include "assets/stg16D/FrameTableOddTextures.inc"
    FrameTableOddTextures_fields_0(&wild_canyon_ninja_resources_texture_list_1, &wild_canyon_ninja_resources_texture_list_2, &wild_canyon_ninja_resources_texture_list_3, &wild_canyon_ninja_resources_texture_list_4, &wild_canyon_ninja_resources_texture_list_5, &wild_canyon_ninja_resources_texture_list_6, &wild_canyon_ninja_resources_texture_list_7, &wild_canyon_ninja_resources_texture_list_8, &wild_canyon_ninja_resources_texture_list_9, &wild_canyon_ninja_resources_texture_list_10, &wild_canyon_ninja_resources_texture_list_11, &wild_canyon_ninja_resources_texture_list_12, &wild_canyon_ninja_resources_texture_list_13, &wild_canyon_ninja_resources_texture_list_14, &wild_canyon_ninja_resources_texture_list_15, &wild_canyon_ninja_resources_texture_list_16, &wild_canyon_ninja_resources_texture_list_17, &wild_canyon_ninja_resources_texture_list_18, &wild_canyon_ninja_resources_texture_list_19, &wild_canyon_ninja_resources_texture_list_20, &wild_canyon_ninja_resources_texture_list_21, &wild_canyon_ninja_resources_texture_list_22, &wild_canyon_ninja_resources_texture_list_23, &wild_canyon_ninja_resources_texture_list_24),
};

#include "samt/core.h"
#include "samt/ninja/njtexture.h"

extern NJS_TEXLIST wild_canyon_ninja_resources_texture_list_25;
extern NJS_TEXLIST wild_canyon_ninja_resources_texture_list_26;
extern NJS_TEXLIST wild_canyon_ninja_resources_texture_list_27;
extern NJS_TEXLIST wild_canyon_ninja_resources_texture_list_28;
extern NJS_TEXLIST wild_canyon_ninja_resources_texture_list_29;
extern NJS_TEXLIST wild_canyon_ninja_resources_texture_list_30;
extern NJS_TEXLIST wild_canyon_ninja_resources_texture_list_31;
extern NJS_TEXLIST wild_canyon_ninja_resources_texture_list_32;
extern NJS_TEXLIST wild_canyon_ninja_resources_texture_list_33;
extern NJS_TEXLIST wild_canyon_ninja_resources_texture_list_34;
extern NJS_TEXLIST wild_canyon_ninja_resources_texture_list_35;
extern NJS_TEXLIST wild_canyon_ninja_resources_texture_list_36;
extern NJS_TEXLIST wild_canyon_ninja_resources_texture_list_37;
extern NJS_TEXLIST wild_canyon_ninja_resources_texture_list_38;
extern NJS_TEXLIST wild_canyon_ninja_resources_texture_list_39;
extern NJS_TEXLIST wild_canyon_ninja_resources_texture_list_40;
extern NJS_TEXLIST wild_canyon_ninja_resources_texture_list_41;
extern NJS_TEXLIST wild_canyon_ninja_resources_texture_list_42;
extern NJS_TEXLIST wild_canyon_ninja_resources_texture_list_43;
extern NJS_TEXLIST wild_canyon_ninja_resources_texture_list_44;
extern NJS_TEXLIST wild_canyon_ninja_resources_texture_list_45;
extern NJS_TEXLIST wild_canyon_ninja_resources_texture_list_46;
extern NJS_TEXLIST wild_canyon_ninja_resources_texture_list_47;
extern NJS_TEXLIST wild_canyon_ninja_resources_texture_list_48;

NJS_TEXLIST *FrameTableEvenTextures[25] = {
#include "assets/stg16D/FrameTableEvenTextures.inc"
    FrameTableEvenTextures_fields_0(&wild_canyon_ninja_resources_texture_list_25, &wild_canyon_ninja_resources_texture_list_26, &wild_canyon_ninja_resources_texture_list_27, &wild_canyon_ninja_resources_texture_list_28, &wild_canyon_ninja_resources_texture_list_29, &wild_canyon_ninja_resources_texture_list_30, &wild_canyon_ninja_resources_texture_list_31, &wild_canyon_ninja_resources_texture_list_32, &wild_canyon_ninja_resources_texture_list_33, &wild_canyon_ninja_resources_texture_list_34, &wild_canyon_ninja_resources_texture_list_35, &wild_canyon_ninja_resources_texture_list_36, &wild_canyon_ninja_resources_texture_list_37, &wild_canyon_ninja_resources_texture_list_38, &wild_canyon_ninja_resources_texture_list_39, &wild_canyon_ninja_resources_texture_list_40, &wild_canyon_ninja_resources_texture_list_41, &wild_canyon_ninja_resources_texture_list_42, &wild_canyon_ninja_resources_texture_list_43, &wild_canyon_ninja_resources_texture_list_44, &wild_canyon_ninja_resources_texture_list_45, &wild_canyon_ninja_resources_texture_list_46, &wild_canyon_ninja_resources_texture_list_47, &wild_canyon_ninja_resources_texture_list_48),
};

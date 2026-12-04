#include "assets/stg44D/mad_space_scene_miu128_meh001_texture.inc"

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
typedef char CheckSize_StageItemTableGC[(sizeof(StageItemTableGC) == 8) ? 1 : -1];
typedef struct {
    Uint32 flags;
    void *entries;
} StagePlayerRegion;
typedef char CheckSize_StagePlayerRegion[(sizeof(StagePlayerRegion) == 8) ? 1 : -1];
typedef struct {Sint32 axis[3];} StageAxisMap;
typedef char CheckSize_StageAxisMap[(sizeof(StageAxisMap) == 12) ? 1 : -1];
typedef struct {
    Uint32 bindingWord;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *drawModel;
} SpringAssetBinding;
typedef char CheckSize_SpringAssetBinding[(sizeof(SpringAssetBinding) == 16) ? 1 : -1];
typedef struct {
    Uint32 flags;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *clip;
} ClipTextureBinding;
typedef char CheckSize_ClipTextureBinding[(sizeof(ClipTextureBinding) == 16) ? 1 : -1];
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#include <OBJECT/chunk_geometry.h>
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24) == 24) ? 1 : -1];
typedef struct {
    Uint32 packed;
    NJS_POINT3 **slot;
} CONTROL_SLOT;
typedef char CheckSize_CONTROL_SLOT[(sizeof(CONTROL_SLOT) == 8) ? 1 : -1];
typedef struct {
    NJS_TEXLIST *list;
    Uint32 reserved;
} TextureListReference;
typedef char CheckSize_TextureListReference[(sizeof(TextureListReference) == 8) ? 1 : -1];

typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];

typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern char mad_space_scene_miu128_meh001_texture_name[14];
extern NJS_TEXNAME mad_space_scene_texture_descriptors_04_01[1];
extern NJS_TEXLIST mad_space_scene_texture_list_09_01;
extern Sint16 mad_space_scene_polygons_17[170];

char mad_space_scene_miu128_meh001_texture_name[14] __attribute__((aligned(4))) = "miu128_meh001";

NJS_TEXNAME mad_space_scene_texture_descriptors_04_01[1] = {
#include "assets/stg44D/mad_space_scene_texture_descriptors_04_01.inc"
    { mad_space_scene_texture_descriptors_04_01_fields_0(mad_space_scene_miu128_meh001_texture_name) },
};

NJS_TEXLIST mad_space_scene_texture_list_09_01 = {
#include "assets/stg44D/mad_space_scene_texture_list_09_01.inc"
    mad_space_scene_texture_list_09_01_fields_0(mad_space_scene_texture_descriptors_04_01)
};

Sint16 mad_space_scene_polygons_17[170] = {
ASSET_mad_space_scene_polygons_17
};

/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */












/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */










#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[25];
    Uint32 end;
} CnkDiffuseStream25;
typedef char CheckSize_CnkDiffuseStream25[(sizeof(CnkDiffuseStream25) == 412) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[38];
    Uint32 end;
} CnkDiffuseStream38;
typedef char CheckSize_CnkDiffuseStream38[(sizeof(CnkDiffuseStream38) == 620) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[15];
    Uint32 end;
} CnkDiffuseStream15;
typedef char CheckSize_CnkDiffuseStream15[(sizeof(CnkDiffuseStream15) == 252) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[9];
    Uint32 end;
} CnkDiffuseStream9;
typedef char CheckSize_CnkDiffuseStream9[(sizeof(CnkDiffuseStream9) == 156) ? 1 : -1];
extern CnkDiffuseStream25 mad_space_scene_vertices_17;
extern NJS_CNK_MODEL mad_space_scene_227_model;
extern NJS_CNK_OBJECT mad_space_scene_object_227;
extern NJS_TEXNAME mad_space_scene_texture_descriptors_05_01[1];
extern NJS_TEXLIST mad_space_scene_texture_list_10_01;
extern Sint16 mad_space_scene_polygons_18[320];
extern CnkDiffuseStream38 mad_space_scene_vertices_18;
extern NJS_CNK_MODEL mad_space_scene_228_model;
extern NJS_CNK_OBJECT mad_space_scene_object_228;
extern char mad_space_scene_miu64_meh001_texture_name[13];
extern NJS_TEXNAME mad_space_scene_texture_descriptors_06_01[2];
extern NJS_TEXLIST mad_space_scene_texture_list_11_01;
extern Sint16 mad_space_scene_polygons_19[116];
extern CnkDiffuseStream15 mad_space_scene_vertices_19;
extern NJS_CNK_MODEL mad_space_scene_229_model;
extern NJS_CNK_OBJECT mad_space_scene_object_229;
extern NJS_TEXNAME mad_space_scene_texture_descriptors_07_01[2];
extern NJS_TEXLIST mad_space_scene_texture_list_12_01;
extern Sint16 mad_space_scene_polygons_20[92];
extern CnkDiffuseStream9 mad_space_scene_vertices_20;
extern NJS_CNK_MODEL mad_space_scene_230_model;
extern NJS_CNK_OBJECT mad_space_scene_object_230;

CnkDiffuseStream25 mad_space_scene_vertices_17 = {
ASSET_mad_space_scene_vertices_17
};

NJS_CNK_MODEL mad_space_scene_227_model = {
#include "assets/stg44D/mad_space_scene_227_model.inc"
    mad_space_scene_227_model_fields_0((Sint32*)&mad_space_scene_vertices_17, mad_space_scene_polygons_17)
};

NJS_CNK_OBJECT mad_space_scene_object_227 = {
#include "assets/stg44D/mad_space_scene_object_227.inc"
    mad_space_scene_object_227_fields_0(&mad_space_scene_227_model, NULL, NULL)
};

NJS_TEXNAME mad_space_scene_texture_descriptors_05_01[1] = {
#include "assets/stg44D/mad_space_scene_texture_descriptors_05_01.inc"
    { mad_space_scene_texture_descriptors_05_01_fields_0(mad_space_scene_miu128_meh001_texture_name) },
};

NJS_TEXLIST mad_space_scene_texture_list_10_01 = {
#include "assets/stg44D/mad_space_scene_texture_list_10_01.inc"
    mad_space_scene_texture_list_10_01_fields_0(mad_space_scene_texture_descriptors_05_01)
};

Sint16 mad_space_scene_polygons_18[320] = {
ASSET_mad_space_scene_polygons_18
};

CnkDiffuseStream38 mad_space_scene_vertices_18 = {
ASSET_mad_space_scene_vertices_18
};

NJS_CNK_MODEL mad_space_scene_228_model = {
#include "assets/stg44D/mad_space_scene_228_model.inc"
    mad_space_scene_228_model_fields_0((Sint32*)&mad_space_scene_vertices_18, mad_space_scene_polygons_18)
};

NJS_CNK_OBJECT mad_space_scene_object_228 = {
#include "assets/stg44D/mad_space_scene_object_228.inc"
    mad_space_scene_object_228_fields_0(&mad_space_scene_228_model, NULL, NULL)
};

char mad_space_scene_miu64_meh001_texture_name[13] __attribute__((aligned(4))) = "miu64_meh001";

NJS_TEXNAME mad_space_scene_texture_descriptors_06_01[2] = {
#include "assets/stg44D/mad_space_scene_texture_descriptors_06_01.inc"
    { mad_space_scene_texture_descriptors_06_01_fields_0(mad_space_scene_miu128_meh001_texture_name) },
    { mad_space_scene_texture_descriptors_06_01_fields_1(mad_space_scene_miu64_meh001_texture_name) },
};

NJS_TEXLIST mad_space_scene_texture_list_11_01 = {
#include "assets/stg44D/mad_space_scene_texture_list_11_01.inc"
    mad_space_scene_texture_list_11_01_fields_0(mad_space_scene_texture_descriptors_06_01)
};

Sint16 mad_space_scene_polygons_19[116] = {
ASSET_mad_space_scene_polygons_19
};

CnkDiffuseStream15 mad_space_scene_vertices_19 = {
ASSET_mad_space_scene_vertices_19
};

NJS_CNK_MODEL mad_space_scene_229_model = {
#include "assets/stg44D/mad_space_scene_229_model.inc"
    mad_space_scene_229_model_fields_0((Sint32*)&mad_space_scene_vertices_19, mad_space_scene_polygons_19)
};

NJS_CNK_OBJECT mad_space_scene_object_229 = {
#include "assets/stg44D/mad_space_scene_object_229.inc"
    mad_space_scene_object_229_fields_0(&mad_space_scene_229_model, NULL, NULL)
};

NJS_TEXNAME mad_space_scene_texture_descriptors_07_01[2] = {
#include "assets/stg44D/mad_space_scene_texture_descriptors_07_01.inc"
    { mad_space_scene_texture_descriptors_07_01_fields_0(mad_space_scene_miu128_meh001_texture_name) },
    { mad_space_scene_texture_descriptors_07_01_fields_1(mad_space_scene_miu64_meh001_texture_name) },
};

NJS_TEXLIST mad_space_scene_texture_list_12_01 = {
#include "assets/stg44D/mad_space_scene_texture_list_12_01.inc"
    mad_space_scene_texture_list_12_01_fields_0(mad_space_scene_texture_descriptors_07_01)
};

Sint16 mad_space_scene_polygons_20[92] = {
ASSET_mad_space_scene_polygons_20
};

CnkDiffuseStream9 mad_space_scene_vertices_20 = {
ASSET_mad_space_scene_vertices_20
};

NJS_CNK_MODEL mad_space_scene_230_model = {
#include "assets/stg44D/mad_space_scene_230_model.inc"
    mad_space_scene_230_model_fields_0((Sint32*)&mad_space_scene_vertices_20, mad_space_scene_polygons_20)
};

NJS_CNK_OBJECT mad_space_scene_object_230 = {
#include "assets/stg44D/mad_space_scene_object_230.inc"
    mad_space_scene_object_230_fields_0(&mad_space_scene_230_model, NULL, NULL)
};

#include "samt/ninja/njtexture.h"

NJS_TEXLIST *mad_space_scene_texture_list_table_06_01[5] = {
#include "assets/stg44D/mad_space_scene_texture_list_table_06_01.inc"
    mad_space_scene_texture_list_table_06_01_fields_0(&mad_space_scene_texture_list_11_01, &mad_space_scene_texture_list_12_01, &mad_space_scene_texture_list_09_01, &mad_space_scene_texture_list_10_01),
};

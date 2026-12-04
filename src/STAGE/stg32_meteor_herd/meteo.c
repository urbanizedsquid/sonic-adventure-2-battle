/** Meteor Herd's stationary, falling and impact meteor variants. */
#include "assets/stg32D/meteo_vertex_streams.inc"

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
#include "OBJECT/chunk_geometry.h"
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
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[29];
    Uint32 end;
} CnkNormalStream29;
typedef char CheckSize_CnkNormalStream29[(sizeof(CnkNormalStream29) == 708) ? 1 : -1];
#include "OBJECT/chunk_normal_stream32.h"
typedef char CheckSize_CnkNormalStream32[(sizeof(CnkNormalStream32) == 780) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[12];
    Uint32 end;
} CnkNormalStream12;
typedef char CheckSize_CnkNormalStream12[(sizeof(CnkNormalStream12) == 300) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[13];
    Uint32 end;
} CnkNormalStream13;
typedef char CheckSize_CnkNormalStream13[(sizeof(CnkNormalStream13) == 324) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[10];
    Uint32 end;
} CnkNormalStream10;
typedef char CheckSize_CnkNormalStream10[(sizeof(CnkNormalStream10) == 252) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[26];
    Uint32 end;
} CnkDiffuseStream26;
typedef char CheckSize_CnkDiffuseStream26[(sizeof(CnkDiffuseStream26) == 428) ? 1 : -1];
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
typedef struct {
    Uint32 header;
    Uint32 range;
    NJS_POINT3 vertices[11];
    Uint32 end;
} CnkPositionStream11;
typedef char CheckSize_CnkPositionStream11[(sizeof(CnkPositionStream11) == 144) ? 1 : -1];
extern char meteor_herd_scene_miu128_fr002_texture_name[13];
extern char meteor_herd_scene_miu256_fr001_texture_name[13];
extern NJS_TEXNAME meteor_herd_scene_texture_descriptors_01[2];
extern NJS_TEXLIST meteor_herd_scene_texture_list_01_01;
extern Sint16 meteor_herd_scene_polygons_01[340];
extern CnkNormalStream29 meteor_herd_scene_vertices_01;
extern NJS_CNK_MODEL meteor_herd_scene_model_01_01;
extern NJS_CNK_OBJECT meteor_herd_scene_object_01_01;
extern NJS_TEXNAME meteor_herd_scene_texture_descriptors_02[2];
extern NJS_TEXLIST meteor_herd_scene_texture_list_02_01;
extern Sint16 meteor_herd_scene_polygons_02[346];
extern CnkNormalStream32 meteor_herd_scene_vertices_02;
extern NJS_CNK_MODEL meteor_herd_scene_model_02_01;
extern NJS_CNK_OBJECT meteor_herd_scene_object_02_01;
extern NJS_TEXNAME meteor_herd_scene_texture_descriptors_03[2];
extern NJS_TEXLIST meteor_herd_scene_texture_list_03_01;
extern Sint16 meteor_herd_scene_polygons_03[128];
extern CnkNormalStream12 meteor_herd_scene_vertices_03;
extern NJS_CNK_MODEL meteor_herd_scene_model_03_01;
extern NJS_CNK_OBJECT meteor_herd_scene_object_03_01;
extern NJS_TEXNAME meteor_herd_scene_texture_descriptors_04[2];
extern NJS_TEXLIST meteor_herd_scene_texture_list_04_01;
extern Sint16 meteor_herd_scene_polygons_04[138];
extern CnkNormalStream13 meteor_herd_scene_vertices_04;
extern NJS_CNK_MODEL meteor_herd_scene_04_model;
extern NJS_CNK_OBJECT meteor_herd_scene_object_04;
extern NJS_TEXNAME meteor_herd_scene_texture_descriptors_05[1];
extern NJS_TEXLIST meteor_herd_scene_texture_list_05_01;
extern Sint16 meteor_herd_scene_polygons_05[92];
extern CnkNormalStream10 meteor_herd_scene_vertices_05;
extern NJS_CNK_MODEL meteor_herd_scene_05_model;
extern NJS_CNK_OBJECT meteor_herd_scene_object_05;
extern char meteor_herd_scene_miu32_meh001_texture_name[13];
extern NJS_TEXNAME meteor_herd_scene_texture_descriptors_06[1];
extern NJS_TEXLIST meteor_herd_scene_texture_list_06;
extern Sint16 meteor_herd_scene_polygons_06[256];
extern CnkDiffuseStream26 meteor_herd_scene_vertices_06;
extern NJS_CNK_MODEL meteor_herd_scene_06_model;
extern NJS_CNK_OBJECT meteor_herd_scene_object_06;
extern char meteor_herd_scene_miu128_meh001_texture_name[14];
extern NJS_TEXNAME meteor_herd_scene_texture_descriptors_07[1];
extern NJS_TEXLIST meteor_herd_scene_texture_list_07;
extern Sint16 meteor_herd_scene_polygons_07[320];
extern CnkDiffuseStream38 meteor_herd_scene_vertices_07;
extern NJS_CNK_MODEL meteor_herd_scene_07_model;
extern NJS_CNK_OBJECT meteor_herd_scene_object_07;
extern char meteor_herd_scene_miu64_meh001_texture_name[13];
extern NJS_TEXNAME meteor_herd_scene_texture_descriptors_08[2];
extern NJS_TEXLIST meteor_herd_scene_texture_list_08;
extern Sint16 meteor_herd_scene_polygons_08[116];
extern CnkDiffuseStream15 meteor_herd_scene_vertices_08;
extern NJS_CNK_MODEL meteor_herd_scene_08_model;
extern NJS_CNK_OBJECT meteor_herd_scene_object_08;
extern NJS_TEXNAME meteor_herd_scene_texture_descriptors_09[2];
extern NJS_TEXLIST meteor_herd_scene_texture_list_09;
extern Sint16 meteor_herd_scene_polygons_09[92];
extern CnkDiffuseStream9 meteor_herd_scene_vertices_09;
extern NJS_CNK_MODEL meteor_herd_scene_09_model;
extern NJS_CNK_OBJECT meteor_herd_scene_object_09;
extern Sint16 meteor_herd_scene_polygons_10[60];
extern CnkPositionStream11 meteor_herd_scene_vertices_10;
extern NJS_CNK_MODEL meteor_herd_scene_10_model;
extern NJS_CNK_OBJECT meteor_herd_scene_object_10;

char meteor_herd_scene_miu256_fr001_texture_name[13] __attribute__((aligned(4))) = "miu256_fr001";

NJS_TEXNAME meteor_herd_scene_texture_descriptors_01[2] = {
#include "assets/stg32D/meteor_herd_scene_texture_descriptors_01.inc"
    { meteor_herd_scene_texture_descriptors_01_fields_0(meteor_herd_scene_miu128_fr002_texture_name) },
    { meteor_herd_scene_texture_descriptors_01_fields_1(meteor_herd_scene_miu256_fr001_texture_name) },
};

NJS_TEXLIST meteor_herd_scene_texture_list_01_01 = {
#include "assets/stg32D/meteor_herd_scene_texture_list_01_01.inc"
    meteor_herd_scene_texture_list_01_01_fields_0(meteor_herd_scene_texture_descriptors_01)
};

Sint16 meteor_herd_scene_polygons_01[340] = {
ASSET_meteor_herd_scene_polygons_01
};

CnkNormalStream29 meteor_herd_scene_vertices_01 = {
ASSET_meteor_herd_scene_vertices_01
};

NJS_CNK_MODEL meteor_herd_scene_model_01_01 = {
#include "assets/stg32D/meteor_herd_scene_model_01_01.inc"
    meteor_herd_scene_model_01_01_fields_0((Sint32*)&meteor_herd_scene_vertices_01, meteor_herd_scene_polygons_01)
};

NJS_CNK_OBJECT meteor_herd_scene_object_01_01 = {
#include "assets/stg32D/meteor_herd_scene_object_01_01.inc"
    meteor_herd_scene_object_01_01_fields_0(&meteor_herd_scene_model_01_01, NULL, NULL)
};

NJS_TEXNAME meteor_herd_scene_texture_descriptors_02[2] = {
#include "assets/stg32D/meteor_herd_scene_texture_descriptors_02.inc"
    { meteor_herd_scene_texture_descriptors_02_fields_0(meteor_herd_scene_miu128_fr002_texture_name) },
    { meteor_herd_scene_texture_descriptors_02_fields_1(meteor_herd_scene_miu256_fr001_texture_name) },
};

NJS_TEXLIST meteor_herd_scene_texture_list_02_01 = {
#include "assets/stg32D/meteor_herd_scene_texture_list_02_01.inc"
    meteor_herd_scene_texture_list_02_01_fields_0(meteor_herd_scene_texture_descriptors_02)
};

Sint16 meteor_herd_scene_polygons_02[346] = {
ASSET_meteor_herd_scene_polygons_02
};

CnkNormalStream32 meteor_herd_scene_vertices_02 = {
ASSET_meteor_herd_scene_vertices_02
};

NJS_CNK_MODEL meteor_herd_scene_model_02_01 = {
#include "assets/stg32D/meteor_herd_scene_model_02_01.inc"
    meteor_herd_scene_model_02_01_fields_0((Sint32*)&meteor_herd_scene_vertices_02, meteor_herd_scene_polygons_02)
};

NJS_CNK_OBJECT meteor_herd_scene_object_02_01 = {
#include "assets/stg32D/meteor_herd_scene_object_02_01.inc"
    meteor_herd_scene_object_02_01_fields_0(&meteor_herd_scene_model_02_01, NULL, NULL)
};

NJS_TEXNAME meteor_herd_scene_texture_descriptors_03[2] = {
#include "assets/stg32D/meteor_herd_scene_texture_descriptors_03.inc"
    { meteor_herd_scene_texture_descriptors_03_fields_0(meteor_herd_scene_miu128_fr002_texture_name) },
    { meteor_herd_scene_texture_descriptors_03_fields_1(meteor_herd_scene_miu256_fr001_texture_name) },
};

NJS_TEXLIST meteor_herd_scene_texture_list_03_01 = {
#include "assets/stg32D/meteor_herd_scene_texture_list_03_01.inc"
    meteor_herd_scene_texture_list_03_01_fields_0(meteor_herd_scene_texture_descriptors_03)
};

Sint16 meteor_herd_scene_polygons_03[128] = {
ASSET_meteor_herd_scene_polygons_03
};

CnkNormalStream12 meteor_herd_scene_vertices_03 = {
ASSET_meteor_herd_scene_vertices_03
};

NJS_CNK_MODEL meteor_herd_scene_model_03_01 = {
#include "assets/stg32D/meteor_herd_scene_model_03_01.inc"
    meteor_herd_scene_model_03_01_fields_0((Sint32*)&meteor_herd_scene_vertices_03, meteor_herd_scene_polygons_03)
};

NJS_CNK_OBJECT meteor_herd_scene_object_03_01 = {
#include "assets/stg32D/meteor_herd_scene_object_03_01.inc"
    meteor_herd_scene_object_03_01_fields_0(&meteor_herd_scene_model_03_01, NULL, NULL)
};

NJS_TEXNAME meteor_herd_scene_texture_descriptors_04[2] = {
#include "assets/stg32D/meteor_herd_scene_texture_descriptors_04.inc"
    { meteor_herd_scene_texture_descriptors_04_fields_0(meteor_herd_scene_miu128_fr002_texture_name) },
    { meteor_herd_scene_texture_descriptors_04_fields_1(meteor_herd_scene_miu256_fr001_texture_name) },
};

NJS_TEXLIST meteor_herd_scene_texture_list_04_01 = {
#include "assets/stg32D/meteor_herd_scene_texture_list_04_01.inc"
    meteor_herd_scene_texture_list_04_01_fields_0(meteor_herd_scene_texture_descriptors_04)
};

Sint16 meteor_herd_scene_polygons_04[138] = {
ASSET_meteor_herd_scene_polygons_04
};

CnkNormalStream13 meteor_herd_scene_vertices_04 = {
ASSET_meteor_herd_scene_vertices_04
};

NJS_CNK_MODEL meteor_herd_scene_04_model = {
#include "assets/stg32D/meteor_herd_scene_04_model.inc"
    meteor_herd_scene_04_model_fields_0((Sint32*)&meteor_herd_scene_vertices_04, meteor_herd_scene_polygons_04)
};

NJS_CNK_OBJECT meteor_herd_scene_object_04 = {
#include "assets/stg32D/meteor_herd_scene_object_04.inc"
    meteor_herd_scene_object_04_fields_0(&meteor_herd_scene_04_model, NULL, NULL)
};

NJS_TEXNAME meteor_herd_scene_texture_descriptors_05[1] = {
#include "assets/stg32D/meteor_herd_scene_texture_descriptors_05.inc"
    { meteor_herd_scene_texture_descriptors_05_fields_0(meteor_herd_scene_miu128_fr002_texture_name) },
};

NJS_TEXLIST meteor_herd_scene_texture_list_05_01 = {
#include "assets/stg32D/meteor_herd_scene_texture_list_05_01.inc"
    meteor_herd_scene_texture_list_05_01_fields_0(meteor_herd_scene_texture_descriptors_05)
};

Sint16 meteor_herd_scene_polygons_05[92] = {
ASSET_meteor_herd_scene_polygons_05
};

CnkNormalStream10 meteor_herd_scene_vertices_05 = {
ASSET_meteor_herd_scene_vertices_05
};

NJS_CNK_MODEL meteor_herd_scene_05_model = {
#include "assets/stg32D/meteor_herd_scene_05_model.inc"
    meteor_herd_scene_05_model_fields_0((Sint32*)&meteor_herd_scene_vertices_05, meteor_herd_scene_polygons_05)
};

NJS_CNK_OBJECT meteor_herd_scene_object_05 = {
#include "assets/stg32D/meteor_herd_scene_object_05.inc"
    meteor_herd_scene_object_05_fields_0(&meteor_herd_scene_05_model, NULL, NULL)
};

char meteor_herd_scene_miu32_meh001_texture_name[13] __attribute__((aligned(4))) = "miu32_meh001";

NJS_TEXNAME meteor_herd_scene_texture_descriptors_06[1] = {
#include "assets/stg32D/meteor_herd_scene_texture_descriptors_06.inc"
    { meteor_herd_scene_texture_descriptors_06_fields_0(meteor_herd_scene_miu32_meh001_texture_name) },
};

NJS_TEXLIST meteor_herd_scene_texture_list_06 = {
#include "assets/stg32D/meteor_herd_scene_texture_list_06.inc"
    meteor_herd_scene_texture_list_06_fields_0(meteor_herd_scene_texture_descriptors_06)
};

Sint16 meteor_herd_scene_polygons_06[256] = {
ASSET_meteor_herd_scene_polygons_06
};

CnkDiffuseStream26 meteor_herd_scene_vertices_06 = {
ASSET_meteor_herd_scene_vertices_06
};

NJS_CNK_MODEL meteor_herd_scene_06_model = {
#include "assets/stg32D/meteor_herd_scene_06_model.inc"
    meteor_herd_scene_06_model_fields_0((Sint32*)&meteor_herd_scene_vertices_06, meteor_herd_scene_polygons_06)
};

NJS_CNK_OBJECT meteor_herd_scene_object_06 = {
#include "assets/stg32D/meteor_herd_scene_object_06.inc"
    meteor_herd_scene_object_06_fields_0(&meteor_herd_scene_06_model, NULL, NULL)
};

char meteor_herd_scene_miu128_meh001_texture_name[14] __attribute__((aligned(4))) = "miu128_meh001";

NJS_TEXNAME meteor_herd_scene_texture_descriptors_07[1] = {
#include "assets/stg32D/meteor_herd_scene_texture_descriptors_07.inc"
    { meteor_herd_scene_texture_descriptors_07_fields_0(meteor_herd_scene_miu128_meh001_texture_name) },
};

NJS_TEXLIST meteor_herd_scene_texture_list_07 = {
#include "assets/stg32D/meteor_herd_scene_texture_list_07.inc"
    meteor_herd_scene_texture_list_07_fields_0(meteor_herd_scene_texture_descriptors_07)
};

Sint16 meteor_herd_scene_polygons_07[320] = {
ASSET_meteor_herd_scene_polygons_07
};

CnkDiffuseStream38 meteor_herd_scene_vertices_07 = {
ASSET_meteor_herd_scene_vertices_07
};

NJS_CNK_MODEL meteor_herd_scene_07_model = {
#include "assets/stg32D/meteor_herd_scene_07_model.inc"
    meteor_herd_scene_07_model_fields_0((Sint32*)&meteor_herd_scene_vertices_07, meteor_herd_scene_polygons_07)
};

NJS_CNK_OBJECT meteor_herd_scene_object_07 = {
#include "assets/stg32D/meteor_herd_scene_object_07.inc"
    meteor_herd_scene_object_07_fields_0(&meteor_herd_scene_07_model, NULL, NULL)
};

char meteor_herd_scene_miu64_meh001_texture_name[13] __attribute__((aligned(4))) = "miu64_meh001";

NJS_TEXNAME meteor_herd_scene_texture_descriptors_08[2] = {
#include "assets/stg32D/meteor_herd_scene_texture_descriptors_08.inc"
    { meteor_herd_scene_texture_descriptors_08_fields_0(meteor_herd_scene_miu128_meh001_texture_name) },
    { meteor_herd_scene_texture_descriptors_08_fields_1(meteor_herd_scene_miu64_meh001_texture_name) },
};

NJS_TEXLIST meteor_herd_scene_texture_list_08 = {
#include "assets/stg32D/meteor_herd_scene_texture_list_08.inc"
    meteor_herd_scene_texture_list_08_fields_0(meteor_herd_scene_texture_descriptors_08)
};

Sint16 meteor_herd_scene_polygons_08[116] = {
ASSET_meteor_herd_scene_polygons_08
};

CnkDiffuseStream15 meteor_herd_scene_vertices_08 = {
ASSET_meteor_herd_scene_vertices_08
};

NJS_CNK_MODEL meteor_herd_scene_08_model = {
#include "assets/stg32D/meteor_herd_scene_08_model.inc"
    meteor_herd_scene_08_model_fields_0((Sint32*)&meteor_herd_scene_vertices_08, meteor_herd_scene_polygons_08)
};

NJS_CNK_OBJECT meteor_herd_scene_object_08 = {
#include "assets/stg32D/meteor_herd_scene_object_08.inc"
    meteor_herd_scene_object_08_fields_0(&meteor_herd_scene_08_model, NULL, NULL)
};

NJS_TEXNAME meteor_herd_scene_texture_descriptors_09[2] = {
#include "assets/stg32D/meteor_herd_scene_texture_descriptors_09.inc"
    { meteor_herd_scene_texture_descriptors_09_fields_0(meteor_herd_scene_miu128_meh001_texture_name) },
    { meteor_herd_scene_texture_descriptors_09_fields_1(meteor_herd_scene_miu64_meh001_texture_name) },
};

NJS_TEXLIST meteor_herd_scene_texture_list_09 = {
#include "assets/stg32D/meteor_herd_scene_texture_list_09.inc"
    meteor_herd_scene_texture_list_09_fields_0(meteor_herd_scene_texture_descriptors_09)
};

Sint16 meteor_herd_scene_polygons_09[92] = {
ASSET_meteor_herd_scene_polygons_09
};

CnkDiffuseStream9 meteor_herd_scene_vertices_09 = {
ASSET_meteor_herd_scene_vertices_09
};

NJS_CNK_MODEL meteor_herd_scene_09_model = {
#include "assets/stg32D/meteor_herd_scene_09_model.inc"
    meteor_herd_scene_09_model_fields_0((Sint32*)&meteor_herd_scene_vertices_09, meteor_herd_scene_polygons_09)
};

NJS_CNK_OBJECT meteor_herd_scene_object_09 = {
#include "assets/stg32D/meteor_herd_scene_object_09.inc"
    meteor_herd_scene_object_09_fields_0(&meteor_herd_scene_09_model, NULL, NULL)
};

Sint16 meteor_herd_scene_polygons_10[60] = {
ASSET_meteor_herd_scene_polygons_10
};

CnkPositionStream11 meteor_herd_scene_vertices_10 = {
ASSET_meteor_herd_scene_vertices_10
};

NJS_CNK_MODEL meteor_herd_scene_10_model = {
#include "assets/stg32D/meteor_herd_scene_10_model.inc"
    meteor_herd_scene_10_model_fields_0((Sint32*)&meteor_herd_scene_vertices_10, meteor_herd_scene_polygons_10)
};

NJS_CNK_OBJECT meteor_herd_scene_object_10 = {
#include "assets/stg32D/meteor_herd_scene_object_10.inc"
    meteor_herd_scene_object_10_fields_0(&meteor_herd_scene_10_model, NULL, NULL)
};

#include <OBJECT/chunk_geometry.h>

extern NJS_TEXLIST meteor_herd_scene_texture_list_01_01;
extern NJS_TEXLIST meteor_herd_scene_texture_list_02_01;
extern NJS_TEXLIST meteor_herd_scene_texture_list_03_01;
extern NJS_TEXLIST meteor_herd_scene_texture_list_04_01;
extern NJS_TEXLIST meteor_herd_scene_texture_list_05_01;
extern NJS_TEXLIST meteor_herd_scene_texture_list_06;
extern NJS_TEXLIST meteor_herd_scene_texture_list_07;
extern NJS_TEXLIST meteor_herd_scene_texture_list_08;
extern NJS_TEXLIST meteor_herd_scene_texture_list_09;
extern NJS_CNK_OBJECT meteor_herd_scene_object_01_01;
extern NJS_CNK_OBJECT meteor_herd_scene_object_02_01;
extern NJS_CNK_OBJECT meteor_herd_scene_object_05;
extern NJS_CNK_OBJECT meteor_herd_scene_object_03_01;
extern NJS_CNK_OBJECT meteor_herd_scene_object_04;

NJS_TEXLIST *meteor_herd_meteor_model_and_texture_lists_texture_list_table_01[10] = {
    &meteor_herd_scene_texture_list_01_01, &meteor_herd_scene_texture_list_02_01, &meteor_herd_scene_texture_list_03_01, &meteor_herd_scene_texture_list_04_01,
    &meteor_herd_scene_texture_list_05_01, &meteor_herd_scene_texture_list_06, &meteor_herd_scene_texture_list_07, &meteor_herd_scene_texture_list_08,
    &meteor_herd_scene_texture_list_09, NULL,
};
NJS_CNK_OBJECT *meteor_herd_meteor_model_and_texture_lists_object_table_01[2] = { &meteor_herd_scene_object_01_01, &meteor_herd_scene_object_02_01 };
NJS_TEXLIST *meteor_herd_meteor_model_and_texture_lists_texture_list_table_02[3] = { &meteor_herd_scene_texture_list_05_01, &meteor_herd_scene_texture_list_03_01, &meteor_herd_scene_texture_list_04_01 };
NJS_CNK_OBJECT *meteor_herd_meteor_model_and_texture_lists_object_table_02[3] = { &meteor_herd_scene_object_05, &meteor_herd_scene_object_03_01, &meteor_herd_scene_object_04 };

#include "assets/stg32D/meteo.inc"

/* Meteor Herd METEO and the falling meteors spawned by the stage. */
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/sound.h>
#include <samt/sonic/c_colli.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njtexture.h>
#include <samt/shinobi/sg_maloc.h>
#include <MAIN/player_common_local.h>
#include <MAIN/chunk_shadow_api.h>
#include <MAIN/clipped_model_api.h>
#include <OBJECT/pad_clip_record_gc.h>
#include <OBJECT/particle_gc_phase_local.h>
#include <common/item_growth.h>
#include <common/earth_shake.h>
#include <common/stg32_breakable_debris.h>
#include <common/radial_particle_api.h>
#include <stddef.h>
#include <stdlib.h>
typedef struct {
    NJS_VECTOR travel;
    f32 depression;
    f32 rebound;
    f32 spinX;
    f32 spinY;
} MeteorImpactWork;
size_assert(MeteorImpactWork, 0x1C);
#define METEOR_WORK(tp) ((MeteorImpactWork *)(tp)->mwp)
extern s8 defaultObjectLightIndex;
extern NJS_TEXLIST *meteor_herd_meteor_model_and_texture_lists_texture_list_table_01[];
extern NJS_TEXLIST *meteor_herd_meteor_model_and_texture_lists_texture_list_table_02[];
extern NJS_TEXLIST meteor_herd_scene_texture_list_06;
extern NJS_TEXLIST meteor_herd_scene_texture_list_07;
extern NJS_TEXLIST meteor_herd_scene_texture_list_09;
extern NJS_TEXLIST meteor_herd_scene_texture_list_08;
extern NJS_CNK_OBJECT *meteor_herd_meteor_model_and_texture_lists_object_table_01[];
extern NJS_CNK_OBJECT *meteor_herd_meteor_model_and_texture_lists_object_table_02[];
extern NJS_CNK_OBJECT meteor_herd_scene_object_06;
extern NJS_CNK_OBJECT meteor_herd_scene_object_07;
extern NJS_CNK_OBJECT meteor_herd_scene_object_10;
extern NJS_CNK_OBJECT meteor_herd_scene_object_09;
extern NJS_CNK_OBJECT meteor_herd_scene_object_08;
extern CCL_INFO MeteorHerdMeteoCollisionShapes[1];
extern CCL_INFO MeteorHerdVerticalCollisionCollisionShapes[];
extern PadClipRecordGC stg32_object_meteo_disp_pointer_table[];
extern s32 meteor_herd_use_clipped_meteor_models;
extern s32 meteor_herd_active_falling_meteor_count;
extern s32 meteor_herd_active_fireball_count;
extern f32 meteor_herd_meteor_x_rotation_step_degrees;
extern f32 meteor_herd_meteor_y_rotation_step_degrees;
extern f32 meteor_herd_falling_meteor_trail_base_size;
extern f32 meteor_herd_falling_meteor_trail_size_variation;
extern f32 meteor_herd_fireball_trail_base_size;
extern f32 meteor_herd_fireball_trail_size_variation;
extern f32 MeteorHerdVerticalCollisionFloatValue;
extern u32 meteor_herd_falling_meteor_trail_start_color;
extern u32 meteor_herd_falling_meteor_trail_end_color;
extern u32 MeteorHerdVerticalCollisionUnsignedWord_01;
extern u32 MeteorHerdVerticalCollisionUnsignedWord_02;
extern u32 MeteorHerdVerticalCollisionUnsignedWord_03;
s32 CheckRangeOut(task *);
void ApplyIndexedLight(s32);
s32 njCnkDrawDirectModel(NJS_CNK_MODEL *);
void DrawChunkModelColorMultiply(NJS_CNK_MODEL *, u32);

u32 InterpolatePackedColors(u32, u32, f32);
GC_FLOAT_PHASE_PARTICLE *AL_CreateFastAnimatedParticle(const NJS_POINT3 *, const NJS_VECTOR *, f32, f32);
void SetPlayerRumble(s32, s32, s32, s32);
f32 fabsf(f32);
void ObjectMeteoDest(task *);
void ObjectMeteoDisp(task *);
void ObjectMeteoExec(task *);
void ALO_RakugakiDest(task *);
void ObjectMeteoFallDisp(task *);
void ObjectMeteoFallExec(task *);
void ObjectFireBallDest(task *);
void ObjectFireBallDisp(task *);
void ObjectFireBallExec(task *);

typedef union {
    NJS_VECTOR vector;
    f32 components[3];
} MeteorVector;
size_assert(MeteorVector, sizeof(NJS_VECTOR));

#define METEO_RANDOM_UNIT (1.0f / 32768.0f)

void ObjectMeteo(task *tp)
{
    taskwk *twp = tp->twp;
    u32 model;
    if (CheckRangeOut(tp) == 0) {
        tp->exec = ObjectMeteoExec;
        tp->disp = ObjectMeteoDisp;
        tp->dest = ObjectMeteoDest;
        model = (u32)twp->scl.x & 1;
        CCL_Init(tp, MeteorHerdMeteoCollisionShapes, 1, 4);
        if (twp->cwp != NULL) {
            twp->cwp->info->a = 0.7f * meteor_herd_meteor_model_and_texture_lists_object_table_01[model]->model->r;
            CCL_CalcRange(tp);
        }
        twp->ang.x = (s32)(182.04445f * (360.0f * (METEO_RANDOM_UNIT * (f32)rand())));
        twp->ang.y = (s32)(182.04445f * (360.0f * (METEO_RANDOM_UNIT * (f32)rand())));
        twp->ang.z = (s32)(182.04445f * (360.0f * (METEO_RANDOM_UNIT * (f32)rand())));
    }
}



void ObjectMeteoDest(task *tp)
{
}


void ObjectMeteoDisp(task *tp)
{
    taskwk *twp = tp->twp;
    u32 index;
    ApplyIndexedLight(3);
    index = ((u32)twp->scl.x) & 1;
    njPushMatrixEx();
    njTranslateEx(&twp->pos);
    njRotateEx(&twp->ang, 0);
    njSetTexture(meteor_herd_meteor_model_and_texture_lists_texture_list_table_01[index]);
    if (meteor_herd_use_clipped_meteor_models)
        ds_DrawModelClip(stg32_object_meteo_disp_pointer_table[index].model);
    else
        njCnkDrawDirectModel(meteor_herd_meteor_model_and_texture_lists_object_table_01[index]->model);
    njPopMatrixEx();
    ApplyIndexedLight(defaultObjectLightIndex);
}

void ObjectMeteoExec(task *tp)
{
    taskwk *twp = tp->twp;
    f32 random;
    s32 variant;
    s32 i;
    s32 choice;
    NJS_POINT3 offset;
    NJS_POINT3 position;
    NJS_VECTOR velocity;
    NJS_VECTOR worldVelocity;
    NJS_ANGLE3 angle;
    if (CheckRangeOut(tp) == 0) {
        if (twp->cwp != NULL && CCL_IsHitPlayer(tp) != NULL) {
            SE_Call(8, NULL, 0, 0);
            variant = (u32)twp->scl.x & 1;
            offset.y = twp->cwp->info->a;
            offset.x = 0.0f;
            offset.z = 0.0f;
            velocity.x = 0.0f;
            velocity.z = 0.0f;
            njPushMatrixEx();
            njUnitMatrix(NULL);
            njTranslateEx(&twp->pos);
            njPushMatrixEx();
            for (i = 0; i < 30; i++) {
                random = METEO_RANDOM_UNIT * (f32)rand();
                velocity.y = 2.0f + 2.0f * random;
                offset.y = 0.5f * (twp->cwp->info->a * (1.0f + random));
                angle.y = 0;
                njRotateZ(NULL, angle.z = (s32)(182.04445f *
                                                (720.0f * (METEO_RANDOM_UNIT * (f32)rand()))));
                njRotateX(NULL, angle.x = (s32)(182.04445f *
                                                (720.0f * (METEO_RANDOM_UNIT * (f32)rand()))));
                njCalcPoint(NULL, &offset, &position);
                njCalcVector(NULL, &velocity, &worldVelocity);
                if (i < 5)
                    choice = 0;
                else
                    choice = variant + 1;
                EfCrash3DExplicitNoSpin(
                    &position, &angle, -100000.0f, &worldVelocity, meteor_herd_meteor_model_and_texture_lists_object_table_02[choice]->model,
                    (u32)stg32_object_meteo_disp_pointer_table[choice + 2].model, meteor_herd_meteor_model_and_texture_lists_texture_list_table_02[choice], 0x80000);
                njPopMatrixEx();
                njPushMatrixEx();
            }
            njPopMatrix(2);
            ItemBoxCreateGrowthLimit(&twp->pos, 5.0f * twp->cwp->info->a);
            if (tp->ocp != NULL)
                DeadOut(tp);
            else
                FreeTask(tp);
            return;
        }
        CCL_Entry(tp);
        twp->ang.x += (s32)(182.04445f * (meteor_herd_meteor_x_rotation_step_degrees + twp->scl.y));
        twp->ang.y += (s32)(182.04445f * (meteor_herd_meteor_y_rotation_step_degrees + twp->scl.z));
    }
}

void ObjectMeteoFall(task *tp)
{
    ++meteor_herd_active_falling_meteor_count;
    tp->exec = ObjectMeteoFallExec;
    tp->disp = ObjectMeteoFallDisp;
    tp->dest = ALO_RakugakiDest;
}

void ALO_RakugakiDest(task *tp) { meteor_herd_active_falling_meteor_count -= 1; }

void ObjectMeteoFallDisp(task *tp)
{
    taskwk *twp = tp->twp;
    njPushMatrixEx();
    njTranslateEx(&twp->pos);
    njRotateY(0, twp->ang.y);
    njRotateX(0, twp->ang.x);
    njSetTexture(&meteor_herd_scene_texture_list_06);
    if (meteor_herd_use_clipped_meteor_models)
        ds_DrawModelClip(stg32_object_meteo_disp_pointer_table[5].model);
    else
        njCnkDrawDirectModel(meteor_herd_scene_object_06.model);
    njPopMatrixEx();
}

/** Carries the meteor along its flight and fades out its trail as it reaches the end. */
void ObjectMeteoFallExec(task *tp)
{
    NJS_POINT3 spawnPosition;
    GC_FLOAT_PHASE_PARTICLE *particle;
    f32 *position;
    const f32 *velocity;
    f32 progress;
    f32 blend;
    taskwk *twp;
    u16 age;

    twp = tp->twp;
    position = ((MeteorVector *)&twp->pos)->components;
    velocity = ((const MeteorVector *)&twp->scl)->components;
    *position++ += *velocity++;
    *position++ += *velocity++;
    *position += *velocity;
    if ((METEO_RANDOM_UNIT * (f32)rand()) < 0.8f) {
        spawnPosition.x = twp->pos.x + (0.5f * twp->scl.x);
        spawnPosition.y = twp->pos.y + (0.5f * twp->scl.y);
        spawnPosition.z = twp->pos.z + (0.5f * twp->scl.z);
        particle = AL_CreateFastAnimatedParticle(
            &spawnPosition, &twp->scl,
            meteor_herd_falling_meteor_trail_base_size + (meteor_herd_falling_meteor_trail_size_variation * (METEO_RANDOM_UNIT * (f32)rand())), 0.0f);
        if (particle != NULL) {
            progress = (f32)twp->wtimer / (f32)twp->ang.z;
            if (progress > 0.5) {
                blend = 2.0f * (progress - 0.5f);
            } else {
                blend = 0.0f;
            }
            particle->color = InterpolatePackedColors(meteor_herd_falling_meteor_trail_start_color, meteor_herd_falling_meteor_trail_end_color, blend);
        }
    }
    twp->ang.x += (s32)(182.04445f * meteor_herd_meteor_x_rotation_step_degrees);
    twp->ang.y += (s32)(182.04445f * meteor_herd_meteor_y_rotation_step_degrees);
    age = twp->wtimer;
    twp->wtimer = age + 1;
    if ((s32)age > (s32)twp->ang.z) {
        if (tp->ocp != NULL) {
            DeadOut(tp);
            return;
        }
        FreeTask(tp);
    }
}

void ObjectFireBall(task *tp)
{
    taskwk *twp = tp->twp;
    colliwk *collision;
    tp->mwp = syCalloc(1, sizeof(MeteorImpactWork));
    meteor_herd_active_fireball_count++;
    tp->exec = ObjectFireBallExec;
    tp->disp = ObjectFireBallDisp;
    tp->dest = ObjectFireBallDest;
    CCL_Init(tp, MeteorHerdVerticalCollisionCollisionShapes, 1, 4);
    collision = twp->cwp;
    if (collision) {
        collision->info->a = 0.7f * meteor_herd_scene_object_07.model->r;
        CCL_CalcRange(tp);
    }
}

void ObjectFireBallDest(task *tp)
{
    if (tp->mwp) {
        syFree(tp->mwp);
        tp->mwp = 0;
    }
    --meteor_herd_active_fireball_count;
}

void ObjectFireBallDisp(task *tp)
{
    taskwk *twp;
    u16 timer;

    twp = tp->twp;
    njPushMatrixEx();
    njTranslateEx(&twp->pos);
    njCnkDrawModifierObject(&meteor_herd_scene_object_10);
    njRotateY(NULL, twp->ang.y);
    njRotateX(NULL, twp->ang.x);
    njSetTexture(&meteor_herd_scene_texture_list_07);
    timer = twp->wtimer;
    if (timer != 0) {
        f32 fade = (f32)(u32)timer / 60.0f;
        u32 color = InterpolatePackedColors(MeteorHerdVerticalCollisionUnsignedWord_01, MeteorHerdVerticalCollisionUnsignedWord_02, fade);
        DrawChunkModelColorMultiply(meteor_herd_scene_object_07.model, color);
    } else if (meteor_herd_use_clipped_meteor_models != 0) {
        ds_DrawModelClip(stg32_object_meteo_disp_pointer_table[6].model);
    } else {
        njCnkDrawDirectModel(meteor_herd_scene_object_07.model);
    }
    njPopMatrixEx();
}

/** Starts an impact on land or player contact and breaks the grounded meteor into fragments at the end of its impact sequence. */
void ObjectFireBallExec(task *tp)
{

    MeteorVector travel;
    NJS_VECTOR fragmentOrigin;
    NJS_VECTOR worldOrigin;
    NJS_VECTOR fragmentVelocity;
    NJS_VECTOR worldVelocity;
    NJS_ANGLE3 fragmentAngle;
    NJS_VECTOR particlePosition;
    GC_FLOAT_PHASE_PARTICLE *particle;
    NJS_CNK_MODEL *model;
    NJS_TEXLIST *textures;
    MeteorImpactWork *impact;
    f32 distance;
    f32 impactScale;
    f32 travelScale;
    f32 random;
    f32 emissionChance;
    s32 rotationZ;
    s32 rotationX;
    s32 clipIndex;
    s32 i;
    taskwk *twp;

    twp = tp->twp;
    if (METEOR_WORK(tp) == NULL) {
        FreeTask(tp);
        return;
    }
    if (EitherPlayerWithinSphere(&twp->pos, 300.0f) != 0) {
        SE_CallV2_Timer(0, (const void *)ObjectFireBallExec, 1, 0, 0x78, &twp->pos);
    }
    {
        f32 *out = travel.components;
        const f32 *target = ((const MeteorVector *)&twp->scl)->components;
        const f32 *pos = ((const MeteorVector *)&twp->pos)->components;
        *out++ = *target++ - *pos++;
        *out++ = *target++ - *pos++;
        *out = *target - *pos;
    }
    distance = njScalor(&travel.vector);
    if ((distance < MeteorHerdVerticalCollisionFloatValue) || (twp->wtimer != 0) || (CCL_HasHit(tp) != 0)) {
        twp->pos = twp->scl;
        impactScale = njScalor(&METEOR_WORK(tp)->travel);
        impact = METEOR_WORK(tp);
        impactScale = impact->depression / impactScale;
        travel.vector = impact->travel;

        {
            f32 *value = travel.components;
            *value++ *= -impactScale;
            *value++ *= -impactScale;
            *value *= -impactScale;
        }
        {
            f32 *pos = ((MeteorVector *)&twp->pos)->components;
            const f32 *delta = travel.components;
            *pos++ += *delta++;
            *pos++ += *delta++;
            *pos += *delta;
        }
        impact = METEOR_WORK(tp);
        impact->depression += impact->rebound;
        impact = METEOR_WORK(tp);
        if (impact->depression < 0.0f) {
            METEOR_WORK(tp)->rebound = 0.5f * fabsf(impact->rebound);
            METEOR_WORK(tp)->depression = 0.0f;
        }
        impact = METEOR_WORK(tp);
        impact->rebound -= 0.5f;
        impact = METEOR_WORK(tp);
        impact->rebound *= 0.96f;
        if ((twp->wtimer == 0) || (twp->smode != 0)) {
            if ((playertwp[0] != NULL) && (njDistanceP2P(&twp->pos, &playertwp[0]->pos) < 150.0f)) {
                SetPlayerRumble(0, 5, 0xF, 0);
            }
            if ((playertwp[1] != NULL) && (njDistanceP2P(&twp->pos, &playertwp[1]->pos) < 150.0f)) {
                SetPlayerRumble(1, 5, 0xF, 0);
            }
            SE_CallAtPoint(2, NULL, 0, 0, &twp->pos);

            CameraShakeImpulseCreate(&twp->pos, 100.0f, 3.0f);
            METEOR_WORK(tp)->rebound = 3.0f;
        }
        if (((twp->wtimer == 55) || (twp->smode != 0)) &&
            (EitherPlayerWithinSphere(&twp->pos, 460.0f) != 0)) {
            SpawnTimedBurst(3, &twp->pos);
        }
        if ((twp->wtimer == 58) || (twp->smode != 0)) {
            fragmentOrigin.y = twp->cwp->info->a;
            fragmentOrigin.x = 0.0f;
            fragmentOrigin.z = 0.0f;
            fragmentVelocity.x = 0.0f;
            fragmentVelocity.z = 0.0f;
            njPushMatrixEx();
            njUnitMatrix(NULL);
            njTranslateEx(&twp->pos);
            njPushMatrixEx();
            for (i = 0; i < 15; ++i) {
                random = METEO_RANDOM_UNIT * (f32)rand();
                fragmentVelocity.y = 1.0f + (2.0f * random);
                fragmentOrigin.y = 0.5f * (twp->cwp->info->a * (1.0f + random));
                fragmentAngle.y = 0;
                rotationZ = (s32)(182.04445f * (720.0f * (METEO_RANDOM_UNIT * (f32)rand())));
                fragmentAngle.z = rotationZ;
                njRotateZ(NULL, rotationZ);
                rotationX = (s32)(182.04445f * (720.0f * (METEO_RANDOM_UNIT * (f32)rand())));
                fragmentAngle.x = rotationX;
                njRotateX(NULL, rotationX);
                njCalcPoint(NULL, &fragmentOrigin, &worldOrigin);
                njCalcVector(NULL, &fragmentVelocity, &worldVelocity);
                if (i < 5) {
                    model = meteor_herd_scene_object_09.model;
                    textures = &meteor_herd_scene_texture_list_09;
                    clipIndex = 8;
                } else {
                    model = meteor_herd_scene_object_08.model;
                    textures = &meteor_herd_scene_texture_list_08;
                    clipIndex = 7;
                }
                worldVelocity.y += 0.5f;
                EfCrash3DExplicitNoSpin(&worldOrigin, &fragmentAngle, -100000.0f, &worldVelocity, model,
                            (u32)stg32_object_meteo_disp_pointer_table[clipIndex].model, textures, 0x2000U);
                njPopMatrixEx();
                njPushMatrixEx();
            }
            njPopMatrix(2U);
            SE_CallAtPoint(3, NULL, 0, 0, &twp->pos);
        }
        emissionChance = 0.1f;
        impact = METEOR_WORK(tp);
        impact->spinX *= 0.99f;
        impact = METEOR_WORK(tp);
        impact->spinY *= 0.99f;
        twp->wtimer += 1;
        if (twp->smode != 0) {
            twp->wtimer = 60;
        }
    } else {
        emissionChance = 0.5f;
        travelScale = MeteorHerdVerticalCollisionFloatValue / distance;
        {
            f32 *value = travel.components;
            *value++ *= travelScale;
            *value++ *= travelScale;
            *value *= travelScale;
        }
        {
            f32 *pos = ((MeteorVector *)&twp->pos)->components;
            const f32 *delta = travel.components;
            *pos++ += *delta++;
            *pos++ += *delta++;
            *pos += *delta;
        }
        impact = METEOR_WORK(tp);
        impact->travel = travel.vector;
        METEOR_WORK(tp)->spinX = 1.2f;
        METEOR_WORK(tp)->spinY = 1.5f;
        SE_CallV2_Timer(1, tp, 1, 0, 0xF, &twp->pos);
    }
    if (twp->wtimer >= 60) {
        if (tp->ocp != NULL) {
            DeadOut(tp);
        } else {
            FreeTask(tp);
        }
        return;
    }
    CCL_Entry(tp);
    twp->ang.x += (s32)(182.04445f * METEOR_WORK(tp)->spinX);
    twp->ang.y += (s32)(182.04445f * METEOR_WORK(tp)->spinY);
    if ((METEO_RANDOM_UNIT * (f32)rand()) < emissionChance) {
        particlePosition = twp->pos;
        particle = AL_CreateFastAnimatedParticle(
            &particlePosition, &travel.vector,
            meteor_herd_fireball_trail_base_size + (meteor_herd_fireball_trail_size_variation * (METEO_RANDOM_UNIT * (f32)rand())), 0.0f);
        if (particle != NULL) {
            particle->color = MeteorHerdVerticalCollisionUnsignedWord_03;
        }
    }
}

/* Original CCL_Init consumers supply these exact table pointers/counts.
 * The original callee allocates and copies count*48 bytes. Every descriptor
 * member is preserved through the SDK CCL_INFO declaration. */
#include "sa2b_types.h"
#include "samt/sonic/c_colli/ccl_info.h"

CCL_INFO MeteorHerdMeteoCollisionShapes[1] = {
ASSET_MeteorHerdMeteoCollisionShapes
};

#include "OBJECT/chunk_geometry.h"

#include <OBJECT/pad_clip_record_gc.h>

extern NJS_TEXLIST meteor_herd_scene_texture_list_01_01;
extern NJS_TEXLIST meteor_herd_scene_texture_list_02_01;
extern NJS_TEXLIST meteor_herd_scene_texture_list_03_01;
extern NJS_TEXLIST meteor_herd_scene_texture_list_04_01;
extern NJS_TEXLIST meteor_herd_scene_texture_list_05_01;
extern NJS_TEXLIST meteor_herd_scene_texture_list_06;
extern NJS_TEXLIST meteor_herd_scene_texture_list_07;
extern NJS_TEXLIST meteor_herd_scene_texture_list_08;
extern NJS_TEXLIST meteor_herd_scene_texture_list_09;

PadClipRecordGC stg32_object_meteo_disp_pointer_table[9] = {
    { 0, &meteor_herd_scene_texture_list_01_01, 0, 0 },
    { 0, &meteor_herd_scene_texture_list_02_01, 0, 0 },
    { 0, &meteor_herd_scene_texture_list_05_01, 0, 0 },
    { 0, &meteor_herd_scene_texture_list_03_01, 0, 0 },
    { 0, &meteor_herd_scene_texture_list_04_01, 0, 0 },
    { 0, &meteor_herd_scene_texture_list_06, 0, 0 },
    { 0, &meteor_herd_scene_texture_list_07, 0, 0 },
    { 0, &meteor_herd_scene_texture_list_08, 0, 0 },
    { 0, &meteor_herd_scene_texture_list_09, 0, 0 },
};

#include <types.h>

f32 meteor_herd_meteor_x_rotation_step_degrees = 0.36f;
f32 meteor_herd_meteor_y_rotation_step_degrees = 0.45000002f;
f32 meteor_herd_falling_meteor_trail_base_size = 38.0f;
f32 meteor_herd_falling_meteor_trail_size_variation = 70.0f;
u32 meteor_herd_falling_meteor_trail_start_color = 0xFFFF7000u;
u32 meteor_herd_falling_meteor_trail_end_color = 0xFFFF2030u;
f32 meteor_herd_fireball_trail_base_size = 20.0f;
f32 meteor_herd_fireball_trail_size_variation = 30.0f;

#include "assets/stg32D/vertical_collision.inc"



/* Original CCL_Init consumers supply these exact table pointers/counts.
 * The original callee allocates and copies count*48 bytes. Every descriptor
 * member is preserved through the SDK CCL_INFO declaration. */
#include "sa2b_types.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include <stddef.h>

CCL_INFO MeteorHerdVerticalCollisionCollisionShapes[1] = {
ASSET_MeteorHerdVerticalCollisionCollisionShapes
};

u32 MeteorHerdVerticalCollisionUnsignedWord_01 = 0xFFFFFFFFu;
u32 MeteorHerdVerticalCollisionUnsignedWord_02 = 0xFFFF1010u;
u32 MeteorHerdVerticalCollisionUnsignedWord_03 = 0xFF3020FFu;
f32 MeteorHerdVerticalCollisionFloatValue = 5.0f;

#include "assets/stg32D/meteo_part_02.inc"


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
    CnkDiffuseVertex vertices[8];
    Uint32 end;
} CnkDiffuseStream8;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[12];
    Uint32 end;
} CnkDiffuseStream12;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[154];
    Uint32 end;
} CnkDiffuseStream154;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[22];
    Uint32 end;
} CnkDiffuseStream22;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[31];
    Uint32 end;
} CnkDiffuseStream31;
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream8[(sizeof(CnkDiffuseStream8) == 140) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream12[(sizeof(CnkDiffuseStream12) == 204) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream154[(sizeof(CnkDiffuseStream154) == 2476) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream22[(sizeof(CnkDiffuseStream22) == 364) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream31[(sizeof(CnkDiffuseStream31) == 508) ? 1 : -1];
extern char meteor_herd_miu_chunk_models_miu128_fr002_texture_name[13];
extern char meteor_herd_miu_chunk_models_miu128_meh004_texture_name[14];
extern char meteor_herd_miu_chunk_models_miu128_meh006_texture_name[14];
extern char meteor_herd_miu_chunk_models_miu256_fr001_texture_name[13];
extern char meteor_herd_miu_chunk_models_miu32_meh002_texture_name[13];
extern char meteor_herd_miu_chunk_models_miu64_cg020_texture_name[12];
extern char meteor_herd_miu_chunk_models_miu64_meh003_texture_name[13];
extern char meteor_herd_miu_chunk_models_space64_9_texture_name[10];
extern NJS_TEXNAME meteor_herd_miu_chunk_models_texture_descriptors_01[8];
extern NJS_TEXLIST meteor_herd_miu_chunk_models_texture_list_01;
extern Sint16 meteor_herd_miu_chunk_models_01_model_polygon_commands[40];
extern CnkDiffuseStream8 meteor_herd_miu_chunk_models_vertex_commands_01;
extern NJS_CNK_MODEL meteor_herd_miu_chunk_models_01_model;
extern NJS_CNK_OBJECT meteor_herd_miu_chunk_models_object_01;
extern Sint16 meteor_herd_miu_chunk_models_02_model_polygon_commands[56];
extern CnkDiffuseStream12 meteor_herd_miu_chunk_models_vertex_commands_02;
extern NJS_CNK_MODEL meteor_herd_miu_chunk_models_02_model;
extern NJS_CNK_OBJECT meteor_herd_miu_chunk_models_object_02;
extern Sint16 meteor_herd_miu_chunk_models_03_model_polygon_commands[854];
extern CnkDiffuseStream154 meteor_herd_miu_chunk_models_vertex_commands_03;
extern NJS_CNK_MODEL meteor_herd_miu_chunk_models_03_model;
extern NJS_CNK_OBJECT meteor_herd_miu_chunk_models_object_03;
extern NJS_TEXNAME meteor_herd_miu_chunk_models_texture_descriptors_02[2];
extern NJS_TEXLIST meteor_herd_miu_chunk_models_texture_list_02;
extern Sint16 meteor_herd_miu_chunk_models_04_model_polygon_commands[180];
extern CnkDiffuseStream22 meteor_herd_miu_chunk_models_vertex_commands_04;
extern NJS_CNK_MODEL meteor_herd_miu_chunk_models_04_model;
extern NJS_CNK_OBJECT meteor_herd_miu_chunk_models_object_04;
extern char meteor_herd_miu_chunk_models_miu128_meh007_texture_name[14];
extern NJS_TEXNAME meteor_herd_miu_chunk_models_texture_descriptors_03[1];
extern NJS_TEXLIST meteor_herd_miu_chunk_models_texture_list_03;
extern Sint16 meteor_herd_miu_chunk_models_05_model_polygon_commands[166];
extern CnkDiffuseStream31 meteor_herd_miu_chunk_models_vertex_commands_05;
extern NJS_CNK_MODEL meteor_herd_miu_chunk_models_05_model;
extern NJS_CNK_OBJECT meteor_herd_miu_chunk_models_object_05;

char meteor_herd_miu_chunk_models_miu128_fr002_texture_name[13] __attribute__((aligned(4))) = "miu128_fr002";

char meteor_herd_miu_chunk_models_miu128_meh004_texture_name[14] __attribute__((aligned(4))) = "miu128_meh004";

char meteor_herd_miu_chunk_models_miu128_meh006_texture_name[14] __attribute__((aligned(4))) = "miu128_meh006";

char meteor_herd_miu_chunk_models_miu256_fr001_texture_name[13] __attribute__((aligned(4))) = "miu256_fr001";

char meteor_herd_miu_chunk_models_miu32_meh002_texture_name[13] __attribute__((aligned(4))) = "miu32_meh002";

char meteor_herd_miu_chunk_models_miu64_cg020_texture_name[12] __attribute__((aligned(4))) = "miu64_cg020";

char meteor_herd_miu_chunk_models_miu64_meh003_texture_name[13] __attribute__((aligned(4))) = "miu64_meh003";

char meteor_herd_miu_chunk_models_space64_9_texture_name[10] __attribute__((aligned(4))) = "space64_9";

NJS_TEXNAME meteor_herd_miu_chunk_models_texture_descriptors_01[8] = {
#include "assets/stg32D/meteor_herd_miu_chunk_models_texture_descriptors_01.inc"
    { meteor_herd_miu_chunk_models_texture_descriptors_01_fields_0(meteor_herd_miu_chunk_models_miu128_fr002_texture_name) },
    { meteor_herd_miu_chunk_models_texture_descriptors_01_fields_1(meteor_herd_miu_chunk_models_miu128_meh004_texture_name) },
    { meteor_herd_miu_chunk_models_texture_descriptors_01_fields_2(meteor_herd_miu_chunk_models_miu128_meh006_texture_name) },
    { meteor_herd_miu_chunk_models_texture_descriptors_01_fields_3(meteor_herd_miu_chunk_models_miu256_fr001_texture_name) },
    { meteor_herd_miu_chunk_models_texture_descriptors_01_fields_4(meteor_herd_miu_chunk_models_miu32_meh002_texture_name) },
    { meteor_herd_miu_chunk_models_texture_descriptors_01_fields_5(meteor_herd_miu_chunk_models_miu64_cg020_texture_name) },
    { meteor_herd_miu_chunk_models_texture_descriptors_01_fields_6(meteor_herd_miu_chunk_models_miu64_meh003_texture_name) },
    { meteor_herd_miu_chunk_models_texture_descriptors_01_fields_7(meteor_herd_miu_chunk_models_space64_9_texture_name) },
};

NJS_TEXLIST meteor_herd_miu_chunk_models_texture_list_01 = {
#include "assets/stg32D/meteor_herd_miu_chunk_models_texture_list_01.inc"
    meteor_herd_miu_chunk_models_texture_list_01_fields_0(meteor_herd_miu_chunk_models_texture_descriptors_01)
};

Sint16 meteor_herd_miu_chunk_models_01_model_polygon_commands[40] = {
ASSET_meteor_herd_miu_chunk_models_01_model_polygon_commands
};

CnkDiffuseStream8 meteor_herd_miu_chunk_models_vertex_commands_01 = {
ASSET_meteor_herd_miu_chunk_models_vertex_commands_01
};

NJS_CNK_MODEL meteor_herd_miu_chunk_models_01_model = {
#include "assets/stg32D/meteor_herd_miu_chunk_models_01_model.inc"
    meteor_herd_miu_chunk_models_01_model_fields_0((Sint32*)&meteor_herd_miu_chunk_models_vertex_commands_01, meteor_herd_miu_chunk_models_01_model_polygon_commands)
};

NJS_CNK_OBJECT meteor_herd_miu_chunk_models_object_01 = {
#include "assets/stg32D/meteor_herd_miu_chunk_models_object_01.inc"
    meteor_herd_miu_chunk_models_object_01_fields_0(&meteor_herd_miu_chunk_models_01_model, NULL, NULL)
};

Sint16 meteor_herd_miu_chunk_models_02_model_polygon_commands[56] = {
ASSET_meteor_herd_miu_chunk_models_02_model_polygon_commands
};

CnkDiffuseStream12 meteor_herd_miu_chunk_models_vertex_commands_02 = {
ASSET_meteor_herd_miu_chunk_models_vertex_commands_02
};

NJS_CNK_MODEL meteor_herd_miu_chunk_models_02_model = {
#include "assets/stg32D/meteor_herd_miu_chunk_models_02_model.inc"
    meteor_herd_miu_chunk_models_02_model_fields_0((Sint32*)&meteor_herd_miu_chunk_models_vertex_commands_02, meteor_herd_miu_chunk_models_02_model_polygon_commands)
};

NJS_CNK_OBJECT meteor_herd_miu_chunk_models_object_02 = {
#include "assets/stg32D/meteor_herd_miu_chunk_models_object_02.inc"
    meteor_herd_miu_chunk_models_object_02_fields_0(&meteor_herd_miu_chunk_models_02_model, NULL, &meteor_herd_miu_chunk_models_object_01)
};

Sint16 meteor_herd_miu_chunk_models_03_model_polygon_commands[854] = {
ASSET_meteor_herd_miu_chunk_models_03_model_polygon_commands
};

CnkDiffuseStream154 meteor_herd_miu_chunk_models_vertex_commands_03 = {
ASSET_meteor_herd_miu_chunk_models_vertex_commands_03
};

NJS_CNK_MODEL meteor_herd_miu_chunk_models_03_model = {
#include "assets/stg32D/meteor_herd_miu_chunk_models_03_model.inc"
    meteor_herd_miu_chunk_models_03_model_fields_0((Sint32*)&meteor_herd_miu_chunk_models_vertex_commands_03, meteor_herd_miu_chunk_models_03_model_polygon_commands)
};

NJS_CNK_OBJECT meteor_herd_miu_chunk_models_object_03 = {
#include "assets/stg32D/meteor_herd_miu_chunk_models_object_03.inc"
    meteor_herd_miu_chunk_models_object_03_fields_0(&meteor_herd_miu_chunk_models_03_model, &meteor_herd_miu_chunk_models_object_02, NULL)
};

NJS_TEXNAME meteor_herd_miu_chunk_models_texture_descriptors_02[2] = {
#include "assets/stg32D/meteor_herd_miu_chunk_models_texture_descriptors_02.inc"
    { meteor_herd_miu_chunk_models_texture_descriptors_02_fields_0(meteor_herd_miu_chunk_models_miu128_fr002_texture_name) },
    { meteor_herd_miu_chunk_models_texture_descriptors_02_fields_1(meteor_herd_miu_chunk_models_miu256_fr001_texture_name) },
};

NJS_TEXLIST meteor_herd_miu_chunk_models_texture_list_02 = {
#include "assets/stg32D/meteor_herd_miu_chunk_models_texture_list_02.inc"
    meteor_herd_miu_chunk_models_texture_list_02_fields_0(meteor_herd_miu_chunk_models_texture_descriptors_02)
};

Sint16 meteor_herd_miu_chunk_models_04_model_polygon_commands[180] = {
ASSET_meteor_herd_miu_chunk_models_04_model_polygon_commands
};

CnkDiffuseStream22 meteor_herd_miu_chunk_models_vertex_commands_04 = {
ASSET_meteor_herd_miu_chunk_models_vertex_commands_04
};

NJS_CNK_MODEL meteor_herd_miu_chunk_models_04_model = {
#include "assets/stg32D/meteor_herd_miu_chunk_models_04_model.inc"
    meteor_herd_miu_chunk_models_04_model_fields_0((Sint32*)&meteor_herd_miu_chunk_models_vertex_commands_04, meteor_herd_miu_chunk_models_04_model_polygon_commands)
};

NJS_CNK_OBJECT meteor_herd_miu_chunk_models_object_04 = {
#include "assets/stg32D/meteor_herd_miu_chunk_models_object_04.inc"
    meteor_herd_miu_chunk_models_object_04_fields_0(&meteor_herd_miu_chunk_models_04_model, NULL, NULL)
};

char meteor_herd_miu_chunk_models_miu128_meh007_texture_name[14] __attribute__((aligned(4))) = "miu128_meh007";

NJS_TEXNAME meteor_herd_miu_chunk_models_texture_descriptors_03[1] = {
#include "assets/stg32D/meteor_herd_miu_chunk_models_texture_descriptors_03.inc"
    { meteor_herd_miu_chunk_models_texture_descriptors_03_fields_0(meteor_herd_miu_chunk_models_miu128_meh007_texture_name) },
};

NJS_TEXLIST meteor_herd_miu_chunk_models_texture_list_03 = {
#include "assets/stg32D/meteor_herd_miu_chunk_models_texture_list_03.inc"
    meteor_herd_miu_chunk_models_texture_list_03_fields_0(meteor_herd_miu_chunk_models_texture_descriptors_03)
};

Sint16 meteor_herd_miu_chunk_models_05_model_polygon_commands[166] = {
ASSET_meteor_herd_miu_chunk_models_05_model_polygon_commands
};

CnkDiffuseStream31 meteor_herd_miu_chunk_models_vertex_commands_05 = {
ASSET_meteor_herd_miu_chunk_models_vertex_commands_05
};

NJS_CNK_MODEL meteor_herd_miu_chunk_models_05_model = {
#include "assets/stg32D/meteor_herd_miu_chunk_models_05_model.inc"
    meteor_herd_miu_chunk_models_05_model_fields_0((Sint32*)&meteor_herd_miu_chunk_models_vertex_commands_05, meteor_herd_miu_chunk_models_05_model_polygon_commands)
};

NJS_CNK_OBJECT meteor_herd_miu_chunk_models_object_05 = {
#include "assets/stg32D/meteor_herd_miu_chunk_models_object_05.inc"
    meteor_herd_miu_chunk_models_object_05_fields_0(&meteor_herd_miu_chunk_models_05_model, NULL, NULL)
};

extern NJS_TEXLIST meteor_herd_miu_chunk_models_texture_list_02;
extern NJS_TEXLIST meteor_herd_miu_chunk_models_texture_list_03;
extern NJS_TEXLIST meteor_herd_miu_chunk_models_texture_list_01;

NJS_TEXLIST *meteor_herd_miu_chunk_models_texture_list_table[4] = {
#include "assets/stg32D/meteor_herd_miu_chunk_models_texture_list_table.inc"
    meteor_herd_miu_chunk_models_texture_list_table_fields_0(&meteor_herd_miu_chunk_models_texture_list_02, &meteor_herd_miu_chunk_models_texture_list_03, &meteor_herd_miu_chunk_models_texture_list_01),
};

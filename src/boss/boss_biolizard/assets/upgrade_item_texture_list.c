#include "assets/boss_last1D/upgrade_item_texture_list.inc"

#include "src/boss/boss_biolizard/assets/sikake_22_texture_archive_name.inc"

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
typedef char CheckSize_StageItemTableGC[(sizeof(StageItemTableGC)==8)?1:-1];
typedef struct {
    Uint32 flags;
    void *entries;
} StagePlayerRegion;
typedef char CheckSize_StagePlayerRegion[(sizeof(StagePlayerRegion)==8)?1:-1];
typedef struct {Sint32 axis[3];} StageAxisMap;
typedef char CheckSize_StageAxisMap[(sizeof(StageAxisMap)==12)?1:-1];
typedef struct {
    Uint32 bindingWord;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *drawModel;
} SpringAssetBinding;
typedef char CheckSize_SpringAssetBinding[(sizeof(SpringAssetBinding)==16)?1:-1];
typedef struct {
    Uint32 flags;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *clip;
} ClipTextureBinding;
typedef char CheckSize_ClipTextureBinding[(sizeof(ClipTextureBinding)==16)?1:-1];
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#include "OBJECT/chunk_geometry.h"
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24)==24)?1:-1];
typedef struct {
    Uint32 packed;
    NJS_POINT3 **slot;
} CONTROL_SLOT;
typedef char CheckSize_CONTROL_SLOT[(sizeof(CONTROL_SLOT)==8)?1:-1];
typedef struct {
    NJS_TEXLIST *list;
    Uint32 reserved;
} TextureListReference;
typedef char CheckSize_TextureListReference[(sizeof(TextureListReference)==8)?1:-1];
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex)==16)?1:-1];
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[80];
    Uint32 end;
} CnkNormalStream80;
typedef char CheckSize_CnkNormalStream80[(sizeof(CnkNormalStream80)==1932)?1:-1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[4];
    Uint32 end;
} CnkNormalStream4;
typedef char CheckSize_CnkNormalStream4[(sizeof(CnkNormalStream4)==108)?1:-1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[30];
    Uint32 end;
} CnkNormalStream30;
typedef char CheckSize_CnkNormalStream30[(sizeof(CnkNormalStream30)==732)?1:-1];
extern char boss_last1_sikake_22_texture_name_sikake_22_64_name[13];
extern NJS_TEXNAME boss_last1_scene_texture_names_04[1];
extern NJS_TEXLIST upgrade_item_texture_list_01;
extern Sint16 biolizardUpgradeItemFirstModelPolygons[664];
extern CnkNormalStream80 boss_last1_scene_vertices_06;
extern NJS_CNK_MODEL upgrade_item_chunk_model_01;
extern char boss_last1_sikake_24_64_name[13];
extern NJS_TEXNAME boss_last1_scene_texture_names_05[1];
extern NJS_TEXLIST upgrade_item_texture_list_02;
extern Sint16 biolizardUpgradeItemSecondModelPolygons[26];
extern CnkNormalStream4 boss_last1_scene_vertices_07;
extern NJS_CNK_MODEL upgrade_item_chunk_model_02;
extern char Sikake2364TextureName[13];
extern NJS_TEXNAME boss_last1_scene_texture_names_06[1];
extern NJS_TEXLIST upgrade_item_texture_list_03;
extern Sint16 biolizardUpgradeItemThirdModelPolygons[110];
extern CnkNormalStream30 boss_last1_scene_vertices_08;
extern NJS_CNK_MODEL upgrade_item_chunk_model_03;

NJS_TEXNAME boss_last1_scene_texture_names_04[1] = {
#include "assets/boss_last1D/boss_last1_scene_texture_names_04.inc"
    { boss_last1_scene_texture_names_04_fields_0(boss_last1_sikake_22_texture_name_sikake_22_64_name) },
};

NJS_TEXLIST upgrade_item_texture_list_01 = {
#include "assets/boss_last1D/upgrade_item_texture_list_01.inc"
    upgrade_item_texture_list_01_fields_0(boss_last1_scene_texture_names_04)
};

Sint16 biolizardUpgradeItemFirstModelPolygons[664] = {
ASSET_lbl_86_data_BFE54
};

CnkNormalStream80 boss_last1_scene_vertices_06 = {
ASSET_boss_last1_scene_vertices_06
};

NJS_CNK_MODEL upgrade_item_chunk_model_01 = {
#include "assets/boss_last1D/upgrade_item_chunk_model_01.inc"
    upgrade_item_chunk_model_01_fields_0((Sint32*)&boss_last1_scene_vertices_06, biolizardUpgradeItemFirstModelPolygons)
};

char boss_last1_sikake_24_64_name[13] __attribute__((aligned(4))) = "sikake_24_64";

NJS_TEXNAME boss_last1_scene_texture_names_05[1] = {
#include "assets/boss_last1D/boss_last1_scene_texture_names_05.inc"
    { boss_last1_scene_texture_names_05_fields_0(boss_last1_sikake_24_64_name) },
};

NJS_TEXLIST upgrade_item_texture_list_02 = {
#include "assets/boss_last1D/upgrade_item_texture_list_02.inc"
    upgrade_item_texture_list_02_fields_0(boss_last1_scene_texture_names_05)
};

Sint16 biolizardUpgradeItemSecondModelPolygons[26] = {
ASSET_lbl_86_data_C0B4C
};

CnkNormalStream4 boss_last1_scene_vertices_07 = {
ASSET_boss_last1_scene_vertices_07
};

NJS_CNK_MODEL upgrade_item_chunk_model_02 = {
#include "assets/boss_last1D/upgrade_item_chunk_model_02.inc"
    upgrade_item_chunk_model_02_fields_0((Sint32*)&boss_last1_scene_vertices_07, biolizardUpgradeItemSecondModelPolygons)
};

char Sikake2364TextureName[13] __attribute__((aligned(4))) = "sikake_23_64";

NJS_TEXNAME boss_last1_scene_texture_names_06[1] = {
#include "assets/boss_last1D/boss_last1_scene_texture_names_06.inc"
    { boss_last1_scene_texture_names_06_fields_0(Sikake2364TextureName) },
};

NJS_TEXLIST upgrade_item_texture_list_03 = {
#include "assets/boss_last1D/upgrade_item_texture_list_03.inc"
    upgrade_item_texture_list_03_fields_0(boss_last1_scene_texture_names_06)
};

Sint16 biolizardUpgradeItemThirdModelPolygons[110] = {
ASSET_lbl_86_data_C0C28
};

CnkNormalStream30 boss_last1_scene_vertices_08 = {
ASSET_boss_last1_scene_vertices_08
};

NJS_CNK_MODEL upgrade_item_chunk_model_03 = {
#include "assets/boss_last1D/upgrade_item_chunk_model_03.inc"
    upgrade_item_chunk_model_03_fields_0((Sint32*)&boss_last1_scene_vertices_08, biolizardUpgradeItemThirdModelPolygons)
};

/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */


typedef char CheckSize_StageItemTableGC[(sizeof(StageItemTableGC)==8)?1:-1];

typedef char CheckSize_StagePlayerRegion[(sizeof(StagePlayerRegion)==8)?1:-1];

typedef char CheckSize_StageAxisMap[(sizeof(StageAxisMap)==12)?1:-1];

typedef char CheckSize_SpringAssetBinding[(sizeof(SpringAssetBinding)==16)?1:-1];

typedef char CheckSize_ClipTextureBinding[(sizeof(ClipTextureBinding)==16)?1:-1];
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */

typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24)==24)?1:-1];

typedef char CheckSize_CONTROL_SLOT[(sizeof(CONTROL_SLOT)==8)?1:-1];

typedef char CheckSize_TextureListReference[(sizeof(TextureListReference)==8)?1:-1];

typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];

typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex)==16)?1:-1];
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[32];
} UVStrip32;
typedef char CheckSize_UVStrip32[(sizeof(UVStrip32)==132)?1:-1];
typedef struct {
    Sint16 stripnum;
    Sint16 stride;
    UVStrip32 strip0;
} UVProgramOneStrip32;
typedef char CheckSize_UVProgramOneStrip32[(sizeof(UVProgramOneStrip32)==136)?1:-1];
extern UVProgramOneStrip32 boss_last1_scene_uvprogram_one_strip32;

UVProgramOneStrip32 boss_last1_scene_uvprogram_one_strip32 = {
ASSET_boss_last1_scene_uvprogram_one_strip32
};

#include "assets/boss_last1D/shockwave_material_and_polygon_commands.inc"



typedef struct {
    Sint16 polygonOffset;
    Sint16 vertexCount;
    NJS_TEX uv[32];
} UvStrip32;

typedef struct {
    Sint16 stripCount;
    Sint16 frameCount;
    UvStrip32 strip;
} ShockwaveUvProgram;
size_assert(ShockwaveUvProgram, 136);


UVCHANGEINFO upgrade_item_bytes = {
#include "assets/boss_last1D/upgrade_item_bytes.inc"
    upgrade_item_bytes_fields_0(NULL, (s16*)&boss_last1_scene_uvprogram_one_strip32, NULL, NULL, NULL)
};

#define CNK_VERTEX_HEADER(type, flags, count, stride) ((type) | (flags) | ((1u+(count)*(stride))<<16))
#define CNK_VERTEX_RANGE(count, first) (((count)<<16)|(first))
#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)
#define CNK_CACHE_POLYGONS(slot) (NJD_CB_CP|((slot)<<8))
#define CNK_DRAW_CACHED_POLYGONS(slot) (NJD_CB_DP|((slot)<<8))
#define CNK_COMMAND_ALIGN 0

Sint16 boss_last1_chunk_models_01_model_polygons[354] = {
ASSET_boss_last1_chunk_models_01_model_polygons
};

#include "assets/boss_last1D/chunk_models.inc"

#include "include/chao/shared/al_particle_gc_local.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
#define CNK_CACHE_POLYGONS(slot) (NJD_CB_CP|((slot)<<8))
#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_COMMAND_ALIGN 0
#define CNK_DRAW_CACHED_POLYGONS(slot) (NJD_CB_DP|((slot)<<8))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_VERTEX_HEADER(type, flags, count, stride) ((type) | (flags) | ((1u+(count)*(stride))<<16))
#define CNK_VERTEX_RANGE(count, first) (((count)<<16)|(first))
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[19];
    Uint32 end;
} CnkNormalStream19;
size_assert(CnkNormalStream19,468);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[232];
    Uint32 end;
} CnkNormalStream232;
size_assert(CnkNormalStream232,5580);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[39];
    Uint32 end;
} CnkNormalStream39;
size_assert(CnkNormalStream39,948);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[44];
    Uint32 end;
} CnkNormalStream44;
size_assert(CnkNormalStream44,1068);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[7];
    Uint32 end;
} CnkNormalStream7;
size_assert(CnkNormalStream7,180);
extern CnkNormalStream44 boss_last1_chunk_models_01_vertices;
extern NJS_CNK_MODEL boss_last1_chunk_models_01_model;
extern NJS_CNK_OBJECT boss_last1_chunk_models_object_01;
extern Sint16 boss_last1_chunk_models_02_model_polygons[1993];
extern CnkNormalStream232 boss_last1_chunk_models_02_vertices;
extern NJS_CNK_MODEL boss_last1_chunk_models_02_model;
extern NJS_CNK_OBJECT boss_last1_chunk_models_object_02;
extern Sint16 boss_last1_chunk_models_03_model_polygons[45];
extern CnkNormalStream7 boss_last1_chunk_models_03_vertices;
extern NJS_CNK_MODEL boss_last1_chunk_models_03_model;
extern NJS_CNK_OBJECT boss_last1_chunk_models_object_03;
extern Sint16 boss_last1_chunk_models_04_model_polygons[183];
extern CnkNormalStream19 boss_last1_chunk_models_04_vertices;
extern NJS_CNK_MODEL boss_last1_chunk_models_04_model;
extern NJS_CNK_OBJECT boss_last1_chunk_models_object_04;
extern Sint16 boss_last1_chunk_models_05_model_polygons[425];
extern CnkNormalStream39 boss_last1_chunk_models_05_vertices;
extern NJS_CNK_MODEL boss_last1_chunk_models_05_model;
extern NJS_CNK_OBJECT boss_last1_chunk_models_object_05;
extern Sint16 boss_last1_chunk_models_01_model_polygons[354];

CnkNormalStream44 boss_last1_chunk_models_01_vertices = {
ASSET_boss_last1_chunk_models_01_vertices
};

NJS_CNK_MODEL boss_last1_chunk_models_01_model = {
#include "assets/boss_last1D/boss_last1_chunk_models_01_model.inc"
    boss_last1_chunk_models_01_model_fields_0((Sint32 *)&boss_last1_chunk_models_01_vertices, boss_last1_chunk_models_01_model_polygons)
};

NJS_CNK_OBJECT boss_last1_chunk_models_object_01 = {
#include "assets/boss_last1D/boss_last1_chunk_models_object_01.inc"
    boss_last1_chunk_models_object_01_fields_0(&boss_last1_chunk_models_01_model, NULL, NULL)
};

Sint16 boss_last1_chunk_models_02_model_polygons[1993] = {
ASSET_boss_last1_chunk_models_02_model_polygons
};

CnkNormalStream232 boss_last1_chunk_models_02_vertices = {
ASSET_boss_last1_chunk_models_02_vertices
};

NJS_CNK_MODEL boss_last1_chunk_models_02_model = {
#include "assets/boss_last1D/boss_last1_chunk_models_02_model.inc"
    boss_last1_chunk_models_02_model_fields_0((Sint32 *)&boss_last1_chunk_models_02_vertices, boss_last1_chunk_models_02_model_polygons)
};

NJS_CNK_OBJECT boss_last1_chunk_models_object_02 = {
#include "assets/boss_last1D/boss_last1_chunk_models_object_02.inc"
    boss_last1_chunk_models_object_02_fields_0(&boss_last1_chunk_models_02_model, NULL, NULL)
};

Sint16 boss_last1_chunk_models_03_model_polygons[45] = {
ASSET_boss_last1_chunk_models_03_model_polygons
};

CnkNormalStream7 boss_last1_chunk_models_03_vertices = {
ASSET_boss_last1_chunk_models_03_vertices
};

NJS_CNK_MODEL boss_last1_chunk_models_03_model = {
#include "assets/boss_last1D/boss_last1_chunk_models_03_model.inc"
    boss_last1_chunk_models_03_model_fields_0((Sint32 *)&boss_last1_chunk_models_03_vertices, boss_last1_chunk_models_03_model_polygons)
};

NJS_CNK_OBJECT boss_last1_chunk_models_object_03 = {
#include "assets/boss_last1D/boss_last1_chunk_models_object_03.inc"
    boss_last1_chunk_models_object_03_fields_0(&boss_last1_chunk_models_03_model, NULL, NULL)
};

Sint16 boss_last1_chunk_models_04_model_polygons[183] = {
ASSET_boss_last1_chunk_models_04_model_polygons
};

CnkNormalStream19 boss_last1_chunk_models_04_vertices = {
ASSET_boss_last1_chunk_models_04_vertices
};

NJS_CNK_MODEL boss_last1_chunk_models_04_model = {
#include "assets/boss_last1D/boss_last1_chunk_models_04_model.inc"
    boss_last1_chunk_models_04_model_fields_0((Sint32 *)&boss_last1_chunk_models_04_vertices, boss_last1_chunk_models_04_model_polygons)
};

NJS_CNK_OBJECT boss_last1_chunk_models_object_04 = {
#include "assets/boss_last1D/boss_last1_chunk_models_object_04.inc"
    boss_last1_chunk_models_object_04_fields_0(&boss_last1_chunk_models_04_model, &boss_last1_chunk_models_object_03, NULL)
};

Sint16 boss_last1_chunk_models_05_model_polygons[425] = {
ASSET_boss_last1_chunk_models_05_model_polygons
};

CnkNormalStream39 boss_last1_chunk_models_05_vertices = {
ASSET_boss_last1_chunk_models_05_vertices
};

NJS_CNK_MODEL boss_last1_chunk_models_05_model = {
#include "assets/boss_last1D/boss_last1_chunk_models_05_model.inc"
    boss_last1_chunk_models_05_model_fields_0((Sint32 *)&boss_last1_chunk_models_05_vertices, boss_last1_chunk_models_05_model_polygons)
};

NJS_CNK_OBJECT boss_last1_chunk_models_object_05 = {
#include "assets/boss_last1D/boss_last1_chunk_models_object_05.inc"
    boss_last1_chunk_models_object_05_fields_0(&boss_last1_chunk_models_05_model, NULL, NULL)
};


/* SDK scene geometry and resource records, in original order. */
typedef struct CnkNormalStream104 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[104];
    Uint32 end;
} CnkNormalStream104;
size_assert(CnkNormalStream104, 2508);

typedef struct CnkNormalStream111 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[111];
    Uint32 end;
} CnkNormalStream111;
size_assert(CnkNormalStream111, 2676);

typedef struct CnkNormalStream130 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[130];
    Uint32 end;
} CnkNormalStream130;
size_assert(CnkNormalStream130, 3132);

typedef struct CnkNormalStream16 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;
size_assert(CnkNormalStream16, 396);


size_assert(CnkNormalStream19, 468);

typedef struct CnkNormalStream190 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[190];
    Uint32 end;
} CnkNormalStream190;
size_assert(CnkNormalStream190, 4572);

typedef struct CnkNormalStream224 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[224];
    Uint32 end;
} CnkNormalStream224;
size_assert(CnkNormalStream224, 5388);

typedef struct CnkNormalStream24 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;
size_assert(CnkNormalStream24, 588);

typedef struct CnkNormalStream26 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[26];
    Uint32 end;
} CnkNormalStream26;
size_assert(CnkNormalStream26, 636);

typedef struct CnkNormalStream260 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[260];
    Uint32 end;
} CnkNormalStream260;
size_assert(CnkNormalStream260, 6252);

typedef struct CnkNormalStream40 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[40];
    Uint32 end;
} CnkNormalStream40;
size_assert(CnkNormalStream40, 972);

typedef struct CnkNormalStream58 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[58];
    Uint32 end;
} CnkNormalStream58;
size_assert(CnkNormalStream58, 1404);


size_assert(CnkNormalStream7, 180);

typedef struct CnkNormalStream77 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[77];
    Uint32 end;
} CnkNormalStream77;
size_assert(CnkNormalStream77, 1860);

typedef struct CnkNormalStream79 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[79];
    Uint32 end;
} CnkNormalStream79;
size_assert(CnkNormalStream79, 1908);

typedef struct CnkNormalStream84 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[84];
    Uint32 end;
} CnkNormalStream84;
size_assert(CnkNormalStream84, 2028);

typedef struct CnkNormalStream98 {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[98];
    Uint32 end;
} CnkNormalStream98;
size_assert(CnkNormalStream98, 2364);

extern Sint16 boss_last1_chunk_models_06_model_polygon_commands[46];
extern CnkNormalStream7 boss_last1_sdk_scene_vertex_commands_01;
extern NJS_CNK_MODEL boss_last1_chunk_models_06_model;
extern NJS_CNK_OBJECT boss_last1_chunk_models_object_06;
extern Sint16 boss_last1_chunk_models_07_model_polygon_commands[184];
extern CnkNormalStream19 boss_last1_sdk_scene_vertex_commands_02;
extern NJS_CNK_MODEL boss_last1_chunk_models_07_model;
extern NJS_CNK_OBJECT boss_last1_chunk_models_object_07;
extern Sint16 boss_last1_chunk_models_08_model_polygon_commands[1658];
extern CnkNormalStream190 boss_last1_sdk_scene_vertex_commands_03;
extern NJS_CNK_MODEL boss_last1_chunk_models_08_model;
extern NJS_CNK_OBJECT boss_last1_chunk_models_object_08;
extern Sint16 boss_last1_chunk_models_09_model_polygon_commands[764];
extern CnkNormalStream104 boss_last1_sdk_scene_vertex_commands_04;
extern NJS_CNK_MODEL boss_last1_chunk_models_09_model;
extern NJS_CNK_OBJECT boss_last1_chunk_models_object_09;
extern Sint16 boss_last1_chunk_models_10_model_polygon_commands[876];
extern CnkNormalStream111 boss_last1_sdk_scene_vertex_commands_05;
extern NJS_CNK_MODEL boss_last1_chunk_models_10_model;
extern NJS_CNK_OBJECT boss_last1_chunk_models_object_10;
extern Sint16 boss_last1_chunk_models_11_model_polygon_commands[128];
extern CnkNormalStream24 boss_last1_sdk_scene_vertex_commands_06;
extern NJS_CNK_MODEL boss_last1_chunk_models_11_model;
extern NJS_CNK_OBJECT boss_last1_chunk_models_object_11;
extern Sint16 boss_last1_chunk_models_12_model_polygon_commands[764];
extern CnkNormalStream98 boss_last1_sdk_scene_vertex_commands_07;
extern NJS_CNK_MODEL boss_last1_chunk_models_12_model;
extern NJS_CNK_OBJECT boss_last1_chunk_models_object_12;
extern Sint16 boss_last1_chunk_models_13_model_polygon_commands[888];
extern CnkNormalStream104 boss_last1_sdk_scene_vertex_commands_08;
extern NJS_CNK_MODEL boss_last1_chunk_models_13_model;
extern NJS_CNK_OBJECT boss_last1_chunk_models_object_13;
extern Sint16 boss_last1_chunk_models_14_model_polygon_commands[524];
extern CnkNormalStream77 boss_last1_sdk_scene_vertex_commands_09;
extern NJS_CNK_MODEL boss_last1_chunk_models_14_model;
extern NJS_CNK_OBJECT boss_last1_chunk_models_object_14;
extern Sint16 boss_last1_chunk_models_15_model_polygon_commands[618];
extern CnkNormalStream79 boss_last1_sdk_scene_vertex_commands_10;
extern NJS_CNK_MODEL boss_last1_chunk_models_15_model;
extern NJS_CNK_OBJECT boss_last1_chunk_models_object_15;
extern Sint16 boss_last1_chunk_models_16_model_polygon_commands[170];
extern CnkNormalStream24 boss_last1_sdk_scene_vertex_commands_11;
extern NJS_CNK_MODEL boss_last1_chunk_models_16_model;
extern NJS_CNK_OBJECT boss_last1_chunk_models_object_16;
extern Sint16 boss_last1_chunk_models_17_model_polygon_commands[1046];
extern CnkNormalStream130 boss_last1_sdk_scene_vertex_commands_12;
extern NJS_CNK_MODEL boss_last1_chunk_models_17_model;
extern NJS_CNK_OBJECT boss_last1_chunk_models_object_17;
extern Sint16 boss_last1_chunk_models_18_model_polygon_commands[990];
extern CnkNormalStream84 boss_last1_sdk_scene_vertex_commands_13;
extern NJS_CNK_MODEL boss_last1_chunk_models_18_model;
extern NJS_CNK_OBJECT boss_last1_chunk_models_object_18;
extern Sint16 boss_last1_chunk_models_19_model_polygon_commands[258];
extern CnkNormalStream58 boss_last1_sdk_scene_vertex_commands_14;
extern NJS_CNK_MODEL boss_last1_chunk_models_19_model;
extern NJS_CNK_OBJECT boss_last1_chunk_models_object_19;
extern Sint16 boss_last1_chunk_models_20_model_polygon_commands[216];
extern CnkNormalStream16 boss_last1_sdk_scene_vertex_commands_15;
extern NJS_CNK_MODEL boss_last1_chunk_models_20_model;
extern NJS_CNK_OBJECT boss_last1_chunk_models_object_20;
extern Sint16 boss_last1_chunk_models_21_model_polygon_commands[188];
extern CnkNormalStream40 boss_last1_sdk_scene_vertex_commands_16;
extern NJS_CNK_MODEL boss_last1_chunk_models_21_model;
extern NJS_CNK_OBJECT boss_last1_chunk_models_object_21;
extern Sint16 boss_last1_chunk_models_22_model_polygon_commands[262];
extern CnkNormalStream26 boss_last1_sdk_scene_vertex_commands_17;
extern NJS_CNK_MODEL boss_last1_chunk_models_22_model;
extern NJS_CNK_OBJECT boss_last1_chunk_models_object_22;
extern Sint16 boss_last1_chunk_models_23_model_polygon_commands[1432];
extern CnkNormalStream224 boss_last1_sdk_scene_vertex_commands_18;
extern NJS_CNK_MODEL boss_last1_chunk_models_23_model;
extern NJS_CNK_OBJECT boss_last1_chunk_models_object_23;
extern Sint16 boss_last1_chunk_models_24_model_polygon_commands[1592];
extern CnkNormalStream260 boss_last1_sdk_scene_vertex_commands_19;
extern NJS_CNK_MODEL boss_last1_chunk_models_24_model;
extern NJS_CNK_OBJECT boss_last1_chunk_models_object_24;
extern char EffMelody00TextureName[13];
extern char EffMelody01TextureName[13];
extern char EffMelody02TextureName[13];
extern char EffMelody03TextureName[13];
extern char EffMelody04TextureName[13];
extern char EffMelody05TextureName[13];
extern char EffOnpu0TextureName[10];
extern char EffOnpu1TextureName[10];
extern NJS_TEXNAME boss_last1_chunk_models_texture_names_01[8];

Sint16 boss_last1_chunk_models_06_model_polygon_commands[46] = {
ASSET_boss_last1_chunk_models_06_model_polygon_commands
};

CnkNormalStream7 boss_last1_sdk_scene_vertex_commands_01 = {
ASSET_boss_last1_sdk_scene_vertex_commands_01
};

NJS_CNK_MODEL boss_last1_chunk_models_06_model = {
#include "assets/boss_last1D/boss_last1_chunk_models_06_model.inc"
    boss_last1_chunk_models_06_model_fields_0((Sint32*)&boss_last1_sdk_scene_vertex_commands_01, boss_last1_chunk_models_06_model_polygon_commands)
};

NJS_CNK_OBJECT boss_last1_chunk_models_object_06 = {
#include "assets/boss_last1D/boss_last1_chunk_models_object_06.inc"
    boss_last1_chunk_models_object_06_fields_0(&boss_last1_chunk_models_06_model, NULL, NULL)
};

Sint16 boss_last1_chunk_models_07_model_polygon_commands[184] = {
ASSET_boss_last1_chunk_models_07_model_polygon_commands
};

CnkNormalStream19 boss_last1_sdk_scene_vertex_commands_02 = {
ASSET_boss_last1_sdk_scene_vertex_commands_02
};

NJS_CNK_MODEL boss_last1_chunk_models_07_model = {
#include "assets/boss_last1D/boss_last1_chunk_models_07_model.inc"
    boss_last1_chunk_models_07_model_fields_0((Sint32*)&boss_last1_sdk_scene_vertex_commands_02, boss_last1_chunk_models_07_model_polygon_commands)
};

NJS_CNK_OBJECT boss_last1_chunk_models_object_07 = {
#include "assets/boss_last1D/boss_last1_chunk_models_object_07.inc"
    boss_last1_chunk_models_object_07_fields_0(&boss_last1_chunk_models_07_model, &boss_last1_chunk_models_object_06, NULL)
};

Sint16 boss_last1_chunk_models_08_model_polygon_commands[1658] = {
ASSET_boss_last1_chunk_models_08_model_polygon_commands
};

CnkNormalStream190 boss_last1_sdk_scene_vertex_commands_03 = {
ASSET_boss_last1_sdk_scene_vertex_commands_03
};

NJS_CNK_MODEL boss_last1_chunk_models_08_model = {
#include "assets/boss_last1D/boss_last1_chunk_models_08_model.inc"
    boss_last1_chunk_models_08_model_fields_0((Sint32*)&boss_last1_sdk_scene_vertex_commands_03, boss_last1_chunk_models_08_model_polygon_commands)
};

NJS_CNK_OBJECT boss_last1_chunk_models_object_08 = {
#include "assets/boss_last1D/boss_last1_chunk_models_object_08.inc"
    boss_last1_chunk_models_object_08_fields_0(&boss_last1_chunk_models_08_model, NULL, NULL)
};

Sint16 boss_last1_chunk_models_09_model_polygon_commands[764] = {
ASSET_boss_last1_chunk_models_09_model_polygon_commands
};

CnkNormalStream104 boss_last1_sdk_scene_vertex_commands_04 = {
ASSET_boss_last1_sdk_scene_vertex_commands_04
};

NJS_CNK_MODEL boss_last1_chunk_models_09_model = {
#include "assets/boss_last1D/boss_last1_chunk_models_09_model.inc"
    boss_last1_chunk_models_09_model_fields_0((Sint32*)&boss_last1_sdk_scene_vertex_commands_04, boss_last1_chunk_models_09_model_polygon_commands)
};

NJS_CNK_OBJECT boss_last1_chunk_models_object_09 = {
#include "assets/boss_last1D/boss_last1_chunk_models_object_09.inc"
    boss_last1_chunk_models_object_09_fields_0(&boss_last1_chunk_models_09_model, NULL, NULL)
};

Sint16 boss_last1_chunk_models_10_model_polygon_commands[876] = {
ASSET_boss_last1_chunk_models_10_model_polygon_commands
};

CnkNormalStream111 boss_last1_sdk_scene_vertex_commands_05 = {
ASSET_boss_last1_sdk_scene_vertex_commands_05
};

NJS_CNK_MODEL boss_last1_chunk_models_10_model = {
#include "assets/boss_last1D/boss_last1_chunk_models_10_model.inc"
    boss_last1_chunk_models_10_model_fields_0((Sint32*)&boss_last1_sdk_scene_vertex_commands_05, boss_last1_chunk_models_10_model_polygon_commands)
};

NJS_CNK_OBJECT boss_last1_chunk_models_object_10 = {
#include "assets/boss_last1D/boss_last1_chunk_models_object_10.inc"
    boss_last1_chunk_models_object_10_fields_0(&boss_last1_chunk_models_10_model, NULL, NULL)
};

Sint16 boss_last1_chunk_models_11_model_polygon_commands[128] = {
ASSET_boss_last1_chunk_models_11_model_polygon_commands
};

CnkNormalStream24 boss_last1_sdk_scene_vertex_commands_06 = {
ASSET_boss_last1_sdk_scene_vertex_commands_06
};

NJS_CNK_MODEL boss_last1_chunk_models_11_model = {
#include "assets/boss_last1D/boss_last1_chunk_models_11_model.inc"
    boss_last1_chunk_models_11_model_fields_0((Sint32*)&boss_last1_sdk_scene_vertex_commands_06, boss_last1_chunk_models_11_model_polygon_commands)
};

NJS_CNK_OBJECT boss_last1_chunk_models_object_11 = {
#include "assets/boss_last1D/boss_last1_chunk_models_object_11.inc"
    boss_last1_chunk_models_object_11_fields_0(&boss_last1_chunk_models_11_model, NULL, NULL)
};

Sint16 boss_last1_chunk_models_12_model_polygon_commands[764] = {
ASSET_boss_last1_chunk_models_12_model_polygon_commands
};

CnkNormalStream98 boss_last1_sdk_scene_vertex_commands_07 = {
ASSET_boss_last1_sdk_scene_vertex_commands_07
};

NJS_CNK_MODEL boss_last1_chunk_models_12_model = {
#include "assets/boss_last1D/boss_last1_chunk_models_12_model.inc"
    boss_last1_chunk_models_12_model_fields_0((Sint32*)&boss_last1_sdk_scene_vertex_commands_07, boss_last1_chunk_models_12_model_polygon_commands)
};

NJS_CNK_OBJECT boss_last1_chunk_models_object_12 = {
#include "assets/boss_last1D/boss_last1_chunk_models_object_12.inc"
    boss_last1_chunk_models_object_12_fields_0(&boss_last1_chunk_models_12_model, &boss_last1_chunk_models_object_11, NULL)
};

Sint16 boss_last1_chunk_models_13_model_polygon_commands[888] = {
ASSET_boss_last1_chunk_models_13_model_polygon_commands
};

CnkNormalStream104 boss_last1_sdk_scene_vertex_commands_08 = {
ASSET_boss_last1_sdk_scene_vertex_commands_08
};

NJS_CNK_MODEL boss_last1_chunk_models_13_model = {
#include "assets/boss_last1D/boss_last1_chunk_models_13_model.inc"
    boss_last1_chunk_models_13_model_fields_0((Sint32*)&boss_last1_sdk_scene_vertex_commands_08, boss_last1_chunk_models_13_model_polygon_commands)
};

NJS_CNK_OBJECT boss_last1_chunk_models_object_13 = {
#include "assets/boss_last1D/boss_last1_chunk_models_object_13.inc"
    boss_last1_chunk_models_object_13_fields_0(&boss_last1_chunk_models_13_model, NULL, NULL)
};

Sint16 boss_last1_chunk_models_14_model_polygon_commands[524] = {
ASSET_boss_last1_chunk_models_14_model_polygon_commands
};

CnkNormalStream77 boss_last1_sdk_scene_vertex_commands_09 = {
ASSET_boss_last1_sdk_scene_vertex_commands_09
};

NJS_CNK_MODEL boss_last1_chunk_models_14_model = {
#include "assets/boss_last1D/boss_last1_chunk_models_14_model.inc"
    boss_last1_chunk_models_14_model_fields_0((Sint32*)&boss_last1_sdk_scene_vertex_commands_09, boss_last1_chunk_models_14_model_polygon_commands)
};

NJS_CNK_OBJECT boss_last1_chunk_models_object_14 = {
#include "assets/boss_last1D/boss_last1_chunk_models_object_14.inc"
    boss_last1_chunk_models_object_14_fields_0(&boss_last1_chunk_models_14_model, NULL, NULL)
};

Sint16 boss_last1_chunk_models_15_model_polygon_commands[618] = {
ASSET_boss_last1_chunk_models_15_model_polygon_commands
};

CnkNormalStream79 boss_last1_sdk_scene_vertex_commands_10 = {
ASSET_boss_last1_sdk_scene_vertex_commands_10
};

NJS_CNK_MODEL boss_last1_chunk_models_15_model = {
#include "assets/boss_last1D/boss_last1_chunk_models_15_model.inc"
    boss_last1_chunk_models_15_model_fields_0((Sint32*)&boss_last1_sdk_scene_vertex_commands_10, boss_last1_chunk_models_15_model_polygon_commands)
};

NJS_CNK_OBJECT boss_last1_chunk_models_object_15 = {
#include "assets/boss_last1D/boss_last1_chunk_models_object_15.inc"
    boss_last1_chunk_models_object_15_fields_0(&boss_last1_chunk_models_15_model, NULL, NULL)
};

Sint16 boss_last1_chunk_models_16_model_polygon_commands[170] = {
ASSET_boss_last1_chunk_models_16_model_polygon_commands
};

CnkNormalStream24 boss_last1_sdk_scene_vertex_commands_11 = {
ASSET_boss_last1_sdk_scene_vertex_commands_11
};

NJS_CNK_MODEL boss_last1_chunk_models_16_model = {
#include "assets/boss_last1D/boss_last1_chunk_models_16_model.inc"
    boss_last1_chunk_models_16_model_fields_0((Sint32*)&boss_last1_sdk_scene_vertex_commands_11, boss_last1_chunk_models_16_model_polygon_commands)
};

NJS_CNK_OBJECT boss_last1_chunk_models_object_16 = {
#include "assets/boss_last1D/boss_last1_chunk_models_object_16.inc"
    boss_last1_chunk_models_object_16_fields_0(&boss_last1_chunk_models_16_model, NULL, NULL)
};

Sint16 boss_last1_chunk_models_17_model_polygon_commands[1046] = {
ASSET_boss_last1_chunk_models_17_model_polygon_commands
};

CnkNormalStream130 boss_last1_sdk_scene_vertex_commands_12 = {
ASSET_boss_last1_sdk_scene_vertex_commands_12
};

NJS_CNK_MODEL boss_last1_chunk_models_17_model = {
#include "assets/boss_last1D/boss_last1_chunk_models_17_model.inc"
    boss_last1_chunk_models_17_model_fields_0((Sint32*)&boss_last1_sdk_scene_vertex_commands_12, boss_last1_chunk_models_17_model_polygon_commands)
};

NJS_CNK_OBJECT boss_last1_chunk_models_object_17 = {
#include "assets/boss_last1D/boss_last1_chunk_models_object_17.inc"
    boss_last1_chunk_models_object_17_fields_0(&boss_last1_chunk_models_17_model, &boss_last1_chunk_models_object_16, NULL)
};

Sint16 boss_last1_chunk_models_18_model_polygon_commands[990] = {
ASSET_boss_last1_chunk_models_18_model_polygon_commands
};

CnkNormalStream84 boss_last1_sdk_scene_vertex_commands_13 = {
ASSET_boss_last1_sdk_scene_vertex_commands_13
};

NJS_CNK_MODEL boss_last1_chunk_models_18_model = {
#include "assets/boss_last1D/boss_last1_chunk_models_18_model.inc"
    boss_last1_chunk_models_18_model_fields_0((Sint32*)&boss_last1_sdk_scene_vertex_commands_13, boss_last1_chunk_models_18_model_polygon_commands)
};

NJS_CNK_OBJECT boss_last1_chunk_models_object_18 = {
#include "assets/boss_last1D/boss_last1_chunk_models_object_18.inc"
    boss_last1_chunk_models_object_18_fields_0(&boss_last1_chunk_models_18_model, NULL, NULL)
};

Sint16 boss_last1_chunk_models_19_model_polygon_commands[258] = {
ASSET_boss_last1_chunk_models_19_model_polygon_commands
};

CnkNormalStream58 boss_last1_sdk_scene_vertex_commands_14 = {
ASSET_boss_last1_sdk_scene_vertex_commands_14
};

NJS_CNK_MODEL boss_last1_chunk_models_19_model = {
#include "assets/boss_last1D/boss_last1_chunk_models_19_model.inc"
    boss_last1_chunk_models_19_model_fields_0((Sint32*)&boss_last1_sdk_scene_vertex_commands_14, boss_last1_chunk_models_19_model_polygon_commands)
};

NJS_CNK_OBJECT boss_last1_chunk_models_object_19 = {
#include "assets/boss_last1D/boss_last1_chunk_models_object_19.inc"
    boss_last1_chunk_models_object_19_fields_0(&boss_last1_chunk_models_19_model, NULL, NULL)
};

Sint16 boss_last1_chunk_models_20_model_polygon_commands[216] = {
ASSET_boss_last1_chunk_models_20_model_polygon_commands
};

CnkNormalStream16 boss_last1_sdk_scene_vertex_commands_15 = {
ASSET_boss_last1_sdk_scene_vertex_commands_15
};

NJS_CNK_MODEL boss_last1_chunk_models_20_model = {
#include "assets/boss_last1D/boss_last1_chunk_models_20_model.inc"
    boss_last1_chunk_models_20_model_fields_0((Sint32*)&boss_last1_sdk_scene_vertex_commands_15, boss_last1_chunk_models_20_model_polygon_commands)
};

NJS_CNK_OBJECT boss_last1_chunk_models_object_20 = {
#include "assets/boss_last1D/boss_last1_chunk_models_object_20.inc"
    boss_last1_chunk_models_object_20_fields_0(&boss_last1_chunk_models_20_model, NULL, NULL)
};

Sint16 boss_last1_chunk_models_21_model_polygon_commands[188] = {
ASSET_boss_last1_chunk_models_21_model_polygon_commands
};

CnkNormalStream40 boss_last1_sdk_scene_vertex_commands_16 = {
ASSET_boss_last1_sdk_scene_vertex_commands_16
};

NJS_CNK_MODEL boss_last1_chunk_models_21_model = {
#include "assets/boss_last1D/boss_last1_chunk_models_21_model.inc"
    boss_last1_chunk_models_21_model_fields_0((Sint32*)&boss_last1_sdk_scene_vertex_commands_16, boss_last1_chunk_models_21_model_polygon_commands)
};

NJS_CNK_OBJECT boss_last1_chunk_models_object_21 = {
#include "assets/boss_last1D/boss_last1_chunk_models_object_21.inc"
    boss_last1_chunk_models_object_21_fields_0(&boss_last1_chunk_models_21_model, NULL, NULL)
};

Sint16 boss_last1_chunk_models_22_model_polygon_commands[262] = {
ASSET_boss_last1_chunk_models_22_model_polygon_commands
};

CnkNormalStream26 boss_last1_sdk_scene_vertex_commands_17 = {
ASSET_boss_last1_sdk_scene_vertex_commands_17
};

NJS_CNK_MODEL boss_last1_chunk_models_22_model = {
#include "assets/boss_last1D/boss_last1_chunk_models_22_model.inc"
    boss_last1_chunk_models_22_model_fields_0((Sint32*)&boss_last1_sdk_scene_vertex_commands_17, boss_last1_chunk_models_22_model_polygon_commands)
};

NJS_CNK_OBJECT boss_last1_chunk_models_object_22 = {
#include "assets/boss_last1D/boss_last1_chunk_models_object_22.inc"
    boss_last1_chunk_models_object_22_fields_0(&boss_last1_chunk_models_22_model, NULL, NULL)
};

Sint16 boss_last1_chunk_models_23_model_polygon_commands[1432] = {
ASSET_boss_last1_chunk_models_23_model_polygon_commands
};

CnkNormalStream224 boss_last1_sdk_scene_vertex_commands_18 = {
ASSET_boss_last1_sdk_scene_vertex_commands_18
};

NJS_CNK_MODEL boss_last1_chunk_models_23_model = {
#include "assets/boss_last1D/boss_last1_chunk_models_23_model.inc"
    boss_last1_chunk_models_23_model_fields_0((Sint32*)&boss_last1_sdk_scene_vertex_commands_18, boss_last1_chunk_models_23_model_polygon_commands)
};

NJS_CNK_OBJECT boss_last1_chunk_models_object_23 = {
#include "assets/boss_last1D/boss_last1_chunk_models_object_23.inc"
    boss_last1_chunk_models_object_23_fields_0(&boss_last1_chunk_models_23_model, NULL, NULL)
};

Sint16 boss_last1_chunk_models_24_model_polygon_commands[1592] = {
ASSET_boss_last1_chunk_models_24_model_polygon_commands
};

CnkNormalStream260 boss_last1_sdk_scene_vertex_commands_19 = {
ASSET_boss_last1_sdk_scene_vertex_commands_19
};

NJS_CNK_MODEL boss_last1_chunk_models_24_model = {
#include "assets/boss_last1D/boss_last1_chunk_models_24_model.inc"
    boss_last1_chunk_models_24_model_fields_0((Sint32*)&boss_last1_sdk_scene_vertex_commands_19, boss_last1_chunk_models_24_model_polygon_commands)
};

NJS_CNK_OBJECT boss_last1_chunk_models_object_24 = {
#include "assets/boss_last1D/boss_last1_chunk_models_object_24.inc"
    boss_last1_chunk_models_object_24_fields_0(&boss_last1_chunk_models_24_model, NULL, NULL)
};

char EffMelody00TextureName[13] __attribute__((aligned(4))) = "eff_melody00";

char EffMelody01TextureName[13] __attribute__((aligned(4))) = "eff_melody01";

char EffMelody02TextureName[13] __attribute__((aligned(4))) = "eff_melody02";

char EffMelody03TextureName[13] __attribute__((aligned(4))) = "eff_melody03";

char EffMelody04TextureName[13] __attribute__((aligned(4))) = "eff_melody04";

char EffMelody05TextureName[13] __attribute__((aligned(4))) = "eff_melody05";

char EffOnpu0TextureName[10] __attribute__((aligned(4))) = "eff_onpu0";

char EffOnpu1TextureName[10] __attribute__((aligned(4))) = "eff_onpu1";

NJS_TEXNAME boss_last1_chunk_models_texture_names_01[8] = {
#include "assets/boss_last1D/boss_last1_chunk_models_texture_names_01.inc"
    { boss_last1_chunk_models_texture_names_01_fields_0(EffMelody00TextureName) },
    { boss_last1_chunk_models_texture_names_01_fields_1(EffMelody01TextureName) },
    { boss_last1_chunk_models_texture_names_01_fields_2(EffMelody02TextureName) },
    { boss_last1_chunk_models_texture_names_01_fields_3(EffMelody03TextureName) },
    { boss_last1_chunk_models_texture_names_01_fields_4(EffMelody04TextureName) },
    { boss_last1_chunk_models_texture_names_01_fields_5(EffMelody05TextureName) },
    { boss_last1_chunk_models_texture_names_01_fields_6(EffOnpu0TextureName) },
    { boss_last1_chunk_models_texture_names_01_fields_7(EffOnpu1TextureName) },
};

NJS_TEXLIST upgrade_item_texture_list_04 = {
#include "assets/boss_last1D/upgrade_item_texture_list_04.inc"
    upgrade_item_texture_list_04_fields_0(boss_last1_chunk_models_texture_names_01)
};

char Thhikari01TextureName[] __attribute__((aligned(4))) = "thhikari01";
char Thhikari02TextureName[] __attribute__((aligned(4))) = "thhikari02";
char Thhikari03TextureName[] __attribute__((aligned(4))) = "thhikari03";
char Thhikari04TextureName[] __attribute__((aligned(4))) = "thhikari04";
char Thhikari05TextureName[] __attribute__((aligned(4))) = "thhikari05";
char Thhikari06TextureName[] __attribute__((aligned(4))) = "thhikari06";
char Thhikari07TextureName[] __attribute__((aligned(4))) = "thhikari07";
char Thhikari08TextureName[] __attribute__((aligned(4))) = "thhikari08";
char Thtsubu01TextureName[] __attribute__((aligned(4))) = "thtsubu01";
char Thtsubu02TextureName[] __attribute__((aligned(4))) = "thtsubu02";
char Thtsubu03TextureName[] __attribute__((aligned(4))) = "thtsubu03";
char Thtsubu04TextureName[] __attribute__((aligned(4))) = "thtsubu04";
char Thtsubu05TextureName[] __attribute__((aligned(4))) = "thtsubu05";
char Thtsubu06TextureName[] __attribute__((aligned(4))) = "thtsubu06";
char Thtsubu07TextureName[] __attribute__((aligned(4))) = "thtsubu07";
char Thtsubu08TextureName[] __attribute__((aligned(4))) = "thtsubu08";

NJS_TEXNAME boss_last1_chunk_models_texture_names_02[16] = {
#include "assets/boss_last1D/boss_last1_chunk_models_texture_names_02.inc"
    { boss_last1_chunk_models_texture_names_02_fields_0(Thhikari01TextureName) },
    { boss_last1_chunk_models_texture_names_02_fields_1(Thhikari02TextureName) },
    { boss_last1_chunk_models_texture_names_02_fields_2(Thhikari03TextureName) },
    { boss_last1_chunk_models_texture_names_02_fields_3(Thhikari04TextureName) },
    { boss_last1_chunk_models_texture_names_02_fields_4(Thhikari05TextureName) },
    { boss_last1_chunk_models_texture_names_02_fields_5(Thhikari06TextureName) },
    { boss_last1_chunk_models_texture_names_02_fields_6(Thhikari07TextureName) },
    { boss_last1_chunk_models_texture_names_02_fields_7(Thhikari08TextureName) },
    { boss_last1_chunk_models_texture_names_02_fields_8(Thtsubu01TextureName) },
    { boss_last1_chunk_models_texture_names_02_fields_9(Thtsubu02TextureName) },
    { boss_last1_chunk_models_texture_names_02_fields_10(Thtsubu03TextureName) },
    { boss_last1_chunk_models_texture_names_02_fields_11(Thtsubu04TextureName) },
    { boss_last1_chunk_models_texture_names_02_fields_12(Thtsubu05TextureName) },
    { boss_last1_chunk_models_texture_names_02_fields_13(Thtsubu06TextureName) },
    { boss_last1_chunk_models_texture_names_02_fields_14(Thtsubu07TextureName) },
    { boss_last1_chunk_models_texture_names_02_fields_15(Thtsubu08TextureName) },
};

NJS_TEXLIST upgrade_item_texture_list_05 = {
#include "assets/boss_last1D/upgrade_item_texture_list_05.inc"
    upgrade_item_texture_list_05_fields_0(boss_last1_chunk_models_texture_names_02)
};

extern NJS_TEXLIST upgrade_item_texture_list_03;
extern NJS_TEXLIST upgrade_item_texture_list_01;
extern NJS_TEXLIST upgrade_item_texture_list_02;

NJS_TEXLIST *boss_last1_chunk_models_texture_list_table[4] = {
#include "assets/boss_last1D/boss_last1_chunk_models_texture_list_table.inc"
    boss_last1_chunk_models_texture_list_table_fields_0(&upgrade_item_texture_list_03, &upgrade_item_texture_list_01, &upgrade_item_texture_list_02),
};

CCL_INFO upgrade_item_collision_shapes = {
ASSET_upgrade_item_collision_shapes
};

s32 UpgradeParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR upgrade_item_resource_descriptor_01 = {
    1, &upgrade_item_texture_list_04, 4, 5,
    1.0f, 0.973f, -0.005f, 0.01f,
    UpgradeParticleUpdate, 75000.0f, NULL, 0, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR upgrade_item_resource_descriptor_02 = {
    1, &upgrade_item_texture_list_04, 5, 6,
    1.0f, 0.973f, -0.003f, 0.03f,
    UpgradeParticleUpdate, 75000.0f, NULL, 0, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR upgrade_item_resource_descriptor_03[2] = {
    {
        1, &upgrade_item_texture_list_04, 6, 7,
        0.5f, 0.973f, -0.003f, 0.0005f,
        UpgradeParticleUpdate, 75000.0f, NULL, 0, NULL, NULL,
    },
    {
        1, &upgrade_item_texture_list_04, 7, 8,
        0.5f, 0.973f, -0.003f, 0.0005f,
        UpgradeParticleUpdate, 75000.0f, NULL, 0, NULL, NULL,
    },
};

f32 upgrade_item_animated_billboard_size =
ASSET_upgrade_item_animated_billboard_size
;
s32 upgrade_item_animated_billboard_color =
ASSET_upgrade_item_animated_billboard_color
;
f32 upgrade_item_pickup_glow_y_offset =
ASSET_upgrade_item_pickup_glow_y_offset
;
f32 upgrade_item_particle_velocity_jitter =
ASSET_upgrade_item_particle_velocity_jitter
;
f32 upgrade_item_slow_growing_particle_initial_size =
ASSET_upgrade_item_slow_growing_particle_initial_size
;
f32 upgrade_item_fast_growing_particle_initial_size =
ASSET_upgrade_item_fast_growing_particle_initial_size
;
f32 upgrade_item_indexed_particle_initial_size =
ASSET_upgrade_item_indexed_particle_initial_size
;
f32 upgrade_item_slow_growing_particle_base_y_velocity =
ASSET_upgrade_item_slow_growing_particle_base_y_velocity
;
u32 upgrade_item_slow_growing_particle_interval =
ASSET_upgrade_item_slow_growing_particle_interval
;
u32 upgrade_item_fast_growing_particle_interval =
ASSET_upgrade_item_fast_growing_particle_interval
;
u32 upgrade_item_indexed_particle_interval =
ASSET_upgrade_item_indexed_particle_interval
;
f32 upgrade_item_orbit_center_billboard_size =
ASSET_upgrade_item_orbit_center_billboard_size
;
f32 upgrade_item_orbiting_billboard_size =
ASSET_upgrade_item_orbiting_billboard_size
;
s32 upgrade_item_orbit_center_billboard_color =
ASSET_upgrade_item_orbit_center_billboard_color
;
f32 upgrade_item_sprite_orbit_radius_z =
ASSET_upgrade_item_sprite_orbit_radius_z
;
s32 upgrade_item_orbiting_sprite_count =
ASSET_upgrade_item_orbiting_sprite_count
;
s32 upgrade_item_sprite_orbit_pitch_rate =
ASSET_upgrade_item_sprite_orbit_pitch_rate
;
s32 upgrade_item_sprite_orbit_yaw_rate =
ASSET_upgrade_item_sprite_orbit_yaw_rate
;
s32 upgrade_item_sprite_orbit_pitch_spacing =
ASSET_upgrade_item_sprite_orbit_pitch_spacing
;
s32 upgrade_item_sprite_orbit_yaw_spacing =
ASSET_upgrade_item_sprite_orbit_yaw_spacing
;

char boss_last1_chunk_models_characters[] __attribute__((aligned(4))) = "[SONIC]RUBBERUNIT";

/* Editable SDK scene assets recovered from original pointer graphs and GPU command streams. Historical asset names are unknown. */
/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */
typedef char CheckSize_StageItemTableGC[(sizeof(StageItemTableGC)==8)?1:-1];
typedef char CheckSize_StagePlayerRegion[(sizeof(StagePlayerRegion)==8)?1:-1];
typedef char CheckSize_StageAxisMap[(sizeof(StageAxisMap)==12)?1:-1];
typedef char CheckSize_SpringAssetBinding[(sizeof(SpringAssetBinding)==16)?1:-1];
typedef char CheckSize_ClipTextureBinding[(sizeof(ClipTextureBinding)==16)?1:-1];
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24)==24)?1:-1];
typedef char CheckSize_CONTROL_SLOT[(sizeof(CONTROL_SLOT)==8)?1:-1];
typedef char CheckSize_TextureListReference[(sizeof(TextureListReference)==8)?1:-1];
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex)==16)?1:-1];
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern char boss_last1_scene_characters_01[13];
extern char boss_last1_scene_characters_02[17];
extern char boss_last1_scene_characters_03[14];
extern char boss_last1_scene_characters_04[18];
extern char boss_last1_scene_characters_05[17];
extern char boss_last1_scene_characters_06[21];
extern char boss_last1_scene_characters_07[22];
extern char boss_last1_scene_characters_08[19];
extern char boss_last1_scene_characters_09[21];
extern char boss_last1_scene_characters_10[17];
extern char boss_last1_scene_characters_11[18];
extern char boss_last1_scene_characters_12[16];
extern char boss_last1_scene_characters_13[17];
extern char boss_last1_scene_characters_14[14];
extern char boss_last1_scene_characters_15[13];
extern char boss_last1_scene_characters_16[13];
extern char boss_last1_scene_characters_17[13];
extern char boss_last1_scene_characters_18[14];
extern char boss_last1_scene_characters_19[15];
extern char boss_last1_scene_characters_20[16];
extern char boss_last1_scene_characters_21[16];
extern char boss_last1_scene_characters_22[17];
extern char boss_last1_scene_characters_23[14];
extern char boss_last1_scene_characters_24[15];
extern char boss_last1_scene_characters_25[18];
extern char boss_last1_scene_characters_26[19];
extern char boss_last1_scene_characters_27[16];

char boss_last1_scene_characters_01[13] __attribute__((aligned(4))) = "[SONIC]SHOES";

char boss_last1_scene_characters_02[17] __attribute__((aligned(4))) = "[SONIC]FLAMERING";

char boss_last1_scene_characters_03[14] __attribute__((aligned(4))) = "[SHADOW]SHOES";

char boss_last1_scene_characters_04[18] __attribute__((aligned(4))) = "[SHADOW]FLAMERING";

char boss_last1_scene_characters_05[17] __attribute__((aligned(4))) = "[TWALKER]BOOSTER";

char boss_last1_scene_characters_06[21] __attribute__((aligned(4))) = "[TWALKER]HYPERCANNON";

char boss_last1_scene_characters_07[22] __attribute__((aligned(4))) = "[TWALKER]LAZERBALSTER";

char boss_last1_scene_characters_08[19] __attribute__((aligned(4))) = "[EWALKER]JETENGINE";

char boss_last1_scene_characters_09[21] __attribute__((aligned(4))) = "[EWALKER]EXTRASHIELD";

char boss_last1_scene_characters_10[17] __attribute__((aligned(4))) = "[EWALKER]BAZOOKA";

char boss_last1_scene_characters_11[18] __attribute__((aligned(4))) = "[EWALKER]POWERGUN";

char boss_last1_scene_characters_12[16] __attribute__((aligned(4))) = "[KNUCKLES]CLAWS";

char boss_last1_scene_characters_13[17] __attribute__((aligned(4))) = "[KNUCKLES]GROVES";

char boss_last1_scene_characters_14[14] __attribute__((aligned(4))) = "[KNUCKLES]AIR";

char boss_last1_scene_characters_15[13] __attribute__((aligned(4))) = "[ROUGE]SCOPE";

char boss_last1_scene_characters_16[13] __attribute__((aligned(4))) = "[ROUGE]NAILS";

char boss_last1_scene_characters_17[13] __attribute__((aligned(4))) = "[ROUGE]BOOTS";

char boss_last1_scene_characters_18[14] __attribute__((aligned(4))) = "[SONIC]MELODY";

char boss_last1_scene_characters_19[15] __attribute__((aligned(4))) = "[SHADOW]MELODY";

char boss_last1_scene_characters_20[16] __attribute__((aligned(4))) = "[TWALKER]MELODY";

char boss_last1_scene_characters_21[16] __attribute__((aligned(4))) = "[EWALKER]MELODY";

char boss_last1_scene_characters_22[17] __attribute__((aligned(4))) = "[KNUCKLES]MELODY";

char boss_last1_scene_characters_23[14] __attribute__((aligned(4))) = "[ROUGE]MELODY";

char boss_last1_scene_characters_24[15] __attribute__((aligned(4))) = "[SONIC]SPARKLE";

char boss_last1_scene_characters_25[18] __attribute__((aligned(4))) = "[SONIC]MAGICWRIST";

char boss_last1_scene_characters_26[19] __attribute__((aligned(4))) = "[KNUCKLES]SUNGLASS";

char boss_last1_scene_characters_27[16] __attribute__((aligned(4))) = "[SHADOW]SPARKLE";

#include "assets/boss_last1D/upgrade_item_reg.inc"

#include <common/upgrade_item_info.h>
#include <samt/sonic/player.h>

extern char boss_last1_chunk_models_characters[];
extern char boss_last1_scene_characters_01[];
extern char boss_last1_scene_characters_02[];
extern char boss_last1_scene_characters_03[];
extern char boss_last1_scene_characters_04[];
extern char boss_last1_scene_characters_05[];
extern char boss_last1_scene_characters_06[];
extern char boss_last1_scene_characters_07[];
extern char boss_last1_scene_characters_08[];
extern char boss_last1_scene_characters_09[];
extern char boss_last1_scene_characters_10[];
extern char boss_last1_scene_characters_11[];
extern char boss_last1_scene_characters_12[];
extern char boss_last1_scene_characters_13[];
extern char boss_last1_scene_characters_14[];
extern char boss_last1_scene_characters_15[];
extern char boss_last1_scene_characters_16[];
extern char boss_last1_scene_characters_17[];
extern char boss_last1_scene_characters_18[];
extern char boss_last1_scene_characters_19[];
extern char boss_last1_scene_characters_20[];
extern char boss_last1_scene_characters_21[];
extern char boss_last1_scene_characters_22[];
extern char boss_last1_scene_characters_23[];
extern char boss_last1_scene_characters_24[];
extern char boss_last1_scene_characters_25[];
extern char boss_last1_scene_characters_26[];
extern char boss_last1_scene_characters_27[];

extern NJS_CNK_OBJECT boss_last1_chunk_models_object_01;
extern NJS_CNK_OBJECT boss_last1_chunk_models_object_02;
extern NJS_CNK_OBJECT boss_last1_chunk_models_object_04;
extern NJS_CNK_OBJECT boss_last1_chunk_models_object_08;
extern NJS_CNK_OBJECT boss_last1_chunk_models_object_07;
extern NJS_CNK_OBJECT boss_last1_chunk_models_object_09;
extern NJS_CNK_OBJECT boss_last1_chunk_models_object_10;
extern NJS_CNK_OBJECT boss_last1_chunk_models_object_12;
extern NJS_CNK_OBJECT boss_last1_chunk_models_object_13;
extern NJS_CNK_OBJECT boss_last1_chunk_models_object_14;
extern NJS_CNK_OBJECT boss_last1_chunk_models_object_15;
extern NJS_CNK_OBJECT boss_last1_chunk_models_object_17;
extern NJS_CNK_OBJECT boss_last1_chunk_models_object_19;
extern NJS_CNK_OBJECT boss_last1_chunk_models_object_18;
extern NJS_CNK_OBJECT boss_last1_chunk_models_object_20;
extern NJS_CNK_OBJECT boss_last1_chunk_models_object_22;
extern NJS_CNK_OBJECT boss_last1_chunk_models_object_23;
extern NJS_CNK_OBJECT boss_last1_chunk_models_object_24;
extern NJS_CNK_OBJECT boss_last1_chunk_models_object_05;
extern NJS_CNK_OBJECT boss_last1_chunk_models_object_21;

void UpgradeItemDrawAnimatedSprite(task *tp);
void UpgradeItemEmitParticles(task *tp);
void UpgradeItemDrawOrbitingSprites(task *tp);
void UpgradeItemSparkleExec(task *tp);
void UpgradeItemRubberUnitDisp(task *tp);
void UpgradeItemRubberUnitExec(task *tp);
void UpgradeItemShoesDisp(task *tp);
void UpgradeItemShoesExec(task *tp);
void UpgradeItemDrawObjectWithTintedChild(task *tp);
void UpgradeItemDefaultExec(task *tp);

UpgradeItemDefinition upgrade_item_resource_descriptor_04[28] = {
    { PLNO_SONIC, boss_last1_chunk_models_characters, EQUIP_SONIC_RUBBERUNIT, 4, 0,
      UpgradeItemRubberUnitDisp, UpgradeItemRubberUnitExec, &boss_last1_chunk_models_object_01, 0 },
    { PLNO_SONIC, boss_last1_scene_characters_01, EQUIP_SONIC_SHOES, 0, 0,
      UpgradeItemShoesDisp, UpgradeItemShoesExec, &boss_last1_chunk_models_object_02, 0 },
    { PLNO_SONIC, boss_last1_scene_characters_02, EQUIP_SONIC_FLAMERING, 3, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &boss_last1_chunk_models_object_04, 0 },
    { PLNO_SHADOW, boss_last1_scene_characters_03, EQUIP_SHADOW_SHOES, 16, 0,
      UpgradeItemShoesDisp, UpgradeItemShoesExec, &boss_last1_chunk_models_object_08, 0 },
    { PLNO_SHADOW, boss_last1_scene_characters_04, EQUIP_SHADOW_FLAMERING, 18, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &boss_last1_chunk_models_object_07, 0 },
    { PLNO_TAILS_WALKER, boss_last1_scene_characters_05, EQUIP_MILES_BOOSTER, 6, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &boss_last1_chunk_models_object_09, 0 },
    { PLNO_TAILS_WALKER, boss_last1_scene_characters_06, EQUIP_MILES_HYPERCANNON, 7, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &boss_last1_chunk_models_object_10, 0 },
    { PLNO_TAILS_WALKER, boss_last1_scene_characters_07, EQUIP_MILES_LASERBALSTER, 8, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &boss_last1_chunk_models_object_12, 0 },
    { PLNO_EGG_WALKER, boss_last1_scene_characters_08, EQUIP_EGGMAN_JETENGINE, 20, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &boss_last1_chunk_models_object_13, 0 },
    { PLNO_EGG_WALKER, boss_last1_scene_characters_09, EQUIP_EGGMAN_EXTRASHIELD, 23, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &boss_last1_chunk_models_object_14, 0 },
    { PLNO_EGG_WALKER, boss_last1_scene_characters_10, EQUIP_EGGMAN_BAZOOKA, 21, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &boss_last1_chunk_models_object_15, 0 },
    { PLNO_EGG_WALKER, boss_last1_scene_characters_11, EQUIP_EGGMAN_POWERGUN, 22, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &boss_last1_chunk_models_object_17, 0 },
    { PLNO_KNUCKLES, boss_last1_scene_characters_12, EQUIP_KNUCKLES_CLAW, 10, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &boss_last1_chunk_models_object_19, 0 },
    { PLNO_KNUCKLES, boss_last1_scene_characters_13, EQUIP_KNUCKLES_GROVES, 12, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &boss_last1_chunk_models_object_18, 0 },
    { PLNO_KNUCKLES, boss_last1_scene_characters_14, EQUIP_KNUCKLES_AIR, 13, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &boss_last1_chunk_models_object_20, 0 },
    { PLNO_ROUGE, boss_last1_scene_characters_15, EQUIP_ROUGE_SCOPE, 26, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &boss_last1_chunk_models_object_22, 0 },
    { PLNO_ROUGE, boss_last1_scene_characters_16, EQUIP_ROUGE_NAILS, 25, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &boss_last1_chunk_models_object_23, 0 },
    { PLNO_ROUGE, boss_last1_scene_characters_17, EQUIP_ROUGE_BOOTS, 27, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &boss_last1_chunk_models_object_24, 0 },
    { PLNO_SONIC, boss_last1_scene_characters_18, EQUIP_SONIC_MELODY, 5, 0,
      UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, NULL, 0 },
    { PLNO_SHADOW, boss_last1_scene_characters_19, EQUIP_SHADOW_MELODY, 19, 0,
      UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, NULL, 0 },
    { PLNO_TAILS_WALKER, boss_last1_scene_characters_20, EQUIP_MILES_MELODY, 9, 0,
      UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, NULL, 0 },
    { PLNO_EGG_WALKER, boss_last1_scene_characters_21, EQUIP_EGGMAN_MELODY, 24, 0,
      UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, NULL, 0 },
    { PLNO_KNUCKLES, boss_last1_scene_characters_22, EQUIP_KNUCKLES_MELODY, 14, 0,
      UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, NULL, 0 },
    { PLNO_ROUGE, boss_last1_scene_characters_23, EQUIP_ROUGE_MELODY, 28, 0,
      UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, NULL, 0 },
    { PLNO_SONIC, boss_last1_scene_characters_24, EQUIP_SONIC_SPARKLE, 1, 0,
      UpgradeItemDrawOrbitingSprites, UpgradeItemSparkleExec, NULL, 0 },
    { PLNO_SONIC, boss_last1_scene_characters_25, EQUIP_SONIC_MAGICWRIST, 2, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &boss_last1_chunk_models_object_05, 0 },
    { PLNO_KNUCKLES, boss_last1_scene_characters_26, EQUIP_KNUCKLES_SUNGLASS, 11, 0,
      UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &boss_last1_chunk_models_object_21, 0 },
    { PLNO_SHADOW, boss_last1_scene_characters_27, EQUIP_SHADOW_SPARKLE, 17, 0,
      UpgradeItemDrawOrbitingSprites, UpgradeItemSparkleExec, NULL, 0 },
};

s32 upgrade_item_pickup_sound_volume_offset =
ASSET_upgrade_item_pickup_sound_volume_offset
;
u8 upgrade_item_item_get_adx_name[] = {
ASSET_upgrade_item_item_get_adx_name
};
f32 upgrade_item_display_vertical_pulse_scale =
ASSET_upgrade_item_display_vertical_pulse_scale
;
u32 upgrade_item_display_pulse_start_color =
ASSET_upgrade_item_display_pulse_start_color
;
u32 upgrade_item_display_pulse_end_color =
ASSET_upgrade_item_display_pulse_end_color
;

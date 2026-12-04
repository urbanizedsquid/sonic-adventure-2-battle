#include "assets/boss_last1D/boss_last1_scene_sikake_texture.inc"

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
#include <OBJECT/chunk_geometry.h>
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
extern char boss_last1_scene_sikake_01_128_texture_name_01[14];
extern char boss_last1_scene_sikake_04_64_texture_name_01[13];
extern NJS_TEXNAME boss_last1_scene_texture_names_02[2];

char boss_last1_scene_sikake_01_128_texture_name_01[14] __attribute__((aligned(4))) = "sikake_01_128";

char boss_last1_scene_sikake_04_64_texture_name_01[13] __attribute__((aligned(4))) = "sikake_04_64";

NJS_TEXNAME boss_last1_scene_texture_names_02[2] = {
#include "assets/boss_last1D/boss_last1_scene_texture_names_02.inc"
    { boss_last1_scene_texture_names_02_fields_0(boss_last1_scene_sikake_01_128_texture_name_01) },
    { boss_last1_scene_texture_names_02_fields_1(boss_last1_scene_sikake_04_64_texture_name_01) },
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
    CnkNormalVertex vertices[119];
    Uint32 end;
} CnkNormalStream119;
typedef char CheckSize_CnkNormalStream119[(sizeof(CnkNormalStream119)==2868)?1:-1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[6];
    Uint32 end;
} CnkNormalStream6;
typedef char CheckSize_CnkNormalStream6[(sizeof(CnkNormalStream6)==156)?1:-1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[27];
    Uint32 end;
} CnkNormalStream27;
typedef char CheckSize_CnkNormalStream27[(sizeof(CnkNormalStream27)==660)?1:-1];
#include <common/rotating_platform.h>
extern Sint16 rotating_platform_chunk_polygon_list_01[898];
extern CnkNormalStream119 boss_last1_scene_vertices_03;

extern char boss_last1_scene_sikake_01_128_texture_name_02[14];
extern char boss_last1_scene_sikake_04_64_texture_name_02[13];
extern NJS_TEXNAME boss_last1_scene_texture_names_03[2];

extern Sint16 rotating_platform_chunk_polygon_list_02[28];
extern CnkNormalStream6 boss_last1_scene_vertices_04;

extern Sint16 rotating_platform_chunk_polygon_list_03[352];
extern CnkNormalStream27 boss_last1_scene_vertices_05;

NJS_TEXLIST rotating_platform_texture_list_01 = {
#include "assets/boss_last1D/F021_data_22668.inc"
    F021_data_22668_fields_0(boss_last1_scene_texture_names_02)
};

Sint16 rotating_platform_chunk_polygon_list_01[898] = {
ASSET_lbl_86_data_BC048
};

CnkNormalStream119 boss_last1_scene_vertices_03 = {
ASSET_boss_last1_scene_vertices_03
};

NJS_CNK_MODEL rotating_platform_chunk_model_01 = {
#include "assets/boss_last1D/F021_data_238A8.inc"
    F021_data_238A8_fields_0((Sint32*)&boss_last1_scene_vertices_03, rotating_platform_chunk_polygon_list_01)
};

char boss_last1_scene_sikake_01_128_texture_name_02[14] __attribute__((aligned(4))) = "sikake_01_128";

char boss_last1_scene_sikake_04_64_texture_name_02[13] __attribute__((aligned(4))) = "sikake_04_64";

NJS_TEXNAME boss_last1_scene_texture_names_03[2] = {
#include "assets/boss_last1D/boss_last1_scene_texture_names_03.inc"
    { boss_last1_scene_texture_names_03_fields_0(boss_last1_scene_sikake_01_128_texture_name_02) },
    { boss_last1_scene_texture_names_03_fields_1(boss_last1_scene_sikake_04_64_texture_name_02) },
};

NJS_TEXLIST rotating_platform_texture_list_02 = {
#include "assets/boss_last1D/F021_data_238F8.inc"
    F021_data_238F8_fields_0(boss_last1_scene_texture_names_03)
};

Sint16 rotating_platform_chunk_polygon_list_02[28] = {
ASSET_lbl_86_data_BD2D8
};

CnkNormalStream6 boss_last1_scene_vertices_04 = {
ASSET_boss_last1_scene_vertices_04
};

NJS_CNK_MODEL rotating_platform_chunk_model_02 = {
#include "assets/boss_last1D/F021_data_239D4.inc"
    F021_data_239D4_fields_0((Sint32*)&boss_last1_scene_vertices_04, rotating_platform_chunk_polygon_list_02)
};

Sint16 rotating_platform_chunk_polygon_list_03[352] = {
ASSET_lbl_86_data_BD3C4
};

CnkNormalStream27 boss_last1_scene_vertices_05 = {
ASSET_boss_last1_scene_vertices_05
};

NJS_CNK_MODEL rotating_platform_chunk_model_03 = {
#include "assets/boss_last1D/F021_data_23F40.inc"
    F021_data_23F40_fields_0((Sint32*)&boss_last1_scene_vertices_05, rotating_platform_chunk_polygon_list_03)
};

#include "common/model_render_info.h"

extern NJS_TEXLIST boss_last1_scene_texture_list_13;

NJS_TEXLIST *boss_last1_sikake_texture_and_render_settings_texture_list_table[4] = {
    &rotating_platform_texture_list_01, &rotating_platform_texture_list_02, &boss_last1_scene_texture_list_13, NULL,
};

ModelRenderInfo rotating_platform_render_bindings[3] = {
#include "assets/boss_last1D/F021_data_23F68.inc"
    { F021_data_23F68_fields_0(&rotating_platform_texture_list_01, NULL) },
    { F021_data_23F68_fields_1(&rotating_platform_texture_list_02, NULL) },
    { F021_data_23F68_fields_2(&rotating_platform_texture_list_02, NULL) },
};

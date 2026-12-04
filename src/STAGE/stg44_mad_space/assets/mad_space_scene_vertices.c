#include "assets/stg44D/mad_space_scene_vertices.inc"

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
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[8];
    Uint32 end;
} CnkNormalStream8;
typedef char CheckSize_CnkNormalStream8[(sizeof(CnkNormalStream8) == 204) ? 1 : -1];
extern char mad_space_scene_18_sikake_20_128_texture_name[14];
extern char mad_space_scene_18_sikake_21_128_texture_name[14];
extern NJS_TEXNAME mad_space_scene_18_texture_names[2];
extern NJS_TEXLIST mad_space_scene_texture_list_18;
extern Sint16 mad_space_scene_model_09_polygons[104];
extern CnkNormalStream8 mad_space_scene_30_vertices;
extern NJS_CNK_MODEL mad_space_scene_model_09;

char mad_space_scene_18_sikake_20_128_texture_name[14] __attribute__((aligned(4))) = "sikake_20_128";

char mad_space_scene_18_sikake_21_128_texture_name[14] __attribute__((aligned(4))) = "sikake_21_128";

NJS_TEXNAME mad_space_scene_18_texture_names[2] = {
#include "assets/stg44D/mad_space_scene_18_texture_names.inc"
    { mad_space_scene_18_texture_names_fields_0(mad_space_scene_18_sikake_20_128_texture_name) },
    { mad_space_scene_18_texture_names_fields_1(mad_space_scene_18_sikake_21_128_texture_name) },
};

NJS_TEXLIST mad_space_scene_texture_list_18 = {
#include "assets/stg44D/mad_space_scene_texture_list_18.inc"
    mad_space_scene_texture_list_18_fields_0(mad_space_scene_18_texture_names)
};

Sint16 mad_space_scene_model_09_polygons[104] = {
ASSET_mad_space_scene_model_09_polygons
};

CnkNormalStream8 mad_space_scene_30_vertices = {
ASSET_mad_space_scene_30_vertices
};

NJS_CNK_MODEL mad_space_scene_model_09 = {
#include "assets/stg44D/mad_space_scene_model_09.inc"
    mad_space_scene_model_09_fields_0((Sint32*)&mad_space_scene_30_vertices, mad_space_scene_model_09_polygons)
};

#include "samt/ninja/njtexture.h"
#include "samt/sonic/task.h"
#include "samt/sonic/shadow.h"
#include "samt/sonic/sound.h"
#include "samt/shinobi/sg_maloc.h"
#include "samt/ninja/gjdraw.h"
#include "samt/ninja/njmatrix.h"
#include "samt/sonic/njctrl.h"
#include "CCL.h"
#include "stdlib.h"
#include <stddef.h>
#include "samt/ninja/ninja.h"

typedef struct FragmentCollapseSpec {
    NJS_TEXLIST *textures;
    NJS_CNK_MODEL *model;
    s32 count;
} FragmentCollapseSpec;
size_assert(FragmentCollapseSpec, 12);

typedef struct RingModelRegistrySlot {
    u32 status;
    NJS_TEXLIST *textures;
    u32 opaque08;
    GJS_MODEL *model;
} RingModelRegistrySlot;
size_assert(RingModelRegistrySlot, 16);

extern NJS_TEXLIST mad_space_scene_texture_list_31;
extern NJS_TEXLIST mad_space_scene_texture_list_32;
extern NJS_TEXLIST mad_space_scene_texture_list_33;
extern NJS_CNK_MODEL mad_space_scene_model_111;
extern NJS_CNK_MODEL mad_space_scene_model_112;
extern NJS_CNK_MODEL mad_space_scene_model_113;

NJS_TEXLIST *mad_space_scene_texture_list_table_10[5] = {
#include "assets/stg44D/mad_space_scene_texture_list_table_10.inc"
    mad_space_scene_texture_list_table_10_fields_0(&mad_space_scene_texture_list_18, &mad_space_scene_texture_list_31, &mad_space_scene_texture_list_32, &mad_space_scene_texture_list_33),
};

FragmentCollapseSpec MadSpaceFragmentGroups_01[3] = {
#include "assets/stg44D/MadSpaceFragmentGroups_01.inc"
    { MadSpaceFragmentGroups_01_fields_0(&mad_space_scene_texture_list_31, &mad_space_scene_model_111) },
    { MadSpaceFragmentGroups_01_fields_1(&mad_space_scene_texture_list_32, &mad_space_scene_model_112) },
    { MadSpaceFragmentGroups_01_fields_2(&mad_space_scene_texture_list_33, &mad_space_scene_model_113) },
};

RingModelRegistrySlot MadSpaceFragmentVisuals_01[4] = {
#include "assets/stg44D/MadSpaceFragmentVisuals_01.inc"
    { MadSpaceFragmentVisuals_01_fields_0(&mad_space_scene_texture_list_18, 0) },
    { MadSpaceFragmentVisuals_01_fields_1(&mad_space_scene_texture_list_31, 0) },
    { MadSpaceFragmentVisuals_01_fields_2(&mad_space_scene_texture_list_32, 0) },
    { MadSpaceFragmentVisuals_01_fields_3(&mad_space_scene_texture_list_33, 0) },
};

#include "samt/core.h"
#include "samt/sonic/c_colli/ccl_info.h"

CCL_INFO mad_space_scene_collision_shapes_03 = {
ASSET_mad_space_scene_collision_shapes_03
};

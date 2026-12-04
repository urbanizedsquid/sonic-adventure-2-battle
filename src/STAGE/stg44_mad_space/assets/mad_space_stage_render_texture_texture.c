#include "assets/stg44D/mad_space_stage_render_texture_texture_polygon_streams.inc"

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
    CnkNormalVertex vertices[8];
    Uint32 end;
} CnkNormalStream8;
typedef char CheckSize_CnkNormalStream8[(sizeof(CnkNormalStream8) == 204) ? 1 : -1];
extern char mad_space_scene_sikake_46_128_texture_name_01[14];
extern char mad_space_scene_sikake_47_128_texture_name[14];
extern NJS_TEXNAME mad_space_scene_texture_descriptors_08[2];
extern NJS_TEXLIST mad_space_scene_texture_list_26;
extern Sint16 mad_space_scene_polygons_23[98];
extern CnkNormalStream8 mad_space_scene_vertices_23;
extern NJS_CNK_MODEL mad_space_scene_model_104;

char mad_space_scene_sikake_46_128_texture_name_01[14] __attribute__((aligned(4))) = "sikake_46_128";

char mad_space_scene_sikake_47_128_texture_name[14] __attribute__((aligned(4))) = "sikake_47_128";

NJS_TEXNAME mad_space_scene_texture_descriptors_08[2] = {
#include "assets/stg44D/mad_space_scene_texture_descriptors_08.inc"
    { mad_space_scene_texture_descriptors_08_fields_0(mad_space_scene_sikake_46_128_texture_name_01) },
    { mad_space_scene_texture_descriptors_08_fields_1(mad_space_scene_sikake_47_128_texture_name) },
};

NJS_TEXLIST mad_space_scene_texture_list_26 = {
#include "assets/stg44D/mad_space_scene_texture_list_26.inc"
    mad_space_scene_texture_list_26_fields_0(mad_space_scene_texture_descriptors_08)
};

Sint16 mad_space_scene_polygons_23[98] = {
ASSET_mad_space_scene_polygons_23
};

CnkNormalStream8 mad_space_scene_vertices_23 = {
ASSET_mad_space_scene_vertices_23
};

NJS_CNK_MODEL mad_space_scene_model_104 = {
#include "assets/stg44D/mad_space_scene_model_104.inc"
    mad_space_scene_model_104_fields_0((Sint32*)&mad_space_scene_vertices_23, mad_space_scene_polygons_23)
};

#include "samt/core.h"

#ifndef __cdecl
#define __cdecl
#endif

#include "samt/ninja/njtexture.h"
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
#include "samt/sonic/set.h"
#include "samt/sonic/file_ctl.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

typedef struct {
    u32 status;
    NJS_TEXLIST *textures;
    u32 runtime08;
    void *model;
} StageRenderRecord;

extern NJS_TEXLIST mad_space_scene_texture_list_26;

NJS_TEXLIST *MadSpaceStageRenderTextureBindingTextureListPointers[2] = {
#include "assets/stg44D/MadSpaceStageRenderTextureBindingTextureListPointers.inc"
    MadSpaceStageRenderTextureBindingTextureListPointers_fields_0(&mad_space_scene_texture_list_26),
};

StageRenderRecord MadSpaceSolid3RenderInfo[1] = {
#include "assets/stg44D/MadSpaceSolid3RenderInfo.inc"
    { MadSpaceSolid3RenderInfo_fields_0(&mad_space_scene_texture_list_26, NULL) },
};

#include "assets/stg44D/mad_space_stage_render_texture_texture.inc"

/* Original CCL_Init consumers supply these exact table pointers/counts.
 * The original callee allocates and copies count*48 bytes. Every descriptor
 * member is preserved through the SDK CCL_INFO declaration. */
#include "sa2b_types.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include <stddef.h>
typedef char VerifyCollisionSize[sizeof(CCL_INFO)==48?1:-1];
typedef char VerifyCollisionForm[offsetof(CCL_INFO,form)==1?1:-1];
typedef char VerifyCollisionAttr[offsetof(CCL_INFO,attr)==4?1:-1];
typedef char VerifyCollisionCenter[offsetof(CCL_INFO,center)==8?1:-1];
typedef char VerifyCollisionDimension[offsetof(CCL_INFO,a)==20?1:-1];
typedef char VerifyCollisionAngles[offsetof(CCL_INFO,angx)==36?1:-1];

CCL_INFO mad_space_scene_collision_shapes_04[1] = {
ASSET_mad_space_scene_collision_shapes_04
};
CCL_INFO mad_space_scene_collision_shapes_05[1] = {
ASSET_mad_space_scene_collision_shapes_05
};

#include "samt/core.h"

#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"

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
typedef char CheckSize_StageItemTableGC[(sizeof(StageItemTableGC) == 8) ? 1 : -1];
typedef char CheckSize_StagePlayerRegion[(sizeof(StagePlayerRegion) == 8) ? 1 : -1];
typedef char CheckSize_StageAxisMap[(sizeof(StageAxisMap) == 12) ? 1 : -1];
typedef char CheckSize_SpringAssetBinding[(sizeof(SpringAssetBinding) == 16) ? 1 : -1];
typedef char CheckSize_ClipTextureBinding[(sizeof(ClipTextureBinding) == 16) ? 1 : -1];
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24) == 24) ? 1 : -1];
typedef char CheckSize_CONTROL_SLOT[(sizeof(CONTROL_SLOT) == 8) ? 1 : -1];
typedef char CheckSize_TextureListReference[(sizeof(TextureListReference) == 8) ? 1 : -1];
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef char CheckSize_CnkNormalStream8[(sizeof(CnkNormalStream8) == 204) ? 1 : -1];
extern char mad_space_scene_19_sikake_18_128_texture_name[14];
extern char mad_space_scene_19_sikake_19_128_texture_name[14];
extern NJS_TEXNAME mad_space_scene_19_texture_names[2];
extern NJS_TEXLIST mad_space_scene_texture_list_19;
extern Sint16 mad_space_scene_model_10_polygons[104];
extern CnkNormalStream8 mad_space_scene_31_vertices;
extern NJS_CNK_MODEL mad_space_scene_model_10;

char mad_space_scene_19_sikake_18_128_texture_name[14] __attribute__((aligned(4))) = "sikake_18_128";

char mad_space_scene_19_sikake_19_128_texture_name[14] __attribute__((aligned(4))) = "sikake_19_128";

NJS_TEXNAME mad_space_scene_19_texture_names[2] = {
#include "assets/stg44D/mad_space_scene_19_texture_names.inc"
    { mad_space_scene_19_texture_names_fields_0(mad_space_scene_19_sikake_18_128_texture_name) },
    { mad_space_scene_19_texture_names_fields_1(mad_space_scene_19_sikake_19_128_texture_name) },
};

NJS_TEXLIST mad_space_scene_texture_list_19 = {
#include "assets/stg44D/mad_space_scene_texture_list_19.inc"
    mad_space_scene_texture_list_19_fields_0(mad_space_scene_19_texture_names)
};

Sint16 mad_space_scene_model_10_polygons[104] = {
ASSET_mad_space_scene_model_10_polygons
};

CnkNormalStream8 mad_space_scene_31_vertices = {
ASSET_mad_space_scene_31_vertices
};

NJS_CNK_MODEL mad_space_scene_model_10 = {
#include "assets/stg44D/mad_space_scene_model_10.inc"
    mad_space_scene_model_10_fields_0((Sint32*)&mad_space_scene_31_vertices, mad_space_scene_model_10_polygons)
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

extern NJS_TEXLIST mad_space_scene_texture_list_34;
extern NJS_TEXLIST mad_space_scene_texture_list_35;
extern NJS_TEXLIST mad_space_scene_texture_list_36;
extern NJS_CNK_MODEL mad_space_scene_model_114;
extern NJS_CNK_MODEL mad_space_scene_model_115;
extern NJS_CNK_MODEL mad_space_scene_model_116;

NJS_TEXLIST *mad_space_scene_texture_list_table_11[5] = {
#include "assets/stg44D/mad_space_scene_texture_list_table_11.inc"
    mad_space_scene_texture_list_table_11_fields_0(&mad_space_scene_texture_list_19, &mad_space_scene_texture_list_34, &mad_space_scene_texture_list_35, &mad_space_scene_texture_list_36),
};

FragmentCollapseSpec MadSpaceFragmentGroups_02[3] = {
#include "assets/stg44D/MadSpaceFragmentGroups_02.inc"
    { MadSpaceFragmentGroups_02_fields_0(&mad_space_scene_texture_list_34, &mad_space_scene_model_114) },
    { MadSpaceFragmentGroups_02_fields_1(&mad_space_scene_texture_list_35, &mad_space_scene_model_115) },
    { MadSpaceFragmentGroups_02_fields_2(&mad_space_scene_texture_list_36, &mad_space_scene_model_116) },
};

RingModelRegistrySlot MadSpaceFragmentVisuals_02[4] = {
#include "assets/stg44D/MadSpaceFragmentVisuals_02.inc"
    { MadSpaceFragmentVisuals_02_fields_0(&mad_space_scene_texture_list_19, 0) },
    { MadSpaceFragmentVisuals_02_fields_1(&mad_space_scene_texture_list_34, 0) },
    { MadSpaceFragmentVisuals_02_fields_2(&mad_space_scene_texture_list_35, 0) },
    { MadSpaceFragmentVisuals_02_fields_3(&mad_space_scene_texture_list_36, 0) },
};

#include "samt/core.h"
#include "samt/sonic/c_colli/ccl_info.h"

CCL_INFO mad_space_scene_collision_shapes_06 = {
ASSET_mad_space_scene_collision_shapes_06
};

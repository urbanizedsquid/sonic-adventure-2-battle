#include "assets/stg59D/big_splash_polygon_material.inc"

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
extern char FootstepTaskName[17];

char FootstepTaskName[17] __attribute__((aligned(4))) = "ObjectAsiotoExec";

f32 FootstepContactDotThreshold =
ASSET_FootstepContactDotThreshold
;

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
extern char death_chamber_2p_pasha01_name[8];
extern char death_chamber_2p_pasha03_name[8];

char death_chamber_2p_pasha01_name[8] __attribute__((aligned(4))) = "pasha01";

char death_chamber_2p_pasha03_name[8] __attribute__((aligned(4))) = "pasha03";

/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */












/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */










#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern char death_chamber_2p_water01_name[8];
extern char death_chamber_2p_water02_name[8];
extern char death_chamber_2p_water03_name[8];
extern char death_chamber_2p_water04_name[8];
extern char death_chamber_2p_water05_name[8];
extern char death_chamber_2p_water06_name[8];
extern char death_chamber_2p_water07_name[8];
extern char death_chamber_2p_water08_name[8];
extern NJS_TEXNAME death_chamber_2p_scene_texture_names_02[2];
extern NJS_TEXNAME death_chamber_2p_vertex_models_texture_names[8];

char death_chamber_2p_water01_name[8] __attribute__((aligned(4))) = "water01";

char death_chamber_2p_water02_name[8] __attribute__((aligned(4))) = "water02";

char death_chamber_2p_water03_name[8] __attribute__((aligned(4))) = "water03";

char death_chamber_2p_water04_name[8] __attribute__((aligned(4))) = "water04";

char death_chamber_2p_water05_name[8] __attribute__((aligned(4))) = "water05";

char death_chamber_2p_water06_name[8] __attribute__((aligned(4))) = "water06";

char death_chamber_2p_water07_name[8] __attribute__((aligned(4))) = "water07";

char death_chamber_2p_water08_name[8] __attribute__((aligned(4))) = "water08";

NJS_TEXNAME death_chamber_2p_scene_texture_names_02[2] = {
#include "assets/stg59D/death_chamber_2p_scene_texture_names_02.inc"
    { death_chamber_2p_scene_texture_names_02_fields_0(death_chamber_2p_pasha01_name) },
    { death_chamber_2p_scene_texture_names_02_fields_1(death_chamber_2p_pasha03_name) },
};

NJS_TEXNAME death_chamber_2p_vertex_models_texture_names[8] = {
#include "assets/stg59D/death_chamber_2p_vertex_models_texture_names.inc"
    { death_chamber_2p_vertex_models_texture_names_fields_0(death_chamber_2p_water01_name) },
    { death_chamber_2p_vertex_models_texture_names_fields_1(death_chamber_2p_water02_name) },
    { death_chamber_2p_vertex_models_texture_names_fields_2(death_chamber_2p_water03_name) },
    { death_chamber_2p_vertex_models_texture_names_fields_3(death_chamber_2p_water04_name) },
    { death_chamber_2p_vertex_models_texture_names_fields_4(death_chamber_2p_water05_name) },
    { death_chamber_2p_vertex_models_texture_names_fields_5(death_chamber_2p_water06_name) },
    { death_chamber_2p_vertex_models_texture_names_fields_6(death_chamber_2p_water07_name) },
    { death_chamber_2p_vertex_models_texture_names_fields_7(death_chamber_2p_water08_name) },
};

NJS_TEXLIST BigSplashTextures = {
#include "assets/stg59D/BigSplashTextures.inc"
    BigSplashTextures_fields_0(death_chamber_2p_scene_texture_names_02)
};

#include "assets/stg59D/big_splash_polygon_material_polygon_streams.inc"

#include "OBJECT/chunk_geometry.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;
size_assert(CnkNormalStream24,588);
extern NJS_TEXLIST death_chamber_2p_vertex_models_texture_list;
extern Sint16 BigSplashPolygonMaterial[91];
extern CnkNormalStream24 death_chamber_2p_vertex_models_vertices;
extern NJS_CNK_MODEL death_chamber_2p_vertex_models_model;
extern NJS_CNK_OBJECT BigSplashObject;
extern NJS_VECTOR death_chamber_2p_vertex_models_vectors_01[24];
extern NJS_VECTOR death_chamber_2p_vertex_models_vectors_02[24];
extern NJS_VECTOR death_chamber_2p_vertex_models_vectors_03[24];
extern NJS_VECTOR death_chamber_2p_vertex_models_vectors_04[24];
extern NJS_VECTOR death_chamber_2p_vertex_models_vectors_05[24];
extern NJS_VECTOR death_chamber_2p_vertex_models_vectors_06[24];
extern NJS_VECTOR death_chamber_2p_vertex_models_vectors_07[24];
extern NJS_VECTOR death_chamber_2p_vertex_models_vectors_08[24];
extern NJS_TEXNAME death_chamber_2p_vertex_models_texture_names[8];

NJS_TEXLIST death_chamber_2p_vertex_models_texture_list = {
#include "assets/stg59D/death_chamber_2p_vertex_models_texture_list.inc"
    death_chamber_2p_vertex_models_texture_list_fields_0(death_chamber_2p_vertex_models_texture_names)
};

Sint16 BigSplashPolygonMaterial[91] = {
ASSET_BigSplashPolygonMaterial
};

CnkNormalStream24 death_chamber_2p_vertex_models_vertices = {
ASSET_death_chamber_2p_vertex_models_vertices
};

NJS_CNK_MODEL death_chamber_2p_vertex_models_model = {
#include "assets/stg59D/death_chamber_2p_vertex_models_model.inc"
    death_chamber_2p_vertex_models_model_fields_0((Sint32*)&death_chamber_2p_vertex_models_vertices, BigSplashPolygonMaterial)
};

NJS_CNK_OBJECT BigSplashObject = {
#include "assets/stg59D/BigSplashObject.inc"
    BigSplashObject_fields_0(&death_chamber_2p_vertex_models_model, NULL, NULL)
};

NJS_VECTOR death_chamber_2p_vertex_models_vectors_01[24] = {
ASSET_death_chamber_2p_vertex_models_vectors_01
};

NJS_VECTOR death_chamber_2p_vertex_models_vectors_02[24] = {
ASSET_death_chamber_2p_vertex_models_vectors_02
};

NJS_VECTOR death_chamber_2p_vertex_models_vectors_03[24] = {
ASSET_death_chamber_2p_vertex_models_vectors_03
};

NJS_VECTOR death_chamber_2p_vertex_models_vectors_04[24] = {
ASSET_death_chamber_2p_vertex_models_vectors_04
};

NJS_VECTOR death_chamber_2p_vertex_models_vectors_05[24] = {
ASSET_death_chamber_2p_vertex_models_vectors_05
};

NJS_VECTOR death_chamber_2p_vertex_models_vectors_06[24] = {
ASSET_death_chamber_2p_vertex_models_vectors_06
};

NJS_VECTOR death_chamber_2p_vertex_models_vectors_07[24] = {
ASSET_death_chamber_2p_vertex_models_vectors_07
};

NJS_VECTOR death_chamber_2p_vertex_models_vectors_08[24] = {
ASSET_death_chamber_2p_vertex_models_vectors_08
};

extern s32 AdvanceStageParticle(const GC_FLOAT_PHASE_STYLE *, GC_FLOAT_PHASE_PARTICLE *);

NJS_MKEY_P death_chamber_2p_vertex_models_shape_keys[8] = {
#include "assets/stg59D/death_chamber_2p_vertex_models_shape_keys.inc"
    { death_chamber_2p_vertex_models_shape_keys_fields_0(death_chamber_2p_vertex_models_vectors_01) },
    { death_chamber_2p_vertex_models_shape_keys_fields_1(death_chamber_2p_vertex_models_vectors_02) },
    { death_chamber_2p_vertex_models_shape_keys_fields_2(death_chamber_2p_vertex_models_vectors_03) },
    { death_chamber_2p_vertex_models_shape_keys_fields_3(death_chamber_2p_vertex_models_vectors_04) },
    { death_chamber_2p_vertex_models_shape_keys_fields_4(death_chamber_2p_vertex_models_vectors_05) },
    { death_chamber_2p_vertex_models_shape_keys_fields_5(death_chamber_2p_vertex_models_vectors_06) },
    { death_chamber_2p_vertex_models_shape_keys_fields_6(death_chamber_2p_vertex_models_vectors_07) },
    { death_chamber_2p_vertex_models_shape_keys_fields_7(death_chamber_2p_vertex_models_vectors_08) },
};

NJS_MDATA2 death_chamber_2p_vertex_models_motion_tracks_01[1] = {
#include "assets/stg59D/death_chamber_2p_vertex_models_motion_tracks_01.inc"
    { death_chamber_2p_vertex_models_motion_tracks_01_fields_0(death_chamber_2p_vertex_models_shape_keys, NULL) },
};
NJS_MOTION BigSplashShape = {
#include "assets/stg59D/BigSplashShape.inc"
    BigSplashShape_fields_0(death_chamber_2p_vertex_models_motion_tracks_01)
};

NJS_MDATA2 death_chamber_2p_vertex_models_motion_tracks_02[1] = {
#include "assets/stg59D/death_chamber_2p_vertex_models_motion_tracks_02.inc"
    { death_chamber_2p_vertex_models_motion_tracks_02_fields_0(NULL, NULL) },
};

NJS_MOTION BigSplashMotion = {
#include "assets/stg59D/BigSplashMotion.inc"
    BigSplashMotion_fields_0(death_chamber_2p_vertex_models_motion_tracks_02)
};

GC_FLOAT_PHASE_STYLE BigSplashParticleStyle = {
    0x2u, &death_chamber_2p_vertex_models_texture_list, 0, 8,
    0.159999996f, 0.959999979f, -0.0250000004f, -0.0399999991f,
    AdvanceStageParticle, 75000.0f, NULL, 0x0u, NULL, NULL,
};

char BigSplashLBTexName[11] __attribute__((aligned(4))) = "BSPLASHLB1";

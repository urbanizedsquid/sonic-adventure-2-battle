/** Green Forest's large water-impact splash and its shared effect task. */
#include "src/OBJECT/shared/assets/effects/water/water_texture_names.inc"

#include <samt/core.h>
#include <samt/ninja/njtexture.h>

extern NJS_TEXNAME shared_water_texture_names_texture_names_bank_1[2];
NJS_TEXLIST BigSplashTextures = {
#include "assets/stg03D/BigSplashTextures.inc"
    BigSplashTextures_fields_0(shared_water_texture_names_texture_names_bank_1)
};

#define BIG_SPLASH_USE_AL_PARTICLE_GC
#include "OBJECT/chunk_geometry.h"
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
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
extern NJS_TEXNAME shared_water_texture_names_texture_names_bank_2[8];
extern NJS_TEXLIST green_forest_stage_texture_lists_1;

NJS_TEXLIST green_forest_stage_texture_lists_1 = {
#include "assets/stg03D/green_forest_stage_texture_lists_1.inc"
    green_forest_stage_texture_lists_1_fields_0(shared_water_texture_names_texture_names_bank_2)
};

#define BIG_SPLASH_HAS_POLYGON_STREAM
#include "src/STAGE/shared/assets/terrain/geometry/vertex_models.inc"

NJS_MKEY_P green_forest_vertex_models_point_keys[8] = {
#include "assets/stg03D/green_forest_vertex_models_point_keys.inc"
    { green_forest_vertex_models_point_keys_fields_0(shared_vertex_models_vectors_bank_1) },
    { green_forest_vertex_models_point_keys_fields_1(shared_vertex_models_vectors_bank_2) },
    { green_forest_vertex_models_point_keys_fields_2(shared_vertex_models_vectors_bank_3) },
    { green_forest_vertex_models_point_keys_fields_3(shared_vertex_models_vectors_bank_4) },
    { green_forest_vertex_models_point_keys_fields_4(shared_vertex_models_vectors_bank_5) },
    { green_forest_vertex_models_point_keys_fields_5(shared_vertex_models_vectors_bank_6) },
    { green_forest_vertex_models_point_keys_fields_6(shared_vertex_models_vectors_bank_7) },
    { green_forest_vertex_models_point_keys_fields_7(shared_vertex_models_vectors_bank_8) },
};

NJS_MDATA2 green_forest_vertex_models_motion_tracks[1] = {
#include "assets/stg03D/green_forest_vertex_models_motion_tracks.inc"
    { green_forest_vertex_models_motion_tracks_fields_0(green_forest_vertex_models_point_keys, NULL) },
};

NJS_MOTION BigSplashShape = {
#include "assets/stg03D/BigSplashShape.inc"
    BigSplashShape_fields_0(green_forest_vertex_models_motion_tracks)
};

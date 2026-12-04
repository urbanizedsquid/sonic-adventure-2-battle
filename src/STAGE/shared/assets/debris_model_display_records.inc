#include "assets/stg44D/debris_model_display_records.inc"

#include "samt/core.h"

#include "samt/ninja/njtexture.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/gjmodel.h"
#include <stddef.h>
#include "samt/ninja/njcommon.h"

typedef struct DebrisPiece {
    void *texture;
    void *model;
    NJS_POINT3 position;
    Angle3 angle;
} DebrisPiece;
size_assert(DebrisPiece, 32);

typedef struct DirectClipRecordGC {
    u32 bindingWord;
    NJS_TEXLIST *texture;
    u32 renderBindingWord;
    void *model;
} DirectClipRecordGC;
size_assert(DirectClipRecordGC, 16);
extern NJS_TEXLIST chaoKeyTextures;
extern NJS_TEXLIST ModelDisplayTextures;
extern NJS_TEXLIST mad_space_scene_texture_list_28;
extern NJS_TEXLIST mad_space_scene_texture_list_29;
extern NJS_TEXLIST mad_space_scene_texture_list_30;
extern NJS_CNK_MODEL mad_space_scene_model_108;
extern NJS_CNK_MODEL mad_space_scene_model_109;
extern NJS_CNK_MODEL mad_space_scene_model_110;

NJS_TEXLIST *MadSpaceDebrisModelDisplayRecordsTextureListPointers[6] = {
#include "assets/stg44D/MadSpaceDebrisModelDisplayRecordsTextureListPointers.inc"
    MadSpaceDebrisModelDisplayRecordsTextureListPointers_fields_0(&ModelDisplayTextures, &mad_space_scene_texture_list_28, &mad_space_scene_texture_list_29, &mad_space_scene_texture_list_30, &chaoKeyTextures),
};

DebrisPiece MadSpaceDebrisModelDisplayRecordsDebrisPieceValues[9] = {
#include "assets/stg44D/MadSpaceDebrisModelDisplayRecordsDebrisPieceValues.inc"
MadSpaceDebrisModelDisplayRecordsDebrisPieceValues_fields_0(&mad_space_scene_texture_list_28, &mad_space_scene_model_108, &mad_space_scene_texture_list_28, &mad_space_scene_model_108, &mad_space_scene_texture_list_28, &mad_space_scene_model_108, &mad_space_scene_texture_list_29, &mad_space_scene_model_109, &mad_space_scene_texture_list_28, &mad_space_scene_model_108, &mad_space_scene_texture_list_29, &mad_space_scene_model_109, &mad_space_scene_texture_list_29, &mad_space_scene_model_109, &mad_space_scene_texture_list_28, &mad_space_scene_model_108, &mad_space_scene_texture_list_30, &mad_space_scene_model_110)
};

DirectClipRecordGC ModelDisplayCache[3] = {
#include "assets/stg44D/ModelDisplayCache.inc"
    { ModelDisplayCache_fields_0(&ModelDisplayTextures, NULL) },
    { ModelDisplayCache_fields_1(&mad_space_scene_texture_list_28, NULL) },
    { ModelDisplayCache_fields_2(&mad_space_scene_texture_list_29, NULL) },
};

#include "samt/core.h"
#include "samt/sonic/c_colli/ccl_info.h"

CCL_INFO MadSpaceDebrisModelDisplayRecordsCollisionShapes = {
ASSET_MadSpaceDebrisModelDisplayRecordsCollisionShapes
};

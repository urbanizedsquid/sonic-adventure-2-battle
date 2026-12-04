#include "assets/stg44D/render_objects.inc"

#include "src/OBJECT/shared/assets/cannons_core_tails/geometry/cannons_core_tails_render_objects.inc"

#include "samt/core.h"
#include "samt/ninja/njtexture.h"
#include "sa2b_types.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include <stddef.h>

NJS_TEXLIST *MadSpaceRenderObjectsTextureListPointers[2] = {
#include "assets/stg44D/MadSpaceRenderObjectsTextureListPointers.inc"
    MadSpaceRenderObjectsTextureListPointers_fields_0(&SpringTextures),
};

CCL_INFO SpringCollision[1] = {
ASSET_SpringCollision
};

f32 SpringStiffness =
ASSET_SpringStiffness
;

f32 SpringImpulse =
ASSET_SpringImpulse
;

f32 SpringDamping =
ASSET_SpringDamping
;

#include "assets/stg44D/sikake_02_06_models.inc"

#include "src/STAGE/shared/assets/prison_lane/geometry/prison_lane_sikake_02_06_models.inc"

#include "OBJECT/pad_clip_record_gc.h"

typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[10];
} UVStrip10;

typedef struct {
    Sint16 stripnum;
    Sint16 stride;
    UVStrip10 strip0;
} UVProgram_41164c427f4c;

extern UVProgram_41164c427f4c MadSpaceSikake0206ModelsUvprogram41164c427f4c;

UVProgram_41164c427f4c MadSpaceSikake0206ModelsUvprogram41164c427f4c = {
ASSET_MadSpaceSikake0206ModelsUvprogram41164c427f4c
};

UVCHANGEINFO MadSpaceSikake0206ModelsUvChangeInfo = {
#include "assets/stg44D/MadSpaceSikake0206ModelsUvChangeInfo.inc"
    MadSpaceSikake0206ModelsUvChangeInfo_fields_0(NULL, (s16*)&MadSpaceSikake0206ModelsUvprogram41164c427f4c, NULL, NULL, NULL)
};

PadClipRecordGC MadSpaceSikake0206ModelsPadClipRecordGc = {
#include "assets/stg44D/MadSpaceSikake0206ModelsPadClipRecordGc.inc"
    MadSpaceSikake0206ModelsPadClipRecordGc_fields_0(&dash_pad_base_texture_list, NULL)
};

CCL_INFO MadSpaceSikake0206ModelsCollisionShapes[1] = {
ASSET_MadSpaceSikake0206ModelsCollisionShapes
};

char mad_space_uv_animated_model_sikake_07_64_texture_name[13] __attribute__((aligned(4))) = "sikake_07_64";

#include "src/STAGE/shared/assets/uv_animated_model.inc"

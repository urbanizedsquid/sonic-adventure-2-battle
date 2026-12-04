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
typedef struct {
    Uint32 flags;
    void *entries;
} StagePlayerRegion;
typedef struct {Sint32 axis[3];} StageAxisMap;
typedef struct {
    Uint32 bindingWord;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *drawModel;
} SpringAssetBinding;
typedef struct {
    Uint32 flags;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *clip;
} ClipTextureBinding;
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#include <OBJECT/chunk_geometry.h>
typedef struct {
    Uint32 packed;
    NJS_POINT3 **slot;
} CONTROL_SLOT;
typedef struct {
    NJS_TEXLIST *list;
    Uint32 reserved;
} TextureListReference;


#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
#include "OBJECT/chunk_normal_stream32.h"
#include "OBJECT/chunk_normal_stream110.h"
extern char egg_golem_bombfire_text_2[9];
extern NJS_TEXNAME egg_golem_timed_burst_texture_list_texture_names[1];
#include <common/timed_burst.h>

char egg_golem_bombfire_text_2[9] __attribute__((aligned(4))) = "bombfire";

NJS_TEXNAME egg_golem_timed_burst_texture_list_texture_names[1] = {
#include "assets/Boss_GolemD/egg_golem_timed_burst_texture_list_texture_names.inc"
    { egg_golem_timed_burst_texture_list_texture_names_fields_0(egg_golem_bombfire_text_2) },
};

NJS_TEXLIST TimedBurstTextures = {
#include "assets/Boss_GolemD/TimedBurstTextures.inc"
    TimedBurstTextures_fields_0(egg_golem_timed_burst_texture_list_texture_names)
};

#include "assets/Boss_GolemD/late_chunk_models.inc"

#include "src/STAGE/shared/assets/effects/explosions/timed_burst_object_meshes.inc"

/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */






/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */


#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern Sint16 shared_object_meshes_signed_halfwords_2[829];
extern CnkNormalStream110 shared_object_meshes_vertex_commands_2;
extern Sint16 egg_golem_late_chunk_models_chunk_model_polygon_list[116];
extern CnkNormalStream32 egg_golem_late_chunk_models_vertex_list;
extern NJS_CNK_MODEL egg_golem_late_chunk_models_chunk_model;

NJS_CNK_MODEL TimedBurstModel = {
#include "assets/Boss_GolemD/TimedBurstModel.inc"
    TimedBurstModel_fields_0((Sint32*)&shared_object_meshes_vertex_commands_2, shared_object_meshes_signed_halfwords_2)
};

Sint16 egg_golem_late_chunk_models_chunk_model_polygon_list[116] = {
ASSET_egg_golem_late_chunk_models_chunk_model_polygon_list
};

CnkNormalStream32 egg_golem_late_chunk_models_vertex_list = {
ASSET_egg_golem_late_chunk_models_vertex_list
};

NJS_CNK_MODEL egg_golem_late_chunk_models_chunk_model = {
#include "assets/Boss_GolemD/egg_golem_late_chunk_models_chunk_model.inc"
    egg_golem_late_chunk_models_chunk_model_fields_0((Sint32*)&egg_golem_late_chunk_models_vertex_list, egg_golem_late_chunk_models_chunk_model_polygon_list)
};

typedef struct {
    Sint16 stripCount;
    Sint16 frameCount;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[14];
    } stripAt11;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[14];
    } stripAt54;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[5];
    } stripAt97;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[14];
    } stripAt113;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[26];
    } stripAt156;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[5];
    } stripAt235;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[3];
    } stripAt251;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[14];
    } stripAt261;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[14];
    } stripAt304;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[14];
    } stripAt347;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[5];
    } stripAt390;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[3];
    } stripAt406;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[14];
    } stripAt416;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[5];
    } stripAt459;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[5];
    } stripAt475;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[14];
    } stripAt491;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[14];
    } stripAt534;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[14];
    } stripAt577;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[26];
    } stripAt620;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[14];
    } stripAt699;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[4];
    } stripAt742;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[4];
    } stripAt755;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[14];
    } stripAt768;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX keys[5];
    } stripAt811;
} TimedBurstUvProgram;
size_assert(TimedBurstUvProgram, 1156);

TimedBurstUvProgram egg_golem_late_chunk_models_uv_program = {
ASSET_egg_golem_late_chunk_models_uv_program
};

extern NJS_CNK_MODEL shared_object_meshes_chunk_model_1;

#include "include/MAIN/chunk_texture_animation.h"


ChunkMaterialAnimationGC TimedBurstMaterialAnimation = {
#include "assets/Boss_GolemD/TimedBurstMaterialAnimation.inc"
    TimedBurstMaterialAnimation_fields_0(NULL, (const ChunkAnimationKeys *)&egg_golem_late_chunk_models_uv_program, NULL, NULL, NULL)
};

char egg_golem_exec_text[5] __attribute__((aligned(4))) = "exec";

NJS_CNK_MODEL *TimedBurstModels[3] = {
    &shared_object_meshes_chunk_model_1, &TimedBurstModel, &egg_golem_late_chunk_models_chunk_model,
};

#undef GX_INDEX3
#undef GX_PRIMITIVE

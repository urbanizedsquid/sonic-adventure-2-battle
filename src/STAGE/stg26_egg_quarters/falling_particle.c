#include "assets/stg26D/big_splash_bombfire.inc"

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
/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#include <OBJECT/chunk_geometry.h>
size_assert(CnkNormalVertex, 24);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[32];
    Uint32 end;
} CnkNormalStream32;
size_assert(CnkNormalStream32, 780);
extern char TextureNameBombfire[9];
extern NJS_TEXNAME egg_quarters_big_splash_bombfire_texture_names[1];
extern NJS_TEXLIST shared_bombfire_model_texture_list;
extern Sint16 egg_quarters_big_splash_bombfire_signed_halfwords[116];
extern CnkNormalStream32 egg_quarters_big_splash_bombfire_vertex_commands;
extern NJS_CNK_MODEL shared_bombfire_model_chunk_models;

char TextureNameBombfire[9] __attribute__((aligned(4))) = "bombfire";

NJS_TEXNAME egg_quarters_big_splash_bombfire_texture_names[1] = {
#include "assets/stg26D/egg_quarters_big_splash_bombfire_texture_names.inc"
    { egg_quarters_big_splash_bombfire_texture_names_fields_0(TextureNameBombfire) },
};

NJS_TEXLIST shared_bombfire_model_texture_list = {
#include "assets/stg26D/shared_bombfire_model_texture_list.inc"
    shared_bombfire_model_texture_list_fields_0(egg_quarters_big_splash_bombfire_texture_names)
};

Sint16 egg_quarters_big_splash_bombfire_signed_halfwords[116] = {
ASSET_egg_quarters_big_splash_bombfire_signed_halfwords
};

CnkNormalStream32 egg_quarters_big_splash_bombfire_vertex_commands = {
ASSET_egg_quarters_big_splash_bombfire_vertex_commands
};

NJS_CNK_MODEL shared_bombfire_model_chunk_models = {
#include "assets/stg26D/shared_bombfire_model_chunk_models.inc"
    shared_bombfire_model_chunk_models_fields_0((Sint32*)&egg_quarters_big_splash_bombfire_vertex_commands, egg_quarters_big_splash_bombfire_signed_halfwords)
};

#include "common/ef_crash3d.h"

Uint32 shared_bombfire_model_unsigned_words =
ASSET_shared_bombfire_model_unsigned_words
;

Uint32 shared_bombfire_blend_end_color =
ASSET_shared_bombfire_blend_end_color
;

Float debrisFragmentDrag __attribute__((aligned(8))) = 0.989000022f;

Float debrisFragmentGravity =
ASSET_debrisFragmentGravity
;

Sint32 debrisFragmentBaseLifetime =
ASSET_debrisFragmentBaseLifetime
;

Float debrisFragmentLifetimeVariation =
ASSET_debrisFragmentLifetimeVariation
;

DebrisAxisPermutation debrisFragmentAxisMap[6] = {
ASSET_debrisFragmentAxisMap
};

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
extern char debrisFragmentEffectTaskName[14];
extern char egg_quarters_flame01_label_2[8];

char debrisFragmentEffectTaskName[14] __attribute__((aligned(4))) = "EfCrash3DExec";

char egg_quarters_flame01_label_2[8] __attribute__((aligned(4))) = "flame01";

/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */












/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */










#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern char egg_quarters_flame02_label_2[8];
extern char egg_quarters_flame03_label_2[8];
extern char egg_quarters_flame04_label_2[8];
extern char egg_quarters_flame05_label_2[8];
extern char egg_quarters_flame06_label_2[8];
extern char egg_quarters_flame07_label_2[8];
extern char egg_quarters_flame08_label_2[8];
extern char egg_quarters_flame09_label_2[8];
extern char egg_quarters_flame10_label_2[8];
extern NJS_TEXNAME egg_quarters_stage_texture_names_11[10];
extern NJS_TEXLIST egg_quarters_stage_texture_lists_11;

char egg_quarters_flame02_label_2[8] __attribute__((aligned(4))) = "flame02";

char egg_quarters_flame03_label_2[8] __attribute__((aligned(4))) = "flame03";

char egg_quarters_flame04_label_2[8] __attribute__((aligned(4))) = "flame04";

char egg_quarters_flame05_label_2[8] __attribute__((aligned(4))) = "flame05";

char egg_quarters_flame06_label_2[8] __attribute__((aligned(4))) = "flame06";

char egg_quarters_flame07_label_2[8] __attribute__((aligned(4))) = "flame07";

char egg_quarters_flame08_label_2[8] __attribute__((aligned(4))) = "flame08";

char egg_quarters_flame09_label_2[8] __attribute__((aligned(4))) = "flame09";

char egg_quarters_flame10_label_2[8] __attribute__((aligned(4))) = "flame10";

NJS_TEXNAME egg_quarters_stage_texture_names_11[10] = {
#include "assets/stg26D/egg_quarters_stage_texture_names_11.inc"
    { egg_quarters_stage_texture_names_11_fields_0(egg_quarters_flame01_label_2) },
    { egg_quarters_stage_texture_names_11_fields_1(egg_quarters_flame02_label_2) },
    { egg_quarters_stage_texture_names_11_fields_2(egg_quarters_flame03_label_2) },
    { egg_quarters_stage_texture_names_11_fields_3(egg_quarters_flame04_label_2) },
    { egg_quarters_stage_texture_names_11_fields_4(egg_quarters_flame05_label_2) },
    { egg_quarters_stage_texture_names_11_fields_5(egg_quarters_flame06_label_2) },
    { egg_quarters_stage_texture_names_11_fields_6(egg_quarters_flame07_label_2) },
    { egg_quarters_stage_texture_names_11_fields_7(egg_quarters_flame08_label_2) },
    { egg_quarters_stage_texture_names_11_fields_8(egg_quarters_flame09_label_2) },
    { egg_quarters_stage_texture_names_11_fields_9(egg_quarters_flame10_label_2) },
};

NJS_TEXLIST egg_quarters_stage_texture_lists_11 = {
#include "assets/stg26D/egg_quarters_stage_texture_lists_11.inc"
    egg_quarters_stage_texture_lists_11_fields_0(egg_quarters_stage_texture_names_11)
};

#include <include/chao/shared/al_particle_gc_local.h>
#include <stdlib.h>
#include "samt/core.h"
#include "include/chao/shared/al_particle_gc_local.h"

size_assert(AL_PARTICLE_GC, 0x40);

size_assert(AL_PARTICLE_GC_DESCRIPTOR, 0x38);
extern AL_PARTICLE_GC *late_AllocParticle(AL_PARTICLE_GC_DESCRIPTOR *);


extern AL_PARTICLE_GC_DESCRIPTOR FallingParticleStyle;

extern NJS_TEXLIST egg_quarters_stage_texture_lists_11;

extern s32 FallingParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR FallingParticleStyle = {
    0x1u,         &egg_quarters_stage_texture_lists_11,    0,        10,
    0.5f, 0.959999979f, 0.0399999991f, 0.219999999f,
    FallingParticleUpdate, 75000.0f, NULL, 0x0u, NULL,         NULL,
};
// Spawn a falling particle with random spin at the first animation frame.

#include <include/chao/shared/al_particle_gc_local.h>
#include <stdlib.h>

size_assert(AL_PARTICLE_GC, 0x40);
size_assert(AL_PARTICLE_GC_DESCRIPTOR, 0x38);
extern AL_PARTICLE_GC *late_AllocParticle(AL_PARTICLE_GC_DESCRIPTOR *);
extern AL_PARTICLE_GC_DESCRIPTOR FallingParticleStyle;

// Spawn a falling particle with random spin at the first animation frame.
AL_PARTICLE_GC *FallingParticleCreate(const NJS_POINT3 *position, const NJS_VECTOR *velocity, float scale)
{
    AL_PARTICLE_GC *particle = late_AllocParticle(&FallingParticleStyle);
    if (particle)
    {
        particle->position = *position;
        particle->velocity = *velocity;
        particle->size = scale;
        particle->angle = (int)(182.04445f * (80.0f * (0.000030517578f * (float)rand()) - 40.0f));
        particle->angularVelocity = (int)(182.04445f * (0.5f * (0.000030517578f * (float)rand()) - 0.25f));
        particle->animationFrame = 0.0f;
    }
    return particle;
}
// Apply drag and gravity until the animation reaches its frame count.
s32 FallingParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *style, AL_PARTICLE_GC *particle)
{
    particle->angle = (u32)particle->angle + (u32)particle->angularVelocity;
    particle->size += style->growth;
    particle->position.x += particle->velocity.x;
    particle->position.y += particle->velocity.y;
    particle->position.z += particle->velocity.z;
    particle->velocity.x *= style->drag;
    particle->velocity.y = style->gravity + particle->velocity.y * style->drag;
    particle->velocity.z *= style->drag;
    particle->animationFrame += style->frameSpeed;
    if ((u32)(s16)particle->animationFrame >= style->frameCount) return 0;
    return 1;
}

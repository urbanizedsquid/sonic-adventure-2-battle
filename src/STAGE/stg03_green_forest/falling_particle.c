/** Green Forest falling particles, with local resources and shared lifetime and motion. */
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
#include <OBJECT/chunk_geometry.h>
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
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern char debrisFragmentEffectTaskName[14];
extern char green_forest_flame01_label_2[8];
extern char green_forest_flame02_label_2[8];
extern char green_forest_flame03_label_2[8];

char debrisFragmentEffectTaskName[14] __attribute__((aligned(4))) = "EfCrash3DExec";

char green_forest_flame01_label_2[8] __attribute__((aligned(4))) = "flame01";

char green_forest_flame02_label_2[8] __attribute__((aligned(4))) = "flame02";

char green_forest_flame03_label_2[8] __attribute__((aligned(4))) = "flame03";

/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */












/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */










#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern char green_forest_flame04_label_2[8];
extern char green_forest_flame05_label_2[8];
extern char green_forest_flame06_label_2[8];
extern char green_forest_flame07_label_2[8];
extern char green_forest_flame08_label_2[8];
extern char green_forest_flame09_label_2[8];
extern char green_forest_flame10_label_2[8];
extern NJS_TEXNAME green_forest_stage_texture_names_1[10];
extern NJS_TEXLIST green_forest_stage_texture_lists_2;

char green_forest_flame04_label_2[8] __attribute__((aligned(4))) = "flame04";

char green_forest_flame05_label_2[8] __attribute__((aligned(4))) = "flame05";

char green_forest_flame06_label_2[8] __attribute__((aligned(4))) = "flame06";

char green_forest_flame07_label_2[8] __attribute__((aligned(4))) = "flame07";

char green_forest_flame08_label_2[8] __attribute__((aligned(4))) = "flame08";

char green_forest_flame09_label_2[8] __attribute__((aligned(4))) = "flame09";

char green_forest_flame10_label_2[8] __attribute__((aligned(4))) = "flame10";

NJS_TEXNAME green_forest_stage_texture_names_1[10] = {
#include "assets/stg03D/green_forest_stage_texture_names_1.inc"
    { green_forest_stage_texture_names_1_fields_0(green_forest_flame01_label_2) },
    { green_forest_stage_texture_names_1_fields_1(green_forest_flame02_label_2) },
    { green_forest_stage_texture_names_1_fields_2(green_forest_flame03_label_2) },
    { green_forest_stage_texture_names_1_fields_3(green_forest_flame04_label_2) },
    { green_forest_stage_texture_names_1_fields_4(green_forest_flame05_label_2) },
    { green_forest_stage_texture_names_1_fields_5(green_forest_flame06_label_2) },
    { green_forest_stage_texture_names_1_fields_6(green_forest_flame07_label_2) },
    { green_forest_stage_texture_names_1_fields_7(green_forest_flame08_label_2) },
    { green_forest_stage_texture_names_1_fields_8(green_forest_flame09_label_2) },
    { green_forest_stage_texture_names_1_fields_9(green_forest_flame10_label_2) },
};

NJS_TEXLIST green_forest_stage_texture_lists_2 = {
#include "assets/stg03D/green_forest_stage_texture_lists_2.inc"
    green_forest_stage_texture_lists_2_fields_0(green_forest_stage_texture_names_1)
};

#include "src/STAGE/shared/assets/effects/particles/falling_particle_resources.inc"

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

char shared_explosion_textures_archive_name_exp01[6] __attribute__((aligned(8))) = "exp01";
char shared_explosion_textures_archive_name_exp02[6] __attribute__((aligned(8))) = "exp02";

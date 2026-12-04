#include "assets/main/player_barrier_effects.inc"
/** Player protection effects keep shield and invincibility visuals attached to their owner and retire with the item. */
#include <MAIN/player_barrier_effects_local.h>

extern NJS_TEXNAME hudEffectTextureNames[39];

NJS_TEXLIST muteki_display_delayed_textures = {
#include "assets/main/muteki_display_delayed_textures.inc"
    muteki_display_delayed_textures_fields_0(&hudEffectTextureNames[27])
};
/** Centers the effect at the character's attachment point and scales it for an on-foot character or walker. */
static inline void SetBarrierPose(taskwk *work, const playerwk *player, s8 character)
{
    switch (character) {
    case PLNO_TAILS_WALKER:
    case PLNO_EGG_WALKER:
        work->scl.y = 13.0f * work->scl.x;
        work->pos = player->user0_pos;
        break;
    case PLNO_SONIC:
    case PLNO_SHADOW:
    case PLNO_KNUCKLES:
    default:
        work->scl.y = 6.0f * work->scl.x;
        work->pos = player->root_pos;
        break;
    }
}

void MutekiParticleDispDelayed(task *tp)
{
    f32 scale;
    playerwk *player;
    taskwk *work;
    s8 character;
    s8 playerIndex;

    work = tp->twp;
    playerIndex = work->smode;
    player = playerpwp[playerIndex];
    work->scl.x = playertwp[playerIndex]->scl.x;
    character = (s8)player->basechar;
    SetBarrierPose(work, player, character);
    work->scl.x = 0.2f * work->scl.y;
    if (tp->ptp->ctp == tp) {
        njDisableFog();
        gjSetFog();
    }
    njPushMatrixEx();
    njSetTexture(&muteki_particle_disp_delayed_textures[work->btimer & 7]);
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    njRotateX(NULL, work->ang.x);
    scale = work->scl.x;
    njScale(NULL, scale, scale, scale);
    njCnkDrawDirectModel(&barrier_model_textures.model);
    njPopMatrixEx();
    if (tp->ptp->ctp->last == tp) {
        njEnableFog();
        gjSetFog();
    }
}

void MutekiParticle_Update(task *tp)
{
    taskwk *work = tp->twp;

    if ((u32)work->btimer >= 16)
        FreeTask(tp);
    else
        ++work->btimer;
}
/** Emits short-lived invincibility particles until the item ends, the timer expires or the owner disappears. */
void Muteki(task *tp)
{
    playerwk *player;
    s32 count;
    task *child;
    taskwk *childWork;
    taskwk *work;
    s8 playerIndex;

    work = tp->twp;
    playerIndex = work->smode;
    player = playerpwp[playerIndex];
    if (playertwp[playerIndex] == NULL || work->wtimer++ > 1260U ||
        (s32)sa2GameState.controllerAndMenuBytes[4] == 1) {
        player->item &= ~0x8000;
        FreeTask(tp);
        return;
    }
    player->item |= 0x8000;
    for (count = (work->wtimer & 1) + 1; count > 0; --count) {
        child = CreateChildTask(2, MutekiParticle_Update, tp);
        if (child != NULL) {
            childWork = child->twp;
            childWork->ang.x = (s32)(65536.0f * ((1.0f / 32768.0f) * rand()));
            childWork->ang.y = (s32)(65536.0f * ((1.0f / 32768.0f) * rand()));
            childWork->smode = work->smode;
            child->disp_dely = MutekiParticleDispDelayed;
        }
    }
}

void Muteki_DisplayDelayed(task *tp)
{
    f32 scale;
    playerwk *player;
    taskwk *work;
    s8 character;
    s8 playerIndex;

    work = tp->twp;
    playerIndex = work->smode;
    player = playerpwp[playerIndex];
    work->scl.x = playertwp[playerIndex]->scl.x;
    character = (s8)player->basechar;
    SetBarrierPose(work, player, character);
    njDisableFog();
    gjSetFog();
    njPushMatrixEx();
    njSetTexture(&muteki_display_delayed_textures);
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    njRotateX(NULL, work->ang.x);
    scale = work->scl.x;
    njScale(NULL, scale, scale, scale);
    njCnkCacheDrawModel(&muteki01ModelAsset.model);
    njPopMatrixEx();
    njEnableFog();
    gjSetFog();
}

void BarrierEffectDest(task *unusedTask) {

}

void NBarrierParticleDispDelayed(task *tp) {
    f32 scale;
    taskwk *work;

    work = tp->twp;
    if ((task *)tp->ptp->ctp == tp) {
        njDisableFog();
        gjSetFog();
        njPushMatrixEx();
        njTranslateEx(&tp->ptp->twp->pos);
        njPushMatrixEx();
    } else {
        njPopMatrixEx();
        njPushMatrixEx();
    }
    njSetTexture(&nbarrier_particle_disp_delayed_textures[((work->btimer * 4) & 0x78) / sizeof(NJS_TEXLIST)]);
    njRotateY(NULL, work->ang.y);
    njRotateX(NULL, work->ang.x);
    scale = tp->ptp->twp->scl.x;
    njScale(NULL, scale, scale, scale);
    njCnkDrawDirectModel(&barriaT10ModelAsset.model);
    if ((task *)tp->ptp->ctp->last == tp) {
        njEnableFog();
        gjSetFog();
        njPopMatrix(2U);
    }
}

void NBarrierParticleExec(task *tp)
{
    taskwk *work = tp->twp;

    if ((u32)work->btimer >= 30)
        FreeTask(tp);
    else
        ++work->btimer;
}
/** Spawns normal shield particles while the player still has the barrier item. */
void NBarrier(task *tp) {
    task *particle;
    taskwk *particleWork;
    taskwk *work;
    u8 player;

    work = tp->twp;
    player = (u8)work->smode;
    if (((taskwk *)playertwp[(s8)player] == NULL) || !(playerpwp[(s8)player]->item & 1)) {
        FreeTask(tp);
        return;
    }
    if (((1.0f / 32768.0f) * (f32)rand()) > 0.8f) {
        particle = CreateChildTask(2U, NBarrierParticleExec, tp);
        if (particle != NULL) {
            particleWork = particle->twp;
            particleWork->ang.x = (s32)(65536.0f * ((1.0f / 32768.0f) * (f32)rand()));
            particleWork->ang.y = (s32)(65536.0f * ((1.0f / 32768.0f) * (f32)rand()));
            particleWork->smode = (s8)(u8)work->smode;
            particle->disp_dely = NBarrierParticleDispDelayed;
        }
    }
}

void NBarrier_DisplayDelayed(task *tp)
{
    playerwk *player;
    taskwk *work;
    s8 character;
    s8 playerIndex;

    work = tp->twp;
    playerIndex = work->smode;
    player = playerpwp[playerIndex];
    work->scl.x = playertwp[playerIndex]->scl.x;
    character = (s8)player->basechar;
    SetBarrierPose(work, player, character);
    work->scl.x = 0.2f * work->scl.y;
}
/** Starts an oriented electrical sprite burst as a child of the shield when it has an owner. */
task *CreateTProminence(task *parent, const NJS_POINT3 *position, f32 radius) {
    f32 cosYaw;
    f32 sinPitch;
    f32 cosPitch;
    f32 horizontalRadius;
    f32 sinYaw;
    s32 pitch;
    task *tp;
    taskwk *work;

    if (parent != NULL) {
        tp = CreateChildTask(2U, TProminence, parent);
    } else {
        tp = CreateElementalTask(2U, LEV_3, TProminence, player_barrier_effects_tprominence_text);
    }
    if (tp != NULL) {
        work = tp->twp;
        work->ang.x = (s32)(prominenceRandomPitchRange * ((1.0f / 32768.0f) * (f32)rand()));
        pitch = work->ang.x;
        if (pitch > 0x3800) {
            work->ang.x = -pitch;
        }
        work->ang.y = (s32)(65536.0f * ((1.0f / 32768.0f) * (f32)rand()));
        sinPitch = njSin(work->ang.x);
        cosPitch = njCos(work->ang.x);
        sinYaw = njSin(work->ang.y);
        cosYaw = njCos(work->ang.y);
        horizontalRadius = radius * cosPitch;
        work->pos.x = (sinYaw * horizontalRadius) + position->x;
        work->pos.y = -((radius * sinPitch) - position->y);
        work->pos.z = (cosYaw * horizontalRadius) + position->z;
        tp->twp->scl.z = 1.0f;
        tp->disp_dely = TProminenceDispDelayed;
        tp->dest = ThunderBarrierEffectDest;
    }
    return tp;
}

void TProminenceDispDelayed(task *tp)
{
    NJS_TEXTURE_VTX *vertex;
    f32 rightU;
    f32 leftU;
    s32 intensity;
    s32 frame;
    task *parent;
    task *endParent;
    taskwk *work;
    u32 color;

    parent = tp->ptp;
    work = tp->twp;
    if ((parent == NULL) || (parent->ctp == tp) || (tp->last->disp_dely != TProminenceDispDelayed)) {
        njDisableFog();
        gjSetFog();
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 0xA);
        njPushMatrixEx();
        njSetTexture(&hudEffectTextureList);
    }
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    njRotateX(NULL, work->ang.x);
    vertex = tprominence_disp_delayed_textured_vertices;
    if (work->wtimer & 1) {
        leftU = 0.5f;
    } else {
        leftU = 0.0f;
    }
    intensity = (s32)(255.0f * work->scl.z);
    color = ((u32)intensity & 0xFF) |
            (0xFF000000 | (((u32)intensity & 0xFF) << 16) |
             (((u32)intensity & 0xFF) << 8));
    vertex->u = leftU;
    vertex++->col = color;
    rightU = 0.5f + leftU;
    vertex->u = rightU;
    vertex++->col = color;
    vertex->u = leftU;
    vertex++->col = color;
    vertex->u = rightU;
    vertex++->col = color;
    frame = (s32)work->wtimer >> 1;
    if (frame > 7) {
        frame = 7;
    }
    njSetTextureNum(frame + 8);
    njDrawTexture3DEx(tprominence_disp_delayed_textured_vertices, 4, 1);
    endParent = tp->ptp;
    if ((endParent == NULL) || (endParent->ctp->last == tp) || (tp->next->disp_dely != TProminenceDispDelayed)) {
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 6);
        gjSetChunkBlendFlags(0x2500);
        njEnableFog();
        gjSetFog();
        njPopMatrixEx();
        return;
    }
    njPopMatrixEx();
    njPushMatrixEx();
}
/** Randomizes the electric sprite frame and fades it out after its initial hold. */
void TProminence(task *tp) {
    f32 intensity;
    taskwk *work;
    u8 age;

    work = tp->twp;
    age = work->btimer;
    work->btimer = age + 1;
    if (age > 0xAU) {
        intensity = work->scl.z;
        if (intensity <= 0.0f) {
            FreeTask(tp);
            return;
        }
        if (intensity > 0.5f) {
            work->scl.z = 0.5f;
        }
        work->scl.z -= 0.025f;
        return;
    }
    work->wtimer = (u16)(s32)(16.0f * ((1.0f / 32768.0f) * (f32)rand()));
}

void ThunderBarrierEffectDest(task *unusedTask) {

}

const f32 prominenceRandomPitchRange =
ASSET_prominenceRandomPitchRange
;

#include <common/cnk_diffuse_vertex.h>

typedef struct { Uint16 index; struct { Sint16 u, v; } uv; } BarrierStripUV;
size_assert(BarrierStripUV, 6);

typedef struct {
    NJS_POINT3 position;
    NJS_VECTOR normal;
} BarrierNormalVertex;
size_assert(BarrierNormalVertex, 24);
extern const char player_barrier_effects_barria_n01_text[];

extern const char player_barrier_effects_barria_t10_text[];

extern const char player_barrier_effects_mutekiball_text[];

extern const char player_barrier_effects_muteki01_text[];

NJS_TEXNAME tbarrier_particle_disp_delayed_texture_names = {
#include "assets/main/tbarrier_particle_disp_delayed_texture_names.inc"
    tbarrier_particle_disp_delayed_texture_names_fields_0((void *)player_barrier_effects_barria_n01_text)
};

struct {
    struct {
        Uint16 command;
        Uint16 size;
        Uint32 diffuse;
    } material0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture1;
    struct {
        Uint32 header;
        Uint16 count;
        struct {
            Sint16 length;
            BarrierStripUV vertices[18];
        } strip0;
        struct {
            Sint16 length;
            BarrierStripUV vertices[18];
        } strip1;
        struct {
            Sint16 length;
            BarrierStripUV vertices[4];
        } strip2;
        struct {
            Sint16 length;
            BarrierStripUV vertices[5];
        } strip3;
        struct {
            Sint16 length;
            BarrierStripUV vertices[5];
        } strip4;
    } strips0;
    Uint16 end;
} barriaT10Polygons = {
ASSET_barriaT10Polygons
};
static_assert(sizeof(barriaT10Polygons) == 0x14c);

struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[25];
    Uint32 end;
} barriaT10Vertices = {
ASSET_barriaT10Vertices
};
static_assert(sizeof(barriaT10Vertices) == 0x19c);

BarrierNamedModel barriaT10ModelAsset = {
#include "assets/main/barriaT10ModelAsset.inc"
barriaT10ModelAsset_fields_0((Sint32 *)&barriaT10Vertices, (Sint16 *)&barriaT10Polygons, &barriaT10ModelAsset.model, (void *)player_barrier_effects_barria_t10_text)
};

struct {
    struct {
        Uint16 command;
        Uint16 size;
        Uint32 diffuse;
    } material0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture1;
    struct {
        Uint32 header;
        Uint16 count;
        struct {
            Sint16 length;
            BarrierStripUV vertices[4];
        } strip0;
        struct {
            Sint16 length;
            BarrierStripUV vertices[5];
        } strip1;
        struct {
            Sint16 length;
            BarrierStripUV vertices[8];
        } strip2;
        struct {
            Sint16 length;
            BarrierStripUV vertices[5];
        } strip3;
        struct {
            Sint16 length;
            BarrierStripUV vertices[9];
        } strip4;
        struct {
            Sint16 length;
            BarrierStripUV vertices[5];
        } strip5;
    } strips0;
    Uint16 end;
} mutekiBallPolygons = {
ASSET_mutekiBallPolygons
};
static_assert(sizeof(mutekiBallPolygons) == 0xfc);

struct {
    Uint32 header;
    Uint32 range;
    BarrierNormalVertex vertices[17];
    Uint32 end;
} mutekiBallVertices = {
ASSET_mutekiBallVertices
};
static_assert(sizeof(mutekiBallVertices) == 0x1a4);

BarrierNamedModel mutekiBallModelAsset = {
#include "assets/main/mutekiBallModelAsset.inc"
mutekiBallModelAsset_fields_0((Sint32 *)&mutekiBallVertices, (Sint16 *)&mutekiBallPolygons, &mutekiBallModelAsset.model, (void *)player_barrier_effects_mutekiball_text)
};

struct {
    struct {
        Uint16 command;
        Uint16 size;
        Uint32 diffuse;
    } material0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture1;
    struct {
        Uint32 header;
        Uint16 count;
        struct {
            Sint16 length;
            Uint16 vertices[10];
        } strip0;
        struct {
            Sint16 length;
            Uint16 vertices[14];
        } strip1;
        struct {
            Sint16 length;
            Uint16 vertices[12];
        } strip2;
        struct {
            Sint16 length;
            Uint16 vertices[8];
        } strip3;
        struct {
            Sint16 length;
            Uint16 vertices[7];
        } strip4;
        struct {
            Sint16 length;
            Uint16 vertices[42];
        } strip5;
        struct {
            Sint16 length;
            Uint16 vertices[8];
        } strip6;
        struct {
            Sint16 length;
            Uint16 vertices[4];
        } strip7;
        struct {
            Sint16 length;
            Uint16 vertices[6];
        } strip8;
        struct {
            Sint16 length;
            Uint16 vertices[4];
        } strip9;
        struct {
            Sint16 length;
            Uint16 vertices[11];
        } strip10;
        struct {
            Sint16 length;
            Uint16 vertices[4];
        } strip11;
        struct {
            Sint16 length;
            Uint16 vertices[8];
        } strip12;
    } strips0;
    Uint16 end;
} muteki01Polygons = {
ASSET_muteki01Polygons
};
static_assert(sizeof(muteki01Polygons) == 0x144);

struct {
    Uint32 header;
    Uint32 range;
    BarrierNormalVertex vertices[58];
    Uint32 end;
} muteki01Vertices = {
ASSET_muteki01Vertices
};
static_assert(sizeof(muteki01Vertices) == 0x57c);

BarrierNamedModel muteki01ModelAsset = {
#include "assets/main/muteki01ModelAsset.inc"
muteki01ModelAsset_fields_0((Sint32 *)&muteki01Vertices, (Sint16 *)&muteki01Polygons, &muteki01ModelAsset.model, (void *)player_barrier_effects_muteki01_text)
};

struct {
    struct {
        Uint16 command;
        Uint16 size;
        Uint32 diffuse;
    } material0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture1;
    struct {
        Uint32 header;
        Uint16 count;
        struct {
            Sint16 length;
            BarrierStripUV vertices[4];
        } strip0;
    } strips0;
    Uint16 end;
} barrierUprightEffectPolygons = {
ASSET_barrierUprightEffectPolygons
};
static_assert(sizeof(barrierUprightEffectPolygons) == 0x30);

typedef struct {
    NJS_POINT3 position;
    Uint32 color;
} BarrierDiffuseVertex;

typedef struct {
    Uint32 header;
    Uint32 range;
    BarrierDiffuseVertex vertices[4];
    Uint32 end;
} BarrierDiffuseVertexList;

size_assert(BarrierDiffuseVertex, 0x10);
size_assert(BarrierDiffuseVertexList, 0x4C);

BarrierDiffuseVertexList barrier_diffuse_vertex_list = {
ASSET_barrier_diffuse_vertex_list
};

BarrierModelTextures barrier_model_textures = {
#include "assets/main/barrier_model_textures.inc"
    barrier_model_textures_fields_0(
        (Sint32 *)&barrier_diffuse_vertex_list, (Sint16 *)&barrierUprightEffectPolygons, &barrier_model_textures.model, NULL, NULL,
        &hudEffectTextureNames[8], 1,
        &hudEffectTextureNames[9], 1,
        &hudEffectTextureNames[10], 1,
        &hudEffectTextureNames[11], 1,
        &hudEffectTextureNames[12], 1,
        &hudEffectTextureNames[13], 1,
        &hudEffectTextureNames[14], 1,
        &hudEffectTextureNames[15], 1,
        &hudEffectTextureNames[15], 1,
        &hudEffectTextureNames[16], 1,
        &hudEffectTextureNames[17], 1,
        &hudEffectTextureNames[18], 1,
        &hudEffectTextureNames[18], 1
    )
};

NJS_TEXLIST nbarrier_particle_disp_delayed_textures[16] = {
    {&hudEffectTextureNames[7], 1},
        {&hudEffectTextureNames[6], 1},
        {&hudEffectTextureNames[5], 1},
        {&hudEffectTextureNames[4], 1},
    {&hudEffectTextureNames[3], 1},
        {&hudEffectTextureNames[2], 1},
        {&hudEffectTextureNames[1], 1},
        {hudEffectTextureNames, 1},
    {hudEffectTextureNames, 1},
        {&hudEffectTextureNames[1], 1},
        {&hudEffectTextureNames[2], 1},
        {&hudEffectTextureNames[3], 1},
    {&hudEffectTextureNames[4], 1},
        {&hudEffectTextureNames[5], 1},
        {&hudEffectTextureNames[6], 1},
        {&hudEffectTextureNames[7], 1},
};

NJS_TEXLIST muteki_particle_disp_delayed_textures[8] = {
    {&hudEffectTextureNames[19], 1},
    {&hudEffectTextureNames[20], 1},
    {&hudEffectTextureNames[21], 1},
    {&hudEffectTextureNames[22], 1},
    {&hudEffectTextureNames[23], 1},
    {&hudEffectTextureNames[24], 1},
    {&hudEffectTextureNames[25], 1},
    {&hudEffectTextureNames[26], 1},
};

static NJS_TEXTURE_VTX barrierQuad[4] = {
    {0.0f, 2.0f, 1.75f, 0.0f, 0.0f, 0xFFFFFFFF},
    {0.0f, 2.0f, -1.75f, 0.0f, 0.0f, 0xFFFFFFFF},
    {0.0f, 6.0f, 1.75f, 0.0f, 1.0f, 0xFFFFFFFF},
    {0.0f, 6.0f, -1.75f, 0.0f, 1.0f, 0xFFFFFFFF},
};

void TBarrierParticleDispDelayed(task *tp)
{
    f32 rightU;
    f32 scale;
    f32 tint;
    f32 leftU;
    u32 color;
    taskwk *work;
    u32 intensity;
    NJS_TEXTURE_VTX *vertex;

    work = tp->twp;
    if (tp->ptp->ctp == tp) {
        njDisableFog();
        gjSetFog();
        njPushMatrixEx();
        njTranslateEx(&tp->ptp->twp->pos);
        njPushMatrixEx();
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 0xA);
    } else {
        njPopMatrixEx();
        njPushMatrixEx();
    }
    tint = work->scl.z - 1.0f;
    constant_material_set(0.0f, tint, tint, tint);
    njSetTexture(&barrier_model_textures.variants[(s16)work->flag]);
    njRotateY(NULL, work->ang.y);
    njRotateX(NULL, work->ang.x);
    scale = tp->ptp->twp->scl.x;
    njScale(NULL, scale, scale, scale);
    njCnkCacheDrawModel(&mutekiBallModelAsset.model);
    constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
    vertex = barrierQuad;
    if (work->wtimer & 1) {
        leftU = 0.5f;
    } else {
        leftU = 0.0f;
    }
    intensity = (u32)(255.0f * work->scl.z);
    color = intensity | ((intensity << 16) | 0xFF000000 | (intensity << 8));
    vertex->u = leftU;
    vertex++->col = color;
    rightU = 0.5f + leftU;
    vertex->u = rightU;
    vertex++->col = color;
    vertex->u = leftU;
    vertex++->col = color;
    vertex->u = rightU;
    vertex++->col = color;
    njSetTexture(&barrier_model_textures.animation[(s32)(0.5f * (f32)work->wtimer)]);
    njSetTextureNum(0U);
    njDrawTexture3DEx(barrierQuad, 4, 1);
    if (tp->ptp->ctp->last == tp) {
        njPopMatrix(2U);
        njEnableFog();
        gjSetFog();
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 6);
    }
}
/** Keeps a short initial flash, then varies its texture frame and fades it to removal. */
void TBarrierParticleExec(task *tp) {
    f32 scale;
    taskwk *work;
    u8 previousTick;

    work = tp->twp;
    previousTick = work->btimer;
    work->btimer = previousTick + 1;
    if (previousTick > 10) {
        scale = work->scl.z;
        if (scale <= 0.0f) {
            FreeTask(tp);
            return;
        }
        if (scale > 0.5f) work->scl.z = 0.5f;
        work->scl.z -= 0.025f;
        return;
    }
    work->wtimer = (u16)(s32)(16.0f * ((1.0f / 32768.0f) * (f32)rand()));
    work->flag = (s16)(3.0f * ((1.0f / 32768.0f) * (f32)rand()));
}
/** Spawns electrical arcs while the owner still has the Thunder Barrier item. */
void TBarrier(task *tp) {
    task *child;
    taskwk *childWork;
    taskwk *work;
    u8 player;

    work = tp->twp;
    player = (u8)work->smode;
    if (playertwp[(s8)player] == NULL || !(playerpwp[(s8)player]->item & 2)) {
        FreeTask(tp);
        return;
    }
    if ((1.0f / 32768.0f) * (f32)rand() > 0.8f) {
        child = CreateChildTask(2U, TBarrierParticleExec, tp);
        if (child != NULL) {
            childWork = child->twp;
            childWork->smode = (s8)(u8)work->smode;
            childWork->ang.x = (s32)(65536.0f * ((1.0f / 32768.0f) * (f32)rand()));
            childWork->ang.y = (s32)(65536.0f * ((1.0f / 32768.0f) * (f32)rand()));
            childWork->scl.z = 1.0f;
            child->disp_dely = TBarrierParticleDispDelayed;
        }
    }
}

void TBarrier_DisplayDelayed(task *tp)
{
    playerwk *player;
    taskwk *work;
    s8 character;
    s8 playerIndex;

    work = tp->twp;
    playerIndex = work->smode;
    player = playerpwp[playerIndex];
    work->scl.x = playertwp[playerIndex]->scl.x;
    character = (s8)player->basechar;
    SetBarrierPose(work, player, character);
    work->scl.x = 0.2f * work->scl.y;
}

task *CreateInvincibilityEffect(s32 player)
{
    task *tp = CreateElementalTask(2, 3, Muteki, player_barrier_effects_muteki_text);
    if (tp != NULL) {
        tp->twp->smode = (s8)player;
        tp->dest = BarrierEffectDest;
        tp->disp_dely = Muteki_DisplayDelayed;
    }
    return tp;
}

task *CreateThunderBarrierEffect(s32 player)
{
    task *tp = CreateElementalTask(2, 3, TBarrier, player_barrier_effects_tbarrier_text);

    if (tp != NULL) {
        tp->twp->smode = (s8)player;
        SE_Call(0x801A, NULL, 0, 0);
        tp->disp_dely = TBarrier_DisplayDelayed;
        tp->dest = ThunderBarrierEffectDest;
    }
    return tp;
}

task *CreateNormalBarrierEffect(s32 player)
{
    task *tp = CreateElementalTask(2, 3, NBarrier, player_barrier_effects_nbarrier_text);

    if (tp != NULL) {
        tp->twp->smode = (s8)player;
        SE_Call(0x801A, NULL, 0, 0);
        tp->disp_dely = NBarrier_DisplayDelayed;
        tp->dest = BarrierEffectDest;
    }
    return tp;
}

const char player_barrier_effects_muteki_text[7] ATTRIBUTE_ALIGN(4) = "Muteki";

const char player_barrier_effects_barria_n01_text[] ATTRIBUTE_ALIGN(4) = "barria_n01";
const char player_barrier_effects_barria_t10_text[] ATTRIBUTE_ALIGN(4) = "barria_t10";
const char player_barrier_effects_mutekiball_text[] ATTRIBUTE_ALIGN(4) = "mutekiball";
const char player_barrier_effects_muteki01_text[] ATTRIBUTE_ALIGN(4) = "muteki01";
const char player_barrier_effects_tprominence_text[] ATTRIBUTE_ALIGN(4) = "TProminence";
const char player_barrier_effects_tbarrier_text[] ATTRIBUTE_ALIGN(4) = "TBarrier";
const char player_barrier_effects_nbarrier_text[] ATTRIBUTE_ALIGN(4) = "NBarrier";

NJS_TEXTURE_VTX tprominence_disp_delayed_textured_vertices[4] = {
    {-8.0f, 0.0f, 8.0f, 0.0f, 0.0f, 0xFFFFFFFF},
    {8.0f, 0.0f, 8.0f, 0.0f, 0.0f, 0xFFFFFFFF},
    {-8.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0xFFFFFFFF},
    {8.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0xFFFFFFFF},
};

NJS_TEXTURE_VTX barrierOrangeSpriteQuad[4] = {
    {-2.0f, 0.0f, 4.0f, 0.0f, 0.0f, 0xFFFF7F20},
    {2.0f, 0.0f, 4.0f, 0.0f, 0.0f, 0xFFFF7F20},
    {-2.0f, 0.0f, 0.0f, 0.0f, 0.7f, 0xFFFF7F20},
    {2.0f, 0.0f, 0.0f, 0.0f, 0.7f, 0xFFFF7F20},
};

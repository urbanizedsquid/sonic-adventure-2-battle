#include <MAIN/player_aux_effects_local.h>
/** The ectoplasm effect emits short-lived colored particles from a player and follows the current character's size. */
extern NJS_TEXNAME hudEffectTextureNames[39];


ColorParticleResources color_particle_resources ATTRIBUTE_ALIGN(8) = {
    {{&hudEffectTextureNames[17], 1}, {&hudEffectTextureNames[7], 1}, {&hudEffectTextureNames[27], 1}},
    {
        {0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0x00000000u},
        {0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0x00000000u},
        {0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0x00000000u},
        {0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 0x00000000u},
    },
    {0, 0, 0},
};

void CreatePlayerEctoplasmEffect(s32 player, s32 frames)
{
    task *tp = CreateElementalTask(2, 2, PlayerEffectEctoplasmExecutor, player_ectoplasm_effects_playereffectectoplasmexecutor_text);
    if (tp != NULL) {
        taskwk *work = tp->twp;
        work->smode = (s8)player;
        work->wtimer = frames;
    }
}
/** Emits particles until the player disappears, activates the suppressing item flag or the effect timer expires. */
void PlayerEffectEctoplasmExecutor(task *tp)
{
    taskwk *work = tp->twp;
    playerwk *player;
    NJS_POINT3 position;
    NJS_VECTOR velocity;
    ColorParticleWork *particle;
    task *created;
    if (playertp[work->smode] == 0 || (playerpwp[work->smode]->item & 0x4000) || work->wtimer-- == 0) {
        FreeTask(tp);
        return;
    }
    player = playerpwp[work->smode];
    work->scl.x = playertwp[work->smode]->scl.x;
    switch (player->basechar) {
    case PLNO_TAILS_WALKER:
    case PLNO_EGG_WALKER:
        work->scl.y = 15.0f * work->scl.x;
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
    position.x = work->scl.y * (0.5f - 3.0517578e-05f * (f32)rand()) + work->pos.x;
    position.y = work->scl.y * (0.5f - 3.0517578e-05f * (f32)rand()) + work->pos.y;
    position.z = work->scl.y * (0.5f - 3.0517578e-05f * (f32)rand()) + work->pos.z;
    velocity.x = -0.1f * activeLandGravityVector.x;
    velocity.y = -0.1f * activeLandGravityVector.y;
    velocity.z = -0.1f * activeLandGravityVector.z;
    created = CreateEctoplasmParticleTask();
    if (created != 0) {
        particle = (ColorParticleWork *)created->awp;
        particle->position = position;
        particle->velocity = velocity;
        particle->lifetime = 0x1E;
        particle->initialParticleValue = 2.0f;
        particle->red = 0.5f;
        particle->green = 0.6f;
        particle->blue = 0.7f;
        particle->texture = 0;
    }
}

task *CreateEctoplasmParticleTask(void)
{
    task *tp = CreateElementalTask(0, 3, EffectEctoplasmExecutor, player_ectoplasm_effects_effectectoplasmexecutor_text);
    ColorParticleWork *work;
    if (tp == NULL) {
        return tp;
    }
    work = MAlloc(sizeof(ColorParticleWork));
    if (work == NULL) {
        DestroyTask(tp);
        return NULL;
    }
    tp->awp = (anywk *)work;
    tp->disp_dely = EffectEctoplasmExecutor_DisplayDelayed;
    return tp;
}
/** Moves the particle each frame and pauses its expiration during a time stop. */
void EffectEctoplasmExecutor(task *tp)
{
    ColorParticleWork *work = (ColorParticleWork *)tp->awp;
    njAddVector(&work->position, &work->velocity);
    work->blue *= 0.98f;
    work->green *= 0.98f;
    work->red *= 0.98f;
    if (!sa2GameState.timeStopMask && work->lifetime-- <= 0) {
        FreeTask(tp);
    }
}

typedef struct ParticleRectangle {
    f32 left;
    f32 right;
    f32 top;
    f32 bottom;
} ParticleRectangle;
size_assert(ParticleRectangle, 16);
/** Draws a camera-scaled sprite using the particle's color and position. */
void EffectEctoplasmExecutor_DisplayDelayed(task *tp)
{
    ColorParticleResources *resources = &color_particle_resources;
    NJS_VECTOR viewPosition;
    ParticleRectangle offsets;

    f32 centerY;
    f32 centerX;
    f32 horizontalProjection;
    f32 inverseDepth;
    f32 pixelScale;
    f32 viewportScale;
    u32 packedColor;
    ColorParticleWork *particle;
    particle = (ColorParticleWork *)tp->awp;
    njDisableFog();
    gjSetFog();
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 0xA);
    viewportScale = 1.0f;
    if ((s8)sa2GameState.missionAndAttackBytes[1] != 0) {
        viewportScale *= 2.0f;
    }
    packedColor = (u32)(255.0f * particle->blue) | (((u32)(255.0f * particle->red) << 0x10) | 0xFF000000 | ((u32)(255.0f * particle->green) << 8));
    njSetTexture(&resources->textures[(s8)particle->texture]);
    njSetTextureNum(0U);
    njPushMatrixEx();
    njTranslateEx(&particle->position);
    njCalcPoint(NULL, &resources->origin, &viewPosition);
    njPopMatrixEx();
    inverseDepth = 1.0f / -viewPosition.z;
    horizontalProjection = viewportScale * (viewPosition.x * _nj_screen_.xad);
    centerX = (inverseDepth * horizontalProjection) + 320.0f;
    centerY = (inverseDepth * (viewPosition.y * _nj_screen_.yad)) + 240.0f;
    pixelScale = _nj_screen_.dist * inverseDepth;
    offsets.left = (0.8f * -viewportScale * pixelScale);
    offsets.right = (0.8f * viewportScale * pixelScale);
    resources->quad[0].x = offsets.left + centerX;
    offsets.top = (0.8f * pixelScale);
    offsets.bottom = (-0.8f * pixelScale);
    resources->quad[0].y = offsets.bottom + centerY;
    resources->quad[1].x = offsets.left + centerX;
    resources->quad[1].y = offsets.top + centerY;
    resources->quad[2].x = offsets.right + centerX;
    resources->quad[2].y = offsets.bottom + centerY;
    resources->quad[3].x = offsets.right + centerX;
    resources->quad[3].y = offsets.top + centerY;
    resources->quad[0].z = inverseDepth;
    resources->quad[0].col = packedColor;
    resources->quad[1].z = inverseDepth;
    resources->quad[1].col = packedColor;
    resources->quad[2].z = inverseDepth;
    resources->quad[2].col = packedColor;
    resources->quad[3].z = inverseDepth;
    resources->quad[3].col = packedColor;
    gjDrawScreenTextureStrip(resources->quad, 4, 1);
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    njEnableFog();
    gjSetFog();
}

const char player_ectoplasm_effects_playereffectectoplasmexecutor_text[] ATTRIBUTE_ALIGN(4) = "PlayerEffectEctoplasmExecutor";
const char player_ectoplasm_effects_effectectoplasmexecutor_text[] ATTRIBUTE_ALIGN(4) = "EffectEctoplasmExecutor";

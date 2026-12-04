#include "assets/main/player_chaos_spear_effects.inc"
/** Chaos Spear visuals fan out from a player while using the attacking player's resources. */
#include <MAIN/player_aux_effects_local.h>
/** Distributes spear effects around the target by varying both heading and pitch. */
void CreateChaosSpearEffects(s32 texturePlayer, s32 positionPlayer, s32 count)
{
    f32 headingRange = 65536.0f;
    f32 pitchRange = 32768.0f;
    f32 pitchCenter = 16384.0f;
    Angle heading;
    Angle step;

    /* Original consumes the initial random number before the division. */
    heading = (Angle)(headingRange * njRandom());
    step = 0x10000 / count;
    while (count-- > 0) {
        NJS_ANGLE3 rotation;

        rotation.x = (Angle)(pitchRange * njRandom() - pitchCenter);
        rotation.y = heading;
        rotation.z = 0;
        CreateChaosSpearEffect(texturePlayer, positionPlayer, count, &rotation);
        heading += step;
    }
}

static inline task *CreateChaosSpearExecutor(void)
{
    task *tp = CreateElementalTask(0, LEV_3, EffectChaosSpearExecutor, player_chaos_spear_effects_effectchaosspearexecutor_text);
    AfterimageWork *work;

    if (!tp) {
        return tp;
    }

    work = (AfterimageWork *)MAlloc(sizeof(*work));
    if (!work) {
        DestroyTask(tp);
        return NULL;
    }

    tp->awp = (anywk *)work;
    tp->disp = EffectChaosSpearExecutor_Display;
    return tp;
}
/** Uses the target character's body attachment to place the spear along the chosen direction. */
void CreateChaosSpearEffect(s32 texturePlayer, s32 positionPlayer, s32 index, const NJS_ANGLE3 *angle)
{
    NJS_VECTOR direction;
    task *tp = CreateChaosSpearExecutor();
    AfterimageWork *work;
    playerwk *player;
    if (tp) {
        work = (AfterimageWork *)tp->awp;
        work->texturePlayer = texturePlayer;
        work->positionPlayer = positionPlayer;
        work->angle = *angle;
        direction = chaosSpearLocalLaunchVelocity;
        njPushMatrixEx();
        njUnitMatrix(0);
        njRotateXYZ(0, angle->x, angle->y, angle->z);
        njCalcVector(0, &direction, &work->velocity);
        njPopMatrixEx();
        work->displacement.x = -8.0f * work->velocity.x;
        work->displacement.y = -8.0f * work->velocity.y;
        work->displacement.z = -8.0f * work->velocity.z;
        player = playerpwp[work->positionPlayer];
        switch (player->basechar) {
        case PLNO_TAILS_WALKER:
        case PLNO_EGG_WALKER:
            work->position = player->user0_pos;
            break;
        case PLNO_SONIC:
        case PLNO_SHADOW:
        case PLNO_KNUCKLES:
        case PLNO_ROUGE:
        default:
            work->position = player->root_pos;
            break;
        }
        njAddVector(&work->position, &work->displacement);
        work->opacity = 0.0f;
        if (index > 4) work->timer = (-index * 3) - 12;
        else work->timer = -index * 3;
    }
}
/** Updates the spear from its target's attachment during the opening animation frames. */
void EffectChaosSpearExecutor(task *tp)
{
    AfterimageWork *work = (AfterimageWork *)tp->awp;
    playerwk *player;
    s16 old = work->timer++;
    if (old >= 24) {
        work->timer = 0;
        tp->exec = FadeChaosSpearAfterimage;
        return;
    }
    if (work->timer >= 0 && work->timer <= 7) {
        njAddVector(&work->displacement, &work->velocity);
        player = playerpwp[work->positionPlayer];
        switch (player->basechar) {
        case PLNO_TAILS_WALKER:
        case PLNO_EGG_WALKER:
            work->position = player->user0_pos;
            break;
        case PLNO_SONIC:
        case PLNO_SHADOW:
        case PLNO_KNUCKLES:
        case PLNO_ROUGE:
        default:
            work->position = player->root_pos;
            break;
        }
        njAddVector(&work->position, &work->displacement);
    }
}

void FadeChaosSpearAfterimage(task *tp)
{
    AfterimageWork *work = (AfterimageWork *)tp->awp;
    if (work->opacity <= -1.0f) FreeTask(tp);
    else work->opacity = ApproachFloat(work->opacity, -1.0f, 0.16f);
}
/** Draws the spear after its start delay with its assigned heading and pitch. */
void EffectChaosSpearExecutor_Display(task *tp)
{
    AfterimageWork *work = (AfterimageWork *)tp->awp;
    if (work->timer >= 0) {
        njDisableFog();
        gjSetFog();
        constant_material_set(work->opacity, -0.5f, -0.5f, -0.5f);
        njSetTexture(((sonicwk *)playertp[work->texturePlayer]->awp)->tlist);
        njPushMatrixEx();
        njTranslateEx(&work->position);
        njRotateXYZ(NULL, work->angle.x, work->angle.y, 0);
        njCnkDrawCachedObject(playerObjectCatalog[101].obj);
        njPopMatrixEx();
        constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
        njEnableFog();
        gjSetFog();
    }
}

const NJS_VECTOR chaosSpearLocalLaunchVelocity = {
ASSET_create_chaos_spear_effect_z_offset_minus_6
};
const char player_chaos_spear_effects_effectchaosspearexecutor_text[] ATTRIBUTE_ALIGN(4) = "EffectChaosSpearExecutor";

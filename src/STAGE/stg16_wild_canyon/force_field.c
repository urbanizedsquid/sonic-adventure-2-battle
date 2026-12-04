/** Wild Canyon's force-field placements and the wind strength used by them. */


#include <include/STAGE/stg16_wild_canyon/particle.h>
#include <samt/sonic/player.h>

extern s32 CheckRangeOut(task *tp);
extern void DisplayForceField(task *tp);
extern void ExecuteForceField(task *tp);
extern void FreeCanyonParticle(Stg16Particle *particle);

void DestroyForceField(task *tp);

void ForceFieldNoop(task *tp)
{
}

void ObjectWind(task *tp)
{
    if (CheckRangeOut(tp))
        return;

    tp->disp = DisplayForceField;
    tp->exec = ExecuteForceField;
    tp->dest = DestroyForceField;
    tp->fwp = NULL;
    tp->twp->wtimer = 0;
    tp->work.l = 0;
    tp->twp->smode = 0;
    tp->twp->btimer = 0;
    tp->twp->ang.z = 0;
    tp->awp->work.f[0] = playertwp[0]->pos.y;
    tp->awp->work.f[1] = playertwp[0]->pos.y;
    if (sa2GameState.TWO_PLAYER) {
        tp->awp->work.f[2] = playertwp[1]->pos.y;
        tp->awp->work.f[3] = playertwp[1]->pos.y;
    }
}

void DestroyForceField(task *tp)
{
    while (tp->fwp)
        FreeCanyonParticle((Stg16Particle *)(void *)tp->fwp);
}



/** Local wind-strength calculation for Wild Canyon force fields. */
#include "assets/stg16D/force_field.inc"

#include <MAIN/game_state.h>
#include <samt/ninja/njmath.h>
#include <samt/sonic/player.h>
#include <samt/sonic/task.h>

struct Task;
extern float wild_canyon_force_field_wind_strength_scale;
const float wild_canyon_canyon_wind_reference_height_ratio[1] = {1.5f}, wild_canyon_get_canyon_wind_strength_float_half[1] = {0.5f};
extern const float wild_canyon_get_canyon_wind_strength_float_quarter[1];
float GetCanyonWindStrength(struct Task *parent, int player)
{
    float factor = wild_canyon_force_field_wind_strength_scale * (wild_canyon_canyon_wind_reference_height_ratio[0] - (playertwp[player]->pos.y - ((task *)parent)->twp->pos.y) / ((task *)parent)->twp->scl.y);
    float wave = 1.0f + njCos((Angle)(sa2GameState.stageFrameCount << 10));
    wave *= wild_canyon_get_canyon_wind_strength_float_quarter[0];
    return factor * (wild_canyon_get_canyon_wind_strength_float_half[0] + wave);
}

const float wild_canyon_get_canyon_wind_strength_float_quarter[1] = {
ASSET_wild_canyon_get_canyon_wind_strength_float_quarter
};


#include <include/STAGE/stg16_wild_canyon/force_field.h>
extern double __frsqrte(double);
inline f32 sqrtf(f32 x);

void ExecuteForceField(task *tp)
{
    taskwk *work = tp->twp;
    taskwk *field;
    Stg16Particle *particle;
    u8 *modeFrames;
    s32 player;
    s32 playerBit;
    s32 fieldKind;
    Angle emissionAngle;
    f32 dx;
    f32 dz;
    f32 distance;
    f32 directionScale;
    f32 previousY;
    f32 planarRadius;

    NJS_VECTOR force;
    NJS_VECTOR direction;
    f32 baseRadius;
    f32 radiusDifference;
    f32 height;
    f32 baseY;
    f32 emissionRadius;
    f32 apexY;

    if (CheckRangeOut(tp))
        return;

    for (player = 0; player <= 1; ++player) {
        if (playertwp[player] != NULL && (player != 1 || sa2GameState.TWO_PLAYER != 0)) {
            if (player == 0)
                modeFrames = (u8 *)&tp->twp->smode;
            else
                modeFrames = &tp->twp->btimer;

            dx = playertwp[player]->pos.x - work->pos.x;
            distance = dx * dx;
            dz = playertwp[player]->pos.z - work->pos.z;
            dz *= dz;
            distance = sqrtf(distance + dz);
            field = tp->twp;
            baseRadius = field->scl.x;
            radiusDifference = baseRadius - field->scl.z;
            fieldKind = field->ang.x & 1;

            if ((fieldKind == 0 && 600.0f > playertwp[player]->pos.y && radiusDifference != 0.0f)
                || (fieldKind != 0 && radiusDifference != 0.0f)) {
                height = field->scl.y;
                baseY = work->pos.y;
                if (height + baseY > 600.0f)
                    force.z = baseRadius * ((600.0f - baseY) / radiusDifference);
                else
                    force.z = baseRadius * (height / radiusDifference);

                if (baseY - 2.0f <= playertwp[player]->pos.y
                    && playertwp[player]->pos.y <= 2.0f + (baseY + height)
                    && distance < (baseRadius / (force.z + baseY)) * ((force.z + baseY) - playertwp[player]->pos.y)) {
                    if ((field->ang.z & (playerBit = 1 << player)) == 0)
                        SetPlayerRumble(0, wild_canyon_smoke_texture_registry_signed_words_6, wild_canyon_smoke_texture_registry_signed_words_7, ForceFieldVibrationState);
                    tp->twp->ang.z |= playerBit;
                    force.y = GetCanyonWindStrength((struct Task *)tp, player);
                    direction.x = work->pos.x - playertwp[player]->pos.x;
                    apexY = work->pos.y + force.z;
                    direction.y = apexY - playertwp[player]->pos.y;
                    direction.z = work->pos.z - playertwp[player]->pos.z;
                    njUnitVector(&direction);
                    force.x = 2.5f * (direction.x * (directionScale = force.y / direction.y));
                    force.z = 2.5f * (direction.z * directionScale);

                    if (playertwp[player]->mode == 0x4E)
                        SetVelocityP(player, 0.0f, wild_canyon_smoke_texture_registry_float_values_3 * playermwp[player]->spd.y, 0.0f);
                    if (playertwp[player]->mode == 6 || playertwp[player]->mode == 0x4E
                        || (playertwp[player]->mode == 0x3B && playerpwp[player]->spd.x < wild_canyon_smoke_texture_registry_float_values_1)) {
                        if (*modeFrames < 0x7F)
                            ++*modeFrames;
                    } else if ((playerPeripheralPorts[player]->on & 4) == 0) {
                        *modeFrames = 0;
                    }

                    if (playermwp[player]->spd.y > wild_canyon_smoke_texture_registry_float_two_1 || *modeFrames >= wild_canyon_smoke_texture_registry_signed_words_1) {
                        playertwp[player]->flag |= 0x1000;
                        playertwp[player]->smode = 8;
                        if ((playerPeripheralPorts[player]->on & 4) == 0)
                            *modeFrames = 0;
                    }
                    if (playertwp[player]->mode == 0x3B && playertwp[player]->smode != 8) {
                        SetPlayerAcceleration(player, 0.0f, force.y * wild_canyon_smoke_texture_registry_float_values_2, 0.0f);
                    } else {
                        SetPlayerAcceleration(player, force.x, force.y, force.z);
                        if (playertwp[player]->mode == 0xA
                            && ((playerpwp[player]->m.last_nframe <= 0.0f
                                 && 0.0f < playerpwp[player]->m.nframe && player == 0
                                 && playertwp[0]->pos.y - tp->awp->work.f[1] < wild_canyon_smoke_texture_registry_float_two_2)
                                || (player == 1
                                    && playertwp[1]->pos.y - tp->awp->work.f[3] < wild_canyon_smoke_texture_registry_float_two_2))) {
                            CreateVibSlight(player, wild_canyon_smoke_texture_registry_signed_words_2, wild_canyon_smoke_texture_registry_signed_words_3,
                                            wild_canyon_smoke_texture_registry_signed_words_4, wild_canyon_smoke_texture_registry_signed_words_5);
                        }
                    }

                    if (playermwp[player] != NULL && playermwp[player]->spd.y > wild_canyon_smoke_texture_registry_float_three
                        && (player == 0 || (player == 1 && sa2GameState.TWO_PLAYER != 0)))
                        playermwp[player]->spd.y = wild_canyon_smoke_texture_registry_float_three;
                    if (playermwp[player] != NULL && playermwp[player]->acc.y > wildcanyon_stonehead_texture_float_value
                        && (player == 0 || (player == 1 && sa2GameState.TWO_PLAYER != 0)))
                        playermwp[player]->acc.y = wildcanyon_stonehead_texture_float_value;
                    if (playertwp[player] != NULL && playertwp[player]->pos.y > wildcanyon_stonehead_texture_float_value_2
                        && (player == 0 || (player == 1 && sa2GameState.TWO_PLAYER != 0)))
                        playertwp[player]->pos.y = wildcanyon_stonehead_texture_float_value_2;
                } else {
                    field->ang.z &= ~(1 << player);
                }
            } else {
                f32 playerY;
                const taskwk *origin;
                if ((origin = work)->pos.y - 2.0f <= (playerY = playertwp[player]->pos.y)
                    && playerY <= 2.0f + (origin->pos.y + field->scl.y)) {
                    if ((fieldKind == 0 && distance < baseRadius - 20.0f)
                        || (fieldKind != 0 && distance < baseRadius)) {
                        if ((field->ang.z & (playerBit = 1 << player)) == 0)
                            SetPlayerRumble(0, wild_canyon_smoke_texture_registry_signed_words_6, wild_canyon_smoke_texture_registry_signed_words_7, ForceFieldVibrationState);
                        tp->twp->ang.z |= playerBit;
                        force.z = GetCanyonWindStrength((struct Task *)tp, player);

                        if (playertwp[player]->mode == 0x4E)
                            SetVelocityP(player, 0.0f, wild_canyon_smoke_texture_registry_float_values_3 * playermwp[player]->spd.y, 0.0f);
                        if (playertwp[player]->mode == 6 || playertwp[player]->mode == 0x4E
                            || (playertwp[player]->mode == 0x3B && playerpwp[player]->spd.x < wild_canyon_smoke_texture_registry_float_values_1)) {
                            if (*modeFrames < 0x7F)
                                ++*modeFrames;
                        } else if ((playerPeripheralPorts[player]->on & 4) == 0) {
                            *modeFrames = 0;
                        }

                        if (playermwp[player]->spd.y > wild_canyon_smoke_texture_registry_float_two_1 || *modeFrames >= wild_canyon_smoke_texture_registry_signed_words_1) {
                            playertwp[player]->flag |= 0x1000;
                            playertwp[player]->smode = 8;
                            if ((playerPeripheralPorts[player]->on & 4) == 0)
                                *modeFrames = 0;
                        }
                        if (playertwp[player]->mode == 0x3B && playertwp[player]->smode != 8) {
                            SetPlayerAcceleration(player, 0.0f, force.z * wild_canyon_smoke_texture_registry_float_values_2, 0.0f);
                        } else {
                            SetPlayerAcceleration(player, 0.0f, force.z, 0.0f);
                            if (playertwp[player]->mode == 0xA
                                && ((playerpwp[player]->m.nframe == 0.0f && player == 0
                                     && playertwp[0]->pos.y - tp->awp->work.f[1] < wild_canyon_smoke_texture_registry_float_two_2)
                                    || (player == 1
                                        && playertwp[1]->pos.y - tp->awp->work.f[3] < wild_canyon_smoke_texture_registry_float_two_2))) {
                                CreateVibSlight(player, wild_canyon_smoke_texture_registry_signed_words_2, wild_canyon_smoke_texture_registry_signed_words_3,
                                                wild_canyon_smoke_texture_registry_signed_words_4, wild_canyon_smoke_texture_registry_signed_words_5);
                            }
                        }

                        if (playermwp[player] != NULL && playermwp[player]->spd.y > wild_canyon_smoke_texture_registry_float_three
                            && (player == 0 || (player == 1 && sa2GameState.TWO_PLAYER != 0)))
                            playermwp[player]->spd.y = wild_canyon_smoke_texture_registry_float_three;
                        if (playermwp[player] != NULL && playermwp[player]->acc.y > wildcanyon_stonehead_texture_float_value
                            && (player == 0 || (player == 1 && sa2GameState.TWO_PLAYER != 0)))
                            playermwp[player]->acc.y = wildcanyon_stonehead_texture_float_value;
                        if (playertwp[player] != NULL && playertwp[player]->pos.y > wildcanyon_stonehead_texture_float_value_2
                            && (player == 0 || (player == 1 && sa2GameState.TWO_PLAYER != 0)))
                            playertwp[player]->pos.y = wildcanyon_stonehead_texture_float_value_2;
                    } else {
                        field->ang.z &= ~(1 << player);
                    }
                } else {
                    field->ang.z &= ~(1 << player);
                }
            }
            if ((tp->twp->ang.z & (1 << player)) == 0)
                *modeFrames = 0;
        }
    }

    field = tp->twp;
    /* Multiplayer can consume both random draws. */
    if ((field->ang.x & 1) == 0 && (s32)(field->wtimer - tp->work.l) < 100
        && ((0.000030517578125f * (f32)rand() < wildcanyon_stonehead_texture_float_value_3 && sa2GameState.TWO_PLAYER == 0)
            || (0.000030517578125f * (f32)rand() < wildcanyon_stonehead_texture_float_value_4 && sa2GameState.TWO_PLAYER != 0))) {
        NJS_POINT3 point;

        baseRadius = tp->twp->scl.z;
        if (baseRadius > 5.0f)
            emissionRadius = baseRadius - 5.0f;
        else
            emissionRadius = baseRadius;
        planarRadius = emissionRadius * njCos((s32)(16384.0f * (0.000030517578125f * (f32)rand())));
        emissionAngle = (s32)(65536.0f * (0.000030517578125f * (f32)rand()));
        point.x = work->pos.x + planarRadius * njCos(emissionAngle);
        point.y = work->pos.y - 40.0f;
        point.z = work->pos.z + planarRadius * njSin(emissionAngle);
        CreateCanyonParticle(tp, &point);
    }

    for (particle = (Stg16Particle *)tp->fwp; particle != NULL; particle = particle->next)
        UpdateCanyonParticle(particle);

    previousY = tp->awp->work.f[1];
    if (previousY != playertwp[0]->pos.y) {
        tp->awp->work.f[0] = previousY;
        tp->awp->work.f[1] = playertwp[0]->pos.y;
    }
    if (sa2GameState.TWO_PLAYER != 0) {
        previousY = tp->awp->work.f[3];
        if (previousY != playertwp[1]->pos.y) {
            tp->awp->work.f[2] = previousY;
            tp->awp->work.f[3] = playertwp[1]->pos.y;
        }
    }
}

void DisplayForceField(task *tp)
{
    Stg16Particle *particle;

    for (particle = (Stg16Particle *)tp->fwp; particle != NULL; particle = particle->next)
        DrawCanyonParticle(particle);
}
// Use three Newton iterations for positive inputs and pass other values through.
inline float sqrtf(float x)
{
    // The SDK sqrtf rounds through single-precision memory before returning.
    volatile float rounded;

    if (x > 0.0f) {
        double guess = __frsqrte((double)x);
        guess = 0.5 * guess * (3.0 - guess * guess * x);
        guess = 0.5 * guess * (3.0 - guess * guess * x);
        guess = 0.5 * guess * (3.0 - guess * guess * x);
        rounded = (float)(x * guess);
        return rounded;
    }
    return x;
}

s32 ForceFieldVibrationState;

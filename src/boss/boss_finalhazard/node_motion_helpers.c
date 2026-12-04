#include "assets/Boss_Last2D/node_motion_helpers.inc"

#include <include/boss/boss_finalhazard/node.h>
f32 atan2f(f32, f32);
f32 sqrtf(f32);

extern u32 finalHazardNodeMotionRandomSeed;
extern const f32 BossLast2NodeMotionHelpersFloatConstant_01;
extern const f64 BossLast2NodeMotionHelpersDoubleConstant;
extern const f32 BossLast2NodeMotionHelpersFloatConstant_02;
extern const f32 BossLast2NodeMotionHelpersFloatConstant_03;
extern const f32 BossLast2NodeMotionHelpersFloatValues[2];

void SetBossVectorLength(NJS_VECTOR *source, f32 length, NJS_VECTOR *result)
{
    NJS_VECTOR vector = *source;

    if (BossLast2NodeMotionHelpersFloatConstant_01 == length) {
        *result = vector;
    } else if (njScalor(&vector) == BossLast2NodeMotionHelpersFloatConstant_01) {
        *result = vector;
    } else {
        njUnitVector(&vector);
        vector.x *= length;
        vector.y *= length;
        vector.z *= length;
        *result = vector;
    }
}

void AdvanceBossRandomSeed(void)
{
    u32 seed = finalHazardNodeMotionRandomSeed;
    seed *= 0x41C64E6DU;
    srand(seed + 12345);
    finalHazardNodeMotionRandomSeed = seed + 12345;
}

Angle GetBossYawToPoint(task *tp, const NJS_POINT3 *target)
{
    const NJS_POINT3 *position = &tp->twp->pos;
    return (Angle)(BossLast2NodeMotionHelpersDoubleConstant *
                   atan2f(target->x - position->x, target->z - position->z));
}

Angle BL2GetPitchToPoint(task *tp, const NJS_POINT3 *target, Angle offset)
{
    const NJS_POINT3 *position = &tp->twp->pos;
    f32 x = target->x - position->x;
    f32 squared = x * x;
    f32 z = target->z - position->z;
    Angle pitch = (Angle)(BossLast2NodeMotionHelpersDoubleConstant *
                          atan2f(sqrtf(squared + z * z), target->y - position->y));
    return pitch + offset;
}

s32 BossAttackExceedsDefense(task *tp, const CCL_HIT_INFO *hit)
{
    s32 otherDamage;

    if (!hit || !tp) {
        return 0;
    }
    otherDamage = (s32)CCL_GetDefensePower(hit->hit_tp, hit->hit_num);
    if ((s32)CCL_GetAttackPower(tp, hit->my_num) > otherDamage) {
        return 1;
    }
    return 0;
}

void BL2ApplyPlayerImpulse(NJS_VECTOR *direction, f32 length)
{
    if (!direction) {
        s8 player = BossLast2TransitionTaskLast2TransitionPointer->player;
        f32 z;
        if (player == 0)
            z = length;
        else
            z = -length;
        SetVelocityP(player, BossLast2NodeMotionHelpersFloatConstant_01,
                     playertwp[player]->pos.y > BossLast2NodeMotionHelpersFloatConstant_02
                         ? BossLast2NodeMotionHelpersFloatConstant_03
                         : BossLast2NodeMotionHelpersFloatValues[0],
                     z);
    } else {
        NJS_VECTOR vector = *direction;
        f32 y = vector.y;
        SetBossVectorLength(&vector, length, &vector);
        SetVelocityP(BossLast2TransitionTaskLast2TransitionPointer->player, vector.x, y, vector.z);
    }
}

const f32 BossLast2NodeMotionHelpersFloatConstant_01 =
    ASSET_BossLast2NodeMotionHelpersFloatConstant_01;
const f64 BossLast2NodeMotionHelpersDoubleConstant = ASSET_BossLast2NodeMotionHelpersDoubleConstant;
const f32 BossLast2NodeMotionHelpersFloatConstant_02 =
    ASSET_BossLast2NodeMotionHelpersFloatConstant_02;
const f32 BossLast2NodeMotionHelpersFloatConstant_03 =
    ASSET_BossLast2NodeMotionHelpersFloatConstant_03;
const f32 BossLast2NodeMotionHelpersFloatValues[2] = {ASSET_BossLast2NodeMotionHelpersFloatValues};

#include "OBJECT/chunk_geometry.h"
#include <include/boss/boss_finalhazard/node.h>
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[81];
    Uint32 end;
} CnkNormalStream81;
size_assert(CnkNormalStream81, 1956);
extern Sint16 boss_last2_node_effects_polygons[515];
extern CnkNormalStream81 boss_last2_node_effects_vertices;
extern NJS_CNK_MODEL BossLast2NodeEffectsModel;
extern NJS_CNK_OBJECT BossLast2NodeEffectsObject;

Sint16 boss_last2_node_effects_polygons[515] = {ASSET_boss_last2_node_effects_polygons};

CnkNormalStream81 boss_last2_node_effects_vertices = {ASSET_boss_last2_node_effects_vertices};

NJS_CNK_MODEL BossLast2NodeEffectsModel = {
#include "assets/Boss_Last2D/BossLast2NodeEffectsModel.inc"
    BossLast2NodeEffectsModel_fields_0((Sint32 *)&boss_last2_node_effects_vertices,
                                       boss_last2_node_effects_polygons)};

NJS_CNK_OBJECT BossLast2NodeEffectsObject = {
#include "assets/Boss_Last2D/BossLast2NodeEffectsObject.inc"
    BossLast2NodeEffectsObject_fields_0(&BossLast2NodeEffectsModel, NULL, NULL)};

Last2NodePlacement BossLast2NodeEffectsLast2NodePlacementValues[2][8] = {
    {
        {0, {-23665, -728, 32768}, {20.0f, -15.0f, 24.0f}},
        {1, {-10922, -1456, 32768}, {18.0f, 27.0f, 35.0f}},
        {2, {-26032, -2730, -30583}, {68.0f, -36.0f, 43.0f}},
        {3, {-10194, -3640, 31857}, {153.0f, 48.0f, 72.0f}},
        {3, {-28034, -5643, 32403}, {117.0f, -60.0f, 85.0f}},
        {3, {-15837, -3094, 32768}, {72.0f, -12.0f, 134.0f}},
        {3, {-25486, -1092, -35498}, {10.0f, -39.0f, 115.0f}},
        {3, {-8374, -3276, 32768}, {29.0f, 48.0f, 109.0f}},
    },
    {
        {0, {20753, 1092, 32768}, {25.0f, -8.0f, -20.0f}},
        {1, {19296, 2184, 33678}, {23.0f, -12.0f, -31.0f}},
        {2, {6917, 2002, -36044}, {64.0f, 47.0f, -32.0f}},
        {3, {26578, 2912, 35134}, {125.0f, -42.0f, -76.0f}},
        {3, {10922, 1820, -36044}, {100.0f, 49.0f, -90.0f}},
        {3, {19296, 0, -36408}, {40.0f, -4.0f, -114.0f}},
        {3, {9102, 728, 32768}, {14.0f, 63.0f, -90.0f}},
        {4, {23665, -2184, -2912}, {38.0f, 14.0f, -33.0f}},
    },
};

u8 BossLast2NodeEffectsByteValues[2][8] = {ASSET_BossLast2NodeEffectsByteValues};

f32 BossLast2NodeEffectsFloatValues_01[3] = {ASSET_BossLast2NodeEffectsFloatValues_01};

#undef CNK_COLOR32

/* Boss_Last2D node and particle effects. */
#include <include/boss/boss_finalhazard/node.h>
#include <include/boss/boss_finalhazard/model_tracking.h>

extern const f64 BossLast2NodeEffectsDoubleConstant;
extern const f32 BossLast2NodeEffectsFloatConstant_29;
extern const f32 BossLast2NodeEffectsFloatConstant_30;
extern const f32 BossLast2NodeEffectsFloatConstant_31;
extern const f32 BossLast2NodeEffectsFloatConstant_32;
extern const f32 finalhazardWeakPointCollisionRange;
extern const NJS_POINT3 BossLast2NodeEffectsPositions_02;
extern const NJS_POINT3 BossLast2NodeEffectsPositions_03;
extern const NJS_VECTOR BossLast2NodeEffectsVectors_02;
extern const NJS_VECTOR BossLast2NodeEffectsVectors_03;
extern NJS_CNK_OBJECT BossLast2NodeEffectsObject;
extern u8 BossLast2NodeEffectsByteValues[2][8];
extern NJS_TEXLIST boss_last2_timed_effect_texture_registry_texture_list;

f32 BossLast2NodeEffectsFloatValues_02[12] = {ASSET_BossLast2NodeEffectsFloatValues_02};
NJS_TEXANIM BossLast2NodeEffectsTextureAnimation = {ASSET_BossLast2NodeEffectsTextureAnimation};
NJS_SPRITE BossLast2NodeEffectsNjsSprite = {
#include "assets/Boss_Last2D/BossLast2NodeEffectsNjsSprite.inc"
    BossLast2NodeEffectsNjsSprite_fields_0(&boss_last2_timed_effect_texture_registry_texture_list,
                                           NULL)};

char boss_last2_bl2_weak_ptcl_exec_name[] = {ASSET_boss_last2_bl2_weak_ptcl_exec_name};

const CCL_INFO BossLast2NodeEffectsCollisionShapes = {ASSET_BossLast2NodeEffectsCollisionShapes};

void BL2WeakPointProximitySound(task *tp)
{
    taskwk *work = tp->twp;
    f32 distance;
    s16 oldFlags;
    s16 flags;
    s16 pitch;

    distance = PointDistance(&playertwp[BossLast2TransitionTaskLast2TransitionPointer->player]->pos,
                             &work->pos);
    /* Retail loads the flags after the distance call. */
    oldFlags = work->flag;
    flags = oldFlags & (s16)~0x100;
    if (distance < 300.0f)
        flags |= 0x100;
    else
        flags &= (s16)~0x100;
    if (!(oldFlags & 0x100) && (flags & 0x100)) {
        SE_CallV2_Timer(0x11, tp, 1, 0x46, 0x78, &boss_last2_model_tracking_positions[18]);
        pitch = (s16)(16383.0f * njSin((Angle)(65536.0f * (0.000030517578125f * (f32)rand()))));
        SE_SetVoicePitch(tp, 0x11, pitch);
    }
    work->flag = flags;
}

s8 BL2ChooseWeakPointIndex(s8 excluded)
{
    s8 count;
    s8 result;
    s32 chosen;
    s8 index;
    f32 random;

    if (excluded < 0)
        count = 8;
    else
        count = 7;
    random = 0.000030517578125f * (f32)rand();
    chosen = (s32)njRoundOff((f32)count * random);
    for (result = 0, index = 0; index < count; ++index) {
        if (index == excluded)
            ++result;
        if ((s8)chosen == index)
            return result;
        ++result;
    }
    /* rand() is at most 32767, so the selected index is always below count. */
}

const NJS_POINT3 BossLast2NodeEffectsPositions_01 = {ASSET_BossLast2NodeEffectsPositions_01};
const NJS_VECTOR BossLast2NodeEffectsVectors_01 = {ASSET_BossLast2NodeEffectsVectors_01};

void BL2UpdateWeakPointPlacement(task *tp, s8 group, s8 index)
{
    taskwk *work = tp->twp;
    Last2NodeWork *node = (Last2NodeWork *)tp->awp;
    Last2NodePlacement *placement;
    const NJS_ANGLE3 *rotation;
    NJS_POINT3 origin;
    NJS_POINT3 point;
    NJS_VECTOR direction;
    NJS_VECTOR transformed;

    if (group < 0 || index < 0)
        return;
    placement = &BossLast2NodeEffectsLast2NodePlacementValues[group][index];
    origin = BossLast2NodeEffectsPositions_01;
    njPushUnitMatrix();
    rotation = &placement->angles;
    njSetMatrix(NULL, &boss_last2_model_tracking_matrix[placement->matrix]);
    njTranslateEx(&placement->position);
    njRotateEx(rotation, 0);
    njCalcPoint(NULL, &origin, &point);
    njCalcPoint(&boss_actor_matrix_state, &point, &work->pos);
    direction = BossLast2NodeEffectsVectors_01;
    njCalcVector(NULL, &direction, &transformed);
    AddVectors(&work->pos, &transformed, &node->point);
    njPopMatrixEx();
}

void BL2CheckWeakPointHit(task *tp)
{
    taskwk *work = tp->twp;
    Last2NodeWork *node = (Last2NodeWork *)tp->awp;
    CCL_HIT_INFO *hit;
    s32 damage;
    NJS_VECTOR direction;
    const Last2NodePlacement *placement;

    if (!(work->flag & 4)) {
        hit = CCL_IsHitPlayerEx(tp);
        if (hit != NULL) {
            damage = (s32)CCL_GetAttackPower(hit->hit_tp, hit->hit_num);
            if ((s32)CCL_GetDefensePower(tp, 0) < damage) {
                SubtractVectors(
                    &playertwp[BossLast2TransitionTaskLast2TransitionPointer->player]->pos,
                    &work->pos, &direction);
                njUnitVector(&direction);
                direction.x *= 5.0f;
                direction.y = BossLast2NodeEffectsFloatConstant_01;
                direction.z *= 5.0f;
                BL2ApplyPlayerImpulse(&direction, BossLast2NodeEffectsFloatConstant_02);
                CCL_SetAttackPower(tp, 0, 0);
                CCL_SetDefensePower(tp, 0, 3);
                placement = &BossLast2NodeEffectsLast2NodePlacementValues[node->group][node->index];
                CreateBL2WeakParticleEmitter(tp, &node->point, &placement->angles);
                work->flag |= 4;
                work->wtimer = 0x5A;
                SE_Call(0, NULL, 0, 0);
                SE_SetVoiceVolume(NULL, 0, 0x7F);
                work->mode = 5;
            }
        }
    }
}

void BL2WeakPointEmerge(task *tp)
{
    taskwk *work = tp->twp;
    Last2NodeWork *node = (Last2NodeWork *)tp->awp;
    s16 volume;
    f32 value;

    node->level += BossLast2NodeEffectsFloatValues_01[0];
    work->scl.y += BossLast2NodeEffectsFloatValues_01[0];
    if ((value = work->scl.y) >= BossLast2NodeEffectsFloatConstant_03)
        work->scl.y = BossLast2NodeEffectsFloatConstant_03;
    BL2UpdateWeakPointPlacement(tp, node->group, node->index);
    volume =
        BossLast2NodeEffectsFloatConstant_04 + BossLast2NodeEffectsFloatConstant_05 * node->level;
    if ((s16)volume < -128)
        volume = -128;
    if ((s16)volume > 70)
        volume = 70;
    SE_CallV2_Timer(5, tp, 1, volume, 5, &work->pos);
    if ((value = node->level) >= BossLast2NodeEffectsFloatConstant_01) {
        node->level = BossLast2NodeEffectsFloatConstant_01;
        work->ang.x = 0;
        work->scl.y = BossLast2NodeEffectsFloatConstant_03;
        work->scl.z = BossLast2NodeEffectsFloatConstant_03;
        work->scl.x = BossLast2NodeEffectsFloatConstant_03;
        node->angles.x = 0;
        node->angles.y = 0;
        node->angles.z = 0x4000;
        node->control = 0;
        node->amplitude = BossLast2NodeEffectsFloatConstant_01;
        CCL_SetAttackPower(tp, 0, 1);
        CCL_SetDefensePower(tp, 0, 0);
        work->mode = 2;
        work->smode = 0;
    }
}

void BL2WeakPointPulse(task *tp)
{
    taskwk *work = tp->twp;
    Last2NodeWork *node = (Last2NodeWork *)tp->awp;
    f32 random;
    f32 step;

    node->level = BossLast2NodeEffectsFloatConstant_06 * njSin(work->ang.x);
    work->ang.x = (Angle)((u32)work->ang.x + 0x400UL);
    BL2UpdateWeakPointPlacement(tp, node->group, node->index);
    random = 0.000030517578125f * (f32)rand();
    node->control = (Angle)(finalhazardWeakPointControlAngleBase +
                            finalhazardWeakPointControlAngleBase * random);
    if (node->control > 0x10000)
        node->control = (Angle)((u32)node->control - 0x10000UL);
    step = finalhazardWeakPointPulseAmplitudeVariation * njSin(node->control);
    node->amplitude = finalhazardWeakPointPulseAmplitudeBase + step;
    random = 0.000030517578125f * (f32)rand();
    step = finalhazardWeakPointYawStepRandomRange * random;
    step = finalhazardWeakPointYawStepBase + step;
    node->angles.y = (Angle)((f32)node->angles.y + step);
    if (node->angles.y > 0x10000)
        node->angles.y = (Angle)((u32)node->angles.y - 0x10000UL);
    random = 0.000030517578125f * (f32)rand();
    step = finalhazardWeakPointPitchStepRandomRange * random;
    step = finalhazardWeakPointPitchStepBase + step;
    node->angles.x = (Angle)((f32)node->angles.x + step);
    if (node->angles.x > 0x10000)
        node->angles.x = (Angle)((u32)node->angles.x - 0x10000UL);
    random = 0.000030517578125f * (f32)rand();
    step = finalhazardWeakPointRollStepRandomRange * random;
    step = finalhazardWeakPointRollStepBase + step;
    node->angles.z = (Angle)((f32)node->angles.z + step);
    if (node->angles.z > 0x10000)
        node->angles.z = (Angle)((u32)node->angles.z - 0x10000UL);
    step = finalhazardWeakPointHorizontalScaleAmplitude * njSin(node->angles.x);
    work->scl.x = BossLast2NodeEffectsFloatConstant_03 + step;
    step = node->amplitude * njSin(node->angles.y);
    work->scl.y = BossLast2NodeEffectsFloatConstant_03 + step;
    step = finalhazardWeakPointHorizontalScaleAmplitude * njCos(node->angles.z);
    work->scl.z = BossLast2NodeEffectsFloatConstant_03 + step;
    SE_CallV2_Timer(5, tp, 1, 70, 5, &work->pos);
    BL2WeakPointProximitySound(tp);
}

void BL2WeakPointRetract(task *tp)
{
    taskwk *work = tp->twp;
    Last2NodeWork *node = (Last2NodeWork *)tp->awp;
    CCL_INFO *info;
    s16 volume;
    f32 value;

    node->level -= BossLast2NodeEffectsFloatValues_01[2];
    work->scl.y -= BossLast2NodeEffectsFloatValues_01[2];
    if ((value = work->scl.y) < BossLast2NodeEffectsFloatConstant_01)
        work->scl.y = BossLast2NodeEffectsFloatConstant_01;
    volume =
        BossLast2NodeEffectsFloatConstant_17 + BossLast2NodeEffectsFloatConstant_05 * node->level;
    if ((s16)volume < -128)
        volume = -128;
    if ((s16)volume > 60)
        volume = 60;
    SE_CallV2_Timer(5, tp, 1, volume, 5, &work->pos);
    BL2UpdateWeakPointPlacement(tp, node->group, node->index);
    if ((value = node->level) <= finalhazardWeakPointRetractedLevel) {
        node->level = finalhazardWeakPointRetractedLevel;
        work->scl.y = BossLast2NodeEffectsFloatConstant_01;
        work->scl.x = BossLast2NodeEffectsFloatConstant_03;
        work->scl.z = BossLast2NodeEffectsFloatConstant_03;
        node->amplitude = BossLast2NodeEffectsFloatConstant_01;
        node->control = 0;
        if (node->next_index >= 0) {
            info = CCL_GetInfo(tp, 0);
            info->attr &= ~0x10UL;
            node->group = node->next_group;
            node->index = node->next_index;
            node->next_index = -1;
            node->next_group = -1;
            BL2SetCameraAdjust();
            work->mode = 1;
            work->smode = 0;
        } else {
            info = CCL_GetInfo(tp, 0);
            info->attr |= 0x10;
            work->mode = 4;
            work->smode = 0;
        }
        BL2ResetWeakPointCollision(tp);
    }
}

void BL2WeakPointDamage(task *tp)
{
    taskwk *work = tp->twp;
    Last2NodeWork *node = (Last2NodeWork *)tp->awp;
    f32 step;
    s16 volume;

    node->level = finalhazardWeakPointDamageLevelAmplitude * njSin(work->ang.x);
    volume =
        BossLast2NodeEffectsFloatConstant_04 - BossLast2NodeEffectsFloatConstant_05 * node->level;
    if ((s16)volume < -128)
        volume = -128;
    if ((s16)volume > 70)
        volume = 70;
    SE_CallV2_Timer(5, tp, 1, volume, 5, &work->pos);
    work->ang.x = (Angle)((u32)work->ang.x + 0x400UL);
    BL2UpdateWeakPointPlacement(tp, node->group, node->index);
    step = finalhazardWeakPointDamageYawStepBase +
           finalhazardWeakPointDamageYawStepRange * (0.000030517578125f * (f32)rand());
    node->angles.y += step;
    if (node->angles.y > 0x10000)
        node->angles.y = (Angle)((u32)node->angles.y - 0x10000UL);
    step = finalhazardWeakPointDamagePitchStepBase +
           finalhazardWeakPointDamagePitchStepRange * (0.000030517578125f * (f32)rand());
    node->angles.x += step;
    if (node->angles.x > 0x10000)
        node->angles.x = (Angle)((u32)node->angles.x - 0x10000UL);
    step = finalhazardWeakPointDamageRollStepBase +
           finalhazardWeakPointDamageRollStepRange * (0.000030517578125f * (f32)rand());
    node->angles.z += step;
    if (node->angles.z > 0x10000)
        node->angles.z = (Angle)((u32)node->angles.z - 0x10000UL);
    step = BossLast2NodeEffectsFloatConstant_06 * njSin(node->angles.x);
    work->scl.x = BossLast2NodeEffectsFloatConstant_03 + step;
    work->scl.y = BossLast2NodeEffectsFloatConstant_03 -
                  finalhazardWeakPointDamageShrinkStepY * (f32)(90 - work->wtimer);
    step = BossLast2NodeEffectsFloatConstant_06 * njCos(node->angles.z);
    work->scl.z = BossLast2NodeEffectsFloatConstant_03 + step;
    if (work->wtimer != 0) {
        --work->wtimer;
        return;
    }
    node->level -= BossLast2NodeEffectsFloatValues_01[2];
    if (node->level < finalhazardWeakPointDamageExitLevel) {
        work->mode = 3;
        work->smode = 0;
    }
}

void BL2WeakPointExec(task *tp)
{
    taskwk *work = tp->twp;
    if (!sa2GameState.timeStopMask) {
        switch (work->mode) {
        case 0:
            break;
        case 1:
            BL2WeakPointEmerge(tp);
            break;
        case 2:
            BL2WeakPointPulse(tp);
            break;
        case 3:
            BL2WeakPointRetract(tp);
            break;
        case 5:
            BL2WeakPointDamage(tp);
            break;
        }
        BL2CheckWeakPointHit(tp);
        CCL_Entry(tp);
    }
}

void BL2WeakPointDisp(task *tp)
{
    taskwk *work = tp->twp;
    Last2NodeWork *node = (Last2NodeWork *)tp->awp;
    Last2NodePlacement *placement;
    const NJS_ANGLE3 *angles;
    f32 level;
    f32 one;
    f32 zero;
    SaveConstantAttr();
    SaveControl3D();
    OnControl3D(0x820);
    SetConstantAttrBits(1, 0x800);
    ApplyIndexedLight(9);
    level = node->level;
    one = BossLast2NodeEffectsFloatConstant_03;
    constant_material_set(level, one, one, one);
    njPushMatrixEx();
    placement = &BossLast2NodeEffectsLast2NodePlacementValues[node->group][node->index];
    angles = &placement->angles;
    njSetMatrix(NULL, &boss_last2_model_tracking_matrix[placement->matrix]);
    njTranslateEx(&placement->position);
    njRotateEx(angles, 0);
    njScale(NULL, work->scl.x, work->scl.y, work->scl.z);
    njSetTexture(&boss_last2_model_texture_registry_texture_list);
    njCnkDrawCachedObject(&BossLast2NodeEffectsObject);
    njPopMatrixEx();
    zero = BossLast2NodeEffectsFloatConstant_01;
    constant_material_set(zero, zero, zero, zero);
    LoadConstantAttr();
    LoadControl3D();
    ApplyIndexedLight(defaultObjectLightIndex);
}

/* Native callback is a single BLR. */


void BL2WeakPointDestroy(task *tp)
{
}


task *CreateBL2WeakPoint(task *parent, s8 group)
{
    task *tp;
    taskwk *work;
    Last2NodeWork *node;
    CCL_INFO *info;
    if (parent == NULL)
        return NULL;
    tp = CreateChildTask(IM_TWK, BL2WeakPointExec, parent);
    if (tp == NULL)
        return NULL;
    tp->disp = BL2WeakPointDisp;
    tp->dest = BL2WeakPointDestroy;
    work = tp->twp;
    node = syCalloc(1, sizeof(*node));
    if (node == NULL) {
        DestroyTask(tp);
        return NULL;
    }
    tp->awp = (anywk *)node;
    work->mode = 0;
    node->group = group;
    node->level = finalhazardWeakPointRetractedLevel;
    work->scl.y = BossLast2NodeEffectsFloatConstant_01;
    work->scl.x = BossLast2NodeEffectsFloatConstant_03;
    work->scl.z = BossLast2NodeEffectsFloatConstant_03;
    CCL_Init(tp, (CCL_INFO *)&BossLast2NodeEffectsCollisionShapes, 1, 3);
    CCL_SetRange(tp, finalhazardWeakPointCollisionRange);
    info = CCL_GetInfo(tp, 0);
    info->damage = (u8)((info->damage & ~0x0C) | 0x0C);
    return tp;
}

void BL2HideWeakPoint(task *tp)
{
    taskwk *work = tp->twp;
    Last2NodeWork *node = (Last2NodeWork *)tp->awp;
    node->next_index = -1;
    node->next_group = -1;
    BL2ResetWeakPointCollision(tp);
    work->mode = 3;
    work->smode = 0;
}

void BL2MoveWeakPoint(task *tp, u8 group)
{
    taskwk *work = tp->twp;
    Last2NodeWork *node = (Last2NodeWork *)tp->awp;
    s8 choice;
    BL2ResetWeakPointCollision(tp);
    if ((s8)group != node->group)
        choice = BL2ChooseWeakPointIndex(-1);
    else
        choice = BL2ChooseWeakPointIndex(node->index);
    if (work->mode == 2) {
        node->next_group = (s8)group;
        node->next_index = choice;
        work->mode = 3;
        work->smode = 0;
    } else if (work->mode == 3) {
        node->index = choice;
        node->group = (s8)group;
    } else if (work->mode != 3) {
        // DEV: The transition rechecks mode three before enabling the next collision state.
        node->index = choice;
        node->group = (s8)group;
        work->scl.x = BossLast2NodeEffectsFloatConstant_03;
        work->scl.z = BossLast2NodeEffectsFloatConstant_03;
        CCL_GetInfo(tp, 0)->attr &= ~0x10UL;
        BL2SetCameraAdjust();
        work->mode = 1;
        work->smode = 0;
    }
    CCL_SetAttackPower(tp, 0, 0);
    CCL_SetDefensePower(tp, 0, 3);
}

s32 BL2IsWeakPointHit(task *tp)
{
    if (! tp )
        return -1;
    if ( tp ->twp->flag & 4)
        return 1;
    return 0;
}


void BL2ResetWeakPointCollision(task *tp)
{
    if (tp) {
        taskwk *work = tp->twp;
        CCL_SetAttackPower(tp, 0, 1);
        CCL_SetDefensePower(tp, 0, 0);
        work->flag &= ~4;
    }
}

s32 BL2GetWeakPointAttachment(task *tp)
{
    Last2NodeWork *node;
    if (!tp)
        return -1;
    node = (Last2NodeWork *)tp->awp;
    return BossLast2NodeEffectsByteValues[node->group][node->index];
}

void BL2WeakPtclExec(task *tp)
{
    taskwk *work = tp->twp;
    motionwk *motion = tp->mwp;
    if (!sa2GameState.timeStopMask && !sa2GameState.objectUpdatesSuspended) {
        njAddVector(&motion->spd, &motion->acc);
        njAddVector(&work->pos, &motion->spd);
        motion->acc.x *= BossLast2NodeEffectsFloatValues_02[8];
        motion->acc.y *= BossLast2NodeEffectsFloatValues_02[8];
        motion->acc.z *= BossLast2NodeEffectsFloatValues_02[8];
        if (work->scl.x < BossLast2NodeEffectsFloatValues_02[6])
            work->scl.x += work->scl.y;
        if (work->wtimer == 0) {
            work->scl.z -= BossLast2NodeEffectsFloatValues_02[9];
            if (work->scl.z < finalhazardWeakPointDamageExitLevel) {
                FreeTask(tp);
                return;
            }
        } else
            work->wtimer--;
    }
}

void BL2WeakPtclExec_Display(task *tp)
{
    taskwk *work = tp->twp;
    f32 scale;
    f32 opacity;
    BossLast2NodeEffectsNjsSprite.tanim = &BossLast2NodeEffectsTextureAnimation;
    BossLast2NodeEffectsNjsSprite.p = work->pos;
    scale = (f32)(BossLast2NodeEffectsDoubleConstant * (f64)work->scl.x);
    BossLast2NodeEffectsNjsSprite.sy = scale;
    BossLast2NodeEffectsNjsSprite.sx = scale;
    BossLast2NodeEffectsNjsSprite.tanim->texid = (s16)(work->smode + 6);
    opacity = work->scl.z;
    constant_material_set(opacity, opacity, opacity, opacity);
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 10);
    gjDrawWorldBillboard(&BossLast2NodeEffectsNjsSprite, 0, 0x32);
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
}

void BL2WeakPtclExec_Destroy(task *tp)
{
    motionwk *motion = tp->mwp;
    if (motion) {
        syFree(motion);
        tp->mwp = NULL;
    }
}

task *CreateBL2WeakPtcl(const NJS_POINT3 *position, s8 kind)
{
    task *tp = CreateElementalTask(3, LEV_2, BL2WeakPtclExec, boss_last2_bl2_weak_ptcl_exec_name);
    taskwk *work;
    motionwk *motion;
    NJS_VECTOR offset;
    NJS_VECTOR direction;
    NJS_POINT3 camera;
    f32 speed;
    f32 scale;
    f32 amount;
    if (tp == NULL)
        return NULL;
    tp->disp = BL2WeakPtclExec_Display;
    tp->dest = BL2WeakPtclExec_Destroy;
    work = tp->twp;
    motion = tp->mwp;
    if (kind == 0) {
        work->pos = *position;
        amount = BossLast2NodeEffectsFloatValues_02[0];
        offset.x = amount -
                   BossLast2NodeEffectsFloatConstant_29 * (amount * (0.000030517578125f * rand()));
        amount = BossLast2NodeEffectsFloatValues_02[0];
        offset.y = amount -
                   BossLast2NodeEffectsFloatConstant_29 * (amount * (0.000030517578125f * rand()));
        amount = BossLast2NodeEffectsFloatValues_02[0];
        offset.z = amount -
                   BossLast2NodeEffectsFloatConstant_29 * (amount * (0.000030517578125f * rand()));
        work->pos.x += offset.x;
        work->pos.y += offset.y;
        work->pos.z += offset.z;
        speed = BossLast2NodeEffectsFloatValues_02[3] +
                BossLast2NodeEffectsFloatValues_02[2] * (0.000030517578125f * rand());
        SetBossVectorLength(&offset, speed, &motion->acc);
    } else {
        work->pos = *position;
        camera = pCameraLocations[0]->pos;
        direction.x = camera.x - position->x;
        direction.y = camera.y - position->y;
        direction.z = camera.z - position->z;
        speed = BossLast2NodeEffectsFloatValues_02[11] +
                BossLast2NodeEffectsFloatValues_02[10] * (0.000030517578125f * rand());
        SetBossVectorLength(&direction, speed, &motion->acc);
        amount = BossLast2NodeEffectsFloatValues_02[1];
        direction.x = amount - BossLast2NodeEffectsFloatConstant_29 *
                                   (amount * (0.000030517578125f * rand()));
        amount = BossLast2NodeEffectsFloatValues_02[1];
        direction.y = amount - BossLast2NodeEffectsFloatConstant_29 *
                                   (amount * (0.000030517578125f * rand()));
        amount = BossLast2NodeEffectsFloatValues_02[1];
        direction.z = amount - BossLast2NodeEffectsFloatConstant_29 *
                                   (amount * (0.000030517578125f * rand()));
        work->pos.x += direction.x;
        work->pos.y += direction.y;
        work->pos.z += direction.z;
    }
    work->scl.z = BossLast2NodeEffectsFloatConstant_03;
    scale = BossLast2NodeEffectsFloatValues_02[4];
    work->scl.x = scale + scale * (0.000030517578125f * rand());
    work->scl.y = BossLast2NodeEffectsFloatValues_02[7] +
                  BossLast2NodeEffectsFloatValues_02[5] * (0.000030517578125f * rand());
    work->smode = (s8)(BossLast2NodeEffectsFloatConstant_02 * (0.000030517578125f * rand())) % 2;
    work->btimer = (u8)kind;
    work->wtimer = 3;
    return tp;
}

void BL2WeakParticleEmitterExec(task *tp)
{
    taskwk *work = tp->twp;
    s32 positionWord;
    s8 choice;
    if (sa2GameState.timeStopMask == 0 && sa2GameState.objectUpdatesSuspended == 0) {
        /* The creator borrows this point through the 32-bit angle-x word. */
        positionWord = work->ang.x;
        if (positionWord != 0)
            work->pos = *(const NJS_POINT3 *)(uintptr_t)(u32)positionWord;
        if (work->smode == 0) {
            choice = (s8)(BossLast2NodeEffectsFloatConstant_30 * (0.000030517578125f * rand())) % 5;
            if (choice < 2)
                CreateBL2WeakPtcl(&work->pos, 0);
            else
                CreateBL2WeakPtcl(&work->pos, 1);
            CreateBL2WeakPtcl(&work->pos, 1);
        } else if (work->smode == 1) {
            choice =
                (s8)(BossLast2NodeEffectsFloatConstant_30 * (0.000030517578125f * rand())) % 10;
            if (choice < 2)
                CreateBL2WeakPtcl(&work->pos, 0);
            else if (choice < 6)
                CreateBL2WeakPtcl(&work->pos, 1);
            CreateBL2WeakPtcl(&work->pos, 1);
        }
        if (--work->wtimer == 0) {
            FreeTask(tp);
            return;
        }
    }
}

/* Native callback is a single BLR. */
void BL2WeakParticleEmitterDestroy(task *tp)
{
}


/* Original caller77D4 supplies placement->angles. The callee does not read
 * that argument; retaining this observed interface adds no operations/storage. */
task *CreateBL2WeakParticleEmitter(task *parent, const NJS_POINT3 *position,
                                   const NJS_ANGLE3 *placement_angles)
{
    task *tp;
    taskwk *work;

    if (parent == NULL)
        return NULL;
    tp = CreateChildTask(2, BL2WeakParticleEmitterExec, parent);
    if (tp == NULL)
        return NULL;
    tp->dest = BL2WeakParticleEmitterDestroy;
    work = tp->twp;
    /* Native stores a borrowed point pointer in the 32-bit angle-x word. */
    work->ang.x = (Angle)(uintptr_t)position;
    work->pos = *position;
    work->wtimer = 60;
    work->smode = 0;
    return tp;
}

task *CreateBL2RandomWeakParticleEmitter(task *parent)
{
    s32 group;
    s8 index;
    task *tp;
    taskwk *work;
    Last2NodePlacement *placement;
    const NJS_ANGLE3 *rotation;
    NJS_POINT3 origin;
    NJS_POINT3 localPoint;
    NJS_POINT3 worldPoint;
    NJS_VECTOR direction;
    NJS_VECTOR transformed;
    f32 random;

    if (parent == NULL)
        return NULL;
    tp = CreateChildTask(2, BL2WeakParticleEmitterExec, parent);
    if (tp == NULL)
        return NULL;
    tp->dest = BL2WeakParticleEmitterDestroy;
    work = tp->twp;
    random = 0.000030517578125f * (f32)rand();
    group = (s8)(s32)(BossLast2NodeEffectsFloatConstant_02 * random);
    group = (s8)(group % 2);
    random = 0.000030517578125f * (f32)rand();
    index = (s8)(s32)(BossLast2NodeEffectsFloatConstant_31 * random);
    index = (s8)(index % 5);
    placement = &BossLast2NodeEffectsLast2NodePlacementValues[group][index];
    origin = BossLast2NodeEffectsPositions_02;
    rotation = &placement->angles;
    njPushUnitMatrix();
    njSetMatrix(NULL, &boss_last2_model_tracking_matrix[placement->matrix]);
    njTranslateEx(&placement->position);
    njRotateEx(rotation, 0);
    njCalcPoint(NULL, &origin, &localPoint);
    njCalcPoint(&boss_actor_matrix_state, &localPoint, &worldPoint);
    direction = BossLast2NodeEffectsVectors_02;
    njCalcVector(NULL, &direction, &transformed);
    AddVectors(&worldPoint, &transformed, &worldPoint);
    njPopMatrixEx();
    work->pos = worldPoint;
    work->smode = 1;
    work->wtimer = 30;
    return tp;
}

void BL2EmitRandomWeakParticle(void)
{
    Last2NodePlacement *placement;
    const NJS_ANGLE3 *rotation;
    NJS_POINT3 origin;
    NJS_POINT3 localPoint;
    NJS_POINT3 worldPoint;
    NJS_VECTOR direction;
    NJS_VECTOR transformed;
    NJS_VECTOR outward;
    f32 random;
    s8 group;
    s8 index;

    random = 0.000030517578125f * (f32)rand();
    group = (s8)(s32)(BossLast2NodeEffectsFloatConstant_02 * random);
    group = (s8)(group % 2);
    random = 0.000030517578125f * (f32)rand();
    index = (s8)(s32)(BossLast2NodeEffectsFloatConstant_31 * random);
    index = (s8)(index % 5);
    placement = &BossLast2NodeEffectsLast2NodePlacementValues[group][index];
    origin = BossLast2NodeEffectsPositions_03;
    rotation = &placement->angles;
    njPushUnitMatrix();
    njSetMatrix(NULL, &boss_last2_model_tracking_matrix[placement->matrix]);
    njTranslateEx(&placement->position);
    njRotateEx(rotation, 0);
    njCalcPoint(NULL, &origin, &localPoint);
    njCalcPoint(&boss_actor_matrix_state, &localPoint, &worldPoint);
    direction = BossLast2NodeEffectsVectors_03;
    random = 0.000030517578125f * (f32)rand();
    random = BossLast2NodeEffectsFloatConstant_30 * random;
    random = BossLast2NodeEffectsFloatConstant_02 - random;
    direction.x += random;
    random = 0.000030517578125f * (f32)rand();
    random = BossLast2NodeEffectsFloatConstant_30 * random;
    random = BossLast2NodeEffectsFloatConstant_02 - random;
    direction.z += random;
    njCalcVector(NULL, &direction, &transformed);
    AddVectors(&worldPoint, &transformed, &worldPoint);
    njPopMatrixEx();
    outward = worldPoint;
    njUnitVector(&outward);
    CreateAnimatedEnemyParticle(&worldPoint, &outward, BossLast2NodeEffectsFloatConstant_32);
}

const f32 BossLast2NodeEffectsFloatConstant_01 = ASSET_BossLast2NodeEffectsFloatConstant_01;
const f32 BossLast2NodeEffectsFloatConstant_02 = ASSET_BossLast2NodeEffectsFloatConstant_02;
const f32 BossLast2NodeEffectsFloatConstant_03 = ASSET_BossLast2NodeEffectsFloatConstant_03;
const f32 BossLast2NodeEffectsFloatConstant_04 = ASSET_BossLast2NodeEffectsFloatConstant_04;
const f32 BossLast2NodeEffectsFloatConstant_05 = ASSET_BossLast2NodeEffectsFloatConstant_05;
const f32 BossLast2NodeEffectsFloatConstant_06 = ASSET_BossLast2NodeEffectsFloatConstant_06;
const f32 finalhazardWeakPointControlAngleBase = ASSET_finalhazardWeakPointControlAngleBase;
const f32 finalhazardWeakPointPulseAmplitudeBase = ASSET_finalhazardWeakPointPulseAmplitudeBase;
const f32 finalhazardWeakPointPulseAmplitudeVariation = ASSET_finalhazardWeakPointPulseAmplitudeVariation;
const f32 finalhazardWeakPointYawStepBase = ASSET_finalhazardWeakPointYawStepBase;
const f32 finalhazardWeakPointYawStepRandomRange = ASSET_finalhazardWeakPointYawStepRandomRange;
const f32 finalhazardWeakPointPitchStepBase = ASSET_finalhazardWeakPointPitchStepBase;
const f32 finalhazardWeakPointPitchStepRandomRange = ASSET_finalhazardWeakPointPitchStepRandomRange;
const f32 finalhazardWeakPointRollStepBase = ASSET_finalhazardWeakPointRollStepBase;
const f32 finalhazardWeakPointRollStepRandomRange = ASSET_finalhazardWeakPointRollStepRandomRange;
const f32 finalhazardWeakPointHorizontalScaleAmplitude = ASSET_finalhazardWeakPointHorizontalScaleAmplitude;
const f32 BossLast2NodeEffectsFloatConstant_17 = ASSET_BossLast2NodeEffectsFloatConstant_17;
const f32 finalhazardWeakPointRetractedLevel = ASSET_finalhazardWeakPointRetractedLevel;
const f32 finalhazardWeakPointDamageLevelAmplitude = ASSET_finalhazardWeakPointDamageLevelAmplitude;
const f32 finalhazardWeakPointDamageYawStepBase = ASSET_finalhazardWeakPointDamageYawStepBase;
const f32 finalhazardWeakPointDamageYawStepRange = ASSET_finalhazardWeakPointDamageYawStepRange;
const f32 finalhazardWeakPointDamagePitchStepBase = ASSET_finalhazardWeakPointDamagePitchStepBase;
const f32 finalhazardWeakPointDamagePitchStepRange = ASSET_finalhazardWeakPointDamagePitchStepRange;
const f32 finalhazardWeakPointDamageRollStepBase = ASSET_finalhazardWeakPointDamageRollStepBase;
const f32 finalhazardWeakPointDamageRollStepRange = ASSET_finalhazardWeakPointDamageRollStepRange;
const f32 finalhazardWeakPointDamageShrinkStepY = ASSET_finalhazardWeakPointDamageShrinkStepY;
const f32 finalhazardWeakPointDamageExitLevel = ASSET_finalhazardWeakPointDamageExitLevel;
const f32 finalhazardWeakPointCollisionRange = ASSET_finalhazardWeakPointCollisionRange;
const f64 BossLast2NodeEffectsDoubleConstant = ASSET_BossLast2NodeEffectsDoubleConstant;
const f32 BossLast2NodeEffectsFloatConstant_29 = ASSET_BossLast2NodeEffectsFloatConstant_29;
const f32 BossLast2NodeEffectsFloatConstant_30 = ASSET_BossLast2NodeEffectsFloatConstant_30;
const NJS_POINT3 BossLast2NodeEffectsPositions_02 = {ASSET_BossLast2NodeEffectsPositions_02};
const NJS_VECTOR BossLast2NodeEffectsVectors_02 = {ASSET_BossLast2NodeEffectsVectors_02};
const f32 BossLast2NodeEffectsFloatConstant_31 = ASSET_BossLast2NodeEffectsFloatConstant_31;
const NJS_POINT3 BossLast2NodeEffectsPositions_03 = {ASSET_BossLast2NodeEffectsPositions_03};
const NJS_VECTOR BossLast2NodeEffectsVectors_03 = {ASSET_BossLast2NodeEffectsVectors_03};
const f32 BossLast2NodeEffectsFloatConstant_32 = ASSET_BossLast2NodeEffectsFloatConstant_32;

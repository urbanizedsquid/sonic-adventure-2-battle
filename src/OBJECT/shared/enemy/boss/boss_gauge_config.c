#include "assets/boss_bigbogyD/boss_gauge.inc"


#include "common/boss_gauge.h"
task *BossGaugeGCCreate(task *parent, f32 *health)
{
    task *tp;
    GC_BOSS_GAUGE_WORK *work;
    if (parent == NULL)
        tp = CreateElementalTask(2, LEV_3, BossPowerGuageExec, BossGaugeGCTaskName);
    else
        tp = CreateChildTask(2, BossPowerGuageExec, parent);
    work = (GC_BOSS_GAUGE_WORK *)tp->twp;
    work->ang.x = (Angle)health;
    BOSS_GAUGE_INITIAL_HEALTH(work) = *BOSS_GAUGE_HEALTH(work);
    BOSS_GAUGE_WIDTH(work) = 0.0f;
    tp->disp_dely = BossGaugeGCDisplayer;
    tp->dest = BossGaugeGCDestructor;
    BOSS_GAUGE_OPENING_RATE(work) = BossGaugeGCConfig[1];
    BOSS_GAUGE_SETTLING_RATE(work) = BossGaugeGCConfig[2];
    return tp;
}
/* The original destructor consists solely of blr. */


void BossGaugeGCDestructor(task *tp)
{
}


void BossPowerGuageExec(task *tp)
{
    GC_BOSS_GAUGE_WORK *work = (GC_BOSS_GAUGE_WORK *)tp->twp;
    if (!sa2GameState.timeStopMask && !BOSS_GAUGE_HIDDEN) {
        switch (work->mode) {
        case 0:
            if (work->wtimer++ == 40) ++work->mode;
            break;
        case 1: {
            f32 target = 2.0f * (16.0f * BOSS_GAUGE_INITIAL_HEALTH(work));
            BOSS_GAUGE_WIDTH(work) += BOSS_GAUGE_OPENING_RATE(work);
            if (BOSS_GAUGE_WIDTH(work) >= target) {
                BOSS_GAUGE_WIDTH(work) = target;
                ++work->mode;
            }
            break;
        }
        case 2: {
            f32 target = 2.0f * (16.0f * *BOSS_GAUGE_HEALTH(work));
            if (BOSS_GAUGE_WIDTH(work) > target) {
                BOSS_GAUGE_WIDTH(work) -= BOSS_GAUGE_SETTLING_RATE(work);
                if (BOSS_GAUGE_WIDTH(work) < target) BOSS_GAUGE_WIDTH(work) = target;
            }
            if (BOSS_GAUGE_WIDTH(work) <= 0.0f) {
                BOSS_GAUGE_WIDTH(work) = 2.0f * (16.0f * BOSS_GAUGE_INITIAL_HEALTH(work));
                ++work->mode;
            }
            break;
        }
        case 3:
            BOSS_GAUGE_WIDTH(work) -= 2.0f * BOSS_GAUGE_OPENING_RATE(work);
            if (BOSS_GAUGE_WIDTH(work) < 10.0f) FreeTask(tp);
            break;
        }
    }
}

void BossGaugeGCDisplayer(task *tp)
{
    s8 i;
    s8 type;
    GC_BOSS_GAUGE_WORK *work = (GC_BOSS_GAUGE_WORK *)tp->twp;
    NJS_TEXANIM anim = {16, 16, 8, 8, 0, 0, 256, 256, 0, 0};
    NJS_SPRITE base = {{0.0f, 0.0f, 0.0f}, 1.0f, 1.0f, 0, NULL, NULL};
    NJS_SPRITE sprite;
    NJS_POINT3 position = {612.0f, 40.0f, -1.5f};
    NJS_TEXLIST *textures;
    if (BOSS_GAUGE_HIDDEN) return;
    njDisableFog();
    gjSetFog();
    base.tanim = &anim;
    textures = &BossGaugeGCTextureList;
    base.tlist = textures;
    base.p = position;
    njSetTexture(textures);
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    sprite = base;
    if (work->mode != 3) {
        s32 beforeLast;
        s32 last;
        s8 i;
        s8 count = (s8)(2.0f + 2.0f * BOSS_GAUGE_INITIAL_HEALTH(work));
        i = 0;
        beforeLast = (s8)(2.0f + 2.0f * BOSS_GAUGE_INITIAL_HEALTH(work)) - 2;
        last = (s8)(2.0f + 2.0f * BOSS_GAUGE_INITIAL_HEALTH(work)) - 1;
        while (i < count) {
            switch (i) {
            case 0:
                type = 5;
                break;
            case 1:
                type = 4;
                break;
            default:
                if (i == beforeLast) type = 2;
                else if (i == last) type = 1;
                else type = 3;
                break;
            }
            sprite.tanim->texid = type;
            gjDrawScreenBillboard(&sprite, 0, sprite.p.z, 0x20);
            sprite.p.x -= 16.0f;
            ++i;
        }
    } else {
        s8 i;
        f32 remaining;
        i = 0;
        remaining = 32.0f + BOSS_GAUGE_WIDTH(work);
        while (remaining >= 0.0f) {
            f32 partial = 0.0f;
            if (i == 0) type = 5;
            else if (remaining <= 16.0f) {
                type = 1;
                remaining = -1.0f;
            }
            else type = 3;
            sprite.tanim->texid = type;
            if (remaining <= 32.0f && remaining > 16.0f) {
                if (i == 1) {
                    f32 width = remaining - 16.0f;
                    sprite.p.x = position.x - width;
                    sprite.tanim->sx = (s16)width;
                    sprite.tanim->cx = (s16)(0.5f * width);
                    partial = width;
                } else sprite.p.x += 32.0f - remaining;
                remaining = 16.0f;
            }
            gjDrawScreenBillboard(&sprite, 0, sprite.p.z, 0x20);
            if (partial != 0.0f) sprite.p.x -= partial;
            else sprite.p.x -= 16.0f;
            remaining -= 16.0f;
            ++i;
        }
    }
    sprite = base;
    sprite.p.y += 16.0f;
    sprite.tanim->texid = 10;
    sprite.tanim->sx = 16;
    for (i = 0; i < 5; ++i) {
        gjDrawScreenBillboard(&sprite, 0, sprite.p.z, 0x20);
        sprite.p.x -= 16.0f;
        --sprite.tanim->texid;
    }
    sprite = base;
    if (work->mode != 0 && work->mode != 3) {
        struct {
            f32 r;
            f32 g;
            f32 b;
        } tint;
        f32 remaining;
        f32 alpha;
        sprite.p = position;
        sprite.p.x -= 8.0f;
        sprite.tanim->texid = 0;
        sprite.tanim->cx = 0;
        sprite.tanim->sy = 10;
        sprite.tanim->cy = 5;
        if (BOSS_GAUGE_WIDTH(work) <= 32.0f && work->mode >= 2) {
            tint.r = 1.0f;
            tint.b = 0.0f;
        }
        else {
            tint.r = 0.0f;
            tint.b = 1.0f;
        }
        alpha = 1.0f;
        tint.g = 0.0f;
        constant_material_set(alpha, tint.r, tint.g, tint.b);
        remaining = BOSS_GAUGE_WIDTH(work);
        while (remaining >= 0.0f) {
            if (BOSS_GAUGE_WIDTH(work) <= 16.0f) {
                sprite.p.x -= BOSS_GAUGE_WIDTH(work);
                sprite.tanim->sx = (s16)BOSS_GAUGE_WIDTH(work);
                sprite.tanim->cx = 0;
                remaining = -1.0f;
            } else {
                sprite.p.x -= 16.0f;
                if (remaining <= 16.0f) {
                    sprite.p.x += 16.0f - remaining;
                    remaining = -1.0f;
                }
            }
            gjDrawScreenBillboard(&sprite, 0, 0.01f + sprite.p.z, 0x22);
            remaining -= 16.0f;
        }
        constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
    }
    njEnableFog();
    gjSetFog();
}



#include <common/boss_gauge.h>

f32 BossGaugeGCConfig[6] = {
ASSET_BossGaugeGCConfig
};

char BossGaugeGCTaskName[] __attribute__((aligned(4))) = "BossPowerGuageExec";

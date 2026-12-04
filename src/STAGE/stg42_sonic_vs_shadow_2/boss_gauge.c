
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

#include "assets/stg42D/boss_gauge_textures.inc"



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

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv

extern char shared_boss_gauge_textures_hyoji_hpbar_text_bank[12];
extern char shared_boss_gauge_textures_hyoji_hpbar_f0_text_bank[15];
extern char shared_boss_gauge_textures_hyoji_hpbar_f1_text_bank[15];
extern char shared_boss_gauge_textures_hyoji_hpbar_f2_text_bank[15];
extern char shared_boss_gauge_textures_hyoji_hpbar_f3_text_bank[15];
extern char shared_boss_gauge_textures_hyoji_hpbar_f4_text_bank[15];
extern char shared_boss_gauge_textures_hyoji_hpbar_enemy0_text_bank[19];
extern char shared_boss_gauge_textures_hyoji_hpbar_enemy1_text_bank[19];
extern char shared_boss_gauge_textures_hyoji_hpbar_enemy2_text_bank[19];
extern char shared_boss_gauge_textures_hyoji_hpbar_enemy3_text_bank[19];
extern char shared_boss_gauge_textures_hyoji_hpbar_enemy4_text_bank[19];
extern char shared_boss_gauge_textures_hyoji_hpbar_f5_text_bank[15];
extern NJS_TEXNAME shared_boss_gauge_textures_texture_names_bank[12];
#include <common/boss_gauge.h>

char shared_boss_gauge_textures_hyoji_hpbar_text_bank[12] __attribute__((aligned(4))) = "hyoji_hpbar";

char shared_boss_gauge_textures_hyoji_hpbar_f0_text_bank[15] __attribute__((aligned(4))) = "hyoji_hpbar_f0";

char shared_boss_gauge_textures_hyoji_hpbar_f1_text_bank[15] __attribute__((aligned(4))) = "hyoji_hpbar_f1";

char shared_boss_gauge_textures_hyoji_hpbar_f2_text_bank[15] __attribute__((aligned(4))) = "hyoji_hpbar_f2";

char shared_boss_gauge_textures_hyoji_hpbar_f3_text_bank[15] __attribute__((aligned(4))) = "hyoji_hpbar_f3";

char shared_boss_gauge_textures_hyoji_hpbar_f4_text_bank[15] __attribute__((aligned(4))) = "hyoji_hpbar_f4";

char shared_boss_gauge_textures_hyoji_hpbar_enemy0_text_bank[19] __attribute__((aligned(4))) = "hyoji_hpbar_enemy0";

char shared_boss_gauge_textures_hyoji_hpbar_enemy1_text_bank[19] __attribute__((aligned(4))) = "hyoji_hpbar_enemy1";

char shared_boss_gauge_textures_hyoji_hpbar_enemy2_text_bank[19] __attribute__((aligned(4))) = "hyoji_hpbar_enemy2";

char shared_boss_gauge_textures_hyoji_hpbar_enemy3_text_bank[19] __attribute__((aligned(4))) = "hyoji_hpbar_enemy3";

char shared_boss_gauge_textures_hyoji_hpbar_enemy4_text_bank[19] __attribute__((aligned(4))) = "hyoji_hpbar_enemy4";

char shared_boss_gauge_textures_hyoji_hpbar_f5_text_bank[15] __attribute__((aligned(4))) = "hyoji_hpbar_f5";

NJS_TEXNAME shared_boss_gauge_textures_texture_names_bank[12] = {
#include "assets/boss_bigbogyD/shared_boss_gauge_textures_texture_names_bank.inc"
    { shared_boss_gauge_textures_texture_names_bank_fields_0(shared_boss_gauge_textures_hyoji_hpbar_text_bank) },
    { shared_boss_gauge_textures_texture_names_bank_fields_1(shared_boss_gauge_textures_hyoji_hpbar_f0_text_bank) },
    { shared_boss_gauge_textures_texture_names_bank_fields_2(shared_boss_gauge_textures_hyoji_hpbar_f1_text_bank) },
    { shared_boss_gauge_textures_texture_names_bank_fields_3(shared_boss_gauge_textures_hyoji_hpbar_f2_text_bank) },
    { shared_boss_gauge_textures_texture_names_bank_fields_4(shared_boss_gauge_textures_hyoji_hpbar_f3_text_bank) },
    { shared_boss_gauge_textures_texture_names_bank_fields_5(shared_boss_gauge_textures_hyoji_hpbar_f4_text_bank) },
    { shared_boss_gauge_textures_texture_names_bank_fields_6(shared_boss_gauge_textures_hyoji_hpbar_enemy0_text_bank) },
    { shared_boss_gauge_textures_texture_names_bank_fields_7(shared_boss_gauge_textures_hyoji_hpbar_enemy1_text_bank) },
    { shared_boss_gauge_textures_texture_names_bank_fields_8(shared_boss_gauge_textures_hyoji_hpbar_enemy2_text_bank) },
    { shared_boss_gauge_textures_texture_names_bank_fields_9(shared_boss_gauge_textures_hyoji_hpbar_enemy3_text_bank) },
    { shared_boss_gauge_textures_texture_names_bank_fields_10(shared_boss_gauge_textures_hyoji_hpbar_enemy4_text_bank) },
    { shared_boss_gauge_textures_texture_names_bank_fields_11(shared_boss_gauge_textures_hyoji_hpbar_f5_text_bank) },
};

NJS_TEXLIST BossGaugeGCTextureList = {
#include "assets/boss_bigbogyD/BossGaugeGCTextureList.inc"
    BossGaugeGCTextureList_fields_0(shared_boss_gauge_textures_texture_names_bank)
};



f32 BossGaugeGCConfig[6] = {
ASSET_BossGaugeGCConfig
};
char BossGaugeGCTaskName[19] __attribute__((aligned(4))) = "BossPowerGuageExec";
char sonic_vs_shadow_final_boss_gauge_textures_bosstitleexec_name[14] __attribute__((aligned(8))) = "BossTitleExec";

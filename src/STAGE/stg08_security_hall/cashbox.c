/** Security Hall safes, from distant placement drawing to bank-specific collision and opening. */
#include <include/STAGE/stg08_security_hall/cashbox_placements.h>
#include <common/emerald_paths.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/camera.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/sound.h>
#include <samt/ninja/njbasic.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njmath.h>
#include <samt/shinobi/sg_maloc.h>
#include <common/phase_particle_api.h>
#include <stddef.h>

/* Security Hall cashbox placements that remain visible outside task range. */

CashBoxPlacement
    security_hall_cashbox_placements_cash_box_placement_records[CASHBOX_PLACEMENT_COUNT];

extern s32 stageObjectCollisionUsers;
extern NJS_TEXLIST *security_hall_ginja_scene_assets_texture_lists_4[3];
extern NJS_TEXTURE_VTX security_hall_ginja_scene_assets_textured_vertices[3][4];

void njDrawTexture3DEx(const NJS_TEXTURE_VTX *, s32, s32);

void CalcCashboxPlacementVertices(taskwk *work, NJS_TEXTURE_VTX *out, s32 bank)
{
    int i;
    const NJS_TEXTURE_VTX *vertex = security_hall_ginja_scene_assets_textured_vertices[bank];
    NJS_POINT3 pos;
    NJS_POINT3 world;

    njPushMatrixEx();
    njUnitMatrix(NULL);
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    for (i = 0; i < 4; ++i, ++vertex, ++out) {
        pos.x = vertex->x;
        pos.y = vertex->y;
        pos.z = vertex->z;
        njCalcPoint(NULL, &pos, &world);
        out->x = world.x;
        out->y = world.y;
        out->z = world.z;
        out->col = vertex->col;
        out->u = vertex->u;
        out->v = vertex->v;
    }
    njPopMatrixEx();
}

s32 RegisterCashboxPlacement(task *tp)
{
    s32 identifier;
    s32 slot;
    s32 i;
    taskwk *work = tp->twp;
    u32 condition;

    if (stageObjectCollisionUsers == 0) {
        for (i = 0; i < sizeof(security_hall_cashbox_placements_cash_box_placement_records); ++i)
            ((u8 *)security_hall_cashbox_placements_cash_box_placement_records)[i] = 0;
    }
    if (tp->ocp) {
        // DEV: Preserve the retail second check of the task condition (fn_8_FE4).
        if (tp->ocp && (identifier = (s32)tp->ocp->pObjEditEntry) != 0U) {
            condition = GetSetObjectUserFlag(tp);
            // DEV: Retain the retail placement check after the flag getter (fn_8_FE4).
            if (identifier == 0)
                return 0;
            if ((s8)condition)
                return (s32)condition;

            for (i = 0; i < CASHBOX_PLACEMENT_COUNT; ++i) {
                if (security_hall_cashbox_placements_cash_box_placement_records[i].textureIndex &&
                    identifier ==
                        (s32)security_hall_cashbox_placements_cash_box_placement_records[i]
                            .placement) {
                    SetConditionFlag(tp, i + 1);
                    return i + 1;
                }
            }
            for (i = 0; i < CASHBOX_PLACEMENT_COUNT; ++i) {
                if (!security_hall_cashbox_placements_cash_box_placement_records[i].textureIndex) {
                    slot = i + 1;
                    security_hall_cashbox_placements_cash_box_placement_records[i].textureIndex =
                        ((work->ang.x & 15) % 3 + ((work->ang.x & 240) >> 4) % 3) % 3 + 1;
                    security_hall_cashbox_placements_cash_box_placement_records[i].placement =
                        (OBJ_EDITENTRY *)identifier;
                    CalcCashboxPlacementVertices(
                        work,
                        security_hall_cashbox_placements_cash_box_placement_records[i].vertices,
                        ((work->ang.x & 240) >> 4) % 3);
                    ++stageObjectCollisionUsers;
                    SetConditionFlag(tp, slot);
                    return slot;
                }
            }
            return 0;
        }
    }
    return 0;
}

void UnregisterCashboxPlacement(task *tp)
{
    u8 framePad[8]; // stack padding
    if (stageObjectCollisionUsers && tp->ocp) {
        int slot = (s8)GetSetObjectUserFlag(tp);
        if (slot) {
            security_hall_cashbox_placements_cash_box_placement_records[slot - 1].textureIndex = 0;
            SetConditionFlag(tp, 0);
            --stageObjectCollisionUsers;
        }
    }
}

void DrawCashboxPlacements(void)
{
    int i;

    if (stageObjectCollisionUsers) {
        for (i = 0; i < CASHBOX_PLACEMENT_COUNT; ++i) {
            if (security_hall_cashbox_placements_cash_box_placement_records[i].textureIndex) {
                njSetTexture(security_hall_ginja_scene_assets_texture_lists_4
                                 [security_hall_cashbox_placements_cash_box_placement_records[i]
                                      .textureIndex -
                                  1]);
                njSetTextureNum(0);
                njDrawTexture3DEx(
                    security_hall_cashbox_placements_cash_box_placement_records[i].vertices, 4, 0);
            }
        }
    }
}

/* Security Hall CASHBOX */
typedef struct {
    NJS_OBJECT collisionObject;
    NJS_POINT3 cullCenter;
    f32 slide;
    NJS_TEXTURE_VTX vertices[4];
} CashBoxWork;
typedef struct {
    f32 alpha;
    f32 scale;
} CashBoxFlash;
size_assert(CashBoxFlash, 8);
size_assert(CashBoxWork, 0xA8);
static_assert(offsetof(CashBoxWork, cullCenter) == 0x38);
static_assert(offsetof(CashBoxWork, slide) == 0x44);
static_assert(offsetof(CashBoxWork, vertices) == 0x48);
#define SET_CASHBOX_VECTOR(v, px, py, pz)                                                          \
    do {                                                                                           \
        (v).x = (px);                                                                              \
        (v).y = (py);                                                                              \
        (v).z = (pz);                                                                              \
    } while (0)
#define BOX(tp) ((CashBoxWork *)(tp)->mwp)
void ObjectCashboxDest(task *);
void ObjectCashboxExec(task *);
void ObjectCashboxDisp(task *);
extern NJS_OBJECT security_hall_ginja_scene_assets_object_1;
extern CCL_INFO security_hall_ginja_scene_assets_collision_shapes_1;
extern const camposwk *pCameraLocations[4];
extern GJS_OBJECT security_hall_ginja_scene_assets_geometry_object_16;
extern GJS_OBJECT *security_hall_ginja_scene_assets_geometry_objects_1[3];
extern GJS_OBJECT *security_hall_ginja_scene_assets_geometry_objects_2[3];
extern GJS_OBJECT *security_hall_ginja_scene_assets_geometry_objects_3[3];
extern NJS_TEXLIST *security_hall_ginja_scene_assets_texture_lists_2[3];
extern NJS_TEXLIST *security_hall_ginja_scene_assets_texture_lists_3[3];
extern NJS_TEXLIST *security_hall_ginja_scene_assets_texture_lists_4[3];
extern NJS_TEXLIST *security_hall_ginja_scene_assets_texture_lists_5[3];
extern s32 CurrentCameraNumber;
extern s32 security_hall_stage_setup_signed_words;
extern NJS_TEXLIST security_hall_ginja_scene_assets_texture_list_13;
extern f32 security_hall_cashbox_near_draw_distance;
extern f32 security_hall_cashbox_flash_depth_scale;
extern s32 security_hall_ginja_scene_assets_signed_words_1;
extern s32 security_hall_ginja_scene_assets_signed_words_2;
void late_DrawModel(GJS_MODEL *);
void late_DrawModelColor(GJS_MODEL *, u32);
s32 EitherPlayerWithinSphere(const NJS_POINT3 *, f32);
void LandAddMobileEntry(u32, task *, void *);
void LandRemoveMobileEntry(task *, void *);
task *CCL_IsHitPlayer(task *);
void AddScore(s32);
void OnControl3D(u32);
void OffControl3D(u32);
void njEnableFog(void);
void njDisableFog(void);
void gjSetFog(void);
#define CASHBOX_BANK(angle) ((((angle) & 0xF0) >> 4) % 3)
#define CASHBOX_STYLE(angle) (((angle) & 0xF) % 3)
#define CASHBOX_TEXTURE(angle) ((CASHBOX_STYLE(angle) + CASHBOX_BANK(angle)) % 3)

void ObjectCashbox(task *tp)
{
    taskwk *tw = tp->twp;
    CashBoxWork *work;
    u32 flags;
    f32 extent;
    if (CheckRangeOut(tp) != 0) {
        RegisterCashboxPlacement(tp);
        return;
    }
    tp->mwp = syCalloc(1, sizeof(CashBoxWork));
    if (tp->mwp != NULL) {
        tp->disp = ObjectCashboxDisp;
        tp->exec = ObjectCashboxExec;
        tp->dest = ObjectCashboxDest;
        tw->mode = 0;
        if (sa2GameState.TWO_PLAYER != 0 ||
            security_hall_stage_setup_signed_words == CASHBOX_BANK(tw->ang.x))
            tw->smode = 1;
        else
            tw->smode = 0;
        work = BOX(tp);
        work->collisionObject = security_hall_ginja_scene_assets_object_1;
        work->collisionObject.evalflags &= ~3;
        work->collisionObject.ang.y = tw->ang.y;
        work->collisionObject.ang.x = work->collisionObject.ang.z = 0;
        work->collisionObject.pos.x = tw->pos.x;
        work->collisionObject.pos.y = tw->pos.y;
        work->collisionObject.pos.z = tw->pos.z;
        work->collisionObject.child = NULL;
        work->collisionObject.sibling = NULL;
        flags = (tw->smode == 1) ? 0x20 : 0;
        flags |= 1;
        extent = 10.0f + work->collisionObject.model->r;
        if (!(extent > 200.0f)) {
            if (extent > 100.0f)
                flags |= 0x20000000;
            else if (extent > 30.0f)
                flags |= 0x40000000;
            else
                flags |= 0x60000000;
        }
        LandAddMobileEntry(flags, tp, &work->collisionObject);
        njPushMatrixEx();
        njUnitMatrix(NULL);
        njTranslateV(NULL, &tw->pos);
        njRotateY(NULL, tw->ang.y);
        njCalcPoint(NULL, &work->collisionObject.model->center, &BOX(tp)->cullCenter);
        njPopMatrix(1);
        CCL_Init(tp, &security_hall_ginja_scene_assets_collision_shapes_1, 1, 4);
        tw->ang.z = 0;
        BOX(tp)->slide = 0.0f;
        CalcCashboxPlacementVertices(tw, BOX(tp)->vertices, CASHBOX_BANK(tw->ang.x));
        UnregisterCashboxPlacement(tp);
    }
}

void ObjectCashboxDest(task *tp)
{
    if (BOX(tp)->collisionObject.model)
        LandRemoveMobileEntry(tp, &BOX(tp)->collisionObject);
    syFree(tp->mwp);
    tp->mwp = NULL;
    tp->awp = NULL;
    // DEV: retail clears motion work again after clearing auxiliary work.
    tp->mwp = NULL;
}

/** Starts the safe-opening sequence when a player hits it in an eligible action. */
void ObjectCashboxExec(task *tp)
{
    taskwk *twp = tp->twp;
    CashBoxWork *box;
    NJS_MODEL *model;
    task *player;
    NJS_VECTOR localPosition;
    NJS_VECTOR localVelocity;
    NJS_VECTOR worldVelocity;
    NJS_VECTOR worldPosition;
    NJS_VECTOR displacement;

    if (CheckRangeOut(tp) != 0) {
        RegisterCashboxPlacement(tp);
        return;
    }
    if ((EitherPlayerWithinSphere(&twp->pos, 65.0f) == 0) && (twp->mode == 0)) {
        twp->flag &= ~0x100;
        return;
    }
    box = BOX(tp);
    model = box->collisionObject.model;
    if (model != NULL) {
        if ((twp->mode == 0) &&
            (EitherPlayerWithinSphere(&box->cullCenter, 10.0f + model->r) != 0)) {
            twp->flag |= 0x100;
        } else {
            twp->flag &= ~0x100;
        }
    }
    switch (twp->mode) {
    case 0:
        player = CCL_IsHitPlayer(tp);
        if (player && (player->twp->mode == 0x3E || player->twp->mode == 0x42)) {
            twp->wtimer = 40;
            twp->mode = 1;
            SE_Call(2, NULL, 0, 0);
            njPushMatrixEx();
            njUnitMatrix(NULL);
            njTranslateV(NULL, &twp->pos);
            njRotateY(NULL, twp->ang.y);
            SET_CASHBOX_VECTOR(localPosition, 20.0f, 0.0f, 0.0f);
            SET_CASHBOX_VECTOR(localVelocity, 0.1f, 0.0f, 0.8f);
            njCalcPoint(NULL, &localPosition, &worldPosition);
            njCalcVector(NULL, &localVelocity, &worldVelocity);
            SpawnRandomPhaseParticle(&worldPosition, &worldVelocity, 5.0f);
            SET_CASHBOX_VECTOR(localPosition, -20.0f, 0.0f, 0.0f);
            SET_CASHBOX_VECTOR(localVelocity, -0.1f, 0.0f, 0.8f);
            njCalcPoint(NULL, &localPosition, &worldPosition);
            njCalcVector(NULL, &localVelocity, &worldVelocity);
            SpawnRandomPhaseParticle(&worldPosition, &worldVelocity, 5.0f);
            SET_CASHBOX_VECTOR(localPosition, -20.0f, 40.0f, 0.0f);
            SET_CASHBOX_VECTOR(localVelocity, -0.1f, 0.0f, 0.8f);
            njCalcPoint(NULL, &localPosition, &worldPosition);
            njCalcVector(NULL, &localVelocity, &worldVelocity);
            SpawnRandomPhaseParticle(&worldPosition, &worldVelocity, 5.0f);
            SET_CASHBOX_VECTOR(localPosition, 20.0f, 40.0f, 0.0f);
            SET_CASHBOX_VECTOR(localVelocity, 0.1f, 0.0f, 0.8f);
            njCalcPoint(NULL, &localPosition, &worldPosition);
            njCalcVector(NULL, &localVelocity, &worldVelocity);
            SpawnRandomPhaseParticle(&worldPosition, &worldVelocity, 5.0f);
            SET_CASHBOX_VECTOR(localPosition, 0.0f, 20.0f, 0.0f);
            SET_CASHBOX_VECTOR(localVelocity, 0.0f, 0.0f, 0.9f);
            njCalcPoint(NULL, &localPosition, &worldPosition);
            njCalcVector(NULL, &localVelocity, &worldVelocity);
            SpawnRandomPhaseParticle(&worldPosition, &worldVelocity, 7.0f);
            njPopMatrix(1U);
            return;
        }
        if (sa2GameState.TWO_PLAYER ||
            security_hall_stage_setup_signed_words == CASHBOX_BANK(twp->ang.x)) {
            if (!twp->smode) {
                FreeTask(tp);
                return;
            }
        } else if (twp->smode) {
            FreeTask(tp);
            return;
        }
        CCL_Entry(tp);
        return;
    case 1:
        twp->ang.z += 0xCCC;
        if (twp->wtimer-- == 0) {
            twp->mode = 2;
            twp->wtimer = 25;
            twp->btimer = 1;
            SE_Call(3, NULL, 0, 0);
        }
        break;
    case 2:
        if (twp->btimer) {
            twp->btimer++;
            if (twp->btimer > (security_hall_ginja_scene_assets_signed_words_1 +
                               security_hall_ginja_scene_assets_signed_words_2)) {
                twp->btimer = 0;
            }
        }
        SET_CASHBOX_VECTOR(displacement, 0.0f, 0.0f, 0.2f);
        njPushMatrixEx();
        njUnitMatrix(NULL);
        njRotateY(NULL, twp->ang.y);
        njCalcVector(NULL, &displacement, &displacement);
        njPopMatrix(1U);
        {
            f32 *out = &twp->pos.x;
            const f32 *delta = &displacement.x;
            *out++ += *delta++;
            *out++ += *delta++;
            *out += *delta;
        }
        if (twp->wtimer-- == 0) {
            twp->mode = 3;
            twp->wtimer = 50;
            return;
        }
        break;
    case 3:
        if (twp->btimer) {
            twp->btimer++;
            if (twp->btimer > (security_hall_ginja_scene_assets_signed_words_1 +
                               security_hall_ginja_scene_assets_signed_words_2)) {
                twp->btimer = 0;
            }
        }
        BOX(tp)->slide += 1.0f;
        if (twp->wtimer-- == 0) {
            twp->mode = 4;
            twp->wtimer = 0;
            twp->btimer = 0;
            return;
        }
        break;
    case 4:
        box = BOX(tp);
        if (EitherPlayerWithinSphere(&box->cullCenter,
                                             20.0f + box->collisionObject.model->r) == 0) {
            if (tp->ocp != NULL) {
                DeadOut(tp);
            } else {
                FreeTask(tp);
            }
            AddScore(20);
        }
        break;
    }
}

void ObjectCashboxDisp(task *tp)
{
    GJS_MODEL *model;
    GJS_OBJECT *latch;
    GJS_OBJECT *body;
    f32 fade;
    CashBoxFlash flash;
    s32 bank;
    s32 angle;
    taskwk *twp;
    u32 tint;
    u8 timer;

    twp = tp->twp;
    if ((CASHBOX_STYLE(twp->ang.x) == 0) &&
        (njDistanceP2P(&pCameraLocations[CurrentCameraNumber]->pos, &twp->pos) <
         security_hall_cashbox_near_draw_distance)) {
        njPushMatrixEx();
        njTranslateEx(&twp->pos);
        njRotateY(NULL, twp->ang.y);
        timer = twp->btimer;
        if (timer != 0) {
            if (timer < security_hall_ginja_scene_assets_signed_words_1) {
                flash.scale = (f32)timer / (f32)security_hall_ginja_scene_assets_signed_words_1;
                flash.alpha = 1.0f;
                flash.scale *= 0.5f;
            } else {
                fade = 1.0f - (((f32)timer - (f32)security_hall_ginja_scene_assets_signed_words_1) /
                               (f32)security_hall_ginja_scene_assets_signed_words_2);
                flash.alpha = fade;
                flash.scale = 0.5f + (0.5f * (1.0f - fade));
            }
            if (flash.scale > 1.0f) {
                flash.scale = 1.0f;
            }
            if (flash.scale < 0.0f) {
                flash.scale = 0.0f;
            }
            if (flash.alpha > 1.0f) {
                flash.alpha = 1.0f;
            }
            if (flash.alpha < 0.0f) {
                flash.alpha = 0.0f;
            }
            flash.alpha *= 254.0f;
            tint = ((u32)(s32)flash.alpha << 24) | 0xFFFFFF;
            njSetTexture(&security_hall_ginja_scene_assets_texture_list_13);
            njPushMatrixEx();
            njScale(NULL, 1.0f, 1.0f, flash.scale * security_hall_cashbox_flash_depth_scale);
            njDisableFog();
            gjSetFog();
            late_DrawModelColor(security_hall_ginja_scene_assets_geometry_object_16.model, tint);
            njEnableFog();
            gjSetFog();
            njPopMatrix(1U);
        }
        if ((0.0f == BOX(tp)->slide) && (twp->mode < 2)) {
            angle = twp->ang.x;
            bank = CASHBOX_BANK(angle);
            body = security_hall_ginja_scene_assets_geometry_objects_3[bank];
            njSetTexture(
                security_hall_ginja_scene_assets_texture_lists_5[(CASHBOX_STYLE(angle) + bank) %
                                                                 3]);
            OnControl3D(0x2400U);
            late_DrawModel(body->model);
            OffControl3D(0x2400U);
            latch = body->child;
            if ((sa2GameState.stageFrameCount % 48 > 20) && (twp->mode == 0) && (twp->smode == 1)) {
                late_DrawModel(latch->sibling->model);
            }
            if (twp->ang.z != 0) {
                njTranslateV(NULL, &latch->model->center);
                njRotateZ(NULL, twp->ang.z);
                model = latch->model;
                njTranslate(NULL, -model->center.x, -model->center.y, -model->center.z);
            }
            late_DrawModel(latch->model);
        } else {
            OnControl3D(0x2400U);
            njTranslate(NULL, BOX(tp)->slide, 0.0f, 0.0f);
            njSetTexture(
                security_hall_ginja_scene_assets_texture_lists_2[CASHBOX_TEXTURE(twp->ang.x)]);
            late_DrawModel(
                security_hall_ginja_scene_assets_geometry_objects_2[CASHBOX_BANK(twp->ang.x)]
                    ->model);
            njTranslate(NULL, 2.0f * -BOX(tp)->slide, 0.0f, 0.0f);
            njSetTexture(
                security_hall_ginja_scene_assets_texture_lists_3[CASHBOX_TEXTURE(twp->ang.x)]);
            late_DrawModel(
                security_hall_ginja_scene_assets_geometry_objects_1[CASHBOX_BANK(twp->ang.x)]
                    ->model);
            OffControl3D(0x2400U);
        }
        njPopMatrix(1U);
        return;
    }
    njSetTexture(security_hall_ginja_scene_assets_texture_lists_4[CASHBOX_TEXTURE(twp->ang.x)]);
    njSetTextureNum(0U);
    njDrawTexture3DEx(BOX(tp)->vertices, 4, 0);
}

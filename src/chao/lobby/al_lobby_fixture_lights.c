#include <samt/core.h>
#include <samt/sonic/chao/al_stage.h>
#include <samt/sonic/task.h>
#include <samt/ninja/njdraw.h>

/* Animate the lobby fixture's two crossfading light sprites and collision delay. */
extern float chaostglobby_al_lobby_float_value;
extern signed char playerActiveStageLightIndex;
extern signed char defaultObjectLightIndex;
extern NJS_TEXLIST texlist_al_lobby_obj_tex;
extern NJS_TEXANIM chaostglobby_al_lobby_texture_animation_values_02[16];
extern char al_lobby_al_lobby_object_05[];
extern char al_lobby_al_lobby_object_06[];
extern void *CCL_GetHitPlayerTaskWithNum(task *, int);
extern void AL_ChangeStage(eCHAO_STAGE_NUMBER);
extern void CCL_Entry(task *);
extern void CCL_ClearInfo(task *);
extern void ApplyIndexedLight(int);
extern void njSetTexture(void *);
extern void OnControl3D(unsigned);
extern void OffControl3D(unsigned);
extern void njPushMatrixEx(void);
extern void njPopMatrixEx(void);
extern void njTranslateEx(const NJS_VECTOR *);
extern void njRotateY(void *, int);
extern void njCnkDrawCachedObject(void *);
extern void __njColorBlendingMode(int, int);
extern void njTranslate(void *, float, float, float);
extern void constant_material_set(float, float, float, float);
extern void gjDrawWorldBillboard(NJS_SPRITE *, int, unsigned);
#pragma optimization_level 0
void ALO_LobbyGateDarkExecutor(task *tp)
{
    taskwk *work = tp->twp;
    work->scl.x += chaostglobby_al_lobby_float_value;
    if (work->scl.x > 1.0f) {
        ++work->btimer;
        if (work->btimer > 15)
            work->btimer = 0;
        work->scl.x -= 1.0f;
    }
    if (CCL_GetHitPlayerTaskWithNum(tp, 0))
        AL_ChangeStage(3);
    if (work->wtimer > 10) {
        CCL_Entry(tp);
    } else {
        CCL_ClearInfo(tp);
        ++work->wtimer;
    }
}

void ALO_LobbyGateDarkDisplay(task *tp)
{
    taskwk *work = tp->twp;
    NJS_SPRITE sprite;
    sprite.tlist = &texlist_al_lobby_obj_tex;
    sprite.tanim = chaostglobby_al_lobby_texture_animation_values_02;
    sprite.ang = 0;
    sprite.sx = 0.2f;
    sprite.sy = 0.2f;
    sprite.p.x = 0.0f;
    sprite.p.y = 0.0f;
    sprite.p.z = 0.0f;
    ApplyIndexedLight(playerActiveStageLightIndex);
    njSetTexture(&texlist_al_lobby_obj_tex);
    OnControl3D(0x2400);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(0, work->ang.y);
    njCnkDrawCachedObject(al_lobby_al_lobby_object_05);
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 10);
    njPushMatrixEx();
    njTranslate(0, -15.8f, 22.0f, 2.6f);
    constant_material_set(1.0f - work->scl.x, 1.0f, 1.0f, 1.0f);
    gjDrawWorldBillboard(&sprite, work->btimer % 16, 50);
    constant_material_set(work->scl.x, 1.0f, 1.0f, 1.0f);
    gjDrawWorldBillboard(&sprite, (work->btimer + 1) % 16, 50);
    njPopMatrixEx();
    njPushMatrixEx();
    njTranslate(0, 15.8f, 22.0f, 2.6f);
    constant_material_set(1.0f - work->scl.x, 1.0f, 1.0f, 1.0f);
    gjDrawWorldBillboard(&sprite, (work->btimer + 7) % 16, 50);
    constant_material_set(work->scl.x, 1.0f, 1.0f, 1.0f);
    gjDrawWorldBillboard(&sprite, (work->btimer + 8) % 16, 50);
    njPopMatrixEx();
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
    njTranslate(0, 0.0f, 0.0f, 2.0f);
    njCnkDrawCachedObject(al_lobby_al_lobby_object_06);
    njPopMatrixEx();
    OffControl3D(0x2400);
    ApplyIndexedLight(defaultObjectLightIndex);
}

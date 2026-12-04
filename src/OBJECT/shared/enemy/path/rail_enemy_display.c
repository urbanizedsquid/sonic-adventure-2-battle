
#include <common/chain_enemy_work.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>

extern Sint16 chain_enemy_signed_halfword_12[];
extern NJS_TEXLIST chain_enemy_texture_list_02;
extern NJS_CNK_OBJECT chain_enemy_chunk_object_26;
extern NJS_MOTION cosmic_wall_keyframe_motion_four_angle_arrays_motion_01;
extern NJS_MOTION cosmic_wall_keyframe_motion_four_angle_arrays_motion_02;
extern s8 defaultObjectLightIndex;

void ApplyIndexedLight(s32 mode);
void EnemyDrawShadow(taskwk *work, EnemyWork *enemy);
void njCnkDrawCachedShapeMotion(NJS_CNK_OBJECT *object, NJS_MOTION *motion, NJS_MOTION *shape, f32 frame);

void RailEnemyDisp(task *tp)
{
    taskwk *work = tp->twp;
    EnemyWork *enemy = (EnemyWork *)tp->mwp;
    u8 framePad[40]; // stack padding

    ApplyIndexedLight(9);
    if (work->mode != 1) {
        chain_enemy_signed_halfword_12[9] =
            (chain_enemy_signed_halfword_12[9] & 0xC000) | ((enemy->textureFrame >> 1) + 4);

        njPushMatrixEx();
        njTranslateEx(&work->pos);
        njRotateZ(NULL, work->ang.z);
        njRotateX(NULL, work->ang.x);
        njRotateY(NULL, work->ang.y + 0x8000);
        njSetTexture(&chain_enemy_texture_list_02);
        njCnkDrawCachedShapeMotion(&chain_enemy_chunk_object_26, &cosmic_wall_keyframe_motion_four_angle_arrays_motion_01, &cosmic_wall_keyframe_motion_four_angle_arrays_motion_02, enemy->animation.frame);
        njPopMatrixEx();

        if (work->btimer & 2)
            EnemyDrawShadow(work, enemy);
    }
    ApplyIndexedLight(defaultObjectLightIndex);
}

#include <common/stg40_proximity_sound.h>
#include <MAIN/late_model_draw_local.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>

void ObjectSeTunnelDest(task *tp);
void ObjectSeTunnelDisp(task *tp);

extern NJS_TEXLIST final_chase_ginja_scenery_texture_list_02;
extern GJS_OBJECT final_chase_ginja_scenery_object_02;
extern u32 final_chase_sound_tunnel_u_scroll_per_frame;
extern u32 final_chase_sound_tunnel_v_scroll_per_frame;

void ObjectRingkazDisp(task *tp)
{
    taskwk *work = tp->twp;
    GJS_OBJECT *object;

    njSetTexture(&final_chase_ginja_scenery_texture_list_02);
    object = &final_chase_ginja_scenery_object_02;
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateEx(&work->ang, 0);
    njRotateZ(NULL, work->wtimer);
    late_DrawModel(object->model);
    object = object->child;
    late_DrawModelUV(object->model, (sa2GameState.stageFrameCount * final_chase_sound_tunnel_u_scroll_per_frame) & 0x1FF,
                     (sa2GameState.stageFrameCount * final_chase_sound_tunnel_v_scroll_per_frame) & 0x1FF);
    njPopMatrixEx();
}

void ObjectSeTunnel(task *tp)
{
    taskwk *work = tp->twp;
    if (CheckRangeOut(tp))
        return;
    tp->disp = ObjectSeTunnelDisp;
    tp->exec = ObjectSeTunnelExec;
    tp->dest = ObjectSeTunnelDest;
    work->mode = 0;
}

void ObjectSeTunnelDest(task *tp)
{
    taskwk * work = tp->twp;
}


/** Plays the tunnel cue when a nearby player drops past the emitter. */
void ObjectSeTunnelExec(task *owner)
{
    register taskwk *work = owner->twp;
    s32 player;
    if (!CheckRangeOut(owner) && !sa2GameState.timeStopMask) {
        player = EitherPlayerWithinSphere(&work->pos, (15.0f));
        if (player && playermwp[player - 1]->spd.y < (0.0f)) {
            /* GC/MWCC passes the function address as a word-sized opaque
             * sound identity. The provider only compares and stores it. */
            SE_CallTimed(9, (const void *)ObjectSeTunnelExec, 1, 0, 70);
        }
    }
}

#include <samt/core.h>
#include <samt/sonic/task.h>

void ObjectSeTunnelDisp(register task *tp)
// stack padding
{
    taskwk *work = tp->twp;
    u8  framePad [24]; // stack padding
}

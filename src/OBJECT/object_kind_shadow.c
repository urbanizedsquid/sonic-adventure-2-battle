#include <OBJECT/o_sample.h>

void ObjectKindShadowDraw(task *tp)
{
    taskwk *work = tp->twp;
    motionwk *extra = tp->mwp;
    NJS_POINT3 position;
    Angle3 angles;
    NJS_VECTOR size;
    /* Sample S and U share the same shadow dimensions. */
    switch (work->id) {
    case SAMPLE_SMALL:
    case SAMPLE_U: {
        int i;
        taskwk *player;
        position.x = work->pos.x;
        position.y = 2.5f + work->pos.y;
        position.z = work->pos.z;
        angles.x = 0;
        angles.y = work->ang.y;
        angles.z = 0;
        size.x = 2.5f;
        size.y = 5.0f;
        size.z = 2.5f;
        player = 0;
        for (i = 0; i < 4; ++i) {
            if (playerpwp[i] && playerpwp[i]->htp == tp) {
                player = playertwp[i];
                break;
            }
        }
        if (player) {
            angles.x = player->ang.x;
            angles.z = player->ang.z;
        }
        break;
    }
    case SAMPLE_MEDIUM:
        position.x = work->pos.x;
        position.y = 5.0f + work->pos.y;
        position.z = work->pos.z;
        angles.x = 0;
        angles.y = work->ang.y;
        angles.z = 0;
        size.x = 5.0f;
        size.y = 10.0f;
        size.z = 5.0f;
        break;
    case SAMPLE_LARGE:
        position.x = work->pos.x;
        position.y = 15.0f + work->pos.y;
        position.z = work->pos.z;
        angles.x = 0;
        angles.y = work->ang.y;
        angles.z = 0;
        size.x = 15.0f;
        size.y = 30.0f;
        size.z = 15.0f;
        break;
    case SAMPLE_SWITCH:
        position.x = work->pos.x + extra->acc.x;
        position.y = (20.0f + work->pos.y) + extra->acc.y;
        position.z = work->pos.z + extra->acc.z;
        angles.x = 0;
        angles.y = work->ang.y;
        angles.z = 0;
        size.x = 2.5f;
        size.y = 40.0f;
        size.z = 2.5f;
        break;
    }
    DrawFieldMarkerModel(&position, &angles, &size, 2);
}

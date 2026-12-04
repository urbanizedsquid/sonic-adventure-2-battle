void PANEL_UPDATE_POSITION(task *tp)
{
    taskwk *work = tp->twp;
    NJS_OBJECT *object;
    NJS_POINT3 previous;
    f32 offsetX;
    f32 offsetZ;

    if (CheckRangeOut(tp) != 0) {
        return;
    }
    PANEL_UPDATE_MODE(tp);
    PANEL_MODE_TABLE[tp->twp->mode](tp);
    object = (NJS_OBJECT *)tp->awp;
    previous = work->pos;
    switch ((s32)fabsf((f32)tp->twp->ang.x) % 4) {
    case 0:
    case 3:
        work->pos.y = tp->mwp->acc.y + tp->work.f;
        break;
    case 1:
    case 2:
        PANEL_YAW_OFFSET(work->ang.y, tp->work.f, &offsetX, &offsetZ);
        work->pos.x = tp->mwp->acc.x + offsetX;
        work->pos.z = tp->mwp->acc.z + offsetZ;
        break;
    }
    tp->fwp[0].pos_spd.x = tp->fwp[1].pos_spd.x = work->pos.x - previous.x;
    tp->fwp[0].pos_spd.y = tp->fwp[1].pos_spd.y = work->pos.y - previous.y;
    tp->fwp[0].pos_spd.z = tp->fwp[1].pos_spd.z = work->pos.z - previous.z;
    object->pos.x = work->pos.x;
    object->pos.y = work->pos.y;
    object->pos.z = work->pos.z;

    if (EitherPlayerWithinSphere(&object->pos, 10.0f + 71.0f * tp->twp->scl.x)) {
        work->flag |= 0x100;
    } else {
        work->flag &= ~0x100;
    }
    if (tp->twp->mode == 3) {
        CCL_Entry(tp);
    }
}

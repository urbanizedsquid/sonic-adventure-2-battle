#ifndef PANEL_REAR_DUST_OFFSET
#define PANEL_REAR_DUST_OFFSET (-4.0f)
#endif

void PANEL_TRAVEL_DUST(task *owner, f32 movement)
{
    Angle3 angle;
    NJS_POINT3 point;
    NJS_POINT3 offset;
    f32 offsetX;
    f32 offsetZ;
    f32 height;
    f32 width;
    taskwk *work;

    work = owner->twp;
    height = 50.0f * owner->twp->scl.x;
    width = 10.0f * owner->twp->scl.x;
    switch ((s32)fabsf((f32)owner->twp->ang.x) % 4) {
    case 0:
        angle.x = 0;
        angle.y = work->ang.y;
        angle.z = 0;
        point = owner->mwp->spd;
        PANEL_YAW_OFFSET(work->ang.y, width / 2.0f, &offsetX, &offsetZ);
        point.x += offsetX;
        point.z += offsetZ;
        point.y -= 4.0f;
        PANEL_EMIT_PARTICLES(&point, (4.0f + height) / 2.0f, (4.0f + width) / 2.0f, &angle,
            4.0f, 0.5f + 0.5f * ((1.0f / 32768.0f) * (f32)rand()), 0.1f);
        return;
    case 2:
        angle.x = 0x4000;
        angle.y = work->ang.y;
        angle.z = 0;
        point = owner->mwp->spd;
        PANEL_YAW_OFFSET(work->ang.y, PANEL_REAR_DUST_OFFSET, &offsetX, &offsetZ);
        point.x += offsetX;
        point.z += offsetZ;
        point.y += width / 2.0f;
        PANEL_EMIT_PARTICLES(&point, (4.0f + height) / 2.0f, (4.0f + width) / 2.0f, &angle,
            4.0f, 0.5f + 0.5f * ((1.0f / 32768.0f) * (f32)rand()), 0.1f);
        return;
    case 1:
        angle.x = 0;
        angle.y = work->ang.y;
        angle.z = 0;
        point = work->pos;
        point.y += 2.0f;
        PANEL_EMIT_PARTICLES(&point, (4.0f + height) / 2.0f, (4.0f + height) / 2.0f, &angle,
            3.0f, 0.5f + 0.5f * ((1.0f / 32768.0f) * (f32)rand()), 0.1f);
        return;
    case 3:
        angle.x = 0;
        angle.y = work->ang.y;
        angle.z = 0;
        point = work->pos;
        PANEL_YAW_OFFSET(work->ang.y, width / 2.0f, &offsetX, &offsetZ);
        point.x += offsetX;
        point.z += offsetZ;
        point.y += movement;
        PANEL_EMIT_PARTICLES(&point, (4.0f + height) / 2.0f, (4.0f + width) / 2.0f, &angle,
            4.0f, 0.5f + 0.5f * ((1.0f / 32768.0f) * (f32)rand()), 0.1f);
        angle.x = 0x4000;
        angle.y = (Angle)((u32)work->ang.y + 0x4000u);
        angle.z = 0;
        point = work->pos;
        PANEL_LOCAL_OFFSET(-width / 2.0f, -(height - 4.0f) / 2.0f, angle.y, &offset);
        point.x += offset.x;
        point.z += offset.z;
        point.y += movement / 2.0f;
        PANEL_EMIT_PARTICLES(&point, (4.0f + width) / 2.0f, movement / 2.0f, &angle,
            4.0f, 0.5f + 0.5f * ((1.0f / 32768.0f) * (f32)rand()), 0.1f);
        angle.y = (Angle)((u32)work->ang.y - 0x4000u);
        point = work->pos;
        PANEL_LOCAL_OFFSET(width / 2.0f, -(height - 4.0f) / 2.0f, angle.y, &offset);
        point.x += offset.x;
        point.z += offset.z;
        point.y += movement / 2.0f;
        PANEL_EMIT_PARTICLES(&point, (4.0f + width) / 2.0f, movement / 2.0f, &angle,
            4.0f, 0.5f + 0.5f * ((1.0f / 32768.0f) * (f32)rand()), 0.1f);
    }
}

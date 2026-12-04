s32 STAGE_SOUND_VOLUME(task *owner, s32 nearVolume, s32 farVolume, f32 radius, s32 *outVolume)
{
    f32 distance;
    f32 weighted;
    s32 volume;
    s32 active;
    s32 player;
    taskwk *work;
    NJS_POINT3 *position;

    work = owner->twp;
    active = 0;
    for (player = 0; player <= 1; ++player) {
        if (playertwp[player] != NULL && (player != 1 || sa2GameState.TWO_PLAYER != 0)) {
            position = &playertwp[player]->pos;
            distance = sqrtf((position->z - work->pos.z) * (position->z - work->pos.z) +
                ((position->x - work->pos.x) * (position->x - work->pos.x) +
                 (position->y - work->pos.y) * (position->y - work->pos.y)));
            if (distance <= radius) {
                weighted = (f32)(s32)((u32)nearVolume - (u32)farVolume) / radius;
                weighted *= radius - distance;
                volume = (s32)((f32)farVolume + weighted);
                if ((active && volume > *outVolume) || !active) {
                    *outVolume = volume;
                }
                active = 1;
            }
        }
    }
    return active;
}

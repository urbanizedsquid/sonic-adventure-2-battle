s32 PANEL_CAMERA_CROSSES(task *tp)
{
    NJS_POINT3 player;
    NJS_POINT3 camera;
    taskwk *twp = tp->twp;
    f32 factor;
    f32 x;
    f32 y;
    f32 extent;

    njPushMatrixEx();
    njUnitMatrix(NULL);
    njRotateY(NULL, (Angle)(0u - (u32)twp->ang.y));
    njTranslate(NULL, -twp->pos.x, -twp->pos.y, -twp->pos.z);
    njCalcPoint(NULL, &playertwp[CurrentCameraNumber]->pos, &player);
    njCalcPoint(NULL, &pCameraLocations[CurrentCameraNumber]->pos, &camera);
    njPopMatrixEx();

    if (player.z == camera.z) {
        return 0;
    }
    if (player.z * camera.z > 0.0f) {
        return 0;
    }
    factor = -camera.z / (player.z - camera.z);
    x = camera.x + factor * (player.x - camera.x);
    y = camera.y + factor * (player.y - camera.y);
    extent = 50.0f * tp->twp->scl.x;
    return 0.5f * -extent - 5.0f < x && x < 5.0f + 0.5f * extent && -10.0f < y && y < extent;
}

#ifndef MISSILE_COLLISION_CALLBACKS_H
#define MISSILE_COLLISION_CALLBACKS_H

/* Expand these callbacks where each stage owns its original code. */
#define DEFINE_MISSILE_COLLISION_CALLBACKS() \
    void MissileDisp(task *tp) \
    { \
        taskwk *work = tp->twp; \
        s8 mode; \
        njSetTexture(&shared_ginja_object_models_texture_lists_1); \
        njPushMatrix(0); \
        njTranslateV(0, &work->pos); \
        if (work->ang.x & 16) \
        { \
            njRotateY(0, work->ang.y); \
            njRotateZ(0, 0x8000); \
        } \
        else \
            njRotateY(0, work->ang.y); \
        OnControl3D(0x2400); \
        late_DrawModel(shared_ginja_object_models_ginja_objects_3.model); \
        OffControl3D(0x2400); \
        njSetTexture(&shared_ginja_object_models_texture_lists_2); \
        njPushMatrixEx(); \
        njTranslateEx(&shared_ginja_object_models_ginja_objects_4.pos); \
        mode = work->mode; \
        if (mode == 0 || ((u8)(mode - 2)) <= 1) \
            late_DrawModel(shared_ginja_object_models_ginja_objects_4.model); \
        else \
            late_DrawModelColor(shared_ginja_object_models_ginja_objects_4.model, RadiusCulledChildColor(0x50, 0x28, 8)); \
        njPopMatrixEx(); \
        njSetTexture(&shared_ginja_object_models_texture_lists_1); \
        mode = work->mode; \
        if (mode != 6 && mode != 8 && mode != 9 && mode != 7) \
        { \
            njTranslateEx(&shared_ginja_object_models_ginja_objects_2.pos); \
            njRotateY(0, CTRL(tp)->spin); \
            late_DrawModel(shared_ginja_object_models_ginja_objects_2.model); \
        } \
        njPopMatrix(1); \
        njPushMatrix(0); \
        njTranslateV(0, &CTRL(tp)->position); \
        njRotateY(0, CTRL(tp)->angle.y); \
        njRotateZ(0, CTRL(tp)->angle.z); \
        njRotateX(0, CTRL(tp)->angle.x); \
        if (work->ang.x & 16) \
            njRotateZ(0, 0x8000); \
        mode = work->mode; \
        if (mode != 2 && mode != 7 && mode != 9) \
            late_DrawModel(shared_ginja_object_models_ginja_objects_1.model); \
        njPopMatrix(1); \
    } \
    \
    void InitMissileCollisionChild(task *tp) \
    { \
        taskwk *work = tp->twp; \
        task *parent = tp->ptp; \
        taskwk *parentWork = parent->twp; \
        s32 flip; \
        if (!parent->mwp) \
            return; \
        CCL_Init(tp, iron_gate_stage_controller_collision_shapes, 1, 4); \
        tp->exec = UpdateMissileCollisionChild; \
        tp->dest = MissileCollisionChildDestructor; \
        work->pos = CTRL(parent)->position; \
        work->ang.x = 0; \
        flip = (parentWork->ang.x & 16) ? 0x8000 : 0; \
        work->ang.y = CTRL(parent)->angle.y + flip; \
        work->ang.z = CTRL(parent)->angle.z; \
    } \
    \
    void UpdateMissileCollisionChild(task *tp) \
    { \
        taskwk *work = tp->twp; \
        task *parent = tp->ptp; \
        taskwk *parentWork = parent->twp; \
        s32 flip; \
        if (!parent->mwp) \
            return; \
        work->pos = CTRL(parent)->position; \
        work->ang.x = 0; \
        flip = (parentWork->ang.x & 16) ? 0x8000 : 0; \
        work->ang.y = CTRL(parent)->angle.y + flip; \
        work->ang.z = CTRL(parent)->angle.z; \
        if (parentWork->mode == 8) \
        { \
            if (parent->work.l > 15) \
                work->cwp->info->damage = work->cwp->info->damage & (~3) | 2; \
            else \
                ++parent->work.l; \
        } \
        else \
        { \
            work->cwp->info->damage = work->cwp->info->damage & ~3; \
            parent->work.l = 0; \
        } \
        CCL_Entry(tp); \
    } \
    \
    void MissileCollisionChildDestructor(task *tp) \
    { \
    }

#endif /* MISSILE_COLLISION_CALLBACKS_H */

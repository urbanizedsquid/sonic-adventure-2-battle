#ifndef OBJECT_CAPTURE_CONTACT_H
#define OBJECT_CAPTURE_CONTACT_H

#define DEFINE_UPDATE_MOVABLE_OBJECT_PUSH() \
    void UpdateMovableObjectPush(task *tp) \
    { \
        NJS_VECTOR *velocity = &tp->mwp->spd; \
        taskwk *entity = tp->twp; \
        int pushed = 0; \
        NJS_VECTOR direction; \
        int heading, roll; \
        float speed; \
        float maximumVerticalSpeed = 2.45f; \
        if (!(entity->flag & 0x8000)) { \
            if (!entity->cwp || CCL_IsPushed(tp)) \
                pushed = 1; \
            if ((((ContactWork *)tp->fwp)->flags & 0x80000000u) || !sa2GameState.timeStopMask) { \
                if (!(((ContactWork *)tp->fwp)->flags & 0x8000)) { \
                    if (((ContactWork *)tp->fwp)->flags & 0x40) { \
                        if (((ContactWork *)tp->fwp)->flags & 2) { \
                            njPushMatrixEx(); \
                            njUnitMatrix(0); \
                            njRotateY(0, entity->ang.y); \
                            njMultiMatrix(0, &((ContactWork *)tp->fwp)->matrix); \
                            njCalcVector(0, &captureContactDirection, &direction); \
                            njPopMatrixEx(); \
                            if (direction.y > ContactZero) { \
                                velocity->x -= direction.x; \
                                velocity->z -= direction.z; \
                            } else { \
                                velocity->x += direction.x; \
                                velocity->z += direction.z; \
                            } \
                            heading = (s32)((u32)(s32)(10430.38043493439 * atan2f(velocity->x, velocity->z)) - (u32)entity->ang.y); \
                            roll = (int)(182.04444885253906f * (360.0f * (sqrtf(velocity->x * velocity->x + velocity->z * velocity->z) / 62.80000305175781f))); \
                            njPushMatrixEx(); \
                            njUnitMatrix(0); \
                            njRotateY(0, heading); \
                            njRotateX(0, roll); \
                            njRotateY(0, (s32)(0U - (u32)heading)); \
                            njGetMatrix(&((ContactWork *)tp->fwp)->rotation); \
                            njPopMatrixEx(); \
                        } \
                        velocity->y = fabsf(velocity->y); \
                        if (velocity->y <= 0.24f) \
                            velocity->y = ContactZero; \
                    } else if (!(((ContactWork *)tp->fwp)->flags & 0x10) || \
                               !(fabsf(velocity->x) < 0.001f && fabsf(velocity->y) < 0.001f && fabsf(velocity->z) < 0.001f) || pushed) { \
                        if (((ContactWork *)tp->fwp)->flags & 0x10000) \
                            velocity->y -= 0.016f; \
                        else \
                            velocity->y -= 0.08f; \
                    } \
                } \
                velocity->x *= 0.997f; \
                velocity->y *= 0.997f; \
                velocity->z *= 0.997f; \
                if ((((ContactWork *)tp->fwp)->flags & 0x10) && \
                    (((ContactWork *)tp->fwp)->previous_flags & 0x8000) && \
                    fabsf(velocity->x) < 0.001f && fabsf(velocity->y) < 0.001f && fabsf(velocity->z) < 0.001f) \
                    velocity->y = -0.264f; \
                speed = fabsf(velocity->y); \
                if (speed > maximumVerticalSpeed) { \
                    speed = maximumVerticalSpeed / speed; \
                    velocity->y *= speed; \
                } \
                if (((ContactWork *)tp->fwp)->flags & 0x10000) { \
                    entity->pos.x += ContactHalf * velocity->x; \
                    entity->pos.y += ContactHalf * velocity->y; \
                    entity->pos.z += ContactHalf * velocity->z; \
                } else { \
                    entity->pos.x += velocity->x; \
                    entity->pos.y += velocity->y; \
                    entity->pos.z += velocity->z; \
                } \
                if (((ContactWork *)tp->fwp)->flags & 2) \
                    njMultiMatrix(&((ContactWork *)tp->fwp)->matrix, &((ContactWork *)tp->fwp)->rotation); \
            } \
            if (!(((ContactWork *)tp->fwp)->flags & 0x10) || \
                !(fabsf(velocity->x) < 0.001f && fabsf(velocity->y) < 0.001f && fabsf(velocity->z) < 0.001f) || pushed) \
                ContactResolve(&entity->pos, velocity, &entity->ang, (CONTACT_RESOLVE_WORK *)tp->fwp); \
            CCL_Entry(tp); \
        } else { \
            if (sa2GameState.timeStopMask) \
                ((ContactWork *)tp->fwp)->flags |= 0x80000000u; \
            velocity->x = ContactZero; \
            velocity->y = ContactZero; \
            velocity->z = ContactZero; \
            { \
                float angle = (short)(entity->ang.x & 0xffff); \
                angle *= 0.9f; \
                entity->ang.x = (short)(int)angle; \
            } \
            { \
                float angle = (short)(entity->ang.z & 0xffff); \
                angle *= 0.9f; \
                entity->ang.z = (short)(int)angle; \
            } \
            ((ContactWork *)tp->fwp)->flags &= ~0x40; \
            njUnitMatrix(&((ContactWork *)tp->fwp)->matrix); \
            njUnitMatrix(&((ContactWork *)tp->fwp)->rotation); \
        } \
        if (!sa2GameState.timeStopMask) \
            ((ContactWork *)tp->fwp)->flags &= 0x7fffffffu; \
        ((ContactWork *)tp->fwp)->previous_flags = entity->flag; \
        if (pushed) \
            ((ContactWork *)tp->fwp)->previous_flags |= 0x8000; \
    }

#endif

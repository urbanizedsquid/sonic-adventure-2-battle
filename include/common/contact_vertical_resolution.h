#ifndef SA2B_COMMON_CONTACT_VERTICAL_RESOLUTION_H
#define SA2B_COMMON_CONTACT_VERTICAL_RESOLUTION_H

/* Contact callback templates for RELs with local probe wrappers. */
#define DEFINE_CONTACT_VERTICAL_RESOLUTION() \
void ContactResolveCeiling(NJS_POINT3 *position, NJS_POINT3 *velocity, void *context, CollisionProbe *probe) \
{ \
    float height = probe->query.pos.y + probe->ceiling_offset; \
    Contact *contact = &probe->query.hit[XYZS_ASS_YU]; \
    probe->flags &= ~32; \
    if (height > contact->onpos && contact->normal.y < 0.0f) { \
        velocity->y = 0.0f; \
        position->y -= 0.3f * (height - contact->onpos); \
        probe->flags |= 32; \
    } \
} \
void ContactResolveFloor(NJS_POINT3 *position, NJS_POINT3 *velocity, Angles *angles, CollisionProbe *probe) \
{ \
    float height = probe->query.pos.y + probe->floor_offset; \
    Contact *contact = &probe->query.hit[XYZS_ASS_YL]; \
    if ((probe->flags & 1) && !(probe->flags & 256) && (height - probe->snap_distance > contact->onpos || !contact->findflag)) { \
        *position = probe->previous_position; \
        probe->flags |= 320; \
        position->x -= 0.4f * velocity->x; position->z -= 0.4f * velocity->z; \
        velocity->x = 0.0f; velocity->y = 0.0f; velocity->z = 0.0f; \
        probe->normal.x = 0.0f; probe->normal.y = 1.0f; probe->normal.z = 0.0f; \
    } else { \
        probe->flags &= ~64; \
        if (height < contact->onpos && contact->normal.y > 0.0f) { \
            velocity->y *= -probe->bounce; velocity->x *= probe->friction; velocity->z *= probe->friction; \
            position->y += 0.3f * (contact->onpos - height); \
            if (probe->flags & 4) { angles->x = AdjustAngle(angles->x, contact->angx, 128); angles->z = AdjustAngle(angles->z, contact->angz, 128); } \
            probe->normal = contact->normal; \
            probe->flags |= 64; probe->flags &= ~256; \
        } else { probe->normal.x = 0.0f; probe->normal.y = 1.0f; probe->normal.z = 0.0f; } \
    } \
}

#endif

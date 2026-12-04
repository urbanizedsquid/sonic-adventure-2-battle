__declspec(weak) float fabsf(float value)
{
    return  __fabsf ( value );
}


#include <include/STAGE/stg13_city_escape/stage_light_local.h>
#include <MAIN/prs_archive_scratch.h>
/* Shared lighting bodies, expanded at their owning definition locations. */




void QueryStageContactShadow(const NJS_POINT3 *position, NJS_VECTOR *unused, const NJS_ANGLE3 *angles, ContactWork *work)
{
    float x, y, z;
    int flags;
    NJS_VECTOR local;
    xyyzzxsdwstr *shadow = &work->query;
    local = work->local_offset;
    njPushMatrix(&nj_unit_matrix);
    njRotateZ(0, angles->z);
    njRotateX(0, angles->x);
    njRotateY(0, angles->y);
    njCalcPoint(0, &local, &work->rotated_offset);
    njPopMatrixEx();
    x = position->x + work->rotated_offset.x;
    shadow->pos.x = x;
    y = position->y + work->rotated_offset.y;
    shadow->pos.y = y;
    z = position->z + work->rotated_offset.z;
    shadow->pos.z = z;
    flags = work->flags;
    if (flags & 0x2000) {
        if (GetShadowPosXYZSpecial(shadow)) work->flags |= 0x4000;
        else work->flags &= ~0x4000;
    } else GetShadowPosXYZ(shadow);
}

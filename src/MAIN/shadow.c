#include "assets/main/shadow.inc"

#include "MAIN/shadow_local.h"
#include <samt/ninja/njchunk.h>

ShadowTextureRegion queuedShadowTextureRegions[64];

void ExitShadow(void)
{
}

void InitShadow(void)
{
}

void ClearShadowTextureState(void)
{
    if (selectedShadowTextureCount > 0) {
        OffControl3D(0x80000);
        selectedShadowTextureCount = 0;
        GinjaSetTrailingTevStages(0);
        gjSetTrailingTevStageCallback(0);
        GinjaSetTrailingTexGens(0);
        gjSetTrailingTexGenCallback(0);
    }
}

void LoadShadowTextureMatrices(const NJS_MATRIX *transform)
{
    ShadowTextureRegion *entry = selectedShadowTextureRegions;
    NJS_MATRIX matrix;
    short i;
    if (selectedShadowTextureCount > 0) {
        for (i = 0; i < selectedShadowTextureCount; i++, entry++) {
            PSMTXCopy(entry->matrix->m, matrix.m);
            if (transform) njMultiMatrix(&matrix, transform);
            GXLoadTexMtxImm(matrix.m, shadowTextureMatrixSlots[i], 0);
        }
    }
}

void gjSetTexMtx(const NJS_POINT3 *position, const Angle3 *angle)
{
    ShadowTextureRegion *entry = selectedShadowTextureRegions;
    NJS_MATRIX matrix;
    short i;
    if (selectedShadowTextureCount > 0) {
        for (i = 0; i < selectedShadowTextureCount; i++, entry++) {
            PSMTXCopy(entry->matrix->m, matrix.m);
            if (position) njTranslateV(&matrix, position);
            if (angle) njRotateXYZ(&matrix, angle->x, angle->y, angle->z);
            GXLoadTexMtxImm(matrix.m, shadowTextureMatrixSlots[i], 0);
        }
    }
}

void SelectShadowTexturesWithHeight(u32 mask, const NJS_POINT3 *position, float radius, float top, float bottom)
{
    short i;
    short count;
    ShadowTextureRegion *region;
    ShadowTextureRegion *selected;
    float minY;
    float maxY;
    if (queuedShadowTextureCount > 0) {
        maxY = 1.0f + top;
        minY = bottom - 1.0f;
        region = queuedShadowTextureRegions;
        selected = selectedShadowTextureRegions;
        selectedShadowTextureCount = 0;
        for (i = 0; i < queuedShadowTextureCount; i++, region++) {
            if (!(mask & region->flags)) continue;
            if (region->center.y > maxY || region->center.y < minY) continue;
            if (njDistanceP2P(&region->center, position) > radius + region->radius) continue;
            if (selectedShadowTextureCount >= 5) break;
            selected[selectedShadowTextureCount] = *region;
            selectedShadowTextureCount++;
        }
        if (selectedShadowTextureCount > 0) {
            OnControl3D(0x80000);
            for (i = 0; i < (count = selectedShadowTextureCount); i++, selected++) GXLoadTexObj(selected->texture, shadowTextureMapSlots[i]);
            GinjaSetTrailingTevStages(count);
            gjSetTrailingTevStageCallback(ConfigureShadowTevStages);
            GinjaSetTrailingTexGens(selectedShadowTextureCount);
            gjSetTrailingTexGenCallback(ConfigureShadowTextureCoordinates);
        }
    }
}

void SelectShadowTextures(u32 mask, const NJS_POINT3 *position, float radius)
{
    short i;
    short count;
    ShadowTextureRegion *region;
    ShadowTextureRegion *selected;
    if (queuedShadowTextureCount > 0) {
        region = queuedShadowTextureRegions;
        selected = selectedShadowTextureRegions;
        selectedShadowTextureCount = 0;
        for (i = 0; i < queuedShadowTextureCount; i++, region++) {
            if (!(mask & region->flags)) continue;
            if (njDistanceP2P(&region->center, position) > radius + region->radius) continue;
            if (selectedShadowTextureCount >= 5) break;
            selected[selectedShadowTextureCount] = *region;
            selectedShadowTextureCount++;
        }
        if (selectedShadowTextureCount > 0) {
            OnControl3D(0x80000);
            for (i = 0; i < (count = selectedShadowTextureCount); i++, selected++) GXLoadTexObj(selected->texture, shadowTextureMapSlots[i]);
            GinjaSetTrailingTevStages(count);
            gjSetTrailingTevStageCallback(ConfigureShadowTevStages);
            GinjaSetTrailingTexGens(selectedShadowTextureCount);
            gjSetTrailingTexGenCallback(ConfigureShadowTextureCoordinates);
        }
    }
}

void ConfigureShadowTevStages(unsigned char firstStage)
{
    int stage = firstStage;
    int coordinate = GinjaGetTexGenCount();
    short i;
    for (i = 0; i < selectedShadowTextureCount; i++, stage++, coordinate++) {
        GXSetTevOp(stage, 1);
        GXSetTevOrder(stage, coordinate, shadowTextureMapSlots[i], 4);
    }
}

static inline void SetShadowTexCoordGens(const s16 *matrices, u8 firstCoordinate)
{
    s16 i;
    const s16 *matrixID = matrices;

    for (i = 0; i < selectedShadowTextureCount; ++matrixID, ++i, ++firstCoordinate) {
        GXSetTexCoordGen2((GXTexCoordID)firstCoordinate, GX_TG_MTX2X4,
                         GX_TG_POS, *matrixID, GX_FALSE, GX_PTIDENTITY);
    }
}

void ConfigureShadowTextureCoordinates(u8 firstCoordinate)
{
    SetShadowTexCoordGens(shadowTextureMatrixSlots, firstCoordinate);
}

void QueueShadowTexture(u32 flags, const NJS_POINT3 *position, float radius,
                 GXTexObj *texture, void *pixels, NJS_MATRIX *matrix)
{
    ShadowTextureRegion *region;
    if (queuedShadowTextureCount >= 64) return;
    region = &queuedShadowTextureRegions[queuedShadowTextureCount++];
    region->flags = flags;
    region->center = *position;
    region->radius = radius;
    region->texture = texture;
    region->pixels = pixels;
    region->matrix = matrix;
}

void ClearShadowTextureQueue(void)
{
    queuedShadowTextureCount = 0;
    selectedShadowTextureCount = 0;
}

void CopyShadowTexture(s32 size, void *destination)
{
    GXSetTexCopySrc(0, 0, size, size);
    GXSetTexCopyDst(size, size, GX_TF_IA4, GX_FALSE);
    GXCopyTex(destination, GX_TRUE);
    GXPixModeSync();
    njPopMatrixEx();
}

void BeginShadowTexture(u32 resolution, const NJS_POINT3 *position, NJS_MATRIX *outputMatrix, const Angle *angleX, const Angle *angleY) {
    NJS_CAMERA camera;
    Mtx44 projection;
    NJS_VECTOR offset;
    NJS_VECTOR target;
    NJS_VECTOR up;
    Mtx light;
    f32 lightOffset;

    GXInvalidateTexAll();
    GXSetViewport(0.0f, 0.0f, (f32)resolution, (f32)resolution, 0.0f, 1.0f);
    GXSetScissor(0, 0, resolution, resolution);
    njPushMatrixEx();
    gjSetCurrentMatrixIdentity();
    camera = camera_system_work[0].njcam;
    offset.x = 0.0f;
    if (resolution == 128) {
        offset.y = shadowCameraOffsetY128;
    } else {
        offset.y = shadowCameraDefaultOffsetY;
    }
    offset.z = 0.0f;
    if (angleY != NULL) {
        njRotateY(NULL, *angleY);
    }
    if (angleX != NULL) {
        njRotateX(NULL, *angleX);
    }
    if ((angleX != NULL) || (angleY != NULL)) {
        njCalcVector(NULL, &offset, &offset);
        gjSetCurrentMatrixIdentity();
    }
    camera.px = position->x + offset.x;
    camera.py = position->y + offset.y;
    camera.pz = position->z + offset.z;
    camera.vx = -offset.x;
    camera.vy = -offset.y;
    camera.vz = -offset.z;
    camera.roll = 0;
    up = begin_shadow_texture_positive_z_axis;
    target.x = camera.px + camera.vx;
    target.y = camera.py + camera.vy;
    target.z = camera.pz + camera.vz;
    C_MTXLookAt(_nj_current_matrix_ptr_->m, (Vec *)&camera.px, (Vec *)&up, (Vec *)&target);
    C_MTXFrustum(projection, 1.0f, -1.0f, -1.0f, 1.0f, 500.0f, 15000.0f);
    GXSetProjection(projection, GX_PERSPECTIVE);
    lightOffset = 0.5f;
    C_MTXLightFrustum(light, -1.0f, 1.0f, -1.0f, 1.0f, 500.0f,
                      0.5f, 0.5f, 0.5f, lightOffset);
    PSMTXConcat(light, _nj_current_matrix_ptr_->m, outputMatrix->m);
}

s32 GetShadowPosXYZSpecial(xyyzzxsdwstr *answer) {
    u16 index;
    OBJ_LANDCOLL *entry;
    OBJ_LANDCOLL *landEntries;
    s32 hasSpecialSurface;
    NJS_OBJECT *object;
    task *landTask;
    NJS_VECTOR separation;
    f32 worldRadius;
    xyyzzxsdwstr query;
    f32 previousDistance;
    f32 candidateDistance;
    f32 centerDistance;
    f32 maxScale;

    hasSpecialSurface = 0;
    query.pos = answer->pos;
    answer->hit[0].findflag = 0;
    answer->hit[1].findflag = 0;
    answer->hit[2].findflag = 0;
    answer->hit[3].findflag = 0;
    answer->hit[4].findflag = 0;
    answer->hit[5].findflag = 0;
    answer->hit[0].onpos = -1000000.0f;
    answer->hit[1].onpos = 1000000.0f;
    answer->hit[2].onpos = -1000000.0f;
    answer->hit[3].onpos = 1000000.0f;
    answer->hit[4].onpos = -1000000.0f;
    answer->hit[5].onpos = 1000000.0f;
    landEntries = land_manager_collision_entries;
    CollectLandCollisionInRadius(answer->pos.x, answer->pos.y, answer->pos.z, 1.0f);
    for (index = 0; (s32)index < (s16)landCollisionCandidateCount; ++index) {
        entry = &landEntries[index];
        object = entry->pObject;
        landTask = entry->ptask;
        if (landTask != NULL) {
            separation.x = object->pos.x - answer->pos.x;
            separation.y = object->pos.y - answer->pos.y;
            separation.z = object->pos.z - answer->pos.z;
            centerDistance = njScalor(&separation);
            maxScale = object->scl[0];
            if (maxScale < object->scl[1]) {
                maxScale = object->scl[1];
            }
            if (maxScale < object->scl[2]) {
                maxScale = object->scl[2];
            }
            worldRadius = maxScale * object->model->r;
            if (centerDistance > worldRadius) {
                continue;
            }
        }
        if (QueryCachedLandAxisHits(&query, entry->pObject, (u32)entry->slAttribute) != 0) {
            if (query.hit[0].findflag != 0) {
                previousDistance = fabsf(answer->pos.x - answer->hit[0].onpos);
                candidateDistance = fabsf(answer->pos.x - query.hit[0].onpos);
                if (previousDistance > candidateDistance) {
                    answer->hit[0] = query.hit[0];
                }
            }
            if (query.hit[1].findflag != 0) {
                previousDistance = fabsf(answer->hit[1].onpos - answer->pos.x);
                candidateDistance = fabsf(query.hit[1].onpos - answer->pos.x);
                if (previousDistance > candidateDistance) {
                    answer->hit[1] = query.hit[1];
                }
            }
            if (query.hit[2].findflag != 0) {
                previousDistance = fabsf(answer->pos.y - answer->hit[2].onpos);
                candidateDistance = fabsf(answer->pos.y - query.hit[2].onpos);
                if (previousDistance > candidateDistance) {
                    answer->hit[2] = query.hit[2];
                    if (entry->slAttribute & 0x2002) {
                        hasSpecialSurface = 1;
                    }
                }
            }
            if (query.hit[3].findflag != 0) {
                previousDistance = fabsf(answer->hit[3].onpos - answer->pos.y);
                candidateDistance = fabsf(query.hit[3].onpos - answer->pos.y);
                if (previousDistance > candidateDistance) {
                    answer->hit[3] = query.hit[3];
                }
            }
            if (query.hit[4].findflag != 0) {
                previousDistance = fabsf(answer->pos.z - answer->hit[4].onpos);
                candidateDistance = fabsf(answer->pos.z - query.hit[4].onpos);
                if (previousDistance > candidateDistance) {
                    answer->hit[4] = query.hit[4];
                }
            }
            if (query.hit[5].findflag != 0) {
                previousDistance = fabsf(answer->hit[5].onpos - answer->pos.z);
                candidateDistance = fabsf(query.hit[5].onpos - answer->pos.z);
                if (previousDistance > candidateDistance) {
                    answer->hit[5] = query.hit[5];
                }
            }
        }
    }
    return hasSpecialSurface;
}

s32 GetShadowPosXYZ(xyyzzxsdwstr *answer) {
    u16 index;
    OBJ_LANDCOLL *entry;
    OBJ_LANDCOLL *landEntries;
    s32 found;
    NJS_OBJECT *object;
    task *landTask;
    NJS_VECTOR separation;
    f32 worldRadius;
    xyyzzxsdwstr query;
    f32 previousDistance;
    f32 candidateDistance;
    f32 centerDistance;
    s32 attribute;
    f32 maxScale;

    found = 0;
    query.pos = answer->pos;
    answer->hit[0].findflag = 0;
    answer->hit[1].findflag = 0;
    answer->hit[2].findflag = 0;
    answer->hit[3].findflag = 0;
    answer->hit[4].findflag = 0;
    answer->hit[5].findflag = 0;
    answer->hit[0].onpos = -1000000.0f;
    answer->hit[1].onpos = 1000000.0f;
    answer->hit[2].onpos = -1000000.0f;
    answer->hit[3].onpos = 1000000.0f;
    answer->hit[4].onpos = -1000000.0f;
    answer->hit[5].onpos = 1000000.0f;
    landEntries = land_manager_collision_entries;
    CollectLandCollisionInRadius(answer->pos.x, answer->pos.y, answer->pos.z, 1.0f);
    for (index = 0; (s32)index < (s16)landCollisionCandidateCount; ++index) {
        entry = &landEntries[index];
        object = entry->pObject;
        landTask = entry->ptask;
        if (landTask != NULL) {
            separation.x = object->pos.x - answer->pos.x;
            separation.y = object->pos.y - answer->pos.y;
            separation.z = object->pos.z - answer->pos.z;
            centerDistance = njScalor(&separation);
            maxScale = object->scl[0];
            if (maxScale < object->scl[1]) {
                maxScale = object->scl[1];
            }
            if (maxScale < object->scl[2]) {
                maxScale = object->scl[2];
            }
            worldRadius = maxScale * object->model->r;
            if (centerDistance > worldRadius) {
                continue;
            }
        }
        if (!((attribute = entry->slAttribute) & 0x2002) &&
            QueryCachedLandAxisHits(&query, entry->pObject, (u32)attribute) != 0) {
            found = 1;
            if (query.hit[0].findflag != 0) {
                previousDistance = fabsf(answer->pos.x - answer->hit[0].onpos);
                candidateDistance = fabsf(answer->pos.x - query.hit[0].onpos);
                if (previousDistance > candidateDistance) {
                    answer->hit[0] = query.hit[0];
                }
            }
            if (query.hit[1].findflag != 0) {
                previousDistance = fabsf(answer->hit[1].onpos - answer->pos.x);
                candidateDistance = fabsf(query.hit[1].onpos - answer->pos.x);
                if (previousDistance > candidateDistance) {
                    answer->hit[1] = query.hit[1];
                }
            }
            if (query.hit[2].findflag != 0) {
                previousDistance = fabsf(answer->pos.y - answer->hit[2].onpos);
                candidateDistance = fabsf(answer->pos.y - query.hit[2].onpos);
                if (previousDistance > candidateDistance) {
                    answer->hit[2] = query.hit[2];
                }
            }
            if (query.hit[3].findflag != 0) {
                previousDistance = fabsf(answer->hit[3].onpos - answer->pos.y);
                candidateDistance = fabsf(query.hit[3].onpos - answer->pos.y);
                if (previousDistance > candidateDistance) {
                    answer->hit[3] = query.hit[3];
                }
            }
            if (query.hit[4].findflag != 0) {
                previousDistance = fabsf(answer->pos.z - answer->hit[4].onpos);
                candidateDistance = fabsf(answer->pos.z - query.hit[4].onpos);
                if (previousDistance > candidateDistance) {
                    answer->hit[4] = query.hit[4];
                }
            }
            if (query.hit[5].findflag != 0) {
                previousDistance = fabsf(answer->hit[5].onpos - answer->pos.z);
                candidateDistance = fabsf(query.hit[5].onpos - answer->pos.z);
                if (previousDistance > candidateDistance) {
                    answer->hit[5] = query.hit[5];
                }
            }
        }
    }
    return found;
}

void UpdatePlayerShadow(taskwk *work, playerwk *player)
{
    NJS_VECTOR position;
    NJS_VECTOR hitPosition;
    Angle3 hitAngle;
    NJS_VECTOR offset;
    Angle3 angle;
    shadowwk *surface = &player->shadow;
    if (surface->Attr_top & 0x2002) {
        hitPosition.x = work->pos.x;
        hitPosition.y = surface->y_top;
        hitPosition.z = work->pos.z;
        hitAngle.x = surface->angx;
        hitAngle.y = work->ang.y;
        hitAngle.z = surface->angz;
        player_ripple(player->player, &hitPosition, &hitAngle);
        if (!(surface->_Attr_top & 0x2002))
            player_splash(player->player, &hitPosition, 0);
    }
    CollectLandCollisionInRadius(work->pos.x, work->pos.y, work->pos.z, 200.0f);
    position = work->pos;
    GetShadowPosY(&position, surface);
    offset.x = 2.0f + player->p.rad;
    offset.y = 2.0f + player->p.height;
    offset.z = 0.0f;
    angle = work->ang;
    surface = &player->front_shadow;
    player_read_stick(work, player, &angle.y, (f32 *)0);
    njPushMatrixEx();
    njUnitMatrix(0);
    njRotateZ(0, angle.z);
    njRotateX(0, angle.x);
    njRotateY(0, -angle.y);
    njCalcVector(0, &offset, &offset);
    njPopMatrixEx();
    njAddVector(&position, &offset);
    GetShadowPosY(&position, surface);
}

static inline f32 GetShadowHorizontalDistance(const NJS_VECTOR *offset)
{
    return njScalor(offset);
}

void GetShadowPosY(NJS_VECTOR *position, shadowwk *shadow) {
    zxsdwstr query;
    NJS_OBJECT *object;
    OBJ_LANDCOLL *entry;
    f32 distance;
    f32 maxScale;
    forcewk *forces;
    s32 index;
    task *entryTask;
    task *collisionTask;
    taskwk *work;

    index = 0;
    shadow->_Attr_top = shadow->Attr_top;
    shadow->_Attr_bottom = shadow->Attr_bottom;
    shadow->Attr_top = 0;
    shadow->Attr_bottom = 0;
    query.pos = *position;
    query.pos.y += 1.0f;
    entry = land_manager_collision_entries;
    shadow->y_top = 1000000.0f;
    shadow->y_bottom = -1000000.0f;
    for (; index < (s16)landCollisionCandidateCount; ++entry, ++index) {
        object = entry->pObject;
        if (entry->slAttribute & 0x2002) {
            if ((QueryObjectVerticalHits(&query, object) != 0) && (query.upper.findflag == 1) && (query.pos.y < query.upper.onpos) && ((GetStageNum() != 0x22) || (query.upper.onpos < shadow->y_top))) {
                shadow->y_top = query.upper.onpos;
                shadow->Attr_top = (u32)entry->slAttribute;
            }
        } else {
            entryTask = entry->ptask;
            if (entryTask != NULL) {
                NJS_VECTOR modelCenter;
                NJS_VECTOR horizontalOffset;
                work = entryTask->twp;
                if ((work != NULL) && !(work->flag & 0x100)) {
                    continue;
                }
                if (entry->slAttribute & 0x10000000) {
                    njPushMatrixEx();
                    njUnitMatrix(NULL);
                    if (object->evalflags & 0x20) {
                        njRotateY(NULL, object->ang.y);
                        njRotateX(NULL, object->ang.x);
                        njRotateZ(NULL, object->ang.z);
                    } else {
                        njRotateZ(NULL, object->ang.z);
                        njRotateY(NULL, object->ang.y);
                        njRotateX(NULL, object->ang.x);
                    }
                    njCalcPoint(NULL, &object->model->center, &modelCenter);
                    njPopMatrixEx();
                    horizontalOffset.x = (object->pos.x + modelCenter.x) - position->x;
                    horizontalOffset.y = 0.0f;
                    horizontalOffset.z = (object->pos.z + modelCenter.z) - position->z;
                } else {
                    horizontalOffset.x = object->pos.x - position->x;
                    horizontalOffset.y = 0.0f;
                    horizontalOffset.z = object->pos.z - position->z;
                }
                distance = GetShadowHorizontalDistance(&horizontalOffset);
                maxScale = object->scl[0];
                if (maxScale < object->scl[1]) {
                    maxScale = object->scl[1];
                }
                if (maxScale < object->scl[2]) {
                    maxScale = object->scl[2];
                }
                if (distance > ((maxScale * object->model->r) + 30.0f)) {
                    continue;
                }
            }
        }
        if (QueryCachedLandVerticalHits(&query, entry->pObject, entry->slAttribute) != 0) {
            collisionTask = entry->ptask;
            if (collisionTask != NULL) {
                forces = collisionTask->fwp;
                if (forces != NULL) {
                    query.upper.onpos += forces->pos_spd.y;
                    query.lower.onpos += forces->pos_spd.y;
                }
            }
            if ((query.upper.findflag == 1) && (!(shadow->Attr_top & 0x2002) || (GetStageNum() == 0x22)) && (query.pos.y < query.upper.onpos) && (query.upper.onpos < shadow->y_top)) {
                shadow->y_top = query.upper.onpos;
                shadow->Attr_top = (u32)entry->slAttribute;
            }
            if ((query.lower.findflag == 1) && (query.pos.y >= query.lower.onpos) && (query.lower.onpos > shadow->y_bottom)) {
                shadow->y_bottom = query.lower.onpos;
                shadow->Attr_bottom = (u32)entry->slAttribute;
                shadow->angx = query.lower.angx;
                shadow->angz = query.lower.angz;
            }
        }
    }
}

f32 GetShadowPos(f32 x, f32 y, f32 z, Angle3 *angle) {
    u16 index;
    OBJ_LANDCOLL *entry;
    OBJ_LANDCOLL *landEntries;
    NJS_OBJECT *object;
    s32 angleX;
    s32 angleZ;
    zxsdwstr query;
    f32 distance;
    f32 zero;
    f32 height;
    f32 maxScale;
    forcewk *forces;
    s32 attribute;
    task *entryTask;

    query.pos.x = x;
    landEntries = land_manager_collision_entries;
    query.pos.y = y;
    query.pos.z = z;
    CollectLandCollisionInRadius(x, y, z, 10.0f);
    height = -1000000.0f;
    zero = 0.0f;
    for (index = 0; (s32)index < (s16)landCollisionCandidateCount; ++index) {
        entry = &landEntries[index];
        object = entry->pObject;
        if ((task *)entry->ptask != NULL) {
            NJS_VECTOR horizontalOffset;
            horizontalOffset.x = object->pos.x - x;
            horizontalOffset.y = zero;
            horizontalOffset.z = object->pos.z - z;
            distance = njScalor(&horizontalOffset);
            maxScale = object->scl[0];
            if (maxScale < object->scl[1]) {
                maxScale = object->scl[1];
            }
            if (maxScale < object->scl[2]) {
                maxScale = object->scl[2];
            }
            if (distance > (maxScale * object->model->r)) {
                continue;
            }
        }
        if (!((attribute = entry->slAttribute) & 0x2002) && (QueryCachedLandVerticalHits(&query, entry->pObject, attribute) != 0)) {
            entryTask = entry->ptask;
            if (entryTask != NULL) {
                forces = entryTask->fwp;
                if (forces != NULL) {
                    query.upper.onpos += forces->pos_spd.y;
                    query.lower.onpos += forces->pos_spd.y;
                }
            }
            if ((query.lower.findflag == 1) && (y >= query.lower.onpos) && (query.lower.onpos > height)) {
                height = query.lower.onpos;
                angleX = query.lower.angx;
                angleZ = query.lower.angz;
            }
        }
    }
    /* Original writes these angles even when no lower hit initialized them. */
    angle->x = angleX;
    angle->z = angleZ;
    return height;
}

#include "common/shadow_volume.h"

#include "assets/main/shadow_volume_streams.inc"

ShadowVolumePolygons shadow_volume_root_polygons = {
    ASSET_shadow_volume_root_polygons
};

ShadowVolumeVertices shadow_volume_root_vertices = {
    ASSET_shadow_volume_root_vertices
};

NJS_CNK_MODEL shadow_volume_root_model = {
#include "assets/main/shadow_volume_root_model.inc"
    shadow_volume_root_model_fields_0((Sint32 *)&shadow_volume_root_vertices, (Sint16 *)&shadow_volume_root_polygons)
};

NJS_CNK_OBJECT shadow_volume_root = {
    0x17, &shadow_volume_root_model, {0, 0, 0}, {0, 0, 0}, {1, 1, 1}, NULL, NULL, 0.0f,
};

s16 shadowTextureMatrixSlots[6] = {
ASSET_shadowTextureMatrixSlots
};
s16 shadowTextureMapSlots[6] = {
ASSET_shadowTextureMapSlots
};

ShadowTextureRegion selectedShadowTextureRegions[5];
static_assert(sizeof(selectedShadowTextureRegions) == 0xA0);

const NJS_POINT3 begin_shadow_texture_positive_z_axis = {
ASSET_begin_shadow_texture_positive_z_axis
};

f32 shadowCameraOffsetY128 =
ASSET_shadowCameraOffsetY128
;
f32 shadowCameraDefaultOffsetY =
ASSET_shadowCameraDefaultOffsetY
;

s16 selectedShadowTextureCount;
s16 queuedShadowTextureCount;

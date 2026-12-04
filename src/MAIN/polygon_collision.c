/** Caches stage mesh triangles for raycasts, movement sweeps, and axis-aligned contact queries. */
#include "assets/main/polygon_collision.inc"


#include <MAIN/polygon_collision_local.h>
#include <fabsf.h>

CollisionBucketTable collisionFaceBuckets;

CollisionObject *collisionActiveObjects;
CollisionObject *collisionFreeObjects;
CollisionFace *collisionFreeFaces;

enum { COLLISION_OBJECT_CAPACITY = 192, COLLISION_FACE_CAPACITY = 8192 };

extern CollisionObject collisionObjectPool[COLLISION_OBJECT_CAPACITY];
extern CollisionFace collisionFaces[COLLISION_FACE_CAPACITY];

NJS_COLOR collisionDebugTriangleColors[3] = {ASSET_collisionDebugTriangleColors};

NJS_POINT3COL sweep_sphere_against_land_object_points = {collisionDebugTrianglePoints,
                                                         collisionDebugTriangleColors, NULL, 1};

const f32 landSweepDistanceLimits[4] = {ASSET_landSweepDistanceLimits};

static const char touchBufferFull[] = {ASSET_touchBufferFull};
static const char objectBufferFull[] = {ASSET_objectBufferFull};
static const char rangeBufferFull[] = {ASSET_rangeBufferFull};
static const char nearBufferFull[] = {ASSET_nearBufferFull};
static const char nearBufferMany[] = {ASSET_nearBufferMany};
static const char stripBufferFull[] = {ASSET_stripBufferFull};

/* Genuine GC compiler intrinsic: retain Native single-rounding FMA sites. */
f32 __fmadds(f32, f32, f32);


static inline void CollisionPointDifference(const NJS_POINT3 *a, const NJS_POINT3 *b,
                                            NJS_VECTOR *out)
{
    out->x = a->x - b->x;
    out->y = a->y - b->y;
    out->z = a->z - b->z;
}

static inline void CollisionCrossProduct(const NJS_POINT3 *a, const NJS_POINT3 *b, NJS_VECTOR *out)
{
    out->x = a->y * b->z - a->z * b->y;
    out->y = a->z * b->x - a->x * b->z;
    out->z = a->x * b->y - a->y * b->x;
}

static inline void CollisionPointSum(const NJS_POINT3 *a, const NJS_POINT3 *b, NJS_VECTOR *out)
{
    out->x = a->x + b->x;
    out->y = a->y + b->y;
    out->z = a->z + b->z;
}

static inline void SetContactVector(NJS_POINT3 *out, f32 x, f32 y, f32 z)
{
    out->x = x;
    out->y = y;
    out->z = z;
}

static inline void StoreCachedAxisHit(const NJS_VECTOR *normal, xssunit *hit, f32 coordinate,
                                      u32 attributes, s32 *found)
{
    hit->findflag = 1;
    *found = 1;
    hit->objatt = (s32)attributes;
    hit->onpos = coordinate;
    hit->normal = *normal;
    hit->angz = -(s32)(10430.38043493439 * atan2f(normal->x, normal->y));
    hit->angx = (s32)(10430.38043493439 * asinf(normal->z));
}

/** Recursively builds the collision cache for a land object and its child meshes. */
static inline BOOL CollisionBuildObject(NJS_OBJECT *object, u32 attributes, CollisionObject *record)
{
    NJS_OBJECT *child;
    njPushMatrixEx();
    njTranslateEx(&object->pos);
    gjRotateCurrentMatrixZ(object->ang.z);
    gjRotateCurrentMatrixY(object->ang.y);
    gjRotateCurrentMatrixX(object->ang.x);
    gjScaleCurrentMatrix(object->scl);
    for (child = object->child; child;)
        child = AddCollisionObjectTreeToCache(child, attributes, record);
    if (!AddCollisionMeshToCache(object, attributes, record)) {
        njPopMatrixEx();
        return FALSE;
    }
    njPopMatrixEx();
    return TRUE;
}

CollisionQueryResult collisionQueryResults[128];
CollisionTriangleCacheRecord collisionTriangleCache[128];
NJS_POINT3 collisionTriangle[3];
NJS_MATRIX collisionSavedMatrix;
NJS_POINT3 collisionDebugTrianglePoints[3];
CollisionContact collisionContacts[128];
CollisionFace *collisionSweepCandidateFaces[192];
CollisionFace collisionFaces[COLLISION_FACE_CAPACITY];
CollisionObject collisionObjectPool[COLLISION_OBJECT_CAPACITY];
static_assert(sizeof(collisionObjectPool) == 0x3000);
static_assert(sizeof(collisionFaces) == 0x80000);


static inline CollisionFace *CollisionFreeFace(void)
{
    return collisionFreeFaces;
}

f32 collisionBucketCenterZ;
f32 polygon_collision_horizontal_extent;
f32 polygon_collision_vertical_extent;
NJS_OBJECT *cachedLandCollisionObject;
s32 polygon_collision_find_count;
s32 landCollisionPoolCursor;


void InitializeCollisionFacePool(CollisionFace *node, s32 count)
{
    CollisionFace *next = node + 1;
    collisionFreeFaces = node;
    while (count > 1) {
        count--;
        node->next = next;
        next++;
        node++;
    }
    node->next = 0;
}


void InitializeCollisionObjectPool(CollisionObject *node, s32 count)
{
    CollisionObject *next = node + 1;
    collisionFreeObjects = node;
    while (count > 1) {
        count--;
        node->next = next;
        node++;
        next++;
    }
    node->next = 0;
    collisionActiveObjects = 0;
}

CollisionObject *AllocateCollisionObject(void)
{
    CollisionObject *object = collisionFreeObjects, *next = object->next;
    if (next != NULL) {
        CollisionObject *active = collisionActiveObjects;
        collisionFreeObjects = next;
        object->next = active;
        if (active != NULL)
            active->previous_link = (s32)(uintptr_t)object;
        collisionActiveObjects = object;
        object->previous_link = (s32)(0U - (u32)(uintptr_t)&collisionActiveObjects);
        return object;
    }
    return NULL;
}

/** Returns a cached object and all of its decoded faces to their respective pools. */
void ReleaseCollisionObject(CollisionObject *object)
{
    CollisionObject *next;
    s32 previous;
    CollisionFace *first = object->faces;
    CollisionFace *last = object->last_face;

    if (first != NULL && last != NULL) {
        last->next = collisionFreeFaces;
        collisionFreeFaces = first;
    }
    object->object = NULL;
    next = object->next;
    previous = object->previous_link;
    if (next != NULL) {
        next->previous_link = previous;
    }
    if (previous >= 0) {
        *(CollisionObject **)(uintptr_t)(0U - (u32)previous) = next;
    } else {
        ((CollisionObject *)(uintptr_t)(u32)previous)->next = next;
    }
    object->next = collisionFreeObjects;
    collisionFreeObjects = object;
}

f32 SqMag(f32 x, f32 y, f32 z)
{
    return __fmadds(z, z, __fmadds(x, x, y * y));
}

f32 CollisionSquaredDistance(const NJS_VECTOR *a, const NJS_VECTOR *b)
{
    f32 x = a->x - b->x;
    f32 y = a->y - b->y;
    f32 z = a->z - b->z;
    return x * x + y * y + z * z;
}

void ClearCollisionFaceBuckets(void)
{
    CollisionFace **link = collisionFaceBuckets.links;
    s32 remaining;

    for (remaining = COUNTOF(collisionFaceBuckets.links); remaining > 0; --remaining) {
        *link++ = NULL;
    }
}

/** Allocates a face and buckets it by Z relative to the cached object's center. */
CollisionFace *AllocateBucketedCollisionFace(f32 z)
{
    s32 bucket_index = ((s32)z >> 4) + 64;
    CollisionFace *node, *next, *first;
    CollisionBucket *bucket;
    if (bucket_index < 0)
        bucket_index = 0;
    if (bucket_index > 127)
        bucket_index = 127;
    node = CollisionFreeFace();
    next = node->next;
    bucket = &collisionFaceBuckets.buckets[bucket_index];
    /* The final free node is an Original sentinel and is not allocated. */
    if (!next)
        return NULL;
    collisionFreeFaces = next;
    first = bucket->first;
    node->next = first;
    if (first)
        first->previous = node;
    else
        bucket->last = node;
    bucket->first = node;
    node->previous = NULL;
    return node;
}

/** Joins the Z buckets into a single ordered face list for the mesh cache. */
CollisionFace *JoinCollisionFaceBuckets(CollisionObject *group)
{
    s32 remaining;
    CollisionBucket *bucket;
    CollisionFace *head, *tail;

    remaining = COLLISION_BUCKET_COUNT;
    bucket = collisionFaceBuckets.buckets;
    for (; remaining > 0; ++bucket, --remaining) {
        if ((head = bucket->first) != NULL)
            break;
    }
    if (remaining <= 0) {
        group->last_face = NULL;
        return NULL;
    }

    group->faces = head;
    tail = bucket->last;
    ++bucket;
    if (--remaining <= 0) {
        group->last_face = tail;
        return head;
    }

    for (; remaining > 0; --remaining, ++bucket) {
        if ((head = bucket->first) != NULL) {
            tail->next = head;
            head->previous = tail;
            tail = bucket->last;
        }
    }
    group->last_face = tail;
    return head;
}

/** Reads a shadow polygon from the model stream and transforms its vertices through the current matrix. */
s32 ReadTransformedShadowMeshPolygon(CameraMeshCursor *cursor)
{
    s32 winding = 0;
    switch (cursor->type) {
    case 0x4000:
    case 0: {
        s32 count;
        NJS_POINT3 *out;
        const NJS_POINT3 *points;
        s16 *indices;
        out = cursor->vertices;
        indices = cursor->indices;
        points = cursor->model->points;
        count = cursor->count;
        for (; count > 0; --count, ++indices, ++out)
            njCalcPoint(NULL, &points[*indices], out);
        cursor->indices = indices;
        break;
    }
    case 0x8000:
    case 0xC000: {
        s32 count;
        NJS_POINT3 *out;
        const NJS_POINT3 *points;
        s16 *indices;
        cursor->count = *cursor->indices & 0x7FFF;
        if (*cursor->indices & 0x8000)
            winding = 1;
        if (cursor->count > 1024) {
            cursor->count = 1024;
            if ((s32)sa2GameState.demoStateBytes[2] == 1)
                njQueuePrintString(0x20011, stripBufferFull);
        }
        ++cursor->indices;
        out = cursor->vertices;
        indices = cursor->indices;
        points = cursor->model->points;
        count = cursor->count;
        for (; count > 0; --count, ++indices, ++out)
            njCalcPoint(NULL, &points[*indices], out);
        cursor->indices = indices;
        break;
    }
    }
    return winding;
}

/** Reads a shadow polygon for a mesh whose vertices already use world coordinates. */
s32 ReadIdentityShadowMeshPolygon(CameraMeshCursor *cursor)
{
    NJS_POINT3 *output;
    const NJS_POINT3 *points;
    s16 *indices;
    s32 count;
    s32 winding = 0;
    switch (cursor->type) {
    case 0:
    case 0x4000:
        count = cursor->count;
        output = cursor->vertices;
        points = cursor->model->points;
        indices = cursor->indices;
        while (count > 0) {
            *output = points[*indices];
            --count;
            ++indices;
            ++output;
        }
        cursor->indices = indices;
        break;
    case 0x8000:
    case 0xC000:
        cursor->count = *cursor->indices & 0x7FFF;
        if (*cursor->indices & 0x8000)
            winding = 1;
        if (cursor->count > CAMERA_MESH_VERTEX_CAPACITY) {
            cursor->count = CAMERA_MESH_VERTEX_CAPACITY;
            if ((s8)sa2GameState.demoStateBytes[2] == 1)
                njQueuePrintString(0x20011, stripBufferFull);
        }
        ++cursor->indices;
        count = cursor->count;
        output = cursor->vertices;
        points = cursor->model->points;
        indices = cursor->indices;
        while (count > 0) {
            *output = points[*indices];
            --count;
            ++indices;
            ++output;
        }
        cursor->indices = indices;
        break;
    }
    return winding;
}

/** Reads a shadow polygon for a mesh that needs only its object translation. */
s32 ReadTranslatedShadowMeshPolygon(CameraMeshCursor *cursor, NJS_OBJECT *object)
{
    s32 winding = 0;
    NJS_POINT3 *output;
    const NJS_POINT3 *points;

    switch (cursor->type) {
    case NJD_MESHSET_3:
    case NJD_MESHSET_4: {
        s16 *indices;
        s32 count;
        f32 x;
        f32 y;
        f32 z;

        count = cursor->count;
        output = cursor->vertices;
        x = object->pos.x;
        y = object->pos.y;
        z = object->pos.z;
        indices = cursor->indices;
        points = cursor->model->points;
        for (; count > 0; --count, ++output) {
            s32 index = *indices++;
            const NJS_POINT3 *position = &points[index];
            // DEV: The fixed mesh advances within each indexed point to read its aligned Y and Z fields.
            const unsigned char *coordinateBytes = (const unsigned char *)position;

            output->x = position->x + x;
            output->y = *(const f32 *)(coordinateBytes += offsetof(NJS_POINT3, y)) + y;
            output->z = *(const f32 *)(coordinateBytes +
                                       (offsetof(NJS_POINT3, z) - offsetof(NJS_POINT3, y))) +
                        z;
        }
        cursor->indices = indices;
        break;
    }
    case NJD_MESHSET_N:
    case NJD_MESHSET_TRIMESH: {
        s16 *indices;
        s32 count;
        f32 x;
        f32 y;
        f32 z;
        const NJS_POINT3 *source;

        cursor->count = *cursor->indices & 0x7FFF;
        if (*cursor->indices & 0x8000)
            winding = 1;
        if (cursor->count > CAMERA_MESH_VERTEX_CAPACITY) {
            cursor->count = CAMERA_MESH_VERTEX_CAPACITY;
            if ((s8)sa2GameState.demoStateBytes[2] == 1)
                njQueuePrintString(0x20011, stripBufferFull);
        }
        ++cursor->indices;
        count = cursor->count;
        output = cursor->vertices;
        x = object->pos.x;
        y = object->pos.y;
        z = object->pos.z;
        indices = cursor->indices;
        points = cursor->model->points;
        for (; count > 0; --count, ++indices, ++output) {
            source = &points[*indices];
            output->x = source->x + x;
            output->y = source->y + y;
            output->z = source->z + z;
        }
        cursor->indices = indices;
        break;
    }
    }
    return winding;
}

/** Transforms a model polygon for the collision cache and returns its strip winding flag. */
s32 ReadCollisionCachePolygon(CameraMeshCursor *cursor)
{
    NJS_POINT3 *output;
    s32 count;
    s32 winding = 0;
    switch (cursor->type) {
    case 0:
    case 0x4000:
        output = cursor->vertices;
        count = cursor->count;
        while (count > 0) {
            njCalcPoint(NULL, &cursor->model->points[*cursor->indices], output);
            ++cursor->indices;
            --count;
            ++output;
        }
        break;
    case 0x8000:
    case 0xC000:
        cursor->count = *cursor->indices & 0x7FFF;
        if (*cursor->indices & 0x8000)
            winding = 1;
        if (cursor->count > CAMERA_MESH_VERTEX_CAPACITY) {
            cursor->count = CAMERA_MESH_VERTEX_CAPACITY;
            if ((s8)sa2GameState.demoStateBytes[2] == 1)
                njQueuePrintString(0x20011, stripBufferFull);
        }
        ++cursor->indices;
        output = cursor->vertices;
        count = cursor->count;
        while (count > 0) {
            njCalcPoint(NULL, &cursor->model->points[*cursor->indices], output);
            ++cursor->indices;
            --count;
            ++output;
        }
        break;
    }
    return winding;
}

/** Decodes and bounds collision triangles from a mesh into the current object's face buckets. */
s32 AddCollisionMeshToCache(NJS_OBJECT *object, u32 attributes, CollisionObject *record)
{
    CameraMeshCursor cursor;
    s32 meshsets;
    MeshsetGc *mesh;
    s32 polygons;
    s32 winding;
    s32 triangle;
    NJS_POINT3 *vertices;
    CollisionFace *face;
    f32 x0;
    f32 x1;
    f32 x2;
    f32 y0;
    f32 y1;
    f32 y2;
    f32 z0;
    f32 z1;
    f32 z2;
    f32 center_x;
    f32 center_y;
    f32 center_z;
    f32 extent;
    f32 edge1;
    f32 edge2;
    f32 radius_squared;
    f32 distance;
    f32 third = 0.3333f;

    cursor.model = object->model;
    meshsets = cursor.model->nbMeshset;
    mesh = (MeshsetGc *)cursor.model->meshsets;
    while (meshsets > 0) {
        s32 type = mesh->type_matId & 0xc000;
        cursor.type = type;
        switch (type) {
        case 0:
            cursor.count = 3;
            break;
        case 0x4000:
            cursor.count = 4;
            break;
        case 0x8000:
        case 0xc000:
            break;
        default:
            goto next_meshset;
        }
        polygons = mesh->nbMesh;
        cursor.indices = mesh->meshes;
        while (polygons > 0) {
            winding = ReadCollisionCachePolygon(&cursor);
            vertices = cursor.vertices;
            for (triangle = 0; triangle < cursor.count - 2; ++triangle, ++vertices) {
                x0 = vertices[0].x;
                y0 = vertices[0].y;
                z0 = vertices[0].z;
                x1 = vertices[1].x;
                y1 = vertices[1].y;
                z1 = vertices[1].z;
                x2 = vertices[2].x;
                y2 = vertices[2].y;
                z2 = vertices[2].z;
                center_x = third * (x2 + (x0 + x1));
                center_y = third * (y2 + (y0 + y1));
                center_z = third * (z2 + (z0 + z1));
                face = AllocateBucketedCollisionFace(center_z - collisionBucketCenterZ);
                if (face) {
                    if (!((triangle + winding) & 1)) {
                        face->vertex[0].x = x0;
                        face->vertex[0].y = y0;
                        face->vertex[0].z = z0;
                        face->vertex[1].x = x1;
                        face->vertex[1].y = y1;
                        face->vertex[1].z = z1;
                        face->vertex[2].x = x2;
                        face->vertex[2].y = y2;
                        face->vertex[2].z = z2;
                    } else {
                        face->vertex[0].x = x0;
                        face->vertex[0].y = y0;
                        face->vertex[0].z = z0;
                        face->vertex[1].x = x2;
                        face->vertex[1].y = y2;
                        face->vertex[1].z = z2;
                        face->vertex[2].x = x1;
                        face->vertex[2].y = y1;
                        face->vertex[2].z = z1;
                    }
                    extent = __fabsf(z1 - z0);
                    edge1 = __fabsf(z2 - z1);
                    edge2 = __fabsf(z0 - z2);
                    if (edge1 > extent)
                        extent = edge1;
                    if (edge2 > extent)
                        extent = edge2;
                    if (extent > polygon_collision_horizontal_extent)
                        polygon_collision_horizontal_extent = extent;
                    face->center.x = center_x;
                    face->center.y = center_y;
                    face->center.z = center_z;
                    {
                        f32 dx1 = x1 - center_x;
                        f32 dy1 = y1 - center_y;
                        f32 dz1 = z1 - center_z;
                        f32 dx2 = x2 - center_x;
                        f32 dy2 = y2 - center_y;
                        f32 dz2 = z2 - center_z;
                        x0 -= center_x;
                        y0 -= center_y;
                        z0 -= center_z;
                        radius_squared = SqMag(x0, y0, z0);
                        distance = SqMag(dx1, dy1, dz1);
                        if (radius_squared < distance)
                            radius_squared = distance;
                        distance = SqMag(dx2, dy2, dz2);
                        if (radius_squared < distance)
                            radius_squared = distance;
                        face->radius_squared = radius_squared;
                    }
                    if (object->model->mats)
                        face->flags = object->model->mats[mesh->type_matId & ~0xc000].attrflags;
                    else
                        face->flags = 0;
                } else {
                    return 0;
                }
            }
            --polygons;
        }
    next_meshset:
        --meshsets;
        ++mesh;
    }
    return 1;
}

/** Caches a transformed object and its descendants before continuing to its sibling. */
NJS_OBJECT *AddCollisionObjectTreeToCache(NJS_OBJECT *object, u32 attributes,
                                          CollisionObject *record)
{
    NJS_OBJECT *child;
    njPushMatrixEx();
    njTranslateEx(&object->pos);
    gjRotateCurrentMatrixZ(object->ang.z);
    gjRotateCurrentMatrixY(object->ang.y);
    gjRotateCurrentMatrixX(object->ang.x);
    gjScaleCurrentMatrix(object->scl);
    /* The Original embeds this child level; deeper descendants recurse. */
    for (child = object->child; child;) {
        NJS_OBJECT *descendant;
        NJS_OBJECT *next;

        njPushMatrixEx();
        njTranslateEx(&child->pos);
        gjRotateCurrentMatrixZ(child->ang.z);
        gjRotateCurrentMatrixY(child->ang.y);
        gjRotateCurrentMatrixX(child->ang.x);
        gjScaleCurrentMatrix(child->scl);
        for (descendant = child->child; descendant;)
            descendant = AddCollisionObjectTreeToCache(descendant, attributes, record);
        if (!AddCollisionMeshToCache(child, attributes, record)) {
            njPopMatrixEx();
            next = NULL;
        } else {
            njPopMatrixEx();
            next = child->sibling;
        }
        child = next;
    }
    if (!AddCollisionMeshToCache(object, attributes, record)) {
        njPopMatrixEx();
        return 0;
    }
    njPopMatrixEx();
    return object->sibling;
}

/** Collects cached faces whose bounds could intersect the query's sweep. */
s32 CollectCollisionSweepCandidates(CollisionRayQuery *query)
{
    CollisionFace **output = collisionSweepCandidateFaces;
    CollisionObject *object;
    CollisionFace *face, *first, *last;
    s32 present;
    OBJ_LANDCOLL *land;
    s32 remaining;
    f32 reach;
    f32 reach_squared;
    f32 difference;
    f32 distance;
    f32 limit;
    const f32 *face_coord;
    const f32 *query_coord;
    landCollisionPoolCursor = 0;
    reach = query->radius + njScalor(&query->direction);
    reach_squared = reach * reach;
    CollectLandCollisionInRadius(query->pos.x, query->pos.y, query->pos.z, query->radius);
    for (object = collisionActiveObjects; object; object = object->next) {
        f32 lower_z;
        f32 upper_z;
        f32 scan_limit;

        object->candidates = 0;
        object->candidate_count = 0;
        present = 0;
        land = land_manager_collision_entries;
        remaining = landCollisionCandidateCount;
        while (remaining > 0) {
            if (land->pObject == object->object) {
                present = 1;
                break;
            }
            ++land;
            --remaining;
        }
        if (!present)
            continue;
        lower_z = (query->pos.z - object->horizontal_extent) - reach;
        upper_z = reach + (query->pos.z + object->horizontal_extent);
        first = object->faces;
        last = object->last_face;
        face = first;
        scan_limit = lower_z;
        if (first->center.z < scan_limit && last->center.z > upper_z) {
            while (face->center.z <= scan_limit) {
                face = face->next;
                if (!face)
                    break;
            }
        }
        if (face && face->center.z > scan_limit) {
            scan_limit = upper_z;
            while (face && face->center.z < scan_limit) {
                face_coord = face->centerCoordinates;
                query_coord = query->positionCoordinates;
                limit = reach_squared + face->radius_squared;
                difference = *face_coord++ - *query_coord++;
                distance = difference * difference;
                if (distance > limit)
                    goto next_forward;
                difference = *face_coord++ - *query_coord++;
                distance = difference * difference + distance;
                if (distance > limit)
                    goto next_forward;
                difference = *face_coord - *query_coord;
                distance = difference * difference + distance;
                if (distance > limit)
                    goto next_forward;
                if (!object->candidates)
                    object->candidates = output;
                ++object->candidate_count;
                *output++ = face;
                if (++landCollisionPoolCursor == 192) {
                    if ((s8)sa2GameState.demoStateBytes[2] == 1)
                        njQueuePrintString(0x20014, nearBufferFull);
                    goto finished;
                }
                if (landCollisionPoolCursor == 96 && (s8)sa2GameState.demoStateBytes[2] == 1)
                    njQueuePrintString(0x20015, nearBufferMany);
            next_forward:
                face = face->next;
            }
        } else {
            face = last;
            /* The reverse walk starts from the last face. */
            while (face->center.z > lower_z && face) {
                face_coord = face->centerCoordinates;
                query_coord = query->positionCoordinates;
                limit = reach_squared + face->radius_squared;
                difference = *face_coord++ - *query_coord++;
                distance = difference * difference;
                if (distance > limit)
                    goto next_reverse;
                difference = *face_coord++ - *query_coord++;
                distance = difference * difference + distance;
                if (distance > limit)
                    goto next_reverse;
                difference = *face_coord - *query_coord;
                distance = difference * difference + distance;
                if (distance > limit)
                    goto next_reverse;
                if (!object->candidates)
                    object->candidates = output;
                ++object->candidate_count;
                *output++ = face;
                if (++landCollisionPoolCursor == 192) {
                    if ((s8)sa2GameState.demoStateBytes[2] == 1)
                        njQueuePrintString(0x20014, nearBufferFull);
                    goto finished;
                }
                if (landCollisionPoolCursor == 96 && (s8)sa2GameState.demoStateBytes[2] == 1)
                    njQueuePrintString(0x20015, nearBufferMany);
            next_reverse:
                face = face->previous;
            }
        }
    }
finished:
    return landCollisionPoolCursor;
}

s32 InitializeLandCollisionPools(void)
{
    s32 index;
    CollisionObject *object;
    CollisionFace *face;
    landCollisionPoolCursor = 0;
    polygon_collision_find_count = 0;
    collisionActiveObjects = 0;
    cachedLandCollisionObject = 0;
    object = collisionObjectPool;
    for (index = 0; index < COLLISION_OBJECT_CAPACITY; ++index, ++object) {
        object->object = NULL;
    }
    face = collisionFaces;
    for (index = 0; index < COLLISION_FACE_CAPACITY; ++index, ++face) {
        face->radius_squared = 0.0f;
    }
    InitializeCollisionFacePool(collisionFaces, COLLISION_FACE_CAPACITY);
    InitializeCollisionObjectPool(collisionObjectPool, COLLISION_OBJECT_CAPACITY);
    return 1;
}

/** Retains nearby cached meshes, rebuilding moving entries and decoding any newly encountered terrain. */
s32 RefreshLandCollisionCache(void)
{

    CollisionObject *slot;
    NJS_OBJECT *objects[192];
    u32 attributes[192];
    f32 zero;
    NJS_POINT3 center;
    s32 count;
    s32 remaining;
    u32 *attribute_out;
    CollisionObject *known;
    OBJ_LANDCOLL *entry;
    NJS_OBJECT **object_out;
    CollectNearbyLandCollision();
    remaining = landCollisionCandidateCount;
    object_out = objects;
    attribute_out = attributes;
    count = 0;
    if (remaining > 192)
        remaining = 192;
    for (entry = land_manager_collision_entries; remaining > 0; --remaining, ++entry) {
        if (entry->slAttribute & 0x08000000) {
            *object_out++ = entry->pObject;
            *attribute_out++ = entry->slAttribute;
            ++count;
        } else if (cachedLandCollisionObject == entry->pObject) {
            cachedLandCollisionObject = NULL;
            *object_out++ = entry->pObject;
            *attribute_out++ = entry->slAttribute;
            ++count;
        } else {
            BOOL found = FALSE;
            NJS_OBJECT *object = entry->pObject;
            for (known = collisionActiveObjects; known; known = known->next) {
                if (known->object == object) {
                    found = TRUE;
                    break;
                }
            }
            if (!found) {
                *object_out++ = object;
                *attribute_out++ = entry->slAttribute;
                if (++count == 192)
                    break;
            }
        }
    }
    if (count != 192) {
        CollisionObject *record, *next;
        for (record = collisionActiveObjects; record; record = next) {
            BOOL keep = FALSE;
            entry = land_manager_collision_entries;
            for (remaining = landCollisionCandidateCount; remaining > 0; --remaining, ++entry) {
                if (record->object == entry->pObject) {
                    if ((entry->slAttribute & 0x08000000) ||
                        cachedLandCollisionObject == entry->pObject) {
                        keep = FALSE;
                        break;
                    }
                    keep = TRUE;
                    break;
                }
            }
            next = record->next;
            if (!keep)
                ReleaseCollisionObject(record);
        }
    }
    {
        CollisionObject *record;
        u32 *current_attribute;
        NJS_OBJECT **current_object;
        NJS_OBJECT *object;
        njPushMatrix(&nj_unit_matrix);
        zero = (0.0f);
        current_attribute = attributes;
        current_object = objects;
        for (; count > 0; ++current_object, --count, ++current_attribute) {
            record = AllocateCollisionObject();
            ClearCollisionFaceBuckets();
            object = *current_object;
            njTranslateEx(&object->pos);
            gjRotateCurrentMatrixZ(object->ang.z);
            gjRotateCurrentMatrixY(object->ang.y);
            gjRotateCurrentMatrixX(object->ang.x);
            gjScaleCurrentMatrix(object->scl);
            center.x = object->model->center.x;
            center.y = object->model->center.y;
            center.z = object->model->center.z;
            gjCalcCurrentMatrixPoint(&center, &center);
            collisionBucketCenterZ = center.z;
            record->center.x = center.x;
            record->center.y = center.y;
            record->center.z = center.z;
            polygon_collision_horizontal_extent = zero;
            polygon_collision_vertical_extent = zero;
            record->object = *current_object;
            record->attributes = *current_attribute;
            record->faces = NULL;
            record->face_count = 0;
            record->candidates = NULL;
            record->candidate_count = 0;
            gjSetCurrentMatrixIdentity();
            CollisionBuildObject(*current_object, *current_attribute, record);
            JoinCollisionFaceBuckets(record);
            record->horizontal_extent = polygon_collision_horizontal_extent;
            record->vertical_extent = polygon_collision_vertical_extent;
        }
    }
    njPopMatrixEx();
    if ((s8)sa2GameState.demoStateBytes[2] == 1) {
        s32 free_count;
        s32 maximum;
        s32 total;
        s32 object_percent;
        s32 face_percent;
        njQueuePrintString(0x2001B, "colbuf:");
        slot = collisionObjectPool;
        maximum = 0;
        total = 0;
        remaining = 192;
        free_count = 0;
        for (; remaining > 0; --remaining, ++slot) {
            if (!slot->object)
                ++free_count;
            else {
                CollisionFace *face;
                s32 faces;
                face = slot->faces;
                faces = 0;
                for (; face; face = face->next)
                    ++faces;
                if (maximum < faces)
                    maximum = faces;
                total += faces;
            }
        }
        object_percent = 100 - (free_count * 100) / 192;
        njQueuePrintString(0xA001A, "obj:");
        if (object_percent >= 95) {
            njSetDebugTextColor(0xFFFF8080);
            njQueuePrintDecimal(0xF001A, object_percent, 3);
            njQueuePrintString(0x12001A, "%");
            njSetDebugTextColor(0xFFFFFFFF);
        } else {
            njQueuePrintDecimal(0xF001A, object_percent, 3);
            njQueuePrintString(0x12001A, "%");
        }
        njQueuePrintDecimal(0x14001A, 192 - free_count, 5);
        if (free_count == 0 && (s8)sa2GameState.demoStateBytes[2] == 1)
            njQueuePrintString(0x20012, objectBufferFull);
        njQueuePrintString(0x1B001A, "polMAX:");
        njQueuePrintDecimal(0x23001A, maximum, 4);
        face_percent = total * 100 / 8192;
        njQueuePrintString(0xA001B, "r-p:");
        if (face_percent >= 95) {
            njSetDebugTextColor(0xFFFF8080);
            njQueuePrintDecimal(0xF001B, face_percent, 3);
            njQueuePrintString(0x12001B, "%");
            njSetDebugTextColor(0xFFFFFFFF);
        } else {
            njQueuePrintDecimal(0xF001B, face_percent, 3);
            njQueuePrintString(0x12001B, "%");
        }
        njQueuePrintDecimal(0x14001B, total, 5);
        if (free_count == 0 && (s8)sa2GameState.demoStateBytes[2] == 1)
            njQueuePrintString(0x20013, rangeBufferFull);
    }
    return TRUE;
}

/** Tests the vertical line through the sample against cached terrain and records contacts above and below. */
s32 QueryCachedLandVerticalHits(zxsdwstr *query, NJS_OBJECT *object, s32 attributes)
{
    s32 cacheFound;
    CollisionObject *cache;
    s32 found;
    u32 surfaceAttributes;
    CollisionFace *face;
    xssunit *hit;
    const NJS_POINT3 *point0;
    const NJS_POINT3 *point1;
    const NJS_POINT3 *point2;

    f32 edge20Y;
    f32 edge01Y;
    f32 firstY;
    f32 firstZ;
    f32 firstX;
    f32 height;
    f32 edge01Z;
    f32 side01;
    f32 edge01X;
    f32 edge20Z;
    f32 edge20X;
    f32 distanceSquared;
    f32 side20;
    f32 delta;

    found = 0;
    query->lower.findflag = 0;
    cacheFound = 0;
    query->upper.findflag = 0;
    query->lower.onpos = 220.0f + query->pos.y;
    query->upper.onpos = query->pos.y - 220.0f;
    cache = collisionActiveObjects;
    while (cache != NULL) {
        if (cache->object == object) {
            cacheFound = 1;
            break;
        }
        cache = cache->next;
    }
    if (cacheFound == 0) {
        return 0;
    }
    face = cache->faces;
    surfaceAttributes = cache->attributes;
    for (; face != NULL; face = face->next) {
        NJS_VECTOR normal;
        f32 side12;

        distanceSquared = query->pos.x - face->vertex[0].x;
        distanceSquared *= distanceSquared;
        if (distanceSquared > 220.0f * 220.0f)
            continue;
        delta = query->pos.z - face->vertex[0].z;
        distanceSquared = (delta * delta) + distanceSquared;
        if (distanceSquared > 220.0f * 220.0f)
            continue;
        delta = query->pos.y - face->vertex[0].y;
        distanceSquared = (delta * delta) + distanceSquared;
        if (distanceSquared > 220.0f * 220.0f)
            continue;

        point0 = &face->vertex[0];
        point1 = &face->vertex[1];
        point2 = &face->vertex[2];

        edge01X = point1->x - point0->x;
        edge01Z = point1->z - point0->z;
        side01 = edge01Z * (query->pos.x - point0->x) - edge01X * (query->pos.z - point0->z);
        side12 = (point2->z - point1->z) * (query->pos.x - point1->x) -
                 (point2->x - point1->x) * (query->pos.z - point1->z);
        if (side01 * side12 < 0.0f)
            continue;
        edge20Z = point0->z - point2->z;
        edge20X = point0->x - point2->x;
        side20 = edge20Z * (query->pos.x - point2->x) - edge20X * (query->pos.z - point2->z);
        if (side12 * side20 < 0.0f || side20 * side01 < 0.0f)
            continue;

        /* Calculate the plane through the three vertices. */
        firstY = point0->y;
        firstZ = point0->z;
        firstX = point0->x;
        edge01Y = point1->y - firstY;
        edge20Y = firstY - point2->y;
        edge01Z = point1->z - firstZ;
        edge20Z = firstZ - point2->z;
        edge01X = point1->x - firstX;
        edge20X = firstX - point2->x;
        normal.x = edge20Y * edge01Z - edge20Z * edge01Y;
        normal.y = edge20Z * edge01X - edge20X * edge01Z;
        normal.z = edge20X * edge01Y - edge20Y * edge01X;
        if (normal.y * normal.y < 0.0001f)
            continue;

        hit = NULL;
        height = -(normal.z * point0->z + (normal.x * point0->x + normal.y * point0->y));
        height = -(height + (normal.z * query->pos.z + normal.x * query->pos.x)) / normal.y;
        if (height < query->pos.y) {
            if (query->lower.findflag == 0 || height > query->lower.onpos) {
                hit = &query->lower;
            }
        } else if (query->upper.findflag == 0 || height < query->upper.onpos) {
            hit = &query->upper;
        }
        if (hit != NULL) {
            if (njScalor(&normal) == 0.0f) {
                normal.x = 0.0f;
                normal.y = 1.0f;
                normal.z = 0.0f;
            } else {
                njUnitVector(&normal);
            }
            hit->findflag = 1;
            found = 1;
            hit->objatt = surfaceAttributes;
            hit->onpos = height;
            hit->normal = normal;
            hit->angz = -(s32)(10430.38043493439 * atan2f(normal.x, normal.y));
            hit->angx = (s32)(10430.38043493439 * asinf(normal.z));
        }
    }
    return found;
}

/** Finds the nearest cached terrain contact in each of the six axis directions from the sample. */
s32 QueryCachedLandAxisHits(xyyzzxsdwstr *query, NJS_OBJECT *object, u32 attributes)
{
    f32 anchorX;
    f32 anchorY;
    f32 anchorZ;
    xssunit *hits;
    f32 planeOffset;
    f32 edge01U;
    f32 edge01V;
    f32 edge20U;
    f32 edge20V;
    f32 side01;
    f32 side12;
    f32 side20;
    f32 coordinate;
    f32 edge01Height;
    f32 edge20Y;
    f32 axisEpsilon;
    NJS_VECTOR normalZ;
    NJS_VECTOR normalX;
    NJS_VECTOR normalY;
    BOOL cacheFound;
    CollisionObject *cache;
    s32 found;
    u32 surfaceAttributes;
    CollisionFace *face;
    xssunit *hitZ;
    const NJS_POINT3 *point0;
    const NJS_POINT3 *point1;
    const NJS_POINT3 *point2;
    f32 deltaZ;
    f32 deltaY;
    f32 distanceSquared;
    xssunit *hitX;
    xssunit *hitY;

    hits = query->hit;
    cacheFound = FALSE;
    axisEpsilon = 0.0001f;
    found = 0;
    {
        xssunit *slot = hits;
        s32 i;
        for (i = 0; i < 6; ++i, ++slot) {
            slot->findflag = 0;
        }
    }
    hits[0].onpos = 220.0f + query->pos.x;
    hits[1].onpos = query->pos.x - 220.0f;
    hits[2].onpos = 220.0f + query->pos.y;
    hits[3].onpos = query->pos.y - 220.0f;
    hits[4].onpos = 220.0f + query->pos.z;
    hits[5].onpos = query->pos.z - 220.0f;
    cache = collisionActiveObjects;
    while (cache != NULL) {
        if (cache->object == object) {
            cacheFound = TRUE;
            break;
        }
        cache = cache->next;
    }
    if (!cacheFound) {
        return 0;
    }
    face = cache->faces;
    surfaceAttributes = cache->attributes;
    for (; face != NULL; face = face->next) {
        distanceSquared = query->pos.x - face->vertex[0].x;
        distanceSquared *= distanceSquared;
        if (distanceSquared > 220.0f * 220.0f)
            continue;
        deltaZ = query->pos.z - face->vertex[0].z;
        distanceSquared = deltaZ * deltaZ + distanceSquared;
        if (distanceSquared > 220.0f * 220.0f)
            continue;
        deltaY = query->pos.y - face->vertex[0].y;
        distanceSquared = deltaY * deltaY + distanceSquared;
        if (distanceSquared > 220.0f * 220.0f)
            continue;

        point0 = &face->vertex[0];
        point1 = &face->vertex[1];
        point2 = &face->vertex[2];
        /* Intersections along Z. */
        edge01U = point1->y - point0->y;
        edge01V = point1->x - point0->x;
        side01 = edge01V * (query->pos.y - point0->y) - edge01U * (query->pos.x - point0->x);
        side12 = (point2->x - point1->x) * (query->pos.y - point1->y) -
                 (point2->y - point1->y) * (query->pos.x - point1->x);
        if (!(side01 * side12 < 0.0f)) {
            edge20U = point0->y - point2->y;
            edge20V = point0->x - point2->x;
            side20 =
                (edge20V * (query->pos.y - point2->y)) - (edge20U * (query->pos.x - point2->x));
            if (!(side12 * side20 < 0.0f) && !(side20 * side01 < 0.0f)) {
                anchorZ = point0->z;
                anchorX = point0->x;
                anchorY = point0->y;
                edge01Height = point1->z - anchorZ;
                edge01V = point1->x - anchorX;
                edge01U = point1->y - anchorY;
                anchorZ -= point2->z;
                anchorX -= point2->x;
                anchorY -= point2->y;
                normalZ.x = anchorY * edge01Height - anchorZ * edge01U;
                normalZ.y = anchorZ * edge01V - anchorX * edge01Height;
                normalZ.z = anchorX * edge01U - anchorY * edge01V;
                planeOffset = -((normalZ.z * point0->z) +
                                ((normalZ.x * point0->x) + (normalZ.y * point0->y)));
                if (!(normalZ.z * normalZ.z < axisEpsilon)) {
                    hitZ = NULL;
                    coordinate =
                        -(planeOffset + ((normalZ.x * query->pos.x) + (normalZ.y * query->pos.y))) /
                        normalZ.z;
                    if (coordinate < query->pos.z) {
                        if (!query->hit[4].findflag || (coordinate > query->hit[4].onpos)) {
                            hitZ = &query->hit[4];
                        }
                    } else if (!query->hit[5].findflag || (coordinate < query->hit[5].onpos)) {
                        hitZ = &query->hit[5];
                    }
                    if (hitZ != NULL) {
                        if (0.0f == njScalor(&normalZ)) {
                            normalZ.x = 0.0f;
                            normalZ.y = 1.0f;
                            normalZ.z = 0.0f;
                        } else {
                            njUnitVector(&normalZ);
                        }
                        StoreCachedAxisHit(&normalZ, hitZ, coordinate, surfaceAttributes, &found);
                    }
                }
            }
        }
        /* Intersections along X. */
        edge01U = point1->z - point0->z;
        edge01V = point1->y - point0->y;
        side01 = edge01V * (query->pos.z - point0->z) - edge01U * (query->pos.y - point0->y);
        side12 = (point2->y - point1->y) * (query->pos.z - point1->z) -
                 (point2->z - point1->z) * (query->pos.y - point1->y);
        if (!(side01 * side12 < 0.0f)) {
            edge20U = point0->z - point2->z;
            edge20V = point0->y - point2->y;
            side20 =
                (edge20V * (query->pos.z - point2->z)) - (edge20U * (query->pos.y - point2->y));
            if (!(side12 * side20 < 0.0f) && !(side20 * side01 < 0.0f)) {
                anchorX = point0->x;
                anchorY = point0->y;
                anchorZ = point0->z;
                edge01Height = point1->x - anchorX;
                edge01V = point1->y - anchorY;
                edge01U = point1->z - anchorZ;
                anchorX -= point2->x;
                anchorY -= point2->y;
                anchorZ -= point2->z;
                normalX.x = anchorY * edge01U - anchorZ * edge01V;
                normalX.y = anchorZ * edge01Height - anchorX * edge01U;
                normalX.z = anchorX * edge01V - anchorY * edge01Height;
                planeOffset = -((normalX.z * point0->z) +
                                ((normalX.x * point0->x) + (normalX.y * point0->y)));
                if (!(normalX.x * normalX.x < axisEpsilon)) {
                    hitX = NULL;
                    coordinate =
                        -(planeOffset + ((normalX.y * query->pos.y) + (normalX.z * query->pos.z))) /
                        normalX.x;
                    if (coordinate < query->pos.x) {
                        if (!query->hit[0].findflag || (coordinate > query->hit[0].onpos)) {
                            hitX = query->hit;
                        }
                    } else if (!query->hit[1].findflag || (coordinate < query->hit[1].onpos)) {
                        hitX = &query->hit[1];
                    }
                    if (hitX != NULL) {
                        if (0.0f == njScalor(&normalX)) {
                            normalX.x = 0.0f;
                            normalX.y = 1.0f;
                            normalX.z = 0.0f;
                        } else {
                            njUnitVector(&normalX);
                        }
                        StoreCachedAxisHit(&normalX, hitX, coordinate, surfaceAttributes, &found);
                    }
                }
            }
        }
        /* Intersections along Y. */
        edge01U = point1->x - point0->x;
        edge01V = point1->z - point0->z;
        side01 = edge01V * (query->pos.x - point0->x) - edge01U * (query->pos.z - point0->z);
        side12 = (point2->z - point1->z) * (query->pos.x - point1->x) -
                 (point2->x - point1->x) * (query->pos.z - point1->z);
        if (!(side01 * side12 < 0.0f)) {
            edge20U = point0->x - point2->x;
            edge20V = point0->z - point2->z;
            side20 =
                (edge20V * (query->pos.x - point2->x)) - (edge20U * (query->pos.z - point2->z));
            if (!(side12 * side20 < 0.0f) && !(side20 * side01 < 0.0f)) {
                anchorY = point0->y;
                anchorZ = point0->z;
                anchorX = point0->x;
                edge01Height = point1->y - anchorY;
                edge01V = point1->z - anchorZ;
                edge01U = point1->x - anchorX;
                edge20Y = anchorY - point2->y;
                edge20V = anchorZ - point2->z;
                edge20U = anchorX - point2->x;
                normalY.x = edge20Y * edge01V - edge20V * edge01Height;
                normalY.y = edge20V * edge01U - edge20U * edge01V;
                normalY.z = edge20U * edge01Height - edge20Y * edge01U;
                planeOffset = -((normalY.z * point0->z) +
                                ((normalY.x * point0->x) + (normalY.y * point0->y)));
                if (!(normalY.y * normalY.y < axisEpsilon)) {
                    hitY = NULL;
                    coordinate =
                        -(planeOffset + ((normalY.z * query->pos.z) + (normalY.x * query->pos.x))) /
                        normalY.y;
                    if (coordinate < query->pos.y) {
                        if (!query->hit[2].findflag || (coordinate > query->hit[2].onpos)) {
                            hitY = &query->hit[2];
                        }
                    } else if (!query->hit[3].findflag || (coordinate < query->hit[3].onpos)) {
                        hitY = &query->hit[3];
                    }
                    if (hitY != NULL) {
                        if (0.0f == njScalor(&normalY)) {
                            normalY.x = 0.0f;
                            normalY.y = 1.0f;
                            normalY.z = 0.0f;
                        } else {
                            njUnitVector(&normalY);
                        }
                        StoreCachedAxisHit(&normalY, hitY, coordinate, surfaceAttributes, &found);
                    }
                }
            }
        }
    }
    return found;
}

/** Sweeps a moving sphere through cached terrain and records contact data for movement resolution. */
s32 SweepSphereAgainstLandObject(CSTS *query, NJS_OBJECT *object, u32 attributes, s32 sphere_test)
{
    f32 forward_x;
    f32 dx;
    f32 dy;
    f32 dz;
    NJS_POINT3 origin;
    NJS_POINT3 velocity;
    NJS_POINT3 normal;
    NJS_POINT3 step;
    NJS_POINT3 sample;
    NJS_VECTOR forward;
    NJS_VECTOR back;
    NJS_POINT3 inverse_input;
    NJS_POINT3 center;
    CollisionQueryResult result;
    NJS_VECTOR component_velocity;
    NJS_POINT3 *debug_middle;
    NJS_POINT3 *debug_last;
    const f32 *middle_height;
    CollisionContact *contact;
    CollisionTriangleCacheRecord *triangle_cache;
    CollisionObject *cache;
    CollisionFace **candidate;
    s32 remaining;
    s32 found_object;
    s32 pitch;
    s32 yaw;
    s32 hit_found;
    s32 double_sided;

    f32 speed;
    f32 step_length;
    f32 signed_radius;
    f32 distance;
    const f64 angle_scale = 10430.38043493439;

    collisionTriangle[0].z = 0.0f;
    collisionTriangle[0].y = 0.0f;
    collisionTriangle[0].x = 0.0f;
    if (query->radius <= 0.0f)
        return 0;

    polygon_collision_find_count = 0;
    speed = njScalor(&query->spd);
    cache = collisionActiveObjects;
    step_length = 0.5f * query->radius;
    found_object = 0;
    contact = collisionContacts;
    while (cache != NULL) {
        if (cache->object == object) {
            found_object = 1;
            break;
        }
        cache = cache->next;
    }
    if (!found_object)
        return 0;

    /* The Original does not use the attributes argument in this query. */
    candidate = cache->candidates;
    remaining = cache->candidate_count;
    njPushMatrixEx();
    triangle_cache = collisionTriangleCache;

    debug_middle = &collisionDebugTrianglePoints[1];
    debug_last = &collisionDebugTrianglePoints[2];
    middle_height = &collisionTriangle[1].y;
    for (; remaining > 0; --remaining, ++candidate) {
        CollisionFace *face;
        const NJS_POINT3 *vertex;
        f32 base_x;
        f32 base_y;
        f32 base_z;

        NJS_POINT3 *backEdge;
        backEdge = &collisionTriangle[1];
        ++sphereSweepTriangleTestCount;
        face = *candidate;
        vertex = &face->vertex[2];
        {

            const NJS_POINT3 *first_point = &face->vertex[0];
            const NJS_POINT3 *second_point = &face->vertex[1];
            base_x = first_point->x;
            forward_x = second_point->x;
            base_y = first_point->y;
            dy = second_point->y;
            base_z = first_point->z;
            dz = second_point->z;
            forward_x -= base_x;
            dy -= base_y;
            dz -= base_z;
            backEdge->x = forward_x;
            backEdge->y = dy;
            backEdge->z = dz;
            backEdge = &collisionTriangle[2];
            dx = vertex->x - base_x;
            dz = vertex->z - base_z;
            dy = vertex->y - base_y;
            backEdge->x = dx;
            backEdge->y = dy;
            backEdge->z = dz;
            origin.x = query->campos.x - base_x;
            origin.y = query->campos.y - base_y;
            origin.z = query->campos.z - base_z;
        }
        velocity = query->spd;

        gjSetCurrentMatrixIdentity();
        {
            f32 first_y;
            first_y = collisionTriangle[0].y;
            back.z = collisionTriangle[0].z;
            back.y = first_y;
            back.x = collisionTriangle[0].x;
            forward.z = collisionTriangle[1].z - back.z;
            forward.y = *middle_height - back.y;
            forward.x = collisionTriangle[1].x - back.x;
            back.y -= collisionTriangle[2].y;
            back.z -= collisionTriangle[2].z;
            back.x -= collisionTriangle[2].x;
            CollisionCrossProduct(&back, &forward, &normal);
        }
        if (0.0f == njScalor(&normal)) {
            normal.x = 0.0f;
            normal.y = 1.0f;
            normal.z = 0.0f;
        } else {
            njUnitVector(&normal);
        }

        if (normal.y > 0.99996f ||
            (fabsf(normal.z) < 0.002f && fabsf(normal.x) < 0.002f && normal.y > 0.0f)) {
            pitch = 0;
            yaw = 0;
        } else if (normal.y < -0.99996f ||
                   (fabsf(normal.z) < 0.002f && fabsf(normal.x) < 0.002f && normal.y < 0.0f)) {
            pitch = -0x8000;
            yaw = -0x8000;
        } else {
            pitch = -(s32)(angle_scale * acosf(normal.y));
            yaw = -(s32)(angle_scale * atan2f(normal.x, normal.z));
        }
        gjRotateCurrentMatrixX(pitch);
        gjRotateCurrentMatrixY(yaw);
        gjCalcCurrentMatrixPoint(&collisionTriangle[1], &collisionTriangle[1]);
        gjCalcCurrentMatrixPoint(&collisionTriangle[2], &collisionTriangle[2]);
        gjCalcCurrentMatrixPoint(&origin, &origin);
        gjCalcCurrentMatrixPoint(&velocity, &velocity);

        signed_radius = query->radius;
        double_sided = (*candidate)->flags & 0x800000;
        if (double_sided && origin.y < 0.0f)
            signed_radius *= -1.0f;
        hit_found = 0;
        step = velocity;
        if (0.0f == njScalor(&step)) {
            step.z = 0.0f;
            step.y = 0.0f;
            step.x = 0.0f;
        } else {
            njUnitVector(&step);
        }
        step.x *= step_length;
        step.y *= step_length;
        step.z *= step_length;
        sample = origin;

        for (distance = 0.0f;; distance += step_length) {
            s32 more_samples = 1;
            if (distance >= speed) {
                more_samples = 0;
                CollisionPointSum(&origin, &velocity, &sample);
                ++sphereSweepSampleAdvanceCount;
            }
            if (__fabsf(sample.y) <= query->radius) {
                s32 inside = 0;
                if (sphere_test) {
                    f32 dx;
                    f32 dy;
                    f32 dz;
                    f32 radius_squared;
                    f32 vertex_distance;
                    NJS_POINT3 *vertex;
                    s32 vertex_count;

                    {
                        f32 delta1;
                        f32 dx0;
                        f32 dy0;
                        f32 dz0;
                        center.x = 0.33333f * (collisionTriangle[2].x +
                                               (collisionTriangle[0].x + collisionTriangle[1].x));
                        center.y = 0.33333f * (collisionTriangle[2].y +
                                               (collisionTriangle[0].y + collisionTriangle[1].y));
                        center.z = 0.33333f * (collisionTriangle[2].z +
                                               (collisionTriangle[0].z + collisionTriangle[1].z));
                        dx0 = collisionTriangle[0].x - center.x;
                        radius_squared = dx0 * dx0;
                        dy0 = collisionTriangle[0].y - center.y;
                        radius_squared = dy0 * dy0 + radius_squared;
                        dz0 = collisionTriangle[0].z - center.z;
                        radius_squared = dz0 * dz0 + radius_squared;
                        delta1 = collisionTriangle[1].x - center.x;
                        vertex_distance = delta1 * delta1;
                        delta1 = collisionTriangle[1].y - center.y;
                        vertex_distance = delta1 * delta1 + vertex_distance;
                        delta1 = collisionTriangle[1].z - center.z;
                        vertex_distance = delta1 * delta1 + vertex_distance;
                    }
                    if (vertex_distance > radius_squared)
                        radius_squared = vertex_distance;
                    {
                        f32 squared_distance;
                        f32 delta;
                        delta = collisionTriangle[2].x - center.x;
                        squared_distance = delta * delta;
                        delta = collisionTriangle[2].y - center.y;
                        squared_distance = delta * delta + squared_distance;
                        delta = collisionTriangle[2].z - center.z;
                        squared_distance = delta * delta + squared_distance;
                        vertex_distance = squared_distance;
                    }
                    if (vertex_distance > radius_squared)
                        radius_squared = vertex_distance;

                    /* Preserve the Original x, z, y early rejection order. */
                    for (vertex_count = 3, vertex = collisionTriangle; vertex_count > 0;
                         --vertex_count, ++vertex) {
                        dx = vertex->x - sample.x;
                        vertex_distance = dx * dx;
                        if (vertex_distance >= radius_squared)
                            continue;
                        dz = vertex->z - sample.z;
                        vertex_distance = dz * dz + vertex_distance;
                        if (vertex_distance >= radius_squared)
                            continue;
                        dy = vertex->y - sample.y;
                        vertex_distance += dy * dy;
                        if (vertex_distance >= radius_squared)
                            continue;
                        inside = 1;
                        break;
                    }
                } else {
                    f32 side0;
                    f32 side1;
                    f32 side2;
                    side0 = (collisionTriangle[1].z - collisionTriangle[0].z) *
                                (sample.x - collisionTriangle[0].x) -
                            (collisionTriangle[1].x - collisionTriangle[0].x) *
                                (sample.z - collisionTriangle[0].z);
                    side1 = (collisionTriangle[2].z - collisionTriangle[1].z) *
                                (sample.x - collisionTriangle[1].x) -
                            (collisionTriangle[2].x - collisionTriangle[1].x) *
                                (sample.z - collisionTriangle[1].z);
                    side2 = (collisionTriangle[0].z - collisionTriangle[2].z) *
                                (sample.x - collisionTriangle[2].x) -
                            (collisionTriangle[0].x - collisionTriangle[2].x) *
                                (sample.z - collisionTriangle[2].z);
                    if (side0 * side1 >= 0.0f && side1 * side2 >= 0.0f && side2 * side0 >= 0.0f)
                        inside = 1;
                }
                if (inside) {
                    hit_found = 1;
                    ++sphereSweepInsideHitCount;
                    break;
                }
            }
            if (!more_samples)
                break;
            sample.x += step.x;
            sample.y += step.y;
            sample.z += step.z;
        }

        if (hit_found) {
            if ((s32)sa2GameState.demoStateBytes[2] == 1) {
                collisionDebugTrianglePoints[0] = (*candidate)->vertex[0];
                *debug_middle = (*candidate)->vertex[1];
                *debug_last = (*candidate)->vertex[2];
                collisionDebugTrianglePoints[0].x += normal.x;
                collisionDebugTrianglePoints[1].x += normal.x;
                collisionDebugTrianglePoints[2].x += normal.x;
                collisionDebugTrianglePoints[0].y += normal.y;
                collisionDebugTrianglePoints[1].y += normal.y;
                collisionDebugTrianglePoints[2].y += normal.y;
                collisionDebugTrianglePoints[0].z += normal.z;
                collisionDebugTrianglePoints[1].z += normal.z;
                collisionDebugTrianglePoints[2].z += normal.z;
                njGetMatrix(&collisionSavedMatrix);
                njPopMatrixEx();
                njDrawCollisionDebugPolygon(&sweep_sphere_against_land_object_points, 3, 0x20);
                njPushMatrix(&collisionSavedMatrix);
            }
            triangle_cache->vertex[0] = (*candidate)->vertex[0];
            triangle_cache->vertex[1] = (*candidate)->vertex[1];
            triangle_cache->vertex[2] = (*candidate)->vertex[2];
            ++triangle_cache;
            {
                result.height_before = origin.y;
                result.height_after = origin.y + velocity.y;
                result.face_normal = normal;
                if (double_sided) {
                    if (origin.y >= 0.0f) {
                        result.oriented_normal = normal;
                    } else {
                        result.oriented_normal.x = -normal.x;
                        result.oriented_normal.y = -normal.y;
                        result.oriented_normal.z = -normal.z;
                    }
                } else {
                    result.oriented_normal = normal;
                }
            }
            if (result.oriented_normal.z > 0.99996f ||
                (fabsf(result.oriented_normal.x) < 0.002f &&
                 fabsf(result.oriented_normal.y) < 0.002f && result.oriented_normal.z > 0.0f)) {
                result.inclination = 0x4000;
                result.rotation = 0;
            } else if (result.oriented_normal.z < -0.99996f ||
                       (fabsf(result.oriented_normal.x) < 0.002f &&
                        fabsf(result.oriented_normal.y) < 0.002f &&
                        result.oriented_normal.z < 0.0f)) {
                result.inclination = 0xC000;
                result.rotation = 0;
            } else {
                result.rotation = -(
                    s32)(angle_scale * atan2f(result.oriented_normal.x, result.oriented_normal.y));
                result.inclination = (s32)(angle_scale * asinf(result.oriented_normal.z));
            }
            njInvertMatrix(NULL);
            inverse_input.x = origin.x;
            inverse_input.y = 0.0f;
            inverse_input.z = origin.z;
            gjCalcCurrentMatrixPoint(&inverse_input, &result.surface_point);
            result.surface_point.x += (*candidate)->vertex[0].x;
            result.surface_point.y += (*candidate)->vertex[0].y;
            result.surface_point.z += (*candidate)->vertex[0].z;
            inverse_input.y = signed_radius;
            gjCalcCurrentMatrixPoint(&inverse_input, &result.corrected_point);
            result.corrected_point.x += (*candidate)->vertex[0].x;
            result.corrected_point.y += (*candidate)->vertex[0].y;
            result.corrected_point.z += (*candidate)->vertex[0].z;
            component_velocity = velocity;
            if (double_sided) {
                if (origin.y * velocity.y < 0.0f)
                    component_velocity.y = -velocity.y;
            } else if (signed_radius * velocity.y < 0.0f) {
                component_velocity.y = -velocity.y;
            }
            component_velocity.x = velocity.x;
            component_velocity.y = 0.0f;
            component_velocity.z = velocity.z;
            gjCalcCurrentMatrixPoint(&component_velocity, &result.transformed_horizontal);
            component_velocity.x = 0.0f;
            component_velocity.y = velocity.y;
            component_velocity.z = 0.0f;
            gjCalcCurrentMatrixPoint(&component_velocity, &result.transformed_vertical);
            contact->face = **candidate;
            contact->result = result;
            ++contact;
            if (++polygon_collision_find_count == 128) {
                if ((s32)sa2GameState.demoStateBytes[2] == 1)
                    njQueuePrintString(0x20016U, touchBufferFull);
                break;
            }
        }
    }
    njPopMatrixEx();
    if (polygon_collision_find_count < 1)
        return 0;

    {
        s32 selected;
        s32 count;
        s32 index;
        CollisionQueryResult *selected_result;
        CollisionQueryResult *output;
        CollisionContact *cursor;
        f32 nearest;

        selected = 0;
        nearest = collisionContacts->result.height_after;
        {
            s32 scan_index;
            for (scan_index = 1, cursor = collisionContacts + 1;
                 scan_index < polygon_collision_find_count; ++scan_index, ++cursor) {
                f32 height = cursor->result.height_after;
                if (height < nearest) {
                    nearest = height;
                    selected = scan_index;
                }
            }
        }
        cursor = collisionContacts;
        output = collisionQueryResults;
        {
            for (count = polygon_collision_find_count; count > 0; --count, ++cursor, ++output)
                *output = cursor->result;
        }
        query->find_count = polygon_collision_find_count;
        query->selected_nmb = selected;
        selected_result = &collisionContacts[selected].result;
        query->angx = selected_result->inclination;
        query->angz = selected_result->rotation;
        query->normal = selected_result->face_normal;
        query->normal2 = selected_result->oriented_normal;
        query->anaspdh = selected_result->transformed_horizontal;
        query->anaspdv = selected_result->transformed_vertical;
        if (polygon_collision_find_count == 1) {
            query->onpoly = selected_result->surface_point;
            query->pshbk = selected_result->corrected_point;
        } else {
            f32 scale;

            query->onpoly = collisionContacts[0].result.surface_point;
            query->pshbk = collisionContacts[0].result.corrected_point;
            cursor = collisionContacts;
            ++cursor;
            for (index = polygon_collision_find_count - 1; index > 0; --index, ++cursor) {
                CollisionQueryResult *next = &cursor->result;
                query->onpoly.x += next->surface_point.x;
                query->onpoly.y += next->surface_point.y;
                query->onpoly.z += next->surface_point.z;
                query->pshbk.x += next->corrected_point.x;
                query->pshbk.y += next->corrected_point.y;
                query->pshbk.z += next->corrected_point.z;
            }
            scale = 1.0f / (f32)polygon_collision_find_count;
            query->onpoly.x *= scale;
            query->onpoly.y *= scale;
            query->onpoly.z *= scale;
            query->pshbk.x *= scale;
            query->pshbk.y *= scale;
            query->pshbk.z *= scale;
        }
    }
    return 1;
}

/** Returns the closest terrain hit within the ray's range, including its point, normal, and surface flags. */
s32 CastLandCollisionRay(CollisionRayQuery *query)
{
    s32 found;
    s32 remaining;
    OBJ_LANDCOLL *entry;
    CollisionFace *face;
    NJS_POINT3 *vertex0;
    NJS_POINT3 *vertex1;
    NJS_POINT3 *vertex2;
    f32 searchRadius;
    f32 planeOffset;
    f32 hitDistance;
    f32 searchMargin;
    f32 one;
    f32 zero;
    f32 negativeEpsilon;
    f32 radius;
    f32 maxDistanceSquared;

    BOOL cacheFound;
    CollisionObject *cache;

    found = 0;
    query->contact.findflag = 0;
    radius = query->radius;
    if (radius < 0.01f || radius > 400.0f) {
        query->radius = 400.0f;
    }
    radius = query->radius;
    searchRadius = 220.0f + radius;
    maxDistanceSquared = searchRadius * searchRadius;
    CollectLandCollisionInRadius(query->pos.x, query->pos.y, query->pos.z, radius);
    remaining = landCollisionCandidateCount;
    entry = land_manager_collision_entries;
    zero = 0.0f;
    negativeEpsilon = -0.01f;
    searchMargin = 220.0f;
    one = 1.0f;
    for (; remaining > 0; --remaining, ++entry) {
        cache = collisionActiveObjects;
        cacheFound = FALSE;
        while (cache != NULL) {
            if (cache->object == entry->pObject) {
                cacheFound = TRUE;
                break;
            }
            cache = cache->next;
        }
        if (cacheFound) {
            face = cache->faces;
            while (face != NULL) {
                f32 firstX;
                f32 firstY;
                f32 firstZ;
                f32 edgeSide0;
                f32 edgeSide1;
                f32 edgeSide2;

                NJS_VECTOR thirdOffset;
                NJS_POINT3 triangle[3];
                NJS_POINT3 origin;
                NJS_VECTOR direction;
                NJS_VECTOR normal;
                NJS_POINT3 transformed;
                NJS_POINT3 intersection;
                NJS_POINT3 worldHit;
                NJS_VECTOR secondOffset;

                vertex0 = &face->vertex[0];
                vertex1 = &face->vertex[1];
                vertex2 = &face->vertex[2];

                firstX = vertex0->x - query->pos.x;
                firstY = vertex0->y - query->pos.y;
                firstZ = vertex0->z - query->pos.z;
                secondOffset.x = vertex1->x - query->pos.x;
                secondOffset.y = vertex1->y - query->pos.y;
                secondOffset.z = vertex1->z - query->pos.z;
                thirdOffset.x = vertex2->x - query->pos.x;
                thirdOffset.y = vertex2->y - query->pos.y;
                thirdOffset.z = vertex2->z - query->pos.z;
                if ((firstZ * query->direction.z +
                     (firstX * query->direction.x + firstY * query->direction.y)) < zero &&
                    (secondOffset.z * query->direction.z +
                     (secondOffset.x * query->direction.x + secondOffset.y * query->direction.y)) <
                        zero &&
                    (thirdOffset.z * query->direction.z +
                     (thirdOffset.x * query->direction.x + thirdOffset.y * query->direction.y)) <
                        zero)
                    goto nextFace;

                triangle[0].z = zero;
                triangle[0].y = zero;
                triangle[0].x = zero;
                triangle[1] = *vertex1;
                triangle[2] = *vertex2;
                triangle[1].x -= vertex0->x;
                triangle[2].x -= vertex0->x;
                triangle[1].y -= vertex0->y;
                triangle[2].y -= vertex0->y;
                triangle[1].z -= vertex0->z;
                triangle[2].z -= vertex0->z;
                origin.x = query->pos.x - vertex0->x;
                origin.y = query->pos.y - vertex0->y;
                origin.z = query->pos.z - vertex0->z;
                direction = query->direction;
                {
                    f32 backZ;
                    f32 backY;
                    f32 backX;
                    f32 forwardZ;
                    f32 forwardY;
                    f32 forwardX;

                    backX = triangle[0].x;
                    forwardX = triangle[1].x - backX;
                    backX -= triangle[2].x;
                    backY = triangle[0].y;
                    forwardY = triangle[1].y - backY;
                    backY -= triangle[2].y;
                    backZ = triangle[0].z;
                    forwardZ = triangle[1].z - backZ;
                    backZ -= triangle[2].z;

                    normal.x = backY * forwardZ - backZ * forwardY;
                    normal.y = backZ * forwardX - backX * forwardZ;
                    normal.z = backX * forwardY - backY * forwardX;
                }

                if ((face->flags & 0x800000) == 0 &&
                    ((normal.z * direction.z) +
                     ((normal.x * direction.x) + (normal.y * direction.y))) > negativeEpsilon)
                    goto nextFace;
                if (njScalor(&normal) == zero) {
                    normal.x = zero;
                    normal.y = one;
                    normal.z = zero;
                } else {
                    njUnitVector(&normal);
                }
                planeOffset = normal.z * origin.z + (normal.x * origin.x + normal.y * origin.y);
                if (planeOffset * planeOffset > maxDistanceSquared)
                    goto nextFace;

                njPushMatrix(&nj_unit_matrix);
                njRotateX(NULL, -(s32)(10430.38043493439 * acosf(normal.y)));
                njRotateY(NULL, -(s32)(10430.38043493439 * atan2f(normal.x, normal.z)));
                njCalcPoint(NULL, &triangle[1], &transformed);
                triangle[1] = transformed;
                njCalcPoint(NULL, &triangle[2], &transformed);
                triangle[2] = transformed;
                njCalcPoint(NULL, &origin, &transformed);
                origin = transformed;
                njCalcPoint(NULL, &direction, &transformed);
                direction = transformed;
                if (origin.y >= zero) {
                    if (direction.y > negativeEpsilon) {
                        goto popMatrix;
                    }
                } else if (direction.y < 0.01f) {
                    goto popMatrix;
                }
                intersection.x = origin.x - ((direction.x * origin.y) / direction.y);
                intersection.z = origin.z - ((direction.z * origin.y) / direction.y);
                intersection.y = zero;
                edgeSide0 = ((triangle[1].z - triangle[0].z) * (intersection.x - triangle[0].x)) -
                            ((triangle[1].x - triangle[0].x) * (intersection.z - triangle[0].z));
                edgeSide1 = ((triangle[2].z - triangle[1].z) * (intersection.x - triangle[1].x)) -
                            ((triangle[2].x - triangle[1].x) * (intersection.z - triangle[1].z));
                edgeSide2 = ((triangle[0].z - triangle[2].z) * (intersection.x - triangle[2].x)) -
                            ((triangle[0].x - triangle[2].x) * (intersection.z - triangle[2].z));
                if (!(edgeSide0 * edgeSide1 < zero) && !(edgeSide1 * edgeSide2 < zero) &&
                    !(edgeSide2 * edgeSide0 < zero)) {
                    hitDistance = njDistanceP2P(&origin, &intersection);
                    if (!(hitDistance > query->radius)) {
                        njInvertMatrix(NULL);
                        njCalcPoint(NULL, &intersection, &worldHit);
                        intersection.x = worldHit.x + vertex0->x;
                        intersection.y = worldHit.y + vertex0->y;
                        intersection.z = worldHit.z + vertex0->z;
                        if (!found || query->distance > hitDistance) {
                            query->distance = hitDistance;
                            found = 1;
                            query->hitpoint = intersection;
                            query->contact.findflag = 1;
                            query->contact.objatt = entry->slAttribute;
                            query->contact.angx = (s32)(10430.38043493439 * asinf(normal.z));
                            query->contact.angz =
                                -(s32)(10430.38043493439 * atan2f(normal.x, normal.y));
                            query->contact.normal = normal;
                            searchRadius = searchMargin + query->radius;
                            maxDistanceSquared = searchRadius * searchRadius;
                        }
                    }
                }
            popMatrix:
                njPopMatrixEx();
            nextFace:
                face = face->next;
            }
        }
    }
    return found;
}

f32 CollisionLengthSquared3(const NJS_VECTOR *a, const NJS_VECTOR *b)
{
    f32 x = b->x - a->x;
    f32 y = b->y - a->y;
    f32 z = b->z - a->z;
    return x * x + y * y + z * z;
}

/** Returns distance to the closest point on the segment and optionally outputs that point. */
f32 collision_segment_distance(const NJS_POINT3 *point, const NJS_POINT3 *start,
                               const NJS_POINT3 *end, NJS_POINT3 *closest)
{
    NJS_LINE line;
    f32 x;
    f32 y;
    f32 z;

    if (PointOffsetInnerProduct(start, end, point) < (0.0f)) {
        if (closest != NULL) {
            *closest = *start;
        }
        return njDistanceP2P(point, start);
    }
    if (PointOffsetInnerProduct(end, start, point) < (0.0f)) {
        if (closest != NULL) {
            *closest = *end;
        }
        return njDistanceP2P(point, end);
    }

    x = start->x;
    y = start->y;
    z = start->z;
    line.px = x;
    line.py = y;
    line.pz = z;
    line.vx = end->x - x;
    line.vy = end->y - y;
    line.vz = end->z - z;
    return njDistanceP2L(point, &line, closest);
}

/** Finds vertical contacts by reading an object's mesh directly, without requiring a cached copy. */
s32 QueryObjectVerticalHits(zxsdwstr *query, NJS_OBJECT *object)
{
    GcModel model;
    f32 verticalEpsilon;
    CameraMeshCursor cursor;
    f32 height;
    u32 evalFlags;
    s32 found;
    s32 polygons;

    found = 0;
    query->lower.findflag = 0;
    query->upper.findflag = 0;
    model = *(GcModel *)object->model;
    cursor.model = (NJS_MODEL *)&model;
    njPushMatrixEx();
    njUnitMatrix(0);
    if (!(object->evalflags & NJD_EVAL_UNIT_POS)) {
        njTranslateEx(&object->pos);
    }
    if (!(object->evalflags & NJD_EVAL_UNIT_ANG)) {
        njRotateZ(0, object->ang.z);
        njRotateY(0, object->ang.y);
        njRotateX(0, object->ang.x);
    }
    if (!(object->evalflags & NJD_EVAL_UNIT_SCL)) {
        gjScaleCurrentMatrix(object->scl);
    }

    verticalEpsilon = 0.0001f;
    while (model.nbMeshset != 0) {
        s32 type;

        type = model.meshsets->type_matId & NJD_MESHSET_MASK;
        cursor.type = type;
        switch (type) {
        case NJD_MESHSET_3:
            cursor.count = 3;
            break;
        case NJD_MESHSET_4:
            cursor.count = 4;
            break;
        case NJD_MESHSET_N:
        case NJD_MESHSET_TRIMESH:
            break;
        default:
            return 0;
        }
        polygons = model.meshsets->nbMesh;
        cursor.indices = model.meshsets->meshes;
        while (polygons != 0) {
            NJS_VECTOR normal;
            const NJS_POINT3 *first;
            NJS_POINT3 *stripFirst;
            NJS_POINT3 *stripSecond;
            NJS_POINT3 *stripThird;
            s32 triangle;
            s32 winding;

            evalFlags = object->evalflags;
            if ((evalFlags & (NJD_EVAL_UNIT_POS | NJD_EVAL_UNIT_ANG | NJD_EVAL_UNIT_SCL)) ==
                (NJD_EVAL_UNIT_POS | NJD_EVAL_UNIT_ANG | NJD_EVAL_UNIT_SCL)) {
                winding = ReadIdentityShadowMeshPolygon(&cursor);
            } else if ((evalFlags & (NJD_EVAL_UNIT_ANG | NJD_EVAL_UNIT_SCL)) ==
                       (NJD_EVAL_UNIT_ANG | NJD_EVAL_UNIT_SCL)) {
                winding = ReadTranslatedShadowMeshPolygon(&cursor, object);
            } else {
                winding = ReadTransformedShadowMeshPolygon(&cursor);
            }
            stripFirst = &cursor.vertices[0];
            stripSecond = &cursor.vertices[1];
            stripThird = &cursor.vertices[2];
            triangle = 0;
            while (triangle < cursor.count - 2) {
                f32 firstX;
                f32 firstY;
                f32 firstZ;
                xssunit *hit;
                const NJS_POINT3 *second;
                const NJS_POINT3 *third;
                f32 dx01;
                f32 dz01;
                f32 dx20;
                f32 dz20;
                f32 side01;
                f32 side12;
                f32 side20;
                f32 rise01;
                f32 rise20;
                f32 planeConstant;

                // DEV: Each winding case lists the full triangle in drawing order, keeping the anchor with its two edge vertices.
                if (!((triangle + winding) & 1)) {
                    first = stripFirst;
                    second = stripSecond;
                    third = stripThird;
                } else {
                    first = stripFirst;
                    second = stripThird;
                    third = stripSecond;
                }

                firstX = first->x;
                firstZ = first->z;
                dx01 = second->x - first->x;
                dz01 = second->z - first->z;
                side01 = dz01 * (query->pos.x - firstX) - dx01 * (query->pos.z - firstZ);
                side12 = (third->z - second->z) * (query->pos.x - second->x) -
                         (third->x - second->x) * (query->pos.z - second->z);
                dz20 = firstZ - third->z;
                dx20 = firstX - third->x;
                side20 = dz20 * (query->pos.x - third->x) - dx20 * (query->pos.z - third->z);
                if (!(side01 * side12 < 0.0f) && !(side12 * side20 < 0.0f) &&
                    !(side20 * side01 < 0.0f)) {
                    firstY = first->y;
                    firstZ = first->z;
                    firstX = first->x;
                    rise01 = second->y - firstY;
                    rise20 = firstY - third->y;
                    dz01 = second->z - firstZ;
                    dz20 = firstZ - third->z;
                    dx01 = second->x - firstX;
                    dx20 = firstX - third->x;
                    normal.x = rise20 * dz01 - dz20 * rise01;
                    normal.y = dz20 * dx01 - dx20 * dz01;
                    normal.z = dx20 * rise01 - rise20 * dx01;

                    planeConstant =
                        -(normal.z * first->z + (normal.x * first->x + normal.y * first->y));
                    if (!(normal.y * normal.y < verticalEpsilon)) {
                        hit = NULL;
                        height =
                            -(planeConstant + (normal.z * query->pos.z + normal.x * query->pos.x)) /
                            normal.y;
                        if (height < query->pos.y) {
                            if (!query->lower.findflag || (height > query->lower.onpos)) {
                                hit = &query->lower;
                            }
                        } else if (!query->upper.findflag || (height < query->upper.onpos)) {
                            hit = &query->upper;
                        }
                        if (hit != NULL) {
                            if (njScalor(&normal) == 0.0f) {
                                normal.x = 0.0f;
                                normal.y = 1.0f;
                                normal.z = 0.0f;
                            } else {
                                njUnitVector(&normal);
                            }
                            hit->findflag = 1;
                            found = 1;
                            hit->onpos = height;
                            hit->normal = normal;
                            hit->angz =
                                (s32) - (s32)(10430.38043493439 * atan2f(normal.x, normal.y));
                            hit->angx = (s32)(10430.38043493439 * asinf(normal.z));
                        }
                    }
                }
                stripFirst = stripSecond;
                stripSecond = stripThird;
                ++triangle;
                ++stripThird;
            }
            --polygons;
        }
        ++model.meshsets;
        --model.nbMeshset;
    }
    njPopMatrixEx();
    return found;
}

void ReleaseLandCollisionObject(void *object)
{
    CollisionObject *entry = collisionActiveObjects;
    while (entry != NULL) {
        if (entry->object == object) {
            entry->object = NULL;
            return;
        }
        entry = entry->next;
    }
}

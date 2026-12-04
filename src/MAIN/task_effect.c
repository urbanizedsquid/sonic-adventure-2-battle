/** Provides path-trigger task storage and a camera-distance-culled drawing callback for its animated path. */
#include "assets/main/task_effect.inc"

#include <MAIN/task_effect_local.h>

static const f32 minimumWidth = 2.0f;
static const f32 widthPerPhase = 0.3f;

/** Draws a pulsing strip along nearby path segments using the stored point angles for its width direction. */
void DrawPulsingPathStrip(task *tp)
{
    NJS_POLYGON_VTX *vertices = pulsingPathStripVertices;
    PathTriggerWork *work = (PathTriggerWork *)tp->awp;
    u16 index;
    u16 inverse;
    PATH_TAG *path;
    ShortAnglePathPoint *point;
    NJS_VECTOR normal;
    u32 t;
    u32 baseColor;
    u32 tipColor;
    u32 inverseIntensity;
    u32 phaseIntensity;
    f32 cp;
    f32 width;

    /* The unordered distance case enters the draw path in Original. */
    if (!(CollisionLengthSquared3(&((ShortAnglePathPoint *)work->path->tblhead)[0].position,
                                  &currentCameraTaskWork->pos) > pulsingPathStripDrawDistanceSquared)) {
        ++work->timer;
        t = (u8)work->timer;
        inverse = 0x100 - t;
        inverseIntensity = inverse * 255u;
        phaseIntensity = t * 255u;
        baseColor = ((inverseIntensity << 8) & 0xFF0000u) | 0xFF000000u |
                    (inverseIntensity & 0xFF00u) | (((t + inverse) * 255u >> 8) & 0xFFu);
        tipColor = ((phaseIntensity << 8) & 0xFF0000u) | 0xFF000000u |
                   (inverseIntensity & 0xFF00u) | ((phaseIntensity >> 8) & 0xFFu);
        pulsingPathStripVertices[0].col = baseColor;
        pulsingPathStripVertices[1].col = baseColor;
        pulsingPathStripVertices[2].col = tipColor;

        path = work->path;
        njPushMatrix(0);
        gjBeginColoredStrip(0);
        point = path->tblhead;
        index = 0;
        while (index < path->points - 1) {
            cp = njCos(point->angleX);
            normal.x = njSin(point->angleZ);
            normal.x = -normal.x * cp;
            cp = njCos(point->angleX);
            normal.y = njCos(point->angleZ);
            normal.y = normal.y * cp;
            normal.z = njSin(point->angleX);
            width = widthPerPhase * (f32)((work->timer >> 2) & 15) + minimumWidth;
            vertices[0].x = point->position.x;
            vertices[0].y = point->position.y;
            vertices[0].z = point->position.z;
            vertices[1].x = point[1].position.x;
            vertices[1].y = point[1].position.y;
            vertices[1].z = point[1].position.z;
            vertices[2].x = normal.x * width + point->position.x;
            vertices[2].y = normal.y * width + point->position.y;
            vertices[2].z = normal.z * width + point->position.z;
            gjEmitColoredStrip(vertices, 3);
            ++index;
            ++point;
        }
        gjEndUntexturedPolygon();
        njPopMatrix(1);
    }
}

NJS_POLYGON_VTX pulsingPathStripVertices[3] = {
    {0.0f, 0.0f, 1.0f, 0},
    {0.0f, 0.0f, 1.0f, 0},
    {0.0f, 0.0f, 1.0f, 0}
};

static const char pathTriggerTaskName[5] = {
ASSET_pathTriggerTaskName
};

task *CreatePathTriggerTask(task_exec callback)
{
    task *tp = CreateElementalTask(0, LEV_0, callback, pathTriggerTaskName);
    PathTriggerWork *work;
    if (!tp) return tp;
    work = syCalloc(1, sizeof(PathTriggerWork));
    if (!work) {
        DestroyTask(tp);
        return 0;
    }
    tp->awp = (anywk *)work;
    return tp;
}

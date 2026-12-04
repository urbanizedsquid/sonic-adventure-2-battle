/** Controls the water surface and supplies its height to bubble effects. */
#include <sa2b_types.h>
#include <samt/sonic/task.h>


task *aquatic_mine_surface_controller_lifecycle_word_state;
s32 aquatic_mine_surface_mode;

#include <sa2b_types.h>
#include <samt/sonic/task.h>

extern task *aquatic_mine_surface_controller_lifecycle_word_state;
extern s32 aquatic_mine_surface_mode;
extern char aquatic_mine_suimen_manager_text[];

void SuimenManager(task *tp);

/** Creates the stage's sole water controller, or returns NULL if one already exists or allocation fails. */
task *SurfaceControllerCreate(void)
{
    task **slot = &aquatic_mine_surface_controller_lifecycle_word_state;

    if (!*slot) {
        task *tp = CreateElementalTask(IM_TWK, LEV_1, SuimenManager, aquatic_mine_suimen_manager_text);
        if (tp) {
            taskwk *work = tp->twp;

            work->btimer = 0;
            *slot = tp;
            aquatic_mine_surface_mode = 0;
            return tp;
        }
    }
    return NULL;
}

void SurfaceControllerDestroy(void)
{
    if (aquatic_mine_surface_controller_lifecycle_word_state)
        DestroyTask(aquatic_mine_surface_controller_lifecycle_word_state);
}

#include <common/bubble_effects.h>
#include <samt/sonic/player.h>

void SuimenManagerExec(task *tp);
void SuimenManagerDisp(void);
void SurfaceClearCallbacks(task *tp);
f32 GetSurfaceHeightAtPoint(const NJS_POINT3 *position);

/** Starts updating and drawing the water surface once the player is ready. */
void SuimenManager(task *tp)
{
    taskwk *work = tp->twp;

    ++work->wtimer;
    if (playertwp[0] && work->wtimer > 3) {
        /* The GameCube task dispatcher supplies an argument the renderer does not read. */
        tp->disp = (task_exec)SuimenManagerDisp;
        tp->exec = SuimenManagerExec;
        tp->dest = SurfaceClearCallbacks;
        if (BubbleGCHeightCallback == NULL)
            BubbleGCHeightCallback = GetSurfaceHeightAtPoint;
    }
}


#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <common/bubble_effects.h>

extern task *aquatic_mine_surface_controller_lifecycle_word_state;

f32 GetSurfaceHeightAtPoint(const NJS_POINT3 *position);

void SurfaceClearCallbacks(task *tp)
{
    if (aquatic_mine_surface_controller_lifecycle_word_state == tp)
        aquatic_mine_surface_controller_lifecycle_word_state = NULL;
    if (BubbleGCHeightCallback == GetSurfaceHeightAtPoint)
        BubbleGCHeightCallback = NULL;
}

void SurfaceFinishChildren(task *tp)
{
    task *first = tp->ctp;
    task *child = first;

    if (first) {
        do {
            child->work.l = 1;
            child = child->next;
        } while (child != first);
    }
}

#include "assets/stg07D/surface_rendering.inc"

/* Switch-selected surface controller and mutable Chunk surface rendering. */
#include <include/STAGE/stg07_aquatic_mine/surface_controller.h>

extern const f64 aquatic_mine_sqrtf_double_half;
extern const f64 aquatic_mine_sqrtf_double_three;
void SuimenManagerExec(task *tp)
{
    taskwk *work = tp->twp;
    task *child;
    int nextVariant;
    int switchIndex;
    int switchStateIndex;
    int active;
    u32 surfaceIndex;

    if ((aquatic_mine_surface_mode || work->btimer) && sa2GameState.stageFrameCount < 5U) {
        aquatic_mine_surface_mode = 0;
        work->btimer = 0;
        if (tp->ctp) {
            SurfaceFinishChildren(tp);
        }
    }

    nextVariant = -1;
    for (switchIndex = 0; switchIndex < 3; ++switchIndex) {
        if (aquatic_mine_surface_mode != switchIndex && GetStageSwitchState(switchIndex + 1)) {
            nextVariant = switchIndex;
        }
    }
    if (nextVariant >= 0 && aquatic_mine_surface_mode != nextVariant) {
        aquatic_mine_surface_mode = nextVariant;
    }
    for (switchStateIndex = 0; switchStateIndex < 3; ++switchStateIndex) {
        if (aquatic_mine_surface_mode == switchStateIndex) {
            active = 1;
        } else {
            active = 0;
        }
        SetStageSwitchState(switchStateIndex + 1, active);
    }

    if (tp->work.l) {
        if (--tp->work.l == 0) {
            SE_Call(2, 0, 0, 0);
            SetPlayerRumble(0, 6, 50, 0);
        }
    }
    if (work->btimer != aquatic_mine_surface_mode && aquatic_mine_surface_mode >= 0 && aquatic_mine_surface_mode < 3) {
        if (work->btimer > aquatic_mine_surface_mode) {
            SE_CallTimed(0, work, 1, 0, 100);
            tp->work.l = 100;
        } else {
            SE_CallTimed(1, work, 1, 0, 100);
            tp->work.l = 100;
        }
        /* Keep the native byte-mode range check before feedback. */
        if (work->btimer >= 0) {
            SetPlayerRumblePulsed(0, 2, 0x26, 10);
        }
        SurfaceFinishChildren(tp);
        work->btimer = (u8)aquatic_mine_surface_mode;
    }

    if (!tp->ctp && sa2GameState.stageFrameCount >= 5U) {
        if (work->btimer >= 0 && work->btimer < 3) {
            child = CreateChildTask(6, ObjectMilift, tp);
            if (child) {
                switch (aquatic_mine_surface_mode) {
                case 0:
                    child->twp->pos.x = aquatic_mine_surface_float_zero;
                    child->twp->pos.y = coalmine_surface_float_value;
                    child->twp->pos.z = aquatic_mine_surface_float_zero;
                    break;
                default:
                    child->twp->pos.x = aquatic_mine_surface_float_zero;
                    child->twp->pos.y = coalmine_surface_float_value_2;
                    child->twp->pos.z = aquatic_mine_surface_float_zero;
                    break;
                }
                child->twp->ang.x = 0;
                child->twp->ang.y = 0x4000;
                child->twp->ang.z = 0;
                child->twp->smode = 1;
            }
        }
        for (surfaceIndex = 0; surfaceIndex < 16; ++surfaceIndex) {
            if (aquatic_mine_surface_mode == aquatic_mine_ninja_texture_models_stage_surface_records[surfaceIndex].variant) {
                child = MobileLandChildCreate(tp, aquatic_mine_ninja_texture_models_stage_surface_records[surfaceIndex].object);
                if (child) {
                    child->twp->mode = aquatic_mine_ninja_texture_models_stage_surface_records[surfaceIndex].initialMode;
                }
            }
        }
    }
}

void SuimenManagerDisp(void)
{
    NJS_CNK_OBJECT *object;

    if ((sa2GameState.hiddenViewportMask == 1 && CurrentCameraNumber == 0) ||
        (sa2GameState.hiddenViewportMask == 2 && CurrentCameraNumber == 1) ||
        sa2GameState.hiddenViewportMask == 3)
        return;
    njSetTexture(&aquatic_mine_ninja_texture_models_texture_list);
    switch (aquatic_mine_surface_mode) {
    case 0: {
        s16 *texture;
        object = &aquatic_mine_ninja_texture_models_chunk_object_3;
        njCnkDrawDirectObject(object);
        texture = object->model->plist + 7;
        {
            s32 textureId = (s16)((*texture & 0xC000) | (sa2GameState.stageFrameCount % 15));
            *texture = textureId;
        }
        break;
    }
    case 1: {
        s16 *texture;
        object = &aquatic_mine_ninja_texture_models_chunk_object_4;
        njCnkDrawDirectObject(object);
        texture = object->model->plist + 7;
        {
            s32 textureId = (s16)((*texture & 0xC000) | (sa2GameState.stageFrameCount % 15));
            *texture = textureId;
        }
        break;
    }
    }
}

void SurfaceGetBounds(NJS_OBJECT *object, NJS_POINT3 *center, f32 *halfX, f32 *halfZ)
{
    f32 maxZ;
    f32 maxX;
    f32 minZ;
    f32 minX;
    f32 maxY;
    f32 minY;
    s32 count = object->model->nbPoint;
    NJS_POINT3 *point = object->model->points;

    maxZ = point->z;
    maxX = point->x;
    minZ = point->z;
    minX = point->x;
    maxY = point->y;
    minY = point->y;
    while (count-- > 0) {
        if (point->x > maxX)
            maxX = point->x;
        if (point->z > maxZ)
            maxZ = point->z;
        if (point->y > maxY)
            maxY = point->y;
        if (point->x < minX)
            minX = point->x;
        if (point->z < minZ)
            minZ = point->z;
        if (point->y < minY)
            minY = point->y;
        ++point;
    }
    center->x = object->pos.x + aquatic_mine_surface_float_half * (maxX + minX);
    center->y = object->pos.y + aquatic_mine_surface_float_half * (maxY + minY);
    center->z = object->pos.z + aquatic_mine_surface_float_half * (maxZ + minZ);
    *halfX = aquatic_mine_surface_float_half * (maxX - minX);
    *halfZ = aquatic_mine_surface_float_half * (maxZ - minZ);
}

f32 GetSurfaceHeightAtPoint(const NJS_POINT3 *position)
{
    NJS_POINT3 center;
    f32 height = coalmine_surface_float_value_3;
    f32 halfX;
    f32 halfZ;
    u32 i;

    for (i = 0; i < 16; i++)
        if (aquatic_mine_surface_mode == aquatic_mine_ninja_texture_models_stage_surface_records[i].variant) {
            SurfaceGetBounds(aquatic_mine_ninja_texture_models_stage_surface_records[i].object, &center, &halfX, &halfZ);
            if (center.x + halfX > position->x && center.x - halfX < position->x &&
                center.z + halfZ > position->z && center.z - halfZ < position->z) {
                height = center.y;
                break;
            }
        }
    return height;
}

/* CV_D8 header followed by the eleven mutable surface vertices. */
typedef struct SurfaceVertexStream {
    u32 header;
    u32 range;
    CnkDiffuseVertex vertices[11];
} SurfaceVertexStream;
size_assert(SurfaceVertexStream, 184);
static_assert(offsetof(SurfaceVertexStream, vertices) == 8);

void SurfaceDraw(f32 halfX, f32 halfZ, NJS_POINT3 *position)
{
    NJS_POINT3 localPosition;
    NJS_CNK_MODEL **model;
    const int *vertexOrder;
    SurfaceVertexStream *stream;
    s16 *strip;
    s16 *texture;
    const f32 *uvOrigin;
    const f32 *uvHeight;
    f32 minX;
    f32 minZ;
    f32 radius;
    f32 x;
    f32 z;
    s32 i;
    Angle angle;
    s32 index;
    NJS_CNK_MODEL *copyModel;
    Sint32 *packedVertices;
    CnkDiffuseVertex *vertex;
    s16 *polygonList;
    Sint32 *vertexList;
    const NJS_POINT3 *sourcePosition;
    NJS_POINT3 points[11];
    NJS_TEX uv[11];

    if (position == NULL) {
        DrawSurfaceQuad(halfX, halfZ);
        return;
    }
    model = &aquatic_mine_ninja_texture_models_chunk_object_1.model;
    polygonList = (*model)->plist;
    texture = polygonList + 5;
    *texture = (*texture & 0xC000) | (sa2GameState.stageFrameCount % 14U + 15U);
    /* The serialized CV_D8 payload follows its two Uint32 header words. */
    vertexList = (*model)->vlist;
    stream = (SurfaceVertexStream *)vertexList;
    minX = -halfX;
    minZ = -halfZ;
    localPosition = *position;
    radius = coalmine_ninja_texture_models_float_value - aquatic_mine_ninja_texture_models_float_half * fabsf(localPosition.y);
    if (radius <= aquatic_mine_surface_float_zero) {
        radius = aquatic_mine_surface_float_zero;
    }
    stream->vertices[0].position.x = -halfX;
    stream->vertices[0].position.z = halfZ;
    stream->vertices[1].position.x = -halfX;
    stream->vertices[1].position.z = -halfZ;
    stream->vertices[2].position.x = halfX;
    stream->vertices[2].position.z = halfZ;
    stream->vertices[3].position.x = halfX;
    stream->vertices[3].position.z = -halfZ;

    angle = 0x4000;
    i = 0;
    vertexOrder = aquatic_mine_ninja_texture_models_signed_words;
    for (; i < 6; angle -= 0x2AAA, ++i) {
        x = localPosition.x + radius * njSin(angle);
        z = localPosition.z + radius * njCos(angle);
        if (x > halfX) x = halfX;
        if (x < minX) x = minX;
        if (z > halfZ) z = halfZ;
        if (z < minZ) z = minZ;
        {
            /* The order table indexes from vertex three. */
            u8 *orderedRecord = (u8 *)stream + vertexOrder[i] * (s32)sizeof(CnkDiffuseVertex);
            *(f32 *)(orderedRecord + offsetof(SurfaceVertexStream, vertices[3].position.x)) = x;
            *(f32 *)(orderedRecord + offsetof(SurfaceVertexStream, vertices[3].position.z)) = z;
        }
    }
    {
        f32 centerX = localPosition.x;
        f32 centerZ = localPosition.z;
        if (centerX > halfX) centerX = halfX;
        if (centerX < minX) centerX = minX;
        if (localPosition.z > halfZ) centerZ = halfZ;
        if (centerZ < minZ) centerZ = minZ;
        stream->vertices[10].position.x = centerX;
        stream->vertices[10].position.z = centerZ;
    }

    packedVertices = (copyModel = *model)->vlist;
    strip = copyModel->plist;
    vertex = (CnkDiffuseVertex *)(packedVertices + 2);
    i = 0;
    while (i != 11) {
        sourcePosition = &vertex->position;
        points[i].x = sourcePosition->x;
        points[i].z = sourcePosition->z;
        ++i;
        ++vertex;
    }
    for (i = 0; i < 11; ++i) {
        uv[i].u = (s16)(coalmine_ninja_texture_models_float_value_2 * (*(uvOrigin = &coalmine_surface_float_value_4) + points[i].x));
        uv[i].v = (s16)(*(uvHeight = &coalmine_surface_float_value_5) - coalmine_ninja_texture_models_float_value_3 * (*uvOrigin + points[i].z));
    }
    /* Four real strip runs have 9, 5, 5, and 5 index/UV records. */
    strip += 10;
    for (i = 0; i < 9; ++i) {
        index = *strip++;
        *strip++ = uv[index].u;
        *strip++ = uv[index].v;
    }
    ++strip;
    for (i = 0; i < 5; ++i) {
        index = *strip++;
        *strip++ = uv[index].u;
        *strip++ = uv[index].v;
    }
    strip += 5;
    for (i = 0; i < 5; ++i) {
        index = *strip++;
        *strip++ = uv[index].u;
        *strip++ = uv[index].v;
    }
    ++strip;
    for (i = 0; i < 5; ++i) {
        index = *strip++;
        *strip++ = uv[index].u;
        *strip++ = uv[index].v;
    }
    (*model)->r = coalmine_surface_float_value_6 + sqrtf(halfX * halfX + halfZ * halfZ);
    (*model)->center.x = aquatic_mine_surface_float_zero;
    (*model)->center.y = aquatic_mine_surface_float_zero;
    (*model)->center.z = aquatic_mine_surface_float_zero;
    njSetTexture(&aquatic_mine_ninja_texture_models_texture_list);
    njCnkDrawDirectModel(*model);
}

void DrawSurfaceQuad(f32 extentX, f32 extentZ)
{
    NJS_CNK_MODEL **model = &aquatic_mine_ninja_texture_models_chunk_object_2.model;
    NJS_POINT3 points[4];
    NJS_POINT3 *point;
    s16 uv[4][2];
    NJS_CNK_MODEL *copyModel;
    f32 *vertexBase;
    f32(*vertex)[4];
    const f32 *bias;
    const f32 *height;
    s16 *strip;
    s16 textureId;
    s32 i;
    s32 index;

    textureId = (s16)(((*model)->plist[7] & 0xC000) | ((sa2GameState.stageFrameCount % 14u) + 15u));
    (*model)->plist[7] = textureId;
    /* Serialized CV_D8 vertices start after the two-word header. Each
     * position occupies the first12 bytes of a16-byte vertex/color record. */
    vertexBase = (f32 *)(*model)->vlist;
    vertexBase[2] = -extentX;
    vertexBase[4] = extentZ;
    vertexBase[6] = -extentX;
    vertexBase[8] = -extentZ;
    vertexBase[10] = extentX;
    vertexBase[12] = extentZ;
    vertexBase[14] = extentX;
    vertexBase[16] = -extentZ;
    vertexBase = (f32 *)(copyModel = *model)->vlist;
    strip = copyModel->plist;
    vertex = (f32(*)[4])(vertexBase + 2);
    point = points;
    for (i = 0; i < 4; ++i, ++point, ++vertex) {
        point->x = (*vertex)[0];
        point->z = (*vertex)[2];
    }
    for (i = 0; i < 4; ++i) {
        uv[i][0] = (s16)(coalmine_ninja_texture_models_float_value_2 * (*(bias = &coalmine_surface_float_value_4) + points[i].x));
        uv[i][1] = (s16)(*(height = &coalmine_surface_float_value_5) - coalmine_ninja_texture_models_float_value_3 * (*bias + points[i].z));
    }
    /* Both fixed Original strips have four indices3,2,1,0. Their UV fields
     * remain in the external mutable asset; no replacement DATA is emitted. */
    strip += 12;
    for (i = 0; i < 4; ++i) {
        index = *strip++;
        *strip++ = uv[index][0];
        *strip++ = uv[index][1];
    }
    aquatic_mine_ninja_texture_models_chunk_object_1.model->r = coalmine_surface_float_value_6 + sqrtf(extentX * extentX + extentZ * extentZ);
    njSetTexture(&aquatic_mine_ninja_texture_models_texture_list);
    njCnkDrawDirectModel(aquatic_mine_ninja_texture_models_chunk_object_2.model);
}

inline float sqrtf(float x)
{
    volatile float rounded;

    if (x > aquatic_mine_surface_float_zero) {
        double guess = __frsqrte((double)x);
        guess = aquatic_mine_sqrtf_double_half * guess * (aquatic_mine_sqrtf_double_three - guess * guess * x);
        guess = aquatic_mine_sqrtf_double_half * guess * (aquatic_mine_sqrtf_double_three - guess * guess * x);
        guess = aquatic_mine_sqrtf_double_half * guess * (aquatic_mine_sqrtf_double_three - guess * guess * x);
        rounded = (float)(x * guess);
        return rounded;
    }
    return x;
}

const f32 aquatic_mine_surface_float_zero =
ASSET_aquatic_mine_surface_float_zero
;
const f32 coalmine_surface_float_value =
ASSET_lbl_7_rodata_1CC
;
const f32 coalmine_surface_float_value_2 =
ASSET_lbl_7_rodata_1D0
;
const f32 aquatic_mine_surface_float_half =
ASSET_aquatic_mine_surface_float_half
;
const f32 coalmine_surface_float_value_3 =
ASSET_lbl_7_rodata_1D8
;
const f32 coalmine_surface_float_value_4 =
ASSET_lbl_7_rodata_1DC
;
const f32 coalmine_surface_float_value_5 =
ASSET_lbl_7_rodata_1E0
;
const f32 coalmine_surface_float_value_6 =
ASSET_lbl_7_rodata_1E4
;
const f64 aquatic_mine_sqrtf_double_half =
ASSET_aquatic_mine_sqrtf_double_half
;
const f64 aquatic_mine_sqrtf_double_three =
ASSET_aquatic_mine_sqrtf_double_three
;

/** Task lists own gameplay objects and their work areas. Execution and drawing traverse the same task tree in separate passes. */
#include "assets/main/task.inc"
#include "MAIN/task_local.h"

extern const f32 taskPassZeroColorChannel;

task *btp[8];
/** Draws tasks with a sorted display callback in camera-space depth order. */
void DrawTaskLevelByDepth(s32 level)
{
    NJS_POINT3 cameraPosition;
    task *object = btp[level];
    task *first;
    task **objects;
    task **objectEntry;
    f32 *depth;
    f32 *depthEntry;
    f32 swapDepth;
    s32 count = 0;
    s32 index;
    s32 lower;
    s32 upper;
    s32 last;
    if (!object)
        return;
    first = object;
    do {
        if (object->disp_sort && object->twp)
            ++count;
        object = object->next;
    } while (object != first);
    if (!count)
        return;
    depth = syCalloc(count, sizeof(f32));
    depthEntry = depth;
    if (!depth)
        return;
    objects = syCalloc(count, sizeof(task *));
    objectEntry = objects;
    if (!objects) {
        syFree(depth);
        return;
    }
    do {
        if (object->disp_sort && object->twp) {
            njCalcPoint(NULL, &object->twp->pos, &cameraPosition);
            *depthEntry++ = cameraPosition.z;
            *objectEntry++ = object;
        }
        object = object->next;
    } while (object != first);
    upper = count - 1;
    last = 0;
    lower = 0;
    while (lower < upper) {
        for (index = lower; index < upper; ++index) {
            if (depth[index] > depth[index + 1]) {
                task *swapObject;
                last = index;
                swapDepth = depth[index];
                depth[index] = depth[index + 1];
                depth[index + 1] = swapDepth;
                swapObject = objects[index];
                objects[index] = objects[index + 1];
                objects[index + 1] = swapObject;
            }
        }
        upper = last;
        for (index = last; index > lower; --index) {
            if (depth[index] < depth[index - 1]) {
                task *swapObject;
                last = index;
                swapDepth = depth[index];
                depth[index] = depth[index - 1];
                depth[index - 1] = swapDepth;
                swapObject = objects[index];
                objects[index] = objects[index - 1];
                objects[index - 1] = swapObject;
            }
        }
        lower = last;
    }
    objectEntry = objects;
    for (index = 0; index < count; ++index, ++objectEntry) {
        (*objectEntry)->disp_sort(*objectEntry);
        if ((*objectEntry)->ctp)
            RunChildTaskSortedDisplay(*objectEntry);
    }
    syFree(depth);
    syFree(objects);
}
/** Executes each child and its descendants, allowing callbacks to change the child list. */
void LoopTaskC(task *parent)
{
    task *current = parent->ctp;
    task *next;
    task *first = current;
    if (current) {
        for (;;) {
            task_exec callback = current->exec;
            next = current->next;
            makethread[0] = callback;
            if (callback)
                callback(current);
            makethread[0] = NULL;
            /* Fresh after callback; callbacks may create children or retire nodes. */
            if (current->ctp)
                LoopTaskC(current);
            if (first == next)
                break;
            if (!parent->ctp)
                break;
            if (first != parent->ctp)
                first = parent->ctp;
            current = next;
        }
    }
}
/** Drains the child list or advances a parent waiting to be destroyed once its children are gone. */
void FreeTaskC(task *tp)
{
    if (tp->exec == FreeTaskC) {
        if (!tp->ctp)
            tp->exec = DestroyTask;
    } else {
        while (tp->ctp)
            DestroyTask(tp->ctp);
    }
}
/** Attaches a task to its parent and inherits the parent's position and angles when both have task work. */
task *CreateChildTask(u16 im, task_exec exec, task *parent)
{
    task *child = CreateElementalTask(im, LEV_C, exec, NULL);
    if (child) {
        task *head = parent->ctp;
        taskwk *childWork;
        taskwk *parentWork;
        if (head) {
            task *last = head->last;
            head->last = child;
            last->next = child;
            child->next = head;
            child->last = last;
        } else {
            parent->ctp = child;
            child->last = child;
            child->next = child;
        }
        child->ptp = parent;
        childWork = child->twp;
        parentWork = parent->twp;
        if (childWork && parentWork) {
            childWork->pos = parentWork->pos;
            childWork->ang = parentWork->ang;
        }
        return child;
    }
    return NULL;
}

/** Drains a level, including any children owned by its tasks. */
static inline void DestroyTaskList(task **head)
{
    task *current = *head;
    if (current != NULL) {
        do {
            task *next = current->next;
            DestroyTask(current);
            current = next;
        } while (*head != NULL);
    }
}

void DestroyAllTaskLevels(void)
{
    s32 level;
    for (level = 0; level < 8; ++level)
        DestroyTaskList(&btp[level]);
}

void DestroyTaskLevels2To5(void)
{
    s32 level;
    for (level = 2; level < 6; ++level)
        DestroyTaskList(&btp[level]);
}
/** Shares one shadow pass across all active views, then draws each view separately. */
void DrawTaskFrameViews(s32 count)
{
    s32 i;
    s8 *state;
    gjCopyDisplayToFrameBuffer();
    gjSwapFrameBuffer();
    gjInvalidateGraphicsCaches();
    DrawTaskShadowPass();
    state = (s8 *)&sa2GameState;
    for (i = 0; i < count; ++i) {
        DrawTaskFramePass();
        if (state[0x22])
            break;
    }
    GXFlush();
}
/** Draws the shadow and scene passes for a single view after swapping framebuffers. */
void DrawTaskFrame(void)
{
    gjCopyDisplayToFrameBuffer();
    gjSwapFrameBuffer();
    gjInvalidateGraphicsCaches();
    DrawTaskShadowPass();
    DrawTaskFramePass();
    GXFlush();
}
/** Draws a view in render-pass order and keeps HUD layers visible when the stage view is hidden. */
void DrawTaskFramePass(void)
{
    s8 *mode;
    s8 view;
    s32 level;
    gjSetModelDrawPass(3);
    RunLevelTaskDisplay(0);
    gjSetModelDrawPass(1);
    RunLevelTaskDisplay(1);
    gjSetModelDrawPass(3);
    mode = &sa2GameState.hiddenViewportMask;
    view = *mode;
    if (!((view == 1 && CurrentCameraNumber == 0) || (view == 2 && CurrentCameraNumber == 1) ||
          view == 3)) {
        for (level = 2; level < 6; ++level)
            RunLevelTaskDisplay(level);
    }
    gjSetModelDrawPass(2);
    DrawTaskLevelByDepth(0);
    RunLevelTaskSortedDisplay(1);
    if (late_GetDrawTableCapacity() != 0) {
        view = *mode;
        if (!((view == 1 && CurrentCameraNumber == 0) || (view == 2 && CurrentCameraNumber == 1) ||
              view == 3)) {
            for (level = 2; level < 6; ++level) {
                task *const *slot = &btp[level];
                task *head = *slot;
                if (head != NULL) {
                    task *current;
                    const task *first;
                    first = current = head;
                    do {
                        if (current->disp_sort && current->twp) {
                            late_EntryDrawTask(current, 0, draw_task_frame_pass_float_minus_one);
                        }
                        current = current->next;
                    } while (current != first);
                }
            }
            late_DrawTranslucentQueue();
        }
    } else {
        view = *mode;
        if (!((view == 1 && CurrentCameraNumber == 0) || (view == 2 && CurrentCameraNumber == 1) ||
              view == 3)) {
            for (level = 2; level < 6; ++level)
                DrawTaskLevelByDepth(level);
        }
    }
    RunLevelTaskDelayedDisplay(0);
    RunLevelTaskDelayedDisplay(1);
    view = *mode;
    if (!((view == 1 && CurrentCameraNumber == 0) || (view == 2 && CurrentCameraNumber == 1) ||
          view == 3)) {
        for (level = 2; level < 6; ++level)
            RunLevelTaskDelayedDisplay(level);
    }
    DrawStageFadeOverlay();
    RunLevelTaskLateDisplay(0);
    RunLevelTaskLateDisplay(1);
    view = *mode;
    if (!((view == 1 && CurrentCameraNumber == 0) || (view == 2 && CurrentCameraNumber == 1) ||
          view == 3)) {
        for (level = 2; level < 6; ++level)
            RunLevelTaskLateDisplay(level);
    }
    RunLevelTaskLastDisplay(0);
    RunLevelTaskLastDisplay(1);
    view = *mode;
    if (!((view == 1 && CurrentCameraNumber == 0) || (view == 2 && CurrentCameraNumber == 1) ||
          view == 3)) {
        for (level = 2; level < 6; ++level)
            RunLevelTaskLastDisplay(level);
    }
    gjSetModelDrawPass(3);
}
/** Builds and composites the task shadow pass before the view itself is drawn. */
void DrawTaskShadowPass(void)
{
    s32 level;
    u32 savedFlags;
    u32 savedAttributes;
    u32 savedControl;
    s8 savedFog;
    GXColor clearColor;
    GXColor material;
    savedAttributes = chunkAttributeState;
    savedControl = chunkControlState;
    savedFlags = ninjaControl3DFlags;
    GXSetPixelFmt(GX_PF_RGBA6_Z24, GX_ZC_LINEAR);
    gjSetAmbient(taskShadowPassAmbientIntensity, taskShadowPassAmbientIntensity,
                 taskShadowPassAmbientIntensity);
    gjSetLightSwitch(0, 0);
    gjLoadLight(0);
    GXSetNumChans(1);
    GXSetChanCtrl(GX_COLOR0A0, GX_FALSE, GX_SRC_REG, GX_SRC_REG, GX_LIGHT_NULL, GX_DF_CLAMP,
                  GX_AF_NONE);
    GXSetNumTevStages(1);
    GXSetTevOp(GX_TEVSTAGE0, GX_PASSCLR);
    GXSetTevOrder(GX_TEVSTAGE0, GX_TEXCOORD_NULL, GX_TEXMAP_NULL, GX_COLOR0A0);
    GXSetNumTexGens(0);
    material = taskPassMaterialColor;
    GXSetChanMatColor(GX_COLOR0A0, material);
    OnControl3D(0x810);
    constant_material_set(taskPassBlackAlpha, taskPassZeroColorChannel, taskPassZeroColorChannel,
                          taskPassZeroColorChannel);
    OffControl3D(4);
    SetConstantAttrBits(0, 0xF00);
    OffConstantAttr(0xE000, 0x7000);
    GXSetBlendMode(GX_BM_BLEND, GX_BL_SRCALPHA, GX_BL_ZERO, GX_LO_CLEAR);
    GXSetDstAlpha(GX_TRUE, 0xC0);
    GXSetAlphaUpdate(GX_TRUE);
    GXSetCopyFilter(GX_FALSE, NULL, GX_FALSE, NULL);
    clearColor = ginjaCopyClearColor;
    gjSetClearColorRGB(0, 0, 0);
    GXSetTexCopySrc(0, 0, 0x100, 0x100);
    GXSetTexCopyDst(0x100, 0x100, GX_TF_I4, GX_FALSE);
    /* Original texture-copy scratch buffer. */
    GXCopyTex((void *)0x80FFFE60, GX_TRUE);
    GXPixModeSync();
    gjSetTranslucentDepthMode();
    gjLockDepthMode();
    ClearShadowTextureQueue();
    savedFog = ginjaFogEnabled;
    njDisableFog();
    gjSetFog();
    for (level = 0; level < 6; ++level)
        RunLevelTaskShadowDisplay(level);
    ginjaFogEnabled = savedFog;
    gjSetFog();
    ninjaControl3DFlags = savedFlags;
    chunkAttributeState = savedAttributes;
    chunkControlState = savedControl;
    constant_material_set(taskPassZeroColorChannel, taskPassZeroColorChannel,
                          taskPassZeroColorChannel, taskPassZeroColorChannel);
    GXSetDstAlpha(GX_FALSE, 0x80);
    GXSetAlphaUpdate(GX_FALSE);
    GXSetCopyFilter(ginjaVideoMode->aa, ginjaVideoMode->sample_pattern, GX_TRUE,
                    ginjaVideoMode->vfilter);
    if (ginjaVideoMode->aa)
        GXSetPixelFmt(GX_PF_RGB565_Z16, GX_ZC_LINEAR);
    else
        GXSetPixelFmt(GX_PF_RGB8_Z24, GX_ZC_LINEAR);
    GXInvalidateTexAll();
    gjSetClearColorRGB(clearColor.r, clearColor.g, clearColor.b);
    GXSetTexCopySrc(0, 0, 0x100, 0x100);
    GXSetTexCopyDst(0x100, 0x100, GX_TF_I4, GX_FALSE);
    /* Original texture-copy scratch buffer. */
    GXCopyTex((void *)0x80FFFE60, GX_TRUE);
    GXPixModeSync();
    GXSetScissor(0, 0, 0x280, 0x1E0);
    gjUnlockDepthMode();
    gjSetOpaqueDepthMode();
}

void RunTaskLevels0To5(void)
{
    s32 level;
    for (level = 0; level < 6; ++level)
        RunTaskLevel(level);
}

static inline void DestroyTaskAndAdvance(task *current, task *successor, task **nextCursor)
{
    DestroyTask(current);
    *nextCursor = successor;
}
/** Drains one level and returns the final cached successor, which may itself have been destroyed. */
task *DestroyTaskLevel(s32 level)
{
    task **head = &btp[level];
    task *current = *head;
    task *next;

    if (current == NULL) {
        return current;
    }

    for (;; current = next) {
        task *successor = current->next;
        DestroyTaskAndAdvance(current, successor, &next);
        if (*head == NULL) {
            return next;
        }
    }
}

/* Display traversals retain their first-node sentinel and cache next before
 * callbacks; the executor traversals instead refresh the owning list head. */
void RunChildTaskShadowDisplay(task *parent)
{
    task *next;
    task *current = parent->ctp;
    if (current) {
        task *first = current;
        do {
            task_exec callback = current->disp_shad;
            next = current->next;
            makethread[0] = callback;
            if (callback)
                callback(current);
            makethread[0] = NULL;
            if (current->ctp)
                RunChildTaskShadowDisplay(current);
            current = next;
        } while (current != first);
    }
}

void RunLevelTaskShadowDisplay(s32 level)
{
    task *current = btp[level];
    task *next;
    if (current) {
        task *first = current;
        do {
            task_exec callback = current->disp_shad;
            next = current->next;
            makethread[0] = callback;
            if (callback)
                callback(current);
            makethread[0] = NULL;
            if (current->ctp)
                RunChildTaskShadowDisplay(current);
            current = next;
        } while (current != first);
    }
}

void RunChildTaskLastDisplay(task *parent)
{
    task *next;
    task *current = parent->ctp;
    if (current) {
        task *first = current;
        do {
            task_exec callback = current->disp_last;
            next = current->next;
            makethread[0] = callback;
            if (callback)
                callback(current);
            makethread[0] = NULL;
            if (current->ctp)
                RunChildTaskLastDisplay(current);
            current = next;
        } while (current != first);
    }
}

void RunLevelTaskLastDisplay(s32 level)
{
    task *current = btp[level];
    task *next;
    if (current) {
        task *first = current;
        do {
            task_exec callback = current->disp_last;
            next = current->next;
            makethread[0] = callback;
            if (callback)
                callback(current);
            makethread[0] = NULL;
            if (current->ctp)
                RunChildTaskLastDisplay(current);
            current = next;
        } while (current != first);
    }
}

void RunChildTaskLateDisplay(task *parent)
{
    task *next;
    task *current = parent->ctp;
    if (current) {
        task *first = current;
        do {
            task_exec callback = current->disp_late;
            next = current->next;
            makethread[0] = callback;
            if (callback)
                callback(current);
            makethread[0] = NULL;
            if (current->ctp)
                RunChildTaskLateDisplay(current);
            current = next;
        } while (current != first);
    }
}

void RunLevelTaskLateDisplay(s32 level)
{
    task *current = btp[level];
    task *next;
    if (current) {
        task *first = current;
        do {
            task_exec callback = current->disp_late;
            next = current->next;
            makethread[0] = callback;
            if (callback)
                callback(current);
            makethread[0] = NULL;
            if (current->ctp)
                RunChildTaskLateDisplay(current);
            current = next;
        } while (current != first);
    }
}

void RunChildTaskSortedDisplay(task *parent)
{
    task *next;
    task *current = parent->ctp;
    if (current) {
        task *first = current;
        do {
            task_exec callback = current->disp_sort;
            next = current->next;
            makethread[0] = callback;
            if (callback)
                callback(current);
            makethread[0] = NULL;
            if (current->ctp)
                RunChildTaskSortedDisplay(current);
            current = next;
        } while (current != first);
    }
}

void RunLevelTaskSortedDisplay(s32 level)
{
    task *current = btp[level];
    task *next;
    if (current) {
        task *first = current;
        do {
            task_exec callback = current->disp_sort;
            next = current->next;
            makethread[0] = callback;
            if (callback)
                callback(current);
            makethread[0] = NULL;
            if (current->ctp)
                RunChildTaskSortedDisplay(current);
            current = next;
        } while (current != first);
    }
}

void RunChildTaskDelayedDisplay(task *parent)
{
    task *next;
    task *current = parent->ctp;
    if (current) {
        task *first = current;
        do {
            task_exec callback = current->disp_dely;
            next = current->next;
            makethread[0] = callback;
            if (callback)
                callback(current);
            makethread[0] = NULL;
            if (current->ctp)
                RunChildTaskDelayedDisplay(current);
            current = next;
        } while (current != first);
    }
}

void RunLevelTaskDelayedDisplay(s32 level)
{
    task *current = btp[level];
    task *next;
    if (current) {
        task *first = current;
        do {
            task_exec callback = current->disp_dely;
            next = current->next;
            makethread[0] = callback;
            if (callback)
                callback(current);
            makethread[0] = NULL;
            if (current->ctp)
                RunChildTaskDelayedDisplay(current);
            current = next;
        } while (current != first);
    }
}

void RunChildTaskDisplay(task *parent)
{
    task *next;
    task *current = parent->ctp;
    if (current) {
        task *first = current;
        do {
            task_exec callback = current->disp;
            next = current->next;
            makethread[0] = callback;
            if (callback)
                callback(current);
            makethread[0] = NULL;
            if (current->ctp)
                RunChildTaskDisplay(current);
            current = next;
        } while (current != first);
    }
}

void RunLevelTaskDisplay(s32 level)
{
    task *current = btp[level];
    task *next;
    if (current) {
        task *first = current;
        do {
            task_exec callback = current->disp;
            next = current->next;
            makethread[0] = callback;
            if (callback)
                callback(current);
            makethread[0] = NULL;
            if (current->ctp)
                RunChildTaskDisplay(current);
            current = next;
        } while (current != first);
    }
}
/** Executes one level and its descendants while tracking changes to the level's list head. */
void RunTaskLevel(s32 level)
{
    task **head = &btp[level];
    task *current = *head;
    task *next;
    task *first = current;
    if (current) {
        for (;;) {
            task_exec callback = current->exec;
            next = current->next;
            makethread[0] = callback;
            if (callback)
                callback(current);
            makethread[0] = NULL;
            if (current->ctp)
                LoopTaskC(current);
            if (next == first)
                break;
            first = *head;
            if (!first)
                break;
            current = next;
        }
    }
}
/** Schedules destruction for the task's next execution callback. */
void FreeTask(task *tp)
{
    tp->exec = DestroyTask;
}
/** Runs the destructor before unlinking the task, freeing descendants and releasing owned work. */
void DestroyTask(task *tp)
{
    task *next;
    task *last;
    s32 level;
    makethread[0] = tp->dest;
    if (tp->dest)
        tp->dest(tp);
    tp->exec = NULL;
    tp->disp = NULL;
    tp->dest = NULL;
    tp->disp_dely = NULL;
    tp->disp_sort = NULL;
    tp->disp_late = NULL;
    tp->disp_last = NULL;
    tp->disp_shad = NULL;
    next = tp->next;
    last = tp->last;
    if (tp->ctp) {
        if (tp->exec == FreeTaskC) {
            if (!tp->ctp)
                tp->exec = DestroyTask;
        } else {
            while (tp->ctp)
                DestroyTask(tp->ctp);
        }
    }
    next->last = last;
    last->next = next;
    if (tp->ptp) {
        task *parent = tp->ptp;
        if (parent->ctp == tp) {
            if (next == tp)
                parent->ctp = NULL;
            else
                parent->ctp = next;
        }
    } else {
        if (tp == next)
            next = NULL;
        for (level = 0; level < 8; ++level) {
            if (tp == btp[level]) {
                btp[level] = next;
                break;
            }
        }
    }
    if (tp->twp) {
        if (tp->twp->cwp)
            CCL_FreeWork(tp);
        syFree(tp->twp);
        tp->twp = NULL;
    }
    if (tp->fwp) {
        syFree(tp->fwp);
        tp->fwp = NULL;
    }
    if (tp->mwp) {
        syFree(tp->mwp);
        tp->mwp = NULL;
    }
    if (tp->awp) {
        syFree(tp->awp);
        tp->awp = NULL;
    }
    if (tp->ocp) {
        /* Original signed16 condition flag word at+2; external borrowed state. */
        tp->ocp->ssCondition &= ~OBJFLG_ACTIVE;
        tp->ocp = NULL;
    }
    tp->ctp = NULL;
    tp->ptp = NULL;
    tp->last = NULL;
    tp->next = NULL;
    syFree(tp);
    makethread[0] = NULL;
}
/** Allocates a bare task and inserts it into a level unless the caller will attach it as a child. */
task *GetTask(tasklevel level, task_exec exec, const char *name)
{
    task *tp = MAlloc(sizeof(task));
    if (!tp)
        return NULL;
    if (exec)
        tp->exec = exec;
    else
        tp->exec = no_op_80071F58;
    tp->ocp = NULL;
    tp->twp = NULL;
    tp->mwp = NULL;
    tp->fwp = NULL;
    tp->awp = NULL;
    tp->disp = NULL;
    tp->dest = NULL;
    tp->disp_dely = NULL;
    tp->disp_sort = NULL;
    tp->disp_late = NULL;
    tp->disp_last = NULL;
    tp->disp_shad = NULL;
    tp->ctp = NULL;
    tp->ptp = NULL;
    /* Original copies the previous, uninitialized name word into id. */
    tp->id = (u32)tp->name;
    tp->name = (char *)name;
    tp->work.l = 0;
    if (level != LEV_C) {
        task **root = &btp[level];
        task *head = *root;
        if (!head) {
            tp->next = tp;
            tp->last = tp;
            *root = tp;
        } else {
            task *last = head->last;
            tp->last = last;
            tp->next = head;
            head->last = tp;
            last->next = tp;
        }
    }
    /* LEV_C next/last deliberately untouched until child-link publication. */
    return tp;
}
/** Creates a task with the requested work areas and tears it down if any allocation fails. */
task *CreateElementalTask(u16 im, tasklevel level, task_exec exec, const char *name)
{
    task *tp = GetTask(level, exec, name);
    void *work;
    u8 padding[48]; // stack padding
    if (!tp)
        return NULL;
    if (im & IM_TWK) {
        work = syCalloc(1, sizeof(taskwk));
        if (!work) {
            DestroyTask(tp);
            return NULL;
        }
        tp->twp = work;
    }
    if (im & IM_FWK) {
        work = syCalloc(2, sizeof(forcewk));
        if (!work) {
            DestroyTask(tp);
            return NULL;
        }
        tp->fwp = work;
    }
    if (im & IM_MWK) {
        work = syCalloc(1, sizeof(motionwk));
        if (!work) {
            DestroyTask(tp);
            return NULL;
        }
        tp->mwp = work;
    }
    if (im & IM_AWK) {
        work = syCalloc(1, sizeof(anywk));
        if (!work) {
            DestroyTask(tp);
            return NULL;
        }
        tp->awp = work;
    }
    return tp;
}

void clearBtp(void)
{
    s32 level;
    for (level = 0; level < 8; ++level)
        btp[level] = NULL;
}

void no_op_80071F58(task *tp)
{

}

task_exec makethread[2];

const GXColor taskPassMaterialColor = {ASSET_taskPassMaterialColor};
const f32 draw_task_frame_pass_float_minus_one = ASSET_draw_task_frame_pass_float_minus_one;
const f32 taskShadowPassAmbientIntensity = ASSET_draw_task_shadow_pass_float_one;
const f32 taskPassBlackAlpha = ASSET_taskPassBlackAlpha;
const f32 taskPassZeroColorChannel = ASSET_taskPassZeroColorChannel;

/** Hidden Base's layered wall root, which builds each layer and retains its broken state across reloads. */
#include <samt/core.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/sonic/task.h>

s32 CheckRangeOut(task *tp);
#include <MAIN/set_user_flag.h>
f32 fabsf(f32 value);
void StackedLayerRootDestroy(task *tp);
void StackedLayerSaveConditions(task *tp);
void StackedLayerRootDisplay(task *tp);
void StackedLayerInitChild(task *tp);

extern const f32 hidden_base_2p_stacked_layer_short_layer_height;
extern const f32 hidden_base_2p_stacked_layer_tall_layer_height;
/** Rebuilds the layered wall from the placement's recorded damage and adjusts the height of each layer. */
void ObjectDai(task *tp)
{
    taskwk *root = tp->twp;
    task *child;
    task **children;
    s32 index;
    f32 height;

    if (CheckRangeOut(tp))
        return;

    tp->disp = StackedLayerRootDisplay;
    tp->exec = StackedLayerSaveConditions;
    tp->dest = StackedLayerRootDestroy;
    tp->twp->btimer = 0;
    children = syCalloc(sizeof(*children),
                        (s32)fabsf(tp->twp->scl.z) % 8 + 1);
    tp->awp = (anywk *)children;
    if (!children)
        return;

    tp->twp->btimer = (u8)((s32)fabsf(tp->twp->scl.z) % 8 + 1);
    height = root->pos.y;
    for (index = 0; index < (s32)fabsf(tp->twp->scl.z) % 8 + 1; ++index) {
        child = CreateChildTask(IM_MWK | IM_TWK, StackedLayerInitChild, tp);
        ((task **)tp->awp)[index] = child;
        if (!child) {
            DestroyTask(tp);
            return;
        }
        ((task **)tp->awp)[index]->twp->ang.x = index;
        ((task **)tp->awp)[index]->twp->wtimer =
            (((s8)GetSetObjectUserFlag(tp) >> (2 * index)) & 3) == 3;
        ((task **)tp->awp)[index]->twp->smode =
            (s8)(((s8)GetSetObjectUserFlag(tp) >> (2 * index)) & 3);
        ((task **)tp->awp)[index]->twp->pos = root->pos;
        ((task **)tp->awp)[index]->twp->pos.y = height;
        ((task **)tp->awp)[index]->twp->ang.y = root->ang.y;
        height += ((task **)tp->awp)[index]->twp->wtimer
                      ? hidden_base_2p_stacked_layer_short_layer_height : hidden_base_2p_stacked_layer_tall_layer_height;
    }
}

#include <samt/core.h>
#include <samt/ninja/njmatrix.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/sonic/task.h>

extern const f32 hiddenbase_2p_stacked_layer_root_callbacks_float_value;
extern const f32 hidden_base_2p_stacked_layer_root_display_translation_y;

s32 CheckRangeOut(task *tp);
s8 GetSetObjectUserFlag(task *tp);
void SetConditionFlag(task *tp, s8 conditions);
f32 fabsf(f32 value);

void StackedLayerRootDestroy(task *tp)
{
    if (tp->awp) {
        syFree(tp->awp);
        tp->awp =  NULL ;
    }
}
/** Records collapsed layers on the placement so that they stay collapsed when it reloads. */
void StackedLayerSaveConditions(task *tp)
{
    s32 index;
    s8 conditions;

    if (CheckRangeOut(tp)) {
        return;
    }

    conditions = GetSetObjectUserFlag(tp);
    for (index = 0; index < (s32)fabsf(tp->twp->scl.z) % 8 + 1; ++index) {
        // DEV: The original reads the layer table even after its allocation fails.
        if (((task **)tp->awp)[index]->twp->wtimer) {
            conditions |= 3u << (index * 2);
        }
    }
    SetConditionFlag(tp, conditions);
}

void StackedLayerRootDisplay(task *tp)
{
    taskwk *work = tp->twp;

    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    njTranslate(NULL, hiddenbase_2p_stacked_layer_root_callbacks_float_value,
                hidden_base_2p_stacked_layer_root_display_translation_y,
                hiddenbase_2p_stacked_layer_root_callbacks_float_value);
    njPopMatrixEx();
}

#include <samt/core.h>

const f32 hidden_base_2p_stacked_layer_short_layer_height = 15.0f;
const f32 hidden_base_2p_stacked_layer_tall_layer_height = 45.0f;
const f32 hiddenbase_2p_stacked_layer_root_callbacks_float_value = 0.0f;
const f32 hidden_base_2p_stacked_layer_root_display_translation_y = 0.01f;

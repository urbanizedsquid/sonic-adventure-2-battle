#include "assets/ChaoStgKarate/al_karate_hint.inc"

#include <chao/karate/ui_private.h>

/* Full task allocation: SDK task words, hint state in the angle words,
 * followed by scrolling progress and the two actual rendered text lines. */
typedef struct {
    s8 mode;
    s8 smode;
    u8 id;
    u8 btimer;
    s16 flag;
    u16 wtimer;
    union {
        NJS_ANGLE3 ang;
        KarateHintState state;
    };
    NJS_POINT3 pos;
    union {
        NJS_VECTOR scl;
        struct {
            f32 scaleX;
            f32 scaleY;
            KarateHintAlpha color;
        };
    };
    colliwk *cwp;
    KarateHintProgress progress;
    KarateHintLine lines[2];
} KarateHintWork;
size_assert(KarateHintWork, 0x4C);
static_assert(offsetof(KarateHintWork, state) == 8);
static_assert(offsetof(KarateHintWork, progress) == 0x30);
static_assert(offsetof(KarateHintWork, lines) == 0x34);
static_assert(offsetof(KarateHintWork, color) == 0x28);

f32 ChaostgkarateAlKarateHintFloatValues[4] = {
ASSET_ChaostgkarateAlKarateHintFloatValues
};

NJS_TEXANIM ChaostgkarateAlKarateHintTextureAnimationValues[35] = {
ASSET_ChaostgkarateAlKarateHintTextureAnimationValues
};

KarateMenuLine ChaostgkarateAlKarateHintKarateMenuLineValues_01[3] = {
ASSET_ChaostgkarateAlKarateHintKarateMenuLineValues_01
};

KarateMenuLine ChaostgkarateAlKarateHintKarateMenuLineValues_02[5] = {
ASSET_ChaostgkarateAlKarateHintKarateMenuLineValues_02
};

KarateMenuLine ChaostgkarateAlKarateHintKarateMenuLineValues_03[2] = {
ASSET_ChaostgkarateAlKarateHintKarateMenuLineValues_03
};

void AL_KarateMenuSlidingStripExecutor(task *task)
{
    taskwk *work = task->twp;
    if (sa2GameState.timeStopMask == 0) {
        switch (work->mode) {
        case 0:
            work->pos.x = 700.0f;
            work->scl.x = ChaostgkarateAlKarateHintFloatValues[0];
            work->mode = 1;
            work->smode = 0;
            break;
        case 1: {
            register float distance = 632.0f;
            register float remaining = work->pos.x - 68.0f;
            work->pos.x -= (int)(6.0f + work->scl.x * (remaining / distance));
            if (work->pos.x <= 68.0f) {
                work->pos.x = 68.0f;
                work->mode = 2;
                work->smode = 0;
            }
            break;
        }
        case 2:
            if (al_karate_arena_scenery_word_state->phase == 3) {
                work->wtimer = 20;
                work->mode = 3;
                work->smode = 0;
            }
            break;
        case 3:
            if (--work->wtimer == 0) {
                work->mode = 4;
                work->smode = 0;
            }
            break;
        case 4: {
            float distance = 632.0f;
            float remaining = work->pos.x - 68.0f;
            work->pos.x += (int)(6.0f + work->scl.x * (remaining / distance));
            if (work->pos.x > 700.0f)
                FreeTask(task);
            break;
        }
        }
        if (work->mode != 2)
            al_karate_arena_scenery_word_state->busy = 1;
    }
}

void AL_KarateMenuSlidingStripDisplay(task *task)
{
    register const NJS_TEXANIM *glyph;
    int texture;
    taskwk *work = task->twp;
    float x;
    float depth;
    float position;
    float limit;
    float phase;
    NJS_SPRITE image;
    NJS_TEXANIM leading;
    NJS_TEXANIM trailing;
    switch (al_karate_arena_scenery_task_pointer->twp->mode) {
    case 4:
        switch (AL_GetSelectMenuResult()) {
        case 1:
            depth = -34.0f;
            break;
        default:
            depth = -2.0f;
            break;
        }
        break;
    case 6:
        switch (AL_GetSelectMenuResult()) {
        case 1:
        case 2:
            depth = -34.0f;
            break;
        default:
            depth = -2.0f;
            break;
        }
        break;
    default:
        depth = -2.0f;
        break;
    }
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    image.p.x = work->pos.x;
    image.p.y = 40.0f;
    image.p.z = 0.0f;
    image.ang = 0;
    image.sx = 1.0f;
    image.sy = 1.0f;
    image.tlist = &chaostgkarate_al_karate_match_models_texture_list_02;
    image.tanim = ChaostgkarateAlKarateHintTextureAnimationValues;
    texture = 0;
    x = work->pos.x;
    phase = (int)(x - 68.0f) % 36;
    glyph = &image.tanim[texture];
    leading = *glyph;
    leading.u1 = glyph->u1 + 2.0f * phase;
    leading.sx = glyph->sx - phase;
    image.tanim = &leading;
    image.p.x = x;
    gjDrawScreenBillboard(&image, 0, depth, glyph->attr);
    x += glyph->sx - phase;
    image.tanim = ChaostgkarateAlKarateHintTextureAnimationValues;
    do {
        image.p.x = x;
        gjDrawScreenBillboard(&image, texture, depth, glyph->attr);
        x += 36.0f;
    } while (x < 640.0f);
    texture = 1;
    glyph = &image.tanim[texture];
    image.p.x = work->pos.x - 20.0f;
    image.p.y = 28.0f;
    gjDrawScreenBillboard(&image, texture, depth, glyph->attr);
    texture = 2;
    glyph = &ChaostgkarateAlKarateHintTextureAnimationValues[texture];
    limit = 88.0f;
    position = work->pos.x;
    if (!(position > limit + glyph->sx)) {
        if (position < limit)
            position = limit;
        trailing = *glyph;
        image.p.x = position;
        image.p.y = 48.0f;
        trailing.sx = glyph->sx - (position - limit);
        trailing.u1 = glyph->u1 + (position - limit);
        image.tanim = &trailing;
        gjDrawScreenBillboard(&image, 0, depth, glyph->attr);
    }
}

void AL_KarateMenuSlidingStripDestroy(task *task) { }

task *AL_KarateCreateMenuSlidingStrip(task *parent)
{
    task *task;
    taskwk *work;
    if (parent == (void *)0)
        return 0;
    task = CreateChildTask(2, AL_KarateMenuSlidingStripExecutor, parent);
    if (task == (void *)0)
        return 0;
    task->disp_dely = AL_KarateMenuSlidingStripDisplay;
    task->dest = AL_KarateMenuSlidingStripDestroy;
    work = task->twp;
    return task;
}

void AL_KarateMenuHeadingExecutor(task *task)
{
    taskwk *work = task->twp;
    if (sa2GameState.timeStopMask == 0) {
        switch (work->mode) {
        case 0:
            work->pos.x = 700.0f;
            work->scl.x = ChaostgkarateAlKarateHintFloatValues[1];
            work->wtimer = 10;
            work->mode = 1;
            work->smode = 0;
            break;
        case 1:
            if (--work->wtimer == 0) {
                work->mode = 2;
                work->smode = 0;
            }
            break;
        case 2: {
            register float distance = 316.0f;
            register float remaining = work->pos.x - 384.0f;
            work->pos.x -= (int)(5.0f + work->scl.x * (remaining / distance));
            if (work->pos.x <= 384.0f) {
                work->pos.x = 384.0f;
                work->mode = 3;
                work->smode = 0;
            }
            break;
        }
        case 3:
            if (al_karate_arena_scenery_word_state->phase != 0) {
                work->mode = 4;
                work->smode = 0;
            }
            break;
        case 4: {
            float distance = 316.0f;
            float remaining = work->pos.x - 384.0f;
            work->pos.x += (int)(5.0f + work->scl.x * (remaining / distance));
            if (work->pos.x > 700.0f)
                FreeTask(task);
            break;
        }
        }
        if (work->mode != 3)
            al_karate_arena_scenery_word_state->busy = 1;
    }
}

void AL_KarateMenuHeadingDisplay(task *task)
{
    register const NJS_TEXANIM *glyph;
    int texture;
    taskwk *work = task->twp;
    float x;
    float position;
    float depth;
    float limit;
    float phase;
    NJS_SPRITE image;
    NJS_TEXANIM leading;
    NJS_TEXANIM trailing;
    depth = ChaostgkarateAlKarateHintFloatValues[2];
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    image.p.x = work->pos.x;
    image.p.y = 76.0f;
    image.p.z = 0.0f;
    image.ang = 0;
    image.sx = 1.0f;
    image.sy = 1.0f;
    image.tlist = &chaostgkarate_al_karate_match_models_texture_list_02;
    image.tanim = ChaostgkarateAlKarateHintTextureAnimationValues;
    texture = 3;
    x = work->pos.x;
    phase = (int)(x - 384.0f) % 8;
    glyph = &image.tanim[texture];
    leading = *glyph;
    leading.u1 = glyph->u1 + 2.0f * phase;
    leading.sx = glyph->sx - phase;
    image.tanim = &leading;
    image.p.x = x;
    gjDrawScreenBillboard(&image, 0, -(0.02f + depth), glyph->attr);
    x += glyph->sx - phase;
    image.tanim = ChaostgkarateAlKarateHintTextureAnimationValues;
    do {
        image.p.x = x;
        gjDrawScreenBillboard(&image, texture, -(0.02f + depth), glyph->attr);
        x += 8.0f;
    } while (x < 640.0f);
    texture = 4;
    glyph = &image.tanim[texture];
    image.p.x = work->pos.x - 16.0f;
    image.p.y = 60.0f;
    gjDrawScreenBillboard(&image, texture, -(0.02f + depth), glyph->attr);
    texture = 5;
    glyph = &ChaostgkarateAlKarateHintTextureAnimationValues[texture];
    limit = 402.0f + work->scl.z;
    position = work->pos.x;
    if (!(position > limit + glyph->sx)) {
        if (position < limit)
            position = limit;
        trailing = *glyph;
        trailing.sx = glyph->sx - (position - limit);
        trailing.u1 = glyph->u1 + (position - limit);
        image.tanim = &trailing;
        image.p.x = position;
        image.p.y = 82.0f;
        gjDrawScreenBillboard(&image, 0, -(0.01f + depth), glyph->attr);
        texture = 6 + work->btimer;
        glyph = &ChaostgkarateAlKarateHintTextureAnimationValues[texture];
        limit = 402.0f;
        position = work->pos.x;
        if (!(position > limit + glyph->sx)) {
            if (position < limit)
                position = limit;
            trailing = *glyph;
            trailing.sx = glyph->sx - (position - limit);
            trailing.u1 = glyph->u1 + (position - limit);
            image.tanim = &trailing;
            image.p.x = position;
            image.p.y = 81.0f;
            gjDrawScreenBillboard(&image, 0, -(0.01f + depth), glyph->attr);
        }
    }
}

void AL_KarateMenuHeadingDestroy(task *task) { }

task *AL_KarateCreateMenuHeading(task *parent, int kind)
{
    task *task;
    taskwk *work;
    if (parent == (void *)0)
        return 0;
    task = CreateChildTask(2, AL_KarateMenuHeadingExecutor, parent);
    if (task == (void *)0)
        return 0;
    task->disp_dely = AL_KarateMenuHeadingDisplay;
    task->dest = AL_KarateMenuHeadingDestroy;
    work = task->twp;
    work->btimer = (unsigned char)kind;
    switch (kind) {
    case 0:
        work->scl.z = 81.0f;
        break;
    case 1:
        work->scl.z = 81.0f;
        break;
    case 2:
        work->scl.z = 90.0f;
        break;
    }
    return task;
}

void AL_KarateMenuSideDecorationExecutor(task *tp)
{
    taskwk *work = tp->twp;
    if (sa2GameState.timeStopMask == 0) {
        switch (work->mode) {
        case 0:
            work->pos.x = 0.0f;
            work->scl.x = 0.05f;
            work->mode = 1;
            work->smode = 0;
            break;
        case 1:
            work->pos.x += work->scl.x;
            if (work->pos.x >= 1.0f) {
                work->pos.x = 1.0f;
                work->mode = 2;
                work->smode = 0;
            }
            break;
        case 2:
            if (al_karate_arena_scenery_word_state->phase == 3) {
                work->mode = 3;
                work->smode = 0;
            }
            break;
        case 3:
            work->pos.x -= work->scl.x;
            if (work->pos.x < 0.0f)
                FreeTask(tp);
            break;
        }
        if (work->mode != 2)
            al_karate_arena_scenery_word_state->busy = 1;
    }
}

void AL_KarateMenuSideDecorationDisplay(task *tp)
{
    taskwk *work = tp->twp;
    f32 depth = ChaostgkarateAlKarateHintFloatValues[2];
    NJS_SPRITE sprite;
    s32 index;
    NJS_TEXANIM *anim;
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    constant_material_set(work->pos.x, work->pos.x, work->pos.x, work->pos.x);
    sprite.p.x = 426.0f;
    sprite.p.y = 392.0f;
    sprite.p.z = 0.0f;
    sprite.ang = 0;
    sprite.sx = 1.0f;
    sprite.sy = 1.0f;
    sprite.tlist = &chaostgkarate_al_karate_match_models_texture_list_02;
    sprite.tanim = ChaostgkarateAlKarateHintTextureAnimationValues;
    index = 9;
    anim = sprite.tanim + index;
    gjDrawScreenBillboard(&sprite, index, -(3.0f + depth), anim->attr);
    index = 10;
    anim = sprite.tanim + index;
    sprite.p.x = 496.0f;
    gjDrawScreenBillboard(&sprite, index, -(3.0f + depth), anim->attr);
    sprite.p.x = 446.0f;
    sprite.p.y = 394.0f;
    index = 11;
    anim = sprite.tanim + index;
    gjDrawScreenBillboard(&sprite, index, -(3.0f + depth), anim->attr);
    sprite.p.x = 519.0f;
    index = 12;
    anim = sprite.tanim + index;
    gjDrawScreenBillboard(&sprite, index, -(3.0f + depth), anim->attr);
    constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
}

void AL_KarateMenuSideDecorationDestroy(task *tp) { }

task *AL_KarateCreateMenuSideDecoration(task *parent)
{
    task *tp;
    taskwk *work;
    if (parent == NULL)
        return NULL;
    tp = CreateChildTask(IM_TWK, AL_KarateMenuSideDecorationExecutor, parent);
    if (tp == NULL)
        return NULL;
    tp->disp_dely = AL_KarateMenuSideDecorationDisplay;
    tp->dest = AL_KarateMenuSideDecorationDestroy;
    work = tp->twp;
    return tp;
}

void AL_KarateCloseMenuPanel(task *tp)
{
    if (tp != NULL) {
        taskwk *work = tp->twp;
        if (work != NULL) {
            work->mode = 4;
            work->smode = 0;
        }
    }
}

void AL_KarateMenuPanelExecutor(task *tp)
{
    taskwk *work = tp->twp;
    if (sa2GameState.timeStopMask == 0) {
        switch (work->mode) {
        case 0:
            work->ang.x = 0;
            work->ang.y = 15;
            work->mode = 1;
            work->smode = 0;
            break;
        case 1:
            work->ang.x += work->ang.y;
            if (work->ang.x >= 72) {
                work->ang.x = 72;
                work->mode = 2;
                work->smode = 0;
            }
            break;
        case 2:
            if (al_karate_arena_scenery_word_state->phase == 3) {
                work->wtimer = 60;
                work->mode = 3;
                work->smode = 0;
            }
            break;
        case 3:
            if (--work->wtimer == 0) {
                work->mode = 4;
                work->smode = 0;
            }
            break;
        case 4:
            work->ang.x -= work->ang.y;
            if (work->ang.x <= 0) {
                work->ang.x = 0;
                FreeTask(tp);
            }
            break;
        }
        if (work->mode != 2)
            al_karate_arena_scenery_word_state->busy = 1;
    }
}

void AL_KarateMenuPanelDisplay(task *tp)
{
    taskwk *work = tp->twp;
    f32 lower = 317.0f;
    f32 middle = 700.0f;
    f32 depth = 0.11111111f;
    f32 front = 0.057142857f;
    u32 color;
    NJS_POLYGON_VTX vertices[4];
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    color = 0;
    color |= (u32)work->ang.x << 24;
    vertices[0].x = 0.0f;
    vertices[0].y = 0.0f;
    vertices[0].z = front;
    vertices[0].col = color;
    vertices[1].x = 0.0f;
    vertices[1].y = lower;
    vertices[1].z = front;
    vertices[1].col = color;
    vertices[2].x = 640.0f;
    vertices[2].y = 0.0f;
    vertices[2].z = front;
    vertices[2].col = color;
    vertices[3].x = 640.0f;
    vertices[3].y = lower;
    vertices[3].z = front;
    vertices[3].col = color;
    chDrawBillboardColorRectangle(vertices, 4, 1);
    vertices[0].x = 0.0f;
    vertices[0].y = lower;
    vertices[0].z = front;
    vertices[0].col = color;
    vertices[1].x = 0.0f;
    vertices[1].y = middle;
    vertices[1].z = depth;
    vertices[1].col = color;
    vertices[2].x = 640.0f;
    vertices[2].y = lower;
    vertices[2].z = front;
    vertices[2].col = color;
    vertices[3].x = 640.0f;
    vertices[3].y = middle;
    vertices[3].z = depth;
    vertices[3].col = color;
    chDrawBillboardColorRectangle(vertices, 4, 1);
}

void AL_KarateMenuPanelDestroy(task *tp) { }

task *AL_KarateCreateMenuPanel(task *parent)
{
    task *tp;
    taskwk *work;
    if (parent == NULL)
        return NULL;
    tp = CreateChildTask(IM_TWK, AL_KarateMenuPanelExecutor, parent);
    if (tp == NULL)
        return NULL;
    tp->disp_dely = AL_KarateMenuPanelDisplay;
    tp->dest = AL_KarateMenuPanelDestroy;
    work = tp->twp;
    return tp;
}

void AL_KarateMenuOptionsExecutor(task *tp)
{
    taskwk *work = tp->twp;
    const KarateMenuLine *line;
    signed char i;
    int state;
    float x;
    if (sa2GameState.timeStopMask == 0) {
        switch (work->mode) {
        case 0:
            line = ITEM_LINE(work);
            x = (float)(-line->width) - line->panel_position.x;
            for (i = 0; i < work->ang.x; i++) {
                if (work->btimer == 1 && i == 3) {
                    if (!(al_karate_arena_scenery_task_pointer->twp->flag & 0x100)) {
                        line++;
                        AL_KarateCreateMenuLine(tp, i, line, x);
                        break;
                    } else
                        AL_KarateCreateMenuLine(tp, i, line, x);
                } else
                    AL_KarateCreateMenuLine(tp, i, line, x);
                line++;
            }
            work->wtimer = 2;
            work->mode = 1;
            work->smode = 0;
            break;
        case 1:
            if (work->wtimer != 0)
                work->wtimer--;
            if (work->wtimer == 0) {
                if (al_karate_arena_scenery_word_state->busy == 0) {
                    work->mode = 2;
                    work->smode = 0;
                }
            }
            break;
        case 2:
            state = al_karate_arena_scenery_word_state->phase;
            if (state == 1) {
                work->wtimer = 12;
                work->mode = 3;
                work->smode = 0;
            } else if (state == 2 || state == 3) {
                work->mode = 4;
                work->smode = 0;
            }
            break;
        case 3:
            if (--work->wtimer == 0) {
                work->mode = 4;
                work->smode = 0;
            }
            break;
        case 4:
            if (tp->ctp == (void *)0)
                FreeTask(tp);
            break;
        }
        if (work->mode != 2 || work->mode == 1)
            al_karate_arena_scenery_word_state->busy = 1;
    }
}

void AL_KarateMenuOptionsDestroy(task *tp) { }

task *AL_KarateCreateMenuOptions(task *parent, s32 mode)
{
    taskwk *work;
    task *child;
    if (parent == NULL)
        return NULL;
    child = CreateChildTask(2, AL_KarateMenuOptionsExecutor, parent);
    if (child == NULL)
        return NULL;
    child->dest = AL_KarateMenuOptionsDestroy;
    work = (taskwk *)child->twp;
    work->btimer = (u8)mode;
    switch (mode) {
    case 0:
        work->ang.x = 3;
        ITEM_LINE(work) = ChaostgkarateAlKarateHintKarateMenuLineValues_01;
        break;
    case 1:
        work->ang.x = 5;
        ITEM_LINE(work) = ChaostgkarateAlKarateHintKarateMenuLineValues_02;
        break;
    }
    al_karate_arena_scenery_word_state->busy = 1;
    return child;
}

s32 AL_KarateGetParentMenuMode(task *tp)
{
    task *parent = tp->ptp;
    return (s8)parent->twp->mode;
}

void AL_KarateMenuLineExecutor(task *tp)
{
    taskwk *work = (taskwk *)tp->twp;
    const KarateMenuLine *line = ITEM_LINE(work);
    if (sa2GameState.timeStopMask == 0) {
        switch (work->mode) {
        case 0:
            work->wtimer = (u32)work->ang.x * 10u + 15u;
            work->pos.y = ChaostgkarateAlKarateHintFloatValues[3];
            work->mode = 1;
            work->smode = 0;
            break;
        case 1:
            if (--work->wtimer == 0) {
                work->mode = 2;
                work->smode = 0;
            }
            break;
        case 2: {
            f32 travel = -100.0f;
            f32 distance;
            if (work->pos.x < -100.0f)
                distance = -100.0f;
            else
                distance = work->pos.x;
            work->pos.x += (s32)(4.0f + work->pos.y * (distance / travel));
            if (work->pos.x > 0.0f) {
                work->pos.x = 0.0f;
                work->mode = 3;
                work->smode = 0;
            }
            break;
        }
        case 3:
            if (work->flag & 0x100) {
                work->scl.x = 1.0f + 0.02f * (1.0f + njSin(work->ang.y));
                work->ang.y = (Angle)((u32)work->ang.y + 0x600u);
                if (al_karate_arena_scenery_word_state->choice != line->choice) {
                    work->scl.x = 1.0f;
                    work->ang.y = 0;
                    work->flag &= ~0x100;
                }
            } else if (al_karate_arena_scenery_word_state->choice == line->choice) {
                work->flag |= 0x100;
            }
            if (AL_KarateGetParentMenuMode(tp) == 3u) {
                work->scl.x = 1.0f;
                work->mode = 4;
                work->smode = 0;
            }
            if (AL_KarateGetParentMenuMode(tp) == 4u) {
                work->scl.x = 1.0f;
                work->wtimer = (u32)work->ang.x * 10u + 1u;
                work->mode = 5;
                work->smode = 0;
            }
            break;
        case 4:
            if (AL_KarateGetParentMenuMode(tp) == 4u) {
                work->scl.x = 1.0f;
                work->wtimer = (u32)work->ang.x * 10u + 1u;
                work->mode = 5;
                work->smode = 0;
            }
            break;
        case 5:
            if (--work->wtimer == 0) {
                work->mode = 6;
                work->smode = 0;
            }
            break;
        case 6: {
            f32 travel = -100.0f;
            f32 distance;
            if (work->pos.x < -100.0f)
                distance = -100.0f;
            else
                distance = work->pos.x;
            work->pos.x -= (s32)(4.0f + work->pos.y * (distance / travel));
            if (work->pos.x < work->pos.z) {
                work->pos.x = work->pos.z;
                FreeTask(tp);
            }
            break;
        }
        }
        if (work->mode != 3)
            al_karate_arena_scenery_word_state->busy = 1;
    }
}

void AL_KarateMenuLineDisplay(task *tp)
{
    taskwk *work = tp->twp;
    const KarateMenuLine *line = ITEM_LINE(work);
    NJS_SPRITE sprite;
    const NJS_TEXANIM *animation;
    s32 frame;
    s8 i;
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    sprite.p.z = 0.0f;
    sprite.ang = 0;
    sprite.tlist = &chaostgkarate_al_karate_match_models_texture_list_02;
    sprite.tanim = ChaostgkarateAlKarateHintTextureAnimationValues;
    if (work->mode >= 3 && (work->flag & 0x100))
        constant_material_set(1.0f, 1.0f, 1.0f, 1.0f);
    else
        constant_material_set(0.7f, 0.7f, 0.7f, 0.7f);
    if ((s8)line->panel_frame == 15) {
        f32 panel_x;
        f32 half_scale;

        half_scale = 0.5f * work->scl.x;
        frame = (s8)line->panel_frame;
        panel_x = line->panel_position.x - line->width * half_scale;
        sprite.p.x = work->pos.x + panel_x;
        sprite.p.y = line->panel_position.y - 0.96f * (line->height * half_scale);
        animation = &sprite.tanim[frame];
        sprite.sx = work->scl.x;
        sprite.sy = work->scl.x;
        gjDrawScreenBillboard(&sprite, frame, -5.02f, animation->attr);
        for (i = 0; i < 13; ++i) {
            s8 middle_frame;
            panel_x += animation->sx * work->scl.x;
            middle_frame = (s8)(i % 3);
            frame = 16 + middle_frame;
            animation = &sprite.tanim[frame];
            sprite.p.x = work->pos.x + panel_x;
            gjDrawScreenBillboard(&sprite, frame, -5.02f, animation->attr);
        }
        panel_x += animation->sx * work->scl.x;
        sprite.p.x = work->pos.x + panel_x;
        frame = 19;
        animation = &sprite.tanim[frame];
        gjDrawScreenBillboard(&sprite, frame, -5.02f, animation->attr);
    } else {
        f32 panel_x;
        f32 half_scale;

        half_scale = 0.5f * work->scl.x;
        frame = (s8)line->panel_frame;
        panel_x = line->panel_position.x - line->width * half_scale;
        sprite.p.x = work->pos.x + panel_x;
        sprite.p.y = line->panel_position.y - 0.96f * (line->height * half_scale);
        animation = &sprite.tanim[frame];
        sprite.sx = work->scl.x;
        sprite.sy = work->scl.x;
        gjDrawScreenBillboard(&sprite, frame, -5.02f, animation->attr);
        panel_x += animation->sx * work->scl.x;
        sprite.p.x = work->pos.x + panel_x;
        ++frame;
        ++animation;
        gjDrawScreenBillboard(&sprite, frame, -5.02f, animation->attr);
        panel_x += animation->sx * work->scl.x;
        sprite.p.x = work->pos.x + panel_x;
        ++frame;
        ++animation;
        gjDrawScreenBillboard(&sprite, frame, -5.02f, animation->attr);
    }
    constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
    sprite.sx = 1.0f;
    sprite.sy = 1.0f;
    frame = (s8)line->label_frame;
    animation = &sprite.tanim[frame];
    sprite.p.x = work->pos.x + line->label_position.x;
    sprite.p.y = line->label_position.y;
    gjDrawScreenBillboard(&sprite, frame, -5.0f, animation->attr);
}

void AL_KarateMenuLineDestroy(task *tp) { }

task *AL_KarateCreateMenuLine(task *parent, s32 index, const KarateMenuLine *line, f32 x)
{
    task *child;
    taskwk *work;
    if (parent == NULL)
        return NULL;
    child = CreateChildTask(2, AL_KarateMenuLineExecutor, parent);
    if (child == NULL)
        return NULL;
    child->disp_dely = AL_KarateMenuLineDisplay;
    child->dest = AL_KarateMenuLineDestroy;
    work = child->twp;
    work->ang.x = index;
    ITEM_LINE(work) = line;
    work->pos.z = x;
    work->pos.x = work->pos.z;
    work->scl.x = 1.0f;
    return child;
}

s8 AL_KarateGetCurrentHintCursorWord(void)
{
    task *hint = al_karate_arena_scenery_word_state->hint;
    KarateHintWork *work;

    if (hint == NULL) {
        // DEV: original-bug: With no hint task, the getter returns without setting r3.
        return;
    }

    work = (KarateHintWork *)hint->twp;
    /* Message zero is the second word. Cursor -1 reads the delay. */
    return (s8)(&work->state.cursorWords[1])[work->state.current];
}

/* A next value of 127 continues with the following message. */
KarateHintMessage ChaostgkarateAlKarateHintKarateHintMessageValues[30] = {
ASSET_ChaostgkarateAlKarateHintKarateHintMessageValues
};

s8 AL_KarateGetNextHintMessage(s32 index)
{
    s32 value = ChaostgkarateAlKarateHintKarateHintMessageValues[index].next;
    if (value == 127)
        value = (s32)((u32)index + 1u);
    return (s8)value;
}

MENU_TEXT *AL_KarateCreateMeasuredText(const char *text, u16 *width, u16 *height)
{
    MENU_TEXT *action = CreateColoredMessageTextWindow(text, KARATE_LANGUAGE, -1, 1, 4);
    u16 measured_width;
    u16 measured_height;
    if (width == NULL || height == NULL)
        MeasureMessageText(action, text, KARATE_LANGUAGE, &measured_width, &measured_height);
    else
        MeasureMessageText(action, text, KARATE_LANGUAGE, width, height);
    return action;
}

void AL_KarateFreeHintLines(KarateHintLine *entries)
{
    KarateHintLine *scan = entries;
    s8 i;
    for (i = 0; i < 2; ++i) {
        if (scan->text) {
            FreeMessageTextWindow(scan->text);
            scan->text = 0;
            ++scan;
        }
    }
}

MENU_TEXT *AL_KarateBuildHintLine(task *tp, s8 message, s16 previous_advance, s16 origin, s8 slot)
{
    KarateHintWork *work = (KarateHintWork *)tp->twp;
    KarateHintLine *line = &work->lines[slot];
    u32 total_length = 0;
    s32 done = 0;
    s8 current;
    s8 last_fitting;
    char *accepted = NULL;
    char *probe = NULL;
    const char *fragment;
    u16 width;
    u16 height;
    MENU_TEXT measure;
    /* previous_advance is supplied by both callers but not read by the callee. */
    if (message < 0)
        return NULL;
    if (ChaostgkarateAlKarateHintKarateHintMessageValues[message].message < 0)
        return NULL;
    current = message;
    while (!done) {
        s32 length = 0;
        s32 next;
        const char *counted_fragment;
        counted_fragment = AL_GetMessageResourceText(ChaostgkarateAlKarateHintKarateHintMessageValues[current].message);
        length = strlen(counted_fragment);
        if (!length) {
            done = 1;
            break;
        }
        total_length += (u32)length;
        next = ChaostgkarateAlKarateHintKarateHintMessageValues[current].next;
        if (next == -1)
            done = 1;
        else if (next == 127)
            ++current;
        else
            current = next;
    }
    ++total_length;
    accepted = syCalloc(1, total_length);
    probe = syCalloc(1, total_length);
    if (accepted == NULL || probe == NULL) {
        if (accepted)
            syFree(accepted);
        if (probe)
            syFree(probe);
        return NULL;
    }
    last_fitting = -1;
    current = message;
    for (;;) {
        s32 next;
        fragment = AL_GetMessageResourceText(ChaostgkarateAlKarateHintKarateHintMessageValues[current].message);
        strcat(probe, fragment);
        measure.font = 1;
        measure.spacing = 4;
        MeasureMessageText(&measure, probe, KARATE_LANGUAGE, &width, &height);
        if (width > 1024) {
            current = last_fitting;
            break;
        }
        strcat(accepted, fragment);
        last_fitting = current;
        next = ChaostgkarateAlKarateHintKarateHintMessageValues[current].next;
        if (next == -1)
            break;
        if (next == 127)
            ++current;
        else
            current = next;
    }
    if (line->text) {
        FreeMessageTextWindow(line->text);
        line->text = NULL;
    }
    line->text = AL_KarateCreateMeasuredText(accepted, &line->width, &ChaostgkarateAlKarateHintUnsignedShortStorage);
    line->origin = origin;
    line->advance = work->progress.total_advance;
    work->progress.total_advance += 1 + line->width;
    work->progress.last_message = current;
    work->progress.active_slot = slot;
    syFree(accepted);
    syFree(probe);
    return line->text;
}

void AL_KarateHintMessageExecutor(task *tp)
{
    KarateHintWork *work = (KarateHintWork *)tp->twp;
    KarateHintLine *line;
    s8 i;
    s32 slot;
    s16 right_edge;
    switch (work->mode) {
    case 0:
        if (work->wtimer-- == 0) {
            work->mode = 1;
            work->smode = 0;
            al_karate_arena_scenery_word_state->busy = 1;
        }
        break;
    case 1:
        if (work->btimer < 248) {
            work->btimer += 7;
            al_karate_arena_scenery_word_state->busy = 1;
        } else {
            work->btimer = 255;
            work->mode = 2;
            work->smode = 0;
        }
        break;
    case 2:
        if (work->state.current >= 0) {
            work->mode = 3;
            work->smode = 0;
        }
        break;
    case 3:
        if (work->state.current < 0) {
            AL_KarateFreeHintLines(work->lines);
            work->mode = 2;
            work->smode = 0;
            break;
        }
        if (work->state.current < work->state.queued - 1) {
            if (work->state.refresh == 0)
                ++work->state.current;
        } else {
            work->state.current = work->state.queued - 1;
        }
        if (work->state.messages[work->state.current] < 0) {
            work->mode = 2;
            work->smode = 0;
            return;
        }
        work->progress.total_advance = 0;
        work->progress.active_slot = 0;
        AL_KarateFreeHintLines(work->lines);
        if (AL_KarateBuildHintLine(tp, (s8)work->state.messages[work->state.current],
                                   work->progress.total_advance, 670, 0)) {
            work->scl.x = 670.0f;
            work->color.alpha = 255;
            work->state.delay = 10;
            work->state.refresh = 0;
            work->mode = 4;
            work->smode = 0;
        }
        break;
    case 4:
        if (work->state.delay != 0) {
            --work->state.delay;
        } else {
            work->scl.x -= 2.5f;
            line = &work->lines[work->progress.active_slot];
            right_edge = (s16)(line->width + (work->scl.x + line->advance));
            if (line->text && right_edge < 670) {
                if (work->progress.active_slot == 0)
                    slot = 1;
                else
                    slot = 0;
                AL_KarateBuildHintLine(tp, AL_KarateGetNextHintMessage((u8)work->progress.last_message),
                    work->progress.total_advance, work->progress.total_advance + line->width,
                           slot);
            }
            line = work->lines;
            for (i = 0; i < 2; ++line, ++i) {
                if (line->text && line->width + (work->scl.x + line->advance) < -30.0f) {
                    FreeMessageTextWindow(line->text);
                    line->text = NULL;
                }
            }
            if (work->scl.x < -(work->progress.total_advance + 30)) {
                work->mode = 3;
                work->smode = 0;
                if (al_karate_arena_scenery_task_pointer->twp->mode >= 8 &&
                    work->state.messages[work->state.current + 1] != -1)
                    return;
            }
        }
        if (work->state.refresh != 0) {
            work->mode = 5;
            work->smode = 0;
        }
        break;
    case 5:
        work->scl.x -= 2.5f;
        work->color.alpha -= 20;
        if (work->color.alpha < 0) {
            work->color.alpha = 0;
            work->mode = 3;
            work->smode = 0;
        }
        break;
    case 6:
        work->color.alpha -= 20;
        if (work->color.alpha < 0)
            work->color.alpha = 0;
        if (work->btimer > 7) {
            work->btimer -= 8;
            al_karate_arena_scenery_word_state->busy = 1;
        } else {
            FreeTask(tp);
            return;
        }
        break;
    }
    if (al_karate_arena_scenery_task_pointer->twp->mode >= 8 && (work->mode == 4 || work->mode >= 5))
        al_karate_arena_scenery_word_state->busy = 1;
    if (al_karate_arena_scenery_word_state->phase == 3) {
        work->mode = 6;
        work->smode = 0;
    }
}

void AL_KarateHintMessageDisplay(task *tp)
{
    KarateHintWork *work = (KarateHintWork *)tp->twp;
    NJS_POLYGON_VTX vertices[4];
    KarateHintLine *line;
    s8 i;
    u32 background;
    NJS_POINT3 position;
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    background = 0;
    background |= (u32)work->btimer << 24;
    vertices[0].x = 0.0f;
    vertices[0].y = 415.0f;
    vertices[0].z = 0.1f;
    vertices[0].col = background;
    vertices[1].x = 0.0f;
    vertices[1].y = 447.0f;
    vertices[1].z = 0.1f;
    vertices[1].col = background;
    vertices[2].x = 640.0f;
    vertices[2].y = 415.0f;
    vertices[2].z = 0.1f;
    vertices[2].col = background;
    vertices[3].x = 640.0f;
    vertices[3].y = 447.0f;
    vertices[3].z = 0.1f;
    vertices[3].col = background;
    chDrawBillboardColorRectangle(vertices, 4, 1);
    if (work->state.delay == 0) {
        u32 color;
        f32 scale = 1.0f;
        position.x = work->scl.x;
        position.y = 419.0f;
        for (i = 0; i < 2; ++i) {
            line = &work->lines[i];
            if (line->text) {
                position.x = line->advance + work->scl.x;
                color = ((u32)work->color.alpha << 24) | 0xFFFFFF;
                DrawMessageTextQuad(line->text, position.x, position.y, scale, scale, &color);
            }
        }
    }
}

void AL_KarateHintMessageDestroy(task *tp)
{
    taskwk *work = tp->twp;
    AL_KarateFreeHintLines(HINT_LINES(work));
    syFree(work);
    /* Native reloads this pointer and clears +2C after freeing it. */
    tp->twp->cwp = NULL;
    tp->twp = NULL;
    al_karate_arena_scenery_word_state->hint = NULL;
}

void AL_KarateCreateHintMessage(task *parent, u16 timer)
{
    taskwk *work;
    task *child;
    if (!al_karate_arena_scenery_word_state->hint && parent != NULL) {
        child = CreateChildTask(0, AL_KarateHintMessageExecutor, parent);
        child->disp_dely = AL_KarateHintMessageDisplay;
        child->dest = AL_KarateHintMessageDestroy;
        work = syCalloc(1, KARATE_HINT_WORK_SIZE);
        child->twp = work;
        child->twp->wtimer = timer;
        HINT_STATE(work)->current = -1;
        HINT_STATE(work)->messages[0] = -1;
        HINT_STATE(work)->messages[1] = -1;
        HINT_STATE(work)->messages[2] = -1;
        HINT_STATE(work)->messages[3] = -1;
        al_karate_arena_scenery_word_state->hint = child;
    }
}

void AL_KarateSetHintMessage(s16 value)
{
    if (al_karate_arena_scenery_word_state->hint != NULL) {
        taskwk *work = (taskwk *)al_karate_arena_scenery_word_state->hint->twp;
        if (value < 0)
            HINT_STATE(work)->current = -1;
        else
            HINT_STATE(work)->current = 0;
        HINT_STATE(work)->refresh = 1;
        HINT_STATE(work)->messages[0] = value;
        HINT_STATE(work)->queued = 1;
        HINT_STATE(work)->messages[1] = -1;
        HINT_STATE(work)->messages[2] = -1;
        HINT_STATE(work)->messages[3] = -1;
    }
}

void AL_KarateQueueHintMessage(s16 value)
{
    if (al_karate_arena_scenery_word_state->hint != NULL) {
        KarateHintWork *work = (KarateHintWork *)al_karate_arena_scenery_word_state->hint->twp;
        if (work->state.current == -1)
            AL_KarateSetHintMessage(value);
        else if (work->state.queued <= 3) {
            work->state.messages[work->state.queued] = value;
            ++work->state.queued;
        }
    }
}

void AL_KarateHintPanelExecutor(task *tp)
{
    taskwk *work = tp->twp;
    if (sa2GameState.timeStopMask == 0) {
        switch (work->mode) {
        case 0:
            work->scl.z = 0.0f;
            work->scl.x = 1.0f;
            work->mode = 1;
            work->smode = 0;
            break;
        case 1:
            work->scl.z += 0.05f;
            if (work->scl.z >= 1.0f) {
                work->scl.z = 1.0f;
                work->mode = 2;
                work->smode = 0;
            }
            break;
        case 2:
            if (work->flag & 0x100) {
                work->scl.x = 1.0f + 0.02f * (1.0f + njSin(work->ang.y));
                work->ang.y = (Angle)((u32)work->ang.y + 0x600u);
                if (!(al_karate_arena_scenery_task_pointer->twp->flag & 0x200)) {
                    work->scl.x = 1.0f;
                    work->ang.y = 0;
                    work->flag &= ~0x100;
                }
            } else {
                if (al_karate_arena_scenery_task_pointer->twp->flag & 0x200)
                    work->flag |= 0x100;
            }
            if (al_karate_arena_scenery_word_state->phase != 0) {
                work->mode = 3;
                work->smode = 0;
            }
            break;
        case 3:
            work->scl.z -= 0.05f;
            if (work->scl.z < 0.0f)
                FreeTask(tp);
            break;
        }
        if (work->mode != 2)
            al_karate_arena_scenery_word_state->busy = 1;
    }
}

void AL_KarateHintPanelDisplayer(task *tp)
{
    taskwk *work = tp->twp;
    const KarateMenuLine *line = &ChaostgkarateAlKarateHintKarateMenuLineValues_03[work->btimer];
    NJS_SPRITE sprite;
    const NJS_TEXANIM *animation;
    f32 alpha;
    f32 half_scale;
    f32 x;
    s32 frame;
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    sprite.p.z = 0.0f;
    sprite.ang = 0;
    sprite.tlist = &chaostgkarate_al_karate_match_models_texture_list_02;
    sprite.tanim = ChaostgkarateAlKarateHintTextureAnimationValues;
    if (work->mode == 1) {
        constant_material_set(work->scl.z, work->scl.z, work->scl.z, work->scl.z);
    } else if (work->mode == 3) {
        alpha = work->scl.z;
        if (!(work->flag & 0x100) && work->scl.z > 0.7f)
            alpha = 0.7f;
        constant_material_set(alpha, alpha, alpha, alpha);
    } else if (work->mode == 2 && (work->flag & 0x100)) {
        constant_material_set(1.0f, 1.0f, 1.0f, 1.0f);
    } else
        constant_material_set(0.7f, 0.7f, 0.7f, 0.7f);
    half_scale = 0.5f * work->scl.x;
    frame = (s8)line->panel_frame;
    x = line->panel_position.x - line->width * half_scale;
    sprite.p.x = work->pos.x + x;
    sprite.p.y = line->panel_position.y - 0.96f * (line->height * half_scale);
    animation = &sprite.tanim[frame];
    sprite.sx = work->scl.x;
    sprite.sy = work->scl.x;
    gjDrawScreenBillboard(&sprite, frame, -5.02f, animation->attr);
    x += animation->sx * work->scl.x;
    sprite.p.x = work->pos.x + x;
    ++frame;
    ++animation;
    gjDrawScreenBillboard(&sprite, frame, -5.02f, animation->attr);
    x += animation->sx * work->scl.x;
    sprite.p.x = work->pos.x + x;
    ++frame;
    ++animation;
    gjDrawScreenBillboard(&sprite, frame, -5.02f, animation->attr);
    constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
    if (work->mode == 1 || work->mode == 3)
        constant_material_set(work->scl.z, work->scl.z, work->scl.z, work->scl.z);
    sprite.sx = 1.0f;
    sprite.sy = 1.0f;
    frame = (s8)line->label_frame;
    animation = &sprite.tanim[frame];
    sprite.p.x = work->pos.x + line->label_position.x;
    sprite.p.y = line->label_position.y;
    gjDrawScreenBillboard(&sprite, frame, -5.0f, animation->attr);
    constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
}

u16 ChaostgkarateAlKarateHintUnsignedShortStorage;

#include <sa2b_types.h>
#include <chao/karate/combat_private.h>
void AL_KarateHintPanelExecutor(task *);
void AL_KarateHintPanelDisplayer(task *);
void AL_KarateHintPanelDestructor(task *);
void AL_KarateRoundClockExecutor(task *);
void AL_KarateRoundClockDestructor(task *);
void AL_KarateHintPanelDestructor(task *tp)
{
}

task *AL_KarateCreateHintPanel(task *parent, unsigned char variant)
{
    task *tp;
    taskwk *work;
    if (parent == (task *)0) return 0;
    tp = CreateChildTask(2, AL_KarateHintPanelExecutor, parent);
    if (tp == (task *)0) return 0;
    tp->disp_dely = AL_KarateHintPanelDisplayer;
    tp->dest = AL_KarateHintPanelDestructor;
    work = tp->twp;
    work->btimer = variant;
    return tp;
}

void AL_KarateRoundClockExecutor(task *tp)
{
    taskwk *work = tp->twp;
    if (!sa2GameState.timeStopMask) {
        switch (work->mode) {
        case 0:
            work->mode = 1;
            work->smode = 0;
            break;
        case 1:
            if (al_karate_arena_scenery_word_state->phase == 4) {
                work->mode = 2;
                work->smode = 0;
            }
            break;
        case 2:
            if (al_karate_arena_scenery_word_state->timerMode == 3) {
                work->mode = 3;
                work->smode = 0;
            }
            else {
                ++work->wtimer;
                if (work->wtimer >= 60) {
                    work->wtimer = 0;
                    --*(s16 *)&al_karate_arena_scenery_word_state->roundSeconds;
                    if ((s16)al_karate_arena_scenery_word_state->roundSeconds == 0) {
                        if (al_karate_arena_scenery_word_state->timerMode == 2) al_karate_arena_scenery_word_state->busy = 3;
                        work->mode = 3;
                        work->smode = 0;
                    }
                }
            }
            break;
        case 3:
        case 4:
            break;
        }
    }
}

void AL_KarateRoundClockDestructor(task *tp)
{
}

task *AL_KarateCreateRoundClock(task *parent)
{
    task *tp;
    taskwk *work;
    if (parent == (task *)0) return 0;
    tp = CreateChildTask(2, AL_KarateRoundClockExecutor, parent);
    if (tp == (task *)0) return 0;
    tp->dest = AL_KarateRoundClockDestructor;
    work = tp->twp;
    al_karate_arena_scenery_word_state->roundSeconds = 90;
    work->wtimer = 0;
    return tp;
}

#include <samt/sonic/camera.h>
/* The mode request stores a position and target inside OBJ_CAMERAPARAM.work. */
typedef struct
{
    const NJS_POINT3 *position;
    const NJS_POINT3 *target;
}
KARATE_CAMERA_POSE;
size_assert(KARATE_CAMERA_POSE, 8);
static_assert(OFFSET_OF(CameraSystemWork, campos) == 0x194);
static_assert(sizeof(KARATE_CAMERA_POSE) <= sizeof(((OBJ_CAMERAPARAM *)0)->work));
extern camcontwk currentCameraControlWork;
extern const f32 KarateHintCameraDistance;
s32 GetActiveCameraTaskLevel(s32);
BOOL SetCameraAdjustMode(s32, s32, s32);
void ClearCameraTaskLevel(s32, s32);
OBJ_CAMERAPARAM *SetCameraTaskLevelFunc(s32, s32, FN_CAMERA);
void AL_KarateCameraPoseCallback(CameraSystemWork *camera, OBJ_CAMERAPARAM *record)
{

    camposwk *work = &camera->campos[0];
    KARATE_CAMERA_POSE *parameters = (KARATE_CAMERA_POSE *)record->work;
    currentCameraControlWork.tgtmode = 0;
    currentCameraControlWork.colflag = 0;
    currentCameraControlWork.pos.x = parameters->position->x;
    currentCameraControlWork.pos.y = parameters->position->y;
    currentCameraControlWork.pos.z = parameters->position->z;
    currentCameraControlWork.tgt = *parameters->target;
    currentCameraControlWork.ang.x = 0;
    currentCameraControlWork.ang.y = 0;
    currentCameraControlWork.ang.z = 0;
    currentCameraControlWork.timer = 0;
    currentCameraControlWork.dist = KarateHintCameraDistance;
}

void AL_KarateSetCameraPose(const NJS_POINT3 *target, const NJS_POINT3 *position)
{
    KARATE_CAMERA_POSE *parameters;
    OBJ_CAMERAPARAM *record;
    SetCameraAdjustMode(0, GetActiveCameraTaskLevel(0), 0);
    record = SetCameraTaskLevelFunc(0, GetActiveCameraTaskLevel(0) + 1, AL_KarateCameraPoseCallback);
    parameters = (KARATE_CAMERA_POSE *)record->work;
    parameters->target = target;
    parameters->position = position;
}

void AL_KarateSetCameraMode(int mode)
{
    SetCameraAdjustMode(0, GetActiveCameraTaskLevel(0), mode);
    ClearCameraTaskLevel(0, GetActiveCameraTaskLevel(0));
}

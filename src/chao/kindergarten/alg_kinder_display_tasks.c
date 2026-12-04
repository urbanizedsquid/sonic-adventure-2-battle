#include "assets/ChaoStgKinder/alg_kinder_display_tasks.inc"

#include "chao/kindergarten/kindergarten.h"

NJS_TEXANIM ChaostgkinderAlgKinderDisplayTasksTextureAnimationValues[] = {
ASSET_ChaostgkinderAlgKinderDisplayTasksTextureAnimationValues
};

void AL_KinderDrawDialogPrompt(f32 x, f32 y, f32 depth)
{
    NJS_SPRITE sprite;
    NJS_POINT3 position;
    position.x = x;
    position.y = y;
    position.z = 0.0f;
    sprite.p.x = position.x;
    sprite.p.y = position.y;
    sprite.p.z = position.z;
    sprite.sx = 1.0f;
    sprite.sy = 1.0f;
    sprite.ang = 0;
    sprite.tlist = &texlist_al_stg_kinder_ad_tex;
    sprite.tanim = ChaostgkinderAlgKinderDisplayTasksTextureAnimationValues;
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    gjDrawScreenBillboard(&sprite, 17, depth, sprite.tanim[17].attr);
}

#pragma push
#pragma defer_codegen on

void AL_KinderDrawWindowFrame(NJS_SPRITE *original, KinderWindow *window, s32 border, f32 depth)
{
    NJS_SPRITE sprite;
    s32 animation;
    f32 scaleX;
    f32 width;
    f32 height;
    f32 x;
    f32 y;
    f32 edgeX;
    f32 bottom;
    f32 scaleY;

    if (!original) {
        sprite.p.x = 0.0f;
        sprite.p.y = 0.0f;
        sprite.p.z = 0.0f;
        sprite.sx = 1.0f;
        sprite.sy = 1.0f;
        sprite.ang = 0;
        sprite.tlist = &texlist_al_stg_kinder_ad_tex;
        sprite.tanim = ChaostgkinderAlgKinderDisplayTasksTextureAnimationValues;
    } else {
        sprite = *original;
        if (!sprite.tlist) {
            sprite.tlist = &texlist_al_stg_kinder_ad_tex;
        }
        if (!sprite.tanim) {
            sprite.tanim = ChaostgkinderAlgKinderDisplayTasksTextureAnimationValues;
        }
    }

    scaleX = sprite.sx;
    scaleY = sprite.sy;
    if (1.0f == scaleX && 1.0f == scaleY) {
        width = window->width + (f32)(border * 2);
        height = window->height + (f32)(border * 2);
        x = window->x - (f32)border;
        y = window->y - (f32)border;
    } else {
        NJS_POINT2 windowSize;

        windowSize.x = window->width;
        windowSize.y = window->height;
        edgeX = windowSize.x + (f32)(border * 2);
        bottom = windowSize.y + (f32)(border * 2);
        x = __fnmsubs(0.5f, edgeX * scaleX, __fmadds(0.5f, windowSize.x, window->x));
        y = __fnmsubs(0.5f, bottom * scaleY, __fmadds(0.5f, windowSize.y, window->y));
        width = edgeX;
        height = bottom;
    }

    sprite.p.x = x;
    sprite.p.y = y;
    animation = 0;
    gjDrawScreenBillboard(&sprite, animation, depth, sprite.tanim[animation].attr);
    sprite.p.x = __fmadds(width - ChaostgkinderAlgKinderDisplayTasksFloatConstant_01, scaleX, sprite.p.x);
    animation = 1;
    gjDrawScreenBillboard(&sprite, animation, depth, sprite.tanim[animation].attr);
    {
        f32 span = height - ChaostgkinderAlgKinderDisplayTasksFloatConstant_01;
        sprite.p.y += (bottom = span * scaleY);
    }
    animation = 3;
    gjDrawScreenBillboard(&sprite, animation, depth, sprite.tanim[animation].attr);
    sprite.p.x = x;
    animation = 2;
    gjDrawScreenBillboard(&sprite, animation, depth, sprite.tanim[animation].attr);

    edgeX = __fmadds(ChaostgkinderAlgKinderDisplayTasksFloatConstant_05, scaleX, x);
    sprite.p.x = edgeX;
    sprite.p.y = y;
    {
        f32 edgeSize;
        edgeSize = ChaostgkinderAlgKinderDisplayTasksFloatConstant_03 + (width - 32.0f);
        sprite.sx = edgeSize * scaleX;
    }
    sprite.sy = ChaostgkinderAlgKinderDisplayTasksFloatConstant_01 * scaleY;
    animation = 4;
    gjDrawScreenBillboard(&sprite, animation, depth, sprite.tanim[animation].attr);
    sprite.p.x = edgeX;
    sprite.p.y = y + bottom;
    gjDrawScreenBillboard(&sprite, animation, depth, sprite.tanim[animation].attr);

    sprite.p.x = x;
    sprite.p.y = __fmadds(ChaostgkinderAlgKinderDisplayTasksFloatConstant_05, scaleY, y);
    sprite.sx = width * scaleX;
    {
        f32 edgeSize;
        edgeSize = ChaostgkinderAlgKinderDisplayTasksFloatConstant_03 + (height - 32.0f);
        sprite.sy = edgeSize * scaleY;
    }
    if (sprite.sy > 0.0f) {
        gjDrawScreenBillboard(&sprite, animation, depth, sprite.tanim[animation].attr);
    }
}

void AL_KinderSetWindowColor(u32 color)
{
    union {
        NJS_ARGB material;
        f32 channels[4];
    } colorValue;
    f32(*rgba)[4] = &colorValue.channels;
    f32 *component = &(*rgba)[0];

    *component++ = (f32)(color >> 24) / 255.0f;
    *component++ = (f32)(u8)(color >> 16) / 255.0f;
    *component++ = (f32)((color >> 8) & 0xFF) / 255.0f;
    *component++ = (f32)(u8)color / 255.0f;
    constant_material_set(colorValue.material.a, colorValue.material.r, colorValue.material.g, colorValue.material.b);
}

void AL_KinderDecoratedWindowDisplay(task *tp)
{
    KinderWindow *window = (KinderWindow *)tp->awp;
    KinderWindowDecoration *decoration = &window->decoration;
    NJS_SPRITE sprite;
    s32 animation;
    f32 depth;
    sprite.p.x = 0.0f;
    sprite.p.y = 0.0f;
    sprite.p.z = 0.0f;
    sprite.sx = 1.0f;
    sprite.sy = 1.0f;
    sprite.ang = 0;
    sprite.tlist = &texlist_al_stg_kinder_ad_tex;
    sprite.tanim = ChaostgkinderAlgKinderDisplayTasksTextureAnimationValues;
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    AL_KinderSetWindowColor(window->color);
    AL_KinderDrawWindowFrame(&sprite, window, 0, window->z);
    if (window->flags & 1) {
        animation = decoration->animation;
        if (sprite.tanim[animation].attr & 0x20) AL_KinderSetWindowColor(decoration->color);
        else constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
        if (window->flags & 2) {
            depth = 0.1f + window->z;
            sprite.sx = decoration->scale;
            sprite.sy = decoration->scale;
            sprite.p.x = window->x;
            sprite.p.y = window->y;
            gjDrawScreenBillboard(&sprite, animation, depth, sprite.tanim[animation].attr);
            sprite.p.x += window->width - (f32)sprite.tanim[animation].sx;
            gjDrawScreenBillboard(&sprite, animation, depth, sprite.tanim[animation].attr);
            sprite.p.y += window->height - (f32)sprite.tanim[animation].sy;
            gjDrawScreenBillboard(&sprite, animation, depth, sprite.tanim[animation].attr);
            sprite.p.x = window->x;
            gjDrawScreenBillboard(&sprite, animation, depth, sprite.tanim[animation].attr);
        } else {
            s8 i;
            depth = 0.5f + window->z;
            sprite.sx = decoration->scale;
            sprite.sy = decoration->scale;
            for (i = 0; i < 4; i++) {
                s32 corner = i;
                if (corner % 2 == 0) sprite.p.x = decoration->x1;
                else sprite.p.x = decoration->x2;
                if (corner / 2 == 0) sprite.p.y = decoration->y1;
                else sprite.p.y = decoration->y2;
                gjDrawScreenBillboard(&sprite, animation, depth, sprite.tanim[animation].attr);
            }
        }
        constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
    }
}

void AL_KinderDecoratedWindowDestroy(task *tp)
{
}

void AL_KinderDecoratedWindowExecutor(task *tp)
{
    if ((s8)sa2GameState.timeStopMask) {
        return;
    }
}


task *AL_KinderCreateDecoratedWindow(task *parent, const KinderWindow *input, const KinderWindowDecoration *parameters) {
    task *child;
    KinderWindow *work;
    if (!parent) return NULL;
    child = CreateChildTask(0, AL_KinderDecoratedWindowExecutor, parent);
    if (!child) return NULL;
    child->disp_dely = AL_KinderDecoratedWindowDisplay;
    child->dest = AL_KinderDecoratedWindowDestroy;
    work = syCalloc(1, 108);
    if (!work) {
        DestroyTask(child);
        return NULL;
    }
    *work = *input;
    child->awp = (anywk *)work;
    work->decoration = *parameters;
    return child;
}

void AL_KinderSelectionButtonExecutor(task *tp) {
    f32 sine;
    taskwk *w = tp->twp;
    KinderWindow *aux = (KinderWindow *)tp->awp;
    KinderWindowDecoration *selection = &aux->decoration;
    if ((s8)sa2GameState.timeStopMask) return;
    if (!(w->flag & 1)) {
        if ((aux->flags & 1) && w->id == *selection->selection) {
            w->scl.y = 0.1f;
            w->flag |= 1;
        }
    } else {
        if (w->scl.y > 0.0f) {
            w->ang.x += 8192;
            sine = njSin(w->ang.x);
            w->scl.x = __fmadds(w->scl.y, sine, 1.0f);
            w->scl.y *= 0.9f;
            if (w->scl.y < kinderDisplayTaskEpsilon) {
                w->scl.y = 0.0f;
                w->scl.x = 1.0f;
                w->ang.x = 0;
            }
        }
        if ((aux->flags & 1) && w->id != *selection->selection) {
            w->ang.x = 0;
            w->scl.x = 1.0f;
            w->flag &= ~1;
        }
    }
}

void AL_KinderSelectionButtonDisplay(task *tp)
{
    taskwk *work = tp->twp;
    KinderWindow *window = (KinderWindow *)tp->awp;
    KinderSelection *selection = &window->selection;
    NJS_SPRITE sprite;
    NJS_COLOR color;
    sprite.p.x = 0.0f;
    sprite.p.y = 0.0f;
    sprite.p.z = 0.0f;
    sprite.sx = work->scl.x;
    sprite.sy = work->scl.x;
    sprite.ang = 0;
    sprite.tlist = &texlist_al_stg_kinder_ad_tex;
    sprite.tanim = ChaostgkinderAlgKinderDisplayTasksTextureAnimationValues;
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    if (!(work->flag & 1)) {
        color.color = window->color;
        AL_KinderSetWindowColor(color.color);
        AL_KinderDrawWindowFrame(&sprite, window, 0, window->z);
    } else {
        color.color = 0xFFFFFFFF;
        AL_KinderSetWindowColor(color.color);
        AL_KinderDrawWindowFrame(&sprite, window, 2, window->z - 0.001f);
        color.color = selection->color;
        AL_KinderSetWindowColor(color.color);
        AL_KinderDrawWindowFrame(&sprite, window, 0, window->z);
    }
    constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
}

void AL_KinderSelectionButtonDestroy(task *tp)
{
}

task *AL_KinderCreateSelectionButton(task *parent, s32 style, const KinderWindow *original, KinderSelection *selection)
{
    task *tp;
    taskwk *work;
    KinderWindow *window;
    if (!parent) return 0;
    tp = CreateChildTask(2, AL_KinderSelectionButtonExecutor, parent);
    if (!tp) return 0;
    tp->disp_dely = AL_KinderSelectionButtonDisplay;
    tp->dest = AL_KinderSelectionButtonDestroy;
    work = tp->twp;
    work->id = style;
    window = syCalloc(1, sizeof(KinderWindow));
    if (!window) {
        DestroyTask(tp);
        return 0;
    }
    tp->awp = (struct anywk *)window;
    *window = *original;
    if (selection) {
        KinderSelection *control = &window->selection;
        *control = *selection;
        if (!window->selection.selection)
            window->flags &= ~1;
        if ((window->flags & 1) && *control->selection == work->id)
            work->flag |= 1;
    }
    work->scl.x = 1.0f;
    return tp;
}

void AL_KinderCreateLabeledButton(task *parent, s32 style, KinderWindow *window, KinderSelection *selection, const char *text)
{
    KinderTextDescription description;
    AL_KinderCreateSelectionButton(parent, style, window, selection);
    description.messageBank = 0;
    description.flags = 7;
    description.selectionId = style;
    description.normalColor = 0xFF595959;
    description.selectedColor = 0xFFFFFFFF;
    description.messageId = 0;
    description.selection = selection->selection;
    description.x = __fmadds(0.5f, window->width, window->x);
    description.y = __fmadds(0.5f, window->height, window->y);
    description.z = ChaostgkinderAlgKinderDisplayTasksFloatConstant_04 + window->z;
    description.maxWidth = window->width;
    description.text = text;
    description.scale = 1.0f;
    AL_KinderCreatePMessage(parent, &description);
}

void AL_KinderWindowExecutor(task *tp)
{
    if ((s8)sa2GameState.timeStopMask) {
        return;
    }
}


void AL_KinderWindowDisplay(task *tp)
{
    taskwk *work = tp->twp;
    KinderWindow *window = (KinderWindow *)tp->awp;
    NJS_SPRITE sprite;
    f32 width;
    f32 height;
    f32 x;
    f32 y;
    f32 depth;
    f32 drawX;
    f32 drawY;
    f32 startX;
    f32 startY;
    f32 tile;
    s32 animation;
    sprite.p.x = 0.0f;
    sprite.p.y = 0.0f;
    sprite.p.z = 0.0f;
    sprite.sx = 1.0f;
    sprite.sy = 1.0f;
    sprite.ang = 0;
    sprite.tlist = &texlist_al_stg_kinder_ad_tex;
    sprite.tanim = ChaostgkinderAlgKinderDisplayTasksTextureAnimationValues;
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    width = window->width;
    height = window->height;
    x = window->x;
    y = window->y;
    depth = window->z;
    /* The original has no default: callers create only styles 0, 1 and 2. */
    switch (work->id) {
    case 0: animation = 13;
        break;
    case 1: animation = 14;
        break;
    case 2: animation = 15;
        break;
    }
    drawX = x;
    drawY = y;
    startX = x;
    startY = y;
    if (animation == 15) {
        tile = 64.0f;
        drawX += 4.0f;
        startY = 4.0f + y;
        startX = 4.0f + x;
    } else tile = 8.0f;
    while (drawY < (y + height)) {
        while (drawX < (x + width)) {
            NJS_TEXANIM *image;
            f32 remaining;
            sprite.p.x = drawX;
            remaining = (x + width) - drawX;
            sprite.p.y = drawY;
            image = &sprite.tanim[animation];
            if (8.0f == tile &&
            (drawX == startX || drawX + tile >= (startX + width)) &&
                (drawY == startY || drawY + tile >= (startY + height))) {
                drawX += tile;
            } else {
                if (remaining < tile) {
                    image->sx = (s16)((f32)(s16)remaining - 4.0f);
                    image->u2 = (s16)((f32)(image->u1 + (s16)remaining) - 4.0f);
                }
                gjDrawScreenBillboard(&sprite, animation, depth - kinderDisplayTaskEpsilon, sprite.tanim[animation].attr);
                if (remaining < tile) {
                    image->sx = (s16)tile;
                    image->u2 = (s16)((f32)image->u1 + tile);
                }
                drawX += tile;
            }
        }
        drawX = startX;
        drawY += tile;
    }
    switch (work->id) {
    case 0: constant_material_set(1.0f, 1.0f, (29.0f / 255.0f), (167.0f / 255.0f));
        break;
    case 1: constant_material_set(1.0f, 0.0f, (80.0f / 255.0f), (167.0f / 255.0f));
        break;
    case 2: constant_material_set(1.0f, (152.0f / 255.0f), (142.0f / 255.0f), 0.0f);
        break;
    }
    sprite.p.x = x;
    sprite.p.y = y;
    animation = 7;
    gjDrawScreenBillboard(&sprite, animation, depth, sprite.tanim[animation].attr);
    sprite.p.x += width - 24.0f;
    animation = 8;
    gjDrawScreenBillboard(&sprite, animation, depth, sprite.tanim[animation].attr);
    sprite.p.y += height - 24.0f;
    animation = 10;
    gjDrawScreenBillboard(&sprite, animation, depth, sprite.tanim[animation].attr);
    sprite.p.x = x;
    animation = 9;
    gjDrawScreenBillboard(&sprite, animation, depth, sprite.tanim[animation].attr);
    sprite.p.x = (24.0f + x) - 8.0f;
    sprite.p.y = y;
    sprite.sx = width - 32.0f;
    animation = 11;
    gjDrawScreenBillboard(&sprite, animation, depth, sprite.tanim[animation].attr);
    sprite.p.y = 3.0f + ((y + height) - 8.0f);
    gjDrawScreenBillboard(&sprite, animation, depth, sprite.tanim[animation].attr);
    sprite.p.x = x;
    sprite.p.y = (24.0f + y) - 3.0f;
    sprite.sx = 1.0f;
    sprite.sy = height - 42.0f;
    animation = 12;
    gjDrawScreenBillboard(&sprite, animation, depth, sprite.tanim[animation].attr);
    sprite.p.x = 3.0f + ((x + width) - 8.0f);
    gjDrawScreenBillboard(&sprite, animation, depth, sprite.tanim[animation].attr);
    sprite.sx = sprite.sy = 1.0f;
    constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
    if (work->id == 2) {
        sprite.p.x = __fmadds(0.5f, width, x) - 32.0f;
        sprite.p.y = 8.0f + y;
        animation = 16;
        gjDrawScreenBillboard(&sprite, animation, depth, sprite.tanim[animation].attr);
    }
    constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
}

void AL_KinderWindowDestroy(task *self) {
}

task *AL_KinderCreateWindow(task *parent, u8 type, KinderWindow *original)
{
    task *self;
    KinderWindow *window;
    if (!parent) return 0;
    self = CreateChildTask(2, AL_KinderWindowExecutor, parent);
    if (!self) return 0;
    self->disp_dely = AL_KinderWindowDisplay;
    self->dest = AL_KinderWindowDestroy;
    ((AwardWork *)self->twp)->type = type;
    window = syCalloc(1, sizeof(KinderWindow));
    if (!window) {
        DestroyTask(self);
        return 0;
    }
    self->awp = (anywk *)window;
    *window = *original;
    return self;
}

const f32 ChaostgkinderAlgKinderDisplayTasksFloatConstant_01 =
ASSET_ChaostgkinderAlgKinderDisplayTasksFloatConstant_01
;
const f32 kinderDisplayTaskEpsilon = 0.01f;
const f32 ChaostgkinderAlgKinderDisplayTasksFloatConstant_03 =
ASSET_ChaostgkinderAlgKinderDisplayTasksFloatConstant_03
;
const f32 ChaostgkinderAlgKinderDisplayTasksFloatConstant_04 =
ASSET_ChaostgkinderAlgKinderDisplayTasksFloatConstant_04
;
const f32 ChaostgkinderAlgKinderDisplayTasksFloatConstant_05 =
ASSET_ChaostgkinderAlgKinderDisplayTasksFloatConstant_05
;

#pragma pop

#include "assets/ChaoStgKarate/al_karate_hud.inc"

#include <chao/karate/hud_private.h>

NJS_TEXANIM ChaostgkarateAlKarateHudTextureAnimationValues[45] = {
ASSET_ChaostgkarateAlKarateHudTextureAnimationValues
};

f32 ChaostgkarateAlKarateHudFloatValues_01[5] = {
ASSET_ChaostgkarateAlKarateHudFloatValues_01
};
f32 ChaostgkarateAlKarateHudFloatValues_02[6] = {
ASSET_ChaostgkarateAlKarateHudFloatValues_02
};

void AL_KarateHudFrameExecutor(task *tp)
{
    KarateHudWork *work = KARATE_HUD(tp);
    if (sa2GameState.timeStopMask == 0)
    {
        switch (work->mode)
        {
        case 0:
            work->progress = 0.0f;
            work->mode = 1;
            work->submode = 0;
            break;

        case 1:
            work->progress += 0.1f;
            if (work->progress >= 1.0f)
            {
                work->progress = 1.0f;
                work->mode = 2;
                work->submode = 0;
            }
            break;

        case 2:
            break;

        case 3:
            work->progress -= 0.1f;
            if (work->progress <= 0.0f)
            {
                work->progress = 0.0f;
                FreeTask(tp);
            }
            break;

        }

        if (al_karate_arena_scenery_word_state->phase == 7)
        {
            FreeTask(tp);
        }
    }
}


void AL_KarateHudFrameDisplay(task *tp)
{
    KarateHudWork *work = KARATE_HUD(tp);
    NJS_SPRITE image;
    register const NJS_TEXANIM *glyph;
    int texture;
    int index;
    float *position;
    image.p.z = 0.0f;
    image.ang = 0;
    image.sx = 1.0f;
    image.sy = 1.0f;
    image.tlist = &chaostgkarate_al_karate_match_models_texture_list_02;
    image.tanim = ChaostgkarateAlKarateHudTextureAnimationValues;
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    {
        float positions[6] = {
            14.0f, 24.0f, 268.0f, 320.0f, 372.0f, 616.0f
        }
        ;
        image.p.x = 276.0f;
        image.p.y = 24.0f;
        texture = 1;
        glyph = image.tanim + 1;
        position = positions;
        for (index = 0; index < 6; index++) {
            image.p.x = *position;
            gjDrawScreenBillboard(&image, texture, -4.5f, glyph->attr);
            texture++;
            position++;
            glyph++;
        }
    }
}


void AL_KarateHudFrameDestroy(task *tp)
{
}


task *AL_KarateCreateHudFrame(task *parent)
{
    task *tp;
    KarateHudWork *work;
    if (parent == (task *)0) return 0;
    tp = CreateChildTask(2, AL_KarateHudFrameExecutor, parent);
    if (tp == (task *)0) return 0;
    tp->disp_dely = AL_KarateHudFrameDisplay;
    tp->dest = AL_KarateHudFrameDestroy;
    work = KARATE_HUD(tp);
    return tp;
}


void AL_KarateBoutIndicatorsExecutor(task *tp)
{
    KarateHudWork *work = KARATE_HUD(tp);
    if (sa2GameState.timeStopMask == 0) {
        switch (work->mode) {
        case 0:
            work->mode = 1;
            work->submode = 0;
            break;
        case 1:
            if (((s8)al_karate_arena_scenery_word_state->bout) != work->type) work->type = ((s8)al_karate_arena_scenery_word_state->bout);
            break;
        case 2:
            break;
        }
        if (al_karate_arena_scenery_word_state->phase == 7) FreeTask(tp);
    }
}


void AL_KarateBoutIndicatorsDisplay(task *tp)
{
    int texture;
    int index;
    const NJS_TEXANIM *glyph;
    KarateHudWork *work = KARATE_HUD(tp);
    NJS_SPRITE image;
    image.p.z = 0.0f;
    image.ang = 0;
    image.sx = 1.0f;
    image.sy = 1.0f;
    image.tlist = &chaostgkarate_al_karate_match_models_texture_list_02;
    image.tanim = ChaostgkarateAlKarateHudTextureAnimationValues;
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    image.p.x = 31.0f;
    image.p.y = 83.0f;
    texture = 20;
    glyph = image.tanim + texture;
    for (index = 0; index < 5; index++)
    {
        if (index == work->type)
        {
            texture = 19;
            glyph = image.tanim + texture;
        }
        gjDrawScreenBillboard(&image, texture, -4.5f, glyph->attr);
        image.p.x += 28.0f;
    }

}


void AL_KarateBoutIndicatorsDestroy(task *tp)
{
}


task *AL_KarateCreateBoutIndicators(task *parent)
{
    task *child;
    taskwk *work;
    if (parent == NULL)
    {
        return NULL;
    }
    child = CreateChildTask(2, AL_KarateBoutIndicatorsExecutor, parent);
    if (child == NULL)
    {
        return NULL;
    }
    child->disp_dely = AL_KarateBoutIndicatorsDisplay;
    child->dest = AL_KarateBoutIndicatorsDestroy;
    work = child->twp;
    work->btimer = (u8)al_karate_arena_scenery_word_state->bout;
    return child;
}


void AL_KarateUpperMeterExecutor(task *tp)
{
    KarateHudWork *work = KARATE_HUD(tp);
    float *value = work->value;
    if (sa2GameState.timeStopMask == 0)
    {
        switch (work->mode)
        {
        case 0:
            work->progress = work->maximum;
            work->mode = 1;
            work->submode = 0;
            break;

        case 1:
            work->progress = *value;
            break;

        case 2:
            break;

        }

        if (al_karate_arena_scenery_word_state->phase == 7)
        {
            FreeTask(tp);
        }
    }
}


void AL_KarateUpperMeterDisplay(task *tp)
{
    NJS_TEXTURE_VTX *outer_vertex;
    NJS_TEXTURE_VTX *inner_vertex;
    KarateHudWork *work = KARATE_HUD(tp);
    const NJS_TEXANIM *glyph;
    int texture;
    NJS_TEXTURE_VTX *outer_base;
    NJS_TEXTURE_VTX *inner_base;
    int texture_id;
    int side = work->type;
    NJS_TEXTURE_VTX outer[4];
    NJS_TEXTURE_VTX inner[4];
    NJS_SPRITE image;
    float right;
    float left;
    float u_right;
    float v_bottom;
    float u_right_inner;
    float v_bottom_inner;
    float u_left;
    float v_top;
    float depth;
    float u_left_inner;
    float v_top_inner;
    float depth_inner;
    if (sa2GameState.language == 0)
    {
        texture_id = 0x35B8A;
    }
    else
    {
        texture_id = 0x35B8F;
    }
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    njSetTexture(&chaostgkarate_al_karate_match_models_texture_list_02);
    u_left = 0.84375f;
    u_right = 0.875f;
    v_top = 0.15625f;
    v_bottom = 0.21875f;
    depth = 0.25f;
    if (side == 0)
    {
        left = 261.0f;
        right = 36.0f;
    }
    else
    {
        left = 379.0f;
        right = 604.0f;
    }
    outer_vertex = outer;
    outer_base = outer_vertex;
    outer_vertex->x = left;
    outer_vertex->y = 46.0f;
    outer_vertex->z = depth;
    outer_vertex->u = u_left;
    outer_vertex->v = v_top;
    outer_vertex->col = 0xFFFFFFFF;
    outer_vertex++;
    *outer_vertex = *outer_base;
    outer_vertex->y = 62.0f;
    outer_vertex->v = v_bottom;
    outer_vertex++;
    *outer_vertex = *outer_base;
    outer_vertex->x = right;
    outer_vertex->u = u_right;
    outer_vertex++;
    *outer_vertex = *outer_base;
    outer_vertex->x = right;
    outer_vertex->y = 62.0f;
    outer_vertex->u = u_right;
    outer_vertex->v = v_bottom;
    gjDrawTexturedScreenVertices(outer_base, 4, texture_id, 0);
    u_left_inner = 0.3515625f;
    u_right_inner = 0.3671875f;
    v_top_inner = 0.8125f;
    v_bottom_inner = 0.875f;
    depth_inner = 0.2857143f;
    if (side == 0)
    {
        left = 261.0f;
        right = 261.0f - (225.0f * (work->progress / work->maximum));
    }
    else
    {
        left = 379.0f;
        right = 379.0f + (225.0f * (work->progress / work->maximum));
    }
    inner_vertex = inner;
    inner_base = inner_vertex;
    inner_vertex->x = left;
    inner_vertex->y = 46.0f;
    inner_vertex->z = depth_inner;
    inner_vertex->u = u_left_inner;
    inner_vertex->v = v_top_inner;
    inner_vertex->col = 0xFFFFFFFF;
    inner_vertex++;
    *inner_vertex = *inner_base;
    inner_vertex->y = 62.0f;
    inner_vertex->v = v_bottom_inner;
    inner_vertex++;
    *inner_vertex = *inner_base;
    inner_vertex->x = right;
    inner_vertex->u = u_right_inner;
    inner_vertex++;
    *inner_vertex = *inner_base;
    inner_vertex->x = right;
    inner_vertex->y = 62.0f;
    inner_vertex->u = u_right_inner;
    inner_vertex->v = v_bottom_inner;
    gjDrawTexturedScreenVertices(inner_base, 4, texture_id, 0);
    image.p.z = 0.0f;
    image.ang = 0;
    image.sx = 1.0f;
    image.sy = 1.0f;
    image.tlist = &chaostgkarate_al_karate_match_models_texture_list_02;
    image.tanim = ChaostgkarateAlKarateHudTextureAnimationValues;
    texture = 7;
    glyph = image.tanim + 7;
    if (work->type == 0)
    {
        image.p.x = 25.0f;
    }
    else
    {
        image.p.x = 368.0f;
    }
    image.p.y = 41.0f;
    gjDrawScreenBillboard(&image, texture, -3.0f, glyph->attr);
    texture++;
    glyph++;
    image.p.x += 16.0f;
    gjDrawScreenBillboard(&image, texture, -3.0f, glyph->attr);
    image.p.x += 215.0f;
    texture++;
    glyph++;
    gjDrawScreenBillboard(&image, texture, -3.0f, glyph->attr);
}


void AL_KarateUpperMeterDestroy(task *tp)
{
}


task *AL_KarateCreateUpperMeter(task *parent, signed char side, float *value)
{
    task *tp;
    KarateHudWork *work;
    if (parent == NULL)
    {
        return 0;
    }
    tp = CreateChildTask(2, AL_KarateUpperMeterExecutor, parent);
    if (tp == NULL)
    {
        return 0;
    }
    tp->disp_dely = AL_KarateUpperMeterDisplay;
    tp->dest = AL_KarateUpperMeterDestroy;
    work = KARATE_HUD(tp);
    work->type = side;
    if (side == 0)
    {
        work->position.x = 261.0f;
    }
    else
    {
        work->position.x = 379.0f;
    }
    work->value = value;
    work->maximum = *value;
    return tp;
}


void AL_KarateLowerMeterExecutor(task *tp)
{
    KarateHudWork *work = KARATE_HUD(tp);
    float *value = work->value;
    if (sa2GameState.timeStopMask == 0)
    {
        switch (work->mode)
        {
        case 0:
            work->progress = work->maximum;
            work->mode = 1;
            work->submode = 0;
            break;

        case 1:
            work->progress = *value;
            break;

        case 2:
            break;

        }

        if (al_karate_arena_scenery_word_state->phase == 7)
        {
            FreeTask(tp);
        }
    }
}


void AL_KarateLowerMeterDisplay(task *tp)
{
    int repeat;
    const NJS_TEXANIM *glyph;
    int texture;
    int index;
    NJS_TEXTURE_VTX *vertex;
    float *position;
    KarateHudWork *work = KARATE_HUD(tp);
    NJS_TEXTURE_VTX *base;
    int side = work->type;
    int texture_id;
    NJS_SPRITE image;
    NJS_TEXTURE_VTX quad[4];
    float left;
    float right;
    float u_right;
    float v_bottom;
    float u_left;
    float v_top;
    float depth;
    if (sa2GameState.language == 0)
    {
        texture_id = 0x35B8A;
    }
    else
    {
        texture_id = 0x35B8F;
    }
    image.p.z = 0.0f;
    image.ang = 0;
    image.sx = 1.0f;
    image.sy = 1.0f;
    image.tlist = &chaostgkarate_al_karate_match_models_texture_list_02;
    image.tanim = ChaostgkarateAlKarateHudTextureAnimationValues;
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    image.p.y = 414.0f;
    texture = 17;
    glyph = image.tanim + 17;
    if (side == 0)
    {
        image.p.x = 31.0f;
    }
    else
    {
        image.p.x = 374.0f;
    }
    gjDrawScreenBillboard(&image, texture, -2.7f, glyph->attr);
    njSetTexture(&chaostgkarate_al_karate_match_models_texture_list_02);
    u_left = 0.2890625f;
    u_right = 0.3046875f;
    v_top = 0.8125f;
    v_bottom = 0.875f;
    depth = 0.4f;
    if (side == 0)
    {
        left = 267.0f;
        right = (left - (238.0f * (work->progress / work->maximum))) - 1.0f;
    }
    else
    {
        left = 373.0f;
        right = 1.0f + (374.0f + (238.0f * (work->progress / work->maximum)));
    }
    vertex = quad;
    base = vertex;
    vertex->x = left;
    vertex->y = 414.0f;
    vertex->z = depth;
    vertex->u = u_left;
    vertex->v = v_top;
    vertex->col = 0xFFFFFFFF;
    vertex++;
    *vertex = *base;
    vertex->y = 430.0f;
    vertex->v = v_bottom;
    vertex++;
    *vertex = *base;
    vertex->x = right;
    vertex->u = u_right;
    vertex++;
    *vertex = *base;
    vertex->x = right;
    vertex->y = 430.0f;
    vertex->u = u_right;
    vertex->v = v_bottom;
    gjDrawTexturedScreenVertices(base, 4, texture_id, 0);
    if (side == 1)
    {
        KarateHudPositions positions = {{20.0f, 29.0f, 267.0f, 288.0f, 352.0f, 373.0f, 611.0f}};
        image.p.y = 410.0f;
        texture = 10;
        glyph = image.tanim + 10;
        position = positions.x;
        for (index = 0; index < 7; index++)
        {
            image.p.x = *position;
            if ((index == 1) || (index == 5))
            {
                for (repeat = 17; repeat > 0; repeat--)
                {
                    gjDrawScreenBillboard(&image, texture, -2.4f, glyph->attr);
                    image.p.x += 14.0f;
                }

            }
            else
            {
                gjDrawScreenBillboard(&image, texture, -2.4f, glyph->attr);
            }
            texture++;
            position++;
            glyph++;
        }

        image.p.x = 284.0f;
        image.p.y = 409.0f;
        texture = 18;
        glyph = image.tanim + 18;
        gjDrawScreenBillboard(&image, texture, -2.0f, glyph->attr);
    }
}


void AL_KarateLowerMeterDestroy(task *tp)
{
}


task *AL_KarateCreateLowerMeter(task *parent, signed char side, float *value)
{
    task *tp;
    KarateHudWork *work;
    if (parent == NULL)
    {
        return 0;
    }
    tp = CreateChildTask(2, AL_KarateLowerMeterExecutor, parent);
    if (tp == NULL)
    {
        return 0;
    }
    tp->disp_dely = AL_KarateLowerMeterDisplay;
    tp->dest = AL_KarateLowerMeterDestroy;
    work = KARATE_HUD(tp);
    work->type = side;
    if (side == 0)
    {
        work->position.x = 261.0f;
    }
    else
    {
        work->position.x = 379.0f;
    }
    work->value = value;
    work->maximum = *value;
    return tp;
}


void AL_KarateRoundClockHudExecutor(task *tp)
{
    KarateHudWork *work = KARATE_HUD(tp);
    if (!sa2GameState.timeStopMask)
    {
        switch (work->mode)
        {
        case 0:
            work->mode = 2;
            work->submode = 0;
            break;

        case 1:
            break;

        case 4:
            FreeTask(tp);
            break;

        }

        work->timer = al_karate_arena_scenery_word_state->roundSeconds;
        if (al_karate_arena_scenery_word_state->phase == 7)
        {
            FreeTask(tp);
        }
    }
}


void AL_KarateRoundClockHudDisplay(task *tp)
{
    int texture;
    const NJS_TEXANIM *glyph;
    KarateHudWork *work = KARATE_HUD(tp);
    int ones;
    int tens;
    NJS_SPRITE image;
    NJS_TEXANIM digits[10] = {
        {28, 40, 0, 0, 104, 176, 132, 216, 4, 32},
        {28, 40, 0, 0, 134, 176, 162, 216, 4, 32},
        {28, 40, 0, 0, 162, 176, 190, 216, 4, 32},
        {28, 40, 0, 0, 191, 176, 219, 216, 4, 32},
        {28, 40, 0, 0, 219, 176, 247, 216, 4, 32},
        {28, 40, 0, 0, 104, 216, 132, 256, 4, 32},
        {28, 40, 0, 0, 134, 216, 162, 256, 4, 32},
        {28, 40, 0, 0, 163, 216, 191, 256, 4, 32},
        {28, 40, 0, 0, 191, 216, 219, 256, 4, 32},
        {28, 40, 0, 0, 221, 216, 249, 256, 4, 32}
    };
    image.p.z = 0.0f;
    image.ang = 0;
    image.sx = 1.0f;
    image.sy = 1.0f;
    image.tlist = &chaostgkarate_al_karate_match_models_texture_list_02;
    image.tanim = ChaostgkarateAlKarateHudTextureAnimationValues;
    texture = 0;
    glyph = image.tanim;
    image.p.x = 276.0f;
    image.p.y = 29.0f;
    gjDrawScreenBillboard(&image, texture, -4.4f, glyph->attr);
    if (((al_karate_arena_scenery_word_state->timerMode == 2) && (work->timer <= 5)) && ((sa2GameState.stageFrameCount % 20) < 10))
    {
        return;
    }
    ones = ((int)work->timer) % 10;
    tens = (((int)work->timer) - ones) / 10;
    image.tanim = digits;
    image.p.x = 296.0f;
    image.p.y = 65.0f;
    texture = tens;
    glyph = digits + texture;
    gjDrawScreenBillboard(&image, texture, -3.4f, glyph->attr);
    image.p.x = 317.0f;
    texture = ones;
    glyph = digits + texture;
    gjDrawScreenBillboard(&image, texture, -3.4f, glyph->attr);
}


void AL_KarateRoundClockHudDestroy(task *tp)
{
}


task *AL_KarateCreateRoundClockHud(task *parent)
{
    task *tp;
    KarateHudWork *work;
    if (parent == (task *)0) return (task *)0;
    tp = CreateChildTask(2, AL_KarateRoundClockHudExecutor, parent);
    if (tp == (task *)0) return (task *)0;
    tp->disp_dely = AL_KarateRoundClockHudDisplay;
    tp->dest = AL_KarateRoundClockHudDestroy;
    work = KARATE_HUD(tp);
    return tp;
}


void AL_KarateBoutIntroExecutor(task *tp)
{
    KarateHudWork *work = KARATE_HUD(tp);
    float width = work->width;
    if (!sa2GameState.timeStopMask)
    {
        switch (work->mode)
        {
        case 0:
            work->left = 0.5f * (-width);
            work->right = 640.0f + (0.5f * width);
            work->step = (320.0f + (0.5f * width)) / 20.0f;
            work->lifetime = 150;
            work->mode = 1;
            work->submode = 0;
            break;

        case 1:
            work->left += work->step;
            work->right -= work->step;
            if (work->left > 320.0f)
            {
                work->left = 320.0f;
                work->right = 320.0f;
                work->timer = 48;
                work->mode = 2;
                work->submode = 0;
            }
            break;

        case 2:
            if ((--work->timer) == 0)
            {
                work->mode = 3;
                work->submode = 0;
            }
            break;

        case 3:
            work->progress -= 0.05f;
            if (work->progress <= 0.0f) {
                work->progress = 0.0f;
                if (work->lifetime > 0)
                {
                    work->timer = (unsigned short)work->lifetime;
                }
                else
                {
                    work->timer = 0;
                }
                work->mode = 4;
                work->submode = 0;
            }
            break;

        case 4:
            if ((work->timer--) == 0)
            {
                FreeTask(tp);
            }
            break;

        }

        work->lifetime--;
        al_karate_arena_scenery_word_state->busy = 1;
        if (al_karate_arena_scenery_word_state->phase == 7)
        {
            FreeTask(tp);
        }
    }
}


void AL_KarateDrawCroppedBannerGlyph(NJS_SPRITE *image, const NJS_TEXANIM *glyph, const KarateBannerBounds *bounds)
{
    NJS_TEXANIM cropped = *glyph;
    image->tanim = &cropped;
    image->p.x = bounds->left;
    image->p.y = bounds->top;
    cropped = *glyph;
    cropped.v2 = (short)(cropped.v1 + bounds->clip);
    cropped.sy = (short)bounds->clip;
    gjDrawScreenBillboard(image, 0, -3.0f, glyph->attr);
    cropped.v1 = cropped.v2;
    cropped.v2 = glyph->v2;
    image->p.x = bounds->right;
    image->p.y = bounds->bottom;
    gjDrawScreenBillboard(image, 0, -3.0f, glyph->attr);
}


void AL_KarateBoutIntroNarrowDisplay(task *tp)
{
    KarateHudWork *work = KARATE_HUD(tp);
    int base = work->glyph;
    f32 width = work->width;
    KarateBannerBounds bounds;
    NJS_SPRITE image;
    int index;
    const NJS_TEXANIM *glyph;

    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    constant_material_set(work->progress, work->progress, work->progress, work->progress);
    image.p.z = 0.0f;
    image.ang = 0;
    image.sx = 1.0f;
    image.sy = 1.0f;
    image.tlist = &chaostgkarate_al_karate_match_models_texture_list_02;
    bounds.left = work->left - (0.5f * width);
    bounds.right = work->right - (0.5f * width);
    if (work->type == 4)
    {
        index = base + 6;
        glyph = &ChaostgkarateAlKarateHudTextureAnimationValues[index];
        bounds.clip = 0.5f * (f32)glyph->sy;
        bounds.top = 240.0f - (f32)glyph->sy;
        bounds.bottom = bounds.top + bounds.clip;
        AL_KarateDrawCroppedBannerGlyph(&image, glyph, &bounds);
    } else if (work->type == 3) {
        index = base + 5;
        glyph = &ChaostgkarateAlKarateHudTextureAnimationValues[index];
        bounds.clip = 0.5f * (f32)glyph->sy;
        bounds.top = 240.0f - (f32)glyph->sy;
        bounds.bottom = bounds.top + bounds.clip;
        AL_KarateDrawCroppedBannerGlyph(&image, glyph, &bounds);
        bounds.left += (f32)glyph->sx;
        bounds.right += (f32)glyph->sx;
        index = base + 6;
        glyph = &ChaostgkarateAlKarateHudTextureAnimationValues[index];
        AL_KarateDrawCroppedBannerGlyph(&image, glyph, &bounds);
    } else {
        index = base;
        glyph = &ChaostgkarateAlKarateHudTextureAnimationValues[index];
        bounds.clip = 0.5f * (f32)glyph->sy;
        bounds.top = 240.0f - (f32)glyph->sy;
        bounds.bottom = bounds.top + bounds.clip;
        AL_KarateDrawCroppedBannerGlyph(&image, glyph, &bounds);
        bounds.left += (f32)glyph->sx;
        bounds.right += (f32)glyph->sx;
        index = base + work->type;
        glyph = &ChaostgkarateAlKarateHudTextureAnimationValues[++index];
        AL_KarateDrawCroppedBannerGlyph(&image, glyph, &bounds);
        bounds.left += (f32)glyph->sx;
        bounds.right += (f32)glyph->sx;
        index = base + 4;
        glyph = &ChaostgkarateAlKarateHudTextureAnimationValues[index];
        AL_KarateDrawCroppedBannerGlyph(&image, glyph, &bounds);
        bounds.left += (f32)glyph->sx;
        bounds.right += (f32)glyph->sx;
    }
    constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
}


void AL_KarateBoutIntroWideDisplay(task *tp)
{
    KarateHudWork *work = KARATE_HUD(tp);
    int base = work->glyph;
    f32 width = work->width;
    KarateBannerBounds bounds;
    NJS_SPRITE image;
    u32 index;
    NJS_TEXANIM *glyph;

    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    constant_material_set(work->progress, work->progress, work->progress, work->progress);
    image.p.z = 0.0f;
    image.ang = 0;
    image.sx = 1.0f;
    image.sy = 1.0f;
    image.tlist = &chaostgkarate_al_karate_match_models_texture_list_02;
    // DEV: original-bug: The first sprite takes the glyph pointer before this callback assigns it.
    image.tanim = glyph;
    bounds.left = work->left - (0.5f * width);
    bounds.right = work->right - (0.5f * width);
    if (work->type == 4) {
        index = 40;
        glyph = &ChaostgkarateAlKarateHudTextureAnimationValues[index];
        bounds.clip = 0.5f * (f32)glyph->sy;
        bounds.top = 240.0f - (f32)glyph->sy;
        bounds.bottom = bounds.top + bounds.clip;
        AL_KarateDrawCroppedBannerGlyph(&image, glyph, &bounds);
    } else if (work->type == 3) {
        index = 39;
        glyph = &ChaostgkarateAlKarateHudTextureAnimationValues[index];
        bounds.clip = 0.5f * (f32)glyph->sy;
        bounds.top = 240.0f - (f32)glyph->sy;
        bounds.bottom = bounds.top + bounds.clip;
        AL_KarateDrawCroppedBannerGlyph(&image, glyph, &bounds);
        bounds.left += (f32)glyph->sx;
        bounds.right += (f32)glyph->sx;
        index = 40;
        glyph = &ChaostgkarateAlKarateHudTextureAnimationValues[index];
        AL_KarateDrawCroppedBannerGlyph(&image, glyph, &bounds);
    } else {
        index = base + 4;
        glyph = &ChaostgkarateAlKarateHudTextureAnimationValues[index];
        bounds.clip = 0.5f * (f32)glyph->sy;
        bounds.top = 240.0f - (f32)glyph->sy;
        bounds.bottom = bounds.top + bounds.clip;
        AL_KarateDrawCroppedBannerGlyph(&image, glyph, &bounds);
        bounds.left += (f32)glyph->sx;
        bounds.right += (f32)glyph->sx;
        index = base + work->type;
        glyph = &ChaostgkarateAlKarateHudTextureAnimationValues[++index];
        AL_KarateDrawCroppedBannerGlyph(&image, glyph, &bounds);
    }
    constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
}


void AL_KarateBoutIntroDestroy(task *tp)
{
}


task *AL_KarateCreateBoutIntro(task *parent, u32 kind)
{
    task *child;
    taskwk *work;
    if (parent == NULL) return NULL;
    child = CreateChildTask(2, AL_KarateBoutIntroExecutor, parent);
    if (child == NULL) return NULL;
    child->dest = AL_KarateBoutIntroDestroy;
    work = child->twp;
    work->btimer = (u8)kind;
    if (work->btimer == 5) work->btimer = 4;
    if (sa2GameState.language == 0) {
        work->scl.z = ChaostgkarateAlKarateHudFloatValues_01[work->btimer];
        work->ang.z = 21;
        child->disp_dely = AL_KarateBoutIntroNarrowDisplay;
    }
    else {
        work->scl.z = ChaostgkarateAlKarateHudFloatValues_02[work->btimer];
        work->ang.z = 32;
        child->disp_dely = AL_KarateBoutIntroWideDisplay;
    }
    work->scl.x = 1.0f;
    al_karate_arena_scenery_word_state->busy = 1;
    return child;
}


void AL_KarateFightBannerExecutor(task *tp)
{
    KarateHudWork *work = KARATE_HUD(tp);
    if (!sa2GameState.timeStopMask)
    {
        switch (work->mode)
        {
        case 0:
            work->mode = 1;
            work->submode = 0;
            work->timer = 12;
            break;

        case 1:
            if ((work->timer--) == 0)
            {
                work->mode = 2;
                work->submode = 0;
            }
            break;

        case 2:
            work->scale += 0.02f;
            work->alpha -= 0.05f;
            if (work->alpha <= 0.0f) {
                FreeTask(tp);
            }
            break;

        }

        if (al_karate_arena_scenery_word_state->phase == 7)
        {
            FreeTask(tp);
        }
    }
}


void AL_KarateFightBannerDisplay(task *tp)
{
    KarateHudWork *work = KARATE_HUD(tp);
    int texture;
    const NJS_TEXANIM *glyph;
    NJS_SPRITE image;
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    constant_material_set(work->alpha, work->alpha, work->alpha, work->alpha);
    image.p.z = 0.0f;
    image.ang = 0;
    image.sx = work->scale;
    image.sy = work->scale;
    image.tlist = &chaostgkarate_al_karate_match_models_texture_list_02;
    image.tanim = ChaostgkarateAlKarateHudTextureAnimationValues;
    image.p.x = 320.0f;
    image.p.y = 240.0f;
    texture = 28;
    glyph = image.tanim + texture;
    gjDrawScreenBillboard(&image, texture, -3.0f, glyph->attr);
    constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
}


void AL_KarateFightBannerDestroy(task *tp)
{
}


task *AL_KarateCreateFightBanner(task *parent)
{
    task *tp;
    KarateHudWork *work;
    if (parent == NULL)
    {
        return NULL;
    }
    tp = CreateChildTask(2, AL_KarateFightBannerExecutor, parent);
    if (tp == NULL)
    {
        return NULL;
    }
    tp->disp_dely = AL_KarateFightBannerDisplay;
    tp->dest = AL_KarateFightBannerDestroy;
    work = KARATE_HUD(tp);
    work->scale = 1.0f;
    work->alpha = 1.0f;
    return tp;
}


void AL_KarateBoutEndBannerExecutor(task *tp)
{
    KarateHudWork *work = KARATE_HUD(tp);
    if (!sa2GameState.timeStopMask)
    {
        switch (work->mode)
        {
        case 0:
            work->mode = 1;
            work->submode = 0;
            break;

        case 1:
            if (work->scale <= 1.0f) {
                work->scale = 1.0f;
            } else {
                work->scale -= 0.02f;
            }
            if (work->alpha >= 1.0f) {
                work->alpha = 1.0f;
            } else {
                work->alpha += 0.1f;
            }
            if ((1.0f == work->scale) && (1.0f == work->alpha)) {
                work->timer = 60;
                work->mode = 2;
                work->submode = 0;
            }
            break;

        case 2:
            if ((work->timer--) == 0)
            {
                work->mode = 3;
                work->submode = 0;
            }
            break;

        case 3:
            work->alpha -= 0.1f;
            if (work->alpha <= 0.0f) {
                FreeTask(tp);
            }
            break;

        }

        al_karate_arena_scenery_word_state->busy = 1;
        if (al_karate_arena_scenery_word_state->phase == 7)
        {
            FreeTask(tp);
        }
    }
}


void AL_KarateBoutEndBannerDisplay(task *tp)
{
    KarateHudWork *work = KARATE_HUD(tp);
    int texture;
    const NJS_TEXANIM *glyph;
    NJS_SPRITE image;
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    constant_material_set(work->alpha, work->alpha, work->alpha, work->alpha);
    image.p.z = 0.0f;
    image.ang = 0;
    image.sx = work->scale;
    image.sy = work->scale;
    image.tlist = &chaostgkarate_al_karate_match_models_texture_list_02;
    image.tanim = ChaostgkarateAlKarateHudTextureAnimationValues;
    image.p.x = 320.0f;
    image.p.y = 240.0f;
    texture = work->type;
    glyph = image.tanim + texture;
    gjDrawScreenBillboard(&image, texture, -3.0f, glyph->attr);
    texture++;
    glyph++;
    gjDrawScreenBillboard(&image, texture, -3.0f, glyph->attr);
    constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
}


void AL_KarateBoutEndBannerDestroy(task *tp)
{
}


task *AL_KarateCreateBoutEndBanner(task *parent, signed char kind)
{
    task *tp;
    KarateHudWork *work;
    if (parent == NULL)
    {
        return NULL;
    }
    tp = CreateChildTask(2, AL_KarateBoutEndBannerExecutor, parent);
    if (tp == NULL)
    {
        return NULL;
    }
    tp->disp_dely = AL_KarateBoutEndBannerDisplay;
    tp->dest = AL_KarateBoutEndBannerDestroy;
    work = KARATE_HUD(tp);
    if (kind == 0)
    {
        work->type = 29;
    }
    else
    {
        work->type = 31;
    }
    work->scale = 1.2f;
    work->alpha = 0.0f;
    al_karate_arena_scenery_word_state->busy = 1;
    return tp;
}


void AL_KaratePrepareCompetitorName(void *destination, const u8 *source)
{
}


void AL_KarateCompetitorNameExecutor(task *tp)
{
    KarateHudWork *work = KARATE_HUD(tp);
    task *owner = work->owner;
    if (owner)
    {
        chaowk *ownerWork = (chaowk *)owner->twp;
        AL_KaratePrepareCompetitorName(&work->position, ownerWork->pParamGC->name);
    }
    else
    {
        FreeTask(tp);
        return;
    }
    if (al_karate_arena_scenery_word_state->phase == 7)
    {
        FreeTask(tp);
    }
}


void AL_KarateCompetitorNameDisplay(task *tp)
{
    KarateHudWork *work = KARATE_HUD(tp);
    task *child = work->owner;
    chaowk *childWork = (chaowk *)child->twp;
    const u8 *text = childWork->pParamGC->name;
    AL_PARAMETER_COLOR color;
    color.rgba.alpha = 255;
    color.rgba.red = 255;
    color.rgba.green = 255;
    color.rgba.blue = 255;
    if (work->type == 0)
        AL_DrawParameterName(text, work->position.x, work->position.y, 19.2f, 19.2f, -1, -1, color);
    else
        AL_DrawParameterName(text, work->position.x, work->position.y, 19.2f, 19.2f, 1, -1, color);
}


void AL_KarateCompetitorNameDestroy(task *tp)
{
}


task *AL_KarateCreateCompetitorName(task *parent, task *chao, u8 side)
{
    task *child;
    KarateHudWork *work;
    chaowk *chaoWork;
    const u8 *name;
    const u8 *scan;
    s32 count;
    if (!chao) return 0;
    if (parent == NULL) return NULL;
    child = CreateChildTask(2, AL_KarateCompetitorNameExecutor, parent);
    if (child == NULL) return NULL;
    child->disp_dely = AL_KarateCompetitorNameDisplay;
    child->dest = AL_KarateCompetitorNameDestroy;
    work = KARATE_HUD(child);
    work->type = side;
    work->owner = chao;
    count = 0;
    chaoWork = (chaowk *)chao->twp;
    name = chaoWork->pParamGC->name;
    scan = name;
    while (*scan != 0 || count == 7) {
        count++;
        scan++;
    }
    if (count == 0) {
        FreeTask(child);
        return 0;
    }
    work->characterCount = count;
    if ((s8)side == 0) {
        work->position.x = 33.0f;
        work->position.y = 67.0f;
    }
    else {
        work->position.x = 608.0f;
        work->position.y = 67.0f;
    }
    work->position.z = -10.2f;
    return child;
}


void AL_KarateOutcomeLabelExecutor(task *tp)
{
    KarateHudWork *work = KARATE_HUD(tp);
    if (!sa2GameState.timeStopMask) {
        switch (work->mode) {
        case 0:
            work->mode = 1;
            work->submode = 0;
            work->timer = 120;
            break;
        case 1:
            break;
        case 2:
            work->emblemAlpha -= 0.5f;
            if (work->emblemAlpha <= 0.0f) {
                work->emblemAlpha = 0.0f;
                FreeTask(tp);
            }
            break;
        }
        al_karate_arena_scenery_word_state->busy = 1;
        if (al_karate_arena_scenery_word_state->phase == 7 || al_karate_arena_scenery_word_state->phase == 8) FreeTask(tp);
    }
}


void AL_KarateOutcomeLabelDisplay(task *tp)
{
    register KarateHudWork *work = KARATE_HUD(tp);
    int texture;
    const NJS_TEXANIM *glyph;
    NJS_SPRITE image;
    image.p.x = work->position.x;
    image.p.y = work->position.y;
    image.p.z = 0.0f;
    image.ang = 0;
    image.sx = work->scale;
    image.sy = work->scale;
    image.tlist = &chaostgkarate_al_karate_match_models_texture_list_02;
    image.tanim = ChaostgkarateAlKarateHudTextureAnimationValues;
    constant_material_set(work->emblemAlpha, work->emblemAlpha, work->emblemAlpha, work->emblemAlpha);
    texture = work->glyph;
    glyph = image.tanim + texture;
    gjDrawScreenBillboard(&image, texture, work->position.z, glyph->attr);
    constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
}


void AL_KarateOutcomeLabelDestroy(task *tp)
{
}


task *AL_KarateCreateOutcomeLabel(task *parent, const NJS_POINT3 *position, signed char kind, float scale)
{
    KarateHudWork *work;
    task *tp;
    if (parent == (task *)0) return (task *)0;
    tp = CreateChildTask(2, AL_KarateOutcomeLabelExecutor, parent);
    if (tp == (task *)0) return (task *)0;
    tp->disp_dely = AL_KarateOutcomeLabelDisplay;
    tp->dest = AL_KarateOutcomeLabelDestroy;
    work = KARATE_HUD(tp);
    work->position = *position;
    work->type = kind;
    switch (kind) {
    case 0:
        work->glyph = 41;
        break;
    case 1:
        work->glyph = 42;
        break;
    case 2:
        work->glyph = 43;
        work->position.x = 320.0f;
        work->position.y = 200.0f;
        break;
    }
    work->position.z = -10.0f;
    work->scale = scale;
    work->emblemAlpha = 1.0f;
    return tp;
}


void AL_KarateTournamentClearBannerExecutor(task *tp)
{
    KarateHudWork *work = KARATE_HUD(tp);
    if (!sa2GameState.timeStopMask)
    {
        switch (work->mode)
        {
        case 0:
            work->mode = 1;
            work->submode = 0;
            break;

        case 1:
            if (work->scale < 1.2f) {
                work->scale += 0.05f;
            } else {
                work->scale = 1.2f;
            }
            if (work->height < 1.2f) {
                work->height += 0.045f;
            } else {
                work->height = 1.2f;
            }
            if ((1.2f == work->scale) && (1.2f == work->height)) {
                work->mode = 2;
                work->submode = 0;
            }
            break;

        case 2:
            break;

        case 3:
            work->height -= 0.5f;
            if (work->height <= 0.0f) {
                work->height = 0.0f;
                FreeTask(tp);
            }
            break;

        }

        al_karate_arena_scenery_word_state->busy = 1;
        if ((al_karate_arena_scenery_word_state->phase == 7) || (al_karate_arena_scenery_word_state->phase == 9))
        {
            FreeTask(tp);
        }
    }
}


void AL_KarateTournamentClearBannerDisplay(task *tp)
{
    KarateHudWork *work = KARATE_HUD(tp);
    int texture;
    const NJS_TEXANIM *glyph;
    NJS_SPRITE image;
    image.p.x = 320.0f;
    image.p.y = 180.0f;
    image.p.z = 0.0f;
    image.ang = 0;
    image.sx = work->scale;
    image.sy = work->height;
    image.tlist = &chaostgkarate_al_karate_match_models_texture_list_02;
    image.tanim = ChaostgkarateAlKarateHudTextureAnimationValues;
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    constant_material_set(work->alpha, work->alpha, work->alpha, work->alpha);
    texture = 44;
    glyph = image.tanim + texture;
    gjDrawScreenBillboard(&image, texture, work->position.z, glyph->attr);
    constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
}


void AL_KarateTournamentClearBannerDestroy(task *tp)
{
}


task *AL_KarateCreateTournamentClearBanner(task *parent)
{
    task *tp;
    KarateHudWork *work;
    if (parent == NULL)
    {
        return NULL;
    }
    tp = CreateChildTask(2, AL_KarateTournamentClearBannerExecutor, parent);
    if (tp == NULL)
    {
        return NULL;
    }
    tp->disp_dely = AL_KarateTournamentClearBannerDisplay;
    tp->dest = AL_KarateTournamentClearBannerDestroy;
    work = KARATE_HUD(tp);
    work->scale = 0.0f;
    work->height = 0.0f;
    work->alpha = 1.0f;
    return tp;
}

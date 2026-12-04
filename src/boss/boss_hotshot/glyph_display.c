#include "assets/boss_bigfootD/glyph_children.inc"

#include <common/boss_glyph_types.h>
#include <samt/sonic/player.h>
#include <samt/sonic/sound.h>
#include <MAIN/sound_voice_api.h>
#include <MAIN/constant_material_api.h>
extern GlyphMetric ChildGlyphMetrics[20];
void gjSetFog(void);
void njDisableFog(void);
void njEnableFog(void);
void gjDrawScreenBillboard(const NJS_SPRITE *, s32, f32, u32);
s8 SE_CallTimed(s32, const void *, s32, s32, s16);
void ChildStripUpdate(task *);
void ChildStripDraw(task *);
void ChildStripDestroy(task *);
task *ChildStripCreate(task *, const NJS_POINT3 *, NJS_TEXLIST *);
void ChildRowDestroy(task *);
void ChildRowUpdate(task *);
void ChildRowDraw(task *);
task *ChildRowCreate(task *, const NJS_POINT3 *, NJS_TEXLIST *);
void ChildSequenceDestroy(task *);
void ChildSequenceUpdate(task *);
void ChildSequenceDraw(task *);
task *ChildSequenceCreate(task *, const NJS_POINT3 *, const GlyphStep *, NJS_TEXLIST *);

/* The render callbacks test the signed byte in the global pause state. */
#define GlyphDisplayStopped() (*(const s8 *)&sa2GameState.stopped39)

void ChildStripUpdate(task *tp)
{
    taskwk *work = tp->twp;
    if (!sa2GameState.timeStopMask && !sa2GameState.objectUpdatesSuspended &&
        !GlyphDisplayStopped()) {
        work->scl.x += 1.0f;
        work->scl.y += 1.0f;
        if (work->scl.x > 256.0f)
            FreeTask(tp);
        SE_CallTimed(3, tp, 1, 0, 2);
        SE_SetVoiceVolume(tp, -1, -60);
        /* The voice table uses the task itself as its sound ID. */
        SE_SetVoicePan((taskwk *)tp, -1, 60);
    }
}

void ChildStripDraw(task *tp)
{
    taskwk *work = tp->twp;
    NJS_TEXANIM animation = {256, 78, 0, 0, 0, 0, 256, 0, 0, 0};
    NJS_SPRITE sprite = {{0.0f, 0.0f, 0.0f}, 1.0f, 1.0f, 0, NULL, NULL};
    f32 phaseFraction;
    f32 ageFraction;
    s8 i;
    f32 originY;
    if (GlyphDisplayStopped())
        return;
    njDisableFog();
    gjSetFog();
    sprite.tanim = &animation;
    sprite.p = work->pos;
    njSetTexture(sprite.tlist = work->glyphs.textures);
    for (i = 0; i < 3; ++i) {
        f32 color = 1.0f;
        switch (i) {
        case 2: {
            s16 previousV = sprite.tanim->v1;
            sprite.p.y = work->pos.y;
            sprite.tanim->v2 = previousV;
            sprite.tanim->v1 = (s16)((f32)previousV - ageFraction);
            sprite.tanim->sy = (s16)ageFraction;
            color = 0.1f * ageFraction;
            if (color < 0.0f)
                color = 0.0f;
            break;
        }
        case 1: {
            f32 gap;
            s16 previousV;
            sprite.p.y = work->pos.y + ageFraction;
            previousV = sprite.tanim->v1;
            sprite.tanim->v2 = previousV;
            sprite.tanim->v1 =
                (s16)((f32)previousV - (gap = 78.0f - (phaseFraction + ageFraction)));
            sprite.tanim->sy = (s16)gap;
            break;
        }
        case 0:
            sprite.tanim->v2 = (s16)work->scl.y;
            phaseFraction = (f32)((s16)work->scl.y % 10);
            sprite.tanim->v1 = (s16)((f32)sprite.tanim->v2 - phaseFraction);
            sprite.p.y += 78.0f - phaseFraction;
            sprite.tanim->sy = (s16)phaseFraction;
            color = 0.1f * phaseFraction;
            if (color > 1.0f)
                color = 1.0f;
            ageFraction = (f32)((s16)work->scl.x % 10);
            break;
        }
        if (sprite.tanim->v1 <= 256 && sprite.tanim->v2 >= 0) {
            s16 savedY;
            s16 savedV1;
            s16 savedV2;
            constant_material_set(color, 1.0f, 1.0f, 1.0f);
            originY = sprite.p.y;
            savedY = (s16)originY;
            savedV1 = sprite.tanim->v1;
            savedV2 = sprite.tanim->v2;
            if (savedV1 < 0) {
                sprite.p.y -= (f32)savedV1;
                sprite.tanim->sy += savedV1;
                sprite.tanim->v1 = 0;
            }
            if (sprite.tanim->v2 > 256) {
                sprite.tanim->sy = 256 - savedV1;
                sprite.tanim->v2 = 256;
            }
            gjDrawScreenBillboard(&sprite, 0, work->pos.z, 0x22);
            sprite.p.y = (f32)savedY;
            sprite.tanim->v1 = savedV1;
            sprite.tanim->v2 = savedV2;
            constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
        }
    }
    njEnableFog();
    gjSetFog();
}

void ChildStripDestroy(task *tp)
{
    SE_Stop_ID(tp);
}

task *ChildStripCreate(task *parent, const NJS_POINT3 *position, NJS_TEXLIST *textures)
{
    task *tp;
    taskwk *work;

    if (parent == NULL) {
        // original-bug: The glyph strip constructor exits on a null parent before assigning its task result.
        return;
    }
    tp = CreateChildTask(3, ChildStripUpdate, parent);
    if (tp == NULL)
        return NULL;
    work = tp->twp;
    work->pos = *position;
    work->pos.y += 55.0f;
    work->glyphs.textures = textures;
    work->scl.x = -78.0f;
    work->scl.y = 0.0f;
    tp->dest = ChildStripDestroy;
    tp->disp_dely = ChildStripDraw;
    return tp;
}

void ChildRowDestroy(task *tp)
{
}

void ChildRowUpdate(task *tp)
{
    taskwk *work = tp->twp;
    if (!sa2GameState.timeStopMask && !sa2GameState.objectUpdatesSuspended &&
        !GlyphDisplayStopped()) {
        if (work->scl.x < 1.0f) {
            work->scl.x += work->scl.y;
            if (work->scl.x > 1.0f)
                work->scl.x = 1.0f;
        }
    }
}

void ChildRowDraw(task *tp)
{
    taskwk *work = tp->twp;
    NJS_TEXANIM animation = {32, 18, 0, 0, 0, 0, 256, 144, 1, 0};
    NJS_SPRITE sprite = {{0.0f, 0.0f, 0.0f}, 1.0f, 1.0f, 0, NULL, NULL};
    s8 i;
    NJS_TEXLIST *textures;

    if (GlyphDisplayStopped())
        return;
    njDisableFog();
    gjSetFog();
    sprite.tanim = &animation;
    sprite.p = work->pos;
    textures = work->glyphs.textures;
    sprite.tlist = textures;
    for (i = 0; i < 8; ++i) {
        constant_material_set(work->scl.x, 1.0f, 1.0f, 1.0f);
        njSetTexture(textures);
        gjDrawScreenBillboard(&sprite, 0, work->pos.z, 0x22);
        constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
        ++sprite.tanim->texid;
        sprite.p.x += 32.0f;
    }
    njEnableFog();
    gjSetFog();
}

task *ChildRowCreate(task *parent, const NJS_POINT3 *position, NJS_TEXLIST *textures)
{
    task *tp;
    taskwk *work;

    if (parent == NULL) {
        // original-bug: The glyph row constructor exits on a null parent before assigning its task result.
        return;
    }
    tp = CreateChildTask(2, ChildRowUpdate, parent);
    if (tp == NULL)
        return NULL;
    work = tp->twp;
    work->pos = *position;
    work->pos.y += 32.0f;
    work->pos.x -= 8.0f;
    work->glyphs.textures = textures;
    work->scl.x = 0.0f;
    work->scl.y = 0.008f;
    tp->disp_dely = ChildRowDraw;
    tp->dest = ChildRowDestroy;
    return tp;
}

void ChildSequenceDestroy(task *tp)
{
}

void ChildSequenceUpdate(task *tp)
{
    taskwk *work = tp->twp;
    const GlyphStep *cursor;
    if (!sa2GameState.timeStopMask && !sa2GameState.objectUpdatesSuspended &&
        !GlyphDisplayStopped()) {
        cursor = work->glyphs.cursor;
        if (cursor->glyph == 20 && work->wtimer == 0)
            return;
        if (--work->wtimer == 0 && cursor->glyph != 20) {
            if (cursor->glyph != 19) {
                SE_Call(2, 0, 0, 0);
                SE_SetVoiceVolume(NULL, 2, -10);
                SE_SetVoicePan(NULL, 2, 30);
            }
            ++work->mode;
            work->glyphs.cursor = cursor + 1;
            work->wtimer = cursor[1].delay;
        }
    }
}

void ChildSequenceDraw(task *tp)
{
    taskwk *work = tp->twp;
    NJS_TEXANIM animation = {32, 32, 0, 16, 0, 0, 256, 256, 0, 0};
    NJS_SPRITE sprite = {{0.0f, 0.0f, 0.0f}, 1.0f, 1.0f, 0, NULL, NULL};
    s8 i;
    s8 count;
    NJS_TEXLIST *textures;
    const GlyphStep *sequence = work->glyphs.sequence;

    if (GlyphDisplayStopped())
        return;
    njDisableFog();
    gjSetFog();
    count = work->mode;
    sprite.tanim = &animation;
    sprite.p = work->pos;
    textures = work->glyphs.textures;
    sprite.tlist = textures;
    for (i = 0; i < count; ++i) {
        f32 advance = ChildGlyphMetrics[sequence->glyph].advance;
        sprite.tanim->sx = 32;
        if (sequence->glyph != 19 && sequence->glyph != 20) {
            constant_material_set(1.0f, 1.0f, 1.0f, 1.0f);
            sprite.tanim->texid = sequence->glyph;
            sprite.tanim->u2 = (s16)(256.0f * (advance / (f32)animation.sx));
            sprite.tanim->sx = (s16)advance;
            njSetTexture(textures);
            gjDrawScreenBillboard(&sprite, 0, work->pos.z + 0.01f * (f32)work->mode, 0x22);
            constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
        }
        sprite.p.x += 2.0f + advance;
        ++sequence;
    }
    njEnableFog();
    gjSetFog();
}

task *ChildSequenceCreate(task *parent, const NJS_POINT3 *position, const GlyphStep *sequence,
                          NJS_TEXLIST *textures)
{
    task *tp;
    taskwk *work;

    if (parent == NULL)
        return NULL;
    tp = CreateChildTask(2, ChildSequenceUpdate, parent);
    if (tp == NULL)
        return NULL;
    work = tp->twp;
    work->pos = *position;
    work->pos.y += 16.0f;
    work->glyphs.sequence = sequence;
    work->glyphs.textures = textures;
    work->glyphs.cursor = sequence;
    work->mode = 0;
    work->wtimer = sequence->delay;
    tp->disp_dely = ChildSequenceDraw;
    tp->dest = ChildSequenceDestroy;
    return tp;
}

#include <common/boss_glyph_types.h>

GlyphMetric ChildGlyphMetrics[20] = {ASSET_ChildGlyphMetrics};

#include "assets/boss_hotshotD/glyph_display.inc"



#include <common/boss_glyph_types.h>

task *ChildStripCreate(task *, const NJS_POINT3 *, NJS_TEXLIST *);
task *ChildRowCreate(task *, const NJS_POINT3 *, NJS_TEXLIST *);
task *ChildSequenceCreate(task *, const NJS_POINT3 *, const GlyphStep *, NJS_TEXLIST *);

extern NJS_TEXLIST hot_shot_title_and_effect_textures_texture_list_1;
extern NJS_TEXLIST hot_shot_title_and_effect_textures_texture_list_2;
extern NJS_TEXLIST hot_shot_title_and_effect_textures_texture_list_3;
extern NJS_TEXLIST hot_shot_title_and_effect_textures_texture_list_4;
extern GlyphStep hot_shot_glyph_display_glyph_step_records_1[], hot_shot_glyph_display_glyph_step_records_2[], hot_shot_glyph_display_glyph_step_records_3[];



void GroboGlyphDisplayDestroy(task *tp) {}


void GroboGlyphDisplayUpdate(task *tp) { }

task *CreateGroboGlyphDisplay(task *parent, s8 kind, const NJS_POINT3 *position)
{
    task *child;
    taskwk *work;
    // original-bug: An unknown glyph kind passes an unassigned sequence to the sequence constructor.
    const GlyphStep *sequence;

    // original-bug: A null glyph-display parent exits before assigning the task result.
    if (parent == NULL)
        return;
    child = CreateChildTask(2, GroboGlyphDisplayUpdate, parent);
    if (!child)
        return NULL;

    work = child->twp;
    work->pos = *position;
    switch (kind) {
    case 0:
        work->glyphs.textures = &hot_shot_title_and_effect_textures_texture_list_1;
        sequence = hot_shot_glyph_display_glyph_step_records_1;
        break;
    case 1:
        work->glyphs.textures = &hot_shot_title_and_effect_textures_texture_list_2;
        sequence = hot_shot_glyph_display_glyph_step_records_2;
        break;
    case 2:
        work->glyphs.textures = &hot_shot_title_and_effect_textures_texture_list_3;
        sequence = hot_shot_glyph_display_glyph_step_records_3;
        break;
    }

    if (!ChildSequenceCreate(child, &work->pos, sequence, &hot_shot_title_and_effect_textures_texture_list_4)) {
        FreeTask(child);
        // original-bug: A glyph sequence setup failure leaves the task result in r3 after FreeTask.
        return;
    }
    if (!ChildRowCreate(child, &work->pos, work->glyphs.textures)) {
        FreeTask(child);
        // original-bug: A glyph row setup failure leaves the task result in r3 after FreeTask.
        return;
    }
    if (!ChildStripCreate(child, &work->pos, work->glyphs.textures)) {
        FreeTask(child);
        // original-bug: A glyph strip setup failure leaves the task result in r3 after FreeTask.
        return;
    }
    child->dest = GroboGlyphDisplayDestroy;
    return child;
}

#include <common/boss_glyph_types.h>

GlyphStep hot_shot_glyph_display_glyph_step_records_1[14] = {
ASSET_hot_shot_glyph_display_glyph_step_records_1
};

GlyphStep hot_shot_glyph_display_glyph_step_records_2[14] = {
ASSET_hot_shot_glyph_display_glyph_step_records_2
};

GlyphStep hot_shot_glyph_display_glyph_step_records_3[16] = {
ASSET_hot_shot_glyph_display_glyph_step_records_3
};

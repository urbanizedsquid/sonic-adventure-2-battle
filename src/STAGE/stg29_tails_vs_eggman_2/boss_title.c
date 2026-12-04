/** Title animation and health gauge resources for the Tails and Eggman rematch. */
#include "assets/stg29D/boss_gauge_settings.inc"

#include <samt/core.h>
f32 BossGaugeGCConfig[6] = {
ASSET_BossGaugeGCConfig
};

char BossGaugeGCTaskName[19] __attribute__((aligned(4))) = "BossPowerGuageExec";




/** Boss introductions schedule individual title glyphs and numbers and fade them together on the HUD. */
#include <MAIN/game_state.h>
#include <OBJECT/glyph_texture_cache_gc.h>
#include "sa2b_types.h"
#include "samt/ninja/njtexture.h"
extern void __njColorBlendingMode(int, int);
#include <MAIN/scene_draw_api.h>


extern void gjTextureFilterMode(u32 mode);
void BeginBossTitleDraw(void)
{
    njDisableFog();
    gjSetFog();
    gjTextureFilterMode(0);
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    njSetTexture(eggman_tails_2_boss_title_texture_list_table);
}

void EndBossTitleDraw(void)
{
    gjTextureFilterMode(0x2000);
    njEnableFog();
    gjSetFog();
}


#include <MAIN/stage_number_api.h>
typedef struct BossTitleGlyph {
    unsigned texture;
    short width;
    short height;
    unsigned short delay;
    short textureWidth;
    short textureHeight;
    short pad;
} BossTitleGlyph;
typedef struct BossTitleTextData {
    BossTitleGlyph *glyphs;
    short count;
    short spacing;
    short delay;
    short pad;
    BossTitleGlyph *digits;
    short digitCount;
    unsigned short flags;
    unsigned short lifetime;
    unsigned short pad2;
    void *textureList;
    float x;
    float y;
    float scale;
    unsigned color;
} BossTitleTextData;
typedef struct Vec3 {
    float x;
    float y;
    float z;
} Vec3;
typedef struct BossTitleWork {
    signed char mode;
    signed char index;
    signed char id;
    unsigned char delay;
    short flags;
    unsigned short timer;
    BossTitleGlyph *glyph;
    unsigned color;
    int sound;
    Vec3 position;
    Vec3 scale;
} BossTitleWork;
typedef struct BossTitleTask BossTitleTask;
struct BossTitleTask {
    BossTitleTask *next, *prev, *parent, *child;
    void (*exec)(BossTitleTask *), (*display)(BossTitleTask *), (*destroy)(BossTitleTask *),
        (*late)(BossTitleTask *);
    char gap[20];
    BossTitleWork *work;
    char gap2[8];
    BossTitleTextData *data;
};
typedef struct BossTitleVertex {
    float x;
    float y;
    float z;
    float u;
    float v;
    unsigned color;
} BossTitleVertex;
size_assert(BossTitleGlyph, 0x10);
size_assert(BossTitleTextData, 0x2C);
size_assert(BossTitleWork, 0x2C);
size_assert(BossTitleVertex, 0x18);
static_assert(offsetof(BossTitleTask, work) == 0x34);
static_assert(offsetof(BossTitleTask, data) == 0x40);
extern BossTitleTask *eggman_tails_2_boss_title_task_state;
extern NJS_TEXLIST *eggman_tails_2_boss_title_texture_list_table;
extern char BossTitleExecTaskName[];
extern float sqrtf(float);
extern BossTitleTask *CreateChildTask(int, void (*)(BossTitleTask *), BossTitleTask *),
    *CreateElementalTask(int, int, void (*)(BossTitleTask *), void *);
extern void *syCalloc(int, int);
extern void BeginBossTitleDraw(void);
extern void EndBossTitleDraw(void);
extern void gjDrawTexturedScreenVertices(BossTitleVertex *, int, unsigned, int);
extern void SE_Call(int, void *, int, short);
extern void FreeTask(BossTitleTask *);
extern void DestroyTask(BossTitleTask *);
extern void syFree(void *);
float BossTitleGlyphTextureScale(short exponent, short size)
{
    return size * ((1.0f / sqrtf(exponent)) * (1.0f / sqrtf(exponent)));
}

int BossTitleIsFading(void)
{
    BossTitleTask *t = eggman_tails_2_boss_title_task_state;
    BossTitleWork *w;
    if (!t)
        return 0;
    w = t->work;
    if (!w)
        return 0;
    return (w->flags & 0x400) ? 1 : 0;
}

BossTitleTextData *BossTitleGetTextData(void)
{
    BossTitleTask *t = eggman_tails_2_boss_title_task_state;
    BossTitleTextData *d;
    if (!t)
        return 0;
    d = t->data;
    if (!d)
        return 0;
    return d;
}

float BossTitleMeasureGlyphs(BossTitleGlyph *g, float spacing, float scale, short count)
{
    short i;
    float width = 0.0f;
    for (i = 0; i < count; i++) {
        width += g->width * scale;
        width += spacing * scale;
        g++;
    }
    return width;
}

/** Keeps each revealed glyph centered and in step with the title's opacity as it fades. */
void BossTitleUpdateGlyph(BossTitleTask *t)
{
    BossTitleWork *w = t->work;
    if (!sa2GameState.timeStopMask && !sa2GameState.objectUpdatesSuspended &&
        !sa2GameState.stopped39Signed) {
        if (t->parent && (t->parent->work->flags & 0x200))
            return;
        if (BossTitleIsFading() == 1) {
            BossTitleTextData *d = BossTitleGetTextData();
            BossTitleWork *parent = eggman_tails_2_boss_title_task_state->work;
            BossTitleGlyph *g;
            float x;
            float y;
            short i;
            w->scale.x = d->scale;
            w->color =
                (d->color & 0xFFFFFF) + ((unsigned char)(int)(255.0f * parent->scale.y) << 24);
            g = d->glyphs;
            {
                float width = BossTitleMeasureGlyphs(d->glyphs, d->spacing, d->scale, d->count);
                x = d->x - 0.5f * width;
            }
            y = d->y - d->glyphs[0].height * d->scale;
            for (i = 1; i <= w->timer; g++, i++)
                x += g->width * d->scale + d->spacing * d->scale;
            w->position.x = x;
            w->position.y = y;
        }
    }
}

void BossTitleDrawGlyph(BossTitleTask *t)
{
    BossTitleWork *w = t->work;
    BossTitleGlyph *g = w->glyph;
    float scale = w->scale.x;
    BossTitleVertex q[4] = {
        {0, 0, 0.9f, 0, 0, 0}, {0, 1, 0.9f, 0, 1, 0}, {1, 0, 0.9f, 1, 0, 0}, {1, 1, 0.9f, 1, 1, 0}};
    if (!sa2GameState.stopped39Signed && sa2GameState.hudEnabled) {
        short i;
        BossTitleVertex *v;
        if (t->parent && (t->parent->work->flags & 0x200))
            return;
        if (t->parent && t->parent->child == t)
            BeginBossTitleDraw();
        v = q;
        for (i = 0; i < 4; i++) {
            v->x = w->position.x + scale * (v->x * g->width);
            v->y = w->position.y + scale * (v->y * g->height);
            v->u *= w->scale.y;
            v->v *= w->scale.z;
            v->color = w->color;
            v++;
        }
        gjDrawTexturedScreenVertices(q, 4, g->texture, 1);
        if (t->parent && t->parent->child->prev == t)
            EndBossTitleDraw();
    }
}

void BossTitleDestroyGlyph(BossTitleTask *t)
{
}

BossTitleTask *BossTitleCreateGlyph(BossTitleTask *parent, float x, float y, BossTitleTextData *d,
                                    BossTitleGlyph *g, unsigned short index)
{
    BossTitleTask *t;
    BossTitleWork *w;
    if (!parent)
        return 0;
    t = CreateChildTask(2, BossTitleUpdateGlyph, parent);
    if (!t)
        return 0;
    w = t->work;
    w->position.x = x;
    w->position.y = y;
    w->position.z = 0.2f;
    w->scale.x = d->scale;
    w->scale.y = BossTitleGlyphTextureScale(g->textureWidth, g->width);
    w->scale.z = BossTitleGlyphTextureScale(g->textureHeight, g->height);
    w->timer = index;
    w->glyph = g;
    w->color = (d->color & 0xFFFFFF) - 0x1000000;
    t->late = BossTitleDrawGlyph;
    t->destroy = BossTitleDestroyGlyph;
    return t;
}

/** Gives the number strip its own reveal delay, then ties its opacity to the title during the fade. */
void BossTitleUpdateDigits(BossTitleTask *t)
{
    BossTitleWork *w = t->work;
    if (!sa2GameState.timeStopMask && !sa2GameState.objectUpdatesSuspended &&
        !sa2GameState.stopped39Signed) {
        if (t->parent && (t->parent->work->flags & 0x200))
            return;
        if (!w->timer) {
            if (w->scale.z < 1.0f) {
                w->scale.z += 0.003f;
                if (w->scale.z > 1.0f)
                    w->scale.z = 1.0f;
            }
        } else
            w->timer--;
        if (BossTitleIsFading() == 1) {
            BossTitleTextData *d = BossTitleGetTextData();
            float width = BossTitleMeasureGlyphs(d->digits, 0.0f, d->scale, d->digitCount);
            float y = d->y;
            w->position.x = d->x - 0.5f * width;
            w->position.y = y;
            w->scale.x = d->scale;
            w->scale.z = eggman_tails_2_boss_title_task_state->work->scale.y;
        }
    }
}

void BossTitleDrawDigits(BossTitleTask *t)
{
    BossTitleWork *w = t->work;
    float scale = w->scale.x;
    BossTitleVertex q[4] = {{0, 0, 0.9f, 0, 0, 0},
                            {0, 16, 0.9f, 0, 1, 0},
                            {16, 0, 0.9f, 1, 0, 0},
                            {16, 16, 0.9f, 1, 1, 0}};
    BossTitleGlyph *g = w->glyph;
    if (!sa2GameState.stopped39Signed && sa2GameState.hudEnabled) {
        unsigned color;
        BossTitleVertex *v;
        unsigned i;
        if (t->parent && (t->parent->work->flags & 0x200))
            return;
        color = w->color + ((unsigned char)(int)(255.0f * w->scale.z) << 24);
        for (v = q, i = 0; i < 4; v++, i++) {
            v->x = w->position.x + v->x * scale;
            v->y = w->position.y + v->y * scale;
            v->color = color;
        }
        if (t->parent && t->parent->child == t)
            BeginBossTitleDraw();
        i = 0;
        scale = 16.0f * scale;
        for (; i < w->index; i++) {
            v = q;
            gjDrawTexturedScreenVertices(v, 4, g->texture, 1);
            g++;
            q[0].x += scale;
            q[1].x += scale;
            q[2].x += scale;
            q[3].x += scale;
        }
        if (t->parent && t->parent->child->prev == t)
            EndBossTitleDraw();
    }
}

void BossTitleDestroyDigits(BossTitleTask *t)
{
}

BossTitleTask *BossTitleCreateDigits(BossTitleTask *parent, float x, float y, BossTitleTextData *d)
{
    BossTitleTask *t;
    BossTitleWork *w;
    if (!parent)
        return 0;
    t = CreateChildTask(2, BossTitleUpdateDigits, parent);
    if (!t)
        return 0;
    w = t->work;
    w->position.x = x;
    w->position.y = y;
    w->position.z = 0.2f;
    w->scale.x = d->scale;
    w->scale.z = 0.0f;
    w->glyph = d->digits;
    w->color = d->color & 0xFFFFFF;
    w->index = (signed char)d->digitCount;
    w->timer = 60;
    t->late = BossTitleDrawDigits;
    t->destroy = BossTitleDestroyDigits;
    return t;
}

void BossTitleCopyGlyphs(BossTitleGlyph *source, BossTitleGlyph *dest, short count, short delay)
{
    short i;
    unsigned previous;
    for (i = 0; i < count; source++, dest++, i++) {
        if (!source || !dest)
            return;
        *dest = *source;
        if (dest->texture == 1)
            dest->texture = previous + 1;
        else if (dest->texture == 2)
            dest->texture = previous;
        if (delay > 0)
            dest->delay = delay;
        previous = dest->texture;
    }
}


/** Reveals the name one glyph at a time, then grows and fades the title when dismissed. */
void BossTitleExec(BossTitleTask *t)
{
    BossTitleWork *w = t->work;
    BossTitleTextData *d = t->data;
    if (!sa2GameState.timeStopMask && !sa2GameState.objectUpdatesSuspended &&
        !sa2GameState.stopped39Signed && !(w->flags & 0x200)) {
        if (w->index < d->count && w->delay) {
            if (--w->delay == 0) {
                BossTitleGlyph *g = w->glyph;
                if (g->texture) {
                    BossTitleCreateGlyph(t, w->position.x, w->position.y, d, g, w->index);
                    if (w->sound != -1)
                        SE_Call(w->sound, 0, 0, 0);
                }
                w->position.x += g->width * d->scale + d->spacing * d->scale;
                w->glyph = g + 1;
                w->index++;
                w->delay = (unsigned char)(g + 1)->delay;
            }
        }
        if (w->timer) {
            if (--w->timer == 0) {
                FreeTask(t);
                return;
            }
        }
        if (w->flags & 0x400) {
            d->scale *= 1.08f;
            w->scale.y -= w->scale.z;
            if (w->scale.y <= 0.0f) {
                FreeTask(t);
                return;
            }
        }
    }
}

void BossTitleDestroy(BossTitleTask *t)
{
    BossTitleTextData *d = t->data;
    if (d->glyphs)
        syFree(d->glyphs);
    if (d->digits)
        syFree(d->digits);
    eggman_tails_2_boss_title_task_state = 0;
    eggman_tails_2_boss_title_texture_list_table = 0;
}

/** Starts the stage's single boss title and copies the text data it will animate. */
BossTitleTask *BossTitleCreate(BossTitleTask *parent, BossTitleTextData *source)
{
    BossTitleTask *t;
    BossTitleWork *w;
    BossTitleTextData *d;
    if (eggman_tails_2_boss_title_task_state)
        return 0;
    if (!source->textureList)
        return 0;
    if (!parent)
        t = CreateElementalTask(2, 3, BossTitleExec, BossTitleExecTaskName);
    else
        t = CreateChildTask(2, BossTitleExec, parent);
    if (!t)
        return 0;
    w = t->work;
    d = syCalloc(1, sizeof(BossTitleTextData));
    if (!d) {
        FreeTask(t);
        return 0;
    }
    t->data = d;
    *d = *source;
    if (GetStageNum() >= 60)
        w->sound = 2;
    else
        w->sound = 0x801E;
    if (d->flags & 1)
        w->timer = d->lifetime;
    else
        w->timer = 0;
    if (!(d->flags & 2))
        d->scale = 1.0f;
    if (source->digits) {
        BossTitleGlyph *digits = syCalloc(source->digitCount, sizeof(BossTitleGlyph));
        if (!digits) {
            DestroyTask(t);
            return 0;
        }
        d->digits = digits;
        BossTitleCopyGlyphs(source->digits, d->digits, source->digitCount, 0);
        {
            float width = BossTitleMeasureGlyphs(d->digits, 0.0f, d->scale, d->digitCount);
            {
                float x = d->x - 0.5f * width;
                float y = d->y;
                BossTitleCreateDigits(t, x, y, d);
            }
        }
    }
    if (source->glyphs) {
        BossTitleGlyph *glyphs = syCalloc(source->count, sizeof(BossTitleGlyph));
        if (!glyphs) {
            DestroyTask(t);
            return 0;
        }
        d->glyphs = glyphs;
        {
            short delay;
            if (d->flags & 4)
                delay = 0;
            else
                delay = d->delay;
            BossTitleCopyGlyphs(source->glyphs, d->glyphs, d->count, delay);
        }
        if (d->digits) {
            {
                float width = BossTitleMeasureGlyphs(d->glyphs, d->spacing, d->scale, d->count);
                w->position.x = d->x - 0.5f * width;
            }
            w->position.y = d->y - d->glyphs[0].height * d->scale;
        } else {
            {
                float width = BossTitleMeasureGlyphs(d->glyphs, d->spacing, d->scale, d->count);
                w->position.x = d->x - 0.5f * width;
            }
            w->position.y = d->y - d->glyphs[0].height * d->scale;
        }
    }
    eggman_tails_2_boss_title_texture_list_table = d->textureList;
    {
        BossTitleGlyph *g = d->glyphs;
        w->glyph = g;
        w->delay = g[0].delay + 20;
    }
    w->index = 0;
    t->destroy = BossTitleDestroy;
    eggman_tails_2_boss_title_task_state = t;
    return t;
}

NJS_TEXLIST *eggman_tails_2_boss_title_texture_list_table;
BossTitleTask *eggman_tails_2_boss_title_task_state ATTRIBUTE_ALIGN(8);
char BossTitleExecTaskName[14] ATTRIBUTE_ALIGN(8) = "BossTitleExec";

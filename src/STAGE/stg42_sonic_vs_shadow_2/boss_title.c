#include <MAIN/stage_number_api.h>
#include "OBJECT/stg42_text_data_gc_local.h"
#include <samt/ninja/njsystem.h>
typedef struct Vec3 {
    float x;
    float y;
    float z;
}
Vec3;
typedef struct Work {
    signed char mode;
    signed char index;
    signed char id;
    unsigned char delay;
    short flags;
    unsigned short timer;
    Glyph *glyph;
    unsigned color;
    int sound;
    Vec3 position;
    Vec3 scale;
}
Work;
typedef struct Task Task;
struct Task {
    Task *next, *prev, *parent, *child;
    void (*exec)(Task *), (*display)(Task *), (*destroy)(Task *), (*late)(Task *);
    char gap[20];
    Work *work;
    char gap2[8];
    TextData *data;
};
typedef struct Game {
    char prefix[9];
    signed char blocked;
    char pad;
    signed char draw;
    char rest[43];
    signed char paused;
    char gap;
    signed char hidden;
}
Game;
typedef struct Vertex {
    float x;
    float y;
    float z;
    float u;
    float v;
    unsigned color;
}
Vertex;
extern Game sa2GameState;
extern Task *SonicVsShadowFinalBossTitleTaskPointer;
extern NJS_TEXLIST *SonicVsShadowFinalBossTitleTextureListPointer;
extern char sonic_vs_shadow_final_boss_gauge_textures_bosstitleexec_name[];
extern float sqrtf(float);
extern Task *CreateChildTask(int, void (*)(Task *), Task *), *CreateElementalTask(int, int, void (*)(Task *), void *);
extern void *syCalloc(int, int);

extern void gjDrawTexturedScreenVertices(Vertex *, int, unsigned, int);
extern void SE_Call(int, void *, int, short);
extern void FreeTask(Task *);
extern void DestroyTask(Task *);
extern void syFree(void *);
extern void njDisableFog(void);
extern void njEnableFog(void);
extern void gjSetFog(void);
extern void gjTextureFilterMode(u32 mode);
extern void __njColorBlendingMode(int target, int mode);

void BossTitleBeginDraw(void)
{
    njDisableFog();
    gjSetFog();
    gjTextureFilterMode(0);
    __njColorBlendingMode(NJD_COLOR_SRC, NJD_COLOR_BLENDING_SRCALPHA);
    __njColorBlendingMode(NJD_COLOR_DST, NJD_COLOR_BLENDING_INVSRCALPHA);
    njSetTexture(SonicVsShadowFinalBossTitleTextureListPointer);
}

void BossTitleEndDraw(void)
{
    gjTextureFilterMode(0x2000);
    njEnableFog();
    gjSetFog();
}


float BossTitleGlyphUVScale(short exponent, short size) {
    return size * ((1.0f / sqrtf(exponent)) * (1.0f / sqrtf(exponent)));
}

int BossTitleIsFading(void) {
    Task *t = SonicVsShadowFinalBossTitleTaskPointer;
    Work *w;
    if (!t) return 0;
    w = t->work;
    if (!w) return 0;
    return (w->flags & 0x400) ? 1 : 0;
}
#pragma opt_propagation on
TextData *GetBossTitleData(void) {
    Task *t = SonicVsShadowFinalBossTitleTaskPointer;
    TextData *d;
    if (!t) return 0;
    d = t->data;
    if (!d) return 0;
    return d;
}
#pragma opt_propagation on
float MeasureBossTitleTextWidth(Glyph *g, float spacing, float scale, short count) {
    short i;
    float width = 0.0f;
    for (i = 0; i < count; i++) {
        width += g->width * scale;
        width += spacing * scale;
        g++;
    }
    return width;
}

void BossTitleGlyphExec(Task *t) {
    Work *w = t->work;
    if (!sa2GameState.paused && !sa2GameState.blocked && !sa2GameState.hidden) {
        if (t->parent && (t->parent->work->flags & 0x200)) return;
        if (BossTitleIsFading() == 1) {
            TextData *d = GetBossTitleData();
            Work *parent = SonicVsShadowFinalBossTitleTaskPointer->work;
            Glyph *g;
            float x;
            float y;
            short i;
            w->scale.x = d->scale;
            w->color = (d->color & 0xFFFFFF) + ((unsigned char)(int)(255.0f * parent->scale.y) << 24);
            g = d->glyphs;
            {
                float width = MeasureBossTitleTextWidth(d->glyphs, d->spacing, d->scale, d->count);
                x = d->x - 0.5f * width;
            }
            y = d->y - d->glyphs[0].height * d->scale;
            for (i = 1; i <= w->timer; g++, i++) x += g->width * d->scale + d->spacing * d->scale;
            w->position.x = x;
            w->position.y = y;
        }
    }
}
#pragma opt_propagation on
void BossTitleGlyphDisp(Task *t) {
    Work *w = t->work;
    Glyph *g = w->glyph;
    float scale = w->scale.x;
    Vertex q[4] = {
        {
            0, 0, 0.9f, 0, 0, 0
        }, {
            0, 1, 0.9f, 0, 1, 0
        }, {
            1, 0, 0.9f, 1, 0, 0
        }, {
            1, 1, 0.9f, 1, 1, 0
        }
    };
    if (!sa2GameState.hidden && sa2GameState.draw) {
        short i;
        Vertex *v;
        if (t->parent && (t->parent->work->flags & 0x200)) return;
        if (t->parent && t->parent->child == t) BossTitleBeginDraw();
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
        if (t->parent && t->parent->child->prev == t) BossTitleEndDraw();
    }
}

void BossTitleGlyphDest(Task *t) {
}

Task *CreateBossTitleGlyph(Task *parent, float x, float y, TextData *d, Glyph *g, unsigned short index) {
    Task *t;
    Work *w;
    if (!parent) return 0;
    t = CreateChildTask(2, BossTitleGlyphExec, parent);
    if (!t) return 0;
    w = t->work;
    w->position.x = x;
    w->position.y = y;
    w->position.z = 0.2f;
    w->scale.x = d->scale;
    w->scale.y = BossTitleGlyphUVScale(g->textureWidth, g->width);
    w->scale.z = BossTitleGlyphUVScale(g->textureHeight, g->height);
    w->timer = index;
    w->glyph = g;
    w->color = (d->color & 0xFFFFFF) - 0x1000000;
    t->late = BossTitleGlyphDisp;
    t->destroy = BossTitleGlyphDest;
    return t;
}

void BossTitleDigitsExec(Task *t) {
    Work *w = t->work;
    if (!sa2GameState.paused && !sa2GameState.blocked && !sa2GameState.hidden) {
        if (t->parent && (t->parent->work->flags & 0x200)) return;
        if (!w->timer) {
            if (w->scale.z < 1.0f) {
                w->scale.z += 0.003f;
                if (w->scale.z > 1.0f) w->scale.z = 1.0f;
            }
        }
        else w->timer--;
        if (BossTitleIsFading() == 1) {
            TextData *d = GetBossTitleData();
            float width = MeasureBossTitleTextWidth(d->digits, 0.0f, d->scale, d->digitCount);
            float y = d->y;
            w->position.x = d->x - 0.5f * width;
            w->position.y = y;
            w->scale.x = d->scale;
            w->scale.z = SonicVsShadowFinalBossTitleTaskPointer->work->scale.y;
        }
    }
}
#pragma opt_propagation on
void BossTitleDigitsDisp(Task *t) {
    Work *w = t->work;
    float scale = w->scale.x;
    Vertex q[4] = {
        {
            0, 0, 0.9f, 0, 0, 0
        }, {
            0, 16, 0.9f, 0, 1, 0
        }, {
            16, 0, 0.9f, 1, 0, 0
        }, {
            16, 16, 0.9f, 1, 1, 0
        }
    };
    Glyph *g = w->glyph;
    if (!sa2GameState.hidden && sa2GameState.draw) {
        unsigned color;
        Vertex *v;
        unsigned i;
        if (t->parent && (t->parent->work->flags & 0x200)) return;
        color = w->color + ((unsigned char)(int)(255.0f * w->scale.z) << 24);
        for (v = q, i = 0; i < 4; v++, i++) {
            v->x = w->position.x + v->x * scale;
            v->y = w->position.y + v->y * scale;
            v->color = color;
        }
        if (t->parent && t->parent->child == t) BossTitleBeginDraw();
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
        if (t->parent && t->parent->child->prev == t) BossTitleEndDraw();
    }
}

void BossTitleDigitsDest(Task *t) {
}

Task *CreateBossTitleDigits(Task *parent, float x, float y, TextData *d) {
    Task *t;
    Work *w;
    if (!parent) return 0;
    t = CreateChildTask(2, BossTitleDigitsExec, parent);
    if (!t) return 0;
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
    t->late = BossTitleDigitsDisp;
    t->destroy = BossTitleDigitsDest;
    return t;
}

void CopyBossTitleGlyphs(Glyph *source, Glyph *dest, short count, short delay)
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

#pragma opt_propagation on
/** Reveals the rival's title one glyph at a time, then retires it after its hold or fade. */
void BossTitleExec(Task *t)
{
    Work *w = t->work;
    TextData *d = t->data;
    if (!sa2GameState.paused && !sa2GameState.blocked && !sa2GameState.hidden && !(w->flags & 0x200)) {
        if (w->index < d->count && w->delay) {
            if (--w->delay == 0) {
                Glyph *g = w->glyph;
                if (g->texture) {
                    CreateBossTitleGlyph(t, w->position.x, w->position.y, d, g, w->index);
                    if (w->sound != -1) SE_Call(w->sound, 0, 0, 0);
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

void BossTitleDest(Task *t) {
    TextData *d = t->data;
    if (d->glyphs) syFree(d->glyphs);
    if (d->digits) syFree(d->digits);
    SonicVsShadowFinalBossTitleTaskPointer = 0;
    SonicVsShadowFinalBossTitleTextureListPointer = 0;
}

Task *CreateBossTitle(Task *parent, TextData *source) {
    Task *t;
    Work *w;
    TextData *d;
    if (SonicVsShadowFinalBossTitleTaskPointer) return 0;
    if (!source->textureList) return 0;
    if (!parent) t = CreateElementalTask(2, 3, BossTitleExec, sonic_vs_shadow_final_boss_gauge_textures_bosstitleexec_name);
    else t = CreateChildTask(2, BossTitleExec, parent);
    if (!t) return 0;
    w = t->work;
    d = syCalloc(1, sizeof(TextData));
    if (!d) {
        FreeTask(t);
        return 0;
    }
    t->data = d;
    *d = *source;
    if (GetStageNum() >= 60) w->sound = 2;
    else w->sound = 0x801E;
    if (d->flags & 1) w->timer = d->lifetime;
    else w->timer = 0;
    if (!(d->flags & 2)) d->scale = 1.0f;
    if (source->digits) {
        Glyph *digits = syCalloc(source->digitCount, sizeof(Glyph));
        if (!digits) {
            DestroyTask(t);
            return 0;
        }
        d->digits = digits;
        CopyBossTitleGlyphs(source->digits, d->digits, source->digitCount, 0);
        {
            float width = MeasureBossTitleTextWidth(d->digits, 0.0f, d->scale, d->digitCount);
            {
                float x = d->x - 0.5f * width;
                float y = d->y;
                CreateBossTitleDigits(t, x, y, d);
            }
        }
    }
    if (source->glyphs) {
        Glyph *glyphs = syCalloc(source->count, sizeof(Glyph));
        if (!glyphs) {
            DestroyTask(t);
            return 0;
        }
        d->glyphs = glyphs;
        {
            short delay;
            if (d->flags & 4) delay = 0;
            else delay = d->delay;
            CopyBossTitleGlyphs(source->glyphs, d->glyphs, d->count, delay);
        }
        if (d->digits) {
            {
                float width = MeasureBossTitleTextWidth(d->glyphs, d->spacing, d->scale, d->count);
                w->position.x = d->x - 0.5f * width;
            }
            w->position.y = d->y - d->glyphs[0].height * d->scale;
        }
        else {
            {
                float width = MeasureBossTitleTextWidth(d->glyphs, d->spacing, d->scale, d->count);
                w->position.x = d->x - 0.5f * width;
            }
            w->position.y = d->y - d->glyphs[0].height * d->scale;
        }
    }
    SonicVsShadowFinalBossTitleTextureListPointer = d->textureList;
    {
        Glyph *g = d->glyphs;
        w->glyph = g;
        w->delay = g[0].delay + 20;
    }
    w->index = 0;
    t->destroy = BossTitleDest;
    SonicVsShadowFinalBossTitleTaskPointer = t;
    return t;
}

NJS_TEXLIST *SonicVsShadowFinalBossTitleTextureListPointer;
Task *SonicVsShadowFinalBossTitleTaskPointer;

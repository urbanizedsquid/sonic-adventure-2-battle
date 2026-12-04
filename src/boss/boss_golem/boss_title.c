#include <include/boss/boss_golem/create.h>


#include <common/boss_title_glyphs.h>
#include <MAIN/scene_draw_api.h>
#include <samt/ninja/njsystem.h>
#include <samt/ninja/njtexture.h>
#include <MAIN/stage_number_api.h>
#include <samt/sonic/task.h>
#include <samt/sonic/sound.h>
#include <stddef.h>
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
size_assert(Work, 0x2C);
static_assert(offsetof(Work, flags) == 4);
static_assert(offsetof(Work, scale) == 0x20);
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
extern task *egg_golem_title_task_state_task;
extern NJS_TEXLIST *egg_golem_title_task_state_texture_lists;
extern char egg_golem_boss_title_exec_text[];
extern float sqrtf(float);
extern void *syCalloc(int, int);

extern void gjDrawTexturedScreenVertices(Vertex *, int, unsigned, int);
extern void syFree(void *);

void gjTextureFilterMode(u32 mode);
void __njColorBlendingMode(int side, int mode);

void BeginBossTitleDraw(void)
{
    njDisableFog();
    gjSetFog();
    gjTextureFilterMode(0);
    __njColorBlendingMode(NJD_COLOR_SRC, NJD_COLOR_BLENDING_SRCALPHA);
    __njColorBlendingMode(NJD_COLOR_DST, NJD_COLOR_BLENDING_INVSRCALPHA);
    njSetTexture(egg_golem_title_task_state_texture_lists);
}

void EndBossTitleDraw(void)
{
    gjTextureFilterMode(0x2000);
    njEnableFog();
    gjSetFog();
}

float GetBossTitleGlyphTextureScale(short exponent, short size) {
    return size * ((1.0f / sqrtf(exponent)) * (1.0f / sqrtf(exponent)));
}
int IsBossTitleFading(void) {
    task *t = egg_golem_title_task_state_task;
    Work *w;
    if (!t) return 0;
    w = (Work *)t->twp;
    if (!w) return 0;
    return (w->flags & 0x400) ? 1 : 0;
}
TextData *GetBossTitleTextData(void) {
    task *t = egg_golem_title_task_state_task;
    TextData *d;
    if (!t) return 0;
    d = (TextData *)t->awp;
    if (!d) return 0;
    return d;
}

float GetBossTitleTextWidth(Glyph *g, float spacing, float scale, short count) {
    short i;
    float width = 0.0f;
    for (i = 0; i < count; i++) {
        width += g->width * scale;
        width += spacing * scale;
        g++;
    }
    return width;
}
void BossTitleGlyphExec(task *t) {
    Work *w = (Work *)t->twp;
    if (!sa2GameState.paused && !sa2GameState.blocked && !sa2GameState.hidden) {
        if (t->ptp && (t->ptp->twp->flag & 0x200)) return;
        if (IsBossTitleFading() == 1) {
            TextData *d = GetBossTitleTextData();
            Work *parent = (Work *)egg_golem_title_task_state_task->twp;
            Glyph *g;
            float x;
            float y;
            short i;
            w->scale.x = d->scale;
            w->color = (d->color & 0xFFFFFF) + ((unsigned char)(int)(255.0f * parent->scale.y) << 24);
            g = d->glyphs;
            {
                float width = GetBossTitleTextWidth(d->glyphs, d->spacing, d->scale, d->count);
                x = d->x - 0.5f * width;
            }
            y = d->y - d->glyphs[0].height * d->scale;
            for (i = 1; i <= w->timer; g++, i++) x += g->width * d->scale + d->spacing * d->scale;
            w->position.x = x;
            w->position.y = y;
        }
    }
}
void BossTitleGlyphDisp(task *t) {
    Work *w = (Work *)t->twp;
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
        if (t->ptp && (t->ptp->twp->flag & 0x200)) return;
        if (t->ptp && t->ptp->ctp == t) BeginBossTitleDraw();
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
        if (t->ptp && t->ptp->ctp->last == t) EndBossTitleDraw();
    }
}


void DestroyBossTitleGlyph(task *t) {}
task *CreateBossTitleGlyph(task *parent, float x, float y, TextData *d, Glyph *g, unsigned short index) {
    task *t;
    Work *w;
    if (!parent) return 0;
    t = CreateChildTask(2, BossTitleGlyphExec, parent);
    if (!t) return 0;
    w = (Work *)t->twp;
    w->position.x = x;
    w->position.y = y;
    w->position.z = 0.2f;
    w->scale.x = d->scale;
    w->scale.y = GetBossTitleGlyphTextureScale(g->textureWidth, g->width);
    w->scale.z = GetBossTitleGlyphTextureScale(g->textureHeight, g->height);
    w->timer = index;
    w->glyph = g;
    w->color = (d->color & 0xFFFFFF) - 0x1000000;
    t->disp_dely = BossTitleGlyphDisp;
    t->dest = DestroyBossTitleGlyph;
    return t;
}
void BossTitleDigitsExec(task *t) {
    Work *w = (Work *)t->twp;
    if (!sa2GameState.paused && !sa2GameState.blocked && !sa2GameState.hidden) {
        if (t->ptp && (t->ptp->twp->flag & 0x200)) return;
        if (!w->timer) {
            if (w->scale.z < 1.0f) {
                w->scale.z += 0.003f;
                if (w->scale.z > 1.0f) w->scale.z = 1.0f;
            }
        }
        else w->timer--;
        if (IsBossTitleFading() == 1) {
            TextData *d = GetBossTitleTextData();
            float width = GetBossTitleTextWidth(d->digits, 0.0f, d->scale, d->digitCount);
            float y = d->y;
            w->position.x = d->x - 0.5f * width;
            w->position.y = y;
            w->scale.x = d->scale;
            w->scale.z = ((Work *)egg_golem_title_task_state_task->twp)->scale.y;
        }
    }
}
void BossTitleDigitsDisp(task *t) {
    Work *w = (Work *)t->twp;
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
        if (t->ptp && (t->ptp->twp->flag & 0x200)) return;
        color = w->color + ((unsigned char)(int)(255.0f * w->scale.z) << 24);
        for (v = q, i = 0; i < 4; v++, i++) {
            v->x = w->position.x + v->x * scale;
            v->y = w->position.y + v->y * scale;
            v->color = color;
        }
        if (t->ptp && t->ptp->ctp == t) BeginBossTitleDraw();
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
        if (t->ptp && t->ptp->ctp->last == t) EndBossTitleDraw();
    }
}
void DestroyBossTitleDigits(task *t) {
}
task *CreateBossTitleDigits(task *parent, float x, float y, TextData *d) {
    task *t;
    Work *w;
    if (!parent) return 0;
    t = CreateChildTask(2, BossTitleDigitsExec, parent);
    if (!t) return 0;
    w = (Work *)t->twp;
    w->position.x = x;
    w->position.y = y;
    w->position.z = 0.2f;
    w->scale.x = d->scale;
    w->scale.z = 0.0f;
    w->glyph = d->digits;
    w->color = d->color & 0xFFFFFF;
    w->index = (signed char)d->digitCount;
    w->timer = 60;
    t->disp_dely = BossTitleDigitsDisp;
    t->dest = DestroyBossTitleDigits;
    return t;
}

void CopyBossTitleGlyphs(Glyph *source, Glyph *dest, short count, short delay) {
    short i;
    unsigned previous;
    for (i = 0; i < count; source++, dest++, i++) {
        if (!source || !dest) return;
        *dest = *source;
        if (dest->texture == 1) dest->texture = previous + 1;
        else if (dest->texture == 2) dest->texture = previous;
        if (delay > 0) dest->delay = delay;
        previous = dest->texture;
    }
}
void BossTitleExec(task *t) {
    Work *w = (Work *)t->twp;
    TextData *d = (TextData *)t->awp;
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
void BossTitleDest(task *t) {
    TextData *d = (TextData *)t->awp;
    if (d->glyphs) syFree(d->glyphs);
    if (d->digits) syFree(d->digits);
    egg_golem_title_task_state_task = 0;
    egg_golem_title_task_state_texture_lists = 0;
}
task *CreateBossTitle(task *parent, TextData *source) {
    task *t;
    Work *w;
    TextData *d;
    if (egg_golem_title_task_state_task) return 0;
    if (!source->textureList) return 0;
    if (!parent) t = CreateElementalTask(2, 3, BossTitleExec, egg_golem_boss_title_exec_text);
    else t = CreateChildTask(2, BossTitleExec, parent);
    if (!t) return 0;
    w = (Work *)t->twp;
    d = syCalloc(1, sizeof(TextData));
    if (!d) {
        FreeTask(t);
        return 0;
    }
    t->awp = (anywk *)d;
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
            float width = GetBossTitleTextWidth(d->digits, 0.0f, d->scale, d->digitCount);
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
                float width = GetBossTitleTextWidth(d->glyphs, d->spacing, d->scale, d->count);
                w->position.x = d->x - 0.5f * width;
            }
            w->position.y = d->y - d->glyphs[0].height * d->scale;
        }
        else {
            {
                float width = GetBossTitleTextWidth(d->glyphs, d->spacing, d->scale, d->count);
                w->position.x = d->x - 0.5f * width;
            }
            w->position.y = d->y - d->glyphs[0].height * d->scale;
        }
    }
    egg_golem_title_task_state_texture_lists = d->textureList;
    {
        Glyph *g = d->glyphs;
        w->glyph = g;
        w->delay = g[0].delay + 20;
    }
    w->index = 0;
    t->dest = BossTitleDest;
    egg_golem_title_task_state_task = t;
    return t;
}

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"
#define __cdecl
#include "samt/sonic/set.h"
#undef __cdecl
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

/* PC SDK calling-convention decoration is empty for the original GC EABI. */




#include <STAGE/stage_texture_binding.h>
typedef struct {
    Uint16 count;
    Uint16 countPadding;
    OBJ_ITEMENTRY *entries;
} StageItemTableGC;
typedef char CheckSize_StageItemTableGC[(sizeof(StageItemTableGC) == 8) ? 1 : -1];
typedef struct {
    Uint32 flags;
    void *entries;
} StagePlayerRegion;
typedef char CheckSize_StagePlayerRegion[(sizeof(StagePlayerRegion) == 8) ? 1 : -1];
typedef struct { Sint32 axis[3]; } StageAxisMap;
typedef char CheckSize_StageAxisMap[(sizeof(StageAxisMap) == 12) ? 1 : -1];
typedef struct {
    Uint32 bindingWord;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *drawModel;
} SpringAssetBinding;
typedef char CheckSize_SpringAssetBinding[(sizeof(SpringAssetBinding) == 16) ? 1 : -1];
typedef struct {
    Uint32 flags;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *clip;
} ClipTextureBinding;
typedef char CheckSize_ClipTextureBinding[(sizeof(ClipTextureBinding) == 16) ? 1 : -1];
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#include <OBJECT/chunk_geometry.h>
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24) == 24) ? 1 : -1];
typedef struct {
    Uint32 packed;
    NJS_POINT3 **slot;
} CONTROL_SLOT;
typedef char CheckSize_CONTROL_SLOT[(sizeof(CONTROL_SLOT) == 8) ? 1 : -1];
typedef struct {
    NJS_TEXLIST *list;
    Uint32 reserved;
} TextureListReference;
typedef char CheckSize_TextureListReference[(sizeof(TextureListReference) == 8) ? 1 : -1];

typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];

typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern char egg_golem_boss_title_exec_text[14];

char egg_golem_boss_title_exec_text[14] __attribute__((aligned(4))) = "BossTitleExec";

#undef GX_INDEX3
#undef GX_PRIMITIVE

NJS_TEXLIST *egg_golem_title_task_state_texture_lists;
task *egg_golem_title_task_state_task;

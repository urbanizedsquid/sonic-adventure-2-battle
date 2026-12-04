/** Meteor Herd footprints placed by each player's grounded footfalls. */
#include "assets/stg32D/footprints.inc"

#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/land.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njtexture.h>
#include <samt/shinobi/sg_maloc.h>

extern NJS_TEXLIST MeteorHerdFootprintTexturesTextureList;

extern char ObjectAsiatoExecTaskName[];

NJS_TEXTURE_VTX MeteorHerdFootprintsNjsTextureVtxValues_01[4] = {
ASSET_MeteorHerdFootprintsNjsTextureVtxValues_01
};
NJS_TEXTURE_VTX MeteorHerdFootprintsNjsTextureVtxValues_02[4] = {
ASSET_MeteorHerdFootprintsNjsTextureVtxValues_02
};
NJS_TEXTURE_VTX MeteorHerdFootprintsNjsTextureVtxValues_03[4] = {
ASSET_MeteorHerdFootprintsNjsTextureVtxValues_03
};
NJS_TEXTURE_VTX MeteorHerdFootprintsNjsTextureVtxValues_04[4] = {
ASSET_MeteorHerdFootprintsNjsTextureVtxValues_04
};

f32 MeteorHerdFootprintsFloatValue =
ASSET_MeteorHerdFootprintsFloatValue
;
u32 MeteorHerdFootprintsUnsignedWord_01 =
ASSET_MeteorHerdFootprintsUnsignedWord_01
;
u32 MeteorHerdFootprintsUnsignedWord_02 =
ASSET_MeteorHerdFootprintsUnsignedWord_02
;
u32 MeteorHerdFootprintsUnsignedWord_03 =
ASSET_MeteorHerdFootprintsUnsignedWord_03
;
u32 MeteorHerdFootprintsUnsignedWord_04 =
ASSET_MeteorHerdFootprintsUnsignedWord_04
;

typedef struct {
    NJS_POINT3 position;
    f32 u;
    f32 v;
    u32 color;
} FootprintVertex;
size_assert(FootprintVertex, sizeof(NJS_TEXTURE_VTX));
static_assert(OFFSET_OF(FootprintVertex, position) == OFFSET_OF(NJS_TEXTURE_VTX, x));
static_assert(OFFSET_OF(FootprintVertex, position) + OFFSET_OF(NJS_POINT3, y) == OFFSET_OF(NJS_TEXTURE_VTX, y));
static_assert(OFFSET_OF(FootprintVertex, position) + OFFSET_OF(NJS_POINT3, z) == OFFSET_OF(NJS_TEXTURE_VTX, z));
static_assert(OFFSET_OF(FootprintVertex, u) == OFFSET_OF(NJS_TEXTURE_VTX, u));
static_assert(OFFSET_OF(FootprintVertex, v) == OFFSET_OF(NJS_TEXTURE_VTX, v));
static_assert(OFFSET_OF(FootprintVertex, color) == OFFSET_OF(NJS_TEXTURE_VTX, col));

typedef struct {
    s32 kind;
    union {
        NJS_TEXTURE_VTX vertices[4];
        FootprintVertex projected[4];
    };
} Footprint;
typedef struct {
    s32 count;
    s32 head;
    Footprint entries[32];
} FootprintRing;
size_assert(Footprint, 0x64);
size_assert(FootprintRing, 0xc88);
s32 GetPlayerCharacter(s32);
void gjBeginTexturedStripDraw(s32);
void gjDrawTexturedStrip(const NJS_TEXTURE_VTX *, s32);
void gjEndTexturedStripDraw(void);
u32 MultiplyPackedColors(u32, u32);
u32 InterpolatePackedColors(u32, u32, f32);
void __njColorBlendingMode(int, int);
void ObjectAsiatoExec(task *);
void ObjectAsiatoDest(task *);
void ObjectAsiatoDispSort(task *);

task *CreateObjectAsiato(int player, task *parent)
{
    task *tp;
    taskwk *work;
    if (player >= 2 || !playertwp[player])
        return NULL;
    if (parent)
        tp = CreateChildTask(IM_TWK, ObjectAsiatoExec, parent);
    else
        tp = CreateElementalTask(IM_TWK, LEV_1, ObjectAsiatoExec, ObjectAsiatoExecTaskName);
    if (tp) {
        work = tp->twp;
        tp->mwp = syCalloc(1, sizeof(FootprintRing));
        if (tp->mwp) {
            tp->disp_sort = ObjectAsiatoDispSort;
            tp->exec = ObjectAsiatoExec;
            tp->dest = ObjectAsiatoDest;
            work->scl = playerpwp[player]->rightfoot_pos;
            work->pos = playerpwp[player]->leftfoot_pos;
            work->smode = player;
        } else {
            DestroyTask(tp);
            tp = NULL;
        }
    }
    return tp;
}

void BuildPlayerFootprintVertices(int player, Footprint *result, s32 kind)
{
    NJS_TEXTURE_VTX *right;
    NJS_TEXTURE_VTX *left;
    NJS_POINT3 position;
    s32 side;
    int character;
    int index;
    character = GetPlayerCharacter(player);
    switch (character) {
    case PLNO_ROUGE:
        right = MeteorHerdFootprintsNjsTextureVtxValues_04;
        left = MeteorHerdFootprintsNjsTextureVtxValues_03;
        break;
    case PLNO_KNUCKLES:
    case PLNO_TICAL:
        right = MeteorHerdFootprintsNjsTextureVtxValues_02;
        left = MeteorHerdFootprintsNjsTextureVtxValues_01;
        break;
    default:
        right = NULL;
        left = NULL;
        break;
    }
    if (right == NULL || left == NULL)
        return;
    side = kind & 1;
    if (side)
        position = playerpwp[player]->rightfoot_pos;
    else
        position = playerpwp[player]->leftfoot_pos;
    njPushMatrixEx();
    njUnitMatrix(NULL);
    njRotateZ(NULL, playertwp[player]->ang.z);
    njRotateX(NULL, playertwp[player]->ang.x);
    njRotateY(NULL, 0x8000 - playertwp[player]->ang.y);
    njTranslateEx(&playertwp[player]->pos);
    njPushMatrixEx();
    njInvertMatrix(NULL);
    njCalcPoint(NULL, &position, &position);
    position.y = 0.01f;
    result->kind = kind;
    if (side) {
        for (index = 0; index < 4; ++index) {
            result->vertices[index].x = position.x + right[index].x;
            result->vertices[index].y = position.y + right[index].y;
            result->vertices[index].z = position.z + right[index].z;
            result->vertices[index].u = right[index].u;
            result->vertices[index].v = right[index].v;
            result->vertices[index].col = right[index].col;
        }
    } else {
        for (index = 0; index < 4; ++index) {
            result->vertices[index].x = position.x + left[index].x;
            result->vertices[index].y = position.y + left[index].y;
            result->vertices[index].z = position.z + left[index].z;
            result->vertices[index].u = left[index].u;
            result->vertices[index].v = left[index].v;
            result->vertices[index].col = left[index].col;
        }
    }
    njPopMatrixEx();
    for (index = 0; index < 4; ++index) {

        njCalcPoint(NULL, &result->projected[index].position,
                    &result->projected[index].position);
    }
    njPopMatrixEx();
}

/** Adds one impression per foot contact and keeps the trail bounded as the player moves. */
void ObjectAsiatoExec(task *tp)
{
    taskwk *tw = tp->twp;
    NJS_VECTOR up;
    f32 rightDistance;
    f32 leftDistance;

    if (playertwp[tw->smode] != NULL && (playertwp[tw->smode]->flag & 3) != 0 &&
        (playerpwp[tw->smode]->attr & LANDCOLL_FOOTSTEPS) != 0) {
        s32 count;

        up.x = 0.0f;
        up.y = 1.0f;
        up.z = 0.0f;
        njPushMatrixEx();
        njUnitMatrix(NULL);
        njRotateZ(NULL, playertwp[tw->smode]->ang.z);
        njRotateX(NULL, playertwp[tw->smode]->ang.x);
        njRotateY(NULL, 0x8000 - playertwp[tw->smode]->ang.y);
        njCalcVector(NULL, &up, &up);
        njPopMatrixEx();
        rightDistance =
            njDistanceP2P(&playertwp[tw->smode]->pos, &playerpwp[tw->smode]->rightfoot_pos);
        leftDistance =
            njDistanceP2P(&playertwp[tw->smode]->pos, &playerpwp[tw->smode]->leftfoot_pos);
        if (njInnerProduct(&up, &playerpwp[tw->smode]->leftfoot_vec) > MeteorHerdFootprintsFloatValue &&
            njDistanceP2P(&tw->pos, &playerpwp[tw->smode]->leftfoot_pos) >
                playerpwp[tw->smode]->p.rad &&
            leftDistance < rightDistance) {
            FootprintRing *ring;
            Footprint *entry;
            s32 oldest;
            s32 *head;
            ring = (FootprintRing *)tp->mwp;
            count = ring->count;
            oldest = *(head = &ring->head);
            entry = &ring->entries[(count + oldest) % 32];
            if (count < 32)
                ring->count = count + 1;
            else
                *head = (oldest + 1) % 32;
            BuildPlayerFootprintVertices(tw->smode, entry, 0);
            tw->pos = playerpwp[tw->smode]->leftfoot_pos;
        }
        if (njInnerProduct(&up, &playerpwp[tw->smode]->rightfoot_vec) > MeteorHerdFootprintsFloatValue &&
            njDistanceP2P(&tw->scl, &playerpwp[tw->smode]->rightfoot_pos) >
                playerpwp[tw->smode]->p.rad &&
            rightDistance < leftDistance) {
            FootprintRing *ring;
            Footprint *entry;
            s32 oldest;
            s32 *head;
            ring = (FootprintRing *)tp->mwp;
            count = ring->count;
            oldest = *(head = &ring->head);
            entry = &ring->entries[(count + oldest) % 32];
            if (count < 32)
                ring->count = count + 1;
            else
                *head = (oldest + 1) % 32;
            BuildPlayerFootprintVertices(tw->smode, entry, 1);
            tw->scl = playerpwp[tw->smode]->rightfoot_pos;
        }
    }
}

void ObjectAsiatoDest(task *tp)
{
    syFree( tp -> mwp );
     tp -> mwp  =  NULL ;
}

void ObjectAsiatoDispSort(task *tp)
{
    taskwk *work = tp->twp;
    FootprintRing *ring = (FootprintRing *)tp->mwp;
    NJS_TEXTURE_VTX *vertices;
    int i;
    int index;
    int count;
    int phase;
    s8 character;
    u32 color;
    u32 first;
    f32 fade;
    count = ring->count;
    index = ring->head;
    njSetTexture(&MeteorHerdFootprintTexturesTextureList);
    character = (s8)playerpwp[(s8)work->smode]->character;
    if (character == PLNO_TICAL || character == PLNO_CHAOS0)
        njSetTextureNum(1);
    else
        njSetTextureNum(0);
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 10);
    phase = sa2GameState.stageFrameCount * 0x300;
    gjBeginTexturedStripDraw(1);
    for (i = 0; i < count; i++) {
        phase += 0x80;
        fade = (f32)(count - i) / 32.0f;
        first = InterpolatePackedColors(MeteorHerdFootprintsUnsignedWord_04, MeteorHerdFootprintsUnsignedWord_03, fade);
        color = MultiplyPackedColors(
            first, InterpolatePackedColors(MeteorHerdFootprintsUnsignedWord_01, MeteorHerdFootprintsUnsignedWord_02, 0.5f * (1.0f + njSin(phase))));
        vertices = ((FootprintRing *)tp->mwp)->entries[index].vertices;
        vertices[0].col = color;
        vertices[1].col = color;
        vertices[2].col = color;
        vertices[3].col = color;
        gjDrawTexturedStrip(vertices, 4);
        index = (index + 1) % 32;
    }
    gjEndTexturedStripDraw();
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
}

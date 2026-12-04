/** Egg Quarters carryable vase behavior and shared prop drawing helpers. */
#include <MAIN/minimal_api.h>
#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/c_colli.h>
extern void InitializeMovableContact(struct task *);
typedef struct {
    char prefix[96];
    unsigned int flags;
    char middle[32];
    float factor;
} More;
typedef struct {
    char prefix[48];
    unsigned int configuration;
} Extra;
extern unsigned int egg_quarters_small_pot_model_unsigned_words;
extern CCL_INFO egg_quarters_small_pot_model_collision_shapes[3];
extern s32 CheckRangeOut(task *);
extern int GetPlayerHoldingTask(task *);
extern int rand(void);
extern signed char GetSetObjectUserFlag(task *);
extern void ObjectVaseDisp(task *);
extern void ReleaseMovableContact(task *);
extern void SetConditionFlag(task *, int);
extern void UpdateMovableObjectPush(task *);
void ObjectVaseDest(task *);
void ObjectVaseExec(task *);
void ObjectVase(task *tp)
{
    taskwk *work = tp->twp;
    Extra *extra = (Extra *)tp->mwp;
    if (CheckRangeOut(tp))
        return;
    tp->disp = ObjectVaseDisp;
    tp->exec = ObjectVaseExec;
    tp->dest = ObjectVaseDest;
    work->btimer = work->ang.z & 255;
    CCL_Init(tp, egg_quarters_small_pot_model_collision_shapes, 3, 4);
    InitializeMovableContact(tp);
    if (tp->fwp) {
        ((More *)tp->fwp)->factor = 0.39f;
        ((More *)tp->fwp)->flags |= 0x10;
    }
    work->smode = 0;
    extra->configuration = egg_quarters_small_pot_model_unsigned_words;
}

void ObjectVaseDest(task *tp)
{
    ReleaseMovableContact( tp );
}


/** Faces a carried vase with its holder and rolls for a reward only on the first pickup. */
void ObjectVaseExec(task *tp)
{
    /* Eight bytes of inferred unused storage preserve the original conversion slots and 64-byte frame. */
    unsigned int recovered_unused[2];
    taskwk *work = tp->twp;
    int player;
    if (CheckRangeOut(tp))
        return;
    if ((work->flag & 0x8000) && ((player = GetPlayerHoldingTask(tp)) >= 0)) {
        work->ang.y = 0x4000 - playertwp[player]->ang.y;
        if (tp->ocp && GetSetObjectUserFlag(tp) == 0) {
            SetConditionFlag(tp, 1);
            if (work->btimer & 0xF0) {
                float chance = (float)((unsigned char)(work->btimer & 0xF0) >> 4);
                chance *= 0.1f;
                if (0.000030517578125f * rand() < 0.05f + chance)
                    CreateResourceMinimalDrop(work->pos.x, 3.0f + work->pos.y, work->pos.z,
                                              (work->btimer & 15) % 3);
            }
        }
    }
    UpdateMovableObjectPush(tp);
}

#include <samt/ninja/njbasic.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njdirect.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <MAIN/scene_draw_api.h>
#include <OBJECT/gc_mobile_land_api.h>
extern NJS_TEXLIST egg_quarters_small_pot_model_texture_list;
extern NJS_CNK_MODEL egg_quarters_small_pot_model_chunk_model;
extern BOOL IsThisTaskPlayer(task *);
extern Float njSin(Angle);
extern Float njCos(Angle);
extern void gjScaleCurrentMatrix(const NJS_VECTOR *);
extern void gjDrawModel(const GJS_MODEL *);
extern void ds_DrawModelClip(void *);
extern void DrawChunkModelColorMultiply(NJS_CNK_MODEL *, u32);
extern void SelectShadowTextures(u32, const NJS_POINT3 *, f32);
extern void LoadShadowTextureMatrices(const NJS_MATRIX *);
extern void ClearShadowTextureState(void);
void ObjectVaseDisp(task *task)
{
    taskwk *work = task->twp;
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(0, work->ang.y);
    njSetTexture(&egg_quarters_small_pot_model_texture_list);
    njCnkDrawDirectModel(&egg_quarters_small_pot_model_chunk_model);
    njPopMatrixEx();
}

int CheckHunterAttackMode(task *task)
{
    int id = IsThisTaskPlayer(task);
    taskwk *work = playertwp[id];
    playerwk *player = playerpwp[id];
    int mode;
    if (player->basechar != 4 && player->basechar != 5)
        return 0;
    mode = work->mode;
    return mode == 59 || mode == 71 || mode == 72 || mode == 73 || mode == 74 || mode == 75 ||
           mode == 76 || mode == 77 || mode == 78;
}

void GolemPolarPosition(int angle, float radius, float *x, float *z)
{
    * x  =  radius  * njSin(angle);
    * z  =  radius  * njCos(angle);
}


void DrawUniformScaledGinjaModel(GJS_MODEL *model, float scale)
{
    float *radius = &model->r;
    float saved = *radius;
    *radius = saved * scale;
    njScale(0, scale, scale, scale);
    gjDrawModel(model);
    *radius = saved;
}

void DrawScaledPlatform(GJS_MODEL *model, const NJS_VECTOR *scale)
{
    float maximum = scale->x > scale->y ? scale->x : scale->y;
    float *radius;
    float saved;
    maximum = maximum > scale->z ? maximum : scale->z;
    radius = &model->r;
    saved = *radius;
    *radius = saved * maximum;
    gjScaleCurrentMatrix(scale);
    gjDrawModel(model);
    *radius = saved;
}

void DrawPlatformModel(GJS_MODEL *model, const NJS_VECTOR *position, const Angle3 *angle,
                       const NJS_VECTOR *scale, float range)
{
    float maximum = scale->x > scale->y ? scale->x : scale->y;
    float *radius;
    float saved;
    NJS_MATRIX matrix;
    maximum = maximum > scale->z ? maximum : scale->z;
    radius = &model->r;
    saved = *radius;
    *radius = saved * maximum;
    gjScaleCurrentMatrix(scale);
    SelectShadowTextures(255, position, range * maximum);
    njUnitMatrix(&matrix);
    njTranslateV(&matrix, position);
    njRotateXYZ(&matrix, angle->x, angle->y, angle->z);
    njScale(&matrix, scale->x, scale->y, scale->z);
    LoadShadowTextureMatrices(&matrix);
    gjDrawModel(model);
    ClearShadowTextureState();
    *radius = saved;
}

void DrawUniformScaledChunkModel(NJS_CNK_MODEL *model, float scale)
{
    float *radius = &model->r;
    float saved = *radius;
    *radius = saved * scale;
    njScale(0, scale, scale, scale);
    njCnkDrawDirectModel(model);
    *radius = saved;
}

void VectorScaledDraw(NJS_CNK_MODEL *model, const NJS_VECTOR *scale)
#define DRAW_SCALED_CHUNK_MODEL_SAVED float saved
{
     float  maximum = scale->x > scale->y ? scale->x : scale->y;
     float  *radius;
     DRAW_SCALED_CHUNK_MODEL_SAVED ;
    maximum = maximum > scale->z ? maximum : scale->z;
    radius = &model->r;
     saved  = *radius;
    *radius =  saved  * maximum;
    gjScaleCurrentMatrix(scale);
     njCnkDrawDirectModel (model);
    *radius =  saved ;
}
#undef DRAW_SCALED_CHUNK_MODEL_SAVED

void DrawUniformScaledDirectModel(NJS_DIRECT_HEAD *model, float scale)
{
    float *radius = &model->r;
    float saved = *radius;
    *radius = saved * scale;
    njScale(0, scale, scale, scale);
    ds_DrawModelClip(model);
    *radius = saved;
}

void DrawScaledModelWithBounds(NJS_DIRECT_HEAD *model, const NJS_VECTOR *scale)
{
    float maximum = scale->x > scale->y ? scale->x : scale->y;
    float *radius;
    float saved;
    maximum = maximum > scale->z ? maximum : scale->z;
    radius = &model->r;
    saved = *radius;
    *radius = saved * maximum;
    gjScaleCurrentMatrix(scale);
    ds_DrawModelClip(model);
    *radius = saved;
}

void DrawStageChunkScaleColor(NJS_CNK_MODEL *model, u32 color, const NJS_VECTOR *scale)
{
    float maximum = scale->x > scale->y ? scale->x : scale->y;
    float *modelRadius;
    float savedRadius;

    maximum = maximum > scale->z ? maximum : scale->z;
    modelRadius = &model->r;
    savedRadius = *modelRadius;
    *modelRadius = savedRadius * maximum;
    gjScaleCurrentMatrix(scale);
    DrawChunkModelColorMultiply(model, color);
    *modelRadius = savedRadius;
}

int GetSignedAngleDifference(int from, int to)
{
    return (short)(( to  -  from ) &  65535 );
}

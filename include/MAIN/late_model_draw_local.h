#include <MAIN/ginja_land_api.h>
#include <MAIN/scene_draw_api.h>
#ifndef MAIN_LATE_MODEL_DRAW_LOCAL_H
#define MAIN_LATE_MODEL_DRAW_LOCAL_H
#include <MAIN/late_particle_draw_local.h>
#include <samt/sonic/land.h>
#include <samt/sonic/njctrl.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/gjdraw.h>
#include <samt/ninja/njcontext.h>
#include <Dolphin/OS/OSCache.h>

/* Existing queue records, allocated and consumed with their Native74/54 strides. */
typedef struct ModelEntry {
    f32 depth;
    union {
        GJS_MODEL *model;
        task_exec callback;
    } draw;
    task *owner;
    NJS_MATRIX matrix;
    NJS_CONTEXT context;
    int kind;
    s16 u;
    s16 v;
    u32 flags;
} ModelEntry;
typedef struct ModelRecord {
    NJS_MATRIX matrix;
    GJS_OBJECT *object;
    NJS_VECTOR center;
    f32 radius;
    int blockbit;
    int attributes;
    f32 firstY;
    f32 secondY;
} ModelRecord;
typedef struct LateLandWork {
    NJS_MATRIX inverseMatrix;
    OBJ_LANDTABLE other;
    OBJ_LANDTABLE display;
} LateLandWork;
size_assert(NJS_VECTOR,0xC);
size_assert(NJS_MATRIX,0x30);
size_assert(NJS_CONTEXT,0x2C);
size_assert(OBJ_LANDTABLE,0x20);
size_assert(OBJ_LANDENTRY,0x20);
size_assert(ModelEntry,0x74);
size_assert(ModelRecord,0x54);
size_assert(LateLandWork,0x70);
size_assert(GJS_ARRAY,0x10);
size_assert(GJS_MODEL,0x24);
size_assert(GJS_OBJECT,0x38);
static_assert(offsetof(ModelEntry,matrix)==0xC);
static_assert(offsetof(ModelEntry,context)==0x3C);
static_assert(offsetof(ModelEntry,kind)==0x68);
static_assert(offsetof(ModelEntry,flags)==0x70);
static_assert(offsetof(ModelRecord,center)==0x34);
static_assert(offsetof(ModelRecord,attributes)==0x48);
static_assert(offsetof(LateLandWork,other)==0x30);
static_assert(offsetof(LateLandWork,display)==0x50);
static_assert(offsetof(OBJ_LANDTABLE,pLandEntry)==0x10);
static_assert(offsetof(OBJ_LANDTABLE,pTexList)==0x1C);
static_assert(offsetof(GJS_ARRAY,base_ptr)==8);
size_assert(NJS_POINT2COL,0x10);
size_assert(NJS_COLOR,4);
extern ModelEntry *lateModelQueueEntries,**lateModelDepthOrder;
extern ModelRecord *lateLandModelRecords;
extern LateLandWork late_land_work;
extern NJS_CONTEXT *currentGinjaRenderContext;
extern u32 ninjaControl3DFlags;
extern s8 ginjaFogEnabled;
extern int lateModelQueueLength;
extern int late_draw_table_capacity;
extern int lateDrawBufferCapacity;
extern int lateDrawBufferOffset;
extern int landHeightShadowSelectionEnabled;
extern void *late_draw_work_buffer;
extern s32 CurrentCameraNumber;
extern f32 landShadowSelectionTopMargin;
extern const char late_draw_eptaskexec_text[11];
void gjSetModelDrawPass(s32);
void ClearShadowTextureState(void);
void LoadShadowTextureMatrices(const NJS_MATRIX *);
void SelectShadowTextures(u32,const NJS_POINT3 *,f32);
void SelectShadowTexturesWithHeight(u32,const NJS_POINT3 *,f32,f32,f32);
void gjSetTexMtx(const NJS_POINT3 *,const Angle3 *);
void gjScaleCurrentMatrix(const NJS_VECTOR *);

void ApplyIndexedLight(s32);
int late_GetModelViewBounds(GJS_MODEL *,NJS_VECTOR *,NJS_VECTOR *);
int late_DrawModelWithUVOffset(GJS_MODEL *,s16,s16);
void late_DrawModelWithColor(GJS_MODEL *,u32);
u32 *late_TintVertexColors(u32 *, const u32 *, u32, u32, u32);
void late_DrawLandTableUV(OBJ_LANDTABLE *,s16,s16);
void late_DrawLandRecords(OBJ_LANDTABLE *,ModelRecord *);
void late_DrawLandTable(OBJ_LANDTABLE *);
void late_DrawTranslucentQueue(void);
void late_DrawModelColor(GJS_MODEL *,u32);
void late_DrawModelUV(GJS_MODEL *,s16,s16);
void late_DrawObjectUV(GJS_OBJECT *,s16,s16);
void late_DrawObject(GJS_OBJECT *);
void late_DrawModel(GJS_MODEL *);
void late_EntryDrawTaskAtWithMatrix(task *,const NJS_POINT3 *,task_exec,f32);
void late_EntryDrawTaskAt(task *,const NJS_POINT3 *,task_exec,f32);
void late_EntryDrawTaskWithMatrix(task *,task_exec,f32);
void late_EntryDrawTask(task *,task_exec,f32);
task *late_CreateEffectDrawTask(int,OBJ_LANDTABLE *);
void late_CreateLandDraw(int,OBJ_LANDTABLE *);
void epTaskExec_Display(task *);
/* Match the maintained common-caller order within each GPR/FPR class. */
void late_DrawTexturedBillboard(const NJS_POINT3 *, s32, Angle, Angle, f32, f32, u32, s32, f32, f32);

void gjLoadScreenDrawMatrix(void);
void gjInitTranslucentColorPrimitive(void);
void gjInitOpaqueColorPrimitive(void);

static_assert(offsetof(Sa2GameState, playerStatus.landDrawMask) == 0xA8);
#endif

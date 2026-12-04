#ifndef COMMON_STG13_RECORD_DRAW_H
#define COMMON_STG13_RECORD_DRAW_H
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/ninja/gjmodel.h>
#include <stddef.h>

/* Existing runtime rows have a 44-byte stride. Only these used leaves are
 * typed; the unknown middle bytes remain opaque and no storage is defined. */
typedef u8 Stg13RenderRecord[0x2C];
typedef struct {
    s32 flags;
    NJS_TEXLIST *texture;
    GJS_OBJECT *object;
} Stg13RenderPrefix;
typedef struct {
    Stg13RenderRecord *records;
} Stg13RenderContextPrefix;
#define STG13_RENDER_PREFIX(p) (*(Stg13RenderPrefix *)(void *)(p))
#define STG13_CLIP_ASSET(p) (*(void **)(void *)((p)+0x28))

size_assert(task,80);
size_assert(taskwk,48);
size_assert(NJS_MATRIX,48);
size_assert(NJS_TEXLIST,8);
size_assert(GJS_OBJECT,56);
size_assert(GJS_MODEL,36);
size_assert(NJS_POINT3,12);
size_assert(NJS_ANGLE3,12);
size_assert(Stg13RenderRecord,44);
size_assert(Stg13RenderPrefix,12);
size_assert(Stg13RenderContextPrefix,4);
static_assert(sizeof(s32)==4 && sizeof(u32)==4 && sizeof(f32)==4 && sizeof(void*)==4);
static_assert(offsetof(task,twp)==0x34 && offsetof(task,mwp)==0x38 && offsetof(task,work.ptr)==0x4C);
static_assert(offsetof(taskwk,ang)==8 && offsetof(taskwk,pos)==0x14 && offsetof(taskwk,scl)==0x20);
static_assert(offsetof(NJS_ANGLE3,x)==0 && offsetof(NJS_ANGLE3,y)==4 && offsetof(NJS_POINT3,y)==4);
static_assert(offsetof(Stg13RenderContextPrefix,records)==0);
static_assert(offsetof(Stg13RenderPrefix,flags)==0 && offsetof(Stg13RenderPrefix,texture)==4 && offsetof(Stg13RenderPrefix,object)==8);
static_assert(sizeof(Stg13RenderPrefix)<=sizeof(Stg13RenderRecord) && 0x28+sizeof(void*)<=sizeof(Stg13RenderRecord));
static_assert(sizeof(Stg13RenderRecord)%4==0 && 0x28%4==0);
static_assert(offsetof(GJS_OBJECT,model)==4);

void OnControl3D(u32);
void OffControl3D(u32);
#include <MAIN/clipped_model_api.h>
void late_DrawModel(GJS_MODEL *);
void DrawScaledCitySceneryModel(task *);
#endif

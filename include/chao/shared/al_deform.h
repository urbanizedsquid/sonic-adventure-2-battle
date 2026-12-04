#ifndef CHAO_AL_DEFORM_H
#define CHAO_AL_DEFORM_H

#include <samt/core.h>
#include <samt/sonic/chao/chao.h>
#include <samt/sonic/chao/al_chao_info.h>
#include <samt/sonic/chao/al_shape.h>

/* The SDK exposes the PC object lists as address macros. */
#undef CurrObjectList

/* GameCube's shared deformation ratios and advancing object-list cursors. */
typedef struct {
    s32 alignmentSide;
    f32 colorInverseGrow;
    f32 colorGrow;
    f32 colorVerticalWeight;
    f32 colorInverseVertical;
    f32 colorVertical;
    f32 colorHorizontalWeight;
    f32 colorInverseHorizontal;
    f32 colorHorizontal;
    f32 inverseGrow;
    f32 grow;
    f32 verticalWeight;
    f32 inverseVertical;
    f32 vertical;
    f32 horizontalWeight;
    f32 inverseHorizontal;
    f32 horizontal;
    NJS_CNK_OBJECT **verticalD;
    NJS_CNK_OBJECT **horizontalD;
    NJS_CNK_OBJECT **normalD;
    NJS_CNK_OBJECT **zeroD;
    NJS_CNK_OBJECT **verticalH;
    NJS_CNK_OBJECT **horizontalH;
    NJS_CNK_OBJECT **normalH;
    NJS_CNK_OBJECT **zeroH;
    NJS_CNK_OBJECT **verticalN;
    NJS_CNK_OBJECT **horizontalN;
    NJS_CNK_OBJECT **normalN;
    NJS_CNK_OBJECT **zeroN;
    NJS_CNK_OBJECT **current;
} AL_DEFORM_WORK;

extern AL_DEFORM_WORK al_deform_work;

void AL_FitToBaseObject(task *tp, AL_OBJECT *object);
void AL_Deform(task *tp);
void AL_DeformObjectChild(chaowk *work);
void AL_DeformObject(chaowk *work);

#endif

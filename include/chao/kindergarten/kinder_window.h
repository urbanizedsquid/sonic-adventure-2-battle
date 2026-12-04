#ifndef KINDER_WINDOW_GC_H
#define KINDER_WINDOW_GC_H
#include "sa2b_types.h"
#include "samt/sonic/task.h"
#include "samt/ninja/njdraw.h"
typedef struct KinderSelection {
    u32 color;
    s8 *selection;
}
KinderSelection;
typedef char kinder_selection_size[sizeof(KinderSelection) == 8 ? 1 : -1];

/* Work allocation is 0x6C. The sprite record begins at 0x1C. */
typedef struct KinderWindowDecoration {

    union {
        s32 animation;
        u32 selectionColor;
    };

    union {
        u32 color;
        s8 *selection;
    };

    f32 scale;
    f32 x1;
    f32 y1;
    f32 x2;
    f32 y2;

}
KinderWindowDecoration;

typedef struct KinderWindow {

    f32 x;
    f32 y;
    f32 z;

    u32 color;

    f32 width;
    f32 height;

    u32 flags;

    union {
        KinderWindowDecoration decoration;
        KinderSelection selection;
    };

    u32 windowStateTail[13];

}
KinderWindow;

typedef char kinder_window_size[sizeof(KinderWindow)==0x6C?1:-1];

typedef char kinder_window_deco[OFFSET_OF(KinderWindow,decoration)==0x1C?1:-1];

extern NJS_TEXLIST texlist_al_stg_kinder_ad_tex;

extern NJS_TEXANIM ChaostgkinderAlgKinderDisplayTasksTextureAnimationValues[];

extern f32 chao_stg_kinder_al_kinder_draw_dialog_prompt_float_zero;
extern f32 chao_stg_kinder_al_kinder_window_display_float_one;
extern f32 chao_stg_kinder_al_kinder_window_display_float_half;
extern const f32 ChaostgkinderAlgKinderDisplayTasksFloatConstant_01;
extern const f32 ChaostgkinderAlgKinderDisplayTasksFloatConstant_03;
extern const f32 ChaostgkinderAlgKinderDisplayTasksFloatConstant_05;

void __njColorBlendingMode(int,int);

void constant_material_set(f32,f32,f32,f32);

void gjDrawScreenBillboard(const NJS_SPRITE*,s32,f32,u32);

#endif

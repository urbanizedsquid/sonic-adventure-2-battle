/*
*   SAMT for Sonic Adventure 2 (PC, 2012) - '/sonic/task/taskwk.h'
*
*   Description:
*     Task 'Task Work'.
*/
#ifndef H_SA2B_TASK_TASKWK
#define H_SA2B_TASK_TASKWK

/********************************/
/*  Includes                    */
/********************************/
/****** Ninja ***********************************************************************************/
#include <samt/ninja/njcommon.h>    /* ninja common                                             */

#include <event/task_work.h>

EXTERN_START

/********************************/
/*  Opaque Types                */
/********************************/
/****** Colliwk *********************************************************************************/
struct GlyphStep;
struct taskwk;
typedef struct colliwk              colliwk; /* collision work                                  */

/********************************/
/*  Structures                  */
/********************************/
/****** Work Macro ******************************************************************************/
#define TASKWK_FIELDS \
    s8          mode;               /* 0x00 task mode                                                */ \
    s8          smode;              /* 0x01 task secondary mode                                      */ \
    u8          id;                 /* 0x02 task id                                                  */ \
    u8          btimer;             /* 0x03 byte timer                                               */ \
    s16         flag;               /* 0x04 task flags                                               */ \
    u16         wtimer;             /* 0x06 word timer                                               */ \
    union { \
        Angle3 ang; \
        struct taskwk *surfaceBoss; \
        struct { \
            const struct GlyphStep *sequence, *cursor; \
            NJS_TEXLIST *textures; \
        } glyphs; \
    }; \
    union { \
        NJS_POINT3 pos; \
        Float posComponent[3]; \
    };                /* 0x14 task position                                            */ \
    union { \
        NJS_VECTOR scl; \
        f32 scaleComponent[3]; \
        u32 stackedLayerTint; \
        NJS_POINT3 *switchPoint; /* The stage switch registry supplies this borrowed point. */ \
        struct { \
            f32 targetHeight, verticalSpeed; \
            s32 phase; \
        } golemPillar; \
    };

#define TASKWK struct { \
    TASKWK_FIELDS \
    colliwk*    cwp;                /* 0x2C collision work pointer                                   */ \
}

/****** Work ************************************************************************************/
#define TO_TASKWK(p)                ((taskwk*)(p))

typedef struct taskwk
{
    union {
        struct {
            TASKWK_FIELDS
        };
        /* The Chao Stadium menu stores widget state in the task work block. */
        struct {
            s8 mode;
            s8 smode;
            u8 id;
            s8 segments;
            s16 flag;
            u16 timer;
            f32 x;
            f32 y;
            f32 alpha;
            f32 width;
            Angle angle;
            f32 pulse;
            s32 parameters[3];
        } stadiumWidget;
        /* The collision search writes these three words for an unslotted category-zero task. */
        struct {
            struct taskwk *work;
            Float distance;
            struct taskwk *terminator;
        } collisionSearchWrite;
        EventWork eventFade;
        EventOverlayWork eventOverlay;
    };
    colliwk *cwp;
}
taskwk;

EXTERN_END

#endif/*H_SA2B_TASK_TASKWK*/

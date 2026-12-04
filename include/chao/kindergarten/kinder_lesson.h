#include <include/chao/shared/al_classroom_chao.h>
/* Exact SDK landtable tag; address-only users need no complete record definition. */
struct _OBJ_LANDTABLE;

#ifndef KINDER_LESSON_GC_H
#define KINDER_LESSON_GC_H
#include "chao/kindergarten/kinder_ui.h"
#include "chao/kindergarten/al_garden_info.h"
#include "samt/sonic/chao/chao.h"
#include "samt/shinobi/sg_maloc.h"
typedef struct KinderLessonEntry {
    s32 lesson;
    s32 stage;
    s8 ready;
    task *chao;
}
KinderLessonEntry;

typedef struct LessonIndicatorWork {
    s8 mode;
    s8 smode;
    u8 id;
    u8 kind;
    s16 flag;
    u16 timer;
    task *chao;
    s32 angle;
}
LessonIndicatorWork;

typedef struct LessonRowWork {

    s8 mode;
    s8 smode;
    u8 id;
    u8 kind;
    s16 flag;
    u16 timer;
    task *preview;

    KinderLessonEntry *entry;
    s8 *selection;
    NJS_POINT3 pos;
    NJS_VECTOR scl;
    colliwk *cwp;

}
LessonRowWork;

typedef struct KinderLessonState {

    s8 mode;
    s8 state;
    s8 previous;
    s8 returnState;
    s8 selection;
    s8 displaySelection;
    s8 lesson;
    s8 choice;
    s8 selected;

    u8 selectionTailByte;
    s8 flags;
    u8 flagsTailByte;
    u16 delay;
    u8 messageTimingAlignment[2];

    s32 time;
    s32 message;
    KinderLessonEntry entries[4];
    s8 count;
    u8 entryCountAlignment[3];

    task *owner;
    task *held;
    task *dialog;
    task *selector;
    task *indicators[4];
    KINDER_SAVE_INFO *save;

    s8 soundTimer;
    u8 soundTimerAlignment[3];

}
KinderLessonState;

typedef char kinder_lesson_entry16[sizeof(KinderLessonEntry)==16?1:-1];

typedef char kinder_lesson_size84[sizeof(KinderLessonState)==0x84?1:-1];

typedef char kinder_lesson_entries18[OFFSET_OF(KinderLessonState,entries)==0x18?1:-1];

typedef char kinder_lesson_save7C[OFFSET_OF(KinderLessonState,save)==0x7C?1:-1];

extern KinderLessonState *ChaostgkinderClassroomKinderLessonStatePointer;

extern task *KinderHeldChaoTask;

/* These distinct observed objects require the exact interior labels listed in
* LESSON-REQUIRED-ORIGINAL-LABELS.json; they allocate no private data. */
typedef KinderWindowDecoration KinderPanelTitle;

extern char *ChaostgkinderClassroomCharactersPointers[6];

extern KinderPanelTitle ChaostgkinderClassroomKinderPanelTitle_01;
extern KinderPanelTitle ChaostgkinderClassroomKinderPanelTitle_02;

extern KinderWindow ChaostgkinderClassroomKinderWindow_01;
extern KinderWindow ChaostgkinderClassroomKinderWindow_02;
extern KinderWindow ChaostgkinderClassroomKinderWindow_03;
extern KinderWindow ChaostgkinderClassroomKinderWindow_04;

extern KinderSelection ChaostgkinderClassroomKinderSelection;

extern KinderTextDescription ChaostgkinderClassroomKinderTextDescription_01;

extern s32 ChaostgkinderClassroomSignedWordValues_01[21];

extern const KinderTextDescription ChaostgkinderClassroomKinderTextDescription_03;

extern const NJS_POINT3 ChaostgkinderClassroomPositions_02;

extern const f32 chao_stg_kinder_al_kinder_lesson_row_display_float_zero;
extern const f32 kindergartenLessonLayoutCenterFactor;
extern const f32 chao_stg_kinder_al_kinder_lesson_row_display_float_two;
extern const f32 chao_stg_kinder_al_kinder_create_lesson_dialog_float_sixteen;
extern const f32 chao_stg_kinder_al_kinder_lesson_roster_display_float_eight;
extern const f32 chao_stg_kinder_al_kinder_create_lesson_session_float_ten;
extern const f32 chaostgkinder_kinder_lesson_float_constant;
extern const f32 chao_stg_kinder_al_kinder_create_lesson_session_float_constant;
extern const f32 chao_stg_kinder_al_kinder_lesson_session_executor_float_constant;

extern const char chao_stg_kinder_exit_name_01[];
extern const char ChaostgkinderClassroomCharacters_08[];
extern const char chao_stg_kinder_chao_k_m_adx_name[];

extern struct _OBJ_LANDTABLE objLandTableKinderCl;


void AL_PackageGardenSaveInfo(void);

#endif

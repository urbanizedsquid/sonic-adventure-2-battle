/** Course billboards choose a sign graphic when they become active. */
#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/task.h>

int CheckRangeOut(task *tp);
int rand(void);
void CartKanbanDisplay(task *tp);
void CartKanbanDestroy(task *tp);

void CartKanbanExecute(task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp) && work->mode == 0) {
        ++work->mode;
        tp->disp = CartKanbanDisplay;
        tp->dest = CartKanbanDestroy;
        work->scl.x = 4.0f * (0.000030517578125f * rand());
    }
}

typedef struct CartTextureWord {
    s32 number;
    u16 *command;
} CartTextureWord;

typedef struct CartModelTextureTable {
    const NJS_CNK_OBJECT *object;
    s32 count;
    const CartTextureWord *const *entries;
} CartModelTextureTable;

typedef struct DisplayPart {
    NJS_POINT3 position;
    Angle yaw;
} DisplayPart;

size_assert(CartTextureWord, 8);
size_assert(CartModelTextureTable, 12);
size_assert(DisplayPart, 16);
extern NJS_TEXLIST cart_course_geometry_texture_list;
extern CartModelTextureTable cart_course_uv_edit_tables_data100_cart_model_group_values[];
#include <STAGE/kart/course_runtime_geometry_types.h>
extern s32 cart_race_hud_word_values[4];

s32 IsCartOutsideCameraRange(const NJS_POINT3 *position);
s32 ReplaceCartMaterialTexture(const CartModelTextureTable *table, const NJS_CNK_OBJECT *object,
                               s32 oldNumber, s32 newNumber);
void njCnkDrawDirectObject(const NJS_CNK_OBJECT *object);

void CartKanbanDisplay(task *tp)
{
    taskwk *work = tp->twp;

    if (!IsCartOutsideCameraRange(&work->pos)) {
        ReplaceCartMaterialTexture(cart_course_uv_edit_tables_data100_cart_model_group_values, &cart_course_runtime_geometry_object_12, 39, cart_race_hud_word_values[(s32)work->scl.x]);
        njPushMatrixEx();
        njTranslateV(0, &work->pos);
        njRotateZ(0, work->ang.z);
        njRotateX(0, work->ang.x);
        njRotateY(0, work->ang.y);
        njSetTexture(&cart_course_geometry_texture_list);
        njCnkDrawDirectObject(&cart_course_runtime_geometry_object_12);
        njPopMatrixEx();
    }
}



void CartKanbanDestroy(task *tp) {}


void DrawCartCourseKanban(const DisplayPart *part, s32 frame)
{
    ReplaceCartMaterialTexture(cart_course_uv_edit_tables_data100_cart_model_group_values, &cart_course_runtime_geometry_object_12, 39, cart_race_hud_word_values[frame]);
    njPushMatrixEx();
    njTranslateV(0, &part->position);
    njRotateY(0, part->yaw);
    njSetTexture(&cart_course_geometry_texture_list);
    njCnkDrawDirectObject(&cart_course_runtime_geometry_object_12);
    njPopMatrixEx();
}

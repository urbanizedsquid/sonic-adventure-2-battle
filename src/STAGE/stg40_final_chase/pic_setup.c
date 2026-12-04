#include <STAGE/stg40_final_chase_contact_runtime_private.h>

extern NJS_TEXLIST final_chase_ginja_scenery_texture_list_01;
extern GJS_MODEL final_chase_ginja_scenery_model;
extern Uint32 finalchase_ginja_scenery_word_values;

/** Makes this picture a carryable object using the stage's shared pickup behavior. */
void ObjectPicCapture(task *tp)
{
    taskwk *work = tp->twp;

    InitStageCarryObject(tp, &final_chase_ginja_scenery_texture_list_01,
                         &final_chase_ginja_scenery_model,
                         finalchase_ginja_scenery_word_values, 4);
}

#include <common/contact_capture_trail.h>
#include <set.h>

extern NJS_TEXLIST egg_quarters_sikake_25_chunk_model_texture_list;
extern NJS_CNK_MODEL egg_quarters_sikake_25_chunk_model;

void ObjectNocolskull(task *tp)
{
    if (CheckRangeOut(tp) == 0)
        CaptureModelInitialize(tp, &egg_quarters_sikake_25_chunk_model_texture_list,
                               &egg_quarters_sikake_25_chunk_model, NULL, 0, 4);
}

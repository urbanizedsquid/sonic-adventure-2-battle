/** A Radical Highway scenery placement using shared captured-model task setup. */
#include <include/STAGE/stg14_radical_highway/contact_runtime_private.h>

extern NJS_TEXLIST radical_highway_swing_texture_binding_texture_list;
extern GJS_MODEL radical_highway_miu_model_geometry_model;
extern Uint32 radical_highway_miu_model_unsigned_words;

void ObjectPic(task *tp)
{
    CarryableObjectInit(tp, &radical_highway_swing_texture_binding_texture_list,
                        &radical_highway_miu_model_geometry_model,
                        radical_highway_miu_model_unsigned_words, 4);
}

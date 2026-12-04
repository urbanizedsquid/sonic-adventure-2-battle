extern const float advertiseDrawZero;
extern void constant_material_set(float, float, float, float);
#include <common/upgrade_item_effect_and_score_trigger.h>

void RestoreAdvertiseDrawBrightness(void)
{
    constant_material_set(advertiseDrawZero, advertiseDrawZero,
                          advertiseDrawZero, advertiseDrawZero);
    LoadConstantAttr();
}

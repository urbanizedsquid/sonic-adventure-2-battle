#include <common/range_collision_display.h>

DEFINE_RANGE_COLLISION_DISPLAY(InitializeColorScrollProp, ColorScrollDestroy, ColorScrollPropExec,
                               ColorScrollDisplay, final_rush_color_scroll_models_collision_shapes)
DEFINE_RANGE_COLLISION_DISPLAY_UPDATE(ColorScrollPropExec)

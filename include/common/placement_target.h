#ifndef COMMON_PLACEMENT_TARGET_H
#define COMMON_PLACEMENT_TARGET_H

#include <common/placement_target_api.h>

#ifdef PLACEMENT_TARGET_USE_MODEL_RENDER_INFO
#include <common/model_render_info.h>
extern ModelRenderInfo PlacementTargetGinjaModels;
#else
extern GJS_MODEL *PlacementTargetGinjaModels[4];
#endif

#endif

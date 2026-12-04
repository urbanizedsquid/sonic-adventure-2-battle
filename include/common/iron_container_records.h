#ifndef COMMON_IRON_CONTAINER_RECORDS_H
#define COMMON_IRON_CONTAINER_RECORDS_H

#include <common/model_render_info.h>
#include <samt/ninja/njchunk.h>

#include <common/fragment_collapse_spec.h>
typedef FragmentCollapseSpec IronFragmentSpec;
typedef ModelRenderInfo IronRenderInfo;

size_assert(IronFragmentSpec, 12);
size_assert(IronRenderInfo, 16);
static_assert(OFFSET_OF(IronFragmentSpec, count) == 8);
static_assert(OFFSET_OF(IronRenderInfo, cachedModel) == 12);

#endif

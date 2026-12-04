#include <sa2b_types.h>
#include <common/capture_registry.h>

typedef struct RegionQueryNode RegionQueryNode;

f32 BigSplashInitialFrame __attribute__((aligned(8)));
s32 DisableObjectFog __attribute__((aligned(8)));
RegionQueryNode *RegionQueryHead __attribute__((aligned(8)));

WoodTaskRegistry wood_container_block_state;
s32 white_jungle_capture_registry_initialized;

size_assert(WoodTaskRegistry, 0x404);

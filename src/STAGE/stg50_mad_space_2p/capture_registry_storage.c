struct RegionQueryNode;

struct RegionQueryNode *RegionQueryHead;


#include <sa2b_types.h>
#include <common/capture_registry.h>

WoodTaskRegistry wood_container_block_state;
s32 mad_space_2p_stacked_object_registry_initialized;

size_assert(WoodTaskRegistry, 0x404);

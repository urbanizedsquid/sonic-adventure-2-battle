#include "assets/stg39D/stage_cache_release.inc"

void *StageCacheAllocation;

#include <sa2b_types.h>
#include <samt/shinobi/sg_maloc.h>

extern void *StageCacheAllocation;
extern s32 Mission2pStageCacheReleaseSignedWord;

void FreeCachedStageMessageFile(void)
{
    if (StageCacheAllocation) {
        syFree(StageCacheAllocation);
        StageCacheAllocation = NULL;
        Mission2pStageCacheReleaseSignedWord = -1;
    }
}

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/path.h"
#include "samt/sonic/light.h"
#include "common/emerald_types.h"

s32 Mission2pStageCacheReleaseSignedWord =
ASSET_Mission2pStageCacheReleaseSignedWord
;

#include "chao/kindergarten/kindergarten.h"

#include <include/chao/shared/al_stage_lifecycle.h>

AL_DEFINE_STAGE_PROLOG("ChaoStgKinder Prolog\n", 2, 2, AlgKinderMaster, "AlgKinderMaster",
                       al_draw_6())

AL_DEFINE_STAGE_EPILOG("ChaoStgKinder Epilog\n", (void)0)

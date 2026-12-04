#include "assets/ChaoMain/al_gba_manager_setup.inc"

#include <types.h>

const f32 chaoGbaResidentSelectionIndexScale =
ASSET_lbl_60_rodata_EB8
;
const f32 chaoGbaItemRemovalRandUnitScale = 1.0f / 32768.0f;
const char AL_GBAManagerExecutorTaskName[] = {
ASSET_AL_GBAManagerExecutorTaskName
};

#include <include/chao/shared/al_gba_manager.h>
#include <Dolphin/os.h>
#include <samt/shinobi/sg_maloc.h>

extern const char AL_GBAManagerExecutorTaskName[];
extern const char ChaoGBAManagerCreateMessage[];
extern void AL_GBAInitTransferHook(void);

size_assert(GBA_MANAGER_WORK, 0x4228);
static_assert(OFFSET_OF(GBA_MANAGER_WORK, tp) == 0xC);

void AL_GBAManagerCreate(void)
{
    if (ChaoGBAManagerWork == NULL) {
        ChaoGBAManagerWork = syCalloc(1, sizeof(GBA_MANAGER_WORK));
        if (ChaoGBAManagerWork != NULL) {
            task *control = CreateElementalTask(IM_TWK, LEV_0, AL_GBAManagerExecutor, AL_GBAManagerExecutorTaskName);
            ChaoGBAManagerWork->tp = control;
            // DEV: original bug - the destructor is written even when task creation returns NULL.
            control->dest = AL_GBAManagerDestructor;
            AL_GBAInitTransferHook();
        }
        OSReport(ChaoGBAManagerCreateMessage);
    }
}

const char ChaoGBAManagerCreateMessage[] ATTRIBUTE_ALIGN(4) = "\nGBAManagerCreate\n\n";

GBA_MANAGER_WORK *ChaoGBAManagerWork;

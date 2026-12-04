#include <samt/core.h>
#include <samt/sonic/file_ctl.h>


#include <sa2b_types.h>
#include <samt/sonic/file_ctl.h>

extern SUBPRG_HEADER king_boom_boo_stage_entry_subprogram_entries;

void _prolog(void)
{
    SetActiveSubprogram(&king_boom_boo_stage_entry_subprogram_entries);
}


void _epilog(void)
{
}


void InitBigBogyStage(void);
void FreeBigBogyStage(void);
void SpawnBigBogyStageBoss(task *);

size_assert(SUBPRG_HEADER, 0x18);

SUBPRG_HEADER king_boom_boo_stage_entry_subprogram_entries = {
    "BIGBOGY ", 0, {InitBigBogyStage, FreeBigBogyStage, SpawnBigBogyStageBoss},
};

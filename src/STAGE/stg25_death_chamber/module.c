#include <sa2b_types.h>
#include <samt/sonic/file_ctl.h>

extern SUBPRG_HEADER death_chamber_background_clipping_and_resources_subprogram_entries;

void _prolog(void)
{
    SetActiveSubprogram(&death_chamber_background_clipping_and_resources_subprogram_entries);
}

void _epilog(void)
{
}

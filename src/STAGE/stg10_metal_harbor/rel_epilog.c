#include <sa2b_types.h>
#include <samt/sonic/file_ctl.h>

extern SUBPRG_HEADER metal_harbor_background_configuration_subprogram_entries;

void _prolog(void)
{
    SetActiveSubprogram(&metal_harbor_background_configuration_subprogram_entries);
}

void _epilog(void)
{
}

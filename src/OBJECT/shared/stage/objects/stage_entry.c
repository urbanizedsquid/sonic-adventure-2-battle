
#include <sa2b_types.h>
#include <samt/sonic/file_ctl.h>

extern SUBPRG_HEADER StageSubprogram;

void _prolog(void)
{
    SetActiveSubprogram(&StageSubprogram);
}


void _epilog(void)
{
}

#include "sa2b_types.h"
#include "samt/sonic/file_ctl.h"
extern SUBPRG_HEADER cannons_core_eggman_environment_display_groups_subprg_header;


extern void OSReport(const char *, ...);

void _prolog(void);
void report_module(void);
void _prolog(void) { SetActiveSubprogram(&cannons_core_eggman_environment_display_groups_subprg_header); }

void _epilog(void)
{
}

#include <sa2b_types.h>
#include <samt/sonic/file_ctl.h>

extern SUBPRG_HEADER sky_rail_scenery_collision_and_models_subprogram_entries;

void _prolog(void)
{
    SetActiveSubprogram(&sky_rail_scenery_collision_and_models_subprogram_entries);
}

void _epilog(void)
{
}

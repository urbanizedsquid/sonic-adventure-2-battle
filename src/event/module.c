#include <samt/core.h>
#include <event/playback_registration.h>


extern void OSReport(const char *, ...);

void _prolog(void);
void report_module(void);
void _prolog(void) { SetActiveSubprogram(&EventPlaybackManagerEventPlaybackRegistration.header); }

void _epilog(void)
{
}

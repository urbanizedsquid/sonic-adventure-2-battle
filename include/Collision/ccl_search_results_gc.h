#ifndef CCL_SEARCH_RESULTS_GC_H
#define CCL_SEARCH_RESULTS_GC_H
#include <Collision/ccl_search_entry_gc.h>
/* Actual c_colli producer's 657-entry result array. Keep storage declarations
 * separate from the record header used by independent legacy consumers. */
extern CCL_GC_SEARCH_ENTRY ccl_player1_other_search_entries[657];
#endif

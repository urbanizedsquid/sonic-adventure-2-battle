#if defined(STAGE_ARCHIVE_NAMES_USE_DRY_LAGOON_DATA)
#include "assets/stg46D/stage_archive_names.inc"
#else
#include "assets/stg41D/stage_archive_names.inc"
#endif

char StageLanguageLetters[8] = {
ASSET_StageLanguageLetters
};
char StageArchiveExtension[] __attribute__((aligned(4))) = ".prs";

#include <MAIN/cart_course_gc.h>
#include <samt/core.h>
#include <samt/ninja/njdraw.h>

/* Original menu readers index these persistent records with stride0xCBC;
 * the selection path copies the entire0xCBC bytes to CartAssetFilename.
 * Bytes8..17 retain genuine copied storage of unknown meaning;3C..CBB
 * holds the five observed language records. No alignment filler is added. The original allocation
 * contains100 whole records. No PC SAVE_DATA layout is assumed. */
typedef CartCourseRecordGC AdvertiseCourseRecord;
typedef char CourseSizeMustBe3260[sizeof(AdvertiseCourseRecord)==0xCBC?1:-1];
AdvertiseCourseRecord downloadedKartCourses[100];

#include <include/menu/advertise/menu_input.h>

int kartDriverConfirmed[2];
int kartSelectionMessageFrames;
int kartControllerWarningShown;
int advertiseFileSelectReturnMode;
int memoryCardCheckDelayFrames;
task *advertise_memory_card_menu_state_task_pointer;
AD_CARD_SUMMARY CARD_MENU_FILE_SUMMARY;
int memoryCardMessageFrames;

#ifndef MAIN_CART_COURSE_GC_H
#define MAIN_CART_COURSE_GC_H

#include <types.h>

/* GameCube course records selected and copied as complete0xCBC-byte objects.
 * The historical CartAssetFilename symbol names a course work record.
 * Serialized08 retains real copied bytes without invented field meanings. */
typedef struct CartCourseLanguageGC {
    signed char name[0x80];
    signed char details[4][0x80];
} CartCourseLanguageGC;

typedef struct CartCourseRecordGC {
    int slot;
    int index;
    unsigned char courseHeaderPayload[16];
    int kind;
    int stages[8];
    CartCourseLanguageGC languages[5];
} CartCourseRecordGC;

typedef char CartCourseIntMustBe4[sizeof(int) == 4 ? 1 : -1];
typedef char CartCourseLanguageMustBe640[sizeof(CartCourseLanguageGC) == 0x280 ? 1 : -1];
typedef char CartCourseRecordMustBe3260[sizeof(CartCourseRecordGC) == 0xCBC ? 1 : -1];

#define CART_COURSE_LOAD_BUFFER ((void *)0x816DFE60U)

extern CartCourseRecordGC CartAssetFilename;
extern CartCourseRecordGC downloadedKartCourses[100];
extern CartCourseRecordGC *advertise_kart_record_state_cart_course_record_gc_pointer;
const unsigned char *LoadDownloadedKartCourseArchive(const CartCourseRecordGC *course, void *scratch);
int ListDownloadedKartCourses(CartCourseRecordGC *records, int capacity);
s32 LoadDownloadedKartCourseData(void *buffer);
void SetKartRecordMenuData(CartCourseRecordGC *records, int count);

#endif

#ifndef ADVERTISE_MENU_FRAMEWORK_API_H
#define ADVERTISE_MENU_FRAMEWORK_API_H
#include <sa2b_types.h>
#include <samt/ninja/njdraw.h>
#include <stddef.h>

typedef struct MenuTextures {
    int selected;
    int unselected;
} MenuTextures;
size_assert(MenuTextures, 8);

/* Existing Original2530 provider reads this complete request. */
typedef struct MenuScroll {
    int *top;
    int *row;
    int target;
    int visibleRows;
} MenuScroll;
size_assert(MenuScroll,16);
static_assert(offsetof(MenuScroll,top)==0);
static_assert(offsetof(MenuScroll,row)==4);
static_assert(offsetof(MenuScroll,target)==8);
static_assert(offsetof(MenuScroll,visibleRows)==12);
void UpdateAdvertiseMenuScroll(MenuScroll *);
/* Existing Original286C/2AA8 definitions retain their borrowed list transport. */
void DrawAdvertiseSpriteAtDepth(int,void *,f32,int);
/* Existing Original consumer declaration and maintained sprite-queue layout. */
void SubmitAdvertiseSprite(const NJS_SPRITE *,int,f32,unsigned);

/* Existing maintained character-menu declarations, shared unchanged. */
int ApproachAdvertiseFloat(f32 *,f32,f32);
void SetSplashDrawBrightness(f32);
void RestoreAdvertiseDrawBrightness(void);
#endif

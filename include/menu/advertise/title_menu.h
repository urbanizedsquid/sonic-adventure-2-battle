#ifndef ADVERTISE_TITLE_MENU_H
#define ADVERTISE_TITLE_MENU_H
#include <include/menu/advertise/menu_framework_api.h>
#include <samt/sonic/task.h>

typedef struct {
    s32 visible;
    s32 mode;
    s32 changed;
    s32 opaqueWordBeforeSelected;
    s32 selected;
    s32 layoutIndex;
} MenuState;
typedef char MenuStateLayout[(
    sizeof(MenuState) == 24 &&
    offsetof(MenuState, visible) == 0 &&
    offsetof(MenuState, mode) == 4 &&
    offsetof(MenuState, changed) == 8 &&
    offsetof(MenuState, opaqueWordBeforeSelected) == 12 &&
    offsetof(MenuState, selected) == 16 &&
    offsetof(MenuState, layoutIndex) == 20
) ? 1 : -1];
typedef struct {
    s32 visible;
    s32 selected;
    s32 changed;
    s32 opaqueWordBeforeLayoutIndex;
    s32 layoutIndex;
    s32 disabled[3];
} MenuEntry;
typedef char MenuEntryLayout[(
    sizeof(MenuEntry) == 32 &&
    offsetof(MenuEntry, visible) == 0 &&
    offsetof(MenuEntry, selected) == 4 &&
    offsetof(MenuEntry, changed) == 8 &&
    offsetof(MenuEntry, opaqueWordBeforeLayoutIndex) == 12 &&
    offsetof(MenuEntry, layoutIndex) == 16 &&
    offsetof(MenuEntry, disabled) == 20
) ? 1 : -1];
typedef struct {
    MenuState *state;
    MenuEntry *entries;
} MenuBinding;
typedef char MenuBindingLayout[(
    sizeof(MenuBinding) == 8 &&
    offsetof(MenuBinding, state) == 0 &&
    offsetof(MenuBinding, entries) == 4
) ? 1 : -1];
/* Global help descriptor; unknown names retain the observed field offsets. */
typedef struct {
    s32 opaqueWordBeforeBinding;
    s32 opaqueWordBeforeBinding2;
    s32 opaqueWordBeforeBinding3;
    s32 opaqueWordBeforeBinding4;
    MenuBinding *binding;
    s32 shown;
    s32 opaqueWordBeforeChanged;
    s32 changed;
    s32 opaqueWordAfterChanged;
    s32 opaqueWordAfterChanged2;
} HelpDescriptor40;
typedef char HelpDescriptor40Layout[(
    sizeof(HelpDescriptor40) == 40 &&
    offsetof(HelpDescriptor40, opaqueWordBeforeBinding) == 0 &&
    offsetof(HelpDescriptor40, opaqueWordBeforeBinding2) == 4 &&
    offsetof(HelpDescriptor40, opaqueWordBeforeBinding3) == 8 &&
    offsetof(HelpDescriptor40, opaqueWordBeforeBinding4) == 12 &&
    offsetof(HelpDescriptor40, binding) == 16 &&
    offsetof(HelpDescriptor40, shown) == 20 &&
    offsetof(HelpDescriptor40, opaqueWordBeforeChanged) == 24 &&
    offsetof(HelpDescriptor40, changed) == 28 &&
    offsetof(HelpDescriptor40, opaqueWordAfterChanged) == 32 &&
    offsetof(HelpDescriptor40, opaqueWordAfterChanged2) == 36
) ? 1 : -1];

/* Seven opacity values consumed by the title menu; storage remains external. */
typedef struct {
    f32 main;
    f32 items[5];
    f32 help;
} TitleMenuOpacity;
size_assert(TitleMenuOpacity, 28);
size_assert(MenuState, 24);
size_assert(MenuEntry, 32);
size_assert(MenuBinding, 8);
size_assert(HelpDescriptor40, 40);

#endif

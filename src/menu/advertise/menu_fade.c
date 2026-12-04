#include <include/menu/advertise/menu_fade.h>
#include <include/menu/advertise/menu_states_private.h>
#include <samt/sonic/task.h>

/* The retail GameCube vertex color stores alpha in its first byte. */
typedef union MenuFadeColor {
    u32 value;
    struct {
        u8 a;
        u8 r;
        u8 g;
        u8 b;
    } channel;
} MenuFadeColor;

size_assert(MenuFadeColor, 4);
extern task *AdvertiseMenuFadeTaskPointer;
extern MenuFadeValues AdvertiseMenuFadeMenuFadeValues;

int ApproachAdvertiseInteger(s32 *, int, int);
void chDrawBillboardColorRectangle(const NJS_POLYGON_VTX *, int, int);
void AdvertiseClearFadeResourcesLoaded(void);

// Raise the fade alpha while active, then wait 30 updates before lowering it.
void fadeManagerExec(task *tp)
{
    advertise_card_confirmation_state_card_panel.busy = 0;
    if (advertise_card_confirmation_state_card_panel.active) {
        AdvertiseMenuFadeMenuFadeValues.timer = 30;
        if (ApproachAdvertiseInteger(&AdvertiseMenuFadeMenuFadeValues.alpha, 255, 8))
            advertise_card_confirmation_state_card_panel.busy = 1;
    } else {
        if (AdvertiseMenuFadeMenuFadeValues.timer)
            AdvertiseMenuFadeMenuFadeValues.timer--;
        else if (ApproachAdvertiseInteger(&AdvertiseMenuFadeMenuFadeValues.alpha, 0, 8))
            advertise_card_confirmation_state_card_panel.busy = 1;
    }
}

void FadeManagerDispLast(task *tp)
{
    MenuFadeColor color;
    if (AdvertiseMenuFadeMenuFadeValues.alpha) {
        color.value = advertise_card_confirmation_state_card_panel.state10;
        color.channel.a = (unsigned char)AdvertiseMenuFadeMenuFadeValues.alpha;
        advertise_menu_fade_and_texture_layout_njs_polygon_vtx_values[0].col = color.value;
        advertise_menu_fade_and_texture_layout_njs_polygon_vtx_values[1].col = color.value;
        advertise_menu_fade_and_texture_layout_njs_polygon_vtx_values[2].col = color.value;
        advertise_menu_fade_and_texture_layout_njs_polygon_vtx_values[3].col = color.value;
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 6);
        chDrawBillboardColorRectangle(advertise_menu_fade_and_texture_layout_njs_polygon_vtx_values, 4, 1);
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 6);
    }
}

void fadeManagerExec_Destroy(task *tp) { AdvertiseClearFadeResourcesLoaded(); }

void CreateFadeManager(void)
{
    register task *tp;
    u32 count;
    tp = CreateElementalTask(2, LEV_2, fadeManagerExec, advertise_fade_manager_exec_name);
    tp->disp = 0;
    tp->dest = fadeManagerExec_Destroy;
    AdvertiseMenuFadeTaskPointer = tp;
    AdvertiseMenuFadeTaskPointer->disp_last = FadeManagerDispLast;
    {
        unsigned char *cursor = (unsigned char *)&advertise_card_confirmation_state_card_panel;
        count = offsetof(CardPanel, opaqueWordAfterState10);
        while (count) {
            *cursor = 0;
            cursor++;
            count--;
        }
    }
    AdvertiseMenuFadeMenuFadeValues = advertise_menu_fade_and_texture_layout_menu_fade_values;
    advertise_card_confirmation_state_card_panel.active = 1;
}

void AdvertiseMarkFadeResourcesLoaded(void)
{
    if (!advertise_card_confirmation_state_card_panel.resourcesLoaded)
        advertise_card_confirmation_state_card_panel.resourcesLoaded = 1;
}

void AdvertiseClearFadeResourcesLoaded(void)
{
    if (advertise_card_confirmation_state_card_panel.resourcesLoaded)
        advertise_card_confirmation_state_card_panel.resourcesLoaded = 0;
}

void SetAdvertiseFadeAlpha(int alpha) { AdvertiseMenuFadeMenuFadeValues.alpha = alpha; }

void AdvertiseSetFadeTimer(int timer) { AdvertiseMenuFadeMenuFadeValues.timer = timer; }

task *AdvertiseMenuFadeTaskPointer;
MenuFadeValues AdvertiseMenuFadeMenuFadeValues;

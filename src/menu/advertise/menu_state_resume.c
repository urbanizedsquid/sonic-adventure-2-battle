#include <include/menu/advertise/menu_states_private.h>
/** Resume the screen recorded before a mode transition, or enter the TV setting screen when requested. */
void AdvertiseResumeMenu(void)
{
    if (advertiseMenuResumeState.nextMenu)
        AdvertiseMenuDemoAndAttractInputSignedWord = 0;
    if (sa2GameState.transition)
        AdvertiseEnterTvSetting();
    else
  {
        switch (advertiseMenuResumeState.nextMenu)
    {
        case 1:

        case 2:
            AdvertiseResumeTwoPVS();
            break;

        case 3:
            AdvertiseResumeStageMap();
            break;

        case 4:
            KartReturnWithTransition();
            break;

        case 8:
            AdvertiseResumeCourseMenu();
            break;

        case 5:
            AdvertiseResumeBossAttack();
            break;

        case 6:
            AdvertiseResumeEmblemResult();
            break;

        case 7:
            AdvertiseResumeModeMenu();
            break;

        case 9:

        case 10:
            AdvertiseResumeCharacterSelection();
            break;

        case 12:
            AdvertiseResumeTgsTitle();
            break;

        case 0:

        case 11:

        default:
            AdvertiseOpenAlphaTitle();
            advertise_menu_sequence_control_menu_control.mode = 0;
            break;

    }

  }
    advertiseMenuResumeState.nextMenu = 0;
    advertise_reset_two_pvs_pointer_table.state07->active = 0;
}

void AdvertiseRestoreMenuSnapshot(void)
{
    MenuSnapshot *snapshot = &advertiseMenuResumeState.snapshot;
    *advertise_reset_two_pvs_pointer_table.state00 = snapshot->state00;
    *advertise_reset_two_pvs_pointer_table.state01 = snapshot->state01;
    *advertise_reset_two_pvs_pointer_table.state02 = snapshot->state02;
    *advertise_reset_two_pvs_pointer_table.state03 = snapshot->state03;
    *advertise_reset_two_pvs_pointer_table.state04 = snapshot->state04;
    *advertise_reset_two_pvs_pointer_table.state05 = snapshot->state05;
    *advertise_reset_two_pvs_pointer_table.state06 = snapshot->state06;
    *advertise_reset_two_pvs_pointer_table.state07 = snapshot->state07;
    *advertise_reset_two_pvs_pointer_table.state08 = snapshot->state08;
    *advertise_reset_two_pvs_pointer_table.state09 = snapshot->state09;
    *advertise_reset_two_pvs_pointer_table.state10 = snapshot->state10;
    *advertise_reset_two_pvs_pointer_table.state11 = snapshot->state11;
    *advertise_reset_two_pvs_pointer_table.state12 = snapshot->state12;
    *advertise_reset_two_pvs_pointer_table.state13 = snapshot->state13;
    *advertise_reset_two_pvs_pointer_table.state14 = snapshot->state14;
    *advertise_reset_two_pvs_pointer_table.state15 = snapshot->state15;
    *advertise_reset_two_pvs_pointer_table.state16 = snapshot->state16;
    *advertise_reset_two_pvs_pointer_table.state17 = snapshot->state17;
    *advertise_reset_two_pvs_pointer_table.state18 = snapshot->state18;
    *advertise_reset_two_pvs_pointer_table.state19 = snapshot->state19;
    *advertise_reset_two_pvs_pointer_table.state20 = snapshot->state20;
    *advertise_reset_two_pvs_pointer_table.state21 = snapshot->state21;
}
/** Save the current panels with resource flags cleared so their textures are reloaded on return. */
void AdvertiseSaveMenuSnapshot(void)
{
    MenuSnapshot *snapshot = &advertiseMenuResumeState.snapshot;
    snapshot->state00 = *advertise_reset_two_pvs_pointer_table.state00;
    snapshot->state01 = *advertise_reset_two_pvs_pointer_table.state01;
    snapshot->state02 = *advertise_reset_two_pvs_pointer_table.state02;
    snapshot->state03 = *advertise_reset_two_pvs_pointer_table.state03;
    snapshot->state04 = *advertise_reset_two_pvs_pointer_table.state04;
    snapshot->state05 = *advertise_reset_two_pvs_pointer_table.state05;
    snapshot->state06 = *advertise_reset_two_pvs_pointer_table.state06;
    snapshot->state07 = *advertise_reset_two_pvs_pointer_table.state07;
    snapshot->state08 = *advertise_reset_two_pvs_pointer_table.state08;
    snapshot->state09 = *advertise_reset_two_pvs_pointer_table.state09;
    snapshot->state10 = *advertise_reset_two_pvs_pointer_table.state10;
    snapshot->state11 = *advertise_reset_two_pvs_pointer_table.state11;
    snapshot->state12 = *advertise_reset_two_pvs_pointer_table.state12;
    snapshot->state13 = *advertise_reset_two_pvs_pointer_table.state13;
    snapshot->state14 = *advertise_reset_two_pvs_pointer_table.state14;
    snapshot->state15 = *advertise_reset_two_pvs_pointer_table.state15;
    snapshot->state16 = *advertise_reset_two_pvs_pointer_table.state16;
    snapshot->state17 = *advertise_reset_two_pvs_pointer_table.state17;
    snapshot->state18 = *advertise_reset_two_pvs_pointer_table.state18;
    snapshot->state19 = *advertise_reset_two_pvs_pointer_table.state19;
    snapshot->state20 = *advertise_reset_two_pvs_pointer_table.state20;
    snapshot->state21 = *advertise_reset_two_pvs_pointer_table.state21;
    snapshot->state00.resourcesLoaded = 0;
    snapshot->state01.resourcesLoaded = 0;
    snapshot->state02.resourcesLoaded = 0;
    snapshot->state03.resourcesLoaded = 0;
    snapshot->state04.resourcesLoaded = 0;
    snapshot->state05.resourcesLoaded = 0;
    snapshot->state06.resourcesLoaded = 0;
    snapshot->state07.resourcesLoaded = 0;
    snapshot->state08.resourcesLoaded = 0;
    snapshot->state09.resourcesLoaded = 0;
    snapshot->state10.resourcesLoaded = 0;
    snapshot->state11.resourcesLoaded = 0;
    snapshot->state12.resourcesLoaded = 0;
    snapshot->state13.resourcesLoaded = 0;
    snapshot->state14.resourcesLoaded = 0;
    snapshot->state15.resourcesLoaded = 0;
    snapshot->state16.resourcesLoaded = 0;
    snapshot->state17.resourcesLoaded = 0;
    snapshot->state18.resourcesLoaded = 0;
    snapshot->state19.resourcesLoaded = 0;
    snapshot->state20.resourcesLoaded = 0;
    snapshot->state21.resourcesLoaded = 0;
}

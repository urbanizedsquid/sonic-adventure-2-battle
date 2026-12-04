#include <include/menu/advertise/menu_states_private.h>

void AdvertiseOpenSoundTest(void)
{
    AdvertiseSetScreenResources(10);
    advertise_menu_sequence_control_menu_control.state = 0;
    InitializeSoundTestTrackGroups();
    advertise_reset_two_pvs_pointer_table.state17->active = 1;
}

void AdvertiseCloseSoundTest(void)
{
    advertise_reset_two_pvs_pointer_table.state10->active = 0;
    advertise_reset_two_pvs_pointer_table.state10->state = 0;
    advertise_reset_two_pvs_pointer_table.state17->active = 0;
}

int AdvertiseControlSoundTest(void)
{
    switch (advertise_menu_sequence_control_menu_control.state)
  {
    case 0:
        advertise_reset_two_pvs_pointer_table.state10->active = 1;
        advertise_reset_two_pvs_pointer_table.state10->visible = 1;
        advertise_reset_two_pvs_pointer_table.state10->bright = 1;
        advertise_menu_sequence_control_menu_control.state = 1;
        BGM_Stop();
        voice_set_play(10);
        break;

    case 1:
        if (!advertise_reset_two_pvs_pointer_table.state10->busy)
    {
            advertise_reset_two_pvs_pointer_table.state10->groupsVisible = 1;
            advertise_reset_two_pvs_pointer_table.state10->groups[0].active = 1;
            advertise_menu_sequence_control_menu_control.state = 2;
        }
        break;

    case 2:
        if (!advertise_reset_two_pvs_pointer_table.state10->busy)
    {
            advertise_menu_sequence_control_menu_control.state = 3;
            advertise_reset_two_pvs_pointer_table.state10->hints = 1;
        }
        break;

    case 3:
        if (playerPressedButtons[0] & menuCancelButtonMask)
    {
            AdvertiseCloseSoundTest();
            advertise_menu_sequence_control_menu_control.state = 8;
            SE_Call(0x8009, 0, 0, 0);
            advertise_reset_two_pvs_pointer_table.state10->hints = 0;
        }
    else
      if (playerPressedButtons[0] & 0x10)
    {
            --advertise_reset_two_pvs_pointer_table.state10->groups[0].selected;
            if (advertise_reset_two_pvs_pointer_table.state10->groups[0].selected < 0)
                advertise_reset_two_pvs_pointer_table.state10->groups[0].selected = 0;
            else
                SE_Call(0x8000, 0, 0, 0);
        }
    else
      if (playerPressedButtons[0] & 0x20)
    {
            ++advertise_reset_two_pvs_pointer_table.state10->groups[0].selected;
            if (advertise_reset_two_pvs_pointer_table.state10->groups[0].selected >= advertise_reset_two_pvs_pointer_table.state10->groups[0].count)
                advertise_reset_two_pvs_pointer_table.state10->groups[0].selected = advertise_reset_two_pvs_pointer_table.state10->groups[0].count - 1;
            else
                SE_Call(0x8000, 0, 0, 0);
        }
    else
      if (playerPressedButtons[0] & menuConfirmButtonMask)
    {
            if (advertise_reset_two_pvs_pointer_table.state10->groups[advertise_reset_two_pvs_pointer_table.state10->groups[0].selected + 1].count)
      {
                SE_Call(0x8001, 0, 0, 0);
                advertise_menu_sequence_control_menu_control.state = 4;
                soundTestSelectedGroup = advertise_reset_two_pvs_pointer_table.state10->groups[0].selected + 1;
                advertise_reset_two_pvs_pointer_table.state10->groups[0].active = 0;
                advertise_reset_two_pvs_pointer_table.state10->hints = 0;
            }
      else
                SE_Call(0x800A, 0, 0, 0);
        }
        break;

    case 4:
        if (!advertise_reset_two_pvs_pointer_table.state10->busy)
    {
            advertise_reset_two_pvs_pointer_table.state10->groups[soundTestSelectedGroup].active = 1;
            advertise_menu_sequence_control_menu_control.state = 5;
        }
        break;

    case 5:
        if (!advertise_reset_two_pvs_pointer_table.state10->busy)
    {
            advertise_menu_sequence_control_menu_control.state = 6;
            advertise_reset_two_pvs_pointer_table.state10->hints = 1;
            soundTestTrackPlaying = 0;
        }
        break;

    case 6:
        if (playerPressedButtons[0] & menuCancelButtonMask)
    {
            if (soundTestTrackPlaying)
      {
                soundTestTrackPlaying = 0;
                BGM_Stop();
                advertise_menu_states_private_sound_panel.playing = 0;
            }
      else
      {
                advertise_reset_two_pvs_pointer_table.state10->groups[soundTestSelectedGroup].active = 0;
                advertise_menu_sequence_control_menu_control.state = 1;
                SE_Call(0x8009, 0, 0, 0);
                advertise_reset_two_pvs_pointer_table.state10->hints = 0;
            }
        }
    else
      if (playerPressedButtons[0] & menuConfirmButtonMask)
    {
            BGM_ReplaceAndRestart(SoundTestGetTrackName(soundTestSelectedGroup, advertise_reset_two_pvs_pointer_table.state10->groups[soundTestSelectedGroup].selected));
            advertise_menu_states_private_sound_panel.playing = 1;
            soundTestTrackPlaying = 1;
            advertise_menu_sequence_control_menu_control.state = 7;
        }
    else
      if (playerPressedButtons[0] & 0x10)
    {
            --advertise_reset_two_pvs_pointer_table.state10->groups[soundTestSelectedGroup].selected;
            if (advertise_reset_two_pvs_pointer_table.state10->groups[soundTestSelectedGroup].selected < 0)
                advertise_reset_two_pvs_pointer_table.state10->groups[soundTestSelectedGroup].selected = 0;
            else
                SE_Call(0x8000, 0, 0, 0);
        }
    else
      if (playerPressedButtons[0] & 0x20)
    {
            ++advertise_reset_two_pvs_pointer_table.state10->groups[soundTestSelectedGroup].selected;
            if (advertise_reset_two_pvs_pointer_table.state10->groups[soundTestSelectedGroup].selected >= advertise_reset_two_pvs_pointer_table.state10->groups[soundTestSelectedGroup].count)
                advertise_reset_two_pvs_pointer_table.state10->groups[soundTestSelectedGroup].selected = advertise_reset_two_pvs_pointer_table.state10->groups[soundTestSelectedGroup].count - 1;
            else
                SE_Call(0x8000, 0, 0, 0);
        }
        break;

    case 7:
        if ((playerPressedButtons[0] & menuCancelButtonMask) || SoundTestIsPlaybackFinished())
            if (soundTestTrackPlaying)
    {
                soundTestTrackPlaying = 0;
                BGM_Stop();
                advertise_menu_states_private_sound_panel.playing = 0;
                advertise_menu_sequence_control_menu_control.state = 6;
            }
        break;

    case 8:
        if (!advertise_reset_two_pvs_pointer_table.state10->busy)
    {
            KartBuildModeMenu();
            KartActivateModeOption(2);
            advertise_menu_sequence_control_menu_control.mode = 1;
        }
        break;

  }

    return 0;
}

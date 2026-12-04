#include <include/menu/advertise/menu_states_private.h>

void AdvertiseOpenTvSetting(void)
{
    AdvertiseSetScreenResources(9);
    advertise_menu_sequence_control_menu_control.state = 0;
}

void AdvertiseCloseTvSetting(void)
{
    advertise_reset_two_pvs_pointer_table.state09->active = 0;
    advertise_reset_two_pvs_pointer_table.state09->state = 0;
    advertise_reset_two_pvs_pointer_table.state09->inputEnabled = 0;
}

int AdvertiseControlTvSetting(void)
{
    switch (advertise_menu_sequence_control_menu_control.state)
  {
    case 0:
        advertise_reset_two_pvs_pointer_table.state09->active = 1;
        advertise_reset_two_pvs_pointer_table.state09->show = 1;
        advertise_menu_sequence_control_menu_control.state = 1;
        switch ((s8)sa2GameState.mode)
    {
        case 2:
            advertise_reset_two_pvs_pointer_table.state09->selected = 1;
            break;

        default:
            advertise_reset_two_pvs_pointer_table.state09->selected = 2;
            break;

    }

        break;

    case 1:
        if (!advertise_reset_two_pvs_pointer_table.state09->busy)
    {
            advertise_reset_two_pvs_pointer_table.state09->command = 1;
            advertise_menu_sequence_control_menu_control.state = 2;
        }
        break;

    case 2:
        if (!advertise_reset_two_pvs_pointer_table.state09->busy)
    {
            advertise_reset_two_pvs_pointer_table.state09->ready = 1;
            advertise_reset_two_pvs_pointer_table.state09->inputEnabled = 1;
            advertise_menu_sequence_control_menu_control.state = 3;
        }
        break;

    case 3:
        if (playerPressedButtons[0] & menuCancelButtonMask)
    {
            AdvertiseCloseTvSetting();
            advertise_menu_sequence_control_menu_control.state = 7;
            SE_Call(0x8009, 0, 0, 0);
        }
    else
      if (playerPressedButtons[0] & 0x40)
    {
            --advertise_reset_two_pvs_pointer_table.state09->selected;
            if (advertise_reset_two_pvs_pointer_table.state09->selected < 0)
                advertise_reset_two_pvs_pointer_table.state09->selected = 0;
            else
                SE_Call(0x8000, 0, 0, 0);
        }
    else
      if (playerPressedButtons[0] & 0x80)
    {
            ++advertise_reset_two_pvs_pointer_table.state09->selected;
            if (advertise_reset_two_pvs_pointer_table.state09->selected > 2)
                advertise_reset_two_pvs_pointer_table.state09->selected = 2;
            else
                SE_Call(0x8000, 0, 0, 0);
        }
    else
      if (playerPressedButtons[0] & menuConfirmButtonMask)
    {
            switch (advertise_reset_two_pvs_pointer_table.state09->selected)
      {
            case 0:
                advertise_menu_sequence_control_menu_control.state = 4;
                AdvertiseCloseTvSetting();
                SE_Call(0x8001, 0, 0, 0);
                break;

            case 1:
                sa2GameState.mode = 2;
                AdvertiseCloseTvSetting();
                advertise_menu_sequence_control_menu_control.state = 8;
                break;

            case 2:
                sa2GameState.mode = 1;
                AdvertiseCloseTvSetting();
                advertise_menu_sequence_control_menu_control.state = 8;
                break;

      }

    }
        break;

    case 7:
        if (!advertise_reset_two_pvs_pointer_table.state09->busy)
    {
            if (sa2GameState.transition)
                return 1;
            AdvertiseOpenOptions();
            advertise_menu_sequence_control_menu_control.mode = 6;
        }
        break;

    case 8:
        if (!advertise_reset_two_pvs_pointer_table.state09->busy)
    {
            AdvertiseTitleModeHook((s8)sa2GameState.mode);
            if (sa2GameState.transition)
                return 1;
            AdvertiseOpenOptions();
            advertise_menu_sequence_control_menu_control.mode = 6;
        }
        break;

    case 4:
        if (!advertise_reset_two_pvs_pointer_table.state09->busy)
    {
            advertise_reset_two_pvs_pointer_table.state09->active = 1;
            advertise_reset_two_pvs_pointer_table.state09->message = 1;
            advertise_reset_two_pvs_pointer_table.state09->countdown = 300;
            advertise_menu_sequence_control_menu_control.state = 5;
            AdvertiseTitleModeHook(1);
        }
        break;

    case 5:
        if (!advertise_reset_two_pvs_pointer_table.state09->busy)
    {
            --advertise_reset_two_pvs_pointer_table.state09->countdown;
            if ((advertise_reset_two_pvs_pointer_table.state09->countdown % 60) == 59)
                SE_Call(0x8009, 0, 0, 0);
            if (!advertise_reset_two_pvs_pointer_table.state09->countdown)
      {
                advertise_menu_sequence_control_menu_control.state = 6;
                advertise_reset_two_pvs_pointer_table.state09->active = 0;
            }
        }
        break;

    case 6:
        if (!advertise_reset_two_pvs_pointer_table.state09->busy)
    {
            advertise_menu_sequence_control_menu_control.state = 0;
            AdvertiseTitleModeHook((s8)sa2GameState.mode);
        }
        break;

  }

    return 0;
}

#include "assets/advertiseD/download.inc"

#include <include/menu/advertise/menu_states_private.h>
#include <include/menu/advertise/menu_framework_api.h>

typedef struct DownloadSettings { s32 value; } DownloadSettings;
size_assert(DownloadSettings, 4);
DownloadSettings AdvertiseDownloadDownloadSettings_02 = {
ASSET_AdvertiseDownloadDownloadSettings_02
};
char advertise_download_exec_name[] = {
ASSET_advertise_download_exec_name
};
MenuRecord10 AdvertiseDownloadMenuRecord10;
task *AdvertiseDownloadTaskPointer;
DownloadSettings AdvertiseDownloadDownloadSettings_01;

void ResetDownloadMenu(void);
void DownloadClearResources(void);

void downloadExec(task *tp) { }

void downloadExec_Display(task *tp) { }

void DownloadMenuDest(task *tp) { DownloadClearResources(); }

void CreateDownloadMenu(void)
{
    register task *tp;
    tp = CreateElementalTask(2, LEV_2, downloadExec, advertise_download_exec_name);
    tp->disp = downloadExec_Display;
    tp->dest = DownloadMenuDest;
    AdvertiseDownloadTaskPointer = tp;
    {
        unsigned int remaining;
        unsigned char *cursor;
        cursor = (unsigned char *)&AdvertiseDownloadMenuRecord10;
        remaining = sizeof(AdvertiseDownloadMenuRecord10);
        while (remaining != 0) {
            *cursor = 0;
            ++cursor;
            --remaining;
        }
    }
    ResetDownloadMenu();
}

void ResetDownloadMenu(void)
{
    unsigned int remaining;
    unsigned char *cursor;
    int loaded;
    loaded = AdvertiseDownloadMenuRecord10.resourcesLoaded;
    cursor = (unsigned char *)&AdvertiseDownloadMenuRecord10;
    remaining = sizeof(AdvertiseDownloadMenuRecord10);
    while (remaining != 0) {
        *cursor = 0;
        ++cursor;
        --remaining;
    }
    AdvertiseDownloadDownloadSettings_01 = AdvertiseDownloadDownloadSettings_02;
    AdvertiseDownloadMenuRecord10.resourcesLoaded = loaded;
}

void DownloadPrepareResources(void)
{
    if (AdvertiseDownloadMenuRecord10.resourcesLoaded == 0) {
        AdvertiseDownloadMenuRecord10.resourcesLoaded = 0;
    }
}

void DownloadClearResources(void)
{
    if (AdvertiseDownloadMenuRecord10.resourcesLoaded != 0) {
        AdvertiseDownloadMenuRecord10.resourcesLoaded = 0;
    }
}

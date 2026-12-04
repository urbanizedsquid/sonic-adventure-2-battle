#ifndef CHAO_AL_STAGE_LIFECYCLE_H
#define CHAO_AL_STAGE_LIFECYCLE_H

int AL_IsStageChanging(void);

#define AL_DEFINE_STAGE_PROLOG(message, work, level, master, taskName, afterCreate) \
    void _prolog(void)                                                            \
    {                                                                             \
        OSReport(message);                                                        \
        CreateElementalTask(work, level, master, taskName);                        \
        afterCreate;                                                              \
    }

#define AL_DEFINE_STAGE_EPILOG(message, afterReport) \
    void _epilog(void)                              \
    {                                               \
        OSReport(message);                          \
        afterReport;                                \
    }

#define AL_DEFINE_GARDEN_MASTER_DESTROY(callback, resource)    \
    void callback(task *tp)                                    \
    {                                                          \
        SE_Stop_All();                                         \
        BGM_Stop();                                         \
        ReleaseTextureResourceGroups(al_common_texture_archives, al_effect_texture_list_groups);     \
        AL_FreeStageTextureCategory(1);                        \
        set_end();                                         \
        if (resource) {                                        \
            FreeResourceBuffer(resource);                             \
            resource = 0;                                      \
        }                                                      \
        DestroyLandManagerTask();                                         \
    }

#endif

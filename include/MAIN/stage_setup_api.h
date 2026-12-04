#ifndef MAIN_STAGE_SETUP_API_H
#define MAIN_STAGE_SETUP_API_H
#include <include/MAIN/set_manager.h>
#include <samt/sonic/texture.h>
#include <samt/sonic/path.h>
#include <samt/sonic/light.h>
#include <samt/sonic/sound.h>

/* Existing canonical stg14 startup contracts, factored unchanged for reuse. */
void LoadTextureResourceGroups(TEX_PVMTABLE *,NJS_TEXLIST ***);
void CheckTextureResourceGroupsLoaded(TEX_PVMTABLE *,NJS_TEXLIST ***);
void ReleaseTextureResourceGroups(TEX_PVMTABLE *,NJS_TEXLIST ***);
OBJ_EDITTABLE *set_read_stage(const char *,s32);
s32 set_start(OBJ_ITEMTABLE *,OBJ_EDITTABLE *);
s32 set_end(void);
s32 DestroyLandManagerTask(void);
void LoadStageCameraArchive(void);
void CreateParticleCoreTask(void);
void DeleteParticleCoreTask(void);
void FreeResourceBuffer(void *);
void SetCameraCollisionSecondPoint(f32,f32,f32);
void njCnkSetDirectLightIntensity(f32,f32);
void njCnkSetDirectLightColor(f32,f32,f32);
void SetLightRecord(u32,LIGHT *);
void SetPlayerLightIndex(s32,s32);
void SetDefaultPlayerLightIndex(s32);
void SetDefaultObjectLightIndex(s32);
void BGM_SetVolume(s32);
void StgPlayMusic(const char *);
int path_create_manager(PATH_TAG **);
int CreatePlayerFallDeathTask(PL_KILLCOLLI *);
void SoundLoadMenuBank(const char *,const SE_ENTRY *);
#include <MAIN/message_widget_create_api.h>
#endif

#ifndef ETERNAL_ENGINE_2P_SCENE_H
#define ETERNAL_ENGINE_2P_SCENE_H

#include <STAGE/eternal_engine_2p/platform.h>

void _prolog(void);
void _epilog(void);
void EternalEngine2PInitialize(void);
void EternalEngine2PExit(void);
void EternalEngine2PManager(task *);
void BgExec(task *tp);
void EternalEngine2PDest(task *tp);
void BgExec_Display(task *tp);

void StageSceneInitHook(void);
void StageSceneExitHook(void);

extern char eternal_engine_2p_stage_stg29_light_bin_name[];
extern void CreatePlayerFallDeathTask(void *);
extern unsigned char eternal_engine_2p_stage_scene_setup_characters_02[];
extern void late_InitLandDraw(int, void *);
extern void SetCameraCollisionSecondPoint(float, float, float);
extern char eternal_engine_2p_stage_stg29_fog_bin_name[];
extern unsigned char eternal_engine_2p_stage_scene_setup_characters_01[];
extern struct _OBJ_ITEMTABLE eternal_engine_2p_set_object_table_placement_catalog;
extern void SetDefaultPlayerLightIndex(int);
extern unsigned char eternal_engine_2p_stage_boss_03_adx_name[];
extern unsigned char green_forest_stage_main_sound_entry[];
extern void *set_read_stage(int, int);
extern void LoadStageCameraArchive(void);
extern unsigned char eternal_engine_2p_stage_bgexec_name[];
extern void CreateParticleCoreTask(void);
extern NJS_TEXLIST ** eternal_engine_2p_object_meshes_texture_list_table_02[];
extern void path_create_manager(void *);
extern void CheckTextureResourceGroupsLoaded(void *, void *);
extern void LoadTextureResourceGroups(struct pvmtable *, struct njtexlist ***);
extern void SoundLoadMenuBank(void *, void *);
extern char eternal_engine_2p_stage_mh0029_name[];
extern void gjSetBackColor(unsigned int, unsigned int, unsigned int);
extern void SetLightRecord(unsigned long, struct light *);
extern TEX_PVMTABLE EternalEngine2pStageSceneTextureArchives[];
extern void SetPlayerLightIndex(int, int);
extern void SetDefaultObjectLightIndex(int);
extern void *stage_scene_word_state;
extern GC_FOG_DATA stage_scene_block_state[];
extern unsigned char eternal_engine_2p_land_archive_land_table[];
extern NJS_TEXLIST ** eternal_engine_2p_stage_scene_setup_texture_list_table_02[];
extern unsigned char eternal_engine_2p_stage_se_ac_gf_mlt_name[];
extern void StgPlayMusic(void *);
extern void set_start(void *, void *);
extern void BGM_SetVolume(int);
extern void DamegeRingScatter(s32);
extern LIGHT eternal_engine_2p_stage_scene_setup_lighting_values[];
extern TEX_PVMTABLE eternal_engine_2p_stage_scene_setup_texture_archives[];
extern void FreeResourceBuffer(void *);
extern void DestroyLandManagerTask(void);
extern void ReleaseTextureResourceGroups(void *, void *);
extern void DeleteParticleCoreTask(void);
extern void set_end(void);
extern int eternalengine_2p_vertex_integer_value_4;
extern NJS_CNK_OBJECT eternal_engine_2p_vertex_object_01;
extern float eternal_engine_2p_bg_exec_display_translation_y;
extern int eternalengine_2p_vertex_integer_value_3;
extern NJS_TEXLIST eternal_engine_2p_vertex_texture_list_02[];
extern NJS_TEXLIST eternal_engine_2p_vertex_texture_list_03[];
extern int eternalengine_2p_vertex_integer_value_2;
extern float eternal_engine_2p_bg_exec_display_scale_xz;
extern NJS_TEXLIST eternal_engine_2p_vertex_texture_list_04[];
extern int eternalengine_2p_vertex_integer_value;
extern NJS_CNK_OBJECT eternal_engine_2p_vertex_object_03[];
extern NJS_CNK_OBJECT eternal_engine_2p_vertex_object_02;

extern float sqrtf(float);

#endif

#include <MAIN/stage_effect_callback_types.h>
#include <MAIN/stage_setup_api.h>
#ifndef COMMON_STG14_STAGE_H
#define COMMON_STG14_STAGE_H
#include <common/trail_buffer_types.h>
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/sonic/land.h>
#include <samt/sonic/path.h>
#include <samt/sonic/light.h>
#include <samt/sonic/texture.h>
#include <samt/sonic/sound.h>
#ifndef __cdecl
#define __cdecl
#endif
#include <samt/sonic/set.h>
#include <MAIN/player_object_callbacks.h>
#include <OBJECT/fog_data_gc.h>
#include <stddef.h>

typedef struct LandPaletteRow {
    u32 key;
    u32 value;
} LandPaletteRow;
size_assert(task,0x50);
size_assert(taskwk,0x30);
size_assert(NJS_POINT3,12);
size_assert(LIGHT,32);
size_assert(TEX_PVMTABLE,8);
size_assert(LandPaletteRow,8);
size_assert(OBJ_ITEMTABLE,8);
size_assert(PL_KILLCOLLI,8);
size_assert(GC_FOG_DATA,528);
size_assert(SE_ENTRY,8);
size_assert(SE_TBL,8);
size_assert(Sa2GameState,0xF0);
static_assert(sizeof(s8)==1 && sizeof(s16)==2 && sizeof(s32)==4 && sizeof(u32)==4 && sizeof(f32)==4 && sizeof(void*)==4);
static_assert(offsetof(task,disp)==0x14 && offsetof(task,dest)==0x18);
static_assert(offsetof(taskwk,pos)==0x14);
static_assert(offsetof(NJS_POINT3,x)==0 && offsetof(NJS_POINT3,y)==4 && offsetof(NJS_POINT3,z)==8);
static_assert(offsetof(Sa2GameState,demoMode)==0 && offsetof(Sa2GameState,TWO_PLAYER)==0x1E && offsetof(Sa2GameState,stageFrameCount)==0x7C);
static_assert(offsetof(SE_ENTRY,entry_num)==0 && offsetof(SE_ENTRY,se_tbl)==4);
static_assert(offsetof(OBJ_ITEMTABLE,slCount)==0 && offsetof(OBJ_ITEMTABLE,pObjItemEntry)==4);
static_assert(offsetof(LandPaletteRow,key)==0 && offsetof(LandPaletteRow,value)==4);
static_assert(offsetof(PlayerObjectCallbacks,callback00)==0 && offsetof(PlayerObjectCallbacks,callback08)==8);

extern OBJ_LANDTABLE radical_highway_sdk_scene_assets_land_table;
extern TEX_PVMTABLE radical_highway_stage_texture_registrations_texture_archive_table[5];
extern TEX_PVMTABLE radical_highway_stage_texture_archive_table[2];
extern NJS_TEXLIST **radical_highway_stage_texture_registrations_texture_lists_2[49];
extern NJS_TEXLIST **radical_highway_highway_background_assets_texture_lists_2[2];
/* This real eight-byte SET header spans the four-byte split symbol and
 * its following word. Both remain in the unchanged complete Original owner. */
extern OBJ_ITEMTABLE radical_highway_stage_set_object_table;
extern PATH_TAG *radical_highway_stage_lifecycle_route_table[17];
extern PL_KILLCOLLI radical_highway_stage_resources_kill_collision_regions[17];
extern LIGHT radical_highway_stage_lighting_2[2];
extern LandPaletteRow radical_highway_stage_lifecycle_land_palette_row_records[9];
extern NJS_POINT3 radical_highway_stage_points_18;
extern NJS_POINT3 radical_highway_stage_points_19;
extern char radical_highway_highway_bmp_text[12];
extern char radical_highway_stg14_light_bin_filename[16];
extern char radical_highway_bgm_start_text[9];
extern char radical_highway_r_hwy_adx_filename[10];
extern char radical_highway_t9_shado_adx_filename[13];
extern char radical_highway_bg_exec_text[7];
extern char radical_highway_stg14_fog_bin_filename[14];
extern char radical_highway_mh0014_label[7];
extern char radical_highway_se_ac_rh_mlt_text[13];
extern const SE_TBL radical_highway_stage_lifecycle_sound_table[9];
extern OBJ_EDITTABLE *radical_highway_highway_stage_runtime_state_word_state_2;
extern task *radical_highway_highway_stage_runtime_state_task;
extern s32 radical_highway_highway_stage_runtime_state_signed_words_2;
extern GC_FOG_DATA radical_highway_stage_lifecycle_fog_data;

void late_InitLandDraw(int,OBJ_LANDTABLE *);
s32 LoadLandMaskBitmap(const char *,const LandPaletteRow *,const NJS_POINT3 *,const NJS_POINT3 *);
int LoadStageLightRecords(const char *);
void RegisterStagePlayerMotions(void);
void PlayerMotionShutdown(void);
void FreeStageDialogBanks(void);
void CreateFogManager(const char *,GC_FOG_DATA *);
s32 LoadStageDialogBanks(const char *);
void FogGCManagerFree(void);
void njEnableFog(void);
void njDisableFog(void);
void gjSetFog(void);
s8 SE_CallAtPoint(s32,const void *,s32,s16,const NJS_POINT3 *);
void BgmStart(task *);
void BgExec_Display(task *);
void BgExec_Destroy(task *);
void DamegeRingScatter(s32);
void HUDItemIconAdd(s32,s32);
AL_TRAIL_BUFFER *AL_TrailReservePoints(void *,s32);
void DrawStageTrailRibbon(void *,AL_TRAIL_BUFFER *,NJS_VECTOR *);
void AL_TrailFree(void *,AL_TRAIL_BUFFER *);
void RadicalHighwayInit(void);
void RadicalHighwayExit(void);
void RadicalHighwayStageMain(task *);
void BgExec(task *);
#endif

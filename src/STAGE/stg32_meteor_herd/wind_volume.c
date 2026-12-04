/** Meteor Herd wind volumes that lift nearby players. */
#include <samt/core.h>
#include <samt/sonic/task.h>

#include <samt/core.h>
#include <samt/sonic/task.h>
extern int32_t CheckRangeOut(task *tp);
extern void WindVolumeExec(task *);
void WindVolumeDestroy(task *);
void WindVolumeDisplay(task *);
void ObjectWind(task *tp)
{
    if (CheckRangeOut(tp))
        return;
    tp->exec = WindVolumeExec;
    tp->dest = WindVolumeDestroy;
    tp->disp = WindVolumeDisplay;
}

void ObjectWind2(task *tp)
{
    taskwk *twp = tp->twp;
    if (CheckRangeOut(tp))
        return;
    tp->exec = WindVolumeExec;
    tp->dest = WindVolumeDestroy;
    tp->disp = WindVolumeDisplay;
    twp->smode = 1;
}


void WindVolumeDestroy(task *tp)
{
}

void WindVolumeDisplay(task *tp)
{
}

#include <MAIN/player_path_state_local.h>
#include <MAIN/rumble_api.h>
#include <samt/ninja/njmatrix.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/player.h>
#include <stddef.h>

static_assert(sizeof(CCL_INFO) == 0x30);
static_assert(offsetof(CCL_INFO, b) == 0x18);
extern CCL_INFO MeteorHerdMaterialUvProgramCollisionShapes;
extern f32 MeteorHerdMaterialUvProgramFloatValue_06;
extern u32 MeteorHerdMaterialUvProgramUnsignedWord_03;
extern f32 MeteorHerdWindVolumeFloatValue_01;
extern f32 MeteorHerdWindVolumeFloatValue_02;

s32 CheckRangeOut(task *tp);
f32 fabsf(f32 value);

s32 IsPointInWindVolume(taskwk *work, const NJS_POINT3 *point)
{
    NJS_POINT3 local;

    njPushMatrixEx();
    njUnitMatrix(NULL);
    njRotateY(NULL, -work->ang.y);
    njTranslate(NULL, -work->pos.x, -work->pos.y, -work->pos.z);
    njCalcPoint(NULL, point, &local);
    njPopMatrix(1);

    if (work->smode == 0) {
        if (fabsf(local.x) < work->scl.x && fabsf(local.z) < work->scl.z) {
            f32 relativeHeight = local.y - MeteorHerdMaterialUvProgramCollisionShapes.b;
            if (relativeHeight < 0.0f)
                return 1;
        }
    } else {
        if (fabsf(local.x) < work->scl.x && fabsf(local.y) < work->scl.y &&
            fabsf(local.z) < work->scl.z)
            return 1;
    }
    return 0;
}

/** Applies upward force to players caught in the wind and briefly continues after they leave the volume. */
void WindVolumeExec(task *tp)
{
    taskwk *work = tp->twp;

    if (CheckRangeOut(tp))
        return;

    if (IsPointInWindVolume(work, &playertwp[0]->pos) && playermwp[0]->spd.y <= 1.0f) {
        if (!work->wtimer)
            SetPlayerRumble(0, 2, 38, 1);
        work->wtimer = (u16)MeteorHerdMaterialUvProgramUnsignedWord_03;
    }
    if (work->wtimer) {
        SetPlayerUpdraft(0, MeteorHerdWindVolumeFloatValue_01,
                         MeteorHerdMaterialUvProgramFloatValue_06,
                         MeteorHerdWindVolumeFloatValue_02);
        --work->wtimer;
    }

    if (playertwp[1]) {
        if (IsPointInWindVolume(work, &playertwp[1]->pos) && playermwp[1]->spd.y <= 1.0f) {
            /* Both rumble checks use the first player's timer. */
            if (!work->wtimer)
                SetPlayerRumble(1, 2, 38, 1);
            work->btimer = (u8)MeteorHerdMaterialUvProgramUnsignedWord_03;
        }
        if (work->btimer) {
            SetPlayerUpdraft(1, MeteorHerdWindVolumeFloatValue_01,
                             MeteorHerdMaterialUvProgramFloatValue_06,
                             MeteorHerdWindVolumeFloatValue_02);
            --work->btimer;
        }
    }
}

#include "assets/stg32D/space_chunk_models.inc"

#include "samt/core.h"
#include <samt/sonic/texture.h>
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

#include "OBJECT/chunk_geometry.h"
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[114];
    Uint32 end;
} CnkDiffuseStream114;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[944];
    Uint32 end;
} CnkDiffuseStream944;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[415];
    Uint32 end;
} CnkDiffuseStream415;
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream114[(sizeof(CnkDiffuseStream114) == 1836) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream944[(sizeof(CnkDiffuseStream944) == 15116) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream415[(sizeof(CnkDiffuseStream415) == 6652) ? 1 : -1];
extern char meteor_herd_space_chunk_models_space128_3_texture_name[11];
extern char meteor_herd_space_chunk_models_space128_9_texture_name_01[11];
extern char meteor_herd_space_chunk_models_space256_1_texture_name_01[11];
extern char meteor_herd_space_chunk_models_space32_4_texture_name_01[10];
extern char meteor_herd_space_chunk_models_space32_7_texture_name_01[10];
extern char meteor_herd_space_chunk_models_space512_1_texture_name_01[11];
extern char meteor_herd_space_chunk_models_space64_18_texture_name_01[11];
extern char meteor_herd_space_chunk_models_space64_19_texture_name_01[11];
extern char meteor_herd_space_chunk_models_space64_20_texture_name_01[11];
extern char meteor_herd_space_chunk_models_spacenbg128_texture_name_01[12];
extern char meteor_herd_space_chunk_models_spacenbg64_texture_name_01[11];
extern char meteor_herd_space_chunk_models_tx_danger001_name[13];
extern char meteor_herd_space_chunk_models_tx_danger002_name[13];
extern char meteor_herd_space_chunk_models_tx_danger003_name[13];
extern char meteor_herd_space_chunk_models_tx_danger004_name[13];
extern char meteor_herd_space_chunk_models_tx_danger005_name[13];
extern char meteor_herd_space_chunk_models_tx_danger006_name[13];
extern char meteor_herd_space_chunk_models_tx_danger007_name[13];
extern char meteor_herd_space_chunk_models_tx_danger008_name[13];
extern char meteor_herd_space_chunk_models_tx_danger009_name[13];
extern char meteor_herd_space_chunk_models_tx_danger010_name[13];
extern char meteor_herd_space_chunk_models_tx_danger011_name[13];
extern char meteor_herd_space_chunk_models_tx_danger012_name[13];
extern char meteor_herd_space_chunk_models_tx_danger013_name[13];
extern NJS_TEXNAME Bgtex32TextureNames[24];
extern NJS_TEXLIST Bgtex32Textures;
extern char meteor_herd_space_chunk_models_spacenbg64_texture_name_02[11];
extern NJS_TEXNAME meteor_herd_space_chunk_models_01_texture_names[1];
extern NJS_TEXLIST meteor_herd_space_chunk_models_texture_list_01;
extern Sint16 meteor_herd_space_chunk_models_01_polygon_list[834];
extern CnkDiffuseStream114 meteor_herd_space_chunk_models_vertex_commands_01;
extern NJS_CNK_MODEL meteor_herd_space_chunk_models_01_model;
extern NJS_CNK_OBJECT meteor_herd_space_chunk_models_object_01;
extern char meteor_herd_space_chunk_models_spacenbg128_texture_name_02[12];
extern NJS_TEXNAME meteor_herd_space_chunk_models_02_texture_names[2];
extern NJS_TEXLIST meteor_herd_space_chunk_models_texture_list_02;
extern Sint16 meteor_herd_space_chunk_models_02_polygon_list[836];
extern CnkDiffuseStream114 meteor_herd_space_chunk_models_vertex_commands_02;
extern NJS_CNK_MODEL meteor_herd_space_chunk_models_02_model;
extern NJS_CNK_OBJECT meteor_herd_space_chunk_models_object_02;
extern char meteor_herd_space_chunk_models_et64_3_name[7];
extern char meteor_herd_space_chunk_models_space128_17_name[12];
extern char meteor_herd_space_chunk_models_space128_2_name[11];
extern char meteor_herd_space_chunk_models_space128_3_name[11];
extern char meteor_herd_space_chunk_models_space128_4_name[11];
extern char meteor_herd_space_chunk_models_space128_7_name[11];
extern char meteor_herd_space_chunk_models_space128_9_texture_name_02[11];
extern char meteor_herd_space_chunk_models_space256_1_texture_name_02[11];
extern char meteor_herd_space_chunk_models_space256_7_name[11];
extern char meteor_herd_space_chunk_models_space32_4_texture_name_02[10];
extern char meteor_herd_space_chunk_models_space32_7_texture_name_02[10];
extern char meteor_herd_space_chunk_models_space512_1_texture_name_02[11];
extern char meteor_herd_space_chunk_models_space512_2_name[11];
extern char meteor_herd_space_chunk_models_space64_18_texture_name_02[11];
extern char meteor_herd_space_chunk_models_space64_19_texture_name_02[11];
extern char meteor_herd_space_chunk_models_space64_20_texture_name_02[11];
extern char meteor_herd_space_chunk_models_space64_9_name[10];
extern NJS_TEXNAME meteor_herd_space_chunk_models_03_texture_names[17];
extern NJS_TEXLIST meteor_herd_space_chunk_models_texture_list_03;
extern Sint16 meteor_herd_space_chunk_models_03_polygon_list[4052];
extern CnkDiffuseStream944 meteor_herd_space_chunk_models_vertex_commands_03;
extern NJS_CNK_MODEL meteor_herd_space_chunk_models_03_model;
extern NJS_CNK_OBJECT meteor_herd_space_chunk_models_object_03;
extern char meteor_herd_space_chunk_models_meteo128_3_name[11];
extern NJS_TEXNAME meteor_herd_space_chunk_models_04_texture_names[1];
extern NJS_TEXLIST meteor_herd_space_chunk_models_texture_list_04;
extern Sint16 meteor_herd_space_chunk_models_04_polygon_list[2768];
extern CnkDiffuseStream415 meteor_herd_space_chunk_models_vertex_commands_04;
extern NJS_CNK_MODEL meteor_herd_space_chunk_models_04_model;
extern NJS_CNK_OBJECT meteor_herd_space_chunk_models_object_04;

char meteor_herd_space_chunk_models_space128_9_texture_name_01[11] __attribute__((aligned(4))) =
    "SPACE128_9";

char meteor_herd_space_chunk_models_space256_1_texture_name_01[11] __attribute__((aligned(4))) =
    "SPACE256_1";

char meteor_herd_space_chunk_models_space32_4_texture_name_01[10] __attribute__((aligned(4))) =
    "SPACE32_4";

char meteor_herd_space_chunk_models_space32_7_texture_name_01[10] __attribute__((aligned(4))) =
    "SPACE32_7";

char meteor_herd_space_chunk_models_space512_1_texture_name_01[11] __attribute__((aligned(4))) =
    "SPACE512_1";

char meteor_herd_space_chunk_models_space64_18_texture_name_01[11] __attribute__((aligned(4))) =
    "SPACE64_18";

char meteor_herd_space_chunk_models_space64_19_texture_name_01[11] __attribute__((aligned(4))) =
    "SPACE64_19";

char meteor_herd_space_chunk_models_space64_20_texture_name_01[11] __attribute__((aligned(4))) =
    "SPACE64_20";

char meteor_herd_space_chunk_models_spacenbg128_texture_name_01[12] __attribute__((aligned(4))) =
    "SPACENBG128";

char meteor_herd_space_chunk_models_spacenbg64_texture_name_01[11] __attribute__((aligned(4))) =
    "SPACENBG64";

char meteor_herd_space_chunk_models_tx_danger001_name[13] __attribute__((aligned(4))) =
    "tx_danger001";

char meteor_herd_space_chunk_models_tx_danger002_name[13] __attribute__((aligned(4))) =
    "tx_danger002";

char meteor_herd_space_chunk_models_tx_danger003_name[13] __attribute__((aligned(4))) =
    "tx_danger003";

char meteor_herd_space_chunk_models_tx_danger004_name[13] __attribute__((aligned(4))) =
    "tx_danger004";

char meteor_herd_space_chunk_models_tx_danger005_name[13] __attribute__((aligned(4))) =
    "tx_danger005";

char meteor_herd_space_chunk_models_tx_danger006_name[13] __attribute__((aligned(4))) =
    "tx_danger006";

char meteor_herd_space_chunk_models_tx_danger007_name[13] __attribute__((aligned(4))) =
    "tx_danger007";

char meteor_herd_space_chunk_models_tx_danger008_name[13] __attribute__((aligned(4))) =
    "tx_danger008";

char meteor_herd_space_chunk_models_tx_danger009_name[13] __attribute__((aligned(4))) =
    "tx_danger009";

char meteor_herd_space_chunk_models_tx_danger010_name[13] __attribute__((aligned(4))) =
    "tx_danger010";

char meteor_herd_space_chunk_models_tx_danger011_name[13] __attribute__((aligned(4))) =
    "tx_danger011";

char meteor_herd_space_chunk_models_tx_danger012_name[13] __attribute__((aligned(4))) =
    "tx_danger012";

char meteor_herd_space_chunk_models_tx_danger013_name[13] __attribute__((aligned(4))) =
    "tx_danger013";

NJS_TEXNAME Bgtex32TextureNames[24] = {
#include "assets/stg32D/Bgtex32TextureNames.inc"
    {Bgtex32TextureNames_fields_0(meteor_herd_space_chunk_models_space128_3_texture_name)},
    {Bgtex32TextureNames_fields_1(meteor_herd_space_chunk_models_space128_9_texture_name_01)},
    {Bgtex32TextureNames_fields_2(meteor_herd_space_chunk_models_space256_1_texture_name_01)},
    {Bgtex32TextureNames_fields_3(meteor_herd_space_chunk_models_space32_4_texture_name_01)},
    {Bgtex32TextureNames_fields_4(meteor_herd_space_chunk_models_space32_7_texture_name_01)},
    {Bgtex32TextureNames_fields_5(meteor_herd_space_chunk_models_space512_1_texture_name_01)},
    {Bgtex32TextureNames_fields_6(meteor_herd_space_chunk_models_space64_18_texture_name_01)},
    {Bgtex32TextureNames_fields_7(meteor_herd_space_chunk_models_space64_19_texture_name_01)},
    {Bgtex32TextureNames_fields_8(meteor_herd_space_chunk_models_space64_20_texture_name_01)},
    {Bgtex32TextureNames_fields_9(meteor_herd_space_chunk_models_spacenbg128_texture_name_01)},
    {Bgtex32TextureNames_fields_10(meteor_herd_space_chunk_models_spacenbg64_texture_name_01)},
    {Bgtex32TextureNames_fields_11(meteor_herd_space_chunk_models_tx_danger001_name)},
    {Bgtex32TextureNames_fields_12(meteor_herd_space_chunk_models_tx_danger002_name)},
    {Bgtex32TextureNames_fields_13(meteor_herd_space_chunk_models_tx_danger003_name)},
    {Bgtex32TextureNames_fields_14(meteor_herd_space_chunk_models_tx_danger004_name)},
    {Bgtex32TextureNames_fields_15(meteor_herd_space_chunk_models_tx_danger005_name)},
    {Bgtex32TextureNames_fields_16(meteor_herd_space_chunk_models_tx_danger006_name)},
    {Bgtex32TextureNames_fields_17(meteor_herd_space_chunk_models_tx_danger007_name)},
    {Bgtex32TextureNames_fields_18(meteor_herd_space_chunk_models_tx_danger008_name)},
    {Bgtex32TextureNames_fields_19(meteor_herd_space_chunk_models_tx_danger009_name)},
    {Bgtex32TextureNames_fields_20(meteor_herd_space_chunk_models_tx_danger010_name)},
    {Bgtex32TextureNames_fields_21(meteor_herd_space_chunk_models_tx_danger011_name)},
    {Bgtex32TextureNames_fields_22(meteor_herd_space_chunk_models_tx_danger012_name)},
    {Bgtex32TextureNames_fields_23(meteor_herd_space_chunk_models_tx_danger013_name)},
};

NJS_TEXLIST Bgtex32Textures = {
#include "assets/stg32D/Bgtex32Textures.inc"
    Bgtex32Textures_fields_0(Bgtex32TextureNames)};

char meteor_herd_space_chunk_models_spacenbg64_texture_name_02[11] __attribute__((aligned(4))) =
    "spacenbg64";

NJS_TEXNAME meteor_herd_space_chunk_models_01_texture_names[1] = {
#include "assets/stg32D/meteor_herd_space_chunk_models_01_texture_names.inc"
    {meteor_herd_space_chunk_models_01_texture_names_fields_0(
        meteor_herd_space_chunk_models_spacenbg64_texture_name_02)},
};

NJS_TEXLIST meteor_herd_space_chunk_models_texture_list_01 = {
#include "assets/stg32D/meteor_herd_space_chunk_models_texture_list_01.inc"
    meteor_herd_space_chunk_models_texture_list_01_fields_0(
        meteor_herd_space_chunk_models_01_texture_names)};

Sint16 meteor_herd_space_chunk_models_01_polygon_list[834] = {
    ASSET_lbl_32_data_52E10};

CnkDiffuseStream114 meteor_herd_space_chunk_models_vertex_commands_01 = {
    ASSET_meteor_herd_space_chunk_models_vertex_commands_01};

NJS_CNK_MODEL meteor_herd_space_chunk_models_01_model = {
#include "assets/stg32D/meteor_herd_space_chunk_models_01_model.inc"
    meteor_herd_space_chunk_models_01_model_fields_0(
        (Sint32 *)&meteor_herd_space_chunk_models_vertex_commands_01,
        meteor_herd_space_chunk_models_01_polygon_list)};

NJS_CNK_OBJECT meteor_herd_space_chunk_models_object_01 = {
#include "assets/stg32D/meteor_herd_space_chunk_models_object_01.inc"
    meteor_herd_space_chunk_models_object_01_fields_0(&meteor_herd_space_chunk_models_01_model,
                                                      NULL, NULL)};

char meteor_herd_space_chunk_models_spacenbg128_texture_name_02[12] __attribute__((aligned(4))) =
    "spacenbg128";

NJS_TEXNAME meteor_herd_space_chunk_models_02_texture_names[2] = {
#include "assets/stg32D/meteor_herd_space_chunk_models_02_texture_names.inc"
    {meteor_herd_space_chunk_models_02_texture_names_fields_0(
        meteor_herd_space_chunk_models_spacenbg128_texture_name_02)},
    {meteor_herd_space_chunk_models_02_texture_names_fields_1(
        meteor_herd_space_chunk_models_spacenbg64_texture_name_02)},
};

NJS_TEXLIST meteor_herd_space_chunk_models_texture_list_02 = {
#include "assets/stg32D/meteor_herd_space_chunk_models_texture_list_02.inc"
    meteor_herd_space_chunk_models_texture_list_02_fields_0(
        meteor_herd_space_chunk_models_02_texture_names)};

Sint16 meteor_herd_space_chunk_models_02_polygon_list[836] = {
    ASSET_lbl_32_data_53C3C};

CnkDiffuseStream114 meteor_herd_space_chunk_models_vertex_commands_02 = {
    ASSET_meteor_herd_space_chunk_models_vertex_commands_02};

NJS_CNK_MODEL meteor_herd_space_chunk_models_02_model = {
#include "assets/stg32D/meteor_herd_space_chunk_models_02_model.inc"
    meteor_herd_space_chunk_models_02_model_fields_0(
        (Sint32 *)&meteor_herd_space_chunk_models_vertex_commands_02,
        meteor_herd_space_chunk_models_02_polygon_list)};

NJS_CNK_OBJECT meteor_herd_space_chunk_models_object_02 = {
#include "assets/stg32D/meteor_herd_space_chunk_models_object_02.inc"
    meteor_herd_space_chunk_models_object_02_fields_0(&meteor_herd_space_chunk_models_02_model,
                                                      NULL, NULL)};

char meteor_herd_space_chunk_models_et64_3_name[7] __attribute__((aligned(4))) = "et64_3";

char meteor_herd_space_chunk_models_space128_17_name[12] __attribute__((aligned(4))) =
    "space128_17";

char meteor_herd_space_chunk_models_space128_2_name[11] __attribute__((aligned(4))) = "space128_2";

char meteor_herd_space_chunk_models_space128_3_name[11] __attribute__((aligned(4))) = "space128_3";

char meteor_herd_space_chunk_models_space128_4_name[11] __attribute__((aligned(4))) = "space128_4";

char meteor_herd_space_chunk_models_space128_7_name[11] __attribute__((aligned(4))) = "space128_7";

char meteor_herd_space_chunk_models_space128_9_texture_name_02[11] __attribute__((aligned(4))) =
    "space128_9";

char meteor_herd_space_chunk_models_space256_1_texture_name_02[11] __attribute__((aligned(4))) =
    "space256_1";

char meteor_herd_space_chunk_models_space256_7_name[11] __attribute__((aligned(4))) = "space256_7";

char meteor_herd_space_chunk_models_space32_4_texture_name_02[10] __attribute__((aligned(4))) =
    "space32_4";

char meteor_herd_space_chunk_models_space32_7_texture_name_02[10] __attribute__((aligned(4))) =
    "space32_7";

char meteor_herd_space_chunk_models_space512_1_texture_name_02[11] __attribute__((aligned(4))) =
    "space512_1";

char meteor_herd_space_chunk_models_space512_2_name[11] __attribute__((aligned(4))) = "space512_2";

char meteor_herd_space_chunk_models_space64_18_texture_name_02[11] __attribute__((aligned(4))) =
    "space64_18";

char meteor_herd_space_chunk_models_space64_19_texture_name_02[11] __attribute__((aligned(4))) =
    "space64_19";

char meteor_herd_space_chunk_models_space64_20_texture_name_02[11] __attribute__((aligned(4))) =
    "space64_20";

char meteor_herd_space_chunk_models_space64_9_name[10] __attribute__((aligned(4))) = "space64_9";

NJS_TEXNAME meteor_herd_space_chunk_models_03_texture_names[17] = {
#include "assets/stg32D/meteor_herd_space_chunk_models_03_texture_names.inc"
    {meteor_herd_space_chunk_models_03_texture_names_fields_0(
        meteor_herd_space_chunk_models_et64_3_name)},
    {meteor_herd_space_chunk_models_03_texture_names_fields_1(
        meteor_herd_space_chunk_models_space128_17_name)},
    {meteor_herd_space_chunk_models_03_texture_names_fields_2(
        meteor_herd_space_chunk_models_space128_2_name)},
    {meteor_herd_space_chunk_models_03_texture_names_fields_3(
        meteor_herd_space_chunk_models_space128_3_name)},
    {meteor_herd_space_chunk_models_03_texture_names_fields_4(
        meteor_herd_space_chunk_models_space128_4_name)},
    {meteor_herd_space_chunk_models_03_texture_names_fields_5(
        meteor_herd_space_chunk_models_space128_7_name)},
    {meteor_herd_space_chunk_models_03_texture_names_fields_6(
        meteor_herd_space_chunk_models_space128_9_texture_name_02)},
    {meteor_herd_space_chunk_models_03_texture_names_fields_7(
        meteor_herd_space_chunk_models_space256_1_texture_name_02)},
    {meteor_herd_space_chunk_models_03_texture_names_fields_8(
        meteor_herd_space_chunk_models_space256_7_name)},
    {meteor_herd_space_chunk_models_03_texture_names_fields_9(
        meteor_herd_space_chunk_models_space32_4_texture_name_02)},
    {meteor_herd_space_chunk_models_03_texture_names_fields_10(
        meteor_herd_space_chunk_models_space32_7_texture_name_02)},
    {meteor_herd_space_chunk_models_03_texture_names_fields_11(
        meteor_herd_space_chunk_models_space512_1_texture_name_02)},
    {meteor_herd_space_chunk_models_03_texture_names_fields_12(
        meteor_herd_space_chunk_models_space512_2_name)},
    {meteor_herd_space_chunk_models_03_texture_names_fields_13(
        meteor_herd_space_chunk_models_space64_18_texture_name_02)},
    {meteor_herd_space_chunk_models_03_texture_names_fields_14(
        meteor_herd_space_chunk_models_space64_19_texture_name_02)},
    {meteor_herd_space_chunk_models_03_texture_names_fields_15(
        meteor_herd_space_chunk_models_space64_20_texture_name_02)},
    {meteor_herd_space_chunk_models_03_texture_names_fields_16(
        meteor_herd_space_chunk_models_space64_9_name)},
};

NJS_TEXLIST meteor_herd_space_chunk_models_texture_list_03 = {
#include "assets/stg32D/meteor_herd_space_chunk_models_texture_list_03.inc"
    meteor_herd_space_chunk_models_texture_list_03_fields_0(
        meteor_herd_space_chunk_models_03_texture_names)};

Sint16 meteor_herd_space_chunk_models_03_polygon_list[4052] = {
    ASSET_lbl_32_data_54BDC};

CnkDiffuseStream944 meteor_herd_space_chunk_models_vertex_commands_03 = {
    ASSET_meteor_herd_space_chunk_models_vertex_commands_03};

NJS_CNK_MODEL meteor_herd_space_chunk_models_03_model = {
#include "assets/stg32D/meteor_herd_space_chunk_models_03_model.inc"
    meteor_herd_space_chunk_models_03_model_fields_0(
        (Sint32 *)&meteor_herd_space_chunk_models_vertex_commands_03,
        meteor_herd_space_chunk_models_03_polygon_list)};

NJS_CNK_OBJECT meteor_herd_space_chunk_models_object_03 = {
#include "assets/stg32D/meteor_herd_space_chunk_models_object_03.inc"
    meteor_herd_space_chunk_models_object_03_fields_0(&meteor_herd_space_chunk_models_03_model,
                                                      NULL, NULL)};

char meteor_herd_space_chunk_models_meteo128_3_name[11] __attribute__((aligned(4))) = "meteo128_3";

NJS_TEXNAME meteor_herd_space_chunk_models_04_texture_names[1] = {
#include "assets/stg32D/meteor_herd_space_chunk_models_04_texture_names.inc"
    {meteor_herd_space_chunk_models_04_texture_names_fields_0(
        meteor_herd_space_chunk_models_meteo128_3_name)},
};

NJS_TEXLIST meteor_herd_space_chunk_models_texture_list_04 = {
#include "assets/stg32D/meteor_herd_space_chunk_models_texture_list_04.inc"
    meteor_herd_space_chunk_models_texture_list_04_fields_0(
        meteor_herd_space_chunk_models_04_texture_names)};

Sint16 meteor_herd_space_chunk_models_04_polygon_list[2768] = {
    ASSET_lbl_32_data_5A700};

CnkDiffuseStream415 meteor_herd_space_chunk_models_vertex_commands_04 = {
    ASSET_meteor_herd_space_chunk_models_vertex_commands_04};

NJS_CNK_MODEL meteor_herd_space_chunk_models_04_model = {
#include "assets/stg32D/meteor_herd_space_chunk_models_04_model.inc"
    meteor_herd_space_chunk_models_04_model_fields_0(
        (Sint32 *)&meteor_herd_space_chunk_models_vertex_commands_04,
        meteor_herd_space_chunk_models_04_polygon_list)};

NJS_CNK_OBJECT meteor_herd_space_chunk_models_object_04 = {
#include "assets/stg32D/meteor_herd_space_chunk_models_object_04.inc"
    meteor_herd_space_chunk_models_object_04_fields_0(&meteor_herd_space_chunk_models_04_model,
                                                      NULL, NULL)};

extern NJS_TEXLIST meteor_herd_space_chunk_models_texture_list_02;
extern NJS_TEXLIST meteor_herd_space_chunk_models_texture_list_01;
extern NJS_TEXLIST meteor_herd_space_chunk_models_texture_list_03;
extern NJS_TEXLIST meteor_herd_space_chunk_models_texture_list_04;
extern NJS_TEXLIST meteor_herd_land_tables_texture_list;
extern NJS_TEXLIST Bgtex32Textures;
extern NJS_TEXLIST meteor_herd_scene_models_texture_list;

NJS_TEXLIST *meteor_herd_space_chunk_models_texture_list_table[6] = {
#include "assets/stg32D/meteor_herd_space_chunk_models_texture_list_table.inc"
    meteor_herd_space_chunk_models_texture_list_table_fields_0(
        &meteor_herd_space_chunk_models_texture_list_02,
        &meteor_herd_space_chunk_models_texture_list_01,
        &meteor_herd_space_chunk_models_texture_list_03,
        &meteor_herd_space_chunk_models_texture_list_04, &meteor_herd_land_tables_texture_list),
};
NJS_TEXLIST **BackgroundTextureGroups[2] = {meteor_herd_space_chunk_models_texture_list_table,
                                            NULL};
char Bgtex32ArchiveName[] = {ASSET_Bgtex32ArchiveName};
TEX_PVMTABLE BackgroundTextureArchives[3] = {
    {Bgtex32ArchiveName, &Bgtex32Textures},
    {NULL, &meteor_herd_scene_models_texture_list},
    {NULL, NULL},
};

NJS_MATERIAL meteor_herd_basic_model_object_materials[1] = {
    ASSET_meteor_herd_basic_model_object_materials};

#include <sa2b_types.h>
#include <common/capture_registry.h>

size_assert(WoodTaskRegistry, 0x404);

WoodTaskRegistry wood_container_block_state;
s32 meteor_herd_stacked_object_registry_initialized;

#include "assets/stg32D/basic_model_object.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24) == 24) ? 1 : -1];
extern NJS_MATERIAL meteor_herd_basic_model_object_materials[1];
extern Sint16 meteorherd_wind_volume_halfwords[10];
extern NJS_MESHSET_GC24 meteor_herd_basic_model_object_model_mesh_sets[1];
extern NJS_POINT3 meteor_herd_basic_model_object_points[8];
extern NJS_VECTOR meteor_herd_basic_model_object_vectors[8];
extern NJS_MODEL meteor_herd_basic_model_object_model;
extern NJS_OBJECT meteor_herd_basic_model_object_object;

Sint16 meteorherd_wind_volume_halfwords[10] = {
    ASSET_lbl_32_data_5D740};

NJS_MESHSET_GC24 meteor_herd_basic_model_object_model_mesh_sets[1] = {
#include "assets/stg32D/meteor_herd_basic_model_object_model_mesh_sets.inc"
    {meteor_herd_basic_model_object_model_mesh_sets_fields_0(
        meteorherd_wind_volume_halfwords, NULL, NULL, NULL, NULL)},
};

NJS_POINT3 meteor_herd_basic_model_object_points[8] = {ASSET_meteor_herd_basic_model_object_points};

NJS_VECTOR meteor_herd_basic_model_object_vectors[8] = {
    ASSET_meteor_herd_basic_model_object_vectors};

NJS_MODEL meteor_herd_basic_model_object_model = {
#include "assets/stg32D/meteor_herd_basic_model_object_model.inc"
    meteor_herd_basic_model_object_model_fields_0(
        meteor_herd_basic_model_object_points, meteor_herd_basic_model_object_vectors,
        (NJS_MESHSET *)&meteor_herd_basic_model_object_model_mesh_sets,
        meteor_herd_basic_model_object_materials)};

NJS_OBJECT meteor_herd_basic_model_object_object = {
#include "assets/stg32D/meteor_herd_basic_model_object_object.inc"
    meteor_herd_basic_model_object_object_fields_0(&meteor_herd_basic_model_object_model, NULL,
                                                   NULL)};

#include "samt/sonic/player.h"
#include "samt/sonic/file_ctl.h"

PL_KILLCOLLI meteor_herd_basic_model_object_pl_killcolli_values[2] = {
#include "assets/stg32D/meteor_herd_basic_model_object_pl_killcolli_values.inc"
    {meteor_herd_basic_model_object_pl_killcolli_values_fields_0(
        &meteor_herd_basic_model_object_object)},
    {meteor_herd_basic_model_object_pl_killcolli_values_fields_1(NULL)},
};

LIGHT meteor_herd_basic_model_object_lighting_values[2] = {
    ASSET_meteor_herd_basic_model_object_lighting_values};

void LoadMeteorHerdStage(void);
void CloseMeteorHerdEnvironment(void);
void SpawnMeteorHazards(void);

size_assert(SUBPRG_HEADER, 24);
SUBPRG_HEADER StageSubprogram = {
    "STG32   ",
    0,
    {LoadMeteorHerdStage, CloseMeteorHerdEnvironment, (void (*)(task *))SpawnMeteorHazards},
};

char meteor_herd_basic_model_object_stg32_light_bin_name[16] __attribute__((aligned(4))) =
    "stg32_light.bin";
char meteor_herd_basic_model_object_m_herd_adx_name[11] __attribute__((aligned(4))) = "m_herd.adx";
char BgExecTaskName[7] __attribute__((aligned(4))) = "BgExec";
char meteor_herd_basic_model_object_eh0032_name[7] __attribute__((aligned(4))) = "eh0032";
char meteor_herd_basic_model_object_mh0032_name[7] __attribute__((aligned(4))) = "mh0032";
char meteor_herd_basic_model_object_bh0032_name[7] __attribute__((aligned(4))) = "bh0032";
char meteor_herd_basic_model_object_stg32_fog_bin_name[14] __attribute__((aligned(4))) =
    "stg32_fog.bin";
char meteor_herd_basic_model_object_se_ac_meh_mlt_name[14] __attribute__((aligned(4))) =
    "se_ac_meh.mlt";

f32 meteor_herd_miss_particle_base_size =
    ASSET_lbl_32_data_5D950;
f32 meteor_herd_miss_particle_size_variation =
    ASSET_lbl_32_data_5D954;
f32 meteor_herd_falling_meteor_vertical_velocity =
    ASSET_lbl_32_data_5D958;
f32 meteor_herd_falling_meteor_lateral_speed_limit =
    ASSET_lbl_32_data_5D95C;
f32 meteor_herd_falling_meteor_spawn_base_x_offset =
    ASSET_lbl_32_data_5D960;
f32 meteor_herd_falling_meteor_spawn_x_offset_variation =
    ASSET_lbl_32_data_5D964;
f32 meteor_herd_falling_meteor_spawn_y_offset =
    ASSET_lbl_32_data_5D968;
f32 meteor_herd_falling_meteor_lifetime_distance =
    ASSET_lbl_32_data_5D96C;
f32 meteor_herd_land_collision_layer_height =
    ASSET_lbl_32_data_5D970;

char ObjectMeteoFallTaskName[16] __attribute__((aligned(4))) = "ObjectMeteoFall";

char ObjectFireBallTaskName[15] __attribute__((aligned(4))) = "ObjectFireBall";

#define MATERIAL_UV_STREAM(blocks, frames) (blocks), (frames)
#define MATERIAL_UV_BLOCK(plist_halfword_offset, vertices) (plist_halfword_offset), (vertices)
#define MATERIAL_UV(u, v) (u), (v)

s16 meteorherd_wind_volume_halfwords_2[60] = {
    ASSET_lbl_32_data_5D994};

UVCHANGEINFO meteor_herd_basic_model_object_uv_change_info_01 = {
#include "assets/stg32D/meteor_herd_basic_model_object_uv_change_info_01.inc"
    meteor_herd_basic_model_object_uv_change_info_01_fields_0(
        0, meteorherd_wind_volume_halfwords_2, 0, 0, 0)};

s16 meteorherd_wind_volume_halfwords_3[46] = {
    ASSET_lbl_32_data_5DA30};

UVCHANGEINFO meteor_herd_basic_model_object_uv_change_info_02 = {
#include "assets/stg32D/meteor_herd_basic_model_object_uv_change_info_02.inc"
    meteor_herd_basic_model_object_uv_change_info_02_fields_0(
        0, meteorherd_wind_volume_halfwords_3, 0, 0, 0)};

s16 meteorherd_wind_volume_halfwords_4[58] = {
    ASSET_lbl_32_data_5DAB0};

UVCHANGEINFO meteor_herd_basic_model_object_uv_change_info_03 = {
#include "assets/stg32D/meteor_herd_basic_model_object_uv_change_info_03.inc"
    meteor_herd_basic_model_object_uv_change_info_03_fields_0(
        0, meteorherd_wind_volume_halfwords_4, 0, 0, 0)};

#include "assets/stg32D/material_uv_program.inc"

#include "assets/stg32D/wind_volume.inc"

#include "samt/core.h"

#define MATERIAL_UV_STREAM(blocks, frames) (blocks), (frames)
#define MATERIAL_UV_BLOCK(plist_halfword_offset, vertices) (plist_halfword_offset), (vertices)
#define MATERIAL_UV(u, v) (u), (v)

s16 meteorherd_wind_volume_halfwords_5[82] = {
    ASSET_lbl_32_data_5DB48};

#include "samt/sonic/uvcng.h"

UVCHANGEINFO meteor_herd_material_uv_strip_frames_uv_change_info = {
#include "assets/stg32D/meteor_herd_material_uv_strip_frames_uv_change_info.inc"
    meteor_herd_material_uv_strip_frames_uv_change_info_fields_0(
        0, meteorherd_wind_volume_halfwords_5, 0, 0, 0)};
#undef MATERIAL_UV_STREAM

#include "OBJECT/chunk_geometry.h"

#define MATERIAL_UV_STREAM(strip_count, frame_count) (strip_count), (frame_count)
#define MATERIAL_UV_STRIP(polygon_offset, vertex_count) (polygon_offset), (vertex_count)
#define MATERIAL_UV(u, v) (u), (v)

s16 MeteorHerdMaterialUvProgramSignedShortValues[102] = {
    ASSET_MeteorHerdMaterialUvProgramSignedShortValues};

#include "samt/sonic/uvcng.h"

typedef struct {
    Sint32 kind;
    NJS_CNK_OBJECT *object;
    UVCHANGEINFO *animation;
    Sint32 vRate;
    Sint32 uRate;
} Stage32TextureEntry20;
size_assert(Stage32TextureEntry20, 20);
extern NJS_CNK_OBJECT meteor_herd_land_tables_object_04;
extern NJS_CNK_OBJECT meteor_herd_land_tables_object_05;
extern NJS_CNK_OBJECT meteor_herd_land_tables_object_06;
extern NJS_CNK_OBJECT meteor_herd_land_tables_object_07;
extern NJS_CNK_OBJECT meteor_herd_land_tables_object_08;
extern UVCHANGEINFO meteor_herd_basic_model_object_uv_change_info_01;
extern UVCHANGEINFO meteor_herd_basic_model_object_uv_change_info_02;
extern UVCHANGEINFO meteor_herd_basic_model_object_uv_change_info_03;
extern UVCHANGEINFO meteor_herd_material_uv_strip_frames_uv_change_info;

UVCHANGEINFO MeteorHerdMaterialUvProgramUvChangeInfo = {
#include "assets/stg32D/MeteorHerdMaterialUvProgramUvChangeInfo.inc"
    MeteorHerdMaterialUvProgramUvChangeInfo_fields_0(
        0, MeteorHerdMaterialUvProgramSignedShortValues, 0, 0, 0)};

Stage32TextureEntry20 MeteorHerdMaterialUvProgramStage32TextureEntry20Values[5] = {
#include "assets/stg32D/MeteorHerdMaterialUvProgramStage32TextureEntry20Values.inc"
    {MeteorHerdMaterialUvProgramStage32TextureEntry20Values_fields_0(
        &meteor_herd_land_tables_object_04, &meteor_herd_basic_model_object_uv_change_info_01)},
    {MeteorHerdMaterialUvProgramStage32TextureEntry20Values_fields_1(
        &meteor_herd_land_tables_object_05, &meteor_herd_basic_model_object_uv_change_info_02)},
    {MeteorHerdMaterialUvProgramStage32TextureEntry20Values_fields_2(
        &meteor_herd_land_tables_object_06, &meteor_herd_basic_model_object_uv_change_info_03)},
    {MeteorHerdMaterialUvProgramStage32TextureEntry20Values_fields_3(
        &meteor_herd_land_tables_object_07, &meteor_herd_material_uv_strip_frames_uv_change_info)},
    {MeteorHerdMaterialUvProgramStage32TextureEntry20Values_fields_4(
        &meteor_herd_land_tables_object_08, &MeteorHerdMaterialUvProgramUvChangeInfo)},
};

#include "common/bunchin.h"

extern NJS_TEXLIST meteor_herd_space_chunk_models_texture_list_03;
extern NJS_TEXLIST meteor_herd_space_chunk_models_texture_list_02;
extern NJS_TEXLIST meteor_herd_space_chunk_models_texture_list_01;
extern NJS_TEXLIST meteor_herd_space_chunk_models_texture_list_04;

u32 MeteorHerdMaterialUvProgramUnsignedWord_01 = ASSET_MeteorHerdMaterialUvProgramUnsignedWord_01;

u32 MeteorHerdMaterialUvProgramUnsignedWord_02 = ASSET_MeteorHerdMaterialUvProgramUnsignedWord_02;

s32 MeteorHerdMaterialUvProgramSignedWord_01 = ASSET_MeteorHerdMaterialUvProgramSignedWord_01;

s32 MeteorHerdMaterialUvProgramSignedWord_02 = ASSET_MeteorHerdMaterialUvProgramSignedWord_02;

s32 MeteorHerdMaterialUvProgramSignedWord_03 = ASSET_MeteorHerdMaterialUvProgramSignedWord_03;

s32 MeteorHerdMaterialUvProgramSignedWord_04 = ASSET_MeteorHerdMaterialUvProgramSignedWord_04;

s32 MeteorHerdMaterialUvProgramSignedWord_05 = ASSET_MeteorHerdMaterialUvProgramSignedWord_05;

s32 MeteorHerdMaterialUvProgramSignedWord_06 = ASSET_MeteorHerdMaterialUvProgramSignedWord_06;

s32 MeteorHerdMaterialUvProgramSignedWord_07 = ASSET_MeteorHerdMaterialUvProgramSignedWord_07;

f32 MeteorHerdMaterialUvProgramFloatValue_01 = ASSET_MeteorHerdMaterialUvProgramFloatValue_01;

f32 MeteorHerdMaterialUvProgramFloatValue_02 = ASSET_MeteorHerdMaterialUvProgramFloatValue_02;

f32 MeteorHerdMaterialUvProgramFloatValue_03 = ASSET_MeteorHerdMaterialUvProgramFloatValue_03;

f32 MeteorHerdMaterialUvProgramFloatValue_04 = ASSET_MeteorHerdMaterialUvProgramFloatValue_04;

f32 MeteorHerdMaterialUvProgramFloatValue_05 = ASSET_MeteorHerdMaterialUvProgramFloatValue_05;

BunchinModelBinding stg32_bg_exec_display_pointer_table[4] = {
    {0, &meteor_herd_space_chunk_models_texture_list_03, 0, NULL},
    {0, &meteor_herd_space_chunk_models_texture_list_02, 0, NULL},
    {0, &meteor_herd_space_chunk_models_texture_list_01, 0, NULL},
    {0, &meteor_herd_space_chunk_models_texture_list_04, 0, NULL},
};

f32 MeteorHerdMaterialUvProgramFloatValue_06 __attribute__((aligned(8))) = 0.4f;
u32 MeteorHerdMaterialUvProgramUnsignedWord_03 = ASSET_MeteorHerdMaterialUvProgramUnsignedWord_03;

CCL_INFO MeteorHerdMaterialUvProgramCollisionShapes = {
    ASSET_MeteorHerdMaterialUvProgramCollisionShapes};

#include <sa2b_types.h>
#include <samt/sonic/light.h>
#include <MAIN/ninja_memory_api.h>
#include <MAIN/subprogram_file_api.h>
#include <string.h>
extern char stage_lighting_filename[32];
extern char StageLightFileSuffix[];
extern LIGHT stageLightRecords[12];
extern LIGHT_GC light_gc_table[12];
#include <common/task_light.h>
#include <common/contact_capture_trail.h>
#include <MAIN/shadow_local.h>
#include <MAIN/ninja_unit_matrix_api.h>
#include <MAIN/prs_archive_scratch.h>
/* Shared lighting bodies, expanded at their owning definition locations. */



s32 LoadStageLightFile(const char *name);
s32 LoadStageLightFile(const char *name)
{
    char path[32];
    char *dot;
    int length, i;


    strcpy(stage_lighting_filename,name);
    strcpy(path,name);
    dot = strchr(path,'.');
    if (dot) *dot=0;
    strcat(path,StageLightFileSuffix);
    memset(&stageLightRecords,0,32);
    length=ReadResourceFileSize(name,OSPhysicalToCached(PRS_OUTPUT_BUFFER_PHYSICAL));
    if(length>0) njMemCopy(&stageLightRecords,OSPhysicalToCached(PRS_OUTPUT_BUFFER_PHYSICAL),length);
    memset(light_gc_table,0,48);
    for(i=0;i<12;i++) {
        light_gc_table[i].x=stageLightRecords[i].x;
        light_gc_table[i].y=stageLightRecords[i].y;
        light_gc_table[i].z=stageLightRecords[i].z;
        light_gc_table[i].lr=stageLightRecords[i].r*stageLightRecords[i].inten;
        light_gc_table[i].lg=stageLightRecords[i].g*stageLightRecords[i].inten;
        light_gc_table[i].lb=stageLightRecords[i].b*stageLightRecords[i].inten;
        light_gc_table[i].ar=stageLightRecords[i].ambient;
        light_gc_table[i].ag=stageLightRecords[i].ambient;
        light_gc_table[i].ab=stageLightRecords[i].ambient;
    }
    length=ReadResourceFileSize(path,OSPhysicalToCached(PRS_OUTPUT_BUFFER_PHYSICAL));
    if(length>0) {
        njMemCopy(&light_gc_table,OSPhysicalToCached(PRS_OUTPUT_BUFFER_PHYSICAL),length);
        return 1;
    }
    return 0;
}
void QueryStageContactShadow(const NJS_POINT3 *position, NJS_VECTOR *unused, const NJS_ANGLE3 *angles, ContactWork *work)
{
    float x, y, z;
    int flags;
    NJS_VECTOR local;
    xyyzzxsdwstr *shadow = &work->query;
    local = work->local_offset;
    njPushMatrix(&nj_unit_matrix);
    njRotateZ(0, angles->z);
    njRotateX(0, angles->x);
    njRotateY(0, angles->y);
    njCalcPoint(0, &local, &work->rotated_offset);
    njPopMatrixEx();
    x = position->x + work->rotated_offset.x;
    shadow->pos.x = x;
    y = position->y + work->rotated_offset.y;
    shadow->pos.y = y;
    z = position->z + work->rotated_offset.z;
    shadow->pos.z = z;
    flags = work->flags;
    if (flags & 0x2000) {
        if (GetShadowPosXYZSpecial(shadow)) work->flags |= 0x4000;
        else work->flags &= ~0x4000;
    } else GetShadowPosXYZ(shadow);
}

char StageLightFileSuffix[8] __attribute__((aligned(4))) = "_gc.bin";


f32 MeteorHerdWindVolumeFloatValue_02;
f32 MeteorHerdWindVolumeFloatValue_01;

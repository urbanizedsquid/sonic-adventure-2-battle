/** Radical Highway's cycling scenery model and its animation update. */
#include <common/animated_model_display.h>
#include <MAIN/game_state.h>
#include <samt/shinobi/sg_maloc.h>
#include <set.h>

extern NJS_TEXLIST radical_highway_model_prop_assets_texture_list_1;
extern GJS_MODEL *radical_highway_model_prop_assets_ginja_model_table[6];
extern u32 radical_highway_model_prop_assets_unsigned_words;
s32 CapturePointPassesDepth(const NJS_POINT3 *position, f32 radius);
void njEnableFog(void);
void njDisableFog(void);
void gjSetFog(void);
void late_DrawModelColor(GJS_MODEL *model, u32 color);
void CyclingModelPropDestroy(task *tp);
void CyclingModelPropDisplay(task *tp);
void CyclingModelPropUpdate(task *tp);

void ObjectNights(task *tp)
{
    if (!CheckRangeOut(tp)) {
        tp->mwp = syCalloc(1, 8);
        if (tp->mwp) {
            tp->exec = CyclingModelPropUpdate;
            tp->disp = CyclingModelPropDisplay;
            tp->dest = CyclingModelPropDestroy;
        }
    }
}

void CyclingModelPropDestroy(task *tp)
{
    syFree( tp -> mwp );
     tp -> mwp  =  NULL ;
}

void CyclingModelPropDisplay(task *tp)
{
    taskwk *work = tp->twp;
    int i;

    if (CapturePointPassesDepth(&work->pos, 300.0f)) {
        njSetTexture(&radical_highway_model_prop_assets_texture_list_1);
        njPushMatrixEx();
        njTranslateEx(&work->pos);
        njRotateY(NULL, work->ang.y + work->wtimer);
        for (i = 0; i < 6; i++) {
            if (work->smode > i) {
                njDisableFog();
                gjSetFog();
                late_DrawModel(radical_highway_model_prop_assets_ginja_model_table[i]);
                njEnableFog();
                gjSetFog();
            } else {
                late_DrawModelColor(radical_highway_model_prop_assets_ginja_model_table[i],
                                    radical_highway_model_prop_assets_unsigned_words);
            }
        }
        njPopMatrixEx();
    }
}

void CyclingModelPropUpdate(task *tp)
{
    taskwk *work = tp->twp;

    if (!CheckRangeOut(tp) && !sa2GameState.timeStopMask) {
        work->wtimer += work->ang.x;
        switch (work->mode) {
        case 0:
            if (work->btimer++ > 30) {
                work->btimer = 0;
                tp->work.f = 0.0f;
                work->smode++;
            }
            if (work->smode > 6) {
                work->smode = 0;
                tp->work.f = 0.0f;
                work->mode = 1;
            }
            break;
        case 1:
            if (work->smode == 0) {
                if (work->btimer++ > 30) {
                    tp->work.f = 0.0f;
                    work->smode = 7;
                    work->btimer = 0;
                }
            }
            if (work->smode >= 7) {
                if (work->btimer++ > 30) {
                    tp->work.f = 0.0f;
                    work->smode = 0;
                    work->btimer = 0;
                    work->mode = 0;
                }
            }
            break;
        }
        tp->work.f += 0.12f;
        if (tp->work.f > 1.0f)
            tp->work.f = 1.0f;
    }
}

#include "assets/stg14D/cycling_model_prop.inc"

#include "common/trail_buffer_types.h"
#include "samt/ninja/njtexture.h"

size_assert(NJS_TEXNAME, 12);
size_assert(NJS_TEXLIST, 8);

char radical_highway_miu128_rh004_label_1[13] __attribute__((aligned(8))) = "miu128_rh004";

char radical_highway_miu32_rh003_label_1[12] __attribute__((aligned(4))) = "miu32_rh003";

NJS_TEXNAME radical_highway_camera_flare_trail_assets_texture_list_names[2] = {
    { radical_highway_miu128_rh004_label_1, NJD_TEXATTR_TYPE_FILE, 0 },
    { radical_highway_miu32_rh003_label_1, NJD_TEXATTR_TYPE_FILE, 0 },
};

NJS_TEXLIST radical_highway_camera_flare_trail_assets_texture_list = {
#include "assets/stg14D/radical_highway_camera_flare_trail_assets_texture_list.inc"
    radical_highway_camera_flare_trail_assets_texture_list_fields_0(radical_highway_camera_flare_trail_assets_texture_list_names)
};

NJS_TEXLIST *radical_highway_camera_flare_trail_assets_texture_lists[2] = {
#include "assets/stg14D/radical_highway_camera_flare_trail_assets_texture_lists.inc"
    radical_highway_camera_flare_trail_assets_texture_lists_fields_0(&radical_highway_camera_flare_trail_assets_texture_list),
};

AL_TRAIL_STYLE radical_highway_flare_style = {
    0xB, 2.0f, 2.0f, 0x50FFFFA0u, 0x02A0FFA0u, &radical_highway_camera_flare_trail_assets_texture_list, 1,
};
f32 radical_highway_camera_flare_size =
ASSET_lbl_14_data_A1458
;
u32 radical_highway_flare_color =
ASSET_radical_highway_flare_color
;

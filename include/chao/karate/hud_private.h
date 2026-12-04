#ifndef CHAO_STG_KARATE_HUD_PRIVATE_H
#define CHAO_STG_KARATE_HUD_PRIVATE_H
#include <chao/karate/combat_private.h>
#include <MAIN/ninja_billboard_draw_local.h>
#include <MAIN/ninja_vertex_draw_local.h>
#include <MAIN/ninja_texture_resources_local.h>
#include <OBJECT/bigbogy_numeric_helpers.h>
#include <include/chao/shared/al_parameter_number.h>

/* Complete 48-byte taskwk storage. The HUD reuses the angle words as
 * its owner/count/value union and the position/scale fields as ramps. */
typedef struct KarateHudWork {
    s8 mode;
    s8 submode;
    u8 id;
    u8 type;
    s16 flags;
    u16 timer;
    union {
        NJS_ANGLE3 angles;
        struct {
            union {
                Angle angleX;
                task *owner;
            };
            union {
                Angle angleY;
                s32 lifetime;
                s32 characterCount;
            };
            union {
                Angle angleZ;
                f32 *value;
                s32 glyph;
            };
        };
    };
    union { NJS_POINT3 position; struct { f32 left, right, step; }; };
    union {
        NJS_VECTOR scaleVector;
        struct {
            union {
                f32 progress;
                f32 scale;
            };
            union {
                f32 height;
                f32 emblemAlpha;
            };
            union {
                f32 alpha;
                f32 maximum;
                f32 width;
            };
        };
    };
    colliwk *collision;
} KarateHudWork;
static_assert(offsetof(KarateHudWork, emblemAlpha) == 0x24);
#define KARATE_HUD(tp) ((KarateHudWork *)(tp)->twp)
typedef struct KarateHudPositions { f32 x[7]; } KarateHudPositions;
typedef struct KarateBannerBounds {
    f32 left;
    f32 right;
    f32 bottom;
    f32 top;
    f32 clip;
} KarateBannerBounds;
extern NJS_TEXLIST chaostgkarate_al_karate_match_models_texture_list_02;
extern NJS_TEXANIM ChaostgkarateAlKarateHudTextureAnimationValues[45];
extern f32 ChaostgkarateAlKarateHudFloatValues_01[5];
extern f32 ChaostgkarateAlKarateHudFloatValues_02[6];
extern const KarateHudPositions chaostgkarate_hud_private_karate_hud_positions;
void AL_KarateHudFrameExecutor(task *tp);
void AL_KarateHudFrameDisplay(task *tp);
void AL_KarateHudFrameDestroy(task *tp);
task *AL_KarateCreateHudFrame(task *parent);
void AL_KarateBoutIndicatorsExecutor(task *tp);
void AL_KarateBoutIndicatorsDisplay(task *tp);
void AL_KarateBoutIndicatorsDestroy(task *tp);
task *AL_KarateCreateBoutIndicators(task *parent);
void AL_KarateUpperMeterExecutor(task *tp);
void AL_KarateUpperMeterDisplay(task *tp);
void AL_KarateUpperMeterDestroy(task *tp);
task *AL_KarateCreateUpperMeter(task *parent,signed char side,float *value);
void AL_KarateLowerMeterExecutor(task *tp);
void AL_KarateLowerMeterDisplay(task *tp);
void AL_KarateLowerMeterDestroy(task *tp);
task *AL_KarateCreateLowerMeter(task *parent,signed char side,float *value);
void AL_KarateRoundClockHudExecutor(task *tp);
void AL_KarateRoundClockHudDisplay(task *tp);
void AL_KarateRoundClockHudDestroy(task *tp);
task *AL_KarateCreateRoundClockHud(task *parent);
void AL_KarateBoutIntroExecutor(task *tp);
void AL_KarateDrawCroppedBannerGlyph(NJS_SPRITE *image,const NJS_TEXANIM *glyph,const KarateBannerBounds *bounds);
void AL_KarateBoutIntroNarrowDisplay(task *tp);
void AL_KarateBoutIntroWideDisplay(task *tp);
void AL_KarateBoutIntroDestroy(task *tp);
task *AL_KarateCreateBoutIntro(task *parent, u32 kind);
void AL_KarateFightBannerExecutor(task *tp);
void AL_KarateFightBannerDisplay(task *tp);
void AL_KarateFightBannerDestroy(task *tp);
task *AL_KarateCreateFightBanner(task *parent);
void AL_KarateBoutEndBannerExecutor(task *tp);
void AL_KarateBoutEndBannerDisplay(task *tp);
void AL_KarateBoutEndBannerDestroy(task *tp);
task *AL_KarateCreateBoutEndBanner(task *parent,signed char kind);
void AL_KaratePrepareCompetitorName(void *destination, const u8 *source);
void AL_KarateCompetitorNameExecutor(task *tp);
void AL_KarateCompetitorNameDisplay(task *tp);
void AL_KarateCompetitorNameDestroy(task *tp);
task *AL_KarateCreateCompetitorName(task *parent, task *chao, u8 side);
void AL_KarateOutcomeLabelExecutor(task *tp);
void AL_KarateOutcomeLabelDisplay(task *tp);
void AL_KarateOutcomeLabelDestroy(task *tp);
task *AL_KarateCreateOutcomeLabel(task *parent,const NJS_POINT3 *position,signed char kind,float scale);
void AL_KarateTournamentClearBannerExecutor(task *tp);
void AL_KarateTournamentClearBannerDisplay(task *tp);
void AL_KarateTournamentClearBannerDestroy(task *tp);
task *AL_KarateCreateTournamentClearBanner(task *parent);

#define KARATE_HUD_FIELD(type, field, offset) static_assert(offsetof(type, field) == (offset))
KARATE_HUD_FIELD(KarateHudWork, mode, 0x0);
KARATE_HUD_FIELD(KarateHudWork, submode, 0x1);
KARATE_HUD_FIELD(KarateHudWork, id, 0x2);
KARATE_HUD_FIELD(KarateHudWork, type, 0x3);
KARATE_HUD_FIELD(KarateHudWork, flags, 0x4);
KARATE_HUD_FIELD(KarateHudWork, timer, 0x6);
KARATE_HUD_FIELD(KarateHudWork, angles, 0x8);
KARATE_HUD_FIELD(KarateHudWork, angleX, 0x8);
KARATE_HUD_FIELD(KarateHudWork, owner, 0x8);
KARATE_HUD_FIELD(KarateHudWork, angleY, 0xC);
KARATE_HUD_FIELD(KarateHudWork, lifetime, 0xC);
KARATE_HUD_FIELD(KarateHudWork, characterCount, 0xC);
KARATE_HUD_FIELD(KarateHudWork, angleZ, 0x10);
KARATE_HUD_FIELD(KarateHudWork, value, 0x10);
KARATE_HUD_FIELD(KarateHudWork, glyph, 0x10);
KARATE_HUD_FIELD(KarateHudWork, position, 0x14);
KARATE_HUD_FIELD(KarateHudWork, left, 0x14);
KARATE_HUD_FIELD(KarateHudWork, right, 0x18);
KARATE_HUD_FIELD(KarateHudWork, step, 0x1C);
KARATE_HUD_FIELD(KarateHudWork, scaleVector, 0x20);
KARATE_HUD_FIELD(KarateHudWork, progress, 0x20);
KARATE_HUD_FIELD(KarateHudWork, scale, 0x20);
KARATE_HUD_FIELD(KarateHudWork, height, 0x24);
KARATE_HUD_FIELD(KarateHudWork, alpha, 0x28);
KARATE_HUD_FIELD(KarateHudWork, maximum, 0x28);
KARATE_HUD_FIELD(KarateHudWork, width, 0x28);
KARATE_HUD_FIELD(KarateHudWork, collision, 0x2C);
KARATE_HUD_FIELD(KarateBannerBounds, left, 0x0);
KARATE_HUD_FIELD(KarateBannerBounds, right, 0x4);
KARATE_HUD_FIELD(KarateBannerBounds, bottom, 0x8);
KARATE_HUD_FIELD(KarateBannerBounds, top, 0xC);
KARATE_HUD_FIELD(KarateBannerBounds, clip, 0x10);
KARATE_HUD_FIELD(KarateHudPositions, x, 0x0);
KARATE_HUD_FIELD(KarateMatch, phase, 0x2);
KARATE_HUD_FIELD(KarateMatch, busy, 0x3);
KARATE_HUD_FIELD(KarateMatch, timerMode, 0x4);
KARATE_HUD_FIELD(KarateMatch, bout, 0x7);
KARATE_HUD_FIELD(KarateMatch, roundSeconds, 0xC);
KARATE_HUD_FIELD(NJS_SPRITE, p, 0x0);
KARATE_HUD_FIELD(NJS_SPRITE, sx, 0xC);
KARATE_HUD_FIELD(NJS_SPRITE, sy, 0x10);
KARATE_HUD_FIELD(NJS_SPRITE, ang, 0x14);
KARATE_HUD_FIELD(NJS_SPRITE, tlist, 0x18);
KARATE_HUD_FIELD(NJS_SPRITE, tanim, 0x1C);
KARATE_HUD_FIELD(NJS_TEXANIM, sx, 0x0);
KARATE_HUD_FIELD(NJS_TEXANIM, sy, 0x2);
KARATE_HUD_FIELD(NJS_TEXANIM, cx, 0x4);
KARATE_HUD_FIELD(NJS_TEXANIM, cy, 0x6);
KARATE_HUD_FIELD(NJS_TEXANIM, u1, 0x8);
KARATE_HUD_FIELD(NJS_TEXANIM, v1, 0xA);
KARATE_HUD_FIELD(NJS_TEXANIM, u2, 0xC);
KARATE_HUD_FIELD(NJS_TEXANIM, v2, 0xE);
KARATE_HUD_FIELD(NJS_TEXANIM, texid, 0x10);
KARATE_HUD_FIELD(NJS_TEXANIM, attr, 0x12);
KARATE_HUD_FIELD(NJS_TEXTURE_VTX, x, 0x0);
KARATE_HUD_FIELD(NJS_TEXTURE_VTX, y, 0x4);
KARATE_HUD_FIELD(NJS_TEXTURE_VTX, z, 0x8);
KARATE_HUD_FIELD(NJS_TEXTURE_VTX, u, 0xC);
KARATE_HUD_FIELD(NJS_TEXTURE_VTX, v, 0x10);
KARATE_HUD_FIELD(NJS_TEXTURE_VTX, col, 0x14);
KARATE_HUD_FIELD(NJS_POINT3, x, 0x0);
KARATE_HUD_FIELD(NJS_POINT3, y, 0x4);
KARATE_HUD_FIELD(NJS_POINT3, z, 0x8);
KARATE_HUD_FIELD(task, twp, 0x34);
KARATE_HUD_FIELD(task, dest, 0x18);
KARATE_HUD_FIELD(task, disp_dely, 0x1C);
KARATE_HUD_FIELD(Sa2GameState, language, 0x11);
KARATE_HUD_FIELD(Sa2GameState, timeStopMask, 0x37);
KARATE_HUD_FIELD(Sa2GameState, stageFrameCount, 0x7C);
KARATE_HUD_FIELD(chaowk, pParamGC, 0x5C);
KARATE_HUD_FIELD(CHAO_PARAM_GC, name, 0x12);
KARATE_HUD_FIELD(AL_PARAMETER_COLOR, rgba.alpha, 0x3);
KARATE_HUD_FIELD(AL_PARAMETER_COLOR, rgba.red, 0x0);
KARATE_HUD_FIELD(AL_PARAMETER_COLOR, rgba.green, 0x1);
KARATE_HUD_FIELD(AL_PARAMETER_COLOR, rgba.blue, 0x2);
size_assert(KarateHudWork, 48);
size_assert(KarateBannerBounds, 20);
size_assert(KarateHudPositions, 28);
size_assert(KarateMatch, 64);
size_assert(NJS_SPRITE, 32);
size_assert(NJS_TEXANIM, 20);
size_assert(NJS_TEXTURE_VTX, 24);
size_assert(NJS_POINT3, 12);
size_assert(NJS_TEXLIST, 8);
size_assert(taskwk, 48);
size_assert(task, 80);
size_assert(Sa2GameState, 240);
size_assert(AL_PARAMETER_COLOR, 4);
static_assert(sizeof(ChaostgkarateAlKarateHudTextureAnimationValues) == 900);
static_assert(sizeof(ChaostgkarateAlKarateHudFloatValues_01) == 20 && sizeof(ChaostgkarateAlKarateHudFloatValues_02) == 24);
static_assert(sizeof(((CHAO_PARAM_GC *)0)->name) == 7);
static_assert(sizeof(((KarateHudPositions *)0)->x)/sizeof(f32) == 7);
static_assert(sizeof(((chaowk *)0)->pParamGC) == sizeof(CHAO_PARAM_GC *));
size_assert(chaowk, 7540);
size_assert(CHAO_PARAM_GC, 1312);
#undef KARATE_HUD_FIELD
#endif

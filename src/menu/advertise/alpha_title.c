#include <include/menu/advertise/alpha_title.h>
#include <include/menu/advertise/menu_states_private.h>
#include <include/menu/advertise/menu_framework_api.h>
#include <MAIN/game_state.h>
#include <MAIN/texture_list_load_api.h>
#include <samt/sonic/task.h>
#include <samt/ninja/njdraw.h>
#include <stddef.h>

/* The alpha title scrolls six labels over moving particles while its fade advances. */
typedef struct {
    int active;
    int texture;
    NJS_POINT3 position;
    NJS_VECTOR velocity;
    f32 scale;
} AlphaTitleParticle;

size_assert(TitlePanel, 0x18);
size_assert(AlphaTitleParticle, 0x24);
static_assert(offsetof(TitlePanel, resourcesLoaded) == 0xC);
static_assert(offsetof(AlphaTitleParticle, velocity) == 0x14);

extern NJS_TEXANIM advertise_title_transition_texture_animation_values[12];
extern TransitionParameters164 advertise_title_transition_transition_parameters164;
extern TransitionState24 advertise_title_transition_transition_state24;
TitlePanel AdvertiseAlphaTitleTitlePanel __attribute__((aligned(8)));
TransitionState24 AdvertiseAlphaTitleTransitionState24;
extern const float alphaTitleUnitValue;
extern const float alphaTitleTextureAttributeAngleScale;
extern const float alphaTitleParticleSpawnXBias;
extern const float alphaTitleParticleSpawnY;
extern const float alphaTitleParticleRejectedSpeedY;
extern const float alphaTitleParticleMinCoordinate;
extern const float alphaTitleParticleMaxX;
extern const float alphaTitleLabelWrapY;
extern const float alphaTitleLabelWrapDistance;
extern const float alphaTitleParticleBrightness;

void SetAdvertiseFadeAlpha(int);
void AdvertiseSetFadeTimer(int);
void AddVectors(NJS_VECTOR *, NJS_VECTOR *, NJS_VECTOR *);

int rand(void);

s32 njReleaseTextureList(NJS_TEXLIST *);
void ReleaseAlphaTitleTextures(void);
void ResetAlphaTitle(void);

AlphaTitleParticle AdvertiseAlphaTitleAlphaTitleParticleValues[64];
int AdvertiseAlphaTitleSignedWordStorage;

void AlphaTitleDrawSprite(int texture, NJS_POINT3 *position, unsigned flags)
{
    NJS_SPRITE sprite;
    sprite.tlist = &advertise_title_transition_texture_list;
    sprite.tanim = advertise_title_transition_texture_animation_values;
    sprite.sx = alphaTitleUnitValue;
    sprite.sy = alphaTitleUnitValue;
    sprite.p.x = position->x;
    sprite.p.y = position->y;
    sprite.ang = (int)(alphaTitleTextureAttributeAngleScale * advertise_title_transition_texture_animation_values[texture].attr);
    SubmitAdvertiseSprite(&sprite, texture, position->z, flags);
}

void AlphaTitleDrawScaledSprite(int texture, float scale, NJS_POINT3 *position, unsigned flags)
{
    NJS_SPRITE sprite;
    sprite.tlist = &advertise_title_transition_texture_list;
    sprite.tanim = advertise_title_transition_texture_animation_values;
    sprite.sx = scale;
    sprite.sy = scale;
    sprite.p.x = position->x;
    sprite.p.y = position->y;
    sprite.ang = (int)(alphaTitleTextureAttributeAngleScale * advertise_title_transition_texture_animation_values[texture].attr);
    SubmitAdvertiseSprite(&sprite, texture, position->z, flags);
}

void AlphaTitleUpdateFade(task *tp)
{
    AdvertiseAlphaTitleTransitionState24.timer++;
    AdvertiseAlphaTitleTransitionState24.fade = alphaTitleUnitValue + (advertise_title_transition_transition_parameters164.fadeStart - alphaTitleUnitValue) *
                                (advertise_title_transition_transition_parameters164.duration - AdvertiseAlphaTitleTransitionState24.timer) /
                                advertise_title_transition_transition_parameters164.duration;
    ApproachAdvertiseFloat(&AdvertiseAlphaTitleTransitionState24.approach, alphaTitleUnitValue, (1.0f / 60.0f));
    if (AdvertiseAlphaTitleTransitionState24.timer == advertise_title_transition_transition_parameters164.duration) {
        AdvertiseAlphaTitleTransitionState24.state = 0;
        AdvertiseAlphaTitleTitlePanel.busy = 0;
        AdvertiseAlphaTitleTransitionState24.value = alphaTitleUnitValue;
        SetAdvertiseFadeAlpha(255);
        AdvertiseSetFadeTimer(7);
        advertise_card_confirmation_state_card_panel.state10 = -1;
    }
}
/** Runs the title transition and animates the scrolling backdrop and particles. */
void alphaTitleExec(task *tp)
{
    int index;
    AlphaTitleParticle *particle;
    if (AdvertiseAlphaTitleTransitionState24.state) {
        AlphaTitleUpdateFade(tp);
        AdvertiseAlphaTitleTitlePanel.busy = 1;
    } else {
        AdvertiseAlphaTitleTitlePanel.busy = 0;
        AdvertiseAlphaTitleTransitionState24.scrollY -= 2;
        if (AdvertiseAlphaTitleTransitionState24.scrollY < 0)
            AdvertiseAlphaTitleTransitionState24.scrollY += 1024;
        if (AdvertiseAlphaTitleTitlePanel.active) {
            if (ApproachAdvertiseFloat(&AdvertiseAlphaTitleTransitionState24.value, advertise_title_transition_parameters[AdvertiseAlphaTitleTitlePanel.state],
                           (1.0f / 30.0f)))
                AdvertiseAlphaTitleTitlePanel.busy = 1;
        } else {
            if (ApproachAdvertiseFloat(&AdvertiseAlphaTitleTransitionState24.value, 0.0f, (1.0f / 30.0f)))
                AdvertiseAlphaTitleTitlePanel.busy = 1;
        }
        AdvertiseAlphaTitleTransitionState24.approach = AdvertiseAlphaTitleTransitionState24.value;
        if (AdvertiseAlphaTitleTitlePanel.busy)
            AdvertiseAlphaTitleTitlePanel.blink = 0;
    }
    if (AdvertiseAlphaTitleTransitionState24.value) {
        for (index = 0; index < 64; index++) {
            particle = &AdvertiseAlphaTitleAlphaTitleParticleValues[index];
            if (!particle->active) {
                particle->active = 1;
                particle->position.z = (-8000.0f);
                particle->velocity.z = 0.0f;
                particle->scale = 0.2f + (float)(rand() & 255) / 256.0f;
                particle->texture = rand() % 3 + 9;
                particle->position.x = rand() % 800 - alphaTitleParticleSpawnXBias;
                particle->position.y = alphaTitleParticleSpawnY;
                particle->velocity.x = 0.0f;
                particle->velocity.y = -(rand() % 6);
                if (alphaTitleParticleRejectedSpeedY == particle->velocity.y)
                    particle->active = 0;
                if (0.0f == particle->velocity.x && 0.0f == particle->velocity.y)
                    particle->active = 0;
            } else {
                AddVectors(&particle->position, &particle->velocity, &particle->position);
                if (particle->position.x < alphaTitleParticleMinCoordinate || particle->position.x > alphaTitleParticleMaxX)
                    particle->active = 0;
                if (particle->position.y < alphaTitleParticleMinCoordinate || particle->position.y > alphaTitleParticleSpawnY)
                    particle->active = 0;
            }
        }
    }
    if (AdvertiseAlphaTitleSignedWordStorage)
        DestroyTask(tp);
}

void AlphaTitleDrawLabelsAndParticles(void)
{
    NJS_POINT3 position;
    int index;
    for (index = 0; index < 6; index++) {
        position = advertise_title_transition_transition_parameters164.labels[index];
        position.y += AdvertiseAlphaTitleTransitionState24.scrollY;
        if (position.y > alphaTitleLabelWrapY)
            position.y -= alphaTitleLabelWrapDistance;
        AlphaTitleDrawSprite(index + 1, &position, 34);
    }
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 10);
    SetSplashDrawBrightness(alphaTitleParticleBrightness);
    for (index = 0; index < 64; index++) {
        if (AdvertiseAlphaTitleAlphaTitleParticleValues[index].active)
            AlphaTitleDrawScaledSprite(AdvertiseAlphaTitleAlphaTitleParticleValues[index].texture, AdvertiseAlphaTitleAlphaTitleParticleValues[index].scale,
                                       &AdvertiseAlphaTitleAlphaTitleParticleValues[index].position, 34);
    }
    RestoreAdvertiseDrawBrightness();
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
}

void alphaTitleExec_Display(task *tp)
{
    if (AdvertiseAlphaTitleTransitionState24.value) {
        SetSplashDrawBrightness(alphaTitleUnitValue);
        if (AdvertiseAlphaTitleTitlePanel.state && sa2GameState.stageFrameCount % 60 > 30)
            AlphaTitleDrawSprite(8, &advertise_title_transition_transition_parameters164.primary[2], 32);
        SetSplashDrawBrightness(AdvertiseAlphaTitleTransitionState24.value);
        AlphaTitleDrawSprite(0, &advertise_title_transition_transition_parameters164.other[0], 34);
        AlphaTitleDrawLabelsAndParticles();
    }
    if (AdvertiseAlphaTitleTransitionState24.approach) {
        SetSplashDrawBrightness(AdvertiseAlphaTitleTransitionState24.approach);
        AlphaTitleDrawScaledSprite(7, AdvertiseAlphaTitleTransitionState24.fade, &advertise_title_transition_transition_parameters164.primary[0], 34);
        RestoreAdvertiseDrawBrightness();
    }
}

void AlphaTitleDest(task *tp) { ReleaseAlphaTitleTextures(); }

void CreateAlphaTitle(void)
{
    register task *tp;
    unsigned int count;
    unsigned char *bytes;
    register int index;
    tp = CreateElementalTask(2, 2, alphaTitleExec, advertise_title_transition_alphatitleexec_name);
    tp->disp = alphaTitleExec_Display;
    tp->dest = AlphaTitleDest;
    bytes = (unsigned char *)&AdvertiseAlphaTitleTitlePanel;
    count = sizeof(AdvertiseAlphaTitleTitlePanel);
    while (count != 0) {
        *bytes = 0;
        bytes++;
        count--;
    }
    advertise_title_transition_texture_animation_values[7].sx = 512;
    advertise_title_transition_texture_animation_values[7].sy = 256;
    advertise_title_transition_texture_animation_values[7].cx = 256;
    advertise_title_transition_texture_animation_values[7].cy = 128;
    for (index = 1; index <= 6; index++) {
        switch (index) {
        case 1:
        case 4:
            advertise_title_transition_texture_animation_values[index].sx = 512;
            advertise_title_transition_texture_animation_values[index].sy = 512;
            break;
        default:
            advertise_title_transition_texture_animation_values[index].sx = 128;
            advertise_title_transition_texture_animation_values[index].sy = 256;
            break;
        }
        advertise_title_transition_texture_animation_values[index].u2 = 256;
        advertise_title_transition_texture_animation_values[index].v2 = 256;
    }
    ResetAlphaTitle();
    AdvertiseAlphaTitleSignedWordStorage = 0;
}

void ResetAlphaTitle(void)
{
    int saved;
    register unsigned int count;
    register unsigned char *bytes;
    register int index;
    register AlphaTitleParticle *particle;
    saved = AdvertiseAlphaTitleTitlePanel.resourcesLoaded;
    bytes = (unsigned char *)&AdvertiseAlphaTitleTitlePanel;
    count = sizeof(AdvertiseAlphaTitleTitlePanel);
    while (count != 0) {
        *bytes = 0;
        bytes++;
        count--;
    }
    AdvertiseAlphaTitleTransitionState24 = advertise_title_transition_transition_state24;
    AdvertiseAlphaTitleTitlePanel.resourcesLoaded = saved;
    srand(sa2GameState.stageFrameCount);
    for (index = 0; index < 64; index++) {
        particle = &AdvertiseAlphaTitleAlphaTitleParticleValues[index];
        particle->active = 1;
        particle->position.z = (-8000.0f);
        particle->velocity.z = 0.0f;
        particle->scale = 0.2f + (float)(rand() & 255) / 256.0f;
        particle->texture = rand() % 3 + 9;
        particle->position.x = rand() % 800 - alphaTitleParticleSpawnXBias;
        particle->position.y = rand() % 480;
        particle->velocity.x = 0.0f;
        particle->velocity.y = -(rand() % 6);
        if (alphaTitleParticleRejectedSpeedY == particle->velocity.y)
            particle->active = 0;
        if (0.0f == particle->velocity.x && 0.0f == particle->velocity.y)
            particle->active = 0;
    }
}

void LoadAlphaTitleTextures(void)
{
    if (!AdvertiseAlphaTitleTitlePanel.resourcesLoaded) {
        if ((s8)sa2GameState.regionRenderAndRumbleBytes[0] > 0)
            LoadNamedTextureList(advertise_title_transition_alphatitle_e_name, &advertise_title_transition_texture_list);
        else
            LoadNamedTextureList(advertise_title_transition_alphatitle_name, &advertise_title_transition_texture_list);
        AdvertiseAlphaTitleTitlePanel.resourcesLoaded = 1;
    }
}

void ReleaseAlphaTitleTextures(void)
{
    if (AdvertiseAlphaTitleTitlePanel.resourcesLoaded) {
        njReleaseTextureList(&advertise_title_transition_texture_list);
        AdvertiseAlphaTitleTitlePanel.resourcesLoaded = 0;
    }
}

void AlphaTitleStartFade(void)
{
    AdvertiseAlphaTitleTransitionState24.state = 1;
    AdvertiseAlphaTitleTransitionState24.timer = 0;
    AdvertiseAlphaTitleTransitionState24.fade = alphaTitleUnitValue;
    AdvertiseAlphaTitleTransitionState24.value = 0.0f;
}

void AlphaTitleSkipFade(void)
{
    AdvertiseAlphaTitleTransitionState24.timer = advertise_title_transition_transition_parameters164.duration - 1;
}

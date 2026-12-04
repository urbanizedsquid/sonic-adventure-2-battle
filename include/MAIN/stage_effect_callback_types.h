#ifndef MAIN_STAGE_EFFECT_CALLBACK_TYPES_H
#define MAIN_STAGE_EFFECT_CALLBACK_TYPES_H
#include <samt/core.h>
#include <samt/ninja/njcommon.h>
#include <samt/sonic/chao/al_stage.h>
#include <stddef.h>

typedef struct {
    f32 u0;
    f32 v0;
    f32 u1;
    f32 v1;
    NJS_TEXLIST *texture;
} CART_HUD_TEXTURE;
size_assert(CART_HUD_TEXTURE,0x14);
static_assert(offsetof(CART_HUD_TEXTURE,texture)==0x10);

struct task;
typedef struct AL_TRAIL_BUFFER AL_TRAIL_BUFFER;
typedef struct AL_TRAIL_STYLE AL_TRAIL_STYLE;
/* Existing table storage has stage-specific users. Preserve its legacy arms
 * while exposing the actual message and F001 interfaces at these four words. */
typedef struct ChaosDriveProvider {
    union {
        void *messageWidgetsPointer;
        struct task *(*message_widgets)(s32,const char *,s32,s32);
    };
    union {
        void *(*allocate)(void *,s32);
        AL_TRAIL_BUFFER *(*allocate_trail)(void *,s32);
        AL_TRAIL_BUFFER *(*trailCreate)(const AL_TRAIL_STYLE *,s32);
    };
    union {
        void (*draw)(void *,void *,const NJS_POINT3 *);
        void (*draw_trail)(void *,AL_TRAIL_BUFFER *,NJS_VECTOR *);
        void (*trailSetPosition)(const AL_TRAIL_STYLE *,AL_TRAIL_BUFFER *,const NJS_POINT3 *);
    };
    union {
        void (*dispose)(void *,void *);
        void (*dispose_trail)(void *,AL_TRAIL_BUFFER *);
        void (*trailFree)(const AL_TRAIL_STYLE *,AL_TRAIL_BUFFER *);
    };
    union {
        /* Some stage providers clear these slots as words. Keep that view
         * alongside the interfaces used by the HUD, Chao and disc control. */
        u8 callbackBytes[0x38];
        u32 stageCallbackWords[14];
        struct {
            void (*get_hud_texture)(CART_HUD_TEXTURE *);
            void (*get_number_icon)(CART_HUD_TEXTURE *);
            union {
                s32 (*get_hud_mode)(void);
                eCHAO_STAGE_NUMBER (*chao_query)(void);
            };
            s32 (*saveGarden)(s32);
            void (*selectMode)(eCHAO_STAGE_NUMBER);
            void (*waitTasks)(void);
            void (*pause)(int);
            int (*query)(void);
            union {
                u32 moviePauseWord;
                void (*moviePause)(void);
            };
            void (*reset)(void);
        };
    };
} ChaosDriveProvider;
size_assert(ChaosDriveProvider,0x48);
static_assert(offsetof(ChaosDriveProvider,message_widgets)==0);
static_assert(offsetof(ChaosDriveProvider,allocate_trail)==4);
static_assert(offsetof(ChaosDriveProvider,draw_trail)==8);
static_assert(offsetof(ChaosDriveProvider,dispose_trail)==0xC);
static_assert(offsetof(ChaosDriveProvider,callbackBytes)==0x10);
static_assert(offsetof(ChaosDriveProvider,stageCallbackWords[0])==0x10);
static_assert(offsetof(ChaosDriveProvider,stageCallbackWords[9])==0x34);
static_assert(offsetof(ChaosDriveProvider,get_hud_texture)==0x10);
static_assert(offsetof(ChaosDriveProvider,get_number_icon)==0x14);
static_assert(offsetof(ChaosDriveProvider,get_hud_mode)==0x18);
static_assert(offsetof(ChaosDriveProvider,chao_query)==0x18);
static_assert(offsetof(ChaosDriveProvider,saveGarden)==0x1C);
static_assert(offsetof(ChaosDriveProvider,selectMode)==0x20);
static_assert(offsetof(ChaosDriveProvider,waitTasks)==0x24);
static_assert(offsetof(ChaosDriveProvider,pause)==0x28);
static_assert(offsetof(ChaosDriveProvider,query)==0x2C);
static_assert(offsetof(ChaosDriveProvider,moviePauseWord)==0x30);
static_assert(offsetof(ChaosDriveProvider,reset)==0x34);
extern ChaosDriveProvider chaos_drive_provider;
#endif

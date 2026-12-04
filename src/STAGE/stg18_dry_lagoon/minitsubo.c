/** Small carryable pots in Dry Lagoon and the animal rewards they can release. */
#include "assets/stg18D/minitsubo.inc"

#include <MAIN/minimal_api.h>
#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <samt/sonic/task/taskwk.h>

struct task;
extern void InitializeMovableContact(struct task *);
typedef struct {
    float x;
    float y;
    float z;
} Vec;
typedef struct {
    signed char mode;
    signed char state;
    char opaqueByteBeforeOptions;
    unsigned char options;
    short flags;
    unsigned short timer;
    int angles[3];
    Vec position;
    Vec scale;
} Work;
typedef struct {
    char prefix[96];
    unsigned int flags;
    char middle[32];
    float factor;
} More;
typedef struct {
    char prefix[48];
    unsigned int configuration;
} Extra;
extern unsigned int dry_lagoon_minitsubo_assets_unsigned_words;
typedef struct Task Task;
struct Task {
    char prefix[16];
    void (*exec)(Task *), (*display)(Task *), (*destroy)(Task *);
    char middle[20];
    void *parent;
    Work *work;
    Extra *extra;
    More *more;
};
extern Work *playertwp[];
extern char dry_lagoon_minitsubo_assets_collision_shapes[];
extern int CheckRangeOut(Task *);
extern int GetPlayerHoldingTask(Task *);
extern int rand(void);
extern signed char GetSetObjectUserFlag(Task *);
extern void ObjectMinitsuboDisp(Task *);
extern void CCL_Init(Task *, void *, int, int);
extern void ReleaseMovableContact(Task *);
extern void SetConditionFlag(Task *, int);
extern void UpdateMovableObjectPush(Task *);
void ObjectMinitsuboDest(Task *);
void ObjectMinitsuboExec(Task *);
void ObjectMinitsubo(Task *task)
{
    Work *work = task->work;
    Extra *extra = task->extra;
    if (CheckRangeOut(task))
        return;
    task->display = ObjectMinitsuboDisp;
    task->exec = ObjectMinitsuboExec;
    task->destroy = ObjectMinitsuboDest;
    work->options = work->angles[2] & 255;
    CCL_Init(task, dry_lagoon_minitsubo_assets_collision_shapes, 3, 4);
    InitializeMovableContact((struct task *)task);
    if (task->more) {
        task->more->factor = 0.39f;
        task->more->flags |= 0x10;
    }
    work->state = 0;
    extra->configuration = dry_lagoon_minitsubo_assets_unsigned_words;
}

void ObjectMinitsuboDest(Task *task)
{
    ReleaseMovableContact( task );
}


/** Checks the held pot's state before rolling for an animal drop. */
void ObjectMinitsuboExec(Task *task)
{
    /* Eight bytes of inferred unused storage preserve the original conversion slots and 64-byte frame. */
    unsigned int recovered_unused[2];
    Work *work = task->work;
    int player;
    if (CheckRangeOut(task))
        return;
    if ((work->flags & 0x8000) && ((player = GetPlayerHoldingTask(task)) >= 0)) {
        work->angles[1] = 0x4000 - playertwp[player]->angles[1];
        if (task->parent && GetSetObjectUserFlag(task) == 0) {
            SetConditionFlag(task, 1);
            if (work->options & 0xF0) {
                float chance = (float)((unsigned char)(work->options & 0xF0) >> 4);
                chance *= 0.1f;
                if (0.000030517578125f * rand() < 0.05f + chance)
                    CreateResourceMinimalDrop(work->position.x, 3.0f + work->position.y,
                                              work->position.z, (work->options & 15) % 3);
            }
        }
    }
    UpdateMovableObjectPush(task);
}

/* Positive-size scalar types established by original floating-point consumers. */
const float dry_lagoon_minitsubo_float_zero = ASSET_dry_lagoon_minitsubo_float_zero;
const float dry_lagoon_camera_low_region_height_limit =
    ASSET_lbl_18_rodata_27C;
const float dry_lagoon_camera_front_region_z_limit =
    ASSET_lbl_18_rodata_280;
const float dry_lagoon_camera_front_region_x_split =
    ASSET_lbl_18_rodata_284;
const float dry_lagoon_camera_west_region_x_limit =
    ASSET_lbl_18_rodata_288;
const float dry_lagoon_camera_east_region_x_limit =
    ASSET_lbl_18_rodata_28C;
const float dry_lagoon_camera_inner_regions_x_boundary =
    ASSET_lbl_18_rodata_290;
const float dry_lagoon_camera_low_region_z_limit =
    ASSET_lbl_18_rodata_294;
const float dry_lagoon_camera_upper_region_max_x =
    ASSET_lbl_18_rodata_298;
const float dry_lagoon_camera_upper_region_max_z =
    ASSET_lbl_18_rodata_29C;
const float dry_lagoon_camera_upper_region_height_check_z =
    ASSET_lbl_18_rodata_2A0;
const float dry_lagoon_camera_upper_region_height_limit =
    ASSET_lbl_18_rodata_2A4;
const float dry_lagoon_camera_central_regions_water_height =
    ASSET_lbl_18_rodata_2A8;
const float dry_lagoon_camera_default_water_height =
    ASSET_lbl_18_rodata_2AC;

extern NJS_TEXLIST dry_lagoon_minitsubo_assets_texture_list;
extern NJS_CNK_MODEL dry_lagoon_minitsubo_assets_chunk_model;
s32 njCnkDrawDirectModel(NJS_CNK_MODEL *model);

void ObjectMinitsuboDisp(Task *tp)
{
    taskwk *work = (taskwk *)tp->work;

    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    njSetTexture(&dry_lagoon_minitsubo_assets_texture_list);
    njCnkDrawDirectModel(&dry_lagoon_minitsubo_assets_chunk_model);
    njPopMatrixEx();
}

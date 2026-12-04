/** A rotating Aquatic Mine prop whose movement reacts to player contact. */
#include "assets/stg07D/rotating_prop.inc"

#include <MAIN/player_task_lookup.h>
#include <common/rotating_prop_display.h>
#include <samt/sonic/c_colli.h>
#include <stl/stddef.h>
typedef NJS_POINT3 Vec3;
typedef Angle3 Angles;
typedef struct Model {
    char fields[24];
    Vec3 center;
    float radius;
}
Model;
typedef struct Object {
    unsigned flags;
    Model *model;
    Vec3 position;
    Angles angle;
    Vec3 scale;
    void *child;
    void *sibling;
    float radius;
}
Object;
typedef struct Instance {
    Object object;
    Vec3 center;
}
Instance;
typedef taskwk Work;
typedef task Task;

/* Real task members retain the old native offsets. The actor caches its
 * separately allocated 0x38-byte model instance in the motion-work slot. */
typedef char lookup_task_work[offsetof(task, twp) == 0x34 ? 1 : -1];
typedef char lookup_task_model[offsetof(task, mwp) == 0x38 ? 1 : -1];
typedef char lookup_task_exec[offsetof(task, exec) == 0x10 ? 1 : -1];
typedef char lookup_task_disp[offsetof(task, disp) == 0x14 ? 1 : -1];
typedef char lookup_task_dest[offsetof(task, dest) == 0x18 ? 1 : -1];
typedef char lookup_work_size[sizeof(taskwk) == 0x30 ? 1 : -1];
typedef char lookup_work_state[offsetof(taskwk, smode) == 1 ? 1 : -1];
typedef char lookup_work_timer[offsetof(taskwk, wtimer) == 6 ? 1 : -1];
typedef char lookup_work_angle[offsetof(taskwk, ang) == 8 ? 1 : -1];
typedef char lookup_work_position[offsetof(taskwk, pos) == 0x14 ? 1 : -1];
typedef char lookup_work_collision[offsetof(taskwk, cwp) == 0x2C ? 1 : -1];
typedef char lookup_info_attribute[offsetof(CCL_INFO, attr) == 4 ? 1 : -1];
typedef char lookup_collision_info[offsetof(colliwk, info) == 0xC ? 1 : -1];
typedef char lookup_model_size[sizeof(Model) == 0x28 ? 1 : -1];
typedef char lookup_model_radius[offsetof(Model, radius) == 0x24 ? 1 : -1];
typedef char lookup_object_size[sizeof(Object) == 0x38 ? 1 : -1];
typedef char lookup_object_model[offsetof(Object, model) == 4 ? 1 : -1];
typedef char lookup_object_angle[offsetof(Object, angle) == 0x14 ? 1 : -1];

extern Object aquatic_mine_miu_ginja_collision_models_object;
extern int CheckRangeOut(Task *);
extern s32 EitherPlayerWithinSphere(const NJS_POINT3 *, f32);
extern void *syCalloc(int, int);
extern void syFree(void *);
extern void LandRemoveMobileEntry(Task *, void *);
extern void LandAddMobileEntry(unsigned, Task *, Object *);
extern void ObjectMikilnDisp(Task *);
void ObjectMikilnDest(Task *);
void ObjectMikilnExec(Task *);
int aquatic_mine_rotating_prop_signed_words =
ASSET_aquatic_mine_rotating_prop_signed_words
;
CCL_INFO aquatic_mine_rotating_prop_collision_shapes[3] = {
ASSET_aquatic_mine_rotating_prop_collision_shapes
};
extern Work *playertwp[];

extern Task *CCL_IsHitPlayer(Task *);
extern int IsThisTaskPlayer(Task *);
void ObjectMikiln(Task *t) {
    Work *w = t->twp;
    if (!CheckRangeOut(t)) {
        t->mwp = syCalloc(1, sizeof(Object));
        if (((Object *)t->mwp)) {
            Object *o;
            unsigned flags;
            float radius;
            t->disp = ObjectMikilnDisp;
            t->exec = ObjectMikilnExec;
            t->dest = ObjectMikilnDest;
            w->smode = 0;
            w->wtimer = 0;
            o = ((Object *)t->mwp);
            *o = aquatic_mine_miu_ginja_collision_models_object;
            o->flags &= ~3;
            o->angle.y = w->ang.y;
            o->angle.z = 0;
            o->angle.x = 0;
            o->position.x = w->pos.x;
            o->position.y = w->pos.y;
            o->position.z = w->pos.z;
            flags = 0x81;
            radius = 15.0f + o->model->radius;
            if (radius > 20.0f) {
            }
            else if (radius > 10.0f) flags |= 0x20000000;
            else if (radius > 3.0f) flags |= 0x40000000;
            else flags |= 0x60000000;
            LandAddMobileEntry(flags, t, o);
            CCL_Init(t, aquatic_mine_rotating_prop_collision_shapes, 3, 4);
        }
    }
}

void ObjectMikilnDest(Task *t)
{
    if (((Object *)t->mwp)->model) LandRemoveMobileEntry(t, ((Object *)t->mwp));
    syFree(((Object *)t->mwp));
    t->mwp = 0;
}

void ObjectMikilnExec(Task *t) {
    Work *w = t->twp;
    if (!CheckRangeOut(t)) {
        switch (w->smode) {
        case 2: w->wtimer += aquatic_mine_rotating_prop_signed_words;
            if (w->wtimer > 0x4200) w->wtimer = 0x4200;
            break;
        case 1: if (w->wtimer-- == 0) {
                w->smode = 2;
                w->wtimer = 0;
                w->cwp->info->attr |= 0x10;
            }
            break;
        default: if (w->flag & 4) {
                Task *hit;
                CCL_ClearSearch();
                while ((hit = CCL_IsHitPlayer(t))) {
                    int player = IsThisTaskPlayer(hit);
                    switch (GetTaskBaseCharacter(hit)) {
                    case 4: case 5: if (playertwp[player]->mode >= 71 && playertwp[player]->mode <= 76) {
                            w->smode = 1;
                            w->wtimer = 8;
                        }
                        break;
                    }
                }
            }
            break;
        }
        CCL_Entry(t);
        if (((Object *)t->mwp)->model) {
            if (EitherPlayerWithinSphere(&((Object *)t->mwp)->position, 15.0f + ((Object *)t->mwp)->model->radius)) w->flag |= 0x100;
            else w->flag &= ~0x100;
        }
    }
}

extern NJS_TEXLIST aquatic_mine_miu_ginja_collision_models_texture_list;
extern GJS_OBJECT aquatic_mine_miu_ginja_collision_models_geometry_object_2;
ROTATING_PROP_DISPLAY(ObjectMikilnDisp, aquatic_mine_miu_ginja_collision_models_texture_list, aquatic_mine_miu_ginja_collision_models_geometry_object_2)

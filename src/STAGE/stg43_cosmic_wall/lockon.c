/** Cosmic Wall moving lock-on targets, with one or two independently breakable parts. */
#include <stddef.h>
#include <common/fragment_collapse_spec.h>
#include <samt/sonic/c_colli/ccl_info.h>
#include <samt/ninja/njmath.h>
struct njpt3;
void EfCrash3DWithFlags(struct njpt3 *, int, struct njpt3 *, int, float, float, void *, void *,
                        int);
typedef struct {
    float x;
    float y;
    float z;
} Vec;
typedef struct {
    signed char mode;
    signed char timer;
    unsigned char type;
    unsigned char previous;
    short flags;
    unsigned short count;
    int angle[3];
    Vec pos;
    Vec scale;
} Work;
typedef struct Task {
    struct Task *next;
    char p[8];
    struct Task *child;
    void (*exec)(struct Task *), (*disp)(struct Task *), (*dest)(struct Task *);
    char q[20];
    void *entry;
    Work *work;
} Task;
typedef struct Object {
    int flags;
    void *model;
    char p[36];
    struct Object *child;
} Object;
extern CCL_INFO cosmic_wall_render_objects_collision_shapes[1];
extern NJS_TEXLIST cosmic_wall_render_objects_texture_list_04;
extern NJS_TEXLIST cosmic_wall_render_objects_texture_list_01;
extern Object cosmic_wall_render_objects_object_04;
extern Object cosmic_wall_render_objects_object_02;
extern FragmentCollapseSpec cosmic_wall_render_objects_fragment_collapse_spec_values_01[2];
extern FragmentCollapseSpec cosmic_wall_render_objects_fragment_collapse_spec_values_02[2];
extern unsigned sa2GameState[];
extern int cosmic_wall_render_objects_signed_word;
extern int CheckRangeOut(Task *);
extern int rand(void);
extern void CreateConditionChild(Task *, int, Vec *, void *, int);
extern void SE_CallV2_Timer(int, Task *, int, short, int, Vec *);
extern void AddScore(int);
extern void DeadOut(Task *);
extern void FreeTask(Task *);
extern void PlayImpact(int, Vec *);
extern void late_DrawModel(void *);
void ObjectLockOnDest(Task *);
void ObjectLockOnExec(Task *);
void ObjectLockOnDisp(Task *);
void ObjectLockOn(Task *t)
{
    Work *w = t->work;
    if (!CheckRangeOut(t)) {
        t->disp = ObjectLockOnDisp;
        t->exec = ObjectLockOnExec;
        t->dest = ObjectLockOnDest;
        if (w->scale.y >= 1.0f) {
            Vec p = w->pos;
            p.x += 10.0f;
            CreateConditionChild(t, 1, &p, cosmic_wall_render_objects_collision_shapes, 1);
            p.x -= 20.0f;
            CreateConditionChild(t, 0, &p, cosmic_wall_render_objects_collision_shapes, 1);
        } else
            CreateConditionChild(t, 0, &w->pos, cosmic_wall_render_objects_collision_shapes, 1);
    }
}



void ObjectLockOnDest(Task * t)
{
}

/** Moves the remaining target parts and shatters the housing for points once all parts are gone. */
void ObjectLockOnExec(Task *t)
{
    Work *w = t->work;
    int i;
    NJS_TEXLIST *textures;
    NJS_CNK_MODEL *model;
    int j;
    if (!CheckRangeOut(t)) {
        SE_CallV2_Timer(18, t, 1, 0, 30, &w->pos);
        if (!t->child) {
            Vec p = w->pos;
            Vec velocity;
            velocity.x = 5.0f;
            velocity.y = 5.0f;
            velocity.z = 5.0f;
            for (i = 0; i < 2; i++) {
                for (j = 0;
                     j < cosmic_wall_render_objects_fragment_collapse_spec_values_01[i].count;
                     j++) {
                    if (w->scale.y >= 1.0f)
                        textures =
                            cosmic_wall_render_objects_fragment_collapse_spec_values_02[i].textures;
                    else
                        textures =
                            cosmic_wall_render_objects_fragment_collapse_spec_values_01[i].textures;
                    if (w->scale.y >= 1.0f)
                        model =
                            cosmic_wall_render_objects_fragment_collapse_spec_values_02[i].model;
                    else
                        model =
                            cosmic_wall_render_objects_fragment_collapse_spec_values_01[i].model;
                    EfCrash3DWithFlags((struct njpt3 *)(void *)&p, 2,
                                       (struct njpt3 *)(void *)&velocity, w->angle[1],
                                       0.7f + 1.2f * ((1.0f / 32768.0f) * (float)rand()),
                                       -1000000.0f, model, textures, 0x2000);
                }
            }
            AddScore(20);
            if (t->entry)
                DeadOut(t);
            else
                FreeTask(t);
            return;
        } else {
            float displacement;
            if (w->timer != w->previous)
                PlayImpact(7, &w->pos);
            w->previous = w->timer;
            displacement = w->scale.x * njSin(sa2GameState[31] * (w->angle[2] & 0xFFF));
            if (t->child) {
                if (w->scale.y >= 1.0f) {
                    Task *child = t->child;
                    do {
                        Work *c = child->work;
                        if (c->previous == 1) {
                            Vec p = w->pos;
                            p.x += 10.0f;
                            p.y += displacement;
                            c->pos = p;
                        } else {
                            Vec p = w->pos;
                            p.x -= 10.0f;
                            p.y += displacement;
                            c->pos = p;
                        }
                        child = child->next;
                    } while (child != t->child);
                } else {
                    Vec p = w->pos;
                    p.y += displacement;
                    t->child->work->pos = p;
                }
            }
            w->scale.z = displacement;
        }
    }
}

void ObjectLockOnDisp(Task *t)
{
    Work *w = t->work;
    Object *object;
    njPushMatrixEx();
    njTranslate(0, w->pos.x, w->pos.y + w->scale.z, w->pos.z);
    njRotateY(0, w->angle[1]);
    if (w->scale.y < 1.0f) {
        object = &cosmic_wall_render_objects_object_04;
        njSetTexture(&cosmic_wall_render_objects_texture_list_04);
    } else {
        object = &cosmic_wall_render_objects_object_02;
        njSetTexture(&cosmic_wall_render_objects_texture_list_01);
    }
    late_DrawModel(object->model);
    object = object->child;
    njRotateZ(0, sa2GameState[31] * cosmic_wall_render_objects_signed_word);
    late_DrawModel(object->model);
    njPopMatrixEx();
}

/* These object views preserve the existing three-float caller record. */
typedef char debris_caller_stg43D_7_size[(sizeof(Vec) == 12) ? 1 : -1];
typedef char debris_caller_stg43D_7_x_offset[(offsetof(Vec, x) == 0) ? 1 : -1];
typedef char debris_caller_stg43D_7_y_offset[(offsetof(Vec, y) == 4) ? 1 : -1];
typedef char debris_caller_stg43D_7_z_offset[(offsetof(Vec, z) == 8) ? 1 : -1];
typedef char debris_caller_stg43D_7_x_width[(sizeof(((Vec *)0)->x) == 4) ? 1 : -1];
typedef char debris_caller_stg43D_7_y_width[(sizeof(((Vec *)0)->y) == 4) ? 1 : -1];
typedef char debris_caller_stg43D_7_z_width[(sizeof(((Vec *)0)->z) == 4) ? 1 : -1];

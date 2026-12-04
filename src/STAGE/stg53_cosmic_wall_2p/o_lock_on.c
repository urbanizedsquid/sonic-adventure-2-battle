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
typedef struct {
    void *model;
    void *texture;
    int count;
} Fragment;
extern char cosmic_wall_2p_ginja_geometry_collision_shapes[];
extern char cosmic_wall_2p_ginja_geometry_texture_list_04[];
extern char cosmic_wall_2p_ginja_geometry_texture_list_01[];
extern Object cosmic_wall_2p_ginja_geometry_object_04;
extern Object cosmic_wall_2p_ginja_geometry_object_02;
extern Fragment cosmic_wall_2p_ginja_geometry_scene_fragment_gc_values_01[2],
    cosmic_wall_2p_ginja_geometry_scene_fragment_gc_values_02[2];
extern unsigned sa2GameState[];
extern int cosmic_wall_2p_ginja_geometry_signed_word;
extern int CheckRangeOut(Task *);
extern int rand(void);
extern void CreateConditionChild(Task *, int, Vec *, void *, int);
extern void SE_CallV2_Timer(int, Task *, int, short, int, Vec *);
extern void SpawnChunkFragments(Vec *, int, Vec *, int, float, float, void *, void *, int);
extern void AddScore(int);
extern void DeadOut(Task *);
extern void FreeTask(Task *);
extern void PlayImpact(int, Vec *);
extern void njPushMatrixEx(void);
extern void njTranslate(void *, float, float, float);
extern void njRotateY(void *, int);
extern void njRotateZ(void *, int);
extern void njSetTexture(void *);
extern void late_DrawModel(void *);
extern void njPopMatrixEx(void);
extern float njSin(int);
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
            CreateConditionChild(t, 1, &p, cosmic_wall_2p_ginja_geometry_collision_shapes, 1);
            p.x -= 20.0f;
            CreateConditionChild(t, 0, &p, cosmic_wall_2p_ginja_geometry_collision_shapes, 1);
        } else
            CreateConditionChild(t, 0, &w->pos, cosmic_wall_2p_ginja_geometry_collision_shapes, 1);
    }
}



void ObjectLockOnDest(Task * t)
{
}

/** Moves the lock-on targets and shatters the housing for points when no targets remain. */
void ObjectLockOnExec(Task *t)
{
    Work *w = t->work;
    int i;
    void *model;
    void *texture;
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
                for (j = 0; j < cosmic_wall_2p_ginja_geometry_scene_fragment_gc_values_01[i].count;
                     j++) {
                    if (w->scale.y >= 1.0f)
                        model = cosmic_wall_2p_ginja_geometry_scene_fragment_gc_values_02[i].model;
                    else
                        model = cosmic_wall_2p_ginja_geometry_scene_fragment_gc_values_01[i].model;
                    if (w->scale.y >= 1.0f)
                        texture =
                            cosmic_wall_2p_ginja_geometry_scene_fragment_gc_values_02[i].texture;
                    else
                        texture =
                            cosmic_wall_2p_ginja_geometry_scene_fragment_gc_values_01[i].texture;
                    SpawnChunkFragments(&p, 2, &velocity, w->angle[1],
                                        0.7f + 1.2f * ((1.0f / 32768.0f) * (float)rand()),
                                        -1000000.0f, texture, model, 0x2000);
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
        object = &cosmic_wall_2p_ginja_geometry_object_04;
        njSetTexture(cosmic_wall_2p_ginja_geometry_texture_list_04);
    } else {
        object = &cosmic_wall_2p_ginja_geometry_object_02;
        njSetTexture(cosmic_wall_2p_ginja_geometry_texture_list_01);
    }
    late_DrawModel(object->model);
    object = object->child;
    njRotateZ(0, sa2GameState[31] * cosmic_wall_2p_ginja_geometry_signed_word);
    late_DrawModel(object->model);
    njPopMatrixEx();
}

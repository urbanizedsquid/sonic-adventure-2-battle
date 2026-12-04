/* Forward declaration of the shared LIGHT record for the copy API. */
struct light;
typedef struct Vec3 {
    float x;
    float y;
    float z;
}
Vec3;
typedef struct Light {
    Vec3 direction;
    float diffuse;
    float specular;
    Vec3 color;
}
Light;
typedef struct ExtendedLight {
    Vec3 direction;
    Vec3 color;
    Vec3 ambient;
    int flags;
    int firstLightStateWord;
    int secondLightStateWord;
}
ExtendedLight;
typedef struct LightWork {
    short count[2];
    Light entries[2][16];
}
LightWork;
typedef struct Task Task;
struct Task {
    Task *next, *prev, *parent, *child;
    void (*exec)(Task *), (*display)(Task *), (*destroy)(Task *);
    char fields[28];
    LightWork *lights;
};
extern Task *PyramidCave2pTaskLightController;
extern char pyramid_cave_2p_ship_geometry_efobjlightexec_name[];
extern Light stageLightRecords[];
extern ExtendedLight light_gc_table[];
extern signed char playerActiveStageLightIndex[];
extern void *playertwp[];
extern void DestroyTask(Task *);
extern void syFree(void *);
extern void njUnitVector(Vec3 *);
extern void SetLightRecord(unsigned long, struct light *);
extern void SetPlayerLightIndex(int, int);
extern Task *CreateElementalTask(int, int, void (*)(Task *), void *);
extern void *syCalloc(int, int);
extern float fabsf(float);
void EfObjLightExec(Task *);
void EfObjLightExec_Display(Task *);
void EfObjLightExec_Destroy(Task *);
void DestroyTaskLightController(void) {
    if (PyramidCave2pTaskLightController) {
        DestroyTask(PyramidCave2pTaskLightController);
        PyramidCave2pTaskLightController = 0;
    }
}

Task *CreateTaskLightController(void) {
    Task *t;
    if (PyramidCave2pTaskLightController) DestroyTask(PyramidCave2pTaskLightController);
    t = CreateElementalTask(2, 1, EfObjLightExec, pyramid_cave_2p_ship_geometry_efobjlightexec_name);
    PyramidCave2pTaskLightController = t;
    if (t) {
        t->lights = syCalloc(1, sizeof(LightWork));
        if (t->lights) {
            t->display = EfObjLightExec_Display;
            t->exec = EfObjLightExec;
            t->destroy = EfObjLightExec_Destroy;
            t->lights->count[0] = 0;
            t->lights->count[1] = 0;
        }
        else {
            syFree(t->lights);
            t->lights = 0;
            DestroyTask(t);
            PyramidCave2pTaskLightController = 0;
        }
    }
    return PyramidCave2pTaskLightController;
}

void EfObjLightExec_Destroy(Task *t) {
    syFree(t->lights);
    t->lights = 0;
}
#define SUM(v) (fabsf((v).x)+fabsf((v).y)+fabsf((v).z))
#define CLAMP(v) if((v)>1.0f)(v)=1.0f;if((v)<0.0f)(v)=0.0f;
#pragma dont_inline off
#pragma inline_depth(1)
static inline void normalize_color(Vec3 *color) {
    float maximum = color->x;
    if (maximum < color->y) maximum = color->y;
    if (maximum < color->z) maximum = color->z;
    if (maximum > 1.0f) {
        float scale = 1.0f / maximum;
        color->x *= scale;
        color->y *= scale;
        color->z *= scale;
    }
}
#pragma opt_propagation on
int TaskLightBlend(Task *t, Light *out, int which) {
    if (t->lights->count[which]) {
        struct {
            float value;
        }
        accumulated;
        float weight;
        float baseweight;
        Vec3 direction;
        int i;
        out->color.x = 0.0f;
        out->color.y = 0.0f;
        out->color.z = 0.0f;
        out->direction.x = 0.0f;
        out->direction.y = 0.0f;
        out->direction.z = 0.0f;
        out->diffuse = 0.0f;
        out->specular = 0.0f;
        accumulated.value = 0.0f;
        for (i = 0; i < t->lights->count[which]; i++) {
            float intensity;
            out->color.x += t->lights->entries[which][i].color.x;
            out->color.y += t->lights->entries[which][i].color.y;
            out->color.z += t->lights->entries[which][i].color.z;
            intensity = SUM(out->color);
            accumulated.value += intensity;
            out->direction.x += t->lights->entries[which][i].direction.x * intensity;
            out->direction.y += t->lights->entries[which][i].direction.y * intensity;
            out->direction.z += t->lights->entries[which][i].direction.z * intensity;
            out->diffuse += t->lights->entries[which][i].diffuse * intensity;
            out->specular += t->lights->entries[which][i].specular * intensity;
        }
        direction.x = out->direction.x;
        direction.y = out->direction.y;
        direction.z = out->direction.z;
        njUnitVector(&direction);
        weight = SUM(out->color);
        {
            float sum;
            float base = SUM(stageLightRecords[which].color);
            sum = weight + base;
            weight /= sum;
            baseweight = base / sum;
        }
        direction.x = direction.x * weight + baseweight * stageLightRecords[which].direction.x;
        direction.y = direction.y * weight + baseweight * stageLightRecords[which].direction.y;
        direction.z = direction.z * weight + baseweight * stageLightRecords[which].direction.z;
        njUnitVector(&direction);
        out->direction.x = direction.x;
        out->direction.y = direction.y;
        out->direction.z = direction.z;
        out->color.x += stageLightRecords[which].color.x;
        out->color.y += stageLightRecords[which].color.y;
        out->color.z += stageLightRecords[which].color.z;
        {
            float maximum;
            if ((maximum = out->color.x) < out->color.y) maximum = out->color.y;
            if (maximum < out->color.z) maximum = out->color.z;
            if (maximum > 1.0f) {
                float scale = 1.0f / maximum;
                out->color.x *= scale;
                out->color.y *= scale;
                out->color.z *= scale;
            }
        }
        out->diffuse = weight * (out->diffuse / accumulated.value) + baseweight * stageLightRecords[which].diffuse;
        out->specular = weight * (out->specular / accumulated.value) + baseweight * stageLightRecords[which].specular;
        CLAMP(out->color.x);
        CLAMP(out->color.y);
        CLAMP(out->color.z);
        CLAMP(out->diffuse);
        CLAMP(out->specular);
        return 1;
    }
    else {
        *out = stageLightRecords[which];
        return 0;
    }
}

int TaskLightBlendGC(Task *t, Light *unused, ExtendedLight *out, int which) {
    if (t->lights->count[which]) {
        float total;
        float weight;
        float baseweight;
        Vec3 direction;
        int i;
        *out = light_gc_table[which];
        out->color.x = 0.0f;
        out->color.y = 0.0f;
        out->color.z = 0.0f;
        out->direction.x = 0.0f;
        out->direction.y = 0.0f;
        out->direction.z = 0.0f;
        out->ambient.x = 0.0f;
        out->ambient.y = 0.0f;
        out->ambient.z = 0.0f;
        total = 0.0f;
        for (i = 0; i < t->lights->count[which]; i++) {
            float intensity;
            out->color.x += t->lights->entries[which][i].color.x * t->lights->entries[which][i].diffuse;
            out->color.y += t->lights->entries[which][i].color.y * t->lights->entries[which][i].diffuse;
            out->color.z += t->lights->entries[which][i].color.z * t->lights->entries[which][i].diffuse;
            intensity = SUM(out->color);
            total += intensity;
            out->direction.x += t->lights->entries[which][i].direction.x * intensity;
            out->direction.y += t->lights->entries[which][i].direction.y * intensity;
            out->direction.z += t->lights->entries[which][i].direction.z * intensity;
            out->ambient.x += t->lights->entries[which][i].specular * intensity;
            out->ambient.y += t->lights->entries[which][i].specular * intensity;
            out->ambient.z += t->lights->entries[which][i].specular * intensity;
        }
        direction.x = out->direction.x;
        direction.y = out->direction.y;
        direction.z = out->direction.z;
        njUnitVector(&direction);
        weight = SUM(out->color);
        {
            float sum;
            float base = SUM(light_gc_table[which].color);
            sum = weight + base;
            weight /= sum;
            baseweight = base / sum;
        }
        direction.x = direction.x * weight + baseweight * light_gc_table[which].direction.x;
        direction.y = direction.y * weight + baseweight * light_gc_table[which].direction.y;
        direction.z = direction.z * weight + baseweight * light_gc_table[which].direction.z;
        njUnitVector(&direction);
        out->direction.x = direction.x;
        out->direction.y = direction.y;
        out->direction.z = direction.z;
        out->color.x += light_gc_table[which].color.x;
        out->color.y += light_gc_table[which].color.y;
        out->color.z += light_gc_table[which].color.z;
        normalize_color(&out->color);
        out->ambient.x = weight * (out->ambient.x / total) + baseweight * light_gc_table[which].ambient.x;
        out->ambient.y = weight * (out->ambient.y / total) + baseweight * light_gc_table[which].ambient.y;
        out->ambient.z = weight * (out->ambient.z / total) + baseweight * light_gc_table[which].ambient.z;
        CLAMP(out->color.x);
        CLAMP(out->color.y);
        CLAMP(out->color.z);
        CLAMP(out->ambient.x);
        CLAMP(out->ambient.y);
        CLAMP(out->ambient.z);
        return 1;
    }
    else {
        *out = light_gc_table[which];
        return 0;
    }
}

#define STAGE_LIGHT_PUBLISH_COUNT tp->lights->count[channel]
#define STAGE_LIGHT_PUBLISH_GC_FLAG light_gc_table[channel].flags
#define STAGE_LIGHT_PUBLISH_COMPACT_RECORD (struct light *)&compact[channel]
void EfObjLightExec(Task *tp)

{
    Light compact[2];
    ExtendedLight extended[2];
    int channel;

    /* Stop at the first missing player and preserve all 48 extended light bytes. */
    for (channel = 0; channel < 2 && playertwp[channel]; channel++) {
        if (STAGE_LIGHT_PUBLISH_COUNT) {
            if ((STAGE_LIGHT_PUBLISH_GC_FLAG) & 1) {
                TaskLightBlendGC(tp, &compact[channel], &extended[channel], channel);
                light_gc_table[channel + 6] = extended[channel];
            } else {
                TaskLightBlend(tp, &compact[channel], channel);
                SetLightRecord((unsigned long)(channel + 6), STAGE_LIGHT_PUBLISH_COMPACT_RECORD);
            }
            SetPlayerLightIndex(channel + 6, channel);
            STAGE_LIGHT_PUBLISH_COUNT = 0;
        } else if (playerActiveStageLightIndex[channel] == channel + 6) {
            SetPlayerLightIndex(channel, channel);
        }
    }
}

#undef STAGE_LIGHT_PUBLISH_COMPACT_RECORD
#undef STAGE_LIGHT_PUBLISH_GC_FLAG
#undef STAGE_LIGHT_PUBLISH_COUNT

void EfObjLightExec_Display(Task *t) {
}

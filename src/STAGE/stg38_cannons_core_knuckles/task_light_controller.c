
#include <common/task_light.h>

#define TASK_LIGHT_CLAMP(v) if ((v)>1.0f) (v)=1.0f; if ((v)<0.0f) (v)=0.0f
#define RGB_MAG(p) (fabsf((p)->b)+(fabsf((p)->r)+fabsf((p)->g)))
#define GC_RGB_MAG(p) (fabsf((p)->lb)+(fabsf((p)->lr)+fabsf((p)->lg)))

int TaskLightBlend(task *task, LIGHT *out, int channel)
{
    u8 pad[8]; // stack padding
    NJS_VECTOR direction;
    float total;
    float weight;
    float candidate;
    float fallback;
    float maximum;
    float globalMagnitude;
    int i;
    if (TASK_LIGHT_WORK(task)->count[channel]) {
        out->r = 0.0f;
        out->g = 0.0f;
        out->b = 0.0f;
        out->x = 0.0f;
        out->y = 0.0f;
        out->z = 0.0f;
        out->inten = 0.0f;
        out->ambient = 0.0f;
        total = 0.0f;
        /* Weight uses the cumulative output color, as in the Original. */
        for (i = 0; i < TASK_LIGHT_WORK(task)->count[channel]; i++) {
            out->r += TASK_LIGHT_WORK(task)->entries[channel][i].r;
            out->g += TASK_LIGHT_WORK(task)->entries[channel][i].g;
            out->b += TASK_LIGHT_WORK(task)->entries[channel][i].b;
            weight = RGB_MAG(out);
            total += weight;
            out->x += TASK_LIGHT_WORK(task)->entries[channel][i].x * weight;
            out->y += TASK_LIGHT_WORK(task)->entries[channel][i].y * weight;
            out->z += TASK_LIGHT_WORK(task)->entries[channel][i].z * weight;
            out->inten += TASK_LIGHT_WORK(task)->entries[channel][i].inten * weight;
            out->ambient += TASK_LIGHT_WORK(task)->entries[channel][i].ambient * weight;
        }
        direction.x = out->x;
        direction.y = out->y;
        direction.z = out->z;
        njUnitVector(&direction);
        candidate = RGB_MAG(out);
        globalMagnitude = RGB_MAG(&stageLightRecords[channel]);
        maximum = candidate + globalMagnitude;
        candidate /= maximum;
        fallback = globalMagnitude / maximum;
        direction.x = direction.x * candidate + fallback * stageLightRecords[channel].x;
        direction.y = direction.y * candidate + fallback * stageLightRecords[channel].y;
        direction.z = direction.z * candidate + fallback * stageLightRecords[channel].z;
        njUnitVector(&direction);
        out->x = direction.x;
        out->y = direction.y;
        out->z = direction.z;
        out->r += stageLightRecords[channel].r;
        out->g += stageLightRecords[channel].g;
        out->b += stageLightRecords[channel].b;
        maximum = out->r;
        if (maximum < out->g)
            maximum = out->g;
        if (maximum < out->b)
            maximum = out->b;
        if (maximum > 1.0f) {
            maximum = 1.0f / maximum;
            out->r *= maximum;
            out->g *= maximum;
            out->b *= maximum;
        }
        out->inten = candidate * (out->inten / total) + fallback * stageLightRecords[channel].inten;
        out->ambient =
            candidate * (out->ambient / total) + fallback * stageLightRecords[channel].ambient;
        TASK_LIGHT_CLAMP(out->r);
        TASK_LIGHT_CLAMP(out->g);
        TASK_LIGHT_CLAMP(out->b);
        TASK_LIGHT_CLAMP(out->inten);
        TASK_LIGHT_CLAMP(out->ambient);
        return 1;
    } else {
        *out = stageLightRecords[channel];
        return 0;
    }
}

int TaskLightBlendGC(task *task, LIGHT *unused, LIGHT_GC *out, int channel)
{
    NJS_VECTOR direction;
    float total;
    float weight;
    float candidate;
    float fallback;
    float maximum;
    float globalMagnitude;
    int i;
    if (TASK_LIGHT_WORK(task)->count[channel]) {
        *out = light_gc_table[channel];
        out->lr = 0.0f;
        out->lg = 0.0f;
        out->lb = 0.0f;
        out->x = 0.0f;
        out->y = 0.0f;
        out->z = 0.0f;
        out->ar = 0.0f;
        out->ag = 0.0f;
        out->ab = 0.0f;
        total = 0.0f;
        /* Weight uses the cumulative output color, as in the Original. */
        for (i = 0; i < TASK_LIGHT_WORK(task)->count[channel]; i++) {
            out->lr += TASK_LIGHT_WORK(task)->entries[channel][i].r *
                       TASK_LIGHT_WORK(task)->entries[channel][i].inten;
            out->lg += TASK_LIGHT_WORK(task)->entries[channel][i].g *
                       TASK_LIGHT_WORK(task)->entries[channel][i].inten;
            out->lb += TASK_LIGHT_WORK(task)->entries[channel][i].b *
                       TASK_LIGHT_WORK(task)->entries[channel][i].inten;
            weight = GC_RGB_MAG(out);
            total += weight;
            out->x += TASK_LIGHT_WORK(task)->entries[channel][i].x * weight;
            out->y += TASK_LIGHT_WORK(task)->entries[channel][i].y * weight;
            out->z += TASK_LIGHT_WORK(task)->entries[channel][i].z * weight;
            out->ar += TASK_LIGHT_WORK(task)->entries[channel][i].ambient * weight;
            out->ag += TASK_LIGHT_WORK(task)->entries[channel][i].ambient * weight;
            out->ab += TASK_LIGHT_WORK(task)->entries[channel][i].ambient * weight;
        }
        direction.x = out->x;
        direction.y = out->y;
        direction.z = out->z;
        njUnitVector(&direction);
        candidate = GC_RGB_MAG(out);
        globalMagnitude = GC_RGB_MAG(&light_gc_table[channel]);
        maximum = candidate + globalMagnitude;
        candidate /= maximum;
        fallback = globalMagnitude / maximum;
        direction.x = direction.x * candidate + fallback * light_gc_table[channel].x;
        direction.y = direction.y * candidate + fallback * light_gc_table[channel].y;
        direction.z = direction.z * candidate + fallback * light_gc_table[channel].z;
        njUnitVector(&direction);
        out->x = direction.x;
        out->y = direction.y;
        out->z = direction.z;
        out->lr += light_gc_table[channel].lr;
        out->lg += light_gc_table[channel].lg;
        out->lb += light_gc_table[channel].lb;
        maximum = out->lr;
        if (maximum < out->lg)
            maximum = out->lg;
        if (maximum < out->lb)
            maximum = out->lb;
        if (maximum > 1.0f) {
            maximum = 1.0f / maximum;
            out->lr *= maximum;
            out->lg *= maximum;
            out->lb *= maximum;
        }
        out->ar = candidate * (out->ar / total) + fallback * light_gc_table[channel].ar;
        out->ag = candidate * (out->ag / total) + fallback * light_gc_table[channel].ag;
        out->ab = candidate * (out->ab / total) + fallback * light_gc_table[channel].ab;
        TASK_LIGHT_CLAMP(out->lr);
        TASK_LIGHT_CLAMP(out->lg);
        TASK_LIGHT_CLAMP(out->lb);
        TASK_LIGHT_CLAMP(out->ar);
        TASK_LIGHT_CLAMP(out->ag);
        TASK_LIGHT_CLAMP(out->ab);
        return 1;
    } else {
        *out = light_gc_table[channel];
        return 0;
    }
}

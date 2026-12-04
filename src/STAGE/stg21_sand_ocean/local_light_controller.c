/** Sand Ocean's temporary light sources and how their effects combine for each player. */
/* Forward declaration of the shared LIGHT record for the copy API. */
struct light;
/* Blend task-local lighting contributions with the channel's global light.
 * The count/16-entry channel layout and descriptive field names are inferred
 * from the original 2-byte count and 512-byte record strides. Weighting uses
 * the cumulative output color at each iteration, as in the original code. */
typedef struct Vector {
    float x;
    float y;
    float z;
} Vector;
typedef struct Influence {
    Vector direction;
    float directScale;
    float ambientScale;
    Vector color;
} Influence;
typedef struct LightingInput {
    short count[2];
    Influence entries[2][16];
} LightingInput;
typedef struct Work {
    unsigned char prefix[0x14];
    Vector position;
} Work;
typedef struct Task {
    unsigned char prefix[0x34];
    Work *work;
    LightingInput *lighting;
} Task;
typedef struct Light32 {
    Vector direction;
    float first;
    float second;
    Vector color;
} Light32;
typedef struct Light48 {
    Vector direction;
    Vector color;
    Vector ambient;
    int flags;
    unsigned char preserved[8];
} Light48;
extern Light32 stageLightRecords[];
extern Light48 light_gc_table[];
extern float fabsf(float);
extern float njUnitVector(Vector *);
#define CLAMP(v) if ((v)>1.0f) (v)=1.0f; if ((v)<0.0f) (v)=0.0f
#define MAG(v) (fabsf((v).z) + (fabsf((v).x) + fabsf((v).y)))
int TaskLightBlend(Task *task, Light32 *out, int channel)
{
    unsigned char originalFrameGap[8];
    Vector direction;
    float total;
    float weight;
    float candidate;
    float fallback;
    float maximum;
    float globalMagnitude;
    int i;
    if (task->lighting->count[channel]) {
        out->color.x = 0.0f;
        out->color.y = 0.0f;
        out->color.z = 0.0f;
        out->direction.x = 0.0f;
        out->direction.y = 0.0f;
        out->direction.z = 0.0f;
        out->first = 0.0f;
        out->second = 0.0f;
        total = 0.0f;
        for (i = 0; i < task->lighting->count[channel]; i++) {
            out->color.x += task->lighting->entries[channel][i].color.x;
            out->color.y += task->lighting->entries[channel][i].color.y;
            out->color.z += task->lighting->entries[channel][i].color.z;
            weight = MAG(out->color);
            total += weight;
            out->direction.x += task->lighting->entries[channel][i].direction.x * weight;
            out->direction.y += task->lighting->entries[channel][i].direction.y * weight;
            out->direction.z += task->lighting->entries[channel][i].direction.z * weight;
            out->first += task->lighting->entries[channel][i].directScale * weight;
            out->second += task->lighting->entries[channel][i].ambientScale * weight;
        }
        direction.x = out->direction.x;
        direction.y = out->direction.y;
        direction.z = out->direction.z;
        njUnitVector(&direction);
        candidate = MAG(out->color);
        globalMagnitude = MAG(stageLightRecords[channel].color);
        maximum = candidate + globalMagnitude;
        candidate /= maximum;
        fallback = globalMagnitude / maximum;
        direction.x = direction.x * candidate + fallback * stageLightRecords[channel].direction.x;
        direction.y = direction.y * candidate + fallback * stageLightRecords[channel].direction.y;
        direction.z = direction.z * candidate + fallback * stageLightRecords[channel].direction.z;
        njUnitVector(&direction);
        out->direction.x = direction.x;
        out->direction.y = direction.y;
        out->direction.z = direction.z;
        out->color.x += stageLightRecords[channel].color.x;
        out->color.y += stageLightRecords[channel].color.y;
        out->color.z += stageLightRecords[channel].color.z;
        maximum = out->color.x;
        if (maximum < out->color.y)
            maximum = out->color.y;
        if (maximum < out->color.z)
            maximum = out->color.z;
        if (maximum > 1.0f) {
            maximum = 1.0f / maximum;
            out->color.x *= maximum;
            out->color.y *= maximum;
            out->color.z *= maximum;
        }
        out->first = candidate * (out->first / total) + fallback * stageLightRecords[channel].first;
        out->second =
            candidate * (out->second / total) + fallback * stageLightRecords[channel].second;
        CLAMP(out->color.x);
        CLAMP(out->color.y);
        CLAMP(out->color.z);
        CLAMP(out->first);
        CLAMP(out->second);
        return 1;
    } else {
        *out = stageLightRecords[channel];
        return 0;
    }
}
/* r4 is unused in this original entry point. The caller below passes its Light32 temporary here; the helper reads
 * none of it. All observed inputs are task(r3), output(r5), and channel(r6). */
/** Combines the player's active light influences and caps the resulting color. */
int TaskLightBlendGC(Task *task, Light32 *unused, Light48 *out, int channel)
{
    Vector direction;
    float total;
    float weight;
    float candidate;
    float fallback;
    float maximum;
    float globalMagnitude;
    int i;
    if (task->lighting->count[channel]) {
        *out = light_gc_table[channel];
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
        for (i = 0; i < task->lighting->count[channel]; i++) {
            out->color.x += task->lighting->entries[channel][i].color.x *
                            task->lighting->entries[channel][i].directScale;
            out->color.y += task->lighting->entries[channel][i].color.y *
                            task->lighting->entries[channel][i].directScale;
            out->color.z += task->lighting->entries[channel][i].color.z *
                            task->lighting->entries[channel][i].directScale;
            weight = MAG(out->color);
            total += weight;
            out->direction.x += task->lighting->entries[channel][i].direction.x * weight;
            out->direction.y += task->lighting->entries[channel][i].direction.y * weight;
            out->direction.z += task->lighting->entries[channel][i].direction.z * weight;
            out->ambient.x += task->lighting->entries[channel][i].ambientScale * weight;
            out->ambient.y += task->lighting->entries[channel][i].ambientScale * weight;
            out->ambient.z += task->lighting->entries[channel][i].ambientScale * weight;
        }
        direction.x = out->direction.x;
        direction.y = out->direction.y;
        direction.z = out->direction.z;
        njUnitVector(&direction);
        candidate = MAG(out->color);
        globalMagnitude = MAG(light_gc_table[channel].color);
        maximum = candidate + globalMagnitude;
        candidate /= maximum;
        fallback = globalMagnitude / maximum;
        direction.x = direction.x * candidate + fallback * light_gc_table[channel].direction.x;
        direction.y = direction.y * candidate + fallback * light_gc_table[channel].direction.y;
        direction.z = direction.z * candidate + fallback * light_gc_table[channel].direction.z;
        njUnitVector(&direction);
        out->direction.x = direction.x;
        out->direction.y = direction.y;
        out->direction.z = direction.z;
        out->color.x += light_gc_table[channel].color.x;
        out->color.y += light_gc_table[channel].color.y;
        out->color.z += light_gc_table[channel].color.z;
        maximum = out->color.x;
        if (maximum < out->color.y)
            maximum = out->color.y;
        if (maximum < out->color.z)
            maximum = out->color.z;
        if (maximum > 1.0f) {
            maximum = 1.0f / maximum;
            out->color.x *= maximum;
            out->color.y *= maximum;
            out->color.z *= maximum;
        }
        out->ambient.x =
            candidate * (out->ambient.x / total) + fallback * light_gc_table[channel].ambient.x;
        out->ambient.y =
            candidate * (out->ambient.y / total) + fallback * light_gc_table[channel].ambient.y;
        out->ambient.z =
            candidate * (out->ambient.z / total) + fallback * light_gc_table[channel].ambient.z;
        CLAMP(out->color.x);
        CLAMP(out->color.y);
        CLAMP(out->color.z);
        CLAMP(out->ambient.x);
        CLAMP(out->ambient.y);
        CLAMP(out->ambient.z);
        return 1;
    } else {
        *out = light_gc_table[channel];
        return 0;
    }
}

extern Work *playertwp[];
extern signed char playerActiveStageLightIndex[];
extern Task *TaskLightController;
extern void SetLightRecord(unsigned long, struct light *);
extern void SetPlayerLightIndex(int, int);
extern float njScalor(Vector *);
extern void njPushMatrixEx(void);
extern void njUnitMatrix(void *);
extern void njRotateY(void *, int);
extern void njRotateX(void *, int);
extern void njCalcVector(void *, Vector *, Vector *);
extern void njPopMatrix(int);
extern int rand(void);
/* Publish each active player's accumulated light, then empty that channel.
 * The original loop stops at the first absent player. */
#define STAGE_LIGHT_PUBLISH_COUNT tp->lighting->count[channel]
#define STAGE_LIGHT_PUBLISH_GC_FLAG light_gc_table[channel].flags
#define STAGE_LIGHT_PUBLISH_COMPACT_RECORD (struct light *)&compact[channel]
void EfObjLightExec(Task *tp)

{
    Light32 compact[2];
    Light48 extended[2];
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

void TaskLightControllerDisplay(Task *task)
{
}
/* Append an influence only when the existing controller has room and the
 * player is within its radius. The original has no lower channel bound. */
/** Records a nearby light for the player so its contribution can be blended this frame. */
Influence *TaskLightAddInfluence(Influence *input, int channel, Vector *position, float radius)
{
    Task *task = TaskLightController;
    Vector offset;
    float distance;
    float weight;
    Influence *result;
    if (task && channel <= 1 && task->lighting->count[channel] < 16 && playertwp[channel]) {
        offset.x = playertwp[channel]->position.x - position->x;
        offset.y = playertwp[channel]->position.y - position->y;
        offset.z = playertwp[channel]->position.z - position->z;
        distance = njScalor(&offset);
        if (distance < radius) {
            result = &task->lighting->entries[channel][task->lighting->count[channel]++];
            *result = *input;
            weight = 1.0f / distance;
            result->direction.x = offset.x * weight;
            result->direction.y = offset.y * weight;
            result->direction.z = offset.z * weight;
            weight = (radius - distance) / radius;
            result->color.x *= weight;
            result->color.y *= weight;
            result->color.z *= weight;
            return result;
        }
    }
    return 0;
}
/* Randomly rotate the influence direction by up to thirty degrees per axis,
 * then scale its color by a random factor in [0.5, 1). */
void TaskLightRandomize(Influence *input)
{
    Vector direction;
    float weight;
    direction.x = input->direction.x;
    direction.y = input->direction.y;
    direction.z = input->direction.z;
    njPushMatrixEx();
    njUnitMatrix(0);
    njRotateY(0, (int)(182.044444f * (60.0f * (0.000030517578125f * (float)rand()) - 30.0f)));
    njRotateX(0, (int)(182.044444f * (60.0f * (0.000030517578125f * (float)rand()) - 30.0f)));
    njCalcVector(0, &direction, &direction);
    njPopMatrix(1);
    input->direction.x = direction.x;
    input->direction.y = direction.y;
    input->direction.z = direction.z;
    weight = 0.5f * (1.0f + 0.000030517578125f * (float)rand());
    input->color.x *= weight;
    input->color.y *= weight;
    input->color.z *= weight;
}

#ifndef OBJECT_CLIPPED_BOX_DISPLAY_H
#define OBJECT_CLIPPED_BOX_DISPLAY_H

/* Use the caller’s existing model, clip state and texture bindings. */
#define DEFINE_CLIPPED_BOX_DISPLAY() \
    void ModelDisplayCached(task *task) \
    { \
        taskwk *work = task->twp; \
        njSetTexture(ModelDisplayCache[0].textures); \
        njPushMatrixEx(); \
        njTranslateEx(&work->pos); \
        njRotateY(0, work->ang.y); \
        OnControl3D(0x2400); \
        ds_DrawModelClip(ModelDisplayCache[0].cachedModel); \
        OffControl3D(0x2400); \
        njPopMatrixEx(); \
    }

#endif

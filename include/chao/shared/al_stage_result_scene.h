#ifndef CHAO_AL_STAGE_RESULT_SCENE_H
#define CHAO_AL_STAGE_RESULT_SCENE_H

#define AL_DEFINE_RESULT_SCENE_ACTIVE(name, active) \
s32 name(void) \
{ \
    if (active) \
        return 1; \
    return 0; \
}

#define AL_DEFINE_RESULT_SCENE_CREATE(name, camera, textures, archive, sceneTask, executor, taskName, active) \
void name(void) \
{ \
    njInitCamera(&camera); \
    njSetCamera(&camera); \
    LoadNamedTextureList(archive, &textures); \
    sceneTask = CreateElementalTask(2, LEV_2, executor, taskName); \
    /* The original activates the scene even if task allocation fails. */ \
    active = 1; \
    sa2GameState.playerStatus.resultMessages.messageState = 0; \
}

#define AL_DEFINE_RESULT_SCENE_EXECUTOR(name, display, destroy, timer, motion, congratulations, active) \
void name(task *tp) \
{ \
    tp->disp_last = display; \
    tp->exec = name; \
    tp->dest = destroy; \
    if (timer >= 60.0f + (240.0f + motion.nbFrame) || sa2GameState.previousEmblemCount == workingSavePayload.header.emblemCount) { \
        DestroyTask(tp); \
        if (sa2GameState.playerStatus.resultMessages.messageGroups[0] > 0) \
            congratulations(); \
        else \
            active = 0; \
    } \
    ++timer; \
}

#define AL_DEFINE_RESULT_SCENE_DESTROY(name, textures, sceneTask) \
void name(task *tp) \
{ \
    njReleaseTextureList(&textures); \
    sceneTask = NULL; \
    sa2GameState.previousEmblemCount = workingSavePayload.header.emblemCount; \
}

#define AL_RESULT_SCENE_DRAW_DIGIT(textures, frames) \
{ \
    NJS_SPRITE sprite; \
    sprite.tlist = &textures; \
    sprite.tanim = frames; \
    sprite.sx = scale; \
    sprite.sy = scale; \
    sprite.p.x = position->x; \
    sprite.p.y = position->y; \
    sprite.ang = 0; \
    gjDrawScreenBillboard(&sprite, frame, position->z, flags); \
}

#define AL_RESULT_SCENE_DRAW_HUNDREDS(draw, scale, startX, advance) \
{ \
    position.x = (startX); \
    draw(number / 100, (scale), &position, NJD_SPRITE_ALPHA); \
    number %= 100; \
    position.x += (advance); \
    draw(number / 10, (scale), &position, NJD_SPRITE_ALPHA); \
    number %= 10; \
    position.x += (advance); \
    draw(number, (scale), &position, NJD_SPRITE_ALPHA); \
}

#define AL_RESULT_SCENE_DRAW_TENS(draw, scale, startX, advance) \
{ \
    position.x = (startX); \
    draw(number / 10, (scale), &position, NJD_SPRITE_ALPHA); \
    number %= 10; \
    position.x += (advance); \
    draw(number, (scale), &position, NJD_SPRITE_ALPHA); \
}

#define AL_RESULT_SCENE_DRAW_ONES(draw, scale, startX) \
{ \
    position.x = (startX); \
    draw(number, (scale), &position, NJD_SPRITE_ALPHA); \
}

#endif

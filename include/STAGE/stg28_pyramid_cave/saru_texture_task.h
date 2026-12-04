#ifndef STAGE_STG28_SARU_TEXTURE_TASK_H
#define STAGE_STG28_SARU_TEXTURE_TASK_H

struct task;
extern struct task *pyramid_cave_saru_texture_task_task;
void SaruTextureManagerDestroy(struct task *tp);
void SaruTextureManagerUpdate(struct task *tp);

#endif

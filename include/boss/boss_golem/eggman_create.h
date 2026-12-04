#ifndef BOSS_GOLEM_EGGMAN_CREATE_H
#define BOSS_GOLEM_EGGMAN_CREATE_H
#include <common/title_text.h>
#include <samt/ninja/njcommon.h>
struct task;
struct task *CreateBossGolem(const NJS_POINT3 *position, Angle yaw, const NJS_VECTOR *home);
struct task *CreateBossTitle(struct task *parent, TextData *source);
#endif

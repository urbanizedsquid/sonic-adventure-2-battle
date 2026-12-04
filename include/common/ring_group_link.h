#ifndef COMMON_RING_GROUP_LINK_H
#define COMMON_RING_GROUP_LINK_H

/* Canonical object views for the ring binding interface. */
struct task;
struct RingLinearEntry;
void RingGroupBind(struct task *, struct RingLinearEntry *);
void RingGroupUnbind(struct task *);

#endif

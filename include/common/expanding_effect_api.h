#ifndef COMMON_EXPANDING_EFFECT_API_H
#define COMMON_EXPANDING_EFFECT_API_H
struct task;
struct njpt3;
struct task *ExpandingCreate(const struct njpt3 *,const struct njpt3 *,float);
typedef struct task *(*ExpandingEffectCallback)(const struct njpt3 *,
                                               const struct njpt3 *,float);
/* The heterogeneous player-effect table's native +1C slot has this signature.
 * View its four-byte storage as an object; never cast a function-pointer value. */
#define EXPANDING_EFFECT_CALLBACK(table) (*(ExpandingEffectCallback *)(void *)&(table)[7])
typedef char expanding_callback_size_check[sizeof(ExpandingEffectCallback)==4?1:-1];
typedef char expanding_callback_offset_check[7*sizeof(ExpandingEffectCallback)==0x1C?1:-1];
#endif

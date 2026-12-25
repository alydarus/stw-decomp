/* ResetState__8Ent_HURTFv @ 8022d8ec  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
#include "match/ctx.h"
void Entity_remove_from_update_list(void *);
void ResetState__11TriggerAreaFv(void *);
typedef struct S { char p[0x5c]; int z5c; int a[20]; } S;
static inline void clr(S *s, int z) { int i; for (i = z; i < 20; i++) s->a[i] = z; }
void ResetState__8Ent_HURTFv(S *s) { ResetState__11TriggerAreaFv(s); Entity_remove_from_update_list(s); clr(s, 0); s->z5c = 0; }

/* SpawnerBase_resolve @ 801726f0  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
typedef struct T { char p[0x3c]; int *src; unsigned n; struct Entity **dst; } T;
extern char gO[]; struct Entity *EntityManager_get_entity_raw(void *, int);
void resolve__11SpawnerBaseFv(T *t) { unsigned i; for (i = 0; i < t->n; i++) { struct Entity **d = t->dst + i; *d = EntityManager_get_entity_raw(gO, t->src[i]); } }

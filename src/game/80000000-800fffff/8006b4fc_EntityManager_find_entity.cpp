/* EntityManager_find_entity @ 8006b4fc EXACT GC/2.7 -O4,s -str pool (hand, smA.py) */
//CPP
#include "include/shared/limits.h"
struct O24 { virtual void *v0(); };
struct S24 { char p[ENTITY_MANAGER_AT(0x3f44)]; O24 **arr; unsigned n; };
extern "C" int stricmp(void *, void *);
extern "C" O24 *EntityManager_find_entity(S24 *s, void *x) {
    unsigned i;
    for (i = 0; i < s->n; i++) {
        O24 *o = s->arr[i];
        if (stricmp(o->v0(), x) == 0) return s->arr[i];
    }
    return 0;
}

/* 801763d8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801763d8 */
#include "match/ctx.h"
extern char D_8035B330[];
typedef struct { char p[0x18]; unsigned n; int *tab; } O;
extern int Entity_is_enabled(O *);
extern void *EntityManager_get_entity_mapped(void *, int);
extern void fn_80176080(void *, int, void *);
void fn_801763d8(O *o, int a) {
    if (Entity_is_enabled(o) & 0xff) {
        unsigned i;
        for (i = 0; i < o->n; i++) fn_80176080(o, a, EntityManager_get_entity_mapped(D_8035B330, o->tab[i]));
    }
}

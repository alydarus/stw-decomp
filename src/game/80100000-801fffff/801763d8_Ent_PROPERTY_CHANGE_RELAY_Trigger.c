/* 801763d8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_PROPERTY_CHANGE_RELAY_Trigger */
#include "match/ctx.h"
extern char D_8035B330[];
typedef struct { char p[0x18]; unsigned n; int *tab; } O;
extern unsigned char Entity_is_enabled(O *);
extern void *EntityManager_get_entity_mapped(void *, int);
extern void Ent_PROPERTY_CHANGE_apply(void *, int, void *);
void Trigger__25Ent_PROPERTY_CHANGE_RELAYFP15EntityInterface(O *o, int a) {
    if (Entity_is_enabled(o) & 0xff) {
        unsigned i;
        for (i = 0; i < o->n; i++) Ent_PROPERTY_CHANGE_apply(o, a, EntityManager_get_entity_mapped(D_8035B330, o->tab[i]));
    }
}

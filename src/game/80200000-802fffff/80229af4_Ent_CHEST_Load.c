/* Ent_CHEST_Load @ 80229af4  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
#include "match/ctx.h"
void Ent_CHEST_ApplyState(void *);
struct T { char pad[0xfc]; int f; };
u8 *Ent_CHEST_Load(struct T *t, u8 *p) {
    t->f = *p++;
    Ent_CHEST_ApplyState(t);
    return p;
}

/* Ent_HURT_DropIfDead @ 8022dba8  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
#include "match/ctx.h"
struct E { char pad[0x233]; u8 a0:1, a1:1, a2:1, a3:1, a4:1, a5:1, a6:1, a7:1; };
struct T { char p0[0x5c]; int cnt; struct E *arr[1]; };
void Ent_HURT_DropIfDead(struct T *t, int i) {
    if (t->arr[i]->a1) {
        t->arr[i] = 0;
        t->cnt = t->cnt - 1;
    }
}

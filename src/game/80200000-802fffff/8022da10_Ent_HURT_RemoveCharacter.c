/* Ent_HURT_RemoveCharacter @ 8022da10  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
#include "match/ctx.h"
struct T { char p[0x5c]; int cnt; u32 slot[20]; };
void Ent_HURT_RemoveCharacter(struct T *t, u32 x) {
    int i;
    for (i = 0; i < 20; i++) {
        if (t->slot[i] == x) {
            t->slot[i] = 0;
            t->cnt = t->cnt - 1;
            return;
        }
    }
}

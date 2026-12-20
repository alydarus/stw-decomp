/* CL_80229af4 @ 80229af4  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
#include "match/ctx.h"
void fn_80229b70(void *);
struct T { char pad[0xfc]; int f; };
u8 *fn_80229af4(struct T *t, u8 *p) {
    t->f = *p++;
    fn_80229b70(t);
    return p;
}

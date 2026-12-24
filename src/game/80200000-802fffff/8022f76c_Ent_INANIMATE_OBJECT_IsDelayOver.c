/* Ent_INANIMATE_OBJECT_IsDelayOver @ 8022f76c  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
#include "match/ctx.h"
struct P { char p0[0x40]; float a, b; };
int Ent_INANIMATE_OBJECT_IsDelayOver(struct P *p) {
    return (*(float *)0x80360434 - p->b) >= p->a;
}

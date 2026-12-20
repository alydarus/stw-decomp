/* 801d6424 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801d6424 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { char p[0x564]; void *x564; int x568; u8 a : 1, b : 1, c : 1, d : 1, e : 1, f : 1, g : 1, h : 1; u8 a2 : 1, b2 : 1, c2 : 1, d2 : 1, e2 : 1, f2 : 1, g2 : 1, h2 : 1; } O;
void fn_801d6424(void *a, O *o, u8 flag) {
    if (flag) {
        o->x564 = a;
        o->c = 1;
    } else {
        o->x564 = 0;
        o->c = 0;
    }
    o->x568 = 0;
    o->b = 0;
    o->h = 0;
    o->f = 0;
    o->g = 0;
    o->d = o->e = 0;
    o->a2 = o->b2 = 0;
}

/* 800d1980 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800d1980 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef struct { char p[0xc]; int xc; } S;
typedef struct { S *x0; char p4[2]; u16 x6; } E;
typedef struct { char p[8]; int *x8; unsigned xc; E *x10; unsigned x14; } O;
void fn_800d1980(O *o, int key)
{
    unsigned i;
    for (i = 0; (u8)i < o->xc; i++) {
        unsigned j = (u8)i;
        if (key == o->x8[(u8)i]) {
            E *e;
            unsigned k;
            unsigned b;
            o->x8[(u8)i] = -1;
            k = j + o->x14;
            b = k >> 4;
            k = k - (k & ~15);
            e = o->x10 + b;
            (e->x0 + e->x6)[k].xc = -1;
        }
    }
}

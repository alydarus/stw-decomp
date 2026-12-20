/* 8014abe8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8014abe8 */
#include "match/ctx.h"
typedef unsigned char u8; typedef short s16;
typedef struct { char p[0x31a]; s16 s; } T;
typedef struct { char p[0x28]; int x28; char q[0x38 - 0x2c]; int x38; char r[0x20e - 0x3c]; u8 n; char s[0x2dc - 0x20f]; u8 f[0x30]; void *e[0x20]; } O;
extern void fn_8014e3a0(void *);
void fn_8014abe8(O *o) {
    unsigned i;
    T *t;
    o->x38 = 2;
    o->x28 = 0;
    t = *(T **)((char *)o + 0x350);
    if (t->s > 0xf) {
        for (i = 0; i < o->n; i++) {
            if (o->f[i]) fn_8014e3a0(o->e[i]);
        }
    }
}

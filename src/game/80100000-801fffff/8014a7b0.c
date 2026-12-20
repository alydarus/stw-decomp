/* 8014a7b0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8014a7b0 */
#include "match/ctx.h"
typedef unsigned char u8; typedef short s16;
typedef struct { char p[0x58]; int x58; } E;
typedef struct { char p[0x20e]; u8 n; char q[0x2dc - 0x20f]; u8 f[0x30]; E *e[0x20]; } O;
extern void fn_8014ccc4(E *, int);
void fn_8014a7b0(O *o, u8 flag) {
    unsigned i;
    for (i = 0; i < o->n; i++) {
        if (o->f[i]) {
            E *e = o->e[i];
            if (flag) e->x58 = 8; else fn_8014ccc4(e, 8);
        }
    }
}

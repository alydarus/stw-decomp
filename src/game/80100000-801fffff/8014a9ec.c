/* 8014a9ec EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8014a9ec */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { char p[0x58]; int x58; } E;
typedef struct { char p[0x38]; int x38; char q[0x20e - 0x3c]; u8 n; char r[2]; u8 b211; char s[0x2dc - 0x212]; u8 f[0x30]; E *e[0x20]; } O;
extern void HydraHeads_RaiseNextHead(O *);
static inline void mark(O *o, unsigned z) {
    unsigned i = z;
    for (; i < o->n; i++) {
        if (o->f[i]) o->e[i]->x58 = 8;
    }
}
void fn_8014a9ec(O *o, u8 flag) {
    if (o->x38 == 0) {
        o->x38 = 2;
    } else if (flag && o->b211 < 2) {
        mark(o, 0);
        o->x38 = 5;
        return;
    }
    HydraHeads_RaiseNextHead(o);
}

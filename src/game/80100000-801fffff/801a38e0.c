/* 801a38e0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801a38e0 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { char p[4]; u8 b4; char p5[3]; int x8; char pc[0x1a98 - 0xc]; } E;
typedef struct { char p[8]; int x8; E *xc; E **x10; } O;
extern u8 fn_801a3bec(E *, void *);
extern void idx_801a3b58(E *);
static inline void rem(O *o, E *e, int z) {
    int j = z;
    for (; j < o->x8; j++) {
        if (o->x10[j] == e) {
            o->x8--;
            if (j != o->x8) {
                E *t = o->x10[o->x8];
                o->x10[o->x8] = o->x10[j];
                o->x10[j] = t;
            }
            return;
        }
    }
}
void fn_801a38e0(O *o, void *p) {
    int i;
    E *e;
    for (i = 0; i < o->x8; i++) {
        if (!fn_801a3bec(o->x10[i], p) && o->x10[i]->b4) {
            e = &o->xc[o->x10[i]->x8];
            idx_801a3b58(e);
            rem(o, e, 0);
        }
    }
}

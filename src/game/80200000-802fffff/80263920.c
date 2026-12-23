/* 80263920 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80263920 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { char p[0x218]; int handles[32];    /* released while valid: 80194268 tests, 80193e28 releases */ char rest[0xbae0 - 0x298]; } E;
typedef struct { int x0; int x4; E *x8; E **xc; } O;
extern void *sda_m6a54;
extern u8 neg_minus_one(void *, int);
extern void fn_80193e28(void *, int *);
static inline void rel(O *o, int idx, int z) {
    E *e;
    int i = z;
    e = &o->x8[idx];
    for (; i < 32; i++) {
        if (!neg_minus_one(sda_m6a54, ((int *)e->handles)[i])) break;
        fn_80193e28(sda_m6a54, &((int *)e->handles)[i]);
    }
}
void fn_80263920(O *o, int idx, u8 flag) {
    int i;
    if (flag) {
        rel(o, idx, 0);
    }
    for (i = 0; i < o->x4; i++) {
        if (o->xc[i] == &o->x8[idx]) {
            o->x4--;
            if (i != o->x4) {
                E *t = o->xc[o->x4];
                o->xc[o->x4] = o->xc[i];
                o->xc[i] = t;
            }
            break;
        }
    }
}

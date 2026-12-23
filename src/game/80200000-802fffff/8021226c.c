/* 8021226c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8021226c */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { char p[0xb0]; char handles[0x28];    /* 10 handles, released while valid: 80194268 tests, 80193e28 releases */ char q[0x10]; } E;
typedef struct { char p[4]; int x4; E *x8; E **xc; } O;
extern void *sda_m6a54;
extern u8 neg_minus_one(void *, int);
extern void fn_80193e28(void *, int *);
extern void __destroy_new_array(void *, void *);
extern void fn_80268d78(void *);
extern void __dt__15Effect_80213584Fv(void);
static inline void rel(O *o, int idx, int z) {
    int *p;
    int i = z;
    E *e;
    e = o->xc[idx];
    for (; i < 10; i++) {
        p = &((int *)e->handles)[i];
        if (!neg_minus_one(sda_m6a54, *p)) break;
        fn_80193e28(sda_m6a54, p);
    }
}
void fn_8021226c(O *o) {
    int i;
    for (i = 0; i < o->x4; i++) {
        rel(o, i, 0);
    }
    o->x4 = 0;
    if (o->x8) {
        __destroy_new_array(o->x8, __dt__15Effect_80213584Fv);
        o->x8 = 0;
    }
    if (o->xc) {
        fn_80268d78(o->xc);
        o->xc = 0;
    }
}

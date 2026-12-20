/* 80064470 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80064470 */
#include "match/ctx.h"
typedef struct VA { char *p; int n; } VA;
typedef struct O {
    char p0[8]; VA x8; VA x10; VA x18; int x20; char p24[0x14c];
    VA x170; VA x178; VA x180; char p188[4]; VA x18c; char p194[4];
    char x198[4]; VA x19c; VA x1a4; VA x1ac; VA x1b4; char p1bc[4]; VA x1c0;
} O;
extern void fn_800632a0(O *);
extern void fn_80268d78(void *);
extern void fn_802c2f6c(void *, void *);
extern void fn_80061268(void);
extern void fn_800640a4(void);
extern void fn_80061038(void);
extern void fn_800641cc(void);
static inline void delA(VA *v) {
    if (v) {
        if (v->p) {
            char *q = v->p;
            if (q) fn_80268d78(q - 0x10);
        }
        v->p = 0;
        v->n = 0;
    }
}
static inline void del(VA *v) {
    if (v) {
        if (v->p) fn_80268d78(v->p);
        v->p = 0;
        v->n = 0;
    }
}
static inline void dstr(VA *v, void *d) {
    if (v) {
        if (v->p) fn_802c2f6c(v->p, d);
        v->p = 0;
        v->n = 0;
    }
}
O *fn_80064470(O *o, short f) {
    if (o) {
        fn_800632a0(o);
        if ((char *)o + 0x198) {
            delA(&o->x1c0);
            delA(&o->x1b4);
            del(&o->x1ac);
            del(&o->x1a4);
            del(&o->x19c);
        }
        if ((char *)o + 0x180) {
            dstr(&o->x18c, fn_80061268);
            dstr(&o->x180, fn_800640a4);
        }
        if ((char *)o + 0x170) {
            del(&o->x178);
            dstr(&o->x170, fn_80061038);
        }
        if ((char *)o + 0x18) {
            if (o->x18.p) fn_802c2f6c(o->x18.p, fn_800641cc);
            o->x18.p = 0;
            o->x18.n = 0;
            o->x20 = 0;
            dstr(&o->x18, fn_800641cc);
        }
        del(&o->x10);
        del(&o->x8);
        if (f > 0) fn_80268d78(o);
    }
    return o;
}

/* 8023750c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8023750c */
#include "match/ctx.h"
typedef unsigned char u8;
struct F8 { u8 a : 1, b : 1, c : 1, d : 1, e : 1, f : 1, g : 1, h : 1; };
typedef struct { char p[0x50]; float x50; char p54[0xe0 - 0x54]; char xe0[0x194 - 0xe0]; int x194; float x198; char p19c[0x1ac - 0x19c]; int x1ac; char p1b0[0x1c4 - 0x1b0]; u8 x1c4; } P;
typedef struct { int x0; P *x4; char p8[0x3c - 8]; struct F8 f3c; } O;
extern void fn_800abb38(void *, void *);
extern int fn_80236918(O *);
extern void fn_80237644(O *, int, int, float);
static inline int rndi(float q) {
    if (q >= 0.0f) return (int)(0.5f + q);
    return (int)(q - 0.5f);
}
static inline void stop(O *o) {
    P *p = o->x4;
    p->x198 = 0.0f;
    p->x194 = 0;
    fn_800abb38(p->xe0, p->xe0);
}
void fn_8023750c(O *o) {
    if (o->f3c.b) {
        stop(o);
    } else if (!o->f3c.a) {
        stop(o);
    } else {
        P *p = o->x4;
        if (p->x1ac == 0x11f) {
            float t;
            float v;
            float r;
            t = 3.1415927f + (v = p->x50);
            r = t - 6.2831855f * rndi(t / 6.2831855f);
            if (v != r) p->x1c4 = 1;
            p->x50 = r;
        }
        fn_80237644(o, fn_80236918(o), 0, 0.0f);
    }
}

/* 800ad67c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800ad67c */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; } F8;
typedef struct { char p[0x44]; u8 x44; char p45[0x50 - 0x45]; float x50; char p54[0xe0 - 0x54]; char xe0[0xb4]; int x194; float x198; float x19c; char p1a0[0x1ac - 0x1a0]; int x1ac; F8 f1b0; char p1b1[0x1c4 - 0x1b1]; u8 x1c4; char p1c5[0x233 - 0x1c5]; F8 f233; char p234[2]; F8 f236; char p237[0x30c - 0x237]; u8 x30c; } E;
typedef struct { int x0; E *x4; int x8; char *xc; } O;
extern char D_8031c1a4[];
extern char D_8031c1b8[];
extern void fn_8007b3ec(char *);
extern void FUN_800abb38(char *, char *);
extern void __dt__8ActivityFv(O *, int);
static inline int rndi(float v) { return v >= 0.0f ? (int)(0.5f + v) : (int)(v - 0.5f); }
static inline void base(O *o) {
    if (o) {
        o->xc = D_8031c1b8;
        o->x4->x30c = 0;
        __dt__8ActivityFv(o, 0);
    }
}
static inline void stop(E *q, int z) {
    q->f1b0.a0 = z;
    FUN_800abb38(q->xe0, q->xe0);
}
static inline float wrap(float a) { return a - 6.2831854820251465f * (float)rndi(a / 6.2831854820251465f); }
static inline void seta(E *e, float a) { if (e->x50 != a) e->x1c4 = 1; e->x50 = a; }
O *fn_800ad67c(O *o) {
    if (o) {
        E *e;
        o->xc = D_8031c1a4;
        o->x4->f233.a7 = 0;
        o->x4->x44 = 1;
        o->x4->f236.a5 = 0;
        e = o->x4;
        if (e->x1ac == 0x90) {
            float r = wrap(3.1415927410125732f + e->x50);
            if (e->x50 != r) e->x1c4 = 1;
            e->x50 = r;
            {
                E *q = o->x4;
                if (q->f1b0.a0) fn_8007b3ec(q->xe0);
                q->x1ac = 0x1a;
                q->x198 = 0.0f;
                q->x19c = 1.0f;
                q->x194 = q->x198 / 0.05000000074505806f;
                stop(q, 0);
            }
        }
        base(o);
    }
    return o;
}
